/* matrix.c — 覆盖率优化版
 * 目标：3x3 矩阵乘法 + 行规约 + 多函数调用链（JAL/JR）、
 *       有符号/无符号混合运算、多种访存模式、丰富分支结构
 */

/* 点积：循环 MUL+ADD，调用方式激活 JAL+JR */
static int dot(volatile int *a, volatile int *b, int n)
{
    int s = 0;
    for (int k = 0; k < n; k++)
        s += a[k] * b[k];
    return s;
}

/* 行最大值：SFGT + BF */
static int row_max(volatile int *row, int n)
{
    int m = row[0];
    for (int i = 1; i < n; i++) {
        if (row[i] > m) m = row[i];
    }
    return m;
}

/* 行最小值：SFLT + BF */
static int row_min(volatile int *row, int n)
{
    int m = row[0];
    for (int i = 1; i < n; i++) {
        if (row[i] < m) m = row[i];
    }
    return m;
}

/* 饱和加法：ADDI + SFGT/SFLT + BF */
static int sat_add(int a, int b, int lo, int hi)
{
    int s = a + b;
    if (s > hi) return hi;
    if (s < lo) return lo;
    return s;
}

/* 位混合：ANDI/XORI/ORI/SLLI/SRLI */
static unsigned int hash_row(volatile int *row, int n)
{
    unsigned int h = 0x5A5A;
    for (int i = 0; i < n; i++) {
        unsigned int v = (unsigned int)row[i];
        h = ((h << 5) | (h >> 11)) ^ (v & 0xFF);  /* rotate + XORI + ANDI */
        h |= 0x0001;                                /* ORI */
    }
    return h & 0xFFFF;
}

int main(void)
{
    /* 3x3 矩阵，行优先存储 */
    volatile int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    volatile int B[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    volatile int C[3][3];
    int i, j;

    /* 矩阵乘法 C = A * B（多重 JAL：dot() 被调用 9 次） */
    for (i = 0; i < 3; i++) {
        /* 构造 A 的行向量（需要临时缓冲，激活 SW/LWZ） */
        volatile int row_a[3];
        for (j = 0; j < 3; j++) row_a[j] = A[i][j];

        for (j = 0; j < 3; j++) {
            /* 构造 B 的列向量 */
            volatile int col_b[3];
            for (int k = 0; k < 3; k++) col_b[k] = B[k][j];
            C[i][j] = dot(row_a, col_b, 3);
        }
    }

    /* 每行的 max/min/hash（更多函数调用） */
    int acc = 0;
    for (i = 0; i < 3; i++) {
        int mx = row_max(C[i], 3);
        int mn = row_min(C[i], 3);
        unsigned int hv = hash_row(C[i], 3);
        acc = sat_add(acc, mx - mn, -32767, 32767);
        acc ^= (int)(hv & 0xFF);
    }

    /* 条件赋值：SFNEI + BNF */
    if (acc != 0) acc = acc - 1;

    /* 半字访存：SH / LHZ */
    volatile short sbuf[3];
    for (i = 0; i < 3; i++) {
        sbuf[i] = (short)(C[i][i] & 0xFFFF);  /* 对角线 */
    }
    acc += (int)sbuf[0] - (int)sbuf[1] + (int)sbuf[2];

    /* 字节访存：SB / LBZ */
    volatile unsigned char cbuf[9];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            cbuf[i * 3 + j] = (unsigned char)(C[i][j] & 0xFF);
        }
    }
    unsigned int csum = 0;
    for (i = 0; i < 9; i++) csum ^= (unsigned int)cbuf[i];

    acc ^= (int)(csum & 0xFF);

    /* 饱和截断至 [-128, 127] */
    if (acc > 127)  acc = 127;
    if (acc < -128) acc = -128;

    return acc; /* JR r9 */
}

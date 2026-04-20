/* sort.c — 覆盖率优化版
 * 目标：激活 SWAP/compare 函数调用（JAL+JR）、选择排序分支、
 *       XOR/AND/shift 位操作、字节/半字访存、MFSPR 类操作
 */

/* 交换函数：确保 JAL+JR 路径被覆盖 */
static void swap(volatile int *a, volatile int *b)
{
    int t = *a;
    *a    = *b;
    *b    = t;
}

/* 有符号比较：SFLT + BF */
static int cmp_lt(int x, int y)
{
    return (x < y) ? 1 : 0;
}

/* 位掩码混合，激活 ANDI/XORI/SLLI/SRLI */
static unsigned int checksum(volatile int *arr, int n)
{
    unsigned int h = 0xABCD;
    for (int i = 0; i < n; i++) {
        unsigned int v = (unsigned int)arr[i];
        h ^= (v << 3);          /* SLLI + XOR */
        h  = (h >> 1) | (h << 15); /* SRLI + SLLI (rotate) */
        h &= 0xFFFF;            /* ANDI */
    }
    return h;
}

int main(void)
{
    /* 8 元素乱序数组 → 更多排序迭代 */
    volatile int arr[8] = {9, 2, 7, 1, 5, 8, 3, 6};
    int n = 8;
    int i, j;

    /* 选择排序：更多 SFLT/BF 分支路径 */
    for (i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (cmp_lt(arr[j], arr[min_idx]))
                min_idx = j;
        }
        if (min_idx != i)
            swap(&arr[i], &arr[min_idx]);
    }

    /* 校验和：激活位运算指令 */
    unsigned int h = checksum(arr, n);

    /* 条件分支：SFNEI + BNF */
    int result = (int)(h & 0xFF);
    if (result == 0)
        result = 1;

    /* 半字访存：LHZ / SH */
    volatile short sbuf[4];
    for (i = 0; i < 4; i++) {
        sbuf[i] = (short)(arr[i] & 0xFFFF);
    }
    result ^= (int)sbuf[0] + (int)sbuf[3];

    /* 字节访存：LBZ / SB */
    volatile unsigned char cbuf[4];
    for (i = 0; i < 4; i++) {
        cbuf[i] = (unsigned char)(arr[i + 4] & 0xFF);
    }
    for (i = 0; i < 4; i++) {
        result ^= (int)cbuf[i];
    }

    /* 有符号饱和：SFGT + BF */
    if (result > 127)  result = 127;
    if (result < -128) result = -128;

    return result; /* JR r9 */
}

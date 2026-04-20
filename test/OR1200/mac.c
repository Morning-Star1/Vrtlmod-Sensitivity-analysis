/* mac.c — 覆盖率优化版
 * 目标：激活 ADDI/ANDI/XORI/SLLI/SRLI/MULI/SFXXI/BF/BNF/JR 等指令路径
 */

/* 函数调用确保 JAL + JR (return) 都被覆盖 */
static int multiply_acc(int acc, int a, int b)
{
    return acc + a * b;   /* MUL + ADD */
}

static int clamp(int x, int lo, int hi)
{
    if (x < lo) return lo;   /* SFLT + BF */
    if (x > hi) return hi;   /* SFGT + BF */
    return x;
}

static unsigned int bitwise_mix(unsigned int v)
{
    v = v & 0x00FF;          /* ANDI */
    v = v ^ 0xAA;            /* XORI */
    v = v | 0x0100;          /* ORI  */
    v = (v << 3) | (v >> 5); /* SLLI + SRLI (rotate) */
    return v;
}

int main(void)
{
    /* 局部数组 → 栈上 SW/LWZ */
    volatile int data[4]    = {3, 7, 2, 5};
    volatile int weights[4] = {1, 2, 3, 4};
    volatile int acc = 0;
    int i;

    /* MAC 循环：MUL, ADD, LWZ, BNF */
    for (i = 0; i < 4; i++) {
        acc = multiply_acc(acc, data[i], weights[i]);
    }

    /* 立即数位操作 */
    unsigned int u = (unsigned int)acc;
    u = bitwise_mix(u);
    acc = (int)u;

    /* 有符号比较分支：SFLT/SFGT + BF/BNF */
    acc = clamp(acc, -128, 127);

    /* 条件赋值：SFNEI + BNF */
    if (acc != 0) {
        acc = acc - 1;
    }

    /* 短整数访存：LHZ / SH */
    volatile short sbuf[2];
    sbuf[0] = (short)(acc & 0xFFFF);
    sbuf[1] = (short)(acc >> 1);
    acc = (int)sbuf[0] + (int)sbuf[1];

    /* 字节访存：LBZ / SB */
    volatile unsigned char cbuf[2];
    cbuf[0] = (unsigned char)(acc & 0xFF);
    cbuf[1] = (unsigned char)((acc >> 8) & 0xFF);
    acc = (int)cbuf[0] ^ (int)cbuf[1];

    return acc; /* JR r9 */
}

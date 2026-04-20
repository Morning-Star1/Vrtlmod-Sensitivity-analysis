/* reset.S */
.section .vectors, "ax"
.global _start
.org 0x100               /* OR1200 默认从 0x100 处开始执行 */
_start:
    l.movhi r1, hi(0x7F00)  /* 设置栈指针 R1 到 32KB RAM 的末尾 (0x7F00) */
    l.ori   r1, r1, lo(0x7F00)
    l.jal   main            /* 跳转到 C 语言的 main 函数 */
    l.nop                   /* 延迟槽 */
_loop:
    l.j     _loop           /* main 结束后陷入死循环，防止程序跑飞 */
    l.nop
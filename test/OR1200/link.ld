/* link.ld */
MEMORY {
    ram : ORIGIN = 0x00000000, LENGTH = 0x00008000 /* 32KB */
}
SECTIONS {
    . = 0x100;
    .vectors : { *(.vectors) } > ram
    .text : { *(.text) } > ram
    .data : { *(.data) } > ram
    .bss  : { *(.bss)  } > ram
}
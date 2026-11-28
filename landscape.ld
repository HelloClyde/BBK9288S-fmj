ENTRY(start_landscape)
SECTIONS
{
    __dp = 0;
    . = 0x02719000;
    .text : { KEEP(*(.entry)) *(.text .text.*) }
    .rodata : { *(.rodata .rodata.*) }
    .data : { *(.data .data.*) }
    .bss (NOLOAD) : ALIGN(4) { *(.bss .bss.*) *(COMMON) }
    .end : { BYTE(0) }
    ASSERT(. <= 0x02800000, "game download memory exhausted")
    /DISCARD/ : { *(.comment .note* .eh_frame*) }
}

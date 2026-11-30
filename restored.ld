ENTRY(start_restored)
SECTIONS
{
    __dp = 0;
    . = 0x02700000;
    .entry : { KEEP(*(.restored_entry)) }
    ASSERT(. <= 0x02700100, "C startup exceeds executable audit boundary")
    . = 0x02716350;
    .original_data : { KEEP(*(.original_data)) }
    ASSERT(. <= 0x02719000, "recovered data exceeds original allocation")
    . = 0x02719000;
    .text : { *(.entry) *(.text .text.*) }
    .rodata : { *(.rodata .rodata.*) }
    .data : { *(.data .data.*) }
    .bss (NOLOAD) : ALIGN(4) { *(.bss .bss.*) *(COMMON) }
    .end : { BYTE(0) }
    ASSERT(. <= 0x02800000, "game download memory exhausted")
    /DISCARD/ : { *(.comment .note* .eh_frame*) }
}

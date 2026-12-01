/* SDK CRT entry with the recovered game's original data address allocation. */
ENTRY(DL_AppMain)
SECTIONS
{
    __dp = 0;
    . = 0x02700000;
    .startup : { KEEP(*(.startup)) }
    ASSERT(. <= 0x02700100, "SDK startup exceeds executable audit boundary")
    . = 0x02716350;
    .original_data : { KEEP(*(.original_data)) }
    ASSERT(. <= 0x02719000, "recovered data exceeds original allocation")
    . = 0x02719000;
    .text : { *(.entry) *(.text .text.*) }
    .rodata : { *(.rodata .rodata.*) *(.srodata*) }
    .data : { *(.data .data.*) *(.sdata*) }
    . = ALIGN(4);
    .end : { LONG(0xffffffff) }
    __payload_end__ = .;
    /* Keep zero-initialized storage out of the file. The SDK CRT clears it in
       the fixed 1 MiB download region; the memory limit still includes BSS. */
    .bss (NOLOAD) : ALIGN(4)
    {
        __bss_start__ = .;
        *(.bss .bss.*) *(.sbss*) *(COMMON)
        __bss_end__ = .;
    }
    ASSERT(. <= 0x02800000, "game download memory exhausted")
    /DISCARD/ : { *(.comment .note* .eh_frame* .llvm_addrsig) }
}

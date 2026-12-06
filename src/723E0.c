#include "common.h"

INCLUDE_ASM("asm/nonmatchings/723E0", func_800717E0_main);

INCLUDE_ASM("asm/nonmatchings/723E0", func_80071948_main);

u8 func_80071A5C_main(ALSeq *seq) {
    return *seq->curPtr++;
}

u32 func_80071A70_main(ALSeq *seq) {
    u32 value;
    u32 c;

    value = (u32)*seq->curPtr++;
    if (value & 0x80) {
        value = value & 0x7F;
        do {
            c = (u32)*seq->curPtr++;
            value = (value << 7) + (c & 0x7F);
        } while (c & 0x80);
    }
    return value;
}

INCLUDE_ASM("asm/nonmatchings/723E0", func_80071AC0_main);

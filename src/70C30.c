#include "common.h"

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070030_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800701AC_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070660_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007071C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070F20_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070F8C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80070FF0_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007110C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800711BC_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800711F0_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071240_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071294_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071368_main);

typedef struct UnkStruct_800713D8 {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ s32 unk24;
} UnkStruct_800713D8;

s32 func_800713D8_main(UnkStruct_800713D8 *arg0, s32 arg1) {
    s32 temp = arg0->unk24 - arg1;

    if (temp >= 0) {
        return temp;
    }
    return 1000;
}

INCLUDE_ASM("asm/nonmatchings/70C30", func_800713F4_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071438_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800714E4_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_80071548_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_800715C8_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007161C_main);

INCLUDE_ASM("asm/nonmatchings/70C30", func_8007170C_main);

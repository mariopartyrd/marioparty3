#include "common.h"

typedef struct UnkStruct_8006CF20_18 {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
} UnkStruct_8006CF20_18;

typedef struct UnkStruct_8006CF20 {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ UnkStruct_8006CF20_18 *unk18;
    /* 0x1C */ char unk1C[8];
    /* 0x24 */ s32 unk24;
} UnkStruct_8006CF20;

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006BDF0_main);

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006BF60_main);

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006C408_main);

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006C4C8_main);

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006CD00_main);

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006CE90_main);

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006CF20_main);

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006CF54_main);

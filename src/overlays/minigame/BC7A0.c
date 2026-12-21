#include "common.h"

typedef struct MinigameEntry18 {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ char unk16[2];
} MinigameEntry18;
void func_800EA2A8_minigame(s16 index);
extern MinigameEntry18 *D_800EBDF4_minigame;

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800E9C20_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800E9E28_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800E9F40_minigame);

void func_800EA0FC_minigame(s16 index, s32 arg1, s32 arg2) {
    D_800EBDF4_minigame[index].unk08 = arg1;
    D_800EBDF4_minigame[index].unk0C = arg2;
}

void func_800EA128_minigame(s16 index, s32 arg1) {
    D_800EBDF4_minigame[index].unk10 = arg1;
    if (!(D_800EBDF4_minigame[index].unk14 & 1)) {
        func_800EA2A8_minigame(index);
    }
}


INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA178_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA1E4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA2A8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA444_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA518_minigame);

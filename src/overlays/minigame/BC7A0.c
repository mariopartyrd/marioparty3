#include "common.h"

typedef struct MinigameEntry18 {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 min;
    /* 0x0C */ f32 max;
    /* 0x10 */ f32 value;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ char unk16[2];
} MinigameEntry18;
void func_800EA2A8_minigame(s16 index);
extern MinigameEntry18 *D_800EBDF4_minigame;

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800E9C20_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800E9E28_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800E9F40_minigame);

void func_800EA0FC_minigame(s16 index, f32 min, f32 max) {
    D_800EBDF4_minigame[index].min = min;
    D_800EBDF4_minigame[index].max = max;
}

void func_800EA128_minigame(s16 index, f32 value) {
    D_800EBDF4_minigame[index].value = value;
    if (!(D_800EBDF4_minigame[index].unk14 & 1)) {
        func_800EA2A8_minigame(index);
    }
}


void func_800EA178_minigame(s16 index, f32 value) {
    f32 range = D_800EBDF4_minigame[index].max - D_800EBDF4_minigame[index].min;

    D_800EBDF4_minigame[index].value = (value - D_800EBDF4_minigame[index].min) / range;
    if (!(D_800EBDF4_minigame[index].unk14 & 1)) {
        func_800EA2A8_minigame(index);
    }
}


INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA1E4_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA2A8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA444_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/BC7A0", func_800EA518_minigame);

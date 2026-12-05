#include "common.h"

extern s32 D_800EB900_minigame;

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B88C0", func_800E5D40_minigame);

void func_800E5E14_minigame(void) {
    D_800EB900_minigame = func_800E5D40_minigame(D_800EB900_minigame);
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B88C0", func_800E5E3C_minigame);

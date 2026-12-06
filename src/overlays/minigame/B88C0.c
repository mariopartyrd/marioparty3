#include "common.h"

extern s32 D_800EB900_minigame;

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/B88C0", func_800E5D40_minigame);

void func_800E5E14_minigame(void) {
    D_800EB900_minigame = func_800E5D40_minigame(D_800EB900_minigame);
}

u32 func_800E5E3C_minigame(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_800E5D40_minigame(D_800EB900_minigame);
    D_800EB900_minigame = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

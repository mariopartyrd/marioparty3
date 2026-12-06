#include "common.h"

extern s32 D_800EB900_minigame;

s32 func_800E5D40_minigame(u32 seed) {
    u32 hi;
    u32 lo;

    if (seed == 0) {
        seed = rand8();
        seed ^= osGetCount();
        seed ^= 0xD826BC89;
    }
    hi = seed / 127773;
    lo = seed % 127773;
    seed = hi * 2836;
    return seed - lo * 16807;
}

void func_800E5E14_minigame(void) {
    D_800EB900_minigame = func_800E5D40_minigame(D_800EB900_minigame);
}

u32 func_800E5E3C_minigame(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_800E5D40_minigame(D_800EB900_minigame);
    D_800EB900_minigame = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

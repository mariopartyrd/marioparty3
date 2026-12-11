#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0x84];
    /* 0x84 */ s32 unk84[9];
} func_800D861C_minigame_Struct;

typedef struct MinigameScrollWork {
    /* 0x00 */ char unk00[0x58];
    /* 0x58 */ f32 unk58;
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
} MinigameScrollWork;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
double fabs(double);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6B70_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6E14_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6E74_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6F20_minigame);

void func_800D7084_minigame(MinigameScrollWork *work) {
    if (fabs(work->unk5C) > 1.0) {
        D_800EBE2C_minigame += work->unk5C * work->unk58;
    }
    if (fabs(work->unk64) > 1.0) {
        D_800EC5D8_minigame += work->unk64 * work->unk58;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D710C_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D71F0_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D72B0_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D7388_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D74AC_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D7AA8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D7C14_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D7FA8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D80DC_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D81C8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D83D8_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D853C_minigame);

void func_800D861C_minigame(func_800D861C_minigame_Struct *arg0, s32 arg1, s32 arg2) {
    if (arg1 < ARRAY_COUNT(arg0->unk84)) {
        arg0->unk84[arg1] = arg2;
    }
}

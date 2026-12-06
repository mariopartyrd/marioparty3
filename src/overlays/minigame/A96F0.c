#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0x84];
    /* 0x84 */ s32 unk84[9];
} func_800D861C_minigame_Struct;

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6B70_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6E14_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6E74_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D6F20_minigame);

INCLUDE_ASM("asm/nonmatchings/overlays/minigame/A96F0", func_800D7084_minigame);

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

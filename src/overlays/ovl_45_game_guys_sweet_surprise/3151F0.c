#include "common.h"

void func_8010C72C_game_guys_sweet_surprise(s32, s32, s32, s32, s32);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010B250_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010B51C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010B5A8_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C090_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C244_game_guys_sweet_surprise);

s16 func_8010C2C8_game_guys_sweet_surprise(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_s1;
    s16 temp_v0;

    temp_s1 = func_8000B838_main(arg0);
    temp_v0 = HuSprGrpCreate(1U, 0U);
    func_80055024_main(temp_v0, 0, temp_s1, 0U);
    HuSprAttrReset(temp_v0, 0, 0xFFFF);
    HuSprAttrSet(temp_v0, 0, arg1 | 0x1000);
    HuSprPriSet(temp_v0, 0, arg2 & 0xFFFF);
    func_80054904_main(temp_v0, 0, 0xA0, 0x78);
    func_80055458_main(temp_v0, 0, arg3 & 0xFFFF);
    return temp_v0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C39C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C500_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C590_game_guys_sweet_surprise);

void func_8010C6EC_game_guys_sweet_surprise(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8010C72C_game_guys_sweet_surprise(arg0, arg1, arg2, 0x2D, (s32)arg3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C72C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C924_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", D_8010CE40_game_guys_sweet_surprise);

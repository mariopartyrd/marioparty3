#include "common.h"

void func_8010CD0C_game_guys_lucky_7(s32, s32, s32, s32, s32);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010B830_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010BAFC_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010BB88_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010C670_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010C824_game_guys_lucky_7);

s16 func_8010C8A8_game_guys_lucky_7(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010C97C_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010CAE0_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010CB70_game_guys_lucky_7);

void func_8010CCCC_game_guys_lucky_7(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8010CD0C_game_guys_lucky_7(arg0, arg1, arg2, 0x2D, (s32)arg3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010CD0C_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010CF04_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", D_8010D5C0_game_guys_lucky_7);

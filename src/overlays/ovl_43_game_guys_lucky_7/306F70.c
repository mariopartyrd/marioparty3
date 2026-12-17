#include "common.h"

void func_8010CD0C_game_guys_lucky_7(s32, s32, s32, s32, s32);

typedef struct GameGuysLucky7Sprite {
    /* 0x00 */ u8 *values[3];
    /* 0x0C */ s16 sprite;
    /* 0x0E */ s16 unk_0E;
} GameGuysLucky7Sprite;
typedef struct GameGuysLucky7Window {
    /* 0x00 */ char unk_00[0x84];
    /* 0x84 */ u8 ***unk_84;
} GameGuysLucky7Window;
extern s16 D_8010D8E4_game_guys_lucky_7;
extern GameGuysLucky7Sprite D_8010D8EC_game_guys_lucky_7;
extern GameGuysLucky7Window *D_8010D8E8_game_guys_lucky_7;
void func_8010CAE0_game_guys_lucky_7(void);

extern GameGuysLucky7Sprite D_8010D8D4_game_guys_lucky_7;

extern GameGuysLucky7Window *D_8010D8D0_game_guys_lucky_7;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010B830_game_guys_lucky_7);

void func_8010BAFC_game_guys_lucky_7(void) {
    func_8010CAE0_game_guys_lucky_7();
    D_8010D8E4_game_guys_lucky_7 = 0;
    D_8010D8EC_game_guys_lucky_7.unk_0E = 0;
    func_80055458_main(D_8010D8EC_game_guys_lucky_7.sprite, 0, 0);
    HuSprAttrReset(D_8010D8EC_game_guys_lucky_7.sprite, 0, 0xFFFF);
    HuSprAttrSet(D_8010D8EC_game_guys_lucky_7.sprite, 0, 0x1000);
    *D_8010D8E8_game_guys_lucky_7->unk_84[0] = D_8010D8EC_game_guys_lucky_7.values[D_8010D8E4_game_guys_lucky_7];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010BB88_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010C670_game_guys_lucky_7);

void func_8010C824_game_guys_lucky_7(void) {
    HuSprAttrSet(D_8010D8EC_game_guys_lucky_7.sprite, 0, 0x8000);
    HuSprAttrSet(D_8010D8D4_game_guys_lucky_7.sprite, 0, 0x8000);
    *D_8010D8E8_game_guys_lucky_7->unk_84[0] = D_8010D8EC_game_guys_lucky_7.values[0];
    *D_8010D8D0_game_guys_lucky_7->unk_84[0] = D_8010D8D4_game_guys_lucky_7.values[0];
}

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

void func_8010CAE0_game_guys_lucky_7(void) {
    s32 i;
    s32 j;
    u8 *buf;

    for (i = 0; i < 3; i++) {
        buf = D_8010D8EC_game_guys_lucky_7.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        buf = D_8010D8D4_game_guys_lucky_7.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010CB70_game_guys_lucky_7);

void func_8010CCCC_game_guys_lucky_7(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8010CD0C_game_guys_lucky_7(arg0, arg1, arg2, 0x2D, (s32)arg3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010CD0C_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", func_8010CF04_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/306F70", D_8010D5C0_game_guys_lucky_7);

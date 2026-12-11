#include "common.h"

void func_8010A1FC_game_guys_roulette(s32, s32, s32, s32, s32);

typedef struct GameGuysRouletteSprite {
    /* 0x00 */ u8 *values[3];
    /* 0x0C */ s16 sprite;
    /* 0x0E */ s16 unk_0E;
} GameGuysRouletteSprite;
typedef struct GameGuysRouletteWindow {
    /* 0x00 */ char unk_00[0x84];
    /* 0x84 */ u8 ***unk_84;
} GameGuysRouletteWindow;
extern s16 D_8010AC34_game_guys_roulette;
extern GameGuysRouletteSprite D_8010AC3C_game_guys_roulette;
extern GameGuysRouletteWindow *D_8010AC38_game_guys_roulette;
void func_80109FD0_game_guys_roulette(void);

extern GameGuysRouletteSprite D_8010AC24_game_guys_roulette;

extern GameGuysRouletteWindow *D_8010AC20_game_guys_roulette;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", func_80108D20_game_guys_roulette);

void func_80108FEC_game_guys_roulette(void) {
    func_80109FD0_game_guys_roulette();
    D_8010AC34_game_guys_roulette = 0;
    D_8010AC3C_game_guys_roulette.unk_0E = 0;
    func_80055458_main(D_8010AC3C_game_guys_roulette.sprite, 0, 0);
    HuSprAttrReset(D_8010AC3C_game_guys_roulette.sprite, 0, 0xFFFF);
    HuSprAttrSet(D_8010AC3C_game_guys_roulette.sprite, 0, 0x1000);
    *D_8010AC38_game_guys_roulette->unk_84[0] = D_8010AC3C_game_guys_roulette.values[D_8010AC34_game_guys_roulette];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", func_80109078_game_guys_roulette);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", func_80109B60_game_guys_roulette);

void func_80109D14_game_guys_roulette(void) {
    HuSprAttrSet(D_8010AC3C_game_guys_roulette.sprite, 0, 0x8000);
    HuSprAttrSet(D_8010AC24_game_guys_roulette.sprite, 0, 0x8000);
    *D_8010AC38_game_guys_roulette->unk_84[0] = D_8010AC3C_game_guys_roulette.values[0];
    *D_8010AC20_game_guys_roulette->unk_84[0] = D_8010AC24_game_guys_roulette.values[0];
}

s16 func_80109D98_game_guys_roulette(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", func_80109E6C_game_guys_roulette);

void func_80109FD0_game_guys_roulette(void) {
    s32 i;
    s32 j;
    u8 *buf;

    for (i = 0; i < 3; i++) {
        buf = D_8010AC3C_game_guys_roulette.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        buf = D_8010AC24_game_guys_roulette.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", func_8010A060_game_guys_roulette);

void func_8010A1BC_game_guys_roulette(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8010A1FC_game_guys_roulette(arg0, arg1, arg2, 0x2D, (s32)arg3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", func_8010A1FC_game_guys_roulette);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", func_8010A3F4_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", D_8010A7E8_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", D_8010A7F0_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FF5F0", D_8010A800_game_guys_roulette);

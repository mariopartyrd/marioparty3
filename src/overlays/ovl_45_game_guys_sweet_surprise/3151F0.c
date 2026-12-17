#include "common.h"

void func_8010C72C_game_guys_sweet_surprise(s32, s32, s32, s32, s32);

typedef struct GameGuysSweetSurpriseSprite {
    /* 0x00 */ u8 *values[3];
    /* 0x0C */ s16 sprite;
    /* 0x0E */ s16 unk_0E;
} GameGuysSweetSurpriseSprite;
typedef struct GameGuysSweetSurpriseWindow {
    /* 0x00 */ char unk_00[0x84];
    /* 0x84 */ u8 ***unk_84;
} GameGuysSweetSurpriseWindow;
extern s16 D_8010D0FC_game_guys_sweet_surprise;
extern GameGuysSweetSurpriseSprite D_8010D0EC_game_guys_sweet_surprise;
extern GameGuysSweetSurpriseWindow *D_8010D0E8_game_guys_sweet_surprise;
void func_8010C500_game_guys_sweet_surprise(void);

extern GameGuysSweetSurpriseSprite D_8010D0D4_game_guys_sweet_surprise;

extern GameGuysSweetSurpriseWindow *D_8010D0D0_game_guys_sweet_surprise;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010B250_game_guys_sweet_surprise);

void func_8010B51C_game_guys_sweet_surprise(void) {
    func_8010C500_game_guys_sweet_surprise();
    D_8010D0FC_game_guys_sweet_surprise = 0;
    D_8010D0EC_game_guys_sweet_surprise.unk_0E = 0;
    func_80055458_main(D_8010D0EC_game_guys_sweet_surprise.sprite, 0, 0);
    HuSprAttrReset(D_8010D0EC_game_guys_sweet_surprise.sprite, 0, 0xFFFF);
    HuSprAttrSet(D_8010D0EC_game_guys_sweet_surprise.sprite, 0, 0x1000);
    *D_8010D0E8_game_guys_sweet_surprise->unk_84[0] = D_8010D0EC_game_guys_sweet_surprise.values[D_8010D0FC_game_guys_sweet_surprise];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010B5A8_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C090_game_guys_sweet_surprise);

void func_8010C244_game_guys_sweet_surprise(void) {
    HuSprAttrSet(D_8010D0EC_game_guys_sweet_surprise.sprite, 0, 0x8000);
    HuSprAttrSet(D_8010D0D4_game_guys_sweet_surprise.sprite, 0, 0x8000);
    *D_8010D0E8_game_guys_sweet_surprise->unk_84[0] = D_8010D0EC_game_guys_sweet_surprise.values[0];
    *D_8010D0D0_game_guys_sweet_surprise->unk_84[0] = D_8010D0D4_game_guys_sweet_surprise.values[0];
}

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

void func_8010C500_game_guys_sweet_surprise(void) {
    s32 i;
    s32 j;
    u8 *buf;

    for (i = 0; i < 3; i++) {
        buf = D_8010D0EC_game_guys_sweet_surprise.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        buf = D_8010D0D4_game_guys_sweet_surprise.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C590_game_guys_sweet_surprise);

void func_8010C6EC_game_guys_sweet_surprise(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8010C72C_game_guys_sweet_surprise(arg0, arg1, arg2, 0x2D, (s32)arg3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C72C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", func_8010C924_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/3151F0", D_8010CE40_game_guys_sweet_surprise);

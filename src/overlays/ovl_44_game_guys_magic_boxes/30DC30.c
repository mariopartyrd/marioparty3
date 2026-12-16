#include "common.h"

void func_8010BD9C_game_guys_magic_boxes(s32, s32, s32, s32, s32);

typedef struct GameGuysMagicBoxesSprite {
    /* 0x00 */ u8 *values[3];
    /* 0x0C */ s16 sprite;
    /* 0x0E */ s16 unk_0E;
} GameGuysMagicBoxesSprite;
typedef struct GameGuysMagicBoxesWindow {
    /* 0x00 */ char unk_00[0x84];
    /* 0x84 */ u8 ***unk_84;
} GameGuysMagicBoxesWindow;
extern s16 D_8010CB0C_game_guys_magic_boxes;
extern GameGuysMagicBoxesSprite D_8010CAFC_game_guys_magic_boxes;
extern GameGuysMagicBoxesWindow *D_8010CAF8_game_guys_magic_boxes;
void func_8010BB70_game_guys_magic_boxes(void);

extern GameGuysMagicBoxesSprite D_8010CAE4_game_guys_magic_boxes;

extern GameGuysMagicBoxesWindow *D_8010CAE0_game_guys_magic_boxes;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", func_8010A8C0_game_guys_magic_boxes);

void func_8010AB8C_game_guys_magic_boxes(void) {
    func_8010BB70_game_guys_magic_boxes();
    D_8010CB0C_game_guys_magic_boxes = 0;
    D_8010CAFC_game_guys_magic_boxes.unk_0E = 0;
    func_80055458_main(D_8010CAFC_game_guys_magic_boxes.sprite, 0, 0);
    HuSprAttrReset(D_8010CAFC_game_guys_magic_boxes.sprite, 0, 0xFFFF);
    HuSprAttrSet(D_8010CAFC_game_guys_magic_boxes.sprite, 0, 0x1000);
    *D_8010CAF8_game_guys_magic_boxes->unk_84[0] = D_8010CAFC_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", func_8010AC18_game_guys_magic_boxes);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", func_8010B700_game_guys_magic_boxes);

void func_8010B8B4_game_guys_magic_boxes(void) {
    HuSprAttrSet(D_8010CAFC_game_guys_magic_boxes.sprite, 0, 0x8000);
    HuSprAttrSet(D_8010CAE4_game_guys_magic_boxes.sprite, 0, 0x8000);
    *D_8010CAF8_game_guys_magic_boxes->unk_84[0] = D_8010CAFC_game_guys_magic_boxes.values[0];
    *D_8010CAE0_game_guys_magic_boxes->unk_84[0] = D_8010CAE4_game_guys_magic_boxes.values[0];
}

s16 func_8010B938_game_guys_magic_boxes(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", func_8010BA0C_game_guys_magic_boxes);

void func_8010BB70_game_guys_magic_boxes(void) {
    s32 i;
    s32 j;
    u8 *buf;

    for (i = 0; i < 3; i++) {
        buf = D_8010CAFC_game_guys_magic_boxes.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        buf = D_8010CAE4_game_guys_magic_boxes.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", func_8010BC00_game_guys_magic_boxes);

void func_8010BD5C_game_guys_magic_boxes(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8010BD9C_game_guys_magic_boxes(arg0, arg1, arg2, 0x2D, (s32)arg3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", func_8010BD9C_game_guys_magic_boxes);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", func_8010BF94_game_guys_magic_boxes);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5A0_game_guys_magic_boxes);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5A8_game_guys_magic_boxes);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5B0_game_guys_magic_boxes);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5C0_game_guys_magic_boxes);

#include "common.h"

extern s32 D_801195D0_mgmode;

void func_801168E0_mgmode(s32);

extern s32 D_801194C0_mgmode;
void func_80115CDC_mgmode(s32, s32, s16, s32);

s32 func_80116794_mgmode(void *);
extern u8 D_8011A270_mgmode[];
void func_80115CAC_mgmode(s16);

extern void *D_8011B610_mgmode[3];

void func_801169C8_mgmode(s32, s16);

void func_80116A48_mgmode(s32, s32, f32, f32);

void *HuMemAllocTag(s32 size, s16 tag);
void HuMemFree(void *data);
extern s16 D_8011B61C_mgmode;
extern s16 D_8011B61E_mgmode;
void func_80116260_mgmode(void);

extern u8 D_8011A2C4_mgmode[];
void func_80116AEC_mgmode(s32, s32, s32);

void func_80116968_mgmode(s32, s16, s16, s16);
void func_801169A0_mgmode(s32, s16);
void func_80115BB8_mgmode(s16);

extern s16 D_8011B830_mgmode[];
extern s16 D_8011B850_mgmode[];

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80112200_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80112CF4_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80112F98_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80113204_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801134C0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801136EC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114048_mgmode);

void func_801141EC_mgmode(s32 animate) {
    s16 i;
    f32 t;
    f32 x;
    f32 y;

    if (D_801194C0_mgmode != -1) {
        return;
    }
    D_801194C0_mgmode = func_80116794_mgmode(D_8011A2C4_mgmode);
    if (animate != 0) {
        HuAudFXPlay(0x243);
        func_80116A48_mgmode(D_801194C0_mgmode, 0, 0.0f, 0.0f);
        HuPrcSleep(5);
        for (i = 0; i < 11; i++) {
            t = i / 10.0f;
            x = sindf(t * 90.0f);
            y = cosdf(t * 270.0f + 90.0f);
            if (y < 0.0f) {
                y = -y;
            }
            func_80116A48_mgmode(D_801194C0_mgmode, 0, x, y);
            HuPrcVSleep();
        }
    }
    func_80116AEC_mgmode(D_801194C0_mgmode, 0, 20);
}

void func_80114344_mgmode(void) {
    f32 scale;
    s16 i;

    HuAudFXPlay(0x244);
    for (i = 0; i < 11; i++) {
        scale = cosdf(i / 10.0f * 90.0f);
        func_80116A48_mgmode(D_801194C0_mgmode, 0, scale, scale);
        HuPrcVSleep();
    }
    func_801168E0_mgmode(D_801194C0_mgmode);
    D_801194C0_mgmode = -1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114404_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114614_mgmode);

void func_801146D8_mgmode(void) {
    s16 i;
    s16 j;
    f32 scale;

    for (i = 0; i < 10; i++) {
        scale = 1.0f - i / 10.0f;
        for (j = 1; j < 21; j++) {
            func_80116A48_mgmode(D_801194C0_mgmode, j, scale, scale);
        }
        HuPrcVSleep();
    }
    for (j = 1; j < 21; j++) {
        func_801169C8_mgmode(D_801194C0_mgmode, j);
        func_80116A48_mgmode(D_801194C0_mgmode, j, 1.0f, 1.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114804_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801149F4_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114C80_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114EBC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114FA0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801152C0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115590_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115848_mgmode);

void func_80115A9C_mgmode(s32 x, s16 y, s16 arg2) {
    s16 left = x - 40;
    s16 i;

    func_80116968_mgmode(D_801194C0_mgmode, 15, left, y);
    func_801169A0_mgmode(D_801194C0_mgmode, 15);
    func_80116968_mgmode(D_801194C0_mgmode, 16, x - 24, y);
    func_801169A0_mgmode(D_801194C0_mgmode, 16);
    for (i = 0; i < 4; i++) {
        func_80116968_mgmode(D_801194C0_mgmode, i + 17, left + (i + 2) * 16, y);
    }
    func_80115BB8_mgmode(arg2);
}

void func_80115BB8_mgmode(s16 arg0) {
    func_80115CDC_mgmode(D_801194C0_mgmode, 0x11, arg0, 4);
}

void func_80115BE8_mgmode(void) {
    s16 i;

    func_801169C8_mgmode(D_801194C0_mgmode, 15);
    func_801169C8_mgmode(D_801194C0_mgmode, 16);
    for (i = 0; i < 4; i++) {
        func_801169C8_mgmode(D_801194C0_mgmode, i + 17);
    }
}

void func_80115C5C_mgmode(s32 arg0) {
    if (D_801195D0_mgmode == -1) {
        D_801195D0_mgmode = func_80116794_mgmode(D_8011A270_mgmode);
        func_80115CAC_mgmode(arg0);
    }
}

void func_80115CAC_mgmode(s16 arg0) {
    func_80115CDC_mgmode(D_801195D0_mgmode, 2, arg0, 4);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/479470", D_8011A688_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115CDC_mgmode);

void func_80115E20_mgmode(void) {
    func_801168E0_mgmode(D_801195D0_mgmode);
    D_801195D0_mgmode = -1;
}

void func_80115E4C_mgmode(void) {
    s16 i;

    for (i = 0; i < 16; i++) {
        D_8011B850_mgmode[i] = D_8011B830_mgmode[i] = -1;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115E9C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80116024_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801160A0_mgmode);

void func_8011611C_mgmode(void) {
    HuSprite *sprite;

    D_8011B61C_mgmode = func_8000B838_main(0x12003D);
    D_8011B61E_mgmode = HuSprGrpCreate(5, 0);
    func_80055024_main(D_8011B61E_mgmode, 0, D_8011B61C_mgmode, 0);
    HuSprAttrReset(D_8011B61E_mgmode, 0, 0xFFFF);
    HuSprAttrSet(D_8011B61E_mgmode, 0, 0x9008);
    func_80054904_main(D_8011B61E_mgmode, 0, 160, 120);
    HuSprPriSet(D_8011B61E_mgmode, 0, 15);
    HuSprScaleSet(D_8011B61E_mgmode, 0, 1.0f, 2.0f);
    sprite = HuSprGet(D_8011B61E_mgmode, 0);
    HuMemFree(sprite->unk_84->unk00->unk00);
    D_8011B610_mgmode[0] = HuMemAllocTag(0x4B00, 31000);
    D_8011B610_mgmode[1] = HuMemAllocTag(0x4B00, 31000);
    D_8011B610_mgmode[2] = HuMemAllocTag(0x4B00, 31000);
    sprite->unk_84->unk00->unk00 = D_8011B610_mgmode[0];
    func_80116260_mgmode();
}

void func_80116260_mgmode(void) {
    memset(D_8011B610_mgmode[0], 0xFF, 0x4B00);
    memset(D_8011B610_mgmode[1], 0xFF, 0x4B00);
    memset(D_8011B610_mgmode[2], 0xFF, 0x4B00);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801162B4_mgmode);

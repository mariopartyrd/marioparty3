#include "common.h"

void func_80105EB0_hyper_hydrants(s32);

typedef struct MinigameSetupInfo {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ char unk_07;
    /* 0x08 */ s32 unk_08[4];
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ s16 unk_1C;
    /* 0x1E */ s16 unk_1E;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
} MinigameSetupInfo;
extern s16 D_800EB932_minigame;

u8 func_800E6E8C_minigame(void);
extern omObjData *D_8010BFE0_hyper_hydrants;
extern s32 D_8010BF9C_hyper_hydrants;
void func_8010B38C_hyper_hydrants(void);

void func_8004AE00_main(s16, s16);

extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern MinigameSetupInfo D_8010BF60_hyper_hydrants;
extern omObjData *D_8010BFE8_hyper_hydrants[2][5];
extern s8 D_8010C010_hyper_hydrants;
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105FC8_hyper_hydrants(void);
void func_80105CB4_hyper_hydrants(MinigameSetupInfo *);
void func_80105D44_hyper_hydrants(void);
void func_801060F8_hyper_hydrants(void);
void func_80106238_hyper_hydrants(omObjData *);
void func_801078B8_hyper_hydrants(omObjData *);
void func_80108F34_hyper_hydrants(omObjData *);
void func_80109588_hyper_hydrants(omObjData *);
void func_8010A68C_hyper_hydrants(omObjData *);
void func_8010AE08_hyper_hydrants(omObjData *);
void func_8010B658_hyper_hydrants(omObjData *);

void func_801059A0_hyper_hydrants(void) {
    omObjData *obj;
    s32 i;
    s32 j;

    Hu3DAnimInit(32);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    omInitObjMan(32, 0);
    func_8004A208_main();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E1804_minigame();
    func_80105FC8_hyper_hydrants();
    func_80105CB4_hyper_hydrants(&D_8010BF60_hyper_hydrants);
    func_800E5EA0_minigame(&D_8010BF60_hyper_hydrants);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    obj = omAddObj(0x7FDA, 0, 0, -1, (void (*)(omObjData *))func_80105D44_hyper_hydrants);
    omSetStatBit(obj, 0xA0);
    ((void (*)(omObjData *))func_80105D44_hyper_hydrants)(obj);
    omSetStatBit(omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_801060F8_hyper_hydrants), 0xA0);
    for (j = 0; j < 2; j++) {
        (&D_8010BFE0_hyper_hydrants)[j] = omAddObj(0, 2, 0, -1, func_80108F34_hyper_hydrants);
    }
    i = 0;
    D_8010C010_hyper_hydrants = (rand8() & 0xFF) * 3 >> 8;
    for (; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            D_8010BFE8_hyper_hydrants[i][j] = omAddObj(0, 3, 0, -1, func_80109588_hyper_hydrants);
        }
    }
    for (j = 0; j < 2; j++) {
        omAddObj(1, 10, 0, -1, func_801078B8_hyper_hydrants);
    }
    omAddObj(1, 0, 0, -1, func_8010AE08_hyper_hydrants);
    for (j = 0; j < 4; j++) {
        D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(2, 3, 5, -1, func_80106238_hyper_hydrants);
    }
    for (j = 0; j < 2; j++) {
        omAddObj(3, 6, 0, -1, func_8010A68C_hyper_hydrants);
    }
    omAddObj(3, 0, 0, -1, func_8010B658_hyper_hydrants);
    WipeCreateIn(0xFF, 16);
}

void func_80105CB4_hyper_hydrants(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 10;
    info->unk_00 = 0;
    info->unk_01 = 1;
    info->unk_02 = 1;
    info->unk_03 = 2;
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->unk_06 = 9;
    info->unk_1C = 80;
    info->unk_1E = 900;
    info->unk_20 = -1;
    info->unk_22 = 75;
    info->unk_24 = 150;
    for (i = 0; i < 4; i++) {
        info->unk_08[i] = 0;
        info->unk_18[i] = 0xFF;
    }
}

void func_80105D44_hyper_hydrants(void) {
    func_80105EB0_hyper_hydrants(0);
    func_80105EB0_hyper_hydrants(1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80105D68_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80105EB0_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80105FC8_hyper_hydrants);

extern s32 D_8010BE30_hyper_hydrants;
extern s8 D_8010BE34_hyper_hydrants;
extern s16 D_800EB930_minigame;
extern u8 D_800D6A90_main;
extern u16 D_800A1906_main;
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
void func_800E6F0C_minigame(s32);
u8 func_800E6F40_minigame(void);

void func_801060F8_hyper_hydrants(void) {
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        if (D_8010BE34_hyper_hydrants == 0 && D_800D530C_main == 1) {
            func_8004AD70_main();
            if (!(D_800A1906_main & 4)) {
                HuAudSeqFadeOut(30);
            } else {
                func_8004A950_main();
            }
            func_800E6F0C_minigame(5);
            D_8010BE34_hyper_hydrants = 1;
        }
        func_800E1840_minigame();
        switch (func_800E6F40_minigame()) {
            case 0:
                D_800EB930_minigame = 0x34;
                break;
            case 5:
                if (D_8010BE30_hyper_hydrants == 0) {
                    WipeCreateOut(0, 20);
                } else if (WipeStatGet() == 0 && !(D_800A1906_main & 4)) {
                    omOvlReturnEx(1);
                }
                D_8010BE30_hyper_hydrants++;
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80106238_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80106A50_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80107238_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_801078B8_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80107A90_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_801083A8_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80108788_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80108F34_hyper_hydrants);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", D_8010BEF0_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_801091B0_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80109484_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80109588_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_801099A0_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80109B30_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_80109E44_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010A2D4_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010A458_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010A68C_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010AB34_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010AE08_hyper_hydrants);

void func_8010B2FC_hyper_hydrants(void) {
    if (func_800E6E8C_minigame() == 0) {
        if (D_8010BFE0_hyper_hydrants->trans.y > 0.0f) {
            func_8010B38C_hyper_hydrants();
        } else if (D_8010BF9C_hyper_hydrants < 240) {
            D_8010BF9C_hyper_hydrants += 3;
            func_8010B38C_hyper_hydrants();
        } else {
            D_8010BF9C_hyper_hydrants = 240;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010B38C_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010B658_hyper_hydrants);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010B8B0_hyper_hydrants);

s16 func_8010BC80_hyper_hydrants(s16 fx, s16 right, s8 positional, s16 player) {
    s16 id;

    if (positional) {
        id = func_8004AC98_main(fx, player);
    } else {
        id = HuAudFXPlay(fx);
    }
    if (right == 0) {
        func_8004AE00_main(id, 0x20);
    } else {
        func_8004AE00_main(id, 0x60);
    }
    return id;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", func_8010BD14_hyper_hydrants);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", D_8010BF30_hyper_hydrants);

#include "common.h"
#include "overlays/minigame.h"
u8 func_8000B638_main(void);
s16 func_8000D658_main(s32, s32);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_80105E50_toadstool_titan(omObjData *);
void func_801069DC_toadstool_titan(omObjData *);
void func_80106C98_toadstool_titan(omObjData *);
void func_8010B510_toadstool_titan(omObjData *);
void func_8010B99C_toadstool_titan(omObjData *);
void func_8010BA80_toadstool_titan(omObjData *);
void func_8010BB64_toadstool_titan(omObjData *);
void func_8010BC48_toadstool_titan(omObjData *);
extern u8 D_800CD6A6_main;
extern f32 D_800EB73C_minigame;
extern f32 D_800EB760_minigame;
extern f32 D_800EB764_minigame;
extern f32 D_800EB768_minigame;
extern f32 D_800EB76C_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_8010EE80_toadstool_titan[];
extern u8 D_8010F591_toadstool_titan[];
extern D_80111B50_vine_with_me_Struct D_8010F590_toadstool_titan;
extern omObjData *D_8010F5D0_toadstool_titan[];
extern omObjData *D_8010F5F8_toadstool_titan;
extern omObjData *D_8010F640_toadstool_titan[];

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern s32 D_8010EE38_toadstool_titan;
extern Vec D_8010F5C0_toadstool_titan;
extern f32 D_8010F624_toadstool_titan;
extern Vec D_8010F628_toadstool_titan;

typedef struct ToadstoolTitanWork {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[4];
    /* 0x2C */ f32 unk2C;
} ToadstoolTitanWork;
extern omObjData *D_800D6A40_main;
extern f32 D_8010F600_toadstool_titan;

void func_801059A0_toadstool_titan(void) {
    s32 i;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(100, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(1);
    D_800CD6A6_main = func_8000B638_main();
    ScissorSet(D_800CD6A6_main, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(D_800CD6A6_main, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    D_800EB73C_minigame = 15.0f;
    D_800EB760_minigame = 18.0f;
    D_800EB764_minigame = 13.5f;
    D_800EB768_minigame = 9.0f;
    D_800EB76C_minigame = 4.5f;
    func_800E19F0_minigame(1);
    HmfLightMaxSet(2);
    HmfLightDirSet(0, 0.0f, 73.0f, 95.0f);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightDirSet(1, 0.0f, 95.0f, 55.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 95.0f, 55.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    omAddObj(0, 0, 0, -1, func_80105E50_toadstool_titan);
    func_800E1490_minigame((u16)D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = D_8010F5F8_toadstool_titan = omAddObj(4, 58, 58, -1, func_80106C98_toadstool_titan);
    omSetStatBit(D_8010F5F8_toadstool_titan, 0xA0);
    for (i = 0; i < 9; i++) {
        D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = D_8010F5D0_toadstool_titan[i] = omAddObj(2, 2, 2, -1, func_801069DC_toadstool_titan);
    }
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[0] = omAddObj(3, 12, 60, -1, func_8010B99C_toadstool_titan);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[1] = omAddObj(3, 12, 60, -1, func_8010BA80_toadstool_titan);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[2] = omAddObj(3, 12, 60, -1, func_8010BB64_toadstool_titan);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[3] = omAddObj(3, 12, 60, -1, func_8010BC48_toadstool_titan);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, func_8010B510_toadstool_titan), 0xA0);
    WipeCreateIn(0xFF, 30);
    func_80045010_main(D_8010EE80_toadstool_titan, 1);
    D_8010F590_toadstool_titan.unk01 = 0;
    D_8010F590_toadstool_titan.unk1C = 45;
    D_8010F590_toadstool_titan.unk1E = 1800;
    D_8010F590_toadstool_titan.unk03 = 2;
    D_8010F590_toadstool_titan.unk02 = 1;
    D_8010F590_toadstool_titan.unk22 = 60;
    D_8010F590_toadstool_titan.unk24 = 165;
    D_8010F590_toadstool_titan.unk04 = 0;
    D_8010F590_toadstool_titan.unk05 = 0;
    D_8010F590_toadstool_titan.unk20 = -1;
    func_800E5EA0_minigame(&D_8010F590_toadstool_titan);
}

void func_80105E48_toadstool_titan(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80105E50_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EE80_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EECC_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_801060AC_toadstool_titan);

void func_80106984_toadstool_titan(void) {
    ToadstoolTitanWork *work;

    if (D_800D6A40_main != NULL) {
        work = D_800D6A40_main->data;
        D_8010F600_toadstool_titan = work->unk24 = work->unk2C = func_800037C4_main(D_800CDBC8_main);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF10_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF34_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_801069DC_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80106C98_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF68_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF80_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF88_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80107360_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010AD8C_toadstool_titan);

void func_8010B4D4_toadstool_titan(s16 arg0, s16 arg1) {
    func_8001C6A8_main((s32)arg0, (f32)arg1);
}

void func_8010B510_toadstool_titan(omObjData *obj) {
    Vec up;

    if (D_8010EE38_toadstool_titan == 0) {
        D_8010EE38_toadstool_titan = 1;
        D_8010F628_toadstool_titan.x = 0.0f;
        D_8010F628_toadstool_titan.y = 868.0f;
        D_8010F628_toadstool_titan.z = 1561.0f;
        D_8010F5C0_toadstool_titan.x = 0.0f;
        D_8010F5C0_toadstool_titan.y = -100.0f;
        D_8010F5C0_toadstool_titan.z = -485.0f;
        D_8010F624_toadstool_titan = 32.5f;
    }
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    D_800CE17C_main[0] = D_8010F628_toadstool_titan.x;
    D_800CE17C_main[1] = D_8010F628_toadstool_titan.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = gCameraList->fov[0];
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPerspective(0, D_8010F624_toadstool_titan, 800.0f, 2750.0f);
    Hu3DCamSetPositionOrientation(0, &D_8010F628_toadstool_titan, &D_8010F5C0_toadstool_titan, &up);
    Hu3DCamUpdateMtx(0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010B658_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010B99C_toadstool_titan);

extern s32 D_800A178C_main[][6];
extern s8 *D_8010F56C_toadstool_titan;
extern u8 D_8010F669_toadstool_titan;
void func_8010B658_toadstool_titan(omObjData *, s32, s32, s32, f32, f32, f32);
void func_8010BD2C_toadstool_titan(omObjData *);

void func_8010BA80_toadstool_titan(omObjData *obj) {
    s32 a;
    s32 b;

    b = D_800A178C_main[*D_8010F56C_toadstool_titan][3];
    a = D_800A178C_main[*D_8010F56C_toadstool_titan][0];
    func_8010B658_toadstool_titan(obj, a, b, 1, (D_8010F669_toadstool_titan >> 1) ? -400.0f : 400.0f, 800.0f, (D_8010F669_toadstool_titan & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

void func_8010BB64_toadstool_titan(omObjData *obj) {
    s32 a;
    s32 b;

    b = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[1]][3];
    a = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[1]][0];
    func_8010B658_toadstool_titan(obj, a, b, 2, ((&D_8010F669_toadstool_titan)[1] >> 1) ? -400.0f : 400.0f, 800.0f, ((&D_8010F669_toadstool_titan)[1] & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

void func_8010BC48_toadstool_titan(omObjData *obj) {
    s32 a;
    s32 b;

    b = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[2]][3];
    a = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[2]][0];
    func_8010B658_toadstool_titan(obj, a, b, 3, ((&D_8010F669_toadstool_titan)[2] >> 1) ? -400.0f : 400.0f, 800.0f, ((&D_8010F669_toadstool_titan)[2] & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F218_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F238_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F278_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010BD2C_toadstool_titan);

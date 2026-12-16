#include "common.h"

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

void func_8010B658_toadstool_titan(omObjData *, s32, s32, s32, f32, f32, f32);
void func_8010BD2C_toadstool_titan(omObjData *);
extern s32 D_800A178C_main[][6];
extern s32 D_800A1798_main[][6];
extern s8 *D_8010F568_toadstool_titan;
extern u8 D_8010F668_toadstool_titan;

void func_8010B658_toadstool_titan(omObjData *, s32, s32, s32, f32, f32, f32);
void func_8010BD2C_toadstool_titan(omObjData *);
extern s8 *D_8010F56C_toadstool_titan;
extern u8 D_8010F669_toadstool_titan;

void func_8010B658_toadstool_titan(omObjData *, s32, s32, s32, f32, f32, f32);
void func_8010BD2C_toadstool_titan(omObjData *);
extern s8 *D_8010F570_toadstool_titan;
extern u8 D_8010F66A_toadstool_titan;

void func_8010B658_toadstool_titan(omObjData *, s32, s32, s32, f32, f32, f32);
void func_8010BD2C_toadstool_titan(omObjData *);
extern s8 *D_8010F574_toadstool_titan;
extern u8 D_8010F66B_toadstool_titan;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_801059A0_toadstool_titan);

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

void func_8010B99C_toadstool_titan(omObjData *obj) {
    s32 idx = *D_8010F568_toadstool_titan;
    s32 b = D_800A1798_main[idx][0];
    s32 a = D_800A178C_main[idx][0];

    func_8010B658_toadstool_titan(obj, a, b, 0,
                                  (D_8010F668_toadstool_titan >> 1) ? -400.0f : 400.0f, 800.0f, (D_8010F668_toadstool_titan & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

void func_8010BA80_toadstool_titan(omObjData *obj) {
    s32 idx = *D_8010F56C_toadstool_titan;
    s32 b = D_800A1798_main[idx][0];
    s32 a = D_800A178C_main[idx][0];

    func_8010B658_toadstool_titan(obj, a, b, 1,
                                  (D_8010F669_toadstool_titan >> 1) ? -400.0f : 400.0f, 800.0f, (D_8010F669_toadstool_titan & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

void func_8010BB64_toadstool_titan(omObjData *obj) {
    s32 idx = *D_8010F570_toadstool_titan;
    s32 b = D_800A1798_main[idx][0];
    s32 a = D_800A178C_main[idx][0];

    func_8010B658_toadstool_titan(obj, a, b, 2,
                                  (D_8010F66A_toadstool_titan >> 1) ? -400.0f : 400.0f, 800.0f, (D_8010F66A_toadstool_titan & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

void func_8010BC48_toadstool_titan(omObjData *obj) {
    s32 idx = *D_8010F574_toadstool_titan;
    s32 b = D_800A1798_main[idx][0];
    s32 a = D_800A178C_main[idx][0];

    func_8010B658_toadstool_titan(obj, a, b, 3,
                                  (D_8010F66B_toadstool_titan >> 1) ? -400.0f : 400.0f, 800.0f, (D_8010F66B_toadstool_titan & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F218_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F238_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F278_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010BD2C_toadstool_titan);

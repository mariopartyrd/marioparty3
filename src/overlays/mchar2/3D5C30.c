#include "common.h"

extern u16 D_80106DB0_mchar2;
void func_80106D80_mchar2(void);

extern Vec D_80107048_mchar2;

void func_80105B7C_mchar2(omObjData *);
void func_801067C4_mchar2(omObjData *);
void func_80106CA8_mchar2(void);
void func_80106D24_mchar2(omObjData *);
void func_80045C2C_main(void);
extern u16 omdispinfo;
extern s16 D_800A1786_main;
extern u16 D_80106DC4_mchar2[];
extern u8 D_80106EC0_mchar2;

void func_801059A0_mchar2(void) {
    s16 i;

    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(0x19);
    omInitObjMan(0x33, 0);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    if (omdispinfo != 0) {
        omdispinfo = 0;
        func_8004DEC8_main(D_800A1786_main);
        D_800A1786_main = -1;
    }
    omAddObj(0x2710, 0, 0, -1, func_80106D24_mchar2);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x78, 0x78, 0x78);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, -100.0f, 100.0f, 100.0f);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    func_80106CA8_mchar2();
    omAddObj(0x7D0, 10, 10, -1, func_80105B7C_mchar2);
    omAddObj(0x7D0, 0, 0, -1, func_801067C4_mchar2);
    WipeCreateIn(0, 0x10);
    D_800CD280_main = 1;
    func_8001F38C_main(0xC0, 0xE0, 0xFF);
    for (i = 0; D_80106DC4_mchar2[i] != 0xFFFF; i++) {
    }
    D_80106EC0_mchar2 = i;
    func_80045C2C_main();
}

extern s32 D_80106EC8_mchar2[8][2];
extern s32 D_80106F08_mchar2[8][2];
extern s16 D_80106DEC_mchar2;
extern s16 D_80106DF0_mchar2;
extern s16 D_80106DF2_mchar2;
void func_80105C90_mchar2(omObjData *obj);
void func_80106428_mchar2(s32 arg0);

void func_80105B7C_mchar2(omObjData *obj) {
    s16 i;

    obj->model[0] = -1;
    for (i = 0; i < 8; i++) {
        D_80106EC8_mchar2[i][0] = D_80106EC8_mchar2[i][1] = D_80106F08_mchar2[i][0] = D_80106F08_mchar2[i][1] = -1;
    }
    D_80106DF2_mchar2 = 0;
    func_80106428_mchar2(0);
    func_8001C258_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 4, 0);
    func_8001C814_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 2, 2);
    obj->func = func_80105C90_mchar2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E10_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E1C_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E28_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E34_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E40_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E4C_mchar2);

INCLUDE_ASM("asm/nonmatchings/overlays/mchar2/3D5C30", func_80105C90_mchar2);

INCLUDE_ASM("asm/nonmatchings/overlays/mchar2/3D5C30", func_80106428_mchar2);

void func_80106630_mchar2(s32 arg0) {
    void *data;
    s16 i;

    for (i = 0; i < 2; i++) {
        if (D_80106F08_mchar2[i][1] != -1) {
            func_8002D4B8_main(D_80106F08_mchar2[i][1]);
        }
        D_80106F08_mchar2[i][1] = D_80106F08_mchar2[i][0];
        data = DataReadTemp(func_80017BB8_main(i + 6, arg0 & 0x7FFF));
        D_80106F08_mchar2[i][0] = func_8001F1FC_main(data, 0);
        DataCloseTemp(data);
    }
    if (arg0 & 0x8000) {
        func_8001C624_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], D_80106F08_mchar2[D_80106DEC_mchar2][0], 0, 10, 0);
    } else {
        func_8001C624_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], D_80106F08_mchar2[D_80106DEC_mchar2][0], 0, 10, 2);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mchar2/3D5C30", func_801067C4_mchar2);

void func_80106CA8_mchar2(void) {
    D_80107048_mchar2.x = D_80107048_mchar2.y = D_80107048_mchar2.z = 0.0f;
    CRot.x = CRot.y = CRot.z = 0.0f;
    CZoom = 400.0f;
    Center.x = Center.z = 0.0f;
    Center.y = 64.0f;
    gCameraList->fov[0] = 45.0f;
}

void func_80106D24_mchar2(omObjData *obj) {
    if (D_80106DB0_mchar2 != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 8);
        obj->func = (void *)func_80106D80_mchar2;
        HuAudSeqFadeOut(60);
    }
}

void func_80106D80_mchar2(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

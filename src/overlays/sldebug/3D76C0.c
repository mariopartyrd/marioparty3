#include "common.h"

void func_80105B64_sldebug(omObjData *); /* extern */
void func_80106254_sldebug(omObjData *); /* extern */
void func_80106850_sldebug(void);        /* extern */
void func_801068D4_sldebug(omObjData *); /* extern */
extern Vec D_80106C10_sldebug;
extern f32 D_80106C1C_sldebug;
extern Vec D_80106C2C_sldebug;

extern u16 D_80106960_sldebug;
void func_80106930_sldebug(void);

extern Vec D_80106C20_sldebug;

extern u32 D_80106978_sldebug;
extern s32 D_80106980_sldebug;

void func_801059A0_sldebug(void) {
    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(0x2D);
    omInitObjMan(0x33, 0xA);
    func_8004A208_main();
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0U);
    omAddObj(0x2710, 0, 0, -1, func_801068D4_sldebug);
    HmfLightMaxSet(4);
    HmfLightColorSet(0, 0x78, 0x78, 0x78);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, -100.0f, 100.0f, 100.0f);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    D_80106C10_sldebug.x = D_80106C10_sldebug.y = D_80106C10_sldebug.z = 0.0f;
    D_80106C1C_sldebug = 400.0f;
    D_80106C2C_sldebug.x = D_80106C2C_sldebug.z = 0.0f;
    D_80106C2C_sldebug.y = 150.0f;
    gCameraList->fov[0] = 45.0f;
    func_80106850_sldebug();
    omAddObj(0x7D0, 0xA, 0xA, -1, func_80105B64_sldebug);
    omAddObj(0x7D0, 0, 0, -1, func_80106254_sldebug);
    WipeCreateIn(0, 0x10);
    D_800CD280_main = 1;
    func_80050ABC_main();
    HuAudSeqPlay(8);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106990_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_8010699C_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069A8_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069B4_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069C0_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069CC_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069D8_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069E4_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069F0_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_801069FC_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A08_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A14_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A20_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A2C_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A60_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A74_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A88_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106A9C_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106AB0_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106AC4_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106AD8_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106AF0_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106B04_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106B18_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106B2C_sldebug);

INCLUDE_RODATA("asm/nonmatchings/overlays/sldebug/3D76C0", D_80106B44_sldebug);

INCLUDE_ASM("asm/nonmatchings/overlays/sldebug/3D76C0", func_80105B64_sldebug);

void func_80106124_sldebug(void) {
}

s32 func_8010612C_sldebug(void) {
    s16 i;

    HuAudFXPlay(2);
    switch (D_80106978_sldebug) {
        case 0:
            _SetFlag(0x1D);
            i = 0;
            if (*(u16 *)D_800CDA7C_main & 0x8000) {
                for (; i < 0x48; i++) {
                    GWMgUnlockSet(i);
                }
            } else {
                i = 0;
                for (; i < 0x48; i += 3) {
                    GWMgUnlockSet(i);
                }
            }
            _SetFlag(0x1E);
            _SetFlag(0x1F);
            break;
        case 1:
            _SetFlag(0x2E);
            _SetFlag(0x2F);
            break;
        case 2:
        case 3:
        case 4:
            D_80106980_sldebug = 1;
            break;
        case 5:
            _SetFlag(0x30);
            _SetFlag(0x31);
            break;
        case 6:
            return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/sldebug/3D76C0", func_80106254_sldebug);

void func_80106850_sldebug(void) {
    CRot = D_80106C10_sldebug;
    D_80106C20_sldebug = CRot;
    CZoom = D_80106C1C_sldebug;
    Center = D_80106C2C_sldebug;
}

void func_801068D4_sldebug(omObjData *obj) {
    if (D_80106960_sldebug != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 8);
        obj->func = (void *)func_80106930_sldebug;
        HuAudSeqFadeOut(60);
    }
}

void func_80106930_sldebug(void) {
    if (WipeStatGet() == 0) {
        omOvlGotoEx(0x58, 0, 0x81U);
    }
}

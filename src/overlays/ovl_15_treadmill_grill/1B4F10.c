#include "common.h"
#include "overlays/minigame.h"
void func_80106DA0_treadmill_grill(omObjData *obj, s32 arg1, s32 arg2, s32 arg3, f32 x, f32 y, f32 z);
extern s32 D_800A178C_main[][6];
extern s32 D_800A1790_main[][6];
extern Vec D_8010AFB0_treadmill_grill[];
typedef struct TreadmillExtra {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rotY;
} TreadmillExtra;

extern f32 D_8010B17C_treadmill_grill[];
extern f32 D_8010B1B4_treadmill_grill[];
extern f32 D_8010B1C4_treadmill_grill[];
extern s32 D_8010B19C_treadmill_grill;
extern s32 D_8010B1D4_treadmill_grill;
extern s32 D_8010B1D8_treadmill_grill;
extern s32 D_8010B1DC_treadmill_grill;
extern s32 D_8010B258_treadmill_grill;

extern omObjData *D_800EC1C0_minigame[];
u8 func_800E6E8C_minigame(void);
extern f32 D_8010AFAC_treadmill_grill;
extern Vec D_8010B378_treadmill_grill[];

typedef struct TreadmillVert {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 y;
    /* 0x0A */ char unk0A[6];
} TreadmillVert; // sizeof 0x10
typedef struct TreadmillVertGroup {
    /* 0x00 */ u8 count;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ s16 vert[10];
} TreadmillVertGroup; // sizeof 0x18
typedef struct TreadmillHmfView {
    /* 0x00 */ char unk00[0x1A];
    /* 0x1A */ s16 groupCount;
    /* 0x1C */ char unk1C[0x24];
    /* 0x40 */ TreadmillVert *verts;
    /* 0x44 */ char unk44[0x6C];
    /* 0xB0 */ TreadmillVertGroup *groups;
} TreadmillHmfView;
extern f32 D_8010AF8C_treadmill_grill[];
extern f32 D_8010AF9C_treadmill_grill[];

extern s32 D_8010B224_treadmill_grill[];
extern f32 D_8010B234_treadmill_grill[];
extern s16 D_8010B24C_treadmill_grill[];

extern f32 D_800EB73C_minigame;
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s16 D_800EBE28_minigame;
extern omObjData *D_800EBE70_minigame[];
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC598_minigame[];
extern u8 D_8010B03C_treadmill_grill[];
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E18D8_minigame(void);
void func_801065DC_treadmill_grill(omObjData *);
void func_801067A8_treadmill_grill(omObjData *);
void func_801084B4_treadmill_grill(omObjData *);
void func_801085D8_treadmill_grill(omObjData *);
void func_80108730_treadmill_grill(omObjData *);
void func_80108888_treadmill_grill(omObjData *);
void func_801089E0_treadmill_grill(void);
void func_80108DE0_treadmill_grill(omObjData *);

void func_801059A0_treadmill_grill(void) {
    u8 cam;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(30, 0);
    func_8004A208_main();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 20.0f, 80.0f, 8000.0f);
    HmfLightDirSet(1, -35.0f, -114.0f, -3.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    D_800EB77C_minigame = 0;
    func_800E19F0_minigame(0);
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 1, 0, -1, func_801065DC_treadmill_grill);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 16, 0, -1, func_801067A8_treadmill_grill);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 16, 60, -1, func_801084B4_treadmill_grill);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 16, 60, -1, func_801085D8_treadmill_grill);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 16, 60, -1, func_80108730_treadmill_grill);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 16, 60, -1, func_80108888_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 2, 0, -1, func_80108DE0_treadmill_grill);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame((D_80111B50_vine_with_me_Struct *)D_8010B03C_treadmill_grill);
    D_800EB930_minigame = 53;
    D_800EB932_minigame = 20;
    HmfLightDirSet(1, 86.0f, 45.0f, 74.0f);
    func_801089E0_treadmill_grill();
}

void func_80106008_treadmill_grill(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80106034_treadmill_grill);

void func_801061E8_treadmill_grill(omObjData *obj) {
    s32 i;
    f32 scale;

    for (i = 0; i < 3; i++) {
        scale = HmfModelData[obj->model[i + 10]].scale.x;
        scale -= 0.1f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        Hu3DModelScaleSet(obj->model[i + 10], scale, scale, scale);
        Hu3DModelScaleSet(obj->model[i + 13], scale, scale, scale);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801062DC_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801065DC_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801067A8_treadmill_grill);

typedef struct TGPlayerWork {
    /* 0x00 */ char pad00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ char pad40[8];
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char pad4C[0xB];
    /* 0x57 */ s8 unk57;
    /* 0x58 */ char pad58[1];
    /* 0x59 */ s8 unk59;
} TGPlayerWork;
extern f32 D_800D51FC_main;
extern f32 D_800D5410_main;
extern s16 D_8010B0D4_treadmill_grill;
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E3568_minigame(void *, s32, void *);
void func_80107238_treadmill_grill(omObjData *obj);
void func_80107454_treadmill_grill(omObjData *obj);
void func_80107798_treadmill_grill(omObjData *obj);

void func_80106DA0_treadmill_grill(omObjData *obj, s32 arg1, s32 arg2, s32 arg3, f32 x, f32 y, f32 z) {
    TGPlayerWork *work;
    s32 chr;
    s32 i;
    s32 k;

    k = 0xA99;
    D_800D51FC_main = 1.0f;
    D_800D5410_main = 1.0f;
    func_800E1BA8_minigame(obj, arg1, arg2, arg3, k, k);
    work = obj->data;
    chr = GwPlayer[work->unk59].chr;
    D_800D51FC_main = 1.0f;
    D_800D5410_main = 1.0f;
    obj->model[3] = func_8000B108_main(3, 0x89D);
    obj->model[4] = func_8000B108_main(4, 0x89D);
    obj->model[6] = func_8000B108_main(5, 0x89D);
    obj->model[5] = func_8000B108_main(6, 0x89D);
    obj->model[7] = func_8000B108_main(8, 0x89D);
    obj->model[8] = func_8000B108_main(7, 0x89D);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 5, func_80017BB8_main(chr, 3), 0, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 8, func_80017BB8_main(chr, 6), 1, 0x1B);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 1, 0xF);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, 0xF), 2, 0);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 0x1D), 1, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x1E), 1, 0);
    func_800E5A00_minigame(obj, 0x1E, func_80017BB8_main(chr, 0x20), 2, 0);
    func_800E5A00_minigame(obj, 0x1F, func_80017BB8_main(chr, 0x21), 2, 0);
    func_800E5978_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5978_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 1, 0x78);
    func_800E5978_minigame(obj, 0x26, func_80017BB8_main(chr, 0x1A), 1, 0);
    for (i = 10; i < 14; i++) {
        if (D_8010B0D4_treadmill_grill < 0) {
            obj->model[i] = D_8010B0D4_treadmill_grill = func_8000B108_main(0x10014, 0x89D);
        } else {
            obj->model[i] = Hu3DModelLink(D_8010B0D4_treadmill_grill);
        }
    }
    obj->trans.x = x;
    obj->trans.y = y;
    obj->trans.z = z;
    work = obj->data;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_800E149C_minigame(obj, 0, 2);
    func_800E149C_minigame(obj, 1, 2);
    func_800E3568_minigame(work, 0, func_80107798_treadmill_grill);
    func_800E3568_minigame(work, 1, func_80107238_treadmill_grill);
    func_800E3568_minigame(work, 0x14, func_80107454_treadmill_grill);
}

s32 func_80107230_treadmill_grill(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80107238_treadmill_grill);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", D_8010B288_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80107454_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80107798_treadmill_grill);

void func_801084B4_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[0].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 0, 0, 250.0f, -500.0f);
    ext = obj->data;
    i = rand8() & 3;
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

void func_801085D8_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[1].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 1, 0, 250.0f, -300.0f);
    ext = obj->data;
    do {
        i = rand8() & 3;
    } while (D_8010AFB0_treadmill_grill[i].x == 0.0f);
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

void func_80108730_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[2].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 2, 0, 250.0f, -300.0f);
    ext = obj->data;
    do {
        i = rand8() & 3;
    } while (D_8010AFB0_treadmill_grill[i].x == 0.0f);
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

void func_80108888_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[3].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 3, 0, 250.0f, -300.0f);
    ext = obj->data;
    do {
        i = rand8() & 3;
    } while (D_8010AFB0_treadmill_grill[i].x == 0.0f);
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801089E0_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80108C64_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80108DE0_treadmill_grill);

typedef struct TreadmillPoseWork {
    /* 0x00 */ char pad00[0x56];
    /* 0x56 */ u16 index;
} TreadmillPoseWork;

void func_80108FCC_treadmill_grill(omObjData *obj) {
    omObjData *player = D_800EC1C0_minigame[1];
    TreadmillPoseWork *work = obj->data;
    f32 scale;

    if (func_800E6E8C_minigame() == 2) {
        obj->trans.x = D_8010B378_treadmill_grill[work->index].x;
        obj->trans.y = D_8010B378_treadmill_grill[work->index].y;
        obj->trans.z = D_8010B378_treadmill_grill[work->index].z;
        obj->rot.y = atan2df(player->trans.x - obj->trans.x, player->trans.z - obj->trans.z);
        scale = sindf(D_8010AFAC_treadmill_grill * 5.0f + work->index * 30) * 0.3f + 2.2f;
        obj->scale.x = obj->scale.y = obj->scale.z = scale;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80109108_treadmill_grill);

void func_801093E0_treadmill_grill(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801093E8_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010980C_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80109FA8_treadmill_grill);

void func_8010A548_treadmill_grill(void) {
    s32 i;
    s32 speed;
    f32 target;
    f32 *speeds;

    HuAudFXPlay(0x39C);
    for (i = 0; i < 4; i++) {
        speeds = D_8010B1B4_treadmill_grill;
        do {
            speed = (u8)(rand8() % 6);
            target = D_8010B234_treadmill_grill[speed];
        } while (speeds[i] == target * 0.5f);
        D_8010B17C_treadmill_grill[i] = (target - speeds[i]) / 20.0f;
        D_8010B1C4_treadmill_grill[i] = (target - speeds[i]) / 20.0f;
        if (D_8010B224_treadmill_grill[i] >= 0) {
            HuAudFXPitchSet((s16)D_8010B224_treadmill_grill[i], D_8010B24C_treadmill_grill[speed]);
        }
    }
    D_8010B1D8_treadmill_grill = 20;
    D_8010B1D4_treadmill_grill = 0;
}

void func_8010A6A4_treadmill_grill(void) {
    s32 i;

    if (D_8010B258_treadmill_grill++ < 2) {
        D_8010B19C_treadmill_grill = 50;
        D_8010B1DC_treadmill_grill = 0;
        for (i = 0; i < 4; i++) {
            D_8010B17C_treadmill_grill[i] = -D_8010B1B4_treadmill_grill[i] / 20.0f;
            D_8010B1C4_treadmill_grill[i] = -D_8010B1B4_treadmill_grill[i] / 20.0f;
        }
        D_8010B1D8_treadmill_grill = 20;
        D_8010B1D4_treadmill_grill = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010A754_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010A9AC_treadmill_grill);

s32 func_8010AA2C_treadmill_grill(f32 x, f32 z) {
    s32 lane = -1;

    if ((x <= 550.0f) & (x >= -550.0f)) {
        if ((z <= 150.0f) & (z > -150.0f)) {
            lane = 0;
        } else if ((z <= -150.0f) & (z > -450.0f)) {
            lane = 1;
        } else if ((z <= -450.0f) & (z > -750.0f)) {
            lane = 2;
        } else {
            lane = 3;
        }
    }
    return lane;
}

s32 func_8010AB9C_treadmill_grill(f32 z) {
    if (z <= 150.0f & z > -150.0f) {
        return 0;
    }
    if (z <= -150.0f & z > -450.0f) {
        return 1;
    }
    if (z <= -450.0f & z > -750.0f) {
        return 2;
    }
    return 3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010ACBC_treadmill_grill);

void func_8010AE6C_treadmill_grill(omObjData *obj) {
    TreadmillHmfView *hmf;
    TreadmillVertGroup *group;
    TreadmillVert *vert;
    f32 scale;
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < 4; i++) {
        hmf = (TreadmillHmfView *)HmfModelData[obj->model[i]].hmf;
        scale = D_8010AF8C_treadmill_grill[i] / D_8010AF9C_treadmill_grill[i];
        for (j = 0; j < hmf->groupCount; j++) {
            group = &hmf->groups[j];
            for (k = 0; k < group->count; k++) {
                vert = &hmf->verts[group->vert[k]];
                vert->y = vert->y * scale;
            }
        }
    }
}

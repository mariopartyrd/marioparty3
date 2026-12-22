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
    /* 0x00 */ s16 x;
    /* 0x02 */ char unk02[6];
    /* 0x08 */ s16 y;
    /* 0x0A */ char unk0A[6];
} TreadmillVert; // sizeof 0x10
typedef struct TreadmillVertGroup {
    /* 0x00 */ u8 count;
    /* 0x01 */ char unk01;
    /* 0x02 */ s8 kind;
    /* 0x03 */ char unk03;
    /* 0x04 */ s16 vert[10];
} TreadmillVertGroup; // sizeof 0x18
typedef struct TreadmillHmfView {
    /* 0x00 */ char unk00[0x1A];
    /* 0x1A */ s16 groupCount;
    /* 0x1C */ char unk1C[0x24];
    /* 0x40 */ TreadmillVert *verts;
    /* 0x44 */ TreadmillVert *drawVerts[3];
    /* 0x50 */ char unk50[0x60];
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
extern u8 D_800D2008_main;
extern f32 D_8010B064_treadmill_grill[];
extern s32 D_8010B098_treadmill_grill[];
void func_80109108_treadmill_grill(omObjData *obj);
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC598_minigame[];
extern D_80111B50_vine_with_me_Struct D_8010B03C_treadmill_grill;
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

typedef struct TGPlayerWork {
    /* 0x00 */ char pad00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char pad44[4];
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char pad4C[4];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char pad52[1];
    /* 0x53 */ s8 unk53;
    /* 0x54 */ char pad54[3];
    /* 0x57 */ s8 unk57;
    /* 0x58 */ char pad58[1];
    /* 0x59 */ s8 unk59;
    /* 0x5A */ char pad5A[6];
    /* 0x60 */ f32 unk60;
} TGPlayerWork;

typedef struct TGStageWork {
    /* 0x00 */ char pad00[0x14];
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char pad18[0x88];
    /* 0xA0 */ f32 unkA0;
    /* 0xA4 */ f32 unkA4;
    /* 0xA8 */ f32 unkA8;
    /* 0xAC */ f32 unkAC;
} TGStageWork;
extern u8 D_8010AF84_treadmill_grill[];
extern Vec D_8010B000_treadmill_grill[];
extern s32 D_8010B030_treadmill_grill[];
extern f32 D_8010B0E8_treadmill_grill[];
extern s32 D_8010B0F8_treadmill_grill[];
extern s32 D_8010B108_treadmill_grill[];
extern s32 D_8010B118_treadmill_grill[];
extern s32 D_8010B2E0_treadmill_grill[][2];
extern s32 D_8010B300_treadmill_grill;
extern s32 D_8010B304_treadmill_grill;
extern s32 D_8010B308_treadmill_grill;
extern s32 D_8010B30C_treadmill_grill;
s32 func_8010AA2C_treadmill_grill(f32, f32);
f32 func_800E2ED4_minigame(f32 ax, f32 az, f32 bx, f32 bz);
void func_800202FC_main(Vec *);

typedef struct TreadmillPoseWork {
    /* 0x00 */ char pad00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ char pad38[4];
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char pad4C[4];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ s8 unk52;
    /* 0x53 */ char pad53[1];
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char pad55[1];
    /* 0x56 */ u16 index;
    /* 0x58 */ char pad58[0x1C];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char pad80[4];
    /* 0x84 */ s32 unk84[9];
    /* 0xA8 */ char padA8[4];
} TreadmillPoseWork; // sizeof 0xAC

typedef struct TreadmillCameraWork {
    /* 0x00 */ char pad00[3];
    /* 0x03 */ s8 unk03;
    /* 0x04 */ s8 unk04;
    /* 0x05 */ char pad05[0xAF];
} TreadmillCameraWork; // sizeof 0xB4

extern f32 D_800D51FC_main;
extern f32 D_800D5410_main;
extern u8 D_800D6A90_main;
extern s16 D_800EB934_minigame;
extern f32 D_800EB744_minigame;
extern s32 D_8010AF80_treadmill_grill;
extern s32 D_8010B178_treadmill_grill;
extern f32 D_8010B25C_treadmill_grill;
extern f32 D_8010B260_treadmill_grill;
extern s16 D_8010B310_treadmill_grill[];
extern Vec D_8010B330_treadmill_grill[];
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80045ED0_main(s32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E139C_minigame(omObjData *, f32, f32, f32, f32, f32);
void func_800E13CC_minigame(omObjData *, f32, f32, f32, f32, f32, f32);
void func_800E147C_minigame(omObjData *);
void func_800E149C_minigame(omObjData *, s32, s32);
s32 func_800E5798_minigame(omObjData *, u16);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s32);
void func_801062DC_treadmill_grill(omObjData *);
void func_80108FCC_treadmill_grill(omObjData *);
void func_8010AE6C_treadmill_grill(omObjData *);

void *HuMemAllocTag(s32 size, s16 tag);

extern f32 D_8010AF88_treadmill_grill;
extern f32 D_8010B1A4_treadmill_grill[];
void func_8001E65C_main(s16, f32, f32, s32, s32);
void func_8010A548_treadmill_grill(void);
void func_8010A6A4_treadmill_grill(void);
void func_8010A754_treadmill_grill(omObjData *);
void func_8010A9AC_treadmill_grill(omObjData *);
void func_8010ACBC_treadmill_grill(omObjData *);
void func_8010980C_treadmill_grill(omObjData *);

s32 func_8010AB9C_treadmill_grill(f32);
typedef struct TreadmillMotion {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x20];
    /* 0x38 */ f32 unk38;
} TreadmillMotion;
extern f32 D_8010B220_treadmill_grill;
TreadmillMotion *func_8001D33C_main(s16, char *);
void func_80088910_main(f32 *, f32, f32, f32);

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
    func_800E5EA0_minigame(&D_8010B03C_treadmill_grill);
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

void func_80106034_treadmill_grill(omObjData *obj) {
    omObjData *part;
    f32 scale;
    s32 i;

    if (WipeStatGet() == 0) {
        func_80109108_treadmill_grill(obj);
        for (i = 0; i < (u16)D_800EC1B8_minigame; i++) {
            part = D_800EBE70_minigame[i];
            part->trans.x = D_8010B378_treadmill_grill[i].x;
            part->trans.y = D_8010B378_treadmill_grill[i].y;
            part->trans.z = D_8010B378_treadmill_grill[i].z;
            part->rot.y = atan2df(-part->trans.x, -part->trans.z);
            scale = D_8010B064_treadmill_grill[i] += 0.125f;
            if (scale > 2.3f) {
                scale = 2.3f;
            }
            if (scale < 0.0f) {
                scale = 0.0f;
            }
            part->scale.x = part->scale.y = part->scale.z = scale;
            if (scale > 1.0f && D_8010B098_treadmill_grill[i] == 0) {
                HuAudFXPlay(0x39F);
                D_8010B098_treadmill_grill[i]++;
            }
        }
    }
}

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

void func_801062DC_treadmill_grill(omObjData *obj) {
    s32 winner = 0;
    s32 alive;
    s32 i;
    omObjData *player;
    TGPlayerWork *work;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    alive = 0;
    for (i = 0; i < D_800EC280_minigame; i++) {
        if (D_8010AF84_treadmill_grill[i] == 0) {
            alive++;
            winner = i;
        }
    }
    switch (func_800E6F40_minigame()) {
        case 0:
            if (func_800E6E9C_minigame() == 10) {
                HuAudSeqPlay(0);
            }
            break;
        case 2:
            if (alive < 2) {
                func_800E6F0C_minigame(3);
            }
            break;
        case 3:
            if (alive != 1) {
                D_8010B03C_treadmill_grill.unk06 = 4;
            } else {
                D_8010B03C_treadmill_grill.unk18 = winner;
                D_8010B03C_treadmill_grill.unk06 = 0;
            }
            break;
        case 4:
            if (D_800EB934_minigame == 1) {
                if ((u8)D_8010B03C_treadmill_grill.unk06 == 4) {
                    for (i = 0; i < 4; i++) {
                        player = D_800EC598_minigame[i];
                        if (D_8010AF84_treadmill_grill[i] == 0) {
                            func_800E5798_minigame(player, 0xE);
                        }
                    }
                } else {
                    player = D_800EC598_minigame[winner];
                    func_800E5798_minigame(player, 0xD);
                    work = player->data;
                    GwPlayer[work->unk59].bonusCoin += 10;
                    func_80045ED0_main(D_800A178C_main[GwPlayer[work->unk59].chr][0] | 0x2F);
                }
            }
            break;
        case 5:
            WipeCreateOut(0, 0x14);
            obj->func = func_80106008_treadmill_grill;
            break;
    }
    for (i = 0; i < D_800EC280_minigame; i++) {
        ((TGPlayerWork *)D_800EC598_minigame[i]->data)->unk60 = CRot.y;
    }
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 0x14);
        HuAudSeqFadeOut(0x1E);
        func_8004AB0C_main(0x1E);
        obj->func = func_80106008_treadmill_grill;
    }
    Center.y = 150.0f;
    Center.z = -350.0f;
}

void func_801065DC_treadmill_grill(omObjData *obj) {
    TreadmillCameraWork *work;

    obj->model[0] = func_8000B0A0_main(0x360005, 0xA9);
    obj->trans.x = 100.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -1200.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(sizeof(TreadmillCameraWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(TreadmillCameraWork));
    obj->func = func_801062DC_treadmill_grill;
    work->unk03 = 1;
    CZoom = 3736.0f;
    CRot.x = 319.0f;
    CRot.y = 0.0f;
    Center.x = 0.0f;
    Center.y = 50.0f;
    Center.z = -350.0f;
    func_800E147C_minigame(obj);
    func_800E139C_minigame(obj, 0.0f, -1500.0f, -1500.0f, 1500.0f, 1500.0f);
    func_800E1304_minigame(obj, 0.2f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 25.0f);
    work->unk04 = 0;
    func_8001C2FC_main(obj->model[0], 0x20000, 0x20000);
    func_8001C448_main(obj->model[0]);
    func_8001C954_main(obj->model[0]);
    omSetStatBit(obj, 0xA0);
}

extern s32 D_8010AF80_treadmill_grill;
extern s16 D_8010B310_treadmill_grill[];
extern char D_8010B288_treadmill_grill[];
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E13CC_minigame(omObjData *, f32, f32, f32, f32, f32, f32);
void func_800E147C_minigame(omObjData *);
void func_800E17F4_minigame(omObjData *, f32, f32, f32);
void func_80109FA8_treadmill_grill(omObjData *);
void func_8010AE6C_treadmill_grill(omObjData *);

typedef struct TreadmillStageWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} TreadmillStageWork; // sizeof 0xB4

void func_801067A8_treadmill_grill(omObjData *obj) {
    TreadmillStageWork *work;

    D_800D51FC_main = 1.0f;
    D_800D5410_main = 1.0f;
    obj->model[0] = func_8000B0A0_main(0x360000, 0xAA9);
    obj->model[1] = func_8000B0A0_main(0x360001, 0xAA9);
    obj->model[2] = func_8000B0A0_main(0x360000, 0xAA9);
    obj->model[3] = func_8000B0A0_main(0x360001, 0xAA9);
    obj->model[4] = func_8000B0A0_main(0x360002, 0xA99);
    obj->model[5] = func_8000B0A0_main(0x360003, 0xA99);
    obj->model[6] = func_8000B0A0_main(0x360003, 0xA99);
    obj->model[7] = func_8000B0A0_main(0x360004, 0xA99);
    obj->model[8] = func_8000B0A0_main(0x360004, 0xA99);
    D_800D51FC_main = 1.0f;
    D_800D5410_main = 1.0f;
    obj->model[9] = func_8000B0A0_main(0x360006, 0x299);
    obj->model[10] = D_8010B310_treadmill_grill[D_8010AF80_treadmill_grill++];
    obj->model[11] = D_8010B310_treadmill_grill[D_8010AF80_treadmill_grill++];
    obj->model[12] = D_8010B310_treadmill_grill[D_8010AF80_treadmill_grill++];
    func_8001C2FC_main(obj->model[10], 0x70000000, 0);
    func_8001C2FC_main(obj->model[11], 0x70000000, 0);
    func_8001C2FC_main(obj->model[12], 0x70000000, 0);
    func_8002FD8C_main(obj->model[10], HmfModelData[obj->model[10]].unk02, D_8010B288_treadmill_grill, 0x4C, 0x46);
    func_8002FD8C_main(obj->model[11], HmfModelData[obj->model[11]].unk02, D_8010B288_treadmill_grill, 0x4C, 0x46);
    func_8002FD8C_main(obj->model[12], HmfModelData[obj->model[12]].unk02, D_8010B288_treadmill_grill, 0x4C, 0x46);
    obj->model[13] = func_8000B0A0_main(0x360007, 0xAC9);
    obj->model[14] = Hu3DModelLink(obj->model[13]);
    obj->model[15] = Hu3DModelLink(obj->model[13]);
    func_8001C2FC_main(obj->model[13], 0x80000000, 0x80000000);
    func_8001C2FC_main(obj->model[14], 0x80000000, 0x80000000);
    func_8001C2FC_main(obj->model[15], 0x80000000, 0x80000000);
    func_8001C448_main(obj->model[13]);
    func_8001C448_main(obj->model[14]);
    func_8001C448_main(obj->model[15]);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->rot.y = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = obj->data = HuMemAllocTag(sizeof(TreadmillStageWork), 0x7918);
    memset(work, 0, sizeof(TreadmillStageWork));
    obj->func = func_80109FA8_treadmill_grill;
    work->unk03 = 1;
    func_800E13CC_minigame(obj, 250.0f, 250.0f, -550.0f, -1050.0f, 550.0f, 150.0f);
    func_8001C2FC_main(obj->model[0], 0x20000, 0x20000);
    func_8001C448_main(obj->model[0]);
    func_8001C954_main(obj->model[0]);
    func_8001C2FC_main(obj->model[1], 0x20000, 0x20000);
    func_8001C448_main(obj->model[1]);
    func_8001C954_main(obj->model[1]);
    func_8001C2FC_main(obj->model[2], 0x20000, 0x20000);
    func_8001C448_main(obj->model[2]);
    func_8001C954_main(obj->model[2]);
    func_8001C2FC_main(obj->model[3], 0x20000, 0x20000);
    func_8001C448_main(obj->model[3]);
    func_8001C954_main(obj->model[3]);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, -300.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, -600.0f);
    Hu3DModelPosSet(obj->model[3], 0.0f, 0.0f, -900.0f);
    func_800E147C_minigame(obj);
    func_800E1304_minigame(obj, 0.3f);
    func_800E131C_minigame(obj, 15.0f);
    func_800E17F4_minigame(obj, 1.0f, 1.0f, 1.0f);
    work->unk04 = 1;
    Hu3DModelPosSet(obj->model[4], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[5], 480.0f, 150.0f, 165.0f);
    Hu3DModelPosSet(obj->model[6], -480.0f, 150.0f, 165.0f);
    Hu3DModelPosSet(obj->model[7], 430.0f, 220.0f, 155.0f);
    Hu3DModelPosSet(obj->model[8], -430.0f, 220.0f, 155.0f);
    Hu3DModelPosSet(obj->model[9], 0.0f, 0.0f, -450.0f);
    Hu3DModelScaleSet(obj->model[9], 1.1f, 1.0f, 0.8f);
    omSetStatBit(obj, 0xA0);
    func_8010AE6C_treadmill_grill(obj);
}

extern f32 D_800D51FC_main;
extern f32 D_800D5410_main;
extern s16 D_8010B0D4_treadmill_grill;
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E3568_minigame(void *, s32, void *);
void func_80107238_treadmill_grill(omObjData *obj);
void func_80107454_treadmill_grill(omObjData *obj, f32 *x, f32 *y, f32 *z);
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

void func_80107238_treadmill_grill(omObjData *obj) {
    TGPlayerWork *work = obj->data;
    s32 player = work->unk59;
    s32 hit = 0;
    s32 lost;
    s32 i;
    f32 dx;
    f32 dy;
    f32 dz;

    if (D_8010AF84_treadmill_grill[player] == 0) {
        for (i = 0; i < 3; i++) {
            dx = obj->trans.x - D_8010B000_treadmill_grill[i].x;
            dy = obj->trans.y - D_8010B000_treadmill_grill[i].y;
            dz = obj->trans.z - D_8010B000_treadmill_grill[i].z;
            if (HuSqrtf(dx * dx + dy * dy + dz * dz) < work->unk48 + 40.0f) {
                hit = 1;
                break;
            }
        }
        lost = work->unk53 == 0;
        lost |= hit;
        if (lost) {
            D_8010AF84_treadmill_grill[player] = 1;
            func_800E5798_minigame(obj, 0x26);
            work->unk50 |= 0x400;
            work->unk38 = -D_800EB744_minigame;
            func_8001C258_main(obj->model[1], 4, 4);
            func_8004AC98_main(0x39D, work->unk59);
            func_8004ACE0_main(0x286, work->unk59);
            omVibrate(work->unk59, 2, 2, 0x14);
        }
    }
    if (GwPlayer[work->unk59].stat & 1) {
        D_800D5558_main[work->unk57] = D_8010B304_treadmill_grill;
        D_800CDA7C_main[work->unk57] = D_8010B300_treadmill_grill;
        D_800CBB6E_main[work->unk57] = D_8010B308_treadmill_grill;
        D_800D20A1_main[work->unk57] = D_8010B30C_treadmill_grill;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", D_8010B288_treadmill_grill);

extern f32 D_800EB744_minigame;
extern f32 D_800EB748_minigame;
extern f32 D_800EB774_minigame;
extern s32 D_8010B0D8_treadmill_grill[];
void func_80108C64_treadmill_grill(omObjData *obj, f32 x, f32 y, f32 z);

void func_80107454_treadmill_grill(omObjData *obj, f32 *x, f32 *y, f32 *z) {
    TGPlayerWork *work = obj->data;
    omObjData *stage = D_800EC1C0_minigame[1];
    TGStageWork *sw;
    f32 speed;
    s32 se;
    f32 sq;

    if (HuSqrtf(*x * *x + *z * *z) > 2000.0f) {
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[10], 4, 4);
        func_8001C258_main(obj->model[11], 4, 4);
        func_8001C258_main(obj->model[12], 4, 4);
        func_8001C258_main(obj->model[13], 4, 4);
        return;
    }
    sw = stage->data;
    work->unk3C = atan2df(*x - stage->trans.x, *z - stage->trans.z);
    work->unk40 = 25.0f;
    speed = work->unk38;
    if (speed > D_800EB774_minigame) {
        speed = D_800EB774_minigame;
    }
    sq = speed * speed;
    *y += work->unk38 >= 0.0f ? sq * -35.0f : sq * 35.0f;
    if (*x > sw->unkA0 && *x < sw->unkA8 && *z > sw->unkA4 && *z < sw->unkA8) {
        if (*y <= sw->unk14) {
            work->unk38 = -D_800EB744_minigame;
            *y = sw->unk14;
            switch (D_8010B0D8_treadmill_grill[work->unk59]) {
                case 0:
                    se = 0x39E;
                    break;
                case 1:
                    se = 0x3A0;
                    break;
                case 2:
                    se = 0x3A1;
                    break;
                case 3:
                    se = 0x3A2;
                    break;
                case 4:
                default:
                    se = 0x3A3;
                    break;
            }
            func_8004AC98_main(se, work->unk59);
            D_8010B0D8_treadmill_grill[work->unk59]++;
        }
    } else if (*y <= 0.0f) {
        work->unk38 = -D_800EB744_minigame;
        *y = 0.0f;
        switch (D_8010B0D8_treadmill_grill[work->unk59]) {
            case 0:
                se = 0x39E;
                break;
            case 1:
                se = 0x3A0;
                break;
            case 2:
                se = 0x3A1;
                break;
            case 3:
                se = 0x3A2;
                break;
            case 4:
            default:
                se = 0x3A3;
                break;
        }
        func_8004AC98_main(se, work->unk59);
        D_8010B0D8_treadmill_grill[work->unk59]++;
    }
    work->unk38 += D_800EB748_minigame * 0.6f;
    func_80108C64_treadmill_grill(obj, *x, *y, *z);
}

void func_80107798_treadmill_grill(omObjData *obj) {
    Vec v;
    s32 diff;
    TGPlayerWork *work;
    omObjData *stage;
    TGStageWork *sw;
    omObjData *other;
    s32 player;
    s32 pad;
    s32 i;
    s32 j;
    s32 dir;
    s32 bestIdx;
    f32 margin;
    f32 x;
    f32 z;
    f32 f;
    f32 rot;
    f32 maxX;
    f32 minZ;
    f32 maxZ;
    f32 dy;
    f32 dx;
    f32 dz;
    f32 best;
    f32 ang2;
    f32 bestAng;
    f32 dist2;

    work = obj->data;
    player = work->unk59;
    pad = work->unk57;
    if (func_800E6E8C_minigame() == 3) {
        work->unk3C = work->unk3C * 0.8f;
    }
    if (GwPlayer[work->unk59].stat & 1) {
        D_8010B304_treadmill_grill = D_800D5558_main[pad];
        D_8010B300_treadmill_grill = D_800CDA7C_main[pad] & 0xFFFF;
        D_8010B308_treadmill_grill = D_800CBB6E_main[pad];
        D_8010B30C_treadmill_grill = D_800D20A1_main[pad];
        D_800D20A1_main[pad] = 0;
        D_800CBB6E_main[pad] = 0;
        D_800D5558_main[pad] = 0;
        D_800CDA7C_main[pad] = 0;
        if (D_8010AF84_treadmill_grill[player] != 1) {
            stage = D_800EC1C0_minigame[1];
            sw = stage->data;
            diff = GwPlayer[work->unk59].cpu_difficulty;
            func_8010AA2C_treadmill_grill(obj->trans.x, obj->trans.z);
            D_800D20A1_main[pad] = 0;
            D_800CBB6E_main[pad] = 0;
            D_800D5558_main[pad] = 0;
            margin = D_8010AF8C_treadmill_grill[0] / 3.0f;
            if (D_8010B0F8_treadmill_grill[player] == 0x20 && work->unk38 != 1000.0f) {
                D_800CBB6E_main[pad] = D_8010B2E0_treadmill_grill[player][0];
                D_800D20A1_main[pad] = D_8010B2E0_treadmill_grill[player][1];
                D_800CDA7C_main[pad] |= 0x8000;
                for (i = 0; i < 4; i++) {
                    if (D_8010AF84_treadmill_grill[i] != 1)
                        if (i != player) {
                            other = D_800EC598_minigame[i];
                            x = other->trans.x - obj->trans.x;
                            z = other->trans.z - obj->trans.z;
                            if (HuSqrtf(x * x + z * z) < 2.0f * work->unk48) {
                                D_800D5558_main[pad] |= 0x2000;
                            }
                        }
                }
            } else {
                D_8010B118_treadmill_grill[player]++;
                x = obj->trans.x;
                z = obj->trans.z;
                if (D_8010B0F8_treadmill_grill[player] == 4) {
                    f = stage->trans.x + sw->unkA0 + margin;
                    maxX = stage->trans.x + sw->unkA8 - margin;
                    minZ = stage->trans.z + sw->unkA4 + 200.0f;
                    maxZ = stage->trans.z + sw->unkAC - 200.0f;
                } else if (D_8010B0F8_treadmill_grill[player] == 8) {
                    f = stage->trans.x + sw->unkA0 + margin;
                    maxX = stage->trans.x + sw->unkA8 - margin;
                    minZ = stage->trans.z + sw->unkA4 + 300.0f;
                    maxZ = stage->trans.z + sw->unkAC - 300.0;
                } else {
                    f = stage->trans.x + sw->unkA0 + 200.0f;
                    maxX = stage->trans.x + sw->unkA8 - 200.0f;
                    minZ = stage->trans.z + sw->unkA4 + 200.0f;
                    maxZ = stage->trans.z + sw->unkAC - 200.0f;
                }
                dir = 0;
                if (x < f) {
                    D_800CBB6E_main[pad] = D_8010B0E8_treadmill_grill[diff] * 60.0f;
                    dir = 4;
                    D_8010B2E0_treadmill_grill[player][0] = D_800CBB6E_main[pad];
                } else if (maxX < x) {
                    D_800CBB6E_main[pad] = D_8010B0E8_treadmill_grill[diff] * -60.0f;
                    dir = 4;
                    D_8010B2E0_treadmill_grill[player][0] = D_800CBB6E_main[pad];
                }
                if (z < minZ) {
                    D_800D20A1_main[pad] = D_8010B0E8_treadmill_grill[diff] * -60.0f;
                    dir = 8;
                    D_8010B2E0_treadmill_grill[player][1] = D_800D20A1_main[pad];
                } else if (maxZ < z) {
                    D_800D20A1_main[pad] = D_8010B0E8_treadmill_grill[diff] * 60.0f;
                    dir = 8;
                    D_8010B2E0_treadmill_grill[player][1] = D_800D20A1_main[pad];
                }
                if (dir != 0) {
                    D_8010B0F8_treadmill_grill[player] = dir;
                    if (D_8010B118_treadmill_grill[player] > 60) {
                        f = D_8010B108_treadmill_grill[diff] / 4.0f;
                        if ((f32)(rand8() & 0xFF) <= f) {
                            D_800D5558_main[pad] |= 0x8000;
                            D_8010B0F8_treadmill_grill[player] = 0x20;
                            D_8010B118_treadmill_grill[player] = 0;
                        }
                    }
                } else {
                    best = 2000.0f;
                    bestIdx = -1;
                    for (i = 0; i < 3; i++) {
                        if (D_8010B030_treadmill_grill[i] == 0) {
                            x = obj->trans.x - D_8010B000_treadmill_grill[i].x;
                            dy = obj->trans.y - D_8010B000_treadmill_grill[i].y;
                            z = obj->trans.z - D_8010B000_treadmill_grill[i].z;
                            dy = HuSqrtf(x * x + dy * dy + z * z);
                            if (dy < best) {
                                best = dy;
                                bestIdx = i;
                            }
                        }
                    }
                    if (best < work->unk48 + 40.0f + 200.0f) {
                        bestAng = -1.0f;
                        ang2 = -1.0f;
                        best = 10.0f;
                        dist2 = 10.0f;
                        for (f = 0.0f; f < 360.0f; f += 60.0f) {
                            x = sindf(f) * (work->unk48 + 40.0f + 200.0f) + obj->trans.x;
                            z = cosdf(f) * (work->unk48 + 40.0f + 200.0f) + obj->trans.z;
                            if (func_8010AA2C_treadmill_grill(x, z) != -1) {
                                for (j = 0; j < 3; j++) {
                                    dx = x - D_8010B000_treadmill_grill[j].x;
                                    dz = z - D_8010B000_treadmill_grill[j].z;
                                    dy = HuSqrtf(dx * dx + dz * dz);
                                    if (dy < work->unk48 + 40.0f + 200.0f) {
                                        ang2 = -1.0f;
                                        dist2 = 10.0f;
                                        break;
                                    }
                                    if (dist2 < dy) {
                                        dist2 = dy;
                                        ang2 = f;
                                    }
                                }
                                if (best < dist2) {
                                    best = dist2;
                                    bestAng = ang2;
                                }
                            }
                        }
                        if (bestAng > 0.0f) {
                            v.x = sindf(bestAng);
                            v.z = cosdf(bestAng);
                        } else {
                            v.x = obj->trans.x - D_8010B000_treadmill_grill[bestIdx].x;
                            v.y = obj->trans.y - D_8010B000_treadmill_grill[bestIdx].y;
                            v.z = obj->trans.z - D_8010B000_treadmill_grill[bestIdx].z;
                            func_800202FC_main(&v);
                        }
                        D_800CBB6E_main[pad] = v.x * 60.0f * D_8010B0E8_treadmill_grill[diff];
                        D_800D20A1_main[pad] = -v.z * 60.0f * D_8010B0E8_treadmill_grill[diff];
                        D_8010B0F8_treadmill_grill[player] = 2;
                    } else {
                        bestIdx = -1;
                        best = 2000.0f;
                        if (D_8010B108_treadmill_grill[diff] >= (rand8() & 0xFF)) {
                            for (i = 0; i < 4; i++) {
                                if (D_8010AF84_treadmill_grill[i] != 1)
                                    if (i != player) {
                                        other = D_800EC598_minigame[i];
                                        x = obj->trans.x - other->trans.x;
                                        dy = obj->trans.y - other->trans.y;
                                        z = obj->trans.z - other->trans.z;
                                        dy = HuSqrtf(x * x + dy * dy + z * z);
                                        if (dy < best) {
                                            best = dy;
                                            bestIdx = i;
                                        }
                                        if (dy < 2.0f * work->unk48 + 80.0f) {
                                            rot = work->unk3C;
                                            if (func_800E2ED4_minigame(x, z, sindf(rot), cosdf(rot)) < -0.8f) {
                                                D_800D5558_main[pad] = 0x4000;
                                                D_8010B0F8_treadmill_grill[player] = 0x10;
                                                break;
                                            }
                                        }
                                    }
                            }
                            if (bestIdx != -1 && D_800D5558_main[pad] == 0) {
                                other = D_800EC598_minigame[bestIdx];
                                v.x = obj->trans.x - other->trans.x;
                                v.y = 0.0f;
                                v.z = obj->trans.z - other->trans.z;
                                func_800202FC_main(&v);
                                D_800CBB6E_main[pad] = -v.x * 60.0f * D_8010B0E8_treadmill_grill[diff];
                                D_800D20A1_main[pad] = v.z * 60.0f * D_8010B0E8_treadmill_grill[diff];
                                D_8010B0F8_treadmill_grill[player] = 0x10;
                            }
                        }
                        switch (D_8010B0F8_treadmill_grill[player]) {
                            case 4:
                            case 8:
                                if (D_8010B118_treadmill_grill[player] > 60) {
                                    f = D_8010B108_treadmill_grill[diff] / 4.0f;
                                    if ((f32)(rand8() & 0xFF) <= f) {
                                        D_800D5558_main[pad] |= 0x8000;
                                        D_8010B0F8_treadmill_grill[player] = 0x20;
                                        D_8010B118_treadmill_grill[player] = 0;
                                    }
                                }
                                D_8010B118_treadmill_grill[player]++;
                                break;
                            default:
                                D_8010B2E0_treadmill_grill[player][0] = 0;
                                D_8010B2E0_treadmill_grill[player][1] = 0;
                                D_8010B118_treadmill_grill[player]++;
                                break;
                        }
                    }
                }
            }
        }
    }
}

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

void func_801089E0_treadmill_grill(void) {
    u8 *data;
    u16 anim;
    s32 i;
    s16 model;

    D_800D51FC_main = 1.0f;
    D_800D5410_main = 1.0f;
    data = DataRead(0xA008A);
    D_8010B310_treadmill_grill[0] = Hu3DModelCreate(data, 0xAC1);
    anim = HmfAnimRead(HmfModelData[D_8010B310_treadmill_grill[0]].hmf, 0xA008C, "c201n_00_DEF");
    func_8001C448_main(D_8010B310_treadmill_grill[0]);
    func_8001C514_main(D_8010B310_treadmill_grill[0]);
    for (i = 1; i < 3; i++) {
        s32 id = ((s32(*)(void *, u32))Hu3DModelCreate)(data, 0xAC1);

        model = id;
        func_80032694_main(HmfModelData[(s16)id].hmf, anim, 0, "c201n_00_DEF");
        func_8001C448_main(id);
        func_8001C514_main(id);
        D_8010B310_treadmill_grill[i] = model;
    }
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA008A);
    D_8010B310_treadmill_grill[i] = Hu3DModelCreate(data, 0xAC1);
    anim = HmfAnimRead(HmfModelData[D_8010B310_treadmill_grill[i]].hmf, 0xA008D, "c201n_00_DEF");
    func_8001C448_main(D_8010B310_treadmill_grill[i]);
    func_8001C514_main(D_8010B310_treadmill_grill[i]);
    for (i++; i < 16; i++) {
        s32 id = ((s32(*)(void *, u32))Hu3DModelCreate)(data, 0xAC1);

        model = id;
        func_80032694_main(HmfModelData[(s16)id].hmf, anim, 0, "c201n_00_DEF");
        func_8001C448_main(id);
        func_8001C514_main(id);
        D_8010B310_treadmill_grill[i] = model;
    }
    HuMemMemoryFreePerm(data);
    D_800D51FC_main = 1.0f;
    D_800D5410_main = 1.0f;
}

extern s32 D_8010B128_treadmill_grill[][4];
extern f32 D_8010B168_treadmill_grill[];

void func_80108C64_treadmill_grill(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 row;
    s32 i;
    f32 scale;

    row = ((TGPlayerWork *)obj->data)->unk59;
    for (i = 0; i < 4; i++) {
        if (D_8010B128_treadmill_grill[row][i] >= 0) {
            if (D_8010B128_treadmill_grill[row][i] == 0) {
                Hu3DModelPosSet(obj->model[i + 10], x, y + 30.0f, z);
                func_8001C258_main(obj->model[i + 10], 4, 0);
            }
            if (D_8010B128_treadmill_grill[row][i] < 8) {
                scale = D_8010B168_treadmill_grill[D_8010B128_treadmill_grill[row][i] / 2];
                Hu3DModelScaleSet(obj->model[i + 10], scale, scale, 1.0f);
            }
            if (D_8010B128_treadmill_grill[row][i] >= 8) {
                D_8010B128_treadmill_grill[row][i] = -1;
            }
        }
        D_8010B128_treadmill_grill[row][i]++;
    }
}

void func_80108DE0_treadmill_grill(omObjData *obj) {
    TreadmillPoseWork *work;
    s32 i;

    obj->data = HuMemAllocTag(sizeof(TreadmillPoseWork), 0x7918);
    memset(obj->data, 0, sizeof(TreadmillPoseWork));
    work = obj->data;
    obj->model[1] = 0;
    obj->model[0] = D_8010B310_treadmill_grill[D_8010AF80_treadmill_grill++];
    obj->func = func_80108FCC_treadmill_grill;
    work->unk44 = 0.3f;
    work->unk48 = 60.0f;
    work->unk34 = 150.0f;
    work->unk3C = 0.0f;
    work->unk78 = 0;
    work->unk52 = 3;
    work->unk7C = 0;
    work->unk50 = 0x20;
    work->unk40 = 0;
    work->unk74 = 0.8f;
    work->unk54 = 1;
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
    work->index = D_8010B178_treadmill_grill;
    func_800E149C_minigame(obj, 0, 2);
    func_800E149C_minigame(obj, 1, 2);
    obj->trans.x = sindf(D_8010B178_treadmill_grill * 36.0f) * 450.0f;
    obj->trans.y = 500.0f;
    obj->trans.z = cosdf(D_8010B178_treadmill_grill * 36.0f) * 450.0f + -512.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.0f;
    D_8010B178_treadmill_grill++;
}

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

void func_80109108_treadmill_grill(omObjData *obj) {
    Vec dir;
    s32 i;
    s32 n = 0;
    f32 step;
    f32 t;
    f32 dist;
    f32 width;

    width = 2.0f * (D_8010AF8C_treadmill_grill[0] + 600.0f) + 2000.0f;
    step = width / ((u16)D_800EC1B8_minigame - 1);
    D_8010B330_treadmill_grill[0].x = sindf(D_8010AFAC_treadmill_grill) * (step / 2.0f) + obj->trans.x + 0.0f;
    D_8010B330_treadmill_grill[0].y = 50.0f;
    D_8010B330_treadmill_grill[0].z = 350.0f;
    D_8010B330_treadmill_grill[1].x = D_8010AF8C_treadmill_grill[0] / 2.0f + obj->trans.x + 180.0f;
    D_8010B330_treadmill_grill[1].y = 50.0f;
    D_8010B330_treadmill_grill[1].z = 350.0f;
    D_8010B330_treadmill_grill[2].x = D_8010AF8C_treadmill_grill[0] / 2.0f + obj->trans.x + 180.0f;
    D_8010B330_treadmill_grill[2].y = 50.0f;
    D_8010B330_treadmill_grill[2].z = -1150.0f;
    D_8010B330_treadmill_grill[3].x = obj->trans.x - D_8010AF8C_treadmill_grill[0] / 2.0f - 180.0f;
    D_8010B330_treadmill_grill[3].y = 50.0f;
    D_8010B330_treadmill_grill[3].z = -1150.0f;
    D_8010B330_treadmill_grill[4].x = obj->trans.x - D_8010AF8C_treadmill_grill[0] / 2.0f - 180.0f;
    D_8010B330_treadmill_grill[4].y = 50.0f;
    D_8010B330_treadmill_grill[4].z = 350.0f;
    D_8010B330_treadmill_grill[5].x = D_8010B330_treadmill_grill[0].x;
    D_8010B330_treadmill_grill[5].y = 50.0f;
    D_8010B330_treadmill_grill[5].z = 350.0f;
    t = 0.0f;
    for (i = 0; i < 5; i++) {
        dir.x = D_8010B330_treadmill_grill[i + 1].x - D_8010B330_treadmill_grill[i].x;
        dir.y = D_8010B330_treadmill_grill[i + 1].y - D_8010B330_treadmill_grill[i].y;
        dir.z = D_8010B330_treadmill_grill[i + 1].z - D_8010B330_treadmill_grill[i].z;
        dist = HuSqrtf(dir.x * dir.x + dir.z * dir.z);
        func_800202FC_main(&dir);
        do {
            D_8010B378_treadmill_grill[n].x = t * dir.x + D_8010B330_treadmill_grill[i].x;
            D_8010B378_treadmill_grill[n].y = t * dir.y + D_8010B330_treadmill_grill[i].y;
            D_8010B378_treadmill_grill[n].z = t * dir.z + D_8010B330_treadmill_grill[i].z;
            t += step;
            n++;
        } while (t < dist);
        t -= dist;
    }
}

void func_801093E0_treadmill_grill(omObjData *obj, s32 lane) {
}

typedef struct TreadmillPos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
} TreadmillPos; // sizeof 8
extern TreadmillPos D_8010AFE0_treadmill_grill[];
extern f32 D_8010B1E0_treadmill_grill[];
extern f32 D_8010B1F0_treadmill_grill[];
extern f32 D_8010B200_treadmill_grill[];
extern s32 D_8010B210_treadmill_grill[];
f32 func_800202A8_main(f32);

f32 func_801093E8_treadmill_grill(s32 i, omObjData *obj) {
    f32 angle;
    f32 speed;

    if (D_8010AFE0_treadmill_grill[i].z < 0.0f && D_8010AFE0_treadmill_grill[i].z > -900.0f) {
        if (D_8010B210_treadmill_grill[i] == 0) {
            D_8010B1F0_treadmill_grill[i] = rand8() / 100.0f;
            D_8010B200_treadmill_grill[i] = rand8() / 100.0f + 1.0f;
            D_8010B210_treadmill_grill[i] = (rand8() >> 3) + 90;
        }
        if (D_8010B1F0_treadmill_grill[i] > 0.0f) {
            D_8010B1F0_treadmill_grill[i] -= 0.05f;
        }
        D_8010B210_treadmill_grill[i]--;
    } else {
        if (D_8010AFE0_treadmill_grill[i].z >= 0.0f) {
            if (D_8010B1E0_treadmill_grill[i] > 210.0f) {
                D_8010B1F0_treadmill_grill[i] = -2.0f;
                D_8010B200_treadmill_grill[i] -= 0.2f;
                if (D_8010B200_treadmill_grill[i] < 0.0f) {
                    D_8010B200_treadmill_grill[i] = 0.0f;
                }
            } else if (D_8010B1E0_treadmill_grill[i] < 150.0f) {
                D_8010B1F0_treadmill_grill[i] = 2.0f;
                D_8010B200_treadmill_grill[i] -= 0.2f;
                if (D_8010B200_treadmill_grill[i] < 0.0f) {
                    D_8010B200_treadmill_grill[i] = 0.0f;
                }
            } else {
                D_8010B1F0_treadmill_grill[i] = 0.0f;
                D_8010B200_treadmill_grill[i] = 2.0f;
            }
        } else if (D_8010AFE0_treadmill_grill[i].z <= -900.0f) {
            if (D_8010B1E0_treadmill_grill[i] < 330.0f && D_8010B1E0_treadmill_grill[i] > 180.0f) {
                D_8010B1F0_treadmill_grill[i] = 2.0f;
                D_8010B200_treadmill_grill[i] -= 0.2f;
                if (D_8010B200_treadmill_grill[i] < 0.0f) {
                    D_8010B200_treadmill_grill[i] = 0.0f;
                }
            } else if (D_8010B1E0_treadmill_grill[i] > 30.0f && D_8010B1E0_treadmill_grill[i] < 180.0f) {
                D_8010B1F0_treadmill_grill[i] = -2.0f;
                D_8010B200_treadmill_grill[i] -= 0.2f;
                if (D_8010B200_treadmill_grill[i] < 0.0f) {
                    D_8010B200_treadmill_grill[i] = 0.0f;
                }
            } else {
                D_8010B1F0_treadmill_grill[i] = 0.0f;
                D_8010B200_treadmill_grill[i] = 2.0f;
            }
        }
    }
    D_8010B1E0_treadmill_grill[i] += D_8010B1F0_treadmill_grill[i];
    D_8010B1E0_treadmill_grill[i] = func_800202A8_main(D_8010B1E0_treadmill_grill[i]);
    angle = D_8010B1E0_treadmill_grill[i];
    speed = D_8010B200_treadmill_grill[i];
    D_8010AFE0_treadmill_grill[i].x += sindf(angle) * speed;
    D_8010AFE0_treadmill_grill[i].z += cosdf(angle) * speed;
    return angle;
}

void func_8010980C_treadmill_grill(omObjData *obj) {
    TreadmillMotion *motion;
    f32 angle;
    f32 length;
    f32 x;
    f32 y;
    f32 rot;
    f32 scale;
    s32 model;
    s32 i;

    if (func_800E6E8C_minigame() == 2 && func_800E6E9C_minigame() < 150) {
        return;
    }
    for (i = 0; i < 3; i++) {
        angle = func_801093E8_treadmill_grill(i, obj);
        length = D_8010AF8C_treadmill_grill[i] + 100.0f + 200.0f + 200.0f;
        D_8010AFE0_treadmill_grill[i].x -=
            D_8010B1B4_treadmill_grill[func_8010AB9C_treadmill_grill(D_8010AFE0_treadmill_grill[i].z)] * 3.125f;
        if (D_8010AFE0_treadmill_grill[i].x > length) {
            D_8010AFE0_treadmill_grill[i].x -= length;
        }
        if (D_8010AFE0_treadmill_grill[i].x < 0.0f) {
            D_8010AFE0_treadmill_grill[i].x = length + D_8010AFE0_treadmill_grill[i].x;
        }
        if (D_8010AFE0_treadmill_grill[i].x < 100.0f) {
            y = 0.0f;
            x = 0.0f;
            rot = 0.0f;
            scale = 1.0f;
            D_8010B030_treadmill_grill[i] = 1;
        } else if (D_8010AFE0_treadmill_grill[i].x <= 200.0f) {
            y = D_8010AFE0_treadmill_grill[i].x;
            x = -(D_8010AF8C_treadmill_grill[i] + 100.0f) / 2.0f;
            rot = 90.0f;
            scale = (y - 100.0f) / 100.0f;
            D_8010B030_treadmill_grill[i] = 1;
        } else if (D_8010AFE0_treadmill_grill[i].x <= 250.0f) {
            rot = 90.0f - (D_8010AFE0_treadmill_grill[i].x - 200.0f) / 50.0f * 90.0f;
            y = 250.0f - sindf(rot) * 50.0f;
            x = -(D_8010AF8C_treadmill_grill[i] / 2.0f) + sindf(-rot) * 50.0f;
            scale = (D_8010AFE0_treadmill_grill[i].x - 200.0f) / 100.0f + 1.0f;
            D_8010B030_treadmill_grill[i] = 0;
        } else if (D_8010AFE0_treadmill_grill[i].x < D_8010AF8C_treadmill_grill[i] + 250.0f) {
            x = -(D_8010AF8C_treadmill_grill[i] + 100.0f) / 2.0f + D_8010AFE0_treadmill_grill[i].x - 250.0f;
            y = 250.0f;
            rot = 0.0f;
            scale = 1.5f;
            D_8010B030_treadmill_grill[i] = 0;
        } else if (D_8010AFE0_treadmill_grill[i].x < D_8010AF8C_treadmill_grill[i] + 250.0f + 50.0f) {
            rot = -((D_8010AFE0_treadmill_grill[i].x - (D_8010AF8C_treadmill_grill[i] + 250.0f)) / 50.0f) * 90.0f;
            y = sindf(rot) * 50.0f + 250.0f;
            x = D_8010AF8C_treadmill_grill[i] / 2.0f + sindf(-rot) * 50.0f;
            scale = (D_8010AF8C_treadmill_grill[i] + 250.0f + 50.0f - D_8010AFE0_treadmill_grill[i].x) / 100.0f + 1.0f;
            D_8010B030_treadmill_grill[i] = 0;
        } else if (D_8010AFE0_treadmill_grill[i].x < D_8010AF8C_treadmill_grill[i] + 250.0f + 50.0f + 100.0f) {
            y = D_8010AF8C_treadmill_grill[i] + 250.0f + 50.0f + 100.0f - D_8010AFE0_treadmill_grill[i].x + 100.0f;
            x = (D_8010AF8C_treadmill_grill[i] + 100.0f) / 2.0f;
            rot = -90.0f;
            scale = (D_8010AF8C_treadmill_grill[i] + 250.0f + 50.0f + 100.0f - D_8010AFE0_treadmill_grill[i].x) / 100.0f;
            D_8010B030_treadmill_grill[i] = 1;
        } else {
            y = 0.0f;
            x = 0.0f;
            rot = 0.0f;
            scale = 1.0f;
            D_8010B030_treadmill_grill[i] = 1;
        }
        if (y != 0.0f) {
            model = obj->model[i + 10];
            func_8001C258_main(model, 4, 0);
            Hu3DModelPosSet(model, x + obj->trans.x, y, D_8010AFE0_treadmill_grill[i].z);
            Hu3DModelRotSet(model, CRot.x, 0.0f, 0.0f);
            Hu3DModelScaleSet(model, scale, scale, scale);
            func_80088910_main(HmfModelData[model].mtx, 0.0f, 0.0f, rot);
            motion = func_8001D33C_main(model, D_8010B288_treadmill_grill);
            motion->unk14 = motion->unk38 = angle;
            D_8010B220_treadmill_grill += 5.0f;
            D_8010B220_treadmill_grill = func_800202A8_main(D_8010B220_treadmill_grill);
            scale = scale * 0.5f + sindf(D_8010B220_treadmill_grill) * 0.3f;
            model = obj->model[i + 13];
            func_8001C258_main(model, 4, 0);
            Hu3DModelPosSet(model, x + obj->trans.x, y - 3.0f, D_8010AFE0_treadmill_grill[i].z);
            Hu3DModelScaleSet(model, scale, scale, scale);
            func_80088910_main(HmfModelData[model].mtx, 0.0f, 0.0f, rot);
        } else {
            func_8001C258_main(obj->model[i + 10], 4, 4);
            func_8001C258_main(obj->model[i + 13], 4, 4);
        }
        D_8010B000_treadmill_grill[i].x = x + obj->trans.x;
        D_8010B000_treadmill_grill[i].y = y;
        D_8010B000_treadmill_grill[i].z = D_8010AFE0_treadmill_grill[i].z;
    }
}

void func_80109FA8_treadmill_grill(omObjData *obj) {
    omObjData *player;
    TGPlayerWork *work;
    s32 lane;
    s32 i;

    func_8001E65C_main(obj->model[0], D_8010B1A4_treadmill_grill[0], 0.0f, 0x20, 0x40);
    func_8001E65C_main(obj->model[1], D_8010B1A4_treadmill_grill[1], 0.0f, 0x20, 0x40);
    func_8001E65C_main(obj->model[2], D_8010B1A4_treadmill_grill[2], 0.0f, 0x20, 0x40);
    func_8001E65C_main(obj->model[3], D_8010B1A4_treadmill_grill[3], 0.0f, 0x20, 0x40);
    func_8010ACBC_treadmill_grill(obj);
    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    if (func_800E6E8C_minigame() == 0) {
        func_80106034_treadmill_grill(obj);
    } else if (func_800E6E8C_minigame() == 2) {
        Hu3DModelRotSet(obj->model[5], 0.0f, 0.0f, D_8010B1A4_treadmill_grill[0] * 1.2f);
        Hu3DModelRotSet(obj->model[6], 0.0f, 0.0f, D_8010B1A4_treadmill_grill[0] * 1.2f);
        D_8010B1A4_treadmill_grill[0] += D_8010B1B4_treadmill_grill[0];
        D_8010B1A4_treadmill_grill[1] += D_8010B1B4_treadmill_grill[1];
        D_8010B1A4_treadmill_grill[2] += D_8010B1B4_treadmill_grill[2];
        D_8010B1A4_treadmill_grill[3] += D_8010B1B4_treadmill_grill[3];
        func_8010980C_treadmill_grill(obj);
        if (D_8010B19C_treadmill_grill == -1) {
            func_8010A548_treadmill_grill();
            D_8010B19C_treadmill_grill = 0;
            D_8010B224_treadmill_grill[0] = HuAudFXPlay(0x397);
            D_8010B224_treadmill_grill[1] = HuAudFXPlay(0x398);
            D_8010B224_treadmill_grill[2] = HuAudFXPlay(0x399);
            D_8010B224_treadmill_grill[3] = HuAudFXPlay(0x39A);
        }
        if (D_8010B19C_treadmill_grill == 0) {
            if (D_8010B1D8_treadmill_grill != 0) {
                func_8010A9AC_treadmill_grill(obj);
                D_8010B1D8_treadmill_grill--;
            }
        } else {
            D_8010B19C_treadmill_grill--;
            if (D_8010B1D8_treadmill_grill != 0) {
                func_8010A9AC_treadmill_grill(obj);
                D_8010B1D8_treadmill_grill--;
            } else {
                func_8010A754_treadmill_grill(obj);
            }
        }
        if (D_8010B19C_treadmill_grill == 0) {
            if (++D_8010B1D4_treadmill_grill == 90) {
                func_8010A548_treadmill_grill();
            }
            if (++D_8010B1DC_treadmill_grill == 300) {
                func_8010A6A4_treadmill_grill();
                for (i = 0; i < 4; i++) {
                    work = D_800EC598_minigame[i]->data;
                    if (D_8010AF84_treadmill_grill[i] == 0) {
                        omVibrate(work->unk59, 20, 0, 20);
                    }
                }
            }
        }
        for (i = 0; i < D_800EC280_minigame; i++) {
            player = D_800EC598_minigame[i];
            work = player->data;
            if (D_8010AF84_treadmill_grill[i] == 0 && work->unk53 == 1) {
                lane = func_8010AA2C_treadmill_grill(player->trans.x, player->trans.z);
                switch (lane) {
                    case -1:
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        player->trans.x -= D_8010B1B4_treadmill_grill[lane] * 3.125f;
                        break;
                }
            }
        }
        D_8010AFAC_treadmill_grill = func_800202A8_main(D_8010AFAC_treadmill_grill + 3.0f);
        func_80109108_treadmill_grill(obj);
    } else if (func_800E6E8C_minigame() == 3) {
        if (D_8010B224_treadmill_grill[0] != -1) {
            HuAudFXStop((s16)D_8010B224_treadmill_grill[0]);
            D_8010B224_treadmill_grill[0] = -1;
        }
        if (D_8010B224_treadmill_grill[1] != -1) {
            HuAudFXStop((s16)D_8010B224_treadmill_grill[1]);
            D_8010B224_treadmill_grill[1] = -1;
        }
        if (D_8010B224_treadmill_grill[2] != -1) {
            HuAudFXStop((s16)D_8010B224_treadmill_grill[2]);
            D_8010B224_treadmill_grill[2] = -1;
        }
        if (D_8010B224_treadmill_grill[3] != -1) {
            HuAudFXStop((s16)D_8010B224_treadmill_grill[3]);
            D_8010B224_treadmill_grill[3] = -1;
        }
        func_801061E8_treadmill_grill(obj);
    }
    D_8010AF88_treadmill_grill = D_8010AF8C_treadmill_grill[0] / 1100.0f;
    Hu3DModelScaleSet(obj->model[4], D_8010AF88_treadmill_grill, 1.0f, 1.0f);
    Hu3DModelPosSet(obj->model[9], 0.0f, 0.0f, -450.0f);
    Hu3DModelScaleSet(obj->model[9], D_8010AF88_treadmill_grill + 0.1f, 1.0f, 0.8f);
}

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

void func_8010A754_treadmill_grill(omObjData *obj) {
    s32 i;
    f32 left;
    f32 right;

    for (i = 0; i < 4; i++) {
        D_8010AF9C_treadmill_grill[i] = D_8010AF8C_treadmill_grill[i];
        D_8010AF8C_treadmill_grill[i] -= 10.0f;
    }
    func_8010AE6C_treadmill_grill(obj);
    if (D_8010B19C_treadmill_grill == 0) {
        func_8010A548_treadmill_grill();
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, -300.0f);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, -600.0f);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, -900.0f);
    D_8010B25C_treadmill_grill += 5.5f;
    D_8010B260_treadmill_grill -= 5.5f;
    Hu3DModelPosSet(obj->model[4], obj->trans.x, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[5], obj->trans.x + D_8010B25C_treadmill_grill, 150.0f, 165.0f);
    Hu3DModelPosSet(obj->model[6], obj->trans.x + D_8010B260_treadmill_grill, 150.0f, 165.0f);
    Hu3DModelPosSet(obj->model[7], obj->trans.x + D_8010B25C_treadmill_grill + 50.0f, 220.0f, 155.0f);
    Hu3DModelPosSet(obj->model[8], obj->trans.x + D_8010B260_treadmill_grill - 50.0f, 220.0f, 155.0f);
    left = -D_8010AF8C_treadmill_grill[0] / 2.0f - 50.0f;
    right = D_8010AF8C_treadmill_grill[0] / 2.0f + 50.0f;
    func_800E13CC_minigame(obj, 250.0f, 250.0f, left, -1050.0f,
                           right, 150.0f);
}

void func_8010A9AC_treadmill_grill(omObjData *obj) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_801093E0_treadmill_grill(obj, i);
        D_8010B1B4_treadmill_grill[i] += D_8010B1C4_treadmill_grill[i];
    }
}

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

void func_8010ACBC_treadmill_grill(omObjData *obj) {
    TreadmillHmfView *hmf;
    TreadmillVertGroup *group;
    TreadmillVert *dst;
    TreadmillVert *src;
    f32 scale;
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < 4; i++) {
        hmf = (TreadmillHmfView *)HmfModelData[obj->model[i]].hmf;
        scale = D_8010AF8C_treadmill_grill[i] / 1000.0f;
        for (j = 0; j < hmf->groupCount; j++) {
            group = &hmf->groups[j];
            if (group->kind == 0x7F) {
                for (k = 0; k < group->count; k++) {
                    dst = &hmf->drawVerts[D_800D2008_main][group->vert[k]];
                    src = &hmf->verts[group->vert[k]];
                    if (src->x > 0) {
                        dst->x = D_8010AF8C_treadmill_grill[i] * 0.5f;
                    } else {
                        dst->x = -D_8010AF8C_treadmill_grill[i] * 0.5f;
                    }
                }
            } else {
                for (k = 0; k < group->count; k++) {
                    dst = &hmf->drawVerts[D_800D2008_main][group->vert[k]];
                    src = &hmf->verts[group->vert[k]];
                    dst->x = src->x * scale;
                }
            }
        }
    }
}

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

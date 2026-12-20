#include "common.h"
#include "overlays/minigame.h"

extern u32 D_8010AAFC_tidal_toss;

extern f32 D_8010B0D8_tidal_toss;
extern f32 D_8010B058_tidal_toss[4][4];
extern f32 D_8010B098_tidal_toss[4][4];
void func_80105C80_tidal_toss(f32 (*)[4], f32 (*)[4]);

typedef struct TidalTossWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} TidalTossWork; // sizeof 0xB4
void func_800E131C_minigame(omObjData *, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E1404_minigame(omObjData *, f32, f32);

void func_800E18D8_minigame(void);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_80108638_tidal_toss(omObjData *);

void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_8007DE20_main(f32 a[4][4], f32 b[4][4], f32 r[4][4]);

extern f32 D_8010B090_tidal_toss;

void func_800E1490_minigame(s32);
void func_80106104_tidal_toss(omObjData *);
void func_80106480_tidal_toss(omObjData *);
void func_80106514_tidal_toss(omObjData *);
extern s16 D_8010AF40_tidal_toss;

void func_80021BE0_main(void *, s32);
extern u8 D_800EBEB0_minigame[];
s32 func_8000B638_main(void);
void func_800E1804_minigame(void);
extern D_80111B50_vine_with_me_Struct D_8010AEB0_tidal_toss;

void func_801059A0_tidal_toss(void) {
    omObjData *obj;
    u8 cam;

    Hu3DAnimInit(3);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
    omInitObjMan(16, 0);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 45.0f, 80.0f, 8000.0f);
    func_800E1804_minigame();
    func_80105B04_tidal_toss(obj);
    func_8010600C_tidal_toss();
    memset(&D_8010AEB0_tidal_toss, 0, 0x28);
    D_8010AEB0_tidal_toss.unk01 = 4;
    func_800E5EA0_minigame(&D_8010AEB0_tidal_toss);
    func_801085A4_tidal_toss();
}

void func_80105B04_tidal_toss(omObjData *obj) {
    HuCamera *camera;

    CZoom = 1600.0f;
    CRot.x = -30.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 110.0f;
    Center.z = 0.0f;
    omOutView(obj);
    camera = gCameraList;
    D_8010B0D8_tidal_toss = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_8010B058_tidal_toss, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_8010B098_tidal_toss, &camera->mtxs[0].lookAtMtx);
    func_80105C80_tidal_toss(D_8010B098_tidal_toss, D_8010B098_tidal_toss);
}

void func_80105C00_tidal_toss(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

void func_8002367C_main(HuMtx4F dst, HuMtx4F src);

void func_80105C80_tidal_toss(HuMtx4F src, HuMtx4F out) {
    HuMtx4F m;
    f32 c00;
    f32 c10;
    f32 c20;
    f32 det;

    func_8002367C_main(m, src);
    c00 = m[1][1] * m[2][2] - m[1][2] * m[2][1];
    c10 = m[1][2] * m[2][0] - m[1][0] * m[2][2];
    c20 = m[1][0] * m[2][1] - m[1][1] * m[2][0];
    det = c00 * m[0][0] + c10 * m[0][1] + c20 * m[0][2];
    if (det != 0.0f) {
        det = 1.0f / det;
        out[0][0] = c00 * det;
        out[1][0] = c10 * det;
        out[2][0] = c20 * det;
        out[0][1] = (m[0][2] * m[2][1] - m[0][1] * m[2][2]) * det;
        out[0][2] = (m[0][1] * m[1][2] - m[0][2] * m[1][1]) * det;
        out[1][1] = (m[0][0] * m[2][2] - m[0][2] * m[2][0]) * det;
        out[1][2] = (m[0][2] * m[1][0] - m[0][0] * m[1][2]) * det;
        out[2][1] = (m[0][1] * m[2][0] - m[0][0] * m[2][1]) * det;
        out[2][2] = (m[0][0] * m[1][1] - m[0][1] * m[1][0]) * det;
        out[0][3] = out[1][3] = out[2][3] = 0.0f;
        out[3][3] = 1.0f;
        func_80105C00_tidal_toss(out, -m[3][0], -m[3][1], -m[3][2], (Vec *)out[3]);
    }
}

void func_80105E70_tidal_toss(Vec *pos, Vec2f *out) {
    f32 mf[4][4];
    f32 z;

    func_8007DFE0_main(mf, pos->x, pos->y, pos->z);
    func_8007DE20_main(mf, D_8010B058_tidal_toss, mf);
    z = fabs(mf[3][2] * D_8010B0D8_tidal_toss);
    if (z != 0.0) {
        out->x = mf[3][0] * 160.0f / z / 1.3333334f;
        out->y = -mf[3][1] * 120.0f / z;
    }
}

void func_80105F40_tidal_toss(f32 x, f32 y, f32 dist, Vec *out) {
    f32 mf[4][4];
    f32 z = dist + D_8010B090_tidal_toss;
    f32 t = fabs(z * D_8010B0D8_tidal_toss);
    f32 px = 2.0f * x * t * 1.3333334f;
    f32 sx = px / 320.0f;
    f32 py = -((2.0f * y * t) / 240.0f);

    func_8007DFE0_main(mf, sx, py, z);
    func_8007DE20_main(mf, D_8010B098_tidal_toss, mf);
    out->x = mf[3][0];
    out->y = mf[3][1];
    out->z = mf[3][2];
}

void func_8010600C_tidal_toss(void) {
    omObjData *obj;

    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    obj = omAddObj(5, 1, 0, -1, func_80106104_tidal_toss);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    obj = omAddObj(5, 1, 0, -1, func_80106480_tidal_toss);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    obj = omAddObj(5, 1, 0, -1, func_80106514_tidal_toss);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    D_8010AF40_tidal_toss = 0;
}

typedef struct TidalTossCloud {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ f32 posX;
    /* 0x08 */ f32 posY;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
} TidalTossCloud; // sizeof 0x24
typedef struct TidalTossWave {
    /* 0x00 */ f32 timer;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 type;
} TidalTossWave; // sizeof 0x14
extern TidalTossWave D_8010AF48_tidal_toss[8];
typedef struct TidalTossPos2 {
    s16 x;
    s16 y;
} TidalTossPos2;
extern TidalTossPos2 D_8010AA74_tidal_toss[];
extern TidalTossPos2 D_8010AA76_tidal_toss[];
extern f32 D_8010AA80_tidal_toss[];
extern TidalTossCloud D_8010AFE8_tidal_toss[];
extern s16 D_8010AED8_tidal_toss;
extern s16 D_8010AEDA_tidal_toss;
extern s16 D_8010AEE8_tidal_toss[];
extern s16 D_8010AEEC_tidal_toss[];
extern s16 D_8010AF38_tidal_toss;
extern s16 D_8010AF3A_tidal_toss;
s16 func_8010A90C_tidal_toss(s32 arg0);
s16 func_8010A954_tidal_toss(s16 sprite, s16 count);
u32 func_8010A7F8_tidal_toss(void);
void func_801065AC_tidal_toss(omObjData *);
void func_80106D24_tidal_toss(Gfx **, s32, s32);

void func_80106104_tidal_toss(omObjData *obj) {
    TidalTossWork *work = HuMemAllocTag(sizeof(TidalTossWork), 0x7918);
    TidalTossWave *wave;
    TidalTossCloud *cloud;
    s32 i;

    obj->data = work;
    memset(work, 0, sizeof(TidalTossWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E1404_minigame(obj, 0.0f, 730.0f);
    D_8010AED8_tidal_toss = func_8010A90C_tidal_toss(0x2B0000);
    D_8010AEE8_tidal_toss[0] = func_8010A954_tidal_toss(D_8010AED8_tidal_toss, 1);
    func_80054904_main(D_8010AEE8_tidal_toss[0], 0, 160, 120);
    HuSprAttrSet(D_8010AEE8_tidal_toss[0], 0, 0x4000);
    D_8010AF38_tidal_toss = obj->model[0] = func_8000B108_main(0x2B0003, 0x4002CD);
    func_8001C954_main(obj->model[0]);
    obj->model[1] = func_8000B108_main(0x2B0004, 0x2D9);
    obj->model[2] = func_8001AC8C_main(0x80, func_80106D24_tidal_toss, 2);
    D_8010AF3A_tidal_toss = func_8010A90C_tidal_toss(0x2B0001);
    for (i = 0, wave = D_8010AF48_tidal_toss; i < 8; i++, wave++) {
        wave->type = 0;
        wave->timer = wave->unk4 = wave->unk8 = wave->unkC = 0.0f;
    }
    D_8010AEDA_tidal_toss = func_8010A90C_tidal_toss(0x2B0002);
    D_8010AEEC_tidal_toss[0] = func_8010A954_tidal_toss(D_8010AEDA_tidal_toss, 3);
    for (cloud = D_8010AFE8_tidal_toss, i = 0; i < 3; i++, cloud++) {
        cloud->x = cloud->posX = D_8010AA74_tidal_toss[i].x;
        cloud->y = cloud->posY = D_8010AA76_tidal_toss[i].x;
        cloud->unkC = cloud->unk10 = D_8010AA80_tidal_toss[i];
        cloud->unk14 = (f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0) * 360.0;
        cloud->unk18 = (f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0) * 360.0;
        cloud->unk1C = 2.0 * ((f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0)) + 2.0;
        cloud->unk20 = (f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0) * 1.5 + 1.0;
        HuSprAttrSet(D_8010AEEC_tidal_toss[0], i, 0x20005808);
        func_80054904_main(D_8010AEEC_tidal_toss[0], i, cloud->x, cloud->y);
    }
    obj->func = func_801065AC_tidal_toss;
}

void func_80106480_tidal_toss(omObjData *obj) {
    TidalTossWork *work = HuMemAllocTag(sizeof(TidalTossWork), 0x7918);

    obj->data = work;
    memset(work, 0, sizeof(TidalTossWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 5.0f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E1404_minigame(obj, 20.0f, 345.0f);
    obj->func = NULL;
}

void func_80106514_tidal_toss(omObjData *obj) {
    TidalTossWork *work = HuMemAllocTag(sizeof(TidalTossWork), 0x7918);

    obj->data = work;
    memset(work, 0, sizeof(TidalTossWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.05f);
    func_800E1310_minigame(obj, 20.0f);
    func_800E1404_minigame(obj, -800.0f, 1380.0f);
    obj->func = NULL;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_801065AC_tidal_toss);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80106D24_tidal_toss);

void func_80108460_tidal_toss(f32 power) {
    TidalTossWave *wave = D_8010AF48_tidal_toss;
    s32 i;

    for (i = 0; i < 8; i++, wave++) {
        if (wave->type == 0) {
            wave->timer = 0;
            if (power <= 150.0) {
                HuAudFXPlay(0x343);
                wave->type = 1;
                wave->unk8 = 20.0f;
                wave->unk4 = 60.0f;
                wave->unkC = 16.0f;
            } else if (power <= 250.0) {
                HuAudFXPlay(0x346);
                wave->type = 2;
                wave->unk8 = 20.0f;
                wave->unk4 = 120.0f;
                wave->unkC = 20.0f;
            } else {
                HuAudFXPlay(0x345);
                wave->type = 3;
                wave->unk8 = 26.0f;
                wave->unk4 = 240.0f;
                wave->unkC = 30.0f;
            }
            return;
        }
    }
}

void func_801085A4_tidal_toss(void) {
    s32 i;

    func_800E18D8_minigame();
    D_800EC280_minigame = 0;
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 15, 50, -1, func_80108638_tidal_toss);
    }
}

typedef struct TidalTossSetupSub {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unkC[0x10];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ char unk20[4];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char unk28[3];
    /* 0x2B */ u8 unk2B;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ char unk31[0x33];
} TidalTossSetupSub; // sizeof 0x64
typedef struct TidalTossSetupWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[0x10];
    /* 0x050 */ u16 unk50;
    /* 0x052 */ char unk052[7];
    /* 0x059 */ u8 unk59;
    /* 0x05A */ char unk05A[0x52];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ char unk0B0[0x3C];
    /* 0x0EC */ s32 unkEC;
    /* 0x0F0 */ char unk0F0[0x68];
    /* 0x158 */ TidalTossSetupSub *unk158;
} TidalTossSetupWork;
extern u8 D_8010AAB1_tidal_toss[][2];
extern u8 D_8010AAB8_tidal_toss;
extern u8 D_8010AAB9_tidal_toss;
extern Vec D_8010AABC_tidal_toss[];
extern f32 D_8010AAEC_tidal_toss[];
extern u8 D_8010AA70_tidal_toss;
extern s32 D_800A178C_main[][6];
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E5978_minigame(omObjData *, s32, s32, s32, s32);
void func_8010961C_tidal_toss(omObjData *obj);
void func_80109180_tidal_toss(omObjData *obj);

void func_80108638_tidal_toss(omObjData *obj) {
    TidalTossSetupWork *work;
    TidalTossSetupSub *sub;
    u8 player;
    s8 chr;
    u32 mdl;
    s32 i;
    s16 attr;
    s32 m2;
    u8 n;

    player = D_8010AAB1_tidal_toss[D_8010AAB8_tidal_toss][0];
    chr = GwPlayer[player].chr;
    mdl = D_800A178C_main[chr][0];
    m2 = D_800A178C_main[chr][1];
    attr = 0x2D9;
    func_800E1BA8_minigame(obj, mdl, m2, player, 0x2D9, 0x2D9);
    work = obj->data;
    work->unk50 &= ~1;
    work->unkEC = 0;
    n = D_8010AAB8_tidal_toss;
    obj->trans.x = D_8010AABC_tidal_toss[n].x;
    obj->trans.y = D_8010AABC_tidal_toss[n].y;
    obj->trans.z = D_8010AABC_tidal_toss[n].z;
    work->unk3C = D_8010AAEC_tidal_toss[n];
    obj->scale.x = obj->scale.y = obj->scale.z = work->unkAC;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    work->unk158 = HuMemAllocTag(sizeof(TidalTossSetupSub), 0x7918);
    memset(work->unk158, 0, sizeof(TidalTossSetupSub));
    sub = work->unk158;
    sub->unk2B = player;
    sub->unk2D = GwPlayer[D_8010AAB8_tidal_toss].group;
    sub->unk2C = chr;
    sub->unk30 = GwPlayer[player].stat & 1;
    sub->unk2E = GwPlayer[player].cpu_difficulty;
    sub->unk2F = 0;
    sub->unk1C = 11.0f;
    sub->unk0 = obj->trans.x;
    sub->unk4 = obj->trans.y;
    sub->unk8 = obj->trans.z;
    if (sub->unk2D != 0) {
        n = D_8010AAB9_tidal_toss;
        obj->trans.x = D_8010AABC_tidal_toss[n + 1].x;
        obj->trans.y = D_8010AABC_tidal_toss[n + 1].y;
        obj->trans.z = D_8010AABC_tidal_toss[n + 1].z;
        work->unk3C = D_8010AAEC_tidal_toss[n + 1];
        func_800E149C_minigame(obj, 0, 2);
        func_800E149C_minigame(obj, 1, 1);
        func_800E149C_minigame(obj, 2, 1);
        work->unk50 |= 0x8000;
        obj->func = func_8010961C_tidal_toss;
        D_8010AAB9_tidal_toss++;
    } else {
        obj->trans.x = D_8010AABC_tidal_toss[0].x;
        obj->trans.y = D_8010AABC_tidal_toss[0].y;
        obj->trans.z = D_8010AABC_tidal_toss[0].z;
        work->unk3C = D_8010AAEC_tidal_toss[0];
        func_800E149C_minigame(obj, 0, 1);
        func_800E149C_minigame(obj, 1, 2);
        func_800E149C_minigame(obj, 2, 1);
        obj->model[9] = func_8000B108_main(0x2B0005, (u16)attr);
        Hu3DModelPosSet(obj->model[9], obj->trans.x, obj->trans.y, obj->trans.z + 20.0);
        D_8010AA70_tidal_toss = work->unk59;
        obj->func = func_80109180_tidal_toss;
    }
    attr = 0x2DD;
    if (sub->unk2D != 0) {
        for (i = 9; i < 12; i++) {
            obj->model[i] = func_8000B108_main(0x320003, (u16)attr);
            func_8001C92C_main(obj->model[i], 0.5f);
            Hu3DModelScaleSet(obj->model[i], 1.0f, 1.0f, 1.0f);
        }
    }
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0x13);
    if (sub->unk2D != 0) {
        func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
        func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 1), 1, 0);
        func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 0, 0);
        func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
        func_800E5A00_minigame(obj, 9, func_80017BB8_main(chr, 7), 1, 0x27);
        func_800E5A00_minigame(obj, 0xA, func_80017BB8_main(chr, 0x11), 1, 0x27);
        func_800E5978_minigame(obj, 0x21, func_80017BB8_main(chr, 0x23), 2, 0);
        func_800E5A00_minigame(obj, 0x22, func_80017BB8_main(chr, 0x24), 2, 0);
        sub->unk24 = mdl | 0x2F;
        func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
        func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 1, 0x78);
    } else {
        func_800E5A00_minigame(obj, 8, func_80017BB8_main(chr, 6), 1, 0x1D);
        func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, 0xF), 2, 0);
        switch (mdl >> 16) {
            case 2:
                sub->unk24 = mdl | 0x30;
                func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x30), 1, 0x78);
                func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x38), 1, 0x64);
                break;
            case 3:
                sub->unk24 = mdl | 0x30;
                func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x30), 1, 0x78);
                func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x38), 1, 0x64);
                break;
            case 7:
                sub->unk24 = mdl | 0x30;
                func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x30), 1, 0x78);
                func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 1, 0x78);
                break;
            case 5:
                sub->unk24 = mdl | 0x2F;
                func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
                func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x38), 1, 0x64);
                break;
            case 6:
                sub->unk24 = mdl | 0x2F;
                func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
                func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x38), 1, 0x64);
                break;
            case 9:
                sub->unk24 = mdl | 0x2F;
                func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
                func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x38), 1, 0x64);
                break;
            default:
                sub->unk24 = mdl | 0x2F;
                func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
                func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 1, 0x78);
                break;
        }
    }
    func_800E5690_minigame(obj, 0);
    D_8010AAB8_tidal_toss++;
}

typedef struct TidalTossTrail {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[8];
} TidalTossTrail; // sizeof 0xC
typedef struct TidalTossPlayerWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 angle;
    /* 0x040 */ char unk040[0xC];
    /* 0x04C */ f32 unk04C;
    /* 0x050 */ char unk050[2];
    /* 0x052 */ u8 unk052;
    /* 0x053 */ char unk053[4];
    /* 0x057 */ u8 pad;
    /* 0x058 */ char unk058;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk05A[0x42];
    /* 0x09C */ f32 unk09C;
    /* 0x0A0 */ f32 unk0A0;
    /* 0x0A4 */ f32 unk0A4;
    /* 0x0A8 */ char unk0A8[4];
    /* 0x0AC */ f32 weight;
    /* 0x0B0 */ char unk0B0[4];
    /* 0x0B4 */ f32 unk0B4;
    /* 0x0B8 */ char unk0B8[0x14];
    /* 0x0CC */ f32 unk0CC;
    /* 0x0D0 */ u16 unk0D0;
    /* 0x0D2 */ char unk0D2[0x16];
    /* 0x0E8 */ TidalTossTrail *trail;
    /* 0x0EC */ char unk0EC[0x70];
} TidalTossPlayerWork; // sizeof 0x15C
void func_800E12EC_minigame(omObjData *arg0, f32 arg1);
void func_800E1328_minigame(omObjData *arg0, f32 arg1);
void func_800E1334_minigame(omObjData *arg0, f32 arg1);
void func_800E1340_minigame(omObjData *arg0, f32 arg1);

void func_80108F08_tidal_toss(omObjData *obj, u32 file, s32 index, u16 player, u16 attr) {
    TidalTossPlayerWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(TidalTossPlayerWork), 0x7918);
    memset(obj->data, 0, sizeof(TidalTossPlayerWork));
    work = obj->data;
    work->trail = HuMemAllocTag(obj->mtncnt * sizeof(TidalTossTrail), 0x7918);
    memset(work->trail, 0, obj->mtncnt * sizeof(TidalTossTrail));
    obj->model[0] = func_8000B108_main(file | index, attr);
    for (i = 0; i < obj->mtncnt; i++) {
        obj->motion[i] = -1;
    }
    for (i = 0; i < obj->mtncnt; i++) {
        work->trail[i].unk00 = work->trail[i].unk02 = 0;
    }
    work->pad = GwPlayer[player].pad;
    work->unk052 = 0;
    work->unk0B4 = 1.0f;
    work->unk0D0 = 0xFFFF;
    work->unk04C = 0.5f;
    work->unk0CC = 1.0f;
    work->unk0A0 = work->unk09C = work->unk0A4 = 0.0f;
    work->player = player;
    work->angle = atan2df(-obj->trans.x, -obj->trans.z);
    func_800E1328_minigame(obj, 60.0f);
    func_800E1334_minigame(obj, 150.0f);
    func_800E1340_minigame(obj, 20.0f);
    func_800E12EC_minigame(obj, 1000.0f);
    switch (file >> 16) {
        case 6:
            work->weight = 0.8f;
            break;
        case 5:
            work->weight = 0.9f;
            break;
        case 4:
        default:
            work->weight = 1.0f;
            break;
    }
}

typedef struct TidalTossAi {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[8];
    /* 0x20 */ f32 power;
    /* 0x24 */ s32 voice;
    /* 0x28 */ u16 prevInput;
    /* 0x2A */ u8 thrown;
    /* 0x2B */ char unk2B[3];
    /* 0x2E */ u8 level;
    /* 0x2F */ u8 result;
    /* 0x30 */ u8 isCpu;
    /* 0x31 */ char unk31;
    /* 0x32 */ u16 state;
    /* 0x34 */ u16 timer;
    /* 0x36 */ u16 count;
    /* 0x38 */ u16 unk38;
    /* 0x3A */ char unk3A[0xA];
    /* 0x44 */ f32 bob;
} TidalTossAi;
s32 func_800E4A90_minigame(omObjData *);
void func_800DDD94_minigame(omObjData *);
void func_80045ED0_main(s32);
u16 func_8010A11C_tidal_toss(omObjData *obj);
u32 func_8010A7F8_tidal_toss(void);

void func_80109180_tidal_toss(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *work = obj->data;
    TidalTossAi *ai = (TidalTossAi *)work->unk158;
    u8 pad = work->unk57;
    u16 input;
    f32 y;

    switch (D_8010AF40_tidal_toss) {
        case 0:
            ai->bob = 0.0f;
            ai->count = (s32)((f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0) * 12.0);
            ai->unk38 = 0;
            break;
        case 2:
            if (ai->isCpu != 0) {
                D_800D20A1_main[pad] = 0;
                D_800CBB6E_main[pad] = 0;
                D_800D5558_main[pad] = 0;
                D_800CDA7C_main[pad] = 0;
                func_8010A11C_tidal_toss(obj);
            }
            break;
        case 3:
        case 4:
            D_800CBB6E_main[pad] = 0;
            D_800D20A1_main[pad] = -64;
            D_800D5558_main[pad] = 0;
            D_800CDA7C_main[pad] = 0;
            break;
        case 5:
            if (ai->result == 1) {
                func_800E5690_minigame(obj, 13);
                func_80045ED0_main(ai->voice);
                GwPlayer[work->unk59].bonusCoin += 10;
                ai->result++;
            } else if (ai->result == 0) {
                func_800E5690_minigame(obj, 14);
                ai->result--;
            }
            break;
        case 7:
            return;
        case 6:
            if (work != NULL) {
                HuMemFree((void *)work->unk158);
                obj->data = NULL;
                obj->func = NULL;
            }
            return;
    }
    input = func_800E4A90_minigame(obj);
    ai->pos.x = obj->trans.x;
    ai->pos.y = obj->trans.y;
    ai->pos.z = obj->trans.z;
    if (input & 0x20) {
        D_800D20A1_main[pad] = 0;
        D_800CBB6E_main[pad] = 0;
    }
    func_800DDD94_minigame(obj);
    func_8001C258_main(obj->model[1], 4, 4);
    if (input & 0x200) {
        if ((work->unk50 & 0x80) && ai->thrown == 0) {
            func_80108460_tidal_toss(ai->power);
            ai->thrown++;
        }
        if (!(ai->prevInput & 0x200)) {
            ai->power = obj->trans.y - 20.0;
            ai->thrown = 0;
        }
    } else if ((ai->prevInput & 0x20) && !(input & 0x20)) {
        func_80108460_tidal_toss(100.0f);
        ai->power = 100.0f;
    }
    ai->bob += 4.0;
    if (ai->bob >= 360.0) {
        ai->bob -= 360.0;
    }
    if (ai->power > 20.0 && ai->thrown != 0) {
        y = 20.0 - ai->power * 0.075;
        ai->power *= 0.8;
    } else {
        y = 20.0 - sindf(ai->bob) * 5.0;
    }
    Hu3DModelPosSet(obj->model[9], 0.0f, y, 0.0f);
    if (!(input & 0x220)) {
        obj->trans.y = y;
    }
    obj->trans.x = obj->trans.z = 0.0f;
    ai->prevInput = input;
}

void func_80109584_tidal_toss(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 9; i < 12; i++) {
        if (HmfModelData[obj->model[i]].unk18 & 4) {
            func_800E4C88_minigame(obj, i, x, y, z, 0, 0);
            break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_8010961C_tidal_toss);

s32 func_800E4A90_minigame(omObjData *);
void func_8010A7E4_tidal_toss(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, TidalTossAi **arg2);
u32 func_8010A7F8_tidal_toss(void);

u16 func_8010A11C_tidal_toss(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *work;
    TidalTossAi *ai;
    s16 pad;
    s32 input;
    u16 btn;

    func_8010A7E4_tidal_toss(obj, &work, &ai);
    pad = work->unk57;
    input = func_800E4A90_minigame(obj);
    switch (ai->state) {
        case 1:
            if (ai->level == 0) {
                D_800CDA7C_main[pad] |= 0x8000;
            }
            if (!(input & 0x20)) {
                D_800D5558_main[pad] |= 0x8000;
            } else {
                ai->state++;
            }
            break;
        case 2:
            if (ai->level == 0) {
                D_800CDA7C_main[pad] |= 0x8000;
            }
            if (!(input & 0x20)) {
                ai->state = 0;
            }
            break;
        case 3:
            if (input & 2) {
                D_800D5558_main[pad] |= 0x8000;
                ai->state++;
            }
            break;
        case 4:
            D_800CDA7C_main[pad] |= 0x8000;
            if ((f32)ai->timer <= obj->trans.y - 20.0) {
                D_800D5558_main[pad] |= 0x2000;
                ai->state++;
            }
            break;
        case 5:
            if (input & 2) {
                ai->state = 0;
            }
            break;
    }
    if (ai->state == 0 && (s32)func_8010A7F8_tidal_toss() % (6 - ai->level) == 0) {
        ai->unk38 = 5;
        if ((s32)func_8010A7F8_tidal_toss() % (ai->level + 3) == 0 || ai->count == 0) {
            ai->state = 3;
            ai->timer = (s32)((f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0) * 10.0) * 10 + 170;
            ai->count = (s32)((f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0) * 8.0) + 8;
        } else {
            ai->state = 1;
            ai->timer = 400;
            ai->count--;
        }
    }
    return btn;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_8010A490_tidal_toss);

void func_8010A7E4_tidal_toss(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, TidalTossAi **arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    *arg1 = temp_data;
    *arg2 = (TidalTossAi *)temp_data->unk158;
}

u32 func_8010A7F8_tidal_toss(void) {
    u32 temp_v0;

    D_8010AAFC_tidal_toss = (D_8010AAFC_tidal_toss * 0x41C64E6D) + 0x3039;
    temp_v0 = (rand8() & 0xFF) + D_8010AAFC_tidal_toss;
    D_8010AAFC_tidal_toss = temp_v0;
    return temp_v0 >> 0x10;
}

f32 func_8010A850_tidal_toss(Vec *a, Vec *b) {
    return sqrtf((a->x - b->x) * (a->x - b->x) + (a->z - b->z) * (a->z - b->z));
}

f32 func_8010A8A4_tidal_toss(f32 x, f32 z) {
    f32 full = 360.0f;
    f32 angle = atan2df(x, z);

    if (angle < 0.0f) {
        angle += full;
    } else if (angle >= full) {
        angle -= full;
    }
    return angle;
}

s16 func_8010A90C_tidal_toss(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_8010A954_tidal_toss(s16 sprite, s16 count) {
    s16 group;
    s32 i;

    if (sprite == -1) {
        return -1;
    }
    group = HuSprGrpCreate(count, 0);
    if (group == -1) {
        return -1;
    }
    for (i = 0; i < count; i++) {
        func_80055024_main(group, i, sprite, 0);
    }
    return group;
}

HuSprite_Unk84_Unk00_Struct *func_8010AA1C_tidal_toss(s16 sprite, s16 index) {
    return &func_80055194_main(sprite)->unk00[index];
}

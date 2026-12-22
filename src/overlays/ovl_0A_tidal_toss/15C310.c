#include "common.h"
#include "overlays/minigame.h"

extern u32 D_8010AAFC_tidal_toss;

extern f32 D_8010B0D8_tidal_toss;
extern f32 D_8010B058_tidal_toss[4][4];
extern f32 D_8010B098_tidal_toss[4][4];
void func_80105C80_tidal_toss(HuMtx4F src, HuMtx4F out);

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
void func_80108638_tidal_toss(omObjData *obj);

void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_8007DE20_main(f32 a[4][4], f32 b[4][4], f32 r[4][4]);

extern f32 D_8010B090_tidal_toss;

void func_800E1490_minigame(s32);
void func_80106104_tidal_toss(omObjData *obj);
void func_80106480_tidal_toss(omObjData *obj);
void func_80106514_tidal_toss(omObjData *obj);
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

typedef struct TidalTossSub {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ char unk1C[8];
    /* 0x24 */ u32 unk24;
    /* 0x28 */ u16 unk28;
    /* 0x2A */ u8 unk2A;
    /* 0x2B */ char unk2B;
    /* 0x2C */ u8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ char unk2E;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ char unk31[0x13];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ char unk48[4];
    /* 0x4C */ f32 unk4C;
} TidalTossSub;
typedef struct TidalTossTrail {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[8];
} TidalTossTrail; // sizeof 0xC
typedef struct TidalTossPlayerWork {
    /* 0x000 */ char unk000[0x38];
    /* 0x038 */ f32 unk038;
    /* 0x03C */ f32 angle;
    /* 0x040 */ f32 unk040;
    /* 0x044 */ char unk044[4];
    /* 0x048 */ f32 unk048;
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
    /* 0x0B8 */ char unk0B8[6];
    /* 0x0BE */ u16 unk0BE;
    /* 0x0C0 */ char unk0C0[0xC];
    /* 0x0CC */ f32 unk0CC;
    /* 0x0D0 */ u16 unk0D0;
    /* 0x0D2 */ char unk0D2[0x16];
    /* 0x0E8 */ TidalTossTrail *trail;
    /* 0x0EC */ char unk0EC[0x6C];
    /* 0x158 */ TidalTossSub *unk158;
} TidalTossPlayerWork; // sizeof 0x15C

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
void func_801065AC_tidal_toss(void);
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

extern u8 D_8010AA70_tidal_toss;
extern s32 D_8010AA8C_tidal_toss;
extern s16 D_8010AA8E_tidal_toss;
extern u16 D_8010AA90_tidal_toss;
extern s32 D_8010AA94_tidal_toss;
extern s16 D_8010ADE0_tidal_toss;
extern void *D_8010AF3C_tidal_toss;
void func_800E6F0C_minigame(s32);

void func_801065AC_tidal_toss(void) {
    s8 names[4];
    TidalTossWave *wave;
    TidalTossCloud *cloud;
    HuSprite *spr;
    f32 scaleX;
    s32 i;
    s32 n;
    s32 total;
    s16 *sprGrp;

    switch (D_8010AF40_tidal_toss) {
        case 0:
            func_8001F38C_main(0, 0, 0);
            WipeCreateIn(0xFF, 0x10);
            GMesCreate(4);
            HuAudFXPlay(0x42E);
            D_8010AA8C_tidal_toss = 45;
            D_8010AA90_tidal_toss = 900;
            D_8010AF40_tidal_toss++;
            D_8010ADE0_tidal_toss = 60;
        case 1:
            if (--D_8010ADE0_tidal_toss == -1) {
                HuAudSeqPlay(0x2F);
            }
            if (--D_8010AA8C_tidal_toss == -1) {
                func_8004AB0C_main(45);
            }
            if (GMesStatGet() == 0) {
                func_800E6F0C_minigame(2);
                D_8010AF40_tidal_toss++;
                GMesCreate(0x1A, (D_8010AA90_tidal_toss + 29) / 30, 0xA0, 0x20);
                HuAudFXPlay(0xE);
            }
            break;
        case 2:
            total = 0;
            for (i = 0; i < 4; i++) {
                if (i != D_8010AA70_tidal_toss) {
                    total += ((TidalTossPlayerWork *)D_800EC598_minigame[i]->data)->unk158->unk2F;
                }
            }
            if (total == 0) {
                D_8010AA94_tidal_toss = D_8010AA70_tidal_toss;
                D_8010AF40_tidal_toss = 3;
            }
            D_8010AA90_tidal_toss--;
            func_8003F578_main((D_8010AA90_tidal_toss + 29) / 30);
            if (D_8010AA90_tidal_toss == 0) {
                D_8010AF40_tidal_toss = 3;
            }
            break;
        case 3:
            if (D_8010AA94_tidal_toss == D_8010AA70_tidal_toss) {
                ((TidalTossPlayerWork *)D_800EC598_minigame[D_8010AA94_tidal_toss]->data)->unk158->unk2F = 1;
            } else {
                for (i = 0; i < 4; i++) {
                    if (i != D_8010AA70_tidal_toss) {
                        ((TidalTossPlayerWork *)D_800EC598_minigame[i]->data)->unk158->unk2F = 1;
                    }
                }
            }
            func_8003F5C0_main();
            GMesCreate(0xF);
            HuAudSeqFadeOut(120);
            D_8010AF40_tidal_toss++;
            D_8010AA8C_tidal_toss = 15;
            break;
        case 4:
            if (GMesStatGet() == 0) {
                if (--D_8010AA8C_tidal_toss == 0) {
                    if (D_8010AA94_tidal_toss == D_8010AA70_tidal_toss) {
                        GMesCreate(0x16, ((TidalTossPlayerWork *)D_800EC598_minigame[D_8010AA94_tidal_toss]->data)->unk158->unk2C);
                        HuAudSeqPlay(0x65);
                    } else {
                        for (i = 0, n = 0; i < 4; i++) {
                            if (i != D_8010AA70_tidal_toss) {
                                names[n] = ((TidalTossPlayerWork *)D_800EC598_minigame[i]->data)->unk158->unk2C;
                                n++;
                            }
                        }
                        GMesCreate(0x22, names[0], names[1], names[2]);
                        HuAudSeqPlay(0x66);
                    }
                    D_8010AA8C_tidal_toss = 15;
                    D_8010AF40_tidal_toss++;
                    func_800E6F0C_minigame(4);
                }
            }
            break;
        case 5:
            if (GMesStatGet() == 0) {
                if (--D_8010AA8C_tidal_toss == 0) {
                    D_8010AF40_tidal_toss++;
                }
            }
            break;
        case 6:
            if (D_8010AA8C_tidal_toss != 0) {
                if (--D_8010AA8C_tidal_toss == 0) {
                    D_8010AF40_tidal_toss++;
                }
            } else {
                s16 *fade;
                func_800E6F0C_minigame(5);
                D_8010AA8C_tidal_toss = 16;
                fade = &D_8010AA8E_tidal_toss;
                WipeCreateOut(0, *fade);
                HuAudSeqFadeOut(*fade);
                func_8004AB0C_main(*fade);
            }
            break;
        case 7:
            HuMemFree(D_8010AF3C_tidal_toss);
            func_8004A950_main();
            omOvlReturnEx(1);
            break;
    }

    for (wave = D_8010AF48_tidal_toss, i = 0; i < 8; i++, wave++) {
        if (wave->type != 0) {
            wave->timer += wave->unk8;
            if (wave->timer >= 900.0) {
                wave->type = 0;
                wave->timer = 0.0f;
            }
            if (wave->timer >= 160.0) {
                wave->unk8 = (1.15 - wave->type * 0.15) * 20.0;
            }
        }
    }

    for (cloud = D_8010AFE8_tidal_toss, i = 0; i < 3; i++, cloud++) {
        cloud->posX = cloud->x + sindf(cloud->unk14) * 8.0;
        cloud->posY = cloud->y + sindf(cloud->unk18) * 6.0;
        cloud->unk14 += cloud->unkC;
        if (cloud->unk14 >= 360.0) {
            cloud->unk14 -= 360.0;
        }
        cloud->unk18 += cloud->unk10;
        if (cloud->unk18 >= 360.0) {
            cloud->unk18 -= 360.0;
        }
        sprGrp = &D_8010AEEC_tidal_toss;
        spr = HuSprGet(*sprGrp, i);
        spr->unk_48 = cloud->posX;
        spr->unk_4C = cloud->posY;
        scaleX = cloud->unkC + sindf(cloud->unk14 * 6.0) * 0.1;
        HuSprScaleSet(*sprGrp, i, scaleX, cloud->unk10 - sindf(cloud->unk14 * 6.0) * 0.1);
    }

    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010AF40_tidal_toss = 6;
        D_8010AA8C_tidal_toss = 0;
    }
}

typedef struct TidalFace {
    /* 0x00 */ u8 flags;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ s16 vtx[4];
    /* 0x0C */ f32 u[4];
    /* 0x1C */ f32 v[4];
    /* 0x2C */ u8 nrm[4];
    /* 0x30 */ char unk30[2];
    /* 0x32 */ s16 mat;
} TidalFace; // sizeof 0x34

typedef struct TidalGrp {
    /* 0x00 */ char unk00[0x22];
    /* 0x22 */ s16 nface;
    /* 0x24 */ char unk24[0x30];
    /* 0x54 */ TidalFace *faces;
} TidalGrp;

typedef struct TidalTex {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ u16 w;
    /* 0x26 */ u16 h;
} TidalTex;

typedef struct TidalMat {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ TidalTex *tex;
} TidalMat; // sizeof 0x10

typedef struct TidalNrm {
    /* 0x00 */ char unk00[5];
    /* 0x05 */ s8 col[3];
    /* 0x08 */ char unk08[3];
} TidalNrm; // sizeof 0xB

typedef struct TidalPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 z;
} TidalPos;

typedef struct TidalHmf {
    /* 0x00 */ char unk00[0xE];
    /* 0x0E */ s16 tag;
    /* 0x10 */ char unk10[8];
    /* 0x18 */ s16 nvtx;
    /* 0x1A */ char unk1A[0x26];
    /* 0x40 */ Vtx_t *vtx;
    /* 0x44 */ Vtx_t *vtxbuf[3];
    /* 0x50 */ TidalPos *pos;
    /* 0x54 */ s8 (*col)[3];
    /* 0x58 */ char unk58[4];
    /* 0x5C */ s16 *remap;
    /* 0x60 */ TidalGrp *grp;
    /* 0x64 */ char unk64[0x20];
    /* 0x84 */ TidalMat *mats;
    /* 0x88 */ TidalNrm *nrm;
} TidalHmf;

typedef struct TidalVtx {
    /* 0x00 */ s16 ob[3];
    /* 0x06 */ s16 flag;
    /* 0x08 */ s16 tc[2];
    /* 0x0C */ s8 cn[3];
    /* 0x0F */ u8 a;
} TidalVtx; // sizeof 0x10

typedef struct TidalNode {
    /* 0x00 */ TidalFace *face;
    /* 0x04 */ f32 key;
    /* 0x08 */ struct TidalNode *prev;
    /* 0x0C */ struct TidalNode *next;
} TidalNode; // sizeof 0x10

typedef struct TidalTri {
    /* 0x00 */ s16 n;
    /* 0x02 */ s16 v[9];
} TidalTri; // sizeof 0x14

extern u8 D_800D2008_main;
extern u8 D_8010AA9C_tidal_toss[];
extern s32 D_8010AAA4_tidal_toss;
extern s32 D_8010AAA8_tidal_toss;
extern f32 D_8010AAAC_tidal_toss;
extern Mtx D_8010ADE8_tidal_toss[];
extern TidalNode *D_8010AEA8_tidal_toss;
extern TidalVtx *D_8010AEAC_tidal_toss;
extern s16 D_8010AF38_tidal_toss;
extern s16 D_8010AF3A_tidal_toss;
extern s8 HmfPauseF;
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 *, f32 (*)[4], f32 (*)[4]);
HuSprite_Unk84_Unk00_Struct *func_8010AA1C_tidal_toss(s16 sprite, s16 index);

void func_80106D24_tidal_toss(Gfx **gfxp, s32 arg1, s32 arg2) {
    f32 mf2[4][4];
    f32 mf[4][4];
    Vtx_t save;
    TidalTri tris[64];
    HmfModel *model;
    TidalHmf *hmf;
    TidalGrp *grp;
    TidalNode *node;
    TidalNode *p;
    TidalFace *face;
    TidalMat *mat;
    TidalPos *pos;
    TidalVtx *vtx;
    TidalTri *tri;
    TidalTossWave *wave;
    HuSprite_Unk84_Unk00_Struct *tex;
    HuSprite_Unk84_Struct *tlut;
    Vtx_t *src;
    Vtx_t *dst;
    Gfx *gfx;
    Gfx *buf;
    s8 *col;
    f64 dist;
    f64 d;
    f64 ad;
    f64 t;
    f64 c;
    f32 r;
    f32 x;
    f32 z;
    f32 min;
    s32 i;
    s32 j;
    s16 flush;
    s16 n;
    s16 su;
    s16 sv;
    s16 start;
    s16 cnt;
    s16 num;
    s16 flag;
    s16 tw;
    s16 th;
    s16 k;
    s16 vi;
    s16 nf;
    s16 maxv;
    s16 len;
    s16 lim;
    s16 lim2;

    model = &HmfModelData[D_8010AF38_tidal_toss];
    hmf = (TidalHmf *)model->hmf;
    grp = hmf->grp;
    if (D_8010AAA4_tidal_toss == 0) {
        switch (D_8010AAA8_tidal_toss) {
            case 0:
                node = HuMemAlloc((grp->nface + 2) * 16);
                D_8010AEA8_tidal_toss = node;
                D_8010AEAC_tidal_toss = HuMemAlloc(hmf->nvtx * 32);
                memset(D_8010AEAC_tidal_toss, 0, hmf->nvtx * 32);
                D_8010AEA8_tidal_toss->key = -19980.0f;
                D_8010AEA8_tidal_toss->prev = NULL;
                D_8010AEA8_tidal_toss->next = &D_8010AEA8_tidal_toss[grp->nface + 1];
                D_8010AEA8_tidal_toss[grp->nface + 1].key = 19980.0f;
                D_8010AEA8_tidal_toss[grp->nface + 1].prev = D_8010AEA8_tidal_toss;
                D_8010AEA8_tidal_toss[grp->nface + 1].next = NULL;
                node++;
                for (i = 0; i < grp->nface; i++, node++) {
                    face = &grp->faces[i];
                    node->face = face;
                    n = face->flags & 0x7F;
                    min = 19980.0f;
                    for (j = 0; j < n; j++) {
                        vi = face->vtx[j];
                        pos = &hmf->pos[vi];
                        if (pos->z < min) {
                            min = pos->z;
                        }
                    }
                    node->key = min;
                    p = D_8010AEA8_tidal_toss;
                    p = p->next;
                    while (p->key < node->key) {
                        p = p->next;
                    }
                    p->prev->next = node;
                    node->prev = p->prev;
                    node->next = p;
                    p->prev = node;
                }
                start = 0;
                cnt = 0;
                lim = D_8010AA9C_tidal_toss[((u32)model->unk18 & 0x1C00) >> 10];
                node = D_8010AEA8_tidal_toss;
                for (i = 0; i < grp->nface; i++) {
                    node = node->next;
                    if (node->face == NULL) {
                        continue;
                    }
                    face = node->face;
                    n = face->flags & 0x7F;
                    if (face->flags < 3) {
                        continue;
                    }
                    if (face->mat >= 0) {
                        mat = &hmf->mats[face->mat];
                    } else {
                        mat = (TidalMat *)-1;
                    }
                    if (lim < cnt - start) {
                        start = cnt;
                    }
                    if (mat != (TidalMat *)-1) {
                        tw = mat->tex->w << 5;
                        th = mat->tex->h << 5;
                    } else {
                        tw = th = 0;
                    }
                    flag = face->flags & 0x80;
                    for (j = 0; j < n; j++) {
                        vi = face->vtx[j];
                        pos = &hmf->pos[vi];
                        if (flag) {
                            col = hmf->nrm[face->nrm[j]].col;
                        } else {
                            col = hmf->col[vi];
                        }
                        su = face->u[j] * tw;
                        sv = th * face->v[j];
                        vtx = &D_8010AEAC_tidal_toss[cnt - 1];
                        for (k = cnt - 1; k >= start; k--, vtx--) {
                            if (vtx->ob[0] == pos->x && vtx->ob[1] == pos->y && vtx->ob[2] == pos->z && vtx->cn[0] == col[0] && vtx->cn[1] == col[1] && vtx->cn[2] == col[2] && vtx->tc[0] == su && vtx->tc[1] == sv) {
                                break;
                            }
                        }
                        if (start >= k) {
                            vtx = &D_8010AEAC_tidal_toss[cnt];
                            vtx->ob[0] = pos->x;
                            vtx->ob[1] = pos->y;
                            vtx->ob[2] = pos->z;
                            vtx->cn[0] = col[0];
                            vtx->cn[1] = col[1];
                            vtx->cn[2] = col[2];
                            vtx->tc[0] = su;
                            vtx->tc[1] = sv;
                            vtx->a = 0xFF;
                            hmf->remap[vi] = cnt;
                            cnt++;
                        } else {
                            hmf->remap[vi] = k;
                        }
                    }
                }
                hmf->nvtx = cnt;
                break;
            case 1:
                HuMemFree(hmf->vtx);
                for (i = 0; i < 3; i++) {
                    HuMemFree(hmf->vtxbuf[i]);
                }
                hmf->vtx = HuMemAllocTag(hmf->nvtx * 16, hmf->tag);
                bcopy(D_8010AEAC_tidal_toss, hmf->vtx, hmf->nvtx * 16);
                for (i = 0; i < 3; i++) {
                    hmf->vtxbuf[i] = HuMemAllocTag(hmf->nvtx * 16, hmf->tag);
                    bcopy(D_8010AEAC_tidal_toss, hmf->vtxbuf[i], hmf->nvtx * 16);
                }
                HuMemFree(D_8010AEAC_tidal_toss);
                break;
            case 2:
                buf = gfx = HuMemAlloc(0x1400);
                start = 0;
                nf = 0;
                lim2 = D_8010AA9C_tidal_toss[((u32)model->unk18 & 0x1C00) >> 10];
                maxv = 0;
                flush = 0;
                node = D_8010AEA8_tidal_toss;
                for (i = 0; i < grp->nface; i++) {
                    node = node->next;
                    if (node->face == NULL) {
                        continue;
                    }
                    face = node->face;
                    n = face->flags & 0x7F;
                    tri = &tris[nf];
                    tri->n = n;
                    for (j = 0; j < n; j++) {
                        cnt = hmf->remap[face->vtx[j]];
                        if (cnt + 1 > maxv) {
                            maxv = cnt + 1;
                        }
                        if (lim2 < maxv - start) {
                            flush = 1;
                        }
                        tri->v[j] = cnt - start;
                    }
                    nf++;
                    if (flush != 0 || i == grp->nface - 1) {
                        num = maxv - start;
                        if (num > 32) {
                            gSPVertex(gfx++, start * 16 + 0x01000000, 32, 0);
                            gSPVertex(gfx++, (start + 32) * 16 + 0x01000000, num - 32, 32);
                        } else {
                            gSPVertex(gfx++, start * 16 + 0x01000000, num, 0);
                        }
                        for (j = 0; j < nf; j++) {
                            tri = &tris[j];
                            if (tri->n == 3) {
                                if (j + 1 < nf && tri[1].n == 3) {
                                    gSP2Triangles(gfx++, tri->v[0], tri->v[1], tri->v[2], 0, tri[1].v[0], tri[1].v[1], tri[1].v[2], 0);
                                    j++;
                                } else {
                                    gSP1Triangle(gfx++, tri->v[0], tri->v[1], tri->v[2], 0);
                                }
                            } else {
                                gSP2Triangles(gfx++, tri->v[0], tri->v[1], tri->v[3], 0, tri->v[3], tri->v[1], tri->v[2], 0);
                            }
                        }
                        flush = 0;
                        start = maxv;
                        nf = 0;
                    }
                }
                gSPEndDisplayList(gfx++);
                len = gfx - buf;
                D_8010AF3C_tidal_toss = HuMemAlloc(len * 8);
                bcopy(buf, D_8010AF3C_tidal_toss, len * 8);
                HuMemFree(buf);
                HuMemFree(D_8010AEA8_tidal_toss);
                D_8010AAA4_tidal_toss++;
                break;
        }
        D_8010AAA8_tidal_toss++;
        return;
    }
    gfx = *gfxp;
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_2CYCLE);
    gDPPipeSync(gfx++);
    gDPSetTexturePersp(gfx++, G_TP_PERSP);
    gSPTexture(gfx++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    gSPClearGeometryMode(gfx++, 0xFFFFFFFF);
    gSPSetGeometryMode(gfx++, 0x2C0405);
    gDPSetAlphaDither(gfx++, G_AD_PATTERN);
    gDPSetBlendColor(gfx++, 0, 0, 0, 0);
    gDPSetAlphaCompare(gfx++, G_AC_THRESHOLD);
    guMtxL2F(mf, (Mtx *)(arg1 + 0x40));
    func_80017C10_main((Mtx *)mf, model->pos.x, model->pos.y, model->pos.z);
    func_80017D24_main(mf, model->rot.x, model->rot.y, model->rot.z);
    func_80017CD0_main(mf, model->scale.x, model->scale.y, model->scale.z);
    func_80018044_main(model->mtx, mf, mf2);
    guMtxF2L(mf2, &D_8010ADE8_tidal_toss[D_800D2008_main]);
    gSPMatrix(gfx++, osVirtualToPhysical(&D_8010ADE8_tidal_toss[D_800D2008_main]), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    tex = func_8010AA1C_tidal_toss(D_8010AF3A_tidal_toss, 0);
    tlut = func_80055194_main(D_8010AF3A_tidal_toss);
    gDPLoadTLUT_pal16(gfx++, 0, tlut->unk0C);
    gDPSetTextureLUT(gfx++, G_TT_RGBA16);
    gDPLoadMultiBlock_4b(gfx++, tex->unk00, 0, G_TX_RENDERTILE, G_IM_FMT_CI, tex->unk04, tex->unk06, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_WRAP | G_TX_NOMIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    gDPLoadMultiBlock_4b(gfx++, tex->unk00, 0, 1, G_IM_FMT_CI, tex->unk04, tex->unk06, 0, G_TX_WRAP | G_TX_NOMIRROR, G_TX_WRAP | G_TX_NOMIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    if (HmfPauseF == 0) {
        D_8010AAAC_tidal_toss += 1.0;
    }
    gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, (s32)(D_8010AAAC_tidal_toss * 1.5 + 7.25) & 0x1FF, (tex->unk04 - 1) << G_TEXTURE_IMAGE_FRAC, (tex->unk06 - 1) << G_TEXTURE_IMAGE_FRAC);
    gDPSetTileSize(gfx++, 1, 16, (s32)D_8010AAAC_tidal_toss & 0x1FF, (tex->unk04 - 1) << G_TEXTURE_IMAGE_FRAC, (tex->unk06 - 1) << G_TEXTURE_IMAGE_FRAC);
    gDPSetRenderMode(gfx++, 0x0C1849D8, 0);
    gDPSetCombine(gfx++, 0x11FE04, 0x2FFD79F8);
    gDPSetPrimColor(gfx++, 0, 0, 0x80, 0x80, 0x80, 0xB0);
    src = hmf->vtx;
    dst = hmf->vtxbuf[D_800D2008_main];
    for (i = 0; i < hmf->nvtx; i++, src++, dst++) {
        dist = src->ob[0] * src->ob[0] + src->ob[2] * src->ob[2];
        dist = sqrtf(dist);
        *dst = *src;
        dst->cn[0] = (s32)((f32)src->cn[0] * 0.5);
        dst->cn[1] = (s32)((f32)src->cn[1] * 0.5);
        dst->cn[2] = (s32)((f32)src->cn[2] * 0.5);
        dst->cn[3] = 0x90;
        if (dist < 140.0) {
            continue;
        }
        if (dist > 710.0) {
            continue;
        }
        for (wave = D_8010AF48_tidal_toss, j = 0; j < 8; j++, wave++) {
            if (wave->type != 0) {
                save = *dst;
                d = wave->timer - dist;
                ad = fabs(d);
                r = dist;
                if (ad >= 100.0) {
                    dst->ob[1] = src->ob[1];
                } else if (((d < 34.0) & (d >= 0.0) && dst->ob[2] > 0.0) || ((d > -34.0) & (d <= 0.0) && dst->ob[2] <= 0.0)) {
                    x = src->ob[0] / r;
                    z = src->ob[2] / r;
                    dst->ob[0] = x * wave->timer;
                    dst->ob[1] = src->ob[1] + wave->unk4;
                    dst->ob[2] = z * wave->timer;
                    dst->cn[0] = src->cn[0];
                    dst->cn[1] = src->cn[1];
                    dst->cn[2] = src->cn[2];
                    dst->cn[3] = 0xFF;
                } else {
                    t = 1.0 - ad / 100.0;
                    t = t * t;
                    dst->ob[1] = src->ob[1] + wave->unk4 * t;
                    dst->cn[0] = (s32)((f32)src->cn[0] * (t * 0.5 + 0.5));
                    dst->cn[1] = (s32)((f32)src->cn[1] * (t * 0.5 + 0.5));
                    dst->cn[2] = (s32)((f32)src->cn[2] * (t * 0.5 + 0.5));
                    dst->cn[3] = (u32)(t * 112.0 + 144.0);
                }
                if (save.ob[1] > dst->ob[1]) {
                    *dst = save;
                }
            }
        }
    }
    gDPPipeSync(gfx++);
    gSPSegment(gfx++, 1, osVirtualToPhysical(hmf->vtxbuf[D_800D2008_main]));
    gSPDisplayList(gfx++, D_8010AF3C_tidal_toss);
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    *gfxp = gfx;
}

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
    /* 0x000 */ char unk000[0x38];
    /* 0x038 */ f32 unk038;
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

void func_800E19FC_minigame(TidalTossPlayerWork *, s32);
void func_800E5798_minigame(omObjData *, s32);
u16 func_8010A490_tidal_toss(omObjData *, f32);
s32 fmod();
f32 func_8010A850_tidal_toss(Vec *a, Vec *b);
f32 func_8010A8A4_tidal_toss(f32 x, f32 z);

void func_8010961C_tidal_toss(omObjData *obj) {
    TidalTossPlayerWork *work;
    TidalTossSub *sub;
    TidalTossWave *wave;
    TidalTossPlayerWork *otherWork;
    omObjData *other;
    u8 player;
    u16 btn;
    f64 dist;
    f64 r;
    f32 angle;
    f32 rot;
    s32 i;
    s16 model;

    work = obj->data;
    sub = work->unk158;
    player = work->pad;
    btn = func_800E4A90_minigame(obj);
    sub->unkC = obj->trans.x;
    sub->unk10 = obj->trans.y;
    sub->unk14 = obj->trans.z;
    dist = sqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
    switch (D_8010AF40_tidal_toss) {
        case 0:
            sub->unk2F = 1;
            sub->unk2A = 0;
            sub->unk44 = 0;
            sub->unk4C = (s32)((f32)(s32)func_8010A7F8_tidal_toss() * 1.52587890625e-05 * 10.0);
            break;
        case 1:
            break;
        case 2:
            if (sub->unk30 != 0) {
                D_800D20A1_main[player] = 0;
                D_800CBB6E_main[player] = 0;
                D_800D5558_main[player] = 0;
                D_800CDA7C_main[player] = 0;
                func_8010A490_tidal_toss(obj, dist);
            }
            if (work->unk0BE == 0) {
                for (wave = D_8010AF48_tidal_toss, i = 0; i < 8; i++, wave++) {
                    if (wave->type == 0) {
                        continue;
                    }
                    if (!(fabsf(wave->timer - dist) <= wave->unk8 * 0.75)) {
                        continue;
                    }
                    if (!(obj->trans.y < wave->unk4)) {
                        continue;
                    }
                    angle = func_8010A8A4_tidal_toss(obj->trans.x, obj->trans.z);
                    if (angle > 180.0) {
                        angle -= 360.0f;
                    }
                    rot = work->angle;
                    if (rot > 180.0) {
                        rot -= 360.0f;
                    }
                    if (fabs(rot - angle) < 90.0) {
                        func_800E5690_minigame(obj, 10);
                        work->angle = angle;
                        work->unk040 = wave->unkC;
                        btn |= 0x800;
                    } else {
                        func_800E5690_minigame(obj, 9);
                        work->angle = angle + 180.0;
                        work->unk040 = -wave->unkC;
                        btn |= 0x400;
                    }
                    work->unk038 = -0.735f;
                    work->unk0BE = 94;
                    func_800E19FC_minigame(work, 8);
                    switch (wave->type) {
                        case 1:
                            omVibrate(work->player, 2, 3, 10);
                            break;
                        case 2:
                            omVibrate(work->player, 10, 0, 10);
                            break;
                        case 3:
                            omVibrate(work->player, 2, 2, 20);
                            break;
                    }
                }
            }
            if (obj->trans.y <= 0.0) {
                obj->trans.x += obj->trans.x * 0.5 / dist;
                obj->trans.z += obj->trans.z * 0.5 / dist;
            }
            break;
        case 3:
            if (work->unk0BE != 0) {
                work->unk0BE = 1;
            }
        case 4:
            D_800CBB6E_main[player] = 0;
            D_800D20A1_main[player] = -48;
            D_800D5558_main[player] = 0;
            D_800CDA7C_main[player] = 0;
            break;
        case 5:
            D_800CBB6E_main[player] = 0;
            D_800D20A1_main[player] = -48;
            D_800D5558_main[player] = 0;
            D_800CDA7C_main[player] = 0;
            angle = fmod((f64)work->angle, 360.0);
            if ((angle > 8.0 && angle < 352.0) || (angle < -8.0 && angle > -352.0)) {
                break;
            }
            if (sub->unk2F == 1) {
                if (sub->unk2A == 0) {
                    func_800E5798_minigame(obj, 13);
                    func_80045ED0_main(sub->unk24);
                }
                GwPlayer[work->player].bonusCoin += 10;
                sub->unk2F++;
            } else if (sub->unk2F == 0) {
                sub->unk2F--;
            }
            break;
        case 6:
            if (work != NULL) {
                HuMemFree(work->unk158);
                obj->data = NULL;
                obj->func = NULL;
            }
            return;
        case 7:
            return;
    }
    D_800CBB6E_main[player] = (f32)D_800CBB6E_main[player] * 0.325;
    D_800D20A1_main[player] = (f32)D_800D20A1_main[player] * 0.325;
    func_800DDD94_minigame(obj);
    if (dist <= 190.0) {
        obj->trans.x = obj->trans.x / dist * 190.0;
        obj->trans.z = obj->trans.z / dist * 190.0;
    }
    if ((btn & 0xC00) && sub->unk2A == 0) {
        if (690.0 - work->unk048 <= dist && D_8010AF40_tidal_toss == 2) {
            if (btn & 0x400) {
                work->unk040 = -24.0f;
            } else {
                work->unk040 = 24.0f;
            }
            func_800E149C_minigame(obj, 0, 1);
            func_800E149C_minigame(obj, 2, 2);
            work->unk038 = -1.0289999f;
            sub->unk2A = 1;
            sub->unk2F = 0;
            func_8004AC5C_main(0x344, work->player);
            func_8004AC5C_main(sub->unk2C + 0x287, work->player);
        }
    } else {
        if (work->unk040 > 4.0) {
            work->unk040 = 4.0f;
        }
        if (btn & 0x20) {
            if (!(sub->unk28 & 0x20)) {
                sub->unk18 = work->unk040;
            }
            work->unk040 = sub->unk18;
        } else if (sub->unk28 & 0x20) {
            if (dist <= 590.0) {
                func_80109584_tidal_toss(obj, obj->trans.x, 60.0f, obj->trans.z + 50.0);
            }
        }
    }
    if (sub->unk2A != 0) {
        if (work->unk040 > 0.0f) {
            work->unk040 = 20.0f;
        } else {
            work->unk040 = -20.0f;
        }
    } else if (690.0 - work->unk048 <= dist) {
        obj->trans.x = (690.0 - work->unk048) * (obj->trans.x / dist);
        obj->trans.z = (690.0 - work->unk048) * (obj->trans.z / dist);
    }
    for (i = 0; i < 4; i++) {
        other = D_800EC598_minigame[i];
        if (obj == other) {
            continue;
        }
        otherWork = other->data;
        if (otherWork->unk158->unk2D == 0) {
            continue;
        }
        if (fabs(obj->trans.y - other->trans.y) > 30.0) {
            continue;
        }
        dist = func_8010A850_tidal_toss(&obj->trans, &other->trans);
        r = work->unk048 + otherWork->unk048;
        if (r < dist) {
            continue;
        }
        if (work->unk040 <= otherWork->unk040) {
            angle = func_8010A8A4_tidal_toss(other->trans.x - obj->trans.x, other->trans.z - obj->trans.z);
            other->trans.x = obj->trans.x + r * sindf(angle);
            other->trans.z = obj->trans.z + r * cosdf(angle);
        } else {
            angle = func_8010A8A4_tidal_toss(obj->trans.x - other->trans.x, obj->trans.z - other->trans.z);
            obj->trans.x = other->trans.x + r * sindf(angle);
            obj->trans.z = other->trans.z + r * cosdf(angle);
        }
    }
    sub->unk28 = btn;
    for (i = 9; i < 12; i++) {
        model = obj->model[i];
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            func_8001C258_main(model, 4, 4);
        }
    }
}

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

u16 func_8010A490_tidal_toss(omObjData *obj, f32 dist) {
    func_800E1BA8_minigame_ObjData *data;
    TidalTossAi *ai;
    TidalTossWave *wave;
    s32 input;
    s32 i;
    u16 btn;
    s16 pad;
    f64 diff;

    func_8010A7E4_tidal_toss(obj, &data, &ai);
    pad = (s8)(u8)data->unk57;
    input = func_800E4A90_minigame(obj);
    for (wave = D_8010AF48_tidal_toss, i = 0; i < 8; i++, wave++) {
        if (wave->type == 0) {
            continue;
        }
        diff = wave->timer - dist;
        if (!(fabsf(wave->timer - dist) <= (f32)(wave->unk8 + (7.25 - (f32)wave->type + (f32)ai->level * 0.25) * 20.0))) {
            continue;
        }
        if (!(diff <= 0.0)) {
            continue;
        }
        if ((s32)((f32)(s32)func_8010A7F8_tidal_toss() * (1.0 / 65536.0) * 100.0) >= ai->level * 10 + 45) {
            continue;
        }
        D_800D5558_main[pad] |= 0x8000;
        switch (ai->level) {
            case 0:
            case 1:
                ai->state = 10;
                break;
            case 2:
                if (wave->type != 1) {
                    ai->state = 10;
                } else {
                    ai->state = 0;
                }
                break;
            case 3:
                if (wave->type == 3) {
                    ai->state = 10;
                } else {
                    ai->state = 0;
                }
                break;
        }
        break;
    }
    if (ai->state != 0) {
        ai->state--;
        D_800CDA7C_main[pad] |= 0x8000;
    }
    if (dist > 240.0 && !(input & 0x20)) {
        s32 unused[2];

        D_800CBB6E_main[pad] = (ai->level * 4.0 + 53.0) * -obj->trans.x / dist;
        D_800D20A1_main[pad] = (ai->level * 4.0 + 53.0) * obj->trans.z / dist;
    }
    return btn;
}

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

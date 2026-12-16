#include "common.h"
#include "overlays/minigame.h"

void func_80106480_tidal_toss(omObjData *);
void func_80106514_tidal_toss(omObjData *);
void func_800E1490_minigame(s32);
void func_80106104_tidal_toss(omObjData *obj);

extern s16 D_8010AF40_tidal_toss;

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

extern u8 D_800EBEB0_minigame[];
extern D_80111B50_vine_with_me_Struct D_8010AEB0_tidal_toss;
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_80105B04_tidal_toss(omObjData *obj);
void func_8010600C_tidal_toss(void);
void func_801085A4_tidal_toss(void);

void func_801059A0_tidal_toss(void) {
    omObjData *obj;
    u8 cam;

    Hu3DAnimInit(3);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    omInitObjMan(0x10, 0);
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

void func_80105C80_tidal_toss(HuMtx4F src, HuMtx4F dst) {
    HuMtx4F m;
    f32 a;
    f32 b;
    f32 c;
    f32 det;

    func_8002367C_main(m, src);
    a = m[1][1] * m[2][2] - m[1][2] * m[2][1];
    b = m[1][2] * m[2][0] - m[1][0] * m[2][2];
    c = m[1][0] * m[2][1] - m[1][1] * m[2][0];
    det = a * m[0][0] + b * m[0][1] + c * m[0][2];
    if (det != 0.0f) {
        det = 1.0f / det;
        dst[0][0] = a * det;
        dst[1][0] = b * det;
        dst[2][0] = c * det;
        dst[0][1] = (m[0][2] * m[2][1] - m[0][1] * m[2][2]) * det;
        dst[0][2] = (m[0][1] * m[1][2] - m[0][2] * m[1][1]) * det;
        dst[1][1] = (m[0][0] * m[2][2] - m[0][2] * m[2][0]) * det;
        dst[1][2] = (m[0][2] * m[1][0] - m[0][0] * m[1][2]) * det;
        dst[2][1] = (m[0][1] * m[2][0] - m[0][0] * m[2][1]) * det;
        dst[2][2] = (m[0][0] * m[1][1] - m[0][1] * m[1][0]) * det;
        dst[0][3] = dst[1][3] = dst[2][3] = 0.0f;
        dst[3][3] = 1.0f;
        func_80105C00_tidal_toss(dst, -m[3][0], -m[3][1], -m[3][2], (Vec *)dst[3]);
    }
}

void func_8007DFE0_main(void *, f32, f32, f32);
void func_8007DE20_main(void *, void *, void *);
extern f32 D_8010B058_tidal_toss[4][4];

void func_80105E70_tidal_toss(Vec *in, Vec2f *out) {
    f32 mtx[4][4];
    f32 s;

    func_8007DFE0_main(mtx, in->x, in->y, in->z);
    func_8007DE20_main(mtx, D_8010B058_tidal_toss, mtx);
    s = __builtin_fabs(mtx[3][2] * D_8010B0D8_tidal_toss);
    if (s != 0.0) {
        out->x = mtx[3][0] * 160.0f / s / 1.3333334f;
        out->y = -mtx[3][1] * 120.0f / s;
    }
}

extern f32 D_8010B090_tidal_toss;
void func_8007DFE0_main(void *, f32, f32, f32);
void func_8007DE20_main(void *, void *, void *);

void func_80105F40_tidal_toss(f32 x, f32 y, f32 z, Vec *out) {
    f32 mtx[4][4];
    f32 d;
    f32 s;

    d = z + D_8010B090_tidal_toss;
    s = __builtin_fabsf(d * D_8010B0D8_tidal_toss);
    x = 2.0f * x * s * 1.3333334f;
    func_8007DFE0_main(mtx, x / 320.0f, -(2.0f * y * s / 240.0f), d);
    func_8007DE20_main(mtx, D_8010B098_tidal_toss, mtx);
    out->x = mtx[3][0];
    out->y = mtx[3][1];
    out->z = mtx[3][2];
}

void func_8010600C_tidal_toss(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106104_tidal_toss);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106480_tidal_toss);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106514_tidal_toss);
    D_8010AF40_tidal_toss = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80106104_tidal_toss);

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

typedef struct TidalTossPlayerWork {
    /* 0x000 */ char unk00[0x38];
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ f32 unk40;
    /* 0x044 */ char unk44[4];
    /* 0x048 */ f32 unk48;
    /* 0x04C */ char unk4C[0xB];
    /* 0x057 */ u8 unk57;
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 unk59;
    /* 0x05A */ char unk5A[0x64];
    /* 0x0BE */ u16 unkBE;
    /* 0x0C0 */ char unkC0[0x98];
    /* 0x158 */ TidalTossSub *unk158;
} TidalTossPlayerWork;

typedef struct TidalTossWave {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 unk10;
} TidalTossWave; // sizeof 0x14

typedef struct TidalTossCloud {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ f32 posX;
    /* 0x08 */ f32 posY;
    /* 0x0C */ f32 speedX;
    /* 0x10 */ f32 speedY;
    /* 0x14 */ f32 angleX;
    /* 0x18 */ f32 angleY;
    /* 0x1C */ char unk1C[8];
} TidalTossCloud; // sizeof 0x24

extern TidalTossWave D_8010AF48_tidal_toss[];
extern TidalTossCloud D_8010AFE8_tidal_toss[];
extern s32 D_8010AA8C_tidal_toss;
extern s16 D_8010AA8E_tidal_toss;
extern u16 D_8010AA90_tidal_toss;
extern s32 D_8010AA94_tidal_toss;
extern s16 D_8010ADE0_tidal_toss;
extern s16 D_8010AEEC_tidal_toss;
extern void *D_8010AF3C_tidal_toss;
extern u8 D_8010AA70_tidal_toss;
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
        if (wave->unk10 != 0) {
            wave->unk0 += wave->unk8;
            if (wave->unk0 >= 900.0) {
                wave->unk10 = 0;
                wave->unk0 = 0.0f;
            }
            if (wave->unk0 >= 160.0) {
                wave->unk8 = (1.15 - wave->unk10 * 0.15) * 20.0;
            }
        }
    }

    for (cloud = D_8010AFE8_tidal_toss, i = 0; i < 3; i++, cloud++) {
        cloud->posX = cloud->x + sindf(cloud->angleX) * 8.0;
        cloud->posY = cloud->y + sindf(cloud->angleY) * 6.0;
        cloud->angleX += cloud->speedX;
        if (cloud->angleX >= 360.0) {
            cloud->angleX -= 360.0;
        }
        cloud->angleY += cloud->speedY;
        if (cloud->angleY >= 360.0) {
            cloud->angleY -= 360.0;
        }
        sprGrp = &D_8010AEEC_tidal_toss;
        spr = HuSprGet(*sprGrp, i);
        spr->unk_48 = cloud->posX;
        spr->unk_4C = cloud->posY;
        scaleX = cloud->speedX + sindf(cloud->angleX * 6.0) * 0.1;
        HuSprScaleSet(*sprGrp, i, scaleX, cloud->speedY - sindf(cloud->angleX * 6.0) * 0.1);
    }

    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010AF40_tidal_toss = 6;
        D_8010AA8C_tidal_toss = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80106D24_tidal_toss);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80108460_tidal_toss);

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

typedef struct TidalTossSlot {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 player;
} TidalTossSlot;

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

typedef struct TidalTossInitMot {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk4[8];
} TidalTossInitMot;

typedef struct TidalTossInitWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[0xC];
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char unk050[2];
    /* 0x052 */ u8 unk52;
    /* 0x053 */ char unk053[4];
    /* 0x057 */ u8 unk57;
    /* 0x058 */ char unk058[1];
    /* 0x059 */ u8 unk59;
    /* 0x05A */ char unk05A[0x42];
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ f32 unkA4;
    /* 0x0A8 */ char unk0A8[4];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ char unk0B0[4];
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unk0B8[0x14];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ char unk0D2[0x16];
    /* 0x0E8 */ TidalTossInitMot *unkE8;
    /* 0x0EC */ char unk0EC[0x70];
} TidalTossInitWork; // size 0x15C

void func_800E12EC_minigame(omObjData *, f32);
void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);

void func_80108F08_tidal_toss(omObjData *obj, u32 dataNum, u32 dataNum2, u16 player, u16 attr) {
    TidalTossInitWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(TidalTossInitWork), 0x7918);
    memset(obj->data, 0, sizeof(TidalTossInitWork));
    work = obj->data;
    work->unkE8 = HuMemAllocTag(obj->mtncnt * sizeof(TidalTossInitMot), 0x7918);
    memset(work->unkE8, 0, obj->mtncnt * sizeof(TidalTossInitMot));
    obj->model[0] = func_8000B108_main(dataNum | dataNum2, attr);
    for (i = 0; i < obj->mtncnt; i++) {
        obj->motion[i] = -1;
    }
    for (i = 0; i < obj->mtncnt; i++) {
        work->unkE8[i].unk0 = work->unkE8[i].unk2 = 0;
    }
    work->unk57 = GwPlayer[player].pad;
    work->unk52 = 0;
    work->unkB4 = 1.0f;
    work->unkD0 = 0xFFFF;
    work->unk4C = 0.5f;
    work->unkCC = 1.0f;
    work->unkA0 = work->unk9C = work->unkA4 = 0.0f;
    work->unk59 = player;
    work->unk3C = atan2df(-obj->trans.x, -obj->trans.z);
    func_800E1328_minigame(obj, 60.0f);
    func_800E1334_minigame(obj, 150.0f);
    func_800E1340_minigame(obj, 20.0f);
    func_800E12EC_minigame(obj, 1000.0f);
    switch (dataNum >> 16) {
        case 6:
            work->unkAC = 0.8f;
            break;
        case 5:
            work->unkAC = 0.9f;
            break;
        case 4:
        default:
            work->unkAC = 1.0f;
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80109180_tidal_toss);

void func_80109584_tidal_toss(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 9; i < 12; i++) {
        if (HmfModelData[obj->model[i]].unk18 & 4) {
            func_800E4C88_minigame(obj, i, x, y, z, 0, 0);
            break;
        }
    }
}

u16 func_800E4A90_minigame(void);
void func_800DDD94_minigame(omObjData *);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E19FC_minigame(TidalTossPlayerWork *, s32);
void func_800E5798_minigame(omObjData *, s32);
void func_8010A490_tidal_toss(omObjData *, f32);
s32 fmod();
u32 func_8010A7F8_tidal_toss(void);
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
    player = work->unk57;
    btn = func_800E4A90_minigame();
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
            if (work->unkBE == 0) {
                for (wave = D_8010AF48_tidal_toss, i = 0; i < 8; i++, wave++) {
                    if (wave->unk10 == 0) {
                        continue;
                    }
                    if (!(fabsf(wave->unk0 - dist) <= wave->unk8 * 0.75)) {
                        continue;
                    }
                    if (!(obj->trans.y < wave->unk4)) {
                        continue;
                    }
                    angle = func_8010A8A4_tidal_toss(obj->trans.x, obj->trans.z);
                    if (angle > 180.0) {
                        angle -= 360.0f;
                    }
                    rot = work->unk3C;
                    if (rot > 180.0) {
                        rot -= 360.0f;
                    }
                    if (fabs(rot - angle) < 90.0) {
                        func_800E5690_minigame(obj, 10);
                        work->unk3C = angle;
                        work->unk40 = wave->unkC;
                        btn |= 0x800;
                    } else {
                        func_800E5690_minigame(obj, 9);
                        work->unk3C = angle + 180.0;
                        work->unk40 = -wave->unkC;
                        btn |= 0x400;
                    }
                    work->unk38 = -0.735f;
                    work->unkBE = 94;
                    func_800E19FC_minigame(work, 8);
                    switch (wave->unk10) {
                        case 1:
                            omVibrate(work->unk59, 2, 3, 10);
                            break;
                        case 2:
                            omVibrate(work->unk59, 10, 0, 10);
                            break;
                        case 3:
                            omVibrate(work->unk59, 2, 2, 20);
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
            if (work->unkBE != 0) {
                work->unkBE = 1;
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
            angle = fmod((f64)work->unk3C, 360.0);
            if ((angle > 8.0 && angle < 352.0) || (angle < -8.0 && angle > -352.0)) {
                break;
            }
            if (sub->unk2F == 1) {
                if (sub->unk2A == 0) {
                    func_800E5798_minigame(obj, 13);
                    func_80045ED0_main(sub->unk24);
                }
                GwPlayer[work->unk59].bonusCoin += 10;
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
        if (690.0 - work->unk48 <= dist && D_8010AF40_tidal_toss == 2) {
            if (btn & 0x400) {
                work->unk40 = -24.0f;
            } else {
                work->unk40 = 24.0f;
            }
            func_800E149C_minigame(obj, 0, 1);
            func_800E149C_minigame(obj, 2, 2);
            work->unk38 = -1.0289999f;
            sub->unk2A = 1;
            sub->unk2F = 0;
            func_8004AC5C_main(0x344, work->unk59);
            func_8004AC5C_main(sub->unk2C + 0x287, work->unk59);
        }
    } else {
        if (work->unk40 > 4.0) {
            work->unk40 = 4.0f;
        }
        if (btn & 0x20) {
            if (!(sub->unk28 & 0x20)) {
                sub->unk18 = work->unk40;
            }
            work->unk40 = sub->unk18;
        } else if (sub->unk28 & 0x20) {
            if (dist <= 590.0) {
                func_80109584_tidal_toss(obj, obj->trans.x, 60.0f, obj->trans.z + 50.0);
            }
        }
    }
    if (sub->unk2A != 0) {
        if (work->unk40 > 0.0f) {
            work->unk40 = 20.0f;
        } else {
            work->unk40 = -20.0f;
        }
    } else if (690.0 - work->unk48 <= dist) {
        obj->trans.x = (690.0 - work->unk48) * (obj->trans.x / dist);
        obj->trans.z = (690.0 - work->unk48) * (obj->trans.z / dist);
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
        r = work->unk48 + otherWork->unk48;
        if (r < dist) {
            continue;
        }
        if (work->unk40 <= otherWork->unk40) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_8010A11C_tidal_toss);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_8010A490_tidal_toss);

void func_8010A7E4_tidal_toss(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    *arg1 = temp_data;
    *arg2 = temp_data->unk158;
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

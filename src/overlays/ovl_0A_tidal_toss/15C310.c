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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_801065AC_tidal_toss);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80106D24_tidal_toss);

typedef struct TidalTossWave {
    /* 0x00 */ s32 timer;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 type;
} TidalTossWave; // sizeof 0x14
extern TidalTossWave D_8010AF48_tidal_toss[8];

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80108638_tidal_toss);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_80108F08_tidal_toss);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0A_tidal_toss/15C310", func_8010961C_tidal_toss);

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

#include "common.h"
#include "overlays/minigame.h"

typedef struct FowlPlayerWork {
    /* 0x00 */ char pad00[0x23];
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ char pad25[7];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
} FowlPlayerWork;

s16 func_800E4A90_minigame(omObjData *);
f32 sindf(f32);
f32 cosdf(f32);
double fabs(double);
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern u16 D_800D5558_main[4];
void func_80109410_fowl_play(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2);

void func_80034998_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800341D0_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

typedef struct FowlImg {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ s32 unk08;
} FowlImg;

typedef struct FowlTex {
    /* 0x00 */ FowlImg *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
} FowlTex;

extern s32 D_8010E8CC_fowl_play[];
extern s16 D_8010E8DC_fowl_play[];
extern s16 D_8010EA14_fowl_play[];
void func_8010B564_fowl_play(Gfx **, FowlImg *, u8, u8, u16, u16, u16, u16, u16, u16, u16, u16, u16, s32);
void *memcpy(void *, const void *, unsigned int);

typedef struct FowlTrail {
    /* 0x00 */ s8 id;
    /* 0x01 */ u8 timer;
    /* 0x02 */ char pad02[2];
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ f32 rot;
} FowlTrail; // sizeof 0x14

typedef struct FowlWork {
    /* 0x00 */ u8 state;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ f32 speed;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 angle;
    /* 0x14 */ f32 target;
    /* 0x18 */ Vec prev;
    /* 0x24 */ f32 vx;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 vz;
    /* 0x30 */ omObjData *obj;
    /* 0x34 */ u8 ids[4];
    /* 0x38 */ FowlTrail trail[32];
} FowlWork; // sizeof 0x2B8

extern s32 D_8010E8C4_fowl_play;
extern s16 D_8010F29E_fowl_play;
u32 func_8010A9A0_fowl_play(void);
f32 func_8010AA64_fowl_play(Vec *a, Vec *b);
f32 func_801075B0_fowl_play(Vec *, f32, f32);
u8 func_8010724C_fowl_play(Vec *, Vec *, f32);
void func_801070FC_fowl_play(omObjData *, f32);
s32 func_8010D108_fowl_play(s16);
void func_8010CF24_fowl_play(s16 id, f32 x, f32 y, f32 z);
void func_8010D02C_fowl_play(s16 id, f32 x, f32 y, f32 z);
void func_8010D07C_fowl_play(s16 id, s32 flag);
void func_8010D0C0_fowl_play(s16 id, s32 flag);
void func_8010CE04_fowl_play(s16 id, s32 value);
void func_8010D2A4_fowl_play(s16 id, s32 r, s32 g, s32 b, u16 a);
void func_8010B1A0_fowl_play(s16, char *, s32, Vec *);
void func_8001EF6C_main(s16, s16, char *);
void func_8004AE00_main(s16, s16);

extern u32 D_8010E8C8_fowl_play;

extern s32 D_8010F350_fowl_play;
extern void *D_8010F330_fowl_play[6];
typedef struct MgEntityWork {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ Vtx *unk_04;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ char unk_0C[8];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18;
    /* 0x19 */ char unk_19;
    /* 0x1A */ u8 unk_1A;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 unk_1C;
    /* 0x1D */ u8 unk_1D;
    /* 0x1E */ u8 unk_1E;
    /* 0x1F */ u8 unk_1F;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ u16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ char unk_26[2];
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ Vec unk_40;
    /* 0x4C */ Vec unk_4C;
    /* 0x58 */ Vec unk_58;
    /* 0x64 */ char unk_64[4];
} MgEntityWork; // sizeof 0x68
extern MgEntityWork *D_8010F32C_fowl_play;
void func_8010D2F0_fowl_play(s16);

s32 func_8010B8D4_fowl_play(MgEntityWork *);

void func_80106960_fowl_play(omObjData *);
void func_800E1490_minigame(u8);
extern s16 D_8010F29C_fowl_play;

f32 func_8010A9EC_fowl_play(f32, f32);

extern s16 D_8010F234_fowl_play;
extern omObjData *D_8010F290_fowl_play[];
void func_801094A4_fowl_play(omObjData *);
s16 func_8010B2C4_fowl_play(s32);

extern void *D_800C9530_main[];

void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);

void func_800E18D8_minigame(void);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_80107A4C_fowl_play(omObjData *);

extern u8 D_800EBEB0_minigame[];
extern D_80111B50_vine_with_me_Struct D_8010F208_fowl_play;
void func_8000B710_main(s32);
extern s16 D_8010F2A0_fowl_play;
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_80105BEC_fowl_play(omObjData *);

void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1404_minigame(omObjData *, f32, f32);
void func_80055588_main(s16 group, s16 member, f32 scaleX, f32 scaleY);
void func_800555B8_main(s16 group, s16 member, u16 arg2, u16 arg3);
s16 func_8010B30C_fowl_play(s16 sprite, s16 count);
void func_80106BD0_fowl_play(void);
extern s16 D_8010F230_fowl_play[2];
extern s16 D_8010F240_fowl_play[];

void func_801059A0_fowl_play(void) {
    omObjData *obj;

    Hu3DAnimInit(1);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    omInitObjMan(0x14, 0);
    func_8004A208_main();
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    omSetStatBit(obj, 0xA0);
    obj->work[0] = 2;
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 160.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 45.0f, 80.0f, 8000.0f);
    ScissorSet(1, 160.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(1, 45.0f, 80.0f, 8000.0f);
    func_800E1804_minigame();
    func_80105BEC_fowl_play(obj);
    func_8010B41C_fowl_play(0x80);
    func_801068F0_fowl_play();
    memset(&D_8010F208_fowl_play, 0, 0x28);
    D_8010F208_fowl_play.unk01 = 4;
    func_800E5EA0_minigame(&D_8010F208_fowl_play);
    func_801079B0_fowl_play();
    D_8010F2A0_fowl_play = 0;
    func_80109424_fowl_play();
    func_8001F38C_main(0, 0, 0);
    WipeCreateIn(0xFF, 0x10);
}

typedef struct FowlCamWork {
    /* 0x00 */ u8 index;
    /* 0x01 */ u8 unk01;
    /* 0x04 */ f32 zoom;
    /* 0x08 */ f32 speed;
    /* 0x0C */ Vec center;
    /* 0x18 */ Vec rot;
    /* 0x24 */ omObjData *obj;
} FowlCamWork; // sizeof 0x28
extern f32 D_8010F328_fowl_play;
extern f32 D_8010F2A8_fowl_play[4][4];
extern f32 D_8010F2E8_fowl_play[4][4];
void func_80105E4C_fowl_play(omObjData *);
void func_80106528_fowl_play(f32 (*)[4], f32 (*)[4]);

void func_80105BEC_fowl_play(omObjData *obj) {
    HuCamera *camera;
    omObjData *camObj;
    FowlCamWork *work;
    s32 i;

    CZoom = 1000.0f;
    CRot.x = -15.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 160.0f;
    Center.z = 0.0f;
    omOutView(obj);
    camera = gCameraList;
    D_8010F328_fowl_play = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_8010F2A8_fowl_play, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_8010F2E8_fowl_play, &camera->mtxs[0].lookAtMtx);
    func_80106528_fowl_play(D_8010F2E8_fowl_play, D_8010F2E8_fowl_play);
    for (i = 0; i < 2; i++) {
        camObj = omAddObj(6, 1, 0, -1, func_80105E4C_fowl_play);
        D_8010F290_fowl_play[i + 1] = camObj;
        work = HuMemAllocTag(sizeof(FowlCamWork), 0x7918);
        camObj->data = work;
        memset(work, 0, sizeof(FowlCamWork));
        work->index = i;
        work->speed = 0.0f;
        work->unk01 = 2;
        work->center.x = CenterM[i].x = Center.x;
        work->center.y = CenterM[i].y = Center.y;
        work->center.z = CenterM[i].z = Center.z;
        work->rot.x = CRotM[i].x = CRot.x;
        work->rot.y = CRotM[i].y = 90.0 - i * 180.0;
        work->rot.z = CRotM[i].z = CRot.z;
        work->zoom = CZoomM[i] = CZoom;
    }
}

void func_80105E4C_fowl_play(omObjData *obj) {
    s32 unused[20];
    func_800E1BA8_minigame_ObjData *data;
    s32 player;
    FowlCamWork *work;
    HuCamera *camera;
    f32 angle;
    f32 diff;
    u8 no;

    if (D_8010F29C_fowl_play >= 8) {
        if (obj->data != NULL) {
            HuMemFree(obj->data);
            obj->data = NULL;
        }
        return;
    }
    work = obj->data;
    if (work->obj == NULL) {
        return;
    }
    func_80109410_fowl_play(work->obj, &data, &player);
    angle = data->unk3C;
    no = work->index;
    camera = &gCameraList[no];
    if (((FowlPlayerWork *)player)->unk24 != 0) {
        work->speed = 0.25f;
        work->rot.y = angle;
    } else if (*(f32 *)&data->unk40 >= 0.1) {
        if (work->speed < 20.0) {
            work->speed += 0.25;
        }
        work->rot.y = func_8010A9EC_fowl_play(camera->pos.x - work->obj->trans.x, camera->pos.z - work->obj->trans.z);
        work->unk01 = 5;
    } else if (--work->unk01 == 0) {
        work->speed = 0.25f;
        work->rot.y = angle + 180.0;
    }
    while (work->rot.y < 0.0) {
        work->rot.y += 360.0;
    }
    while (work->rot.y > 360.0) {
        work->rot.y -= 360.0;
    }
    CZoomM[no] = work->zoom;
    CRotM[no].x = work->rot.x;
    diff = CRotM[no].y - work->rot.y;
    while (diff < -180.0) {
        diff += 360.0;
    }
    while (diff > 180.0) {
        diff -= 360.0;
    }
    if (((FowlPlayerWork *)player)->unk24 != 0) {
        if (fabs(diff) < 5.0) {
            work->speed = 0.5f;
        } else {
            work->speed = fabs(diff) * 0.1;
        }
    } else if (*(f32 *)&data->unk40 <= 0.1) {
        if (fabs(diff) < 5.0) {
            work->speed = 0.25f;
        } else {
            work->speed = fabs(diff) * 0.05;
        }
    }
    if (diff > work->speed) {
        CRotM[no].y -= work->speed;
    } else if (diff < -work->speed) {
        CRotM[no].y += work->speed;
    } else {
        CRotM[no].y = work->rot.y;
    }
    while (CRotM[no].y < 0.0) {
        CRotM[no].y += 360.0;
    }
    while (CRotM[no].y > 360.0) {
        CRotM[no].y -= 360.0;
    }
    work->center.x = work->obj->trans.x - sindf(CRotM[no].y) * 200.0;
    work->center.z = work->obj->trans.z - cosdf(CRotM[no].y) * 200.0;
    CenterM[no].x = work->center.x;
    CenterM[no].z = work->center.z;
}

void func_801064A8_fowl_play(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

void func_80106528_fowl_play(HuMtx4F src, HuMtx4F dst) {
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
        func_801064A8_fowl_play(dst, -m[3][0], -m[3][1], -m[3][2], (Vec *)dst[3]);
    }
}

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);

void func_80106718_fowl_play(Vec *pos, Vec *out) {
    f32 mf[4][4];
    f32 z;

    func_8007DFE0_main(mf, pos->x, pos->y, pos->z);
    func_8007DE20_main(mf, D_8010F2A8_fowl_play, mf);
    z = fabs(mf[3][2] * D_8010F328_fowl_play);
    if (z != 0.0) {
        out->x = mf[3][0] * 160.0f / z / 1.3333334f;
        out->y = -mf[3][1] * 120.0f / z;
    }
    out->x = out->x + 160.0;
    out->y = out->y + 120.0;
    out->z = z;
}

extern f32 D_8010F2E0_fowl_play;
extern f32 D_8010F328_fowl_play;
extern f32 D_8010F2E8_fowl_play[4][4];

void func_8007DE20_main(void *, void *, void *);

void func_80106824_fowl_play(f32 x, f32 y, f32 z, Vec *out) {
    f32 mtx[4][4];
    f32 d;
    f32 s;

    d = z + D_8010F2E0_fowl_play;
    s = __builtin_fabsf(d * D_8010F328_fowl_play);
    x = 2.0f * x * s * 1.3333334f;
    func_8007DFE0_main(mtx, x / 320.0f, -(2.0f * y * s / 240.0f), d);
    func_8007DE20_main(mtx, D_8010F2E8_fowl_play, mtx);
    out->x = mtx[3][0];
    out->y = mtx[3][1];
    out->z = mtx[3][2];
}

void func_801068F0_fowl_play(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106960_fowl_play);
    D_8010F29C_fowl_play = 0;
}

void func_80106960_fowl_play(omObjData *obj) {
    Vec path[] = {
        { -500.0f, 0.0f, -1550.0f },
        { -1050.0f, 0.0f, -1450.0f },
        { -300.0f, 0.0f, -2245.0f },
        { -1400.0f, 0.0f, -600.0f },
        { -1700.0f, 0.0f, 400.0f },
        { -1550.0f, 0.0f, 800.0f },
        { -400.0f, 0.0f, 2150.0f },
        { -1300.0f, 0.0f, 1450.0f },
        { 750.0f, 0.0f, 1650.0f },
        { 1450.0f, 0.0f, 1600.0f },
        { 450.0f, 0.0f, 2150.0f },
        { 1550.0f, 0.0f, 800.0f },
        { 2000.0f, 0.0f, 500.0f },
        { 1550.0f, 0.0f, -800.0f },
        { 400.0f, 0.0f, -2150.0f },
        { 1150.0f, 0.0f, -1200.0f },
    };
    func_800E1BA8_minigame_ObjData *data;

    data = obj->data = HuMemAllocTag(0xB4, 0x7918);
    memset(data, 0, 0xB4);
    data->unk00[3] = 1;
    data->unk00[4] = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E1404_minigame(obj, 0.0f, 1200.0f);
    D_8010F230_fowl_play[0] = func_8010B2C4_fowl_play(0x5B0000);
    D_8010F240_fowl_play[0] = func_8010B30C_fowl_play(D_8010F230_fowl_play[0], 2);
    func_80054904_main(D_8010F240_fowl_play[0], 0, 0, 0);
    HuSprAttrSet(D_8010F240_fowl_play[0], 0, 0x44000);
    func_80055588_main(D_8010F240_fowl_play[0], 0, 2.0f, 1.0f);
    func_800555B8_main(D_8010F240_fowl_play[0], 0, 8, 7);
    func_800555E8_main(D_8010F240_fowl_play[0], 0, 0, 0, 159, 240);
    func_80054904_main(D_8010F240_fowl_play[0], 1, 160, 0);
    HuSprAttrSet(D_8010F240_fowl_play[0], 1, 0x44000);
    func_80055588_main(D_8010F240_fowl_play[0], 1, 2.0f, 1.0f);
    func_800555B8_main(D_8010F240_fowl_play[0], 1, 8, 7);
    func_800555E8_main(D_8010F240_fowl_play[0], 1, 161, 0, 320, 240);
    D_8010F230_fowl_play[1] = func_8010B2C4_fowl_play(0x5B0004);
    D_8010F240_fowl_play[1] = func_8010B30C_fowl_play(D_8010F230_fowl_play[1], 1);
    func_80054904_main(D_8010F240_fowl_play[1], 0, 160, 120);
    HuSprAttrSet(D_8010F240_fowl_play[1], 0, 0x1000);
    obj->model[0] = func_8000B108_main(0x5B0005, 0x2D9);
    func_8001C8A8_main(obj->model[0], 3);
    obj->func = (omObjFunc)func_80106BD0_fowl_play;
}

void func_800E6F0C_minigame(s16);
void func_8010DC24_fowl_play();
void func_8010E704_fowl_play(void);
extern s32 D_8010E7A4_fowl_play;
extern s32 D_8010E7AC_fowl_play;
extern s16 D_8010E7B2_fowl_play;
extern s16 D_8010F200_fowl_play;
extern s16 D_8010F202_fowl_play;
extern s16 D_8010F240_fowl_play[];

extern Vec D_800D6AE4_main[];

typedef struct FowlResultWork {
    /* 0x00 */ char unk00[0x22];
    /* 0x22 */ u8 unk22;
    /* 0x23 */ char unk23;
    /* 0x24 */ u8 unk24;
} FowlResultWork;

void func_80106BD0_fowl_play(void) {
    HuSprite *spr;
    f32 x;
    s32 i;

    switch (D_8010F29C_fowl_play) {
        case 0:
            func_8001C8A8_main(func_8001AC8C_main(0xC0, func_8010DC24_fowl_play, 2), 3);
            GMesCreate(6);
            D_8010F200_fowl_play = HuAudFXPlay(0x4BF);
            D_8010F29E_fowl_play = 1800;
            D_8010F29C_fowl_play++;
            /* fallthrough */
        case 1:
            if (WipeStatGet() == 0 && ++D_8010E7B2_fowl_play == 1) {
                HuAudSeqPlay(0x36);
            }
            if (GMesStatGet() == 0) {
                func_800E6F0C_minigame(2);
                D_8010F29C_fowl_play++;
                GMesCreate(0x1A, (D_8010F29E_fowl_play + 29) / 30, 160, 32);
                HuAudFXPlay(0xE);
            }
            break;
        case 2:
            for (i = 0; i < 2; i++) {
                if (((FowlResultWork *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[i]->data)->unk158)->unk24 != 0) {
                    D_8010E7AC_fowl_play = i;
                    D_8010F29C_fowl_play = 3;
                }
            }
            D_8010F29E_fowl_play--;
            func_8003F578_main((D_8010F29E_fowl_play + 29) / 30);
            if (D_8010F29E_fowl_play == 0) {
                D_8010F29C_fowl_play = 3;
            }
            break;
        case 3:
            func_8003F5C0_main();
            GMesCreate(0x11);
            HuAudSeqFadeOut(120);
            D_8010F29C_fowl_play = 6;
            D_8010E7A4_fowl_play = 15;
            D_8010F202_fowl_play = 15;
            break;
        case 6:
            if (--D_8010F202_fowl_play == 0) {
                func_8004AEF0_main(D_8010F200_fowl_play, 15);
            }
            if (GMesStatGet() == 0 && --D_8010E7A4_fowl_play == 0) {
                for (i = 0; i < 2; i++) {
                    if (((FowlResultWork *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[i]->data)->unk158)->unk24 != 0) {
                        D_8010E7AC_fowl_play = i;
                    }
                }
                if (D_8010E7AC_fowl_play != -1) {
                    GMesCreate(0x16, ((FowlResultWork *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[D_8010E7AC_fowl_play]->data)->unk158)->unk22);
                    HuAudSeqPlay(0x67);
                } else {
                    GMesCreate(0x20);
                    HuAudSeqPlay(0x6C);
                }
                D_8010E7A4_fowl_play = 15;
                D_8010F29C_fowl_play++;
                func_800E6F0C_minigame(4);
            }
            break;
        case 7:
            if (GMesStatGet() == 0 && --D_8010E7A4_fowl_play == 0) {
                D_8010F29C_fowl_play++;
            }
            break;
        case 8:
            if (D_8010E7A4_fowl_play != 0) {
                if (--D_8010E7A4_fowl_play == 0) {
                    D_8010F29C_fowl_play++;
                }
            } else {
                func_800E6F0C_minigame(5);
                D_8010E7A4_fowl_play = 16;
                WipeCreateOut(0, D_8010E7A4_fowl_play);
                HuAudSeqFadeOut(D_8010E7A4_fowl_play);
                func_8004AB0C_main(D_8010E7A4_fowl_play);
            }
            break;
        case 9:
            func_8010E704_fowl_play();
            func_8004A950_main();
            omOvlReturnEx(1);
            break;
    }
    for (i = 0; i < 2; i++) {
        spr = HuSprGet(D_8010F240_fowl_play[0], i);
        x = D_800D6AE4_main[i].x * 256.0 / 360.0 - 256.0 + i * 160;
        func_80054904_main(D_8010F240_fowl_play[0], i, x, 0);
        spr->unk_48 = x;
    }
    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010F29C_fowl_play = 8;
    }
}

typedef struct FowlPlaySegment {
    /* 0x00 */ Vec start;
    /* 0x0C */ Vec end;
} FowlPlaySegment; // sizeof 0x18
extern FowlPlaySegment D_8010E7B4_fowl_play[];
f32 func_8010AC88_fowl_play(Vec *, Vec *, Vec *, Vec *);
f32 func_8010AB40_fowl_play(Vec *);

void func_801070FC_fowl_play(omObjData *obj, f32 dist) {
    Vec closest;
    Vec dir;
    s32 i;

    if (!(obj->trans.y >= 30.0)) {
        dist = dist + 20.0;
        if (obj->trans.y > 20.0) {
            dist = dist * ((30.0 - obj->trans.y) / 10.0);
        }
        for (i = 0; i < 8; i++) {
            if (func_8010AC88_fowl_play(&obj->trans, &D_8010E7B4_fowl_play[i].start, &D_8010E7B4_fowl_play[i].end, &closest) >= dist) {
                continue;
            }
            dir.x = obj->trans.x - closest.x;
            dir.y = 0.0f;
            dir.z = obj->trans.z - closest.z;
            func_8010AB40_fowl_play(&dir);
            obj->trans.x = dist * dir.x + closest.x;
            obj->trans.z = dist * dir.z + closest.z;
        }
    }
}

f32 func_8010AE10_fowl_play(Vec *, Vec *, Vec *, Vec *);

u8 func_8010724C_fowl_play(Vec *pos, Vec *target, f32 radius) {
    Vec hit;
    Vec unused;
    Vec out;
    Vec edge;
    Vec dir;
    f32 len;
    f32 best;
    f32 t;
    f32 d;
    f32 r;
    s32 i;
    s32 count;

    count = 0;
    dir.x = target->x - pos->x;
    dir.y = 0.0f;
    dir.z = target->z - pos->z;
    best = len = sqrtf(dir.x * dir.x + dir.z * dir.z);
    func_8010A9EC_fowl_play(dir.x, dir.z);
    radius = radius + 20.0;
    for (i = 0; i < 8; i++) {
        edge.x = D_8010E7B4_fowl_play[i].end.x - D_8010E7B4_fowl_play[i].start.x;
        edge.y = D_8010E7B4_fowl_play[i].end.y - D_8010E7B4_fowl_play[i].start.y;
        edge.z = D_8010E7B4_fowl_play[i].end.z - D_8010E7B4_fowl_play[i].start.z;
        d = edge.x * D_8010E7B4_fowl_play[i].start.z - edge.z * D_8010E7B4_fowl_play[i].start.x;
        if ((-edge.z * pos->x + edge.x * pos->z - d) * (-edge.z * target->x + edge.x * target->z - d) > 0.0f) {
            continue;
        }
        t = func_8010AE10_fowl_play(&D_8010E7B4_fowl_play[i].start, &edge, pos, &dir);
        if (t > 1.0 || t < 0.0) {
            continue;
        }
        hit.x = t * edge.x + D_8010E7B4_fowl_play[i].start.x;
        hit.y = 0.0f;
        hit.z = t * edge.z + D_8010E7B4_fowl_play[i].start.z;
        r = func_8010AA64_fowl_play(pos, &hit);
        if (len <= r) {
            continue;
        }
        if (best <= r) {
            continue;
        }
        best = r;
        func_8010AC88_fowl_play(target, &D_8010E7B4_fowl_play[i].start, &D_8010E7B4_fowl_play[i].end, &hit);
        edge.x = target->x - hit.x;
        edge.y = 0.0f;
        edge.z = target->z - hit.z;
        func_8010AB40_fowl_play(&edge);
        out.x = hit.x - radius * edge.x;
        out.z = hit.z - radius * edge.z;
        count++;
    }
    if ((u8)count) {
        pos->x = out.x;
        pos->z = out.z;
    }
    return count;
}

f32 func_801075B0_fowl_play(Vec *pos, f32 speed, f32 angle) {
    Vec hit;
    Vec next;
    Vec dir;
    Vec move;
    f32 best;
    f32 result;
    f32 t;
    f32 dist;
    f32 wall;
    f32 diff;
    s32 i;

    best = speed;
    result = angle;
    move.x = best * sindf(result);
    move.y = 0.0f;
    move.z = best * cosdf(result);
    for (i = 0; i < 8; i++) {
        dir.x = (D_8010E7B4_fowl_play[i].end.x - D_8010E7B4_fowl_play[i].start.x) * 1.2;
        dir.y = D_8010E7B4_fowl_play[i].end.y - D_8010E7B4_fowl_play[i].start.y;
        dir.z = (D_8010E7B4_fowl_play[i].end.z - D_8010E7B4_fowl_play[i].start.z) * 1.2;
        t = func_8010AE10_fowl_play(&D_8010E7B4_fowl_play[i].start, &dir, pos, &move);
        if (t > 1.0) {
            continue;
        }
        if (t < 0.0) {
            continue;
        }
        hit.x = t * dir.x + D_8010E7B4_fowl_play[i].start.x;
        hit.y = 0.0f;
        hit.z = t * dir.z + D_8010E7B4_fowl_play[i].start.z;
        dist = func_8010AA64_fowl_play(pos, &hit);
        if (dist > speed) {
            continue;
        }
        if (dist > best) {
            continue;
        }
        best = dist;
        wall = func_8010A9EC_fowl_play(dir.x, dir.z);
        diff = func_8010A9EC_fowl_play(pos->x - D_8010E7B4_fowl_play[i].start.x, pos->z - D_8010E7B4_fowl_play[i].start.z) - wall;
        while (diff < -180.0) {
            diff += 360.0;
        }
        while (diff > 180.0) {
            diff -= 360.0;
        }
        if (diff > 0.0) {
            result = wall + 60.0;
        } else {
            result = wall - 60.0;
        }
        next.x = pos->x + move.x;
        next.y = 0.0f;
        next.z = pos->z + move.z;
        func_8010AC88_fowl_play(&next, &D_8010E7B4_fowl_play[i].start, &D_8010E7B4_fowl_play[i].end, &hit);
        dir.x = next.x - hit.x;
        dir.y = 0.0f;
        dir.z = next.z - hit.z;
        func_8010AB40_fowl_play(&dir);
        next.x = hit.x - dir.x * 40.0;
        next.z = hit.z - dir.z * 40.0;
    }
    pos->x = next.x;
    pos->z = next.z;
    return result;
}

void func_801079B0_fowl_play(void) {
    s32 i;

    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EC280_minigame = 0;
    for (i = 0; i < 2; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 15, 50, -1, func_80107A4C_fowl_play);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", D_8010ED88_fowl_play);

typedef struct FowlSetupIdx {
    u8 v[8];
} FowlSetupIdx;

typedef struct FowlSetupMot {
    s32 v[3][8];
} FowlSetupMot;

typedef struct FowlSetupEnt {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ char unk0C[0x10];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 unk20;
    /* 0x21 */ u8 unk21;
    /* 0x22 */ s8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
} FowlSetupEnt;

typedef struct FowlSetupWork {
    /* 0x000 */ char unk000[0x24];
    /* 0x024 */ omObjData *unk24;
    /* 0x028 */ char unk028[0x14];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[8];
    /* 0x048 */ f32 unk48;
    /* 0x04C */ char unk04C[4];
    /* 0x050 */ u16 unk50;
    /* 0x052 */ char unk052[0x9A];
    /* 0x0EC */ s32 unkEC;
    /* 0x0F0 */ char unk0F0[0x68];
    /* 0x158 */ FowlSetupEnt *unk158;
} FowlSetupWork;

extern s32 D_800A178C_main[][6];
extern u8 D_8010E87C_fowl_play;
extern Vec D_8010E884_fowl_play[];
extern f32 D_8010E8B4_fowl_play[];
extern FowlSetupIdx D_8010ED88_fowl_play;
extern omObjData *D_8010F294_fowl_play[];
void func_80108298_fowl_play(omObjData *);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_80107A4C_fowl_play(omObjData *obj) {
    FowlSetupIdx idx = D_8010ED88_fowl_play;
    FowlSetupMot mot = {
        {
            { 165, 165, 165, 165, 165, 165, 165, 28 },
            { 166, 166, 166, 166, 166, 166, 166, 29 },
            { 164, 164, 164, 164, 164, 164, 164, 27 },
        },
    };
    FowlSetupWork *data;
    FowlSetupEnt *e;
    s32 i;
    u8 player;
    s8 chr;
    u32 m0;
    u32 m1;

    for (i = 0; i < 4; i++) {
        player = i;
        if (D_8010E87C_fowl_play == GwPlayer[i].group) {
            break;
        }
    }
    player = i;
    chr = GwPlayer[player].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    func_800E1BA8_minigame(obj, m0, m1, player, 0x2D9, 0x2D9);
    data = obj->data;
    data->unk50 &= ~1;
    data->unkEC = 0;
    obj->trans.x = D_8010E884_fowl_play[D_8010E87C_fowl_play].x;
    obj->trans.y = D_8010E884_fowl_play[D_8010E87C_fowl_play].y;
    obj->trans.z = D_8010E884_fowl_play[D_8010E87C_fowl_play].z;
    data->unk3C = D_8010E8B4_fowl_play[D_8010E87C_fowl_play];
    switch (m0 >> 16) {
        case 6:
            data->unk48 *= 1.25f;
            break;
        case 4:
            data->unk48 *= 1.1f;
            break;
        case 5:
            data->unk48 *= 1.2f;
            break;
    }
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    obj->trans.x = D_8010E884_fowl_play[D_8010E87C_fowl_play].x;
    obj->trans.y = D_8010E884_fowl_play[D_8010E87C_fowl_play].y;
    obj->trans.z = D_8010E884_fowl_play[D_8010E87C_fowl_play].z;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    data->unk158 = HuMemAllocTag(0x4C, 0x7918);
    memset(data->unk158, 0, 0x4C);
    e = data->unk158;
    e->unk20 = player;
    e->unk21 = D_8010E87C_fowl_play;
    e->unk22 = chr;
    e->unk25 = GwPlayer[player].stat & 1;
    e->unk23 = GwPlayer[player].cpu_difficulty;
    e->unk1C = m0 | 0x9A;
    e->unk24 = 0;
    e->x = obj->trans.x;
    e->y = obj->trans.y;
    e->z = obj->trans.z;
    e->unk26 = 0;
    ((FowlSetupWork *)D_8010F294_fowl_play[D_8010E87C_fowl_play]->data)->unk24 = obj;
    func_800E149C_minigame(obj, 0, 2);
    data->unk50 |= 0x8200;
    obj->func = func_80108298_fowl_play;
    func_8001C8A8_main(obj->model[0], 3);
    func_8001C8A8_main(obj->model[1], 3);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 0, 0);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0x13);
    func_800E5A00_minigame(obj, 5, func_80017BB8_main(chr, 0x99), 0, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x96), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x9A), 1, 0x3C);
    switch (m0 >> 16) {
        case 3:
        case 4:
        case 5:
            func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x39), 1, 0x3C);
            break;
        case 2:
        case 6:
        case 7:
        case 8:
        case 9:
            func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x3A), 1, 0x3C);
            break;
    }
    func_800E5690_minigame(obj, 0);
    D_8010E87C_fowl_play++;
}

typedef struct FowlPlayInitMot {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk4[8];
} FowlPlayInitMot;

typedef struct FowlPlayInitWork {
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
    /* 0x0E8 */ FowlPlayInitMot *unkE8;
    /* 0x0EC */ char unk0EC[0x70];
} FowlPlayInitWork; // size 0x15C

void func_800E12EC_minigame(omObjData *, f32);
void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);

void func_80108020_fowl_play(omObjData *obj, u32 dataNum, u32 dataNum2, u16 player, u16 attr) {
    FowlPlayInitWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(FowlPlayInitWork), 0x7918);
    memset(obj->data, 0, sizeof(FowlPlayInitWork));
    work = obj->data;
    work->unkE8 = HuMemAllocTag(obj->mtncnt * sizeof(FowlPlayInitMot), 0x7918);
    memset(work->unkE8, 0, obj->mtncnt * sizeof(FowlPlayInitMot));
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

typedef struct FowlPlEnt {
    /* 0x00 */ char pad00[0xC];
    /* 0x0C */ Vec pos;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ char pad1A[2];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 unk20;
    /* 0x21 */ u8 unk21;
    /* 0x22 */ char pad22[2];
    /* 0x24 */ u8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ u8 unk27;
    /* 0x28 */ char pad28[4];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ s16 unk3E;
} FowlPlEnt;

typedef struct FowlPlData {
    /* 0x000 */ char pad000[0x40];
    /* 0x040 */ f32 unk40;
    /* 0x044 */ char pad044[4];
    /* 0x048 */ f32 unk48;
    /* 0x04C */ char pad04C[0xB];
    /* 0x057 */ u8 unk57;
    /* 0x058 */ char pad058;
    /* 0x059 */ s8 unk59;
    /* 0x05A */ char pad05A[0xFE];
    /* 0x158 */ FowlPlEnt *unk158;
} FowlPlData;

extern Vec D_800D6AE4_main[];
extern s16 D_800CDA7C_main[];
u8 func_8010A738_fowl_play(omObjData *, u8);
u16 func_80108B08_fowl_play(omObjData *obj);
void func_800DDD94_minigame(omObjData *);
void func_8001EED8_main(s16, s16, s32);

void func_80108298_fowl_play(omObjData *obj) {
    FowlSetupIdx idx = D_8010ED88_fowl_play;
    Vec tmp;
    FowlPlData *data;
    FowlPlEnt *ent;
    FowlPlData *odata;
    FowlPlEnt *oent;
    omObjData *other;
    u16 *btn;
    u16 *base;
    u8 player;
    s32 hit;
    s32 i;
    s16 flags;
    f32 mag;
    f32 ang;
    f32 r;
    f32 dist;

    data = obj->data;
    ent = data->unk158;
    player = data->unk57;
    hit = 0;
    if (D_8010F29C_fowl_play != 2) {
        D_800D20A1_main[player] = 0;
        D_800CBB6E_main[player] = 0;
        D_800D5558_main[player] = 0;
        D_800CDA7C_main[player] = 0;
    }
    switch (D_8010F29C_fowl_play) {
        case 0:
            ent->unk3E = 0;
            ent->unk3C = 0;
            ent->unk34 = 0;
            ent->unk32 = 0;
            ent->unk30 = 0;
            ent->unk2E = 0;
            ent->unk2C = 0;
            ent->unk36 = 450;
            ent->unk26 = 0;
            ent->unk27 = 0;
            break;
        case 1:
            break;
        case 2:
            if (ent->unk25 == 0) {
                ang = func_8010A9EC_fowl_play(D_800CBB6E_main[player], -D_800D20A1_main[player]) + D_800D6AE4_main[ent->unk21].x;
                mag = sqrtf(D_800CBB6E_main[player] * D_800CBB6E_main[player] + D_800D20A1_main[player] * D_800D20A1_main[player]);
                D_800CBB6E_main[player] = mag * sindf(ang);
                D_800D20A1_main[player] = -mag * cosdf(ang);
            } else {
                D_800D20A1_main[player] = 0;
                D_800CBB6E_main[player] = 0;
                D_800D5558_main[player] = 0;
                D_800CDA7C_main[player] = 0;
                func_80108B08_fowl_play(obj);
            }
            break;
        case 3:
        case 4:
        case 5:
            break;
        case 6:
            if (ent->unk24 != 0) {
                ang = func_8010A9EC_fowl_play(-obj->trans.x, -obj->trans.z);
                D_800CBB6E_main[player] = sindf(ang) * 18.0;
                D_800D20A1_main[player] = -cosdf(ang) * 18.0;
                func_8001C92C_main(obj->model[0], 1.0f);
            }
            break;
        case 7:
            ent->unk3C = 0;
            if (ent->unk24 == 1) {
                GwPlayer[data->unk59].bonusCoin += 10;
                func_800E5690_minigame(obj, 13);
                func_80045F1C_main(ent->unk1C, -1, ent->unk21);
                ent->unk24++;
            } else if (ent->unk24 == 0) {
                func_800E5690_minigame(obj, 14);
                ent->unk24--;
            }
            break;
        case 8:
            if (data != NULL) {
                HuMemFree(data->unk158);
                obj->data = NULL;
                obj->func = NULL;
            }
            return;
        case 9:
            return;
    }
    base = D_800D5558_main;
    btn = base + player;
    flags = func_800E4A90_minigame(obj);
    ent->pos.x = obj->trans.x;
    ent->pos.y = obj->trans.y;
    ent->pos.z = obj->trans.z;
    if (ent->unk3C != 0) {
        *btn &= 0xBFFF;
    } else {
        HmfModelData[obj->model[0]].unk06 = 0xFF;
    }
    func_800DDD94_minigame(obj);
    if (flags & 0x40) {
        if (HmfModelData[obj->model[0]].unk40 >= 16.0 && HmfModelData[obj->model[0]].unk40 <= 20.0) {
            hit = 1;
        }
    }
    if (func_8010A738_fowl_play(obj, hit)) {
        ent->unk3C = 1;
        ent->unk24 = 1;
        func_8004AC5C_main(0x4C0, 2);
        func_8004AC5C_main(0x4C2, 3);
        omVibrate(data->unk59, 10, 0, 10);
        func_8001EED8_main(obj->model[0], obj->motion[39], 0);
    }
    for (i = 0; i < 2; i++) {
        other = D_800EC598_minigame[i];
        if (obj == other) {
            continue;
        }
        odata = other->data;
        oent = odata->unk158;
        if (fabs(obj->trans.y - other->trans.y) > 30.0) {
            continue;
        }
        dist = func_8010AA64_fowl_play(&obj->trans, &other->trans);
        r = data->unk48 + odata->unk48;
        if (r < dist) {
            continue;
        }
        if (data->unk40 <= odata->unk40) {
            ang = func_8010A9EC_fowl_play(other->trans.x - obj->trans.x, other->trans.z - obj->trans.z);
            other->trans.x = r * sindf(ang) + obj->trans.x;
            other->trans.z = r * cosdf(ang) + obj->trans.z;
            if (other->trans.y < 30.0) {
                tmp.x = oent->pos.x;
                tmp.y = 0.0f;
                tmp.z = oent->pos.z;
                if (func_8010724C_fowl_play(&tmp, &other->trans, odata->unk48)) {
                    other->trans.x = tmp.x;
                    other->trans.z = tmp.z;
                }
            }
        } else {
            ang = func_8010A9EC_fowl_play(obj->trans.x - other->trans.x, obj->trans.z - other->trans.z);
            obj->trans.x = r * sindf(ang) + other->trans.x;
            obj->trans.z = r * cosdf(ang) + other->trans.z;
            if (obj->trans.y < 30.0) {
                tmp.x = ent->pos.x;
                tmp.y = 0.0f;
                tmp.z = ent->pos.z;
                if (func_8010724C_fowl_play(&tmp, &obj->trans, data->unk48)) {
                    obj->trans.x = tmp.x;
                    obj->trans.z = tmp.z;
                }
            }
        }
    }
    dist = sqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
    r = 1200.0 - data->unk48 - 10.0;
    if (r < dist) {
        ang = func_8010A9EC_fowl_play(obj->trans.x, obj->trans.z);
        obj->trans.x = r * sindf(ang);
        obj->trans.z = r * cosdf(ang);
    }
    func_801070FC_fowl_play(obj, data->unk48);
    ent->unk18 = flags;
}

void func_80108A70_fowl_play(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 9; i < 12; i++) {
        if (HmfModelData[obj->model[i]].unk18 & 4) {
            func_800E4C88_minigame(obj, i, x, y, z, 0, 0);
            break;
        }
    }
}

u16 func_80108B08_fowl_play(omObjData *obj) {
    Vec pts[4] = { { 1000.0f, 0.0f, 0.0f }, { -1000.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1000.0f }, { 0.0f, 0.0f, -1000.0f } };
    Vec v;
    func_800E1BA8_minigame_ObjData *data;
    FowlPlayerWork *w;
    omObjData *chick;
    FowlWork *cw;
    f32 angle;
    f32 dist;
    f32 d;
    f32 res;
    f32 diff;
    s16 pad;
    u8 press;
    u16 ret;

    press = 0;
    func_80109410_fowl_play(obj, &data, (s32 *)&w);
    pad = data->unk57;
    func_800E4A90_minigame(obj);
    chick = D_8010F290_fowl_play[0];
    cw = (FowlWork *)((func_800E1BA8_minigame_ObjData *)chick->data)->unk158;
    if (D_8010F29E_fowl_play > 1500) {
        v.x = chick->trans.x + sindf(cw->target) * 60.0;
        v.z = chick->trans.z + cosdf(cw->target) * 60.0;
    } else {
        v.x = chick->trans.x + (w->unk23 * 0.5 + 1.0) * 20.0 * sindf(cw->target);
        v.z = chick->trans.z + (w->unk23 * 0.5 + 1.0) * 20.0 * cosdf(cw->target);
    }
    angle = func_8010A9EC_fowl_play(v.x - obj->trans.x, v.z - obj->trans.z);
    dist = func_8010AA64_fowl_play(&obj->trans, &chick->trans);
    w->unk36--;
    switch (w->unk2C) {
        case 0:
            if (dist < (w->unk23 * 5.0 + 20.0) * 20.0) {
                w->unk2C = 1;
            }
            if (w->unk32 != 0) {
                d = func_8010AA64_fowl_play(&obj->trans, &pts[w->unk32 - 1]);
                angle = func_8010A9EC_fowl_play(pts[w->unk32 - 1].x - obj->trans.x, pts[w->unk32 - 1].z - obj->trans.z);
                if (d < 200.0) {
                    w->unk32 = 0;
                }
            } else {
                w->unk32 = (s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 4.0) + 1;
            }
            if (w->unk36 == 0) {
                w->unk2C = 2;
                w->unk36 = w->unk23 * 20 + (u32)((s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 40.0) + 30);
            }
            break;
        case 1:
            if (dist >= (w->unk23 * 5.0 + 25.0) * 20.0) {
                w->unk2C = 0;
            }
            if (w->unk2E == 0) {
                w->unk2E = (s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 60.0) + 10;
                w->unk30 = (f32)(s32)(func_8010A9A0_fowl_play() - 0x8000) * (1.0 / 32768) * (55 - w->unk23 * 5);
            }
            w->unk2E--;
            if (dist < data->unk48 + cw->unkC + 26.0) {
                if (D_8010F29E_fowl_play > 1260) {
                    w->unk34 = 3;
                } else if ((s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * (6 - w->unk23)) == 0) {
                    press = 1;
                }
            } else if (w->unk34 != 0) {
                if (--w->unk34 == 0) {
                    press = 1;
                }
            }
            if (w->unk36 == 0) {
                w->unk2C = 2;
                w->unk36 = w->unk23 * 15 + (u32)((s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 30.0) + 30);
            }
            break;
        case 2:
            w->unk30 = 0;
            if (dist < data->unk48 + cw->unkC + 20.0) {
                press = 1;
            }
            if (w->unk36 == 0) {
                w->unk2C = 0;
                w->unk36 = 135.0 - w->unk23 * 20 + (s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 60.0);
            }
            break;
    }
    angle += w->unk30;
    D_800CBB6E_main[pad] = (2.0 * w->unk23 + 56.0) * sindf(angle);
    D_800D20A1_main[pad] = (2.0 * w->unk23 + 56.0) * -cosdf(angle);
    if (press) {
        D_800D5558_main[pad] |= 0x4000;
    }
    v.x = obj->trans.x;
    v.y = 0.0f;
    v.z = obj->trans.z;
    res = func_801075B0_fowl_play(&v, 120.0f, angle);
    diff = angle - data->unk3C;
    while (diff < -180.0) {
        diff += 360.0;
    }
    while (diff > 180.0) {
        diff -= 360.0;
    }
    if (res != angle && fabs(diff) < 30.0) {
        D_800D5558_main[pad] |= 0x8000;
    }
    return ret;
}

void func_80109410_fowl_play(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    *arg1 = temp_data;
    *arg2 = temp_data->unk158;
}

void func_80109424_fowl_play(void) {
    s32 i;

    D_8010F234_fowl_play = func_8010B2C4_fowl_play(0x5B0003);
    for (i = 0; i < 1; i++) {
        D_8010F290_fowl_play[i] = omAddObj(3, 5, 5, -1, func_801094A4_fowl_play);
    }
}

extern s16 D_8010F238_fowl_play;
s16 func_8000B0D4_main(s32, s32);
s16 func_8010C1F4_fowl_play(s16 index, s32 flags);
void func_8010D148_fowl_play(s16 id, s32 value);
void func_8010CFDC_fowl_play(s16 id, f32 x, f32 y, f32 z);
void func_8010CE44_fowl_play(s16 id, f32 value);
void func_80109844_fowl_play(omObjData *obj);

void func_801094A4_fowl_play(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *data;
    FowlWork *w;
    FowlTrail *e;
    s32 id;
    s32 i;

    data = obj->data = HuMemAllocTag(0x15C, 0x7918);
    memset(data, 0, 0x15C);
    data->unkE8 = HuMemAllocTag(obj->mtncnt * 0xC, 0x7918);
    memset(data->unkE8, 0, obj->mtncnt * 0xC);
    data->unk52 = 0;
    data->unkD0 = 0xFFFF;
    w = HuMemAllocTag(0x2B8, 0x7918);
    data->unk158 = w;
    memset(w, 0, 0x2B8);
    w->state = 0;
    w->unk1 = 0;
    w->vx = w->unk28 = w->vz = 0.0f;
    w->angle = w->target = (f32)(s32)(func_8010A9A0_fowl_play() - 0x8000) * (1.0 / 32768) * 180.0;
    w->unkC = 20.0f;
    w->unk4 = w->unk6 = 0;
    w->unk2 = 0;
    obj->model[0] = func_8000B108_main(0x5B0006, 0x2D9);
    obj->model[1] = func_8000B0D4_main(9, 0x2D9);
    D_8010F238_fowl_play = func_8010B2C4_fowl_play(0xB);
    for (i = 0; i < 8; i++) {
        w->ids[i] = id = func_8010C1F4_fowl_play(D_8010F238_fowl_play, 0x20009000);
        func_8010D148_fowl_play(id, 2);
        func_8010D2A4_fowl_play(id, -1, -0x3A, 0x69, 0xE0);
        func_8010CFDC_fowl_play(id, 1.2f, 1.2f, 1.2f);
        func_8010CE44_fowl_play(id, 0.5f);
    }
    Hu3DModelScaleSet(obj->model[1], 0.75f, 0.75f, 0.75f);
    func_800E5A00_minigame(obj, 0, 0x5B0007, 1, 0);
    func_800E5A00_minigame(obj, 1, 0x5B0008, 1, 0);
    func_800E5A00_minigame(obj, 2, 0x5B0009, 1, 0);
    func_800E5690_minigame(obj, 0);
    obj->func = func_80109844_fowl_play;
    obj->trans.x = (f32)(s32)(func_8010A9A0_fowl_play() - 0x8000) * (1.0 / 32768) * 40.0;
    obj->trans.z = (f32)(s32)(func_8010A9A0_fowl_play() - 0x8000) * (1.0 / 32768) * 40.0;
    for (i = 0; i < 32; i++) {
        w->trail[i].id = func_8010C1F4_fowl_play(D_8010F234_fowl_play, 0x10009000);
        func_8010D148_fowl_play(w->trail[i].id, 0);
        func_8010CFDC_fowl_play(w->trail[i].id, 2.0f, 2.0f, 2.0f);
        w->trail[i].timer = 0;
        w->trail[i].x = w->trail[i].y = w->trail[i].z = 0.0f;
        w->trail[i].rot = 0.0f;
    }
    D_8010F2A0_fowl_play++;
}

void func_80109844_fowl_play(omObjData *obj) {
    Vec v;
    f32 unused[4];
    f32 dist[2];
    f32 ang[2];
    f32 unused2[16];
    func_800E1BA8_minigame_ObjData *data;
    FowlWork *w;
    omObjData *o;
    FowlTrail *e;
    f32 len;
    f32 angle;
    f32 d;
    f32 sum;
    s32 i;
    s32 near;
    s16 se;
    s16 vol;
    u8 id;

    data = obj->data;
    w = (FowlWork *)data->unk158;
    se = 0;
    switch (D_8010F29C_fowl_play) {
        case 0:
        case 1:
            w->unk4 = 2;
            w->unk2 = 2;
            w->unk6 = 20;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        case 8:
            if (data != NULL) {
                HuMemFree((void *)data->unk158);
                obj->data = NULL;
                obj->func = NULL;
            }
            return;
        case 9:
            return;
    }
    len = sqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
    angle = func_8010A9EC_fowl_play(obj->trans.x, obj->trans.z);
    switch (w->state) {
        case 0:
            w->vx = w->vz = 0.0f;
            if (--w->unk2 == 0) {
                w->unk3 = D_8010F29E_fowl_play * 0.2 + (s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 30.0);
                w->state++;
            }
            break;
        case 1:
        case 2:
            for (i = 0; i < 2; i++) {
                o = D_800EC598_minigame[i];
                dist[i] = func_8010AA64_fowl_play(&obj->trans, &o->trans);
                ang[i] = func_8010A9EC_fowl_play(o->trans.x - obj->trans.x, o->trans.z - obj->trans.z);
            }
            if (w->unk2 == 0) {
                if (len >= 960.0) {
                    if (dist[0] < dist[1]) {
                        near = 0;
                    } else {
                        near = 1;
                    }
                    d = angle - ang[near];
                    while (d < -180.0) {
                        d += 360.0;
                    }
                    while (d > 180.0) {
                        d -= 360.0;
                    }
                    if (d < 0.0) {
                        w->target = angle + 170.0;
                    } else {
                        w->target = angle - 170.0;
                    }
                    w->unk2 = 10;
                } else if (dist[0] < 200.0) {
                    if (w->state != 1) {
                        se = 0x4C1;
                        D_8010E8C4_fowl_play = 1;
                    }
                    w->target = ang[0] + 180.0;
                    w->state = 1;
                } else if (dist[1] < 200.0) {
                    if (w->state != 1) {
                        se = 0x4C1;
                        D_8010E8C4_fowl_play = 1;
                    }
                    w->target = ang[1] + 180.0;
                    w->state = 1;
                } else {
                    w->target = (ang[0] + ang[1]) * 0.5 + ((fabs(ang[0] - ang[1]) < 180.0) ? 180.0 : 0.0);
                }
                v.x = obj->trans.x;
                v.y = 0.0f;
                v.z = obj->trans.z;
                d = func_801075B0_fowl_play(&v, 200.0f, w->angle);
                if (w->angle != d) {
                    w->target = d;
                }
            } else {
                w->unk2--;
            }
            while (w->target < -180.0) {
                w->target += 360.0;
            }
            while (w->target > 180.0) {
                w->target -= 360.0;
            }
            d = w->angle - w->target;
            while (d < -180.0) {
                d += 360.0;
            }
            while (d > 180.0) {
                d -= 360.0;
            }
            if (d > 8.0) {
                w->angle = w->angle - 8.0;
            } else if (d < -8.0) {
                w->angle = w->angle + 8.0;
            } else {
                w->angle = w->target;
            }
            while (w->angle < -180.0) {
                w->angle += 360.0;
            }
            while (w->angle > 180.0) {
                w->angle -= 360.0;
            }
            w->unk3--;
            if (w->state == 1) {
                func_800E5690_minigame(obj, 2);
                w->speed = 20.0f;
                w->unk4 -= 2;
                w->unk6--;
                if (w->unk3 == 0) {
                    w->unk3 = D_8010F29E_fowl_play * 0.05 + (s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 30.0);
                    w->state++;
                }
            } else {
                func_800E5690_minigame(obj, 1);
                w->speed = 6.0f;
                w->unk4--;
                if (w->unk3 == 0) {
                    D_8010E8C4_fowl_play = 1;
                    se = 0x4C1;
                    w->unk3 = D_8010F29E_fowl_play * 0.2 + (s32)((f32)(s32)func_8010A9A0_fowl_play() * (1.0 / 65536) * 30.0);
                    w->state--;
                }
            }
            if (--D_8010E8C4_fowl_play == 0) {
                if (w->state == 1) {
                    D_8010E8C4_fowl_play = 9;
                } else {
                    D_8010E8C4_fowl_play = 15;
                }
                if (dist[0] < 800.0 || dist[1] < 800.0) {
                    sum = dist[0] + dist[1];
                    vol = dist[0] * 128.0 / sum;
                    if (vol < 32) {
                        vol = 32;
                    }
                    if (vol > 96) {
                        vol = 96;
                    }
                    if (se == 0) {
                        se = (func_8010A9A0_fowl_play() & 3) + 0x4C3;
                    }
                    func_8004AE00_main(func_8004AC5C_main(se, 4), vol);
                }
            }
            break;
        case 3:
            if (--w->unk3 == 0) {
                func_800E5690_minigame(obj, 0);
                func_8001EF6C_main(obj->model[0], w->obj->model[0], "item_hook");
                func_8001C258_main(obj->model[0], 0x4000, 0x4000);
            }
            func_8001C258_main(obj->model[1], 4, 4);
            w->speed = 0.0f;
            if (D_8010F29C_fowl_play == 6) {
                func_8010B1A0_fowl_play(w->obj->model[0], "item_hook", 0, &obj->trans);
            } else if (D_8010F29C_fowl_play == 7) {
                w->angle = func_8010A9EC_fowl_play(-obj->trans.x, -obj->trans.z);
                w->speed = 16.0f;
                w->unk28 = 15.0f;
                w->state++;
            }
            break;
        case 4:
            w->unk28 -= 2.0;
            obj->trans.y += w->unk28;
            if (obj->trans.y < 0.0) {
                obj->trans.y = 0.0f;
            }
            break;
    }
    w->vx = sindf(w->angle) * w->speed;
    w->vz = cosdf(w->angle) * w->speed;
    obj->trans.x += w->vx;
    obj->trans.z += w->vz;
    if (w->unk1 != 0) {
        v.x = w->prev.x;
        v.y = 0.0f;
        v.z = w->prev.z;
        if (func_8010724C_fowl_play(&v, &obj->trans, w->unkC)) {
            obj->trans.x = v.x;
            obj->trans.z = v.z;
        } else {
            func_801070FC_fowl_play(obj, w->unkC);
        }
    } else {
        func_801070FC_fowl_play(obj, w->unkC);
    }
    w->unk1 = 0;
    if (len > 1200.0 - w->unkC) {
        obj->trans.x = (1200.0 - w->unkC) * (obj->trans.x / len);
        obj->trans.z = (1200.0 - w->unkC) * (obj->trans.z / len);
    }
    for (i = 0; i < 4; i++) {
        id = w->ids[i];
        if ((func_8010D108_fowl_play(id) & 0x8000) && w->unk6 == 0) {
            func_8010CF24_fowl_play(id, obj->trans.x, obj->trans.y - 10.0, obj->trans.z);
            func_8010D0C0_fowl_play(id, 0x8000);
            func_8010CE04_fowl_play(id, 0);
            w->unk6 = 8;
        }
    }
    for (i = 0; i < 32;) {
        e = (FowlTrail *)((u8 *)w + i * sizeof(FowlTrail) + 0x38);
        if (e->timer == 0) {
            if (w->unk4 <= 0) {
                func_8010D0C0_fowl_play(e->id, 0x8000);
                e->x = obj->trans.x;
                e->y = 1.0f;
                e->z = obj->trans.z;
                e->rot = w->angle;
                e->timer = 0x80;
                i++;
                func_8010CF24_fowl_play(e->id, e->x, e->y, e->z);
                func_8010D02C_fowl_play(e->id, 90.0f, e->rot, 0.0f);
                func_8010D2A4_fowl_play(e->id, 0, 0, 0, 0xFF);
                w->unk4 = 10;
            } else {
                func_8010D07C_fowl_play(w->trail[i].id, 0x8000);
                i++;
            }
        } else {
            w->trail[i].timer--;
            func_8010D2A4_fowl_play(w->trail[i].id, 0, 0, 0, w->trail[i].timer * 2);
            i++;
        }
    }
    w->prev.x = obj->trans.x;
    w->prev.y = obj->trans.y;
    w->prev.z = obj->trans.z;
    obj->rot.y = w->angle;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.0f, obj->trans.z);
    func_800E4E30_minigame(obj);
}

u8 func_8010A738_fowl_play(omObjData *obj, u8 grab) {
    omObjData *chick;
    Vec unused;
    FowlWork *w;
    func_800E1BA8_minigame_ObjData *data;
    f32 radius;
    f32 dist;
    f32 angle;

    if (obj->trans.y >= 20.0) {
        return 0;
    }
    chick = D_8010F290_fowl_play[0];
    w = (FowlWork *)((func_800E1BA8_minigame_ObjData *)chick->data)->unk158;
    data = obj->data;
    radius = w->unkC + data->unk48;
    dist = func_8010AA64_fowl_play(&obj->trans, &chick->trans);
    if (dist > radius + 20.0) {
        return 0;
    }
    angle = func_8010A9EC_fowl_play(obj->trans.x - chick->trans.x, obj->trans.z - chick->trans.z);
    if (dist < radius) {
        chick->trans.x = obj->trans.x - (w->unkC + data->unk48) * sindf(angle);
        chick->trans.z = obj->trans.z - (w->unkC + data->unk48) * cosdf(angle);
        w->unk1 = 1;
    }
    if (!grab) {
        return 0;
    }
    if (w->state >= 3) {
        return 0;
    }
    angle = angle + 180.0 - data->unk3C;
    while (angle < -180.0) {
        angle += 360.0;
    }
    while (angle > 180.0) {
        angle -= 360.0;
    }
    if (fabs(angle) < 60.0) {
        w->obj = obj;
        w->state = 3;
        w->unk3 = 1;
        return 1;
    }
    return 0;
}

u32 func_8010A9A0_fowl_play(void) {
    u32 temp_v0;

    temp_v0 = (((rand8() & 0xFF) + D_8010E8C8_fowl_play) * 0x41C64E6D) + 0x3039;
    D_8010E8C8_fowl_play = temp_v0;
    return temp_v0 >> 0x10;
}

f32 func_8010A9EC_fowl_play(f32 y, f32 x) {
    f32 range = 360.0f;
    f32 angle = atan2df(y, x);

    if (angle < -180.0f) {
        angle += range;
    } else if (angle >= 180.0) {
        angle -= range;
    }
    return angle;
}

f32 func_8010AA64_fowl_play(Vec *a, Vec *b) {
    return sqrtf((a->x - b->x) * (a->x - b->x) + (a->z - b->z) * (a->z - b->z));
}

void func_8010AAB8_fowl_play(Vec *dir, f32 *out) {
    f32 xz = sqrtf(dir->x * dir->x + dir->z * dir->z);

    *out++ = func_8010A9EC_fowl_play(xz, -dir->y);
    *out++ = func_8010A9EC_fowl_play(dir->x, dir->z);
    *out = 0.0f;
}

f32 func_8010AB40_fowl_play(Vec *v) {
    f32 len;
    f32 inv;

    len = v->x * v->x + v->y * v->y + v->z * v->z;
    len = sqrtf(len);

    if (len != 0.0f) {
        inv = 1.0f / len;
        v->x = inv * v->x;
        v->y = inv * v->y;
        v->z = inv * v->z;
    } else {
        v->x = v->y = v->z = 0.0f;
    }
    return len;
}

f32 func_8010AC04_fowl_play(Vec *a, Vec *b, Vec *dir) {
    f32 len;
    f32 t;
    float new_var;
    new_var = b->x - a->x;
    t = new_var * dir->x;
    t += (b->y - a->y) * dir->y;
    t += (b->z - a->z) * dir->z;
    len = -(((dir->x * dir->x) + (dir->y * dir->y)) + (dir->z * dir->z));
    if (len != 0.0f) {
        t /= len;
    }
    return t;
}

f32 func_8010AC88_fowl_play(Vec *point, Vec *start, Vec *end, Vec *out) {
    Vec dir;
    f32 t;

    if (func_8010AA64_fowl_play(start, end) == 0.0f) {
        out->x = start->x;
        out->y = start->y;
        out->z = start->z;
        return func_8010AA64_fowl_play(point, start);
    }
    dir.x = end->x - start->x;
    dir.y = end->y - start->y;
    dir.z = end->z - start->z;
    t = func_8010AC04_fowl_play(point, start, &dir);
    if (t <= 0.0) {
        out->x = start->x;
        out->y = start->y;
        out->z = start->z;
    } else if (t >= 1.0) {
        out->x = end->x;
        out->y = end->y;
        out->z = end->z;
    } else {
        out->x = t * dir.x + start->x;
        out->y = t * dir.y + start->y;
        out->z = t * dir.z + start->z;
    }
    return func_8010AA64_fowl_play(point, out);
}

f32 func_8010AE10_fowl_play(Vec *posA, Vec *dirA, Vec *posB, Vec *dirB) {
    f32 none = -1.0f;
    f32 x = dirB->x < 0.0f ? -dirB->x : dirB->x;
    f32 y = dirB->y < 0.0f ? -dirB->y : dirB->y;
    f32 z = dirB->z < 0.0f ? -dirB->z : dirB->z;
    f32 det;
    f32 result;
    s32 axis;

    if (x >= y) {
        axis = x >= z ? 1 : 0x100;
    } else {
        axis = y >= z ? 0x10 : 0x100;
    }
    if (axis & 3) {
        if (dirA->x != 0.0f || dirA->z != 0.0f) {
            det = dirB->x * dirA->z - dirB->z * dirA->x;
            if (det == 0.0f) {
                return none;
            } else {
                result = dirB->z * (posA->x - posB->x);
                result -= dirB->x * (posA->z - posB->z);
                result /= det;
            }
        } else {
            det = dirB->y * dirA->x - dirB->x * dirA->y;
            if (det == 0.0f) {
                return none;
            } else {
                result = dirB->x * (posA->y - posB->y);
                result -= dirB->y * (posA->x - posB->x);
                result /= det;
            }
        }
    } else if (axis & 0x30) {
        if (dirA->x != 0.0f || dirA->y != 0.0f) {
            det = dirB->y * dirA->x - dirB->x * dirA->y;
            if (det == 0.0f) {
                return none;
            } else {
                result = dirB->x * (posA->y - posB->y);
                result -= dirB->y * (posA->x - posB->x);
                result /= det;
            }
        } else {
            det = dirB->z * dirA->y - dirB->y * dirA->z;
            if (det == 0.0f) {
                return none;
            } else {
                result = dirB->y * (posA->z - posB->z);
                result -= dirB->z * (posA->y - posB->y);
                result /= det;
            }
        }
    } else {
        if (dirA->x != 0.0f || dirA->z != 0.0f) {
            det = dirB->x * dirA->z - dirB->z * dirA->x;
            if (det == 0.0f) {
                return none;
            } else {
                result = dirB->z * (posA->x - posB->x);
                result -= dirB->x * (posA->z - posB->z);
                result /= det;
            }
        } else {
            det = dirB->z * dirA->y - dirB->y * dirA->z;
            if (det == 0.0f) {
                return none;
            } else {
                result = dirB->y * (posA->z - posB->z);
                result -= dirB->z * (posA->y - posB->y);
                result /= det;
            }
        }
    }
    return result;
}

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

void func_8010B1A0_fowl_play(s16 model, char *name, s32 arg2, Vec *out) {
    f32 mtx[4][4];
    f32 res[4][4];
    f32 hook[4][4];
    HmfModel *m;

    func_80016B00_main(model, arg2, name, hook);
    m = &HmfModelData[model];
    func_80088800_main(mtx, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(mtx, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(mtx, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(hook, mtx, res);
    out->x = res[0][0] + res[1][0] + res[2][0] + res[3][0];
    out->y = res[0][1] + res[1][1] + res[2][1] + res[3][1];
    out->z = res[0][2] + res[1][2] + res[2][2] + res[3][2];
}

s16 func_8010B2C4_fowl_play(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_8010B30C_fowl_play(s16 sprite, s16 count) {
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

HuSprite_Unk84_Unk00_Struct *func_8010B3D4_fowl_play(s16 sprite, s16 index) {
    return &func_80055194_main(sprite)->unk00[index];
}

void func_8010B41C_fowl_play(u16 count) {
    MgEntityWork *work;
    s16 i;

    D_8010F350_fowl_play = count;
    D_8010F32C_fowl_play = HuMemAlloc(count * sizeof(MgEntityWork));
    for (i = 0; i < 6; i++) {
        D_8010F330_fowl_play[i] = NULL;
    }
    for (i = 0; i < D_8010F350_fowl_play; i++) {
        work = &D_8010F32C_fowl_play[i];
        work->unk_08 = NULL;
        work->unk_14 = 0;
        work->unk_28 = 0;
        work->unk_20 = 0x100;
        work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
        work->unk_2C = 0;
        work->unk_24 = 0;
        work->unk_30 = 1.0f;
        work->unk_1C = 0;
        work->unk_1B = 0;
        work->unk_34 = work->unk_38 = work->unk_3C = 0.0f;
        work->unk_40.x = work->unk_40.y = work->unk_40.z = 0.0f;
        work->unk_4C.x = work->unk_4C.y = work->unk_4C.z = 1.0f;
        work->unk_58.x = work->unk_58.y = work->unk_58.z = 0.0f;
    }
}

void func_8010B564_fowl_play(Gfx **gdl, FowlImg *img, u8 fmt, u8 siz, u16 lines, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt, u16 masks, u16 maskt, s32 mode) {
    Gfx *gfx = *gdl;

    switch (mode) {
        case 0:
            gDPLoadTextureTile_4b(gfx++, 0x0C000000, fmt, img->unk04, lines, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 1:
            func_80034998_main(&gfx, (void *)0x0C000000, fmt, img->unk04, lines, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 2:
            func_800341D0_main(&gfx, (void *)0x0C000000, fmt, siz, img->unk04, img->unk06, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 3:
            func_8003465C_main(&gfx, (void *)0x0C000000, fmt, siz, img->unk04, lines, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
    }
    *gdl = gfx;
}

s32 func_8010B8D4_fowl_play(MgEntityWork *arg0) {
    FowlImg info;
    Gfx *gfx;
    Gfx *buf;
    Gfx *start;
    FowlImg *img;
    s32 fmt;
    s32 siz;
    s32 mode;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 shifts;
    s32 masks;
    s32 shiftt;
    s32 maskt;

    img = ((FowlTex *)arg0->unk_08)->unk00;
    gfx = buf = HuMemAlloc(0x1000);
    gSPSegment(gfx++, 0x0C, img->unk00);
    gSPSegment(gfx++, 0x0E, arg0->unk_04);
    start = gfx;
    gDPPipeSync(gfx++);
    switch (((FowlTex *)arg0->unk_08)->unk18) {
        case 4:
            siz = 0;
            if (((FowlTex *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal16(gfx++, 0, ((FowlTex *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 0;
            break;
        case 8:
            siz = 1;
            if (((FowlTex *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal256(gfx++, ((FowlTex *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((FowlTex *)arg0->unk_08)->unk1A == 1) ? 3 : 0;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 2;
            break;
        case 0x20:
            siz = 3;
            fmt = 0;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 2;
            break;
        case 0x8004:
            siz = 0;
            fmt = 4;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 0;
            break;
        case 0x8008:
            siz = 1;
            fmt = 4;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 2;
            break;
    }
    w = ((img->unk04 << siz) >> 4 << 4) >> siz;
    if (w < img->unk04) {
        w += 16 >> siz;
    }
    switch (fmt) {
        case 2:
            if ((0x1000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x1000 >> siz) / w;
            }
            break;
        case 4:
            if (img->unk06 * w <= 0x1000) {
                lines = img->unk06;
            } else {
                lines = 0x1000 / w;
            }
            break;
        default:
            if ((0x2000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x2000 >> siz) / w;
            }
            break;
    }
    n = img->unk06 / lines;
    rem = img->unk06 - n * lines;
    if (img->unk04 % (16 >> siz) == 0 && (u32)((lines * img->unk04) << siz) <= 0x1000 && (D_8010E8DC_fowl_play[img->unk04 >> D_8010E8CC_fowl_play[siz]] >= lines || lines == D_8010EA14_fowl_play[img->unk04 >> D_8010E8CC_fowl_play[siz]])) {
        mode++;
    }
    if (arg0->unk_28 & 0xC0000) {
        masks = arg0->unk_1B;
        shifts = (arg0->unk_28 >> 18) - 1;
    } else {
        masks = 0;
        shifts = 0;
    }
    if (arg0->unk_28 & 0x300000) {
        maskt = arg0->unk_1C;
        shiftt = (arg0->unk_28 >> 20) - 1;
    } else {
        maskt = 0;
        shiftt = 0;
    }
    gDPPipeSync(gfx++);
    info = *img;
    info.unk00 = (void *)0x0C000000;
    if ((((arg0->unk_28 >> 31) == -1) & (n == 1)) && rem == 0) {
        func_8010B564_fowl_play(&gfx, &info, fmt, siz, lines, 0, 0, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
        gSPVertex(gfx++, 0x0E000000, 5, 0);
        gSP2Triangles(gfx++, 0, 2, 4, 0, 2, 3, 4, 0);
        gSP2Triangles(gfx++, 0, 4, 1, 0, 4, 3, 1, 0);
    } else {
        for (i = 0; i < n; i++) {
            func_8010B564_fowl_play(&gfx, &info, fmt, siz, lines, 0, i * lines, img->unk04 - 1, (i + 1) * lines - 1, shifts, shiftt, masks, maskt, mode);
            gSPVertex(gfx++, 0x0E000000 + i * 32, 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        }
        if (rem != 0) {
            func_8010B564_fowl_play(&gfx, &info, fmt, siz, rem, 0, i * lines, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
            gSPVertex(gfx++, 0x0E000000 + i * 32, 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        }
    }
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    arg0->unk_22 = (gfx - start);
    arg0->unk_00 = HuMemAlloc(arg0->unk_22 * 8);
    memcpy(arg0->unk_00, start, arg0->unk_22 * 8);
    HuMemFree(buf);
    return 1;
}

s16 func_8010C1F4_fowl_play(s16 index, s32 flags) {
    MgEntityWork *work;
    FowlImg *img;
    s32 fmt;
    s32 siz;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 j;
    s32 id;

    for (id = 0; id < D_8010F350_fowl_play; id++) {
        if (D_8010F32C_fowl_play[id].unk_08 == NULL) {
            break;
        }
    }
    if (id == D_8010F350_fowl_play) {
        return -1;
    }
    work = &D_8010F32C_fowl_play[id];
    work->unk_08 = D_800C9530_main[index];
    work->unk_28 = flags;
    work->unk_1A = 7;
    img = ((FowlTex *)work->unk_08)->unk00;
    switch (((FowlTex *)work->unk_08)->unk18) {
        case 4:
            siz = 0;
            fmt = (((FowlTex *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 8:
            siz = 1;
            fmt = (((FowlTex *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((FowlTex *)work->unk_08)->unk1A == 1) ? 3 : 0;
            break;
        case 0x20:
            siz = 3;
            fmt = 0;
            break;
        case 0x8004:
            siz = 0;
            fmt = 4;
            break;
        case 0x8008:
            siz = 1;
            fmt = 4;
            break;
    }
    w = ((img->unk04 << siz) >> 4 << 4) >> siz;
    if (w < img->unk04) {
        w += 16 >> siz;
    }
    switch (fmt) {
        case 2:
            if ((0x1000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x1000 >> siz) / w;
            }
            break;
        case 4:
            if (img->unk06 * w <= 0x1000) {
                lines = img->unk06;
            } else {
                lines = 0x1000 / w;
            }
            break;
        default:
            if ((0x2000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x2000 >> siz) / w;
            }
            break;
    }
    n = img->unk06 / lines;
    rem = img->unk06 - n * lines;
    work->unk_18 = n + 2;
    work->unk_19 = lines;
    work->unk_04 = HuMemAlloc((n + 2) * 32);
    for (i = 0; i < n + 1; i++) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = -i * lines;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = (i * lines) << 6;
        work->unk_04[i * 2 + 1].v.tc[1] = (i * lines) << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    }
    if (rem != 0) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = img->unk06;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = img->unk06 << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    } else if (n == 1) {
        work->unk_04[4].v.ob[0] = img->unk04 * 0.5;
        work->unk_04[4].v.ob[1] = -img->unk06 * 0.5;
        work->unk_04[4].v.ob[2] = 0;
        work->unk_04[4].v.tc[0] = img->unk04 * 0.5 * 64.0;
        work->unk_04[4].v.tc[1] = img->unk06 * 0.5 * 64.0;
        work->unk_04[4].v.cn[0] = 0xFF;
        work->unk_04[4].v.cn[1] = 0xFF;
        work->unk_04[4].v.cn[2] = 0xFF;
        work->unk_04[4].v.cn[3] = 0xFF;
    }
    if ((s16)func_8010B8D4_fowl_play(work) == 0) {
        HuMemFree(work->unk_04);
        id = -1;
    }
    return id;
}

void func_8010C7FC_fowl_play(s16 id, s16 index) {
    MgEntityWork *work;
    FowlImg *img;
    s32 fmt;
    s32 siz;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 j;

    work = &D_8010F32C_fowl_play[id];
    work->unk_08 = D_800C9530_main[index];
    img = ((FowlTex *)work->unk_08)->unk00;
    HuMemFree(work->unk_04);
    HuMemFree(work->unk_00);
    switch (((FowlTex *)work->unk_08)->unk18) {
        case 4:
            siz = 0;
            fmt = (((FowlTex *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 8:
            siz = 1;
            fmt = (((FowlTex *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((FowlTex *)work->unk_08)->unk1A == 1) ? 3 : 0;
            break;
        case 0x20:
            siz = 3;
            fmt = 0;
            break;
        case 0x8004:
            siz = 0;
            fmt = 4;
            break;
        case 0x8008:
            siz = 1;
            fmt = 4;
            break;
    }
    w = ((img->unk04 << siz) >> 4 << 4) >> siz;
    if (w < img->unk04) {
        w += 16 >> siz;
    }
    switch (fmt) {
        case 2:
            if ((0x1000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x1000 >> siz) / w;
            }
            break;
        case 4:
            if (img->unk06 * w <= 0x1000) {
                lines = img->unk06;
            } else {
                lines = 0x1000 / w;
            }
            break;
        default:
            if ((0x2000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x2000 >> siz) / w;
            }
            break;
    }
    n = img->unk06 / lines;
    rem = img->unk06 - n * lines;
    work->unk_18 = n + 2;
    work->unk_19 = lines;
    work->unk_04 = HuMemAlloc((n + 2) * 32);
    for (i = 0; i < n + 1; i++) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = -i * lines;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = (i * lines) << 6;
        work->unk_04[i * 2 + 1].v.tc[1] = (i * lines) << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    }
    if (rem != 0) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = img->unk06;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = img->unk06 << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    } else if (n == 1) {
        work->unk_04[4].v.ob[0] = img->unk04 * 0.5;
        work->unk_04[4].v.ob[1] = -img->unk06 * 0.5;
        work->unk_04[4].v.ob[2] = 0;
        work->unk_04[4].v.tc[0] = img->unk04 * 0.5 * 64.0;
        work->unk_04[4].v.tc[1] = img->unk06 * 0.5 * 64.0;
        work->unk_04[4].v.cn[0] = 0xFF;
        work->unk_04[4].v.cn[1] = 0xFF;
        work->unk_04[4].v.cn[2] = 0xFF;
        work->unk_04[4].v.cn[3] = 0xFF;
    }
    func_8010B8D4_fowl_play(work);
}

void func_8010CD84_fowl_play(s16 id, s16 index) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_08 = D_800C9530_main[index];
        work->unk_20 = 0x100;
        work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
        work->unk_2C = 0;
        work->unk_24 = 0;
        work->unk_30 = 1.0f;
    }
}

void func_8010CE04_fowl_play(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_24 = value;
        work->unk_2C = 0;
    }
}

void func_8010CE44_fowl_play(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_30 = value;
    }
}

void func_8010CE84_fowl_play(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_28 |= 0x4000000;
        work->unk_34 = x;
        work->unk_38 = y;
        work->unk_3C = z;
    }
}

void func_8010CEE4_fowl_play(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_3C = value;
    }
}

void func_8010CF24_fowl_play(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_40.x = x;
        work->unk_40.y = y;
        work->unk_40.z = z;
    }
}

void func_8010CF74_fowl_play(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_40.x += x;
        work->unk_40.y += y;
        work->unk_40.z += z;
    }
}

void func_8010CFDC_fowl_play(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_4C.x = x;
        work->unk_4C.y = y;
        work->unk_4C.z = z;
    }
}

void func_8010D02C_fowl_play(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_58.x = x;
        work->unk_58.y = y;
        work->unk_58.z = z;
    }
}

void func_8010D07C_fowl_play(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_28 |= flag;
    }
}

void func_8010D0C0_fowl_play(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_28 &= ~flag;
    }
}

s32 func_8010D108_fowl_play(s16 id) {
    MgEntityWork *entity;

    if (id != -1) {
        entity = &D_8010F32C_fowl_play[id];
        return entity->unk_28;
    }
}

void func_8010D148_fowl_play(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_1A = value;
    }
}

MgEntityWork *func_8010D184_fowl_play(s16 id) {
    if (id == -1) {
        return NULL;
    }
    return &D_8010F32C_fowl_play[id];
}

void *func_8010D1C4_fowl_play(s16 id) {
    MgEntityWork *work;

    if (id == -1) {
        return NULL;
    }
    work = &D_8010F32C_fowl_play[id];
    return work->unk_04;
}

s32 func_8010D208_fowl_play(s16 id, s16 w, s16 h) {
    MgEntityWork *entity;
    Vtx *vtx;

    if (id == -1) {
        return 0;
    }
    entity = &D_8010F32C_fowl_play[id];
    if (entity->unk_18 != 3) {
        return 0;
    }
    entity->unk_28 |= 0x80000000;
    vtx = entity->unk_04;
    vtx[4].v.ob[0] = w;
    vtx[4].v.ob[1] = -h;
    vtx[4].v.ob[2] = 0;
    vtx[4].v.tc[0] = w * 64;
    vtx[4].v.tc[1] = h * 64;
    return 1;
}

void func_8010D2A4_fowl_play(s16 id, s32 r, s32 g, s32 b, u16 a) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_1D = r;
        work->unk_1E = g;
        work->unk_1F = b;
        work->unk_20 = a;
    }
}

void func_8010D2F0_fowl_play(s16 id) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        if (work->unk_08 != NULL) {
            HuMemFree(work->unk_00);
            HuMemFree(work->unk_04);
            work->unk_08 = NULL;
            work->unk_28 = 0;
            work->unk_20 = 0x100;
            work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
            work->unk_2C = 0;
            work->unk_24 = 0;
            work->unk_1C = 0;
            work->unk_1B = 0;
            work->unk_34 = work->unk_38 = work->unk_3C = 0.0f;
            work->unk_40.x = work->unk_40.y = work->unk_40.z = 0.0f;
            work->unk_4C.x = work->unk_4C.y = work->unk_4C.z = 1.0f;
            work->unk_58.x = work->unk_58.y = work->unk_58.z = 0.0f;
            work->unk_30 = 1.0f;
        }
    }
}

void func_8010D3D0_fowl_play(s32 id, s32 dark) {
    MgEntityWork *work;
    s32 i;

    work = &D_8010F32C_fowl_play[id];
    if (dark) {
        work->unk_28 |= 0x10000;
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i].v.cn[0] = 0;
            work->unk_04[i].v.cn[1] = 0;
            work->unk_04[i].v.cn[2] = 0x80;
        }
    } else {
        work->unk_28 &= ~0x10000;
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i].v.cn[0] = 0xFF;
            work->unk_04[i].v.cn[1] = 0xFF;
            work->unk_04[i].v.cn[2] = 0xFF;
            work->unk_04[i].v.cn[3] = 0xFF;
        }
    }
}

void func_8010D4D0_fowl_play(s32 id, s32 flip) {
    MgEntityWork *work;
    s32 i;

    work = &D_8010F32C_fowl_play[id];
    if (flip) {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = ((FowlTex *)work->unk_08)->unk00->unk04 << 6;
            work->unk_04[i * 2 + 1].v.tc[0] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = 0;
            work->unk_04[i * 2 + 1].v.tc[0] = ((FowlTex *)work->unk_08)->unk00->unk04 << 6;
        }
    }
}

void func_8010D5A0_fowl_play(s32 id, s32 vertical) {
    MgEntityWork *work;
    s32 rem;
    s32 i;

    work = &D_8010F32C_fowl_play[id];
    rem = ((FowlTex *)work->unk_08)->unk00->unk06 - (work->unk_18 - 2) * (u8)work->unk_19;
    if (vertical) {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = ((FowlTex *)work->unk_08)->unk00->unk06 - i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = ((FowlTex *)work->unk_08)->unk00->unk06;
        }
    }
}

void func_8010D6D8_fowl_play(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_14 = value;
    }
}

void func_8010D714_fowl_play(s16 id, u8 a, u8 b, s32 flags) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010F32C_fowl_play[id];
        work->unk_1B = a;
        work->unk_1C = b;
        work->unk_28 |= flags;
        HuMemFree(work->unk_00);
        func_8010B8D4_fowl_play(work);
    }
}

void func_8010D784_fowl_play(s16 id, s32 shade) {
    MgEntityWork *entity;
    s32 i;
    s32 blue;

    if (id != -1) {
        entity = &D_8010F32C_fowl_play[id];
        if (shade) {
            shade = 0;
            blue = 0x70;
        } else {
            shade = -1;
            blue = -1;
        }
        for (i = 0; i < entity->unk_18; i++) {
            entity->unk_04[i].v.cn[0] = entity->unk_04[i].v.cn[1] = entity->unk_04[i].v.cn[3] = shade;
            entity->unk_04[i].v.cn[2] = blue;
        }
    }
}

extern s32 D_8010EB64_fowl_play;
extern void *D_8010F348_fowl_play;
extern s32 D_8010F34C_fowl_play;

void func_8010D81C_fowl_play(void) {
    MgEntityWork *work;
    s32 i;

    D_8010EB64_fowl_play++;
    if (D_8010EB64_fowl_play >= 6) {
        D_8010EB64_fowl_play = 0;
    }
    D_8010F34C_fowl_play = 0;
    for (i = 0; i < D_8010F350_fowl_play; i++) {
        work = &D_8010F32C_fowl_play[i];
        if (work->unk_08 != NULL) {
            D_8010F34C_fowl_play += 0x40 + (work->unk_22 * 8 + work->unk_18 * 32);
        }
    }
    if (D_8010F330_fowl_play[D_8010EB64_fowl_play] != NULL) {
        HuMemFree(D_8010F330_fowl_play[D_8010EB64_fowl_play]);
    }
    if (D_8010F34C_fowl_play != 0) {
        D_8010F330_fowl_play[D_8010EB64_fowl_play] = HuMemAlloc(D_8010F34C_fowl_play);
    } else {
        D_8010F330_fowl_play[D_8010EB64_fowl_play] = NULL;
    }
    D_8010F348_fowl_play = D_8010F330_fowl_play[D_8010EB64_fowl_play];
}

typedef struct FowlPlayDrawCam {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec at;
    /* 0x28 */ Vec up;
} FowlPlayDrawCam; // sizeof 0x34
typedef struct FowlPlaySortNode {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ void *unk08;
    /* 0x0C */ struct FowlPlaySortNode *prev;
    /* 0x10 */ struct FowlPlaySortNode *next;
    /* 0x14 */ char unk14[0xC];
    /* 0x20 */ u16 unk20;
    /* 0x22 */ char unk22[6];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ char unk2C[0x14];
    /* 0x40 */ Vec pos;
    /* 0x4C */ char unk4C[0x18];
    /* 0x64 */ f32 depth;
} FowlPlaySortNode; // sizeof 0x68
extern FowlPlaySortNode D_8010F360_fowl_play;
extern FowlPlaySortNode D_8010F3C8_fowl_play;

void func_8010D970_fowl_play(FowlPlayDrawCam *cam, void *view) {
    FowlPlaySortNode tail1;
    FowlPlaySortNode tail2;
    u8 pad[0x400];
    f32 mtx[4][4];
    FowlPlaySortNode *node;
    FowlPlaySortNode *p;
    f32 xmin;
    f32 xmax;
    f32 zmin;
    f32 zmax;
    f64 z;
    s32 i;

    xmin = cam->at.x - 1920.0;
    xmax = cam->at.x + 1920.0;
    zmin = cam->at.z - 1920.0;
    zmax = cam->at.z + 1920.0;
    D_8010F360_fowl_play.depth = 0.0f;
    D_8010F3C8_fowl_play.depth = 99999.9f;
    tail1.depth = -99999.9f;
    tail2.depth = 0.0f;
    D_8010F3C8_fowl_play.prev = NULL;
    D_8010F360_fowl_play.prev = NULL;
    D_8010F360_fowl_play.next = &tail1;
    D_8010F3C8_fowl_play.next = &tail2;
    tail1.prev = &D_8010F360_fowl_play;
    tail2.prev = &D_8010F3C8_fowl_play;
    tail2.next = NULL;
    tail1.next = NULL;
    for (i = 0; i < D_8010F350_fowl_play; i++) {
        node = (FowlPlaySortNode *)&D_8010F32C_fowl_play[i];
        if (node->unk08 == NULL || (node->unk28 & 0x8000)) {
            continue;
        }
        if (node->pos.x < xmin || xmax < node->pos.x) {
            continue;
        }
        if (node->pos.z < zmin || zmax < node->pos.z) {
            continue;
        }
        func_8007DFE0_main(mtx, node->pos.x, node->pos.y, node->pos.z);
        func_8007DE20_main(mtx, view, mtx);
        node->depth = mtx[3][2];
        z = node->depth;
        if (z > 0.0) {
            continue;
        }
        if ((node->unk28 & 0x1000) && node->unk20 < 0x100) {
            node->depth = -z;
            p = &D_8010F3C8_fowl_play;
        } else {
            p = &D_8010F360_fowl_play;
        }
        for (p = p->next; p->depth > node->depth; p = p->next) {
        }
        p->prev->next = node;
        node->prev = p->prev;
        node->next = p;
        p->prev = node;
    }
    tail1.prev->next = tail2.prev->next = NULL;
}

typedef struct FowlPlayDrawEntry {
    /* 0x00 */ u32 seg;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ u16 x;
    /* 0x0A */ u16 y;
} FowlPlayDrawEntry; // sizeof 0xC

typedef struct FowlPlayDrawModel {
    /* 0x00 */ FowlPlayDrawEntry *entries;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ u16 flags;
} FowlPlayDrawModel;

typedef struct FowlPlayDrawNode {
    /* 0x00 */ Gfx *gfx;
    /* 0x04 */ void *vtx;
    /* 0x08 */ FowlPlayDrawModel *model;
    /* 0x0C */ char unk0C[4];
    /* 0x10 */ struct FowlPlayDrawNode *next;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ u8 nvtx;
    /* 0x19 */ char unk19;
    /* 0x1A */ u8 mode;
    /* 0x1B */ char unk1B[2];
    /* 0x1D */ u8 r;
    /* 0x1E */ u8 g;
    /* 0x1F */ u8 b;
    /* 0x20 */ union {
        u16 h;
        struct {
            u8 hi;
            u8 a;
        } c;
    } unk20;
    /* 0x22 */ u16 ngfx;
    /* 0x24 */ s16 entry;
    /* 0x26 */ char unk26[2];
    /* 0x28 */ s32 flags;
    /* 0x2C */ char unk2C[8];
    /* 0x34 */ f32 x;
    /* 0x38 */ f32 y;
    /* 0x3C */ f32 z;
    /* 0x40 */ Vec trans;
    /* 0x4C */ Vec scale;
    /* 0x58 */ Vec rot;
} FowlPlayDrawNode;

extern FowlPlayDrawNode *D_8010F370_fowl_play;
extern FowlPlayDrawNode *D_8010F3D8_fowl_play;
void func_80079480_main(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8010AAB8_fowl_play(Vec *dir, f32 *out);
void func_8010D81C_fowl_play(void);
void func_8010D970_fowl_play(FowlPlayDrawCam *, void *);
Gfx *func_8010DE4C_fowl_play(Gfx *, FowlPlayDrawNode *, void *, f32 *);
void func_8010E544_fowl_play(void);
extern s8 HmfPauseF;

void func_8010DC24_fowl_play(Gfx **gfxp, s32 arg1, FowlPlayDrawCam *cam) {
    u8 pad0[0x80];
    u8 mtx[0x140];
    f32 dirn[4];
    Vec dir;
    u8 pad[0x840];
    Gfx *gfx;
    FowlPlayDrawNode *node;

    gfx = *gfxp;
    func_80079480_main(mtx, cam->pos.x, cam->pos.y, cam->pos.z, cam->at.x, cam->at.y, cam->at.z, cam->up.x, cam->up.y, cam->up.z);
    dir.x = cam->at.x - cam->pos.x;
    dir.y = cam->at.y - cam->pos.y;
    dir.z = cam->at.z - cam->pos.z;
    func_8010AAB8_fowl_play(&dir, dirn);
    func_8010D81C_fowl_play();
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_2CYCLE);
    gDPSetTexturePersp(gfx++, G_TP_PERSP);
    gSPTexture(gfx++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gSPClearGeometryMode(gfx++, 0x060600);
    gSPSetGeometryMode(gfx++, 0x280004);
    gDPSetAlphaDither(gfx++, G_AD_PATTERN);
    func_8010D970_fowl_play(cam, mtx);
    for (node = D_8010F370_fowl_play; node != NULL; node = node->next) {
        gfx = func_8010DE4C_fowl_play(gfx, node, mtx, dirn);
    }
    for (node = D_8010F3D8_fowl_play; node != NULL; node = node->next) {
        gfx = func_8010DE4C_fowl_play(gfx, node, mtx, dirn);
    }
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    *gfxp = gfx;
    if (!HmfPauseF) {
        func_8010E544_fowl_play();
    }
}

extern s16 D_8010EB4C_fowl_play[];
extern s16 D_8010EB54_fowl_play[];
extern s16 D_8010EB5C_fowl_play[];
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_8008A120_main(f32 (*)[4], f32);
void func_80018544_main(f32 (*)[4], f32 (*)[4]);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

#define PGD_W(a, b)               \
    {                             \
        Gfx *_g = (Gfx *)(gfx++); \
        _g->words.w0 = (a);       \
        _g->words.w1 = (b);       \
    }

Gfx *func_8010DE4C_fowl_play(Gfx *gfx, FowlPlayDrawNode *node, void *view, f32 *dirn) {
    f32 s[4][4];
    f32 m[4][4];
    f32 mf[4][4];
    f32 tmp[4][4];
    FowlPlayDrawEntry *entry;
    u8 *vtx;
    Mtx *mtx;
    Gfx *dl;
    u16 mflags;
    s32 cc;
    s32 rm;

    entry = &node->model->entries[node->entry];
    PGD_W(0xE7000000, 0);
    PGD_W(0xE3001201, D_8010EB54_fowl_play[(node->flags >> 2) & 3]);
    PGD_W(0xE3001801, D_8010EB4C_fowl_play[(node->flags >> 4) & 3]);
    PGD_W(0xE2001E01, D_8010EB5C_fowl_play[(node->flags >> 22) & 3]);
    if (node->flags & 0x10000) {
        PGD_W(0xD9FFFFFF, 0x20000);
    } else {
        PGD_W(0xD9FDFFFF, 0);
    }
    mflags = node->model->flags;
    rm = 0x110000;
    if (node->flags & 0x8000000) {
        rm = 0xC8004000;
    }
    if (node->flags & 0x1000) {
        if (mflags & 0x8000) {
            cc = 0x4850;
            rm = 0x100000;
            if (node->unk20.h == 0x100) {
                PGD_W(0xFCFFFE04, 0xFFFDF3F8);
            } else {
                PGD_W(0xFCFF9604, 0xFF11FFFF);
            }
        } else if (node->unk20.h == 0x100) {
            cc = 0x3038;
            if (node->flags & 0x2000000) {
                PGD_W(0xFC60FE04, 0x3FFDF3F8);
            } else {
                PGD_W(0xFC127E04, 0xFFFFF3F8);
            }
        } else {
            cc = 0x4850;
            rm = 0x100000;
            if (node->flags & 0x2000000) {
                PGD_W(0xFC609604, 0x3F11FFFF);
            } else {
                PGD_W(0xFC121604, 0xFF13FFFF);
            }
        }
    } else {
        cc = 0x2030;
        if (node->flags & 0x2000000) {
            PGD_W(0xFC6097FF, 0x3FFDFE38);
        } else {
            PGD_W(0xFC1217FF, 0xFFFFFE38);
        }
    }
    switch ((node->flags >> 10) & 3) {
        case 0:
            cc |= 0x200;
            break;
        case 2:
            cc |= 0x40;
            if (node->flags & 0x1000) {
                cc |= 0x180;
            }
        case 1:
            cc |= 8;
            break;
    }
    if (node->flags & 0x2000) {
        cc |= 0xC00;
    }
    if (node->flags & 0x8000000) {
        PGD_W(0xD9FFFFFF, 0x10000);
        PGD_W(0xE200001C, cc | rm | 0xC8000000);
    } else {
        PGD_W(0xD9FEFFFF, 0);
        PGD_W(0xE200001C, cc | rm | 0x0C080000);
    }
    PGD_W(0xFA000000, (node->r << 24) | (node->g << 16) | (node->b << 8) | node->unk20.c.a);
    vtx = D_8010F348_fowl_play;
    mtx = (Mtx *)(vtx + node->nvtx * 32);
    dl = (Gfx *)(mtx + 1);
    D_8010F348_fowl_play = dl + node->ngfx;
    guMtxIdentF(mf);
    if (node->flags & 0x4000000) {
        mf[3][0] = -node->x;
        mf[3][1] = node->y;
    } else {
        mf[3][0] = -entry->x;
        mf[3][1] = entry->y;
    }
    mf[3][2] = node->z;
    func_8002367C_main(m, view);
    func_80017C10_main((Mtx *)m, node->trans.x, node->trans.y, node->trans.z);
    switch (node->mode) {
        case 0:
            func_80017D24_main(m, node->rot.x, node->rot.y, node->rot.z);
            func_80017CD0_main(m, node->scale.x, node->scale.y, node->scale.z);
            break;
        case 2:
            func_80017D24_main(m, node->rot.x, node->rot.y + dirn[1], node->rot.z);
            func_80017CD0_main(m, node->scale.x, node->scale.y, node->scale.z);
            break;
        case 7:
            func_80017D24_main(m, node->rot.x, node->rot.y, node->rot.z);
            func_80017CD0_main(m, node->scale.x, node->scale.y, node->scale.z);
            s[0][0] = node->scale.x;
            s[1][1] = node->scale.y;
            s[2][2] = node->scale.z;
            s[3][3] = 1.0f;
            s[0][1] = s[0][2] = s[0][3] = s[1][0] = s[1][2] = s[1][3] = s[2][0] = s[2][1] = s[2][3] = s[3][0] = s[3][1] = s[3][2] = 0.0f;
            func_80018544_main(m, tmp);
            func_80018044_main(s, tmp, m);
            break;
        case 1:
        case 4:
            break;
    }
    func_8007DE20_main(mf, m, m);
    guMtxF2L(m, mtx);
    PGD_W(0xE7000000, 0);
    PGD_W(0xDA380003, osVirtualToPhysical(mtx));
    PGD_W(0xE7000000, 0);
    PGD_W(0xDB060030, entry->seg);
    PGD_W(0xDB060038, (u32)vtx);
    PGD_W(0xE7000000, 0);
    memcpy(vtx, node->vtx, node->nvtx * 32);
    memcpy(dl, node->gfx, node->ngfx * 8);
    if (!(node->flags & 0x8000)) {
        PGD_W(0xDE000000, (u32)dl);
    }
    return gfx;
}

typedef struct FowlPlayAnimData {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ u16 frameNum;
} FowlPlayAnimData;

typedef struct FowlPlayAnimEnt {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ FowlPlayAnimData *anim;
    /* 0x0C */ char unk0C[8];
    /* 0x14 */ void (*func)(struct FowlPlayAnimEnt *);
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ s16 frame;
    /* 0x26 */ char unk26[2];
    /* 0x28 */ s32 attr;
    /* 0x2C */ f32 time;
    /* 0x30 */ f32 speed;
    /* 0x34 */ char unk34[0x34];
} FowlPlayAnimEnt; // sizeof 0x68

void func_8010D2F0_fowl_play(s16);

void func_8010E544_fowl_play(void) {
    FowlPlayAnimEnt *ent;
    FowlPlayAnimData *anim;
    s32 i;
    s32 num;

    for (i = 0; i < D_8010F350_fowl_play; i++) {
        ent = (FowlPlayAnimEnt *)&D_8010F32C_fowl_play[i];
        if (ent->func != NULL) {
            ent->func(ent);
        }
        anim = ent->anim;
        if (anim == NULL) {
            continue;
        }
        if (ent->attr & 0x8000) {
            continue;
        }
        if (ent->attr & 0x10000000) {
            continue;
        }
        num = anim->frameNum;
        ent->time += ent->speed;
        if (ent->time >= 1.0) {
            do {
                ent->frame++;
                ent->time -= 1.0f;
                if (ent->frame >= num) {
                    if (ent->attr & 0x20000000) {
                        ent->attr |= 0x8000;
                        ent->frame--;
                        ent->time += 1.0f;
                        if (ent->attr & 0x40000000) {
                            func_8010D2F0_fowl_play(i);
                        }
                        break;
                    } else if (ent->attr & 0x40000000) {
                        ent->frame--;
                        break;
                    } else {
                        ent->frame = 0;
                    }
                }
            } while (ent->time >= 1.0);
        }
    }
}

void func_8010E704_fowl_play(void) {
    s32 i;

    for (i = 0; i < D_8010F350_fowl_play; i++) {
        func_8010D2F0_fowl_play(i);
    }
    for (i = 0; i < 6; i++) {
        if (D_8010F330_fowl_play[i] != NULL) {
            HuMemFree(D_8010F330_fowl_play[i]);
        }
    }
    HuMemFree(D_8010F32C_fowl_play);
}

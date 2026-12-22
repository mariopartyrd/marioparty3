#include "common.h"

void func_800E18D8_minigame(void);
extern u16 D_800EC280_minigame;
extern s16 D_8010CBD4_popgun_pickoff[];
s16 func_80109108_popgun_pickoff(s32 arg0);
extern char D_8010CB10_popgun_pickoff[];
void func_80107B20_popgun_pickoff(omObjData *);

typedef struct PopShot {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 vx;
    /* 0x10 */ f32 vy;
    /* 0x14 */ f32 vz;
    /* 0x18 */ u8 target;
    /* 0x19 */ u8 state;
    /* 0x1A */ u8 player;
    /* 0x1B */ u8 timer;
    /* 0x1C */ u8 entity;
    /* 0x1D */ char pad1D[3];
} PopShot; // sizeof 0x20
typedef struct PopTarget {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 angle;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 spr;
    /* 0x16 */ u8 hp;
    /* 0x17 */ u8 entity;
    /* 0x18 */ char pad18[2];
    /* 0x1A */ u8 kind;
    /* 0x1B */ u8 state;
    /* 0x1C */ u8 timer;
    /* 0x1D */ char pad1D[3];
} PopTarget; // sizeof 0x20
typedef struct PopPlayerUnk158 {
    /* 0x00 */ char pad00[0x20];
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char pad22[2];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 no;
    /* 0x29 */ u8 unk29;
    /* 0x2A */ u8 player;
    /* 0x2B */ u8 level;
    /* 0x2C */ u8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 state;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ u8 unk31;
    /* 0x32 */ u8 unk32;
    /* 0x33 */ char pad33;
    /* 0x34 */ s16 target;
} PopPlayerUnk158;
typedef struct PopPlayerWork {
    /* 0x000 */ char pad000[0x158];
    /* 0x158 */ PopPlayerUnk158 *unk158;
} PopPlayerWork;
extern u8 D_8010DDD4_popgun_pickoff;
extern PopShot D_8010CD50_popgun_pickoff[];
extern PopTarget D_8010CC28_popgun_pickoff[];
extern s16 D_8010CBE4_popgun_pickoff;
extern s16 D_8010C5A2_popgun_pickoff;
extern s16 D_8010C5A4_popgun_pickoff;
extern omObjData *D_800EC598_minigame[];
u8 func_801068D0_popgun_pickoff(s16 x, s16 y);
u32 func_80108E1C_popgun_pickoff(void);
f32 func_80108EF4_popgun_pickoff(Vec *a, Vec *b);
s32 func_8010A024_popgun_pickoff(s16, s32);
void func_8010AC34_popgun_pickoff(s16 id, s32 value);
void func_8010AD54_popgun_pickoff(s16 id, f32 x, f32 y, f32 z);
void func_8010AE0C_popgun_pickoff(s16 id, f32 x, f32 y, f32 z);
void func_8010AE5C_popgun_pickoff(s16 id, f32 x, f32 y, f32 z);
void func_8010AEAC_popgun_pickoff(s16 id, s32 flag);
void func_8010AEF0_popgun_pickoff(s16 id, s32 flag);
void func_8010B0D4_popgun_pickoff(s16 id, s32 r, s32 g, s32 b, u16 a);

void func_80034998_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800341D0_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

typedef struct MgTexImg {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ s32 unk08;
} MgTexImg;

typedef struct MgTexInfo {
    /* 0x00 */ MgTexImg *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
} MgTexInfo;

extern s32 D_8010C5F8_popgun_pickoff[];
extern s16 D_8010C608_popgun_pickoff[];
extern s16 D_8010C740_popgun_pickoff[];
void func_801093A8_popgun_pickoff(Gfx **, MgTexImg *, u8, u8, u16, u16, u16, u16, u16, u16, u16, u16, u16, s32);
void *memcpy(void *, const void *, unsigned int);

extern u32 D_8010C5F4_popgun_pickoff;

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
extern MgEntityWork *D_8010DDD8_popgun_pickoff;

extern f32 D_8010DDD0_popgun_pickoff;
extern f32 D_8010DD50_popgun_pickoff[4][4];
extern f32 D_8010DD90_popgun_pickoff[4][4];
void func_80105C78_popgun_pickoff(f32 (*)[4], f32 (*)[4]);

s32 func_80109718_popgun_pickoff(MgEntityWork *);

extern s16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern s16 D_8010CC20_popgun_pickoff;
extern s16 D_8010CC22_popgun_pickoff[3];
void func_801060E8_popgun_pickoff(omObjData *);

extern void *D_800C9530_main[];

extern s32 D_8010DDF0_popgun_pickoff;
extern void *D_8010DDDC_popgun_pickoff[];
void func_8010B120_popgun_pickoff(s16);

extern u8 D_800EBEB0_minigame[];
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_80105AFC_popgun_pickoff(omObjData *);
void func_80106068_popgun_pickoff(void);
void func_80109260_popgun_pickoff(u16);
void func_80107A54_popgun_pickoff(void);

void func_80108FE4_popgun_pickoff(s16 model, char *name, s32 arg2, Vec *out);

extern s16 D_8010C5E0_popgun_pickoff[];
extern s16 D_8010C5E8_popgun_pickoff[][3];
u16 func_8010880C_popgun_pickoff(omObjData *obj);
s32 func_80108A78_popgun_pickoff(omObjData *obj, s32 index);

struct PopgunPickoffDrawCam;
void func_8010BA44_popgun_pickoff(Gfx **, s32, struct PopgunPickoffDrawCam *);
extern s32 D_8010C590_popgun_pickoff;
extern u16 D_8010C594_popgun_pickoff;
extern s32 D_8010C598_popgun_pickoff;
extern s32 D_8010C59C_popgun_pickoff;
extern s16 D_8010C5A0_popgun_pickoff;

void func_8010704C_popgun_pickoff(omObjData *);
void func_8010C4EC_popgun_pickoff(void);

void func_801059A0_popgun_pickoff(void) {
    omObjData *obj;
    u8 cam;

    Hu3DAnimInit(1);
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
    func_80105AFC_popgun_pickoff(obj);
    func_80106068_popgun_pickoff();
    func_80109260_popgun_pickoff(0x80);
    func_80107A54_popgun_pickoff();
    func_8001F38C_main(0xB4, 0xB4, 0xB4);
    WipeCreateIn(0xFF, 0x10);
}

void func_80105AFC_popgun_pickoff(omObjData *obj) {
    HuCamera *camera;

    CZoom = 500.0f;
    CRot.x = 5.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 250.0f;
    Center.z = 0.0f;
    omOutView(obj);
    camera = gCameraList;
    D_8010DDD0_popgun_pickoff = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_8010DD50_popgun_pickoff, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_8010DD90_popgun_pickoff, &camera->mtxs[0].lookAtMtx);
    func_80105C78_popgun_pickoff(D_8010DD90_popgun_pickoff, D_8010DD90_popgun_pickoff);
}

void func_80105BF8_popgun_pickoff(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

void func_80105C78_popgun_pickoff(HuMtx4F src, HuMtx4F dst) {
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
        func_80105BF8_popgun_pickoff(dst, -m[3][0], -m[3][1], -m[3][2], (Vec *)dst[3]);
    }
}

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);

void func_80105E68_popgun_pickoff(Vec *pos, Vec *out) {
    f32 mf[4][4];
    f32 z;

    func_8007DFE0_main(mf, pos->x, pos->y, pos->z);
    func_8007DE20_main(mf, D_8010DD50_popgun_pickoff, mf);
    z = fabs(mf[3][2] * D_8010DDD0_popgun_pickoff);
    if (z != 0.0) {
        out->x = mf[3][0] * 160.0f / z / 1.3333333333333333;
        out->y = -mf[3][1] * 120.0f / z;
    }
    out->x = out->x + 160.0;
    out->y = out->y + 120.0;
    out->z = z;
}

extern f32 D_8010DD88_popgun_pickoff;

void func_80105F74_popgun_pickoff(f32 x, f32 y, f32 dist, Vec *out) {
    f32 mf[4][4];
    f32 z = dist + D_8010DD88_popgun_pickoff;
    f32 t = fabs(z * D_8010DDD0_popgun_pickoff);
    f32 px;
    f32 py;
    f32 sx;

    x = x - 160.0;
    y = y - 120.0;
    px = 2.0f * x * t;
    sx = px * 1.3333333333333333 / 320.0;
    py = -((2.0f * y * t) / 240.0f);

    func_8007DFE0_main(mf, sx, py, z);
    func_8007DE20_main(mf, D_8010DD90_popgun_pickoff, mf);
    out->x = mf[3][0];
    out->y = mf[3][1];
    out->z = mf[3][2];
}

void func_80106068_popgun_pickoff(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 10, 0, -1, func_801060E8_popgun_pickoff);
    D_8010CC20_popgun_pickoff = 0;
    D_8010CC22_popgun_pickoff[0] = D_8010CC22_popgun_pickoff[1] = 0;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", D_8010C8E0_popgun_pickoff);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", D_8010C928_popgun_pickoff);

typedef struct PopPts {
    f32 v[9][2];
} PopPts;
typedef struct PopChr {
    u16 v[8];
} PopChr;
extern PopPts D_8010C8E0_popgun_pickoff;
extern PopChr D_8010C928_popgun_pickoff;
extern s16 D_8010CBD0_popgun_pickoff[];
extern s16 D_8010CBD8_popgun_pickoff;
extern s16 D_8010CBDC_popgun_pickoff[];
extern s16 D_8010CBF0_popgun_pickoff[];
extern s16 D_8010CBF4_popgun_pickoff[];
extern f32 D_8010CC2C_popgun_pickoff;
extern f32 D_8010CC30_popgun_pickoff;
void func_80105E68_popgun_pickoff(Vec *, Vec *);
void func_80106A44_popgun_pickoff(omObjData *);
s16 func_80109150_popgun_pickoff(s16 sprite, s16 count);
HuSprite_Unk84_Unk00_Struct *func_80109218_popgun_pickoff(s16 sprite, s16 index);
void func_8010ACB4_popgun_pickoff(s16 id, f32 x, f32 y, f32 z);
void func_8010AF78_popgun_pickoff(s16 id, s32 value);

void func_801060E8_popgun_pickoff(omObjData *obj) {
    PopPts pts = D_8010C8E0_popgun_pickoff;
    PopChr chr = D_8010C928_popgun_pickoff;
    Vec in;
    Vec out;
    HuSprite_Unk84_Unk00_Struct *spr;
    PopTarget *tgt;
    PopShot *shot;
    s32 i;
    s32 mdl;

    D_8010CBD0_popgun_pickoff[0] = func_80109108_popgun_pickoff(0x530000);
    D_8010CBF0_popgun_pickoff[0] = func_80109150_popgun_pickoff(D_8010CBD0_popgun_pickoff[0], 1);
    func_80054904_main(D_8010CBF0_popgun_pickoff[0], 0, 160, 120);
    HuSprAttrSet(D_8010CBF0_popgun_pickoff[0], 0, 0x4000);
    D_8010CBD0_popgun_pickoff[1] = func_80109108_popgun_pickoff(0x530001);
    spr = func_80109218_popgun_pickoff(D_8010CBD0_popgun_pickoff[1], 0);
    D_8010CBF0_popgun_pickoff[1] = func_8010A024_popgun_pickoff(D_8010CBD0_popgun_pickoff[1], 0x1808);
    func_8010AD54_popgun_pickoff(D_8010CBF0_popgun_pickoff[1], 0.0f, -70.0f, -400.0f);
    func_8010AE0C_popgun_pickoff(D_8010CBF0_popgun_pickoff[1], 3.0f, 3.0f, 1.0f);
    func_8010ACB4_popgun_pickoff(D_8010CBF0_popgun_pickoff[1], spr->unk04 * 0.5, spr->unk06, 0.0f);
    func_8010AF78_popgun_pickoff(D_8010CBF0_popgun_pickoff[1], 0);
    D_8010CBD0_popgun_pickoff[4] = func_80109108_popgun_pickoff(0x530004);
    D_8010CBD0_popgun_pickoff[5] = func_80109108_popgun_pickoff(0x530005);
    for (i = 0; i < 9; i++) {
        tgt = &D_8010CC28_popgun_pickoff[i];
        in.x = tgt->pos.x = (pts.v[i][0] - spr->unk04 * 0.5) * 3.0;
        in.y = tgt->pos.y = (spr->unk06 - pts.v[i][1]) * 3.0 + -70.0;
        in.z = tgt->pos.z = -400.0f;
        func_80105E68_popgun_pickoff(&in, &out);
        tgt->unk10 = out.x;
        tgt->unk12 = out.y;
        tgt->angle = -90.0f;
        tgt->spr = -1;
        tgt->hp = 0;
        tgt->state = 0;
        tgt->entity = func_8010A024_popgun_pickoff(D_8010CBD8_popgun_pickoff, 0x12009808);
        func_8010ACB4_popgun_pickoff(tgt->entity, 16.0f, 32.0f, 0.0f);
        func_8010AD54_popgun_pickoff(tgt->entity, tgt->pos.x, tgt->pos.y - 42.0, tgt->pos.z - 10.0);
        func_8010AE0C_popgun_pickoff(tgt->entity, 3.0f, 3.0f, 1.0f);
        func_8010AE5C_popgun_pickoff(tgt->entity, 90.0f, 0.0f, 0.0f);
        func_8010AF78_popgun_pickoff(tgt->entity, 0);
        func_8010B0D4_popgun_pickoff(tgt->entity, 0, 0, 0, 0x100);
    }
    for (i = 0; i < 128; i++) {
        shot = &D_8010CD50_popgun_pickoff[i];
        shot->state = 0;
    }
    mdl = 0x2D9;
    for (i = 0; i < 9; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x530009, mdl);
            obj->trans.x = D_8010CC28_popgun_pickoff[0].pos.x;
            obj->trans.y = D_8010CC2C_popgun_pickoff;
            obj->trans.z = D_8010CC30_popgun_pickoff + 10.0;
            obj->scale.x = obj->scale.z = 0.66f;
            obj->scale.y = 0.63f;
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
            Hu3DModelPosSet(obj->model[i], D_8010CC28_popgun_pickoff[i].pos.x, D_8010CC28_popgun_pickoff[i].pos.y, D_8010CC28_popgun_pickoff[i].pos.z + 10.0);
        }
        Hu3DModelScaleSet(obj->model[i], obj->scale.x, obj->scale.y, obj->scale.z);
        func_8001C92C_main(obj->model[i], 0.0f);
    }
    D_8010CBDC_popgun_pickoff[0] = func_80109108_popgun_pickoff(0x530007);
    D_8010CBF4_popgun_pickoff[0] = func_80109150_popgun_pickoff(D_8010CBDC_popgun_pickoff[0], 2);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[0], 0, 0x1000);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[0], 1, 0x1000);
    func_80055484_main(D_8010CBF4_popgun_pickoff[0], 0, 0, 0, 0, 0xC2);
    func_80055484_main(D_8010CBF4_popgun_pickoff[0], 1, 0, 0, 0, 0xC2);
    func_80054904_main(D_8010CBF4_popgun_pickoff[0], 0, 60, 48);
    func_80054904_main(D_8010CBF4_popgun_pickoff[0], 1, 260, 48);
    D_8010CBDC_popgun_pickoff[5] = func_80109108_popgun_pickoff(chr.v[((PopPlayerWork *)D_800EC598_minigame[0]->data)->unk158->unk29] | 0x210000);
    D_8010CBDC_popgun_pickoff[6] = func_80109108_popgun_pickoff(chr.v[((PopPlayerWork *)D_800EC598_minigame[1]->data)->unk158->unk29] | 0x210000);
    D_8010CBF4_popgun_pickoff[4] = func_80109150_popgun_pickoff(D_8010CBDC_popgun_pickoff[5], 2);
    func_80055024_main(D_8010CBF4_popgun_pickoff[4], 1, D_8010CBDC_popgun_pickoff[6], 0);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[4], 0, 0x1000);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[4], 1, 0x1000);
    func_80054904_main(D_8010CBF4_popgun_pickoff[4], 0, 36, 48);
    func_80054904_main(D_8010CBF4_popgun_pickoff[4], 1, 236, 48);
    D_8010CBDC_popgun_pickoff[2] = func_80109108_popgun_pickoff(0x2D);
    D_8010CBDC_popgun_pickoff[3] = func_80109108_popgun_pickoff(0x2F);
    D_8010CBF4_popgun_pickoff[2] = func_80109150_popgun_pickoff(D_8010CBDC_popgun_pickoff[2], 6);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[2], 0, 0x1000);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[2], 1, 0x1000);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[2], 2, 0x1000);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[2], 3, 0x1000);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[2], 4, 0x1000);
    HuSprAttrSet(D_8010CBF4_popgun_pickoff[2], 5, 0x1000);
    func_80054904_main(D_8010CBF4_popgun_pickoff[2], 0, 80, 48);
    func_80054904_main(D_8010CBF4_popgun_pickoff[2], 1, 67, 48);
    func_80054904_main(D_8010CBF4_popgun_pickoff[2], 2, 53, 48);
    func_80054904_main(D_8010CBF4_popgun_pickoff[2], 3, 280, 48);
    func_80054904_main(D_8010CBF4_popgun_pickoff[2], 4, 267, 48);
    func_80054904_main(D_8010CBF4_popgun_pickoff[2], 5, 253, 48);
    obj->func = func_80106A44_popgun_pickoff;
}

extern s16 D_8010CBE0_popgun_pickoff[];

u8 func_801068D0_popgun_pickoff(s16 x, s16 y) {
    s16 grp = HuSprGrpCreate(3, 2);
    u8 g = grp;

    func_80055024_main(g, 0, D_8010CBE0_popgun_pickoff[0], 0);
    func_80055024_main(g, 1, D_8010CBE0_popgun_pickoff[0], 0);
    func_80055024_main(g, 2, D_8010CBE0_popgun_pickoff[1], 0);
    HuSprAttrSet(g, 0, 0x1000);
    HuSprAttrSet(g, 1, 0x1000);
    HuSprAttrSet(g, 2, 0x1000);
    func_800550F4_main(g, 0, 0);
    func_800550F4_main(g, 1, 0);
    func_800550F4_main(g, 2, 0);
    func_80054904_main(g, 0, x, y);
    func_80054904_main(g, 1, 12, 0);
    func_80054904_main(g, 2, -12, 0);
    func_80054FF8_main(g, 0, 1);
    func_80054FF8_main(g, 1, 0);
    func_80054FF8_main(g, 2, 4);
    return grp;
}

void func_80106A44_popgun_pickoff(omObjData *obj) {
    s32 i;

    switch (D_8010CC20_popgun_pickoff) {
        case 0:
            func_8001AC8C_main(0xC0, (void (*)(Gfx **, s32, s32))func_8010BA44_popgun_pickoff, 2);
            GMesCreate(6);
            D_8010C594_popgun_pickoff = 900;
            D_8010CC20_popgun_pickoff++;
        case 1:
            if (WipeStatGet() == 0 && ++D_8010C5A0_popgun_pickoff == 1) {
                HuAudSeqPlay(0x36);
            }
            if (GMesStatGet() == 0) {
                D_8010CC20_popgun_pickoff++;
                GMesCreate(0x1A, (D_8010C594_popgun_pickoff + 29) / 30, 0xA0, 0x20);
                HuAudFXPlay(0xE);
            }
            break;
        case 2:
            D_8010C594_popgun_pickoff--;
            func_8003F578_main((D_8010C594_popgun_pickoff + 29) / 30);
            if (D_8010C594_popgun_pickoff == 0) {
                D_8010CC20_popgun_pickoff = 3;
                func_8003F5C0_main();
                GMesCreate(0x11);
                HuAudSeqFadeOut(0x78);
            }
            break;
        case 3:
            if (D_8010C59C_popgun_pickoff != 0) {
                D_8010C59C_popgun_pickoff--;
                Center.y -= 2.9;
                func_80054904_main(D_8010CBF0_popgun_pickoff[0], 0, 160, D_8010C59C_popgun_pickoff + 95);
            } else if (D_8010DDD4_popgun_pickoff == 0) {
                if (D_8010CC22_popgun_pickoff[0] > D_8010CC22_popgun_pickoff[1]) {
                    D_8010C598_popgun_pickoff = 0;
                    ((PopPlayerWork *)D_800EC598_minigame[0]->data)->unk158->unk2C = 1;
                    ((PopPlayerWork *)D_800EC598_minigame[1]->data)->unk158->unk2C = 0;
                } else if (D_8010CC22_popgun_pickoff[0] < D_8010CC22_popgun_pickoff[1]) {
                    D_8010C598_popgun_pickoff = 1;
                    ((PopPlayerWork *)D_800EC598_minigame[0]->data)->unk158->unk2C = 0;
                    ((PopPlayerWork *)D_800EC598_minigame[1]->data)->unk158->unk2C = 1;
                } else {
                    D_8010C598_popgun_pickoff = -1;
                    ((PopPlayerWork *)D_800EC598_minigame[0]->data)->unk158->unk2C =
                        ((PopPlayerWork *)D_800EC598_minigame[1]->data)->unk158->unk2C = 0;
                }
                D_8010C590_popgun_pickoff = 15;
                D_8010CC20_popgun_pickoff++;
            }
            break;
        case 4:
            if (GMesStatGet() == 0 && --D_8010C590_popgun_pickoff == 0) {
                if (D_8010C598_popgun_pickoff == -1) {
                    GMesCreate(0x20);
                    HuAudSeqPlay(0x6C);
                } else {
                    GMesCreate(0x16, ((PopPlayerWork *)D_800EC598_minigame[D_8010C598_popgun_pickoff]->data)->unk158->unk29);
                    HuAudSeqPlay(0x67);
                }
                D_8010C590_popgun_pickoff = 15;
                D_8010CC20_popgun_pickoff++;
            }
            break;
        case 5:
            if (GMesStatGet() == 0 && --D_8010C590_popgun_pickoff == 0) {
                D_8010CC20_popgun_pickoff++;
            }
            break;
        case 6:
            if (D_8010C590_popgun_pickoff != 0) {
                if (--D_8010C590_popgun_pickoff == 0) {
                    D_8010CC20_popgun_pickoff++;
                }
            } else {
                D_8010C590_popgun_pickoff = 16;
                WipeCreateOut(0, D_8010C590_popgun_pickoff);
                HuAudSeqFadeOut(D_8010C590_popgun_pickoff);
                func_8004AB0C_main(D_8010C590_popgun_pickoff);
            }
            break;
        case 7:
            func_8004A950_main();
            omOvlReturnEx(1);
            func_8010C4EC_popgun_pickoff();
            break;
    }
    func_8010704C_popgun_pickoff(obj);
    for (i = 0; i < 2; i++) {
        HuSprAttrReset(D_8010CBF4_popgun_pickoff[2], i * 3 + 1, 0x8000);
        HuSprAttrReset(D_8010CBF4_popgun_pickoff[2], i * 3 + 2, 0x8000);
        func_80054FF8_main(D_8010CBF4_popgun_pickoff[2], i * 3, (s16)(D_8010CC22_popgun_pickoff[i] % 10));
        func_80054FF8_main(D_8010CBF4_popgun_pickoff[2], i * 3 + 1, (s16)((s16)(D_8010CC22_popgun_pickoff[i] / 10) % 10));
        func_80054FF8_main(D_8010CBF4_popgun_pickoff[2], i * 3 + 2, (s16)(D_8010CC22_popgun_pickoff[i] / 100));
    }
    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010CC20_popgun_pickoff = 6;
    }
}

void func_8010704C_popgun_pickoff(omObjData *obj) {
    PopShot *shot;
    PopTarget *tgt;
    s32 i;
    s32 n;
    s32 k;
    s16 id;
    f32 scale;

    D_8010DDD4_popgun_pickoff = 0;
    for (i = 0; i < 128; i++) {
        shot = &D_8010CD50_popgun_pickoff[i];
        switch (shot->state) {
            case 0:
                continue;
            case 1:
                tgt = &D_8010CC28_popgun_pickoff[shot->target];
                if (func_80108EF4_popgun_pickoff(&tgt->pos, &shot->pos) <= 48.0) {
                    shot->pos.x = tgt->pos.x;
                    shot->pos.y = tgt->pos.y;
                    shot->pos.z = tgt->pos.z + 40.0;
                    shot->vx = shot->vx * 0.2 + (f32)(s32)(func_80108E1C_popgun_pickoff() - 0x8000) * 3.0517578125e-05 * (shot->vx * 0.2);
                    shot->vy = (f32)(s32)func_80108E1C_popgun_pickoff() * 1.52587890625e-05 * 6.0 + 15.0;
                    shot->vz = -shot->vz * 0.1 - (f32)(s32)func_80108E1C_popgun_pickoff() * 1.52587890625e-05 * (shot->vz * 0.05);
                    shot->timer = 120;
                    shot->state++;
                    if (tgt->state == 2) {
                        tgt->angle = -50.0f;
                        func_8010AC34_popgun_pickoff(tgt->entity, tgt->kind * 2 + 1);
                        if (tgt->kind == 0) {
                            func_8010B0D4_popgun_pickoff(tgt->entity, -1, -1, -1, 0x100);
                            if (tgt->hp != 0) {
                                tgt->hp--;
                            }
                            D_8010CC22_popgun_pickoff[shot->player]++;
                            id = func_8010A024_popgun_pickoff(D_8010CBE4_popgun_pickoff, 0x60001808);
                            func_8010AD54_popgun_pickoff(id, tgt->pos.x, tgt->pos.y, tgt->pos.z + 20.0f);
                            func_8010B0D4_popgun_pickoff(tgt->entity, -1, -1, -1, 0xC6);
                            func_8010AE0C_popgun_pickoff(id, 2.0f, 2.0f, 1.0f);
                            HuAudFXPlay(0x497);
                        } else {
                            if (D_8010CC22_popgun_pickoff[shot->player] > 10) {
                                D_8010CC22_popgun_pickoff[shot->player] -= 10;
                            } else {
                                D_8010CC22_popgun_pickoff[shot->player] = 0;
                            }
                            tgt->spr = func_801068D0_popgun_pickoff(tgt->unk10, tgt->unk12) & 0xFF;
                            func_8010B0D4_popgun_pickoff(tgt->entity, -1, 0, 0, 0x100);
                            HuAudFXPlay(0x498);
                            omVibrate(((PopPlayerWork *)D_800EC598_minigame[shot->player]->data)->unk158->no, 10, 0, 10);
                            tgt->hp = 0;
                            tgt->state++;
                        }
                    }
                }
                D_8010DDD4_popgun_pickoff++;
                break;
            case 2:
                if (--shot->timer == 0) {
                    shot->state++;
                }
                break;
            case 3:
                shot->state = 0;
                func_8010B120_popgun_pickoff(shot->entity);
                shot->entity = 0xFF;
                continue;
        }
        shot->vy += -2.0f;
        shot->pos.x += shot->vx;
        shot->pos.y += shot->vy;
        shot->pos.z += shot->vz;
        func_8010AD54_popgun_pickoff(shot->entity, shot->pos.x, shot->pos.y, shot->pos.z);
        scale = 1.5 - shot->pos.z / -400.0f;
        func_8010AE0C_popgun_pickoff(shot->entity, scale, scale, 1.0f);
    }
    for (i = 0; i < 9; i++) {
        tgt = &D_8010CC28_popgun_pickoff[i];
        switch (tgt->state) {
            case 0:
                break;
            case 1:
                func_8010AEF0_popgun_pickoff(tgt->entity, 0x8000);
                tgt->state++;
                break;
            case 2:
                tgt->angle += 15.0;
                if (tgt->angle > 0.0) {
                    tgt->angle = 0.0f;
                    func_8010AC34_popgun_pickoff(tgt->entity, tgt->kind * 2);
                } else if (tgt->angle > -30.0) {
                    func_8010B0D4_popgun_pickoff(tgt->entity, 0, 0, 0, 0x100);
                }
                if ((--tgt->timer == 0) | (tgt->hp == 0)) {
                    tgt->state++;
                }
                break;
            case 3:
                func_8010B0D4_popgun_pickoff(tgt->entity, 0, 0, 0, 0x100);
                if (tgt->angle <= -90.0) {
                    func_8010AEAC_popgun_pickoff(tgt->entity, 0x8000);
                } else {
                    tgt->angle -= 10.0;
                }
                if (tgt->timer-- != 0) {
                    break;
                }
                func_8001C6A8_main(obj->model[i], 4.2f);
                func_8001C92C_main(obj->model[i], -0.2f);
                tgt->timer = 9;
                tgt->state++;
            case 4:
                if (tgt->angle <= -90.0) {
                    func_8010AEAC_popgun_pickoff(tgt->entity, 0x8000);
                } else {
                    tgt->angle -= 10.0;
                }
                if (--tgt->timer == 0) {
                    func_8001C92C_main(obj->model[i], 0.0f);
                    func_8001C6A8_main(obj->model[i], 0.0f);
                    tgt->state = 0;
                }
                break;
        }
        if (tgt->spr != -1) {
            if (tgt->angle > -90.0) {
                scale = 1.0 - tgt->angle * 0.005;
                HuSprScaleSet(tgt->spr, 0, scale, scale);
                HuSprScaleSet(tgt->spr, 1, scale, scale);
                HuSprScaleSet(tgt->spr, 2, scale, scale);
            } else if (tgt->angle > -180.0) {
                tgt->angle = tgt->angle - 15.0;
                scale = (tgt->angle + 180.0) * 0.005 + 1.0;
                HuSprScaleSet(tgt->spr, 0, scale, scale);
                HuSprScaleSet(tgt->spr, 1, scale, scale);
                HuSprScaleSet(tgt->spr, 2, scale, scale);
            } else {
                HuSprGrpKill(tgt->spr);
                tgt->angle = 0.0f;
                tgt->spr = -1;
            }
        }
        func_8010AE5C_popgun_pickoff(tgt->entity, tgt->angle, 0.0f, 0.0f);
    }
    if (D_8010CC20_popgun_pickoff == 2) {
        if (--D_8010C5A2_popgun_pickoff == 0) {
            D_8010C5A2_popgun_pickoff = 120;
            n = ++D_8010C5A4_popgun_pickoff / 2 + 2;
            if (n >= 9) {
                n = 9;
            }
            for (i = 0; i < n;) {
                k = (f32)(s32)func_80108E1C_popgun_pickoff() * 1.52587890625e-05 * 8.0;
                tgt = &D_8010CC28_popgun_pickoff[k];
                if (tgt->state == 0) {
                    tgt->timer = (s32)((f32)(s32)func_80108E1C_popgun_pickoff() * 1.52587890625e-05 * 20.0) + 60;
                    tgt->hp = 10;
                    tgt->state = 1;
                    tgt->angle = -90.0f;
                    tgt->spr = -1;
                    if (i != 0) {
                        tgt->kind = func_80108E1C_popgun_pickoff() & 1;
                    } else {
                        tgt->kind = 0;
                    }
                    func_8010AC34_popgun_pickoff(tgt->entity, tgt->kind * 2);
                    func_8001C92C_main(obj->model[k], 1.0f);
                    i++;
                    HuAudFXPlay(0x499);
                }
            }
        }
    }
}

void func_80107A54_popgun_pickoff(void) {
    s32 i;

    func_800E18D8_minigame();
    D_8010CBD4_popgun_pickoff[0] = func_80109108_popgun_pickoff(0x530002);
    D_8010CBD4_popgun_pickoff[1] = func_80109108_popgun_pickoff(0x530003);
    D_8010CBD4_popgun_pickoff[8] = func_80109108_popgun_pickoff(0x530006);
    D_800EC280_minigame = 0;
    for (i = 0; i < 2; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 11, 50, -1, func_80107B20_popgun_pickoff);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", D_8010CA78_popgun_pickoff);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", D_8010CAA8_popgun_pickoff);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", D_8010CAB0_popgun_pickoff);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", D_8010CB10_popgun_pickoff);

typedef struct PopColTbl {
    s16 v[8][3];
} PopColTbl;

typedef struct PopIdx8 {
    u8 v[8];
} PopIdx8;

typedef struct PopMot3 {
    s32 v[3][8];
} PopMot3;

typedef struct PopSetupEnt {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ char unk0C[8];
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char unk22[2];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 unk28;
    /* 0x29 */ u8 unk29;
    /* 0x2A */ u8 unk2A;
    /* 0x2B */ u8 unk2B;
    /* 0x2C */ u8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ u8 unk31;
    /* 0x32 */ u8 unk32;
    /* 0x33 */ u8 unk33;
} PopSetupEnt;

typedef struct PopSetupWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[0x6C];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ char unk0B0[0xA8];
    /* 0x158 */ PopSetupEnt *unk158;
} PopSetupWork;

extern s32 D_800A178C_main[][6];
extern u8 D_8010C5B0_popgun_pickoff;
extern s16 D_8010C5B8_popgun_pickoff[][3];
extern f32 D_8010C5D0_popgun_pickoff[];
extern PopColTbl D_8010CA78_popgun_pickoff;
extern PopIdx8 D_8010CAA8_popgun_pickoff;
extern PopMot3 D_8010CAB0_popgun_pickoff;
void func_801080DC_popgun_pickoff(omObjData *obj, u32 dataNum, u32 dataNum2, u16 player, u16 attr);
void func_80108398_popgun_pickoff(omObjData *);
s16 func_80109150_popgun_pickoff(s16 sprite, s16 count);
void func_8001EF6C_main(s16, s16, char *);

void func_80107B20_popgun_pickoff(omObjData *obj) {
    PopColTbl col = D_8010CA78_popgun_pickoff;
    PopIdx8 idx = D_8010CAA8_popgun_pickoff;
    PopMot3 mot = D_8010CAB0_popgun_pickoff;
    PopSetupWork *data;
    PopSetupEnt *e;
    s32 i;
    u8 player;
    s8 chr;
    u32 m0;
    u32 m2;

    for (i = 0; i < 4; i++) {
        if (D_8010C5B0_popgun_pickoff == GwPlayer[i].group) {
            break;
        }
    }
    player = i;
    chr = GwPlayer[player].chr;
    m0 = D_800A178C_main[chr][0];
    m2 = D_800A178C_main[chr][2];
    func_800E19F0_minigame(1);
    func_801080DC_popgun_pickoff(obj, m0, m2, player, 0x2C9);
    data = obj->data;
    obj->trans.x = D_8010C5B8_popgun_pickoff[D_8010C5B0_popgun_pickoff][0];
    obj->trans.y = D_8010C5B8_popgun_pickoff[D_8010C5B0_popgun_pickoff][1];
    obj->trans.z = D_8010C5B8_popgun_pickoff[D_8010C5B0_popgun_pickoff][2];
    obj->rot.y = D_8010C5D0_popgun_pickoff[D_8010C5B0_popgun_pickoff];
    data->unk3C = obj->rot.y + 180.0;
    obj->scale.x = obj->scale.y = obj->scale.z = data->unkAC;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 5.0, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    e = data->unk158;
    e->unk28 = i;
    e->unk29 = chr;
    e->unk2A = D_8010C5B0_popgun_pickoff;
    e->unk18 = e->unk14 = data->unk3C;
    e->unk2D = GwPlayer[player].stat & 1;
    e->unk2E = 0;
    e->unk2B = GwPlayer[player].cpu_difficulty;
    e->unk24 = m0 | 0x2F;
    e->unk2C = 0;
    e->unk1C = 11.0f;
    e->x = obj->trans.x;
    e->y = obj->trans.y;
    e->z = obj->trans.z;
    e->unk20 = 0;
    e->unk2F = func_80109150_popgun_pickoff(D_8010CBD4_popgun_pickoff[0], 1);
    HuSprAttrSet(e->unk2F, 0, 0x9008);
    func_80055484_main(e->unk2F, 0, col.v[chr][0], col.v[chr][1], col.v[chr][2], 0x100);
    e->unk33 = func_80017790_main(obj->model[0], 2, idx.v[chr], m0 | mot.v[2][chr]);
    e->unk31 = func_80017AD8_main(m0 | mot.v[0][chr]);
    e->unk32 = func_80017AD8_main(m0 | mot.v[1][chr]);
    func_8001C514_main(obj->model[0]);
    if (D_8010C5B0_popgun_pickoff == 0) {
        obj->model[2] = func_8000B108_main(0x530008, 0x2C9);
    } else {
        obj->model[2] = func_8000B108_main(0x530008, 0x2C9);
        func_800552DC_main(e->unk2F, 0, 45.0f);
    }
    func_8001EF6C_main(obj->model[2], obj->model[0], D_8010CB10_popgun_pickoff);
    func_8001C258_main(obj->model[2], 0x4000, 0x4000);
    obj->func = func_80108398_popgun_pickoff;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0x4B), 1, 0);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0x4C), 2, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x4D), 0, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 2, 0x78);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 2, 0x78);
    func_800E5690_minigame(obj, 0);
    D_8010C5B0_popgun_pickoff++;
}

typedef struct PopgunPickoffInitMot {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk4[8];
} PopgunPickoffInitMot;

typedef struct PopgunPickoffInitWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[0xC];
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char unk050[2];
    /* 0x052 */ u8 unk52;
    /* 0x053 */ char unk053[4];
    /* 0x057 */ u8 unk57;
    /* 0x058 */ char unk058[1];
    /* 0x059 */ s8 unk59;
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
    /* 0x0E8 */ PopgunPickoffInitMot *unkE8;
    /* 0x0EC */ char unk0EC[0x6C];
    /* 0x158 */ void *unk158;
} PopgunPickoffInitWork; // size 0x15C

void func_800E12EC_minigame(omObjData *, f32);
void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);
void func_800E3584_minigame(s16);

void func_801080DC_popgun_pickoff(omObjData *obj, u32 dataNum, u32 dataNum2, u16 player, u16 attr) {
    PopgunPickoffInitWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(PopgunPickoffInitWork), 0x7918);
    memset(obj->data, 0, sizeof(PopgunPickoffInitWork));
    work = obj->data;
    work->unkE8 = HuMemAllocTag(obj->mtncnt * sizeof(PopgunPickoffInitMot), 0x7918);
    memset(work->unkE8, 0, obj->mtncnt * sizeof(PopgunPickoffInitMot));
    work->unk158 = HuMemAllocTag(0x54, 0x7918);
    memset(work->unk158, 0, 0x54);
    obj->model[0] = func_8000B108_main(dataNum | dataNum2, attr);
    obj->model[1] = func_8000B0D4_main(9, attr);
    func_800E3584_minigame(obj->model[1]);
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

void func_80108398_popgun_pickoff(omObjData *obj) {
    PopIdx8 idx = D_8010CAA8_popgun_pickoff;
    u16 button = 0;
    s32 target = 0;
    PopgunPickoffInitWork *work = obj->data;
    PopPlayerUnk158 *player = work->unk158;
    s8 pad = work->unk57;
    f32 rotX = obj->rot.x;
    f32 rotY = work->unk3C;
    s16 stickX;
    s16 stickY;
    f32 unused[4];

    func_800E4A90_minigame(obj);
    switch (D_8010CC20_popgun_pickoff) {
        case 0:
            func_800E5690_minigame(obj, 0x26);
            break;
        case 1:
            player->unk30 = 0xFF;
            break;
        case 2:
            if (player->unk2D == 0) {
                stickX = D_800CBB6E_main[pad];
                stickY = D_800D20A1_main[pad];
                button = D_800D5558_main[pad];
                if (stickY >= 24) {
                    target = 1;
                } else if (stickY < -23) {
                    target = 7;
                } else {
                    target = 4;
                }
                if (stickX >= 24) {
                    target++;
                } else if (stickX < -23) {
                    target--;
                }
            } else {
                button = func_8010880C_popgun_pickoff(obj);
                target = player->target;
            }
            HuSprAttrReset(player->unk2F, 0, 0x8000);
            func_80054904_main(player->unk2F, 0, D_8010CC28_popgun_pickoff[target].unk10, D_8010CC28_popgun_pickoff[target].unk12);
            rotX = D_8010C5E0_popgun_pickoff[target / 3];
            rotY = D_8010C5E8_popgun_pickoff[player->player][target % 3];
            break;
        case 3:
            HuSprAttrSet(player->unk2F, 0, 0x8000);
            func_800E5690_minigame(obj, 0);
        case 4:
            func_800E5690_minigame(obj, 0);
            func_8001C258_main(obj->model[2], 4, 4);
            rotX = 0.0f;
            if (player->player != 0) {
                if (rotY > -180.0) {
                    rotY = rotY - 20.0;
                } else {
                    rotY = -180.0f;
                }
            } else {
                if (rotY < 180.0) {
                    rotY = rotY + 20.0;
                } else {
                    rotY = 180.0f;
                }
            }
            break;
        case 5:
            if (player->unk20 == 0) {
                rotY = 180.0f;
                if (player->unk2C != 0) {
                    GwPlayer[work->unk59].bonusCoin += 10;
                    func_800E5690_minigame(obj, 0xD);
                    func_80045F1C_main(player->unk24, -1, player->player);
                    func_80017954_main(obj->model[0], 2, idx.v[player->unk29], player->unk31);
                } else {
                    func_800E5690_minigame(obj, 0xE);
                    func_80017954_main(obj->model[0], 2, idx.v[player->unk29], player->unk32);
                }
                player->unk20++;
            }
            break;
        case 6:
            if (work != NULL) {
                HuMemFree(work->unkE8);
                HuMemFree(work->unk158);
                HuMemFree(work);
                obj->data = NULL;
                obj->func = NULL;
            }
            return;
        case 7:
            return;
    }
    if ((button & 0x8000) && (u8)func_80108A78_popgun_pickoff(obj, target)) {
        func_8004AC5C_main(0x496, work->unk59);
        func_8001C6A8_main(obj->model[0], 0.0f);
        func_800E5798_minigame(obj, 0x27);
    }
    work->unk3C = rotY;
    obj->rot.y = rotY + 180.0;
    obj->rot.x = rotX;
    func_800E4E30_minigame(obj);
}

u16 func_8010880C_popgun_pickoff(omObjData *obj) {
    s16 list[9] = { -1, -1, -1, -1, -1, -1, -1, -1, -1 };
    u8 count = 0;
    PopPlayerUnk158 *player = ((PopPlayerWork *)obj->data)->unk158;
    PopTarget *target;
    s32 button = 0;
    s32 i;

    switch (player->state) {
        case 0:
            for (i = 0; i < 9; i++) {
                target = &D_8010CC28_popgun_pickoff[i];
                if (target->state != 0) {
                    list[count] = i;
                    count++;
                }
            }
            if (count != 0) {
                player->target = list[(s32)func_80108E1C_popgun_pickoff() % count];
                player->state++;
            }
            break;
        case 1:
            target = &D_8010CC28_popgun_pickoff[player->target];
            if (target->kind == 0 || (s32)func_80108E1C_popgun_pickoff() % (player->level + 2) == 0) {
                if ((s32)func_80108E1C_popgun_pickoff() % (8 - player->level) == 0) {
                    button = 0x8000;
                }
                if (target->state != 2 && (s32)func_80108E1C_popgun_pickoff() % (player->level + 2) != 0) {
                    player->state = 0;
                }
            } else {
                player->state = 0;
            }
            break;
    }
    return button;
}

s32 func_80108A78_popgun_pickoff(omObjData *obj, s32 index) {
    Vec pos;
    f32 unused[4][4];
    f64 delta[3];
    f64 fall = 0.0;
    PopPlayerUnk158 *player = ((PopPlayerWork *)obj->data)->unk158;
    PopTarget *target = &D_8010CC28_popgun_pickoff[index];
    PopShot *shot;
    s32 time;
    s32 i;

    for (i = 0; i < 128; i++) {
        if (D_8010CD50_popgun_pickoff[i].state == 0) {
            break;
        }
    }
    if (i == 128) {
        return 0;
    }
    shot = &D_8010CD50_popgun_pickoff[i];
    func_80108FE4_popgun_pickoff(obj->model[0], D_8010CB10_popgun_pickoff, (s16)HmfModelData[obj->model[0]].unk40, &pos);
    shot->pos.x = pos.x;
    shot->pos.y = pos.y;
    shot->pos.z = pos.z - 20.0f;
    delta[0] = target->pos.x - shot->pos.x;
    delta[1] = target->pos.y - shot->pos.y;
    delta[2] = target->pos.z - shot->pos.z;
    time = sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]) / 60.0;
    for (i = 1; i <= time; i++) {
        fall += i * -2.0f;
    }
    shot->vx = delta[0] / time;
    shot->vy = (delta[1] - fall) / time;
    shot->vz = delta[2] / time;
    shot->target = index;
    shot->player = player->player;
    shot->state = 1;
    shot->entity = func_8010A024_popgun_pickoff(D_8010CBD4_popgun_pickoff[1], 0x10001808);
    func_8010AC34_popgun_pickoff(shot->entity, player->unk29);
    func_8010AE0C_popgun_pickoff(shot->entity, 1.8f, 1.8f, 1.0f);
    return 1;
}

extern s16 D_8010CC00_popgun_pickoff[16];

s16 func_80108CF0_popgun_pickoff(s16 id, s16 x, s16 y, f32 scale) {
    s16 grp;
    s32 i;

    if (id == -1) {
        return -1;
    }
    for (i = 0; i < 16; i++) {
        if (D_8010CC00_popgun_pickoff[i] == 0) {
            break;
        }
    }
    if (i >= 16) {
        return -1;
    }
    D_8010CC00_popgun_pickoff[i] = 1;
    func_80055024_main(grp, i, id, 0);
    func_800550F4_main(grp, i, 2);
    func_80054904_main(grp, i, x, y);
    func_800552DC_main(grp, i, scale);
    HuSprAttrReset(grp, i, 0x8000);
    return i;
}

u32 func_80108E1C_popgun_pickoff(void) {
    u32 temp_v0;

    D_8010C5F4_popgun_pickoff = (D_8010C5F4_popgun_pickoff * 0x41C64E6D) + 0x3039;
    temp_v0 = (rand8() & 0xFF) + D_8010C5F4_popgun_pickoff;
    D_8010C5F4_popgun_pickoff = temp_v0;
    return temp_v0 >> 0x10;
}

f32 func_80108E74_popgun_pickoff(f32 x, f32 y) {
    f32 range = 360.0f;
    f32 angle = atan2df(y, x) * 57.29577951308232;

    if (angle < 0.0f) {
        angle += range;
    } else if (angle >= range) {
        angle -= range;
    }
    return angle;
}

f32 func_80108EF4_popgun_pickoff(Vec *a, Vec *b) {
    return sqrtf((a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z));
}

void func_80108F5C_popgun_pickoff(Vec *dir, f32 *out) {
    f32 xz = sqrtf(dir->x * dir->x + dir->z * dir->z);

    *out++ = func_80108E74_popgun_pickoff(xz, -dir->y);
    *out++ = func_80108E74_popgun_pickoff(dir->z, dir->x);
    *out = 0.0f;
}

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

void func_80108FE4_popgun_pickoff(s16 model, char *name, s32 arg2, Vec *out) {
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

s16 func_80109108_popgun_pickoff(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_80109150_popgun_pickoff(s16 sprite, s16 count) {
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

HuSprite_Unk84_Unk00_Struct *func_80109218_popgun_pickoff(s16 sprite, s16 index) {
    return &func_80055194_main(sprite)->unk00[index];
}

void func_80109260_popgun_pickoff(u16 count) {
    MgEntityWork *work;
    s16 i;

    D_8010DDF0_popgun_pickoff = count;
    D_8010DDD8_popgun_pickoff = HuMemAlloc(count * sizeof(MgEntityWork));
    for (i = 0; i < 3; i++) {
        D_8010DDDC_popgun_pickoff[i] = NULL;
    }
    for (i = 0; i < D_8010DDF0_popgun_pickoff; i++) {
        work = &D_8010DDD8_popgun_pickoff[i];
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

void func_801093A8_popgun_pickoff(Gfx **gdl, MgTexImg *img, u8 fmt, u8 siz, u16 lines, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt, u16 masks, u16 maskt, s32 mode) {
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

s32 func_80109718_popgun_pickoff(MgEntityWork *arg0) {
    MgTexImg info;
    Gfx *gfx;
    Gfx *buf;
    Gfx *start;
    MgTexImg *img;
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

    img = ((MgTexInfo *)arg0->unk_08)->unk00;
    gfx = buf = HuMemAlloc(0x1000);
    gSPSegment(gfx++, 0x0C, img->unk00);
    gSPSegment(gfx++, 0x0E, arg0->unk_04);
    start = gfx;
    gDPPipeSync(gfx++);
    switch (((MgTexInfo *)arg0->unk_08)->unk18) {
        case 4:
            siz = 0;
            if (((MgTexInfo *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal16(gfx++, 0, ((MgTexInfo *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 0;
            break;
        case 8:
            siz = 1;
            if (((MgTexInfo *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal256(gfx++, ((MgTexInfo *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((MgTexInfo *)arg0->unk_08)->unk1A == 1) ? 3 : 0;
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
    if (img->unk04 % (16 >> siz) == 0 && (u32)((lines * img->unk04) << siz) <= 0x1000 && (D_8010C608_popgun_pickoff[img->unk04 >> D_8010C5F8_popgun_pickoff[siz]] >= lines || lines == D_8010C740_popgun_pickoff[img->unk04 >> D_8010C5F8_popgun_pickoff[siz]])) {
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
        func_801093A8_popgun_pickoff(&gfx, &info, fmt, siz, lines, 0, 0, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
        gSPVertex(gfx++, 0x0E000000, 5, 0);
        gSP2Triangles(gfx++, 0, 2, 4, 0, 2, 3, 4, 0);
        gSP2Triangles(gfx++, 0, 4, 1, 0, 4, 3, 1, 0);
    } else {
        for (i = 0; i < n; i++) {
            func_801093A8_popgun_pickoff(&gfx, &info, fmt, siz, lines, 0, i * lines, img->unk04 - 1, (i + 1) * lines - 1, shifts, shiftt, masks, maskt, mode);
            gSPVertex(gfx++, 0x0E000000 + i * 32, 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        }
        if (rem != 0) {
            func_801093A8_popgun_pickoff(&gfx, &info, fmt, siz, rem, 0, i * lines, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
            gSPVertex(gfx++, 0x0E000000 + i * 32, 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        }
    }
    gSPEndDisplayList(gfx++);
    arg0->unk_22 = (gfx - start);
    arg0->unk_00 = HuMemAlloc(arg0->unk_22 * 8);
    memcpy(arg0->unk_00, start, arg0->unk_22 * 8);
    HuMemFree(buf);
    return 1;
}

s32 func_8010A024_popgun_pickoff(s16 index, s32 flags) {
    MgEntityWork *work;
    MgTexImg *img;
    s32 fmt;
    s32 siz;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 j;
    s32 id;

    for (id = 0; id < D_8010DDF0_popgun_pickoff; id++) {
        if (D_8010DDD8_popgun_pickoff[id].unk_08 == NULL) {
            break;
        }
    }
    if (id == D_8010DDF0_popgun_pickoff) {
        return -1;
    }
    work = &D_8010DDD8_popgun_pickoff[id];
    work->unk_08 = D_800C9530_main[index];
    work->unk_28 = flags;
    work->unk_1A = 7;
    img = ((MgTexInfo *)work->unk_08)->unk00;
    switch (((MgTexInfo *)work->unk_08)->unk18) {
        case 4:
            siz = 0;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 8:
            siz = 1;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 0;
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
    if ((s16)func_80109718_popgun_pickoff(work) == 0) {
        HuMemFree(work->unk_04);
        id = -1;
    }
    return (s16)id;
}

void func_8010A62C_popgun_pickoff(s16 id, s16 index) {
    MgEntityWork *work;
    MgTexImg *img;
    s32 fmt;
    s32 siz;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 j;

    work = &D_8010DDD8_popgun_pickoff[id];
    work->unk_08 = D_800C9530_main[index];
    img = ((MgTexInfo *)work->unk_08)->unk00;
    HuMemFree(work->unk_04);
    HuMemFree(work->unk_00);
    switch (((MgTexInfo *)work->unk_08)->unk18) {
        case 4:
            siz = 0;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 8:
            siz = 1;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 0;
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
    func_80109718_popgun_pickoff(work);
}

void func_8010ABB4_popgun_pickoff(s16 id, s16 index) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_08 = D_800C9530_main[index];
        work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
        work->unk_20 = 0xFF;
        work->unk_2C = 0;
        work->unk_24 = 0;
        work->unk_30 = 1.0f;
    }
}

void func_8010AC34_popgun_pickoff(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_24 = value;
        work->unk_2C = 0;
    }
}

void func_8010AC74_popgun_pickoff(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_30 = value;
    }
}

void func_8010ACB4_popgun_pickoff(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_28 |= 0x4000000;
        work->unk_34 = x;
        work->unk_38 = y;
        work->unk_3C = z;
    }
}

void func_8010AD14_popgun_pickoff(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_3C = value;
    }
}

void func_8010AD54_popgun_pickoff(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_40.x = x;
        work->unk_40.y = y;
        work->unk_40.z = z;
    }
}

void func_8010ADA4_popgun_pickoff(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_40.x += x;
        work->unk_40.y += y;
        work->unk_40.z += z;
    }
}

void func_8010AE0C_popgun_pickoff(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_4C.x = x;
        work->unk_4C.y = y;
        work->unk_4C.z = z;
    }
}

void func_8010AE5C_popgun_pickoff(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_58.x = x;
        work->unk_58.y = y;
        work->unk_58.z = z;
    }
}

void func_8010AEAC_popgun_pickoff(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_28 |= flag;
    }
}

void func_8010AEF0_popgun_pickoff(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_28 &= ~flag;
    }
}

s32 func_8010AF38_popgun_pickoff(s16 id) {
    MgEntityWork *entity;

    if (id != -1) {
        entity = &D_8010DDD8_popgun_pickoff[id];
        return entity->unk_28;
    }
}

void func_8010AF78_popgun_pickoff(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_1A = value;
    }
}

MgEntityWork *func_8010AFB4_popgun_pickoff(s16 id) {
    if (id == -1) {
        return NULL;
    }
    return &D_8010DDD8_popgun_pickoff[id];
}

void *func_8010AFF4_popgun_pickoff(s16 id) {
    MgEntityWork *work;

    if (id == -1) {
        return NULL;
    }
    work = &D_8010DDD8_popgun_pickoff[id];
    return work->unk_04;
}

s32 func_8010B038_popgun_pickoff(s16 id, s16 x, s16 y) {
    MgEntityWork *work;
    Vtx *vtx;

    if (id == -1) {
        return FALSE;
    }
    work = &D_8010DDD8_popgun_pickoff[id];
    if (work->unk_18 != 3) {
        return FALSE;
    }
    work->unk_28 |= 0x80000000;
    vtx = &work->unk_04[4];
    vtx->v.ob[0] = x;
    vtx->v.ob[1] = -y;
    vtx->v.ob[2] = 0;
    vtx->v.tc[0] = x * 64;
    vtx->v.tc[1] = y * 64;
    return TRUE;
}

void func_8010B0D4_popgun_pickoff(s16 id, s32 r, s32 g, s32 b, u16 a) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_1D = r;
        work->unk_1E = g;
        work->unk_1F = b;
        work->unk_20 = a;
    }
}

void func_8010B120_popgun_pickoff(s16 id) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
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

void func_8010B200_popgun_pickoff(s32 id, s32 dark) {
    MgEntityWork *work;
    s32 i;

    work = &D_8010DDD8_popgun_pickoff[id];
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

void func_8010B300_popgun_pickoff(s32 id, s32 flip) {
    MgEntityWork *work;
    s32 i;

    work = &D_8010DDD8_popgun_pickoff[id];
    if (flip) {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = ((MgTexInfo *)work->unk_08)->unk00->unk04 << 6;
            work->unk_04[i * 2 + 1].v.tc[0] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = 0;
            work->unk_04[i * 2 + 1].v.tc[0] = ((MgTexInfo *)work->unk_08)->unk00->unk04 << 6;
        }
    }
}

void func_8010B3D0_popgun_pickoff(s32 id, s32 vertical) {
    MgEntityWork *work;
    s32 rem;
    s32 i;

    work = &D_8010DDD8_popgun_pickoff[id];
    rem = ((MgTexInfo *)work->unk_08)->unk00->unk06 - (work->unk_18 - 2) * (u8)work->unk_19;
    if (vertical) {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = ((MgTexInfo *)work->unk_08)->unk00->unk06 - i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = ((MgTexInfo *)work->unk_08)->unk00->unk06;
        }
    }
}

void func_8010B508_popgun_pickoff(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_14 = value;
    }
}

void func_8010B544_popgun_pickoff(s16 id, u8 a, u8 b, s32 flags) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010DDD8_popgun_pickoff[id];
        work->unk_1B = a;
        work->unk_1C = b;
        work->unk_28 |= flags;
        HuMemFree(work->unk_00);
        func_80109718_popgun_pickoff(work);
    }
}

void func_8010B5B4_popgun_pickoff(s16 id, s32 shade) {
    MgEntityWork *entity;
    s32 i;
    s32 blue;

    if (id != -1) {
        entity = &D_8010DDD8_popgun_pickoff[id];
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

extern s32 D_8010C890_popgun_pickoff;
extern void *D_8010DDE8_popgun_pickoff;
extern s32 D_8010DDEC_popgun_pickoff;

void func_8010B64C_popgun_pickoff(void) {
    MgEntityWork *work;
    s32 i;

    D_8010C890_popgun_pickoff++;
    if (D_8010C890_popgun_pickoff >= 3) {
        D_8010C890_popgun_pickoff = 0;
    }
    D_8010DDEC_popgun_pickoff = 0;
    for (i = 0; i < D_8010DDF0_popgun_pickoff; i++) {
        work = &D_8010DDD8_popgun_pickoff[i];
        if (work->unk_08 != NULL) {
            D_8010DDEC_popgun_pickoff += 0x40 + (work->unk_22 * 8 + work->unk_18 * 32);
        }
    }
    if (D_8010DDDC_popgun_pickoff[D_8010C890_popgun_pickoff] != NULL) {
        HuMemFree(D_8010DDDC_popgun_pickoff[D_8010C890_popgun_pickoff]);
    }
    if (D_8010DDEC_popgun_pickoff != 0) {
        D_8010DDDC_popgun_pickoff[D_8010C890_popgun_pickoff] = HuMemAlloc(D_8010DDEC_popgun_pickoff);
    } else {
        D_8010DDDC_popgun_pickoff[D_8010C890_popgun_pickoff] = NULL;
    }
    D_8010DDE8_popgun_pickoff = D_8010DDDC_popgun_pickoff[D_8010C890_popgun_pickoff];
}

typedef struct PopgunPickoffDrawCam {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec at;
    /* 0x28 */ Vec up;
} PopgunPickoffDrawCam; // sizeof 0x34

typedef struct PopgunPickoffSortNode {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ void *unk08;
    /* 0x0C */ struct PopgunPickoffSortNode *prev;
    /* 0x10 */ struct PopgunPickoffSortNode *next;
    /* 0x14 */ char unk14[0xC];
    /* 0x20 */ u16 unk20;
    /* 0x22 */ char unk22[6];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ char unk2C[0x14];
    /* 0x40 */ Vec pos;
    /* 0x4C */ char unk4C[0x18];
    /* 0x64 */ f32 depth;
} PopgunPickoffSortNode; // sizeof 0x68

extern PopgunPickoffSortNode D_8010DE00_popgun_pickoff;
extern PopgunPickoffSortNode D_8010DE68_popgun_pickoff;

void func_8007DE20_main(void *, void *, void *);

void func_8010B7A0_popgun_pickoff(PopgunPickoffDrawCam *cam, void *view) {
    PopgunPickoffSortNode tail1;
    PopgunPickoffSortNode tail2;
    u8 pad[0x400];
    f32 mtx[4][4];
    PopgunPickoffSortNode *node;
    PopgunPickoffSortNode *p;
    f32 xmin;
    f32 xmax;
    f32 zmin;
    f32 zmax;
    f64 z;
    s32 i;

    xmin = cam->at.x - 640.0;
    xmax = cam->at.x + 640.0;
    zmin = cam->at.z - 640.0;
    zmax = cam->at.z + 640.0;
    D_8010DE00_popgun_pickoff.depth = 0.0f;
    D_8010DE68_popgun_pickoff.depth = 99999.9f;
    tail1.depth = -99999.9f;
    tail2.depth = 0.0f;
    D_8010DE68_popgun_pickoff.prev = NULL;
    D_8010DE00_popgun_pickoff.prev = NULL;
    D_8010DE00_popgun_pickoff.next = &tail1;
    D_8010DE68_popgun_pickoff.next = &tail2;
    tail1.prev = &D_8010DE00_popgun_pickoff;
    tail2.prev = &D_8010DE68_popgun_pickoff;
    tail2.next = NULL;
    tail1.next = NULL;
    for (i = 0; i < D_8010DDF0_popgun_pickoff; i++) {
        node = (PopgunPickoffSortNode *)&D_8010DDD8_popgun_pickoff[i];
        if (node->unk08 == NULL) {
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
            p = &D_8010DE68_popgun_pickoff;
        } else {
            p = &D_8010DE00_popgun_pickoff;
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

// PopgunPickoffDrawCam is defined above func_8010B7A0_popgun_pickoff

typedef struct PopgunPickoffDrawEntry {
    /* 0x00 */ u32 seg;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ u16 x;
    /* 0x0A */ u16 y;
} PopgunPickoffDrawEntry; // sizeof 0xC

typedef struct PopgunPickoffDrawModel {
    /* 0x00 */ PopgunPickoffDrawEntry *entries;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ u16 flags;
} PopgunPickoffDrawModel;

typedef struct PopgunPickoffDrawNode {
    /* 0x00 */ Gfx *gfx;
    /* 0x04 */ void *vtx;
    /* 0x08 */ PopgunPickoffDrawModel *model;
    /* 0x0C */ char unk0C[4];
    /* 0x10 */ struct PopgunPickoffDrawNode *next;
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
} PopgunPickoffDrawNode;

extern PopgunPickoffDrawNode *D_8010DE10_popgun_pickoff;
extern PopgunPickoffDrawNode *D_8010DE78_popgun_pickoff;
void func_80079480_main(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_80108F5C_popgun_pickoff(Vec *, f32 *);
void func_8010B64C_popgun_pickoff(void);
void func_8010B7A0_popgun_pickoff(PopgunPickoffDrawCam *, void *);
Gfx *func_8010BC6C_popgun_pickoff(Gfx *, PopgunPickoffDrawNode *, void *, f32 *);
void func_8010C32C_popgun_pickoff(void);
extern s8 HmfPauseF;

void func_8010BA44_popgun_pickoff(Gfx **gfxp, s32 arg1, PopgunPickoffDrawCam *cam) {
    u8 pad0[0x80];
    u8 mtx[0x140];
    f32 dirn[4];
    Vec dir;
    u8 pad[0x800];
    Gfx *gfx;
    PopgunPickoffDrawNode *node;

    gfx = *gfxp;
    func_80079480_main(mtx, cam->pos.x, cam->pos.y, cam->pos.z, cam->at.x, cam->at.y, cam->at.z, cam->up.x, cam->up.y, cam->up.z);
    dir.x = cam->pos.x - cam->at.x;
    dir.y = cam->pos.y - cam->at.y;
    dir.z = cam->pos.z - cam->at.z;
    func_80108F5C_popgun_pickoff(&dir, dirn);
    func_8010B64C_popgun_pickoff();
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_2CYCLE);
    gDPSetTexturePersp(gfx++, G_TP_PERSP);
    gSPTexture(gfx++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gSPClearGeometryMode(gfx++, 0x060600);
    gSPSetGeometryMode(gfx++, 0x280004);
    gDPSetAlphaDither(gfx++, G_AD_PATTERN);
    func_8010B7A0_popgun_pickoff(cam, mtx);
    for (node = D_8010DE10_popgun_pickoff; node != NULL; node = node->next) {
        gfx = func_8010BC6C_popgun_pickoff(gfx, node, mtx, dirn);
    }
    for (node = D_8010DE78_popgun_pickoff; node != NULL; node = node->next) {
        gfx = func_8010BC6C_popgun_pickoff(gfx, node, mtx, dirn);
    }
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    *gfxp = gfx;
    if (!HmfPauseF) {
        func_8010C32C_popgun_pickoff();
    }
}

extern s16 D_8010C878_popgun_pickoff[];
extern s16 D_8010C880_popgun_pickoff[];
extern s16 D_8010C888_popgun_pickoff[];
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

Gfx *func_8010BC6C_popgun_pickoff(Gfx *gfx, PopgunPickoffDrawNode *node, void *view, f32 *dirn) {
    f32 s[4][4];
    f32 m[4][4];
    f32 mf[4][4];
    f32 tmp[4][4];
    PopgunPickoffDrawEntry *entry;
    u8 *vtx;
    Mtx *mtx;
    Gfx *dl;
    u16 mflags;
    s32 cc;
    s32 rm;

    entry = &node->model->entries[node->entry];
    PGD_W(0xE7000000, 0);
    PGD_W(0xE3001201, D_8010C880_popgun_pickoff[(node->flags >> 2) & 3]);
    PGD_W(0xE3001801, D_8010C878_popgun_pickoff[(node->flags >> 4) & 3]);
    PGD_W(0xE2001E01, D_8010C888_popgun_pickoff[(node->flags >> 22) & 3]);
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
            if ((node->flags & 0x1000) && node->unk20.h != 0x100) {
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
    vtx = D_8010DDE8_popgun_pickoff;
    mtx = (Mtx *)(vtx + node->nvtx * 32);
    dl = (Gfx *)(mtx + 1);
    D_8010DDE8_popgun_pickoff = dl + node->ngfx;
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
    func_80017D24_main(m, node->rot.x, node->rot.y, node->rot.z);
    func_80017CD0_main(m, node->scale.x, node->scale.y, node->scale.z);
    switch (node->mode) {
        case 1:
            func_8008A120_main(m, dirn[0]);
            break;
        case 2:
            func_8008A2A0_main((f32 *)m, dirn[1]);
            break;
        case 7:
            s[0][0] = node->scale.x;
            s[1][1] = node->scale.y;
            s[2][2] = node->scale.z;
            s[3][3] = 1.0f;
            s[0][1] = s[0][2] = s[0][3] = s[1][0] = s[1][2] = s[1][3] = s[2][0] = s[2][1] = s[2][3] = s[3][0] = s[3][1] = s[3][2] = 0.0f;
            func_80018544_main(m, tmp);
            func_80018044_main(s, tmp, m);
            break;
        case 4:
            break;
    }
    func_8007DE20_main(mf, m, m);
    guMtxF2L(m, mtx);
    PGD_W(0xDA380003, osVirtualToPhysical(mtx));
    PGD_W(0xDB060030, entry->seg);
    PGD_W(0xDB060038, (u32)vtx);
    memcpy(vtx, node->vtx, node->nvtx * 32);
    memcpy(dl, node->gfx, node->ngfx * 8);
    if (!(node->flags & 0x8000)) {
        PGD_W(0xDE000000, (u32)dl);
    }
    return gfx;
}

typedef struct PopgunPickoffAnimData {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ u16 frameNum;
} PopgunPickoffAnimData;

typedef struct PopgunPickoffAnimEnt {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ PopgunPickoffAnimData *anim;
    /* 0x0C */ char unk0C[8];
    /* 0x14 */ void (*func)(struct PopgunPickoffAnimEnt *);
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ s16 frame;
    /* 0x26 */ char unk26[2];
    /* 0x28 */ s32 attr;
    /* 0x2C */ f32 time;
    /* 0x30 */ f32 speed;
    /* 0x34 */ char unk34[0x34];
} PopgunPickoffAnimEnt; // sizeof 0x68

void func_8010B120_popgun_pickoff(s16);

void func_8010C32C_popgun_pickoff(void) {
    PopgunPickoffAnimEnt *ent;
    PopgunPickoffAnimData *anim;
    s32 i;
    s32 num;

    for (i = 0; i < D_8010DDF0_popgun_pickoff; i++) {
        ent = (PopgunPickoffAnimEnt *)&D_8010DDD8_popgun_pickoff[i];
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
                            func_8010B120_popgun_pickoff(i);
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

void func_8010C4EC_popgun_pickoff(void) {
    s32 i;

    for (i = 0; i < D_8010DDF0_popgun_pickoff; i++) {
        func_8010B120_popgun_pickoff(i);
    }
    for (i = 0; i < 3; i++) {
        if (D_8010DDDC_popgun_pickoff[i] != NULL) {
            HuMemFree(D_8010DDDC_popgun_pickoff[i]);
        }
    }
    HuMemFree(D_8010DDD8_popgun_pickoff);
}

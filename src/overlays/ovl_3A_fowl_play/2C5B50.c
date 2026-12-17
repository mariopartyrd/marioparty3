#include "common.h"
#include "overlays/minigame.h"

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

typedef struct FowlCamWork {
    /* 0x00 */ u8 index;
    /* 0x01 */ u8 unk01;
    /* 0x04 */ f32 zoom;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ Vec center;
    /* 0x18 */ Vec rot;
    /* 0x24 */ char unk24[4];
} FowlCamWork; // sizeof 0x28
extern f32 D_8010F328_fowl_play;
extern f32 D_8010F2A8_fowl_play[4][4];
extern f32 D_8010F2E8_fowl_play[4][4];
void func_80105E4C_fowl_play(omObjData *);
void func_80106528_fowl_play(f32 (*)[4], f32 (*)[4]);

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

void func_80034998_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800341D0_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern s32 D_8010E8CC_fowl_play[];
extern s16 D_8010E8DC_fowl_play[];
extern s16 D_8010EA14_fowl_play[];
void *memcpy(void *, const void *, unsigned int);
void *HuMemAlloc(s32 size);
void HuMemFree(void *ptr);

typedef struct MgEntitySize {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} MgEntitySize;

extern s32 D_8010EB64_fowl_play;
extern void *D_8010F348_fowl_play;
extern s32 D_8010F34C_fowl_play;

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_8007DE20_main(f32 a[4][4], f32 b[4][4], f32 r[4][4]);
extern f32 D_8010F2E0_fowl_play;

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

typedef struct FowlPlaySegment {
    /* 0x00 */ Vec start;
    /* 0x0C */ Vec end;
} FowlPlaySegment; // sizeof 0x18
extern FowlPlaySegment D_8010E7B4_fowl_play[];
f32 func_8010AC88_fowl_play(Vec *, Vec *, Vec *, Vec *);
void func_8010AB40_fowl_play(Vec *);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_801059A0_fowl_play);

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
        work->unk08 = 0;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80105E4C_fowl_play);

void func_801064A8_fowl_play(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80106528_fowl_play);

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

void func_80106824_fowl_play(f32 x, f32 y, f32 dist, Vec *out) {
    f32 mf[4][4];
    f32 z = dist + D_8010F2E0_fowl_play;
    f32 t = fabs(z * D_8010F328_fowl_play);
    f32 px = 2.0f * x * t * 1.3333334f;
    f32 sx = px / 320.0f;
    f32 py = -((2.0f * y * t) / 240.0f);

    func_8007DFE0_main(mf, sx, py, z);
    func_8007DE20_main(mf, D_8010F2E8_fowl_play, mf);
    out->x = mf[3][0];
    out->y = mf[3][1];
    out->z = mf[3][2];
}

void func_801068F0_fowl_play(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106960_fowl_play);
    D_8010F29C_fowl_play = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80106960_fowl_play);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", D_8010EC28_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80106BD0_fowl_play);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010724C_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_801075B0_fowl_play);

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

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", D_8010ED90_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80107A4C_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80108020_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80108298_fowl_play);

void func_80108A70_fowl_play(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 9; i < 12; i++) {
        if (HmfModelData[obj->model[i]].unk18 & 4) {
            func_800E4C88_minigame(obj, i, x, y, z, 0, 0);
            break;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", D_8010EE68_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80108B08_fowl_play);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_801094A4_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_80109844_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010A738_fowl_play);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010AAB8_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010AB40_fowl_play);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010AC88_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010AE10_fowl_play);

void func_8010B1A0_fowl_play(s16 model, char *name, s16 part, Vec *out) {
    f32 xform[4][4];
    f32 world[4][4];
    f32 local[4][4];
    HmfModel *m;
    f32(*lp)[4];

    func_80016B00_main(model, part, name, lp = local);
    m = &HmfModelData[model];
    func_80088800_main(xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(lp, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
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
        work->unk_24 = work->unk_2C = 0;
        work->unk_30 = 1.0f;
        work->unk_1B = work->unk_1C = 0;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010C1F4_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010C7FC_fowl_play);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010D208_fowl_play);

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
            work->unk_1B = work->unk_1C = work->unk_24 = work->unk_2C = 0;
            work->unk_34 = work->unk_38 = work->unk_3C = 0.0f;
            work->unk_40.x = work->unk_40.y = work->unk_40.z = 0.0f;
            work->unk_4C.x = work->unk_4C.y = work->unk_4C.z = 1.0f;
            work->unk_58.x = work->unk_58.y = work->unk_58.z = 0.0f;
            work->unk_30 = 1.0f;
        }
    }
}

void func_8010D3D0_fowl_play(s32 id, s32 dark) {
    MgEntityWork *work = &D_8010F32C_fowl_play[id];
    s32 i;

    if (dark != 0) {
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
    MgEntityWork *work = &D_8010F32C_fowl_play[id];
    s32 i;

    if (flip != 0) {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = (*(MgEntitySize **)work->unk_08)->w << 6;
            work->unk_04[i * 2 + 1].v.tc[0] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = 0;
            work->unk_04[i * 2 + 1].v.tc[0] = (*(MgEntitySize **)work->unk_08)->w << 6;
        }
    }
}

void func_8010D5A0_fowl_play(s32 id, s32 flip) {
    MgEntityWork *work = &D_8010F32C_fowl_play[id];
    s32 rem = (u16)(*(MgEntitySize **)work->unk_08)->h - (work->unk_18 - 2) * (u8)work->unk_19;
    s32 i;

    if (flip != 0) {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = (u16)(*(MgEntitySize **)work->unk_08)->h - i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = (u16)(*(MgEntitySize **)work->unk_08)->h;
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

void func_8010D81C_fowl_play(void) {
    s32 i;

    D_8010EB64_fowl_play++;
    if (D_8010EB64_fowl_play >= 6) {
        D_8010EB64_fowl_play = 0;
    }
    D_8010F34C_fowl_play = 0;
    for (i = 0; i < D_8010F350_fowl_play; i++) {
        if (D_8010F32C_fowl_play[i].unk_08 != NULL) {
            D_8010F34C_fowl_play += D_8010F32C_fowl_play[i].unk_22 * 8 + D_8010F32C_fowl_play[i].unk_18 * 32 + 0x40;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010D970_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010DC24_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010DE4C_fowl_play);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3A_fowl_play/2C5B50", func_8010E544_fowl_play);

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

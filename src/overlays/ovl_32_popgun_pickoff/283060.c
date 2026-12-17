#include "common.h"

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

typedef struct TexPopgunPickoffImg {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ s32 unk08;
} TexPopgunPickoffImg;

typedef struct TexPopgunPickoffTex {
    /* 0x00 */ TexPopgunPickoffImg *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
} TexPopgunPickoffTex;

void func_80034998_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800341D0_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern s32 D_8010C5F8_popgun_pickoff[];
extern s16 D_8010C608_popgun_pickoff[];
extern s16 D_8010C740_popgun_pickoff[];
void *memcpy(void *, const void *, unsigned int);
void *HuMemAlloc(s32 size);
void HuMemFree(void *ptr);

typedef struct MgEntitySize {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} MgEntitySize;

extern s32 D_8010C890_popgun_pickoff;
extern void *D_8010DDE8_popgun_pickoff;
extern s32 D_8010DDEC_popgun_pickoff;

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_8007DE20_main(f32 a[4][4], f32 b[4][4], f32 r[4][4]);
extern f32 D_8010DD88_popgun_pickoff;

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

s16 func_80109108_popgun_pickoff(s32);
void func_800E18D8_minigame(void);
void func_80107B20_popgun_pickoff(omObjData *);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern s16 D_8010CBD4_popgun_pickoff[];

extern s16 D_8010CC00_popgun_pickoff[];

extern s16 D_8010CBE0_popgun_pickoff[];

void func_80021BE0_main(void *, s32);
extern u8 D_800EBEB0_minigame[];
s32 func_8000B638_main(void);
void func_800E1804_minigame(void);

void func_801059A0_popgun_pickoff(void) {
    omObjData *obj;
    u8 cam;

    Hu3DAnimInit(1);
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
    func_80105AFC_popgun_pickoff(obj);
    func_80106068_popgun_pickoff();
    func_80109260_popgun_pickoff(0x80);
    func_80107A54_popgun_pickoff();
    func_8001F38C_main(0xB4, 0xB4, 0xB4);
    WipeCreateIn(0xFF, 16);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_80105C78_popgun_pickoff);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_801060E8_popgun_pickoff);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_80106A44_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010704C_popgun_pickoff);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_80107B20_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_801080DC_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_80108398_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010880C_popgun_pickoff);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", D_8010CB78_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_80108A78_popgun_pickoff);

s16 func_80108CF0_popgun_pickoff(s16 sprite, s16 x, s16 y, f32 scale) {
    s32 i;
    s16 group;

    if (sprite != -1) {
        for (i = 0; i < 16; i++) {
            if (D_8010CC00_popgun_pickoff[i] == 0) {
                break;
            }
        }
        if (i < 16) {
            D_8010CC00_popgun_pickoff[i] = 1;
            func_80055024_main(group, i, sprite, 0);
            func_800550F4_main(group, i, 2);
            func_80054904_main(group, i, x, y);
            func_800552DC_main(group, i, scale);
            HuSprAttrReset(group, i, 0x8000);
            return i;
        }
    }
    return -1;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_80108F5C_popgun_pickoff);

void func_80108FE4_popgun_pickoff(s16 model, char *name, s16 part, Vec *out) {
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
        work->unk_24 = work->unk_2C = 0;
        work->unk_30 = 1.0f;
        work->unk_1B = work->unk_1C = 0;
        work->unk_34 = work->unk_38 = work->unk_3C = 0.0f;
        work->unk_40.x = work->unk_40.y = work->unk_40.z = 0.0f;
        work->unk_4C.x = work->unk_4C.y = work->unk_4C.z = 1.0f;
        work->unk_58.x = work->unk_58.y = work->unk_58.z = 0.0f;
    }
}

void func_801093A8_popgun_pickoff(Gfx **gdl, TexPopgunPickoffImg *img, u8 fmt, u8 siz, u16 lines, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt, u16 masks, u16 maskt, s32 mode) {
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
    TexPopgunPickoffImg info;
    Gfx *gfx;
    Gfx *buf;
    Gfx *start;
    TexPopgunPickoffImg *img;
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

    img = ((TexPopgunPickoffTex *)arg0->unk_08)->unk00;
    gfx = buf = HuMemAlloc(0x1000);
    gSPSegment(gfx++, 0x0C, img->unk00);
    gSPSegment(gfx++, 0x0E, arg0->unk_04);
    start = gfx;
    gDPPipeSync(gfx++);
    switch (((TexPopgunPickoffTex *)arg0->unk_08)->unk18) {
        case 4:
            siz = 0;
            if (((TexPopgunPickoffTex *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal16(gfx++, 0, ((TexPopgunPickoffTex *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 0;
            break;
        case 8:
            siz = 1;
            if (((TexPopgunPickoffTex *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal256(gfx++, ((TexPopgunPickoffTex *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((TexPopgunPickoffTex *)arg0->unk_08)->unk1A == 1) ? 3 : 0;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010A024_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010A62C_popgun_pickoff);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010B038_popgun_pickoff);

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
            work->unk_1B = work->unk_1C = work->unk_24 = work->unk_2C = 0;
            work->unk_34 = work->unk_38 = work->unk_3C = 0.0f;
            work->unk_40.x = work->unk_40.y = work->unk_40.z = 0.0f;
            work->unk_4C.x = work->unk_4C.y = work->unk_4C.z = 1.0f;
            work->unk_58.x = work->unk_58.y = work->unk_58.z = 0.0f;
            work->unk_30 = 1.0f;
        }
    }
}

void func_8010B200_popgun_pickoff(s32 id, s32 dark) {
    MgEntityWork *work = &D_8010DDD8_popgun_pickoff[id];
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

void func_8010B300_popgun_pickoff(s32 id, s32 flip) {
    MgEntityWork *work = &D_8010DDD8_popgun_pickoff[id];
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

void func_8010B3D0_popgun_pickoff(s32 id, s32 flip) {
    MgEntityWork *work = &D_8010DDD8_popgun_pickoff[id];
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

void func_8010B64C_popgun_pickoff(void) {
    s32 i;

    D_8010C890_popgun_pickoff++;
    if (D_8010C890_popgun_pickoff >= 3) {
        D_8010C890_popgun_pickoff = 0;
    }
    D_8010DDEC_popgun_pickoff = 0;
    for (i = 0; i < D_8010DDF0_popgun_pickoff; i++) {
        if (D_8010DDD8_popgun_pickoff[i].unk_08 != NULL) {
            D_8010DDEC_popgun_pickoff += D_8010DDD8_popgun_pickoff[i].unk_22 * 8 + D_8010DDD8_popgun_pickoff[i].unk_18 * 32 + 0x40;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010B7A0_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010BA44_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010BC6C_popgun_pickoff);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_32_popgun_pickoff/283060", func_8010C32C_popgun_pickoff);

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

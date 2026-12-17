#include "common.h"

extern u32 D_8010C800_crowd_cover;

void func_80107E40_crowd_cover(omObjData *);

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
extern MgEntityWork *D_8010D8EC_crowd_cover;

extern f32 D_8010D8E8_crowd_cover;
extern f32 D_8010D868_crowd_cover[4][4];
extern f32 D_8010D8A8_crowd_cover[4][4];
void func_80105CD4_crowd_cover(f32 (*)[4], f32 (*)[4]);

s32 func_8010980C_crowd_cover(MgEntityWork *);

extern s16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern u8 D_800CE20A_main;
extern s16 D_8010D860_crowd_cover;
extern s16 D_8010CFD8_crowd_cover;
void func_80106144_crowd_cover(omObjData *);

extern void *D_800C9530_main[];

void func_800E18D8_minigame(void);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_80106D4C_crowd_cover(omObjData *);

extern s32 D_8010D904_crowd_cover;
extern void *D_8010D8F0_crowd_cover[];
void func_8010B228_crowd_cover(s16);

typedef struct TexCrowdCoverImg {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ s32 unk08;
} TexCrowdCoverImg;

typedef struct TexCrowdCoverTex {
    /* 0x00 */ TexCrowdCoverImg *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
} TexCrowdCoverTex;

void func_80034998_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800341D0_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern s32 D_8010C804_crowd_cover[];
extern s16 D_8010C814_crowd_cover[];
extern s16 D_8010C94C_crowd_cover[];
void *memcpy(void *, const void *, unsigned int);
void *HuMemAlloc(s32 size);
void HuMemFree(void *ptr);

typedef struct MgEntitySize {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} MgEntitySize;

extern s32 D_8010CA9C_crowd_cover;
extern void *D_8010D8FC_crowd_cover;
extern s32 D_8010D900_crowd_cover;

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_8007DE20_main(f32 a[4][4], f32 b[4][4], f32 r[4][4]);
extern f32 D_8010D8A0_crowd_cover;

extern s16 D_8010CFB8_crowd_cover[];

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_8002367C_main(f32 (*)[4], void *);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_801059A0_crowd_cover);

void func_80105B58_crowd_cover(omObjData *obj) {
    HuCamera *camera;

    CZoom = 400.0f;
    CRot.x = -45.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 200.0f;
    Center.z = 0.0f;
    omOutView(obj);
    camera = gCameraList;
    D_8010D8E8_crowd_cover = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_8010D868_crowd_cover, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_8010D8A8_crowd_cover, &camera->mtxs[0].lookAtMtx);
    func_80105CD4_crowd_cover(D_8010D8A8_crowd_cover, D_8010D8A8_crowd_cover);
}

void func_80105C54_crowd_cover(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80105CD4_crowd_cover);

void func_80105EC4_crowd_cover(Vec *pos, Vec *out) {
    f32 mf[4][4];
    f32 z;

    func_8007DFE0_main(mf, pos->x, pos->y, pos->z);
    func_8007DE20_main(mf, D_8010D868_crowd_cover, mf);
    z = fabs(mf[3][2] * D_8010D8E8_crowd_cover);
    if (z != 0.0) {
        out->x = mf[3][0] * 160.0f / z / 1.3333333333333333;
        out->y = -mf[3][1] * 120.0f / z;
    }
    out->x = out->x + 160.0;
    out->y = out->y + 120.0;
    out->z = z;
}

void func_80105FD0_crowd_cover(f32 x, f32 y, f32 dist, Vec *out) {
    f32 mf[4][4];
    f32 z = dist + D_8010D8A0_crowd_cover;
    f32 t = fabs(z * D_8010D8E8_crowd_cover);
    f32 px;
    f32 py;
    f32 sx;

    x = x - 160.0;
    y = y - 120.0;
    px = 2.0f * x * t;
    sx = px * 1.3333333333333333 / 320.0;
    py = -((2.0f * y * t) / 240.0f);

    func_8007DFE0_main(mf, sx, py, z);
    func_8007DE20_main(mf, D_8010D8A8_crowd_cover, mf);
    out->x = mf[3][0];
    out->y = mf[3][1];
    out->z = mf[3][2];
}

void func_801060C4_crowd_cover(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_8010D860_crowd_cover = D_800CE20A_main;
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106144_crowd_cover);
    D_8010CFD8_crowd_cover = 0;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CAF0_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CAF8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CB00_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80106144_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CB48_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80106580_crowd_cover);

void func_80106CB8_crowd_cover(void) {
    s32 i;

    func_800E18D8_minigame();
    D_800EC280_minigame = 0;
    for (i = 0; i < 2; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 11, 50, -1, func_80106D4C_crowd_cover);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CB70_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CB78_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CBD8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CBE0_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80106D4C_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80107298_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CBF8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CC00_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CC08_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80107554_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80107C5C_crowd_cover);

s16 func_80107CE0_crowd_cover(s16 sprite, s16 x, s16 y, f32 scale) {
    s32 i;
    s16 group;

    if (sprite != -1) {
        for (i = 0; i < 16; i++) {
            if (D_8010CFB8_crowd_cover[i] == 0) {
                break;
            }
        }
        if (i < 16) {
            D_8010CFB8_crowd_cover[i] = 1;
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

void func_80107E0C_crowd_cover(void) {
    omAddObj(3, 11, 50, -1, func_80107E40_crowd_cover);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CC70_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CC84_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CDEC_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80107E40_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80108238_crowd_cover);

u32 func_80108F1C_crowd_cover(void) {
    u32 temp_v0;

    D_8010C800_crowd_cover = (D_8010C800_crowd_cover * 0x41C64E6D) + 0x3039;
    temp_v0 = (rand8() & 0xFF) + D_8010C800_crowd_cover;
    D_8010C800_crowd_cover = temp_v0;
    return temp_v0 >> 0x10;
}

f32 func_80108F74_crowd_cover(f32 x, f32 z) {
    f32 full = 360.0f;
    f32 angle = atan2df(x, z);

    if (angle < 0.0f) {
        angle += full;
    } else if (angle >= full) {
        angle -= full;
    }
    return angle;
}

f32 func_80108FDC_crowd_cover(Vec *a, Vec *b) {
    return sqrtf((a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z));
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_80109044_crowd_cover);

void func_801090CC_crowd_cover(s16 model, char *name, s16 part, Vec *out) {
    f32 xform[4][4];
    f32 world[4][4];
    f32 local[4][4];
    HmfModel *m;
    f32(*lp)[4];

    func_80016B00_main(model, part, name, lp = local);
    m = &HmfModelData[model];
    func_8002367C_main(xform, m->mtx);
    func_80017C10_main((Mtx *)xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(lp, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
}

s16 func_801091FC_crowd_cover(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_80109244_crowd_cover(s16 sprite, s16 count) {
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

HuSprite_Unk84_Unk00_Struct *func_8010930C_crowd_cover(s16 sprite, s16 index) {
    return &func_80055194_main(sprite)->unk00[index];
}

void func_80109354_crowd_cover(u16 count) {
    MgEntityWork *work;
    s16 i;

    D_8010D904_crowd_cover = count;
    D_8010D8EC_crowd_cover = HuMemAlloc(count * sizeof(MgEntityWork));
    for (i = 0; i < 3; i++) {
        D_8010D8F0_crowd_cover[i] = NULL;
    }
    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        work = &D_8010D8EC_crowd_cover[i];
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

void func_8010949C_crowd_cover(Gfx **gdl, TexCrowdCoverImg *img, u8 fmt, u8 siz, u16 lines, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt, u16 masks, u16 maskt, s32 mode) {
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

s32 func_8010980C_crowd_cover(MgEntityWork *arg0) {
    TexCrowdCoverImg info;
    Gfx *gfx;
    Gfx *buf;
    Gfx *start;
    TexCrowdCoverImg *img;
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

    img = ((TexCrowdCoverTex *)arg0->unk_08)->unk00;
    gfx = buf = HuMemAlloc(0x1000);
    gSPSegment(gfx++, 0x0C, img->unk00);
    gSPSegment(gfx++, 0x0E, arg0->unk_04);
    start = gfx;
    gDPPipeSync(gfx++);
    switch (((TexCrowdCoverTex *)arg0->unk_08)->unk18) {
        case 4:
            siz = 0;
            if (((TexCrowdCoverTex *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal16(gfx++, 0, ((TexCrowdCoverTex *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 0;
            break;
        case 8:
            siz = 1;
            if (((TexCrowdCoverTex *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal256(gfx++, ((TexCrowdCoverTex *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((TexCrowdCoverTex *)arg0->unk_08)->unk1A == 1) ? 3 : 0;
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
    if (img->unk04 % (16 >> siz) == 0 && (u32)((lines * img->unk04) << siz) <= 0x1000 && (D_8010C814_crowd_cover[img->unk04 >> D_8010C804_crowd_cover[siz]] >= lines || lines == D_8010C94C_crowd_cover[img->unk04 >> D_8010C804_crowd_cover[siz]])) {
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
        func_8010949C_crowd_cover(&gfx, &info, fmt, siz, lines, 0, 0, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
        gSPVertex(gfx++, 0x0E000000, 5, 0);
        gSP2Triangles(gfx++, 0, 2, 4, 0, 2, 3, 4, 0);
        gSP2Triangles(gfx++, 0, 4, 1, 0, 4, 3, 1, 0);
    } else {
        for (i = 0; i < n; i++) {
            func_8010949C_crowd_cover(&gfx, &info, fmt, siz, lines, 0, i * lines, img->unk04 - 1, (i + 1) * lines - 1, shifts, shiftt, masks, maskt, mode);
            gSPVertex(gfx++, 0x0E000000 + i * 32, 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        }
        if (rem != 0) {
            func_8010949C_crowd_cover(&gfx, &info, fmt, siz, rem, 0, i * lines, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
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

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE38_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE3C_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", jtbl_8010CE40_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE60_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE68_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE70_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE78_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE80_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE88_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE90_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CE98_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEA0_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEA8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEB0_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEB8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEC0_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEC8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CED0_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CED8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEE0_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEE8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEF0_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CEF8_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF00_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF08_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF10_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF18_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF20_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF28_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF30_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF38_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF40_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CF48_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_8010A12C_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_8010A734_crowd_cover);

void func_8010ACBC_crowd_cover(s16 id, s16 index) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_08 = D_800C9530_main[index];
        work->unk_20 = 0x100;
        work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
        work->unk_2C = 0;
        work->unk_24 = 0;
        work->unk_30 = 1.0f;
    }
}

void func_8010AD3C_crowd_cover(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_24 = value;
        work->unk_2C = 0;
    }
}

void func_8010AD7C_crowd_cover(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_30 = value;
    }
}

void func_8010ADBC_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_28 |= 0x4000000;
        work->unk_34 = x;
        work->unk_38 = y;
        work->unk_3C = z;
    }
}

void func_8010AE1C_crowd_cover(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_3C = value;
    }
}

void func_8010AE5C_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_40.x = x;
        work->unk_40.y = y;
        work->unk_40.z = z;
    }
}

void func_8010AEAC_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_40.x += x;
        work->unk_40.y += y;
        work->unk_40.z += z;
    }
}

void func_8010AF14_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_4C.x = x;
        work->unk_4C.y = y;
        work->unk_4C.z = z;
    }
}

void func_8010AF64_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_58.x = x;
        work->unk_58.y = y;
        work->unk_58.z = z;
    }
}

void func_8010AFB4_crowd_cover(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_28 |= flag;
    }
}

void func_8010AFF8_crowd_cover(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_28 &= ~flag;
    }
}

s32 func_8010B040_crowd_cover(s16 id) {
    MgEntityWork *entity;

    if (id != -1) {
        entity = &D_8010D8EC_crowd_cover[id];
        return entity->unk_28;
    }
}

void func_8010B080_crowd_cover(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_1A = value;
    }
}

MgEntityWork *func_8010B0BC_crowd_cover(s16 id) {
    if (id == -1) {
        return NULL;
    }
    return &D_8010D8EC_crowd_cover[id];
}

void *func_8010B0FC_crowd_cover(s16 id) {
    MgEntityWork *work;

    if (id == -1) {
        return NULL;
    }
    work = &D_8010D8EC_crowd_cover[id];
    return work->unk_04;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_8010B140_crowd_cover);

void func_8010B1DC_crowd_cover(s16 id, s32 r, s32 g, s32 b, u16 a) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_1D = r;
        work->unk_1E = g;
        work->unk_1F = b;
        work->unk_20 = a;
    }
}

void func_8010B228_crowd_cover(s16 id) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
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

void func_8010B308_crowd_cover(s32 id, s32 dark) {
    MgEntityWork *work = &D_8010D8EC_crowd_cover[id];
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

void func_8010B408_crowd_cover(s32 id, s32 flip) {
    MgEntityWork *work = &D_8010D8EC_crowd_cover[id];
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

void func_8010B4D8_crowd_cover(s32 id, s32 flip) {
    MgEntityWork *work = &D_8010D8EC_crowd_cover[id];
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

void func_8010B610_crowd_cover(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_14 = value;
    }
}

void func_8010B64C_crowd_cover(s16 id, u8 a, u8 b, s32 flags) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_1B = a;
        work->unk_1C = b;
        work->unk_28 |= flags;
        HuMemFree(work->unk_00);
        func_8010980C_crowd_cover(work);
    }
}

void func_8010B6BC_crowd_cover(s16 id, s32 shade) {
    MgEntityWork *entity;
    s32 i;
    s32 blue;

    if (id != -1) {
        entity = &D_8010D8EC_crowd_cover[id];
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

void func_8010B754_crowd_cover(void) {
    s32 i;

    D_8010CA9C_crowd_cover++;
    if (D_8010CA9C_crowd_cover >= 3) {
        D_8010CA9C_crowd_cover = 0;
    }
    D_8010D900_crowd_cover = 0;
    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        if (D_8010D8EC_crowd_cover[i].unk_08 != NULL) {
            D_8010D900_crowd_cover += D_8010D8EC_crowd_cover[i].unk_22 * 8 + D_8010D8EC_crowd_cover[i].unk_18 * 32 + 0x40;
        }
    }
    if (D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover] != NULL) {
        HuMemFree(D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover]);
    }
    if (D_8010D900_crowd_cover != 0) {
        D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover] = HuMemAlloc(D_8010D900_crowd_cover);
    } else {
        D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover] = NULL;
    }
    D_8010D8FC_crowd_cover = D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_8010B8A8_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_8010BB4C_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_8010BD74_crowd_cover);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", func_8010C45C_crowd_cover);

void func_8010C61C_crowd_cover(void) {
    s32 i;

    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        func_8010B228_crowd_cover(i);
    }
    for (i = 0; i < 3; i++) {
        if (D_8010D8F0_crowd_cover[i] != NULL) {
            HuMemFree(D_8010D8F0_crowd_cover[i]);
        }
    }
    HuMemFree(D_8010D8EC_crowd_cover);
}

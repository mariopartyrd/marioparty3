#include "common.h"

extern f32 D_800BD810_main[8];
s32 func_800575D8_main(f32 *quad);

void func_80057400_main(HuSprite *sprite) {
    HuSprite_Unk84_Unk00_Struct *cel;
    f32 sinVal;
    f32 cosVal;
    f32 x0, y0, x1, y1;

    cel = &sprite->unk_84->unk00[sprite->unk_90];
    sinVal = sindf(sprite->unk_20);
    cosVal = cosdf(sprite->unk_20);
    if (!(sprite->unk_24 & 0x10000)) {
        x0 = -cel->unk08 * sprite->unk_18;
        y0 = -cel->unk0A * sprite->unk_1C;
        x1 = (cel->unk04 - cel->unk08) * sprite->unk_18;
        y1 = (cel->unk06 - cel->unk0A) * sprite->unk_1C;
    } else {
        x0 = sprite->unk_3C;
        y0 = sprite->unk_3E;
        x1 = sprite->unk_40;
        y1 = sprite->unk_42;
    }
    D_800BD810_main[0] = cosVal * x0 + sinVal * y0 + sprite->unk_04;
    D_800BD810_main[1] = -sinVal * x0 + cosVal * y0 + sprite->unk_08;
    D_800BD810_main[2] = cosVal * x1 + sinVal * y0 + sprite->unk_04;
    D_800BD810_main[3] = -sinVal * x1 + cosVal * y0 + sprite->unk_08;
    D_800BD810_main[4] = cosVal * x1 + sinVal * y1 + sprite->unk_04;
    D_800BD810_main[5] = -sinVal * x1 + cosVal * y1 + sprite->unk_08;
    D_800BD810_main[6] = cosVal * x0 + sinVal * y1 + sprite->unk_04;
    D_800BD810_main[7] = -sinVal * x0 + cosVal * y1 + sprite->unk_08;
    func_800575D8_main(D_800BD810_main);
}

#define INR(x, hi) ((0.0f <= (x)) & ((x) < (hi)))

s32 func_800575D8_main(f32 *quad) {
    s32 i;
    s32 j;
    f32 dx;
    f32 dy;
    f32 t;
    f32 p;
    f32 cx;
    f32 cy;

    for (i = 0; i < 4; i++) {
        if (0.0f <= quad[i * 2] && quad[i * 2] < 320.0f && 0.0f <= quad[i * 2 + 1] && quad[i * 2 + 1] < 240.0f) {
            return 1;
        }
    }
    for (i = 0; i < 4; i++) {
        j = i + 1;
        if (j >= 4) {
            j = 0;
        }
        dx = quad[j * 2] - quad[i * 2];
        dy = quad[j * 2 + 1] - quad[i * 2 + 1];
        if (dy != 0.0f) {
            t = (0.0f - quad[i * 2 + 1]) / dy;
            if (INR(t, 1.0f)) {
                p = quad[i * 2] + t * dx;
                if (INR(p, 320.0f)) {
                    return 1;
                }
            }
            t = (240.0f - quad[i * 2 + 1]) / dy;
            if (INR(t, 1.0f)) {
                p = quad[i * 2] + t * dx;
                if (INR(p, 320.0f)) {
                    return 1;
                }
            }
        }
        if (dx != 0.0f) {
            t = (0.0f - quad[i * 2]) / dx;
            if (INR(t, 1.0f)) {
                p = quad[i * 2 + 1] + t * dy;
                if (INR(p, 240.0f)) {
                    return 1;
                }
            }
            t = (320.0f - quad[i * 2]) / dx;
            if (INR(t, 1.0f)) {
                p = quad[i * 2 + 1] + t * dy;
                if (INR(p, 240.0f)) {
                    return 1;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        j = i + 1;
        if (j >= 4) {
            j = 0;
        }
        dx = quad[j * 2] - quad[i * 2];
        dy = quad[j * 2 + 1] - quad[i * 2 + 1];
        cx = 160.0f - quad[j * 2];
        cy = 120.0f - quad[j * 2 + 1];
        if (dx * cy - dy * cx < 0.0f) {
            return 0;
        }
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/sprput", func_800579E4_main);

extern s32 D_800BD83C_main;
extern s32 D_800BD840_main;
extern s32 D_800BD844_main;
extern s32 D_800BD848_main;
extern s32 D_800BD84C_main;
extern s32 D_800BD850_main;
void func_8005988C_main(Gfx **gdl, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms,
                        u16 cmt, u16 masks, u16 maskt);

Gfx *func_800589F4_main(Gfx *gfx, HuSprite *sprite, Vtx *vtx) {
    HuSprite_Unk84_Unk00_Struct *cel;
    f32 texS;
    f32 tStep;
    f32 sx;
    f32 sy;
    f32 y;
    f32 yStep;
    f32 t;
    f32 x0;
    f32 x1;
    f32 y0;
    f32 step;
    s32 cms;
    s32 cmt;
    s32 masks;
    s32 maskt;
    Vtx *vtxBase;
    s32 i;
    s32 j;
    s32 rest;
    s32 h;
    s32 dirS;
    s32 dirT;

    t = 0.0f;
    texS = 0.0f;
    tStep = 0.0f;
    cel = &sprite->unk_84->unk00[sprite->unk_90];
    sx = sprite->unk_18;
    sy = sprite->unk_1C;
    y = 0.0f;
    vtxBase = NULL;
    yStep = 0.0f;
    if (sprite->unk_24 & 0x2000) {
        gDPSetCycleType(gfx++, G_CYC_2CYCLE);
        gDPPipeSync(gfx++);
        gDPSetCombine(gfx++, 0x2527FF, 0x1FFC9238);
        gDPSetRenderMode(gfx++, 0x0C1841C8, 0);
        gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, sprite->unk_2C);
        D_800BD840_main *= 2;
        D_800BD844_main >>= 1;
    }
    if ((sprite->unk_24 & 0x30000) == 0x30000) {
        sprite->unk_30.f = (f32)(sprite->unk_40 - sprite->unk_3C) / (cel->unk04 * sx);
        sprite->unk_34.f = (f32)(sprite->unk_42 - sprite->unk_3E) / (cel->unk06 * sy);
    }
    if (sprite->unk_24 & 0x4000000) {
        gDPSetDepthSource(gfx++, G_ZS_PRIM);
        gDPSetPrimDepth(gfx++, sprite->unk_44, 0);
    }
    if (D_800BD848_main != 0) {
        D_800BD84C_main = D_800BD840_main + 1;
    } else {
        D_800BD84C_main = D_800BD840_main;
    }
    if (D_800BD850_main != 0) {
        vtxBase = vtx;
        dirS = 0;
        if (sprite->unk_24 & 1) {
            x0 = cel->unk04 * 63.999;
            x1 = 0.0f;
        } else {
            x0 = 0.0f;
            x1 = cel->unk04 * 63.999;
            dirS = 1;
        }
        if (sprite->unk_24 & 2) {
            if (sprite->unk_24 & 0x10000) {
                y0 = (f32)(sprite->unk_3E - sprite->unk_42) / sprite->unk_34.f;
            } else {
                y0 = -cel->unk06;
            }
            dirT = -1;
        } else {
            y0 = 0.0f;
            dirT = 1;
        }
        t = 0.0f;
        rest = cel->unk06;
        for (i = 0; i < D_800BD840_main + 2; i++) {
            if (rest < D_800BD844_main) {
                h = rest;
            } else {
                h = D_800BD844_main;
            }
            rest -= D_800BD844_main;
            if (sprite->unk_24 & 0x10000) {
                vtx[0].v.ob[0] = 0;
                vtx[1].v.ob[0] = (f32)(sprite->unk_40 - sprite->unk_3C) / sprite->unk_30.f;
            } else {
                vtx[0].v.ob[0] = -cel->unk04 * (sprite->unk_30.f - 1.0f) * (dirS ^ 1);
                vtx[1].v.ob[0] = cel->unk04;
            }
            vtx[0].v.ob[1] = vtx[1].v.ob[1] = y0;
            vtx[0].v.tc[0] = x0;
            vtx[1].v.tc[0] = x1;
            vtx[0].v.tc[1] = vtx[1].v.tc[1] = t * 128.0f;
            for (j = 0; j < 2; j++) {
                vtx[j].v.ob[2] = -1;
                vtx[j].v.cn[0] = 0;
                vtx[j].v.cn[1] = 0;
                vtx[j].v.cn[2] = 0;
                vtx[j].v.cn[3] = 0xFF;
            }
            if ((sprite->unk_24 & 0xC0000) && sprite->unk_38 != 0) {
                vtx[1].v.ob[0] = vtx[1].v.ob[0] * sprite->unk_30.f;
                vtx[0].v.tc[0] = vtx[0].v.tc[0] * sprite->unk_30.f;
                vtx[1].v.tc[0] = vtx[1].v.tc[0] * sprite->unk_30.f;
            }
            if ((sprite->unk_24 & 0x300000) && sprite->unk_3A != 0) {
                vtx[0].v.ob[1] = vtx[0].v.ob[1] * sprite->unk_34.f;
                vtx[1].v.ob[1] = vtx[1].v.ob[1] * sprite->unk_34.f;
                vtx[0].v.tc[1] = vtx[0].v.tc[1] * sprite->unk_34.f;
                vtx[1].v.tc[1] = vtx[1].v.tc[1] * sprite->unk_34.f;
            }
            if (sprite->unk_24 & 0x10000) {
                if (dirT < 0) {
                    y0 += (f32)((sprite->unk_42 - sprite->unk_3E) * h / D_800BD844_main) / sprite->unk_34.f;
                } else {
                    y0 += (f32)((sprite->unk_3E - sprite->unk_42) * h / D_800BD844_main) / sprite->unk_34.f;
                }
            } else {
                y0 += -dirT * h;
            }
            vtx += 2;
            t += h;
        }
    } else {
        if (sprite->unk_24 & 0x10000) {
            x0 = sprite->unk_3C;
            x1 = sprite->unk_40;
            y0 = sprite->unk_3E;
            sx = (f32)(sprite->unk_40 - sprite->unk_3C) / cel->unk04;
            sy = (f32)(sprite->unk_42 - sprite->unk_3E) / cel->unk06;
            step = (sprite->unk_42 - sprite->unk_3E) / D_800BD840_main;
        } else {
            x0 = sprite->unk_04 - cel->unk08 * sx;
            x1 = x0 + cel->unk04 * sx;
            y0 = sprite->unk_08 - cel->unk0A * sy;
            step = D_800BD844_main * sy;
        }
        dirS = -1;
        if (sprite->unk_24 & 1) {
            texS = cel->unk04 - 1;
        } else {
            texS = 0.0f;
            dirS = 1;
        }
        dirT = -1;
        if (sprite->unk_24 & 2) {
            y = y0 + step * (D_800BD840_main - 1) + D_800BD848_main * sy;
            yStep = -step;
            t = step / sy - 1.0f;
        } else {
            y = y0;
            yStep = step;
            dirT = 1;
            t = 0.0f;
        }
        tStep = step / sy;
    }
    if (sprite->unk_24 & 0xC0000) {
        masks = sprite->unk_38;
        cms = (u32)sprite->unk_24 >> 18;
        cms--;
    } else {
        masks = 0;
        cms = 0;
    }
    if (sprite->unk_24 & 0x300000) {
        maskt = sprite->unk_3A;
        cmt = (u32)sprite->unk_24 >> 20;
        cmt--;
    } else {
        maskt = 0;
        cmt = 0;
    }
    rest = cel->unk06;
    for (i = 0; i < D_800BD84C_main; i++) {
        if (rest < D_800BD844_main) {
            h = rest;
        } else {
            h = D_800BD844_main;
        }
        rest -= D_800BD844_main;
        func_8005988C_main(&gfx, sprite, h, 0, i * D_800BD844_main, cel->unk04 - 1, i * D_800BD844_main + h - 1, cms,
                           cmt, masks, maskt);
        if (D_800BD850_main != 0) {
            gSPVertex(gfx++, &vtxBase[i * 2], 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        } else {
            gSPScisTextureRectangle(gfx++, (s16)x0 << 2, (s16)y << 2, (s16)x1 << 2, (s16)(y + h * sy) << 2,
                                    G_TX_RENDERTILE, (s16)texS << 5, (s16)t << 5,
                                    (s32)(D_800BD83C_main / sx * 1024.0f * dirS), (s32)(1.0f / sy * 1024.0f * dirT));
            if (dirT < 0 && rest < D_800BD844_main) {
                yStep = -(f32)rest * sy;
                tStep = (f32)rest / sy;
            }
            t += tStep;
            y += yStep;
        }
    }
    gDPPipeSync(gfx++);
    return gfx;
}


extern s32 D_800BD830_main;
extern s32 D_800BD834_main;
extern s32 D_800BD838_main;
void func_800341D0_main(Gfx **gdl, void *timg, s32 fmt, s32 siz, s32 width, s32 height, s32 uls, s32 ult, s32 lrs,
                        s32 lrt, s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt);
void func_80034998_main(Gfx **gdl, u8 *timg, s32 fmt, u32 width, u32 height, s32 uls, s32 ult, s32 lrs, s32 lrt,
                        s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt);
void func_80059CDC_main(Gfx **gdl, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms,
                        u16 cmt, u16 masks, u16 maskt);

void func_8005988C_main(Gfx **gdl, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms,
                        u16 cmt, u16 masks, u16 maskt) {
    HuSprite_Unk84_Unk00_Struct *tex = &sprite->unk_84->unk00[sprite->unk_90];
    Gfx *gfx = *gdl;

    switch (D_800BD838_main) {
        case 0:
            gDPLoadTextureTile_4b(gfx++, 0x02000000, D_800BD830_main, tex->unk04, height, uls, ult, lrs, lrt, 0, cms,
                                  cmt, masks, maskt, 0, 0);
            break;
        case 1:
            func_80034998_main(&gfx, (u8 *)0x02000000, D_800BD830_main, tex->unk04, height, uls, ult, lrs, lrt, 0,
                               cms, cmt, masks, maskt, 0, 0);
            break;
        case 2:
            func_800341D0_main(&gfx, (void *)0x02000000, D_800BD830_main, D_800BD834_main, tex->unk04, tex->unk06, uls,
                               ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 3:
            func_8003465C_main(&gfx, (void *)0x02000000, D_800BD830_main, D_800BD834_main, tex->unk04, height, uls,
                               ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
    }
    if (sprite->unk_24 & 0x2000) {
        func_80059CDC_main(&gfx, sprite, height, uls, ult, lrs, lrt, cms, cmt, masks, maskt);
    }
    *gdl = gfx;
}

extern s32 D_800A1EB0_main;
extern s32 D_800BD830_main;
extern s32 D_800BD834_main;
extern s32 D_800BD838_main;
void func_800343FC_main(Gfx **gdl, void *timg, s32 fmt, s32 siz, s32 width, s32 height, s32 uls, s32 ult, s32 lrs,
                        s32 lrt, s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt, s32 rtile,
                        s32 tmem);
void func_80034C08_main(Gfx **gdl, void *timg, s32 fmt, s32 siz, s32 width, s32 height, s32 uls, s32 ult, s32 lrs,
                        s32 lrt, s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt, s32 rtile,
                        s32 tmem);
void func_80034F70_main(Gfx **gdl, u8 *timg, s32 fmt, u32 width, u32 height, s32 uls, s32 ult, s32 lrs, s32 lrt,
                        s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt, s32 rtile, s32 tmem);

void func_80059CDC_main(Gfx **gdl, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms,
                        u16 cmt, u16 masks, u16 maskt) {
    HuSprite_Unk84_Unk00_Struct *tex = &sprite->unk_84->unk00[sprite->unk_90];
    Gfx *gfx = *gdl;

    switch (D_800BD838_main) {
        case 0:
            gDPLoadMultiTile_4b(gfx++, 0x02000000, D_800A1EB0_main, 1, D_800BD830_main, tex->unk04, height, uls, ult,
                                lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 1:
            func_80034F70_main(&gfx, (u8 *)0x02000000, D_800BD830_main, tex->unk04, height, uls, ult, lrs, lrt, 0,
                               cms, cmt, masks, maskt, 0, 0, 1, D_800A1EB0_main);
            break;
        case 2:
            func_800343FC_main(&gfx, (void *)0x02000000, D_800BD830_main, D_800BD834_main, tex->unk04, tex->unk06, uls,
                               ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0, 1, D_800A1EB0_main);
            break;
        case 3:
            func_80034C08_main(&gfx, (void *)0x02000000, D_800BD830_main, D_800BD834_main, tex->unk04, height, uls,
                               ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0, 1, D_800A1EB0_main);
            break;
    }
    *gdl = gfx;
}

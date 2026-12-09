#include "common.h"

extern f32 D_800BD810_main[8];
s32 func_800575D8_main(f32 *quad);

s32 func_80057400_main(HuSprite *sprite) {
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
    return func_800575D8_main(D_800BD810_main);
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

extern s32 D_800A1EB0_main;
extern s32 D_800A1EB4_main[4];
extern s32 D_800A1EC4_main[];
extern s32 D_800A1ED0_main[4];
extern s16 D_800A1EE0_main[];
extern s16 D_800A2018_main[];
extern s32 D_800BD830_main;
extern s32 D_800BD834_main;
extern s32 D_800BD838_main;
extern s32 D_800BD83C_main;
extern s32 D_800BD840_main;
extern s32 D_800BD844_main;
extern s32 D_800BD848_main;
extern s32 D_800BD850_main;
extern Gfx *D_800CCF30_main;
extern u8 D_800D2008_main;
extern Vtx *D_800D59F4_main;
Gfx *func_800589F4_main(Gfx *gfx, HuSprite *sprite, Vtx *vtx, Mtx *mtx, s32 arg4);
void func_8003521C_main(f32 (*m)[4], f64 x, f64 y, f64 angle);
void func_80017C10_main(Mtx *, f32, f32, f32);
void func_80017CD0_main(Mtx *, f32, f32, f32);
void func_800898F0_main(Mtx *, Mtx *);

void func_800579E4_main(Gfx **gdl, HuSprite *sprite, s32 arg2) {
    HuSprite_Unk84_Unk00_Struct *cel;
    Gfx *gfx;
    Gfx *dl;
    f32 sx;
    f32 sy;
    f32 ox;
    f32 oy;
    f32 mf[4][4];
    s32 w;
    s32 idx;
    s32 rm;
    s32 isI;
    s32 size;
    Vtx *vtx;

    gfx = *gdl;
    sx = sprite->unk_18;
    sy = sprite->unk_1C;
    if (sprite->unk_84 == NULL) {
        return;
    }
    cel = &sprite->unk_84->unk00[sprite->unk_90];
    if ((sx <= 0.0f) | (sy <= 0.0f)) {
        return;
    }
    if (func_80057400_main(sprite) == 0) {
        return;
    }
    gDPSetScissor(gfx++, G_SC_NON_INTERLACE, sprite->unk_204, sprite->unk_206, sprite->unk_208, sprite->unk_20A);
    switch (sprite->unk_84->unk18) {
        case 4:
            D_800BD834_main = G_IM_SIZ_4b;
            if (sprite->unk_84->unk1A == 1) {
                D_800BD830_main = G_IM_FMT_IA;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                D_800BD830_main = G_IM_FMT_CI;
                if (sprite->unk_98 != NULL) {
                    gDPLoadTLUT_pal16(gfx++, 0, sprite->unk_104);
                } else {
                    gDPLoadTLUT_pal16(gfx++, 0, sprite->unk_84->unk0C);
                }
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
                D_800A1EB0_main = 0x80;
            }
            D_800BD838_main = 0;
            break;
        case 8:
            D_800BD834_main = G_IM_SIZ_8b;
            if (sprite->unk_84->unk1A == 1) {
                D_800BD830_main = G_IM_FMT_IA;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                D_800BD830_main = G_IM_FMT_CI;
                if (sprite->unk_98 != NULL) {
                    gDPLoadTLUT_pal256(gfx++, sprite->unk_104);
                } else {
                    gDPLoadTLUT_pal256(gfx++, sprite->unk_84->unk0C);
                }
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
                D_800A1EB0_main = 0x80;
            }
            D_800BD838_main = 2;
            break;
        case 16:
            D_800BD834_main = G_IM_SIZ_16b;
            if (sprite->unk_84->unk1A == 1) {
                D_800BD830_main = G_IM_FMT_IA;
            } else {
                D_800BD830_main = G_IM_FMT_RGBA;
            }
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            D_800A1EB0_main = 0x100;
            D_800BD838_main = 2;
            break;
        case 32:
            D_800BD834_main = G_IM_SIZ_32b;
            D_800BD830_main = G_IM_FMT_RGBA;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            D_800A1EB0_main = 0x100;
            D_800BD838_main = 2;
            break;
        case 0x8004:
            D_800BD834_main = G_IM_SIZ_4b;
            D_800BD830_main = G_IM_FMT_I;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            D_800A1EB0_main = 0x100;
            D_800BD838_main = 0;
            break;
        case 0x8008:
            D_800BD834_main = G_IM_SIZ_8b;
            D_800BD830_main = G_IM_FMT_I;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            D_800A1EB0_main = 0x100;
            D_800BD838_main = 2;
            break;
    }
    w = (((cel->unk04 << D_800BD834_main) >> 4) << 4) >> D_800BD834_main;
    if (w < cel->unk04) {
        w += 16 >> D_800BD834_main;
    }
    switch (D_800BD830_main) {
        case G_IM_FMT_CI:
            if ((0x1000 >> D_800BD834_main) >= cel->unk06 * w) {
                D_800BD844_main = cel->unk06;
            } else {
                D_800BD844_main = (0x1000 >> D_800BD834_main) / w;
            }
            break;
        case G_IM_FMT_I:
            if (cel->unk06 * w <= 0x1000) {
                D_800BD844_main = cel->unk06;
            } else {
                D_800BD844_main = 0x1000 / w;
            }
            break;
        default:
            if ((0x2000 >> D_800BD834_main) >= cel->unk06 * w) {
                D_800BD844_main = cel->unk06;
            } else {
                D_800BD844_main = (0x2000 >> D_800BD834_main) / w;
            }
            break;
    }
    D_800BD840_main = cel->unk06 / D_800BD844_main;
    D_800BD848_main = cel->unk06 - D_800BD840_main * D_800BD844_main;
    if (cel->unk04 % (16 >> D_800BD834_main) == 0 && ((cel->unk04 * D_800BD844_main) << D_800BD834_main) <= 0x1000) {
        idx = cel->unk04 >> D_800A1ED0_main[D_800BD834_main];
        if (D_800A1EE0_main[idx] >= D_800BD844_main || D_800BD844_main == D_800A2018_main[idx]) {
            D_800BD838_main++;
        }
    }
    gDPPipeSync(gfx++);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, D_800A1EB4_main[0], 2,
                    (((u32)sprite->unk_24 >> 2) & 3) << D_800A1EB4_main[0]);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, D_800A1EB4_main[1], 2,
                    ((((u32)sprite->unk_24 >> 4) ^ 3) & 3) << D_800A1EB4_main[1]);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, D_800A1EB4_main[2], 2,
                    (((u32)sprite->unk_24 >> 6) & 3) << D_800A1EB4_main[2]);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_L, D_800A1EB4_main[3], 2, D_800A1EC4_main[((u32)sprite->unk_24 >> 22) & 3]);
    if (((u32)sprite->unk_24 >> 6) & 2) {
        gDPSetRenderMode(gfx++, 0, 0);
        gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFCF279);
        D_800BD83C_main = 4;
    } else {
        isI = (u16)sprite->unk_84->unk18 >> 15;
        rm = (sprite->unk_24 & 0x4000000) ? Z_CMP | Z_UPD : 0;
        switch (((u32)sprite->unk_24 >> 10) & 3) {
            case 0:
                if (sprite->unk_24 & 0x1000) {
                    if ((sprite->unk_2C == 0x100) & (isI == 0)) {
                        rm |= 0x0C087008;
                    } else {
                        rm |= 0x404240;
                    }
                } else {
                    rm |= 0x0C084000;
                }
                break;
            case 1:
                if (sprite->unk_24 & 0x1000) {
                    if ((sprite->unk_2C == 0x100) & (isI == 0)) {
                        rm |= 0x443048;
                    } else {
                        rm |= 0x4041C8;
                    }
                } else {
                    rm |= 0x442008;
                }
                break;
            case 2:
                if (sprite->unk_24 & 0x1000) {
                    if ((sprite->unk_2C == 0x100) & (isI == 0)) {
                        rm |= 0x443048;
                    } else {
                        rm |= 0x4041C8;
                    }
                } else {
                    rm |= 0x442048;
                }
                break;
        }
        gDPSetRenderMode(gfx++, rm, 0);
        if (isI) {
            if (sprite->unk_2C == 0x100) {
                gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFDF2F9);
            } else {
                gDPSetCombine(gfx++, 0xFF97FF, 0xFF2DFEFF);
            }
        } else if (sprite->unk_2C == 0x100) {
            if (sprite->unk_24 & 0x2000000) {
                gDPSetCombine(gfx++, 0x60FEC1, 0x33FDF2F9);
            } else {
                gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFCF279);
            }
        } else if (sprite->unk_24 & 0x2000000) {
            gDPSetCombine(gfx++, 0x6096C1, 0x332DFEFF);
        } else {
            gDPSetCombine(gfx++, 0xFF97FF, 0xFF2CFE7F);
        }
        gDPSetPrimColor(gfx++, 0, 0, sprite->unk_28[0], sprite->unk_28[1], sprite->unk_28[2], sprite->unk_2C);
        D_800BD83C_main = 1;
    }
    D_800BD850_main = ((u32)sprite->unk_24 >> 30) & 1;
    gSPSegment(gfx++, 2, osVirtualToPhysical(cel->unk00));
    if (D_800BD850_main != 0) {
        if (sprite->unk_24 & 0x10000) {
            ox = (sprite->unk_3C - sprite->unk_40) * cel->unk08 / cel->unk04;
            oy = (sprite->unk_42 - sprite->unk_3E) * cel->unk0A / cel->unk06;
            sprite->unk_04 = sprite->unk_3C + (sprite->unk_40 - sprite->unk_3C) * cel->unk08 / cel->unk04;
            sprite->unk_08 = sprite->unk_3E + (sprite->unk_42 - sprite->unk_3E) * cel->unk0A / cel->unk06;
        } else {
            ox = -cel->unk08;
            oy = cel->unk0A;
        }
        mf[0][2] = mf[0][3] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = mf[3][2] = 0.0f;
        mf[2][2] = mf[3][3] = 1.0f;
        func_8003521C_main(mf, sprite->unk_04 - 160.0f, 120.0f - sprite->unk_08, sprite->unk_20);
        func_80017CD0_main((Mtx *)mf, sx, sy, 1.0f);
        func_80017C10_main((Mtx *)mf, ox, oy, 0.0f);
        func_800898F0_main((Mtx *)mf, &sprite->unk_140[D_800D2008_main]);
        gSPMatrix(gfx++, osVirtualToPhysical(&sprite->unk_140[D_800D2008_main]), G_MTX_MODELVIEW | G_MTX_LOAD | G_MTX_NOPUSH);
    }
    if (sprite->unk_24 & 0x8000000) {
        if (sprite->unk_24 & 0x10000000) {
            if (D_800BD850_main != 0) {
                dl = func_800589F4_main(D_800CCF30_main, sprite, sprite->unk_134[sprite->unk_120],
                                        &sprite->unk_140[D_800D2008_main], arg2);
            } else {
                dl = func_800589F4_main(D_800CCF30_main, sprite, NULL, NULL, arg2);
            }
            gSPEndDisplayList(dl++);
            size = (u32)dl - (u32)D_800CCF30_main;
            sprite->unk_128[sprite->unk_120] = HuMemAlloc(size);
            bcopy(D_800CCF30_main, sprite->unk_128[sprite->unk_120], size);
            sprite->unk_124 = sprite->unk_128[sprite->unk_120];
            if (++sprite->unk_120 >= 3) {
                sprite->unk_120 = 0;
            }
            sprite->unk_24 &= ~0x10000000;
        }
        gSPDisplayList(gfx++, sprite->unk_124);
    } else if (D_800BD850_main != 0) {
        vtx = D_800D59F4_main;
        gfx = func_800589F4_main(gfx, sprite, vtx, &sprite->unk_140[D_800D2008_main], arg2);
        if (!(sprite->unk_24 & 0x2000)) {
            D_800D59F4_main = vtx + (D_800BD840_main + 2) * 2;
        } else {
            D_800D59F4_main = vtx + (D_800BD840_main + 2) * 4;
        }
        *gdl = gfx;
        return;
    } else {
        gfx = func_800589F4_main(gfx, sprite, NULL, NULL, arg2);
    }
    *gdl = gfx;
}


extern s32 D_800BD83C_main;
extern s32 D_800BD840_main;
extern s32 D_800BD844_main;
extern s32 D_800BD848_main;
extern s32 D_800BD84C_main;
extern s32 D_800BD850_main;
void func_8005988C_main(Gfx **gdl, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms,
                        u16 cmt, u16 masks, u16 maskt);

Gfx *func_800589F4_main(Gfx *gfx, HuSprite *sprite, Vtx *vtx, Mtx *mtx, s32 arg4) {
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

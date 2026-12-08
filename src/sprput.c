#include "common.h"
#include "mallocblock.h"
void func_80034F70_main(Gfx **gdl, u8 *timg, s32 fmt, u32 width, u32 height, s32 uls, s32 ult, s32 lrs, s32 lrt, s32 pal,
                        s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt, s32 rtile, s32 tmem);
void func_800343FC_main(Gfx **gdl, void *timg, s32 fmt, s32 siz, s32 width, s32 height, s32 uls, s32 ult, s32 lrs,
                        s32 lrt, s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt, s32 rtile,
                        s32 tmem);
void func_80034C08_main(Gfx **gdl, void *timg, s32 fmt, s32 siz, s32 width, s32 height, s32 uls, s32 ult, s32 lrs,
                        s32 lrt, s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt, s32 rtile,
                        s32 tmem);

void func_80034998_main(Gfx **gdl, u8 *timg, s32 fmt, u32 width, u32 height, s32 uls, s32 ult, s32 lrs, s32 lrt, s32 pal,
                        s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt);
void func_800341D0_main(Gfx **gdl, void *timg, s32 fmt, s32 siz, s32 width, s32 height, s32 uls, s32 ult, s32 lrs,
                        s32 lrt, s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt);
void func_80059CDC_main(Gfx **gfx, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt,
                        u16 masks, u16 maskt);

extern s32 D_800BD84C_main;
void func_8005988C_main(Gfx **gfx, HuSprite *sprite, u16 height, u16 arg3, u16 tl, u16 sh, u16 th, u16 cms, u16 cmt, u16 masks, u16 maskt);

extern s32 D_800A1EB0_main;
extern s32 D_800A1EB4_main[4];
extern s32 D_800A1EC4_main[4];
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
extern void *D_800D59F4_main;
void func_8003521C_main(f32 (*m)[4], f64 x, f64 y, f64 angle);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
Gfx *func_800589F4_main(Gfx *gfx, HuSprite *sprite, Vtx *vtx, Mtx *mtx, s32 arg4);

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

s32 func_800575D8_main(f32 *quad) {
    s32 i;
    s32 j;
    f32 dx;
    f32 dy;
    f32 t;
    f32 v;
    f32 cx;
    f32 cy;

    for (i = 0; i < 4; i++) {
        if (quad[i * 2] >= 0.0f && quad[i * 2] < 320.0f && quad[i * 2 + 1] >= 0.0f && quad[i * 2 + 1] < 240.0f) {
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
            if ((t >= 0.0f) & (t < 1.0f)) {
                v = quad[i * 2] + t * dx;
                if ((v >= 0.0f) & (v < 320.0f)) {
                    return 1;
                }
            }
            t = (240.0f - quad[i * 2 + 1]) / dy;
            if ((t >= 0.0f) & (t < 1.0f)) {
                v = quad[i * 2] + t * dx;
                if ((v >= 0.0f) & (v < 320.0f)) {
                    return 1;
                }
            }
        }
        if (dx != 0.0f) {
            t = (0.0f - quad[i * 2]) / dx;
            if ((t >= 0.0f) & (t < 1.0f)) {
                v = quad[i * 2 + 1] + t * dy;
                if ((v >= 0.0f) & (v < 240.0f)) {
                    return 1;
                }
            }
            t = (320.0f - quad[i * 2]) / dx;
            if ((t >= 0.0f) & (t < 1.0f)) {
                v = quad[i * 2 + 1] + t * dy;
                if ((v >= 0.0f) & (v < 240.0f)) {
                    return 1;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        j = (i + 1 < 4) ? i + 1 : 0;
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

void func_800579E4_main(Gfx **dl, HuSprite *sprite, s32 arg2) {
    Gfx *gfx;
    HuSprite_Unk84_Unk00_Struct *cel;
    f32 sx;
    f32 sy;
    f32 x;
    f32 y;
    s32 w;
    s32 rm;
    u32 ci;
    s32 size;
    void *ptr;
    Gfx *sub;
    f32 mtx[4][4];

    gfx = *dl;
    sx = sprite->unk_18;
    sy = sprite->unk_1C;
    if (sprite->unk_84 == NULL) {
        return;
    }
    cel = &sprite->unk_84->unk00[sprite->unk_90];
    if ((sx <= 0.0f) | (sy <= 0.0f)) {
        return;
    }
    if (!func_80057400_main(sprite)) {
        return;
    }
    gDPSetScissor(gfx++, G_SC_NON_INTERLACE, sprite->unk_204, sprite->unk_206, sprite->unk_208, sprite->unk_20A);
    switch (sprite->unk_84->unk18) {
        case 4:
            D_800BD834_main = 0;
            if (sprite->unk_84->unk1A == 1) {
                D_800BD830_main = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                D_800BD830_main = 2;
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
            D_800BD834_main = 1;
            if (sprite->unk_84->unk1A == 1) {
                D_800BD830_main = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                D_800BD830_main = 2;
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
        case 0x10:
            D_800BD834_main = 2;
            if (sprite->unk_84->unk1A == 1) {
                D_800BD830_main = 3;
            } else {
                D_800BD830_main = 0;
            }
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            D_800A1EB0_main = 0x100;
            D_800BD838_main = 2;
            break;
        case 0x20:
            D_800BD834_main = 3;
            D_800BD830_main = 0;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            D_800A1EB0_main = 0x100;
            D_800BD838_main = 2;
            break;
        case 0x8004:
            D_800BD834_main = 0;
            D_800BD830_main = 4;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            D_800A1EB0_main = 0x100;
            D_800BD838_main = 0;
            break;
        case 0x8008:
            D_800BD834_main = 1;
            D_800BD830_main = 4;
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
        case 2:
            if ((0x1000 >> D_800BD834_main) >= cel->unk06 * w) {
                D_800BD844_main = cel->unk06;
            } else {
                D_800BD844_main = (0x1000 >> D_800BD834_main) / w;
            }
            break;
        case 4:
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
        if (D_800A1EE0_main[cel->unk04 >> D_800A1ED0_main[D_800BD834_main]] >= D_800BD844_main ||
            D_800BD844_main == D_800A2018_main[cel->unk04 >> D_800A1ED0_main[D_800BD834_main]]) {
            D_800BD838_main++;
        }
    }
    gDPPipeSync(gfx++);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, D_800A1EB4_main[0], 2, (((u32)sprite->unk_24 >> 2) & 3) << D_800A1EB4_main[0]);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, D_800A1EB4_main[1], 2, (((u32)sprite->unk_24 >> 4 ^ 3) & 3) << D_800A1EB4_main[1]);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, D_800A1EB4_main[2], 2, (((u32)sprite->unk_24 >> 6) & 3) << D_800A1EB4_main[2]);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_L, D_800A1EB4_main[3], 2, D_800A1EC4_main[((u32)sprite->unk_24 >> 22) & 3]);
    if (((u32)sprite->unk_24 >> 6) & 2) {
        gSPSetOtherMode(gfx++, G_SETOTHERMODE_L, G_MDSFT_RENDERMODE, 29, 0);
        {
            Gfx *g = gfx++;
            g->words.w0 = 0xFCFFFFFF;
            g->words.w1 = 0xFFFCF279;
        }
        D_800BD83C_main = 4;
    } else {
        ci = (u32)sprite->unk_84->unk18 >> 15;
        rm = (sprite->unk_24 & 0x04000000) ? 0x30 : 0;
        switch (((u32)sprite->unk_24 >> 10) & 3) {
            case 0:
                if (sprite->unk_24 & 0x1000) {
                    rm |= ((sprite->unk_2C == 0x100) & (ci == 0)) ? 0x0C087008 : 0x404240;
                } else {
                    rm |= 0x0C084000;
                }
                break;
            case 1:
                if (sprite->unk_24 & 0x1000) {
                    rm |= ((sprite->unk_2C == 0x100) & (ci == 0)) ? 0x443048 : 0x4041C8;
                } else {
                    rm |= 0x442008;
                }
                break;
            case 2:
                if (sprite->unk_24 & 0x1000) {
                    rm |= ((sprite->unk_2C == 0x100) & (ci == 0)) ? 0x443048 : 0x4041C8;
                } else {
                    rm |= 0x442048;
                }
                break;
        }
        gSPSetOtherMode(gfx++, G_SETOTHERMODE_L, G_MDSFT_RENDERMODE, 29, rm);
        if (ci != 0) {
            if (sprite->unk_2C == 0x100) {
                Gfx *g = gfx++;
                g->words.w0 = 0xFCFFFFFF;
                g->words.w1 = 0xFFFDF2F9;
            } else {
                Gfx *g = gfx++;
                g->words.w0 = 0xFCFF97FF;
                g->words.w1 = 0xFF2DFEFF;
            }
        } else if (sprite->unk_2C == 0x100) {
            if (sprite->unk_24 & 0x02000000) {
                Gfx *g = gfx++;
                g->words.w0 = 0xFC60FEC1;
                g->words.w1 = 0x33FDF2F9;
            } else {
                Gfx *g = gfx++;
                g->words.w0 = 0xFCFFFFFF;
                g->words.w1 = 0xFFFCF279;
            }
        } else if (sprite->unk_24 & 0x02000000) {
            Gfx *g = gfx++;
            g->words.w0 = 0xFC6096C1;
            g->words.w1 = 0x332DFEFF;
        } else {
            Gfx *g = gfx++;
            g->words.w0 = 0xFCFF97FF;
            g->words.w1 = 0xFF2CFE7F;
        }
        gDPSetPrimColor(gfx++, 0, 0, sprite->unk_28[0], sprite->unk_28[1], sprite->unk_28[2], sprite->unk_2C);
        D_800BD83C_main = 1;
    }
    D_800BD850_main = ((u32)sprite->unk_24 >> 30) & 1;
    gSPSegment(gfx++, 2, osVirtualToPhysical(cel->unk00));
    if (D_800BD850_main != 0) {
        if (sprite->unk_24 & 0x10000) {
            x = ((sprite->unk_3C - sprite->unk_40) * cel->unk08) / cel->unk04;
            y = ((sprite->unk_42 - sprite->unk_3E) * cel->unk0A) / cel->unk06;
            sprite->unk_04 = sprite->unk_3C + ((sprite->unk_40 - sprite->unk_3C) * cel->unk08) / cel->unk04;
            sprite->unk_08 = sprite->unk_3E + ((sprite->unk_42 - sprite->unk_3E) * cel->unk0A) / cel->unk06;
        } else {
            x = -cel->unk08;
            y = cel->unk0A;
        }
        mtx[0][2] = mtx[0][3] = mtx[1][2] = mtx[1][3] = mtx[2][0] = mtx[2][1] = mtx[2][3] = mtx[3][2] = 0.0f;
        mtx[2][2] = mtx[3][3] = 1.0f;
        func_8003521C_main(mtx, sprite->unk_04 - 160.0f, 120.0f - sprite->unk_08, sprite->unk_20);
        func_80017CD0_main(mtx, sx, sy, 1.0f);
        func_80017C10_main((Mtx *)mtx, x, y, 0.0f);
        func_800898F0_main((Mtx *)mtx, &sprite->unk_140[D_800D2008_main]);
        gSPMatrix(gfx++, osVirtualToPhysical(&sprite->unk_140[D_800D2008_main]), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
    }
    if (sprite->unk_24 & 0x08000000) {
        if (sprite->unk_24 & 0x10000000) {
            if (D_800BD850_main != 0) {
                sub = func_800589F4_main(D_800CCF30_main, sprite, sprite->unk_134[(s32)sprite->unk_120],
                                         &sprite->unk_140[D_800D2008_main], arg2);
            } else {
                sub = func_800589F4_main(D_800CCF30_main, sprite, NULL, NULL, arg2);
            }
            gSPEndDisplayList(sub++);
            size = (s32)sub - (s32)D_800CCF30_main;
            sprite->unk_128[(s32)sprite->unk_120] = HuMemAlloc(size);
            bcopy(D_800CCF30_main, sprite->unk_128[(s32)sprite->unk_120], size);
            sprite->unk_124 = sprite->unk_128[(s32)sprite->unk_120];
            sprite->unk_120 = (void *)((s32)sprite->unk_120 + 1);
            if ((s32)sprite->unk_120 >= 3) {
                sprite->unk_120 = NULL;
            }
            sprite->unk_24 &= ~0x10000000;
        }
        gSPDisplayList(gfx++, sprite->unk_124);
    } else if (D_800BD850_main != 0) {
        ptr = D_800D59F4_main;
        gfx = func_800589F4_main(gfx, sprite, ptr, &sprite->unk_140[D_800D2008_main], arg2);
        if (!(sprite->unk_24 & 0x2000)) {
            D_800D59F4_main = (u8 *)ptr + ((D_800BD840_main + 2) << 5);
        } else {
            D_800D59F4_main = (u8 *)ptr + ((D_800BD840_main + 2) << 6);
        }
        *dl = gfx;
        return;
    } else {
        gfx = func_800589F4_main(gfx, sprite, NULL, NULL, arg2);
    }
    *dl = gfx;
}

Gfx *func_800589F4_main(Gfx *gfx, HuSprite *sprite, Vtx *vtx, Mtx *mtx, s32 arg4) {
    HuSprite_Unk84_Unk00_Struct *cel;
    f32 texS;
    f32 stepT;
    f32 sx;
    f32 sy;
    f32 y;
    f32 dy;
    f32 x0;
    f32 x1;
    f32 y0;
    f32 rowH;
    f32 texT;
    s32 flipS;
    s32 flipT;
    s32 remaining;
    s32 h;
    s32 i;
    s32 j;
    s32 cms;
    s32 cmt;
    s32 masks;
    s32 maskt;
    Vtx *vbase;

    texT = 0.0f;
    texS = texT;
    stepT = texT;
    cel = &sprite->unk_84->unk00[sprite->unk_90];
    sx = sprite->unk_18;
    sy = sprite->unk_1C;
    y = 0.0f;
    vbase = NULL;
    dy = 0.0f;
    if (sprite->unk_24 & 0x2000) {
        gDPSetCycleType(gfx++, G_CYC_2CYCLE);
        gDPPipeSync(gfx++);
        {
            Gfx *g = gfx++;
            g->words.w0 = 0xFC2527FF;
            g->words.w1 = 0x1FFC9238;
        }
        gSPSetOtherMode(gfx++, G_SETOTHERMODE_L, G_MDSFT_RENDERMODE, 29, 0x0C1841C8);
        gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, sprite->unk_2C);
        D_800BD840_main *= 2;
        D_800BD844_main >>= 1;
    }
    if ((sprite->unk_24 & 0x30000) == 0x30000) {
        sprite->unk_30.f = (f32)(sprite->unk_40 - sprite->unk_3C) / (cel->unk04 * sx);
        sprite->unk_34.f = (f32)(sprite->unk_42 - sprite->unk_3E) / (cel->unk06 * sy);
    }
    if (sprite->unk_24 & 0x04000000) {
        gDPSetDepthSource(gfx++, G_ZS_PRIM);
        gDPSetPrimDepth(gfx++, sprite->unk_44, 0);
    }
    if (D_800BD848_main != 0) {
        D_800BD84C_main = D_800BD840_main + 1;
    } else {
        D_800BD84C_main = D_800BD840_main;
    }
    if (D_800BD850_main != 0) {
        vbase = vtx;
        flipS = 0;
        if (sprite->unk_24 & 1) {
            x0 = cel->unk04 * 63.999;
            x1 = 0.0f;
        } else {
            x0 = 0.0f;
            x1 = cel->unk04 * 63.999;
            flipS = 1;
        }
        if (sprite->unk_24 & 2) {
            if (sprite->unk_24 & 0x10000) {
                y0 = (f32)(sprite->unk_3E - sprite->unk_42) / sprite->unk_34.f;
            } else {
                y0 = -cel->unk06;
            }
            flipT = -1;
        } else {
            y0 = 0.0f;
            flipT = 1;
        }
        texT = 0.0f;
        remaining = cel->unk06;
        for (i = 0; i < D_800BD840_main + 2; i++) {
            if (remaining < D_800BD844_main) {
                h = remaining;
            } else {
                h = D_800BD844_main;
            }
            remaining -= D_800BD844_main;
            if (sprite->unk_24 & 0x10000) {
                vtx[0].v.ob[0] = 0;
                vtx[1].v.ob[0] = (f32)(sprite->unk_40 - sprite->unk_3C) / sprite->unk_30.f;
            } else {
                vtx[0].v.ob[0] = -cel->unk04 * (sprite->unk_30.f - 1.0f) * (flipS ^ 1);
                vtx[1].v.ob[0] = cel->unk04;
            }
            vtx[0].v.ob[1] = vtx[1].v.ob[1] = y0;
            vtx[0].v.tc[0] = x0;
            vtx[1].v.tc[0] = x1;
            vtx[0].v.tc[1] = vtx[1].v.tc[1] = texT * 128.0f;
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
                if (flipT < 0) {
                    y0 += (f32)(((sprite->unk_42 - sprite->unk_3E) * h) / D_800BD844_main) / sprite->unk_34.f;
                } else {
                    y0 += (f32)(((sprite->unk_3E - sprite->unk_42) * h) / D_800BD844_main) / sprite->unk_34.f;
                }
            } else {
                y0 += -flipT * h;
            }
            vtx += 2;
            texT += h;
        }
    } else {
        if (sprite->unk_24 & 0x10000) {
            x0 = sprite->unk_3C;
            x1 = sprite->unk_40;
            y0 = sprite->unk_3E;
            sx = (f32)(sprite->unk_40 - sprite->unk_3C) / cel->unk04;
            sy = (f32)(sprite->unk_42 - sprite->unk_3E) / cel->unk06;
            rowH = (sprite->unk_42 - sprite->unk_3E) / D_800BD840_main;
        } else {
            x0 = sprite->unk_04 - cel->unk08 * sx;
            x1 = x0 + cel->unk04 * sx;
            y0 = sprite->unk_08 - cel->unk0A * sy;
            rowH = D_800BD844_main * sy;
        }
        flipS = -1;
        if (sprite->unk_24 & 1) {
            texS = cel->unk04 - 1;
        } else {
            texS = 0.0f;
            flipS = 1;
        }
        flipT = -1;
        if (sprite->unk_24 & 2) {
            y = y0 + rowH * (D_800BD840_main - 1) + D_800BD848_main * sy;
            dy = -rowH;
            texT = rowH / sy - 1.0f;
        } else {
            y = y0;
            dy = rowH;
            flipT = 1;
            texT = 0.0f;
        }
        stepT = rowH / sy;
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
    remaining = cel->unk06;
    for (i = 0; i < D_800BD84C_main; i++) {
        if (remaining < D_800BD844_main) {
            h = remaining;
        } else {
            h = D_800BD844_main;
        }
        remaining -= D_800BD844_main;
        func_8005988C_main(&gfx, sprite, h, 0, i * D_800BD844_main, cel->unk04 - 1, i * D_800BD844_main + h - 1, cms,
                           cmt, masks, maskt);
        if (D_800BD850_main != 0) {
            gSPVertex(gfx++, &vbase[i * 2], 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        } else {
            gSPScisTextureRectangle(gfx++, (s16)x0 << 2, (s16)y << 2, (s16)x1 << 2, (s16)(y + h * sy) << 2,
                                    G_TX_RENDERTILE, (s16)texS << 5, (s16)texT << 5,
                                    (s32)((f32)D_800BD83C_main / sx * 1024.0f * flipS),
                                    (s32)(1.0f / sy * 1024.0f * flipT));
            if (flipT < 0 && remaining < D_800BD844_main) {
                dy = -(f32)remaining * sy;
                stepT = remaining / sy;
            }
            texT += stepT;
            y += dy;
        }
    }
    gDPPipeSync(gfx++);
    return gfx;
}

void func_8005988C_main(Gfx **gfx, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt,
                        u16 masks, u16 maskt) {
    HuSprite_Unk84_Unk00_Struct *cel;
    Gfx *g;

    cel = &sprite->unk_84->unk00[sprite->unk_90];
    g = *gfx;
    switch (D_800BD838_main) {
        case 0:
            gDPSetTextureImage(g++, D_800BD830_main, G_IM_SIZ_8b, cel->unk04 >> 1, 0x02000000);
            gDPSetTile(g++, D_800BD830_main, G_IM_SIZ_8b, ((((lrs - uls + 1) >> 1) + 7) >> 3), 0, G_TX_LOADTILE, 0,
                       cmt, maskt, 0, cms, masks, 0);
            gDPLoadSync(g++);
            gDPLoadTile(g++, G_TX_LOADTILE, uls << 1, ult << 2, lrs << 1, lrt << 2);
            gDPPipeSync(g++);
            gDPSetTile(g++, D_800BD830_main, G_IM_SIZ_4b, ((((lrs - uls + 1) >> 1) + 7) >> 3), 0, G_TX_RENDERTILE, 0,
                       cmt, maskt, 0, cms, masks, 0);
            gDPSetTileSize(g++, G_TX_RENDERTILE, uls << 2, ult << 2, lrs << 2, lrt << 2);
            break;
        case 1:
            func_80034998_main(&g, (u8 *)0x02000000, D_800BD830_main, cel->unk04, height, uls, ult, lrs, lrt, 0, cms,
                               cmt, masks, maskt, 0, 0);
            break;
        case 2:
            func_800341D0_main(&g, (void *)0x02000000, D_800BD830_main, D_800BD834_main, cel->unk04, cel->unk06, uls,
                               ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 3:
            func_8003465C_main(&g, (void *)0x02000000, D_800BD830_main, D_800BD834_main, cel->unk04, height, uls, ult,
                               lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
    }
    if (sprite->unk_24 & 0x2000) {
        func_80059CDC_main(&g, sprite, height, uls, ult, lrs, lrt, cms, cmt, masks, maskt);
    }
    *gfx = g;
}

void func_80059CDC_main(Gfx **gfx, HuSprite *sprite, u16 height, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt,
                        u16 masks, u16 maskt) {
    HuSprite_Unk84_Unk00_Struct *cel;
    Gfx *g;

    cel = &sprite->unk_84->unk00[sprite->unk_90];
    g = *gfx;
    switch (D_800BD838_main) {
        case 0:
            gDPSetTextureImage(g++, D_800BD830_main, G_IM_SIZ_8b, cel->unk04 >> 1, 0x02000000);
            gDPSetTile(g++, D_800BD830_main, G_IM_SIZ_8b, ((((lrs - uls + 1) >> 1) + 7) >> 3), D_800A1EB0_main, G_TX_LOADTILE, 0,
                       cmt, maskt, 0, cms, masks, 0);
            gDPLoadSync(g++);
            gDPLoadTile(g++, G_TX_LOADTILE, uls << 1, ult << 2, lrs << 1, lrt << 2);
            gDPPipeSync(g++);
            gDPSetTile(g++, D_800BD830_main, G_IM_SIZ_4b, ((((lrs - uls + 1) >> 1) + 7) >> 3), D_800A1EB0_main, 1, 0,
                       cmt, maskt, 0, cms, masks, 0);
            gDPSetTileSize(g++, 1, uls << 2, ult << 2, lrs << 2, lrt << 2);
            break;
        case 1:
            func_80034F70_main(&g, (u8 *)0x02000000, D_800BD830_main, cel->unk04, height, uls, ult, lrs, lrt, 0, cms,
                               cmt, masks, maskt, 0, 0, 1, D_800A1EB0_main);
            break;
        case 2:
            func_800343FC_main(&g, (void *)0x02000000, D_800BD830_main, D_800BD834_main, cel->unk04, cel->unk06, uls,
                               ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0, 1, D_800A1EB0_main);
            break;
        case 3:
            func_80034C08_main(&g, (void *)0x02000000, D_800BD830_main, D_800BD834_main, cel->unk04, height, uls, ult,
                               lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0, 1, D_800A1EB0_main);
            break;
    }
    *gfx = g;
}

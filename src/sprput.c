#include "common.h"
#include "mallocblock.h"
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
Gfx *func_800589F4_main(Gfx *gfx, HuSprite *sprite, void *arg2, Mtx *mtx, s32 arg4);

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

INCLUDE_ASM("asm/nonmatchings/sprput", func_800575D8_main);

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

INCLUDE_ASM("asm/nonmatchings/sprput", func_800589F4_main);

INCLUDE_ASM("asm/nonmatchings/sprput", func_8005988C_main);

INCLUDE_ASM("asm/nonmatchings/sprput", func_80059CDC_main);

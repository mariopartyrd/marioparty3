#include "game/wipe.h"
#include "include_asm.h"

extern u8 D_800CCF84_main;
extern u8 D_800CDA74_main;
extern u8 D_800D0598_main;
extern u8 D_800D212E_main;
extern s32 D_800A26D4_main;
extern s32 D_800BDA70_main;
extern s32 D_800BDA74_main;
extern u8 D_800D5304_main;
extern s32 D_800D5550_main;
extern Gfx D_800A26D8_main[];
extern s16 D_800D1F5C_main[];
extern u32 D_800D1F60_main;
extern void *D_800BDA7C_main;
extern s16 D_800BDA82_main;
extern u8 D_800BDA78_main;
extern s16 D_800BDA80_main;
extern u8 D_800CC0BA_main;
extern u8 D_800A26D0_main;
extern f32 D_800D0A3C_main;
extern f32 D_800D51F4_main;
extern void *D_800D1F80_main[8];
extern Gfx D_800A2728_main[];
void func_800641C8_main(Gfx **dl, f32 arg1);
void func_8006265C_main(Gfx **dl, s32 arg1);
void *func_800635F4_main(s32 arg0);
void func_800636D8_main(s32 arg0, f32 arg1, f32 arg2);
void func_800651F0_main(Gfx **dl, f32 progress);
void func_8003661C_main(void);
void func_80062884_main(Gfx **, s32);

void WipeInit(void) {
    s16 i;

    D_800CCF84_main = 0;
    D_800CC0BA_main = 0;
    D_800D212E_main = 0;
    D_800D0598_main = 0;
    D_800CDA74_main = 0;
    D_800D5304_main = 0;
    for (i = 0; i < 8; i++) {
        D_800D1F80_main[i] = NULL;
    }
    func_8003661C_main();
}

void GMesExec(Gfx **dl);
void func_80062844_main(Gfx **dl);
void func_8006231C_main(Gfx **dl, u8 alpha, Gfx *arg2);
s32 func_80062168_main(Gfx **dl);
s32 func_800623F0_main(Gfx **dl);
s32 func_80063454_main(s32 arg0);
s32 func_800640EC_main(s32 arg0);
s32 func_80065D80_main(s32 arg0);
s32 func_8006515C_main(Gfx **dl);
s32 func_80062244_main(Gfx **dl);
s32 func_80062584_main(Gfx **dl);
s32 func_80063510_main(s32 arg0);
s32 func_80065094_main(s32 arg0);
s32 func_80065E88_main(s32 arg0);
s32 func_80065C9C_main(Gfx **dl, s32 arg1);

void WipeExecAlways(Gfx **dl) {
    s16 i;

    if (D_800CC0BA_main == 3) {
        switch (D_800A26D0_main) {
            case 0xFE:
                func_80062844_main(dl);
                break;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
                func_800651F0_main(dl, 1.0f);
                break;
            default:
                func_8006231C_main(dl, 0xFF, D_800A2728_main);
                break;
        }
        return;
    }
    GMesExec(dl);
    if (D_800CC0BA_main == 0) {
        return;
    }
    switch (D_800CC0BA_main) {
        case 1:
            switch (D_800A26D0_main) {
                case 11:
                    D_800CCF84_main = func_80062168_main(dl);
                    break;
                case 0xFE:
                    D_800CCF84_main = func_800623F0_main(dl);
                    break;
                case 1:
                    D_800CCF84_main = func_80063454_main((s32)dl);
                    break;
                case 2:
                    D_800CCF84_main = func_800640EC_main((s32)dl);
                    break;
                case 12:
                    D_800CCF84_main = func_80065D80_main((s32)dl);
                    break;
                case 0:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                    D_800CCF84_main = func_8006515C_main(dl);
                    break;
            }
            D_800D51F4_main += 1.0f;
            if (D_800CCF84_main == 0) {
                WipeColorSet(0, 0, 0);
                if (D_800A26D4_main != 0) {
                    if (D_800D5304_main == 0) {
                        HuMemMemoryFreePerm((void *)D_800A26D4_main);
                    }
                    D_800A26D4_main = 0;
                }
                for (i = 0; i < 8; i++) {
                    if (D_800D1F80_main[i] != NULL) {
                        HuMemMemoryFreePerm(D_800D1F80_main[i]);
                    }
                    D_800D1F80_main[i] = NULL;
                }
                D_800D1F60_main = 0;
                func_80019C68_main(0x6D60);
            }
            break;
        case 2:
            switch (D_800A26D0_main) {
                case 0:
                    D_800CCF84_main = func_80065C9C_main(dl, 0);
                    break;
                case 11:
                    D_800CCF84_main = func_80062244_main(dl);
                    break;
                case 0xFE:
                    D_800CCF84_main = func_80062584_main(dl);
                    break;
                case 1:
                    D_800CCF84_main = func_80063510_main((s32)dl);
                    break;
                case 2:
                    D_800CCF84_main = func_80065094_main((s32)dl);
                    break;
                case 12:
                    D_800CCF84_main = func_80065E88_main((s32)dl);
                    break;
                case 3:
                    D_800CCF84_main = func_80065C9C_main(dl, 0x12);
                    break;
                case 4:
                    D_800CCF84_main = func_80065C9C_main(dl, 0x13);
                    break;
                case 5:
                    D_800CCF84_main = func_80065C9C_main(dl, 0x14);
                    break;
                case 6:
                    D_800CCF84_main = func_80065C9C_main(dl, 0x15);
                    break;
                case 7:
                    D_800CCF84_main = func_80065C9C_main(dl, 0x16);
                    break;
                case 8:
                    D_800CCF84_main = func_80065C9C_main(dl, 0x11);
                    break;
                case 9:
                    D_800CCF84_main = func_80065C9C_main(dl, 0x10);
                    break;
                case 10:
                    D_800CCF84_main = func_80065C9C_main(dl, 0xF);
                    break;
            }
            D_800D51F4_main += 1.0f;
            break;
    }
    if (D_800CCF84_main == 0) {
        if (D_800CC0BA_main == 2) {
            D_800CC0BA_main = 3;
        } else {
            D_800CC0BA_main = 0;
        }
        D_800D51F4_main = 0;
    }
}

void WipeCreateIn(s16 type, s16 duration) {
    if (D_800CCF84_main == 0) {
        D_800CC0BA_main = 1;
        D_800CCF84_main = 1;
        if (type != 0xFF) {
            D_800A26D0_main = type;
        }
        D_800D0A3C_main = duration;
        D_800D51F4_main = 0;
    }
}

void WipeCreateOut(s16 type, s16 duration) {
    if (D_800CCF84_main == 0) {
        D_800CC0BA_main = 2;
        D_800CCF84_main = 1;
        if (type != 0xFF) {
            D_800A26D0_main = type;
        }
        D_800D0A3C_main = duration;
        D_800D51F4_main = 0;
    }
}

s32 WipeStatGet(void) {
    return D_800CCF84_main;
}

void WipeColorSet(u8 arg0, u8 arg1, u8 arg2) {
    D_800CDA74_main = arg0;
    D_800D0598_main = arg1;
    D_800D212E_main = arg2;
}

void *WipeMalloc(u32 size) {
    s16 i;

    for (i = 0; i < 8; i++) {
        if (D_800D1F80_main[i] == NULL) {
            break;
        }
    }
    if (i == 8) {
        return NULL;
    }
    return D_800D1F80_main[i] = HuMemMemoryAllocPerm(size);
}

void func_8006231C_main(Gfx **dl, u8 alpha, Gfx *arg2);

s32 func_80062168_main(Gfx **dl) {
    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    func_8006231C_main(dl, 255.0f - D_800D51F4_main / D_800D0A3C_main * 255.0f, D_800A2728_main);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

void func_8006231C_main(Gfx **dl, u8 alpha, Gfx *arg2);

s32 func_80062244_main(Gfx **dl) {
    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    func_8006231C_main(dl, D_800D51F4_main / D_800D0A3C_main * 255.0f, D_800A2728_main);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

void func_8006231C_main(Gfx **dl, u8 alpha, Gfx *arg2) {
    gSPDisplayList((*dl)++, D_800A26D8_main);
    gDPSetRenderMode((*dl)++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetCombineMode((*dl)++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    gDPSetPrimColor((*dl)++, 0, 0, D_800CDA74_main, D_800D0598_main, D_800D212E_main, alpha);
    gDPFillRectangle((*dl)++, 0, 0, 320, 240);
}

s32 func_800623F0_main(Gfx **dl) {
    u8 alpha;

    if (D_800A26D4_main == 0) {
        return 0;
    }
    if (D_800D0A3C_main == 0.0f) {
        goto end;
    }
    alpha = 255.0f - D_800D51F4_main / D_800D0A3C_main * 255.0f;
    gSPDisplayList((*dl)++, D_800A26D8_main);
    gDPSetCombineMode((*dl)++, G_CC_MODULATEI_PRIM, G_CC_MODULATEI_PRIM);
    gDPSetRenderMode((*dl)++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetPrimColor((*dl)++, 0, 0, 255, 255, 255, alpha);
    func_80062884_main(dl, D_800D5550_main);
    if (D_800D51F4_main >= D_800D0A3C_main) {
    end:
        if (D_800D5304_main == 0) {
            HuMemMemoryFreePerm((void *)D_800A26D4_main);
        }
        D_800A26D4_main = 0;
        return 0;
    }
    return 1;
}

s32 func_80062584_main(Gfx **dl) {
    gSPDisplayList((*dl)++, D_800A26D8_main);
    if (D_800D51F4_main == 0.0f) {
        D_800A26D4_main = (s32)HuMemMemoryAllocPerm(0x25840);
        D_800D5550_main = (D_800A26D4_main + 0x3F) & ~0x3F;
        func_8006265C_main(dl, D_800D5550_main);
        return 1;
    }
    func_80062884_main(dl, D_800D5550_main);
    if (D_800D51F4_main > 1.0f) {
        return 0;
    }
    return 1;
}

void func_8006265C_main(Gfx **dl, s32 img) {
    s16 y;
    s16 x;

    gDPSetColorImage((*dl)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 320, img);
    for (y = 0; y < 240; y += 16) {
        for (x = 0; x < 320; x += 64) {
            func_800341D0_main(dl, (x + y * 320) * 2 + 0x02000000, 0, 2, 320, 240, 0, 0, 64, 16, 0, 2, 2, 0, 0, 0, 0);
            gSPTextureRectangle((*dl)++, x << 2, y << 2, (x + 64) << 2, (y + 16) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
    }
    gDPSetColorImage((*dl)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 320, 0x02000000);
}

void func_80062844_main(Gfx **dl) {
    gSPDisplayList((*dl)++, D_800A26D8_main);
    func_80062884_main(dl, D_800D5550_main);
}

void func_800341D0_main(Gfx **dl, s32 img, s32 arg2, s32 arg3, s32 width, s32 height, s32 uls, s32 ult,
                        s32 lrs, s32 lrt, s32 pal, s32 cms, s32 cmt, s32 masks, s32 maskt, s32 shifts, s32 shiftt);

void func_80062884_main(Gfx **dl, s32 img) {
    s16 y;
    s16 x;

    for (y = 0; y < 240; y += 16) {
        for (x = 0; x < 320; x += 64) {
            func_800341D0_main(dl, img + (x + y * 320) * 2, 0, 2, 320, 240, 0, 0, 64, 16, 0, 2, 2, 0, 0, 0, 0);
            gSPTextureRectangle((*dl)++, x << 2, y << 2, (x + 64) << 2, (y + 16) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
    }
}

extern s32 currFrameBuffer;
extern Gfx D_800A2738_main[];

s32 func_80062A30_main(Gfx **dl) {
    f32 scale;
    f32 inv;
    s32 img;
    s16 y;
    s16 x;

    if (D_800D0A3C_main - 1.0f <= D_800D51F4_main) {
        func_8006231C_main(dl, 255, D_800A2728_main);
        return 0;
    }
    scale = 1.0f - D_800D51F4_main / D_800D0A3C_main;
    inv = 1.0f / scale;
    gSPDisplayList((*dl)++, D_800A26D8_main);
    gDPSetAlphaCompare((*dl)++, G_AC_THRESHOLD);
    gDPSetBlendColor((*dl)++, 0, 0, 0, 0);
    gDPSetTextureFilter((*dl)++, G_TF_BILERP);
    gDPSetScissor((*dl)++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
    img = currFrameBuffer;
    gDPSetColorImage((*dl)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 320, 0x003D0800);
    gSPDisplayList((*dl)++, D_800A2738_main);
    gDPSetCombineMode((*dl)++, G_CC_DECALRGB, G_CC_DECALRGB);
    gDPSetRenderMode((*dl)++, G_RM_OPA_SURF, G_RM_OPA_SURF2);
    for (y = 0; y < 240; y += 16) {
        for (x = 0; x < 320; x += 64) {
            func_800341D0_main(dl, img + (x + y * 320) * 2, 0, 2, 320, 240, 0, 0, 64, 16, 0, 2, 2, 0, 0, 0, 0);
            gSPTextureRectangle((*dl)++, x * scale * 4.0f, y * scale * 4.0f, (x * scale + scale * 64.0f) * 4.0f,
                                (y * scale + scale * 16.0f) * 4.0f, G_TX_RENDERTILE, 0, 0, inv * 1024.0f, inv * 1024.0f);
        }
    }
    gDPSetColorImage((*dl)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 320, 0x02000000);
    img = 0x803D0800;
    for (y = 0; y < scale * 240.0f + 15.0f; y += 16) {
        for (x = 0; x < scale * 320.0f + 31.0f; x += 32) {
            func_800341D0_main(dl, img + (x + y * 320) * 2, 0, 2, 320, 240, 0, 0, 32, 16, 0, 2, 2, 0, 0, 0, 0);
            gSPTextureRectangle((*dl)++, x * inv * 4.0f, y * inv * 4.0f, (x + 32) * inv * 4.0f, (y + 16) * inv * 4.0f,
                                G_TX_RENDERTILE, 0, 0, scale * 1024.0f, scale * 1024.0f);
        }
    }
    gDPPipeSync((*dl)++);
    gDPSetCombineMode((*dl)++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    gDPSetRenderMode((*dl)++, G_RM_XLU_SURF, G_RM_XLU_SURF2);
    gDPSetPrimColor((*dl)++, 0, 0, 0, 0, 0, 8);
    gDPFillRectangle((*dl)++, 0, 0, 320, 240);
    return 1;
}


s32 func_80063454_main(s32 arg0) {
    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    if (D_800D51F4_main == 0.0f) {
        func_800635F4_main(13);
    }
    func_800636D8_main(arg0, D_800D51F4_main / D_800D0A3C_main, 1.0f);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

s32 func_80063510_main(s32 arg0) {
    f32 t;

    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    if (D_800D51F4_main == 0.0f) {
        func_800635F4_main(13);
    }
    t = (1.0f - D_800D51F4_main / D_800D0A3C_main) * 1.1f;
    func_800636D8_main(arg0, t, 1.0f);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

void *func_800635F4_main(s32 arg0) {
    u8 *data = DataRead(arg0);
    u8 *p = data + (data[2] << 8) + data[3];

    D_800D1F5C_main[0] = (p[4] << 8) + p[5];
    D_800D1F5C_main[1] = (p[6] << 8) + p[7];
    p = data + (p[2] << 8) + p[3];
    ((void **)D_800D1F5C_main)[1] = WipeMalloc(D_800D1F5C_main[0] * D_800D1F5C_main[1]);
    bcopy(p, ((void **)D_800D1F5C_main)[1], D_800D1F5C_main[0] * D_800D1F5C_main[1]);
    DataClose(data);
    return data;
}

void func_800636D8_main(s32 arg0, f32 progress, f32 alpha) {
    Gfx **dl = (Gfx **)arg0;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    f32 size;
    f32 scale;

    if (progress == 0.0f) {
        func_8006231C_main(dl, 255, D_800A2728_main);
        return;
    }
    gSPDisplayList((*dl)++, D_800A26D8_main);
    gDPSetAlphaCompare((*dl)++, G_AC_THRESHOLD);
    gDPSetBlendColor((*dl)++, 0, 0, 0, 1);
    gDPSetScissor((*dl)++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
    gDPSetTextureFilter((*dl)++, G_TF_BILERP);
    gDPSetRenderMode((*dl)++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetCombine((*dl)++, 0xFFB3FF, 0xFF65FEFF);
    gDPLoadTextureBlock((*dl)++, ((void **)D_800D1F5C_main)[1], G_IM_FMT_I, G_IM_SIZ_8b, D_800D1F5C_main[0],
                        D_800D1F5C_main[1], 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMASK,
                        G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    gDPSetPrimColor((*dl)++, 0, 0, D_800CDA74_main, D_800D0598_main, D_800D212E_main, alpha * 255.0f);
    size = progress * 160.0f;
    x0 = 160.0f - size;
    y0 = 120.0f - size;
    x1 = size + 160.0f;
    y1 = size + 120.0f;
    scale = ((f32)x1 - (f32)x0) / D_800D1F5C_main[0];
    gSPScisTextureRectangle((*dl)++, x0 * 4, y0 * 4, x1 * 4, y1 * 4, G_TX_RENDERTILE, 0, 0, 1.0f / scale * 1024.0f,
                            1.0f / scale * 1024.0f);
    gDPSetRenderMode((*dl)++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetCombine((*dl)++, 0xFFFFFF, 0xFFFDF6FB);
    gDPSetPrimColor((*dl)++, 0, 0, D_800CDA74_main, D_800D0598_main, D_800D212E_main, alpha * 255.0f);
    if (y0 > 0) {
        gDPScisFillRectangle((*dl)++, 0, 0, 320, y0);
    } else {
        y0 = 0;
    }
    if (y1 < 240) {
        gDPScisFillRectangle((*dl)++, 0, y1, 320, 240);
    } else {
        y1 = 240;
    }
    if (x0 > 0) {
        gDPScisFillRectangle((*dl)++, 0, y0, x0, y1);
    }
    if (x1 < 320) {
        gDPScisFillRectangle((*dl)++, x1, y0, 320, y1);
    }
}

s32 func_800640EC_main(s32 arg0) {
    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    if (D_800D51F4_main == 0.0f && D_800D1F60_main == 0) {
        func_800635F4_main(23);
    }
    func_800641C8_main((Gfx **)arg0, 1.0f - 1.0f / D_800D0A3C_main * D_800D51F4_main);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

#define WIPE_TEX_MASK(n) ((n) < 3 ? 1 : (n) < 5 ? 2 : (n) < 9 ? 3 : (n) < 17 ? 4 : (n) < 33 ? 5 : (n) < 65 ? 6 : (n) < 129 ? 7 : (n) < 257 ? 8 : 9)

void func_800641C8_main(Gfx **dl, f32 arg1) {
    s16 i;
    f32 alpha;
    f32 a;

    gSPDisplayList((*dl)++, D_800A26D8_main);
    gDPSetAlphaCompare((*dl)++, G_AC_THRESHOLD);
    gDPSetBlendColor((*dl)++, 0, 0, 0, 1);
    gDPLoadTextureTile_4b((*dl)++, ((void **)D_800D1F5C_main)[1], G_IM_FMT_I, D_800D1F5C_main[0], D_800D1F5C_main[1], 0, 0,
                          D_800D1F5C_main[0], D_800D1F5C_main[1], 0, G_TX_WRAP, G_TX_WRAP,
                          WIPE_TEX_MASK(D_800D1F5C_main[0]), WIPE_TEX_MASK(D_800D1F5C_main[1]), G_TX_NOLOD, G_TX_NOLOD);
    gDPSetRenderMode((*dl)++, 0x005041C8, 0);
    gDPSetCombine((*dl)++, 0xFFB3FF, 0xFF65FEFF);
    alpha = arg1 * 1.2f * 255.0f - 51.0f;
    if (alpha > 255.0f) {
        alpha = 255.0f;
    }
    for (i = 0; i < 6; i++) {
        a = alpha;
        if (alpha < 0.0f) {
            a = 0.0f;
        }
        gDPSetPrimColor((*dl)++, 0, 0, D_800CDA74_main, D_800D0598_main, D_800D212E_main, a);
        alpha += 8.0f;
        if (alpha > 255.0f) {
            alpha = 255.0f;
        }
        if (!(alpha <= 0.0f)) {
            if (i == 0) {
                gSPScisTextureRectangle((*dl)++, 144 << 2, 104 << 2, 176 << 2, 136 << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
            } else {
                if (i < 5) {
                    gSPScisTextureRectangle((*dl)++, (144 - i * 32) << 2, (104 - i * 32) << 2, (176 + i * 32) << 2,
                                            (136 - i * 32) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
                    gSPScisTextureRectangle((*dl)++, (144 - i * 32) << 2, (104 + i * 32) << 2, (176 + i * 32) << 2,
                                            (136 + i * 32) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
                }
                gSPScisTextureRectangle((*dl)++, (144 - i * 32) << 2, (136 - i * 32) << 2, (176 - i * 32) << 2,
                                        (104 + i * 32) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
                gSPScisTextureRectangle((*dl)++, (144 + i * 32) << 2, (136 - i * 32) << 2, (176 + i * 32) << 2,
                                        (104 + i * 32) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
            }
        }
    }
    gDPPipeSync((*dl)++);
    gDPSetCombine((*dl)++, 0xFFFFFF, 0xFFFDF6FB);
    alpha = arg1 * 1.4f * 255.0f - 102.0f;
    if (alpha > 255.0f) {
        alpha = 255.0f;
    }
    for (i = 0; i < 6; i++) {
        a = alpha;
        if (alpha < 0.0f) {
            a = 0.0f;
        }
        gDPSetPrimColor((*dl)++, 0, 0, D_800CDA74_main, D_800D0598_main, D_800D212E_main, a);
        alpha += 16.0f;
        if (alpha > 255.0f) {
            alpha = 255.0f;
        }
        if (!(alpha <= 0.0f)) {
            if (i == 0) {
                gDPScisFillRectangle((*dl)++, 144, 104, 176, 136);
            } else {
                if (i < 5) {
                    gDPScisFillRectangle((*dl)++, 144 - i * 32, 104 - i * 32, 176 + i * 32, 136 - i * 32);
                    gDPScisFillRectangle((*dl)++, 144 - i * 32, 104 + i * 32, 176 + i * 32, 136 + i * 32);
                }
                gDPScisFillRectangle((*dl)++, 144 - i * 32, 136 - i * 32, 176 - i * 32, 104 + i * 32);
                gDPScisFillRectangle((*dl)++, 144 + i * 32, 136 - i * 32, 176 + i * 32, 104 + i * 32);
            }
        }
    }
}


s32 func_80065094_main(s32 arg0) {
    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    if (D_800D51F4_main == 0.0f) {
        func_800635F4_main(23);
    }
    func_800641C8_main((Gfx **)arg0, 1.0f / D_800D0A3C_main * D_800D51F4_main);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

s32 func_8006515C_main(Gfx **dl) {
    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    func_800651F0_main(dl, 1.0f - 1.0f / D_800D0A3C_main * D_800D51F4_main);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

#define WIPE_EMIT(cmd0, cmd1)            \
    do {                                 \
        Gfx *wipeCmd = (*dl)++;          \
        wipeCmd->words.w0 = (u32)(cmd0); \
        wipeCmd->words.w1 = (u32)(cmd1); \
    } while (0)

void func_800651F0_main(Gfx **dl, f32 progress) {
    s16 i;
    s32 center;
    s32 lineCenter;
    s32 firstTileWidth;
    s32 height;
    s32 row;
    u32 initialValue;
    u32 tile;
    u32 tileFinal1;
    u32 line;
    f32 fade;
    f32 halfThickness;
    f32 halfProduct;
    f32 centerY;
    f32 stripY;
    f32 stripHeight;

    if (progress == 0.0f) {
        return;
    }

    gSPDisplayList((*dl)++, D_800A26D8_main);
    {
        Gfx *setupCmd = *dl;
        *dl = setupCmd + 1;
        setupCmd->words.w0 = 0xE2001E01;
        initialValue = 1;
        setupCmd->words.w1 = initialValue;
    }
    WIPE_EMIT(0xF9000000, initialValue);

    fade = (progress + 0.2f) * 255.0f;
    if (fade > 255.0f) {
        fade = 255.0f;
    }

    i = 0;
    stripHeight = 24.0f;
    halfProduct = progress * stripHeight;
    halfThickness = halfProduct / 2.0f;

    for (; i < 10; i++) {
        lineCenter = (s32)((f32)(s16)i * stripHeight + 12.0f);

        gDPPipeSync((*dl)++);

        if (fade == 255.0f) {
            gDPSetRenderMode((*dl)++, 0x00552048, 0);
        } else {
            gDPSetRenderMode((*dl)++, 0x00504340, 0);
        }

        WIPE_EMIT(0xFCFFFFFF, 0xFFFDF6FB);
        gDPSetPrimColor((*dl)++, 0, 0, 0, 0, 0, fade);

        gDPFillRectangle((*dl)++, 0, (f32)(s16)lineCenter - halfThickness, 320, (f32)(s16)lineCenter + halfThickness);

        if (*(volatile u32 *)&D_800D1F60_main == 0) {
            continue;
        }
        height = ((s16 *)&D_800D1F60_main)[-1];

        center = (240 - height) / 2;
        centerY = (f32)center;
        {
            f32 stripIndex = (f32)(s16)i;
            stripY = stripIndex * stripHeight;
        }

        if (stripY < centerY) {
            continue;
        }

        if (stripY >= (f32)(height + center)) {
            continue;
        }

        row = (s32)(stripY - centerY);

        gDPPipeSync((*dl)++);
        gDPSetRenderMode((*dl)++, 0x005041C8, 0);
        WIPE_EMIT(0xFCFFB3FF, 0xFF65FEFF);
        gDPSetPrimColor((*dl)++, 0, 0, 255, 255, 255, fade);

        WIPE_EMIT(
            0xFD880000 | (((((s32)((u32)((u16 *)D_800D1F5C_main)[0] << 16)) >> 17) - 1) & 0xFFF),
            ((u32 *)D_800D1F5C_main)[1] + (((u32)((s16)row * (s16)D_800D1F5C_main[0])) >> 1));

        {
            Gfx *firstTileCommand = (*dl)++;
            line = (((((D_800D1F5C_main[0] + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
            firstTileCommand->words.w0 = 0xF5880000 | line;

            if (D_800D1F5C_main[1] < 3)
                goto MP3_FIRST_HEIGHT_0;
            if (D_800D1F5C_main[1] < 5)
                goto MP3_FIRST_HEIGHT_1;
            if (D_800D1F5C_main[1] < 9)
                goto MP3_FIRST_HEIGHT_2;
            if (D_800D1F5C_main[1] < 17)
                goto MP3_FIRST_HEIGHT_3;
            if (D_800D1F5C_main[1] < 33)
                goto MP3_FIRST_HEIGHT_4;
            if (D_800D1F5C_main[1] < 65)
                goto MP3_FIRST_HEIGHT_5;
            if (D_800D1F5C_main[1] < 129)
                goto MP3_FIRST_HEIGHT_6;
            tile = D_800D1F5C_main[1] < 257 ? 0x070A0200 : 0x070A4200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_6:
            tile = 0x0709C200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_5:
            tile = 0x07098200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_4:
            tile = 0x07094200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_3:
            tile = 0x07090200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_2:
            tile = 0x0708C200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_1:
            tile = 0x07088200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_0:
            tile = 0x07084200;
            goto MP3_FIRST_HEIGHT_DONE;
        MP3_FIRST_HEIGHT_DONE:;
            firstTileWidth = D_800D1F5C_main[0];
            if (firstTileWidth < 3) {
                tileFinal1 = tile | 0x10;
            } else if (firstTileWidth < 5) {
                tileFinal1 = tile | 0x20;
            } else if (firstTileWidth < 9) {
                tileFinal1 = tile | 0x30;
            } else if (firstTileWidth < 17) {
                tileFinal1 = tile | 0x40;
            } else if (firstTileWidth < 33) {
                tileFinal1 = tile | 0x50;
            } else if (firstTileWidth < 65) {
                tileFinal1 = tile | 0x60;
            } else if (firstTileWidth < 129) {
                tileFinal1 = tile | 0x70;
            } else if (firstTileWidth < 257) {
                tileFinal1 = tile | 0x80;
            } else {
                tileFinal1 = tile | 0x90;
            }

            firstTileCommand->words.w1 = tileFinal1;
        }
        WIPE_EMIT(0xE6000000, 0);

        WIPE_EMIT(
            0xF4000000,
            (((D_800D1F5C_main[0] << 1) & 0xFFF) << 12) | 0x07000060);

        gDPPipeSync((*dl)++);
        {
            Gfx *secondTileCommand = (*dl)++;
            s32 width2;
            s32 height2;
            u32 tile2;
            u32 tileFinal2;
            u32 line2;
            line2 = (((((D_800D1F5C_main[0] + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
            secondTileCommand->words.w0 = 0xF5800000 | line2;
            height2 = D_800D1F5C_main[1];
            if (height2 < 3)
                goto MP3_WIPE_H2_C0;
            if (height2 < 5)
                goto MP3_WIPE_H2_C1;
            if (height2 < 9)
                goto MP3_WIPE_H2_C2;
            if (height2 < 17)
                goto MP3_WIPE_H2_C3;
            if (height2 < 33)
                goto MP3_WIPE_H2_C4;
            if (height2 < 65)
                goto MP3_WIPE_H2_C5;
            if (height2 < 129)
                goto MP3_WIPE_H2_C6;
            tile2 = height2 < 257 ? 0x000A0200 : 0x000A4200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_C6:
            tile2 = 0x0009C200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_C5:
            tile2 = 0x00098200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_C4:
            tile2 = 0x00094200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_C3:
            tile2 = 0x00090200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_C2:
            tile2 = 0x0008C200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_C1:
            tile2 = 0x00088200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_C0:
            tile2 = 0x00084200;
            goto MP3_WIPE_H2_DONE;
        MP3_WIPE_H2_DONE:;
            width2 = D_800D1F5C_main[0];
            if (width2 < 3) {
                tileFinal2 = tile2 | 0x10;
            } else if (width2 < 5) {
                tileFinal2 = tile2 | 0x20;
            } else if (width2 < 9) {
                tileFinal2 = tile2 | 0x30;
            } else if (width2 < 17) {
                tileFinal2 = tile2 | 0x40;
            } else if (width2 < 33) {
                tileFinal2 = tile2 | 0x50;
            } else if (width2 < 65) {
                tileFinal2 = tile2 | 0x60;
            } else if (width2 < 129) {
                tileFinal2 = tile2 | 0x70;
            } else if (width2 < 257) {
                tileFinal2 = tile2 | 0x80;
            } else {
                tileFinal2 = tile2 | 0x90;
            }

            secondTileCommand->words.w1 = tileFinal2;
        }

        WIPE_EMIT(
            0xF2000000,
            (((D_800D1F5C_main[0] << 2) & 0xFFF) << 12) | 0x60);

        gSPScisTextureRectangle((*dl)++, (160 - D_800D1F5C_main[0] / 2) << 2, ((f32)(s16)lineCenter - halfThickness) * 4.0f, (160 + D_800D1F5C_main[0] / 2) << 2, ((f32)(s16)lineCenter + halfThickness) * 4.0f,
                                G_TX_RENDERTILE, 0, 0, 1 << 10, (1.0f / progress) * 1024.0f);
    }
}

#undef WIPE_EMIT

s32 func_80065C9C_main(Gfx **dl, s32 arg1) {
    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    if (D_800D51F4_main == 0.0f) {
        if (arg1 != 0) {
            func_800635F4_main(arg1);
        } else {
            D_800D1F60_main = 0;
        }
    }
    func_800651F0_main(dl, 1.0f / D_800D0A3C_main * D_800D51F4_main);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

s32 func_80065D80_main(s32 arg0) {
    f32 half;
    f32 scale;
    f32 alpha;

    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    if (D_800D51F4_main == 0.0f) {
        func_800635F4_main(0x18);
    }
    scale = D_800D51F4_main / D_800D0A3C_main * 2;
    half = D_800D0A3C_main * 0.5f;
    if (D_800D51F4_main > half) {
        alpha = 1.0f - (D_800D51F4_main - half) / half;
    } else {
        alpha = 1.0f;
    }
    func_800636D8_main(arg0, scale, alpha);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

s32 func_80065E88_main(s32 arg0) {
    f32 half;
    f32 scale;
    f32 alpha;

    if (D_800D0A3C_main == 0.0f) {
        return 0;
    }
    if (D_800D51F4_main == 0.0f) {
        func_800635F4_main(0x18);
    }
    scale = (1.0f - D_800D51F4_main / D_800D0A3C_main) * 2;
    half = D_800D0A3C_main * 0.5f;
    if (D_800D51F4_main < half) {
        alpha = D_800D51F4_main / half;
    } else {
        alpha = 1.0f;
    }
    func_800636D8_main(arg0, scale, alpha);
    if (D_800D51F4_main >= D_800D0A3C_main) {
        return 0;
    }
    return 1;
}

void func_8006619C_main(Gfx **gfx);

void func_80065F8C_main(void) {
    Gfx *gfx;

    D_800BDA70_main = (s32)HuMemAlloc(0x25840);
    gfx = D_800BDA7C_main = HuMemAlloc(0x1900);
    D_800BDA74_main = (D_800BDA70_main + 0x3F) & ~0x3F;
    D_800BDA80_main = func_8001AC8C_main(0, (void (*)(Gfx **, s32, s32))func_8006619C_main, 6);
    gSPDisplayList(gfx++, D_800A26D8_main);
    func_8006265C_main(&gfx, D_800BDA74_main);
    gSPEndDisplayList(gfx);
    D_800BDA78_main = 0;
}

s32 func_80066048_main(void) {
    if (D_800BDA78_main < 3) {
        return 0;
    }
    func_80019C00_main(D_800BDA7C_main);
    func_8001ACDC_main(D_800BDA80_main);
    return 1;
}

void func_800661D4_main(Gfx **gfx);

void func_8006608C_main(void) {
    Gfx *gfx;

    gfx = D_800BDA7C_main = HuMemAlloc(0x1900);
    D_800BDA82_main = func_8001AC8C_main(0, (void (*)(Gfx **, s32, s32))func_800661D4_main, 0);
    gSPDisplayList(gfx++, D_800A26D8_main);
    gDPSetCombineMode(gfx++, G_CC_MODULATEI_PRIM, G_CC_MODULATEI_PRIM);
    gDPSetRenderMode(gfx++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetPrimColor(gfx++, 0, 0, 255, 255, 255, 128);
    func_80062884_main(&gfx, D_800BDA74_main);
    gSPEndDisplayList(gfx);
}

void func_80066164_main(void) {
    func_80019C00_main(D_800BDA7C_main);
    func_80019C00_main(D_800BDA70_main);
    func_8001ACDC_main(D_800BDA82_main);
}

void func_8006619C_main(Gfx **gfx) {
    gSPDisplayList((*gfx)++, D_800BDA7C_main);
    D_800BDA78_main++;
}

void func_800661D4_main(Gfx **gfx) {
    gSPDisplayList((*gfx)++, D_800BDA7C_main);
}

void func_800661F8_main(void) {
    D_800BDA70_main = D_800A26D4_main;
    D_800BDA74_main = D_800D5550_main;
    D_800D5304_main = 1;
}

void func_80066228_main(void) {
    func_80019C00_main(D_800BDA7C_main);
    HuMemMemoryFreePerm(D_800BDA70_main);
    func_8001ACDC_main(D_800BDA82_main);
    D_800D5304_main = 0;
}

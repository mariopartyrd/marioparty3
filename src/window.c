#include "game/window.h"
#include "game/sprite.h"
#include "common.h"
#include "malloc.h"
#include "stdarg.h"

extern TextWindow *D_800CC69C_main;
extern u8 D_800A2150_main;
extern u8 gLanguageIndex;
extern u8 D_800A232C_main[];
extern u8 *D_800A2344_main[];
extern s16 D_800BDA50_main[12];
extern s8 D_800BDA6D_main;
extern s16 D_800BDA68_main;
extern u8 D_800CD2A4_main;
extern void *D_800CE2C4_main;
extern Process *D_800D040C_main;
extern u8 D_800D1F34_main;
extern void *D_800D1FE4_main;
extern void *D_800D4084_main;
extern u8 D_800D5206_main[5];
extern u8 D_800D5540_main;
extern u8 D_800D6A26_main;
extern s16 D_800D6B62_main;
extern s32 D_800A25D0_main[];
extern u8 D_800BDA6A_main;
extern u16 D_800BDA6C_main;
extern u16 D_800BDA6E_main;
extern u8 D_800D5206_main[5];
extern u8 D_800D5540_main;
s32 func_8005CC3C_main(TextWindow *, s32);
extern s32 D_800D209C_main;
extern u8 D_800A2194_main[];
s32 func_8005CCF0_main(TextWindow *window);
void *func_8005DAA4_main(s16);
void func_8005CE10_main(TextWindow *);
void func_80060174_main(u8 *src, u8 *dst);
void func_8005F784_main(s16, s16, s16, s16, s16);
void func_8005DD54_main(TextWindow *);
void func_8005CD84_main(TextWindow *);
s32 func_8005CC18_main(TextWindow *);
s32 func_8005CD38_main(TextWindow *);
void func_8005CEB0_main(s16);
s32 func_8005CFE0_main(s16, s16);
void func_8005D30C_main(s16, u8, u8, s16, s16);

s16 func_8005BA54_main(s16, s16);
void func_8005BB18_main(s16, f32, f32);
void func_800615B8_main(s16, s32);

void func_8005A6B0_main(void) {
    Process *temp_v0_4;
    void *temp_v0_6;
    s16 i;

    if (D_800A2150_main == 0) {
        D_800CC69C_main = HuMemMemoryAllocTemp(sizeof(TextWindow) * WINDOWS_MAX);

        for (i = 0; i < WINDOWS_MAX; i++) {
            D_800CC69C_main[i].unk5E = -1;
        }

        D_800CC69C_main[0].unk62 = -1;
        D_800CC69C_main[0].unk64 = 1;
        D_800CC69C_main[0].unk5E = 0;
        D_800CC69C_main[1].unk62 = 0;
        D_800CC69C_main[1].unk64 = -1;
        D_800CC69C_main[1].unk5E = -0x218;
        D_800D6A26_main = 0;
        D_800D1F34_main = 0;
        D_800D6B62_main = 0x2710;
        gLanguageIndex = GwCommon.languageIndex;

        if (gLanguageIndex >= LANGUAGE_MAX || gLanguageIndex == LANGUAGE_NONE) {
            gLanguageIndex = LANGUAGE_ENGLISH;
        }
        if (gLanguageIndex == LANGUAGE_JAPANESE) {
            D_800D1FE4_main = DataReadTemp(0x0000002B);
            func_80036414_main((u32)strings_japanese_ROM_START);
        } else {
            D_800D1FE4_main = DataReadTemp(0x0000002C);
            switch (gLanguageIndex) {
                case LANGUAGE_ENGLISH:
                    func_80036414_main((u32)strings_english_ROM_START);
                    break;
                case LANGUAGE_FRENCH:
                    func_80036414_main((u32)strings_french_ROM_START);
                    break;
                case LANGUAGE_GERMAN:
                    func_80036414_main((u32)strings_german_ROM_START);
                    break;
                case LANGUAGE_SPANISH:
                    func_80036414_main((u32)strings_spanish_ROM_START);
                    break;
                case LANGUAGE_ITALIAN:
                    func_80036414_main((u32)strings_italian_ROM_START);
                    break;
            }
        }

        temp_v0_4 = omAddPrcObj(func_8005DDDC_main, 0x1001, 0x800, 0);
        D_800D040C_main = temp_v0_4;
        omPrcSetStatBit(temp_v0_4, 0xA0);

        D_800A2150_main = 1;
        D_800CB99C_main = 0;
        D_800D4084_main = DataReadTemp(0x00000029);
        D_800CE2C4_main = DataReadTemp(0x0000002A);

        for (i = 0; i < ARRAY_COUNT(D_800BDA50_main); i++) {
            D_800BDA50_main[i] = -1;
        }

        temp_v0_6 = DataRead(0x00000033);
        D_800BDA68_main = func_80055810_main(temp_v0_6);
        DataClose(temp_v0_6);

        for (i = 0; i < ARRAY_COUNT(D_800D5206_main); i++) {
            D_800D5206_main[i] = 0;
        }

        D_800D5540_main = 0xC;
        D_800CD2A4_main = 0;
    }
}

extern u8 D_800A2154_main[];
extern u8 D_800A2174_main[];
void func_8005B238_main(u8 *buf, s32 w, s32 h);
void func_8005B040_main(u8 *buf, s16 w, s16 h);

s16 func_8005A968_main(s16 x, s16 y, s16 w, s16 h, s32 arg4, s16 flags) {
    TextWindow *window;
    HuSprite *spr;
    s16 id;
    s16 i;
    s16 grp;
    s32 size;
    s32 ww;
    s32 hh;

    for (id = 2; id < 16; id++) {
        if (D_800CC69C_main[id].unk5E == -1) {
            break;
        }
    }
    if (id == 16) {
        return -1;
    }
    if (w & 1) {
        w++;
    }
    window = &D_800CC69C_main[id];
    window->unk64 = 1;
    window->unk62 = D_800CC69C_main[1].unk62;
    window->unk5E = 0x7D00;
    D_800CC69C_main[D_800CC69C_main[1].unk62].unk64 = id;
    D_800CC69C_main[1].unk62 = id;
    window->unk40 = w;
    window->unk42 = h;
    if (flags & 2) {
        window->unk3C = (320 - w) / 2;
        window->unk3E = (240 - h) / 2;
    } else if (!(flags & 4)) {
        if (x + w > 0x128) {
            window->unk3C = 0x128 - w;
        } else {
            window->unk3C = x;
        }
        if (y + h > 0xE0) {
            window->unk3E = 0xE0 - h;
        } else {
            window->unk3E = y;
        }
    } else {
        window->unk3C = x;
        window->unk3E = y;
    }
    window->unk44 = (w + 15) & 0xFFF0;
    window->unk46 = h + 16;
    window->unkEC = window->unkF0 = 1.0f;
    window->unk4C = window->unk4E = window->unk54 = window->unk56 = 4;
    window->unk50 = w - 8;
    window->unk52 = h - 8;
    window->unk20 = 0;
    window->unk22 = 7;
    window->unk23 = 7;
    window->unk_33 = 0;
    window->unk25 = window->unk26 = 1;
    window->unk27 = 10;
    window->unk28 = 12;
    window->unk_29 = 0;
    window->unk_2A = 2;
    window->unk58 = window->unk40 - window->unk27 - 4;
    window->unk5A = window->unk42 - window->unk28;
    window->unk48 = window->unk4A = 0;
    window->unk2D = D_800A2154_main[0];
    window->unk2E = D_800A2154_main[1];
    window->unk2F = D_800A2154_main[2];
    window->unk21 = 15;
    window->unk_31 = window->unk_32 = 0;
    window->unk_38 = 0;
    window->unkD0 = NULL;
    window->unkA6 = 0;
    window->unkAC = -1;
    window->unk_35 = 12;
    for (i = 0; i < 5; i++) {
        window->unk_B8[i] = NULL;
        window->unk_B2[i] = -1;
    }
    window->unkE0[0] = NULL;
    window->unk6A = -1;
    window->unk24 = 0;
    for (i = 0; i < 0x16; i++) {
        window->unk_6E[i] = (i < 3) ? 0 : -1;
    }
    window->unk_6E[0x16] = 0;
    window->unk66 = func_80055810_main(D_800D4084_main);
    window->unk68 = func_80055810_main(D_800CE2C4_main);
    window->unk_6C = grp = HuSprGrpCreate(0x16, 5);
    func_80055458_main(grp, 0, 0x100);
    HuSprAttrReset(grp, 0, 0xFFFF);
    HuSprAttrSet(grp, 0, 0x1009000);
    func_80055024_main(grp, 0, window->unk66, 0);
    func_800550F4_main(grp, 0, 0);
    func_800554C4_main(grp, 0, -1);
    func_80054904_main(grp, 0, window->unk3C, window->unk3E);
    func_80055420_main(window->unk_6C, 0, 0x40, 0x20, 0xB0);
    spr = HuSprGet(grp, 0);
    if (!(flags & 8)) {
        spr->unk_84->unk00[0].unk04 = w;
        spr->unk_84->unk00[0].unk06 = h;
        HuMemFree(spr->unk_84->unk00[0].unk00);
        ww = w;
        hh = h;
        size = ww * hh / 2;
        spr->unk_84->unk00[0].unk00 = window->unkDC = HuMemAlloc(size);
        memset(window->unkDC, 0xFF, size);
        if (!(flags & 1)) {
            if (flags & 0x10) {
                func_8005B238_main(window->unkDC, ww, hh);
            } else {
                func_8005B040_main(window->unkDC, w, h);
            }
        }
        func_80055458_main(grp, 0, 100);
        HuSprAttrReset(grp, 0, 0x8000);
        func_800550F4_main(grp, 0, 0);
    } else {
        func_80055458_main(grp, 0, 0);
        HuSprAttrSet(grp, 0, 0x8000);
        func_800550F4_main(grp, 0, 0);
    }
    func_80055458_main(grp, 1, 0x100);
    HuSprAttrReset(grp, 1, 0xFFFF);
    HuSprAttrSet(grp, 1, 0x1009000);
    func_80055024_main(grp, 1, window->unk68, 0);
    func_800550F4_main(grp, 1, 0);
    func_80054904_main(grp, 1, 0, 0);
    func_800554C4_main(grp, 1, 0);
    bcopy(D_800A2174_main, window, 0x20);
    for (i = 0; i < 0x16; i++) {
        HuSprPriSet(grp, i, D_800D6B62_main);
    }
    HuSprPriSet(grp, 2, D_800D6B62_main - 1);
    window->unk60 = D_800D6B62_main;
    D_800D6B62_main -= 0x20;
    window->unkAA = 0x138;
    return id;
}


extern u8 D_800A2324_main[];

void func_8005B040_main(u8 *buf, s16 w, s16 h) {
    s16 stride = w / 2;
    s16 i;
    s16 j;
    s16 x;
    u8 a;
    u8 b;

    for (x = 0; x < stride; x++) {
        *(buf + x) = 0x44;
        *(buf + stride + x) = 0x77;
        *(buf + (h - 2) * stride + x) = 0x77;
        *(buf + (h - 1) * stride + x) = 0x44;
    }
    for (i = 0; i < h; i++) {
        *(buf + stride * i) = 0x47;
        *(buf + stride * i + stride - 1) = 0x74;
    }
    for (i = 0; i < 4; i++) {
        j = i * 2;
        buf[i * stride] = D_800A2324_main[j];
        buf[i * stride + 1] = D_800A2324_main[j + 1];
        buf[(h - i - 1) * stride] = D_800A2324_main[j];
        buf[(h - i - 1) * stride + 1] = D_800A2324_main[j + 1];
        a = (D_800A2324_main[j] >> 4) | (D_800A2324_main[j] << 4);
        b = (D_800A2324_main[j + 1] >> 4) | (D_800A2324_main[j + 1] << 4);
        buf[i * stride + stride - 2] = b;
        buf[i * stride + stride - 1] = a;
        buf[(h - i - 1) * stride + stride - 2] = b;
        buf[(h - i - 1) * stride + stride - 1] = a;
    }
}

void func_8005B238_main(u8 *buf, s32 arg1, s32 arg2) {
    s16 w = arg1;
    s16 h = arg2;
    s16 radius;
    s16 stride;
    s16 i;
    s16 j;
    s16 x;
    u8 *botLeft;
    u8 *topRight;
    u8 *botRight;
    u8 pix0;
    u8 pix1;
    u8 pix2;
    u8 pix3;

    radius = (w > h) ? h / 2 : w / 2;
    stride = w / 2;
    for (i = 0; i < radius; i++) {
        for (j = 0; j < radius - i; j++) {
            pix0 = *(buf + i * stride + j / 2);
            *(buf + i * stride + j / 2) = (j & 1) ? (pix0 & 0xF0) : (pix0 & 0xF);
            botLeft = buf + (h - i - 1) * stride + j / 2;
            pix1 = *botLeft;
            *botLeft = (j & 1) ? (pix1 & 0xF0) : (pix1 & 0xF);
            x = stride * 2 - j - 1;
            topRight = buf + i * stride + x / 2;
            pix2 = *topRight;
            *topRight = (x & 1) ? (pix2 & 0xF0) : (pix2 & 0xF);
            botRight = buf + (h - i - 1) * stride + x / 2;
            pix3 = *botRight;
            *botRight = (x & 1) ? (pix3 & 0xF0) : (pix3 & 0xF);
        }
    }
}

s16 func_8005B614_main(s32 arg0);
void func_8005CF94_main(s16 win);

void func_8005B43C_main(s16 win, s32 mess, s16 x, s16 y) {
    TextWindow *window = &D_800CC69C_main[win];
    s16 width;

    if (window->unkD0 != NULL && window->unkD4 != 0) {
        func_800365E8_main(window->unkD0);
    }
    if (window->unk20 == 2) {
        func_8005CF94_main(win);
    }
    window->unk5C = 1;
    if ((u32)mess > 0x80000000) {
        window->unkD4 = 0;
        window->unkCC = (u8 *)mess;
    } else {
        window->unkD4 = 1;
        window->unkCC = window->unkD0 = func_800364DC_main(mess);
    }
    if (x >= 0) {
        window->unk54 = x;
    } else if (x == -2) {
        if (window->unk_38 & 0x40000) {
            func_80060848_main();
        }
        width = func_8005B614_main((s32)window->unkCC);
        D_800CD2A4_main = 0;
        window->unk54 = (window->unk40 - width) / 2;
        window->unk_38 |= 0x800;
    }
    if (y >= 0) {
        window->unk56 = y;
    } else if (y == -2) {
        window->unk56 = (window->unk42 - 0xC) / 2;
        window->unk_38 |= 0x1000;
    }
    window->unk20 = 1;
    window->unk_30 = 0;
}

s16 func_8005B5EC_main(u8 *str) {
    s32 len;

    for (len = 0; *str != 0; len++) {
        str++;
    }
    return len;
}

s16 func_8005B614_main(s32 arg0) {
    s16 sp10[4];

    func_80060394_main(1, sp10, arg0);
    return sp10[0];
}

void func_8005B63C_main(s16 id, s32 mask, s32 flags) {
    TextWindow *window = &D_800CC69C_main[id];

    window->unk_38 = flags | (window->unk_38 & ~mask);
    if (flags & 0x20) {
        window->unkAA = 0;
    }
}

s32 func_8005B68C_main(s16 arg0) {
    return (s32)D_800CC69C_main[arg0].unk_38;
}

void func_8005B6BC_main(s16 win_id, u32 arg1, s8 arg2) {
    TextWindow *textWindow = &D_800CC69C_main[win_id];

    if (textWindow->unk_B8[arg2] != 0) {
        if (textWindow->usingStringIDBool[arg2] != 0) {
            func_800365E8_main(textWindow->unk_B8[arg2]);
        }
    }
    // pointer check
    if (0x80000000 < arg1) {
        textWindow->usingStringIDBool[arg2] = 0;
        textWindow->unk_B8[arg2] = (char *)arg1;
    } else {
        textWindow->usingStringIDBool[arg2] = 1;
        textWindow->unk_B8[arg2] = func_800364DC_main(arg1);
    }
    textWindow->unk_B2[arg2] = -1;
}

s16 func_8005B7B8_main(s16 win_id, u32 spriteMainFsPair, s16 arg2, s16 arg3, s16 arg4) {
    TextWindow *window = &D_800CC69C_main[win_id];
    s16 spriteId;
    void *spriteBytes;
    s16 i;

    for (i = 4; i < 0xC; i++) {
        if (window->unk_6E[i] != -1) {
            continue;
        }
        break;
    }
    if (i >= 0xC) {
        return -1;
    }

    spriteBytes = DataRead(spriteMainFsPair);
    spriteId = func_80055810_main(spriteBytes);
    window->unk_6E[i] = spriteId;
    HuMemMemoryFreePerm(spriteBytes);
    func_80055024_main(window->unk_6C, i, spriteId, arg4);
    func_80054904_main(window->unk_6C, i, arg2, arg3);
    func_800554C4_main(window->unk_6C, i, 0);
    return i;
}

void func_8005B8F8_main(s16 arg0, s16 arg1) {
    HuSprKill(func_8005BA54_main(arg0, arg1));
    D_800CC69C_main[arg0].unk_6E[arg1] = -1;
}

s16 func_8005B974_main(s16 win_id, u32 spriteMainFsPair, s16 x, s16 y, s16 arg4) {
    TextWindow *window = &D_800CC69C_main[win_id];
    s16 ret = func_8005B7B8_main(win_id, spriteMainFsPair, x, y, arg4);
    TextWindowUnkF4 *entry = &window->unkF4[window->unk_30];

    entry->unk02 = x;
    entry->unk04 = y;
    entry->unk06 = 0;
    entry->unk08 = 0;
    entry->unk00 = 1;
    window->unk_30++;
    return ret;
}

TextWindow *func_8005BA28_main(s16 arg0) {
    return &D_800CC69C_main[arg0];
}

s16 func_8005BA54_main(s16 arg0, s16 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];

    return window->unk_6E[arg1];
}

void func_8005BA90_main(s16 winId, s16 arg1, s16 arg2) {
    TextWindow *window;

    window = &D_800CC69C_main[winId];

    func_80054904_main(window->unk_6C, 0, arg1, arg2);
    window->unk3C = arg1;
    window->unk3E = arg2;
}

void func_8005BB18_main(s16 arg0, f32 x, f32 y) {
    TextWindow *window = &D_800CC69C_main[arg0];
    s16 i;

    window->unkEC = x;
    window->unkF0 = y;
    for (i = 0; i < 22; i++) {
        HuSprScaleSet(window->unk_6C, i, x, y);
    }
}

void func_8005BBC0_main(s16 id, f32 x, f32 y) {
    TextWindow *window = &D_800CC69C_main[id];
    s16 i;

    window->unkEC = x;
    window->unkF0 = y;
    for (i = 0; i < 4; i++) {
        HuSprScaleSet(window->unk_6C, i, x, y);
    }
    for (i = 12; i < 22; i++) {
        HuSprScaleSet(window->unk_6C, i, x, y);
    }
}

void func_8005BCA4_main(s16 id, s16 x, s16 y) {
    TextWindow *win = &D_800CC69C_main[id];
    HuSprite *sprite;
    s16 i;

    win->unk48 = x;
    win->unk4A = y;
    sprite = HuSprGet(win->unk_6C, 0);
    sprite->unk_84->unk00->unk08 = x;
    sprite->unk_84->unk00->unk0A = y;
    sprite = HuSprGet(win->unk_6C, 1);
    for (i = 0; i < sprite->unk_84->unk12; i++) {
        sprite->unk_84->unk00[i].unk08 = x;
        sprite->unk_84->unk00[i].unk0A = y;
    }
}

void func_8005BDA8_main(s16 winId, f32 arg1) {
    TextWindow *window;

    window = &D_800CC69C_main[winId];
    func_800552DC_main(window->unk_6C, 0, arg1);
}

void func_8005BDFC_main(s16 arg0, s32 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];

    window->unk25 = arg1;
    window->unk26 = arg1;
}

void func_8005BE30_main(s16 arg0, s32 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];
    s16 i;

    window->unk60 = arg1;
    for (i = 0; i < 22; i++) {
        HuSprPriSet(window->unk_6C, i, arg1);
    }
    if (window->unk6A != -1) {
        HuSprPriSet(window->unk_6C, 2, arg1 - 1);
    }
}

void func_8005BEE0_main(s16 winId, s16 arg1) {
    TextWindow *window;

    window = &D_800CC69C_main[winId];

    if (arg1 == 0) {
        HuSprAttrSet(window->unk_6C, 0, 0x8000);
    } else {
        HuSprAttrReset(window->unk_6C, 0, 0x8000);
    }
    func_80055458_main(window->unk_6C, 0, arg1 & 0xFFFF);
}

void func_8005BF70_main(s16 win_id, s32 alpha) {
    TextWindow *window = &D_800CC69C_main[win_id];
    s16 i;

    func_80055458_main(window->unk_6C, 1, alpha);
    for (i = 12; i < 22; i++) {
        if (window->unk_6E[i] != -1) {
            func_80055458_main(window->unk_6C, i, alpha);
        }
    }
}

void func_8005C02C_main(s16 arg0, s32 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];

    window->unk22 = arg1;
    window->unk23 = arg1;
}

void func_8005C060_main(s16 id, u8 idx, u8 r, u8 g, u8 b) {
    TextWindow *win = &D_800CC69C_main[id];
    HuSprite *sprite = HuSprGet(win->unk_6C, 1);
    void *buf;

    win->unk_00[idx + 1] = ((r << 8) & 0xF800) | ((g << 3) & 0x7C0) | ((b >> 2) & 0x3E) | 1;
    buf = HuMemAlloc(0x20);
    bcopy(win->unk_00, buf, 0x20);
    func_80019C00_main(sprite->unk_84->unk0C);
    sprite->unk_84->unk0C = buf;
}

void func_8005C154_main(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_8005C060_main(arg0, 0, arg1 & 0xFF, arg2 & 0xFF, arg3 & 0xFF);
}

s32 func_8005C190_main(s16 id) {
    TextWindow *window = &D_800CC69C_main[id];
    TextWindowUnkF4 *sel;
    u8 *p;
    s16 skip = 0;
    s16 x;
    s16 w;
    u8 c;

    if ((u8)window->unk25 == 0xFF) {
        return 1;
    }
    while (window->unk5C >= (u8)window->unk26) {
        while (*window->unkCC < 0x21) {
            if (*window->unkCC == 0) {
                if (window->unkAC >= 0) {
                    if (window->unk_B2[window->unkAC] != -1) {
                        window->unk22 = window->unk_B2[5];
                    }
                    window->unkAC = -1;
                    window->unkCC = window->unkD8;
                    continue;
                }
                if (window->unkD4 != 0) {
                    func_800365E8_main(window->unkD0);
                }
                window->unkD0 = NULL;
                window->unk20 = 0;
                return 0;
            }
            if (*window->unkCC < 9) {
                if (window->unkAC == -1 && skip != 0) {
                    skip--;
                } else {
                    window->unk22 = *window->unkCC - 1;
                    skip = 0;
                    if (window->unkAC != -1) {
                        skip = (window->unkCC[1] == 0) * 2;
                    }
                }
            }
            if (*window->unkCC >= 0x11 && *window->unkCC <= 0x15) {
                window->unkAC = *window->unkCC - 0x11;
                if (window->unk_B8[window->unkAC] != NULL) {
                    window->unkCC++;
                    window->unkD8 = window->unkCC;
                    window->unkCC = window->unk_B8[window->unkAC];
                    if (window->unk_B2[window->unkAC] != -1) {
                        window->unk_B2[5] = window->unk22;
                        window->unk22 = window->unk_B2[window->unkAC];
                    }
                    continue;
                }
                window->unkAC = -1;
            }
            if (window->unk_38 & 4) {
                p = window->unkCC;
                if (*p == 0x10 || *p == 0x20 || *p == 0x1A) {
                    if (*window->unkCC == 0x1A) {
                        *window->unkCC = 0x60;
                    } else {
                        *window->unkCC = 0x40;
                    }
                    break;
                }
            }
            switch (*window->unkCC) {
            case 0x10:
            case 0x1A:
            case 0x20:
                if (gLanguageIndex == 1 || *window->unkCC == 0x1A || (window->unk_38 & 0x80000)) {
                    window->unk_34 = 10;
                } else {
                    window->unk_34 = 4;
                }
                window->unkCC++;
                if (func_8005CC18_main(window) == 0) {
                    window->unk20 = 6;
                    func_8005CEB0_main(id);
                    return 1;
                }
                continue;
            case 10:
                if (!(window->unk_38 & 0x40000) && func_8005CCF0_main(window) == 0 && window->unkCC[1] != 0) {
                    window->unk20 = 6;
                    func_8005CEB0_main(id);
                    window->unkCC++;
                    return 1;
                }
                break;
            case 0x17:
                if (!(window->unk_38 & 0x40000) && func_8005CD38_main(window) == 0) {
                    window->unkCC++;
                    return 1;
                }
                break;
            case 11:
                if (window->unk_38 & 4) {
                    func_8005CE10_main(window);
                } else if (window->unkAC < 0 && !(window->unk_38 & 0x1800)) {
                    func_8005CD84_main(window);
                }
                break;
            case 12:
                sel = &window->unkF4[window->unk_30];
                sel->unk02 = window->unk54 - window->unk48;
                sel->unk04 = window->unk56 - window->unk4A;
                window->unk26 = 0;
                window->unk5C = 0;
                break;
            case 13:
                sel = &window->unkF4[window->unk_30];
                sel->unk06 = window->unk54 - sel->unk02;
                sel->unk08 = window->unk56 - sel->unk04 + window->unk28;
                sel->unk00 = 0;
                window->unk26 = window->unk25;
                window->unk_30++;
                if (window->unk_30 >= 0x18) {
                    osSyncPrintf("Select Max Over!\n");
                    window->unk_30--;
                }
                break;
            case 14:
                x = window->unk54 - window->unk4C;
                w = (x + window->unk_35) / window->unk_35 * window->unk_35;
                if (w < window->unk50) {
                    window->unk54 = w + window->unk4C;
                }
                break;
            case 15:
                window->unk_38 |= 0x20000;
                break;
            case 0x16:
                window->unk_38 &= ~0x20000;
                break;
            case 0x18:
                window->unkCC++;
                break;
            case 0x19:
                if (window->unkAC == -1 && skip != 0) {
                    skip--;
                } else {
                    window->unk22 = window->unk23;
                }
                break;
            }
            window->unkCC++;
        }
        if (*window->unkCC >= 0x21 && *window->unkCC < 0x30) {
            x = window->unk_29 + func_8005CFE0_main(id, *window->unkCC - 0x21);
            window->unkCC++;
            if (func_8005CC3C_main(window, x) == 0) {
                window->unk20 = 6;
                func_8005CEB0_main(id);
                return 1;
            }
            continue;
        }
        if (*window->unkCC == 0xFF) {
            window->unk20 = 2;
            func_8005CEB0_main(id);
            window->unkCC++;
            return 1;
        }
        window->unk5C -= (u8)window->unk26;
        if (window->unk56 + window->unk28 > window->unk4E + window->unk52) {
            window->unk20 = 6;
            func_8005CEB0_main(id);
            return 1;
        }
        if (*window->unkCC >= 0x30) {
            if ((window->unk_38 & 0x10000) && *window->unkCC >= 0x30 && *window->unkCC <= 0x39) {
                *window->unkCC += 0x70;
            }
            if (window->unk_38 & 0x80) {
                if ((u8)window->unk22 != 0) {
                    func_8005D30C_main(id, *window->unkCC, 0, window->unk54 + 2, window->unk56 + 1);
                }
                func_8005D30C_main(id, *window->unkCC, window->unk22, window->unk54, window->unk56);
                func_8005D30C_main(id, *window->unkCC, window->unk22, window->unk54 + 1, window->unk56);
            } else if (window->unk_38 & 0x20000) {
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk54, window->unk56 - 1);
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk54, window->unk56 + 1);
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk54 + 1, window->unk56);
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk54 - 1, window->unk56);
                func_8005D30C_main(id, *window->unkCC, window->unk22, window->unk54, window->unk56);
            } else {
                if ((u8)window->unk22 != 0) {
                    func_8005D30C_main(id, *window->unkCC, 0, window->unk54 + 1, window->unk56 + 1);
                }
                func_8005D30C_main(id, *window->unkCC, window->unk22, window->unk54, window->unk56);
            }
        }
        window->unkCC++;
        if (*window->unkCC >= 0x80 && *window->unkCC <= 0x81) {
            if (window->unk_38 & 0x20000) {
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk27 + window->unk54 - 3, window->unk56 - 2);
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk27 + window->unk54 - 3, window->unk56);
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk27 + window->unk54 - 4, window->unk56 - 1);
                func_8005D30C_main(id, *window->unkCC, window->unk_33, window->unk27 + window->unk54 - 2, window->unk56 - 1);
            } else if ((u8)window->unk22 != 0) {
                func_8005D30C_main(id, *window->unkCC, 0, window->unk27 + window->unk54 - 2, window->unk56);
            }
            func_8005D30C_main(id, *window->unkCC, window->unk22, window->unk27 + window->unk54 - 3, window->unk56 - 1);
            window->unkCC++;
        }
        if (func_8005CC18_main(window) == 0) {
            return 1;
        }
    }
    window->unk5C++;
    return 1;
}

s32 func_8005CC18_main(TextWindow *arg0) {
    return func_8005CC3C_main(arg0, arg0->unk_34 + arg0->unk_29);
}

s32 func_8005CC3C_main(TextWindow *window, s32 arg1) {
    s32 w;

    D_800D209C_main = (s16)arg1;
    window->unk54 = arg1 + window->unk54;
    if (gLanguageIndex == LANGUAGE_JAPANESE) {
        w = window->unk27;
    } else if (window->unk_38 & 0x80000) {
        w = 10;
    } else {
        w = D_800A2194_main[*window->unkCC];
    }
    if (w + window->unk54 > window->unk4C + window->unk50 && *window->unkCC >= 0x20) {
        return func_8005CCF0_main(window);
    }
    return 1;
}

s32 func_8005CCF0_main(TextWindow *window) {
    window->unk54 = window->unk4C;
    window->unk56 += window->unk28 + window->unk_2A;
    return window->unk56 + window->unk28 <= window->unk4E + window->unk52;
}

s32 func_8005CD38_main(TextWindow *window) {
    window->unk54 = window->unk4C;
    window->unk56 += (window->unk28 >> 2) + window->unk_2A;
    return window->unk56 + window->unk28 <= window->unk4E + window->unk52;
}

void func_8005CD84_main(TextWindow *window) {
    void *buf;

    func_8005DD54_main(window);
    buf = func_8005DAA4_main(((u32)window - (u32)D_800CC69C_main) / sizeof(TextWindow));
    if (window->unkE0[0] != NULL) {
        memset(buf, 0, window->unk44 * window->unk46 / 2);
    }
    func_8005CE10_main(window);
}

void func_8005CE10_main(TextWindow *window) {
    s16 i;

    window->unk54 = window->unk4C;
    window->unk56 = window->unk4E;
    window->unk_30 = 0;
    window->unk_6E[22] = 0;
    for (i = 12; i < 22; i++) {
        if (window->unk_6E[i] != -1) {
            HuSprAttrSet(window->unk_6C, i, 0x8000);
            window->unk_6E[i] = -1;
        }
    }
}

void func_8005CEB0_main(s16 id) {
    TextWindow *window = &D_800CC69C_main[id];

    func_80055024_main(window->unk_6C, 3, D_800BDA68_main, 0);
    HuSprAttrReset(window->unk_6C, 3, 0xFFFF);
    HuSprAttrSet(window->unk_6C, 3, 0x1000000);
    HuSprPriSet(window->unk_6C, 3, window->unk60 - 1);
    func_80054904_main(window->unk_6C, 3, window->unk58 - window->unk48, window->unk5A - window->unk4A);
    if (window->unk_38 & 8) {
        HuSprAttrSet(window->unk_6C, 3, 0x8000);
    }
}

void func_8005CF94_main(s16 win) {
    TextWindow *window = &D_800CC69C_main[win];

    HuSprAttrSet(window->unk_6C, 3, 0x8000);
}

typedef struct UnkWinIconTbl {
    /* 0x00 */ u32 file;
    /* 0x04 */ u32 fileAlt;
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ char unkA[2];
} UnkWinIconTbl;

extern UnkWinIconTbl D_800A2294_main[];

s32 func_8005CFE0_main(s16 win_id, s16 icon) {
    TextWindow *window = &D_800CC69C_main[win_id];
    s16 spriteId;
    void *spriteBytes;
    s16 i;
    u8 r, g, b;

    spriteId = D_800BDA50_main[icon];
    if (spriteId == -1) {
        if (window->unk_38 & 0x2000) {
            spriteBytes = DataRead(D_800A2294_main[icon].file);
        } else {
            spriteBytes = DataRead(D_800A2294_main[icon].fileAlt);
        }
        D_800BDA50_main[icon] = spriteId = func_80055810_main(spriteBytes);
        HuMemMemoryFreePerm(spriteBytes);
    }
    for (i = 0xC; i < 0x16; i++) {
        if (window->unk_6E[i] != -1) {
            continue;
        }
        break;
    }
    if (i >= 0x16) {
        return 0;
    }
    window->unk_6E[i] = spriteId;
    HuSprAttrSet(window->unk_6C, i, 0x1000);
    func_80055024_main(window->unk_6C, i, spriteId, D_800A2294_main[icon].unk8);
    func_80054904_main(window->unk_6C, i, window->unk54 - window->unk48, window->unk56 - window->unk4A);
    func_800554C4_main(window->unk_6C, i, 0);
    if ((u8)window->unk22 == 0) {
        func_80055420_main(window->unk_6C, i, 0, 0, 0);
    } else if (window->unk_38 & 0x2000) {
        func_80055420_main(window->unk_6C, i, 0x61, 0x61, 0xF8);
    } else {
        func_80055420_main(window->unk_6C, i, 0x38, 0xF8, 0x25);
    }
    if (window->unk_38 & 8) {
        HuSprAttrSet(window->unk_6C, i, 0x8000);
    } else {
        HuSprAttrReset(window->unk_6C, i, 0x8000);
    }
    return D_800A2294_main[icon].unk9;
}

void func_8005D294_main(s16 arg0) {
    func_8005CD84_main(&D_800CC69C_main[arg0]);
}

void func_8005D2D4_main(s16 arg0) {
    func_8005B63C_main(arg0, 0x40000, 0x40000);
}

void func_8005D2FC_main(void) {
    D_800CD2A4_main = 1;
}

void func_8005D83C_main(s16 id, s16 x, s16 y, s16 w, s16 h);

#define PIXELS(addr) (*(u8 *)(addr))

void func_8005D30C_main(s16 id, u8 ch, u8 color, s16 x, s16 y) {
    TextWindow *window = &D_800CC69C_main[id];
    u8 *buf;
    u8 *src;
    s32 temp; /* character code, then address of the current pixel pair */
    s16 width;
    s16 stride;
    s16 glyph;
    u8 bg;
    u8 bgHi;
    s16 i;
    s16 j;
    s32 rows;
    s32 rowBytes;

    func_8005DD14_main(id);
    if (y < 0) {
        y = 0;
    }
    if (x < 0) {
        x = 0;
    }
    buf = func_8005DAA4_main(id);
    src = (u8 *)D_800D1FE4_main + ((s32 *)D_800D1FE4_main)[2];
    temp = ch;
    glyph = temp - 0x30;
    src += glyph * 60;
    rows = 12;
    rowBytes = 5;
    width = 10;
    if (gLanguageIndex != LANGUAGE_JAPANESE && !(window->unk_38 & 0x80000)) {
        width = D_800A2194_main[temp];
    }
    window->unk_34 = width;
    if (((window->unk_38 >> 2) & 1) && ch != 0x80 && ch != 0x81 && color == 0) {
        func_8005D83C_main(id, x - 1, y - 2, width + (window->unk_29 + 3), 14);
    }
    temp = (s32)buf + (x + y * window->unk44) / 2;
    stride = window->unk44 / 2;
    bg = window->unk_33 + 1;
    bgHi = (bg << 4) & 0xF0;
    color++;
    if (x & 1) {
        for (i = 0; i < rows; i++) {
            for (j = 0; j < width / 2; j++, src++) {
                if ((*src & 0xF0) == 0xF0) {
                    PIXELS(temp + j) = (PIXELS(temp + j) & 0xF0) | color;
                } else if ((PIXELS(temp + j) & 0xF) != 1 && (PIXELS(temp + j) & 0xF) != bg && (*src & 0xF0) && color != 1) {
                    PIXELS(temp + j) = (PIXELS(temp + j) & 0xF0) | (color + 7);
                }
                if ((*src & 0xF) == 0xF) {
                    PIXELS(temp + j + 1) = (PIXELS(temp + j + 1) & 0xF) | (color << 4);
                } else if ((PIXELS(temp + j + 1) & 0xF0) != 0x10 && (PIXELS(temp + j + 1) & 0xF0) != bgHi && (*src & 0xF) &&
                           color != 1) {
                    PIXELS(temp + j + 1) = (PIXELS(temp + j + 1) & 0xF) | ((color + 7) << 4);
                }
            }
            src += rowBytes - j;
            temp += stride;
        }
    } else {
        width >>= 1;
        for (i = 0; i < rows; i++) {
            for (j = 0; j < width; src++, j++, temp++) {
                if ((*src & 0xF0) == 0xF0) {
                    PIXELS(temp) = (PIXELS(temp) & 0xF) | (color << 4);
                } else if ((PIXELS(temp) & 0xF0) != 0x10 && (PIXELS(temp) & 0xF0) != bgHi && (*src & 0xF0) && color != 1) {
                    PIXELS(temp) = (PIXELS(temp) & 0xF) | ((color + 7) << 4);
                }
                if ((*src & 0xF) == 0xF) {
                    PIXELS(temp) = (PIXELS(temp) & 0xF0) | color;
                } else if ((PIXELS(temp) & 0xF) != 1 && (PIXELS(temp) & 0xF) != bg && (*src & 0xF) && color != 1) {
                    PIXELS(temp) = (PIXELS(temp) & 0xF0) | (color + 7);
                }
            }
            src += rowBytes - j;
            temp += stride - j;
        }
    }
}

void func_8005D83C_main(s16 id, s16 x, s16 y, s16 w, s16 h) {
    TextWindow *window = &D_800CC69C_main[id];
    u8 *p;
    s16 i, j;

    func_8005DD14_main(id);
    if (y < 0) {
        y = 0;
    }
    if (x < 0) {
        x = 0;
    }
    if (window->unkE0[0] != NULL) {
        p = (u8 *)func_8005DAA4_main(id) + (x + y * window->unk44) / 2;
        if (x & 1) {
            for (i = 0; i < h; i++) {
                for (j = 0; j < w / 2; j++) {
                    p[j] &= 0xF0;
                    p[j + 1] &= 0xF;
                }
                p += window->unk44 / 2;
            }
        } else {
            for (i = 0; i < h; i++) {
                for (j = 0; j < w / 2; j++) {
                    p[j] = 0;
                }
                p += window->unk44 / 2;
            }
        }
    }
}

void *func_8005DAA4_main(s16 win_id) {
    TextWindow *window = &D_800CC69C_main[win_id];
    s16 sprId = window->unk_6C;
    HuSprite *spr;
    s16 w;
    s16 h;
    s16 i;

    if (window->unkE0[0] != NULL) {
        return HuSprGet(sprId, 1)->unk_84->unk00[window->unk24].unk00;
    } else {
        w = window->unk44;
        h = window->unk46;
        spr = HuSprGet(sprId, 1);
        for (i = 0; i < 3; i++) {
            HuMemFree(spr->unk_84->unk00[i].unk00);
            spr->unk_84->unk00[i].unk04 = w;
            spr->unk_84->unk00[i].unk06 = window->unk42;
            spr->unk_84->unk00[i].unk00 = window->unkE0[i] = HuMemAlloc(w * h / 2);
            memset(window->unkE0[i], 0, w * h / 2);
        }
        HuMemFree(spr->unk_84->unk0C);
        spr->unk_84->unk0C = HuMemAlloc(0x20);
        bcopy(window, spr->unk_84->unk0C, 0x20);
        if (!(window->unk_38 & 8)) {
            HuSprAttrReset(sprId, 1, 0x8000);
        }
    }
    return spr->unk_84->unk00[window->unk24].unk00;
}

void func_8005DC94_main(s16 id) {
    TextWindow *window = &D_800CC69C_main[id];

    func_80054FF8_main(window->unk_6C, 1, window->unk24);
    window->unk24++;
    if (window->unk24 >= 3) {
        window->unk24 = 0;
    }
    window->unk_38 &= ~0x100;
}

void func_8005DD14_main(s16 arg0) {
    func_8005DD54_main(&D_800CC69C_main[arg0]);
}

void func_8005DD54_main(TextWindow *window) {
    u8 prev;

    if (window->unk24 != 0) {
        prev = window->unk24 - 1;
    } else {
        prev = 2;
    }
    if (!(window->unk_38 & 0x100)) {
        window->unk_38 |= 0x100;
        if (window->unkE0[0] != NULL) {
            bcopy(window->unkE0[prev], window->unkE0[window->unk24], window->unk44 * window->unk46 / 2);
        }
    }
}

extern u8 D_800D6A90_main;
s32 func_8005C190_main(s16);
s32 func_8005E348_main(s16);
void func_8005EEE4_main(TextWindow *, TextWindowUnkF4 *);
s16 func_8005F918_main(TextWindow *);

void func_8005DDDC_main(void) {
    TextWindow *window;
    s16 id;
    s16 btn;

    while (TRUE) {
        HuPrcVSleep();
        id = D_800CC69C_main[0].unk64;
        while (D_800CC69C_main[id].unk64 != -1) {
            window = &D_800CC69C_main[id];
            if ((window->unk_38 & 0x400) || ((D_800CB99C_main == 0 || (window->unk_38 & 0x40)) && func_80049F98_main() + D_800D6A90_main != 0)) {
                if (window->unk_38 & 0x100) {
                    func_8005DC94_main(id);
                }
                id = D_800CC69C_main[id].unk64;
                continue;
            }
            window->unk_38 &= ~0x200;
            switch (window->unk20) {
                case 1:
                    func_8005C190_main(id);
                    break;
                case 2:
                case 6:
                    if (!(window->unk_38 & 0x10) || window->unk20 == 6) {
                        btn = func_8005F918_main(window);
                        if ((btn & 0xC000) || (btn & window->unkA6)) {
                            if (window->unkAA != -1) {
                                HuAudFXPlay(window->unkAA);
                            }
                            if (window->unk20 == 6) {
                                func_8005D294_main(id);
                            }
                            window->unk20 = 1;
                            window->unk_38 |= 0x200;
                            window->unkA8 = btn;
                            func_8005CF94_main(id);
                        }
                    }
                    break;
                case 5:
                    if (func_8005E348_main(id) == 0) {
                        window->unk20 = 0;
                    }
                    break;
            }
            if (window->unk_38 & 0x100) {
                func_8005DC94_main(id);
            }
            func_8005EEE4_main(window, &window->unkF4[window->unk_31]);
            id = D_800CC69C_main[id].unk64;
        }
    }
}

s16 func_8005E0C0_main(s16 id) {
    s16 cur;
    s16 flags = 0;

    if (id != -1) {
        return D_800CC69C_main[id].unk20;
    }
    cur = D_800CC69C_main[0].unk64;
    while (D_800CC69C_main[cur].unk64 != -1) {
        flags |= D_800CC69C_main[cur].unk20;
        cur = D_800CC69C_main[cur].unk64;
    }
    return flags;
}

void func_8005E1A8_main(s16 arg0, s16 arg1) {
    D_800CC69C_main[arg0].unk_35 = arg1;
}

s32 func_8005E1D8_main(s16 id, s16 arg1, s32 arg2) {
    TextWindow *window = &D_800CC69C_main[id];
    void *data;

    if (window->unk_30 == 0) {
        return -1;
    }
    if (window->unk6A == -1) {
        data = DataRead(0x30);
        window->unk6A = func_80055810_main(data);
        HuMemMemoryFreePerm(data);
        func_80055024_main(window->unk_6C, 2, window->unk6A, 0);
        func_80055458_main(window->unk_6C, 2, 0x100);
        HuSprAttrReset(window->unk_6C, 2, 0xFFFF);
        HuSprAttrSet(window->unk_6C, 2, 0x1009000);
        HuSprPriSet(window->unk_6C, 2, window->unk60 - 1);
    }
    if (arg2 != 0) {
        window->unk_38 |= 1;
    }
    window->unk_31 = arg1;
    window->unk20 = 5;
    window->unk_6E[22] = 1;
    window->unk_6E[27] = 0;
    while (func_8005E0C0_main(id) == 5) {
        HuPrcVSleep();
    }
    return window->unk_31;
}

#define SET_CHOICE(window, no)                            \
    do {                                                  \
        (window)->unk_31 = (window)->unk_32 = (no);       \
    } while (0)

s32 func_8005E348_main(s16 id) {
    TextWindow *window = &D_800CC69C_main[id];
    s16 cur;
    s16 sel;
    s16 dir;
    s16 btn;
    s16 cx;
    s16 cy;
    s16 count;
    s16 i;
    s16 best;
    s16 d;
    s16 d2;
    f32 dist;
    f32 dist2;
    f32 f;
    s32 temp; // entry address, then flags

    cur = window->unk_31;
    sel = cur;
    dir = -1;
    if (window->unk_6E[22] != 3) {
        btn = func_8005F918_main(window);
    } else {
        btn = 0;
    }
    if (btn & 0x200) {
        dir = 0;
    }
    if (btn & 0x100) {
        dir = 2;
    }
    if (btn & 0x800) {
        dir = 1;
    }
    if (btn & 0x400) {
        dir = 3;
    }
    cx = window->unkF4[cur].unk02;
    cy = window->unkF4[cur].unk04;
    dist2 = dist = 100000.0f;
    count = window->unk_30;
    switch (dir) {
    case 0:
        for (i = 0; i < count; i++) {
            if (i != cur && window->unkF4[i].unk04 == cy && window->unkF4[i].unk02 < cx) {
                break;
            }
        }
        if (i != count) {
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 == cy && window->unkF4[i].unk02 < cx) {
                    f = cx - window->unkF4[i].unk02;
                    if (f < dist) {
                        dist = f;
                        sel = i;
                    }
                }
            }
        } else {
            best = -1000;
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 == cy && window->unkF4[i].unk02 > best) {
                    best = window->unkF4[i].unk02;
                    sel = i;
                }
            }
        }
        break;
    case 1:
        for (i = 0; i < count; i++) {
            if (i != cur && window->unkF4[i].unk04 < cy) {
                break;
            }
        }
        if (i != count) {
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 < cy) {
                    d = cy - window->unkF4[i].unk04;
                    f = d;
                    if (f <= dist) {
                        if (f < dist) {
                            dist2 = 100000.0f;
                        }
                        d2 = cx - window->unkF4[i].unk02;
                        f = (s16)(d2 * d2);
                        if (f < dist2) {
                            dist = d;
                            dist2 = f;
                            sel = i;
                        }
                    }
                }
            }
        } else {
            best = -1000;
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 > best) {
                    best = window->unkF4[i].unk04;
                }
            }
            dist2 = 100000.0f;
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 == best) {
                    d2 = cx - window->unkF4[i].unk02;
                    f = (s16)(d2 * d2);
                    if (f < dist2) {
                        dist2 = f;
                        sel = i;
                    }
                }
            }
        }
        break;
    case 2:
        for (i = 0; i < count; i++) {
            if (i != cur && window->unkF4[i].unk04 == cy && cx < window->unkF4[i].unk02) {
                break;
            }
        }
        if (i != count) {
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 == cy && cx < window->unkF4[i].unk02) {
                    f = window->unkF4[i].unk02 - cx;
                    if (f < dist) {
                        dist = f;
                        sel = i;
                    }
                }
            }
        } else {
            best = 1000;
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 == cy && window->unkF4[i].unk02 < best) {
                    best = window->unkF4[i].unk02;
                    sel = i;
                }
            }
        }
        break;
    case 3:
        for (i = 0; i < count; i++) {
            if (i != cur && cy < window->unkF4[i].unk04) {
                break;
            }
        }
        if (i != count) {
            for (i = 0; i < count; i++) {
                if (i != cur && cy < window->unkF4[i].unk04) {
                    d = window->unkF4[i].unk04 - cy;
                    f = d;
                    if (f <= dist) {
                        if (f < dist) {
                            dist2 = 100000.0f;
                        }
                        d2 = cx - window->unkF4[i].unk02;
                        f = (s16)(d2 * d2);
                        if (f < dist2) {
                            dist = d;
                            dist2 = f;
                            sel = i;
                        }
                    }
                }
            }
        } else {
            best = 1000;
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 < best) {
                    best = window->unkF4[i].unk04;
                }
            }
            dist2 = 100000.0f;
            for (i = 0; i < count; i++) {
                if (i != cur && window->unkF4[i].unk04 == best) {
                    d2 = cx - window->unkF4[i].unk02;
                    f = (s16)(d2 * d2);
                    if (f < dist2) {
                        dist2 = f;
                        sel = i;
                    }
                }
            }
        }
        break;
    }
    if (window->unk_31 != sel) {
        temp = (s32)&window->unkF4[window->unk_31];
        SET_CHOICE(window, sel);
        window->unk_6E[22] = 3;
        window->unk_6E[23] = ((TextWindowUnkF4 *)temp)->unk02 - 12;
        window->unk_6E[24] = ((TextWindowUnkF4 *)temp)->unk04 + 8;
        temp = (s32)&window->unkF4[sel];
        window->unk_6E[25] = ((TextWindowUnkF4 *)temp)->unk02 - 12;
        window->unk_6E[26] = ((TextWindowUnkF4 *)temp)->unk04 + 8;
        window->unk_6E[27] = 0;
        if (window->unk_38 & 0x20) {
            HuAudFXPlay(0);
        } else {
            HuAudFXPlay(1);
        }
    }
    temp = window->unk_38;
    i = !(temp & 1) << 14;
    if (btn & 0x8000) {
        if (window->unkF4[window->unk_31].unk00 == 2) {
            if (window->unkAA != -1) {
                if (window->unk_38 & 0x20) {
                    HuAudFXPlay(0);
                } else {
                    HuAudFXPlay(5);
                }
            }
            return 1;
        } else {
            window->unk_6E[22] = 4;
            window->unk_6E[27] = 0;
            if (window->unkAA != -1) {
                if (window->unk_38 & 0x20) {
                    HuAudFXPlay(0);
                } else {
                    HuAudFXPlay(3);
                }
            }
            window->unk_38 |= 0x200;
            window->unkA8 = btn;
            return 0;
        }
    } else if ((btn & i) || (btn & window->unkA6)) {
        window->unk_6E[22] = 0;
        window->unk_6E[27] = 0;
        window->unk_31 = -1;
        if (btn & i) {
            if (window->unkAA != -1) {
                if (window->unk_38 & 0x20) {
                    HuAudFXPlay(0);
                } else {
                    HuAudFXPlay(4);
                }
            }
        }
        window->unk_38 |= 0x200;
        window->unkA8 = btn;
        return 0;
    }
    return 1;
}

void func_8005EEE4_main(TextWindow *window, TextWindowUnkF4 *arg1) {
    f32 dx;
    f32 dy;
    f32 len;
    f32 ox;
    f32 oy;
    f32 sx;
    f32 sy;
    f32 x;
    f32 y;

    sy = 1.0f;
    x = arg1->unk02 - 12;
    y = arg1->unk04 + 8;
    sx = sy;
    switch (window->unk_6E[22]) {
        case 0:
            if (window->unk6A == -1) {
                return;
            }
            HuSprAttrSet(window->unk_6C, 2, 0x8000);
            return;
        case 1:
            if (window->unk_38 & 0x8000) {
                window->unk_6E[27] = 0;
                window->unk_6E[22] = 2;
            } else {
                sy = window->unk_6E[27] / 8.0f;
                window->unk_6E[27]++;
                sx = sy;
                if (window->unk_6E[27] >= 8) {
                    window->unk_6E[27] = 0;
                    window->unk_6E[22] = 2;
                }
            }
            break;
        case 3:
            window->unk_6E[27]++;
            dx = window->unk_6E[25] - window->unk_6E[23];
            dy = window->unk_6E[26] - window->unk_6E[24];
            len = HuSqrtf(dx * dx + dy * dy);
            ox = dx / len * 10.0f * window->unk_6E[27];
            oy = dy / len * 10.0f * window->unk_6E[27];
            dx = window->unk_6E[23] + ox - window->unk_6E[25];
            dy = window->unk_6E[24] + oy - window->unk_6E[26];
            if (dx * dx + dy * dy < 100.0f) {
                x = window->unk_6E[25];
                y = window->unk_6E[26];
                window->unk_6E[27] = 0;
                window->unk_6E[22] = 2;
            } else {
                x = window->unk_6E[23] + ox;
                y = window->unk_6E[24] + oy;
            }
            break;
        case 2:
            window->unk_6E[27] = window->unk_6E[27] + 10.0f;
            if (window->unk_6E[27] >= 181) {
                window->unk_6E[27] = 0;
            }
            x += sindf(window->unk_6E[27]) * 4.0f;
            break;
        case 4:
            if (window->unk_38 & 0x8000) {
                sy = 0.0f;
            } else if (window->unk_6E[27] >= 11) {
                sy = 1.3333334f;
            } else {
                sy = ++window->unk_6E[27] / 30.0f + 1.0f;
            }
            sx = sy;
            break;
        case 5:
            if (--window->unk_6E[27] == 0) {
                window->unk_6E[27] = 0;
                window->unk_6E[22] = 2;
            }
            break;
    }
    if (sx == 0.0f || sy == 0.0f) {
        HuSprAttrSet(window->unk_6C, 2, 0x8000);
        return;
    }
    dy = 0.8f;
    dx = sx * dy;
    HuSprScaleSet(window->unk_6C, 2, dx * window->unkEC, (dy = sy * dy) * window->unkF0);
    func_80054904_main(window->unk_6C, 2, dx = x / dx * window->unkEC, dy = y / dy * window->unkF0);
    if (!(window->unk_38 & 8)) {
        HuSprAttrReset(window->unk_6C, 2, 0x8000);
    }
}

void func_8005F364_main(s16 win) {
    TextWindow *window = &D_800CC69C_main[win];
    s16 i;

    if (window->unkD0 != NULL && window->unkD4 != 0) {
        func_800365E8_main(window->unkD0);
    }
    for (i = 0; i < 5; i++) {
        if (window->unk_B8[i] != NULL && window->usingStringIDBool[i] != 0) {
            func_800365E8_main(window->unk_B8[i]);
        }
    }
    HuSprGrpKill(window->unk_6C);
    HuSprKill(window->unk66);
    HuSprKill(window->unk68);
    for (i = 4; i < 12; i++) {
        if (window->unk_6E[i] != -1) {
            HuSprKill(func_8005BA54_main(win, i));
        }
    }
    if (window->unk6A != -1) {
        HuSprKill(window->unk6A);
    }
    window->unk5E = -1;
    D_800CC69C_main[window->unk64].unk62 = window->unk62;
    D_800CC69C_main[window->unk62].unk64 = window->unk64;
    D_800D6B62_main += 0x20;
}

void func_8005F524_main(void) {
    s16 i;

    if (D_800A2150_main != 0) {
        for (i = D_800CC69C_main[0].unk64; D_800CC69C_main[i].unk64 != -1; i = D_800CC69C_main[i].unk64) {
            func_8005F364_main(i);
        }
        DataCloseTemp(D_800D1FE4_main);
        DataCloseTemp(D_800D4084_main);
        DataCloseTemp(D_800CE2C4_main);
        HuMemMemoryFreeTemp(D_800CC69C_main);
        omDelPrcObj(D_800D040C_main);
        D_800A2150_main = 0;
        for (i = 0; i < 12; i++) {
            if (D_800BDA50_main[i] != -1) {
                HuSprKill(D_800BDA50_main[i]);
            }
        }
        HuSprKill(D_800BDA68_main);
    }
}

void func_8005F698_main(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4) {
    func_8005F784_main(-(arg0 == -1), -(arg1 == -1), -(arg2 == -1), -(arg3 == -1), arg4);
    func_8005F784_main(arg0, arg1, arg2, arg3, 1);
}

void func_8005F744_main(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8005F784_main(arg0, arg1, arg2, arg3, 1);
}

typedef struct UnkStruct_800CDA88 {
    /* 0x00 */ s16 unk0[4];
    /* 0x08 */ s16 unk8;
} UnkStruct_800CDA88; // size: 0xA

extern UnkStruct_800CDA88 D_800CDA88_main[];

void func_8005F784_main(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    D_800CDA88_main[D_800D1F34_main].unk0[0] = arg0;
    D_800CDA88_main[D_800D1F34_main].unk0[1] = arg1;
    D_800CDA88_main[D_800D1F34_main].unk0[2] = arg2;
    D_800CDA88_main[D_800D1F34_main].unk0[3] = arg3;
    D_800CDA88_main[D_800D1F34_main].unk8 = arg4;
    D_800D1F34_main = (D_800D1F34_main + 1) & 0x1F;
}

void func_8005F7F4_main(u16 *buf) {
    UnkStruct_800CDA88 *queue;
    UnkStruct_800CDA88 *entry;
    s32 no;
    s16 i;

    if (D_800D6A26_main == D_800D1F34_main) {
        buf[0] = buf[1] = buf[2] = buf[3] = 0;
    } else {
        i = 0;
        no = D_800D6A26_main;
        queue = D_800CDA88_main;
        entry = &queue[no];
        for (; i < 4; i++) {
            buf[i] = entry->unk0[i];
            if ((s16)buf[i] == -1) {
                buf[i] = D_800D0590_main[i];
            }
        }
        D_800CDA88_main[D_800D6A26_main].unk8--;
        if (D_800CDA88_main[D_800D6A26_main].unk8 == 0) {
            D_800D6A26_main = (D_800D6A26_main + 1) & 0x1F;
        }
    }
}

void func_8005F904_main(void) {
    D_800D1F34_main = 0;
    D_800D6A26_main = 0;
}

void func_8005F7F4_main(u16 *buf);

s16 func_8005F918_main(TextWindow *window) {
    u16 buf[4];
    s16 btns = 0;

    if (window->unk_38 & 2) {
        func_8005F7F4_main(buf);
    }
    if (window->unk21 & 1) {
        if (window->unk_38 & 2) {
            btns |= buf[0];
        } else {
            btns |= (D_800D0590_main[0] & 0x3FFF) | (D_800C9520_main[0] & 0xC000);
        }
    }
    if (window->unk21 & 2) {
        if (window->unk_38 & 2) {
            btns |= buf[1];
        } else {
            btns |= (D_800D0590_main[1] & 0x3FFF) | (D_800C9520_main[1] & 0xC000);
        }
    }
    if (window->unk21 & 4) {
        if (window->unk_38 & 2) {
            btns |= buf[2];
        } else {
            btns |= (D_800D0590_main[2] & 0x3FFF) | (D_800C9520_main[2] & 0xC000);
        }
    }
    if (window->unk21 & 8) {
        if (window->unk_38 & 2) {
            btns |= buf[3];
        } else {
            btns |= (D_800D0590_main[3] & 0x3FFF) | (D_800C9520_main[3] & 0xC000);
        }
    }
    return btns;
}

u8 func_8005FA90_main(u8 *arg0) {
    s16 i, j;

    for (i = 0; i < 10; i += 2) {
        if (D_800A232C_main[i] == arg0[0] && D_800A232C_main[i + 1] == arg0[1]) {
            return i / 2;
        }
    }
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 32; j += 2) {
            if (D_800A2344_main[i][j] == arg0[0] && D_800A2344_main[i][j + 1] == arg0[1]) {
                return i * 16 + j / 2;
            }
        }
    }
    return 16;
}

void func_8005FBA4_main(u8 *dst, s32 arg1) {
    u8 *src = (u8 *)arg1;

    while (*src != 0) {
        *dst = func_8005FA90_main(src);
        src += 2;
        dst++;
    }
    *dst = 0;
}

extern u16 D_800A2186_main[];

void func_8005FBF8_main(s16 id, u8 r, u8 g, u8 b) {
    TextWindow *win = &D_800CC69C_main[id];
    HuSprite *sprite;
    void *buf;
    s16 i;
    s16 cr;
    s16 cg;
    s16 cb;
    u16 c;

    win->unk2D = r;
    win->unk2E = g;
    win->unk2F = b;
    func_80055420_main(win->unk_6C, 0, r, g, b);
    sprite = HuSprGet(win->unk_6C, 1);
    for (i = 0; i < 7; i++) {
        c = D_800A2186_main[i];
        cr = ((c >> 8) & 0xF8) * 0.3f + r * 0.7f;
        if (cr >= 256) {
            cr = 255;
        }
        cg = ((c >> 3) & 0xF8) * 0.3f + g * 0.7f;
        if (cg >= 256) {
            cg = 255;
        }
        cb = ((c << 2) & 0xF8) * 0.3f + b * 0.7f;
        if (cb >= 256) {
            cb = 255;
        }
        win->unk_00[i + 9] = ((cr << 8) & ~0x7FF) | ((cg << 3) & 0x7C0) | ((cb >> 2) & 0x3E) | 1;
    }
    buf = HuMemAlloc(0x20);
    bcopy(win->unk_00, buf, 0x20);
    func_80019C00_main(sprite->unk_84->unk0C);
    sprite->unk_84->unk0C = buf;
}

void func_8005FE54_main(s16 arg0, s16 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];

    window->unk21 = (window->unk21 & 0xF0) | arg1;
}

void func_8005FE90_main(s16 id) {
    TextWindow *window = &D_800CC69C_main[id];
    s16 i;

    HuSprAttrSet(window->unk_6C, 0, 0x8000);
    HuSprAttrSet(window->unk_6C, 1, 0x8000);
    for (i = 4; i < 0x16; i++) {
        if (window->unk_6E[i] != -1) {
            HuSprAttrSet(window->unk_6C, i, 0x8000);
        }
    }
    if (window->unk6A != -1) {
        HuSprAttrSet(window->unk_6C, 2, 0x8000);
    }
    if (window->unk20 & 2) {
        HuSprAttrSet(window->unk_6C, 3, 0x8000);
    }
    func_8005B63C_main(id, 0x4008, 8);
}

void func_8005FFA8_main(s16 id) {
    TextWindow *window = &D_800CC69C_main[id];
    s16 i;

    HuSprAttrReset(window->unk_6C, 0, 0x8000);
    HuSprAttrReset(window->unk_6C, 1, 0x8000);
    for (i = 4; i < 0x16; i++) {
        if (window->unk_6E[i] != -1) {
            HuSprAttrReset(window->unk_6C, i, 0x8000);
        }
    }
    if (window->unk6A != -1) {
        HuSprAttrReset(window->unk_6C, 2, 0x8000);
    }
    if (window->unk20 & 2) {
        HuSprAttrReset(window->unk_6C, 3, 0x8000);
    }
    func_8005B63C_main(id, 0x4008, 0x4000);
}

void func_800600C0_main(s16 winId, s32 arg1) {
    TextWindow *window;

    window = &D_800CC69C_main[winId];
    if (arg1 != 0) {
        window->unk_38 |= 0x10;
    } else {
        window->unk_38 &= ~0x10;
    }
}

// Sets an option disabled.
void func_8006010C_main(s32 winId, s16 choice) {
    TextWindow *window = &D_800CC69C_main[winId];

    window->unkF4[choice].unk00 = 2;
}

void func_80060144_main(s16 obj) {
#ifdef DEBUG

#endif
}

s16 func_8006014C_main(s32 winId) {
    return D_800CC69C_main[winId].unk_31;
}

void func_80060174_main(u8 *src, u8 *dst) {
    while (*src != 0) {
        if (*src == '\n') {
            src++;
        } else {
            *dst++ = *src++;
        }
    }
    *dst = *src;
}

void func_800601BC_main(s16 arg0, u32 arg1, s8 arg2) {
    TextWindow *window = &D_800CC69C_main[arg0];

    func_8005B6BC_main(arg0, arg1, arg2);
    func_80060174_main(window->unk_B8[arg2], window->unk_B8[arg2]);
}

// Called to indicate that `str` should be the replacement at a
// "replacement index" location in the main string.
void func_8006022C_main(u32 str, s16 index) {
    D_800BDA6A_main = 1;
    D_800BDA6E_main = 0;
    D_800BDA6C_main = 0;
    func_800605A4_main(str);
    D_800CD2A4_main = 0;
    D_800D5206_main[index] = D_800BDA6D_main;
}

void func_80060290_main(u8 *arg0, s16 arg1) {
    u8 *str;
    u8 allocated;

    D_800BDA6A_main = 1;
    D_800BDA6E_main = 0;
    D_800BDA6C_main = 0;
    if ((u32)arg0 > 0x80000000) {
        allocated = FALSE;
        str = arg0;
    } else {
        allocated = TRUE;
        str = func_800364DC_main((s32)arg0);
    }
    func_80060174_main(str, str);
    func_800605A4_main((u32)str);
    D_800CD2A4_main = 0;
    if (allocated) {
        func_800365E8_main(str);
    }
    D_800D5206_main[arg1] = D_800BDA6D_main;
}

void func_8006034C_main(s16 arg0, s16 arg1, s8 arg2) {
    D_800CC69C_main[arg0].unk_B2[arg1] = arg2;
}

void func_80060388_main(s8 arg0) {
    D_800D5540_main = arg0;
}

void func_80060394_main(s16 count, s16 *out, ...) {
    va_list ap;
    s16 i;

    D_800BDA6A_main = 0;
    va_start(ap, out);
    D_800BDA6E_main = 0;
    D_800BDA6C_main = 0;
    for (i = 0; i < count; i++) {
        func_800605A4_main(va_arg(ap, u32));
    }
    for (i = 0; i < 5; i++) {
        D_800D5206_main[i] = 0;
    }
    D_800D5540_main = 0xC;
    out[0] = D_800BDA6C_main + 10;
    out[1] = D_800BDA6E_main + 6;
    va_end(ap);
}

void func_800604A8_main(s16 *arg0, s16 arg1, s16 arg2) {
    u32 i;

    if (arg2 < arg1) {
        arg0[1] = 0x64;
        arg0[0] = 0x64;
        return;
    }

    D_800BDA6A_main = 0;
    D_800BDA6E_main = 0;
    D_800BDA6C_main = 0;

    for (i = arg1; arg2 >= i; i++) {
        func_800605A4_main(i);
    }

    for (i = 0; i < ARRAY_COUNT(D_800D5206_main); i++) {
        D_800D5206_main[i] = 0;
    }

    D_800D5540_main = 0xC;
    arg0[0] = D_800BDA6C_main + 10;
    arg0[1] = D_800BDA6E_main + 6;
}

const u32 D_800A7CB0_main[] = {
    0x837E8380, 0x83818382, 0x83848386, 0x83888389, 0x838A838B, 0x838C838D, 0x838F8393, 0x816381A5, 0,
};

const u32 D_800A7CD4_main[] = {
    0x835E8360, 0x83638365, 0x83678369, 0x836A836B, 0x836C836D, 0x836E8371, 0x83748377, 0x837A837D, 0,
};

const u32 D_800A7CF8_main[] = {
    0x81A68341, 0x83438345, 0x83478349, 0x834A834C, 0x834E8350, 0x83528354, 0x83568358, 0x835A835C, 0,
};

const u32 D_800A7D1C_main[] = {
    0x81758176, 0x81498148, 0x81F281F3, 0x83928340, 0x83428344, 0x83468348, 0x83838385, 0x83878362, 0,
};

const u32 D_800A7D40_main[] = {
    0x82DD82DE, 0x82DF82E0, 0x82E282E4, 0x82E682E7, 0x82E882E9, 0x82EA82EB, 0x82ED82F1, 0x81A681A6, 0,
};

const u32 D_800A7D64_main[] = {
    0x82BD82BF, 0x82C282C4, 0x82C682C8, 0x82C982CA, 0x82CB82CC, 0x82CD82D0, 0x82D382D6, 0x82D982DC, 0,
};

const u32 D_800A7D88_main[] = {
    0x81A682A0, 0x82A282A4, 0x82A682A8, 0x82A982AB, 0x82AD82AF, 0x82B182B3, 0x82B582B7, 0x82B982BB, 0,
};

const u32 D_800A7DAC_main[] = {
    0x814A814B, 0x81418142, 0x815B8144, 0x82F0829F, 0x82A182A3, 0x82A582A7, 0x82E182E3, 0x82E582C1, 0,
};

const u32 D_800A7DD0_main[] = {
    0x82908291, 0x82928293, 0x82948295, 0x82968297, 0x82988299, 0x829A8146, 0x81938145, 0x81A681A6, 0,
};

const u32 D_800A7DF4_main[] = {
    0x81A68281, 0x82828283, 0x82848285, 0x82868287, 0x82888289, 0x828A828B, 0x828C828D, 0x828E828F, 0,
};

const u32 D_800A7E18_main[] = {
    0x826F8270, 0x82718272, 0x82738274, 0x82758276, 0x82778278, 0x82798168, 0x81668169, 0x816A815E, 0,
};

const u32 D_800A7E3C_main[] = {
    0x81A68260, 0x82618262, 0x82638264, 0x82658266, 0x82678268, 0x8269826A, 0x826B826C, 0x826D826E, 0,
};

const u32 D_800A7E60_main[] = {
    0x824F8250, 0x82518252, 0x82538254, 0x82558256, 0x82578258, 0x819B8199, 0x817B817C, 0x817E81A8, 0,
};

const u32 D_800A7E84_main[] = {
    0x81A683BF, 0x83C08785, 0x87898788, 0x878783A4, 0x81A7819C, 0x819A8E6E, 0x894581A6, 0x81A681A6, 0,
};

const u32 D_800A7EA8_main[] = {
    0x81408740, 0x87418742, 0x87438744, 0x816E94BC, 0x93C18AEE, 0x81A681A6, 0x81A681A6, 0x81A681A6, 0,
};

const u32 D_800A7ECC_main[] = {
    0x8F498D95, 0x90C290D4, 0x8E8797CE, 0x908589A9, 0x949281A6, 0x8D7395C5, 0x81838184, 0x8AD4816D, 0,
};

extern u8 D_800D51F5_main[];

void func_800605A4_main(u32 mess) {
    void *buf = NULL;
    u8 alloc;
    u8 *str;
    s16 height;
    s16 width;
    s16 cw;
    s16 lh;
    u8 tab;

    if (mess > 0x80000000) {
        alloc = FALSE;
    } else {
        alloc = TRUE;
        buf = func_800364DC_main(mess);
        mess = (u32)buf;
    }
    str = (u8 *)mess;
    height = 14;
    width = 0;
    if (*str != 0) {
        tab = D_800D5540_main;
        do {
            lh = 0;
            if (gLanguageIndex == 1) {
                cw = ((u8)(*str + 0x80) < 2) ? 0 : 10;
            } else {
                cw = D_800A2194_main[*str];
            }
            if (*str != 0 && *str < 9) {
                cw = 0;
            }
            switch (*str) {
                case 16:
                case 26:
                case 32:
                    if (gLanguageIndex == 1 || *str == 26) {
                        cw = 10;
                    } else {
                        cw = 4;
                    }
                    break;
                case 10:
                    if (D_800CD2A4_main != 0) {
                        cw = 0;
                        break;
                    }
                    if ((s16)D_800BDA6C_main < width) {
                        D_800BDA6C_main = width;
                    }
                    cw = 0;
                    width = 0;
                    if (str[1] != 0) {
                        lh = 14;
                    }
                    break;
                case 23:
                    lh = 5;
                case 12:
                case 13:
                case 15:
                case 22:
                case 25:
                    cw = 0;
                    break;
                case 11:
                    if (D_800BDA6A_main != 0) {
                        width += cw;
                        goto next;
                    }
                    if ((s16)D_800BDA6C_main < width) {
                        D_800BDA6C_main = width;
                    }
                    if ((s16)D_800BDA6E_main < height) {
                        D_800BDA6E_main = height;
                    }
                    height = 14;
                    lh = 0;
                    cw = 0;
                    width = 0;
                    break;
                case 14:
                    cw = (width + tab) / tab * tab - width;
                    break;
                case 24:
                    str++;
                    break;
                case 17:
                case 18:
                case 19:
                case 20:
                case 21:
                    cw = D_800D51F5_main[*str];
                    break;
            }
            width += cw;
        next:
            str++;
            height += lh;
        } while (*str != 0);
    }
    if ((s16)D_800BDA6C_main < width) {
        D_800BDA6C_main = width;
    }
    if ((s16)D_800BDA6E_main < height) {
        D_800BDA6E_main = height;
    }
    if (alloc) {
        func_800365E8_main(buf);
    }
}

void func_80060848_main() {
    D_800CD2A4_main = 1;
}

void func_80060858_main(s32 arg0, s16 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];

    window->unkA6 = arg1;
}

typedef struct UnkWinStyle {
    /* 0x00 */ u32 img0;
    /* 0x04 */ u32 img1;
    /* 0x08 */ s16 w;
    /* 0x0A */ s16 h;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 unk19;
} UnkWinStyle; // size: 0x1C

extern UnkWinStyle D_800A2384_main[];

s32 func_80060880_main(s32 x, s32 y, s32 type) {
    UnkWinStyle *style;
    TextWindow *win;
    HuSprite *sprite;
    s32 id;
    s32 spr;

    style = &D_800A2384_main[type];
    id = func_8005A968_main(x, y, style->w, style->h, 0, 12);
    func_8005BDFC_main(id, 0);
    func_8005C060_main(id, 2, 0xFF, 0, 0);
    func_8005C060_main(id, 4, 0x46, 0xE0, 0x46);
    func_8005C060_main(id, 5, 0, 0xB0, 0xC0);
    func_8005C060_main(id, 6, 0xFF, 0xAD, 0);
    win = &D_800CC69C_main[id];
    win->unk54 = win->unk4C = style->unk0C;
    win->unk56 = win->unk4E = style->unk0E;
    win->unk50 = style->unk10;
    win->unk52 = style->unk12;
    func_8005BCA4_main(id, style->unk14, style->unk16);
    win->unk58 = win->unk54 + style->unk10 - win->unk27;
    win->unk5A = win->unk56 + style->unk12 - win->unk28;
    win->unk_33 = 7;
    func_8005C060_main(id, 7, 0x40, 0x40, 0x40);
    if (type == 5) {
        win->unk_29 = 0;
    }
    spr = func_8005B7B8_main(id, style->img0, 0, 0, 0);
    win->unk274 = spr;
    HuSprPriSet(win->unk_6C, spr, 15000);
    func_80054904_main(win->unk_6C, spr, 0, 0);
    HuSprScaleSet(win->unk_6C, spr, 0.0f, 0.0f);
    HuSprAttrSet(win->unk_6C, spr, style->unk19);
    sprite = HuSprGet(win->unk_6C, spr);
    sprite->unk_84->unk00->unk08 = style->unk14;
    sprite->unk_84->unk00->unk0A = style->unk16;
    if (style->img1 != 0) {
        spr = func_8005B7B8_main(id, style->img1, 0, 0, 0);
        win->unk276 = spr;
        func_80055458_main(win->unk_6C, spr, 0xFF);
        HuSprPriSet(win->unk_6C, spr, 15001);
        func_80054904_main(win->unk_6C, spr, 0, 0);
        HuSprScaleSet(win->unk_6C, spr, 0.0f, 0.0f);
        func_80055420_main(win->unk_6C, spr, 0x1B, 0x1B, 0xFF);
        HuSprAttrSet(win->unk_6C, spr, style->unk19 | 0x1000);
        sprite = HuSprGet(win->unk_6C, spr);
        sprite->unk_84->unk00->unk08 = style->unk14;
        sprite->unk_84->unk00->unk0A = style->unk16;
    } else {
        win->unk276 = 0;
    }
    win->unk_38 |= 0x2000;
    func_8005BEE0_main(id, 0);
    func_8005C154_main(id, 0xC0, 0xC0, 0xC0);
    func_8005C02C_main(id, style->unk18);
    func_8005FBF8_main(id, 0xFF, 0xFF, 0xFF);
    func_8005BB18_main(id, 0.0f, 0.0f);
    return id;
}

f32 sindf(f32 angle);

void func_80060C14_main(s32 arg0, s32 playSe) {
    TextWindow *window = &D_800CC69C_main[arg0];
    s16 i;
    f32 scale;

    if (!(window->unk_38 & 0x4000)) {
        func_800600C0_main(arg0, 1);
        if (playSe) {
            if (window->unk_38 & 0x20) {
                HuAudFXPlay(0);
            } else {
                HuAudFXPlay(0x11D);
            }
        }
        for (i = 0; i < 10; i++) {
            scale = sindf(i * 10.0f) * ((f32)(window->unk40 + 4) / window->unk40);
            HuSprScaleSet(window->unk_6C, window->unk274, scale, scale);
            func_8005BB18_main(arg0, scale, scale);
            if (window->unk276 != 0) {
                HuSprScaleSet(window->unk_6C, window->unk276, scale, scale);
            }
            HuPrcVSleep();
        }
        HuSprScaleSet(window->unk_6C, window->unk274, 1.0f, 1.0f);
        if (window->unk276 != 0) {
            HuSprScaleSet(window->unk_6C, window->unk276, 1.0f, 1.0f);
        }
        func_8005BB18_main(arg0, 1.0f, 1.0f);
        func_800600C0_main(arg0, 0);
        func_8005B63C_main(arg0, 0x4000, 0x4000);
        HuPrcVSleep();
    }
}

void func_80060DEC_main(s32 arg0) {
    TextWindow *window = &D_800CC69C_main[arg0];

    func_800600C0_main(arg0, 1);
    HuSprScaleSet(window->unk_6C, window->unk274, 1.0f, 1.0f);
    if (window->unk276 != 0) {
        HuSprScaleSet(window->unk_6C, window->unk276, 1.0f, 1.0f);
    }
    func_8005BB18_main(arg0, 1.0f, 1.0f);
    func_800600C0_main(arg0, 0);
    func_8005B63C_main(arg0, 0x4000, 0x4000);
}

void func_80060EA8_main(s32 arg0, s32 playSe) {
    TextWindow *window = &D_800CC69C_main[arg0];
    f32 scale = 1.0f;

    if (window->unk_38 & 0x4000) {
        func_800600C0_main(arg0, 1);
        if (playSe) {
            if (window->unk_38 & 0x20) {
                HuAudFXPlay(0);
            } else {
                HuAudFXPlay(0x137);
            }
        }
        while (scale > 0.0f) {
            HuSprScaleSet(window->unk_6C, window->unk274, scale, scale);
            if (window->unk276 != 0) {
                HuSprScaleSet(window->unk_6C, window->unk276, scale, scale);
            }
            func_8005BB18_main(arg0, scale, scale);
            scale -= 0.1f;
            HuPrcVSleep();
        }
        HuSprScaleSet(window->unk_6C, window->unk274, scale, scale);
        if (window->unk276 != 0) {
            HuSprScaleSet(window->unk_6C, window->unk276, scale, scale);
        }
        func_8005BB18_main(arg0, scale, scale);
        func_800600C0_main(arg0, 0);
        func_8005B63C_main(arg0, 0x4000, 0);
    }
}

void func_8006105C_main(s32 arg0, u8 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];

    HuSprAttrSet(window->unk_6C, window->unk274, 0x1000);
    func_80055458_main(window->unk_6C, window->unk274, arg1);
    if (window->unk276 != 0) {
        func_80055458_main(window->unk_6C, window->unk276, arg1);
    }
}

void func_800610E0_main(s16 arg0) {
    func_8005F364_main(arg0);
}

void func_80061100_main(s16 arg0, s32 arg1) {
    TextWindow *window = &D_800CC69C_main[arg0];

    func_8005BE30_main(arg0, (s16)arg1);
    HuSprPriSet(window->unk_6C, window->unk274, arg1 + 1);
    if (window->unk276 != 0) {
        HuSprPriSet(window->unk_6C, window->unk276, arg1 + 2);
    }
}

// Obtains a window handle
s32 func_80061188_main(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5) {
    TextWindow *temp_s2;
    s32 temp_v0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s0 = arg3 + 2;

    if ((arg0 != -1) & (arg4 < 0x30)) {
        arg4 = 0x30;
    }

    temp_v0 = func_8005A968_main(arg1, arg2, temp_s0, arg4, 0, arg5);
    func_8005BDFC_main(temp_v0, 0);
    temp_s2 = &D_800CC69C_main[temp_v0];
    func_8005BCA4_main(temp_v0, temp_s0 / 2, arg4 / 2);
    func_8005BA90_main(temp_v0, (temp_s2->unk3C + temp_s0 / 2), (temp_s2->unk3E + arg4 / 2));
    temp_s2->unk276 = arg0;

    if (arg0 != -1) {
        temp_s2->unk274 = func_8005B7B8_main(temp_v0, D_800A25D0_main[arg0], (0x18 - temp_s2->unk48), (0x18 - temp_s2->unk4A), 0);
    }

    temp_s2->unk54 = 6;
    temp_s2->unk4C = 6;
    func_8005BEE0_main(temp_v0, 0xD0);
    func_8005C060_main(temp_v0, 1, 0x40, 0xF0, 0xFF);
    func_8005FBF8_main(temp_v0, 0x40, 0x20, 0xB0);
    func_8005D294_main(temp_v0);
    func_8005FE90_main(temp_v0);
    func_8005F904_main();
    return temp_v0;
}

void func_80061388_main(s16 winId) {
    TextWindow *window = &D_800CC69C_main[winId];
    s16 i;

    func_800600C0_main(winId, 1);
    if (window->unk276 != -1) {
        HuSprScaleSet(window->unk_6C, window->unk274, 0.0f, 0.0f);
    }
    func_8005FFA8_main(winId);
    for (i = 1; i < 6; i++) {
        func_8005BBC0_main(winId, 1.0f - cosdf(i * 18.0f), 2.0f / window->unk42);
        HuPrcVSleep();
    }
    for (i = 1; i < 4; i++) {
        func_8005BBC0_main(winId, 1.0f, sindf(i * 30.0f) * 1.05f);
        HuPrcVSleep();
    }
    func_8005BBC0_main(winId, 1.0f, 1.0f);
    if (window->unk276 != -1) {
        func_80054904_main(window->unk_6C, window->unk274, 0x18 - window->unk48, 0x18 - window->unk4A);
        HuSprScaleSet(window->unk_6C, window->unk274, 1.0f, 1.0f);
        func_800615B8_main(winId, 1);
    }
    func_800600C0_main(winId, 0);
}

extern u8 D_800D2008_main;

void func_800615B8_main(s16 winId, s32 open) {
    u8 *bufs[3];
    HuSprite *sprite;
    TextWindow *win;
    u8 *src;
    u8 *pal;
    u8 *dst;
    u8 clear;
    s16 i;
    s16 x;
    s16 y;
    s16 dx;
    s16 dy;
    s16 steps;
    f32 r;

    win = &D_800CC69C_main[winId];
    i = 0;
    sprite = HuSprGet(win->unk_6C, win->unk274);
    src = sprite->unk_84->unk00->unk00;
    for (i = 0; i < 3; i++) {
        bufs[i] = HuMemAllocTag(0x640, 0x7918);
        memset(bufs[i], 0, 0x640);
    }
    pal = sprite->unk_84->unk0C;
    pal++;
    for (clear = 0; clear < sprite->unk_84->unk1A; clear++, pal += 2) {
        if (!(*pal & 1)) {
            break;
        }
    }
    if (open) {
        steps = 6;
    } else {
        steps = 3;
    }
    for (i = 1; i <= steps; i++) {
        pal = src;
        dst = bufs[D_800D2008_main];
        r = HuSqrtf(1800.0f) * (1.0f - cosdf(90.0f / steps * i));
        for (y = 0; y < 40; y++) {
            for (x = 0; x < 40; x++) {
                if (open) {
                    dx = x - 10;
                    dy = y - 10;
                    if (dx * dx + dy * dy < r * r) {
                        *dst = (pal + y * 40)[x];
                    } else {
                        *dst = clear;
                    }
                } else {
                    dx = x - 30;
                    dy = y - 30;
                    if (dx * dx + dy * dy < r * r) {
                        *dst = clear;
                    } else {
                        *dst = (pal + y * 40)[x];
                    }
                }
                dst++;
            }
        }
        sprite->unk_84->unk00->unk00 = bufs[D_800D2008_main];
        HuPrcVSleep();
    }
    for (i = 0; i < 3; i++) {
        func_80019C00_main(bufs[i]);
    }
    sprite->unk_84->unk00->unk00 = src;
}

void func_80061934_main(s16 winId, s16 arg1) {
    s16 temp_v0;
    TextWindow *temp_s0;

    temp_s0 = &D_800CC69C_main[winId];
    func_800600C0_main(winId, 1);
    func_800615B8_main(winId, 0);
    func_8005B8F8_main(winId, temp_s0->unk274);
    temp_v0 = func_8005B7B8_main(winId, D_800A25D0_main[arg1], 0x18 - temp_s0->unk48, 0x18 - temp_s0->unk4A, 0);
    temp_s0->unk274 = temp_v0;
    func_80054904_main(temp_s0->unk_6C, temp_v0, 0x18 - temp_s0->unk48, 0x18 - temp_s0->unk4A);
    HuSprScaleSet(temp_s0->unk_6C, temp_s0->unk274, 1.0f, 1.0f);
    func_800615B8_main(winId, 1);
    func_800600C0_main(winId, 0);
}

void func_80061A5C_main(s16 arg0, s16 arg1) {
    s16 i;

    if (arg1 == 0) {
        func_8005D294_main(arg0);

        for (i = 0; i < 5; i++) {
            func_8005BB18_main(arg0, 1.0f, 1.0f - sindf(i * 18.0f));
            HuPrcVSleep();
        }

        func_8005FE90_main(arg0);
        HuPrcVSleep();
        return;
    }
    func_8005FE90_main(arg0);
}

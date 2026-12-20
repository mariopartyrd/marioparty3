#include "common.h"

typedef struct GameGuysMagicBoxesObj {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
} GameGuysMagicBoxesObj;
typedef struct GameGuysMagicBoxesSprite2 {
    /* 0x00 */ s16 sprite;
    /* 0x02 */ s16 unk_02;
} GameGuysMagicBoxesSprite2;
extern s16 D_8010C260_game_guys_magic_boxes;
extern s16 D_8010C262_game_guys_magic_boxes;
extern GameGuysMagicBoxesObj D_8010CA20_game_guys_magic_boxes[3];
extern s16 D_8010CA68_game_guys_magic_boxes;
extern s16 D_8010CA6A_game_guys_magic_boxes;
extern s16 D_8010CA6C_game_guys_magic_boxes;
extern s16 D_8010CA70_game_guys_magic_boxes;
typedef struct GameGuysMagicBoxesHist {
    /* 0x00 */ s16 unk00[4];
    /* 0x08 */ s16 unk08[4];
    /* 0x10 */ s16 unk10[4];
    /* 0x18 */ s16 unk18[4];
} GameGuysMagicBoxesHist;
extern GameGuysMagicBoxesHist D_8010CA78_game_guys_magic_boxes[3];
void func_8010B8B4_game_guys_magic_boxes(void);
void func_8010BC00_game_guys_magic_boxes(s16, s16, s16, s16);

void func_8010BD9C_game_guys_magic_boxes(s16, s16, s16, s16, s16);

typedef struct GameGuysMagicBoxesSprite {
    /* 0x00 */ u8 *values[3];
    /* 0x0C */ s16 sprite;
    /* 0x0E */ s16 unk_0E;
} GameGuysMagicBoxesSprite;
typedef struct GameGuysMagicBoxesWindow {
    /* 0x00 */ char unk_00[0x84];
    /* 0x84 */ u8 ***unk_84;
} GameGuysMagicBoxesWindow;
typedef struct GameGuysMagicBoxesCanvas {
    /* 0x00 */ GameGuysMagicBoxesWindow *win;
    /* 0x04 */ u8 *values[3];
    /* 0x10 */ s16 sprite;
    /* 0x12 */ s16 unk_12;
} GameGuysMagicBoxesCanvas; // sizeof 0x14
extern GameGuysMagicBoxesCanvas D_8010CAF8_game_guys_magic_boxes;
extern GameGuysMagicBoxesCanvas D_8010CAE0_game_guys_magic_boxes;
extern s16 D_8010CB0C_game_guys_magic_boxes;
void func_8010BB70_game_guys_magic_boxes(void);

typedef struct GameGuysSpeeds {
    /* 0x00 */ s16 v[3][2];
} GameGuysSpeeds;
extern GameGuysSpeeds D_8010C5C0_game_guys_magic_boxes;
extern s16 D_8010CA6E_game_guys_magic_boxes;
void func_8010BA0C_game_guys_magic_boxes(void);
void func_8010A8C0_game_guys_magic_boxes(s16 arg0, s16 arg1) {
    GameGuysSpeeds speeds = D_8010C5C0_game_guys_magic_boxes;
    s16 i;
    s32 sel;

    D_8010CA68_game_guys_magic_boxes = 160;
    D_8010CA6A_game_guys_magic_boxes = 120;
    D_8010CA6C_game_guys_magic_boxes = 95;
    D_8010CA6E_game_guys_magic_boxes = arg0;
    D_8010CA70_game_guys_magic_boxes = arg1;
    i = 0;
    sel = (u8)(rand8() % 3);
    for (; i < 3; i++) {
        D_8010CA20_game_guys_magic_boxes[i].unk00 = 0;
        D_8010CA20_game_guys_magic_boxes[i].unk0A = speeds.v[sel][0];
        D_8010CA20_game_guys_magic_boxes[i].unk0C = speeds.v[sel][1];
        D_8010CA20_game_guys_magic_boxes[i].unk14 = 1.5f;
        if (sel == 0) {
            D_8010CA20_game_guys_magic_boxes[i].unk14 = 1.75f;
        }
        D_8010CA20_game_guys_magic_boxes[i].unk10 = i * 120;
        D_8010CA20_game_guys_magic_boxes[i].unk04 = D_8010CA68_game_guys_magic_boxes + cosdf(D_8010CA20_game_guys_magic_boxes[i].unk0A * D_8010CA20_game_guys_magic_boxes[i].unk10) * D_8010CA6C_game_guys_magic_boxes;
        D_8010CA20_game_guys_magic_boxes[i].unk06 = D_8010CA6A_game_guys_magic_boxes + sindf(D_8010CA20_game_guys_magic_boxes[i].unk0C * D_8010CA20_game_guys_magic_boxes[i].unk10) * D_8010CA6C_game_guys_magic_boxes;
        D_8010CA20_game_guys_magic_boxes[i].unk08 = 0;
    }
    D_8010CA20_game_guys_magic_boxes[0].unk02 = 1;
    D_8010CA20_game_guys_magic_boxes[1].unk02 = 2;
    D_8010CA20_game_guys_magic_boxes[2].unk02 = 4;
    D_8010CAF8_game_guys_magic_boxes.unk_12 = 0x80;
    D_8010CAE0_game_guys_magic_boxes.unk_12 = 0x100;
    func_8010BA0C_game_guys_magic_boxes();
    func_8010BB70_game_guys_magic_boxes();
    D_8010CB0C_game_guys_magic_boxes = 0;
}

void func_8010AB8C_game_guys_magic_boxes(void) {
    func_8010BB70_game_guys_magic_boxes();
    D_8010CB0C_game_guys_magic_boxes = 0;
    D_8010CAF8_game_guys_magic_boxes.unk_12 = 0;
    func_80055458_main(D_8010CAF8_game_guys_magic_boxes.sprite, 0, 0);
    HuSprAttrReset(D_8010CAF8_game_guys_magic_boxes.sprite, 0, 0xFFFF);
    HuSprAttrSet(D_8010CAF8_game_guys_magic_boxes.sprite, 0, 0x1000);
    *D_8010CAF8_game_guys_magic_boxes.win->unk_84[0] = D_8010CAF8_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes];
}

void func_8010BD5C_game_guys_magic_boxes(s16, s16, s16, s16);
s32 func_8010AC18_game_guys_magic_boxes(void) {
    s16 i;
    s16 idx;

    if (WipeStatGet() == 1) {
        return 0;
    }
    if (D_8010C260_game_guys_magic_boxes >= 5) {
        if (D_8010C260_game_guys_magic_boxes < 15) {
            for (i = 0; i < 3; i++) {
                D_8010CA20_game_guys_magic_boxes[i].unk00 = 1;
                D_8010CA20_game_guys_magic_boxes[i].unk08 = sindf((D_8010C260_game_guys_magic_boxes - 5) * 9.0f) * 45.0f;
            }
        } else if (D_8010C260_game_guys_magic_boxes < 20) {
            for (i = 0; i < 3; i++) {
                D_8010CA20_game_guys_magic_boxes[i].unk08 = 45;
            }
        } else if (D_8010C260_game_guys_magic_boxes < 47) {
            for (i = 0; i < 3; i++) {
                D_8010CA20_game_guys_magic_boxes[i].unk10 += D_8010CA20_game_guys_magic_boxes[i].unk14;
                if (D_8010CA20_game_guys_magic_boxes[i].unk10 >= 360.0f) {
                    D_8010CA20_game_guys_magic_boxes[i].unk10 -= 360.0f;
                }
                if (D_8010CA20_game_guys_magic_boxes[i].unk10 < 0.0f) {
                    D_8010CA20_game_guys_magic_boxes[i].unk10 += 360.0f;
                }
                D_8010CA20_game_guys_magic_boxes[i].unk04 = D_8010CA68_game_guys_magic_boxes + cosdf(D_8010CA20_game_guys_magic_boxes[i].unk0A * D_8010CA20_game_guys_magic_boxes[i].unk10) * D_8010CA6C_game_guys_magic_boxes;
                D_8010CA20_game_guys_magic_boxes[i].unk06 = D_8010CA6A_game_guys_magic_boxes + sindf(D_8010CA20_game_guys_magic_boxes[i].unk0C * D_8010CA20_game_guys_magic_boxes[i].unk10) * D_8010CA6C_game_guys_magic_boxes;
            }
        } else if (D_8010C260_game_guys_magic_boxes < 80) {
            if (D_8010CA6C_game_guys_magic_boxes > 0) {
                D_8010CA6C_game_guys_magic_boxes -= 3;
                if (D_8010CA6C_game_guys_magic_boxes <= 0) {
                    D_8010CA6C_game_guys_magic_boxes = 0;
                }
            }
            D_8010CA6A_game_guys_magic_boxes = D_8010C262_game_guys_magic_boxes - sindf((D_8010C260_game_guys_magic_boxes - 47) * 2.7272727f) * (D_8010C262_game_guys_magic_boxes - D_8010CA70_game_guys_magic_boxes);
            if (D_8010C260_game_guys_magic_boxes == 79) {
                D_8010CA6A_game_guys_magic_boxes = D_8010CA70_game_guys_magic_boxes;
            }
            for (i = 0; i < 3; i++) {
                D_8010CA20_game_guys_magic_boxes[i].unk10 += D_8010CA20_game_guys_magic_boxes[i].unk14;
                if (D_8010CA20_game_guys_magic_boxes[i].unk10 >= 360.0f) {
                    D_8010CA20_game_guys_magic_boxes[i].unk10 -= 360.0f;
                }
                if (D_8010CA20_game_guys_magic_boxes[i].unk10 < 0.0f) {
                    D_8010CA20_game_guys_magic_boxes[i].unk10 += 360.0f;
                }
                D_8010CA20_game_guys_magic_boxes[i].unk04 = D_8010CA68_game_guys_magic_boxes + cosdf(D_8010CA20_game_guys_magic_boxes[i].unk0A * D_8010CA20_game_guys_magic_boxes[i].unk10) * D_8010CA6C_game_guys_magic_boxes;
                D_8010CA20_game_guys_magic_boxes[i].unk06 = D_8010CA6A_game_guys_magic_boxes + sindf(D_8010CA20_game_guys_magic_boxes[i].unk0C * D_8010CA20_game_guys_magic_boxes[i].unk10) * D_8010CA6C_game_guys_magic_boxes;
            }
        } else if (D_8010C260_game_guys_magic_boxes < 90) {
            for (i = 1; i < 3; i++) {
                D_8010CA20_game_guys_magic_boxes[i].unk00 = 0;
            }
            D_8010CA20_game_guys_magic_boxes[0].unk02 = 7;
        } else if (D_8010C260_game_guys_magic_boxes >= 120) {
            func_8010B8B4_game_guys_magic_boxes();
            return 1;
        } else {
            D_8010CA20_game_guys_magic_boxes[0].unk08 = sindf((D_8010C260_game_guys_magic_boxes - 90) * 3.0f) * 50.0f + 45.0f;
            D_8010CAF8_game_guys_magic_boxes.unk_12 = 128.0f - sindf((D_8010C260_game_guys_magic_boxes - 90) * 3.0f) * 128.0f;
            D_8010CAE0_game_guys_magic_boxes.unk_12 = 256.0f - sindf((D_8010C260_game_guys_magic_boxes - 90) * 3.0f) * 256.0f;
        }
    }
    if (D_8010C260_game_guys_magic_boxes == 15) {
        HuAudFXPlay(0x52B);
    }
    if (D_8010C260_game_guys_magic_boxes == 90) {
        func_8004AB0C_main(30);
        HuAudSeqPlay(0x43);
    }
    if (D_8010C260_game_guys_magic_boxes == 115) {
        HuAudFXPlay(0x2A1);
    }
    if (D_8010CAF8_game_guys_magic_boxes.unk_12 <= 0) {
        D_8010CAF8_game_guys_magic_boxes.unk_12 = 0;
    }
    func_80055458_main(D_8010CAF8_game_guys_magic_boxes.sprite, 0, D_8010CAF8_game_guys_magic_boxes.unk_12);
    if (D_8010CAE0_game_guys_magic_boxes.unk_12 <= 0) {
        D_8010CAE0_game_guys_magic_boxes.unk_12 = 0;
    }
    func_80055458_main(D_8010CAE0_game_guys_magic_boxes.sprite, 0, D_8010CAE0_game_guys_magic_boxes.unk_12);
    if (D_8010C260_game_guys_magic_boxes < 90) {
        for (i = 0; i < 3; i++) {
            func_8010BC00_game_guys_magic_boxes(D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk00[i],
                                                D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk08[i],
                                                D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk10[i],
                                                D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk18[i]);
            D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk00[i] = D_8010CA20_game_guys_magic_boxes[i].unk00;
            D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk08[i] = D_8010CA20_game_guys_magic_boxes[i].unk04;
            D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk10[i] = D_8010CA20_game_guys_magic_boxes[i].unk06;
            D_8010CA78_game_guys_magic_boxes[D_8010CB0C_game_guys_magic_boxes].unk18[i] = D_8010CA20_game_guys_magic_boxes[i].unk08;
        }
    }
    if (D_8010C260_game_guys_magic_boxes < 20) {
        for (i = 0; i < 3; i++) {
            func_8010BD9C_game_guys_magic_boxes(D_8010CA20_game_guys_magic_boxes[i].unk00, D_8010CA20_game_guys_magic_boxes[i].unk04,
                                                D_8010CA20_game_guys_magic_boxes[i].unk06, D_8010CA20_game_guys_magic_boxes[i].unk08,
                                                D_8010CA20_game_guys_magic_boxes[i].unk02);
        }
    } else if (D_8010C260_game_guys_magic_boxes < 81) {
        for (i = 0; i < 3; i++) {
            func_8010BD5C_game_guys_magic_boxes(D_8010CA20_game_guys_magic_boxes[i].unk00, D_8010CA20_game_guys_magic_boxes[i].unk04,
                                                D_8010CA20_game_guys_magic_boxes[i].unk06, D_8010CA20_game_guys_magic_boxes[i].unk02);
        }
    } else {
        func_8010BD9C_game_guys_magic_boxes(D_8010CA20_game_guys_magic_boxes[0].unk00, D_8010CA20_game_guys_magic_boxes[0].unk04,
                                            D_8010CA20_game_guys_magic_boxes[0].unk06, D_8010CA20_game_guys_magic_boxes[0].unk08,
                                            D_8010CA20_game_guys_magic_boxes[0].unk02);
    }
    idx = D_8010CB0C_game_guys_magic_boxes;
    *D_8010CAF8_game_guys_magic_boxes.win->unk_84[0] = D_8010CAF8_game_guys_magic_boxes.values[idx];
    *D_8010CAE0_game_guys_magic_boxes.win->unk_84[0] = D_8010CAE0_game_guys_magic_boxes.values[idx];
    idx++;
    D_8010CB0C_game_guys_magic_boxes = idx % 3;
    D_8010C260_game_guys_magic_boxes++;
    return 0;
}

extern s16 D_8010C264_game_guys_magic_boxes;
void func_8010BF94_game_guys_magic_boxes(s16 x0, s16 y0, s16 x1, s16 y1);
s32 func_8010B700_game_guys_magic_boxes(s16 x) {
    s16 i;

    *D_8010CAF8_game_guys_magic_boxes.win->unk_84[0] = D_8010CAF8_game_guys_magic_boxes.values[0];
    if (D_8010C264_game_guys_magic_boxes++ < 10) {
        D_8010CAF8_game_guys_magic_boxes.unk_12 = 0;
    } else if (D_8010C264_game_guys_magic_boxes < 30) {
        D_8010CAF8_game_guys_magic_boxes.unk_12 = sindf((D_8010C264_game_guys_magic_boxes - 10) * 4.5f) * 128.0f;
        func_80055458_main(D_8010CAF8_game_guys_magic_boxes.sprite, 0, D_8010CAF8_game_guys_magic_boxes.unk_12);
    } else if (D_8010C264_game_guys_magic_boxes >= 40) {
        if (D_8010C264_game_guys_magic_boxes < 90) {
            for (i = 0; i < 5; i++) {
                func_8010BF94_game_guys_magic_boxes(x, -100, x + (-40 + D_8010C264_game_guys_magic_boxes) + i, 240);
                func_8010BF94_game_guys_magic_boxes(x, -100, x + (40 - D_8010C264_game_guys_magic_boxes) - i, 240);
            }
            D_8010C264_game_guys_magic_boxes += 4;
        } else {
            return 1;
        }
    }
    return 0;
}

void func_8010B8B4_game_guys_magic_boxes(void) {
    HuSprAttrSet(D_8010CAF8_game_guys_magic_boxes.sprite, 0, 0x8000);
    HuSprAttrSet(D_8010CAE0_game_guys_magic_boxes.sprite, 0, 0x8000);
    *D_8010CAF8_game_guys_magic_boxes.win->unk_84[0] = D_8010CAF8_game_guys_magic_boxes.values[0];
    *D_8010CAE0_game_guys_magic_boxes.win->unk_84[0] = D_8010CAE0_game_guys_magic_boxes.values[0];
}

s16 func_8010B938_game_guys_magic_boxes(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_s1;
    s16 temp_v0;

    temp_s1 = func_8000B838_main(arg0);
    temp_v0 = HuSprGrpCreate(1U, 0U);
    func_80055024_main(temp_v0, 0, temp_s1, 0U);
    HuSprAttrReset(temp_v0, 0, 0xFFFF);
    HuSprAttrSet(temp_v0, 0, arg1 | 0x1000);
    HuSprPriSet(temp_v0, 0, arg2 & 0xFFFF);
    func_80054904_main(temp_v0, 0, 0xA0, 0x78);
    func_80055458_main(temp_v0, 0, arg3 & 0xFFFF);
    return temp_v0;
}

void func_8010BA0C_game_guys_magic_boxes(void) {
    s16 *pal;

    D_8010CAF8_game_guys_magic_boxes.sprite = func_8010B938_game_guys_magic_boxes(0x650005, 0, 10, 0x80);
    D_8010CAF8_game_guys_magic_boxes.win = (GameGuysMagicBoxesWindow *)HuSprGet(D_8010CAF8_game_guys_magic_boxes.sprite, 0);
    D_8010CAF8_game_guys_magic_boxes.values[0] = *D_8010CAF8_game_guys_magic_boxes.win->unk_84[0];
    pal = (s16 *)D_8010CAF8_game_guys_magic_boxes.win->unk_84[3];
    D_8010CAF8_game_guys_magic_boxes.values[1] = HuMemAllocTag(0x9600, 0x7918);
    D_8010CAF8_game_guys_magic_boxes.values[2] = HuMemAllocTag(0x9600, 0x7918);
    pal[0] = 1;
    pal[1] = 0x3F;
    pal[2] = 0x7C1;
    pal[3] = 0x7FF;
    pal[4] = -0x7FF;
    pal[5] = -0x7C1;
    pal[6] = -0x3F;
    pal[7] = -2;
    D_8010CAE0_game_guys_magic_boxes.sprite = func_8010B938_game_guys_magic_boxes(0x650005, 0, 10, 0x100);
    D_8010CAE0_game_guys_magic_boxes.win = (GameGuysMagicBoxesWindow *)HuSprGet(D_8010CAE0_game_guys_magic_boxes.sprite, 0);
    D_8010CAE0_game_guys_magic_boxes.values[0] = *D_8010CAE0_game_guys_magic_boxes.win->unk_84[0];
    pal = (s16 *)D_8010CAE0_game_guys_magic_boxes.win->unk_84[3];
    D_8010CAE0_game_guys_magic_boxes.values[1] = HuMemAllocTag(0x9600, 0x7918);
    D_8010CAE0_game_guys_magic_boxes.values[2] = HuMemAllocTag(0x9600, 0x7918);
    pal[0] = 1;
    pal[1] = 0;
}

void func_8010BB70_game_guys_magic_boxes(void) {
    s32 i;
    s32 j;
    u8 *buf;

    for (i = 0; i < 3; i++) {
        buf = D_8010CAF8_game_guys_magic_boxes.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        buf = D_8010CAE0_game_guys_magic_boxes.values[i];
        for (j = 0; j < 0x9600; j++) {
            *buf++ = 0;
        }
    }
}

void func_8010BC00_game_guys_magic_boxes(s16 active, s16 cx, s16 cy, s16 r) {
    s32 y;
    s32 x;
    u8 *p;
    u8 *q;

    if ((active == 0) | (r < 1)) {
        return;
    }
    p = &D_8010CAF8_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes][(cx + r) / 2] + (-1 - r + cy) * 160 + 1;
    q = &D_8010CAE0_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes][(cx + r) / 2] + (-1 - r + cy) * 160 + 1;
    for (y = cy - r; y < cy + r; y++) {
        p += 159 - r;
        q += 159 - r;
        for (x = cx - r; x < cx + (1 + r); x += 2) {
            if (((u32)x < 320) & (y >= 0) && y < 240) {
                *p = 0;
                *q = 0;
            }
            p++;
            q++;
        }
    }
}

void func_8010BD5C_game_guys_magic_boxes(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_8010BD9C_game_guys_magic_boxes(arg0, arg1, arg2, 0x2D, (s32)arg3);
}

void func_8010BD9C_game_guys_magic_boxes(s16 active, s16 cx, s16 cy, s16 r, s16 color) {
    s32 r2;
    s32 y;
    s32 x;
    s32 x0;
    s32 half;
    s32 dy;
    s32 dx;
    u8 *p;
    u8 *q;

    r2 = r * r;
    if ((active == 0) | (r < 1)) {
        return;
    }
    for (y = cy - r; y < cy + r; y++) {
        p = &D_8010CAF8_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes][(cx - r) / 2] + y * 160;
        q = &D_8010CAE0_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes][(cx - r) / 2] + y * 160;
        dy = (y - cy) * (y - cy);
        for (x = cx - r; x < cx + r; x++) {
            dx = (x - cx) * (x - cx);
            if (((u32)x < 320) & (y >= 0) && y < 240 && dx + dy < r2) {
                if (x & 1) {
                    *p |= color;
                    *q |= 1;
                } else {
                    *p |= color << 4;
                    *q |= 0x10;
                }
            }
            if (x & 1) {
                p++;
                q++;
            }
        }
    }
}

void func_8010BF94_game_guys_magic_boxes(s16 x0, s16 y0, s16 x1, s16 y1) {
    s16 dx;
    s16 dy;
    s16 err;
    u8 *p;

    if (x0 > x1) {
        dx = x0 - x1;
    } else {
        dx = x1 - x0;
    }
    if (y0 > y1) {
        dy = y0 - y1;
    } else {
        dy = y1 - y0;
    }
    err = dy / 2;
    if (x0 <= x1) {
        for (; y0 <= y1; y0++) {
            err -= dx;
            if (err < 0) {
                err += dy;
                x0++;
            }
            if (((u16)x0 < 320) & (y0 >= 0) && y0 < 240) {
                p = &D_8010CAF8_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes][x0 / 2] + y0 * 160;
                if (x0 & 1) {
                    *p |= 7;
                } else {
                    *p |= 0x70;
                }
            }
        }
    } else {
        for (; y0 <= y1; y0++) {
            err -= dx;
            if (err < 0) {
                err += dy;
                x0--;
            }
            if (((u16)x0 < 320) & (y0 >= 0) && y0 < 240) {
                p = &D_8010CAF8_game_guys_magic_boxes.values[D_8010CB0C_game_guys_magic_boxes][x0 / 2] + y0 * 160;
                if (x0 & 1) {
                    *p |= 7;
                } else {
                    *p |= 0x70;
                }
            }
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5A0_game_guys_magic_boxes);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5A8_game_guys_magic_boxes);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5B0_game_guys_magic_boxes);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_44_game_guys_magic_boxes/30DC30", D_8010C5C0_game_guys_magic_boxes);

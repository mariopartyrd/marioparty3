#include "common.h"

extern s8 D_8010FB81_chancetime;
extern s32 D_8010FC14_chancetime;
extern s32 D_8010FC18_chancetime;
extern s32 D_8010FC10_chancetime;
extern s8 D_8010FEC8_chancetime;
extern s8 D_8010FEC9_chancetime;
extern s32 D_8010FEC4_chancetime;
extern void (*D_80110084_chancetime)();
extern s32 D_8010FC1C_chancetime;
extern s32 D_80110008_chancetime;

void func_8010DFA4_chancetime();

void func_8010D320_chancetime(omObjData *);
void func_8010E280_chancetime();
void func_8010F1F8_chancetime();

extern s8 D_80110000_chancetime;
void func_8010D6A4_chancetime(s8);
void func_8010E210_chancetime(void);

extern omObjData *D_801100C8_chancetime;
extern u16 D_8010FE94_chancetime[];

extern s8 D_8010FB80_chancetime;
extern void (*D_801100CC_chancetime)();
void func_8010C610_chancetime(void);

typedef struct ChFlag28 {
    /* 0x00 */ s8 flag;
    /* 0x04 */ f32 speed;
    /* 0x08 */ f32 pos;
    /* 0x0C */ f32 stopPos;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14[3];
    /* 0x1A */ s8 count;
    /* 0x1B */ s8 item[13];
} ChFlag28; // sizeof 0x28
extern s32 D_8010FBF0_chancetime;
extern s32 D_8010FBF4_chancetime[];
extern ChFlag28 D_8010FED0_chancetime[];
extern s32 D_8010FF48_chancetime[3];

typedef struct ChanceTimePos {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
} ChanceTimePos;
extern ChanceTimePos D_8010FB84_chancetime;
extern f32 D_8010FB88_chancetime;
extern f32 D_8010FB8C_chancetime;
extern u16 D_8010FE9A_chancetime;
s32 func_8010872C_chancetime(void);

s32 func_800EDC40_shared_board(void);
void func_80108A88_chancetime(void);
void func_80108B50_chancetime(void);
void func_8010BF48_chancetime(void);
void func_8010F42C_chancetime(void);
extern s32 D_80110004_chancetime;

extern const s32 D_8010FD5C_chancetime[];
s32 func_800EDC40_shared_board(void);
void func_80108A88_chancetime(void);
void func_80108B50_chancetime(void);
void func_8010E1E0_chancetime(void);
extern s32 D_80110004_chancetime;

void func_80108704_chancetime(void);
void func_8010C870_chancetime(void);
extern f32 D_8010FB94_chancetime[];
extern s32 D_8010FC00_chancetime;

void func_8010DB1C_chancetime(s8);

void func_800F5E30_shared_board(s32, s32);
void func_800F5F4C_shared_board(s32, s32);
void func_800F5F60_shared_board(void);
void func_800F5F7C_shared_board(void);
void func_800F7108_shared_board(void);
void func_80106F10_chancetime(void);
void func_8010705C_chancetime(void);
void func_801071A8_chancetime(void);
void func_8010DF70_chancetime(void);
void func_8010E4D0_chancetime(omObjData *);
void func_8010F984_chancetime(omObjData *);
extern s32 D_8010FAE4_chancetime;
extern const Vec D_8010FD38_chancetime[];
extern const s32 D_8010FE1C_chancetime[];
extern const s32 D_8010FDF8_chancetime[];
extern const s32 D_8010FDD4_chancetime[];
extern const s32 D_8010FDB0_chancetime[];
extern const s32 D_8010FD8C_chancetime[];

typedef struct ChanceReelSpeed {
    /* 0x00 */ f32 accel;
    /* 0x04 */ f32 max;
} ChanceReelSpeed;

extern s8 D_801100DF_chancetime;

typedef struct ChanceTimeSize {
    /* 0x00 */ s16 w;
    /* 0x02 */ s16 h;
} ChanceTimeSize;
extern char *D_8010FBD8_chancetime[];
extern s16 D_8010FE90_chancetime;
extern s16 D_8010FE92_chancetime;
extern HuSprite *D_8010FE9C_chancetime;
extern void *D_8010FEA0_chancetime;
extern void *D_8010FEA4_chancetime;
extern ChanceTimeSize D_8010FEA8_chancetime;
extern s16 D_8010FEB0_chancetime[][3];
extern s8 D_801100DC_chancetime;
void func_80032FC0_main(s16, s32, s32);
s16 func_8000B838_main(s32);
void func_8010C994_chancetime(Gfx **, s32, s32);
void func_8010C98C_chancetime(void);
void func_8010CF78_chancetime(s8);
void func_8010DAB0_chancetime(void);
void func_8010C5F4_chancetime(omObjData *);

typedef struct ChancePrize {
    /* 0x00 */ s16 coin;
    /* 0x02 */ s16 star;
} ChancePrize;
typedef struct ChanceTrade {
    /* 0x00 */ f32 coin[2];
    /* 0x08 */ f32 star[2];
    /* 0x10 */ s32 player[2];
} ChanceTrade;
typedef struct ChanceFly {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 timer;
} ChanceFly;
extern const ChancePrize D_8010FD68_chancetime[];
extern ChanceFly D_8010FF60_chancetime[];
extern s16 D_80110010_chancetime[];
extern s16 D_80110028_chancetime[];
extern s8 D_801100D0_chancetime[];
extern s8 D_801100DD_chancetime[];
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
void func_8000CD00_main(s16, f32, f32, f32);
void func_8000CFA4_main(s16, f32, f32, f32);
void func_800138EC_main(s16, s32, s32);

void func_8010BF80_chancetime(void) {
    omObjData *obj;
    void *data;
    HuSprite *sprite;
    s32 anim;
    s16 group;
    s8 i;

    D_801100C8_chancetime = obj = omAddObj(20, 16, 0, -1, NULL);

    obj->model[1] = func_8000B108_main(0x1C0009, 0x229);
    data = DataRead(0x1C0002);
    D_8010FEB0_chancetime[0][0] =
        HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8010FBD8_chancetime[0]);
    func_80032FC0_main(D_8010FEB0_chancetime[0][0], 1, 1);
    func_80032FF8_main(D_8010FEB0_chancetime[0][0], 0);
    HuMemMemoryFreePerm(data);
    for (i = 1; i < 3; i++) {
        D_8010FEB0_chancetime[0][i] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8010FEB0_chancetime[0][0],
                                                         0, D_8010FBD8_chancetime[i]);
        func_80032FC0_main(D_8010FEB0_chancetime[0][i], 1, 1);
        func_80032FF8_main(D_8010FEB0_chancetime[0][i], 0);
    }
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_8001C814_main(obj->model[1], 2, 0);
    func_8001C8A8_main(obj->model[1], 1);

    obj->model[2] = func_8000B108_main(0x1C0009, 0x229);
    for (i = 0; i < 3; i++) {
        D_8010FEB0_chancetime[1][i] = func_80032694_main(HmfModelData[obj->model[2]].hmf, D_8010FEB0_chancetime[0][0],
                                                         0, D_8010FBD8_chancetime[i]);
        func_80032FC0_main(D_8010FEB0_chancetime[1][i], 1, 1);
        func_80032FF8_main(D_8010FEB0_chancetime[1][i], 0);
    }
    func_8001C448_main(obj->model[2]);
    func_8001C514_main(obj->model[2]);
    func_8001C814_main(obj->model[2], 2, 0);
    func_8001C8A8_main(obj->model[2], 1);

    obj->model[3] = func_8000B108_main(0x1C0009, 0x229);
    data = DataRead(0x1C0003);
    D_8010FEB0_chancetime[2][0] =
        HmfAnimCreate(HmfModelData[obj->model[3]].hmf, data, 0, D_8010FBD8_chancetime[0]);
    func_80032FC0_main(D_8010FEB0_chancetime[2][0], 1, 1);
    func_80032FF8_main(D_8010FEB0_chancetime[2][0], 0);
    HuMemMemoryFreePerm(data);
    for (i = 1; i < 3; i++) {
        D_8010FEB0_chancetime[2][i] = func_80032694_main(HmfModelData[obj->model[3]].hmf, D_8010FEB0_chancetime[2][0],
                                                         0, D_8010FBD8_chancetime[i]);
        func_80032FC0_main(D_8010FEB0_chancetime[2][i], 1, 1);
        func_80032FF8_main(D_8010FEB0_chancetime[2][i], 0);
    }
    func_8001C448_main(obj->model[3]);
    func_8001C514_main(obj->model[3]);
    func_8001C814_main(obj->model[3], 2, 0);
    func_8001C8A8_main(obj->model[3], 1);

    D_8010FE92_chancetime = anim = func_8000B838_main(0x1C0000);
    group = HuSprGrpCreate(1, 0);
    HuSprAttrSet(group, 0, 0x8000);
    func_80055024_main(group, 0, anim, 0);
    D_8010FE9C_chancetime = sprite = HuSprGet(group, 0);
    D_8010FEA0_chancetime = sprite->unk_84->unk08;
    D_8010FEA4_chancetime = sprite->unk_84->unk0C;
    D_8010FEA8_chancetime.w = sprite->unk_84->unk14;
    D_8010FEA8_chancetime.h = sprite->unk_84->unk16;
    D_8010FE90_chancetime = func_8001AC8C_main(0, func_8010C994_chancetime, 2);
    func_8001C8A8_main(D_8010FE90_chancetime, 1);

    data = DataRead(0x1C0007);
    for (i = 0; i < 3; i++) {
        D_8010FE94_chancetime[i] = InitEspriteSlot(func_80055810_main(data), 0, 0);
        func_8000BB94_main(D_8010FE94_chancetime[i]);
    }
    HuMemMemoryFreePerm(data);
    anim = func_8000B838_main(0x1C0004);
    D_8010FE9A_chancetime = InitEspriteSlot(anim, 0, 0);
    func_8000BB94_main(D_8010FE9A_chancetime);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[1], -111.0f, 486.0f, -541.0f);
    Hu3DModelPosSet(obj->model[2], 119.0f, 486.0f, -541.0f);
    Hu3DModelPosSet(obj->model[3], 3.0f, 265.0f, -541.0f);
    func_8010CF78_chancetime(D_801100DC_chancetime);
    func_8010DAB0_chancetime();
    omPrcSetDestructor(0, func_8010C98C_chancetime);
    D_801100CC_chancetime = func_8010C5F4_chancetime;
    while (TRUE) {
        D_801100CC_chancetime(obj);
        HuPrcVSleep();
    }
}

void func_8010C5F4_chancetime(omObjData *obj) {
    func_8010D320_chancetime(obj);
}

void func_8010C610_chancetime(void) {
    Vec pos;
    Vec2f screen;

    D_8010FB8C_chancetime += 1.2f;
    D_8010FB8C_chancetime = D_8010FB8C_chancetime > 30.0f ? 30.0f : D_8010FB8C_chancetime;
    D_8010FB88_chancetime -= D_8010FB8C_chancetime;
    if (D_8010FB88_chancetime < 0.0f) {
        D_8010FB8C_chancetime *= -0.1f;
        D_8010FB88_chancetime = 0.0f;
        if (D_8010FC00_chancetime == 0) {
            func_80108704_chancetime();
            D_8010FC00_chancetime = 1;
        }
        if (D_8010FB8C_chancetime >= -0.24000001f) {
            D_8010FC00_chancetime = 0;
            D_801100CC_chancetime = func_8010C870_chancetime;
            D_8010FB88_chancetime = 0.0f;
            return;
        }
    }
    pos.x = 0.0f;
    pos.y = D_8010FB94_chancetime[0] + D_8010FB88_chancetime - 168.0f;
    pos.z = D_8010FB94_chancetime[1];
    Hu3DCam3DToScreen(0, &pos, &screen);
    D_8010FB84_chancetime.x = 74;
    D_8010FB84_chancetime.y = (s32)(screen.y - 120.0f + 25.0f);
    func_8000BBD4_main(D_8010FE9A_chancetime, 161, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[0], D_8010FB84_chancetime.x + 51, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[1], D_8010FB84_chancetime.x + 124, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[2], D_8010FB84_chancetime.x + 87, D_8010FB84_chancetime.y + 116);
}

void func_8010C870_chancetime(void) {
    D_8010FB84_chancetime.x = 74;
    D_8010FB84_chancetime.y = 25;
    func_8000BBD4_main(D_8010FE9A_chancetime, 161, 71);
    func_8000BBD4_main(D_8010FE94_chancetime[0], D_8010FB84_chancetime.x + 51, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[1], D_8010FB84_chancetime.x + 124, D_8010FB84_chancetime.y + 46);
    func_8000BBD4_main(D_8010FE94_chancetime[2], D_8010FB84_chancetime.x + 87, D_8010FB84_chancetime.y + 116);
    if (func_8010872C_chancetime() == 1) {
        D_8010FB88_chancetime = 600.0f;
        D_8010FB8C_chancetime = 0.0f;
        D_8010FB80_chancetime = 0;
        D_8010FB81_chancetime = 1;
        D_801100CC_chancetime = func_8010C5F4_chancetime;
    }
}

void func_8010C98C_chancetime(void) {
}

void func_8010C994_chancetime(Gfx **gfxPtr, s32 arg1, s32 arg2) {
    Gfx *gfx;
    s16 spanX[2];
    s16 spanY[2];
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s16 screenX;
    s16 screenY;
    s16 drawW;
    s16 row;
    s16 rows;
    s16 drawn;

    w = D_8010FEA8_chancetime.w;
    h = D_8010FEA8_chancetime.h;
    x = D_8010FB84_chancetime.x;
    y = D_8010FB84_chancetime.y;
    if (x + w < 0 || x >= 320) {
        return;
    }
    if (y + h < 0 || y >= 240) {
        return;
    }

    spanX[0] = x >= 0 ? 0 : -x;
    spanX[1] = x + w <= 320 ? w : 320 - x;
    if (x < 0) {
        screenX = 0;
    } else if (x >= 319) {
        screenX = 319;
    } else {
        screenX = x;
    }
    drawW = spanX[1] - spanX[0];
    spanY[0] = y >= 0 ? 0 : -y;
    spanY[1] = y + h <= 240 ? h : 240 - y;
    if (y < 0) {
        screenY = 0;
    } else if (y >= 319) {
        screenY = 319;
    } else {
        screenY = y;
    }

    gfx = *gfxPtr;
    gDPPipeSync(gfx++);
    gDPSetScissor(gfx++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR |
                                    G_LOD | G_SHADING_SMOOTH);
    gSPSetGeometryMode(gfx++, G_SHADE | G_CULL_BACK | G_SHADING_SMOOTH);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetPrimColor(gfx++, 0, 0, 255, 255, 255, 255);
    gDPSetRenderMode(gfx++, G_RM_TEX_EDGE, G_RM_TEX_EDGE2);
    gDPSetCombineMode(gfx++, G_CC_MODULATEIA_PRIM, G_CC_MODULATEIA_PRIM);
    gDPSetTextureLUT(gfx++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gfx++, D_8010FEA4_chancetime);

    rows = 4;
    drawn = 0;
    for (row = spanY[0]; row < spanY[1]; row += rows) {
        if (row + rows > spanY[1]) {
            rows = spanY[1] - row;
        }
        gDPLoadTextureTile(gfx++, D_8010FEA0_chancetime, G_IM_FMT_CI, G_IM_SIZ_8b, w, h, spanX[0], row, spanX[1] - 1,
                           row + rows - 1, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK,
                           G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, drawW << 2, rows << 2);
        gSPTextureRectangle(gfx++, screenX << 2, (drawn + screenY) << 2, (drawW + screenX) << 2,
                            (drawn + rows + screenY) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        drawn += rows;
    }
    gDPSetScissor(gfx++, G_SC_NON_INTERLACE, 104, 52, 215, 163);
    *gfxPtr = gfx;
}

void func_8003302C_main(s32, u8);
extern const s8 D_8010FC98_chancetime[][13];
extern s16 D_8010FEB0_chancetime[][3];
extern s8 D_801100D0_chancetime[];
extern s8 D_801100DD_chancetime[];

void func_8010CF78_chancetime(s8 type) {
    s8 i;
    s8 j;
    s8 pos;

    D_8010FBF0_chancetime = 0;
    for (i = 0; i < 3; i++) {
        D_8010FBF4_chancetime[i] = 0;
        D_801100DD_chancetime[i] = -1;
        D_8010FED0_chancetime[i].flag = 0;
        D_8010FED0_chancetime[i].unk10 = 2;
        D_8010FED0_chancetime[i].unk12 = 4;
        D_8010FED0_chancetime[i].speed = 0.0f;
        D_8010FED0_chancetime[i].stopPos = -1.0f;
    }
    for (i = 0; i < 2; i++) {
        pos = rand8() & 3;
        for (j = 0; j < 4; j++) {
            D_8010FED0_chancetime[i].item[pos] = GwPlayer[D_801100D0_chancetime[j]].chr;
            if (++pos >= 4) {
                pos = 0;
            }
        }
        D_8010FED0_chancetime[i].count = 4;
    }
    pos = rand8() % 13;
    for (j = 0; j < 13; j++) {
        D_8010FED0_chancetime[2].item[pos] = D_8010FC98_chancetime[type][j];
        if (++pos >= 13) {
            pos = 0;
        }
    }
    D_8010FED0_chancetime[2].count = 13;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            D_8010FED0_chancetime[i].unk14[j] = D_8010FEB0_chancetime[i][j];
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            func_8003302C_main(D_8010FED0_chancetime[i].unk14[j], D_8010FED0_chancetime[i].item[2 - j]);
        }
    }
}

const s8 D_8010FC98_chancetime[][13] = {
    { 4, 2, 8, 3, 7, 4, 8, 2, 3, 0, 3, 5, 8 },
    { 0, 3, 6, 1, 8, 7, 2, 8, 4, 5, 0, 7, 2 },
    { 1, 7, 5, 4, 7, 1, 0, 6, 2, 0, 7, 8, 6 },
};

const char D_8010FCC0_chancetime[] = "pie_DEF";

const char D_8010FCC8_chancetime[] = "rui_DEF";

const char D_8010FCD0_chancetime[] = "mar_DEF";

const char D_8010FCD8_chancetime[] = "coin_x20_DEF";

const char D_8010FCE8_chancetime[] = "coin_x30_DEF";

const char D_8010FCF8_chancetime[] = "coin_all_DEF";

const ChanceReelSpeed D_8010FD08_chancetime[3] = { { 10.0f, 10.0f }, { 20.0f, 20.0f }, { 40.0f, 40.0f } };

void func_8010D320_chancetime(omObjData *obj) {
    ChFlag28 *reel;
    s16 pos;
    s16 next;
    s8 i;
    s8 j;

    for (i = 0; i < 3; i++) {
        reel = &D_8010FED0_chancetime[i];
        if (reel->flag == 4) {
            reel->speed += D_8010FD08_chancetime[D_8010FBF0_chancetime - 1].accel;
            reel->speed = reel->speed > D_8010FD08_chancetime[D_8010FBF0_chancetime - 1].max
                              ? D_8010FD08_chancetime[D_8010FBF0_chancetime - 1].max
                              : reel->speed;
        }
        if (reel->flag == 1) {
            reel->stopPos = ((s32)(reel->pos / 100.0f) + 1) * 100.0f;
            reel->flag = 2;
        }
        reel->pos += reel->speed;
        reel->speed *= 0.98f;
        if (reel->flag == 2) {
            if (reel->pos >= reel->stopPos) {
                reel->pos = reel->stopPos;
                reel->speed = 0.0f;
                reel->flag = 3;
            }
        }
        if (reel->pos >= 200.0f) {
            reel->pos -= 200.0f;
            reel->unk12 = reel->unk12 >= reel->count ? reel->unk12 - reel->count : reel->unk12;
            pos = reel->unk12;
            reel->unk10 = pos;
            for (j = 0; j < 3; j++) {
                func_8003302C_main(reel->unk14[j], reel->item[pos]);
                next = pos - 1;
                next = next < 0 ? reel->count + next : next;
                pos = next;
            }
            reel->unk12 += 2;
            reel->unk12 = reel->unk12 >= reel->count ? reel->unk12 - reel->count : reel->unk12;
        }
        if (reel->flag == 3) {
            next = reel->unk10 + (s32)(reel->pos / 100.0f) - 2;
            next = next < 0 ? reel->count + next : next;
            next = next >= reel->count ? next - reel->count : next;
            D_801100DD_chancetime[i] = reel->item[next];
            reel->flag = 0;
        }
        Hu3DModelPosSet(obj->model[i + 1], D_8010FD38_chancetime[i].x, D_8010FD38_chancetime[i].y - reel->pos,
                        D_8010FD38_chancetime[i].z);
    }
}

void func_8010D6A4_chancetime(s8 index) {
    s8 i;
    s8 count;

    D_8010FBF0_chancetime += 1;
    switch (D_8010FBF0_chancetime) {
        case 1:
            D_8010FF48_chancetime[0] = HuAudFXPlay(0x4F9);
            D_8010FBF4_chancetime[0] = 1;
            break;
        case 2:
            D_8010FF48_chancetime[1] = HuAudFXPlay(0x4FA);
            D_8010FBF4_chancetime[1] = 1;
            break;
        case 3:
            D_8010FF48_chancetime[2] = HuAudFXPlay(0x4FB);
            D_8010FBF4_chancetime[2] = 1;
            break;
    }
    D_8010FED0_chancetime[index].flag = 4;
    if (index < 2) {
        if (D_801100DD_chancetime[1 - index] != -1) {
            count = 0;
            for (i = 0; i < 4; i++) {
                if (D_801100DD_chancetime[1 - index] != GwPlayer[D_801100D0_chancetime[i]].chr) {
                    D_8010FED0_chancetime[index].item[count] = GwPlayer[D_801100D0_chancetime[i]].chr;
                    count++;
                }
            }
            D_8010FED0_chancetime[index].count = 3;
            for (i = 0; i < 3; i++) {
                func_8003302C_main(D_8010FED0_chancetime[index].unk14[i], D_8010FED0_chancetime[index].item[2 - i]);
            }
        }
    }
    func_8010DB1C_chancetime(index);
}

void func_8010D92C_chancetime(s8 index) {
    switch (D_8010FBF0_chancetime) {
        case 1:
            if (D_8010FBF4_chancetime[0] == 1) {
                HuAudFXStop((s16)D_8010FF48_chancetime[0]);
            }
            HuAudFXPlay(0x4FC);
            break;
        case 2:
            if (D_8010FBF4_chancetime[1] == 1) {
                HuAudFXStop((s16)D_8010FF48_chancetime[1]);
            }
            HuAudFXPlay(0x4FD);
            break;
        case 3:
            if (D_8010FBF4_chancetime[2] == 1) {
                HuAudFXStop((s16)D_8010FF48_chancetime[2]);
            }
            HuAudFXPlay(0x4FE);
            break;
    }
    D_8010FED0_chancetime[index].flag = 1;
}

void func_8010DA24_chancetime(void) {
    s32 i;

    D_8010FB80_chancetime = 1;
    D_8010FB81_chancetime = 0;
    for (i = 0; i < 3; i++) {
        func_8000BB54_main(D_8010FE94_chancetime[i]);
    }
    func_8000BB54_main(D_8010FE94_chancetime[3]);
    D_801100CC_chancetime = func_8010C610_chancetime;
}

s8 func_8010DAA4_chancetime(void) {
    return D_8010FB81_chancetime;
}

void func_8010DAB0_chancetime(void) {
    omObjData *obj = D_801100C8_chancetime;
    s8 i;

    for (i = 0; i < 3; i++) {
        func_8001C258_main(obj->model[i + 1], 4, 4);
    }
}

void func_8010DB1C_chancetime(s8 index) {
    omObjData *obj = D_801100C8_chancetime;

    func_8000BB94_main(D_8010FE94_chancetime[index]);
    func_8001C258_main(obj->model[index + 1], 4, 0);
}

void func_8010DB78_chancetime(void) {
    D_8010FEC4_chancetime = 0;
    D_8010FEC8_chancetime = 1;
    D_8010FEC9_chancetime = 0;
}

void func_8010DB98_chancetime(void) {
    D_8010FEC8_chancetime = 0;
    D_8010FEC9_chancetime = 1;
}

s16 func_8000B0D4_main(s32, s32);
s16 func_8000B838_main(s32);
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
s16 func_8000CED8_main(s32, s32);
void func_8000CD00_main(s16, f32, f32, f32);
void func_8000D018_main(s16, f32);
void func_800138EC_main(s16, s32, s32);
void func_8005FE54_main(s16, s16);
void func_80061100_main(s16, s32);
void func_8010DF68_chancetime(void);
void func_8010DF70_chancetime(void);
extern s16 D_800D10F2_main;
extern s32 D_80110004_chancetime;
extern s16 D_80110010_chancetime[];
extern s16 D_80110028_chancetime[];
extern omObjData *D_80110080_chancetime;
extern s8 D_801100D0_chancetime[];

void func_8010DBB0_chancetime(void) {
    omObjData *obj;
    HmfModel *model;
    s16 sprite;
    s8 i;

    obj = omAddObj(20, 21, 0, -1, NULL);
    D_80110080_chancetime = obj;
    model = &HmfModelData[D_800D10F2_main];
    model->unk00 = (model->unk00 & 0xF9) | 3;
    func_8001C8A8_main(D_800D10F2_main, 2);
    sprite = func_8000B838_main(0x210026);
    for (i = 0; i < 20; i++) {
        D_80110028_chancetime[i] = InitEspriteSlot(sprite, 0, 1);
        func_8000BCC8_main(D_80110028_chancetime[i], 0);
        func_8000BB94_main(D_80110028_chancetime[i]);
        func_8000BD94_main(D_80110028_chancetime[i], 0, 0);
        func_8000BDDC_main(D_80110028_chancetime[i], 1);
        func_8000BE5C_main(D_80110028_chancetime[i], 0.5f, 0.5f);
    }
    obj->model[1] = func_8000B0D4_main(0x1301CC, 0x2B9);
    Hu3DModelScaleSet(obj->model[1], 0.5f, 0.5f, 0.5f);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C8A8_main(obj->model[1], 4);
    func_8001C258_main(obj->model[1], 4, 4);
    for (i = 1; i < 10; i++) {
        obj->model[i + 1] = Hu3DModelLink(obj->model[1]);
        Hu3DModelScaleSet(obj->model[i + 1], 0.5f, 0.5f, 0.5f);
        func_8001C8A8_main(obj->model[i + 1], 4);
        func_8001C258_main(obj->model[i + 1], 4, 4);
        func_8001C814_main(obj->model[i + 1], 2, 2);
    }
    for (i = 0; i < 10; i++) {
        D_80110010_chancetime[i] = func_8000CED8_main(0xB0004, 0x6A9);
        func_8000CD00_main(D_80110010_chancetime[i], 4.0f, 20.0f, 4.0f);
        func_8000D018_main(D_80110010_chancetime[i], 60.0f);
        func_8001C8A8_main(D_80110010_chancetime[i], 4);
        func_800138EC_main(D_80110010_chancetime[i], 1, 0);
        func_8001C258_main(D_80110010_chancetime[i], 4, 4);
    }
    D_80110004_chancetime = func_80060880_main(100, 160, 14);
    func_80061100_main(D_80110004_chancetime, 5);
    if (!(GwPlayer[D_801100D0_chancetime[0]].stat & 1)) {
        func_8005FE54_main(D_80110004_chancetime, 1 << GwPlayer[D_801100D0_chancetime[0]].pad);
    }
    omPrcSetDestructor(0, func_8010DF68_chancetime);
    D_80110084_chancetime = func_8010DF70_chancetime;
    while (TRUE) {
        D_80110084_chancetime(obj);
        HuPrcVSleep();
    }
}

void func_8010DF68_chancetime(void) {
}

void func_8010DF70_chancetime(void) {
}

void func_8010DF78_chancetime(s8 arg0) {
    D_8010FC14_chancetime = 0;
    D_80110008_chancetime = arg0;
    D_80110084_chancetime = func_8010DFA4_chancetime;
}

void func_8010DFA4_chancetime(void) {
    s32 slot = D_80110008_chancetime;

    func_8005D294_main(D_80110004_chancetime);
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005B63C_main(D_80110004_chancetime, 2, 2);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
    }
    func_80108B50_chancetime();
    func_8005B43C_main(D_80110004_chancetime, D_8010FD5C_chancetime[slot], -1, -1);
    func_80060C14_main(D_80110004_chancetime, 1);
    while (func_8005E0C0_main(D_80110004_chancetime) != 0) {
        HuPrcVSleep();
    }
    func_80060EA8_main(D_80110004_chancetime, 1);
    func_80108A88_chancetime();
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005F904_main();
    }
    D_80110000_chancetime = slot;
    D_80110084_chancetime = func_8010E1E0_chancetime;
}

void func_8010E1E0_chancetime(void) {
    func_8010D6A4_chancetime(D_80110000_chancetime);
    D_80110084_chancetime = func_8010E210_chancetime;
}

void func_8010E210_chancetime(void) {
    s32 temp_v0;

    temp_v0 = D_8010FC1C_chancetime + 1;
    D_8010FC1C_chancetime = temp_v0;
    if (temp_v0 >= 0xA) {
        D_8010FC14_chancetime = 1;
        D_8010FC1C_chancetime = 0;
        D_80110084_chancetime = func_8010DF70_chancetime;
    }
}

s32 func_8010E258_chancetime(void) {
    return D_8010FC14_chancetime;
}

void func_8010E264_chancetime(void) {
    D_8010FC18_chancetime = 0;
    D_80110084_chancetime = func_8010E280_chancetime;
}

void func_8010E280_chancetime(omObjData *obj) {
    s32 players[2];
    s32 coin = GwPlayer[D_801100D0_chancetime[0]].coin;
    s32 star = GwPlayer[D_801100D0_chancetime[0]].star;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (D_801100DD_chancetime[i] == GwPlayer[j].chr) {
                players[i] = j;
                break;
            }
        }
    }
    func_8010F984_chancetime(obj);
    HuPrcSleep(10);
    D_8010FAE4_chancetime = 1;
    func_800F5E30_shared_board(players[0], players[1]);
    func_800F7108_shared_board();
    func_800F5F4C_shared_board(players[0], players[1]);
    func_800F5F60_shared_board();
    func_800F5F7C_shared_board();
    HuPrcSleep(40);
    func_8010E4D0_chancetime(obj);
    if (coin + 1 == GwPlayer[D_801100D0_chancetime[0]].coin) {
        func_8010705C_chancetime();
    } else if (coin < GwPlayer[D_801100D0_chancetime[0]].coin) {
        func_80106F10_chancetime();
    } else {
        if (star < GwPlayer[D_801100D0_chancetime[0]].star) {
            func_80106F10_chancetime();
        } else if (GwPlayer[D_801100D0_chancetime[0]].coin < coin) {
            func_801071A8_chancetime();
        } else if (GwPlayer[D_801100D0_chancetime[0]].star < star) {
            func_801071A8_chancetime();
        } else {
            func_8010705C_chancetime();
        }
    }
    HuPrcSleep(30);
    D_8010FC18_chancetime = 1;
    D_80110084_chancetime = func_8010DF70_chancetime;
}

s32 func_8010E4C4_chancetime(void) {
    return D_8010FC18_chancetime;
}

void func_8010E4D0_chancetime(omObjData *obj) {
    ChanceTrade trade;
    f32 offsetY;
    u16 isStar;
    s32 started;
    s32 finished;
    s32 interval;
    s16 coins;
    s16 stars;
    f32 step;
    f32 lost;
    f32 gained;
    f32 value;
    f32 wave;
    f32 scale;
    f32 x;
    f32 y;
    s32 timer;
    s32 count;
    s32 time;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (D_801100DD_chancetime[i] == GwPlayer[D_801100D0_chancetime[j]].chr) {
                trade.player[i] = D_801100D0_chancetime[j];
                break;
            }
        }
    }
    for (i = 0; i < 2; i++) {
        trade.coin[i] = GwPlayer[trade.player[i]].coin;
        trade.star[i] = GwPlayer[trade.player[i]].star;
    }
    // The first two values of count are never used. They have no visible effect, but are needed to match.
    count = coins = D_8010FD68_chancetime[D_801100DF_chancetime].coin;
    count = stars = D_8010FD68_chancetime[D_801100DF_chancetime].star;
    if (coins > 0) {
        if (GwPlayer[trade.player[0]].coin < coins) {
            coins = GwPlayer[trade.player[0]].coin;
        }
        isStar = 0;
    } else {
        if (stars > GwPlayer[trade.player[0]].star) {
            stars = GwPlayer[trade.player[0]].star;
        }
        isStar = 1;
    }
    if (isStar == 0) {
        if (coins <= 0) {
            return;
        }
    } else {
        if (stars <= 0) {
            return;
        }
    }
    if (isStar == 0) {
        offsetY = 0.0f;
        count = coins;
        if (count > 20) {
            count = 20;
        }
        step = (f32)coins / count;
    } else {
        offsetY = 16.0f;
        count = stars;
        if (count > 10) {
            count = 10;
        }
        step = (f32)stars / count;
    }
    lost = gained = 0.0f;
    interval = 20 / count;
    interval = interval < 5 ? 5 : interval;
    for (i = 0; i < 20; i++) {
        D_8010FF60_chancetime[i].state = 0;
        D_8010FF60_chancetime[i].timer = 0;
    }
    timer = 0;
    started = 0;
    finished = 0;
    while (finished < count) {
        for (i = 0; i < 20; i++) {
            switch (D_8010FF60_chancetime[i].state) {
                case 0:
                    if (timer > interval) {
                        if (started < count) {
                            D_8010FF60_chancetime[i].state = 1;
                            timer = 0;
                            started++;
                            if (isStar == 0) {
                                lost += step;
                                value = trade.coin[0] - lost;
                                if (value >= 0.0f) {
                                    GwPlayer[trade.player[0]].coin = (u32)value;
                                } else {
                                    GwPlayer[trade.player[0]].coin = 0;
                                }
                                HuAudFXPlay(0x109);
                            } else {
                                lost += step;
                                value = trade.star[0] - lost;
                                if (value >= 0.0f) {
                                    GwPlayer[trade.player[0]].star = (u32)value;
                                } else {
                                    GwPlayer[trade.player[0]].star = 0;
                                }
                            }
                        }
                    }
                    break;
                case 1:
                    if (isStar == 0) {
                        func_8000BB54_main(D_80110028_chancetime[i]);
                        func_8000BDDC_main(D_80110028_chancetime[i], 1);
                        func_8000BD94_main(D_80110028_chancetime[i], 0, 0);
                        func_8000BBD4_main(D_80110028_chancetime[i], 80, 74.0f - offsetY);
                    } else {
                        func_8001C258_main(obj->model[i + 1], 4, 0);
                        func_8001C258_main(D_80110010_chancetime[i], 4, 0);
                        func_800138EC_main(D_80110010_chancetime[i], 1, 1);
                        Hu3DModelPosSet(obj->model[i + 1], -170.0f, 375.0f, 0.0f);
                        func_8000CFA4_main(D_80110010_chancetime[i], -170.0f, 375.0f, 0.0f);
                    }
                    D_8010FF60_chancetime[i].timer = 0;
                    D_8010FF60_chancetime[i].state = 3;
                    break;
                case 2:
                    D_8010FF60_chancetime[i].state = 0;
                    if (isStar == 0) {
                        func_8000BB94_main(D_80110028_chancetime[i]);
                        gained += step;
                        value = gained + trade.coin[1];
                        if (value <= 999.0f) {
                            GwPlayer[trade.player[1]].coin = value;
                        } else {
                            GwPlayer[trade.player[1]].coin = 999;
                        }
                        HuAudFXPlay(0x106);
                    } else {
                        func_8001C258_main(obj->model[i + 1], 4, 4);
                        func_800138EC_main(D_80110010_chancetime[i], 1, 0);
                        gained += step;
                        value = gained + trade.star[1];
                        if (value <= 99.0f) {
                            GwPlayer[trade.player[1]].star = value;
                        } else {
                            GwPlayer[trade.player[1]].star = 99;
                        }
                        HuAudFXPlay(0x11B);
                    }
                    finished++;
                    break;
                case 3:
                    time = D_8010FF60_chancetime[i].timer;
                    if (isStar == 0) {
                        x = time * 8.5f;
                        wave = sindf(time * 9.0f);
                        y = wave * 32.0f;
                        func_8000BBD4_main(D_80110028_chancetime[i], x + 80.0f, 74.0f - y - offsetY);
                        scale = wave * 0.5f + 0.5f;
                        func_8000BE5C_main(D_80110028_chancetime[i], scale, scale);
                        D_8010FF60_chancetime[i].timer++;
                        if (time >= 20) {
                            D_8010FF60_chancetime[i].state = 2;
                        }
                    } else {
                        x = time * 9.25f;
                        wave = sindf(time * 4.5f);
                        y = wave * 88.0f;
                        Hu3DModelPosSet(obj->model[i + 1], x + -170.0f, y + 375.0f, 0.0f);
                        func_8000CFA4_main(D_80110010_chancetime[i], x + -170.0f, y + 375.0f, 0.0f);
                        scale = wave * 0.5f + 0.5f;
                        Hu3DModelScaleSet(obj->model[i + 1], scale, scale, scale);
                        Hu3DModelRotSet(obj->model[i + 1], 0.0f, time * 15.0f, 0.0f);
                        scale = wave * 2.0f + 4.0f;
                        func_8000CD00_main(D_80110010_chancetime[i], scale, 20.0f, scale);
                        D_8010FF60_chancetime[i].timer++;
                        if (time >= 40) {
                            D_8010FF60_chancetime[i].state = 2;
                        }
                    }
                    break;
            }
        }
        timer++;
        HuPrcVSleep();
    }
    if (isStar == 0) {
        value = trade.coin[0] - coins;
        if (value >= 0.0f) {
            GwPlayer[trade.player[0]].coin = value;
        } else {
            GwPlayer[trade.player[0]].coin = 0;
        }
        value = coins + trade.coin[1];
        if (value <= 999.0f) {
            GwPlayer[trade.player[1]].coin = value;
        } else {
            GwPlayer[trade.player[1]].coin = 999;
        }
    } else {
        value = trade.star[0] - stars;
        if (value >= 0.0f) {
            GwPlayer[trade.player[0]].star = value;
        } else {
            GwPlayer[trade.player[0]].star = 0;
        }
        value = stars + trade.star[1];
        if (value <= 99.0f) {
            GwPlayer[trade.player[1]].star = value;
        } else {
            GwPlayer[trade.player[1]].star = 99;
        }
    }
    MBPlayerCoinAdd(trade.player[1], 0);
    HuPrcSleep(30);
}

void func_8010F1DC_chancetime(void) {
    D_8010FC10_chancetime = 0;
    D_80110084_chancetime = func_8010F1F8_chancetime;
}

void func_8010F1F8_chancetime(void) {
    func_8005D294_main(D_80110004_chancetime);
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005B63C_main(D_80110004_chancetime, 2, 2);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
    }
    func_80108B50_chancetime();
    func_8010BF48_chancetime();
    HuAudFXPlay(0x298);
    func_8005B43C_main(D_80110004_chancetime, 0x1B00, -1, -1);
    func_80060C14_main(D_80110004_chancetime, 1);
    while (func_8005E0C0_main(D_80110004_chancetime) != 0) {
        HuPrcVSleep();
    }
    func_80060EA8_main(D_80110004_chancetime, 1);
    func_80108A88_chancetime();
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005F904_main();
    }
    D_80110084_chancetime = func_8010F42C_chancetime;
}

s32 func_8010F420_chancetime(void) {
    return D_8010FC10_chancetime;
}

void func_8010F42C_chancetime(void) {
    D_8010FC10_chancetime = 1;
    D_80110084_chancetime = func_8010DF70_chancetime;
}

void func_8010F44C_chancetime(s32 result, s32 total, s32 taken) {
    s32 i;
    s32 mess;

    for (i = 0; i < 2; i++) {
        func_8005B6BC_main(D_80110004_chancetime, D_8010FE1C_chancetime[D_801100DD_chancetime[i]], i);
    }
    if (D_801100DF_chancetime < 5) {
        if (D_8010FDF8_chancetime[D_801100DF_chancetime] != 0) {
            func_8005B6BC_main(D_80110004_chancetime, D_8010FDF8_chancetime[D_801100DF_chancetime], 2);
        }
    } else {
        if (D_8010FDF8_chancetime[D_801100DF_chancetime] != 0) {
            func_8005B6BC_main(D_80110004_chancetime, D_8010FDF8_chancetime[D_801100DF_chancetime], 3);
        }
    }
    func_8005D294_main(D_80110004_chancetime);
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005B63C_main(D_80110004_chancetime, 2, 2);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
    }
    func_80108B50_chancetime();
    func_8005B43C_main(D_80110004_chancetime, D_8010FD8C_chancetime[result], -1, -1);
    func_80060C14_main(D_80110004_chancetime, 1);
    while (func_8005E0C0_main(D_80110004_chancetime) != 0) {
        HuPrcVSleep();
    }
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005B63C_main(D_80110004_chancetime, 2, 2);
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
        func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, func_800EDC40_shared_board());
    }
    if (taken < total) {
        if (taken > 0) {
            mess = D_8010FDB0_chancetime[result];
            if (mess != 0) {
                func_80060EA8_main(D_80110004_chancetime, 1);
                func_8005B43C_main(D_80110004_chancetime, mess, -1, -1);
                HuAudFXPlay(0x29A);
                func_80060C14_main(D_80110004_chancetime, 1);
                while (func_8005E0C0_main(D_80110004_chancetime) != 0) {
                    HuPrcVSleep();
                }
            }
        } else {
            func_80060EA8_main(D_80110004_chancetime, 1);
            func_8005B43C_main(D_80110004_chancetime, D_8010FDD4_chancetime[result], -1, -1);
            HuAudFXPlay(0x29A);
            func_80060C14_main(D_80110004_chancetime, 1);
            while (func_8005E0C0_main(D_80110004_chancetime) != 0) {
                HuPrcVSleep();
            }
        }
    }
    func_80060EA8_main(D_80110004_chancetime, 1);
    func_80108A88_chancetime();
    if (GwPlayer[D_801100D0_chancetime[0]].stat & 1) {
        func_8005F904_main();
    }
    D_80110084_chancetime = func_8010E1E0_chancetime;
}

typedef struct ChanceTimeTrade {
    /* 0x00 */ s16 coins;
    /* 0x02 */ s16 stars;
} ChanceTimeTrade;

extern const ChanceTimeTrade D_8010FE3C_chancetime[];
void func_8010F984_chancetime(omObjData *obj) {
    s32 players[4];
    s32 i;
    s32 j;
    s16 coins;
    s32 needCoins;
    s32 needStars;
    s16 stars;
    u16 useStars;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (D_801100DD_chancetime[i] == GwPlayer[D_801100D0_chancetime[j]].chr) {
                players[i] = D_801100D0_chancetime[j];
                break;
            }
        }
    }
    coins = D_8010FE3C_chancetime[D_801100DF_chancetime].coins;
    needCoins = D_8010FE3C_chancetime[D_801100DF_chancetime].coins;
    needStars = D_8010FE3C_chancetime[D_801100DF_chancetime].stars;
    stars = needStars;
    if (needCoins > 0) {
        if (GwPlayer[players[0]].coin < needCoins) {
            coins = GwPlayer[players[0]].coin;
        }
        useStars = FALSE;
    } else {
        if (stars > GwPlayer[players[0]].star) {
            stars = GwPlayer[players[0]].star;
        }
        useStars = TRUE;
    }
    if (!useStars) {
        func_8010F44C_chancetime(D_801100DF_chancetime, needCoins, coins);
    } else {
        func_8010F44C_chancetime(D_801100DF_chancetime, needStars, stars);
    }
}

const u32 D_8010FD20_chancetime[] = { 125, 71, 198, 71, 161, 141 };

const Vec D_8010FD38_chancetime[3] = {
    { -111.0f, 486.0f, -541.0f },
    { 119.0f, 486.0f, -541.0f },
    { 3.0f, 265.0f, -541.0f },
};

const s32 D_8010FD5C_chancetime[3] = { 0x1B01, 0x1B02, 0x1B03 };

const ChancePrize D_8010FD68_chancetime[] = {
    { 1000, 0 },
    { 30, 0 },
    { 20, 0 },
    { 10, 0 },
    { 1, 0 },
    { 0, 1000 },
    { 0, 3 },
    { 0, 2 },
    { 0, 1 },
};

const s32 D_8010FD8C_chancetime[] = { 6924, 6918, 6918, 6918, 6916, 6926, 6921, 6921, 6921 };

const s32 D_8010FDB0_chancetime[] = { 0, 6919, 6919, 6919, 0, 0, 6922, 6922, 6922 };

const s32 D_8010FDD4_chancetime[] = { 6925, 6920, 6920, 6920, 6917, 6927, 6923, 6923, 6923 };

const s32 D_8010FDF8_chancetime[] = { 0, 6938, 6937, 6936, 0, 0, 6941, 6940, 6939 };

const s32 D_8010FE1C_chancetime[] = { 6928, 6929, 6930, 6931, 6932, 6933, 6934, 6935 };

const ChanceTimeTrade D_8010FE3C_chancetime[] = {
    { 1000, 0 },
    { 30, 0 },
    { 20, 0 },
    { 10, 0 },
    { 1, 0 },
    { 0, 1000 },
    { 0, 3 },
    { 0, 2 },
    { 0, 1 },
};

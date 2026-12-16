#include "common.h"
typedef struct {
    s32 v[4];
} AwfulTowerI4;

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} AwfulTowerSprGrp; // Size 0x24

extern AwfulTowerI4 D_8010CCC0_awful_tower;
extern AwfulTowerI4 D_8010CCD0_awful_tower;
extern Gfx D_8010CBA0_awful_tower[];
extern f32 D_8010D320_awful_tower[];
extern s16 D_8010D3D0_awful_tower[];
extern u32 D_8010D3DC_awful_tower;
extern s16 D_8010D3E4_awful_tower;
extern s8 D_8010D3FC_awful_tower;
extern f32 D_800D54FC_main[][3];
extern AwfulTowerSprGrp *D_800CD1DC_main;
extern Gfx *gMainGfxPos;

#define gSPScisTextureRectangle_MP(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                                                                                                  \
    {                                                                                                                                                                            \
        Gfx *_g = (pkt);                                                                                                                                                         \
        _g->words.w0 = (_SHIFTL(G_TEXRECT, 24, 8) |                                                                                                                              \
                        _SHIFTL(MAX((s16)(xh), 0), 12, 12) |                                                                                                                     \
                        _SHIFTL(MAX((s16)(yh), 0), 0, 12));                                                                                                                      \
        _g->words.w1 = (_SHIFTL((tile), 24, 3) |                                                                                                                                 \
                        _SHIFTL(MAX((s16)(xl), 0), 12, 12) |                                                                                                                     \
                        _SHIFTL(MAX((s16)(yl), 0), 0, 12));                                                                                                                      \
        gImmp1(pkt, G_RDPHALF_1,                                                                                                                                                 \
               (_SHIFTL(((s) - (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) : 0)), 16, 16) | \
                _SHIFTL(((t) - (((s32)(yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) : 0)), 0, 16))); \
        gImmp1(pkt, G_RDPHALF_2, (_SHIFTL((s16)(dsdx), 16, 16) | _SHIFTL((s16)(dtdy), 0, 16)));                                                                                  \
    }

void func_80107858_awful_tower(void);

typedef struct AwfulTowerPlayerWork {
    /* 0x00 */ char unk00[0x54];
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[0x1E];
    /* 0x78 */ s32 unk78;
} AwfulTowerPlayerWork;

extern HmfModel *HmfModelData;
typedef struct HmfUnk98F {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
} HmfUnk98F;

extern s32 D_800A178C_main[][6];
void func_80108880_awful_tower(omObjData *, s32, s32, s32, f32, f32, s32);
void func_80108E8C_awful_tower(omObjData *);
extern s8 *D_8010D308_awful_tower;

extern s8 *D_8010D30C_awful_tower;

extern s8 *D_8010D310_awful_tower;

extern s8 *D_8010D314_awful_tower;

typedef struct AwfulTowerSpr24 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk04[0x20];
} AwfulTowerSpr24;
extern AwfulTowerSpr24 *D_800CBB60_main;
s16 func_800329B4_main(void *);

typedef struct AwfulWorkB4 {
    char pad0[3];
    u8 unk3;
    u8 unk4;
    char pad5[0xAF];
} AwfulWorkB4;
void func_800E13CC_minigame(omObjData *, f32, f32, f32, f32, f32, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);

extern s16 D_8010CB62_awful_tower[][2];
extern u32 D_8010D3DC_awful_tower;
extern s16 D_8010D3E4_awful_tower;
extern s8 D_8010D3FC_awful_tower;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_801059A0_awful_tower);

void func_8010600C_awful_tower(void) {
    func_80107858_awful_tower();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106028_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CCE0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD2C_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD34_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD54_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_801061FC_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106A9C_awful_tower);

s32 func_80106C44_awful_tower(omObjData *src, omObjData *obj) {
    AwfulTowerPlayerWork *work = obj->data;

    GwPlayer[((AwfulTowerPlayerWork *)src->data)->player].gameCoin++;
    HuAudFXPlay(9);
    work->unk54 = 0;
    work->unk78 = 0;
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106CDC_awful_tower);

void func_80106E84_awful_tower(omObjData *obj) {
    AwfulWorkB4 *work;

    obj->model[0] = -1;
    obj->trans.x = obj->trans.y = obj->trans.z = 250.0f;
    work = HuMemAllocTag(0xB4, 0x7918);
    obj->data = work;
    memset(work, 0, 0xB4);
    work->unk3 = 1;
    func_800E13CC_minigame(obj, 50.0f, 100.0f, -50.0f, -50.0f, 50.0f, 50.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 6.0f);
    work->unk4 = 0;
    obj->func = NULL;
}

s16 func_80106F58_awful_tower(s32 dataNum, s16 *out) {
    void *data = DataRead(dataNum);
    s16 id = func_800329B4_main(data);
    s16 spr;

    HuMemMemoryFreePerm(data);
    spr = HmfSprModelCreate((void *)-1, 0x6B9, 0);
    *out = spr;
    D_800CBB60_main[(u16)spr].unk2 = id;
    return D_800CBB60_main[(u16)spr].unk0;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDC0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDD0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDDC_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDE8_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDFC_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE10_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106FDC_awful_tower);

void func_80107734_awful_tower(omObjData *obj) {
    f32 t;
    f32 sq;

    func_80107858_awful_tower();
    if (D_8010D3E4_awful_tower == 3) {
        if (D_8010D3DC_awful_tower == 1) {
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C8A8_main(obj->model[3], D_8010CB62_awful_tower[D_8010D3FC_awful_tower][0]);
        }
        if ((D_8010D3DC_awful_tower != 0) & (D_8010D3DC_awful_tower < 46)) {
            sq = D_8010D3DC_awful_tower / 45.0f;
            t = 1.0f - sq;
            sq = t * t;
            Hu3DModelPosSet(obj->model[3], 0.0f, sq * 700.0f + 4430.0, 300.0f);
        }
    }
    func_80049F98_main();
}

void func_80107858_awful_tower(void) {
    s32 order[4] = { 3, 2, 1, 0 };
    AwfulTowerI4 startL = D_8010CCC0_awful_tower;
    AwfulTowerI4 startR = D_8010CCD0_awful_tower;
    s32 startS[4] = { 0, 25, 25, 25 };
    s32 endL[4] = { 0, 0, 0, 0 };
    s32 endR[4] = { 320, 320, 320, 320 };
    s32 endS[4] = { 0, 0, 0, 0 };
    u8 drawOrder[4] = { 0, 1, 2, 3 };
    AwfulTowerI4 curL = D_8010CCC0_awful_tower;
    AwfulTowerI4 curR = D_8010CCD0_awful_tower;
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *img;
    f32 rate;
    f32 w0;
    f32 w1;
    f32 scale;
    s16 i;
    s16 j;
    s16 k;
    s32 x0;
    s32 x1;
    s32 top;
    s32 bot;
    s16 p;
    s32 ofs;
    s32 xl;
    s32 xh;
    s32 yl;
    s32 yh;
    s32 s;
    s32 dsdx;

    rate = 0.0f;
    if (D_8010D3FC_awful_tower < 4) {
        for (i = 0, k = 0; i < 4; i++) {
            if (D_8010D3FC_awful_tower == i) {
                if (D_8010D3E4_awful_tower == 4 && D_8010D3DC_awful_tower < 30) {
                    rate = 1.0f - D_8010D3DC_awful_tower / 29.0f;
                    rate = ((1.0f - rate) + 1.0f - rate * rate * rate) * 0.5;
                } else if (D_8010D3E4_awful_tower == 7 ||
                           (D_8010D3E4_awful_tower == 4 && D_8010D3DC_awful_tower >= 30)) {
                    rate = 1.0f;
                }
            } else {
                drawOrder[k++] = i;
            }
        }
        drawOrder[k] = D_8010D3FC_awful_tower;
    }
    if (rate > 0.0f) {
        w0 = 1.0f - rate;
        w1 = 1.0f - w0;
        scale = ((w0 * 160.0f + w1 * 320.0f) - (w0 * 93.0f + w1 * 0.0f)) / (w0 * 67.0f + w1 * 113.0f);
        x0 = curL.v[D_8010D3FC_awful_tower] =
            startL.v[D_8010D3FC_awful_tower] * w0 + endL[D_8010D3FC_awful_tower] * w1;
        x1 = curR.v[D_8010D3FC_awful_tower] =
            startR.v[D_8010D3FC_awful_tower] * w0 + endR[D_8010D3FC_awful_tower] * w1;
        ScissorSet(D_8010D3FC_awful_tower, x0, 0.0f, x1, 240.0f);
        ViewportSet(D_8010D3FC_awful_tower, scale * 320.0f * 2.0f, scale * 240.0f * 2.0f, 511.0f,
                    ((D_8010D3FC_awful_tower * 68 + 59) * w0 + w1 * 160.0f) * 4.0f, 480.0f, 511.0f);
        D_800D54FC_main[D_8010D3FC_awful_tower][0] =
            w0 * D_8010D320_awful_tower[D_8010D3FC_awful_tower] + w1 * 4605.0f;
        for (i = 0; i < 4; i++) {
            if (D_8010D3FC_awful_tower != i) {
                if (i < D_8010D3FC_awful_tower) {
                    curL.v[i] = MIN(x0, curL.v[i]);
                    curR.v[i] = MIN(x0, curR.v[i]);
                } else {
                    curL.v[i] = MAX(x1, curL.v[i]);
                    curR.v[i] = MAX(x1, curR.v[i]);
                }
            }
        }
    }
    gSPDisplayList(gMainGfxPos++, D_8010CBA0_awful_tower);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    for (i = 3; i >= 0; i--) {
        spr = HuSprGet(D_800CD1DC_main[D_8010D3D0_awful_tower[order[i]]].unk04, 0);
        img = &spr->unk_84->unk00[spr->unk_90];
        for (j = 0; j < 9; j++) {
            top = j * 16;
            bot = (top + 17 > 130) ? 130 : top + 17;
            if (i != 0) {
                gDPLoadTextureTile(gMainGfxPos++, (u8 *)img->unk00 + top * 114, G_IM_FMT_CI, G_IM_SIZ_8b, 114, 131,
                                   0, 0, 114, bot - top, 0, G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
            } else {
                gDPLoadTextureTile_4b(gMainGfxPos++, (u8 *)img->unk00 + top * 57, G_IM_FMT_CI, 114, 131,
                                      0, 0, 114, bot - top, 0, G_TX_NOMIRROR | G_TX_CLAMP,
                                      G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
            }
            for (k = 0; k < 4; k++) {
                p = drawOrder[k];
                if (rate > 0.0f) {
                    if (curL.v[p] == curR.v[p]) {
                        continue;
                    }
                    gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, curL.v[p], 0,
                                  curR.v[p] - (p == D_8010D3FC_awful_tower), 240);
                }
                if (p == D_8010D3FC_awful_tower) {
                    w0 = 1.0f - rate;
                    w1 = 1.0f - w0;
                } else {
                    w0 = 1.0f;
                    w1 = 0.0f;
                }
                ofs = (D_8010D320_awful_tower[p] - 650.0f) / 3850.0 * -284.0 + 284.0;
                xl = (startL.v[p] * w0 + endL[p] * w1) * 4.0f;
                xh = (startR.v[p] * w0 + endR[p] * w1) * 4.0f;
                yl = ((top + i * 131 - ofs - 120) * (w0 + w1 * 2.831858407079646) + 120.0) * 4.0;
                yh = ((bot + 2 + i * 131 - ofs - 120) * (w0 + w1 * 2.831858407079646) + 120.0) * 4.0 - 1.0;
                if (xl > 1280 || xh < 0) {
                    continue;
                }
                if (yl > 960 || yh < 0) {
                    continue;
                }
                s = (startS[p] * w0 + endS[p] * w1) * 32.0;
                dsdx = (w0 * 67.0f + w1 * 113.0f) / ((w0 * 160.0f + w1 * 320.0f) - (w0 * 93.0f + w1 * 0.0f)) * 1024.0;
                gSPScisTextureRectangle_MP(gMainGfxPos++, xl, yl, xh, yh, G_TX_RENDERTILE, s, 0, dsdx, dsdx);
            }
        }
    }
    for (i = 0; i < 4; i++) {
        ScissorSet(i, curL.v[i], 0.0f, curR.v[i], 240.0f);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108880_awful_tower);

void func_80108CCC_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D308_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 0, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108D3C_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D30C_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 1, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108DAC_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D310_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 2, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108E1C_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D314_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 3, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CEE0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CEF0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF30_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF40_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF48_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF64_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF68_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF74_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF7C_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF88_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF8C_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF90_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF94_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CFDC_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108E8C_awful_tower);

void func_8010CB1C_awful_tower(s16 model, s16 value) {
    HmfModel *m = &HmfModelData[model];

    ((HmfUnk98F *)m->hmf->unk98)->unk08 = value;
}

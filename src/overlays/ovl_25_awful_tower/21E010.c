#include "common.h"
#include "overlays/minigame.h"
void func_8000B710_main(s32);
s16 func_8000D658_main(s32, s32);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_80106028_awful_tower(omObjData *);
void func_80106A9C_awful_tower(omObjData *);
void func_80106CDC_awful_tower(omObjData *);
void func_80106E84_awful_tower(omObjData *);
void func_80106FDC_awful_tower(omObjData *);
void func_80108CCC_awful_tower(omObjData *);
void func_80108D3C_awful_tower(omObjData *);
void func_80108DAC_awful_tower(omObjData *);
void func_80108E1C_awful_tower(omObjData *);
extern omObjData *D_800EBE70_minigame[];
extern u8 D_800EBEB0_minigame[];
extern D_80111B50_vine_with_me_Struct D_8010CB70_awful_tower;
extern s16 D_8010CCE0_awful_tower[];
extern s16 D_8010D2CC_awful_tower[];
extern omObjData *D_8010D344_awful_tower;
extern omObjData *D_8010D360_awful_tower[4][3];
extern omObjData *D_8010D390_awful_tower[];
extern omObjData *D_8010D3A8_awful_tower[];
extern omObjData *D_8010D3E8_awful_tower;

void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E13CC_minigame(omObjData *, f32, f32, f32, f32, f32, f32);
typedef struct AwfulTowerHostWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} AwfulTowerHostWork; // sizeof 0xB4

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

void func_801059A0_awful_tower(void) {
    AwfulTowerI4 left;
    AwfulTowerI4 right;
    omObjData *obj;
    s32 i;
    s32 j;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(100, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(4);
    func_8000B710_main(4);
    for (i = 0; i < 4; i++) {
        left = D_8010CCC0_awful_tower;
        right = D_8010CCD0_awful_tower;
        ScissorSet(i, left.v[i], 0.0f, right.v[i], 240.0f);
        ViewportSet(i, 640.0f, 480.0f, 511.0f, i * 272 + 236, 480.0f, 511.0f);
        Hu3DCamSetPerspective(i, 7.152669f, 8000.0f, 16000.0f);
        CenterM[i].x = 0.0f;
        CenterM[i].y = 650.0f;
        CenterM[i].z = 0.0f;
        CRotM[i].x = 0.0f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CZoomM[i] = 12000.0f;
    }
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    HmfLightMaxSet(2);
    HmfLightDirSet(0, 0.0f, 80.0f, 130.0f);
    HmfLightColorSet(0, 0x80, 0x80, 0x90);
    HmfLightDirSet(1, 20.0f, 80.0f, 110.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xF0);
    omAddObj(0, 0, 0, -1, func_80106028_awful_tower);
    D_8010D3E8_awful_tower = omAddObj(4, 21, 21, -1, func_80106FDC_awful_tower);
    omSetStatBit(D_8010D3E8_awful_tower, 0xA0);
    func_800E1490_minigame((u16)D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = D_8010D344_awful_tower = omAddObj(2, 21, 21, -1, func_80106A9C_awful_tower);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = D_8010D360_awful_tower[i][j] = omAddObj(2, 4, 4, -1, func_80106E84_awful_tower);
        }
    }
    for (i = 0; i < 5; i++) {
        D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = D_8010D390_awful_tower[i] = omAddObj(2, 4, 2, -1, func_80106CDC_awful_tower);
    }
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010D3A8_awful_tower[0] = omAddObj(3, 12, 60, -1, func_80108CCC_awful_tower);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010D3A8_awful_tower[1] = omAddObj(3, 12, 60, -1, func_80108D3C_awful_tower);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010D3A8_awful_tower[2] = omAddObj(3, 12, 60, -1, func_80108DAC_awful_tower);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010D3A8_awful_tower[3] = omAddObj(3, 12, 60, -1, func_80108E1C_awful_tower);
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 4;
    omSetStatBit(obj, 0xA0);
    WipeCreateIn(0xFF, 30);
    func_80045010_main(D_8010CCE0_awful_tower, 1);
    D_8010CB70_awful_tower.unk01 = 0;
    D_8010CB70_awful_tower.unk1C = 60;
    D_8010CB70_awful_tower.unk1E = 1800;
    D_8010CB70_awful_tower.unk03 = 2;
    D_8010CB70_awful_tower.unk02 = 1;
    D_8010CB70_awful_tower.unk22 = 75;
    D_8010CB70_awful_tower.unk24 = 165;
    D_8010CB70_awful_tower.unk04 = 0;
    D_8010CB70_awful_tower.unk05 = 0;
    D_8010CB70_awful_tower.unk20 = -1;
    func_800E5EA0_minigame(&D_8010CB70_awful_tower);
    for (i = 0; i < 4; i++) {
        D_8010D2CC_awful_tower[i] = func_8000D658_main(0x6A9, 4);
    }
}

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
    AwfulTowerHostWork *work;

    obj->model[0] = -1;
    obj->trans.z = 250.0f;
    obj->trans.y = 250.0f;
    obj->trans.x = 250.0f;
    work = HuMemAllocTag(sizeof(AwfulTowerHostWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(AwfulTowerHostWork));
    work->unk03 = 1;
    func_800E13CC_minigame(obj, 50.0f, 100.0f, -50.0f, -50.0f, 50.0f, 50.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 6.0f);
    work->unk04 = 0;
    obj->func = NULL;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106F58_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDC0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDD0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDDC_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDE8_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDFC_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE10_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106FDC_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80107734_awful_tower);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108CCC_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108D3C_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108DAC_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108E1C_awful_tower);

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

    *(f32 *)&m->hmf->unk98->unk08 = value;
}

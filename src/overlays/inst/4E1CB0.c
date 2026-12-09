#include "common.h"

void func_80105D9C_inst(omObjData *);  /* extern */
void func_801061EC_inst(void);         /* extern */
void func_80106310_inst(omObjData *);  /* extern */
void func_80106388_inst(void);         /* extern */
void func_8010674C_inst(omObjData *);  /* extern */
void func_801067CC_inst(void);         /* extern */
void func_80106850_inst(Vec *, Vec *); /* extern */
void func_80106898_inst(void);         /* extern */
void func_80106EB4_inst(void);         /* extern */
void func_80107308_inst(void);         /* extern */
void func_80107470_inst(void);         /* extern */
void func_80108350_inst(void);         /* extern */
void func_801094B0_inst(void);         /* extern */
void func_80109A90_inst(void);         /* extern */
void func_8010A1D0_inst(void);         /* extern */
void func_8010B990_inst(void);         /* extern */

extern s8 D_8010D400_inst[7];
extern s8 D_8010D407_inst;
extern s8 D_8010D408_inst;
extern s8 D_8010D40A_inst;
extern s8 D_8010D40B_inst;
extern s8 D_8010D411_inst;
extern Vec D_8010D45C_inst;
extern Vec D_8010D48C_inst;
void func_80107BF8_inst(void);
extern void (*D_8010DDDC_inst)(void);
extern void *D_8010DC10_inst;
extern void *D_8010DC14_inst;
extern void *D_8010DC18_inst;
extern f32 D_8010D414_inst;
extern s8 D_8010D4A8_inst;

extern omObjData *D_8010DDD8_inst;

void func_80107A24_inst(void);

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_8010D418_inst;
extern Vec D_8010D424_inst;
extern Vec D_8010D430_inst;

extern s32 D_8010D520_inst;
void func_80108870_inst(omObjData *);
extern void (*D_8010DDE4_inst)(omObjData *);

extern s32 D_8010D658_inst[];
void func_8000BC48_main(u16, u16);

extern s32 D_8010D530_inst;
extern void (*D_8010DDEC_inst)(void);
void func_801098D8_inst(void);
void func_8010C8D0_inst(void);

extern Vec D_8010D450_inst;
extern Vec D_8010D480_inst;

void func_8010986C_inst(omObjData *);

s8 func_8010B10C_inst(void);
void func_801079CC_inst(omObjData *);

extern char D_8010D99C_inst[];
extern char D_8010D9A4_inst[];

#include "game/hvq.h"
#include "game/hmfman.h"

typedef struct InstPoly {
    u8 count;
    char unk01[3];
    s16 idx[24];
} InstPoly;

typedef struct InstPos {
    s16 x;
    s16 y;
    s16 z;
} InstPos;

s16 func_8002C834_main(HmfData *, char *);

void func_80108AF0_inst(s16 model, void *decodeData, void *imageData, u8 *alphaData) {
    HmfData *hmf;
    u16 *pixels;
    u8 *work;
    u8 *tex;
    u8 *alpha;
    HmfModelData_Unk64_Unk60_Struct *obj;
    Vtx *vtx;
    Vtx *vtxStart;
    Gfx *gfx;
    s16 w;
    s16 h;
    s16 i;
    s16 j;
    s16 objIdx;
    f32 x;
    f32 y;
    f32 minX, maxX, minY, maxY;
    f32 lminX, lmaxX, lminY, lmaxY;
    f32 rangeX, rangeY;
    s16 uls, lrs, ult, lrt;
    s16 vi;
    f32 ox, oy;
    u16 c;

    w = 0x80;
    h = 0x60;
    hmf = HmfModelData[model].hmf;
    pixels = HuMemMemoryAllocPerm(0x6000);
    hvqMpsInit1(0xFF);
    hvqMpsDecodeStart1(decodeData);
    work = HuMemMemoryAllocPerm(0xC00);
    hvqMpsDecode1(imageData, pixels, 0x80, work);
    HuMemMemoryFreePerm(work);
    tex = HuMemAllocTag(0xC000, hmf->unk0E);
    alphaData += (alphaData[10] << 16) + alphaData[11];
    y = 0.0f;
    i = 0;
    for (; y < h; y += 1.0f) {
        for (x = 0.0f; x < w; x += 1.0f) {
            c = pixels[i];
            tex[i * 4 + 0] = (c >> 8) & 0xF8;
            tex[i * 4 + 1] = (c >> 3) & 0xF8;
            tex[i * 4 + 2] = (c << 2) & ~7;
            tex[i * 4 + 3] = alphaData[i];
            i++;
        }
    }
    HuMemMemoryFreePerm(pixels);
    objIdx = func_8002C834_main(hmf, D_8010D99C_inst);
    obj = &hmf->unk60[objIdx];
    vtx = HuMemAllocTag(0x640, hmf->unk0E);
    hmf->unk3C->unk00[objIdx] = gfx = HuMemAllocTag(0x2000, hmf->unk0E);
    obj->unk50 |= 0x10000;
    gDPSetCombineLERP(gfx++, 0, 0, 0, TEXEL0, 0, 0, 0, TEXEL0, 0, 0, 0, TEXEL0, 0, 0, 0, TEXEL0);
    gDPSetRenderMode(gfx++, G_RM_AA_ZB_XLU_SURF, G_RM_AA_ZB_XLU_SURF2);
    gSPClearGeometryMode(gfx++, G_LIGHTING);
    gDPSetTextureFilter(gfx++, G_TF_BILERP);
    gSPTexture(gfx++, 0xFFFF, 0xFFFF, 0, G_TX_RENDERTILE, G_ON);
    maxX = maxY = -100000.0f;
    minX = minY = 100000.0f;
    for (i = 0; i < obj->unk22; i++) {
        for (j = 0; j < ((InstPoly *)obj->unk54)[i].count; j++) {
            vi = ((InstPoly *)obj->unk54)[i].idx[j];
            if (((InstPos *)hmf->unk50)[((InstPoly *)obj->unk54)[i].idx[j]].x < minX) {
                minX = ((InstPos *)hmf->unk50)[vi].x;
            }
            if (maxX < ((InstPos *)hmf->unk50)[vi].x) {
                maxX = ((InstPos *)hmf->unk50)[vi].x;
            }
            if (((InstPos *)hmf->unk50)[vi].y < minY) {
                minY = ((InstPos *)hmf->unk50)[vi].y;
            }
            if (maxY < ((InstPos *)hmf->unk50)[vi].y) {
                maxY = ((InstPos *)hmf->unk50)[vi].y;
            }
        }
    }
    rangeX = maxX - minX;
    rangeY = maxY - minY;
    ox = minX;
    oy = minY;
    for (i = 0; i < obj->unk22; i++) {
        vtxStart = vtx;
        maxX = maxY = -100000.0f;
        minX = minY = 100000.0f;
        for (j = 0; j < ((InstPoly *)obj->unk54)[i].count; j++) {
            vi = ((InstPoly *)obj->unk54)[i].idx[j];
            x = vtx->v.ob[0] = ((InstPos *)hmf->unk50)[vi].x;
            y = vtx->v.ob[1] = ((InstPos *)hmf->unk50)[vi].y;
            vtx->v.ob[2] = ((InstPos *)hmf->unk50)[vi].z;
            if (x < minX) {
                minX = x;
            }
            if (maxX < x) {
                maxX = x;
            }
            if (y < minY) {
                minY = y;
            }
            if (maxY < y) {
                maxY = y;
            }
            vtx->n.n[0] = vtx->n.n[1] = vtx->n.n[2] = -1;
            x = w - w * ((-x - ox) / rangeX);
            y = h * ((-y - oy) / rangeY);
            vtx->v.tc[0] = x * 32.0f;
            vtx->v.tc[1] = y * 32.0f;
            vtx->v.cn[3] = 0xFF;
            vtx++;
        }
        minX = (minX - ox) / rangeX * w;
        maxX = (maxX - ox) / rangeX * w;
        minY = h - (minY - oy) / rangeY * h;
        if (minY == h) {
            minY = h - 0.1f;
        }
        maxY = h - (maxY - oy) / rangeY * h;
        ult = maxY;
        lrt = minY;
        lrs = maxX;
        uls = minX;
        gDPSetTextureLUT(gfx++, G_TT_NONE);
        gDPLoadTextureTile(gfx++, tex, G_IM_FMT_RGBA, G_IM_SIZ_32b, w, h, uls, ult, lrs, lrt, 0,
                           G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPVertex(gfx++, vtxStart, ((InstPoly *)obj->unk54)[i].count, 0);
        if (((InstPoly *)obj->unk54)[i].count == 3) {
            gSP1Triangle(gfx++, 0, 1, 2, 0);
        } else {
            gSP1Quadrangle(gfx++, 0, 1, 2, 3, 0);
        }
    }
    gSPEndDisplayList(gfx++);
}


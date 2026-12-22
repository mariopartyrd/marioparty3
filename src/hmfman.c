#include "common.h"
#include "game/hmfman.h"
#include "game/camera.h"
#include "game/hmflight.h"
#include "macros.h"
#include "mallocblock.h"
#include "include_asm.h"

s32 func_80023264_main(HmfData *);
extern s32 D_800A0530_main;
extern s32 D_800C9940_main;

// graphics.c
u8 func_8000EF64_main(void *arg0, u16 arg1, s32 arg2, void *arg3, s32 arg4);

// hmfload.c
void func_8000F978_main(HmfData *);

// 20A20.c
void func_80021AF4_main(void);

// 22EB0.c
void func_800222B0_main(void *arg0, void *arg1, u16 arg2, u16 arg3, u16 arg4, u8 arg5);
void func_800224BC_main(void);
void func_80022660_main(HmfData *);
s16 func_8002C834_main(HmfData *, s32);
void func_8002D260_main(void);
s32 func_8002D3AC_main(void *);
void func_8002D514_main(void);
void func_80030030_main(f32);

// 30C40.c
void func_80030198_main(void);
s32 func_800300A4_main(void *, void *);

// 32160.c
void func_80033450_main(void);
void func_80033510_main(void);

// 8AC70.c
void func_8008A070_main(void *);

// unknown
void func_8000D3AC_main(void);

extern Gfx *gMainGfxPos;

void Hmfload(HmfData *, void *, s32);
void *func_80010AC8_main(void *);
void func_8001EF60_main(void);
s32 func_8001FF04_main(s32);
s32 func_8002D2D8_main(void *, HmfData *);

extern u8 D_800A0540_main;
extern u8 D_800A0541_main;
extern u8 D_800A0542_main;
extern Gfx D_800A09B0_main[];
extern Gfx D_800A0A08_main[];
extern Gfx D_800A0A38_main[];
extern s16 D_800A0A78_main;
extern s16 D_800C9932_main;
extern s32 D_800C9940_main;
extern u16 D_800CBB72_main[];
extern s8 D_800CC0A8_main;
extern s32 D_800CC3D8_main[];
extern u16 D_800CD2F6_main;
extern s16 D_800CDD6A_main;
extern u8 D_800CE19A_main;
extern s8 D_800CE1C6_main;
extern u8 D_800CD280_main;
extern s32 D_800D0444_main;
extern u16 D_800D05A0_main[][128];
extern HuCamera *D_800D10F4_main;
extern s32 D_800D1F70_main;
extern s32 D_800D1FE8_main;
extern u8 D_800D2008_main;
extern s8 HmfPauseF;
extern u16 D_800D20EE_main;
extern u16 D_800D5204_main;
extern HmfData D_800CB8C0_main;
extern s16 D_800D6B64_main;
extern s16 D_800CC0B6_main;
extern u8 D_800D0599_main;
extern u8 D_800D41C4_main;
extern u8 D_800CDA84_main;
void *func_80031A44_main(HmfData *, char *);
void func_8001CF1C_main(HmfData *arg0, HmfData *arg1, f32 arg2, s16 arg3, s16 arg4, s32 arg5);
void func_8001D874_main(HmfData *hmf, f32 arg1, f32 arg2, s32 arg3, u16 arg4);
void func_8001DACC_main(HmfData *hmf, f32 arg1, f32 arg2, s32 arg3, u16 arg4);
void func_8001DDB8_main(HmfData *hmf, f32 arg1, f32 arg2, s32 arg3, u16 arg4);
void func_80032FC0_main(s16, u8, u8);
void func_80034048_main(s16, s16);

const char D_800A6BB8_main[] = "%x\n";
const char D_800A6BBC_main[] = "Model Entry Over!\n";

void func_8001A070_main(void *arg0, void *arg1, u16 arg2, u16 arg3, u16 arg4, u8 arg5) {
    s16 modelId;

    func_800222B0_main(arg0, arg1, arg2, arg3, arg4, arg5);
    func_8002D260_main();
    HmfModelData = HuMemAlloc(HU3D_MODEL_MAX * sizeof(HmfModel));
    for (modelId = 0; modelId < HU3D_MODEL_MAX; modelId++) {
        HmfModelData[modelId].hmf = NULL;
    }
    func_800224BC_main();
    D_800D20AC_main = 0;
    D_800D1F70_main = 0;
    D_800D20EE_main = 1;
    HmfPauseF = 0;
    D_800CD280_main = 1;
    D_800CC3D8_main[0] = D_800CC3D8_main[1] = 0;
    func_8000D3AC_main();
    D_800D1FE8_main = 0;
}

s16 Hu3DModelCreate(u8 *data, u32 arg1) {
    HmfModel *modelP;
    HmfData *hmf;
    void *var_a1;
    s16 modelId;
    s16 var_a0;

    for (modelId = 0; modelId < HU3D_MODEL_MAX; modelId++) {
        if (HmfModelData[modelId].hmf == NULL) {
            break;
        }
    }
    if (modelId == HU3D_MODEL_MAX) {
        osSyncPrintf(D_800A6BBC_main);
        return -1;
    }
    D_800D5204_main = 10000 + modelId * 2;
    D_800CDD6A_main = 10001 + modelId * 2;
    modelP = &HmfModelData[modelId];
    modelP->unk08 = 0xFF;
    hmf = modelP->hmf = HuMemAlloc(sizeof(HmfData));
    hmf->unk0E = D_800D5204_main;
    if (data[0] == 'M' && data[1] == 'T') {
        hmf->unk14 = 0;
        hmf->unk84 = 0;
        hmf->unk38 = 0;
        hmf->unkC8 = 0;
        hmf->unk98 = NULL;
        if (data[2] == 'N' && data[3] == 'X') {
            modelP->unk02 = func_8002D3AC_main(data);
            arg1 &= ~(0x10 | 0x1);
        } else {
            var_a1 = data + 8;
            if (data[8] == 'M') {
                if (data[9] == 'T' && data[10] == 'N' && data[11] == 'X') {
                    modelP->unk02 = func_8002D3AC_main(var_a1);
                    arg1 &= ~0x11;
                    var_a1 = func_80010AC8_main(data + 12);
                } else {
                    modelP->unk02 = 0xFF;
                }
            } else {
                modelP->unk02 = 0xFF;
            }
            modelP->unk08 = func_800300A4_main(data, var_a1);
        }
    } else {
        Hmfload(hmf, data, arg1);
        if (hmf->unk38 != 0) {
            HuMemSetTag(hmf->unk50, D_800CDD6A_main);
            modelP->unk10 = func_8001FF04_main(modelId);
        } else {
            modelP->unk10 = -1;
        }
        hmf->unk00 = (arg1 >> 10) & 7;
        modelP->unk18 = arg1;
        modelP->unk02 = func_8002D2D8_main(data, hmf);
        if (modelP->unk02 != 0xFF) {
            if (hmf->unk14 == 0) {
                func_8000F978_main(hmf);
            } else {
                goto skip;
            }
        }
    }
    if (hmf->unk14 == 0) {
        arg1 |= 4;
    }
skip:
    modelP->unk18 = arg1;
    if (arg1 & 8) {
        gFreeFunc(data);
    }
    if (arg1 & 1) {
        D_800C9940_main = modelP->unk18;
        func_80022660_main(hmf);
    }
    hmf->unk0B = 1;
    if (arg1 & 0x10) {
        for (var_a0 = 0; var_a0 < hmf->unk10; var_a0++) {
            if (hmf->unk60[var_a0].unk50 & 0x06000000) {
                break;
            }
        }
        if (var_a0 == hmf->unk10) {
            HuMemFreeAllWithTag(D_800D5204_main);
        }
    }
    modelP->unk40 =
        modelP->unk03 =
            modelP->unk48 =
                modelP->unk4C =
                    modelP->unk05 =
                        modelP->unk54 =
                            modelP->unk58 =
                                modelP->unk07 =
                                    modelP->unk60 = 0;
    modelP->unk5C = 1.0f;
    modelP->unk50 = 1.0f;
    modelP->unk44 = 1.0f;
    modelP->unk06 = -1;
    modelP->unk04 = -1;
    modelP->unk09 = -1;
    modelP->pos.x = modelP->pos.y = modelP->pos.z = 0.0f;
    modelP->rot.x = modelP->rot.y = modelP->rot.z = 0.0f;
    modelP->scale.x = modelP->scale.y = modelP->scale.z = 1.0f;
    modelP->unk01 = -1;
    modelP->unk00 = 0;
    modelP->unkB4 = 0;
    func_8008A070_main(modelP->mtx);
    D_800D1FE8_main++;
    return modelId;
}

s32 Hu3DModelLink(s16 linkMdlId) {
    HmfModel *modelP;
    s16 modelId;

    for (modelId = 0; modelId < HU3D_MODEL_MAX; modelId++) {
        if (HmfModelData[modelId].hmf == NULL) {
            break;
        }
    }
    if (modelId == HU3D_MODEL_MAX) {
        osSyncPrintf(D_800A6BBC_main);
        return -1;
    }
    modelP = &HmfModelData[modelId];
    modelP->hmf = HmfModelData[linkMdlId].hmf;
    modelP->unk18 = HmfModelData[linkMdlId].unk18;
    modelP->unk00 = HmfModelData[linkMdlId].unk00;
    modelP->unk10 = HmfModelData[linkMdlId].unk10;
    modelP->unk02 = HmfModelData[linkMdlId].unk02;
    modelP->hmf->unk0B++;
    modelP->unk40 =
        modelP->unk03 =
            modelP->unk48 =
                modelP->unk4C =
                    modelP->unk05 =
                        modelP->unk54 =
                            modelP->unk58 =
                                modelP->unk07 =
                                    modelP->unk60 = 0;
    modelP->unk5C = 1.0f;
    modelP->unk50 = 1.0f;
    modelP->unk44 = 1.0f;
    modelP->unk06 = -1;
    modelP->unk04 = -1;
    modelP->unk09 = -1;
    modelP->unk08 = -1;
    modelP->unkB4 = 0;
    modelP->pos.x = modelP->pos.y = modelP->pos.z = 0.0f;
    modelP->rot.x = modelP->rot.y = modelP->rot.z = 0.0f;
    modelP->scale.x = modelP->scale.y = modelP->scale.z = 1.0f;
    modelP->unk01 = -1;
    func_8008A070_main(modelP->mtx);
    D_800D1FE8_main++;
    return modelId;
}

void func_80017D24_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_80088910_main(f32 mf[4][4], f32 x, f32 y, f32 z);

s32 func_8001A894_main(s32 attr, void *dl, s32 mode) {
    HmfModel *modelP;
    HmfData *hmf;
    s16 modelId;

    for (modelId = 0; modelId < HU3D_MODEL_MAX; modelId++) {
        if (HmfModelData[modelId].hmf == NULL) {
            break;
        }
    }
    if (modelId == HU3D_MODEL_MAX) {
        osSyncPrintf(D_800A6BBC_main);
        return -1;
    }
    D_800D5204_main = 10000 + modelId * 2;
    D_800CDD6A_main = 10001 + modelId * 2;
    modelP = &HmfModelData[modelId];
    hmf = modelP->hmf = HuMemAllocTag(sizeof(HmfData), D_800CDD6A_main);
    hmf->unk0E = D_800D5204_main;
    hmf->unk3C = dl;
    hmf->unk0B = 1;
    hmf->unk00 = ((u32)attr >> 10) & 7;
    modelP->unk70 = 0;
    modelP->hmf->unk98 = NULL;
    modelP->unk08 = 0xFF;
    modelP->unk18 = attr | 1;
    modelP->unk40 =
        modelP->unk03 =
            modelP->unk48 =
                modelP->unk4C =
                    modelP->unk05 =
                        modelP->unk54 = 0;
    modelP->unk50 = 1.0f;
    modelP->unk44 = 1.0f;
    modelP->unk04 = -1;
    modelP->unk02 = -1;
    modelP->unk09 = -1;
    modelP->unkB4 = 0;
    modelP->pos.x = modelP->pos.y = modelP->pos.z = 0.0f;
    modelP->rot.x = modelP->rot.y = modelP->rot.z = 0.0f;
    modelP->scale.x = modelP->scale.y = modelP->scale.z = 1.0f;
    switch (mode & 6) {
        case 4:
            func_8008A070_main(modelP->mtx);
            hmf->unk3C = HuMemAllocTag(4, D_800CDD6A_main);
            hmf->unk3C->unk00[0] = dl;
            hmf->unk60 = HuMemAllocTag(0x68, D_800CDD6A_main);
            hmf->unk10 = 1;
            hmf->unk14 = 1;
            hmf->unk38 = 0;
            hmf->unkC8 = NULL;
            hmf->unk60->unk50 = 0;
            hmf->unk60->unk20 = -1;
            hmf->unk60->unk5C = -1;
            hmf->unk60->unk60 = 0;
            hmf->unkB4 = 0;
            hmf->unk0A = 0;
            hmf->unkD4 = func_80017D24_main;
            hmf->unkD8 = func_80088910_main;
            hmf->unk60->unk42 = hmf->unk60->unk44 = hmf->unk60->unk46 = -0x8000;
            hmf->unk60->unk48 = hmf->unk60->unk4A = hmf->unk60->unk4C = -0x8000;
        case 0:
        case 2:
            modelP->unk01 = -1;
            break;
        case 6:
            modelP->unk01 = 0;
            break;
    }
    modelP->unk00 = mode | 1;
    D_800D1FE8_main++;
    return modelId;
}

s16 func_8001ABD4_main(s16 arg0, s8 arg1) {
    s16 idx = Hu3DModelLink(arg0);

    if (idx < 0) {
        return -1;
    }
    HmfModelData[idx].unk00 = arg1;
    return idx;
}

void func_8001AC34_main(s16 id, u8 arg1) {
    HmfModel *model = &HmfModelData[id];

    u8 flags = (model->unk00 & 0xF9) | 1;

    model->unk00 = arg1 | flags;
    if (arg1 == 6) {
        model->unk01 = 0;
    } else {
        model->unk01 = 0xFF;
    }
}

s16 func_8001AC8C_main(s32 arg0, void (*arg1)(Gfx **, s32, s32), u8 arg2) {
    s16 idx = func_8001A894_main(arg0, NULL, arg2);
    HmfModel *var_v1 = &HmfModelData[idx];

    var_v1->unk70 = arg1;
    return idx;
}

void func_80021B20_main(s16 arg0);
void func_80030178_main(s32 arg0);
void func_8003186C_main(HmfData *hmf);

void func_8001ACDC_main(s16 id) {
    HmfData *hmf;
    s16 i;

    if (HmfModelData[id].hmf == NULL) {
        return;
    }
    D_800D1FE8_main--;
    if (HmfModelData[id].unk09 != 0xFF && HmfModelData[id].unk14 != 0.0f) {
        hmf = HmfModelData[id].unk6C;
    } else {
        hmf = HmfModelData[id].hmf;
    }
    HmfModelData[id].hmf = NULL;
    if (HmfModelData[id].unk00 & 1) {
        if (--hmf->unk0B == 0) {
            func_80019C68_main(hmf->unk0E);
            func_80019C68_main(hmf->unk0E + 1);
        }
        return;
    }
    if ((u8)HmfModelData[id].unk00 != 0) {
        return;
    }
    if (--hmf->unk0B != 0) {
        return;
    }
    if (hmf->unkBC != NULL) {
        for (i = 0; i < 6; i++) {
            if (gCameraList[i].unk4 == id) {
                gCameraList[i].unk4 = -1;
                break;
            }
        }
    }
    func_80019C68_main(hmf->unk0E);
    func_80019C68_main(hmf->unk0E + 1);
    func_8003186C_main(hmf);
    if (hmf->unk38 != 0) {
        func_80021B20_main(HmfModelData[id].unk10);
    }
    if (HmfModelData[id].unk08 != 0xFF) {
        func_80030178_main(HmfModelData[id].unk08);
    }
    if (hmf->unkC8 != NULL) {
        for (i = 0; i < hmf->unk2A; i++) {
            func_80033354_main(hmf->unkC8[i]);
        }
    }
    func_80019C00_main(hmf);
    if (HmfModelData[id].unk02 != 0xFF) {
        func_8002D4B8_main(HmfModelData[id].unk02);
    }
}

void func_8001AFE4_main(void) {
    s16 i;

    for (i = 0; i < HU3D_MODEL_MAX; i++) {
        if (HmfModelData[i].hmf != NULL) {
            func_8001ACDC_main(i);
        }
    }
    func_80033510_main();
    func_80033450_main();
    func_80030198_main();
    func_80021AF4_main();
    func_8002D514_main();
    func_8001EF60_main();
    D_800CC3D8_main[0] = D_800CC3D8_main[1] = 0;
    func_80030030_main(1.0f);
    func_80019968_main(1);
    func_8000D3AC_main();
}

typedef struct {
    /* 0x00 */ s16 next;
    /* 0x02 */ s16 idx;
    /* 0x04 */ f32 dist;
} HmfSortNode;

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ char unk02[0x42];
    /* 0x44 */ Mtx *unk44;
    /* 0x48 */ HmfData *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
} HmfSortEntry;

extern HmfSortNode *D_800D2070_main[];
extern HmfSortEntry *D_800CC0BC_main;
extern s32 D_800A08B0_main;
extern Gfx D_800A09C8_main[];
extern s32 D_800D1FF8_main;
extern s16 D_800D418E_main;
extern u8 D_800CD6A6_main;
Gfx *func_8001BD24_main(Gfx *arg0, s16 arg1, u16 arg2);
void func_80012E54_main(s16);
void func_800225D4_main(void);
void func_8001F4BC_main(s16);
void func_800139AC_main(s16, s16);
void func_80017CD0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_80018044_main(f32 *, f32 mf[4][4], Mtx *);
void func_8002367C_main(Mtx *, f32 *);
void func_80019668_main(HmfModel *);
void func_80089980_main(Mtx *, Mtx *);
void func_80023404_main(HmfData *, Mtx *, f32 mf[4][4]);
void func_800303C8_main(HmfModel *, f32);
void func_8002F60C_main(HmfData *);
void func_8001F154_main(HmfModel *);
void func_8001F038_main(HmfModel *, u16);
void func_80033128_main(u16);
void WipeExecAlways(Gfx **);
Gfx *pfDrawFonts(Gfx *);
Gfx *func_800250D4_main(s16 camera, Gfx *setup, Gfx *init);

void func_8001B0B4_main(void **arg0, u16 arg1) {
    Mtx mtx;
    f32 scaleMtx[4][4];
    f32 mf[4][4];
    HmfModel *model;
    HmfData *hmf;
    HmfModelData_UnkBC_Struct *bc;
    Gfx *gfx;
    Gfx *gfx2;
    s32 dl;
    s32 count;
    s32 i;
    s32 mask;
    s32 sample;
    s32 type;
    s16 linkIdx;
    s16 objIdx;

    mask = 1;
    gfx = NULL;
    if (D_800D20EE_main != 0) {
        gSPEndDisplayList(gMainGfxPos++);
        D_800CBB72_main[0] = D_800CBB72_main[1] = D_800CBB72_main[2] = D_800CBB72_main[3] = 0;
        for (i = 0; i < 128; i++) {
            model = &HmfModelData[i];
            if (model->hmf != NULL && !(model->unk18 & 4) && (u8)model->unk00 != 0) {
                type = ((u8)model->unk00 & 6) >> 1;
                D_800D05A0_main[type][D_800CBB72_main[type]] = i;
                D_800CBB72_main[type]++;
            }
        }
        dl = D_800D1FF8_main;
        D_800CD6A6_main = D_800CE19A_main = 0;
        for (; D_800CD6A6_main < D_800C9932_main; D_800CD6A6_main++) {
            if (dl == 0) {
                gfx = func_8001BD24_main(gfx, 1, mask);
                gDPFullSync(gMainGfxPos++);
                gSPEndDisplayList(gMainGfxPos++);
                func_8000EF64_main(gfx, D_800CE19A_main, 0, NULL, 0);
            }
            func_800225D4_main();
            D_800D10F4_main = &gCameraList[D_800CD6A6_main];
            D_800D0444_main = (s32)&D_800D10F4_main->mtxs[D_800D418E_main];
            gfx = gMainGfxPos;
            if (D_800D10F4_main->unk4 != -1) {
                func_80012E54_main(D_800CD6A6_main);
            }
            func_80012640_main(D_800CD6A6_main, &gMainGfxPos);
            func_800127C4_main(D_800CD6A6_main, &gMainGfxPos);
            mask = 1 << D_800CD6A6_main;
            gSPDisplayList(gMainGfxPos++, D_800A09C8_main);
            gSPEndDisplayList(gMainGfxPos++);
            gfx2 = gMainGfxPos;
            if (dl != 0) {
                gSPDisplayList(gMainGfxPos++, dl);
            }
            func_800127C4_main(D_800CD6A6_main, &gMainGfxPos);
            if (D_800D10F4_main->unkA8 != NULL) {
                D_800D10F4_main->unkA8(D_800CD6A6_main);
            }
            if (D_800CC3D8_main[0] != 0) {
                ((void (*)(Gfx **, s32, s16))D_800CC3D8_main[0])(&gMainGfxPos, D_800D0444_main, D_800CD6A6_main);
            }
            if (D_800CC3D8_main[1] != 0) {
                ((void (*)(Gfx **, s32, s16))D_800CC3D8_main[1])(&gMainGfxPos, D_800D0444_main, D_800CD6A6_main);
            }
            gfx2 = func_8001BD24_main(gfx2, 0, mask);
            gSPEndDisplayList(gMainGfxPos++);
            sample = func_8004D6AC_main(200, 255, 0);
            count = D_800D1FE8_main;
            for (i = 0; count != 0; i++) {
                model = &HmfModelData[i];
                if (model->hmf == NULL) {
                    continue;
                }
                count--;
                if (model->unk18 & 0x800000) {
                    func_8001C448_main(i);
                }
                hmf = model->hmf;
                if (D_800CD6A6_main == 0) {
                    hmf->unk0C = 0;
                }
                if ((model->unk18 & 4) || !(model->unk01 & mask)) {
                    continue;
                }
                if ((u8)model->unk00 != 0 && ((u8)model->unk00 & 6) != 4) {
                    continue;
                }
                if (hmf->unk38 != 0 && D_800D10F4_main->unkA0 != NULL) {
                    D_800D10F4_main->unkA0(D_800D10F4_main->unkA4, model);
                    continue;
                }
                if (model->unk09 != 0xFF) {
                    func_8001F4BC_main(i);
                }
                if (model->unk18 & 0x1000000) {
                    bc = model->unkBC;
                    if ((HmfPauseF == 0 || (model->unk18 & 0x8000)) && !(bc->unk04 & 2)) {
                        bc->unk18(i);
                    }
                    func_800139AC_main(i, bc->unk00);
                }
                hmf->unk0A = 1;
                hmf->unk01 = model->unk00;
                D_800C9940_main = model->unk18;
                if (!(model->unk18 & 0x40000)) {
                    guMtxL2F(mf, &((HuCamMtxs *)D_800D0444_main)->lookAtMtx);
                    if (model->pos.x != 0.0f || model->pos.y != 0.0f || model->pos.z != 0.0f) {
                        func_80017C10_main((Mtx *)mf, model->pos.x, model->pos.y, model->pos.z);
                    }
                    if (model->rot.x != 0.0f || model->rot.y != 0.0f || model->rot.z != 0.0f) {
                        func_80017D24_main(mf, model->rot.x, model->rot.y, model->rot.z);
                    }
                    if (model->scale.x != 1.0f || model->scale.y != 1.0f || model->scale.z != 1.0f) {
                        func_80017CD0_main(mf, model->scale.x, model->scale.y, model->scale.z);
                        scaleMtx[0][0] = model->scale.x;
                        scaleMtx[1][1] = model->scale.y;
                        scaleMtx[2][2] = model->scale.z;
                        scaleMtx[3][3] = 1.0f;
                        scaleMtx[0][1] = scaleMtx[0][2] = scaleMtx[0][3] = scaleMtx[1][0] = scaleMtx[1][2] = scaleMtx[1][3] =
                            scaleMtx[2][0] = scaleMtx[2][1] = scaleMtx[2][3] = scaleMtx[3][0] = scaleMtx[3][1] = scaleMtx[3][2] = 0.0f;
                    } else {
                        func_8008A070_main(scaleMtx);
                    }
                    func_80018044_main(model->mtx, mf, &mtx);
                } else {
                    func_8002367C_main(&mtx, model->mtx);
                    if (model->pos.x != 0.0f || model->pos.y != 0.0f || model->pos.z != 0.0f) {
                        func_80017C10_main(&mtx, model->pos.x, model->pos.y, model->pos.z);
                    }
                    if (model->rot.x != 0.0f || model->rot.y != 0.0f || model->rot.z != 0.0f) {
                        func_80017D24_main((f32 (*)[4])&mtx, model->rot.x, model->rot.y, model->rot.z);
                    }
                    if (model->scale.x != 1.0f || model->scale.y != 1.0f || model->scale.z != 1.0f) {
                        func_80017CD0_main((f32 (*)[4])&mtx, model->scale.x, model->scale.y, model->scale.z);
                        scaleMtx[0][0] = model->scale.x;
                        scaleMtx[1][1] = model->scale.y;
                        scaleMtx[2][2] = model->scale.z;
                        scaleMtx[3][3] = 1.0f;
                        scaleMtx[0][1] = scaleMtx[0][2] = scaleMtx[0][3] = scaleMtx[1][0] = scaleMtx[1][2] = scaleMtx[1][3] =
                            scaleMtx[2][0] = scaleMtx[2][1] = scaleMtx[2][3] = scaleMtx[3][0] = scaleMtx[3][1] = scaleMtx[3][2] = 0.0f;
                    } else {
                        func_8008A070_main(scaleMtx);
                    }
                }
                hmf->unkD0 = (s32)model->unkB4;
                if (model->unkB4 != NULL) {
                    func_80019668_main(model->unkB4);
                }
                if (model->unk02 != 0xFF) {
                    hmf->unk8C = (HmfModelData_Unk64_Unk8C_Struct *)&D_800CCF58_main[model->unk02];
                    hmf->unkA0 = model->unk40;
                    if (model->unk06 != 0xFF) {
                        hmf->unk94 = (HmfModelData_Unk64_Unk8C_Struct *)&D_800CCF58_main[model->unk06];
                        hmf->unkAC = model->unk58;
                    } else {
                        hmf->unk94 = NULL;
                    }
                    if (model->unk04 != 0xFF) {
                        if (model->unk0C != 0) {
                            hmf->unk90 = (HmfModelData_Unk64_Unk8C_Struct *)&D_800CCF58_main[model->unk04];
                            hmf->unkA4 = model->unk4C;
                            hmf->unkA8 = (f32)model->unk0E / (f32)model->unk0C;
                            if (HmfPauseF == 0) {
                                model->unk0E += arg1;
                            }
                            if (model->unk0E >= model->unk0C) {
                                model->unk02 = model->unk04;
                                model->unk40 = model->unk4C;
                                model->unk03 = model->unk05;
                                model->unk48 = model->unk54;
                                model->unk04 = 0xFF;
                            }
                        } else {
                            hmf->unk90 = NULL;
                        }
                    } else {
                        hmf->unk90 = NULL;
                    }
                } else {
                    hmf->unk8C = hmf->unk90 = hmf->unk94 = NULL;
                }
                if (D_800C9940_main & 0x4000) {
                    linkIdx = model->unk68->unk00;
                    objIdx = model->unk0A;
                    func_80089980_main(&mtx, D_800CC0BC_main[D_800D2070_main[linkIdx][model->unk68->unk60[objIdx].unk1D].idx].unk44);
                }
                func_80023404_main(hmf, &mtx, scaleMtx);
                hmf->unk0C++;
                if (model->unk08 != 0xFF || hmf->unkB4 != 0) {
                    func_800303C8_main(model, model->unk40);
                }
                if (hmf->unk98 != NULL) {
                    func_8002F60C_main(hmf);
                }
                if (hmf->unkC8 != NULL) {
                    func_8001F154_main(model);
                }
            }
            dl = 0;
            func_8004D6E8_main(sample);
            gfx = func_800250D4_main(D_800CD6A6_main, gfx, gfx2);
            if (D_800D10F4_main->unkAC != NULL) {
                D_800D10F4_main->unkAC(D_800CD6A6_main);
            }
        }
        for (i = 0; i < 128; i++) {
            model = &HmfModelData[i];
            if (model->hmf == NULL || (model->unk18 & 4)) {
                continue;
            }
            if (HmfPauseF != 0 && !(model->unk18 & 0x8000)) {
                continue;
            }
            if (model->unk02 == 0xFF) {
                continue;
            }
            func_8001F038_main(model, arg1);
            if (model->hmf->unk98 != NULL && (u8)model->unk00 == 0) {
                model->hmf->unk98->unk08 = model->unk40;
            }
        }
        if (HmfPauseF == 0) {
            func_80033128_main(arg1);
        }
        gfx = func_8001BD24_main(gfx, 1, mask);
        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
        gfx = func_8001BD24_main(gfx, 3, 0);
        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
        WipeExecAlways(&gMainGfxPos);
        gMainGfxPos = pfDrawFonts(gMainGfxPos);
        gDPFullSync(gMainGfxPos++);
        gSPEndDisplayList(gMainGfxPos++);
        func_8000EF64_main(gfx, D_800CE19A_main, 1, arg0, 0x309);
        D_800A08B0_main++;
    }
}

Gfx *func_8001BD24_main(Gfx *arg0, s16 arg1, u16 arg2) {
    s16 i;

    for (i = 0; i < D_800CBB72_main[arg1]; i++) {
        HmfModel *temp_s0 = &HmfModelData[D_800D05A0_main[arg1][i]];

        if (!(temp_s0->unk01 & arg2) && arg2 != 0) {
            continue;
        }
        D_800CD2F6_main = D_800D05A0_main[arg1][i];
        if (temp_s0->hmf->unk00 != D_800CE19A_main) {
            gDPFullSync(gMainGfxPos++);
            gSPEndDisplayList(gMainGfxPos++);
            func_8000EF64_main(arg0, D_800CE19A_main, 0, NULL, 0);
            D_800CE19A_main = temp_s0->hmf->unk00;
            arg0 = gMainGfxPos;
        }
        if (temp_s0->unk70 != NULL) {
            temp_s0->unk70(&gMainGfxPos, D_800D0444_main, (s32)D_800D10F4_main);
        } else if (temp_s0->hmf->unk3C != NULL) {
            gSPDisplayList(gMainGfxPos++, temp_s0->hmf->unk3C);
        }
    }
    return arg0;
}

void func_8001BF14_main(void) {
    s16 i;

    HuMemSetDirty();
    for (i = 0; i < HU3D_MODEL_MAX; i++) {
        HmfModelData[i].hmf = NULL;
    }
    gCameraList = NULL;
    D_800C9932_main = 0;
    D_800D2008_main = 0;
    D_800D20EE_main = 0;
}

void func_8001BF90_main(u32 arg0, u32 arg1) {
    gSPSegment(gMainGfxPos++, 0x00, 0x00000000);
    gSPDisplayList(gMainGfxPos++, D_800A09B0_main);
    gDPSetDepthImage(gMainGfxPos++, arg1);
    gDPSetColorImage(gMainGfxPos++, G_IM_FMT_RGBA, G_IM_SIZ_16b, SCREEN_WIDTH, arg1);
    gSPDisplayList(gMainGfxPos++, D_800A0A08_main);
    gDPSetColorImage(gMainGfxPos++, G_IM_FMT_RGBA, G_IM_SIZ_16b, SCREEN_WIDTH, arg0);
    if (D_800CD280_main != 0) {
        gDPSetFillColor(gMainGfxPos++, PACK_FILL_COLOR(D_800A0540_main, D_800A0541_main, D_800A0542_main, 1));
        gSPDisplayList(gMainGfxPos++, D_800A0A38_main);
    }
}

void Hu3DModelPosSet(s16 idx, f32 x, f32 y, f32 z) {
    if (idx >= 0 && HmfModelData[idx].hmf != NULL) {
        HmfModelData[idx].pos.x = x;
        HmfModelData[idx].pos.y = y;
        HmfModelData[idx].pos.z = z;
    }
}

void Hu3DModelPosGet(s16 idx, Vec *arg1) {
    arg1->x = HmfModelData[idx].pos.x;
    arg1->y = HmfModelData[idx].pos.y;
    arg1->z = HmfModelData[idx].pos.z;
}

void Hu3DModelRotSet(s16 idx, f32 x, f32 y, f32 z) {
    if (idx >= 0 && HmfModelData[idx].hmf != NULL) {
        HmfModelData[idx].rot.x = x;
        HmfModelData[idx].rot.y = y;
        HmfModelData[idx].rot.z = z;
    }
}

void Hu3DModelScaleSet(s16 idx, f32 x, f32 y, f32 z) {
    if (idx >= 0 && HmfModelData[idx].hmf != NULL) {
        HmfModelData[idx].scale.x = x;
        HmfModelData[idx].scale.y = y;
        HmfModelData[idx].scale.z = z;
    }
}

void func_8001C1F0_main(s16 arg0, s32 arg1) {
    s16 i;

    for (i = 0; i < HU3D_MODEL_MAX; i++) {
        func_8001C258_main(i, arg0, arg1);
    }
}

void func_8001C258_main(s16 idx, s32 arg1, s32 arg2) {
    HmfModel *model = &HmfModelData[idx];

    if (model->hmf != NULL) {
        if (arg1 & 0xB3F82) {
            arg2 |= 0x800000;
        }
        if (arg1 & 0x1C00) {
            func_8001C8E4_main(idx, arg2 & 0x1C00);
        }
        model->unk18 &= ~arg1;
        model->unk18 |= arg2;
    }
}

void func_8001C2FC_main(s16 idx, s32 arg1, s32 arg2) {
    HmfData *temp_a3 = HmfModelData[idx].hmf;
    s16 var_t0;

    for (var_t0 = 0; var_t0 < temp_a3->unk10; var_t0++) {
        temp_a3->unk60[var_t0].unk50 &= ~arg1;
        temp_a3->unk60[var_t0].unk50 |= arg2;
    }
}

void func_8001C39C_main(s16 idx, s32 arg1, s32 arg2, s32 arg3) {
    HmfData *temp_s0 = HmfModelData[idx].hmf;
    s16 temp_v0 = func_8002C834_main(temp_s0, arg1);

    if (temp_v0 >= 0) {
        temp_s0->unk60[temp_v0].unk50 &= ~arg2;
        temp_s0->unk60[temp_v0].unk50 |= arg3;
    }
}

void func_8001C448_main(s16 arg0) {
    func_8001C258_main(arg0, 0x00800001, 1);
    D_800C9940_main = HmfModelData[arg0].unk18;

    if (D_800C9940_main & 0x10) {
        osSyncPrintf("RemakeStatic Error! Executed DynamicFree already!\n");
        D_800A0530_main = 0x10002;
        return;
    }

    if (func_80023264_main(HmfModelData[arg0].hmf) != NULL) {
        func_8001C954_main(arg0);
    }
}

s32 func_8001C514_main(s16 arg0) {
    if (HmfModelData[arg0].hmf->unk0A != 0) {
        func_80019C68_main(HmfModelData[arg0].hmf->unk0E);
    } else {
        HuMemFreeAllWithTag(HmfModelData[arg0].hmf->unk0E);
    }
    func_8001C258_main(arg0, 16, 16);
}

void func_8001C5B4_main(s16 arg0, s16 arg1) {
    HmfModel *model = &HmfModelData[arg0];

    model->unk02 = HmfModelData[arg1].unk02;
    model->unk03 = 0;
    model->unk48 = model->unk40 = 0.0f;
    model->unk44 = 1.0f;
    model->unk04 = 0xFF;
}

void func_8001C624_main(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    HmfModel *temp_a0;

    temp_a0 = &HmfModelData[arg0];
    if (temp_a0->unk04 != 0xFF) {
        temp_a0->unk02 = temp_a0->unk04;
        temp_a0->unk40 = temp_a0->unk4C;
        temp_a0->unk03 = temp_a0->unk05;
        temp_a0->unk48 = temp_a0->unk54;
    }
    temp_a0->unk04 = (u8)arg1;
    temp_a0->unk4C = arg2;
    temp_a0->unk0E = (u16)0;
    temp_a0->unk0C = arg3;
    temp_a0->unk05 = (u8)arg4;
    temp_a0->unk54 = 0.0f;
}

void func_8001C6A8_main(s16 arg0, f32 arg1) {
    HmfModel *model = &HmfModelData[arg0];
    f32 max = D_800CCF58_main[model->unk02].unk02;

    if (max < arg1) {
        model->unk40 = max;
    } else {
        model->unk40 = arg1;
    }
}

f32 func_8001C718_main(s16 model) {
    if (HmfModelData[model].unk58 < 0.0f) {
        return 0.0f;
    }
    return HmfModelData[model].unk58;
}

f32 func_8001C760_main(s16 arg0) {
    if (HmfModelData[arg0].unk58 < 0.0f) {
        return 0.0f;
    }
    return D_800CCF58_main[HmfModelData[arg0].unk06].unk02;
}

f32 func_8001C7D0_main(s16 idx) {
    if (HmfModelData[idx].unk04 == 0xFF) {
        return -1.0f;
    }
    return HmfModelData[idx].unk4C;
}

void func_8001C814_main(s16 idx, s16 arg1, s16 arg2) {
    HmfModel *temp_a3 = &HmfModelData[idx];

    temp_a3->unk03 &= ~arg1;
    temp_a3->unk03 |= arg2;
    if (temp_a3->hmf->unk98 != NULL) {
        temp_a3->hmf->unk98->unk02 &= ~arg1;
        temp_a3->hmf->unk98->unk02 |= arg2;
    }
    if (temp_a3->unk04 != 0xFF) {
        temp_a3->unk05 &= ~arg1;
        temp_a3->unk05 |= arg2;
    }
}

void func_8001C8A8_main(s16 idx, s16 arg1) {
    if (idx >= 0 && HmfModelData[idx].hmf != NULL) {
        HmfModelData[idx].unk01 = arg1;
    }
}

void func_8001C8E4_main(s16 idx, u32 arg1) {
    HmfModelData[idx].unk18 &= ~0x1C00;
    HmfModelData[idx].unk18 |= arg1;
    HmfModelData[idx].hmf->unk00 = (arg1 >> 10) & 7;
}

void func_8001C92C_main(s16 model, f32 arg1) {
    HmfModel *temp = &HmfModelData[model];

    temp->unk44 = arg1;
}

// officially named "DynamicFree"
void func_8001C954_main(s16 arg0) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    Vtx_t *src;
    Vtx_t *dst;
    s16 count;
    s16 i;
    s16 j;

    for (i = 0; i < D_800D1FF0_main; i++) {
        src = hmf->unk40;
        if ((Vtx_t *)hmf->unk44[i] == src) {
            count = hmf->unk18;
            hmf->unk44[i] = HuMemAllocTag(count * sizeof(Vtx_t), hmf->unk0E + 1);
            dst = (Vtx_t *)hmf->unk44[i];
            for (j = 0; j < count; j++) {
                *dst++ = *src++;
            }
        }
    }
}

void func_8001CAA4_main(s16 idx, s16 other, f32 t) {
    HmfData *hmf = HmfModelData[idx].hmf;
    Vtx_tn *src = hmf->unk40;
    Vtx_tn *src2 = HmfModelData[other].hmf->unk40;
    Vtx_tn *dst = (Vtx_tn *)hmf->unk44[D_800D2008_main];
    s16 count;
    s16 i;

    count = hmf->unk18;
    for (i = 0; i < count; i++, dst++) {
        *dst = *src;
        if (src->ob[0] != src2->ob[0] || src->ob[1] != src2->ob[1] || src->ob[2] != src2->ob[2]) {
            dst->ob[0] = src->ob[0] * t + src2->ob[0] * (1.0f - t);
            dst->ob[1] = src->ob[1] * t + src2->ob[1] * (1.0f - t);
            dst->ob[2] = src->ob[2] * t + src2->ob[2] * (1.0f - t);
            dst->n[0] = src->n[0] * t + src2->n[0] * (1.0f - t);
            dst->n[1] = src->n[1] * t + src2->n[1] * (1.0f - t);
            dst->n[2] = src->n[2] * t + src2->n[2] * (1.0f - t);
        }
        src++;
        src2++;
    }
}

void func_8001CD34_main(s16 arg0, s16 arg1, f32 arg2, const char *name, s32 arg4) {
    HmfData *hmf0 = HmfModelData[arg0].hmf;
    HmfData *hmf1 = HmfModelData[arg1].hmf;
    s16 idx0 = func_8002C834_main(hmf0, name);
    s16 idx1 = func_8002C834_main(hmf1, name);

    if (idx0 == -1 || idx1 == -1) {
        return;
    }
    func_8001CF1C_main(hmf0, hmf1, arg2, idx0, idx1, arg4);
}

void func_8001CE28_main(s16 arg0, s16 arg1, f32 arg2, const char *name0, const char *name1, s32 arg5) {
    HmfData *hmf0 = HmfModelData[arg0].hmf;
    HmfData *hmf1 = HmfModelData[arg1].hmf;
    s16 idx0 = func_8002C834_main(hmf0, name0);
    s16 idx1 = func_8002C834_main(hmf1, name1);

    if (idx0 == -1 || idx1 == -1) {
        return;
    }
    func_8001CF1C_main(hmf0, hmf1, arg2, idx0, idx1, arg5);
}

void func_8001CF1C_main(HmfData *arg0, HmfData *arg1, f32 t, s16 idx0, s16 idx1, s32 all) {
    Vtx_tn *src;
    Vtx_tn *src2;
    Vtx_tn *dst;
    s16 start;
    s16 count;
    s16 i;

    start = 0;
    if (all) {
        src = arg0->unk40;
        dst = (Vtx_tn *)arg0->unk44[D_800D2008_main];
        start = arg0->unk60[idx0].unk28;
        for (i = 0; i < start; i++) {
            *dst++ = *src++;
        }
    }
    src = (Vtx_tn *)arg0->unk40 + arg0->unk60[idx0].unk28;
    src2 = (Vtx_tn *)arg1->unk40 + arg1->unk60[idx1].unk28;
    dst = (Vtx_tn *)arg0->unk44[D_800D2008_main] + arg0->unk60[idx0].unk28;
    count = arg0->unk60[idx0].unk2A;
    for (i = 0; i < count; i++, dst++) {
        *dst = *src;
        if (src->ob[0] != src2->ob[0] || src->ob[1] != src2->ob[1] || src->ob[2] != src2->ob[2]) {
            dst->ob[0] = src->ob[0] * t + src2->ob[0] * (1.0f - t);
            dst->ob[1] = src->ob[1] * t + src2->ob[1] * (1.0f - t);
            dst->ob[2] = src->ob[2] * t + src2->ob[2] * (1.0f - t);
            dst->n[0] = src->n[0] * t + src2->n[0] * (1.0f - t);
            dst->n[1] = src->n[1] * t + src2->n[1] * (1.0f - t);
            dst->n[2] = src->n[2] * t + src2->n[2] * (1.0f - t);
        }
        src++;
        src2++;
    }
    if (all) {
        start += count;
        count = arg0->unk18;
        for (i = start; i < count; i++) {
            *dst++ = *src++;
        }
    }
}

void func_8001D330_main(s16 arg0) {
    D_800A0A78_main = arg0;
}

void *func_8001D33C_main(s16 model, s32 name) {
    HmfData *hmf = HmfModelData[model].hmf;
    s16 obj = func_8002C834_main(hmf, name);
    s16 i;
    s16 j;
    s16 cnt;

    if ((s32)hmf->unk80 != -1) {
        for (i = 0; i < hmf->unk16; i++) {
            cnt = hmf->unk80[i].unk00;
            for (j = 0; j < cnt; j++) {
                if (hmf->unk80[i].unk50[j] == obj) {
                    break;
                }
            }
            if (j != cnt) {
                break;
            }
        }
        if (i == hmf->unk16) {
            return (void *)-1;
        }
        return &hmf->unk80[i];
    }
    for (i = 0; i < hmf->unk64; i++) {
        if (hmf->unk68[i].unk00 == obj) {
            break;
        }
    }
    if (i == hmf->unk64) {
        return (void *)-1;
    }
    return &hmf->unk68[i];
}

void func_8001D558_main(s16 arg0, f32 arg1, f32 arg2, s32 arg3) {
    HmfData *hmf = HmfModelData[arg0].hmf;

    if (hmf != NULL) {
        switch (arg3 & 0xF) {
            case 0:
                func_8001D874_main(hmf, arg1, arg2, 0, hmf->unk1A);
                break;
            case 1:
                func_8001DACC_main(hmf, arg1, arg2, 0, hmf->unk1A);
                break;
            case 2:
                func_8001DDB8_main(hmf, arg1, arg2, 0, hmf->unk1A);
                break;
        }
    }
}

void func_8001D638_main(s16 arg0, f32 arg1, f32 arg2, s32 name, s32 flags) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    Vtx_t *src;
    Vtx_t *dst;
    s16 idx;
    s16 i;
    s16 n;
    u8 mode = flags;

    if (hmf == NULL) {
        return;
    }
    idx = func_8002C834_main(hmf, name);
    if (idx == -1) {
        return;
    }
    if (flags & 0x80) {
        src = hmf->unk40;
        dst = &hmf->unk44[D_800D2008_main]->v;
        n = (u16)hmf->unk18;
        for (i = 0; i < n; i++) {
            *dst++ = *src++;
        }
    }
    switch (mode & 0xF) {
        case 0:
            func_8001D874_main(hmf, arg1, arg2, hmf->unk60[idx].unk2C, hmf->unk60[idx].unk2E);
            break;
        case 1:
            func_8001DACC_main(hmf, arg1, arg2, hmf->unk60[idx].unk2C, hmf->unk60[idx].unk2E);
            break;
        case 2:
            func_8001DDB8_main(hmf, arg1, arg2, hmf->unk60[idx].unk2C, hmf->unk60[idx].unk2E);
            break;
    }
}

typedef struct {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ s8 unk01;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 unk03;
    /* 0x04 */ s16 unk04[4];
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
} UnkHmfVtxGroup; // size: 0x18

void func_8001D874_main(HmfData *hmf, f32 arg1, f32 arg2, s32 arg3, u16 arg4) {
    UnkHmfVtxGroup *grp = (UnkHmfVtxGroup *)hmf->unkB0 + (u16)arg3;
    Vtx_t *src;
    Vtx_t *dst;
    f32 scale = 1.0f - arg1;
    s16 cx;
    s16 cy;
    s16 cz;
    s16 ox;
    s16 oy;
    s16 oz;
    s16 n;
    s16 idx;
    s16 *p;
    s16 i;
    s16 j;

    for (i = 0; i < arg4; i++) {
        cx = grp->unk0C;
        cy = grp->unk10;
        cz = grp->unk14;
        ox = cx * arg2;
        oy = cy * arg2;
        oz = cz * arg2;
        n = grp->unk00 & 0x7F;
        p = grp->unk04;
        for (j = 0; j < n; j++) {
            idx = *p;
            src = (Vtx_t *)hmf->unk40 + idx;
            dst = &hmf->unk44[D_800D2008_main][idx].v;
            dst->ob[0] = (src->ob[0] - cx) * scale + ox;
            dst->ob[1] = (src->ob[1] - cy) * scale + oy;
            dst->ob[2] = (src->ob[2] - cz) * scale + oz;
            p++;
        }
        grp++;
    }
}

typedef struct {
    /* 0x00 */ f32 v[8];
} UnkHmfJitterTbl;

extern const UnkHmfJitterTbl D_800A6C04_main;

void func_8001DACC_main(HmfData *hmf, f32 arg1, f32 arg2, s32 arg3, u16 arg4) {
    UnkHmfJitterTbl tbl = D_800A6C04_main;
    UnkHmfVtxGroup *grp = (UnkHmfVtxGroup *)hmf->unkB0 + (u16)arg3;
    Vtx_t *src;
    Vtx_t *dst;
    f32 scale = 1.0f - arg1;
    s16 cx;
    s16 cy;
    s16 cz;
    s16 ox;
    s16 oy;
    s16 oz;
    s16 n;
    s16 idx;
    s16 *p;
    s16 i;
    s16 j;

    for (i = 0; i < arg4; i++) {
        cx = grp->unk0C;
        cy = grp->unk10;
        cz = grp->unk14;
        ox = cx * arg2 + cx * (1.0f - arg2) * tbl.v[i & 7];
        oy = cy * arg2 + cy * (1.0f - arg2) * tbl.v[i & 7];
        oz = cz * arg2 + cz * (1.0f - arg2) * tbl.v[i & 7];
        n = grp->unk00 & 0x7F;
        p = grp->unk04;
        for (j = 0; j < n; j++) {
            idx = *p;
            src = (Vtx_t *)hmf->unk40 + idx;
            dst = &hmf->unk44[D_800D2008_main][idx].v;
            dst->ob[0] = (src->ob[0] - cx) * scale + ox;
            dst->ob[1] = (src->ob[1] - cy) * scale + oy;
            dst->ob[2] = (src->ob[2] - cz) * scale + oz;
            p++;
        }
        grp++;
    }
}

extern f32 D_800A0A7C_main;

void func_8001DDB8_main(HmfData *hmf, f32 arg1, f32 arg2, s32 arg3, u16 arg4) {
    f32 sn[4];
    f32 cs[4];
    UnkHmfJitterTbl tbl;
    UnkHmfVtxGroup *grp;
    Vtx_t *src;
    Vtx_t *dst;
    f32 scale;
    f32 s;
    f32 c;
    f32 dx;
    f32 dy;
    f32 dz;
    s16 cx;
    s16 cy;
    s16 cz;
    s16 ox;
    s16 oy;
    s16 oz;
    s16 ax;
    s16 ay;
    s16 az;
    s16 n;
    s16 idx;
    s16 *p;
    s16 i;
    s16 j;

    tbl = D_800A6C04_main;
    grp = (UnkHmfVtxGroup *)hmf->unkB0 + (u16)arg3;
    scale = 1.0f - arg1;
    sn[0] = sindf(D_800A0A7C_main);
    cs[0] = cosdf(D_800A0A7C_main);
    sn[1] = sindf(-D_800A0A7C_main / 2.0f);
    cs[1] = cosdf(-D_800A0A7C_main / 2.0f);
    sn[2] = sindf(D_800A0A7C_main / 2.0f);
    cs[2] = cosdf(D_800A0A7C_main / 2.0f);
    sn[3] = sindf(-D_800A0A7C_main);
    cs[3] = cosdf(-D_800A0A7C_main);
    for (i = 0; i < arg4; i++) {
        s = sn[i & 3];
        c = cs[i & 3];
        cx = grp->unk0C;
        cy = grp->unk10;
        cz = grp->unk14;
        ox = cx * arg2 + cx * (1.0f - arg2) * tbl.v[i & 7];
        oy = cy * arg2 + cy * (1.0f - arg2) * tbl.v[i & 7];
        oz = cz * arg2 + cz * (1.0f - arg2) * tbl.v[i & 7];
        n = grp->unk00 & 0x7F;
        p = grp->unk04;
        ax = grp->unk01;
        if (ax < 0) {
            ax = -ax;
        }
        ay = grp->unk02;
        if (ay < 0) {
            ay = -ay;
        }
        az = grp->unk03;
        if (az < 0) {
            az = -az;
        }
        if (ax > ay && ax > az) {
            for (j = 0; j < n; j++) {
                idx = *p;
                src = (Vtx_t *)hmf->unk40 + idx;
                dst = &hmf->unk44[D_800D2008_main][idx].v;
                dx = src->ob[0] - cx;
                dy = src->ob[1] - cy;
                dz = src->ob[2] - cz;
                dst->ob[0] = (dx * c + dy * s) * scale + ox;
                dst->ob[1] = (-dx * s + dy * c) * scale + oy;
                dst->ob[2] = dz * scale + oz;
                p++;
            }
        } else if (ay > az) {
            for (j = 0; j < n; j++) {
                idx = *p;
                src = (Vtx_t *)hmf->unk40 + idx;
                dst = &hmf->unk44[D_800D2008_main][idx].v;
                dx = src->ob[0] - cx;
                dy = src->ob[1] - cy;
                dz = src->ob[2] - cz;
                dst->ob[0] = dx * scale + ox;
                dst->ob[1] = (dy * c + dz * s) * scale + oy;
                dst->ob[2] = (-dy * s + dz * c) * scale + oz;
                p++;
            }
        } else {
            for (j = 0; j < n; j++) {
                idx = *p;
                src = (Vtx_t *)hmf->unk40 + idx;
                dst = &hmf->unk44[D_800D2008_main][idx].v;
                dx = src->ob[0] - cx;
                dy = src->ob[1] - cy;
                dz = src->ob[2] - cz;
                dst->ob[0] = (dx * c - dz * s) * scale + ox;
                dst->ob[1] = dy * scale + oy;
                dst->ob[2] = (dx * s + dz * c) * scale + oz;
                p++;
            }
        }
        grp++;
    }
}

extern HmfData_Unk84_Entry2 *D_800D1FCC_main;
u16 func_80011460_main(char *name);

void func_8001E500_main(s16 arg0, char *arg1, char *arg2) {
    HmfData_Unk84_Entry2 *found = NULL;
    HmfData *hmf = HmfModelData[arg0].hmf;
    u16 hash;
    s16 i;

    hash = func_80011460_main(arg2);
    for (i = 0; i < 128; i++) {
        if (D_800D1FCC_main[i].unk_22 != 0 && D_800D1FCC_main[i].unk_22 == hash && strcmp(D_800D1FCC_main[i].unk_00, arg2) == 0) {
            found = &D_800D1FCC_main[i];
            break;
        }
    }
    hash = func_80011460_main(arg1);
    for (i = 0; i < hmf->unk12; i++) {
        if (hmf->unk84[i].unkC->unk_22 == hash) {
            hmf->unk84[i].unkC = found;
        }
    }
}

void func_8001E65C_main(s16 arg0, f32 du, f32 dv, s32 w, s32 h) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    Vtx_t *src;
    Vtx_t *dst;
    u16 u;
    u16 v;
    u16 ws;
    u16 hs;
    s16 i;
    s16 n;

    if (hmf == NULL) {
        return;
    }
    src = hmf->unk40;
    dst = &hmf->unk44[D_800D2008_main]->v;
    n = (u16)hmf->unk18;
    ws = w << 5;
    hs = h << 5;
    u = du * 32.0f;
    v = dv * 32.0f;
    if (du < 0.0f) {
        du = -du;
    }
    if (dv < 0.0f) {
        dv = -dv;
    }
    if (du * 32.0f > ws) {
        u %= ws;
    }
    if (dv * 32.0f > hs) {
        v %= hs;
    }
    for (i = 0; i < n; i++) {
        dst->tc[0] = u + src->tc[0];
        dst->tc[1] = v + src->tc[1];
        src++;
        dst++;
    }
}

void func_8001E888_main(s16 arg0, f32 du, f32 dv, u16 w, u16 h, s32 name, u8 reset) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    Vtx_t *src;
    Vtx_t *dst;
    u16 u;
    u16 v;
    s16 i;
    s16 n;
    s16 idx;

    if (hmf == NULL) {
        return;
    }
    if (reset) {
        src = hmf->unk40;
        dst = &hmf->unk44[D_800D2008_main]->v;
        n = (u16)hmf->unk18;
        for (i = 0; i < n; i++) {
            *dst++ = *src++;
        }
    }
    idx = func_8002C834_main(hmf, name);
    n = (u16)hmf->unk60[idx].unk2A;
    src = (Vtx_t *)hmf->unk40 + hmf->unk60[idx].unk28;
    dst = &hmf->unk44[D_800D2008_main][hmf->unk60[idx].unk28].v;
    w <<= 5;
    h <<= 5;
    u = du * 32.0f;
    v = dv * 32.0f;
    if (du < 0.0f) {
        du = -du;
    }
    if (dv < 0.0f) {
        dv = -dv;
    }
    if (du * 32.0f > w) {
        u %= w;
    }
    if (dv * 32.0f > h) {
        v %= h;
    }
    for (i = 0; i < n; i++) {
        dst->tc[0] = u + src->tc[0];
        dst->tc[1] = v + src->tc[1];
        src++;
        dst++;
    }
}

void func_8001EBC0_main(s16 arg0, s32 arg1, u8 r, u8 g, u8 b, u8 reset) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    Vtx_t *src;
    Vtx_t *dst;
    s16 i;
    s16 n;

    if (hmf == NULL) {
        return;
    }
    if (reset) {
        src = hmf->unk40;
        dst = &hmf->unk44[D_800D2008_main]->v;
        n = (u16)hmf->unk18;
        for (i = 0; i < n; i++) {
            *dst++ = *src++;
        }
    }
    i = func_8002C834_main(hmf, arg1);
    n = (u16)hmf->unk60[i].unk2A;
    src = &hmf->unk44[D_800D2008_main][hmf->unk60[i].unk28].v;
    for (i = 0; i < n; i++) {
        src->cn[0] = r;
        src->cn[1] = g;
        src->cn[2] = b;
        src++;
    }
}

void func_8001ED54_main(s16 arg0) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    HmfModelData_Unk64_Unk60_Struct *obj;
    HmfModelData_Unk64_Unk60_Unk54_Struct *entry;
    s16 i, j, k;
    s16 n;
    u16 tmp16;
    f32 tmpf;

    for (i = 0; i < hmf->unk10; i++) {
        obj = &hmf->unk60[i];
        for (j = 0; j < obj->unk22; j++) {
            entry = &obj->unk54[j];
            n = entry->unk00 & 0x7F;
            for (k = 0; k < n / 2; k++) {
                tmp16 = entry->unk04[k];
                entry->unk04[k] = entry->unk04[n - k - 1];
                entry->unk04[n - k - 1] = tmp16;
                tmpf = entry->unk0C[k];
                entry->unk0C[k] = entry->unk0C[n - k - 1];
                entry->unk0C[n - k - 1] = tmpf;
                tmpf = entry->unk1C[k];
                entry->unk1C[k] = entry->unk1C[n - k - 1];
                entry->unk1C[n - k - 1] = tmpf;
            }
        }
    }
}

void func_8001EED8_main(s16 arg0, u8 arg1, s8 arg2) {
    HmfModel *model = &HmfModelData[arg0];

    model->unk06 = arg1;
    model->unk60 = model->unk58 = 0.0f;
    model->unk07 = arg2;
    model->unk5C = 1.0f;
}

void func_8001EF24_main(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    D_800CE1C6_main = 1;
    D_800D6B64_main = arg0;
    D_800CC0B6_main = arg1;
    D_800D0599_main = arg2;
    D_800D41C4_main = arg3;
    D_800CDA84_main = arg4;
}

void func_8001EF60_main(void) {
    D_800CE1C6_main = 0;
}

void func_8001EF6C_main(s16 arg0, s16 arg1, const char *name) {
    HmfData *hmf = HmfModelData[arg1].hmf;
    s16 index = func_8002C834_main(hmf, name);

    HmfModelData[arg0].unk68 = hmf;
    HmfModelData[arg0].unk0A = index;
}

void func_8001EFEC_main(s16 arg0, char *name) {
    HmfData *hmf = HmfModelData[arg0].hmf;

    hmf->unk9C = func_80031A44_main(hmf, name);
}

f32 func_8002FC7C_main(HmfModelData_Unk64_Unk8C_Struct *arg0, u16 flags, f32 cur, f32 start, f32 speed);

void func_8001F038_main(HmfModel *model, u16 speed) {
    model->unk40 = func_8002FC7C_main((HmfModelData_Unk64_Unk8C_Struct *)&D_800CCF58_main[model->unk02], model->unk03, model->unk40, model->unk48, speed * model->unk44);
    if (model->unk04 != 0xFF) {
        model->unk4C = func_8002FC7C_main((HmfModelData_Unk64_Unk8C_Struct *)&D_800CCF58_main[model->unk04], model->unk05, model->unk4C, model->unk54, speed * model->unk50);
    }
    if (model->unk06 != 0xFF) {
        model->unk58 = func_8002FC7C_main((HmfModelData_Unk64_Unk8C_Struct *)&D_800CCF58_main[model->unk06], (u8)model->unk07, model->unk58, model->unk60, (f32)speed * model->unk5C);
    }
}

void func_8001F154_main(HmfModel *model) {
    HmfData *hmf = model->hmf;
    s16 frame = model->unk40;
    s16 i;

    for (i = 0; i < hmf->unk2A; i++) {
        func_80032FC0_main(hmf->unkC8[i], 1, 1);
        func_80034048_main(hmf->unkC8[i], frame);
    }
}

s32 func_8001F1FC_main(void *data, s32 flags) {
    s16 ret;

    if (((u8 *)data)[0] != 'M' || ((u8 *)data)[1] != 'T' || ((u8 *)data)[2] != 'N' || ((u8 *)data)[3] != 'X') {
        D_800D5204_main = 0x2810;
        D_800CDD6A_main = 0x2811;
        D_800CB8C0_main.unk0E = 0x2810;
        Hmfload(&D_800CB8C0_main, data, (s16)flags);
        ret = func_8002D2D8_main(data, &D_800CB8C0_main);
        HuMemFreeAllWithTag(D_800D5204_main);
        HuMemFreeAllWithTag(D_800CDD6A_main);
    } else {
        ret = func_8002D3AC_main(data);
    }
    if (flags & 8) {
        gFreeFunc(data);
    }
    return ret;
}

void func_8001F304_main(s16 arg0, s16 arg1) {
    HmfModel *temp_v0;

    temp_v0 = &HmfModelData[arg0];
    temp_v0->unk02 = arg1;
    temp_v0->unk03 = 0;
    temp_v0->unk48 =
        temp_v0->unk40 = 0.0f;
    temp_v0->unk44 = 1.0f;
    temp_v0->unk04 = 0xFF;
}

f32 func_8001F358_main(s16 arg0) {
    return D_800CCF58_main[arg0].unk02;
}

void func_8001F38C_main(s32 arg0, s32 arg1, s32 arg2) {
    D_800A0540_main = (u8)arg0;
    D_800A0541_main = (u8)arg1;
    D_800A0542_main = (u8)arg2;
}

void func_8001F3A8_main(s16 arg0, s16 flags, s32 mask, s16 value) {
    HmfModel *model = &HmfModelData[arg0];

    if ((flags & 1) && model->unk02 != 0xFF) {
        model->unk03 = (model->unk03 & ~mask) | value;
        if ((flags & 2) && model->unk04 != 0xFF) {
            model->unk05 = (model->unk05 & ~mask) | value;
        }
        if ((flags & 4) && model->unk06 != 0xFF) {
            model->unk07 = value | (model->unk07 & ~mask);
        }
    }
}

void func_8001F450_main(s16 arg0, s16 arg1, f32 arg2) {
    HmfModel *model = &HmfModelData[arg0];

    model->unk09 = arg1;
    model->unk6C = model->hmf;
    model->unk14 = arg2;
    model = &HmfModelData[arg1];
    model->unk09 = arg0;
    model->unk6C = NULL;
    model->unk14 = 0;
    model->unk18 |= 4;
}

void func_8001F4BC_main(s16 arg0) {
    HmfModel *model = &HmfModelData[arg0];
    HmfData *hmf;
    s16 i;
    f32 dx, dy, dz;

    dx = D_800D10F4_main->pos.x - model->pos.x;
    dy = D_800D10F4_main->pos.y - model->pos.y;
    dz = D_800D10F4_main->pos.z - model->pos.z;
    if (model->unk14 < HuSqrtf(dx * dx + dy * dy + dz * dz)) {
        hmf = model->unk6C;
    } else {
        hmf = HmfModelData[model->unk09].hmf;
    }
    if (hmf != model->hmf) {
        model->hmf = hmf;
        for (i = 0; i < 128; i++) {
            if (HmfModelData[i].hmf == NULL && !(HmfModelData[i].unk18 & 4)) {
                if (HmfModelData[i].unk18 & 0x4000) {
                    if (model->hmf == HmfModelData[i].unk68 || HmfModelData[model->unk09].hmf == HmfModelData[i].unk68) {
                        HmfModelData[i].unk68 = hmf;
                    }
                }
            }
        }
    }
    HmfModelData[model->unk09].unk18 |= 4;
}

s32 func_8001F668_main(s16 arg0) {
    HmfModel *temp_v0;

    temp_v0 = &HmfModelData[arg0];
    return (s32)temp_v0->hmf == (s32)HmfModelData[temp_v0->unk09].hmf;
}

void func_8001F6B0_main(s8 arg0) {
    D_800CC0A8_main = arg0;
}

void func_8001F6BC_main(s16 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    HmfData *temp_v0;

    temp_v0 = HmfModelData[arg0].hmf;
    temp_v0->unk02[0] = arg1;
    temp_v0->unk02[1] = arg2;
    temp_v0->unk02[2] = arg3;
    temp_v0->unk02[3] = (s8)arg4;
}

void func_8001F6F8_main(s16 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    HmfData *temp_v0;

    temp_v0 = HmfModelData[arg0].hmf;
    temp_v0->unk02[4] = arg1;
    temp_v0->unk02[5] = arg2;
    temp_v0->unk02[6] = arg3;
    temp_v0->unk02[7] = (s8)arg4;
}

void func_8001F734_main(s16 arg0, u8 r, u8 g, u8 b, u8 a) {
    func_8001F6BC_main(arg0, r, g, b, a);
    func_8001F6F8_main(arg0, (u8)(r * 0.5f), (u8)(g * 0.5f), (u8)(b * 0.5f), (u8)(a * 0.5f));
}

void func_8001F95C_main(s16 arg0, void *func) {
    D_800CC3D8_main[arg0] = (s32)func;
}

void func_8001F974_main(s16 arg0, s16 arg1) {
    func_8001C5B4_main(arg0, arg1);
    HmfModelData[arg0].unk08 = HmfModelData[arg1].unk08;
}

void func_8001F9E4_main(s16 arg0, u8 arg1) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    s16 i;

    for (i = 0; i < hmf->unk10; i++) {
        hmf->unk60[i].unk20 = arg1;
    }
}

void func_8001FA68_main(s16 arg0) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    s16 i;

    func_8001C2FC_main(arg0, 0x110000, 0x110000);
    for (i = 0; i < hmf->unk1E; i++) {
        hmf->unk88[i].unk0A = 0xFF;
        hmf->unk88[i].unk09 |= 5;
    }
    func_8001C448_main(arg0);
}

void func_8001FB34_main(s16 arg0, u8 arg1) {
    HmfModel *temp_s0;
    HmfModel *temp_v0;

    temp_s0 = &HmfModelData[arg0];
    if (temp_s0->unkB4 == NULL) {
        temp_v0 = HuMemAllocTag(0x38, D_800CDD6A_main);
        temp_s0->unkB4 = temp_v0;
        temp_v0->unk03 = arg1;
        temp_v0->unk02 = 0x40;
        temp_v0->unk01 = 0x40;
        temp_v0->unk00 = (s8)0x40U;
        temp_v0->unk06 = 0x64;
        temp_v0->unk05 = 0x64;
        temp_v0->unk04 = 0x64;
    }
}

void func_8001FBBC_main(s16 arg0, s8 arg1, s8 arg2, s8 arg3) {
    HmfModel *other;

    other = HmfModelData[arg0].unkB4;
    if (other != NULL) {
        other->unk00 = arg1;
        other->unk01 = arg2;
        other->unk02 = arg3;
    }
}

void func_8001FBFC_main(s16 arg0, f32 x, f32 y, f32 z) {
    HmfModel *other;
    f32 mag;

    if (HmfModelData[arg0].unkB4 != NULL) {
        other = HmfModelData[arg0].unkB4;
        mag = HuSqrtf(x * x + y * y + z * z);
        if (mag != 0.0f) {
            other->unk04 = (s32)(x / mag * 120.0f);
            other->unk05 = (s32)(y / mag * 120.0f);
            other->unk06 = (s32)(z / mag * 120.0f);
        } else {
            other->unk04 = 0;
            other->unk05 = 120;
            other->unk06 = 0;
        }
    }
}

void func_8001FD08_main(s16 arg0) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    HmfModelData_Unk64_Unk60_Struct *obj;
    s16 i;
    s16 j;

    for (i = 0; i < hmf->unk10; i++) {
        obj = &hmf->unk60[i];
        for (j = 0; j < obj->unk22; j++) {
            obj->unk54[j].unk00 |= 0x80;
        }
    }
}

void func_8001FDE8_main(s16 arg0) {
    HmfModelData[arg0].unk02 = 0xFF;
}

const UnkHmfJitterTbl D_800A6C04_main = { { 0.0f, -0.1f, 0.5f, 0.8f, -0.2f, 0.1f, 0.3f, -0.3f } };

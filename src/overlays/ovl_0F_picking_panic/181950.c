#include "common.h"
#include "overlays/minigame.h"
u8 func_80017AD8_main(s32);

typedef struct {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} PPSprSlot; // Size 0x24

extern PPSprSlot *D_800CD1DC_main;
extern Gfx *gMainGfxPos;
extern Gfx D_8010E5E0_picking_panic[];
extern u16 D_8010EF10_picking_panic[];
extern s16 D_8010EFD0_picking_panic[];
void func_8010B11C_picking_panic(s16, s32);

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
        gImmp1(pkt, G_RDPHALF_2, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16)));                                                                                            \
    }

#define PP_SX(p, v) ((s32)((v) * D_8010EEF4_picking_panic[p] + D_8010EF9C_picking_panic[p]))
#define PP_SY(p, v) ((s32)((v) * D_8010EFC4_picking_panic[p] + D_8010EFAC_picking_panic[p]))
#define PP_DX(p, v) ((s32)((v) * 4.0 * D_8010EEF4_picking_panic[p] + D_8010EF9C_picking_panic[p]))
#define PP_DY(p, v) ((s32)((v) * 4.0 * D_8010EFC4_picking_panic[p] + D_8010EFAC_picking_panic[p]))

extern s32 D_8010E5D8_picking_panic;
extern u8 D_8010EEF0_picking_panic[];
extern f32 D_8010EEF4_picking_panic[];
extern omObjData *D_8010EEFC_picking_panic;
extern s8 D_8010EF14_picking_panic;
extern s16 *D_8010EF18_picking_panic[][4][3];
extern f32 D_8010EF78_picking_panic;
extern s16 D_8010EF80_picking_panic;
extern f32 D_8010EF84_picking_panic[];
extern f32 D_8010EF8C_picking_panic[];
extern f32 D_8010EF94_picking_panic;
extern s8 D_8010EF98_picking_panic[];
extern f32 D_8010EF9C_picking_panic[];
extern u8 D_8010EFA4_picking_panic;
extern s32 D_8010EFA8_picking_panic;
extern f32 D_8010EFAC_picking_panic[];
extern f32 D_8010EFB4_picking_panic[];
extern f32 D_8010EFC4_picking_panic[];
extern f32 D_8010EFE4_picking_panic[];
extern f32 D_8010EFEC_picking_panic[];
void func_80107A48_picking_panic(void);

void func_8010B908_picking_panic(s32, s32);

void func_8010B220_picking_panic();

void func_8010B8D0_picking_panic(s32);

void func_8010B8EC_picking_panic(s32);

void func_80105D3C_picking_panic(omObjData *);
void func_8010664C_picking_panic(omObjData *);
void func_8010B160_picking_panic(omObjData *);
void func_8010B194_picking_panic(omObjData *);
void func_8010B1C0_picking_panic(omObjData *);
void func_8010B1F4_picking_panic(omObjData *);
extern omObjData *D_8010EF00_picking_panic[4];
extern const s16 D_8010E720_picking_panic[];
extern D_80111B50_vine_with_me_Struct D_8010E5B0_picking_panic;

void func_801059A0_picking_panic(void) {
    omObjData *temp_v0;
    omObjData *temp_v0_2;

    func_800142A0_main(0x20);
    omInitObjMan(50, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 120.0f);
    ScissorSet(1, 0.0f, 120.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 240.0f, 511.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 640.0f, 720.0f, 511.0f);
    Hu3DCamSetPerspective(0, 22.619865f, 4000.0f, 10000.0f);
    Hu3DCamSetPerspective(1, 22.619865f, 4000.0f, 10000.0f);
    HmfLightMaxSet(1);
    HmfLightDirSet(0, 0.0f, 0.0f, 90.0f);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(1, 0.0f, 65.0f, 90.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    CenterM[0].x = 0.0f;
    CenterM[0].y = 0.0f;
    CenterM[0].z = 0.0f;
    CRotM[0].x = 0.0f;
    CRotM[0].y = 0.0f;
    CRotM[0].z = 0.0f;
    CZoomM[0] = 4687.5f;
    CenterM[1].x = 0.0f;
    CenterM[1].y = 0.0f;
    CenterM[1].z = 0.0f;
    CRotM[1].x = 0.0f;
    CRotM[1].y = 0.0f;
    CRotM[1].z = 0.0f;
    CZoomM[1] = 4687.5f;
    omAddObj(0, 0, 0, -1, func_80105D3C_picking_panic);
    temp_v0 = omAddObj(8, 38, 38, -1, func_8010664C_picking_panic);
    D_8010EEFC_picking_panic = temp_v0;
    omSetStatBit(temp_v0, 0xA0);
    D_8010EF00_picking_panic[0] = omAddObj(3, 8, 5, -1, func_8010B160_picking_panic);
    D_8010EF00_picking_panic[1] = omAddObj(3, 8, 5, -1, func_8010B194_picking_panic);
    D_8010EF00_picking_panic[2] = omAddObj(3, 8, 5, -1, func_8010B1C0_picking_panic);
    D_8010EF00_picking_panic[3] = omAddObj(3, 8, 5, -1, func_8010B1F4_picking_panic);
    temp_v0_2 = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    temp_v0_2->work[0] = 2;
    omSetStatBit(temp_v0_2, 0xA0);
    func_80045010_main(D_8010E720_picking_panic, 1);
    WipeCreateIn(0xFF, 0x10);
    D_8010E5B0_picking_panic.unk01 = 1;
    D_8010E5B0_picking_panic.unk1C = 60;
    D_8010E5B0_picking_panic.unk1E = 900;
    D_8010E5B0_picking_panic.unk03 = 2;
    D_8010E5B0_picking_panic.unk02 = 1;
    D_8010E5B0_picking_panic.unk22 = 75;
    D_8010E5B0_picking_panic.unk24 = 165;
    D_8010E5B0_picking_panic.unk04 = 0;
    D_8010E5B0_picking_panic.unk05 = 0;
    D_8010E5B0_picking_panic.unk20 = -1;
    func_800E5EA0_minigame(&D_8010E5B0_picking_panic);
}

typedef struct PPPlayerWork {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ s8 unk01;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 unk03;
    /* 0x04 */ s8 unk04;
    /* 0x05 */ char unk05[1];
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0C */ s32 unk0C;
} PPPlayerWork; // Size 0x10

extern PPPlayerWork D_8010EEA0_picking_panic[4];
extern PPPlayerWork *D_8010EEE0_picking_panic[4];
extern s32 D_8010EF7C_picking_panic;
extern u8 D_8010EFBC_picking_panic[];
extern u16 D_8010EFBE_picking_panic;
extern u8 D_8010EFC0_picking_panic[];
extern u8 D_8010EF15_picking_panic[];
void func_80106020_picking_panic(omObjData *);
void func_80109C00_picking_panic(void);

void func_80105D3C_picking_panic(omObjData *obj) {
    u8 group[4];
    s32 i;

    D_8010EFBE_picking_panic = 0;
    D_8010EF80_picking_panic = 0;
    D_8010EFA8_picking_panic = 0;
    D_8010EF7C_picking_panic = 0;
    D_8010EF14_picking_panic = 5;
    D_8010EF10_picking_panic[0] = D_8010EF10_picking_panic[1] = 1;
    D_8010EF98_picking_panic[0] = D_8010EF98_picking_panic[1] = -1;
    D_8010EFBC_picking_panic[0] = D_8010EFBC_picking_panic[1] = 0;
    D_8010EEF0_picking_panic[0] = D_8010EEF0_picking_panic[1] = 0;
    D_8010EF15_picking_panic[0] = D_8010EF15_picking_panic[1] = 0;
    D_8010EFA4_picking_panic = 0xFF;
    D_8010EF84_picking_panic[0] = D_8010EF84_picking_panic[1] = 0.0f;
    D_8010EF94_picking_panic = 0.0f;
    for (i = 0; i < 4; i++) {
        D_8010EEE0_picking_panic[i] = &D_8010EEA0_picking_panic[i];
        bzero(D_8010EEE0_picking_panic[i], sizeof(PPPlayerWork));
    }
    for (i = 0; i < 4; i++) {
        u8 g = GwPlayer[i].group;
        group[i] = g;
        D_8010EFC0_picking_panic[group[i]] = i;
    }
    for (i = 0; i < 4; i++) {
        D_8010EEE0_picking_panic[group[i]]->unk00 = i;
        D_8010EEE0_picking_panic[i]->unk02 = GwPlayer[D_8010EFC0_picking_panic[i]].pad;
        D_8010EEE0_picking_panic[i]->unk03 = GwPlayer[D_8010EFC0_picking_panic[i]].chr;
        D_8010EEE0_picking_panic[i]->unk01 = i;
        D_8010EEE0_picking_panic[i]->unk04 = (GwPlayer[D_8010EFC0_picking_panic[i]].stat & 1) ? GwPlayer[D_8010EFC0_picking_panic[i]].cpu_difficulty : -1;
    }
    for (i = 0; i < 4; i++) {
        if (D_8010EEE0_picking_panic[i]->unk04 != -1) {
            if (D_8010EEE0_picking_panic[(i & 1) ? i - 1 : i + 1]->unk04 == -1) {
                D_8010EEE0_picking_panic[i]->unk04 += 4;
            }
        }
    }
    func_8001AC8C_main(0, (void (*)(Gfx **, s32, s32))func_80109C00_picking_panic, 2);
    obj->func = func_80106020_picking_panic;
}

const s16 D_8010E720_picking_panic[] = {
    -32160, -32159, -32158, -32157, -32156, -32155, -32154, -32153, -32152, -32151, -32150, -32149,
    -32148, -32147, -32146, -32145, -32144, -32143, -32142, -32141, -32140, -32139, -32138, -32137,
    -32136, -32135, -32439, 0,
};

typedef struct PPChrTbl {
    s32 v[8];
} PPChrTbl;

typedef struct PPHud {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ char unk01[0x11];
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ char unk14[8];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
} PPHud;

const PPChrTbl D_8010E758_picking_panic = { { 0, 1, 2, 3, 4, 5, 6, 7 } };
extern PPHud D_8010E5B6_picking_panic;
extern u8 D_8010EFA5_picking_panic;
void func_80045ED0_main(s32);
void func_80017954_main(s16, s16, s16, s16);

void func_80106020_picking_panic(omObjData *obj) {
    s32 i;
    u8 j;
    PPPlayerWork *p;

    CenterM[0].x = 0.0f;
    CenterM[0].y = 0.0f;
    CenterM[0].z = 0.0f;
    CenterM[1].x = 0.0f;
    CenterM[1].y = 0.0f;
    CenterM[1].z = 0.0f;
    D_8010EFA8_picking_panic++;
    D_8010EF7C_picking_panic++;
    func_800E6F40_minigame();
    switch (D_8010EF80_picking_panic) {
        case 0:
            if (D_8010EFA8_picking_panic == 2) {
                HuAudFXPlay(0x371);
            }
            if (func_800E6E8C_minigame() == 1) {
                D_8010EF80_picking_panic = 1;
                D_8010EFA8_picking_panic = 0;
            }
            break;
        case 1:
            if (D_8010EFA8_picking_panic == 0x21 && D_8010EFBE_picking_panic == 0 && D_800D530C_main == 0) {
                HuAudSeqPlay(0x38);
            }
            if (func_800E6E8C_minigame() == 2) {
                D_8010EF80_picking_panic = 2;
                D_8010EFA8_picking_panic = 0;
            }
            break;
        case 2:
            if (D_8010EF14_picking_panic == 5 && func_800E6E8C_minigame() == 3) {
                if (D_8010EF15_picking_panic[0] == D_8010EF15_picking_panic[1]) {
                    D_8010EF80_picking_panic = 4;
                    D_8010EF14_picking_panic = 4;
                } else {
                    D_8010EF80_picking_panic = 3;
                    D_8010EF14_picking_panic = D_8010EF15_picking_panic[0] <= D_8010EF15_picking_panic[1];
                }
                D_8010EFA8_picking_panic = 0;
            }
            if (D_8010EF80_picking_panic != 3) {
                break;
            }
        case 3:
            if (D_8010EFA8_picking_panic == 0) {
                if (func_800E6E8C_minigame() != 3) {
                    func_800E6F1C_minigame();
                }
                D_8010E5B6_picking_panic.unk00 = 1;
                D_8010E5B6_picking_panic.unk12 = D_8010EEE0_picking_panic[D_8010EF14_picking_panic * 2]->unk00;
                D_8010E5B6_picking_panic.unk13 = D_8010EEE0_picking_panic[D_8010EF14_picking_panic * 2 + 1]->unk00;
                GwPlayer[D_8010EEE0_picking_panic[D_8010EF14_picking_panic * 2]->unk00].bonusCoin = 10;
                GwPlayer[D_8010EEE0_picking_panic[D_8010EF14_picking_panic * 2 + 1]->unk00].bonusCoin = 10;
            }
            if (D_8010EFA8_picking_panic == 2) {
                func_800E6F34_minigame(0x1E);
            }
            if (func_800E6E8C_minigame() == 4) {
                D_8010EF80_picking_panic = 5;
                D_8010EFA8_picking_panic = 0;
            }
            break;
        case 4:
            if (D_8010EFA8_picking_panic == 1) {
                D_8010E5B6_picking_panic.unk00 = 4;
                D_8010E5B6_picking_panic.unk1C = 0x4B;
                D_8010E5B6_picking_panic.unk1E = 0x90;
            }
            if (func_800E6E8C_minigame() == 4) {
                D_8010EF80_picking_panic = 6;
                D_8010EFA8_picking_panic = 0;
            }
            break;
        case 5:
            if (D_8010EFA8_picking_panic == 0x1F) {
                for (i = D_8010EF14_picking_panic * 2; i < D_8010EF14_picking_panic * 2 + 2; i++) {
                    PPChrTbl tbl = D_8010E758_picking_panic;

                    func_80017954_main(D_8010EF00_picking_panic[i]->model[1], 1, tbl.v[D_8010EEE0_picking_panic[i]->unk03], D_8010EEE0_picking_panic[i]->unk08);
                    func_8001C5B4_main(D_8010EF00_picking_panic[i]->model[1], D_8010EF00_picking_panic[i]->motion[4]);
                    func_80045ED0_main(D_8010EEE0_picking_panic[i]->unk0C);
                }
            }
        case 6:
            if (func_800E6E8C_minigame() == 5) {
                D_8010EF80_picking_panic = 7;
                D_8010EFA8_picking_panic = 0;
            }
            break;
        case 7:
            if (D_8010EFA8_picking_panic == 1) {
                WipeCreateOut(0, 0x14);
            } else if (D_8010EFA8_picking_panic >= 0x20) {
                D_8010EFBE_picking_panic = 1;
            }
            break;
    }
    if (_CheckFlag(0xF) != 0 && D_800D530C_main == 0 && D_8010EFA5_picking_panic == 0 && (u16)D_8010EF80_picking_panic == 2) {
        for (j = 0; j < 2; j++) {
            p = D_8010EEE0_picking_panic[j];
            if (p->unk04 == -1 && (D_800D5558_main[p->unk02] & 0x10)) {
                D_8010EFA5_picking_panic = 1;
            }
        }
    }
    if (D_8010EFBE_picking_panic != 0 || D_800D530C_main != 0 || D_8010EFA5_picking_panic != 0) {
        if (D_800D530C_main != 0 && D_8010EFA5_picking_panic == 0) {
            D_8010EFA5_picking_panic = 1;
        }
        if (D_8010EFA5_picking_panic != 0) {
            if (D_8010EFA5_picking_panic == 1) {
                WipeCreateOut(0, 0x14);
                HuAudSeqFadeOut(0x14);
                func_8004AB0C_main(0x14);
            }
            D_8010EFA5_picking_panic++;
            if (D_8010EFA5_picking_panic >= 0x19) {
                HuAudSeqFadeOut(0x1E);
                omOvlReturnEx(1);
            }
        } else {
            HuAudSeqFadeOut(0x1E);
            omOvlReturnEx(1);
        }
    }
}

extern s16 D_8010EFF8_picking_panic[];
void func_80106E84_picking_panic(void);

void func_8010664C_picking_panic(omObjData *obj) {
    s32 files[10] = { 0x0030000A, 0x0030000B, 0x0030000C, 0x0030000D, 0x0030000E, 0x00000031, 0x002A0012, 0x0030000F, 0x00300011, 0x00300010 };
    s16 i;
    s16 j;
    f32 z;
    s16 mdl;

    for (i = 0; i < 10; i++) {
        D_8010EFF8_picking_panic[i] = func_8000B838_main(files[i]);
        D_8010EFD0_picking_panic[i] = InitEspriteSlot(D_8010EFF8_picking_panic[i], 0, 0);
        func_8000BB94_main(D_8010EFD0_picking_panic[i]);
    }
    obj->model[0] = func_8000B108_main(0x300000, 0x499);
    omSetTra(obj, 0.0f, -525.0f, -450.0f);
    omSetSca(obj, 1.75f, 1.75f, 1.75f);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C8A8_main(obj->model[0], 1);
    obj->model[1] = Hu3DModelLink(obj->model[0]);
    Hu3DModelPosSet(obj->model[1], 0.0f, -525.0f, -450.0f);
    Hu3DModelScaleSet(obj->model[1], 1.75f, 1.75f, 1.75f);
    func_8001C814_main(obj->model[1], 1, 1);
    func_8001C8A8_main(obj->model[1], 2);
    for (i = 0; i < 2; i++) {
        obj->model[i + 4] = func_8000B108_main((i == 1) ? 0x300005 : 0x300006, 0x43D);
        Hu3DModelPosSet(obj->model[i + 4], (i == 0) ? 450.0f : 750.0f, (i == 0) ? -650.0f : -900.0f, -312.5f);
        Hu3DModelScaleSet(obj->model[i + 4], 2.75f, 2.75f, 2.75f);
        func_8001C814_main(obj->model[i + 4], 2, 2);
        obj->model[i + 6] = Hu3DModelLink(obj->model[i + 4]);
        Hu3DModelPosSet(obj->model[i + 6], (i == 1) ? -450.0f : -750.0f, (i == 1) ? -650.0f : -900.0f, -312.5f);
        Hu3DModelScaleSet(obj->model[i + 6], 2.75f, 2.75f, 2.75f);
        func_8001C814_main(obj->model[i + 6], 2, 2);
    }
    for (i = 0; i < 2; i++) {
        obj->model[i + 2] = func_8000B108_main(0x300001, 0x4B9);
        Hu3DModelPosSet(obj->model[i + 2], 890.0f, -222.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 2], 1.38125f, 1.3f, 1.3f);
        func_8001C814_main(obj->model[i + 2], 1, 1);
        func_8001C8A8_main(obj->model[i + 2], (i == 0) ? 1 : 2);
    }
    obj->model[32] = func_8000B108_main(0x300007, 0x499);
    Hu3DModelScaleSet(obj->model[32], 1.0f, 1.1f, 1.0f);
    for (i = 1; i < 6; i++) {
        obj->model[i + 32] = Hu3DModelLink(obj->model[32]);
        Hu3DModelScaleSet(obj->model[i + 32], 1.0f, 1.1f, 1.0f);
    }
    for (i = 0; i < 2; i++) {
        obj->model[i + 10] = func_8000B108_main(0x300009, 0x4BD);
        Hu3DModelPosSet(obj->model[i + 10], -855.0f, 125.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 10], 2.0f, 2.0f, 2.0f);
        func_8001C8A8_main(obj->model[i + 10], (i == 0) ? 1 : 2);
    }
    obj->model[8] = func_8000B108_main(0x300008, 0x4B9);
    obj->model[9] = Hu3DModelLink(obj->model[8]);
    obj->model[12] = func_8000B108_main(0x300002, 0x4B9);
    for (i = 1; i < 20; i++) {
        obj->model[i + 12] = Hu3DModelLink(obj->model[12]);
    }
    {
        f32 xs[10] = { -510.0f, -555.0f, -663.0f, -692.0f, -797.0f, -823.0f, -947.0f, -1012.0f, -1121.0f, -1169.0f };
        f32 ys[10] = { 449.0f, 331.0f, 470.0f, 341.0f, 237.0f, 403.0f, 293.0f, 409.0f, 276.0f, 432.0f };

        for (i = 0; i < 10; i++) {
            for (j = 0; j < 2; j++) {
                Hu3DModelPosSet(obj->model[(j == 0) ? i + 12 : i + 22], xs[i] / 4687.5 * 5187.5, ys[i] / 4687.5 * 5187.5, -500.0f);
                mdl = obj->model[(j == 0) ? i + 12 : i + 22];
                z = 0.0f;
                Hu3DModelPosSet(mdl, z, z, -500.0f);
                func_8001C814_main(obj->model[(j == 0) ? i + 12 : i + 22], 1, 1);
                func_8001C8A8_main(obj->model[(j == 0) ? i + 12 : i + 22], (j == 0) ? 1 : 2);
            }
        }
    }
    obj->func = (void (*)(omObjData *))func_80106E84_picking_panic;
}

void func_80106E84_picking_panic(void) {
    f32 vx[2];
    f32 vy[2];
    f32 vz[2];
    s32 i;
    f32 *px;
    f32 *py;
    f32 sc;
    s32 other;
    s32 cur;
    s32 idx;
    f32 t;
    f32 a;
    f32 b;
    f32 sa;
    f32 sb;

    i = 0;
    if (D_8010EF14_picking_panic < 2 && D_8010EFA4_picking_panic < 0xFF) {
        cur = D_8010EF14_picking_panic;
        other = 1 - cur;
        a = 1.0 - D_8010EFA4_picking_panic / 46.0;
        b = a;
        a = (a < 0.0f) ? 0.0f : ((a > 1.0f) ? 1.0f : a);
        sa = a * (f32)(cur * 2 - 1);
        if (b < 0.0f) {
            b = 0.0f;
        } else {
            b = (b > 1.0f) ? 1.0f : b;
        }
        b = (b + (1.0f - (1.0f - b) * (1.0f - b))) / 2.0f;
        sb = b * (f32)(cur * 2 - 1);
        D_8010EF78_picking_panic = 0.5 - sa * 0.5;
        D_8010EEF4_picking_panic[cur] = D_8010EFC4_picking_panic[cur] =
            2.0f * a + 1.0f;
        D_8010EFEC_picking_panic[cur] = 1.0f / D_8010EEF4_picking_panic[cur];
        D_8010EF8C_picking_panic[cur] = 1.0f / D_8010EFC4_picking_panic[cur];
        D_8010EFB4_picking_panic[cur] = 0.5f;
        D_8010EFE4_picking_panic[cur] = cur * 0.5 + 0.25 - sa * 0.25;
        D_8010EF9C_picking_panic[cur] =
            (-D_8010EFB4_picking_panic[cur] * D_8010EEF4_picking_panic[cur] + 0.5) * 320.0 * 4.0;
        D_8010EFAC_picking_panic[cur] = (cur != 0) ? a * -1.5 * 240.0 * 4.0 : 0.0f;
        a = (a >= 0.99) ? 0.99f : a;
        sa = a * (f32)(cur * 2 - 1);
        D_8010EEF4_picking_panic[other] = 1.0f;
        D_8010EFC4_picking_panic[other] = 1.0f - a;
        D_8010EFEC_picking_panic[other] = 1.0f / D_8010EEF4_picking_panic[other];
        D_8010EF8C_picking_panic[other] = 1.0f / D_8010EFC4_picking_panic[other];
        D_8010EFB4_picking_panic[other] = 0.5f;
        D_8010EFE4_picking_panic[other] = other * 0.5 + 0.25 - sa * 0.25;
        D_8010EF9C_picking_panic[other] =
            (-D_8010EFB4_picking_panic[other] * D_8010EEF4_picking_panic[other] + 0.5) * 320.0 * 4.0;
        D_8010EFAC_picking_panic[other] = (other != 0) ? a * 240.0 * 4.0 : 0.0f;
        vx[cur] = vy[cur] = 2.0f * b + 1.0f;
        vz[cur] = cur * 0.5 + 0.25 - sb * 0.25;
        vx[other] = 1.0f;
        vy[other] = 1.0f - a;
        vz[other] = other * 0.5 + 0.25 - sa * 0.25;
        idx = D_8010EF98_picking_panic[cur];
        if (idx != -1) {
            Hu3DModelPosSet(
                *D_8010EF18_picking_panic[cur][D_8010EEF0_picking_panic[cur]]
                                         [idx],
                a * 200.0f + -855.0f, -25.0f - a * ((cur != 0) ? 460.0f : 215.0f), 0.0f);
        }
        if (D_8010EFA4_picking_panic == 30) {
            for (i = 0; i < 10; i++) {
                func_8001C258_main(D_8010EEFC_picking_panic->model[i + 12], 4, 4);
                func_8001C258_main(D_8010EEFC_picking_panic->model[i + 22], 4, 4);
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            px = &D_8010EEF4_picking_panic[i];
            py = &D_8010EFC4_picking_panic[i];
            if (D_8010EF94_picking_panic > 0.0f && D_8010E5D8_picking_panic == 2) {
                sc =
                    sindf(sindf(270.0 - D_8010EF94_picking_panic / 120.0 * 360.0) * 90.0f + 90.0f) * 0.125 + 1.0;
            } else if (D_8010EF94_picking_panic > 0.0f && D_8010E5D8_picking_panic == 1) {
                if (D_8010EF94_picking_panic < 52.5 && D_8010EF94_picking_panic >= 37.5) {
                    sc =
                        1.125 - (D_8010EF94_picking_panic - 37.5) / 15.0 * 0.125;
                } else if (!(D_8010EF94_picking_panic < 37.5) || !(D_8010EF94_picking_panic >= 22.5)) {
                    if (D_8010EF94_picking_panic < 22.5 && D_8010EF94_picking_panic >= 7.5) {
                        sc = (D_8010EF94_picking_panic - 7.5) / 15.0 * 0.125 + 1.0;
                    } else {
                        sc = 1.0f;
                    }
                } else {
                    sc = 1.125f;
                }
            } else if (D_8010EF80_picking_panic == 0) {
                if (D_8010EFA8_picking_panic >= 35) {
                    if (D_8010EFA8_picking_panic < 66) {
                        sc = 2.5 - (D_8010EFA8_picking_panic - 35) * 1.5 / 30.0;
                    } else {
                        sc = 1.0f;
                    }
                } else {
                    sc = 2.5f;
                }
            } else {
                sc = 1.0f;
            }
            *px = *py = sc;
            D_8010EFEC_picking_panic[i] = 1.0f / D_8010EEF4_picking_panic[i];
            D_8010EF8C_picking_panic[i] = 1.0f / D_8010EFC4_picking_panic[i];
            D_8010EFB4_picking_panic[i] = 0.5f;
            D_8010EFE4_picking_panic[i] = i * 0.5 + 0.25;
            D_8010EF9C_picking_panic[i] = (-D_8010EFB4_picking_panic[i] * D_8010EEF4_picking_panic[i] + 0.5) * 320.0 * 4.0;
            D_8010EFAC_picking_panic[i] =
                (-D_8010EFE4_picking_panic[i] * D_8010EFC4_picking_panic[i] + 0.25 + i * 0.5) * 240.0 * 4.0;
            D_8010EF78_picking_panic = 0.5f;
            vx[i] = D_8010EEF4_picking_panic[i];
            vy[i] = D_8010EFC4_picking_panic[i];
            vz[i] = D_8010EFE4_picking_panic[i];
        }
    }
    D_8010EF84_picking_panic[0] = D_8010EF84_picking_panic[1] = 0.0f;
    func_80107A48_picking_panic();
    ScissorSet(0, 0.0f, 0.0f, 320.0f,
               (D_8010EF78_picking_panic * 240.0f - 1.0f < 0.0f) ? 0.0f : D_8010EF78_picking_panic * 240.0f - 1.0f);
    ScissorSet(1, 0.0f,
               (D_8010EF78_picking_panic * 240.0f + 1.0f > 240.0f) ? 240.0f : D_8010EF78_picking_panic * 240.0f + 1.0f,
               320.0f, 240.0f);
    ViewportSet(0, vx[0] * 640.0f, vy[0] * 480.0f, 511.0f, 640.0f, vz[0] * 4.0f * 240.0f, 511.0f);
    ViewportSet(1, vx[1] * 640.0f, vy[1] * 480.0f, 511.0f, 640.0f, vz[1] * 4.0f * 240.0f, 511.0f);
}

void func_80107A48_picking_panic(void) {
    f32 a[2];
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    f32 top;
    f32 bot;
    f32 cx;
    f32 cy;
    f32 sc;
    s32 w;
    s32 h;
    s32 ofs;
    s32 y;
    s32 i;
    s32 col;
    s32 row;
    s32 p;

    top = (D_8010EF78_picking_panic * 240.0f - 1.0f < 0.0f) ? 0.0f : D_8010EF78_picking_panic * 240.0f - 1.0f;
    bot = (D_8010EF78_picking_panic * 240.0f + 1.0f > 240.0f) ? 240.0f : D_8010EF78_picking_panic * 240.0f + 1.0f;
    gSPDisplayList(gMainGfxPos++, D_8010E5E0_picking_panic);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    for (i = 0; i < 2; i++) {
        spr = HuSprGet(D_800CD1DC_main[D_8010EFD0_picking_panic[i == 0 ? 0 : 1]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        for (col = 0; col < 4; col++) {
            for (row = 0; row < 3; row++) {
                w = (i == 1 && col == 3) ? 40 : 41;
                h = (row == 2) ? 40 : 41;
                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, (i == 0) ? 161 : 160, 0,
                                   col * 40, row * 40, col * 40 + w, row * 40 + h, 0, G_TX_CLAMP, G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                for (p = 0; p < 2; p++) {
                    if (p == 0) {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
                    } else {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
                    }
                    gSPScisTextureRectangle_MP(gMainGfxPos++,
                                               PP_SX(p, (col * 40 + i * 160) * 4),
                                               PP_SY(p, (row * 40 + p * 120) * 4),
                                               PP_SX(p, (col * 40 + i * 160 + w) * 4),
                                               PP_SY(p, (row * 40 + p * 120 + h) * 4),
                                               G_TX_RENDERTILE, col * 40 * 32, row * 40 * 32,
                                               (s32)(D_8010EFEC_picking_panic[p] * 1024.0f), (s32)(D_8010EF8C_picking_panic[p] * 1024.0f));
                }
            }
        }
    }
    gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xD0);
    cx = 51.0f;
    cy = 64.0f;
    sc = 0.2875f;
    for (p = 0; p < 2; p++) {
        a[p] = (D_8010EF10_picking_panic[p] >= 26)
                   ? ((D_8010EF10_picking_panic[p] < 30) ? (D_8010EF10_picking_panic[p] - 26) / 4.0
                                                         : ((D_8010EF10_picking_panic[p] >= 37)
                                                                ? ((D_8010EF10_picking_panic[p] < 45) ? (D_8010EF10_picking_panic[p] - 37) / 7.0 : 0.0f)
                                                                : 1.0f))
                   : 0.0f;
        if (D_8010EF10_picking_panic[p] >= 37 && D_8010EF10_picking_panic[p] < 45) {
            a[p] = (1.0f - a[p] * a[p]) * 0.75 + (1.0f - a[p]) * 0.25;
        }
        if (D_8010EF10_picking_panic[p] == 26) {
            func_8001C258_main(D_8010EEFC_picking_panic->model[p + 10], 4, 0);
            func_8001C6A8_main(D_8010EEFC_picking_panic->model[p + 10], 0.0f);
            func_8001C814_main(D_8010EEFC_picking_panic->model[p + 10], 3, 0);
            func_8010B11C_picking_panic(D_8010EEFC_picking_panic->model[p + 10], 0);
        }
        if (D_8010EF10_picking_panic[p] == 27) {
            func_8001C258_main(*D_8010EF18_picking_panic[p][D_8010EEF0_picking_panic[p]][D_8010EF98_picking_panic[p]], 4, 0);
            func_8001C6A8_main(*D_8010EF18_picking_panic[p][D_8010EEF0_picking_panic[p]][D_8010EF98_picking_panic[p]], 0.0f);
            func_8001C814_main(*D_8010EF18_picking_panic[p][D_8010EEF0_picking_panic[p]][D_8010EF98_picking_panic[p]], 1, 1);
        }
        if (D_8010EF10_picking_panic[p] >= 26 && D_8010EF10_picking_panic[p] < 31) {
            Hu3DModelPosSet(*D_8010EF18_picking_panic[p][D_8010EEF0_picking_panic[p]][D_8010EF98_picking_panic[p]],
                            -855.0f, (1.0f - a[p]) * 175.0f + -25.0f, 0.0f);
        }
        if (D_8010EF10_picking_panic[p] == 30) {
            func_8001C6A8_main(*D_8010EF18_picking_panic[p][D_8010EEF0_picking_panic[p]][D_8010EF98_picking_panic[p]], 0.0f);
            func_8001C814_main(*D_8010EF18_picking_panic[p][D_8010EEF0_picking_panic[p]][D_8010EF98_picking_panic[p]], 1, 0);
        }
        if (D_8010EF10_picking_panic[p] >= 10 && D_8010EF10_picking_panic[p] < 21) {
            D_8010EF84_picking_panic[p] = sindf((D_8010EF10_picking_panic[p] - 10) / 15.0 * 1440.0) * 0.625;
        }
    }
    if (a[0] != 0.0f || a[1] != 0.0f) {
        spr = HuSprGet(D_800CD1DC_main[D_8010EFD0_picking_panic[4]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        for (row = 0; row < 4; row++) {
            gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 64, 0,
                               0, row * 24, 64, row * 24 + 24 + (row < 3 ? 1 : 0), 0, G_TX_CLAMP, G_TX_CLAMP,
                               G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            for (p = 0; p < 2; p++) {
                if (a[p] != 0.0f) {
                    if (p == 0) {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
                    } else {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
                    }
                    gSPScisTextureRectangle_MP(gMainGfxPos++,
                                               PP_DX(p, cx - sc * 32.0f),
                                               PP_DY(p, cy + a[p] * 21.0f - 48.0f + (row * 24) * sc + p * 120),
                                               PP_DX(p, cx + sc * 32.0f),
                                               PP_DY(p, cy + a[p] * 21.0f - 48.0f + (row * 24 + 23 + (row < 3 ? 2 : 0)) * sc + p * 120),
                                               G_TX_RENDERTILE, 0, row * 24 * 32,
                                               (s32)(1024.0f / sc * D_8010EFEC_picking_panic[p]), (s32)(1024.0f / sc * D_8010EF8C_picking_panic[p]));
                }
            }
        }
    }
    for (i = 0; i < 2; i++) {
        spr = HuSprGet(D_800CD1DC_main[D_8010EFD0_picking_panic[i == 0 ? 2 : 3]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (i == 0) {
            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        }
        for (col = 0; col < 3; col++) {
            w = (i == 1 && col == 2) ? 32 : 39;
            if (i == 0) {
                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, (i == 0) ? 115 : 108, 0,
                                   col * 38, 0, col * 38 + w, 48, 0, G_TX_CLAMP, G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            } else {
                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_RGBA, G_IM_SIZ_16b, (i == 0) ? 115 : 108, 0,
                                   col * 38, 0, col * 38 + w, 48, 0, G_TX_CLAMP, G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            }
            for (p = 0; p < 2; p++) {
                ofs = 0;
                if (i == 0) {
                    ofs = D_8010EF84_picking_panic[p] * 4.0;
                }
                if (p == 0) {
                    gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
                } else {
                    gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
                }
                gSPScisTextureRectangle_MP(gMainGfxPos++,
                                           PP_SX(p, (col * 38 + i * 212) * 4 + ofs),
                                           PP_SY(p, (p * 120) * 4),
                                           PP_SX(p, (col * 38 + i * 212 + w) * 4 + ofs),
                                           PP_SY(p, (p * 120 + 48) * 4),
                                           G_TX_RENDERTILE, col * 38 * 32, 0,
                                           (s32)(D_8010EFEC_picking_panic[p] * 1024.0f), (s32)(D_8010EF8C_picking_panic[p] * 1024.0f));
            }
        }
        gDPSetTextureLUT(gMainGfxPos++, G_TT_NONE);
    }
}

typedef struct PPRect {
    s32 v[7];
} PPRect; // 0x1C
typedef struct PPRects {
    PPRect r[2];
} PPRects;
const PPRects D_8010E990_picking_panic = { { { { 23, 39, 25, 36, 20, 42, 1024 } }, { { 129, 145, 131, 142, 126, 148, 1024 } } } };
extern u8 D_8010E628_picking_panic;
extern u8 D_8010EF15_picking_panic[];
extern s16 D_8010EFE0_picking_panic;
extern s16 D_8010EFE2_picking_panic;

void func_80109C00_picking_panic(void) {
    PPRects rc;
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    f32 top;
    f32 bot;
    f32 mid;
    f32 t;
    s32 alpha;
    s32 i;
    s32 k;
    s32 other;
    s32 p;
    s32 n;

    alpha = 0xFF;
    rc = D_8010E990_picking_panic;
    top = (D_8010EF78_picking_panic * 240.0f - 1.0f < 0.0f) ? 0.0f : D_8010EF78_picking_panic * 240.0f - 1.0f;
    bot = (D_8010EF78_picking_panic * 240.0f + 1.0f > 240.0f) ? 240.0f : D_8010EF78_picking_panic * 240.0f + 1.0f;
    mid = D_8010EF78_picking_panic * 240.0f;
    D_8010E628_picking_panic = (D_8010E628_picking_panic == 0);
    if (D_8010E628_picking_panic != 0) {
        return;
    }
    if (D_8010EF14_picking_panic < 2 && D_8010EFA4_picking_panic < 0xFF) {
        p = D_8010EF14_picking_panic;
        other = 1 - p;
        t = 1.0 - D_8010EFA4_picking_panic / 46.0;
        t = (t < 0.0f) ? 0.0f : (t > 1.0f) ? 1.0f
                                           : t;
        for (k = 0; k < 6; k++) {
            (rc.r + p)->v[k] -= p * t * 101.0f;
            (rc.r + other)->v[k] = (rc.r + other)->v[k] * (1.0f - t) + other * t * 240.0f;
        }
        rc.r[other].v[6] = (1.0f - t <= 0.0625) ? 0x3FFF : (s32)(1024.0f / (1.0f - t));
        alpha = (1.0f - t) * 255.0f;
    }
    gSPDisplayList(gMainGfxPos++, D_8010E5E0_picking_panic);
    gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
    gDPSetPrimColor(gMainGfxPos++, 0, 0, 0, 0, 0xDA, alpha * 0xD4 / 255);
    gDPSetCombine(gMainGfxPos++, 0xFF97FF, 0xFF2DFEFF);
    spr = HuSprGet(D_800CD1DC_main[D_8010EFE2_picking_panic].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    for (k = 0; k < 2; k++) {
        if (k == 0) {
            gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
        } else {
            gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
        }
        gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_I, G_IM_SIZ_8b, 60, 0, 0, 0, 60, 22, 0, G_TX_CLAMP,
                           G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPScisTextureRectangle_MP(gMainGfxPos++, 239 * 4, rc.r[k].v[4] << 2, 299 * 4, rc.r[k].v[5] << 2,
                                   G_TX_RENDERTILE, 0, 0, 1024, rc.r[k].v[6]);
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xD0);
    gDPSetCombine(gMainGfxPos++, 0xFFFFFF, 0xFFFCF279);
    gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
    gDPSetPrimColor(gMainGfxPos++, 0, 0, 0xFF, 0xFF, 0xFF, alpha);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
    gDPSetCombine(gMainGfxPos++, 0xFF97FF, 0xFF2CFE7F);
    gDPPipeSync(gMainGfxPos++);
    for (i = 0; i < 4; i++) {
        spr = HuSprGet(D_800CD1DC_main[D_8010EFD0_picking_panic[(i == 0) ? 7 : (i == 1) ? 6
                                                                                        : 5]]
                           .unk04,
                       0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (i < 2) {
            gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        } else {
            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        }
        for (k = 0; k < 2; k++) {
            if (k == 0) {
                gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
            } else {
                gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
            }
            if (i != 3 || D_8010EF15_picking_panic[k] >= 10) {
                if (!(i < 2)) {
                    if (i == 2) {
                        if (D_8010EF15_picking_panic[k] < 10) {
                            n = D_8010EF15_picking_panic[k];
                        } else {
                            n = (u8)(D_8010EF15_picking_panic[k] / 10);
                        }
                    } else {
                        n = (u8)(D_8010EF15_picking_panic[k] % 10);
                    }
                    tex = &spr->unk_84->unk00[n];
                } else {
                    n = (i == 0) ? 16 : 12;
                }
                if (i < 2) {
                    gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, n, 0, 0, 0, n, n, 0, G_TX_CLAMP,
                                          G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                } else {
                    gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 12, 0, 0, 0, 12, 12, 0,
                                       G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                }
                if (i == 0) {
                    gSPScisTextureRectangle_MP(gMainGfxPos++, (i * 12 + 243) * 4, rc.r[k].v[0] << 2, (i * 12 + 258) * 4, rc.r[k].v[1] << 2,
                                               G_TX_RENDERTILE, 0, 0, 1024, rc.r[k].v[6]);
                } else {
                    gSPScisTextureRectangle_MP(gMainGfxPos++, (i * 12 + 249) * 4, rc.r[k].v[2] << 2, (i * 12 + 260) * 4,
                                               rc.r[k].v[3] << 2, G_TX_RENDERTILE, 0, 0, 1024, rc.r[k].v[6]);
                }
            }
        }
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xD0);
    gDPSetCombine(gMainGfxPos++, 0xFFFFFF, 0xFFFCF279);
    spr = HuSprGet(D_800CD1DC_main[D_8010EFE0_picking_panic].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
    gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
    gDPPipeSync(gMainGfxPos++);
    gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 320, 0, 0, 0, 320, 6, 0, G_TX_CLAMP, G_TX_CLAMP,
                          G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    if (D_8010EF78_picking_panic > 0.0f) {
        gSPScisTextureRectangle_MP(gMainGfxPos++, 0, (s32)(mid - 3.0f) * 4, 320 * 4, (s32)(mid + 3.0f) * 4,
                                   G_TX_RENDERTILE, 0, 0, 1024, 1024);
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetBlendColor(gMainGfxPos++, 0xFF, 0xFF, 0xFF, 0x00);
    gDPPipeSync(gMainGfxPos++);
}

void func_8010B11C_picking_panic(s16 model, s32 value) {
    HmfModel *m = &HmfModelData[model];

    *(f32 *)&m->hmf->unk98->unk08 = (s16)value;
}

void func_8010B160_picking_panic(omObjData *obj) {
    func_8010B220_picking_panic(obj, 0);
    obj->func = (void *)func_8010B8D0_picking_panic;
}

void func_8010B194_picking_panic(omObjData *arg0) {
    func_8010B220_picking_panic(arg0, 1);
    arg0->func = NULL;
}

void func_8010B1C0_picking_panic(omObjData *obj) {
    func_8010B220_picking_panic(obj, 2);
    obj->func = (void *)func_8010B8EC_picking_panic;
}

void func_8010B1F4_picking_panic(omObjData *arg0) {
    func_8010B220_picking_panic(arg0, 3);
    arg0->func = NULL;
}

extern u16 D_8010EFBE_picking_panic;

void func_8010B220_picking_panic(obj, player)
    omObjData *obj;
s8 player;
{
    s32 dirs[8] = { 2, 3, 7, 4, 5, 6, 8, 9 };
    s32 bodies[8] = { 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 3 };
    s32 shadows[8] = { 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 1 };
    PPChrTbl tbl = D_8010E758_picking_panic;
    s32 mots[2][8] = {
        { 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0x1B },
        { 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0x1C },
    };
    u16 chr;
    u16 k;
    u16 m;
    s16 *mdl;

    chr = D_8010EEE0_picking_panic[player]->unk03;
    obj->model[0] = func_8000B108_main((dirs[chr] << 16) | bodies[chr], 0x4B9);
    omSetSca(obj, 1.3f, 1.3f, 1.3f);
    func_8001C2FC_main(obj->model[0], 0x600, 0x400);
    func_8001C8A8_main(obj->model[0], (player >= 2) ? 2 : 1);
    obj->model[1] = func_8000B108_main((dirs[chr] << 16) | shadows[chr], 0x4AD);
    Hu3DModelScaleSet(obj->model[1], 1.3f, 1.3f, 1.3f);
    func_8001C2FC_main(obj->model[1], 0x600, 0x400);
    func_8001C8A8_main(obj->model[1], (player >= 2) ? 2 : 1);
    D_8010EEE0_picking_panic[player]->unk06 = func_80017790_main(obj->model[1], 1, tbl.v[chr], (dirs[chr] << 16) | mots[0][chr]);
    D_8010EEE0_picking_panic[player]->unk08 = ((s16(*)(s32))func_80017AD8_main)((dirs[chr] << 16) | mots[1][chr]);
    func_8001C514_main(obj->model[1]);
    D_8010EEE0_picking_panic[player]->unk0C = (rand8() & 1) ? 0x2F : 0x30;
    func_8000B460_main(obj, 0, func_80017BB8_main((s16)chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main((s16)chr, 0x49));
    func_8000B460_main(obj, 2, func_80017BB8_main((s16)chr, 0x4A));
    func_8000B460_main(obj, 3, func_80017BB8_main((s16)chr, 0x1F));
    func_8000B460_main(obj, 4, func_80017BB8_main((s16)chr, (s16)D_8010EEE0_picking_panic[player]->unk0C));
    D_8010EEE0_picking_panic[player]->unk0C |= dirs[chr] << 16;
    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C6A8_main(obj->model[0], 12.0f);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C6A8_main(obj->model[1], 12.0f);
    func_8001C814_main(obj->model[1], 1, 1);
    if (player % 2 == 1) {
        for (k = 0; k < 3; k++) {
            for (m = 0; m < 4; m++) {
                mdl = D_8010EF18_picking_panic[player / 2][m][k] = &D_8010EF00_picking_panic[(player & 2) + m % 2]->model[k + ((m >> 1 == 0) ? 2 : 5)];
                if (player / 2 == 0 && m == 0) {
                    s32 files[3] = { 2, 3, 4 };

                    *mdl = func_8000B108_main(files[k] | 0x300000, 0x8BD);
                } else {
                    *mdl = Hu3DModelLink(D_8010EF00_picking_panic[0]->model[k + 2]);
                }
                func_8001C8A8_main(*mdl, (player >= 2) ? 2 : 1);
                func_8001C2FC_main(*mdl, 0x20000000, 0x20000000);
                func_8001C258_main(*mdl, 4, 4);
                Hu3DModelScaleSet(*mdl, 1.3f, 1.3f, 1.3f);
            }
        }
    }
    D_8010EFBE_picking_panic = 0;
}

void func_8010B8D0_picking_panic(s32 arg0) {
    func_8010B908_picking_panic(arg0, 0);
}

void func_8010B8EC_picking_panic(s32 arg0) {
    func_8010B908_picking_panic(arg0, 1);
}

extern s16 D_8010E5CE_picking_panic;
extern f32 D_8010E62C_picking_panic[3][16];
extern u32 D_8010E6EC_picking_panic;
extern s8 D_8010E6F0_picking_panic[2][4];
extern u8 D_8010E6F8_picking_panic[4];
extern u8 D_8010E6FC_picking_panic[4];
extern s8 D_8010E700_picking_panic[4];
extern s16 D_8010E704_picking_panic[2][4];
extern u8 D_8010E714_picking_panic[2];
extern u8 D_8010E718_picking_panic[6];
extern f32 D_8010EC20_picking_panic[3][16];
extern f32 D_8010ECE0_picking_panic[3][16];
extern u8 D_8010EDA0_picking_panic[2][4];
extern u8 D_8010EDA8_picking_panic[2][4];
extern f32 D_8010EDB0_picking_panic[2][4];
extern f32 D_8010EDD0_picking_panic[2][4];
extern f32 D_8010EDF0_picking_panic[2][4];
extern f32 D_8010EE10_picking_panic[2][4];
extern f32 D_8010EE30_picking_panic[2][4];
extern f32 D_8010EE50_picking_panic[2][4];
extern f32 D_8010EE70_picking_panic;
extern f32 D_8010EE74_picking_panic;
extern f32 D_8010EE78_picking_panic;
extern f32 D_8010EE7C_picking_panic;
extern f32 D_8010EE80_picking_panic;
extern f32 D_8010EE84_picking_panic;
extern f32 D_8010EE88_picking_panic;
extern f32 D_8010EE8C_picking_panic;
extern f32 D_8010EE90_picking_panic;
extern f32 D_8010EE94_picking_panic;
extern f32 D_8010EE98_picking_panic;
void func_8001EF6C_main(s16, s16, char *);

#define PP_SOUND(kind) (((kind) == 0) ? 0x36F : ((kind) == 1) ? 0x36C \
                                                              : 0x370)

void func_8010B908_picking_panic(s32 arg0, s32 arg1) {
    s8 team = arg1;
    PPPlayerWork *pw0 = D_8010EEE0_picking_panic[team * 2];
    PPPlayerWork *pw1 = D_8010EEE0_picking_panic[team * 2 + 1];
    omObjData *o0 = D_8010EF00_picking_panic[team * 2];
    omObjData *o1 = D_8010EF00_picking_panic[team * 2 + 1];
    u8 p0 = team * 2;
    u8 p1 = team * 2 + 1;
    u8 comTbl[4][8] = {
        { 0xA0, 0x60, 0x20, 0x08, 0x80, 0x60, 0x40, 0x0A },
        { 0x09, 0x05, 0x03, 0x02, 0x07, 0x05, 0x03, 0x02 },
        { 0x10, 0x40, 0x80, 0xC0, 0x40, 0x80, 0xC0, 0xE0 },
        { 0xC0, 0x40, 0x20, 0x04, 0x80, 0x40, 0x20, 0x01 },
    };
    s32 i;
    s32 j;
    s32 k;
    u32 m;
    f32 x;
    f32 grip;
    f32 rz;
    f32 ry;
    f32 y;
    f32 dir;
    f32 base;
    f32 px;
    f32 py;
    f32 ang;
    f32 c;
    f32 sn;
    f32 t;
    f32 e;
    f32 amp;
    omObjData *o;
    f32 cx;
    f32 cy;

    if (team == 0) {
        if (D_8010E6EC_picking_panic == 45) {
            for (i = 1; i < 6; i++) {
                D_8010E718_picking_panic[i] = rand8() / 110;
            }
        }
    }
    if (team == 0) {
        D_8010EF94_picking_panic -= (D_8010EF94_picking_panic > 0.0f) ? 1.0f : 0.0f;
    }
    if (team == 0 && D_8010EF94_picking_panic == 0.0f && D_8010EF80_picking_panic == 2 && D_8010E6EC_picking_panic % 60 == 46) {
        D_8010EF94_picking_panic = 60.0f;
    }
    if (team == 0) {
        j = D_8010E6EC_picking_panic % 30;
        j = (j < 16) ? j : 30 - j;
        if (D_8010E62C_picking_panic[0][j] == 0.0f) {
            cx = cy = 0.0f;
            amp = sindf(j * 90.0 / 15.0) * 80.0f;
            for (i = 0; i < 3; i++) {
                D_8010E62C_picking_panic[i][j] = amp * (i * 0.125 / 3.0 + 0.875) + 270.0;
                cx += cosdf(D_8010E62C_picking_panic[i][j]) * 110.0f;
                cy += sindf(D_8010E62C_picking_panic[i][j]) * 110.0f;
                D_8010EC20_picking_panic[i][j] = cx;
                D_8010ECE0_picking_panic[i][j] = cy;
            }
        }
        for (i = 0; i < 2; i++) {
            dir = (D_8010E6EC_picking_panic % 60 < 30) ? 1.0f : -1.0f;
            base = (i == 0) ? -500.0f : 500.0f;
            m = D_8010E6EC_picking_panic % 30;
            m = (m < 16) ? m : 30 - m;
            if (i != 0) {
                dir = -dir;
            }
            for (j = 0; j < 3; j++) {
                Hu3DModelPosSet(D_8010EEFC_picking_panic->model[(i == 0) ? j + 0x20 : j + 0x23], base + dir * D_8010EC20_picking_panic[j][m], D_8010ECE0_picking_panic[j][m] + 250.0f, 0.0f);
                Hu3DModelRotSet(D_8010EEFC_picking_panic->model[(i == 0) ? j + 0x20 : j + 0x23], 0.0f, 0.0f, (D_8010E62C_picking_panic[j][m] - 270.0f) * dir);
            }
            px = base + dir * D_8010EC20_picking_panic[2][m];
            py = D_8010ECE0_picking_panic[2][m] + 250.0f;
            ang = (D_8010E62C_picking_panic[2][m] - 270.0f) * dir;
            Hu3DModelPosSet(D_8010EEFC_picking_panic->model[(i == 0) ? 8 : 9], px, py, 0.0f);
            Hu3DModelRotSet(D_8010EEFC_picking_panic->model[(i == 0) ? 8 : 9], 0.0f, 0.0f, ang);
            ang += (i == 0) ? 35.0f : -35.0f;
            if (D_8010EF80_picking_panic == 0 && D_8010EFA8_picking_panic < 45) {
                f32 swing = (D_8010EFA8_picking_panic < 30) ? 180.0f : 180.0 - (D_8010EFA8_picking_panic + 30) * 180.0 / 15.0;
                if (i == 0) {
                    ang -= swing;
                } else {
                    ang += swing;
                }
            }
            c = cosdf(ang + 270.0f + ((i == 0) ? -14.0f : 14.0f));
            sn = sindf(ang + 270.0f + ((i == 0) ? -14.0f : 14.0f));
            if (!(i & 1)) {
                D_8010EE80_picking_panic = -D_8010EE70_picking_panic;
                D_8010EE84_picking_panic = -D_8010EE74_picking_panic;
                D_8010EE70_picking_panic = px + c * 86.0f;
                D_8010EE74_picking_panic = py + sn * 86.0f;
                D_8010EE80_picking_panic += D_8010EE70_picking_panic;
                D_8010EE84_picking_panic += D_8010EE74_picking_panic;
            } else {
                D_8010EE78_picking_panic = px + c * 86.0f;
                D_8010EE7C_picking_panic = py + sn * 86.0f;
            }
            px -= c * 86.0f;
            py -= sn * 86.0f;
            omSetTra(D_8010EF00_picking_panic[i], px, py, 0.0f);
            omSetRot(D_8010EF00_picking_panic[i], 0.0f, (i == 0) ? -90.0f : 90.0f, ang + 180.0f);
            omSetTra(D_8010EF00_picking_panic[i + 2], px, py, 0.0f);
            omSetRot(D_8010EF00_picking_panic[i + 2], 0.0f, (i == 0) ? -90.0f : 90.0f, ang + 180.0f);
            if (D_8010EF80_picking_panic < 3) {
                continue;
            }
            if (D_8010EF14_picking_panic < 2) {
                s32 len = 16;
                s16 frm = 7;
                s32 vx = 13;
                s16 vy = 36;

                j = D_8010EF14_picking_panic * 2;
                if (i == 0 && D_8010EFA4_picking_panic >= 31 && D_8010EFA4_picking_panic < 255) {
                    D_8010EE88_picking_panic += D_8010EE94_picking_panic;
                    D_8010EE8C_picking_panic += D_8010EE98_picking_panic;
                    D_8010EE98_picking_panic -= 6.25;
                }
                if (D_8010EFA4_picking_panic == 255 && D_8010E6EC_picking_panic % 60 == frm) {
                    D_8010EFA4_picking_panic = len + 30;
                    D_8010EE88_picking_panic = px;
                    D_8010EE94_picking_panic = vx;
                    D_8010EE8C_picking_panic = py;
                    D_8010EE98_picking_panic = vy;
                    D_8010EE90_picking_panic = ang;
                    for (k = 0; k < 2; k++) {
                        func_8001C258_main(D_8010EF00_picking_panic[j + k]->model[0], 4, 4);
                        func_8001C258_main(D_8010EF00_picking_panic[j + k]->model[1], 4, 0);
                        func_8001C624_main(D_8010EF00_picking_panic[j + k]->model[1], HmfModelData[D_8010EF00_picking_panic[j + k]->motion[2]].unk02, 50, len, 0);
                    }
                }
                if (D_8010EFA4_picking_panic >= 31 && D_8010EFA4_picking_panic < 255) {
                    t = (f32)(D_8010EFA4_picking_panic - 30) / (f32)len;
                    e = t * t * 0.5 + t * 0.5;
                    Hu3DModelPosSet(D_8010EF00_picking_panic[j + i]->model[1], (i != 0) ? -D_8010EE88_picking_panic : D_8010EE88_picking_panic, D_8010EE8C_picking_panic, 50.0f);
                    Hu3DModelRotSet(D_8010EF00_picking_panic[j + i]->model[1], 0.0f, (ry = t * 45.0f + 45.0f, (i == 0) ? -ry : ry),
                                    (rz = e * D_8010EE90_picking_panic + (1.0f - e) * 180.0f, (i != 0) ? -rz + 180.0f : rz + 180.0f));
                }
                if (D_8010EFA4_picking_panic < 31) {
                    t = (D_8010EFA4_picking_panic - 1) / 10.0;
                    t = (t > 1.0f) ? 45.0f : (t < 0.0f) ? 0.0f
                                                        : t * 45.0f;
                    Hu3DModelPosSet(D_8010EF00_picking_panic[j + i]->model[1], (i != 0) ? -D_8010EE88_picking_panic : D_8010EE88_picking_panic, D_8010EE8C_picking_panic, 50.0f);
                    Hu3DModelRotSet(D_8010EF00_picking_panic[j + i]->model[1], 0.0f, (i == 0) ? -t : t, (i == 0) ? 360.0f : 0.0f);
                }
                if (D_8010EFA4_picking_panic == 30) {
                    func_8004AC98_main(D_8010EEE0_picking_panic[j + i]->unk03 + 50, D_8010EEE0_picking_panic[j + i]->unk00);
                    func_8001C5B4_main(D_8010EF00_picking_panic[j + i]->model[1], D_8010EF00_picking_panic[j + i]->motion[3]);
                    func_8001C6A8_main(D_8010EF00_picking_panic[j + i]->model[1], 2.0f);
                    func_8001C814_main(D_8010EF00_picking_panic[j + i]->model[1], 3, 0);
                }
                if (D_8010EFA4_picking_panic == 26) {
                    func_8001C624_main(D_8010EF00_picking_panic[j + i]->model[1], HmfModelData[D_8010EF00_picking_panic[j + i]->motion[0]].unk02, 0, 20, 2);
                }
                if (i == 1 && D_8010EFA4_picking_panic < 255) {
                    if (D_8010EFA4_picking_panic == 1) {
                        for (k = 0; k < 3; k++) {
                            func_8001C258_main(D_8010EEFC_picking_panic->model[k + 32], 4, 4);
                            func_8001C258_main(D_8010EEFC_picking_panic->model[k + 35], 4, 4);
                        }
                        func_8001C258_main(D_8010EEFC_picking_panic->model[8], 4, 4);
                        func_8001C258_main(D_8010EEFC_picking_panic->model[9], 4, 4);
                    }
                    D_8010EFA4_picking_panic -= (D_8010EFA4_picking_panic != 0) ? 1 : 0;
                }
            }
        }
    }
    if (HmfModelData[D_8010EEFC_picking_panic->model[team + 10]].unk40 >= 60.0f) {
        HmfModelData[D_8010EEFC_picking_panic->model[team + 10]].unk40 = 0.0f;
        func_8001C258_main(D_8010EEFC_picking_panic->model[team + 10], 4, 4);
    }
    {
        D_8010EF10_picking_panic[team] = (D_8010EF10_picking_panic[team] < 46) ? D_8010EF10_picking_panic[team] + ((D_8010EF10_picking_panic[team] != 0) ? 1 : 0) : 0;
    }
    if (D_8010EF80_picking_panic == 0 || (D_8010EF80_picking_panic == 1 && D_8010EFA8_picking_panic < 45)) {
        D_8010EF10_picking_panic[team] = 1;
    }
    if (D_8010EF10_picking_panic[team] == 15) {
        if (D_8010E6F0_picking_panic[team][(D_8010EEF0_picking_panic[team] + 1) % 4] == 0) {
            D_8010EEF0_picking_panic[team] = (D_8010EEF0_picking_panic[team] + 1) % 4;
            D_8010E6F0_picking_panic[team][D_8010EEF0_picking_panic[team]] = 1;
            D_8010EF98_picking_panic[team] = (D_8010E714_picking_panic[team] < 6) ? D_8010E718_picking_panic[D_8010E714_picking_panic[team]] : (u32)(rand8() % ((D_8010EF15_picking_panic[team] >= 4 && D_8010EF15_picking_panic[team] - D_8010EF15_picking_panic[1 - team] >= 4) + 5)) >> 1;
            if (D_8010EF98_picking_panic[team] == 2 && D_8010EF15_picking_panic[team] == 0 && D_8010E5CE_picking_panic < 451) {
                D_8010EF98_picking_panic[team] = 0;
            }
            D_8010E714_picking_panic[team] += (D_8010E714_picking_panic[team] < 6) ? 1 : 0;
        } else {
            D_8010EF10_picking_panic[team]--;
        }
    }
    if (D_8010E6EC_picking_panic % 60 == 0) {
        D_8010E704_picking_panic[team][0] -= (D_8010E704_picking_panic[team][0] > 0) ? 1 : 0;
    }
    if (D_8010E6EC_picking_panic % 60 == 0) {
        D_8010E704_picking_panic[team][3] -= (D_8010E704_picking_panic[team][3] > 0) ? 1 : 0;
    }
    if (D_8010EF80_picking_panic == 2 && D_8010E700_picking_panic[p0] == -1) {
        if (D_8010E6F0_picking_panic[team][D_8010EEF0_picking_panic[team]] == 1 && D_8010EF98_picking_panic[team] != -1 && (D_8010EF10_picking_panic[team] == 0 || D_8010EF10_picking_panic[team] >= 30)) {
            if ((pw0->unk04 == -1) ? (D_800D5558_main[pw0->unk02] & 0x8000) : (D_8010E704_picking_panic[team][0] == 0)) {
                f32 dx;
                f32 dy;

                dx = D_8010EE70_picking_panic - -855.0f;
                dy = D_8010EE74_picking_panic - -25.0f;
                if (dx * dx + dy * dy < 133.9 * 133.9) {
                    j = D_8010EEF0_picking_panic[team];
                    D_8010E700_picking_panic[p0] = j;
                    D_8010E6F0_picking_panic[team][j] = 2;
                    D_8010EDA0_picking_panic[team][j] = D_8010EF98_picking_panic[team];
                    D_8010EF98_picking_panic[team] = -1;
                    D_8010EF10_picking_panic[team] = 1;
                    D_8010E6F8_picking_panic[p0] = 6;
                    D_8010E6FC_picking_panic[p0] = 23;
                    func_8001EF6C_main(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], o0->model[0], "item_hook");
                    func_8001C258_main(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], 0x4000, 0x4000);
                    if (pw0->unk04 != -1) {
                        D_8010E704_picking_panic[team][0] = (comTbl[0][pw0->unk04] > rand8()) ? 2 : 1;
                        D_8010E704_picking_panic[team][1] = rand8() % (comTbl[1][pw0->unk04] * 2) - comTbl[1][pw0->unk04];
                    }
                    if (pw1->unk04 != -1) {
                        D_8010E704_picking_panic[team][2] = comTbl[2][pw1->unk04];
                    }
                    func_8004AC98_main(PP_SOUND(D_8010EDA0_picking_panic[team][j]), team * 2);
                    omVibrate(pw0->unk00, 2, 3, 10);
                }
            }
        }
    }
    if (D_8010EF80_picking_panic == 2 && D_8010E700_picking_panic[p1] == -1) {
        if ((pw1->unk04 == -1) ? (D_800D5558_main[pw1->unk02] & 0x8000) : (D_8010E704_picking_panic[team][2] > rand8())) {
            for (j = 0; j < 4; j++) {
                f32 dx;
                f32 dy;

                if (D_8010E6F0_picking_panic[team][j] != 3) {
                    continue;
                }
                dx = D_8010EE78_picking_panic - D_8010EDB0_picking_panic[team][j];
                dy = D_8010EE7C_picking_panic - D_8010EDD0_picking_panic[team][j];
                if (dx * dx + dy * dy < 16900.0) {
                    D_8010E700_picking_panic[p1] = j;
                    D_8010E6F0_picking_panic[team][j] = 4;
                    D_8010E6F8_picking_panic[p1] = 6;
                    D_8010E6FC_picking_panic[p1] = 23;
                    Hu3DModelPosSet(((j % 2 == 0) ? o0 : o1)->model[D_8010EDA0_picking_panic[team][j] + ((j / 2 == 0) ? 2 : 5)], 0.0f, 0.0f, 0.0f);
                    func_8001EF6C_main(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], o1->model[0], "item_hook");
                    func_8001C258_main(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], 0x4000, 0x4000);
                    if (pw1->unk04 != -1) {
                        D_8010E704_picking_panic[team][3] = comTbl[3][pw1->unk04] > rand8();
                    }
                    func_8004AC98_main(PP_SOUND(D_8010EDA0_picking_panic[team][j]), team * 2 + 1);
                    omVibrate(pw1->unk00, 2, 3, 10);
                    break;
                }
            }
        }
    }
    if (D_8010EF80_picking_panic >= 2 && D_8010E700_picking_panic[p0] != -1 && D_8010E6F0_picking_panic[team][D_8010E700_picking_panic[p0]] == 2) {
        if (D_8010EF80_picking_panic != 2 || ((pw0->unk04 == -1) ? !((u16)D_800CDA7C_main[pw0->unk02] & 0x8000) : (D_8010E6EC_picking_panic % 60 == (D_8010E704_picking_panic[team][1] + 68) % 60))) {
            if (o0->rot.z > 210.0f) {
                grip = 0.0f;
            } else if (o0->rot.z > 160.0f) {
                grip = 1.0f;
            } else {
                grip = (210.0f - o0->rot.z) / 50.0f;
            }
            j = D_8010E700_picking_panic[p0];
            D_8010E700_picking_panic[p0] = -1;
            D_8010E6F0_picking_panic[team][j] = 3;
            D_8010EDB0_picking_panic[team][j] = D_8010EE70_picking_panic;
            D_8010EDD0_picking_panic[team][j] = D_8010EE74_picking_panic;
            D_8010EDF0_picking_panic[team][j] = 0;
            D_8010EE50_picking_panic[team][j] = 0;
            if (D_8010EF80_picking_panic == 2) {
                D_8010EE10_picking_panic[team][j] = ((D_8010EE80_picking_panic * 0.875 - 5.0) * grip + (1.0f - grip) * 24.25) * (D_8010EDA0_picking_panic[team][j] * 0.15 + 0.85);
                D_8010EE30_picking_panic[team][j] = ((D_8010EE84_picking_panic * 0.875 + 10.0) * grip + (1.0f - grip) * 57.5) * (D_8010EDA0_picking_panic[team][j] * 0.15 + 0.85);
            } else {
                D_8010EE10_picking_panic[team][j] = D_8010EE30_picking_panic[team][j] = 0.0f;
            }
            func_8001C258_main(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], 0x4000, 0);
            D_8010E6F8_picking_panic[p0] = 18;
            D_8010E6FC_picking_panic[p0] = 0;
            func_8004AC98_main(0x36D, team * 2);
        }
    }
    if (D_8010EF80_picking_panic >= 2 && D_8010E700_picking_panic[p1] != -1 && D_8010E6F0_picking_panic[team][D_8010E700_picking_panic[p1]] == 4) {
        if (D_8010EF80_picking_panic != 2 || ((pw1->unk04 == -1) ? !((u16)D_800CDA7C_main[pw1->unk02] & 0x8000)
                                                                 : (D_8010E704_picking_panic[team][3] == 0 && ((D_8010E6EC_picking_panic % 60 >= 43 && D_8010E6EC_picking_panic % 60 < 48 && rand8() % 3 == 0) || D_8010E6EC_picking_panic % 60 == 48)))) {
            f32 speeds[11] = { 30.0f, 30.0f, 26.0f, 25.0f, 24.0f, 26.0f, 23.0f, 23.0f, 25.5f, 26.0f, 30.0f };

            i = D_8010E6EC_picking_panic % 30;
            i = (i < 16) ? i : 30 - i;
            i = (D_8010E6EC_picking_panic + 15) % 60;
            i = (i - 30 > 0) ? 60 - i : i;
            j = D_8010E700_picking_panic[p1];
            D_8010E700_picking_panic[p1] = -1;
            D_8010E6F0_picking_panic[team][j] = 5;
            D_8010EDB0_picking_panic[team][j] = D_8010EE78_picking_panic;
            D_8010EDD0_picking_panic[team][j] = D_8010EE7C_picking_panic;
            D_8010EDF0_picking_panic[team][j] = 0;
            D_8010EDA8_picking_panic[team][j] = 0;
            D_8010EE50_picking_panic[team][j] = 0;
            D_8010EE10_picking_panic[team][j] = ((i >= 7 && i < 18) ? speeds[i - 7] : 23.0) * ((i < 5) ? 0.0 : (i < 14) ? (i - 5) / 9.0
                                                                                                           : (i < 22)   ? 1.0 - (i - 14) / 8.0
                                                                                                                        : 0.0);
            D_8010EE30_picking_panic[team][j] = (i < 5) ? 0.0f : (i < 14) ? (i - 5) / 9.0 * 60.0
                                                             : (i < 22)   ? (1.0 - (i - 14) / 8.0) * 60.0
                                                                          : 0.0f;
            func_8001C258_main(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], 0x4000, 0);
            D_8010E6F8_picking_panic[p1] = 18;
            D_8010E6FC_picking_panic[p1] = 0;
            func_8004AC98_main(0x36D, team * 2 + 1);
        }
    }
    for (i = 0; i < 2; i++) {
        j = team * 2 + i;
        if (D_8010E6F8_picking_panic[j] < D_8010E6FC_picking_panic[j]) {
            if (D_8010E6F8_picking_panic[j] + 2 <= D_8010E6FC_picking_panic[j]) {
                D_8010E6F8_picking_panic[j] += 2;
            } else {
                D_8010E6F8_picking_panic[j] = D_8010E6FC_picking_panic[j];
            }
        } else if (D_8010E6FC_picking_panic[j] < D_8010E6F8_picking_panic[j]) {
            if (D_8010E6F8_picking_panic[j] - 2 >= D_8010E6FC_picking_panic[j]) {
                D_8010E6F8_picking_panic[j] -= 2;
            } else {
                D_8010E6F8_picking_panic[j] = D_8010E6FC_picking_panic[j];
            }
        }
        func_8001C6A8_main(D_8010EF00_picking_panic[j]->model[0], D_8010E6F8_picking_panic[j]);
    }
    for (j = 0; j < 4; j++) {
        f32 oldy = D_8010EDD0_picking_panic[team][j];
        u16 hand;
        f32 wx;
        f32 h;
        f32 h2;
        f32 d;
        f32 d2;
        f32 spd;
        f32 ang2;

        switch (D_8010E6F0_picking_panic[team][j]) {
            case 3:
            case 5:
                i = 2;
                hand = ((j % 2 == 0) ? o0 : o1)->model[D_8010EDA0_picking_panic[team][j] + ((j / 2 == 0) ? 2 : 5)];
                D_8010EE30_picking_panic[team][j] -= 6.25;
                if (D_8010E6F0_picking_panic[team][j] == 5) {
                    x = D_8010EDB0_picking_panic[team][j] + D_8010EE10_picking_panic[team][j];
                    y = D_8010EDD0_picking_panic[team][j] + D_8010EE30_picking_panic[team][j];
                    for (i = 0; i < 2; i++) {
                        wx = (i == 0) ? 827.0f : 953.0f;
                        if (y - 47.5 < -152.0 && -292.0 < y + 47.5 && x - 47.5 < wx && wx < x + 47.5) {
                            d = 2256.25 - (wx - x) * (wx - x);
                            h = (d <= 0.0f) ? 0.0f : HuSqrtf(d);
                            if (y - h < -152.0f && -292.0f < y + h) {
                                d2 = 2256.25 - (wx - D_8010EDB0_picking_panic[team][j]) * (wx - D_8010EDB0_picking_panic[team][j]);
                                h2 = (d2 <= 0.0f) ? 0.0f : HuSqrtf(d2);
                                if (d2 > 0.0f && D_8010EDD0_picking_panic[team][j] - h2 < -152.0f && -292.0f < h2 + D_8010EDD0_picking_panic[team][j]) {
                                    D_8010EDB0_picking_panic[team][j] = (i == 0) ? wx + 47.5 : wx - 47.5;
                                    D_8010EE10_picking_panic[team][j] = 0;
                                    D_8010EDD0_picking_panic[team][j] += D_8010EE30_picking_panic[team][j];
                                } else {
                                    ang = atan2df(h, x - wx);
                                    spd = HuSqrtf(D_8010EE10_picking_panic[team][j] * D_8010EE10_picking_panic[team][j] + D_8010EE30_picking_panic[team][j] * D_8010EE30_picking_panic[team][j]) * 0.25;
                                    ang2 = ang + ((ang < 0.0f) ? 90.0f : 0.0f);
                                    ang = ang2 * 2.0f - 90.0f;
                                    if ((D_8010EDA8_picking_panic[team][j] == 1) | (spd < 7.0f) || (ang > 180.0f && ((i == 0) ? x < wx : wx < x))) {
                                        D_8010EDB0_picking_panic[team][j] = (i == 0) ? wx + 47.5 : wx - 47.5;
                                        D_8010EE10_picking_panic[team][j] = 0;
                                        D_8010EDD0_picking_panic[team][j] += D_8010EE30_picking_panic[team][j];
                                    } else {
                                        D_8010EDD0_picking_panic[team][j] = (D_8010EDD0_picking_panic[team][j] >= -222.0f) ? -104.5f : -339.5f;
                                        D_8010EE10_picking_panic[team][j] = cosdf(ang) * spd;
                                        D_8010EE30_picking_panic[team][j] = sindf(ang) * spd;
                                        D_8010EDB0_picking_panic[team][j] += D_8010EE10_picking_panic[team][j];
                                        D_8010EDD0_picking_panic[team][j] += D_8010EE30_picking_panic[team][j];
                                    }
                                }
                                break;
                            }
                        }
                    }
                }
                if (i == 2) {
                    D_8010EDB0_picking_panic[team][j] += D_8010EE10_picking_panic[team][j];
                    D_8010EDD0_picking_panic[team][j] += D_8010EE30_picking_panic[team][j];
                    D_8010EDA8_picking_panic[team][j] = 0;
                }
                D_8010EDF0_picking_panic[team][j] += D_8010EE50_picking_panic[team][j];
                if (D_8010E6F0_picking_panic[team][j] == 5 && 827.0 <= D_8010EDB0_picking_panic[team][j] - 47.5 && D_8010EDB0_picking_panic[team][j] + 47.5 <= 953.0 && D_8010EDD0_picking_panic[team][j] - 47.5 <= -257.0 && -257.0 < oldy - 47.5) {
                    if (D_8010EF80_picking_panic < 3) {
                        D_8010EF15_picking_panic[team] += 3 - D_8010EDA0_picking_panic[team][j];
                        D_8010EF15_picking_panic[team] = (D_8010EF15_picking_panic[team] >= 100) ? 99 : D_8010EF15_picking_panic[team];
                        omVibrate(pw0->unk00, 5, 0, 5);
                        omVibrate(pw1->unk00, 5, 0, 5);
                        func_8001C258_main(hand, 4, 4);
                    } else {
                        func_8001C258_main(hand, 4, 4);
                    }
                    func_8001C6A8_main(D_8010EEFC_picking_panic->model[team + 2], 0.0f);
                    func_8001C814_main(D_8010EEFC_picking_panic->model[team + 2], 1, 0);
                    func_8001C6A8_main(D_8010EEFC_picking_panic->model[team], 0.0f);
                    func_8001C814_main(D_8010EEFC_picking_panic->model[team], 1, 0);
                    func_8004AC98_main(0x36E, team);
                    D_8010E6F0_picking_panic[team][j] = 0;
                } else if (D_8010EDD0_picking_panic[team][j] < -500.0f) {
                    func_8001C258_main(hand, 4, 4);
                    D_8010E6F0_picking_panic[team][j] = 0;
                } else {
                    Hu3DModelPosSet(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], D_8010EDB0_picking_panic[team][j], D_8010EDD0_picking_panic[team][j], 0.0f);
                    Hu3DModelRotSet(*D_8010EF18_picking_panic[team][j][D_8010EDA0_picking_panic[team][j]], 0.0f, 0.0f, D_8010EDF0_picking_panic[team][j]);
                }
                break;
        }
    }
    if (team == 1 && (D_8010EF80_picking_panic != 0 || D_8010EFA8_picking_panic >= 7)) {
        D_8010E6EC_picking_panic++;
    }
}

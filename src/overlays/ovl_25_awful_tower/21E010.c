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

extern HmfModel *HmfModelData;
typedef struct HmfUnk98F {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
} HmfUnk98F;

extern s32 D_800A178C_main[][6];
void func_80108E8C_awful_tower(omObjData *);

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

typedef struct AwtEntry {
    /* 0x00 */ s8 chr;
    /* 0x01 */ s8 player;
    /* 0x02 */ char unk02[6];
    /* 0x08 */ s32 unk08;
} AwtEntry;
extern AwtEntry *D_8010D308_awful_tower[];
extern u16 D_8010D3D8_awful_tower;
extern u8 D_8010D3FD_awful_tower;
extern u8 D_8010D3FE_awful_tower;
extern u8 D_8010D330_awful_tower[][5];
extern AwtEntry D_8010D2D8_awful_tower[];
extern u8 D_8010D3CC_awful_tower[];
void func_801061FC_awful_tower(void);

void func_80106028_awful_tower(omObjData *obj) {
    s32 i;
    s32 group;

    D_8010D3D8_awful_tower = 0;
    D_8010D3E4_awful_tower = 0;
    D_8010D3DC_awful_tower = 0;
    D_8010D3FC_awful_tower = 5;
    D_8010D3FD_awful_tower = 0;
    D_8010D3FE_awful_tower = 0;
    D_8010D320_awful_tower[0] = 650.0f;
    D_8010D320_awful_tower[1] = 650.0f;
    D_8010D320_awful_tower[2] = 650.0f;
    D_8010D320_awful_tower[3] = 650.0f;
    for (i = 0; i < 4; i++) {
        D_8010D330_awful_tower[i][0] = D_8010D330_awful_tower[i][1] = D_8010D330_awful_tower[i][2] =
            D_8010D330_awful_tower[i][3] = D_8010D330_awful_tower[i][4] = 1;
        D_8010D308_awful_tower[i] = &D_8010D2D8_awful_tower[i];
        bzero(D_8010D308_awful_tower[i], sizeof(AwtEntry));
    }
    for (i = 0; i < 4; i++) {
        group = D_8010D3CC_awful_tower[i] = GwPlayer[i].group;
        D_8010D308_awful_tower[group]->player = i;
        D_8010D308_awful_tower[group]->unk02[1] = GwPlayer[i].pad;
        D_8010D308_awful_tower[group]->chr = GwPlayer[i].chr;
        D_8010D308_awful_tower[group]->unk02[0] = group;
        D_8010D308_awful_tower[group]->unk02[2] = (GwPlayer[i].stat & 1) ? GwPlayer[i].cpu_difficulty : -1;
    }
    obj->func = (void (*)(omObjData *))func_801061FC_awful_tower;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CCE0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD2C_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD34_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD54_awful_tower);

/* AwtEntry is defined above func_80106028_awful_tower */

typedef struct AwtHud {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ char unk01[0x11];
    /* 0x12 */ u8 unk12;
    /* 0x13 */ char unk13[0xB];
    /* 0x1E */ s16 unk1E;
} AwtHud;

typedef struct AwtTblA {
    u8 v[8];
} AwtTblA;

typedef struct AwtTblB {
    s32 v[8];
} AwtTblB;

typedef struct AwtTblC {
    s32 v[2][8];
} AwtTblC;

typedef struct AwtMot {
    s16 unk0;
    s16 unk2;
} AwtMot;

extern AwtTblA D_8010CD2C_awful_tower;
extern AwtTblB D_8010CD34_awful_tower;
extern AwtTblC D_8010CD54_awful_tower;
extern AwtEntry *D_8010D308_awful_tower[];
extern AwtHud D_8010CB76_awful_tower;
extern s16 D_8010CB92_awful_tower;
extern s16 D_8010CB62_awful_tower[][2];
extern u16 D_8010D3D8_awful_tower;
extern AwtMot D_8010D3EC_awful_tower;
extern u8 D_8010D3FD_awful_tower;
extern u8 D_8010D3FE_awful_tower;
extern s32 D_800A178C_main[][6];
void func_80045ED0_main(s32);
void func_80017954_main(s16, s16, s16, s16);

void func_801061FC_awful_tower(void) {
    AwtTblA a = D_8010CD2C_awful_tower;
    AwtTblB b = D_8010CD34_awful_tower;
    AwtTblC c = D_8010CD54_awful_tower;
    s8 chr;
    s16 i;

    D_8010D3DC_awful_tower++;
    switch (D_8010D3E4_awful_tower) {
        case 0:
            if (D_8010D3DC_awful_tower == 0x33 && D_8010D3D8_awful_tower == 0 && D_800D530C_main == 0) {
                HuAudSeqPlay(0x33);
            }
            break;
        case 3:
            if (D_8010D3FE_awful_tower >= 0x14) {
                func_800E6F1C_minigame();
            }
            break;
    }
    func_800E6F40_minigame();
    switch (D_8010D3E4_awful_tower) {
        case 0:
            if (func_800E6E8C_minigame() == 1) {
                D_8010D3E4_awful_tower = 1;
                D_8010D3DC_awful_tower = 0;
            }
            break;
        case 1:
            if (func_800E6E8C_minigame() == 2) {
                D_8010D3E4_awful_tower = 2;
                D_8010D3DC_awful_tower = 0;
            }
            break;
        case 2:
            if (D_8010D3FC_awful_tower == 5) {
                if (func_800E6E8C_minigame() == 3) {
                    if (D_8010D3FC_awful_tower == 5) {
                        D_8010D3E4_awful_tower = 6;
                        D_8010D3FC_awful_tower = 4;
                    } else {
                        D_8010D3E4_awful_tower = 3;
                    }
                    D_8010D3DC_awful_tower = 0;
                }
            } else {
                D_8010D3E4_awful_tower = 3;
                D_8010D3DC_awful_tower = 0;
            }
            if (D_8010D3E4_awful_tower != 3) {
                break;
            }
        case 3:
            if (D_8010D3DC_awful_tower == 0) {
                D_8010CB92_awful_tower = 0xD2;
                if (func_800E6E8C_minigame() != 3) {
                    func_800E6F1C_minigame();
                }
                D_8010CB76_awful_tower.unk00 = 0;
                D_8010CB76_awful_tower.unk12 = D_8010D308_awful_tower[D_8010D3FC_awful_tower]->player;
                GwPlayer[D_8010D308_awful_tower[D_8010D3FC_awful_tower]->player].bonusCoin = 10;
            }
            if (D_8010D3DC_awful_tower == 2) {
                func_800E6F34_minigame(0x1E);
            }
            if (func_800E6E8C_minigame() == 4) {
                D_8010D3E4_awful_tower = 4;
                D_8010D3DC_awful_tower = 0;
            }
            break;
        case 6:
            if (D_8010D3DC_awful_tower == 1) {
                D_8010CB76_awful_tower.unk00 = 4;
                D_8010CB76_awful_tower.unk1E = 0x90;
            }
            if (func_800E6E8C_minigame() == 4) {
                D_8010D3E4_awful_tower = 5;
                D_8010D3DC_awful_tower = 0;
            }
            break;
        case 4:
            if (D_8010D3DC_awful_tower == 1) {
                chr = D_8010D308_awful_tower[D_8010D3FC_awful_tower]->chr;
                D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x4AD);
                D_8010D3EC_awful_tower.unk0 = func_80017790_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], 1, a.v[chr], (b.v[chr] << 16) | c.v[0][chr]);
                D_8010D3EC_awful_tower.unk2 = ((s16(*)(s32))func_80017AD8_main)((b.v[chr] << 16) | c.v[1][chr]);
                func_8001C514_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9]);
                func_8001C8A8_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], D_8010CB62_awful_tower[D_8010D3FC_awful_tower][0]);
                func_8001C258_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[0], 4, 4);
                func_8001C258_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], 4, 0);
                func_8001C6A8_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], HmfModelData[D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[0]].unk40);
                func_8001C814_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], 2, 2);
                HmfModelData[D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9]].pos.x = D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->trans.x;
                HmfModelData[D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9]].pos.y = D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->trans.y;
                HmfModelData[D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9]].pos.z = D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->trans.z;
            }
            if (D_8010D3DC_awful_tower < 16) {
                Hu3DModelRotSet(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], 0.0f, D_8010D3DC_awful_tower / 15.0f * 90.0f + -90.0f, 0.0f);
            }
            if (D_8010D3DC_awful_tower == 0x1E) {
                func_8001C5B4_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[10]);
                func_8001C814_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], 2, 0);
                func_80017954_main(D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->model[9], 1, a.v[D_8010D308_awful_tower[D_8010D3FC_awful_tower]->chr], D_8010D3EC_awful_tower.unk2);
                func_80045ED0_main(D_8010D308_awful_tower[D_8010D3FC_awful_tower]->unk08);
            }
        case 5:
            if (D_8010D3E4_awful_tower == 5 && D_8010D3DC_awful_tower == 1) {
                for (i = 0; i < 4; i++) {
                    func_800E5690_minigame(D_8010D3A8_awful_tower[i], 0xE);
                }
            }
            if (func_800E6E8C_minigame() == 5) {
                D_8010D3E4_awful_tower = 7;
                D_8010D3DC_awful_tower = 0;
            }
            break;
        case 7:
            if (D_8010D3DC_awful_tower == 1) {
                WipeCreateOut(0, 0x14);
            } else if (D_8010D3DC_awful_tower >= 0x20) {
                D_8010D3D8_awful_tower = 1;
            }
            break;
    }
    if (D_8010D3D8_awful_tower != 0 || D_800D530C_main != 0) {
        if (D_800D530C_main != 0) {
            if (D_8010D3FD_awful_tower == 0) {
                WipeCreateOut(0, 0x14);
                HuAudSeqFadeOut(0x14);
                func_8004AB0C_main(0x14);
            }
            D_8010D3FD_awful_tower++;
            if (D_8010D3FD_awful_tower >= 0x19) {
                omOvlReturnEx(1);
            }
        } else {
            HuAudSeqFadeOut(0x1E);
            omOvlReturnEx(1);
        }
    }
}

void func_8001FB34_main(s16, s32);
void func_8001FBBC_main(s16, s32, s32, s32);
void func_8001FBFC_main(s16, f32, f32, f32);
void func_800E139C_minigame(omObjData *, f32, f32, f32, f32, f32);
void func_800E1468_minigame(omObjData *);

void func_80106A9C_awful_tower(omObjData *obj) {
    AwfulTowerHostWork *work;

    obj->model[0] = -1;
    obj->model[0] = func_8000B0A0_main(0x460006, 0x499);
    func_8001C2FC_main(obj->model[0], 0x600, 0);
    func_8001FB34_main(obj->model[0], 1);
    func_8001FBBC_main(obj->model[0], 0xFF, 0xFF, 0xFF);
    func_8001FBFC_main(obj->model[0], 0.0f, 0.0f, 127.0f);
    obj->trans.y = obj->trans.z = 0.0f;
    obj->trans.x = 1500.0f;
    obj->trans.y = -60.0f;
    obj->trans.z = 300.0f;
    omSetRot(obj, 90.0f, 0.0f, 0.0f);
    omSetSca(obj, 1000.0f, 1.0f, 1.0f);
    work = HuMemAllocTag(sizeof(AwfulTowerHostWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(AwfulTowerHostWork));
    work->unk03 = 1;
    func_800E139C_minigame(obj, 0.0f, -670.0f, -380.0f, 670.0f, 250.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 6.0f);
    func_800E1468_minigame(obj);
    work->unk04 = 0;
    obj->func = NULL;
}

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

typedef struct AwfulTowerCoinWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ char unk38[4];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ char unk53;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ u8 spr;
    /* 0x56 */ s16 unk56;
    /* 0x58 */ f32 unk58;
    /* 0x5C */ char unk5C[0x1C];
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char unk80[4];
    /* 0x84 */ s32 unk84[8];
    /* 0xA4 */ s32 (*hit)(omObjData *, omObjData *);
    /* 0xA8 */ char unkA8[4];
} AwfulTowerCoinWork;
extern s32 D_8010CB98_awful_tower[];
extern s16 D_8010CB9A_awful_tower;
void func_800E1594_minigame(omObjData *, s32, s32, s32);
void func_800E17F4_minigame(omObjData *, f32, f32, f32);
u8 func_80014618_main(s16, s32);

void func_80106CDC_awful_tower(omObjData *obj) {
    AwfulTowerCoinWork *work;
    s16 i;
    s32 pad[2];

    obj->data = HuMemAllocTag(sizeof(AwfulTowerCoinWork), 0x7918);
    memset(obj->data, 0, sizeof(AwfulTowerCoinWork));
    work = obj->data;
    if (D_8010CB98_awful_tower[0] == -1) {
        func_800E1594_minigame(obj, 0x210026, 0x41D, 8);
        D_8010CB98_awful_tower[0] = work->spr;
    } else {
        work->spr = func_80014618_main(D_8010CB9A_awful_tower, 8);
        obj->model[0] = D_800CBB60_main[work->spr].unk0;
        func_8001C2FC_main(obj->model[0], 0x70000000, 0x70000000);
    }
    work->unk44 = 0;
    work->unk48 = 40.0f;
    work->unk34 = 50.0f;
    work->unk3C = 0;
    work->unk78 = 0;
    work->unk52 = 3;
    work->unk7C = 2000;
    work->unk50 = 0;
    work->unk40 = 0;
    work->unk58 = 1.2f;
    work->unk56 = 0;
    work->unk54 = 1;
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
    work->hit = func_80106C44_awful_tower;
    func_800E17F4_minigame(obj, 3.0f, 3.0f, 3.0f);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->func = NULL;
}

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

typedef struct AwtBlockWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 unk4;
} AwtBlockWork;
extern s16 D_8010D3B8_awful_tower[];
extern s16 D_8010D348_awful_tower[][3];
extern s16 D_8010CB60_awful_tower[][2];
void func_80107734_awful_tower(omObjData *);

void func_80106FDC_awful_tower(omObjData *obj) {
    s32 files[4] = { 0x0046000A, 0x0046000B, 0x0046000C, 0x0046000D };
    s16 i;
    s16 j;
    s16 k;
    s16 *cb;

    for (i = 0; i < 4; i++) {
        D_8010D3B8_awful_tower[i] = func_8000B838_main(files[i]);
        D_8010D3D0_awful_tower[i] = InitEspriteSlot(D_8010D3B8_awful_tower[i] = func_8000B838_main(files[i]), 0, 0);
        func_8000BB94_main(D_8010D3D0_awful_tower[i]);
    }
    for (j = 0; j < 3; j++) {
        for (i = 0; i < 4; i++) {
            s32 base[3] = { 8, 12, 16 };
            s32 file[3] = { 7, 8, 9 };

            obj->model[i + base[j]] = func_80106F58_awful_tower(file[j] | 0x460000, &D_8010D348_awful_tower[i][j]);
            func_8001C258_main(obj->model[i + base[j]], 4, 4);
            func_8001C8A8_main(obj->model[i + base[j]], *D_8010CB62_awful_tower[i]);
            if (j < 2) {
                Hu3DModelScaleSet(obj->model[i + base[j]], 6.0525f, 6.0525f, 6.0525f);
            } else {
                Hu3DModelScaleSet(obj->model[i + base[j]], 3.02625f, 3.02625f, 3.02625f);
            }
        }
    }
    for (i = 0; i < 5; i++) {
        f32 xs[5] = { 1.0f, -1.0f, 1.0f, -1.0f, 0.25f };
        f32 ys[5] = { 13.5f, 8.5f, 24.0f, 34.0f, 40.5f };
        AwfulTowerCoinWork *work = D_8010D390_awful_tower[i]->data;

        D_8010D390_awful_tower[i]->trans.x = xs[i] * 150.0f;
        D_8010D390_awful_tower[i]->trans.y = ys[i] * 100.0f + 50.0f;
        D_8010D390_awful_tower[i]->trans.z = 0.0f;
        work->unk56 = i;
        func_8001C258_main(D_8010D390_awful_tower[i]->model[0], 4, 0);
    }
    for (i = 0; i < 3; i++) {
        s32 bodies[3] = { 2, 3, 4 };

        obj->model[i] = func_8000B108_main(bodies[i] | 0x460000, 0x4BD);
    }
    obj->model[20] = func_8000B108_main(0x460005, 0x4BD);
    func_8001C8A8_main(obj->model[20], 0);
    Hu3DModelScaleSet(obj->model[20], 0.666666f, 0.666666f, 0.666666f);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            ((AwtBlockWork *)D_8010D360_awful_tower[i][j]->data)->unk4 = j + i * 3 + 1;
            for (k = 0; k < 3; k++) {
                cb = D_8010CB60_awful_tower[i];
                D_8010D360_awful_tower[i][j]->model[k + 1] = Hu3DModelLink(D_8010D3E8_awful_tower->model[j]);
                func_8001C258_main(D_8010D360_awful_tower[i][j]->model[k + 1], 4, 4);
                Hu3DModelScaleSet(D_8010D360_awful_tower[i][j]->model[k + 1], 0.666666f, 0.666666f, 0.666666f);
                func_8001C8A8_main(D_8010D360_awful_tower[i][j]->model[k + 1], cb[1]);
            }
        }
    }
    obj->model[3] = func_8000B108_main(0xA011A, 0x4BD);
    func_8001C814_main(obj->model[3], 2, 2);
    Hu3DModelPosSet(obj->model[3], 0.0f, 4500.0f, 300.0f);
    Hu3DModelScaleSet(obj->model[3], 0.5f, 0.5f, 0.5f);
    for (i = 0; i < 4; i++) {
        if (i == 0 || i == 3) {
            obj->model[i + 4] = func_8000B108_main((i == 3) ? 0x460001 : 0x460000, 0x4B9);
        } else {
            obj->model[i + 4] = Hu3DModelLink(obj->model[4]);
        }
        func_8001C8A8_main(obj->model[i + 4], 0xF);
        func_8001C814_main(obj->model[i + 4], 1, 1);
        Hu3DModelPosSet(obj->model[i + 4], 0.0f, i * 1120.0 - 9.0, -300.0f);
        Hu3DModelScaleSet(obj->model[i + 4], 0.75f, 0.75f, 0.75f);
    }
    obj->func = func_80107734_awful_tower;
}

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

typedef struct AwtObjData {
    /* 0x00 */ char unk00[0x4C];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52[7];
    /* 0x59 */ u8 player;
    /* 0x5A */ char unk5A[0x5A];
    /* 0xB4 */ f32 unkB4;
} AwtObjData;

extern s16 D_8010CB60_awful_tower[][2];
void func_800E149C_minigame(omObjData *, u8, s32);

void func_80108880_awful_tower(omObjData *obj, s32 arg1, s32 arg2, u16 idx, f32 x, f32 y, f32 z) {
    AwtTblB tbl = D_8010CD34_awful_tower;
    AwtObjData *data;
    AwtEntry *e;
    s32 k1;
    s32 k2;
    u16 chr;
    s16 *cb;
    s32 i;

    k1 = 0x4B9;
    k2 = 0x49D;
    chr = D_8010D308_awful_tower[idx]->chr;
    func_800E18D8_minigame();
    func_800E1BA8_minigame(obj, arg1, arg2, (u16)D_8010D308_awful_tower[idx]->player, k1, k2);
    func_8001C8A8_main(obj->model[0], (cb = D_8010CB60_awful_tower[idx])[1]);
    data = obj->data;
    data->player = D_8010D308_awful_tower[idx]->player;
    data->unk50 |= 0x400;
    data->unk4C = 1.0f;
    data->unkB4 = 1.0f;
    obj->model[6] = func_8000B108_main(5, 0x80D);
    func_8001C8A8_main(obj->model[6], cb[1]);
    func_8001C8A8_main(obj->model[9], cb[1]);
    e = D_8010D308_awful_tower[idx];
    e->unk08 = (rand8() & 1) ? 0x2F : 0x30;
    obj->model[10] = func_8000B108_main(func_80017BB8_main(chr, (s16)D_8010D308_awful_tower[idx]->unk08), k1 | 4);
    D_8010D308_awful_tower[idx]->unk08 |= tbl.v[chr] << 16;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 1, 0xF);
    func_800E5978_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5978_minigame(obj, 0x1E, func_80017BB8_main(chr, 0x20), 2, 0);
    func_800E5978_minigame(obj, 0x1F, func_80017BB8_main(chr, 0x21), 2, 0);
    func_800E5978_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x3A), 1, 0x78);
    obj->trans.x = x;
    obj->trans.y = y;
    obj->trans.z = z;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    i = 0;
    do {
        i++;
        func_800E149C_minigame(obj, i, 1);
    } while (i < 12);
    func_800E149C_minigame(obj, 0, 2);
    func_800E149C_minigame(obj, idx * 3 + 1, 2);
    func_800E149C_minigame(obj, idx * 3 + 2, 2);
    func_800E149C_minigame(obj, idx * 3 + 3, 2);
}

void func_80108CCC_awful_tower(omObjData *obj) {
    s32 chr = D_8010D308_awful_tower[0]->chr;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 0, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108D3C_awful_tower(omObjData *obj) {
    s32 chr = D_8010D308_awful_tower[1]->chr;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 1, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108DAC_awful_tower(omObjData *obj) {
    s32 chr = D_8010D308_awful_tower[2]->chr;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 2, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108E1C_awful_tower(omObjData *obj) {
    s32 chr = D_8010D308_awful_tower[3]->chr;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 3, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

typedef struct AwtPlWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[8];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ char unk50[3];
    /* 0x53 */ s8 unk53;
    /* 0x54 */ char unk54[2];
    /* 0x56 */ s8 unk56;
    /* 0x57 */ char unk57[2];
    /* 0x59 */ s8 unk59;
    /* 0x5A */ char unk5A[0x5A];
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ char unkB8[0xD];
    /* 0xC5 */ s8 unkC5;
} AwtPlWork;

typedef struct AwtPool {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 *unk4;
} AwtPool;

extern u32 D_8010CBE8_awful_tower;
extern f32 D_8010CBEC_awful_tower[];
extern s8 D_8010CBFC_awful_tower[];
extern s8 D_8010CC00_awful_tower[];
extern s8 D_8010CC04_awful_tower[];
extern s8 D_8010CC08_awful_tower[];
extern u8 D_8010CC0C_awful_tower[];
extern u8 D_8010CC10_awful_tower[];
extern u8 D_8010CC14_awful_tower[];
extern f32 D_8010CC18_awful_tower[];
extern u8 D_8010CC28_awful_tower[];
extern f32 D_8010CC2C_awful_tower[];
extern s8 D_8010CC3C_awful_tower[];
extern u8 D_8010CC40_awful_tower[];
extern u8 D_8010CC44_awful_tower;
extern f32 D_8010CC48_awful_tower;
extern u8 D_8010CC4C_awful_tower[];
extern f32 D_8010CC50_awful_tower[];
extern f32 D_8010CC60_awful_tower[];
extern u8 D_8010CC70_awful_tower[];
extern s8 D_8010CC74_awful_tower[];
extern s8 D_8010CC78_awful_tower[];
extern s8 D_8010CC7C_awful_tower[];
extern s8 D_8010CC8F_awful_tower[];
extern u8 D_8010CCA4_awful_tower[];
extern f32 D_8010CCA8_awful_tower[];
extern f32 D_8010CCB4_awful_tower[];
extern s32 D_8010CB64_awful_tower;
extern s32 D_8010CB68_awful_tower;
extern s32 D_8010CB6C_awful_tower;
extern f32 D_8010D0D0_awful_tower[];
extern f32 D_8010D110_awful_tower[];
extern f32 D_8010D150_awful_tower[];
extern f32 D_8010D160_awful_tower[];
extern f32 D_8010D170_awful_tower[];
extern f32 D_8010D180_awful_tower[];
extern f32 D_8010D190_awful_tower[];
extern f32 D_8010D1A0_awful_tower[];
extern f32 D_8010D1B0_awful_tower[];
extern f32 D_8010D1C0_awful_tower[];
extern f32 D_8010D1D0_awful_tower[];
extern f32 D_8010D1E0_awful_tower[];
extern f32 D_8010D1F0_awful_tower[];
extern s16 D_800D056A_main[];
extern s16 D_800D1382_main[];
extern s16 D_800D1244_main[];
extern void *D_800D6A00_main[];
extern f32 D_800EB744_minigame;
extern f32 D_800EB760_minigame;
void func_800DDD94_minigame(omObjData *);
void func_800E19FC_minigame(AwtPlWork *, s32);
s32 func_800E4A80_minigame(omObjData *);
void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, f32);
s16 func_8000D550_main(s16, f32, f32, f32);
void func_80014850_main(s16);
s16 func_8004AC98_main(s16, s16);
s16 func_8004ACE0_main(s32, s16);
s32 func_800E5690_minigame(omObjData *, u16);
#define AWT_ABS(x) ((x) > 0 ? (x) : -(x))

void func_80108E8C_awful_tower(omObjData *obj) {
    AwtPlWork *work = obj->data;
    s16 side = D_8010D3CC_awful_tower[work->unk59];
    AwtEntry *entry;
    u16 btn;
    u16 btn2;
    u16 btn3;
    u8 stx;
    u8 sty;
    u16 stx2;
    u16 sty2;
    u8 saved = 0xFF;
    u8 sp20[16] = { 0, 2, 1, 1, 0, 0, 2, 1, 2, 2, 1, 0, 1, 2, 2, 0 };
    f32 sp30[16] = { 45.0f, 250.0f, 615.0f, 950.0f, 1100.0f, 1350.0f, 1600.0f, 1800.0f, 2150.0f, 2450.0f, 2850.0f, 3150.0f, 3400.0f, 3700.0f, 3950.0f, 4500.0f };
    u8 sp70[16] = { 0, 1, 2, 1, 0, 1, 2, 0, 1, 0, 1, 2, 1, 0, 2, 1 };
    u8 sp80[7] = { 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF };
    f32 sp88[7] = { 32000.0f, 32000.0f, 32000.0f, 32000.0f, 32000.0f, 32000.0f, 32000.0f };
    u8 spA8[3] = { 0xFF, 0xFF, 0xFF };
    f32 spB0[3] = { 32000.0f, 32000.0f, 32000.0f };
    u8 spC0[5];
    AwtPlWork *w;
    s32 p;
    AwtPlWork *w2;
    s32 i;
    s32 j;
    s32 k;
    f32 d;

    entry = D_8010D308_awful_tower[side];
    if (D_8010D3E4_awful_tower == 5 && D_8010D3DC_awful_tower == 1) {
        D_8010CC00_awful_tower[side] = D_8010CBFC_awful_tower[side];
        work->unk3C = 0.0f;
    }
    if (side == 0) {
        s16 spC8[3] = { 60, 60, 60 };
        f32 spD0[3];
        f32 spE0[3] = { 150.0f, 200.0f, 300.0f };

        if (D_8010CBE8_awful_tower == 40) {
            for (i = 0; i < 15; i++) {
                D_8010D110_awful_tower[i] = 0.0f;
            }
            for (i = 0; i < 55; i++) {
                D_8010D1F0_awful_tower[i] = -1.0f;
            }
        }
        for (i = 0; i < 3; i++) {
            spD0[i] = ((D_8010CBE8_awful_tower % spC8[i] < spC8[i] / 2) ? (D_8010CBE8_awful_tower % spC8[i]) * 2.0 : (spC8[i] - D_8010CBE8_awful_tower % spC8[i]) * 2.0) / spC8[i] * spE0[i];
        }
        for (i = 0; i < 15; i++) {
            D_8010D0D0_awful_tower[i] = sp30[i] + (!(i & 1) ? spD0[sp20[i]] : spE0[sp20[i]] - spD0[sp20[i]]);
            D_8010D110_awful_tower[i] += D_8010D0D0_awful_tower[i];
        }
    }
    {
        s8 pad = entry->unk02[1];

        btn = D_800CDA7C_main[pad];
        btn2 = D_800D5558_main[pad];
        btn3 = D_800D1244_main[pad];
        stx = D_800CBB6E_main[pad];
        sty = D_800D20A1_main[pad];
        stx2 = D_800D056A_main[pad];
        sty2 = D_800D1382_main[pad];
        D_800D1382_main[pad] = 0;
        D_800D20A1_main[pad] = 0;
    }
    if (D_8010CC04_awful_tower[side] != 0 && D_8010D110_awful_tower[D_8010CC04_awful_tower[side]] < 0.0f) {
        obj->trans.y += D_8010D110_awful_tower[D_8010CC04_awful_tower[side]];
        D_8010CC28_awful_tower[side] = D_8010CC04_awful_tower[side];
        if (work->unk38 < 0.0) {
            work->unk38 = 0.25f;
        }
    }
    if (D_8010CC28_awful_tower[side] != 0 && D_8010CC70_awful_tower[side] == 0) {
        if (obj->trans.y + 155.0f >= D_8010D0D0_awful_tower[D_8010CC28_awful_tower[side]] - 50.0f) {
            obj->trans.y = D_8010D0D0_awful_tower[D_8010CC28_awful_tower[side]] + -155.0f - 50.0f;
        }
    }
    for (i = 0; i < 15; i++) {
        d = D_8010D0D0_awful_tower[i] - D_8010D320_awful_tower[side];
        if (!(d > 0.0f)) {
            d = -d;
        }
        for (j = 0; j < 7; j++) {
            if (d < sp88[j]) {
                for (k = 5; k >= j; k--) {
                    sp80[k + 1] = sp80[k];
                    sp88[k + 1] = sp88[k];
                }
                sp80[j] = i;
                sp88[j] = d;
                break;
            }
        }
    }
    for (i = 0; i < 7; i++) {
        f64 dd = D_8010D0D0_awful_tower[sp80[i]] - (obj->trans.y + 75.0);

        if (!(dd > 0.0)) {
            dd = -dd;
        }
        d = dd;
        for (j = 0; j < 3; j++) {
            if (d < spB0[j]) {
                for (k = 2; k >= j; k--) {
                    spA8[k + 1] = spA8[k];
                    spB0[k + 1] = spB0[k];
                }
                spA8[j] = sp80[i];
                spB0[j] = d;
                break;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        omSetTra(D_8010D360_awful_tower[side][i], sp70[spA8[i]] * 150 - 150, D_8010D0D0_awful_tower[spA8[i]], 0.0f);
        if (spA8[i] == 0) {
            func_800E13CC_minigame(D_8010D360_awful_tower[side][i], 50.0f, 300.0f, -150.0f, -50.0f, 50.0f, 50.0f);
        } else {
            func_800E13CC_minigame(D_8010D360_awful_tower[side][i], 50.0f, 100.0f, -50.0f, -50.0f, 50.0f, 50.0f);
        }
        for (j = 0; j < 3; j++) {
            func_8001C258_main(D_8010D360_awful_tower[side][i]->model[j + 1], 4, 4);
        }
        if (side == 0) {
            func_8001C258_main(D_8010D3E8_awful_tower->model[20], 4, 4);
            func_8001C8A8_main(D_8010D3E8_awful_tower->model[20], 0);
        }
    }
    {
        u8 spF0[3] = { 0, 0, 0 };

        for (i = 0; i < 7; i++) {
            j = sp80[i];
            k = sp20[j];
            if (spF0[k] < 3) {
                if (j == 14) {
                    Hu3DModelPosSet(D_8010D3E8_awful_tower->model[20], sp70[j] * 150 - 150, D_8010D0D0_awful_tower[j], 0.0f);
                    func_8001C258_main(D_8010D3E8_awful_tower->model[20], 4, 0);
                    HmfModelData[D_8010D3E8_awful_tower->model[20]].unk01 |= ((s32 *)D_8010CB60_awful_tower)[side];
                } else {
                    Hu3DModelPosSet(D_8010D360_awful_tower[side][k]->model[spF0[k] + 1], sp70[j] * 150 - 150, D_8010D0D0_awful_tower[j], 0.0f);
                    func_8001C258_main(D_8010D360_awful_tower[side][k]->model[spF0[k] + 1], 4, 0);
                }
                spF0[k]++;
            }
        }
    }
    if (D_8010CC18_awful_tower[side] > -1000.0f) {
        f32 dx;
        f32 dy;

        D_8010D1B0_awful_tower[side] -= 4.0f;
        D_8010D190_awful_tower[side] += D_8010D1A0_awful_tower[side];
        D_8010CC18_awful_tower[side] += D_8010D1B0_awful_tower[side];
        D_8010D1C0_awful_tower[side] += D_8010D1D0_awful_tower[side];
        Hu3DModelPosSet(D_8010D3E8_awful_tower->model[side + 16], D_8010D190_awful_tower[side], D_8010CC18_awful_tower[side], 0.0f);
        Hu3DModelRotSet(D_8010D3E8_awful_tower->model[side + 16], 0.0f, 0.0f, D_8010D1C0_awful_tower[side]);
        dx = D_8010D190_awful_tower[side] - obj->trans.x;
        dy = (D_8010CC18_awful_tower[side] - obj->trans.y - 75.0f) / 2.0;
        if (D_8010D1E0_awful_tower[side] != 0.0f && (D_8010D3E4_awful_tower == 2 || D_8010D3E4_awful_tower == 6) && dx * dx + dy * dy < 3600.0f) {
            w = obj->data;
            {
                f32 a;

                if (obj->trans.y > 3500.0f) {
                    a = 90.0f;
                } else {
                    a = -90.0f;
                }
                w->unk3C = a;
            }
            func_800E5690_minigame(obj, 30);
            if (w->unk38 == 1000.0f) {
                w->unk40 = -D_800EB760_minigame;
            } else {
                w->unk40 = -D_800EB760_minigame;
                w->unk38 = -D_800EB744_minigame * 0.6f;
            }
            func_800E4C88_minigame(obj, 6, (D_8010D190_awful_tower[side] + obj->trans.x) / 2.0, (D_8010CC18_awful_tower[side] + obj->trans.y + 75.0f) / 2.0, 0.0f, 0.0f, 180.0f);
            func_8004ACE0_main(0x286, w->unk59);
            func_800E19FC_minigame(w, 8);
            omVibrate(w->unk59, 2, 2, 20);
            D_8010D1E0_awful_tower[side] = 0.0f;
        }
    }
    if (HmfModelData[obj->model[6]].unk40 >= 10.0f) {
        HmfModelData[obj->model[6]].unk40 = 0.0f;
        func_8001C258_main(obj->model[6], 4, 4);
    }
    if (entry->unk02[2] != -1 || (D_8010D3FC_awful_tower == side && D_8010D3E4_awful_tower == 3 && D_8010D3DC_awful_tower >= 50)) {
        u8 spF8[4] = { 8, 9, 12, 14 };
        u8 sp100[4] = { 18, 11, 6, 4 };
        u32 diff;

        if (entry->unk02[2] != -1) {
            diff = spF8[entry->unk02[2]];
        } else {
            diff = 16;
        }
        if (D_8010CBE8_awful_tower % 60 == 0) {
            D_8010CC78_awful_tower[side] = (entry->unk02[2] != -1) ? (u32)rand8() % sp100[entry->unk02[2]] - sp100[entry->unk02[2]] / 2U : 0;
        }
        D_800CDA7C_main[entry->unk02[1]] = 0;
        D_800D5558_main[entry->unk02[1]] = 0;
        D_800D1244_main[entry->unk02[1]] = 0;
        D_800CBB6E_main[entry->unk02[1]] = 0;
        D_800D20A1_main[entry->unk02[1]] = 0;
        D_800D056A_main[entry->unk02[1]] = 0;
        D_800D1382_main[entry->unk02[1]] = 0;
        if (D_8010CC40_awful_tower[side] != 0 && D_8010CBFC_awful_tower[side] != -1 && D_8010CBFC_awful_tower[side] != D_8010CC3C_awful_tower[side] - 1 && D_8010CBFC_awful_tower[side] != D_8010CC3C_awful_tower[side]) {
            D_8010CC40_awful_tower[side] = 0;
        }
        if (D_8010D3E4_awful_tower == 2) {
            if (D_8010CBE8_awful_tower % 60 == D_8010CC7C_awful_tower[D_8010CBFC_awful_tower[side]] + ((D_8010CBFC_awful_tower[side] % 2) ? 20 : 50) + D_8010CC78_awful_tower[side]) {
                if ((D_8010CC40_awful_tower[side] == 0 || D_8010CBFC_awful_tower[side] == D_8010CC3C_awful_tower[side]) && D_8010CBFC_awful_tower[side] != -1) {
                    u8 r;
                    u8 c;

                    D_8010CCA4_awful_tower[side] = r = ((c = D_8010CCA4_awful_tower[side]) < 5) ? c + 1 : c;
                }
            }
        }
        if (D_8010D3E4_awful_tower == 2 && ((rand8() & 0xF) < diff || D_8010CCA4_awful_tower[side] >= 5)) {
            if (D_8010CBE8_awful_tower % 60 == D_8010CC7C_awful_tower[D_8010CBFC_awful_tower[side]] + ((D_8010CBFC_awful_tower[side] % 2) ? 20 : 50) + D_8010CC78_awful_tower[side]) {
                if ((D_8010CC40_awful_tower[side] == 0 || D_8010CBFC_awful_tower[side] == D_8010CC3C_awful_tower[side]) && D_8010CBFC_awful_tower[side] != -1) {
                    D_8010CC40_awful_tower[side] = 1;
                    D_8010CC3C_awful_tower[side] = D_8010CBFC_awful_tower[side] + 1;
                    D_8010CCA4_awful_tower[side] = 0;
                }
            }
        }
        if (D_8010D3E4_awful_tower == 3 && (p = D_8010D3FC_awful_tower) == side && D_8010CBE8_awful_tower % 60 == 27 && D_8010D3DC_awful_tower >= 40) {
            if ((D_8010CC40_awful_tower[p] == 0 || D_8010CBFC_awful_tower[p] == D_8010CC3C_awful_tower[p]) && D_8010CBFC_awful_tower[side] == 15) {
                D_8010CC40_awful_tower[side] = 1;
                D_8010CC3C_awful_tower[side] = D_8010CBFC_awful_tower[side] + 1;
                D_8010CC44_awful_tower = 1;
                D_8010CC48_awful_tower = obj->trans.x;
            }
        }
        if (D_8010CC40_awful_tower[side] == D_8010CC8F_awful_tower[D_8010CC3C_awful_tower[side]] + 3) {
            D_800CDA7C_main[entry->unk02[1]] |= 0x8000;
            D_800D5558_main[entry->unk02[1]] = 0x8000;
        } else if (D_8010CC40_awful_tower[side] > D_8010CC8F_awful_tower[D_8010CC3C_awful_tower[side]] + 3) {
            D_800CDA7C_main[entry->unk02[1]] |= 0x8000;
        }
        if (D_8010CC40_awful_tower[side] != 0) {
            f32 dx = (sp70[D_8010CC3C_awful_tower[side] - 1] * 150 - 150) * 1.125 - obj->trans.x;
            s32 pad = entry->unk02[1];

            if (dx > 30.0f) {
                D_800CBB6E_main[pad] = 60;
            } else if (dx > 15.0f) {
                D_800CBB6E_main[pad] = dx / 7.5 - 1.0;
            } else if (dx < -30.0f) {
                D_800CBB6E_main[pad] = -60;
            } else if (dx < -15.0f) {
                D_800CBB6E_main[pad] = dx / 7.5 + 1.0;
            } else {
                D_800CBB6E_main[pad] = 0;
            }
            D_800D056A_main[entry->unk02[1]] = D_800CBB6E_main[entry->unk02[1]] * 2;
            D_8010CC40_awful_tower[side]++;
            D_8010CC40_awful_tower[side] %= 60;
            if (D_800CBB6E_main[entry->unk02[1]] == 0 && D_8010CBFC_awful_tower[side] == D_8010CC3C_awful_tower[side]) {
                D_8010CC40_awful_tower[side] = 0;
            }
        }
        if (D_8010CBFC_awful_tower[side] == 0 && obj->trans.x < -40.0f) {
            D_8010CC40_awful_tower[side] = 0;
            D_800CBB6E_main[entry->unk02[1]] = 60;
            D_800D056A_main[entry->unk02[1]] = D_800CBB6E_main[entry->unk02[1]] * 2;
        }
        if (D_8010CBFC_awful_tower[side] == 0 && obj->trans.x > 20.0f) {
            D_8010CC40_awful_tower[side] = 0;
            D_800CBB6E_main[entry->unk02[1]] = -60;
            D_800D056A_main[entry->unk02[1]] = D_800CBB6E_main[entry->unk02[1]] * 2;
        }
        if (D_8010D3E4_awful_tower == 3 && D_8010D3FC_awful_tower == side) {
            saved = D_8010CB70_awful_tower.unk00;
            D_8010CB70_awful_tower.unk00 = 2;
            work->unk4C = 0.5f;
            work->unkB4 = 1.5f;
        }
    }
    if (D_8010D3FC_awful_tower == side && ((D_8010D3E4_awful_tower >= 4 && obj->trans.y >= 4550.0f) || (D_8010D3E4_awful_tower == 3 && D_8010D3DC_awful_tower >= 30))) {
        omSetTra(D_8010D360_awful_tower[D_8010D3FC_awful_tower][2], 0.0f, 4500.0f, 0.0f);
        spA8[2] = 15;
        spB0[2] = 4500.0f;
    }
    if (D_8010CBFC_awful_tower[side] == 15 && (D_8010D3E4_awful_tower != 3 || D_8010D3DC_awful_tower < 30)) {
        D_800CBB6E_main[entry->unk02[1]] = 0;
        D_800D056A_main[entry->unk02[1]] = 0;
        D_800CDA7C_main[entry->unk02[1]] &= 0x7FFF;
        D_800D5558_main[entry->unk02[1]] &= 0x7FFF;
        D_800D1244_main[entry->unk02[1]] &= 0x7FFF;
    }
    if (D_8010CC74_awful_tower[side] != 0) {
        if (D_8010CC74_awful_tower[side] == ((D_800CBB6E_main[entry->unk02[1]] < 0) ? -1 : (D_800CBB6E_main[entry->unk02[1]] > 0) ? 1
                                                                                                                                  : 0)) {
            D_8010CC74_awful_tower[side] = 0;
            D_800CBB6E_main[entry->unk02[1]] = 0;
            D_800D056A_main[entry->unk02[1]] = 0;
        }
    }
    for (i = 0; i < 5; i++) {
        AwfulTowerCoinWork *cw = D_8010D390_awful_tower[i]->data;

        spC0[i] = AWT_ABS(D_8010D390_awful_tower[i]->trans.y - (obj->trans.y + 160.0)) < 200.0;
        cw->unk54 = D_8010D330_awful_tower[side][i] != 0 && spC0[i] != 0;
        cw->unk48 = (work->unk38 != 1000.0f) ? 59.0f : 40.0f;
        if (i == 0 && obj->trans.x > 55.0f && obj->trans.y > 1275.0f && obj->trans.y < 1425.0f && work->unk38 >= 1.0f && work->unk38 < 1000.0f) {
            cw->unk48 = 90.0f;
        }
        if (i == 2 && obj->trans.x > 55.0f && obj->trans.y > 2300.0f && obj->trans.y < 2450.0f && work->unk38 >= 1.0f && work->unk38 < 1000.0f) {
            cw->unk48 = 90.0f;
        }
        if (i == 3 && obj->trans.x < -55.0f && obj->trans.y > 3300.0f && obj->trans.y < 3500.0f && work->unk38 >= 1.0f && work->unk38 < 1000.0f) {
            cw->unk48 = 90.0f;
        }
    }
    if (D_8010CC28_awful_tower[side] != 0) {
        D_800CDA7C_main[entry->unk02[1]] &= 0x7FFF;
    }
    if (D_8010D3FC_awful_tower >= 4 || (D_8010D3E4_awful_tower != 7 && (D_8010D3E4_awful_tower != 4 || D_8010D3DC_awful_tower < 30))) {
        func_800DDD94_minigame(obj);
    }
    if (D_8010D3E4_awful_tower == 3 && D_8010CC44_awful_tower >= 12) {
        HuAudFXStop(work->unkC5);
    }
    if (D_8010D3E4_awful_tower == 3 && side == D_8010D3FC_awful_tower && D_8010CC44_awful_tower != 0) {
        f32 sp108[18] = { 1.0f, 1.0f, 1.0f, 0.909788f, 0.819576f, 0.729364f, 0.639153f, 0.548941f, 0.458729f, 0.368517f, 0.278305f, 0.188094f, 0.097882f, 0.00767f, 0.005113f, 0.002557f, 0.0f, 0.0f };

        obj->trans.x = D_8010CC48_awful_tower * sp108[D_8010CC44_awful_tower - 1];
        D_8010CC44_awful_tower = (D_8010CC44_awful_tower != 18) ? D_8010CC44_awful_tower + 1 : 0;
    }
    if (saved != 0xFF) {
        D_8010CB70_awful_tower.unk00 = saved;
    }
    func_8001C258_main(obj->model[1], 4, 4);
    for (i = 0; i < 3; i++) {
        if (work->unk38 != 1000.0f && AWT_ABS(obj->trans.x - D_8010D360_awful_tower[side][i]->trans.x) < 110.0f && AWT_ABS(obj->trans.y + 75.0f - D_8010D360_awful_tower[side][i]->trans.y) < 125.0f) {
            s32 dir = (work->unk3C >= 0.0f && work->unk3C < 180.0f);
            s32 rel = (D_8010D360_awful_tower[side][i]->trans.x < obj->trans.x);

            if (dir == rel) {
                D_8010CC74_awful_tower[side] = dir * 2 - 1;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        omObjData *coin = D_8010D390_awful_tower[i];
        AwfulTowerCoinWork *cw = coin->data;

        if (D_8010D330_awful_tower[side][i] != 0 && spC0[i] != 0 && cw->unk54 == 0) {
            s16 *mdl = ((AwtPool *)D_800D6A00_main[D_8010D2CC_awful_tower[side]])->unk4;

            func_8000D550_main(D_8010D2CC_awful_tower[side], coin->trans.x, coin->trans.y, coin->trans.z);
            func_8001C8A8_main(mdl[1], D_8010CB62_awful_tower[side][0]);
            D_8010D330_awful_tower[side][i] = 0;
        } else if (D_8010D330_awful_tower[side][i] != 0 && AWT_ABS(D_8010D390_awful_tower[i]->trans.y - D_8010D320_awful_tower[side]) > 900.0f) {
            D_8010D330_awful_tower[side][i] = 2;
        } else if (D_8010D330_awful_tower[side][i] == 2) {
            D_8010D330_awful_tower[side][i] = 1;
        }
        if (side == 3) {
            s32 mask = ((D_8010D330_awful_tower[0][i] == 1) ? *(s32 *)D_8010CB60_awful_tower : 0) |
                       ((D_8010D330_awful_tower[1][i] == 1) ? D_8010CB64_awful_tower : 0) |
                       ((D_8010D330_awful_tower[2][i] == 1) ? D_8010CB68_awful_tower : 0) |
                       ((D_8010D330_awful_tower[3][i] == 1) ? D_8010CB6C_awful_tower : 0);
            func_8001C258_main(D_8010D390_awful_tower[i]->model[0], 4, 0);
            func_8001C8A8_main(D_8010D390_awful_tower[i]->model[0], mask);
        }
    }
    if (D_8010CC00_awful_tower[side] > 0 && (u16)func_800E4A80_minigame(obj) == 14) {
        obj->trans.y = D_8010D0D0_awful_tower[D_8010CC00_awful_tower[side] - 1] + 50.0f;
    }
    w2 = obj->data;
    if (w2->unk38 != 1000.0f && w2->unk56 != -1 && w2->unk56 != 0 && D_8010CC08_awful_tower[side] == -1) {
        func_8004AC98_main((s8)(u8)entry->chr + 0xCB, w2->unk59);
    }
    D_8010CC08_awful_tower[side] = (w2->unk56 != 0) ? w2->unk56 - 1 : -1;
    D_8010CC04_awful_tower[side] = (w2->unk56 != -1 && w2->unk56 != 0) ? spA8[(w2->unk56 - 1) % 3] : 0;
    if (w2->unk56 >= 0 && w2->unk53 >= 0 && D_8010CC04_awful_tower[side] == spA8[(w2->unk53 - 1) % 3] && D_8010CC04_awful_tower[side] < 15) {
        D_8010CC04_awful_tower[side]++;
        D_8010CC70_awful_tower[side] = 1;
    } else {
        D_8010CC70_awful_tower[side] = 0;
    }
    if (w2->unk38 == 1000.0f) {
        D_8010CC28_awful_tower[side] = 0;
    }
    w2->unk56 = -1;
    D_8010CBFC_awful_tower[side] = -1;
    if (w2->unk53 >= 0) {
        D_8010CBFC_awful_tower[side] = (w2->unk53 != 0) ? spA8[(w2->unk53 - 1) % 3] + 1 : 0;
        if (D_8010CBFC_awful_tower[side] == 16) {
            u8 r;
            u8 c;

            D_8010D3FE_awful_tower = r = ((c = D_8010D3FE_awful_tower) < 255) ? c + 1 : c;
        }
        i = (w2->unk53 != 0) ? spA8[(w2->unk53 - 1) % 3] : 0;
        if (D_8010D3E4_awful_tower == 2 && (D_8010CC0C_awful_tower[side] == 0 || D_8010CC0C_awful_tower[side] == 3) && i % 5 == 2) {
            if (D_8010CC0C_awful_tower[side] == 0) {
                D_8010D150_awful_tower[side] = 0.0f;
                D_8010D170_awful_tower[side] = 0.0f;
                D_8010D180_awful_tower[side] = -20.0f;
                D_8010D160_awful_tower[side] = D_8010D320_awful_tower[side] + 900.0f;
                func_8001C258_main(D_8010D3E8_awful_tower->model[side + 8], 4, 0);
            }
            D_8010CC0C_awful_tower[side] = 1;
            D_8010CC10_awful_tower[side] = i / 5;
            Hu3DModelScaleSet(D_8010D3E8_awful_tower->model[side + 8], (D_8010CC10_awful_tower[side] != 3) ? -6.0525f : 6.0525f, 6.0525f, 6.0525f);
            Hu3DModelScaleSet(D_8010D3E8_awful_tower->model[side + 12], (D_8010CC10_awful_tower[side] != 3) ? -6.0525f : 6.0525f, 6.0525f, 6.0525f);
        }
        if (D_8010CC0C_awful_tower[side] == 2 && (i % 5 == 0 || i % 5 == 4)) {
            D_8010CC0C_awful_tower[side] = 3;
        }
    }
    if (obj->trans.x <= -50.0f && obj->trans.y < 15.0f) {
        obj->trans.x = -40.0f;
    }
    if (w2->unk38 != 1000.0) {
        w2->unk4C = (w2->unk38 < -0.05) ? 0.5f : 1.0f;
        w2->unkB4 = (w2->unk38 < -0.05) ? 1.5f : 1.0f;
        D_8010CBEC_awful_tower[side] = obj->trans.x;
    } else {
        w2->unk4C = 1.0f;
        w2->unkB4 = 1.0f;
        D_8010CBEC_awful_tower[side] = 32000.0f;
    }
    if (D_8010CC0C_awful_tower[side] != 0) {
        f32 ty = 0.0f;
        f32 tx = 0.0f;
        f32 sp150[3] = { 1550.0f, 2650.0f, 3850.0f };
        f32 wav;
        f32 vx;
        f32 vy;

        switch (D_8010CC0C_awful_tower[side]) {
            case 1:
                tx = (D_8010CC10_awful_tower[side] != 3) ? 100.0f : -100.0f;
                ty = sp150[D_8010CC10_awful_tower[side]];
                if (D_8010D3E4_awful_tower != 2) {
                    D_8010CC0C_awful_tower[side] = 3;
                } else if (D_8010D160_awful_tower[side] <= ty + 100.0f) {
                    D_8010CC0C_awful_tower[side] = 2;
                } else {
                    break;
                }
            case 2:
                tx = (D_8010CC10_awful_tower[side] != 3) ? 100.0f : -100.0f;
                ty = sp150[D_8010CC10_awful_tower[side]];
                i = ((D_8010CC10_awful_tower[side] == 0) ? 33 : (D_8010CC10_awful_tower[side] == 1) ? 10
                                                                                                    : 41) -
                    D_8010CC4C_awful_tower[side];
                {
                    s32 t = (i < 0) ? i + 60 : i;

                    if (D_8010CBE8_awful_tower % 60 == t && D_8010CC14_awful_tower[side] == 0) {
                        D_8010CC14_awful_tower[side] = 1;
                        {
                            u8 r;
                            u8 c;
                            D_8010CC4C_awful_tower[side] = r = ((c = D_8010CC4C_awful_tower[side]) < 30) ? c + 5 : c;
                        }
                        func_80014850_main(D_8010D348_awful_tower[side][1]);
                        func_8001C258_main(D_8010D3E8_awful_tower->model[side + 8], 4, 4);
                    }
                }
                if (D_8010D3E4_awful_tower != 2) {
                    D_8010CC0C_awful_tower[side] = 3;
                }
            case 3:
                if (D_8010D320_awful_tower[side] + 900.0f <= D_8010D160_awful_tower[side] || D_8010D150_awful_tower[side] >= 700.0f || D_8010D150_awful_tower[side] <= -700.0f) {
                    D_8010CC14_awful_tower[side] = 0;
                    D_8010CC0C_awful_tower[side] = 0;
                    D_8010CC4C_awful_tower[side] = 0;
                    func_8001C258_main(D_8010D3E8_awful_tower->model[side + 8], 4, 4);
                    func_8001C258_main(D_8010D3E8_awful_tower->model[side + 12], 4, 4);
                } else if (D_8010CC0C_awful_tower[side] == 3) {
                    tx = (D_8010CC10_awful_tower[side] == 2) ? -1000.0f : 1000.0f;
                    ty = D_8010D320_awful_tower[side] + 1200.0f;
                }
                break;
        }
        if (D_8010CC0C_awful_tower != 0) {
            wav = D_8010D1F0_awful_tower[D_8010CBE8_awful_tower % 55];
            vx = (tx - D_8010D150_awful_tower[side]) / 8.0f;
            vx = (vx < -22.0f) ? -22.0f : (vx > 22.0f) ? 22.0f
                                                       : vx;
            vy = (ty - D_8010D160_awful_tower[side]) / 12.0f;
            vy = (vy < -27.0f) ? -27.0f : (vy > 27.0f) ? 27.0f
                                                       : vy;
            D_8010D170_awful_tower[side] = (vx < D_8010D170_awful_tower[side])
                                               ? ((D_8010D170_awful_tower[side] - 2.5 < vx) ? vx : D_8010D170_awful_tower[side] - 2.5)
                                               : ((D_8010D170_awful_tower[side] + 2.5 > vx) ? vx : D_8010D170_awful_tower[side] + 2.5);
            D_8010D180_awful_tower[side] = (vy < D_8010D180_awful_tower[side])
                                               ? ((D_8010D180_awful_tower[side] - 2.5 < vy) ? vy : D_8010D180_awful_tower[side] - 2.5)
                                               : ((D_8010D180_awful_tower[side] + 2.5 > vy) ? vy : D_8010D180_awful_tower[side] + 2.5);
            D_8010D150_awful_tower[side] += D_8010D170_awful_tower[side];
            D_8010D160_awful_tower[side] += D_8010D180_awful_tower[side];
            if (wav == -1.0f) {
                wav = D_8010D1F0_awful_tower[D_8010CBE8_awful_tower % 55] = cosdf(D_8010CBE8_awful_tower % 55 / 55.0 * 360.0);
            }
            Hu3DModelPosSet(D_8010D3E8_awful_tower->model[side + 8], D_8010D150_awful_tower[side], D_8010D160_awful_tower[side] + wav * 15.0f, 0.0f);
            Hu3DModelPosSet(D_8010D3E8_awful_tower->model[side + 12], D_8010D150_awful_tower[side], D_8010D160_awful_tower[side] + wav * 15.0f, 0.0f);
            if (D_8010CC14_awful_tower[side] != 0) {
                if (D_8010CC14_awful_tower[side] == 12) {
                    D_8010CC14_awful_tower[side] = 0;
                    func_80014850_main(D_8010D348_awful_tower[side][0]);
                    func_8001C258_main(D_8010D3E8_awful_tower->model[side + 12], 4, 4);
                } else {
                    D_8010CC14_awful_tower[side]++;
                    if (D_8010CC14_awful_tower[side] == 8 && D_8010CC18_awful_tower[side] <= -1000.0f) {
                        D_8010D1E0_awful_tower[side] = 1.0f;
                        D_8010D190_awful_tower[side] = D_8010D150_awful_tower[side];
                        D_8010CC18_awful_tower[side] = D_8010D160_awful_tower[side];
                        D_8010D1A0_awful_tower[side] = D_8010CCA8_awful_tower[D_8010CC10_awful_tower[side]];
                        D_8010D1B0_awful_tower[side] = D_8010CCB4_awful_tower[D_8010CC10_awful_tower[side]];
                        D_8010D1C0_awful_tower[side] = 0.0f;
                        D_8010D1D0_awful_tower[side] = (D_8010CC10_awful_tower[side] != 3) ? 23.0f : -23.0f;
                        func_8001C258_main(D_8010D3E8_awful_tower->model[side + 16], 4, 0);
                        Hu3DModelPosSet(D_8010D3E8_awful_tower->model[side + 16], D_8010D190_awful_tower[side], D_8010CC18_awful_tower[side], 0.0f);
                        Hu3DModelRotSet(D_8010D3E8_awful_tower->model[side + 16], 0.0f, 0.0f, D_8010D1C0_awful_tower[side]);
                    }
                }
            }
        }
    }
    if (D_8010CC04_awful_tower[side] != 0) {
        if (obj->trans.x < 5.0f && obj->trans.x > 0.0f && obj->trans.x - D_8010CC60_awful_tower[side] < -20.0f && D_8010CC60_awful_tower[side] - D_8010CC50_awful_tower[side] > 10.0f) {
            obj->trans.x = D_8010CC60_awful_tower[side];
        }
        if (obj->trans.x > -5.0f && obj->trans.x < 0.0f && obj->trans.x - D_8010CC60_awful_tower[side] > 20.0f && D_8010CC60_awful_tower[side] - D_8010CC50_awful_tower[side] < -10.0f) {
            obj->trans.x = D_8010CC60_awful_tower[side];
        }
    }
    D_8010CC50_awful_tower[side] = D_8010CC60_awful_tower[side];
    D_8010CC60_awful_tower[side] = obj->trans.x;
    obj->trans.x = (obj->trans.x < -175.0f) ? -175.0f : (obj->trans.x > 175.0f) ? 175.0f
                                                                                : obj->trans.x;
    if (obj->trans.y > D_8010D320_awful_tower[side]) {
        D_8010D320_awful_tower[side] = obj->trans.y;
    }
    if (obj->trans.y < D_8010D320_awful_tower[side] - 300.0f) {
        D_8010D320_awful_tower[side] = obj->trans.y + 300.0f;
    }
    if (D_8010D320_awful_tower[side] < 650.0f) {
        D_8010D320_awful_tower[side] = 650.0f;
    }
    obj->trans.z = 0.0f;
    if (D_8010D3E4_awful_tower == 0 && D_8010D3DC_awful_tower <= 90) {
        if (D_8010D3DC_awful_tower <= 75) {
            D_8010D320_awful_tower[side] = (1.0f - D_8010D3DC_awful_tower / 75.0f) * 3625.0f + 1025.0f;
        }
        if (D_8010D3DC_awful_tower > 75) {
            f32 q = 1.0f - (D_8010D3DC_awful_tower - 75) / 15.0f;

            D_8010D320_awful_tower[side] = q * 375.0f * q + 650.0f;
        }
    }
    if (D_8010CC18_awful_tower[side] > -1000.0f && (D_8010CC18_awful_tower[side] < D_8010D320_awful_tower[side] - 850.0f || D_8010D320_awful_tower[side] + 850.0f < D_8010CC18_awful_tower[side])) {
        D_8010CC18_awful_tower[side] = -1000.0f;
        func_8001C258_main(D_8010D3E8_awful_tower->model[side + 16], 4, 4);
    }
    D_800D54FC_main[side][0] = D_8010D320_awful_tower[side];
    D_800CDA7C_main[entry->unk02[1]] = btn;
    D_800D5558_main[entry->unk02[1]] = btn2;
    D_800D1244_main[entry->unk02[1]] = btn3;
    D_800CBB6E_main[entry->unk02[1]] = stx;
    D_800D20A1_main[entry->unk02[1]] = sty;
    D_800D056A_main[entry->unk02[1]] = stx2;
    D_800D1382_main[entry->unk02[1]] = sty2;
    if (side == 3) {
        D_8010CBE8_awful_tower++;
        for (i = 0; i < 15; i++) {
            D_8010D110_awful_tower[i] = -D_8010D0D0_awful_tower[i];
        }
        if (D_8010D3FC_awful_tower == 5) {
            s32 best = -1;
            s32 who = -1;

            for (i = 0; i < 4; i++) {
                if (D_8010CBFC_awful_tower[i] == 15 && D_8010CC2C_awful_tower[i] <= D_8010D3A8_awful_tower[i]->trans.x) {
                    j = rand8() & 0xFF;
                    if (best < j) {
                        who = i;
                        best = j;
                    }
                }
            }
            if (who >= 0) {
                D_8010D3FC_awful_tower = who;
                if (D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->trans.x < 105.0) {
                    D_8010D3A8_awful_tower[D_8010D3FC_awful_tower]->trans.x = 105.0f;
                }
            }
        }
        for (i = 0; i < 4; i++) {
            if (D_8010CBFC_awful_tower[i] == 15) {
                D_8010CC2C_awful_tower[i] = D_8010D3A8_awful_tower[i]->trans.x;
            } else {
                D_8010CC2C_awful_tower[i] = 1000.0f;
            }
        }
    }
}

void func_8010CB1C_awful_tower(s16 model, s16 value) {
    HmfModel *m = &HmfModelData[model];

    *(f32 *)&m->hmf->unk98->unk08 = value;
}

#include "common.h"

void func_8010B32C_messy_memory(omObjData *obj);

void func_8010C03C_messy_memory(omObjData *);

void func_801109BC_messy_memory(omObjData *obj);
void func_80110D50_messy_memory(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_801115F4_messy_memory;

void func_8010FA38_messy_memory(omObjData *obj);

extern u8 D_80111678_messy_memory[4][10];

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84

omObjData *func_80045ED0_main(u32 arg0);
extern s16 D_80115D84_messy_memory[];
extern s16 D_8011133C_messy_memory;
extern s32 D_80110FC0_messy_memory[];
f32 func_801059BC_messy_memory(f32 angle, f32 delta);

extern u8 D_80111630_messy_memory[];
extern u8 D_80111639_messy_memory;
extern u8 D_8011163B_messy_memory;
extern s16 D_80111650_messy_memory;
extern f32 D_80115D7C_messy_memory;
extern s16 D_80115D8E_messy_memory;

extern u8 D_80115D8C_messy_memory;

void func_80110EC4_messy_memory(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010FD60_messy_memory(omObjData *obj);

typedef struct MessyFadeSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 fade;
    /* 0x08 */ char unk08[0x7C];
} MessyFadeSlot84; // sizeof 0x84

extern MessyFadeSlot84 D_80113A94_messy_memory[];
void func_8010F04C_messy_memory(omObjData *obj);

void func_80105B88_messy_memory(Gfx **);

extern HuSprite_Unk84_Struct *D_80111654_messy_memory;
extern HuSprite_Unk84_Struct *D_801116D8_messy_memory;
extern omObjData *D_80111A9C_messy_memory;

typedef struct MessyMemoryObjSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ char unk2C[0xC];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ s16 unk40;
    /* 0x42 */ u16 unk42;
    /* 0x44 */ f32 x;
    /* 0x48 */ f32 y;
    /* 0x4C */ char unk4C[0x10];
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ char unk64[0x20];
} MessyMemoryObjSlot; // sizeof 0x84
extern MessyMemoryObjSlot D_80111910_messy_memory[];
extern MessyMemoryObjSlot D_80113B18_messy_memory[];

int abs(int);
typedef struct MessyMemoryPos16 {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} MessyMemoryPos16;

typedef struct MessyMemoryVec2 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} MessyMemoryVec2;

extern MessyMemoryPos16 D_80110FE0_messy_memory[];
extern MessyMemoryPos16 D_80110FF4_messy_memory[];
extern MessyMemoryPos16 D_80111044_messy_memory[];
extern MessyMemoryPos16 D_80111094_messy_memory[];
extern MessyMemoryVec2 D_801110A4_messy_memory[];
extern MessyMemoryVec2 D_80111298_messy_memory[];
extern u8 D_80111638_messy_memory;
extern u8 D_8011163A_messy_memory;
extern f32 D_8011165C_messy_memory;
extern u8 D_80111674_messy_memory;
extern f32 D_801116A0_messy_memory;
extern u8 D_801116A4_messy_memory[];
extern u8 D_801116B0_messy_memory[];
extern u8 D_801116E0_messy_memory[];
extern MessyMemoryObjSlot D_80111700_messy_memory[];
extern MessyMemoryObjSlot D_80112FC0_messy_memory[];
extern f32 D_80115D20_messy_memory[][2];
extern u8 D_80115D76_messy_memory[];
extern u8 D_80115D90_messy_memory[];
extern u8 D_80115D9A_messy_memory;
void func_8000BC88_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
void func_801063FC_messy_memory(omObjData *obj);
extern u8 D_80115D80_messy_memory[];
extern CoconutConkWork D_801134E8_messy_memory[];
extern CoconutConkWork D_80113884_messy_memory[];
extern f32 D_80111600_messy_memory;
extern s32 D_80111634_messy_memory;
extern s32 D_8011163C_messy_memory;
void func_8010F3DC_messy_memory(omObjData *obj);

void func_8010F19C_messy_memory(omObjData *obj);

extern f32 D_80111234_messy_memory[][4];
void func_80088800_main(f32 *, f32, f32, f32);
void func_8010E654_messy_memory(omObjData *obj);

extern HuSprite_Unk84_Struct *D_80111660_messy_memory[];
extern u8 D_80115D72_messy_memory[];
extern u8 D_80111658_messy_memory[];
extern s32 D_80111640_messy_memory[];

extern HuSprite_Unk84_Struct *D_80111660_messy_memory[];
extern u8 D_80115D72_messy_memory[];
extern u8 D_80111658_messy_memory[];
extern s32 D_80111640_messy_memory[];

extern f32 D_80111228_messy_memory[][4];
extern u8 D_80111675_messy_memory;

extern HuSprite_Unk84_Struct *D_80111660_messy_memory[];
extern u8 D_80111658_messy_memory[];
void func_8010ACE4_messy_memory(omObjData *);
void func_80106C60_messy_memory(omObjData *);

extern HuSprite_Unk84_Struct *D_80111660_messy_memory[];
extern u8 D_80115D72_messy_memory[];
extern u8 D_80111658_messy_memory[];
extern s32 D_80111640_messy_memory[];

void func_801059A0_messy_memory(void) {
    func_80110EC4_messy_memory();
}

f32 func_801059BC_messy_memory(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

void func_80105A3C_messy_memory(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_80111700_messy_memory; i < 136; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105B04_messy_memory(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105B7C_messy_memory(u8 arg0) {
    D_80115D8C_messy_memory = arg0;
}

void func_80105B88_messy_memory(Gfx **gfxp) {
    s32 y;
    s32 posX;
    s32 posY;
    Gfx *gfx = *gfxp;

    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, 0x3F0604);
    gSPSetGeometryMode(gfx++, 0x200404);
    gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFCF279);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, 255);
    gDPSetRenderMode(gfx++, 0x553048, 0);
    gDPSetTextureLUT(gfx++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gfx++, 0, D_80111654_messy_memory->unk0C);
    posX = 0;
    for (y = 0, posY = 108; y < 24; y += 6) {
        gDPLoadTextureTile_4b(gfx++, D_80111654_messy_memory->unk08, G_IM_FMT_CI, 320, 24, 0, y, 320, y + 6, 0, 0, 0, 0, 0, 0, 0);
        gDPSetTileSize(gfx++, 0, 0, 0, 320 << 2, 6 << 2);
        gSPTextureRectangle(gfx++, posX << 2, (posY + y) << 2, (posX + 320) << 2, (posY + y + 6) << 2, 0, 0, 0, 1 << 10, 1 << 10);
    }
    gDPSetTextureLUT(gfx++, G_TT_RGBA16);
    gDPLoadTLUT_pal16(gfx++, 0, D_801116D8_messy_memory->unk0C);
    posX = 148;
    for (y = 0, posY = 0; y < 240; y += 16) {
        gDPLoadTextureTile_4b(gfx++, D_801116D8_messy_memory->unk08, G_IM_FMT_CI, 24, 240, 0, y, 24, y + 16, 0, 0, 0, 0, 0, 0, 0);
        gDPSetTileSize(gfx++, 0, 0, 0, 24 << 2, 16 << 2);
        gSPTextureRectangle(gfx++, posX << 2, (posY + y) << 2, (posX + 24) << 2, (posY + y + 16) << 2, 0, 0, 0, 1 << 10, 1 << 10);
    }
    *gfxp = gfx;
}

void func_801060E0_messy_memory(omObjData *obj) {
    switch (D_80115D8C_messy_memory) {
        case 8:
            func_8001C258_main(obj->model[0], 4, 0);
            break;
        case 12:
            func_8001C258_main(obj->model[0], 4, 4);
            break;
    }
}

void func_80106140_messy_memory(omObjData *obj) {
    obj->model[0] = func_8001AC8C_main(0, func_80105B88_messy_memory, 2);
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->func = func_801060E0_messy_memory;
}

void func_801061AC_messy_memory(void) {
    omObjData *obj;

    D_80111654_messy_memory = func_80055194_main(func_8000B838_main(0x3E0002));
    D_801116D8_messy_memory = func_80055194_main(func_8000B838_main(0x3E0004));
    obj = omAddObj(200, 1, 0, -1, func_80106140_messy_memory);
    obj->work[0] = 0;
    D_80111A9C_messy_memory = obj;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_801113F0_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_801113FC_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_8011140C_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_8011141C_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_80111428_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_80111434_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_80111440_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_8011144C_messy_memory);

void func_8010622C_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot;
    f32 scale;

    switch (D_80115D8C_messy_memory) {
        case 4:
            if (obj->work[0] == 0) {
                func_8000BC88_main(D_80111910_messy_memory[0].unk42, 0x4000);
            }
            break;
        case 5:
            if (obj->work[0] == 0) {
                slot = &D_80111910_messy_memory[0];
                if (slot->unk04 == 0) {
                    HuAudFXPlay(0x3F1);
                    slot->unk04 = 1;
                }
                slot->unk5C = slot->unk60 = D_8011165C_messy_memory;
                func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
                if (slot->unk5C <= 0.01 || slot->unk60 <= 0.01) {
                    D_80115D9A_messy_memory = 5;
                    func_8000BB94_main(slot->unk42);
                }
            }
            break;
        case 12:
            if (obj->work[0] == 0) {
                scale = D_8011165C_messy_memory;
                D_80111910_messy_memory->unk60 = scale;
                D_80111910_messy_memory->unk5C = scale;
                func_8000BE5C_main(D_80111910_messy_memory->unk42, D_80111910_messy_memory->unk5C, D_80111910_messy_memory->unk60);
                func_8000BB54_main(D_80111910_messy_memory->unk42);
                func_8000BC48_main(D_80111910_messy_memory->unk42, 0x4000);
                if (D_80111910_messy_memory->unk5C >= 0.23f || D_80111910_messy_memory->unk60 >= 0.23f) {
                    D_80115D9A_messy_memory = 12;
                }
            }
            break;
    }
}

void func_8000BC48_main(u16, s32);
void func_8010622C_messy_memory(omObjData *);

void func_801063FC_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot = &D_80111910_messy_memory[obj->work[0]];

    if (obj->work[0] == 0) {
        slot->x = 160.0f;
        slot->y = 120.0f;
        slot->unk40 = func_8000B838_main(0x3E0000);
        slot->unk42 = InitEspriteSlot(slot->unk40, 0, 0);
        func_8000BC48_main(slot->unk42, 0x4000);
        func_8000BBD4_main(slot->unk42, slot->x, slot->y);
        func_8000BCC8_main(slot->unk42, 0x5555);
    }
    if (obj->work[0] == 1) {
        slot->x = 160.0f;
        slot->y = 120.0f;
        slot->unk40 = func_8000B838_main(0x3E0001);
        slot->unk42 = InitEspriteSlot(slot->unk40, 0, 0);
        func_8000BC48_main(slot->unk42, 0x4000);
        func_8000BBD4_main(slot->unk42, slot->x, slot->y);
        func_8000BCC8_main(slot->unk42, 0xFFFF);
    }
    obj->func = func_8010622C_messy_memory;
}

void func_80106588_messy_memory(void) {
    u8 i;
    MessyMemoryObjSlot *slot;
    omObjData *obj;

    for (i = 0; i < 2; i++) {
        slot = &D_80111910_messy_memory[i];
        obj = omAddObj(950, 0, 0, -1, func_801063FC_messy_memory);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

Gfx **func_80106620_messy_memory(Gfx **gfxp) {
    Gfx *gfx;
    s32 mode = 0x200404;

    gfx = *gfxp;

    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, 0x3F0604);
    gSPSetGeometryMode(gfx++, mode);
    gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFCF279);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, 255);
    gDPSetRenderMode(gfx++, 0x553048, 0);
    *gfxp = gfx;
    return gfxp;
}

Gfx **func_80106704_messy_memory(Gfx **gfxp) {
    Gfx *gfx;
    s32 mode = 0x200404;

    gfx = *gfxp;

    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, 0x3F0604);
    gSPSetGeometryMode(gfx++, mode);
    gDPSetCombine(gfx++, 0x119623, 0xFF2FFFFF);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetRenderMode(gfx++, 0x504240, 0);
    *gfxp = gfx;
    return gfxp;
}

Gfx **func_801067D0_messy_memory(Gfx **gfx, u8 alpha) {
    Gfx *g = *gfx;

    gDPSetPrimColor(g++, 0, 0, 255, 255, 255, alpha);
    *gfx = g;
    return gfx;
}

void func_80106800_messy_memory(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx;
    MessyMemoryObjSlot *slot;
    omObjData *obj;
    HuSprite_Unk84_Unk00_Struct *frame;
    s32 cut;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_80111700_messy_memory[i];
        obj = slot->obj;
        if (obj->work[0] < 2) {
            cut = slot->y - 98.0f > 0.0f ? slot->y - 98.0f : 0;
        } else {
            cut = 0;
        }
        cut *= slot->unk18;
        if (D_80111658_messy_memory[obj->work[0]] != 0) {
            if (D_80115D72_messy_memory[obj->work[0]] < 0xFF) {
                gfxp = func_80106704_messy_memory(gfxp);
                gfxp = func_801067D0_messy_memory(gfxp, D_80115D72_messy_memory[obj->work[0]]);
            } else {
                gfxp = func_80106620_messy_memory(gfxp);
            }
            gfx = *gfxp;
            gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            gDPLoadTLUT_pal16(gfx++, 0, D_80111660_messy_memory[obj->work[0]]->unk0C);
            frame = &D_80111660_messy_memory[obj->work[0]]->unk00[D_80111640_messy_memory[obj->work[0]]];
            gDPLoadTextureTile_4b(gfx++, frame->unk00, G_IM_FMT_CI, 32, 32, 0, 0, 32, 32 - cut, 0, 0, 0, 0, 0, 0, 0);
            gDPSetTileSize(gfx++, 0, 0, 0, 32 << 2, (32 - cut) << 2);
            gSPTextureRectangle(gfx++, (s32)(slot->x - 8.0f + 16.0f - slot->unk18 * 16.0f) << 2, (s32)(slot->y - 8.0f + 16.0f - slot->unk18 * 16.0f) << 2, (s32)(slot->x - 8.0f + 16.0f + slot->unk18 * 16.0f) << 2, (s32)(slot->y - 8.0f + 16.0f + slot->unk18 * 16.0f - cut) << 2, 0, 0, 0, (s32)(1024.0f / slot->unk18), (s32)(1024.0f / slot->unk18));
            *gfxp = gfx;
        }
    }
}

extern s16 D_80111338_messy_memory;
extern s16 D_8011133A_messy_memory;
extern s32 D_80111640_messy_memory[];
extern u8 D_80111670_messy_memory[];
extern u8 D_80115D72_messy_memory[];

void func_80106C60_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *cur;
    MessyMemoryObjSlot *cell;
    MessyMemoryObjSlot *cell2;
    omObjData *o;
    s32 row;
    s32 row2;
    s32 idx;
    f32 a;
    f32 b;
    u16 pid;
    u8 j;
    u8 k;
    u8 m;
    u8 hit;
    u8 free;

    pid = obj->work[0];
    cur = &D_80111700_messy_memory[pid];
    if (D_800D5558_main[GwPlayer[pid].pad] & 0x2000) {
        switch (D_80115D80_messy_memory[pid]) {
            case 0:
                D_80115D80_messy_memory[pid] = 1;
                break;
            case 1:
                D_80115D80_messy_memory[pid] = 2;
                break;
        }
    }
    if (D_80115D80_messy_memory[pid] != 0) {
        return;
    }
    free = 1;
    hit = 0;
    D_80115D72_messy_memory[obj->work[0]] = 0xFF;
    for (k = 0; k < 10; k++) {
        a = D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x;
        if (a - 7.0f <= cur->x && cur->x <= a + 7.0f) {
            b = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
            if (b - 15.0f <= cur->y && cur->y <= b + 6.0f) {
                free = 0;
            }
        }
    }
    for (k = 10; k < 20; k++) {
        a = D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x;
        if (a - 7.0f <= cur->x && cur->x <= a + 7.0f) {
            b = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
            if (b - 7.0f <= cur->y && cur->y <= b + 6.0f) {
                free = 0;
            }
        }
    }
    if (D_80111670_messy_memory[pid] == 1) {
        for (j = 0; j < 10; j++) {
            row = pid * 10 + 8;
            cell = &D_80111700_messy_memory[j + row];
            o = cell->obj;
            if (cur->x == cell->x && cur->y == cell->y) {
                for (k = 0; k < 10; k++) {
                    cell2 = &D_80111700_messy_memory[k + row];
                    if (o->work[1] * 10 + o->work[0] != cell2->obj->work[1] * 10 + cell2->obj->work[0]) {
                        for (m = 0; m < 20; m++) {
                            if (D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x <= cell2->x && cell2->x <= D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x) {
                                if (m < 10) {
                                    if (cell2->x - 7.0f <= cur->x && cur->x <= cell2->x + 7.0f && cell2->y - 15.0f <= cur->y && cur->y <= cell2->y + 6.0f) {
                                        hit = 1;
                                    }
                                } else {
                                    if (cell2->x - 7.0f <= cur->x && cur->x <= cell2->x + 7.0f && cell2->y - 7.0f <= cur->y && cur->y <= cell2->y + 6.0f) {
                                        hit = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (free | hit) {
        D_80115D72_messy_memory[obj->work[0]] = 0x96;
    }
    if (D_800D5558_main[GwPlayer[pid].pad] & 0x8000) {
        switch (D_80111670_messy_memory[pid]) {
            case 0:
                for (j = 0; j < 10; j++) {
                    for (k = 0; k < 4; k++) {
                        idx = k * 10 + 8;
                        cell = &D_80111700_messy_memory[j + idx];
                        for (m = 0; m < 20; m++) {
                            if (D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x <= cell->x && cell->x <= D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x) {
                                if (m < 10) {
                                    if (cell->x - 7.0f <= cur->x && cur->x <= cell->x + 7.0f && cell->y - 15.0f <= cur->y && cur->y <= cell->y + 6.0f) {
                                        D_801116B0_messy_memory[k * 10 + j] = 1;
                                        D_80111640_messy_memory[obj->work[0]] = 1;
                                        func_8004AC98_main(D_80111338_messy_memory, obj->work[0]);
                                        D_80111670_messy_memory[pid] = 1;
                                        omVibrate(pid, 5, 0, 5);
                                    }
                                } else {
                                    if (cell->x - 7.0f <= cur->x && cur->x <= cell->x + 7.0f && cell->y - 7.0f <= cur->y && cur->y <= cell->y + 6.0f) {
                                        D_801116B0_messy_memory[k * 10 + j] = 1;
                                        D_80111640_messy_memory[obj->work[0]] = 1;
                                        func_8004AC98_main(D_80111338_messy_memory, obj->work[0]);
                                        D_80111670_messy_memory[pid] = 1;
                                        omVibrate(pid, 5, 0, 5);
                                    }
                                }
                            }
                        }
                    }
                }
                break;
            case 1:
                hit = 0;
                for (j = 0; j < 10; j++) {
                    row2 = pid * 10 + 8;
                    cell = &D_80111700_messy_memory[j + row2];
                    o = cell->obj;
                    if (cur->x == cell->x && cur->y == cell->y) {
                        for (k = 0; k < 10; k++) {
                            cell2 = &D_80111700_messy_memory[k + row2];
                            if (o->work[1] * 10 + o->work[0] != cell2->obj->work[1] * 10 + cell2->obj->work[0]) {
                                for (m = 0; m < 20; m++) {
                                    if (D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x <= cell2->x && cell2->x <= D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x) {
                                        if (m < 10) {
                                            if (cell2->x - 7.0f <= cur->x && cur->x <= cell2->x + 7.0f && cell2->y - 15.0f <= cur->y && cur->y <= cell2->y + 6.0f) {
                                                hit = 1;
                                            }
                                        } else {
                                            if (cell2->x - 7.0f <= cur->x && cur->x <= cell2->x + 7.0f && cell2->y - 7.0f <= cur->y && cur->y <= cell2->y + 6.0f) {
                                                hit = 1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (hit == 0) {
                            for (k = 0; k < 10; k++) {
                                if (D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x - 7.0f <= cur->x && cur->x <= D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x + 7.0f) {
                                    b = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
                                    if (b - 15.0f <= cur->y && cur->y <= b + 6.0f) {
                                        D_801116B0_messy_memory[obj->work[0] * 10 + j] = 0;
                                        cell->x = D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x;
                                        cell->y = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
                                        D_80111640_messy_memory[obj->work[0]] = 0;
                                        func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                                        D_80111670_messy_memory[pid] = 0;
                                        omVibrate(pid, 2, 3, 10);
                                    }
                                }
                            }
                            for (k = 10; k < 20; k++) {
                                if (D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x - 7.0f <= cur->x && cur->x <= D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x + 7.0f) {
                                    b = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
                                    if (b - 7.0f <= cur->y && cur->y <= b + 6.0f) {
                                        D_801116B0_messy_memory[obj->work[0] * 10 + j] = 0;
                                        cell->x = D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x;
                                        cell->y = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
                                        D_80111640_messy_memory[obj->work[0]] = 0;
                                        func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                                        D_80111670_messy_memory[pid] = 0;
                                        omVibrate(pid, 2, 3, 10);
                                    }
                                }
                            }
                        }
                    }
                }
                break;
        }
    }
    if (D_800CBB6E_main[GwPlayer[pid].pad] < -29) {
        cur->x -= 2.0f;
        if (cur->x < D_80110FE0_messy_memory[pid].x + 30.0f) {
            cur->x = D_80110FE0_messy_memory[pid].x + 30.0f;
        }
    }
    if (D_800CBB6E_main[GwPlayer[pid].pad] >= 30) {
        cur->x += 2.0f;
        if (D_80110FE0_messy_memory[pid].x + 140.0f < cur->x) {
            cur->x = D_80110FE0_messy_memory[pid].x + 140.0f;
        }
    }
    if (D_800D20A1_main[GwPlayer[pid].pad] >= 30) {
        cur->y -= 2.0f;
        if (cur->y < D_80110FE0_messy_memory[pid].y + 20.0f) {
            cur->y = D_80110FE0_messy_memory[pid].y + 20.0f;
        }
    }
    if (D_800D20A1_main[GwPlayer[pid].pad] < -29) {
        cur->y += 2.0f;
        if (D_80110FE0_messy_memory[pid].y + 108.0f < cur->y) {
            cur->y = D_80110FE0_messy_memory[pid].y + 108.0f;
        }
    }
}

#define MM_STEER(cur)                 \
    cur->unk24 = 0.0f;                \
    cur->unk28 = 0.0f;                \
    if (cur->unk1C + 5.0f < cur->x) { \
        cur->unk24 = 1.0f;            \
    }                                 \
    if (cur->x < cur->unk1C - 5.0f) { \
        cur->unk24 = 2.0f;            \
    }                                 \
    if (cur->unk20 + 5.0f < cur->y) { \
        cur->unk28 = 1.0f;            \
    }                                 \
    if (cur->y < cur->unk20 - 5.0f) { \
        cur->unk28 = 2.0f;            \
    }

void func_80107C88_messy_memory(omObjData *obj, s32 player) {
    MessyMemoryObjSlot *cur;
    MessyMemoryObjSlot *cell;
    MessyMemoryObjSlot *cell2;
    omObjData *o;
    f32 a;
    f32 b;
    u16 pid;
    u8 i;
    u8 k;
    u8 m;
    u8 r;
    u8 hit;
    u8 free;
    u8 found;
    s32 row;

    pid = obj->work[0];
    cur = &D_80111700_messy_memory[pid];
    if (cur->unk14 >= 7) {
        if (cur->unk12 == 0) {
            switch (GwPlayer[pid].cpu_difficulty) {
                case 0:
                    if (rand8() < 30) {
                        cur->unk12 = 1;
                    }
                    break;
                case 1:
                    if (rand8() < 20) {
                        cur->unk12 = 1;
                    }
                    break;
                case 2:
                    if (rand8() < 20) {
                        cur->unk12 = 1;
                    }
                    break;
                case 3:
                    if (rand8() < 30) {
                        cur->unk12 = 1;
                    }
                    break;
            }
        }
        if (cur->unk12 == 2) {
            if (D_80115D8E_messy_memory == 300 || D_80115D8E_messy_memory == 210) {
                switch (GwPlayer[pid].cpu_difficulty) {
                    case 0:
                        if (rand8() < 250) {
                            cur->unk12 = 3;
                        }
                        break;
                    case 1:
                        if (rand8() < 200) {
                            cur->unk12 = 3;
                        }
                        break;
                    case 2:
                        if (rand8() < 150) {
                            cur->unk12 = 3;
                        }
                        break;
                    case 3:
                        if (rand8() < 50) {
                            cur->unk12 = 3;
                        }
                        break;
                }
            }
        }
        if (cur->unk12 == 5) {
            switch (GwPlayer[pid].cpu_difficulty) {
                case 0:
                    if (rand8() < 250) {
                        cur->unk12 = 6;
                    }
                    break;
                case 1:
                    if (rand8() < 250) {
                        cur->unk12 = 6;
                    }
                    break;
                case 2:
                    if (rand8() < 250) {
                        cur->unk12 = 6;
                    }
                    break;
                case 3:
                    if (rand8() < 250) {
                        cur->unk12 = 6;
                    }
                    break;
            }
        }
    }
    if (cur->unk12 == 1 || cur->unk12 == 3 || cur->unk12 == 6) {
        switch (D_80115D80_messy_memory[pid]) {
            case 0:
                D_80115D80_messy_memory[pid] = 1;
                cur->unk12++;
                cur->unk06 = 0;
                break;
            case 1:
                D_80115D80_messy_memory[pid] = 2;
                cur->unk12++;
                cur->unk06 = 0;
                break;
        }
    }
    if (D_80115D80_messy_memory[pid] != 0) {
        return;
    }
    free = 1;
    hit = 0;
    D_80115D72_messy_memory[obj->work[0]] = 0xFF;
    for (i = 0; i < 10; i++) {
        a = D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[pid].x;
        if (a - 7.0f <= cur->x && cur->x <= a + 7.0f) {
            if (D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[pid].y - 15.0f <= cur->y && cur->y <= D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[pid].y + 6.0f) {
                free = 0;
            }
        }
    }
    for (i = 10; i < 20; i++) {
        a = D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[pid].x;
        if (a - 7.0f <= cur->x && cur->x <= a + 7.0f) {
            if (D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[pid].y - 7.0f <= cur->y && cur->y <= D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[pid].y + 6.0f) {
                free = 0;
            }
        }
    }
    if (D_80111670_messy_memory[pid] == 1) {
        for (k = 0; k < 10; k++) {
            row = pid * 10 + 8;
            cell = &D_80111700_messy_memory[k + row];
            o = cell->obj;
            if (cur->x == cell->x && cur->y == cell->y) {
                for (i = 0; i < 10; i++) {
                    cell2 = &D_80111700_messy_memory[i + row];
                    if (o->work[1] * 10 + o->work[0] != cell2->obj->work[1] * 10 + cell2->obj->work[0]) {
                        for (m = 0; m < 20; m++) {
                            if (D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x <= cell2->x && cell2->x <= D_80111044_messy_memory[m].x + D_80110FE0_messy_memory[pid].x) {
                                if (m < 10) {
                                    if (cell2->x - 7.0f <= cur->x && cur->x <= cell2->x + 7.0f && cell2->y - 15.0f <= cur->y && cur->y <= cell2->y + 6.0f) {
                                        hit = 1;
                                    }
                                } else {
                                    if (cell2->x - 7.0f <= cur->x && cur->x <= cell2->x + 7.0f && cell2->y - 7.0f <= cur->y && cur->y <= cell2->y + 6.0f) {
                                        hit = 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (free | hit) {
        D_80115D72_messy_memory[obj->work[0]] = 0x96;
    }
    if (cur->unk12 == 0) {
        switch (cur->unk06) {
            case 0:
                r = rand8() % 10;
                cell = &D_80111700_messy_memory[r + 8 + pid * 10];
                if (D_80110FE0_messy_memory[pid].y + 80.0f < cell->y) {
                    cur->unk08 = r;
                    cur->unk1C = cell->x;
                    cur->unk20 = cell->y;
                    cur->unk06 = 1;
                }
                if (cur->unk06 != 1 && D_80111678_messy_memory[pid][r] == 0 && D_80115D8E_messy_memory >= 451) {
                    cur->unk08 = r;
                    cur->unk1C = cell->x;
                    cur->unk20 = cell->y;
                    cur->unk06 = 10;
                }
                break;
            case 10:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cell->x - 5.0f <= cur->x && cur->x <= cell->x + 5.0f && cell->y - 5.0f <= cur->y && cur->y <= cell->y + 5.0f) {
                    cur->unk06 = 0;
                }
                break;
            case 9:
                for (k = 0; k < 10; k++) {
                    if (k != cur->unk08) {
                        cell = &D_80111700_messy_memory[k + 8 + pid * 10];
                        if (D_80110FE0_messy_memory[pid].y + 80.0f < cell->y) {
                            cur->unk08 = k;
                            cur->unk1C = cell->x;
                            cur->unk20 = cell->y;
                            cur->unk06 = 1;
                        }
                    }
                }
                if (cur->unk06 != 1) {
                    cur->unk06 = 0;
                }
                break;
            case 1:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cell->x - 5.0f <= cur->x && cur->x <= cell->x + 5.0f && cell->y - 5.0f <= cur->y && cur->y <= cell->y + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 1;
                    D_80111640_messy_memory[obj->work[0]] = 1;
                    func_8004AC98_main(D_80111338_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 1;
                    if (D_80111678_messy_memory[pid][cur->unk08] == 1) {
                        cur->unk06 = 2;
                    } else {
                        cur->unk06 = 3;
                    }
                }
                break;
            case 2:
                o = D_80111700_messy_memory[cur->unk08 + 8 + pid * 10].obj;
                for (k = 0; k < 10; k++) {
                    if (D_801116A4_messy_memory[k] == o->work[0]) {
                        cur->unk1C = D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x;
                        cur->unk20 = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
                        cur->unk0A = k;
                        cur->unk06 = 4;
                    }
                }
                break;
            case 3:
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                o = cell->obj;
                r = rand8() % 10;
                found = 0;
                for (k = 0; k < 10; k++) {
                    cell2 = &D_80111700_messy_memory[k + 8 + pid * 10];
                    if (D_80111044_messy_memory[r].x + D_80110FE0_messy_memory[pid].x == cell2->x && D_80111044_messy_memory[r].y + D_80110FE0_messy_memory[pid].y == cell2->y) {
                        found = 1;
                    }
                }
                for (k = 0; k < 10; k++) {
                    if (D_80111678_messy_memory[pid][k] == 1 && D_801116A4_messy_memory[r] == k) {
                        found = 1;
                    }
                }
                if (!found && D_801116A4_messy_memory[r] != o->work[0]) {
                    cur->unk1C = D_80111044_messy_memory[r].x + D_80110FE0_messy_memory[pid].x;
                    cur->unk20 = D_80111044_messy_memory[r].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk0A = r;
                    cur->unk06 = 4;
                    cur->unk0E = 0;
                }
                if (!found && D_801116A4_messy_memory[r] == o->work[0] && cur->unk14 >= 6) {
                    cur->unk1C = D_80111044_messy_memory[10].x + D_80110FE0_messy_memory[pid].x;
                    cur->unk20 = D_80111044_messy_memory[10].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk0A = r;
                    cur->unk0C = 10;
                    cur->unk06 = 5;
                    cur->unk0E = 0;
                }
                cur->unk0E++;
                if (cur->unk0E >= 50) {
                    cur->unk0E = 0;
                    cur->unk06 = 9;
                    for (i = 0; i < 20; i++) {
                        if (D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[pid].x - 7.0f <= cur->x && cur->x <= D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[pid].x + 7.0f) {
                            if (D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[pid].y - 7.0f <= cur->y && cur->y <= D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[pid].y + 6.0f) {
                                D_801116B0_messy_memory[pid * 10 + cur->unk08] = 0;
                                cell->x = D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[pid].x;
                                cell->y = D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[pid].y;
                                D_80111640_messy_memory[obj->work[0]] = 0;
                                func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                                D_80111670_messy_memory[pid] = 0;
                            }
                        }
                    }
                }
                break;
            case 4:
                MM_STEER(cur);
                if (D_80115D8E_messy_memory >= 151) {
                    switch (GwPlayer[pid].cpu_difficulty) {
                        case 0:
                            if (rand8() < 30) {
                                cur->unk06 = 8;
                            }
                            break;
                        case 1:
                            if (rand8() < 7) {
                                cur->unk06 = 8;
                            }
                            break;
                        case 2:
                            if (rand8() < 5) {
                                cur->unk06 = 8;
                            }
                            break;
                        case 3:
                            if (rand8() < 3) {
                                cur->unk06 = 8;
                            }
                            break;
                    }
                }
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cur->unk1C - 5.0f <= cur->x && cur->x <= cur->unk1C + 5.0f && cur->unk20 - 5.0f <= cur->y && cur->y <= cur->unk20 + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 0;
                    D_80111640_messy_memory[obj->work[0]] = 0;
                    func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 0;
                    cell->x = D_80111044_messy_memory[cur->unk0A].x + D_80110FE0_messy_memory[pid].x;
                    cell->y = D_80111044_messy_memory[cur->unk0A].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk06 = 0;
                    cur->unk14++;
                }
                break;
            case 8:
                cur->unk10++;
                if (cur->unk10 % 10 == 0) {
                    cur->unk24 = 0.0f;
                    cur->unk28 = 0.0f;
                    r = rand8();
                    if (r % 2 == 0) {
                        cur->unk24 = 1.0f;
                    }
                    if (r % 2 == 1) {
                        cur->unk24 = 2.0f;
                    }
                    if (r % 3 == 0) {
                        cur->unk28 = 1.0f;
                    }
                    if (r % 3 == 1) {
                        cur->unk28 = 2.0f;
                    }
                }
                if (cur->unk10 >= 31) {
                    cur->unk10 = 0;
                    cur->unk06 = 4;
                }
                break;
            case 5:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cur->unk1C - 5.0f <= cur->x && cur->x <= cur->unk1C + 5.0f && cur->unk20 - 5.0f <= cur->y && cur->y <= cur->unk20 + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 0;
                    D_80111640_messy_memory[obj->work[0]] = 0;
                    func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 0;
                    cell->x = D_80111044_messy_memory[cur->unk0C].x + D_80110FE0_messy_memory[pid].x;
                    cell->y = D_80111044_messy_memory[cur->unk0C].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk06 = 6;
                }
                break;
            case 6:
                r = rand8() % 10;
                cell = &D_80111700_messy_memory[r + 8 + pid * 10];
                if (cell->y < D_80110FE0_messy_memory[pid].y + 80.0f && D_80111678_messy_memory[pid][r] != 1) {
                    cur->unk08 = r;
                    cur->unk1C = cell->x;
                    cur->unk20 = cell->y;
                    cur->unk06 = 7;
                }
                break;
            case 7:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cell->x - 5.0f <= cur->x && cur->x <= cell->x + 5.0f && cell->y - 5.0f <= cur->y && cur->y <= cell->y + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 1;
                    D_80111640_messy_memory[obj->work[0]] = 1;
                    func_8004AC98_main(D_80111338_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 1;
                    cur->unk1C = D_80111044_messy_memory[cur->unk0A].x + D_80110FE0_messy_memory[pid].x;
                    cur->unk20 = D_80111044_messy_memory[cur->unk0A].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk06 = 4;
                    cur->unk14--;
                }
                break;
        }
    }
    if (cur->unk12 == 4) {
        switch (cur->unk06) {
            case 0:
                r = rand8() % 10;
                cell = &D_80111700_messy_memory[r + 8 + pid * 10];
                if (cell->y < D_80110FE0_messy_memory[pid].y + 80.0f) {
                    cur->unk08 = r;
                    cur->unk38 = cur->unk1C = cell->x;
                    cur->unk3C = cur->unk20 = cell->y;
                    cur->unk06 = 1;
                }
                break;
            case 1:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cell->x - 5.0f <= cur->x && cur->x <= cell->x + 5.0f && cell->y - 5.0f <= cur->y && cur->y <= cell->y + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 1;
                    D_80111640_messy_memory[obj->work[0]] = 1;
                    func_8004AC98_main(D_80111338_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 1;
                    cur->unk14--;
                    cur->unk06 = 2;
                }
                break;
            case 2:
                r = rand8() % 10;
                cur->unk1C = D_80111044_messy_memory[r + 10].x + D_80110FE0_messy_memory[pid].x;
                cur->unk20 = D_80111044_messy_memory[r + 10].y + D_80110FE0_messy_memory[pid].y;
                cur->unk0A = r + 10;
                cur->unk06 = 3;
                break;
            case 3:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cur->unk1C - 5.0f <= cur->x && cur->x <= cur->unk1C + 5.0f && cur->unk20 - 5.0f <= cur->y && cur->y <= cur->unk20 + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 0;
                    D_80111640_messy_memory[obj->work[0]] = 0;
                    func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 0;
                    cell->x = D_80111044_messy_memory[cur->unk0A].x + D_80110FE0_messy_memory[pid].x;
                    cell->y = D_80111044_messy_memory[cur->unk0A].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk06 = 4;
                }
                break;
            case 4:
                r = rand8() % 10;
                cell = &D_80111700_messy_memory[r + 8 + pid * 10];
                if (cell->y < D_80110FE0_messy_memory[pid].y + 80.0f) {
                    cur->unk08 = r;
                    cur->unk1C = cell->x;
                    cur->unk20 = cell->y;
                    cur->unk06 = 5;
                }
                break;
            case 5:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cell->x - 5.0f <= cur->x && cur->x <= cell->x + 5.0f && cell->y - 5.0f <= cur->y && cur->y <= cell->y + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 1;
                    D_80111640_messy_memory[obj->work[0]] = 1;
                    func_8004AC98_main(D_80111338_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 1;
                    cur->unk14--;
                    cur->unk06 = 6;
                }
                break;
            case 6:
                for (k = 0; k < 10; k++) {
                    if (cur->unk38 == D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x && cur->unk3C == D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y) {
                        cur->unk1C = D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x;
                        cur->unk20 = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
                        cur->unk0A = k;
                        cur->unk06 = 7;
                    }
                }
                break;
            case 7:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cur->unk1C - 5.0f <= cur->x && cur->x <= cur->unk1C + 5.0f && cur->unk20 - 5.0f <= cur->y && cur->y <= cur->unk20 + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 0;
                    D_80111640_messy_memory[obj->work[0]] = 0;
                    func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 0;
                    cell->x = D_80111044_messy_memory[cur->unk0A].x + D_80110FE0_messy_memory[pid].x;
                    cell->y = D_80111044_messy_memory[cur->unk0A].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk06 = 8;
                    cur->unk14++;
                }
                break;
            case 8:
                for (k = 0; k < 10; k++) {
                    cell = &D_80111700_messy_memory[k + 8 + pid * 10];
                    if (D_80110FE0_messy_memory[pid].y + 80.0f < cell->y) {
                        cur->unk08 = k;
                        cur->unk1C = cell->x;
                        cur->unk20 = cell->y;
                        cur->unk06 = 9;
                    }
                }
                break;
            case 9:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cell->x - 5.0f <= cur->x && cur->x <= cell->x + 5.0f && cell->y - 5.0f <= cur->y && cur->y <= cell->y + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 1;
                    D_80111640_messy_memory[obj->work[0]] = 1;
                    func_8004AC98_main(D_80111338_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 1;
                    cur->unk06 = 10;
                }
                break;
            case 10:
                for (k = 0; k < 10; k++) {
                    found = 0;
                    for (i = 0; i < 10; i++) {
                        cell2 = &D_80111700_messy_memory[i + 8 + pid * 10];
                        if (D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x == cell2->x && D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y == cell2->y) {
                            found = 1;
                        }
                    }
                    if (!found) {
                        cur->unk1C = D_80111044_messy_memory[k].x + D_80110FE0_messy_memory[pid].x;
                        cur->unk20 = D_80111044_messy_memory[k].y + D_80110FE0_messy_memory[pid].y;
                        cur->unk0A = k;
                        cur->unk06 = 11;
                    }
                }
                break;
            case 11:
                MM_STEER(cur);
                cell = &D_80111700_messy_memory[cur->unk08 + 8 + pid * 10];
                if (cur->unk1C - 5.0f <= cur->x && cur->x <= cur->unk1C + 5.0f && cur->unk20 - 5.0f <= cur->y && cur->y <= cur->unk20 + 5.0f) {
                    D_801116B0_messy_memory[pid * 10 + cur->unk08] = 0;
                    D_80111640_messy_memory[obj->work[0]] = 0;
                    func_8004AC98_main(D_8011133A_messy_memory, obj->work[0]);
                    D_80111670_messy_memory[pid] = 0;
                    cell->x = D_80111044_messy_memory[cur->unk0A].x + D_80110FE0_messy_memory[pid].x;
                    cell->y = D_80111044_messy_memory[cur->unk0A].y + D_80110FE0_messy_memory[pid].y;
                    cur->unk06 = 12;
                    cur->unk14++;
                    cur->unk12 = 5;
                }
                break;
        }
    }
    if (cur->unk24 == 1.0f) {
        cur->x -= 2.0f;
        if (cur->x < D_80110FE0_messy_memory[pid].x + 30.0f) {
            cur->x = D_80110FE0_messy_memory[pid].x + 30.0f;
        }
    }
    if (cur->unk24 == 2.0f) {
        cur->x += 2.0f;
        if (D_80110FE0_messy_memory[pid].x + 140.0f < cur->x) {
            cur->x = D_80110FE0_messy_memory[pid].x + 140.0f;
        }
    }
    if (cur->unk28 == 1.0f) {
        cur->y -= 2.0f;
        if (cur->y < D_80110FE0_messy_memory[pid].y + 20.0f) {
            cur->y = D_80110FE0_messy_memory[pid].y + 20.0f;
        }
    }
    if (cur->unk28 == 2.0f) {
        cur->y += 2.0f;
        if (D_80110FE0_messy_memory[pid].y + 108.0f < cur->y) {
            cur->y = D_80110FE0_messy_memory[pid].y + 108.0f;
        }
    }
}

typedef struct MessyMemoryObjWork {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 player;
} MessyMemoryObjWork;

void func_8010ACE4_messy_memory(omObjData *obj) {
    MessyMemoryObjWork *work = OM_GET_WORK_PTR(obj, MessyMemoryObjWork);
    s32 player = work->player;
    s32 difficulty;

    if (D_80115D8C_messy_memory == 9) {
        difficulty = GwPlayer[player].cpu_difficulty;
        if (difficulty < 4) {
            if (difficulty >= 0) {
                func_80107C88_messy_memory(obj, player);
            }
        }
    }
}

void func_8010AD40_messy_memory(omObjData *obj) {
    u16 player = obj->work[0];
    MessyMemoryObjSlot *slot = &D_80111700_messy_memory[player];
    s8 count;
    s8 found;
    s8 i;
    s8 j;
    s8 r;

    switch (D_80115D8C_messy_memory) {
        case 8:
            D_80111658_messy_memory[obj->work[0]] = 1;
            slot->unk18 += 0.05;
            if (slot->unk18 > 1.0f) {
                slot->unk18 = 1.0f;
            }
            if ((GwPlayer[player].stat & 1) && slot->unk16 == 0) {
                slot->unk16 = 1;
                count = 0;
                r = (rand8() & 0xFF) % 100;
                if (GwPlayer[player].cpu_difficulty == 0) {
                    if (r >= 1 && r < 30) {
                        slot->unk04 = 0;
                    }
                    if (r >= 30 && r < 80) {
                        slot->unk04 = 1;
                    }
                    if (r >= 80 && r < 90) {
                        slot->unk04 = 2;
                    }
                    if (r >= 90 && r < 95) {
                        slot->unk04 = 3;
                    }
                    if (r >= 95 && r < 98) {
                        slot->unk04 = 4;
                    }
                    if (r >= 98 && r < 100) {
                        slot->unk04 = 5;
                    }
                }
                if (GwPlayer[player].cpu_difficulty == 1) {
                    if (r >= 1 && r < 10) {
                        slot->unk04 = 0;
                    }
                    if (r >= 10 && r < 40) {
                        slot->unk04 = 1;
                    }
                    if (r >= 40 && r < 65) {
                        slot->unk04 = 2;
                    }
                    if (r >= 65 && r < 85) {
                        slot->unk04 = 3;
                    }
                    if (r >= 85 && r < 95) {
                        slot->unk04 = 4;
                    }
                    if (r >= 95 && r < 100) {
                        slot->unk04 = 5;
                    }
                }
                if (GwPlayer[player].cpu_difficulty == 2) {
                    if (r >= 0 && r < 10) {
                        slot->unk04 = 1;
                    }
                    if (r >= 10 && r < 30) {
                        slot->unk04 = 2;
                    }
                    if (r >= 30 && r < 55) {
                        slot->unk04 = 3;
                    }
                    if (r >= 55 && r < 80) {
                        slot->unk04 = 4;
                    }
                    if (r >= 80 && r < 95) {
                        slot->unk04 = 5;
                    }
                    if (r >= 95 && r < 100) {
                        slot->unk04 = 7;
                    }
                }
                if (GwPlayer[player].cpu_difficulty == 3) {
                    if (r >= 1 && r < 5) {
                        slot->unk04 = 2;
                    }
                    if (r >= 5 && r < 15) {
                        slot->unk04 = 3;
                    }
                    if (r >= 15 && r < 30) {
                        slot->unk04 = 4;
                    }
                    if (r >= 30 && r < 80) {
                        slot->unk04 = 5;
                    }
                    if (r >= 80 && r < 100) {
                        slot->unk04 = 7;
                    }
                }
                for (j = 0; j < 10; j++) {
                    for (i = 0; i < 10; i++) {
                        if (D_801116E0_messy_memory[i] == j) {
                            D_80111678_messy_memory[player][D_801116E0_messy_memory[i]] = 1;
                        }
                    }
                }
                for (j = 9; j >= 0; j--) {
                    found = 0;
                    if (count >= slot->unk04) {
                        break;
                    }
                    for (i = 0; i < 10; i++) {
                        if (D_801116E0_messy_memory[i] == j) {
                            found = 1;
                        }
                    }
                    if (found == 0) {
                        if (D_80111678_messy_memory[player][j] != 1) {
                            D_80111678_messy_memory[player][j] = 1;
                            count++;
                        }
                    }
                }
            }
            break;
        case 9:
            if (D_80115D8E_messy_memory > 0) {
                if (GwPlayer[player].stat & 1) {
                    func_8010ACE4_messy_memory(obj);
                } else {
                    func_80106C60_messy_memory(obj);
                }
            }
            break;
        case 11:
            slot->unk18 -= 0.03;
            if (slot->unk18 <= 0.05f) {
                slot->unk18 = 0.05f;
                D_80111658_messy_memory[obj->work[0]] = 0;
            }
            break;
    }
}

extern s32 D_801111EC_messy_memory[][2];
extern HuSprite_Unk84_Struct *D_80111660_messy_memory[];
extern u8 D_80115D72_messy_memory[];
extern u8 D_80111658_messy_memory[];
void func_80106800_messy_memory(Gfx **, s32, s32);
void func_8010AD40_messy_memory(omObjData *);

void func_8010B32C_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot;
    s16 i;
    s32 chr = GwPlayer[obj->work[0]].chr;

    slot = &D_80111700_messy_memory[obj->work[0]];

    slot->unk40 = func_8000B838_main(D_801111EC_messy_memory[chr][0]);
    D_80111660_messy_memory[obj->work[0]] = func_80055194_main(slot->unk40);
    for (i = 0; i < 4; i++) {
        if (obj->work[0] == i) {
            slot->x = D_80110FE0_messy_memory[obj->work[0]].x + 88.0f;
            slot->y = D_80110FE0_messy_memory[obj->work[0]].y + 63.0f;
        }
    }
    slot->unk5C = slot->unk60 = slot->unk18 = 0.1f;
    D_80115D72_messy_memory[obj->work[0]] = 0xFF;
    D_80111658_messy_memory[obj->work[0]] = 0;
    if (obj->work[0] == 3) {
        func_8001C8A8_main(func_8001AC8C_main(0, func_80106800_messy_memory, 2), 1);
    }
    obj->func = func_8010AD40_messy_memory;
}

void func_8010B4CC_messy_memory(void) {
    u16 type;
    s16 i;
    omObjData *obj;
    MessyMemoryObjSlot *slot;

    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                type = 0;
                break;
            case 1:
                type = 1;
                break;
            case 2:
                type = 2;
                break;
            case 3:
                type = 3;
                break;
            default:
                type = 0;
                break;
        }
        slot = &D_80111700_messy_memory[i];
        obj = omAddObj(150, 4, 1, -1, func_8010B32C_messy_memory);
        obj->work[0] = type;
        slot->obj = obj;
    }
}

void func_8010B5C8_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot;
    MessyMemoryObjSlot *s;
    HmfModel *m;
    s16 i;
    s16 found;
    u16 player;

    player = obj->work[0];
    slot = &D_80113B18_messy_memory[obj->work[0]];
    switch (D_80115D8C_messy_memory) {
        case 5:
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 0);
            break;
        case 6:
            func_8001C258_main(obj->model[0], 4, 0);
            switch (slot->unk04) {
                case 0:
                    func_8001C5B4_main(obj->model[0], obj->motion[2]);
                    slot->unk04 = 1;
                    break;
                case 1:
                    if (player == 0 || player == 2) {
                        obj->rot.y = func_801059BC_messy_memory(obj->rot.y, 20.0f);
                    } else {
                        obj->rot.y = func_801059BC_messy_memory(obj->rot.y, -20.0f);
                    }
                    if ((s16)obj->rot.y == 180) {
                        slot->unk04 = 2;
                        obj->rot.y = 180.0f;
                        func_8001C5B4_main(obj->model[0], obj->motion[0]);
                    }
                    break;
                case 2:
                    slot->unk08++;
                    if (slot->unk08 >= 5) {
                        slot->unk04 = 3;
                        func_8001C5B4_main(obj->model[0], obj->motion[5]);
                        func_8004ACE0_main(0x286, obj->work[0]);
                    }
                    break;
                case 3:
                    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                        slot->unk04 = 4;
                        func_8001C5B4_main(obj->model[0], obj->motion[2]);
                        func_8001C814_main(obj->model[0], 2, 2);
                    }
                    break;
                case 4:
                    if (player == 0 || player == 2) {
                        obj->rot.y = func_801059BC_messy_memory(obj->rot.y, 15.0f);
                    } else {
                        obj->rot.y = func_801059BC_messy_memory(obj->rot.y, -15.0f);
                    }
                    if ((s16)obj->rot.y == 90 || (s16)obj->rot.y == 270) {
                        slot->unk04 = 5;
                    }
                    break;
                case 5:
                    obj->trans.x -= D_80111298_messy_memory[player].x;
                    if (obj->work[0] == 3) {
                        found = 0;
                        for (i = 0; i < 4; i++) {
                            s = &D_80113B18_messy_memory[i];
                            if (abs((s32)s->obj->trans.x) < 651) {
                                found = 1;
                            }
                        }
                        if (found == 0) {
                            D_80115D9A_messy_memory = 6;
                            for (i = 0; i < 4; i++) {
                                s = &D_80113B18_messy_memory[i];
                                func_8001C258_main(s->obj->model[0], 4, 4);
                            }
                        }
                    }
                    break;
            }
            break;
        case 13:
            switch (player) {
                case 0:
                    obj->trans.x = -650.0f;
                    obj->trans.y = -180.0f;
                    obj->trans.z = -1000.0f;
                    obj->rot.y = 90.0f;
                    break;
                case 1:
                    obj->trans.x = 650.0f;
                    obj->trans.y = -180.0f;
                    obj->trans.z = -1000.0f;
                    obj->rot.y = 270.0f;
                    break;
                case 2:
                    obj->trans.x = -650.0f;
                    obj->trans.y = -435.0f;
                    obj->trans.z = -610.0f;
                    obj->rot.y = 90.0f;
                    break;
                case 3:
                    obj->trans.x = 650.0f;
                    obj->trans.y = -435.0f;
                    obj->trans.z = -610.0f;
                    obj->rot.y = 270.0f;
                    break;
            }
            obj->rot.x = 0.0f;
            obj->rot.z = 0.0f;
            Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
            slot->unk04 = 0;
            break;
        case 14:
            func_8001C258_main(obj->model[0], 4, 0);
            switch (slot->unk04) {
                case 0:
                    obj->trans.x += D_80111298_messy_memory[player].x;
                    if (slot->unk06 >= 8) {
                        if (D_80115D84_messy_memory[obj->work[0]] != -1) {
                            HuAudFXStop(D_80115D84_messy_memory[obj->work[0]]);
                        }
                        D_80115D84_messy_memory[obj->work[0]] = func_8004ACE0_main(D_8011133C_messy_memory, obj->work[0]);
                        slot->unk06 = 0;
                    } else {
                        slot->unk06++;
                    }
                    if (abs((s32)obj->trans.x) <= abs((s32)D_80111298_messy_memory[player].y)) {
                        obj->trans.x = D_80111298_messy_memory[player].y;
                        slot->unk04 = 1;
                        func_8001C5B4_main(obj->model[0], obj->motion[1]);
                    }
                    break;
                case 1:
                    if (obj->rot.y >= 270.0f) {
                        obj->rot.y = func_801059BC_messy_memory(obj->rot.y, 15.0f);
                    } else if (obj->rot.y <= 90.0f) {
                        obj->rot.y = func_801059BC_messy_memory(obj->rot.y, -15.0f);
                    }
                    if ((s16)obj->rot.y == 0) {
                        slot->unk04 = 2;
                        func_8001C5B4_main(obj->model[0], obj->motion[0]);
                        if (player == 3) {
                            D_80115D9A_messy_memory = 14;
                        }
                    }
                    break;
            }
            break;
        case 16:
            if (D_80115D8E_messy_memory >= 0 && slot->unk04 == 2) {
                if (D_8011163B_messy_memory == 0) {
                    if (player == D_80111630_messy_memory[0]) {
                        func_8001C5B4_main(obj->model[0], obj->motion[3]);
                        func_80045ED0_main((D_80110FC0_messy_memory[GwPlayer[obj->work[0]].chr] << 16) | 0x2F);
                    } else {
                        func_8001C5B4_main(obj->model[0], obj->motion[4]);
                    }
                }
                if (D_8011163B_messy_memory == 1) {
                    if (player == D_80111630_messy_memory[0] || player == D_80111630_messy_memory[1]) {
                        func_8001C5B4_main(obj->model[0], obj->motion[3]);
                        func_80045ED0_main((D_80110FC0_messy_memory[GwPlayer[obj->work[0]].chr] << 16) | 0x2F);
                    } else {
                        func_8001C5B4_main(obj->model[0], obj->motion[4]);
                    }
                }
                if (D_8011163B_messy_memory == 2) {
                    if (player == D_80111630_messy_memory[0] || player == D_80111630_messy_memory[1] || player == D_80111630_messy_memory[2]) {
                        func_8001C5B4_main(obj->model[0], obj->motion[3]);
                        func_80045ED0_main((D_80110FC0_messy_memory[GwPlayer[obj->work[0]].chr] << 16) | 0x2F);
                    } else {
                        func_8001C5B4_main(obj->model[0], obj->motion[4]);
                    }
                }
                if (D_8011163B_messy_memory == 3) {
                    func_8001C5B4_main(obj->model[0], obj->motion[3]);
                    func_80045ED0_main((D_80110FC0_messy_memory[GwPlayer[obj->work[0]].chr] << 16) | 0x2F);
                }
                if (D_8011163B_messy_memory == 4) {
                    func_8001C5B4_main(obj->model[0], obj->motion[4]);
                }
                slot->unk04 = 3;
            }
            break;
    }
    if (GwPlayer[obj->work[0]].chr != 5) {
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 5.0f, obj->trans.z);
    } else {
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 10.0f, obj->trans.z + 30.0f);
    }
}

extern s32 D_800A178C_main[][6];
extern Vec2f D_8011129C_messy_memory[];
void func_80088800_main(f32 *, f32, f32, f32);

void func_8010C03C_messy_memory(omObjData *obj) {
    s32 player = obj->work[0];
    u16 pos = obj->work[0];
    s8 chr = GwPlayer[player].chr;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][1], 0x2A9);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    obj->model[1] = func_8000B0A0_main(0, 0x14C9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 15.0f, 0.0f);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 2));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x7A));
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C814_main(obj->model[0], 2, 2);
    switch (pos) {
        case 0:
        case 1:
            obj->trans.x = D_8011129C_messy_memory[pos].x;
            obj->trans.y = -180.0f;
            obj->trans.z = -1000.0f;
            break;
        case 2:
        case 3:
            obj->trans.x = D_8011129C_messy_memory[pos].x;
            obj->trans.y = -435.0f;
            obj->trans.z = -610.0f;
            break;
    }
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_8010B5C8_messy_memory;
}

void func_8010C37C_messy_memory(void) {
    u16 type;
    s16 i;
    omObjData *obj;
    MessyMemoryObjSlot *slot;

    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                type = 0;
                break;
            case 1:
                type = 1;
                break;
            case 2:
                type = 2;
                break;
            case 3:
                type = 3;
                break;
            default:
                type = 0;
                break;
        }
        slot = &D_80113B18_messy_memory[i];
        obj = omAddObj(850, 9, 60, -1, func_8010C03C_messy_memory);
        obj->work[0] = type;
        slot->obj = obj;
    }
}

void func_8010C478_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot;
    MessyMemoryObjSlot *other;
    u8 i;
    u8 r;
    u8 found;
    s32 d0;
    s32 d1;
    s32 idx;
    s32 idx0;
    s32 idx5;
    s32 idx10;
    MessyMemoryObjSlot *src;

    idx0 = obj->work[1] * 10 + 8;
    slot = &D_80111700_messy_memory[idx0 + obj->work[0]];
    switch (D_80115D8C_messy_memory) {
        case 2:
            D_80111674_messy_memory = 7;
            break;
        case 3:
            if (obj->work[1] == 4 && D_80115D90_messy_memory[obj->work[0]] == 10 && D_80111638_messy_memory < D_80111674_messy_memory) {
                r = rand8() % 10;
                if (r != D_80115D90_messy_memory[0] && r != D_80115D90_messy_memory[1] && r != D_80115D90_messy_memory[2] && r != D_80115D90_messy_memory[3] && r != D_80115D90_messy_memory[4] && r != D_80115D90_messy_memory[5] && r != D_80115D90_messy_memory[6] && r != D_80115D90_messy_memory[7] && r != D_80115D90_messy_memory[8] && r != D_80115D90_messy_memory[9]) {
                    D_80115D90_messy_memory[obj->work[0]] = r;
                    D_80111638_messy_memory++;
                    for (i = 0; i < 10; i++) {
                        if (r == i) {
                            slot->x = D_80110FF4_messy_memory[r + 10].x;
                            slot->y = D_80110FF4_messy_memory[r + 10].y;
                        }
                    }
                }
            }
            if (D_80111638_messy_memory < D_80111674_messy_memory) {
                break;
            }
            if (obj->work[1] == 4) {
                func_8000BCC8_main(slot->unk42, 0x1111);
                func_8000BBD4_main(slot->unk42, slot->x, slot->y);
            }
            for (i = 0; i < 10; i++) {
                u8 j;

                slot = &D_80112FC0_messy_memory[i];
                obj = slot->obj;
                for (j = 0; j < 20; j++) {
                    if (slot->x == D_80110FF4_messy_memory[j].x && slot->y == D_80110FF4_messy_memory[j].y) {
                        D_801116E0_messy_memory[j] = obj->work[0];
                    }
                }
            }
            break;
        case 4:
            if (obj->work[1] == 4) {
                func_8000BC88_main(slot->unk42, 0x4000);
            }
            if (obj->work[1] < 4) {
                for (i = 0; i < 20; i++) {
                    if (D_801116E0_messy_memory[i] == obj->work[0]) {
                        slot->x = D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x;
                        slot->y = D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y;
                        func_8000BBD4_main(slot->unk42, slot->x, slot->y);
                        func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
                        if (i < 15) {
                            func_8000BCC8_main(slot->unk42, 0xDDDD);
                        } else {
                            func_8000BCC8_main(slot->unk42, 0xBBBB);
                        }
                    }
                }
                if (obj->work[1] * 10 + obj->work[0] == 39) {
                    D_80115D9A_messy_memory = 4;
                }
            }
            break;
        case 5:
            if (obj->work[1] == 4) {
                idx5 = obj->work[0] + 48;
                slot = &D_80111700_messy_memory[idx5];
                for (i = 0; i < 20; i++) {
                    if (slot->x == D_80110FF4_messy_memory[i].x && slot->y == D_80110FF4_messy_memory[i].y) {
                        D_80115D20_messy_memory[obj->work[0]][0] = D_801110A4_messy_memory[i].x * 2;
                        D_80115D20_messy_memory[obj->work[0]][1] = D_801110A4_messy_memory[i].y * 2;
                    }
                }
                slot->x += D_80115D20_messy_memory[obj->work[0]][0];
                slot->y += D_80115D20_messy_memory[obj->work[0]][1];
                func_8000BBD4_main(slot->unk42, slot->x, slot->y);
                slot->unk5C = slot->unk60 = D_8011165C_messy_memory;
                func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
                if (slot->unk5C <= 0.01 || slot->unk60 <= 0.01) {
                    func_8000BB94_main(slot->unk42);
                    for (i = 0; i < 10; i++) {
                        if (obj->work[0] == D_801116A4_messy_memory[i]) {
                            slot->x = D_80110FF4_messy_memory[i].x;
                            slot->y = D_80110FF4_messy_memory[i].y;
                        }
                    }
                    for (i = 0; i < 20; i++) {
                        if (slot->x == D_80110FF4_messy_memory[i].x && slot->y == D_80110FF4_messy_memory[i].y) {
                            D_80115D20_messy_memory[obj->work[0]][0] = -D_801110A4_messy_memory[i].x;
                            D_80115D20_messy_memory[obj->work[0]][1] = -D_801110A4_messy_memory[i].y;
                            slot->x = 160.0f;
                            slot->y = 120.0f;
                        }
                    }
                }
            }
            break;
        case 9:
            if (obj->work[1] < 4) {
                switch (D_801116B0_messy_memory[obj->work[1] * 10 + obj->work[0]]) {
                    case 0:
                        func_8000BCC8_main(slot->unk42, 0xDDDD);
                        for (i = 15; i < 21; i++) {
                            if (slot->x == D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x && slot->y == D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y) {
                                func_8000BCC8_main(slot->unk42, 0xBBBB);
                            }
                        }
                        break;
                    case 1:
                        src = &D_80111700_messy_memory[obj->work[1]];
                        slot->x = src->x;
                        slot->y = src->y;
                        func_8000BCC8_main(slot->unk42, 0xAAAA);
                        break;
                }
                func_8000BBD4_main(slot->unk42, slot->x, slot->y);
                func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
            }
            break;
        case 10:
            if (obj->work[1] < 4) {
                if (D_801116B0_messy_memory[obj->work[1] * 10 + obj->work[0]] == 1) {
                    idx10 = obj->work[1] * 10 + 86;
                    other = &D_80111700_messy_memory[idx10 + obj->work[0]];
                    if (D_80110FE0_messy_memory[obj->work[1]].y + 93.0f <= slot->y) {
                        for (i = 1; i < 4; i++) {
                            d0 = abs((s32)(D_80110FE0_messy_memory[obj->work[1]].x + D_80111094_messy_memory[slot->unk06].x - slot->x));
                            d1 = abs((s32)(D_80110FE0_messy_memory[obj->work[1]].x + D_80111094_messy_memory[i].x - slot->x));
                            if (d1 < d0) {
                                slot->unk06 = i;
                            }
                        }
                        slot->x = D_80110FE0_messy_memory[obj->work[1]].x + D_80111094_messy_memory[slot->unk06].x;
                        slot->y = D_80110FE0_messy_memory[obj->work[1]].y + D_80111094_messy_memory[slot->unk06].y;
                        func_8000BCC8_main(other->unk42, 0xABBB);
                    }
                    if (slot->y < D_80110FE0_messy_memory[obj->work[1]].y + 93.0f) {
                        if (slot->x <= D_80110FE0_messy_memory[obj->work[1]].x + 80.0f && slot->unk08 == 0) {
                            slot->unk18 = 2.0f;
                            slot->unk08 = 1;
                        }
                        if (D_80110FE0_messy_memory[obj->work[1]].x + 80.0f < slot->x && slot->unk08 == 0) {
                            slot->unk18 = -2.0f;
                            slot->unk08 = 1;
                        }
                        slot->unk1C += 0.5f;
                        slot->x += slot->unk18;
                        slot->y += slot->unk1C;
                        func_8000BCC8_main(slot->unk42, 0xCDDD);
                        func_8000BCC8_main(other->unk42, 0xCDEE);
                    }
                    if (D_80110FE0_messy_memory[obj->work[1]].y + 93.0f <= slot->y) {
                        D_801116B0_messy_memory[obj->work[1] * 10 + obj->work[0]] = 0;
                        func_8000BB54_main(other->unk42);
                        func_8000BBD4_main(other->unk42, slot->x, slot->y + 1.0f);
                    }
                }
                found = 0;
                for (i = 0; i < 40; i++) {
                    if (D_801116B0_messy_memory[i] == 1) {
                        found = 1;
                    }
                }
                if (found == 0) {
                    D_80115D9A_messy_memory = 10;
                }
                func_8000BBD4_main(slot->unk42, slot->x, slot->y);
            }
            break;
        case 11:
            if (obj->work[1] == 4) {
                slot->x = 160.0f;
                slot->y = 120.0f;
            }
            break;
        case 12:
            if (obj->work[1] == 4) {
                idx = obj->work[0] + 48;
                slot = &D_80111700_messy_memory[idx];
                slot->x += D_80115D20_messy_memory[obj->work[0]][0];
                slot->y += D_80115D20_messy_memory[obj->work[0]][1];
                func_8000BBD4_main(slot->unk42, slot->x, slot->y);
                slot->unk5C = slot->unk60 = D_8011165C_messy_memory;
                func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
                func_8000BB54_main(slot->unk42);
            }
            break;
        case 13:
            if (obj->work[1] < 4) {
                if (slot->y < D_80110FE0_messy_memory[obj->work[1]].y + 80.0f) {
                    func_8000BCC8_main(slot->unk42, 0xDDDD);
                    if (D_801116A4_messy_memory[D_8011163A_messy_memory] == obj->work[0]) {
                        for (i = 0; i < 10; i++) {
                            if (slot->x == D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x && slot->y == D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y) {
                                D_801116E0_messy_memory[i] = obj->work[0];
                                if (D_801116A4_messy_memory[i] == D_801116E0_messy_memory[i]) {
                                    func_8000BCC8_main(slot->unk42, 0x1111);
                                    if (slot->unk04 == 0) {
                                        D_80115D76_messy_memory[obj->work[1]]++;
                                        slot->unk04 = 1;
                                    }
                                    slot->unk5C = slot->unk60 = D_801116A0_messy_memory;
                                    func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
                                }
                            }
                        }
                    }
                }
            }
            if (obj->work[1] == 4) {
                func_8000BCC8_main(slot->unk42, 0x3333);
                if (D_801116A4_messy_memory[D_8011163A_messy_memory] == obj->work[0]) {
                    func_8000BCC8_main(slot->unk42, 0x1111);
                    slot->unk5C = slot->unk60 = D_8011165C_messy_memory;
                    func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
                }
            }
            break;
    }
}

typedef struct MessyMemorySprite {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 file;
} MessyMemorySprite;

extern MessyMemorySprite D_80111148_messy_memory[];
extern MessyMemorySprite D_80111198_messy_memory[];
extern s32 D_80111608_messy_memory[];

void func_8010D55C_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot;
    s32 index;
    s16 i;
    u8 n;

    index = obj->work[1] * 10 + 8;
    index += obj->work[0];
    slot = &D_80111700_messy_memory[index];
    if (obj->work[1] == 0) {
        for (i = 0; i < 10; i++) {
            if (obj->work[0] == i) {
                D_80111608_messy_memory[i] = func_8000B838_main((&D_80111148_messy_memory[i])->file);
            }
        }
    }
    if (obj->work[1] < 4) {
        for (i = 0; i < 11; i++) {
            if (i == obj->work[0]) {
                slot->unk42 = InitEspriteSlot(D_80111608_messy_memory[i], 0, 0);
            }
        }
    } else {
        for (i = 0; i < 10; i++) {
            if (obj->work[0] == i) {
                slot->unk40 = func_8000B838_main((&D_80111198_messy_memory[i])->file);
                slot->unk42 = InitEspriteSlot(slot->unk40, 0, 0);
            }
        }
    }
    if (obj->work[1] == 4) {
        n = rand8() % 10;
        while (1) {
            if (n != D_80115D90_messy_memory[0] && n != D_80115D90_messy_memory[1] && n != D_80115D90_messy_memory[2] && n != D_80115D90_messy_memory[3] && n != D_80115D90_messy_memory[4] && n != D_80115D90_messy_memory[5] && n != D_80115D90_messy_memory[6] && n != D_80115D90_messy_memory[7] && n != D_80115D90_messy_memory[8]) {
                D_80115D90_messy_memory[obj->work[0]] = n;
                break;
            }
            n++;
            if (n >= 10) {
                n = 0;
            }
        }
        for (i = 0; i < 10; i++) {
            if (n == i) {
                slot->x = D_80110FF4_messy_memory[n].x;
                slot->y = D_80110FF4_messy_memory[n].y;
                D_801116A4_messy_memory[n] = obj->work[0];
            }
        }
    }
    slot->unk60 = slot->unk5C = 1.0f;
    func_8000BC48_main(slot->unk42, 0x5008);
    func_8000BBD4_main(slot->unk42, slot->x, slot->y);
    func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
    func_8000BCC8_main(slot->unk42, 0xDDDD);
    if (obj->work[1] == 4) {
        func_8000BCC8_main(slot->unk42, 0x3333);
    }
    obj->func = func_8010C478_messy_memory;
}

void func_8010D55C_messy_memory(omObjData *);

void func_8010D910_messy_memory(void) {
    omObjData *obj;
    MessyMemoryObjSlot *p;
    s16 i;
    s16 j;
    s16 k;
    s32 row;

    for (j = 0; j < 5; j++) {
        for (i = 0; i < 10; i++) {
            row = j * 10 + 8;
            p = &D_80111700_messy_memory[i + row];
            obj = omAddObj(300, 0, 0, -1, func_8010D55C_messy_memory);
            for (k = 0; k < 10; k++) {
                if ((s16)(i % 10) == k) {
                    obj->work[0] = i;
                }
            }
            p->obj = obj;
            obj->work[1] = j;
        }
    }
}

void func_8000BC88_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);

void func_8010DA64_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot;
    MessyMemoryObjSlot *cell;
    s16 i;

    slot = &D_80111700_messy_memory[obj->work[0] + 86 + obj->work[1] * 10];
    cell = &D_80111700_messy_memory[obj->work[0] + 8 + obj->work[1] * 10];
    switch (D_80115D8C_messy_memory) {
        case 3:
            if (obj->work[1] == 4) {
                for (i = 0; i < 21; i++) {
                    if (cell->x == D_80110FF4_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x && cell->y == D_80110FF4_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y) {
                        slot->x = cell->x;
                        slot->y = cell->y;
                        func_8000BB54_main(slot->unk42);
                        func_8000BBD4_main(slot->unk42, slot->x, slot->y + 2.0f);
                        if (i < 15) {
                            func_8000BCC8_main(slot->unk42, 0x4444);
                        } else {
                            func_8000BCC8_main(slot->unk42, 0x2222);
                        }
                    }
                }
            }
            break;
        case 4:
            if (obj->work[1] == 4) {
                func_8000BC88_main(slot->unk42, 0x4000);
            }
            break;
        case 5:
            if (obj->work[1] == 4) {
                for (i = 0; i < 20; i++) {
                    if (cell->x == D_80110FF4_messy_memory[i].x && cell->y == D_80110FF4_messy_memory[i].y) {
                        D_80115D20_messy_memory[obj->work[0]][0] = D_801110A4_messy_memory[i].x * 2.0f;
                        D_80115D20_messy_memory[obj->work[0]][1] = D_801110A4_messy_memory[i].y * 2.0f;
                    }
                }
                slot->x += D_80115D20_messy_memory[obj->work[0]][0];
                slot->y += D_80115D20_messy_memory[obj->work[0]][1];
                func_8000BBD4_main(slot->unk42, slot->x, slot->y + 2.0f);
                slot->unk5C = slot->unk60 = D_8011165C_messy_memory;
                func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
                if (slot->unk5C <= 0.01 || slot->unk60 <= 0.01) {
                    func_8000BB94_main(slot->unk42);
                }
            }
            if (obj->work[1] < 4) {
                for (i = 0; i < 21; i++) {
                    if (cell->x == D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x && cell->y == D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y) {
                        slot->x = cell->x;
                        slot->y = cell->y;
                        func_8000BB54_main(slot->unk42);
                        func_8000BBD4_main(slot->unk42, slot->x, slot->y + 1.0f);
                        func_8000BB54_main(slot->unk42);
                        if (i < 15) {
                            func_8000BCC8_main(slot->unk42, 0xEEEE);
                        } else {
                            func_8000BCC8_main(slot->unk42, 0xCCCC);
                        }
                    }
                }
            }
            break;
        case 8:
            if (obj->work[1] < 4) {
                for (i = 0; i < 21; i++) {
                    if (cell->x == D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x && cell->y == D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y) {
                        slot->x = cell->x;
                        slot->y = cell->y;
                        func_8000BB54_main(slot->unk42);
                        func_8000BBD4_main(slot->unk42, slot->x, slot->y + 1.0f);
                        func_8000BB54_main(slot->unk42);
                        if (i < 15) {
                            func_8000BCC8_main(slot->unk42, 0xEEEE);
                        } else {
                            func_8000BCC8_main(slot->unk42, 0xCCCC);
                        }
                    }
                }
            }
            break;
        case 9:
        case 10:
        case 11:
            if (obj->work[1] < 4) {
                for (i = 0; i < 21; i++) {
                    if (cell->x == D_80111044_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x && cell->y == D_80111044_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y) {
                        slot->x = cell->x;
                        slot->y = cell->y;
                        func_8000BB54_main(slot->unk42);
                        func_8000BBD4_main(slot->unk42, slot->x, slot->y + 1.0f);
                        if (i < 15) {
                            func_8000BCC8_main(slot->unk42, 0xEEEE);
                        } else {
                            func_8000BCC8_main(slot->unk42, 0xCCCC);
                        }
                    }
                }
                if (D_801116B0_messy_memory[obj->work[1] * 10 + obj->work[0]] == 1) {
                    func_8000BB94_main(slot->unk42);
                }
            }
            break;
        case 12:
            if (obj->work[1] < 4) {
                func_8000BCC8_main(slot->unk42, 0xEEEE);
            }
            break;
    }
}

void func_8010E29C_messy_memory(omObjData *obj) {
    s32 slotNo = obj->work[1] * 10 + 86;
    MessyMemoryObjSlot *slot = &D_80111700_messy_memory[slotNo + obj->work[0]];
    s32 cardNo = obj->work[1] * 10 + 8;
    MessyMemoryObjSlot *card = &D_80111700_messy_memory[cardNo + obj->work[0]];
    s16 i;

    if (obj->work[0] == 0 && obj->work[1] == 0) {
        D_80111634_messy_memory = func_8000B838_main(0x3E0003);
    }
    slot->unk42 = InitEspriteSlot(D_80111634_messy_memory, 0, 0);
    if (obj->work[1] == 4) {
        slot->unk60 = slot->unk5C = 1.0f;
    } else {
        slot->unk60 = slot->unk5C = 0.5f;
    }
    func_8000BB94_main(slot->unk42);
    func_8000BCC8_main(slot->unk42, 0xEEEE);
    if (obj->work[1] == 4) {
        for (i = 0; i < 21; i++) {
            if (card->x == D_80110FF4_messy_memory[i].x + D_80110FE0_messy_memory[obj->work[1]].x && card->y == D_80110FF4_messy_memory[i].y + D_80110FE0_messy_memory[obj->work[1]].y) {
                slot->x = card->x;
                slot->y = card->y;
                func_8000BCC8_main(slot->unk42, 0x4444);
                func_8000BB54_main(slot->unk42);
                func_8000BBD4_main(slot->unk42, slot->x, slot->y + 2.0f);
            }
        }
    }
    func_8000BC48_main(slot->unk42, 0x5000);
    func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
    obj->func = func_8010DA64_messy_memory;
}

void func_8010E29C_messy_memory(omObjData *);

void func_8010E500_messy_memory(void) {
    omObjData *obj;
    MessyMemoryObjSlot *p;
    s16 i;
    s16 j;
    s16 k;
    s32 row;

    for (j = 0; j < 5; j++) {
        for (i = 0; i < 10; i++) {
            row = j * 10 + 86;
            p = &D_80111700_messy_memory[i + row];
            obj = omAddObj(400, 0, 0, -1, func_8010E29C_messy_memory);
            for (k = 0; k < 10; k++) {
                if ((s16)(i % 10) == k) {
                    obj->work[0] = i;
                }
            }
            p->obj = obj;
            obj->work[1] = j;
        }
    }
}

void func_8010E654_messy_memory(omObjData *obj) {
    CoconutConkWork *slot = &D_801134E8_messy_memory[obj->work[0]];
    omObjData *base = D_801134E8_messy_memory[0].obj;

    switch (D_80115D8C_messy_memory) {
        case 1:
            if (obj->work[0] == 0) {
                if (slot->unk_06 == 48) {
                    HuAudFXPlay(0x3F0);
                    func_8004AAD0_main(HuAudFXPlay(0x298), 0x73);
                    HuAudSeqPlay(0x4F);
                }
                if (slot->unk_06 < 50) {
                    slot->unk_06++;
                }
            }
            break;
        case 2:
        case 3:
            switch (obj->work[1]) {
                case 0:
                    obj->trans.z += D_80111228_messy_memory[obj->work[0]][0];
                    obj->trans.x += D_80111228_messy_memory[obj->work[0]][1];
                    if (obj->trans.z <= D_80111228_messy_memory[obj->work[0]][2]) {
                        obj->work[1] = 1;
                        D_80111650_messy_memory = 1;
                        if ((obj->work[0] == 4) | (obj->work[0] == 6)) {
                            func_8001C5B4_main(obj->model[0], base->motion[3]);
                        } else {
                            func_8001C5B4_main(obj->model[0], base->motion[4]);
                            if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
                                func_8004AAD0_main(HuAudFXPlay(0x3EE), 0x73);
                            }
                        }
                        func_8001C814_main(obj->model[0], 2, 2);
                        func_8001C6A8_main(obj->model[0], 0.0f);
                    }
                    break;
                case 1:
                    if ((obj->work[0] != 4) & (obj->work[0] != 6)) {
                        if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
                            func_8004AAD0_main(HuAudFXPlay(0x3EE), 0x73);
                        }
                    }
                    slot->unk_04++;
                    if (D_80115D8C_messy_memory == 2 && obj->work[0] == 2 && slot->unk_04 == 5) {
                        D_80111675_messy_memory = 1;
                    }
                    if (D_80115D8C_messy_memory == 2 && obj->work[0] == 6 && slot->unk_04 == 10) {
                        D_80115D9A_messy_memory = 2;
                    }
                    if (obj->work[0] < 4 && slot->unk_04 >= 70) {
                        slot->unk_04 = 0;
                        obj->work[1] = 2;
                    }
                    if (obj->work[0] >= 4 && slot->unk_04 >= 20) {
                        slot->unk_04 = 0;
                        obj->work[1] = 2;
                        if (obj->work[0] == 4) {
                            HuAudFXPlay(0x3F2);
                        }
                    }
                    break;
                case 2:
                    obj->rot.y = func_801059BC_messy_memory(obj->rot.y, 180.0f);
                    func_8001C5B4_main(obj->model[0], base->motion[2]);
                    func_8001C814_main(obj->model[0], 2, 2);
                    func_8001C6A8_main(obj->model[0], 0.0f);
                    if (obj->work[0] == 2) {
                        D_80111675_messy_memory = 2;
                        func_8004AAD0_main(HuAudFXPlay(0x298), 0x73);
                    }
                    obj->work[1] = 3;
                    break;
                case 3:
                    obj->trans.z -= D_80111228_messy_memory[obj->work[0]][0];
                    obj->trans.x -= D_80111228_messy_memory[obj->work[0]][1];
                    if (obj->trans.z >= 170.0f) {
                        obj->work[1] = 4;
                        if (obj->work[0] == 3) {
                            D_80115D9A_messy_memory = 3;
                        }
                    }
                    if (obj->work[0] == 3 && obj->trans.z == -50.0f) {
                        func_8004AAD0_main(HuAudFXPlay(0x29B), 0x73);
                    }
                    break;
                case 4:
                    func_8001C258_main(obj->model[0], 4, 4);
                    break;
            }
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            break;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z + 0.0f);
}

void func_8010EBB0_messy_memory(omObjData *obj) {
    s32 no = obj->work[0];
    omObjData *player = D_801134E8_messy_memory[0].obj;
    u8 i;

    if (no == 0) {
        obj->model[0] = func_8000B108_main(0xA0000, 0xB9);
        D_8011163C_messy_memory = obj->model[0];
        func_8000B460_main(obj, 0, 0xA0001);
        func_8000B460_main(obj, 1, 0xA0002);
        func_8000B460_main(obj, 2, 0xA0006);
        func_8000B460_main(obj, 3, 0xA0007);
        func_8000B460_main(obj, 4, 0xA0009);
    } else {
        obj->model[0] = Hu3DModelLink(D_8011163C_messy_memory);
    }
    obj->model[1] = func_8000B0A0_main(0, 0xA9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 15.0f, 0.0f);
    func_8001C5B4_main(obj->model[0], player->motion[2]);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C6A8_main(obj->model[0], 0.0f);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    for (i = 0; i < 7; i++) {
        if (i == obj->work[0]) {
            obj->trans.z = i * 80 + 120.0f;
        }
    }
    obj->rot.x = 0.0f;
    obj->rot.y = D_80111234_messy_memory[obj->work[0]][0];
    obj->rot.z = 0.0f;
    obj->scale.x = 0.8f;
    obj->scale.y = 0.8f;
    obj->scale.z = 0.8f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C8A8_main(obj->model[1], 2);
    obj->func = func_8010E654_messy_memory;
}

void func_8010EBB0_messy_memory(omObjData *obj);

void func_8010EE6C_messy_memory(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 7; i++) {
        slot = &D_801134E8_messy_memory[i];
        obj = omAddObj(500, 1, 10, -1, func_8010EBB0_messy_memory);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

extern u8 D_80111675_messy_memory;
extern s16 D_80115D70_messy_memory;
void func_8010EF10_messy_memory(omObjData *obj) {
    MessyFadeSlot84 *slot = &D_80113A94_messy_memory[obj->work[0]];
    s16 phase;

    if ((phase = D_80115D8C_messy_memory) < 4 && phase > 1) {
        if (D_80111675_messy_memory == 1) {
            if (D_80115D70_messy_memory == 0) {
                HuAudFXPlay(0x3E9);
                D_80115D70_messy_memory = 1;
                HuAudFXPlay(0x127);
            }
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001F9E4_main(obj->model[0], slot->fade);
            slot->fade += 20;
            if (slot->fade >= 0xFF) {
                slot->fade = 0xFF;
            }
        }
        if (D_80111675_messy_memory == 2) {
            func_8001F9E4_main(obj->model[0], slot->fade);
            slot->fade -= 10;
            if (slot->fade <= 0) {
                slot->fade = 0;
                func_8001C258_main(obj->model[0], 4, 4);
                D_80111650_messy_memory = 0;
            }
        }
    }
}

void func_8010EF10_messy_memory(omObjData *obj);

void func_8010F04C_messy_memory(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x3E001C, 0xA9);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 100);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    obj->scale.x = 1.0f;
    obj->scale.y = 1.0f;
    obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_8010EF10_messy_memory;
}

void func_8010F15C_messy_memory(void) {
    omObjData *obj = omAddObj(250, 1, 10, -1, func_8010F04C_messy_memory);

    obj->work[0] = 0;
    D_80113A94_messy_memory[0].obj = obj;
}

void func_8010F19C_messy_memory(omObjData *obj) {
    CoconutConkWork *work = &D_80113884_messy_memory[obj->work[0]];

    switch (D_80115D8C_messy_memory) {
        case 9:
            switch (D_80115D80_messy_memory[obj->work[0]]) {
                case 2:
                    if (HmfModelData[obj->model[0]].unk40 == D_80111600_messy_memory) {
                        func_8001C814_main(obj->model[0], 4, 4);
                    }
                    if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
                        D_80115D80_messy_memory[obj->work[0]] = 0;
                    }
                    break;
                case 1:
                    if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
                        func_8001C5B4_main(obj->model[0], obj->motion[0]);
                        func_8001C814_main(obj->model[0], 2, 0);
                    }
                    break;
            }
            break;
        case 11:
            if (D_80115D80_messy_memory[obj->work[0]] == 1 || HmfModelData[obj->model[0]].unk40 == D_80111600_messy_memory) {
                func_8001C814_main(obj->model[0], 4, 4);
                D_80115D80_messy_memory[obj->work[0]] = 0;
            }
            if (obj->work[0] == 3) {
                work->unk_04++;
                if (work->unk_04 > 50) {
                    D_80115D9A_messy_memory = 11;
                    work->unk_04 = 0;
                }
            }
            break;
    }
}

void func_8010F3DC_messy_memory(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x3E001A, 0xB9);
    func_8000B460_main(obj, 0, 0x3E001B);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    D_80111600_messy_memory = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02;
    func_8001C814_main(obj->model[0], 2, 1);
    switch (obj->work[0]) {
        case 0:
            obj->trans.x = -106.0f;
            obj->trans.y = 265.0f;
            obj->trans.z = -87.5f;
            obj->scale.y = 1.05f;
            break;
        case 1:
            obj->trans.x = 106.0f;
            obj->trans.y = 265.0f;
            obj->trans.z = -87.5f;
            obj->scale.y = 1.05f;
            break;
        case 2:
            obj->trans.x = -106.0f;
            obj->trans.y = 115.0f;
            obj->trans.z = -30.0f;
            obj->scale.y = 1.0f;
            break;
        case 3:
            obj->trans.x = 106.0f;
            obj->trans.y = 115.0f;
            obj->trans.z = -30.0f;
            obj->scale.y = 1.0f;
            break;
    }
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    obj->scale.x = 1.0f;
    obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_8010F19C_messy_memory;
}

void func_8010F644_messy_memory(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        slot = &D_80113884_messy_memory[i];
        obj = omAddObj(470, 1, 3, -1, func_8010F3DC_messy_memory);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_8000BD50_main(u16, s16);

void func_8010F6E8_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot;
    s32 index;
    s32 last;
    u8 i;

    index = obj->work[1] * 3 + 74;
    index += obj->work[0];
    slot = &D_80111700_messy_memory[index];
    switch (D_80115D8C_messy_memory) {
        case 13:
            if (obj->work[0] == 0 && obj->work[1] == 0 && slot->unk06 == 0) {
                HuAudFXPlay(0x3EC);
                slot->unk06 = 1;
            }
            break;
        case 14:
            slot->unk5C = slot->unk60 = D_80115D7C_messy_memory;
            if (obj->work[0] == 1) {
                func_8000BB54_main(slot->unk42);
                slot->unk04++;
                if (slot->unk04 >= 10) {
                    slot->unk04 = 0;
                }
                func_8000BD50_main(slot->unk42, slot->unk04);
            }
            if (obj->work[0] == 2) {
                func_8000BB54_main(slot->unk42);
            }
            break;
        case 15:
            if (obj->work[0] == 0 && obj->work[1] == 0 && slot->unk06 == 1) {
                HuAudFXPlay(0x3ED);
                slot->unk06 = 2;
            }
            for (i = 0; i < 10; i++) {
                if (D_80115D76_messy_memory[obj->work[1]] == i) {
                    slot = &D_80111700_messy_memory[obj->work[1] * 3 + 75];
                    func_8000BD50_main(slot->unk42, i);
                }
            }
            if (D_80115D76_messy_memory[obj->work[1]] == 10) {
                slot = &D_80111700_messy_memory[obj->work[1] * 3 + 74];
                func_8000BB54_main(slot->unk42);
                func_8000BD50_main(slot->unk42, 1);
                slot = &D_80111700_messy_memory[obj->work[1] * 3 + 75];
                func_8000BD50_main(slot->unk42, 0);
            }
            last = obj->work[1] * 3 + 74;
            last += obj->work[0];
            slot = &D_80111700_messy_memory[last];
            slot->unk5C = slot->unk60 = D_80115D7C_messy_memory;
            if (slot->unk5C < 0.01f || slot->unk60 < 0.01f) {
                slot->unk5C = slot->unk60 = 0.01f;
                func_8000BB94_main(slot->unk42);
                D_80115D9A_messy_memory = 15;
            }
            break;
    }
    func_8000BE5C_main(slot->unk42, slot->unk5C, slot->unk60);
    func_8000BBD4_main(slot->unk42, slot->x, slot->y);
}

typedef struct MessyCardPosRow {
    Vec2f pos[3];
} MessyCardPosRow;
extern MessyCardPosRow D_801112B8_messy_memory[];
void func_8010F6E8_messy_memory(omObjData *);

void func_8010FA38_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot = &D_80111700_messy_memory[obj->work[0] + 0x4A + obj->work[1] * 3];
    Vec2f *pos;
    u8 i;

    switch (obj->work[0]) {
        case 0:
        case 1:
            slot->unk40 = func_8000B838_main(0x2E);
            slot->unk42 = InitEspriteSlot(slot->unk40, 0, 0);
            func_8000BC48_main(slot->unk42, 0x1000);
            func_8000BCC8_main(slot->unk42, 0);
            break;
        case 2:
            slot->unk40 = func_8000B838_main(0x3E0019);
            slot->unk42 = InitEspriteSlot(slot->unk40, 0, 0);
            func_8000BC48_main(slot->unk42, 0x1000);
            func_8000BCC8_main(slot->unk42, 0x500);
            break;
    }
    for (i = 0; i < 3; i++) {
        if (obj->work[0] == i) {
            pos = D_801112B8_messy_memory[obj->work[1]].pos;
            slot->x = pos[i].x;
            pos = D_801112B8_messy_memory[obj->work[1]].pos; // the second load is required to match
            slot->y = pos[i].y;
        }
    }
    func_8000BB94_main(slot->unk42);
    obj->func = func_8010F6E8_messy_memory;
}

void func_8010FBB0_messy_memory(void) {
    u8 i;
    u8 j;
    omObjData *obj;
    omObjData **slot;
    s32 k;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            k = j + 74;
            slot = &D_80111700_messy_memory[i * 3 + k].obj;
            obj = omAddObj(900, 1, 10, -1, func_8010FA38_messy_memory);
            obj->work[0] = j;
            obj->work[1] = i;
            *slot = obj;
        }
    }
}

void func_8010FC90_messy_memory(void) {
    u32 i;

    for (i = 0; i < 2; i++) {
        CZoomM[i] = 495.05002f;
        CRotM[i].x = 335.14f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = 204.0f;
        CenterM[i].z = -47.0f;
    }
}

void func_8010FD3C_messy_memory(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010FD60_messy_memory(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010FD3C_messy_memory;
    }
}

void func_8010FD98_messy_memory(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010FD60_messy_memory;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010FDF0_messy_memory(omObjData *arg0) {
    u8 chr[4];
    u8 i;
    u8 j;
    s32 coin;

    switch (D_80115D8C_messy_memory) {
        case 0:
            if (D_80115D8E_messy_memory > 0) {
                D_80115D8E_messy_memory--;
            }
            if (D_80115D8E_messy_memory < 91) {
                GMesCreate(0x1A, D_80115D8E_messy_memory / 30, 0xA0, 0x1C);
                D_80115D8E_messy_memory = 91;
                func_80105B7C_messy_memory(1);
            }
            break;
        case 1:
            if (D_80115D8E_messy_memory > 0) {
                D_80115D8E_messy_memory--;
                if (D_80115D8E_messy_memory == 88) {
                    HuAudFXPlay(8);
                }
                func_8003F578_main((D_80115D8E_messy_memory + 29) / 30);
            } else {
                func_8003F5C0_main();
                D_80115D8E_messy_memory = 0;
                func_80105B7C_messy_memory(2);
            }
            break;
        case 2:
            if (D_80115D9A_messy_memory == 2) {
                for (i = 0; i < 10; i++) {
                    D_80115D90_messy_memory[i] = 10;
                }
                func_80105B7C_messy_memory(3);
            }
            break;
        case 3:
            if (D_80115D9A_messy_memory == 3) {
                func_80105B7C_messy_memory(4);
            }
            break;
        case 4:
            if (D_80115D9A_messy_memory == 4) {
                func_80105B7C_messy_memory(5);
            }
            break;
        case 5:
            D_8011165C_messy_memory -= 0.02f;
            if (D_80115D9A_messy_memory == 5) {
                func_80105B7C_messy_memory(6);
            }
            break;
        case 6:
            if (D_80115D9A_messy_memory == 6) {
                func_80105B7C_messy_memory(8);
                D_80115D8E_messy_memory = 0;
            }
            break;
        case 7:
            if (--D_80115D8E_messy_memory <= 0) {
                func_80105B7C_messy_memory(8);
                D_80115D8E_messy_memory = 0;
            }
            break;
        case 8:
            if (D_80115D8E_messy_memory == 0) {
                GMesCreate(3);
                D_80115D8E_messy_memory++;
            } else if (D_80115D8E_messy_memory >= 43) {
                HuAudSeqPlay(0x31);
            } else {
                D_80115D8E_messy_memory++;
            }
            if (GMesStatGet() == 0) {
                func_80105B7C_messy_memory(9);
                GMesCreate(0x1A, 30, 0xA0, 0x1C);
                D_80115D8E_messy_memory = 901;
            }
            break;
        case 9:
            if (D_80115D8E_messy_memory > 0) {
                D_80115D8E_messy_memory--;
                func_8003F578_main((D_80115D8E_messy_memory + 29) / 30);
            } else {
                func_8003F5C0_main();
                func_80105B7C_messy_memory(10);
                D_8011165C_messy_memory = 0.01f;
                GMesCreate(0xE);
                HuAudSeqFadeOut(120);
            }
            break;
        case 10:
            if (D_80115D9A_messy_memory == 10 && GMesStatGet() == 0) {
                func_80105B7C_messy_memory(11);
            }
            break;
        case 11:
            if (D_80115D9A_messy_memory == 11) {
                func_80105B7C_messy_memory(12);
            }
            break;
        case 12:
            D_8011165C_messy_memory += 0.01f;
            if (D_80115D9A_messy_memory == 12) {
                func_80105B7C_messy_memory(13);
            }
            break;
        case 13:
            if (D_80111639_messy_memory == 0) {
                if (D_801116A0_messy_memory == 1.0f) {
                    HuAudFXPlay(0x3EF);
                }
                D_8011165C_messy_memory += 0.1f;
                D_801116A0_messy_memory += 0.05f;
                if (D_801116A0_messy_memory >= 1.5f) {
                    D_80111639_messy_memory = 1;
                }
            }
            if (D_80111639_messy_memory == 1) {
                D_8011165C_messy_memory -= 0.1f;
                D_801116A0_messy_memory -= 0.05f;
                if (D_801116A0_messy_memory <= 1.0f) {
                    D_801116A0_messy_memory = 1.0f;
                    D_8011163A_messy_memory++;
                    D_80111639_messy_memory = 0;
                    if (D_8011163A_messy_memory >= 10) {
                        for (i = 0; i < 4; i++) {
                            D_80111630_messy_memory[i] = i;
                        }
                        for (i = 0; i < 4; i++) {
                            for (j = 0; j < 3; j++) {
                                if (D_80115D76_messy_memory[D_80111630_messy_memory[j]] < D_80115D76_messy_memory[D_80111630_messy_memory[j + 1]]) {
                                    D_80111630_messy_memory[j] ^= D_80111630_messy_memory[j + 1] ^= D_80111630_messy_memory[j] ^= D_80111630_messy_memory[j + 1];
                                }
                            }
                        }
                        for (i = 0; i < 3; i++) {
                            if (D_80115D76_messy_memory[D_80111630_messy_memory[0]] == D_80115D76_messy_memory[D_80111630_messy_memory[i + 1]]) {
                                D_8011163B_messy_memory++;
                            }
                        }
                        if (D_80115D76_messy_memory[D_80111630_messy_memory[0]] < 4) {
                            D_8011163B_messy_memory = 4;
                        }
                        D_80115D8E_messy_memory = 30;
                        func_80105B7C_messy_memory(14);
                    }
                }
            }
            break;
        case 14:
            D_80115D7C_messy_memory += 0.05f;
            if (D_80115D7C_messy_memory >= 1.0f) {
                D_80115D7C_messy_memory = 1.0f;
            }
            if (D_80115D9A_messy_memory == 14) {
                func_80105B7C_messy_memory(15);
            }
            break;
        case 15:
            if (--D_80115D8E_messy_memory < 0) {
                D_80115D7C_messy_memory -= 0.045f;
            }
            if (D_80115D9A_messy_memory == 15) {
                func_80105B7C_messy_memory(16);
                D_80115D8E_messy_memory = -15;
            }
            break;
        case 16:
            if (GMesStatGet() == 0 && D_80115D8E_messy_memory == 0) {
                D_80115D8E_messy_memory = 1;
                switch (D_8011163B_messy_memory) {
                    case 0:
                        chr[0] = GwPlayer[D_80111630_messy_memory[0]].chr;
                        GwPlayer[D_80111630_messy_memory[0]].bonusCoin = 10;
                        GMesCreate(0x16, chr[0]);
                        HuAudSeqPlay(0x65);
                        break;
                    case 1:
                        for (i = 0; i < 2; i++) {
                            chr[i] = GwPlayer[D_80111630_messy_memory[i]].chr;
                            GwPlayer[D_80111630_messy_memory[i]].bonusCoin = coin = 10;
                        }
                        GMesCreate(0x1E, chr[0], chr[1], coin);
                        HuAudSeqPlay(0x66);
                        break;
                    case 2:
                        for (i = 0; i < 3; i++) {
                            chr[i] = GwPlayer[D_80111630_messy_memory[i]].chr;
                            GwPlayer[D_80111630_messy_memory[i]].bonusCoin = 10;
                        }
                        GMesCreate(0x22, chr[0], chr[1], chr[2]);
                        HuAudSeqPlay(0x66);
                        break;
                    case 3:
                        for (i = 0; i < 4; i++) {
                            chr[i] = GwPlayer[D_80111630_messy_memory[i]].chr;
                            GwPlayer[D_80111630_messy_memory[i]].bonusCoin = 10;
                        }
                        GMesCreate(0x23, chr[0], chr[1], chr[2], chr[3]);
                        HuAudSeqPlay(0x66);
                        break;
                    case 4:
                        GMesCreate(0x20);
                        HuAudSeqPlay(0x6C);
                        break;
                }
            }
            if (D_80115D8E_messy_memory > 0) {
                if (GMesStatGet() == 0) {
                    func_80105B7C_messy_memory(17);
                    D_80115D8E_messy_memory = 15;
                }
            } else if (D_80115D8E_messy_memory < 0) {
                D_80115D8E_messy_memory++;
            }
            break;
        case 17:
            if (D_80115D8E_messy_memory > 0) {
                D_80115D8E_messy_memory--;
            } else {
                WipeCreateOut(0, 20);
                arg0->func = func_8010FD60_messy_memory;
            }
            break;
    }
    if (D_80111650_messy_memory > 0) {
        if (D_80111650_messy_memory % 5 == 1) {
            for (i = 0; i < 4; i++) {
                if (!(GwPlayer[i].stat & 1)) {
                    omVibrate(i, 2, 3, 10);
                }
            }
        }
        D_80111650_messy_memory++;
    }
    if (D_80111650_messy_memory > 30000) {
        D_80111650_messy_memory = 1;
    }
}

extern s32 D_80111608_messy_memory[];

void func_801109BC_messy_memory(omObjData *obj) {
    u8 i;
    u8 j;

    D_80115D8E_messy_memory = 0x67;
    D_80115D8C_messy_memory = 0;
    D_80115D9A_messy_memory = 50;
    D_80111638_messy_memory = 0;
    D_801116A0_messy_memory = D_8011165C_messy_memory = 1.0f;
    D_80111639_messy_memory = 0;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 2; j++) {
            D_80115D20_messy_memory[i][j] = 0.0f;
        }
    }
    for (i = 0; i < 10; i++) {
        D_801116A4_messy_memory[i] = 10;
    }
    for (i = 0; i < 20; i++) {
        D_801116E0_messy_memory[i] = 10;
    }
    for (i = 0; i < 4; i++) {
        D_80115D76_messy_memory[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        D_80115D90_messy_memory[i] = 10;
    }
    for (i = 0; i < 4; i++) {
        D_80111670_messy_memory[i] = 0;
    }
    for (i = 0; i < 40; i++) {
        D_801116B0_messy_memory[i] = 0;
    }
    D_8011163A_messy_memory = 0;
    for (i = 0; i < 4; i++) {
        D_80115D80_messy_memory[i] = 0;
    }
    D_80111600_messy_memory = 0.0f;
    for (i = 0; i < 4; i++) {
        D_80111630_messy_memory[i] = 0;
    }
    D_8011163B_messy_memory = 0;
    D_80111675_messy_memory = 0;
    D_80111674_messy_memory = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 10; j++) {
            D_80111678_messy_memory[i][j] = 0;
        }
    }
    D_80115D7C_messy_memory = 0.1f;
    for (i = 0; i < 10; i++) {
        D_80111608_messy_memory[i] = 0;
    }
    D_80111634_messy_memory = 0;
    D_8011163C_messy_memory = 0;
    for (i = 0; i < 4; i++) {
        D_80115D84_messy_memory[i] = -1;
    }
    D_80115D70_messy_memory = 0;
    D_80111650_messy_memory = 0;
    func_8010FC90_messy_memory();
    func_80106588_messy_memory();
    func_801061AC_messy_memory();
    func_8010B4CC_messy_memory();
    func_8010D910_messy_memory();
    func_8010EE6C_messy_memory();
    func_8010F644_messy_memory();
    func_8010F15C_messy_memory();
    func_8010C37C_messy_memory();
    func_8010FBB0_messy_memory();
    func_8010E500_messy_memory();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010FDF0_messy_memory;
}

void func_80110D48_messy_memory(void) {
}

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_80111340_messy_memory[];
void func_80110D50_messy_memory(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    for (i = 0; i < 2; i++) {
        ScissorSet(i, D_80111340_messy_memory[i].scissor[0], D_80111340_messy_memory[i].scissor[1], D_80111340_messy_memory[i].scissor[2], D_80111340_messy_memory[i].scissor[3]);
        ViewportSet(i, D_80111340_messy_memory[i].viewport[0], D_80111340_messy_memory[i].viewport[1], D_80111340_messy_memory[i].viewport[2], D_80111340_messy_memory[i].viewport[3], D_80111340_messy_memory[i].viewport[4], D_80111340_messy_memory[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_80111340_messy_memory[i].fov, 80.0f, 8000.0f);
    }
}

void func_80110EC4_messy_memory(void) {
    Hu3DAnimInit(50);
    func_800142A0_main(32);
    omInitObjMan(150, 0);
    func_8004A208_main();
    HmfLightColorSet(0, 0x40, 0x40, 0x60);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 85.0f, 100.0f);
    func_80110D50_messy_memory();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_801115F4_messy_memory, 0);
    func_80045010_main(&D_801115F4_messy_memory, 1);
    omAddObj(1000, 0, 0, -1, func_801109BC_messy_memory);
    omAddObj(1000, 0, 0, -1, func_8010FD98_messy_memory);
    func_80105A3C_messy_memory();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_801115F4_messy_memory);

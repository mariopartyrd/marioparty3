#include "common.h"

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
void func_8010F04C_messy_memory();

void func_80105B88_messy_memory(void);

extern HuSprite_Unk84_Struct *D_80111654_messy_memory;
extern HuSprite_Unk84_Struct *D_801116D8_messy_memory;
extern omObjData *D_80111A9C_messy_memory;

typedef struct MessyMemoryObjSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x3C];
    /* 0x40 */ s16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[0x38];
} MessyMemoryObjSlot; // sizeof 0x84
extern MessyMemoryObjSlot D_80111910_messy_memory[];
void func_801063FC_messy_memory(omObjData *);

typedef struct MessyMemoryObjWork {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 player;
} MessyMemoryObjWork;

void func_8010EBB0_messy_memory(omObjData *);
typedef struct MessyMemoryObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x80];
} MessyMemoryObjSlot84; // sizeof 0x84
extern MessyMemoryObjSlot84 D_801134E8_messy_memory[];

void func_8010F3DC_messy_memory(omObjData *);
extern MessyMemoryObjSlot84 D_80113884_messy_memory[];

typedef struct MgPoolWork {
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
} MgPoolWork;
extern MgPoolWork D_80111700_messy_memory[];

void func_8010EF10_messy_memory(omObjData *);

extern s16 D_80111650_messy_memory;
extern u8 D_80111675_messy_memory;
extern s16 D_80115D70_messy_memory;

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_80111340_messy_memory[];

void func_8010D55C_messy_memory(omObjData *);

void func_8010E29C_messy_memory(omObjData *);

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
    MgPoolWork *work;
    u32 i;

    for (i = 0, work = D_80111700_messy_memory; i < 0x88; i++, work++) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_80105B88_messy_memory);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010622C_messy_memory);

void func_8000BC48_main(u16, s32);
void func_8010622C_messy_memory(omObjData *);

void func_801063FC_messy_memory(omObjData *obj) {
    MessyMemoryObjSlot *slot = &D_80111910_messy_memory[obj->work[0]];

    if (obj->work[0] == 0) {
        slot->unk44 = 160.0f;
        slot->unk48 = 120.0f;
        slot->unk40 = func_8000B838_main(0x3E0000);
        slot->unk42 = InitEspriteSlot(slot->unk40, 0, 0);
        func_8000BC48_main(slot->unk42, 0x4000);
        func_8000BBD4_main(slot->unk42, slot->unk44, slot->unk48);
        func_8000BCC8_main(slot->unk42, 0x5555);
    }
    if (obj->work[0] == 1) {
        slot->unk44 = 160.0f;
        slot->unk48 = 120.0f;
        slot->unk40 = func_8000B838_main(0x3E0001);
        slot->unk42 = InitEspriteSlot(slot->unk40, 0, 0);
        func_8000BC48_main(slot->unk42, 0x4000);
        func_8000BBD4_main(slot->unk42, slot->unk44, slot->unk48);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_80106620_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_80106704_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_801067D0_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_80106800_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_80106C60_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_80107C88_messy_memory);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010AD40_messy_memory);

typedef struct MessyCardOfs {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} MessyCardOfs;
extern MessyCardOfs D_80110FE0_messy_memory[];
extern s32 D_801111EC_messy_memory[][2];
extern HuSprite_Unk84_Struct *D_80111660_messy_memory[];
extern u8 D_80115D72_messy_memory[];
extern u8 D_80111658_messy_memory[];
void func_80106800_messy_memory(Gfx **, s32, s32);
void func_8010AD40_messy_memory(omObjData *);

void func_8010B32C_messy_memory(omObjData *obj) {
    MgPoolWork *slot;
    s16 i;
    s32 chr = GwPlayer[obj->work[0]].chr;

    slot = &D_80111700_messy_memory[obj->work[0]];

    slot->unk_40 = func_8000B838_main(D_801111EC_messy_memory[chr][0]);
    D_80111660_messy_memory[obj->work[0]] = func_80055194_main(slot->unk_40);
    for (i = 0; i < 4; i++) {
        if (obj->work[0] == i) {
            slot->unk_44.x = D_80110FE0_messy_memory[obj->work[0]].x + 88.0f;
            slot->unk_44.y = D_80110FE0_messy_memory[obj->work[0]].y + 63.0f;
        }
    }
    slot->unk_5C.x = slot->unk_5C.y = slot->unk_18 = 0.1f;
    D_80115D72_messy_memory[obj->work[0]] = 0xFF;
    D_80111658_messy_memory[obj->work[0]] = 0;
    if (obj->work[0] == 3) {
        func_8001C8A8_main(func_8001AC8C_main(0, func_80106800_messy_memory, 2), 1);
    }
    obj->func = func_8010AD40_messy_memory;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010B4CC_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010B5C8_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010C03C_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010C37C_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010C478_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010D55C_messy_memory);

void func_8010D910_messy_memory(void) {
    MgPoolWork *slot;
    omObjData *obj;
    s16 row;
    s16 col;
    s16 k;

    for (row = 0; row < 5; row++) {
        for (col = 0; col < 10; col++) {
            slot = &D_80111700_messy_memory[col + 8 + row * 10];
            obj = omAddObj(300, 0, 0, -1, func_8010D55C_messy_memory);
            for (k = 0; k < 10; k++) {
                if (col % 10 == k) {
                    obj->work[0] = col;
                }
            }
            slot->obj = obj;
            obj->work[1] = row;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010DA64_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010E29C_messy_memory);

void func_8010E500_messy_memory(void) {
    MgPoolWork *slot;
    omObjData *obj;
    s16 row;
    s16 col;
    s16 k;

    for (row = 0; row < 5; row++) {
        for (col = 0; col < 10; col++) {
            slot = &D_80111700_messy_memory[col + 86 + row * 10];
            obj = omAddObj(400, 0, 0, -1, func_8010E29C_messy_memory);
            for (k = 0; k < 10; k++) {
                if (col % 10 == k) {
                    obj->work[0] = col;
                }
            }
            slot->obj = obj;
            obj->work[1] = row;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010E654_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010EBB0_messy_memory);

void func_8010EE6C_messy_memory(void) {
    s16 i;
    MessyMemoryObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 7; i++) {
        slot = &D_801134E8_messy_memory[i];
        obj = omAddObj(0x1F4, 1, 0xA, -1, func_8010EBB0_messy_memory);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010F19C_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010F3DC_messy_memory);

void func_8010F644_messy_memory(void) {
    s16 i;
    MessyMemoryObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        slot = &D_80113884_messy_memory[i];
        obj = omAddObj(0x1D6, 1, 3, -1, func_8010F3DC_messy_memory);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010F6E8_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010FA38_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010FBB0_messy_memory);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_8010FDF0_messy_memory);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_801109BC_messy_memory);

void func_80110D48_messy_memory(void) {
}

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", func_80110EC4_messy_memory);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1D_messy_memory/1E37C0", D_801115F4_messy_memory);

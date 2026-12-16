#include "common.h"

extern u8 D_8010F6F4_stacked_deck;

void func_8010F134_stacked_deck(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010E6FC_stacked_deck(omObjData *obj);

void func_8010E650_stacked_deck(omObjData *obj);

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
    /* 0x18 */ s32 unk_18;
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
extern CoconutConkWork D_8010F730_stacked_deck[50];

void func_8010DAE4_stacked_deck(omObjData *);

void func_8010DDAC_stacked_deck(omObjData *);

void func_8010655C_stacked_deck(omObjData *);

void func_8010669C_stacked_deck(omObjData *);

extern s16 D_8010F7F4_stacked_deck;
extern u16 D_8010F7F6_stacked_deck;
extern f32 D_8010F7F8_stacked_deck;
extern f32 D_8010F7FC_stacked_deck;
void func_8000BC48_main(u16, s32);

void func_80033354_main(s16);
extern s16 D_80111150_stacked_deck[];
extern void *D_8010F708_stacked_deck[];
extern char D_8010F42C_stacked_deck[];

void func_8010C188_stacked_deck(omObjData *);
typedef struct StackedDeckObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char unk08[0x10];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ char unk1C[0x68];
} StackedDeckObjSlot84; // sizeof 0x84
extern StackedDeckObjSlot84 D_8010FA48_stacked_deck[];

void func_8010D58C_stacked_deck(omObjData *);
extern StackedDeckObjSlot84 D_80110078_stacked_deck[];

void func_8010E368_stacked_deck(omObjData *);
extern StackedDeckObjSlot84 D_8011030C_stacked_deck[];

f32 func_801059BC_stacked_deck(f32, f32);

extern s32 D_8010F35C_stacked_deck;

typedef struct StackedSpr24 {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[0x22];
} StackedSpr24;
extern StackedSpr24 *D_800CBB60_main;
void func_800146DC_main(s16, s32, s32);
void func_80014714_main(s16, u16);
void func_80014794_main(s16, s32);
void func_800147FC_main(s16, s32, s32, s32);
extern s16 D_80110208_stacked_deck;
void func_8010D98C_stacked_deck(omObjData *);

extern s16 D_8011028C_stacked_deck;
void func_8010DC2C_stacked_deck(omObjData *);

extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
void func_800E5EA0_minigame(void *);
void func_8010ED44_stacked_deck(omObjData *obj);
void func_8010EFC4_stacked_deck(void);
extern const s16 D_8010F6E8_stacked_deck[];
extern u8 D_8010F334_stacked_deck[];

typedef struct StackedDeckShine {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 sprite;
    /* 0x06 */ char unk06[0x12];
    /* 0x18 */ f32 frame;
} StackedDeckShine;
extern StackedDeckShine D_80110204_stacked_deck;
extern s16 D_80111170_stacked_deck;
u16 func_8001476C_main(s16);

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010F360_stacked_deck[];

void func_801059A0_stacked_deck(void) {
    func_8010F134_stacked_deck();
}

f32 func_801059BC_stacked_deck(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_stacked_deck(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_stacked_deck(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010F730_stacked_deck; i < 50; i++, work++) {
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

void func_80105B3C_stacked_deck(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_stacked_deck(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 zoom;
    f32 rot;
    f32 dx;
    f32 dz;

    dx = fabs(x0 - x1) * 5.0;
    dz = fabs(z0 - z1) * 5.0;
    zoom = sqrtf(dx * dx + dz * dz);
    rot = func_801059BC_stacked_deck(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80105CBC_stacked_deck);

void func_80106290_stacked_deck(u8 arg0) {
    D_8010F6F4_stacked_deck = arg0;
}

void func_8010629C_stacked_deck(omObjData *obj, s16 motion, s16 start, s16 end, s16 attr, s16 *current) {
    if (*current != motion) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
        *current = motion;
    }
}

f32 func_80106338_stacked_deck(f32 arg0, f32 *arg1, f32 arg2) {
    f32 temp_f0;

    temp_f0 = *arg1;
    *arg1 = temp_f0 - arg2;
    return arg0 + temp_f0;
}

void func_80106354_stacked_deck(omObjData *obj, s32 anim) {
    func_80033354_main(D_80111150_stacked_deck[obj->work[0]]);
    D_80111150_stacked_deck[obj->work[0]] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010F708_stacked_deck[(u8)anim], 0, D_8010F42C_stacked_deck);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_801063F4_stacked_deck);

void func_80106554_stacked_deck(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010655C_stacked_deck);

void func_80106654_stacked_deck(void) {
    omObjData *obj = omAddObj(998, 1, 1, -1, func_8010655C_stacked_deck);

    obj->work[0] = 0;
    D_8010F730_stacked_deck[0].obj = obj;
}

void func_80106694_stacked_deck(void) {
}

void func_8010669C_stacked_deck(omObjData *obj) {
    D_8010F7F4_stacked_deck = func_8000B838_main(0x4B0000);
    D_8010F7F6_stacked_deck = InitEspriteSlot(D_8010F7F4_stacked_deck, 0, 0);
    func_8000BC48_main(D_8010F7F6_stacked_deck, 0x4000);
    D_8010F7F8_stacked_deck = 160.0f;
    D_8010F7FC_stacked_deck = 120.0f;
    func_8000BBD4_main(D_8010F7F6_stacked_deck, 160, 120);
    obj->func = func_80106694_stacked_deck;
}

void func_80106738_stacked_deck(void) {
    omObjData *obj = omAddObj(999, 1, 1, -1, func_8010669C_stacked_deck);

    obj->work[0] = 0;
    D_8010F730_stacked_deck[1].obj = obj;
}

void func_80106778_stacked_deck(void) {
}

typedef struct StackedDeckCpuWork {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ s16 target;
    /* 0x16 */ s16 hasTarget;
    /* 0x18 */ char unk18[0x6C];
} StackedDeckCpuWork; // sizeof 0x84
extern StackedDeckCpuWork D_8010F838_stacked_deck[];
void func_801063F4_stacked_deck(f32, f32, f32, f32, f32 *, f32 *, f32);

void func_80106780_stacked_deck(omObjData *obj) {
    StackedDeckCpuWork *cpu = &D_8010F838_stacked_deck[obj->work[0]];
    StackedDeckObjSlot84 *slots;
    omObjData *card;
    f32 stickX;
    f32 stickY;

    if (cpu->hasTarget == 0) {
        cpu->target = (u8)(rand8() % 12);
        slots = D_8010FA48_stacked_deck;
        while (TRUE) {
            if (slots[cpu->target].unk6 == 1) {
                cpu->hasTarget = 1;
                return;
            }
            if (++cpu->target >= 12) {
                cpu->target = 0;
            }
        }
    }
    card = D_8010FA48_stacked_deck[cpu->target].obj;
    func_801063F4_stacked_deck(card->trans.x, card->trans.z, obj->trans.x, obj->trans.z, &stickX, &stickY, 60.0f);
    D_800CBB6E_main[obj->work[3]] = stickX;
    D_800D20A1_main[obj->work[3]] = -stickY;
    if (card->trans.x - 45.0f <= obj->trans.x && obj->trans.x <= card->trans.x + 45.0f) {
        if (card->trans.z - 67.5f <= obj->trans.z && obj->trans.z <= card->trans.z + 67.5f) {
            D_800D5558_main[obj->work[3]] |= 0x8000;
            D_800D5558_main[obj->work[3]] |= 0x2000;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_801069A0_stacked_deck);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", D_8010F42C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80106BC8_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80108E48_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010969C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_801097D4_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010C188_stacked_deck);

void func_8010C524_stacked_deck(void) {
    s16 i;
    StackedDeckObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 0xC; i++) {
        slot = &D_8010FA48_stacked_deck[i];
        obj = omAddObj(0x226, 3, 3, -1, func_8010C188_stacked_deck);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010C5C8_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010D58C_stacked_deck);

void func_8010D8E8_stacked_deck(void) {
    s16 i;
    StackedDeckObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_80110078_stacked_deck[i];
        obj = omAddObj(0x23A, 5, 5, -1, func_8010D58C_stacked_deck);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_8010D98C_stacked_deck(omObjData *obj) {
    StackedDeckShine *shine = &D_80110204_stacked_deck;
    StackedDeckObjSlot84 *slot;
    omObjData *card;
    s16 i;

    switch (D_80111170_stacked_deck) {
        case 0:
            break;
        case 1:
            for (i = 0; i < 12; i++) {
                slot = &D_8010FA48_stacked_deck[i];
                card = slot->obj;
                if (slot->unk4 == 1) {
                    break;
                }
            }
            obj->trans.x = card->trans.x;
            obj->trans.y = -50.0f;
            obj->trans.z = card->trans.z + 150.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            D_80111170_stacked_deck = 2;
            break;
        case 2:
            shine->frame += 0.7f;
            func_80014714_main(shine->sprite, (s32)shine->frame);
            if (func_8001476C_main(shine->sprite) >= 14) {
                D_80111170_stacked_deck = 0;
                shine->frame = 0.0f;
            }
            break;
    }
}

void func_8010DAE4_stacked_deck(omObjData *obj) {
    void *data;
    s32 spr;

    data = DataRead(0xB);
    spr = HmfSprModelCreate(data, 0x2A0, 8);
    DataClose(data);
    obj->model[0] = D_800CBB60_main[(u16)spr].model;
    D_80110208_stacked_deck = spr;
    func_800146DC_main(spr, 1, 1);
    func_800147FC_main(D_80110208_stacked_deck, 200, 200, 200);
    func_80014794_main(D_80110208_stacked_deck, 0xFF);
    func_80014714_main(D_80110208_stacked_deck, 0xE);
    obj->scale.x = obj->scale.y = obj->scale.z = 10.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    obj->func = func_8010D98C_stacked_deck;
}

void func_8010DBF4_stacked_deck(void) {
    omAddObj(580, 1, 0, -1, func_8010DAE4_stacked_deck)->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010DC2C_stacked_deck);

void func_8010DDAC_stacked_deck(omObjData *obj) {
    void *data;
    s32 spr;

    data = DataRead(0x4B0001);
    spr = HmfSprModelCreate(data, 0x2A0, 8);
    DataClose(data);
    obj->model[0] = D_800CBB60_main[(u16)spr].model;
    D_8011028C_stacked_deck = spr;
    func_800146DC_main(spr, 2, 0);
    func_80014714_main(D_8011028C_stacked_deck, 0);
    func_8001C92C_main(obj->model[0], 3.0f);
    obj->scale.x = obj->scale.y = obj->scale.z = 5.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->func = func_8010DC2C_stacked_deck;
}

void func_8010DEBC_stacked_deck(void) {
    omAddObj(590, 1, 0, -1, func_8010DDAC_stacked_deck)->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010DEF4_stacked_deck);

extern Vec2f D_8010F310_stacked_deck[];
extern s32 D_801110FC_stacked_deck;
void func_8010DEF4_stacked_deck(omObjData *);

void func_8010E368_stacked_deck(omObjData *obj) {
    StackedDeckObjSlot84 *slot = &D_8011030C_stacked_deck[obj->work[0]];

    if (obj->work[0] == 0) {
        obj->model[0] = func_8000B108_main(0x4B000A, 0x2B9);
        D_801110FC_stacked_deck = obj->model[0];
    } else {
        obj->model[0] = Hu3DModelLink(D_801110FC_stacked_deck);
    }
    obj->trans.x = D_8010F310_stacked_deck[obj->work[0]].x * 5.0f;
    obj->trans.y = D_8010F310_stacked_deck[obj->work[0]].y * 5.0f;
    obj->trans.z = -875.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = 1.0f;
    obj->scale.y = 1.0f;
    obj->scale.z = 1.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    slot->unk18 = 0;
    func_8001C258_main(obj->model[0], 4, 0);
    obj->func = func_8010DEF4_stacked_deck;
}

void func_8010E4EC_stacked_deck(void) {
    s16 i;
    StackedDeckObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8011030C_stacked_deck[i];
        obj = omAddObj(0x258, 1, 1, -1, func_8010E368_stacked_deck);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_8010E590_stacked_deck(void) {
    u32 i;

    if (D_8010F35C_stacked_deck == 0) {
        D_8010F35C_stacked_deck = 1;
        for (i = 0; i < 1; i++) {
            CZoomM[i] = 2522.7217f;
            CRotM[i].x = 332.3684f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = -200.0f;
            CenterM[i].z = 75.0f;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010E650_stacked_deck);

void func_8010E6FC_stacked_deck(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010E650_stacked_deck;
    }
}

void func_8010E734_stacked_deck(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010E6FC_stacked_deck;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010E78C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010ED44_stacked_deck);

void func_8010EFBC_stacked_deck(void) {
}

void func_8010EFC4_stacked_deck(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010F360_stacked_deck[i].scissor[0], D_8010F360_stacked_deck[i].scissor[1], D_8010F360_stacked_deck[i].scissor[2], D_8010F360_stacked_deck[i].scissor[3]);
        ViewportSet(i, D_8010F360_stacked_deck[i].viewport[0], D_8010F360_stacked_deck[i].viewport[1], D_8010F360_stacked_deck[i].viewport[2], D_8010F360_stacked_deck[i].viewport[3], D_8010F360_stacked_deck[i].viewport[4], D_8010F360_stacked_deck[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010F360_stacked_deck[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010F134_stacked_deck(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x32, 0);
    func_8004A208_main();
    func_8010EFC4_stacked_deck();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010F6E8_stacked_deck, 0);
    func_80045010_main(D_8010F6E8_stacked_deck, 1);
    omAddObj(0x3E8, 0, 0, -1, func_8010ED44_stacked_deck);
    omAddObj(0x3E8, 0, 0, -1, func_8010E734_stacked_deck);
    func_80105A74_stacked_deck();
    func_800E5EA0_minigame(D_8010F334_stacked_deck);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", D_8010F6E8_stacked_deck);

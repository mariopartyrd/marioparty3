#include "common.h"

#define ANIMMDL_MAX 40

#define ANIMMDL_STATE_INVISIBLE -1
#define ANIMMDL_STATE_WAIT 0
#define ANIMMDL_STATE_ANIM 1

typedef struct {
    /* 0x00 */ s8 set;
    /* 0x04 */ s32 attr;
    /* 0x08 */ s8 state;
    /* 0x0A */ s16 modelId;
    /* 0x0C */ f32 freq;
    /* 0x10 */ f32 animTimer;
    /* 0x14 */ f32 animStart;
} AnimModelData; // Size 0x18

extern AnimModelData *D_8010E394_cheep_cheep_chase;

typedef struct UnkCheepCheepChase {
    /* 0x00 */ char unk_00[0x10];
    /* 0x10 */ u8 unk_10;
    /* 0x11 */ char unk_11[1];
    /* 0x12 */ s16 unk_12;
} UnkCheepCheepChase;

typedef struct CheepSpeedTbl {
    f32 v[8];
} CheepSpeedTbl;

void func_801059BC_cheep_cheep_chase(void);
void func_8010D8FC_cheep_cheep_chase(s8 groupId);

void func_80105E74_cheep_cheep_chase(void);
void func_8010DDF4_cheep_cheep_chase(void);

void func_80105E50_cheep_cheep_chase(void);

void func_80105E18_cheep_cheep_chase(omObjData *obj);

typedef struct CheepCheepChaseSprite {
    /* 0x00 */ s8 active;
    /* 0x01 */ u8 sprite;
    /* 0x02 */ char unk_02[4];
} CheepCheepChaseSprite; // sizeof 0x6

extern CheepCheepChaseSprite *D_8010E390_cheep_cheep_chase;

typedef struct CheepChaseWork40 {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ s8 unk01;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s16 model;
    /* 0x0A */ s8 unk0A;
    /* 0x0B */ s8 unk0B;
    /* 0x0C */ s8 counters[4];
    /* 0x10 */ s8 flags[4];
    /* 0x14 */ s8 unk14;
    /* 0x15 */ char unk15[7];
    /* 0x1C */ s16 timer;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ char unk20[4];
    /* 0x24 */ s16 unk24;
    /* 0x26 */ char unk26[6];
    /* 0x2C */ f32 params[4];
    /* 0x3C */ void (*func)(struct CheepChaseWork40 *);
} CheepChaseWork40; // sizeof 0x40
typedef struct CheepChaseSlot10 {
    /* 0x00 */ char unk00[5];
    /* 0x05 */ u8 active;
    /* 0x06 */ char unk06[0xA];
} CheepChaseSlot10; // sizeof 0x10
extern CheepChaseSlot10 *D_8010E398_cheep_cheep_chase;

extern s16 D_8010E380_cheep_cheep_chase;
void func_8010D7F4_cheep_cheep_chase(s8 index, CheepChaseWork40 *work);

typedef struct CheepChaseList {
    /* 0x00 */ CheepChaseWork40 *nodes;
    /* 0x04 */ s8 count;
    /* 0x05 */ u8 unk05;
    /* 0x06 */ s8 heads[10];
} CheepChaseList;

void func_8001CF1C_main(HmfData *, HmfData *, f32, s16, s16, s32);

void func_801080C8_cheep_cheep_chase(CheepChaseWork40 *);
extern omObjData *D_800EC598_minigame[];
s16 func_8010D6F4_cheep_cheep_chase(s8 index, s8 bucket, s16 model, s8 unk01, s32 unk04, void (*func)(CheepChaseWork40 *), u8 keep, u8 call);

typedef struct CheepRoadSlot10 {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
} CheepRoadSlot10; // sizeof 0x10
typedef struct CheepModelSlot10 {
    /* 0x00 */ s16 model;
    /* 0x02 */ u8 unk02;
    /* 0x03 */ u8 active;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ u8 unk05;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 offset;
    /* 0x0C */ f32 unk0C;
} CheepModelSlot10; // sizeof 0x10

typedef struct CheepCheepChaseUnk14 {
    /* 0x00 */ CheepRoadSlot10 *slots;
    /* 0x04 */ CheepModelSlot10 *models;
    /* 0x08 */ u8 *unk08;
    /* 0x0C */ u8 *unk0C;
    /* 0x10 */ omObjData *obj;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ char unk16[2];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ char unk26[2];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 unk2E;
    /* 0x30 */ s16 unk30;
} CheepCheepChaseUnk14;
extern CheepCheepChaseUnk14 *D_8010E360_cheep_cheep_chase;

typedef struct CheepPlayerAnim {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 mode;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ f32 baseY;
    /* 0x08 */ s8 unk08[8];
    /* 0x10 */ s8 updateAnimation;
    /* 0x11 */ char unk11;
    /* 0x12 */ s16 state;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ char unk1E[2];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char unk24[4];
} CheepPlayerAnim; // sizeof 0x28
extern CheepPlayerAnim *D_8010E364_cheep_cheep_chase;
extern f32 D_8010E370_cheep_cheep_chase[];
extern omObjData *D_800EC598_minigame[];
void func_800E5690_minigame(omObjData *, u16);
void func_801093CC_cheep_cheep_chase(s16 model);
void func_80109444_cheep_cheep_chase(s16 model);
void func_8010B63C_cheep_cheep_chase(UnkCheepCheepChase *arg0, s16 arg1, u8 arg2);
u8 func_8010DF48_cheep_cheep_chase(f32 *out, u8 *timer, f32 start, f32 end, f32 duration);

void *HuMemAllocTag(s32 size, s16 tag);
typedef struct CheepChaser {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ f32 unk04;
} CheepChaser; // sizeof 0x8
extern CheepChaser *D_8010E368_cheep_cheep_chase;

void func_8001E65C_main(s16, f32, f32, s32, s32);
extern u8 D_800D6A90_main;
extern f32 D_8010E014_cheep_cheep_chase;

s16 func_8004AC98_main(s16, s16);

void func_80107698_cheep_cheep_chase(void);
void func_8010C988_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010CAD4_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010CBBC_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010D02C_cheep_cheep_chase(CheepChaseWork40 *);

void func_801091FC_cheep_cheep_chase(u8);

s32 func_8010DC7C_cheep_cheep_chase(s16, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8010BEA4_cheep_cheep_chase(CheepChaseWork40 *);

void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s32);
void func_801061C8_cheep_cheep_chase(omObjData *);
void func_80106388_cheep_cheep_chase(omObjData *);
void func_8010665C_cheep_cheep_chase(omObjData *);
void func_80106978_cheep_cheep_chase(omObjData *);
void func_80106E80_cheep_cheep_chase(omObjData *);
void func_80107440_cheep_cheep_chase(omObjData *);
void func_80108170_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010619C_cheep_cheep_chase(void);
s32 func_8010DB8C_cheep_cheep_chase(s32 dir, s32 file, f32 freq, s32 arg4);

void func_80108AF4_cheep_cheep_chase(CheepChaseWork40 *);
void func_801088F8_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010A08C_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010D85C_cheep_cheep_chase(s8 groupId);

extern s16 D_8010E024_cheep_cheep_chase;

extern s16 D_8010E026_cheep_cheep_chase;

void func_8010636C_cheep_cheep_chase(void);
void func_80108C98_cheep_cheep_chase(CheepChaseWork40 *);
void func_80108F78_cheep_cheep_chase(CheepChaseWork40 *);
void func_801090E0_cheep_cheep_chase(CheepChaseWork40 *);

extern f32 D_8010E018_cheep_cheep_chase;
void func_801094C0_cheep_cheep_chase(omObjData *, s16);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];

extern u8 D_8010E010_cheep_cheep_chase;
extern s16 D_8010E01C_cheep_cheep_chase;
extern s16 D_8010E01E_cheep_cheep_chase;
extern s16 D_8010E020_cheep_cheep_chase;
extern s16 D_8010E022_cheep_cheep_chase;
void func_80107BDC_cheep_cheep_chase(CheepChaseWork40 *);
void func_801085FC_cheep_cheep_chase(CheepChaseWork40 *);
void func_801092B8_cheep_cheep_chase(CheepChaseWork40 *);
void func_80109750_cheep_cheep_chase(CheepChaseWork40 *);
void func_80109CAC_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010A57C_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010A938_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010AD14_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010AF70_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010B148_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010B33C_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010C440_cheep_cheep_chase(CheepChaseWork40 *);

extern CheepSpeedTbl D_8010E1B8_cheep_cheep_chase;

void func_8010B648_cheep_cheep_chase(CheepChaseWork40 *);

extern s32 D_8010E028_cheep_cheep_chase[];
s16 func_80017790_main(s16 model, s16 arg1, s16 arg2, s32 arg3);
void func_80107E3C_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010896C_cheep_cheep_chase(CheepChaseWork40 *);

void func_8010ACD8_cheep_cheep_chase(s32 arg0);

void func_8010ACD8_cheep_cheep_chase(s32 arg0);

extern CheepSpeedTbl D_8010E258_cheep_cheep_chase;

extern s16 D_8010E048_cheep_cheep_chase;
void func_8010D85C_cheep_cheep_chase(s8 index);

void func_8010C004_cheep_cheep_chase(CheepChaseWork40 *);

void func_801059A0_cheep_cheep_chase(void) {
    func_801059BC_cheep_cheep_chase();
}

void func_8010D560_cheep_cheep_chase(void);
void func_80105BBC_cheep_cheep_chase(void);
void func_801076B4_cheep_cheep_chase(CheepChaseWork40 *);
void func_80105F50_cheep_cheep_chase(omObjData *);
void func_80105DD0_cheep_cheep_chase(omObjData *obj);
extern const s16 D_8010E050_cheep_cheep_chase[];
extern const s16 D_8010E05C_cheep_cheep_chase[];
extern const s16 D_8010E06C_cheep_cheep_chase[];
extern s16 D_800EC1B8_minigame;
extern u16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;

void func_801059BC_cheep_cheep_chase(void) {
    s32 camIndex;

    Hu3DAnimInit(50);
    func_800142A0_main(0x20);
    omInitObjMan(50, 0);
    func_8004A208_main();
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    func_8000B5F0_main(1);
    camIndex = func_8000B638_main();
    ScissorSet(camIndex, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(camIndex, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 4000.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_8010D560_cheep_cheep_chase();
    func_80105BBC_cheep_cheep_chase();
    func_8010D6F4_cheep_cheep_chase(0, 0, -1, 0, 0, func_801076B4_cheep_cheep_chase, 0, 0);
    omAddObj(100, 0, 0, -1, func_80105F50_cheep_cheep_chase);
    omAddObj(1000, 0, 0, -1, func_80105DD0_cheep_cheep_chase);
    func_80045010_main(D_8010E050_cheep_cheep_chase, 1);
    func_80045010_main(D_8010E05C_cheep_cheep_chase, 1);
    func_80045010_main(D_8010E06C_cheep_cheep_chase, 1);
}

void func_80105BBC_cheep_cheep_chase(void) {
    void *mem;
    s16 i;
    s16 j;

    D_8010E360_cheep_cheep_chase = mem = HuMemAllocTag(sizeof(CheepCheepChaseUnk14), 0x7918);
    memset(mem, 0, sizeof(CheepCheepChaseUnk14));
    D_8010E360_cheep_cheep_chase->slots = mem = HuMemAllocTag(6 * sizeof(CheepModelSlot10), 0x7918);
    memset(mem, 0, 6 * sizeof(CheepModelSlot10));
    D_8010E360_cheep_cheep_chase->models = mem = HuMemAllocTag(8 * sizeof(CheepModelSlot10), 0x7918);
    memset(mem, 0, 8 * sizeof(CheepModelSlot10));
    D_8010E360_cheep_cheep_chase->unk08 = mem = HuMemAllocTag(7, 0x7918);
    memset(mem, 0, 7);
    D_8010E360_cheep_cheep_chase->unk0C = mem = HuMemAllocTag(7, 0x7918);
    memset(mem, 0, 7);
    D_8010E364_cheep_cheep_chase = mem = HuMemAllocTag(4 * sizeof(CheepPlayerAnim), 0x7918);
    memset(mem, 0, 4 * sizeof(CheepPlayerAnim));
    D_8010E368_cheep_cheep_chase = mem = HuMemAllocTag(8, 0x7918);
    memset(mem, 0, 8);
    for (i = 0; i < 4; i++) {
        D_8010E370_cheep_cheep_chase[i] = ((rand8() << 8) | rand8()) % 4;
        for (j = 0; j < i; j++) {
            if (D_8010E370_cheep_cheep_chase[j] == D_8010E370_cheep_cheep_chase[i]) {
                i--;
                break;
            }
        }
    }
}

void func_80105DD0_cheep_cheep_chase(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_80105E18_cheep_cheep_chase;
    }
}

void func_80105E18_cheep_cheep_chase(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = (void *)func_80105E50_cheep_cheep_chase;
    }
}

void func_80105E50_cheep_cheep_chase(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_80105E74_cheep_cheep_chase(void) {
    if (CRot.x > 360.0f) {
        CRot.x -= 360.0f;
    } else if (CRot.x < 0.0f) {
        CRot.x += 360.0f;
    }
    if (CRot.y > 360.0f) {
        CRot.y -= 360.0f;
    } else if (CRot.y < 0.0f) {
        CRot.y += 360.0f;
    }
    func_8010D8FC_cheep_cheep_chase(0);
}

void func_80105F50_cheep_cheep_chase(omObjData *obj) {
    u8 i;
    s32 attr = 0x499;

    omAddObj(10, 7, 0, -1, func_801061C8_cheep_cheep_chase);
    omSetStatBit(omAddObj(10, 4, 0, -1, func_80106388_cheep_cheep_chase), 0xA0);
    omAddObj(10, 3, 0, -1, func_8010665C_cheep_cheep_chase);
    omAddObj(10, 8, 0, -1, func_80106978_cheep_cheep_chase);
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[i] = omAddObj(200, 10, 44, -1, func_80106E80_cheep_cheep_chase);
    }
    omSetStatBit(omAddObj(300, 2, 2, -1, func_80107440_cheep_cheep_chase), 0xA0);
    for (i = 0; i < 18; i++) {
        func_8010DB8C_cheep_cheep_chase(0x47, 5, 1.0f, attr);
    }
    for (i = 0; i < 4; i++) {
        func_8010DB8C_cheep_cheep_chase(1, 0x13, 2.0f, attr);
    }
    for (i = 0; i < 8; i++) {
        func_8010DB8C_cheep_cheep_chase(0x47, 7, 1.0f, attr);
    }
    for (i = 0; i < 8; i++) {
        func_8010DB8C_cheep_cheep_chase(0x47, 6, 1.0f, attr);
    }
    func_8010D6F4_cheep_cheep_chase(1, 0, -1, 0, 0, func_80108170_cheep_cheep_chase, 1, 0);
    WipeCreateIn(0xFF, 0x10);
    obj->func = (omObjFunc)func_8010619C_cheep_cheep_chase;
}

void func_8010619C_cheep_cheep_chase(void) {
    func_8010D8FC_cheep_cheep_chase(1);
    func_8010DDF4_cheep_cheep_chase();
    func_80105E74_cheep_cheep_chase();
}

void func_801061C8_cheep_cheep_chase(omObjData *obj) {
    s16 i;

    obj->model[0] = D_8010E360_cheep_cheep_chase->slots[0].model = func_8000B108_main(0x470000, 0x9D);
    obj->model[1] = D_8010E360_cheep_cheep_chase->slots[1].model = func_8000B108_main(0x470002, 0x9D);
    obj->model[2] = D_8010E360_cheep_cheep_chase->slots[2].model = func_8000B108_main(0x470001, 0x9D);
    for (i = 0; i < 3; i++) {
        obj->model[i + 3] = D_8010E360_cheep_cheep_chase->slots[i + 3].model = Hu3DModelLink(obj->model[2]);
    }
    obj->model[6] = func_8000B108_main(0x470008, 0x9D);
    func_8010D6F4_cheep_cheep_chase(2, 0, obj->model[6], 0, 0, func_80108C98_cheep_cheep_chase, 0, 1);
    func_8010D6F4_cheep_cheep_chase(2, 1, -1, 0, 0, func_80108F78_cheep_cheep_chase, 0, 1);
    func_8010D6F4_cheep_cheep_chase(2, 0, -1, 1, 0, func_801090E0_cheep_cheep_chase, 1, 0);
    obj->func = (void (*)(omObjData *))func_8010636C_cheep_cheep_chase;
}

void func_8010636C_cheep_cheep_chase(void) {
    func_8010D8FC_cheep_cheep_chase(2);
}

void func_80106484_cheep_cheep_chase(omObjData *obj);

void func_80106388_cheep_cheep_chase(omObjData *obj) {
    u16 i;

    obj->model[0] = func_8000B108_main(0x470003, 0x2009D);
    for (i = 1; i < 4; i++) {
        obj->model[i] = Hu3DModelLink(obj->model[0]);
    }
    func_8001C954_main(obj->model[0]);
    obj->trans.x = 0.0f;
    obj->trans.z = -250.0f;
    obj->trans.y = 110.0f;
    D_8010E360_cheep_cheep_chase->unk14++;
    for (i = 1; i < 4; i++) {
        func_801093CC_cheep_cheep_chase(obj->model[i]);
    }
    obj->func = func_80106484_cheep_cheep_chase;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E050_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E05C_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E06C_cheep_cheep_chase);

void func_80106484_cheep_cheep_chase(omObjData *obj) {
    HmfModel *model;
    s16 i;

    func_8001E65C_main(obj->model[0], 0.0f, D_8010E014_cheep_cheep_chase, 0x40, 0x40);
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010E014_cheep_cheep_chase += D_8010E360_cheep_cheep_chase->unk18;
    }
    for (i = 0; i < 4; i++) {
        model = &HmfModelData[obj->model[i]];
        if (Center.z - 900.0f <= model->pos.z) {
            func_8001C258_main(obj->model[i], 4, 0);
        }
        if (Center.z + 1000.0f <= model->pos.z) {
            func_8001C258_main(obj->model[i], 4, 4);
            if (i != 0) {
                func_801093CC_cheep_cheep_chase(obj->model[i]);
            } else {
                obj->trans.z = -250.0 - D_8010E360_cheep_cheep_chase->unk14 * 500.0;
                D_8010E360_cheep_cheep_chase->unk14++;
            }
        }
    }
}

void func_801067B0_cheep_cheep_chase(omObjData *obj);

void func_8010665C_cheep_cheep_chase(omObjData *obj) {
    u16 i;

    obj->model[0] = func_8000B108_main(0x470009, 0x9D);
    for (i = 1; i < 3; i++) {
        obj->model[i] = Hu3DModelLink(obj->model[0]);
    }
    obj->trans.x = -325.0f;
    obj->trans.y = 200.0f;
    obj->trans.z = -800.0f;
    D_8010E360_cheep_cheep_chase->unk1E++;
    for (i = 1; i < 3; i++) {
        func_80109444_cheep_cheep_chase(obj->model[i]);
    }
    D_8010E360_cheep_cheep_chase->unk20 = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02;
    obj->func = func_801067B0_cheep_cheep_chase;
}

void func_801067B0_cheep_cheep_chase(omObjData *obj) {
    HmfModel *model;
    s16 i;

    for (i = 0; i < 3; i++) {
        model = &HmfModelData[obj->model[i]];
        if (model->pos.z >= Center.z - 800.0) {
            func_8001C258_main(obj->model[i], 4, 0);
        }
        if (model->pos.z >= Center.z + 700.0) {
            func_8001C258_main(obj->model[i], 4, 4);
            if (i != 0) {
                func_80109444_cheep_cheep_chase(obj->model[i]);
            } else {
                obj->trans.z = 200.0 - D_8010E360_cheep_cheep_chase->unk1E * 1000.0;
                D_8010E360_cheep_cheep_chase->unk1E++;
            }
        }
        if (HmfModelData[obj->model[i]].unk40 >= D_8010E360_cheep_cheep_chase->unk20) {
            HmfModelData[obj->model[i]].unk40 = 0.0f;
        }
    }
}

void func_801094C0_cheep_cheep_chase(omObjData *, s16);
void func_80106AA0_cheep_cheep_chase(omObjData *);

void func_80106978_cheep_cheep_chase(omObjData *obj) {
    u16 i;

    obj->model[0] = D_8010E360_cheep_cheep_chase->models[0].model = func_8000B108_main(0x470004, 0x2008D);
    for (i = 1; i < 8; i++) {
        obj->model[i] = D_8010E360_cheep_cheep_chase->models[i].model = Hu3DModelLink(obj->model[0]);
    }
    for (i = 0; i < 8; i++) {
        Hu3DModelScaleSet(obj->model[i], 0.9f, 0.9f, 0.9f);
    }
    func_801094C0_cheep_cheep_chase(obj, 0);
    func_801094C0_cheep_cheep_chase(obj, 4);
    D_8010E360_cheep_cheep_chase->obj = obj;
    obj->func = func_80106AA0_cheep_cheep_chase;
}

void func_80106AA0_cheep_cheep_chase(omObjData *obj) {
    HmfModel *hmf;
    s16 i;

    for (i = 0; i < 8; i++) {
        hmf = &HmfModelData[obj->model[i]];
        if (D_8010E360_cheep_cheep_chase->models[i].active == 0) {
            if (D_8010E360_cheep_cheep_chase->models[i].unk02 == 0) {
                D_8010E018_cheep_cheep_chase += 0.25f;
                if (D_8010E018_cheep_cheep_chase > 180.0f) {
                    D_8010E018_cheep_cheep_chase = 0.0f;
                }
                if (i == 0) {
                    obj->trans.y = 105.0 - sindf(D_8010E018_cheep_cheep_chase) * 20.0f * 5.0f * 0.1;
                } else {
                    hmf->pos.y = 105.0 - sindf(D_8010E018_cheep_cheep_chase) * 20.0f * 5.0f * 0.1;
                }
                D_8010E360_cheep_cheep_chase->models[i].unk0C += 0.75f;
                if (D_8010E360_cheep_cheep_chase->models[i].unk0C >= 360.0f) {
                    D_8010E360_cheep_cheep_chase->models[i].unk0C -= 360.0f;
                }
                D_8010E360_cheep_cheep_chase->models[i].offset = sindf(D_8010E360_cheep_cheep_chase->models[i].unk0C) * (D_8010E360_cheep_cheep_chase->models[i].unk04 * 15.0);
                if (i == 0) {
                    obj->trans.z = -(D_8010E360_cheep_cheep_chase->unk0C[D_8010E360_cheep_cheep_chase->models[i].unk04] * 100) + D_8010E360_cheep_cheep_chase->models[i].offset;
                } else {
                    hmf->pos.z = -(D_8010E360_cheep_cheep_chase->unk0C[D_8010E360_cheep_cheep_chase->models[i].unk04] * 100) + D_8010E360_cheep_cheep_chase->models[i].offset;
                }
                if (hmf->pos.z >= Center.z - 1000.0f) {
                    func_8001C258_main(obj->model[i], 4, 0);
                }
            } else {
                func_8001C258_main(obj->model[i], 4, 4);
            }
        }
        if (hmf->pos.z >= Center.z + 700.0f) {
            func_8001C258_main(obj->model[i], 4, 4);
            if ((i == 0) | (i == 4)) {
                func_801094C0_cheep_cheep_chase(obj, i);
            }
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E0C0_cheep_cheep_chase);

typedef struct CheepSetupData {
    /* 0x00 */ char unk00[0x57];
    /* 0x57 */ u8 pad;
} CheepSetupData;
s16 func_8010D6F4_cheep_cheep_chase(s8 index, s8 bucket, s16 model, s8 unk01, s32 unk04, void (*func)(CheepChaseWork40 *), u8 keep, u8 call);
extern s32 D_800A178C_main[][6];
extern CheepSpeedTbl D_8010E0C0_cheep_cheep_chase;
void func_8010B52C_cheep_cheep_chase(CheepChaseWork40 *work);
void func_8010BB9C_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010732C_cheep_cheep_chase(omObjData *obj);

void func_80106E80_cheep_cheep_chase(omObjData *obj) {
    CheepSpeedTbl tbl;
    s32 k;
    s32 chr;
    s32 m0;
    s32 m2;
    CheepSetupData *data;

    k = 0x2A9;
    tbl = D_8010E0C0_cheep_cheep_chase;
    obj->work[0] = D_800EC280_minigame;
    chr = GwPlayer[D_800EC280_minigame].chr;
    m0 = D_800A178C_main[chr][0];
    m2 = D_800A178C_main[chr][2];
    func_800E1BA8_minigame(obj, m0, m2, D_800EC280_minigame, k, 0x2BD);
    obj->model[9] = func_8000B108_main(0x47000A, 0x2B9);
    func_8001C258_main(obj->model[9], 4, 4);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0xD), 1, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x3B), 1, 0);
    func_800E5A00_minigame(obj, 0x28, func_80017BB8_main(chr, 0x3C), 1, 0);
    func_800E5A00_minigame(obj, 0x2A, func_80017BB8_main(chr, 0x59), 1, 0);
    func_800E5A00_minigame(obj, 0x2B, func_80017BB8_main(chr, 0x5D), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x3E7);
    Hu3DModelScaleSet(obj->model[0], 0.7f, 0.7f, 0.7f);
    obj->trans.x = 300.0 - (D_8010E370_cheep_cheep_chase[D_800EC280_minigame] + 1.0f) * 120.0;
    obj->trans.y = 1060.0f;
    obj->trans.z = -600.0f;
    obj->rot.y = 180.0f;
    func_800E5690_minigame(obj, 0x2A);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    func_8001C258_main(obj->model[1], 4, 4);
    D_800EC280_minigame++;
    data = obj->data;
    D_8010E364_cheep_cheep_chase[obj->work[0]].unk00 = data->pad;
    D_8010E364_cheep_cheep_chase[obj->work[0]].mode = 0;
    D_8010E364_cheep_cheep_chase[obj->work[0]].baseY = tbl.v[GwPlayer[obj->work[0]].chr] * 20.0f * 5.0f;
    D_8010E364_cheep_cheep_chase[obj->work[0]].unk20 = D_800CCF58_main[HmfModelData[obj->model[9]].unk02].unk02;
    func_8010D6F4_cheep_cheep_chase(obj->work[0] + 4, 9, obj->model[0], 0, 0, func_8010B52C_cheep_cheep_chase, 0, 0);
    func_8010D6F4_cheep_cheep_chase(obj->work[0] + 4, 8, obj->model[0], 1, 0, func_8010BB9C_cheep_cheep_chase, 1, 0);
    obj->func = func_8010732C_cheep_cheep_chase;
}

void func_8010D9E8_cheep_cheep_chase(CheepChaseList *list);

void func_8010732C_cheep_cheep_chase(omObjData *obj) {
    CheepChaseList *list = (CheepChaseList *)D_8010E398_cheep_cheep_chase + (obj->work[0] + 4);
    CheepChaseWork40 *nodes = list->nodes;
    s8 i;
    s8 j;

    if (list->unk05) {
        func_8010D9E8_cheep_cheep_chase(list);
    }
    for (i = 0; i < 10; i++) {
        for (j = list->heads[i]; j != -1; j = list->nodes[j].unk0B) {
            list->nodes[j].timer = obj->work[0];
            list->nodes[j].func(&nodes[j]);
        }
    }
    func_800E4E30_minigame(obj);
}

void func_80107440_cheep_cheep_chase(omObjData *obj) {
    s16 node;

    obj->model[1] = D_8010E368_cheep_cheep_chase->model = func_8000B108_main(0xA0086, 0x289);
    obj->model[0] = func_8000B108_main(0xA0087, 0x28D);
    obj->motion[0] = func_8000B108_main(0xA0088, 0x28D);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->motion[0], 2, 2);
    func_8001C954_main(obj->model[1]);
    func_8001C2FC_main(obj->model[1], 0x20000, 0x20000);
    func_8001C2FC_main(obj->model[0], 0x20000, 0x20000);
    func_8001C448_main(obj->model[1]);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[1]);
    func_8001C514_main(obj->model[0]);
    Hu3DModelScaleSet(obj->model[1], 1.4f, 1.4f, 1.4f);
    Hu3DModelPosSet(obj->model[1], 0.0f, 40.0f, 0.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 180.0f, 0.0f);
    node = func_8010D6F4_cheep_cheep_chase(3, 7, -1, 0, 0, func_8010C988_cheep_cheep_chase, 0, 0);
    ((CheepChaseList *)D_8010E398_cheep_cheep_chase)[3].nodes[node].timer = obj->model[1];
    ((CheepChaseList *)D_8010E398_cheep_cheep_chase)[3].nodes[node].unk1E = obj->model[0];
    func_8010D6F4_cheep_cheep_chase(3, 8, obj->model[1], 0, 0, func_8010CAD4_cheep_cheep_chase, 0, 1);
    func_8010D6F4_cheep_cheep_chase(3, 9, obj->model[1], 1, 0, func_8010CBBC_cheep_cheep_chase, 0, 0);
    func_8010D6F4_cheep_cheep_chase(3, 1, obj->model[1], 1, 0, func_8010D02C_cheep_cheep_chase, 1, 0);
    obj->func = (omObjFunc)func_80107698_cheep_cheep_chase;
}

void func_80107698_cheep_cheep_chase(void) {
    func_8010D8FC_cheep_cheep_chase(3);
}

void func_801076B4_cheep_cheep_chase(CheepChaseWork40 *work) {
    if (work->unk01 == 0) {
        Center.x = -26.0f;
        Center.y = 327.0f;
        Center.z = -485.0f;
        CRot.x = 320.0f;
        CRot.y = 180.0f;
        CRot.z = 0.0f;
        CZoom = 1670.0f;
        func_8010D7F4_cheep_cheep_chase(0, work);
    }
}

void func_80107760_cheep_cheep_chase(CheepChaseWork40 *work) {
    u16 held;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 1;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->unk01 = 1;
            break;
        case 1:
            if (work->counters[1] != 0) {
                if (work->counters[1] == 1) {
                    sprintf(D_800D5218_main, "C: TRANSLATE ADD: %d", work->counters[0]);
                } else {
                    sprintf(D_800D5218_main, "C: ROTATE");
                }
                print8(16, 56, D_800D5218_main);
                sprintf(D_800D5218_main, "CZOOMM %.2f", CZoom);
                print8(16, 64, D_800D5218_main);
                sprintf(D_800D5218_main, "CCENTER_X %.2f Y %.2f Z %.2f", Center.x, Center.y, Center.z);
                print8(16, 72, D_800D5218_main);
                sprintf(D_800D5218_main, "CROTATE_X %.2f Y %.2f Z %.2f", CRot.x, CRot.y, CRot.z);
                print8(16, 80, D_800D5218_main);
            }
            held = D_800CDA7C_main[0];
            if (D_800D5558_main[0] & 0x2000) {
                work->counters[1]++;
            }
            if (work->counters[1] >= 3) {
                work->counters[1] = 0;
            }
            if (work->counters[1] == 1) {
                if (held & 0x400) {
                    Center.z += work->counters[0];
                }
                if (held & 0x200) {
                    Center.x += work->counters[0];
                }
                if (held & 0x800) {
                    Center.z -= work->counters[0];
                }
                if (held & 0x100) {
                    Center.x -= work->counters[0];
                }
                if (held & 8) {
                    Center.y += work->counters[0];
                }
                if (held & 4) {
                    Center.y -= work->counters[0];
                }
                if (work->counters[2] == 15) {
                    work->counters[2] = 0;
                    if (held & 0x8000) {
                        work->counters[0]++;
                    }
                    if (held & 0x4000) {
                        work->counters[0]--;
                    }
                    if (work->counters[0] >= 125) {
                        work->counters[0] = 0;
                    }
                } else {
                    work->counters[2]++;
                }
            } else if (work->counters[1] == 2) {
                if (held & 0x400) {
                    CRot.x += 1.0f;
                }
                if (held & 0x800) {
                    CRot.x -= 1.0f;
                }
                if (held & 0x200) {
                    CRot.y -= 1.0f;
                }
                if (held & 0x100) {
                    CRot.y += 1.0f;
                }
                if (held & 8) {
                    CZoom += 10.0f;
                }
                if (held & 4) {
                    CZoom -= 10.0f;
                }
            }
            break;
    }
}

void func_80107BDC_cheep_cheep_chase(CheepChaseWork40 *work) {
    f32 t;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->unk01 = 1;
            break;
        case 1:
            t = work->counters[0] * 0.025f * 90.0f;
            t = sindf(t);
            CZoom = t * 230.0f + 1670.0f;
            Center.x = t * -244.0f + -26.0f;
            Center.y = t * -343.0f + 327.0f;
            Center.z = t * 30.0f + -485.0f;
            CRot.x = t * -5.0f + 320.0f;
            CRot.y = t * -90.0f + 180.0f;
            if (++work->counters[0] > 40.0f) {
                CZoom = 1900.0f;
                Center.x = -270.0f;
                Center.y = -16.0f;
                Center.z = -455.0f;
                CRot.x = 315.0f;
                CRot.y = 90.0f;
                func_8010D7F4_cheep_cheep_chase(0, work);
                func_8010D6F4_cheep_cheep_chase(0, 2, -1, 0, 0, func_801080C8_cheep_cheep_chase, 0, 0);
            }
            break;
    }
}

void func_80107E3C_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[0];
    CheepPlayerAnim *anim = D_8010E364_cheep_cheep_chase;
    f32 t;
    s16 i;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            for (i = 0; i < 4; i++, obj++, anim++) {
                if (anim->mode == 6) {
                    work->params[0] = obj->trans.x - 450.0;
                    work->params[1] = obj->trans.z - 80.0;
                }
            }
            work->unk01 = 1;
            break;
        case 1:
            t = work->counters[0] * 0.025f * 90.0f;
            t = sindf(t);
            CZoom = t * -770.0f + 1900.0f;
            Center.x = (work->params[0] - -270.0f) * t + -270.0f;
            Center.y = t * 101.0f + -16.0f;
            Center.z = (work->params[1] - -455.0f) * t + -455.0f;
            CRot.x = t * 25.0f + 315.0f;
            CRot.y = t * 31.0f + 90.0f;
            if (++work->counters[0] > 40.0f) {
                CZoom = 1130.0f;
                Center.x = work->params[0];
                Center.y = 85.0f;
                Center.z = work->params[1];
                CRot.x = 340.0f;
                CRot.y = 121.0f;
                func_8010D7F4_cheep_cheep_chase(0, work);
            }
            break;
    }
}

void func_801080C8_cheep_cheep_chase(CheepChaseWork40 *work) {
    s16 i;
    f32 z;

    switch (work->unk01) {
        case 0:
            work->params[0] = Center.z;
            work->unk01 = 1;
            break;
        case 1:
            for (i = 0; i < 4; i++) {
                z = D_800EC598_minigame[i]->trans.z + 255.0f;
                if (z < work->params[0]) {
                    work->params[0] = z;
                }
            }
            Center.z = work->params[0];
            break;
        case 2: // empty case needed to match
            break;
    }
}

void func_80108170_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[0];
    s16 i;

    if (D_8010E01C_cheep_cheep_chase >= 4) {
        HuAudSeqPlay(0x34);
    }
    switch (work->unk01) {
        case 0:
            D_8010E380_cheep_cheep_chase = HuAudFXPlay(0x433);
            work->timer = 0;
            work->unk01 = 1;
            break;
        case 1:
            switch (work->timer++) {
                case 10:
                    for (i = 0; i < 4; i++, obj++) {
                        func_8010D6F4_cheep_cheep_chase(i + 4, 0, obj->model[0], 0, 0, func_80109750_cheep_cheep_chase, 0, 0);
                    }
                    break;
                case 80:
                    func_8010D6F4_cheep_cheep_chase(2, 0, D_8010E360_cheep_cheep_chase->unk24, 0, 0, func_801092B8_cheep_cheep_chase, 0, 0);
                    break;
                case 90:
                    for (obj = D_800EC598_minigame[0], i = 0; i < 4; i++, obj++) {
                        func_8010D6F4_cheep_cheep_chase(i + 4, 4, obj->model[0], 0, 0, func_80109CAC_cheep_cheep_chase, 0, 0);
                    }
                    break;
                case 70:
                    func_8010D6F4_cheep_cheep_chase(0, 0, -1, 0, 0, func_80107BDC_cheep_cheep_chase, 0, 0);
                    break;
                case 110:
                    GMesCreate(3);
                    HuAudFXPlay(0xE);
                    D_8010E01E_cheep_cheep_chase = 1;
                    break;
                default:
                    if (D_8010E01E_cheep_cheep_chase == 1) {
                        if (++D_8010E022_cheep_cheep_chase > 60) {
                            for (i = 0; i < 4; i++, obj++) {
                                if (GwPlayer[obj->work[0]].stat & 1) {
                                    if (D_8010E010_cheep_cheep_chase == 0) {
                                        func_8010D6F4_cheep_cheep_chase(i + 4, 0, obj->model[0], 0, 0, func_8010A57C_cheep_cheep_chase, 0, 0);
                                    } else {
                                        func_8010D6F4_cheep_cheep_chase(i + 4, 0, obj->model[0], 0, 0, func_8010A938_cheep_cheep_chase, 0, 0);
                                    }
                                }
                                if (D_8010E010_cheep_cheep_chase == 0) {
                                    func_8010D6F4_cheep_cheep_chase(i + 4, 1, obj->model[0], 0, 0, func_8010AD14_cheep_cheep_chase, 0, 0);
                                } else {
                                    func_8010D6F4_cheep_cheep_chase(i + 4, 1, obj->model[0], 0, 0, func_8010AF70_cheep_cheep_chase, 0, 0);
                                }
                                func_8010D6F4_cheep_cheep_chase(i + 4, 2, obj->model[0], 0, 0, func_8010B148_cheep_cheep_chase, 0, 0);
                                func_8010D6F4_cheep_cheep_chase(i + 4, 3, obj->model[0], 0, 0, func_8010B33C_cheep_cheep_chase, 0, 0);
                            }
                            D_8010E020_cheep_cheep_chase = work->timer + 10;
                            D_8010E01E_cheep_cheep_chase = 2;
                        }
                    } else if (D_8010E01E_cheep_cheep_chase == 2 && work->timer >= D_8010E020_cheep_cheep_chase) {
                        func_8010D6F4_cheep_cheep_chase(3, 0, D_8010E368_cheep_cheep_chase->model, 0, 0, func_8010C440_cheep_cheep_chase, 0, 0);
                        func_8010D7F4_cheep_cheep_chase(1, work);
                        func_8010D6F4_cheep_cheep_chase(1, 0, -1, 1, 0, func_801085FC_cheep_cheep_chase, 0, 0);
                    }
                    break;
            }
            break;
    }
}

void func_801085FC_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[0];
    CheepPlayerAnim *anim = D_8010E364_cheep_cheep_chase;
    s16 count = 0;
    s16 list[4] = { -1, -1, -1, -1 };
    s16 pick;
    s16 i;

    switch (work->unk01) {
        case 0:
            break;
        case 1:
            if (D_8010E360_cheep_cheep_chase->unk2E == 4) {
                func_8010D85C_cheep_cheep_chase(1);
                func_8010D6F4_cheep_cheep_chase(1, 0, -1, 0, 0, func_80108AF4_cheep_cheep_chase, 0, 1);
                break;
            }
            if (D_8010E360_cheep_cheep_chase->unk30 == 4) {
                break;
            }
            if (D_8010E360_cheep_cheep_chase->unk28 != 0.0f) {
                for (i = 0; i < 4; i++, obj++) {
                    if (obj->trans.z < D_8010E360_cheep_cheep_chase->unk28 - 350.0) {
                        list[count++] = i;
                    }
                }
            }
            if (count != 0) {
                pick = ((rand8() << 8) | rand8()) % count;
                for (i = 0; i < 4; i++, anim++) {
                    if (anim->mode != 4) {
                        if (i == list[pick]) {
                            D_8010E360_cheep_cheep_chase->unk2C = i;
                            anim->mode = 6;
                        } else {
                            anim->mode = 7;
                        }
                        func_8010D85C_cheep_cheep_chase(i + 4);
                        func_8010D6F4_cheep_cheep_chase(i + 4, 0, obj->model[0], 0, 0, func_8010A08C_cheep_cheep_chase, 0, 0);
                    }
                }
                func_8010D7F4_cheep_cheep_chase(1, work);
                HuAudSeqFadeOut(0x78);
                GMesCreate(0xE);
                func_8010D6F4_cheep_cheep_chase(1, 0, -1, 0, 0, func_801088F8_cheep_cheep_chase, 0, 1);
                D_8010E360_cheep_cheep_chase->unk18 = 0.4f;
            }
            break;
    }
}

void func_801088F8_cheep_cheep_chase(CheepChaseWork40 *work) {
    if (work->unk01 == 0) {
        work->timer = 0;
        work->unk01 = 1;
    }
    if (++work->timer >= 16) {
        work->timer = 15;
        func_8004AEF0_main(D_8010E380_cheep_cheep_chase, 15);
        func_8010D7F4_cheep_cheep_chase(1, work);
    }
}

void func_8010896C_cheep_cheep_chase(CheepChaseWork40 *work) {
    switch (work->unk01) {
        case 0:
            work->timer = 0;
            work->unk01 = 1;
            break;
        case 1:
            if (D_8010E024_cheep_cheep_chase >= 2) {
                if (GMesStatGet() == 0) {
                    D_8010E024_cheep_cheep_chase = 3;
                }
                if (D_8010E024_cheep_cheep_chase == 3) {
                    if (++work->timer >= 15) {
                        WipeCreateOut(0, 20);
                        work->unk01 = 2;
                    }
                }
            } else {
                if (work->timer++ == 0) {
                    GMesCreate(0x16, GwPlayer[D_8010E360_cheep_cheep_chase->unk2C].chr);
                    HuAudSeqPlay(0x65);
                    GwPlayer[D_8010E360_cheep_cheep_chase->unk2C].bonusCoin += 10;
                }
                if (GMesStatGet() != 0) {
                    work->timer = 0;
                    D_8010E024_cheep_cheep_chase = 2;
                }
            }
            break;
        case 2:
            if (WipeStatGet() == 0) {
                omOvlReturnEx(1);
            }
            break;
    }
}

void func_80108AF4_cheep_cheep_chase(CheepChaseWork40 *work) {
    if (D_8010E026_cheep_cheep_chase == 1 && GMesStatGet() == 0) {
        work->unk01 = 99;
        work->timer = 0;
        D_8010E026_cheep_cheep_chase = 2;
    }
    switch (work->unk01) {
        case 0:
            work->timer = 0;
            work->unk01 = 1;
            break;
        case 1:
            switch (work->timer++) {
                case 0:
                    HuAudSeqFadeOut(120);
                    GMesCreate(0xE);
                    func_8010D6F4_cheep_cheep_chase(1, 0, -1, 0, 0, func_801088F8_cheep_cheep_chase, 0, 1);
                    work->unk01 = 3;
                    break;
                case 15:
                    GMesCreate(0x20);
                    HuAudSeqPlay(0x6C);
                    D_8010E026_cheep_cheep_chase = 1;
                    break;
            }
            break;
        case 2:
            if (WipeStatGet() == 0) {
                omOvlReturnEx(1);
            }
            break;
        case 3:
            if (GMesStatGet() == 0) {
                work->unk01 = 1;
            }
            break;
        case 99:
            if (++work->timer == 15) {
                WipeCreateOut(0, 20);
                work->unk01 = 2;
            }
            break;
    }
}

void func_80108C98_cheep_cheep_chase(CheepChaseWork40 *work) {
    s16 i;

    switch (work->unk01) {
        case 0:
            D_8010E360_cheep_cheep_chase->slots[0].unk04 = 1200.0f;
            D_8010E360_cheep_cheep_chase->slots[0].unk08 = 600.0f;
            D_8010E360_cheep_cheep_chase->slots[0].unk0C = 1000.0f;
            D_8010E360_cheep_cheep_chase->slots[1].unk04 = 1200.0f;
            D_8010E360_cheep_cheep_chase->slots[1].unk08 = 600.0f;
            D_8010E360_cheep_cheep_chase->slots[1].unk0C = 1000.0f;
            for (i = 0; i < 4; i++) {
                D_8010E360_cheep_cheep_chase->slots[i + 2].unk04 = 1200.0f;
                D_8010E360_cheep_cheep_chase->slots[i + 2].unk08 = 600.0f;
                D_8010E360_cheep_cheep_chase->slots[i + 2].unk0C = 1000.0f;
            }
            D_8010E360_cheep_cheep_chase->unk14 = 0;
            D_8010E360_cheep_cheep_chase->unk1E = 0;
            D_8010E360_cheep_cheep_chase->unk1C = 0;
            D_8010E360_cheep_cheep_chase->unk28 = 0.0f;
            D_8010E360_cheep_cheep_chase->unk18 = 0.4f;
            D_8010E360_cheep_cheep_chase->unk2C = -1;
            D_8010E360_cheep_cheep_chase->unk2E = 0;
            D_8010E360_cheep_cheep_chase->unk30 = 0;
            D_8010E360_cheep_cheep_chase->unk08[0] = 0;
            D_8010E360_cheep_cheep_chase->unk08[1] = 2;
            D_8010E360_cheep_cheep_chase->unk08[2] = 3;
            D_8010E360_cheep_cheep_chase->unk08[3] = 4;
            D_8010E360_cheep_cheep_chase->unk08[4] = 5;
            D_8010E360_cheep_cheep_chase->unk08[5] = 2;
            D_8010E360_cheep_cheep_chase->unk08[6] = 1;
            for (i = 0; i < 5; i++) {
                func_801091FC_cheep_cheep_chase(i);
            }
            func_801091FC_cheep_cheep_chase(6);
            D_8010E360_cheep_cheep_chase->unk0C[0] = 10;
            D_8010E360_cheep_cheep_chase->unk0C[1] = 18;
            D_8010E360_cheep_cheep_chase->unk0C[2] = 28;
            D_8010E360_cheep_cheep_chase->unk0C[3] = 32;
            D_8010E360_cheep_cheep_chase->unk0C[4] = 40;
            D_8010E360_cheep_cheep_chase->unk0C[5] = 47;
            D_8010E360_cheep_cheep_chase->unk0C[6] = 56;
            D_8010E360_cheep_cheep_chase->unk24 = work->model;
            Hu3DModelScaleSet(work->model, 1.4f, 1.4f, 1.4f);
            Hu3DModelPosSet(work->model, 0.0f, -100.0f, 0.0f);
            func_8001C258_main(work->model, 4, 0);
            HmfModelData[work->model].unk44 = 0.0f;
            HmfModelData[work->model].unk40 = 0.0f;
            func_8010D7F4_cheep_cheep_chase(2, work);
            break;
    }
}

void func_801091FC_cheep_cheep_chase(u8);

void func_80108F78_cheep_cheep_chase(CheepChaseWork40 *work) {
    CheepRoadSlot10 *slot;
    HmfModel *model;
    s16 i;

    slot = D_8010E360_cheep_cheep_chase->slots + 1;
    switch (work->unk01) {
        case 0:
            work->counters[0] = 5;
            work->unk01 = 1;
            break;
        case 1:
            for (i = 1; i < 6; i++, slot++) {
                model = &HmfModelData[slot->model];
                if (Center.z - 700.0f <= model->pos.z) {
                    func_8001C258_main(slot->model, 4, 0);
                }
                if (Center.z + 1700.0f <= model->pos.z) {
                    func_8001C258_main(slot->model, 4, 4);
                    if (i >= 2 && work->counters[0] < 7) {
                        func_801091FC_cheep_cheep_chase(work->counters[0]++);
                    }
                }
            }
            break;
        case 2:
            break;
    }
}

void func_801090E0_cheep_cheep_chase(CheepChaseWork40 *work) {
    CheepRoadSlot10 *slot = D_8010E360_cheep_cheep_chase->slots;
    HmfModel *model = &HmfModelData[slot->model];

    switch (work->unk01) {
        case 0:
            break;
        case 1:
            if (model->pos.z >= Center.z - 700.0f) {
                func_8001C258_main(slot->model, 4, 0);
            }
            if (model->pos.z >= Center.z + 1700.0f + 400.0) {
                func_8001C258_main(slot->model, 4, 4);
                func_8010D7F4_cheep_cheep_chase(2, work);
                func_8001C258_main(D_8010E360_cheep_cheep_chase->unk24, 4, 4);
            }
            break;
        case 2:
            break;
    }
}

void func_801091FC_cheep_cheep_chase(u8 count) {
    CheepModelSlot10 *slot;
    f32 z = 0.0f;
    s16 i;

    if (count != 0) {
        for (i = 0; i < count; i++) {
            slot = &D_8010E360_cheep_cheep_chase->slots[D_8010E360_cheep_cheep_chase->unk08[i]];
            z -= slot->unk0C;
        }
    }
    slot = &D_8010E360_cheep_cheep_chase->slots[D_8010E360_cheep_cheep_chase->unk08[count]];
    if (D_8010E360_cheep_cheep_chase->unk08[count] == 1) {
        D_8010E360_cheep_cheep_chase->unk28 = z;
    }
    Hu3DModelPosSet(slot->model, 0.0f, 0.0f, z);
}

void func_801092B8_cheep_cheep_chase(CheepChaseWork40 *work) {
    HmfModel *m = &HmfModelData[work->model];

    switch (work->unk01) {
        case 0:
            HuAudFXPlay(0x435);
            work->params[0] = D_800CCF58_main[HmfModelData[work->model].unk02].unk02 - 1.0f;
            m->unk44 = 1.0f;
            work->unk01 = 1;
            break;
        case 1:
            if (HmfModelData[work->model].unk40 >= work->params[0]) {
                func_8010D7F4_cheep_cheep_chase(2, work);
            }
            break;
    }
}

void func_801093CC_cheep_cheep_chase(s16 model) {
    Hu3DModelPosSet(model, 0.0f, 110.0f, -250.0 - D_8010E360_cheep_cheep_chase->unk14 * 500.0);
    D_8010E360_cheep_cheep_chase->unk14++;
}

void func_80109444_cheep_cheep_chase(s16 model) {
    Hu3DModelPosSet(model, -325.0f, 200.0f, 200.0 - D_8010E360_cheep_cheep_chase->unk1E * 1000.0);
    D_8010E360_cheep_cheep_chase->unk1E++;
}

void func_801094C0_cheep_cheep_chase(omObjData *obj, s16 base) {
    s16 i;

    if (D_8010E360_cheep_cheep_chase->unk1C >= 7) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (base + i == 0) {
            obj->trans.x = 300.0 - (i + 1) * 120.0;
            obj->trans.y = 110.0f;
            obj->trans.z = -(D_8010E360_cheep_cheep_chase->unk0C[D_8010E360_cheep_cheep_chase->unk1C] * 100);
        } else {
            Hu3DModelPosSet(obj->model[base + i], 300.0 - (i + 1) * 120.0, 110.0f, -(D_8010E360_cheep_cheep_chase->unk0C[D_8010E360_cheep_cheep_chase->unk1C] * 100));
        }
        D_8010E360_cheep_cheep_chase->models[base + i].unk04 = D_8010E360_cheep_cheep_chase->unk1C;
        D_8010E360_cheep_cheep_chase->models[base + i].unk02 = 0;
        D_8010E360_cheep_cheep_chase->models[base + i].active = 0;
        D_8010E360_cheep_cheep_chase->models[base + i].unk05 = 0;
        D_8010E360_cheep_cheep_chase->models[base + i].unk0C = ((rand8() << 8) | rand8()) % 361;
    }
    D_8010E360_cheep_cheep_chase->unk1C++;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E1B8_cheep_cheep_chase);

void func_80109750_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepSpeedTbl tbl = D_8010E1B8_cheep_cheep_chase;
    f32 dx;
    f32 dz;
    f32 speed;
    s16 start;
    s16 i;
    s16 j;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->params[1] = obj->trans.y = 1060.0f;
            work->params[2] = 0.0f;
            func_800E5690_minigame(obj, 0x2A);
            CharFXPlay(0xB8, GwPlayer[obj->work[0]].chr);
            work->unk01 = 1;
            break;
        case 1:
            switch (work->counters[0]) {
                case 0:
                    work->params[2] += 0.1;
                    speed = tbl.v[GwPlayer[obj->work[0]].chr] * -9.8f;
                    obj->trans.y = speed * 0.5 * work->params[2] * work->params[2] + work->params[1];
                    if (obj->trans.y <= 60.0) {
                        CharFXPlay(0x70, GwPlayer[obj->work[0]].chr);
                        work->counters[0] = 1;
                        work->params[2] = 0.0f;
                        for (i = 0; i < 2; i++) {
                            dx = (((rand8() << 8) | rand8()) % 9 - 4) * 0.1;
                            dz = (((rand8() << 8) | rand8()) % 9 - 4) * 0.1;
                            start = 30;
                            for (j = start; j < start + 18; j++) {
                                if ((s16)func_8010DC7C_cheep_cheep_chase(j, dx * 100.0f + obj->trans.x, 160.0f, dz * 100.0f + obj->trans.z, 0.0f, 90.0f, 0.0f, 1.0f, i)) {
                                    break;
                                }
                            }
                        }
                    }
                    break;
                case 1:
                    if (work->params[2] >= 90.0f) {
                        work->params[2] += 5.0f;
                    } else {
                        work->params[2] += 10.0f;
                    }
                    speed = tbl.v[GwPlayer[obj->work[0]].chr] * -9.8f;
                    obj->trans.y = sindf(work->params[2]) * speed * 0.15f;
                    if (obj->trans.y >= D_8010E364_cheep_cheep_chase[obj->work[0]].baseY + 60.0) {
                        work->counters[0] = 2;
                        work->params[2] = 0.0f;
                        CharFXPlay(0x82, GwPlayer[obj->work[0]].chr);
                        obj->trans.y = D_8010E364_cheep_cheep_chase[obj->work[0]].baseY + 60.0;
                    }
                    break;
            }
            if (work->counters[0] == 2) {
                func_800E5690_minigame(obj, 0x26);
                func_8010D7F4_cheep_cheep_chase(work->timer + 4, work);
            }
            break;
    }
}

void func_80109CAC_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    f32 scale = 0.0f;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->counters[3] = 0;
            work->unk01 = 1;
            break;
        case 1:
            switch (work->counters[0]) {
                case 0:
                    func_800E5690_minigame(obj, 0x2B);
                    work->counters[0] = 1;
                    break;
                case 1:
                    if (++work->counters[1] > 7.0f) {
                        if (work->unk24 == 0) {
                            omVibrate(work->timer, 10, 0, 10);
                            work->unk24 = 1;
                        }
                        switch (work->counters[3]) {
                            case 0:
                                if (func_8010DF48_cheep_cheep_chase(&scale, (u8 *)&work->counters[2], 1.2f, 2.5f, 3.0f)) {
                                    work->counters[2] = 0;
                                    work->counters[3] = 1;
                                }
                                func_8001C258_main(obj->model[9], 4, 0);
                                break;
                            case 1:
                                if (func_8010DF48_cheep_cheep_chase(&scale, (u8 *)&work->counters[2], 2.5f, 0.8f, 3.0f)) {
                                    HmfModelData[obj->model[0]].unk44 = 0.75f;
                                    work->counters[2] = 0;
                                    work->counters[3] = 2;
                                    func_8001C258_main(obj->model[9], 4, 4);
                                    D_8010E01C_cheep_cheep_chase++;
                                }
                                break;
                        }
                        Hu3DModelPosSet(obj->model[9], obj->trans.x - 10.0, obj->trans.y + 200.0, obj->trans.z - 30.0);
                        Hu3DModelScaleSet(obj->model[9], scale, scale, scale);
                        HmfModelData[obj->model[9]].rot.y = CRot.y - 90.0f;
                    }
                    break;
            }
            if (work->counters[1]++ > 40.0f) {
                work->counters[0] = 2;
            }
            if (work->counters[0] == 2) {
                func_8010B63C_cheep_cheep_chase((UnkCheepCheepChase *)&D_8010E364_cheep_cheep_chase[obj->work[0]], 0x26, 1);
                HmfModelData[obj->model[0]].unk44 = 1.0f;
                HmfModelData[obj->model[9]].rot.y = 0.0f;
                func_8010D7F4_cheep_cheep_chase(work->timer + 4, work);
                func_8010D6F4_cheep_cheep_chase(obj->work[0] + 4, 4, obj->model[0], 0, 0, func_8010B648_cheep_cheep_chase, 0, 0);
            }
            break;
    }
}

void func_8010A08C_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];
    s32 player;
    s32 motion;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->counters[3] = 0;
            work->flags[0] = 0;
            work->params[0] = obj->trans.z;
            work->params[1] = obj->trans.x;
            func_8001C258_main(obj->model[9], 4, 4);
            work->unk01 = 1;
            break;
        case 1:
            switch (anim->mode) {
                case 7:
                    func_800E5690_minigame(obj, 0x2A);
                    obj->trans.z += 5.0;
                    work->counters[0] += 0.5;
                    if (work->counters[0] >= 180.0f) {
                        work->counters[0] -= 180.0f;
                    }
                    obj->trans.y = sindf(work->counters[0]) * 20.0f * 5.0f * 0.05f + 80.0;
                    break;
                case 6:
                    if (++work->counters[3] >= 5) {
                        func_800E5690_minigame(obj, 1);
                        if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
                            CharFXPlay(0x1F, GwPlayer[obj->work[0]].chr);
                        }
                        if (work->counters[2] == 0 && func_8010DF48_cheep_cheep_chase(&obj->trans.y, (u8 *)&work->counters[0], anim->baseY + 60.0, 210.0f, 20.0f)) {
                            work->counters[2] = 1;
                        }
                        if (func_8010DF48_cheep_cheep_chase(&obj->trans.z, (u8 *)&work->counters[1], work->params[0], D_8010E360_cheep_cheep_chase->unk28 - 700.0, 70.0f)) {
                            work->counters[1] = 70;
                        }
                        if (func_8010DF48_cheep_cheep_chase(&obj->trans.x, (u8 *)&work->flags[0], work->params[1], 0.0f, 70.0f)) {
                            func_800E5690_minigame(obj, 0);
                            work->unk01 = 2;
                            func_8010D6F4_cheep_cheep_chase(0, 0, -1, 0, 0, func_80107E3C_cheep_cheep_chase, 0, 0);
                            work->counters[1] = 0;
                        }
                    }
                    func_8001C258_main(obj->model[1], 4, 0);
                    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 5.0f, obj->trans.z);
                    break;
            }
            break;
        case 2:
            if (func_8010DF48_cheep_cheep_chase(&obj->rot.y, (u8 *)&work->counters[1], 180.0f, 121.0f, 40.0f)) {
                work->unk01 = 3;
                work->counters[1] = 0;
            }
            break;
        case 3:
            if (++work->counters[1] >= 6) {
                player = work->timer;
                motion = D_8010E028_cheep_cheep_chase[GwPlayer[player].chr];
                func_80017790_main(obj->model[0], 2, GwPlayer[player].chr, motion);
                func_8010D7F4_cheep_cheep_chase(work->timer + 4, work);
                func_800E5690_minigame(obj, 0xD);
                func_80045ED0_main(D_800A178C_main[GwPlayer[player].chr][0] | 0x2F);
                func_8010D6F4_cheep_cheep_chase(1, 0, -1, 0, 0, func_8010896C_cheep_cheep_chase, 0, 0);
            }
            break;
    }
}

void func_8010A57C_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];
    CheepModelSlot10 *slot;
    s32 found = 0;
    s16 i;

    switch (work->unk01) {
        case 0:
            switch (GwPlayer[obj->work[0]].cpu_difficulty) {
                case 0:
                    work->counters[0] = 2;
                    work->counters[2] = 3;
                    break;
                case 1:
                    work->counters[0] = 1;
                    work->counters[2] = 3;
                    break;
                case 2:
                    work->counters[0] = 0;
                    work->counters[2] = 3;
                    break;
                case 3:
                    work->counters[0] = 0;
                    work->counters[2] = 2;
                    break;
            }
            work->counters[1] = 0;
            work->counters[3] = ((rand8() << 8) | rand8()) % (work->counters[2] + 1);
            work->unk01 = 1;
            break;
        case 1:
            if (anim->mode == 3) {
                break;
            }
            func_8010ACD8_cheep_cheep_chase(anim->unk00);
            for (i = 0; i < 2; i++) {
                slot = &D_8010E360_cheep_cheep_chase->models[i * 4 + (s16)D_8010E370_cheep_cheep_chase[work->timer]];
                if (slot->unk05 == 0 && !(HmfModelData[slot->model].unk18 & 4)) {
                    if (work->counters[0] == 0) {
                        if (-(D_8010E360_cheep_cheep_chase->unk0C[slot->unk04] * 100) + slot->offset + 140.0 > obj->trans.z) {
                            found = 1;
                            slot->unk05 = 1;
                        }
                    } else {
                        if (-(D_8010E360_cheep_cheep_chase->unk0C[slot->unk04] * 100) + 140.0 > obj->trans.z) {
                            found = 1;
                            slot->unk05 = 1;
                        }
                    }
                }
            }
            if ((s8)found) {
                D_800CDA7C_main[anim->unk00] = 0x4000;
            } else if (work->counters[1]++ > work->counters[0] + work->counters[3]) {
                work->counters[1] = 0;
                work->counters[3] = ((rand8() << 8) | rand8()) % (work->counters[2] + 1);
                ((u16 *)D_800CDA7C_main)[anim->unk00] = 0x8000;
            } else {
                D_800CDA7C_main[anim->unk00] = 0;
            }
            break;
        case 2:
            break;
    }
}

void func_8010A938_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];
    CheepModelSlot10 *slot;
    s32 found = 0;
    s16 i;

    switch (work->unk01) {
        case 0:
            switch (GwPlayer[obj->work[0]].cpu_difficulty) {
                case 0:
                    work->counters[0] = 3;
                    work->counters[2] = 3;
                    break;
                case 1:
                    work->counters[0] = 2;
                    work->counters[2] = 3;
                    break;
                case 2:
                    work->counters[0] = 1;
                    work->counters[2] = 3;
                    break;
                case 3:
                    work->counters[0] = 0;
                    work->counters[2] = 3;
                    break;
            }
            work->counters[1] = 0;
            work->counters[3] = ((rand8() << 8) | rand8()) % (work->counters[2] + 1);
            work->unk01 = 1;
            break;
        case 1:
            if (anim->mode == 3) {
                break;
            }
            func_8010ACD8_cheep_cheep_chase(anim->unk00);
            for (i = 0; i < 2; i++) {
                slot = &D_8010E360_cheep_cheep_chase->models[i * 4 + (s16)D_8010E370_cheep_cheep_chase[work->timer]];
                if (slot->unk05 == 0 && !(HmfModelData[slot->model].unk18 & 4)) {
                    if (work->counters[0] == 0) {
                        if (-(D_8010E360_cheep_cheep_chase->unk0C[slot->unk04] * 100) + slot->offset + 100.0f > obj->trans.z) {
                            found = 1;
                            slot->unk05 = 1;
                        }
                    } else {
                        if (-(D_8010E360_cheep_cheep_chase->unk0C[slot->unk04] * 100) + 100 > obj->trans.z) {
                            found = 1;
                            slot->unk05 = 1;
                        }
                    }
                }
            }
            if ((s8)found) {
                D_800D5558_main[anim->unk00] = 0x2000;
            } else if (work->counters[1]++ > work->counters[0] + work->counters[3]) {
                work->counters[1] = 0;
                work->counters[3] = ((rand8() << 8) | rand8()) % (work->counters[2] + 1);
                ((u16 *)D_800CDA7C_main)[anim->unk00] = 0x8000;
            } else {
                D_800CDA7C_main[anim->unk00] = 0x4000;
            }
            break;
        case 2:
            break;
    }
}

void func_8010ACD8_cheep_cheep_chase(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    D_800CBB6E_main[temp_a0] = 0;
    D_800D20A1_main[temp_a0] = 0;
    D_800CDA7C_main[temp_a0] = 0;
    D_800D5558_main[temp_a0] = 0;
}

void func_8010AD14_cheep_cheep_chase(CheepChaseWork40 *work) {
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];
    omObjData *obj = D_800EC598_minigame[work->timer];
    s32 presses;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->counters[3] = 0;
            work->unk01 = 1;
            break;
        case 1:
            if (anim->mode == 3) {
                break;
            }
            if (work->counters[0] == 0) {
                if ((u16)D_800CDA7C_main[anim->unk00] & 0x8000) {
                    if (anim->mode == 0) {
                        anim->unk14 = 7.0f;
                        anim->mode = 1;
                    } else if (anim->unk14 < 90.0f) {
                        anim->unk14 += 4.0f;
                    } else {
                        anim->unk1C++;
                        anim->unk14 = 90.0f;
                        presses = anim->unk1C - 4;
                        if (presses > 0) {
                            anim->unk18 = presses * 0.5f;
                            if (anim->unk18 >= 4.0f) {
                                anim->unk18 = 4.0f;
                            }
                        }
                    }
                    work->counters[0] = 1;
                }
            } else if (!((u16)D_800CDA7C_main[anim->unk00] & 0x8000)) {
                work->counters[0] = 0;
            }
            if (anim->mode == 1 && -(D_8010E360_cheep_cheep_chase->unk0C[6] + 2) * 100 < obj->trans.z) {
                if (D_800CDA7C_main[anim->unk00] & 0x4000) {
                    anim->unk08[0] = 1;
                }
                if (D_800CDA7C_main[anim->unk00] & 0x2000) {
                    anim->unk08[0] = 1;
                }
            }
            if (++work->counters[1] >= 30) {
                work->counters[1] = 0;
                anim->unk1C = 0;
            }
            break;
        case 2:
            break;
    }
}

void func_8010AF70_cheep_cheep_chase(CheepChaseWork40 *work) {
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];
    s32 presses;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->counters[3] = 0;
            work->unk01 = 1;
            break;
        case 1:
            if (anim->mode == 3) {
                break;
            }
            if (work->counters[0] == 0) {
                if ((u16)D_800CDA7C_main[anim->unk00] & 0x8000) {
                    if (anim->mode == 0) {
                        anim->unk14 = 7.0f;
                        anim->mode = 1;
                    } else if (anim->unk14 < 90.0f) {
                        anim->unk14 += 4.0f;
                    } else {
                        anim->unk1C++;
                        anim->unk14 = 90.0f;
                        presses = anim->unk1C - 1;
                        if (presses > 0) {
                            anim->unk18 = presses * 0.5f;
                            if (anim->unk18 >= 4.0f) {
                                anim->unk18 = 4.0f;
                            }
                        }
                    }
                    work->counters[0] = 1;
                }
            } else if (D_800CDA7C_main[anim->unk00] & 0x4000) {
                work->counters[0] = 0;
            }
            if (anim->mode == 1 && (D_800D5558_main[anim->unk00] & 0x2000)) {
                anim->unk08[0] = 1;
            }
            if (++work->counters[1] >= 30) {
                work->counters[1] = 0;
                anim->unk1C = 0;
            }
            break;
        case 2:
            break;
    }
}

void func_8010B148_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];

    if (anim->mode == 4) {
        return;
    }
    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->unk01 = 1;
            break;
        case 1:
            if (anim->mode == 1) {
                if (anim->unk08[0] == 0) {
                    work->counters[2] = 0;
                    obj->trans.z -= sindf(anim->unk14) * (anim->unk18 + 6.0f);
                    if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
                        func_8004AC98_main(GwPlayer[obj->work[0]].chr + 0x7A, obj->work[0] + 4);
                    }
                } else {
                    obj->trans.z -= sindf(anim->unk14) * (anim->unk18 + 6.0f) - 1.0f;
                }
                anim->unk14 += 4.0f;
                if (anim->unk14 >= 180.0f) {
                    anim->unk14 = 0.0f;
                    anim->mode = 0;
                    func_8010B63C_cheep_cheep_chase((UnkCheepCheepChase *)anim, 0x26, 0);
                } else {
                    anim->mode = 1;
                    func_8010B63C_cheep_cheep_chase((UnkCheepCheepChase *)anim, 0x27, 1);
                }
            }
            break;
        case 2:
            break;
    }
}

void func_8010B33C_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->params[0] = 0.0f;
            work->unk01 = 1;
            break;
        case 1:
            if (anim->unk08[0] != 0) {
                work->params[0] += 3.6f;
                if (work->params[0] >= 180.0f) {
                    work->counters[0] = 0;
                    work->counters[1] = 0;
                    work->params[0] = 0.0f;
                    anim->unk08[0] = 0;
                }
                obj->trans.y = anim->baseY + 60.0 - sindf(work->params[0]) * 150.0;
                switch (work->counters[1]) {
                    case 0:
                        if (func_8010DF48_cheep_cheep_chase(&obj->rot.x, (u8 *)&work->counters[0], 0.0f, 45.0f, 8.0f)) {
                            work->counters[1] = 1;
                        }
                        break;
                    case 1:
                        if (func_8010DF48_cheep_cheep_chase(&obj->rot.x, (u8 *)&work->counters[0], 45.0f, -45.0f, 24.0f)) {
                            work->counters[1] = 2;
                        }
                        break;
                    case 2:
                        if (func_8010DF48_cheep_cheep_chase(&obj->rot.x, (u8 *)&work->counters[0], -45.0f, 0.0f, 17.0f)) {
                            work->counters[1] = 3;
                        }
                        break;
                }
            }
            break;
        case 2:
            break;
    }
}

void func_8010B52C_cheep_cheep_chase(CheepChaseWork40 *work) {
    HmfModel *model = &HmfModelData[work->model];
    omObjData *object = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];

    switch (work->unk01) {
        case 0:
            anim->updateAnimation = FALSE;
            work->unk01 = 1;
            break;
        case 1:
            if (D_800CCF58_main[HmfModelData[work->model].unk02].unk02 - 1 <= model->unk40) {
                anim->updateAnimation = TRUE;
            }
            if (anim->updateAnimation) {
                func_800E5690_minigame(object, anim->state);
                anim->updateAnimation = FALSE;
            }
            break;
        case 2:
            break;
    }
}

void func_8010B63C_cheep_cheep_chase(UnkCheepCheepChase *arg0, s16 arg1, u8 arg2) {
    arg0->unk_10 = arg2;
    arg0->unk_12 = arg1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E258_cheep_cheep_chase);

void func_8010B648_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];
    CheepSpeedTbl tbl;
    f32 scale = 0.0f;
    f32 ofs;
    s16 i;

    tbl = D_8010E258_cheep_cheep_chase;
    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->unk01 = 1;
            break;
        case 1:
            if (anim->mode == 1) {
                ofs = tbl.v[GwPlayer[obj->work[0]].chr];
                if (anim->unk08[0] == 0 && work->counters[0]++ > 10) {
                    work->counters[0] = 0;
                    for (i = 0; i < 18; i++) {
                        if ((s16)func_8010DC7C_cheep_cheep_chase(i, obj->trans.x - 0.0, 160.0f, obj->trans.z + (0.7 - ofs) * 100.0, 0.0f, 90.0f, 0.0f, 1.0f, 0.0f)) {
                            break;
                        }
                    }
                    for (i = 0; i < 18; i++) {
                        if ((s16)func_8010DC7C_cheep_cheep_chase(i, obj->trans.x + 40.0, 160.0f, obj->trans.z + (0.4 - ofs) * 100.0, 0.0f, 90.0f, 0.0f, 1.0f, 5.0f)) {
                            break;
                        }
                    }
                }
            }
            if (anim->mode != 4) {
                if (HmfModelData[D_8010E368_cheep_cheep_chase->model].pos.z - obj->trans.z <= 350.0f) {
                    switch (work->counters[1]) {
                        case 0:
                            if (func_8010DF48_cheep_cheep_chase(&scale, (u8 *)&work->counters[2], 1.2f, 3.0f, 3.0f)) {
                                work->counters[2] = 1;
                                work->counters[1] = 1;
                            }
                            func_8001C258_main(obj->model[9], 4, 0);
                            break;
                        case 1:
                            if (func_8010DF48_cheep_cheep_chase(&scale, (u8 *)&work->counters[2], 3.0f, 0.8f, 3.0f)) {
                                work->counters[2] = 0;
                                work->counters[1] = 2;
                                HmfModelData[obj->model[9]].unk44 = 1.0f;
                            }
                            break;
                        case 2:
                            scale = 1.2f;
                            if (HmfModelData[obj->model[9]].unk40 >= anim->unk20) {
                                HmfModelData[obj->model[9]].unk40 = 0.0f;
                            }
                            break;
                    }
                    Hu3DModelPosSet(obj->model[9], obj->trans.x - 10.0, obj->trans.y + 130.0, obj->trans.z - 60.0);
                    Hu3DModelScaleSet(obj->model[9], scale, scale, scale);
                } else {
                    work->counters[1] = 0;
                    func_8001C258_main(obj->model[9], 4, 4);
                    HmfModelData[obj->model[9]].unk44 = 0.0f;
                    HmfModelData[obj->model[9]].unk40 = 0.0f;
                }
            }
            break;
    }
}

void func_8010BB9C_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];
    CheepModelSlot10 *slot;
    s16 i;
    s16 j;

    if (work->unk01 != 1) {
        return;
    }
    if (anim->unk08[0] != 0) {
        return;
    }
    if (anim->mode == 4) {
        return;
    }
    for (i = 0; i < 2; i++) {
        slot = &D_8010E360_cheep_cheep_chase->models[i * 4 + (s16)D_8010E370_cheep_cheep_chase[work->timer]];
        if (slot->active == 0 && !(HmfModelData[slot->model].unk18 & 4)) {
            if (abs((s32)(obj->trans.z - (-(D_8010E360_cheep_cheep_chase->unk0C[slot->unk04] * 100) + slot->offset))) < 90.0) {
                CharFXPlay(0x9D, GwPlayer[obj->work[0]].chr);
                anim->mode = 3;
                for (j = 18; j < 22; j++) {
                    if ((s16)func_8010DC7C_cheep_cheep_chase(j, obj->trans.x, 110.0f, -(D_8010E360_cheep_cheep_chase->unk0C[slot->unk04] * 100) + slot->offset, 0.0f, 90.0f, 0.0f, 1.0f, 0.0f) != 0) {
                        break;
                    }
                }
                slot->unk02 = 1;
                omVibrate(work->timer, 2, 2, 20);
                func_8004ACE0_main(0x286, work->timer);
                func_8004AC5C_main(0x434, work->timer);
                func_8010D6F4_cheep_cheep_chase(work->timer + 4, 0, -1, 0, 0, func_8010BEA4_cheep_cheep_chase, 0, 0);
            }
        }
    }
}

void func_8010BEA4_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    CheepPlayerAnim *anim = &D_8010E364_cheep_cheep_chase[work->timer];

    switch (work->unk01) {
        case 0:
            work->counters[0] = 30;
            work->counters[1] = 0;
            func_8010B63C_cheep_cheep_chase((UnkCheepCheepChase *)anim, 0x28, 1);
            work->unk01 = 1;
            break;
        case 1:
            if (!(work->counters[0] & 1)) {
                obj->trans.y = anim->baseY + 60.0 - 10.0;
            } else {
                obj->trans.y = anim->baseY + 60.0 + 10.0;
            }
            if (--work->counters[0] == 0) {
                if (anim->mode != 4) {
                    anim->mode = 0;
                    func_8010B63C_cheep_cheep_chase((UnkCheepCheepChase *)anim, 0x26, 1);
                    obj->trans.y = anim->baseY + 60.0;
                }
                func_8010D7F4_cheep_cheep_chase(obj->work[0] + 4, work);
            }
            break;
    }
}

void func_8010C004_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[work->timer];
    f32 dx;
    f32 dz;
    s16 i;

    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->counters[3] = 4;
            work->flags[0] = 0;
            work->params[0] = obj->trans.x;
            work->params[1] = 0.0f;
            work->params[2] = obj->trans.y;
            HuAudFXPlay(0x432);
            func_8004ACE0_main(0x286, work->timer);
            work->unk01 = 1;
            break;
        case 1:
            if (work->counters[1] == 0) {
                if (func_8010DF48_cheep_cheep_chase(&obj->trans.x, (u8 *)&work->counters[0], work->params[0], work->params[1], 15.0f)) {
                    work->counters[1] = 1;
                }
                func_8010DF48_cheep_cheep_chase(&obj->trans.y, (u8 *)&work->flags[0], work->params[2], 40.0f, 15.0f);
            }
            if (work->counters[0] <= 10) {
                obj->trans.z += 10.0;
            } else {
                if (D_8010E048_cheep_cheep_chase == 0) {
                    D_8010E048_cheep_cheep_chase = 1;
                }
                obj->trans.z += 50.0;
            }
            if (work->counters[0] >= 5) {
                obj->scale.x = obj->scale.y = obj->scale.z = 1.0f - (work->counters[0] - 5) * 0.035f;
            }
            if (++work->counters[3] >= 2) {
                work->counters[3] = 0;
                dx = (((rand8() << 8) | rand8()) % 5) * 0.1;
                dz = (((rand8() << 8) | rand8()) % 15 - 10) * 0.1;
                for (i = 0; i < 18; i++) {
                    if ((s16)func_8010DC7C_cheep_cheep_chase(i, obj->trans.x - dx * 100.0f, 160.0f, dz * 100.0f + obj->trans.z, 0.0f, 90.0f, 0.0f, 1.0f, 0.0f)) {
                        break;
                    }
                }
            }
            if (work->counters[2] == 0) {
                if (HmfModelData[D_8010E368_cheep_cheep_chase->model].pos.z - 40.0 <= obj->trans.z) {
                    work->counters[2] = 1;
                    D_8010E368_cheep_cheep_chase->unk02 = 1;
                }
            } else if (HmfModelData[D_8010E368_cheep_cheep_chase->model].pos.z <= obj->trans.z) {
                func_8001C258_main(obj->model[0], 4, 4);
                D_8010E048_cheep_cheep_chase = 0;
                func_8010D85C_cheep_cheep_chase(work->timer + 4);
                D_8010E360_cheep_cheep_chase->unk2E++;
            }
            break;
    }
}

void func_8010C440_cheep_cheep_chase(CheepChaseWork40 *work) {
    omObjData *obj = D_800EC598_minigame[0];
    CheepPlayerAnim *anim = D_8010E364_cheep_cheep_chase;
    HmfModel *model = &HmfModelData[work->model];
    f32 speed = 0.0f;
    f32 scale = 1.4f;
    f32 amp[2] = { 0.4f, 0.1f };
    s16 count = 0;
    s16 i;

    if ((u16)func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->unk01 = 1;
            break;
        case 1:
            for (i = 0; i < 4; i++, obj++, anim++) {
                switch (anim->mode) {
                    case 4:
                    case 6:
                        break;
                    default:
                        if (model->pos.z - obj->trans.z <= 300.0f) {
                            omVibrate(i, 20, 0, 20);
                            D_8010E360_cheep_cheep_chase->unk30++;
                            anim->mode = 4;
                            func_8010B63C_cheep_cheep_chase((UnkCheepCheepChase *)anim, 0x2A, 1);
                            func_8010D6F4_cheep_cheep_chase(i + 4, 0, -1, 0, 0, func_8010C004_cheep_cheep_chase, 0, 0);
                            func_8001C258_main(obj->model[9], 4, 4);
                        }
                        speed += anim->unk18 + 6.0f;
                        count++;
                        break;
                }
            }
            if (count > 1) {
                speed = speed / count * 0.7f;
            } else if (count != 0) {
                speed = (f32)(((rand8() << 8) | rand8()) % 26) * 0.1 + 6.0;
            }
            model->pos.x = 0.0f;
            model->pos.y = 40.0f;
            if (work->unk14 != 0) {
                model->pos.z -= speed;
                if (model->pos.z > Center.z + 300.0) {
                    model->pos.z = Center.z + 300.0;
                }
            } else {
                model->pos.z -= 10.0f;
                if (model->pos.z < Center.z + 300.0) {
                    work->unk14 = 1;
                }
            }
            if (D_8010E360_cheep_cheep_chase->unk28 != 0.0f) {
                if (model->pos.z < D_8010E360_cheep_cheep_chase->unk28 - 100.0f) {
                    model->pos.z = D_8010E360_cheep_cheep_chase->unk28 - 100.0f;
                }
            }
            if (D_8010E368_cheep_cheep_chase->unk02 != 0) {
                scale += sindf(D_8010E368_cheep_cheep_chase->unk04) * amp[work->counters[1]];
                D_8010E368_cheep_cheep_chase->unk04 += 15.0f;
                if (D_8010E368_cheep_cheep_chase->unk04 >= 180.0f) {
                    D_8010E368_cheep_cheep_chase->unk04 = 0.0f;
                    scale = 1.4f;
                    if (++work->counters[1] >= 2) {
                        D_8010E368_cheep_cheep_chase->unk02 = 0;
                        work->counters[1] = 0;
                    }
                }
                Hu3DModelScaleSet(D_8010E368_cheep_cheep_chase->model, scale, scale, scale);
            }
            break;
    }
}

void func_8010C8EC_cheep_cheep_chase(s16 dst, s16 src, f32 rate, s32 start, s32 end, s32 flags) {
    HmfData *dstHmf = HmfModelData[dst].hmf;
    HmfData *srcHmf = HmfModelData[src].hmf;

    if (start == -1 || end == -1) {
        return;
    }
    func_8001CF1C_main(dstHmf, srcHmf, rate, start, end, flags);
}

extern u8 D_800D6A90_main;

void func_8010C988_cheep_cheep_chase(CheepChaseWork40 *work) {
    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->params[0] = 0.0f;
            work->unk01 = 1;
            break;
        case 1:
            switch (work->counters[0]) {
                case 0:
                    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
                        work->params[0] += 0.1f;
                    }
                    if (work->params[0] >= 1.0f) {
                        work->counters[0] = 1;
                    }
                    break;
                case 1:
                    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
                        work->params[0] -= 0.1f;
                    }
                    if (work->params[0] <= 0.0f) {
                        work->counters[0] = 0;
                    }
                    break;
            }
            break;
        case 2:
            break;
    }
    func_8010C8EC_cheep_cheep_chase(work->timer, work->unk1E, work->params[0], 0, 0, 0);
}

void func_8010CAD4_cheep_cheep_chase(CheepChaseWork40 *work) {
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        switch (work->unk01) {
            case 0:
                work->params[0] = D_800CCF58_main[HmfModelData[work->model].unk02].unk02;
                work->unk01 = 1;
                break;
            case 1:
                if (HmfModelData[work->model].unk40 >= work->params[0]) {
                    HmfModelData[work->model].unk40 = 0.0f;
                }
                break;
            case 2: // done; the empty case is needed to match
                break;
        }
    }
}

void func_8010CBBC_cheep_cheep_chase(CheepChaseWork40 *work) {
    HmfModel *model = &HmfModelData[work->model];
    f32 dx;
    f32 dz;
    f32 frame;
    s16 start;
    s16 i;
    s16 j;

    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        switch (work->unk01) {
            case 0:
                work->counters[0] = 0;
                work->unk01 = 1;
                break;
            case 1:
                start = 22;
                if (work->counters[0]++ > 5) {
                    work->counters[0] = 0;
                    for (i = 0; i < 2; i++) {
                        for (j = start; j < start + 8; j++) {
                            dx = (((rand8() << 8) | rand8()) % 5 + 4) * 0.1;
                            dz = (((rand8() << 8) | rand8()) % 7 - 5) * 0.1f;
                            frame = ((rand8() << 8) | rand8()) % 6;
                            if ((s16)func_8010DC7C_cheep_cheep_chase(j, dx * 100.0f + model->pos.x, -10.0f, model->pos.z + 100.0f + dz, 0.0f, 90.0f, 0.0f, 1.0f, frame)) {
                                break;
                            }
                        }
                        for (j = start; j < start + 8; j++) {
                            dx = (((rand8() << 8) | rand8()) % 5 - 2) * 0.1f;
                            dz = (((rand8() << 8) | rand8()) % 16 + 15) * 0.1;
                            frame = ((rand8() << 8) | rand8()) % 6;
                            if ((s16)func_8010DC7C_cheep_cheep_chase(j, dx * 100.0f + model->pos.x, 20.0f, dz * 100.0f + model->pos.z, 0.0f, 90.0f, 0.0f, 1.0f, frame)) {
                                break;
                            }
                        }
                    }
                }
                break;
        }
    }
}

void func_8010D198_cheep_cheep_chase(CheepChaseWork40 *);

void func_8010D02C_cheep_cheep_chase(CheepChaseWork40 *work) {
    HmfModel *self = &HmfModelData[work->model];
    CheepModelSlot10 *slot;
    s16 i;

    if ((u16)func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    if (work->unk01 != 1) {
        return;
    }
    for (i = 0; i < 2; i++) {
        slot = &D_8010E360_cheep_cheep_chase->models[i * 4];
        if (slot->active) {
            continue;
        }
        if (self->pos.z - (HmfModelData[slot->model].pos.z - slot->offset) <= 200.0f) {
            func_8010D6F4_cheep_cheep_chase(3, 2, work->model, 0, i * 4, func_8010D198_cheep_cheep_chase, 0, 0);
            slot->active = 1;
            slot++;
            slot->active = 1;
            slot++;
            slot->active = 1;
            slot++;
            slot->active = 1;
        }
    }
}

void func_8010D198_cheep_cheep_chase(CheepChaseWork40 *work) {
    CheepModelSlot10 *slot = &D_8010E360_cheep_cheep_chase->models[work->unk04];
    HmfModel *model;
    s32 active = 0;
    s16 i;

    if ((u16)func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    switch (work->unk01) {
        case 0:
            work->counters[0] = 0;
            work->counters[1] = 0;
            work->counters[2] = 0;
            work->counters[3] = 0;
            work->flags[0] = 0;
            work->flags[1] = 0;
            work->flags[2] = 0;
            work->flags[3] = 0;
            work->unk14 = 0;
            work->params[0] = 180.0f;
            work->params[1] = 60.0f;
            work->params[2] = -60.0f;
            work->params[3] = -180.0f;
            work->unk01 = 1;
            break;
        case 1:
            for (i = 0; i < 4; i++, slot++) {
                model = &HmfModelData[slot->model];
                if (!(model->unk18 & 4)) {
                    active = 1;
                    if (i + work->unk04 == 0) {
                        if (work->flags[i] == 0) {
                            if (func_8010DF48_cheep_cheep_chase(&D_8010E360_cheep_cheep_chase->obj->trans.x, (u8 *)&work->counters[i], work->params[i], 0.0f, 10.0f)) {
                                work->flags[i] = 1;
                            }
                        }
                        if (work->counters[i] < 7) {
                            D_8010E360_cheep_cheep_chase->obj->trans.z += 10.0;
                        } else {
                            D_8010E360_cheep_cheep_chase->obj->trans.z += 50.0;
                        }
                    } else {
                        if (work->flags[i] == 0) {
                            if (func_8010DF48_cheep_cheep_chase(&model->pos.x, (u8 *)&work->counters[i], work->params[i], 0.0f, 10.0f)) {
                                work->flags[i] = 1;
                            }
                        }
                        if (work->counters[i] < 7) {
                            model->pos.z += 10.0;
                        } else {
                            model->pos.z += 50.0;
                        }
                    }
                    if (work->unk14 == 0) {
                        if (HmfModelData[D_8010E368_cheep_cheep_chase->model].pos.z - 40.0 <= model->pos.z) {
                            work->unk14 = 1;
                            D_8010E368_cheep_cheep_chase->unk02 = 1;
                            HuAudFXPlay(0x432);
                        }
                    } else if (HmfModelData[D_8010E368_cheep_cheep_chase->model].pos.z <= model->pos.z) {
                        func_8001C258_main(slot->model, 4, 4);
                        slot->unk02 = 1;
                        slot->active = 1;
                    }
                }
            }
            if (!(s8)active) {
                func_8010D7F4_cheep_cheep_chase(3, work);
            }
            break;
    }
}

typedef struct CheepSizes8 {
    s8 v[8];
} CheepSizes8;
extern CheepSizes8 D_8010E350_cheep_cheep_chase;
void func_8010D62C_cheep_cheep_chase(CheepChaseList *group, s16 maxFuncs);

void func_8010D560_cheep_cheep_chase(void) {
    CheepSizes8 sizes = D_8010E350_cheep_cheep_chase;
    CheepChaseSlot10 *slots;
    s16 i;

    slots = HuMemAllocTag(0x3C0, 0x7918);
    D_8010E394_cheep_cheep_chase = slots;
    memset(slots, 0, 0x3C0);
    D_8010E398_cheep_cheep_chase = HuMemAllocTag(0x80, 0x7918);
    for (i = 0; i < 8; i++) {
        func_8010D62C_cheep_cheep_chase(&D_8010E398_cheep_cheep_chase[i], sizes.v[i]);
    }
}

void func_8010D62C_cheep_cheep_chase(CheepChaseList *group, s16 maxFuncs) {
    s16 i;

    group->nodes = HuMemAllocTag(maxFuncs * sizeof(CheepChaseWork40), 31000);
    memset(group->nodes, 0, maxFuncs * sizeof(CheepChaseWork40));
    memset(group->heads, -1, sizeof(group->heads));
    for (i = 0; i < maxFuncs; i++) {
        group->nodes[i].unk0B = -1;
    }
    group->unk05 = FALSE;
    group->count = maxFuncs;
}

s16 func_8010D6F4_cheep_cheep_chase(s8 index, s8 bucket, s16 model, s8 unk01, s32 unk04, void (*func)(CheepChaseWork40 *), u8 keep, u8 call) {
    CheepChaseList *list = (CheepChaseList *)D_8010E398_cheep_cheep_chase + index;
    CheepChaseWork40 *node;
    s16 count;
    s16 i;

    node = list->nodes;
    i = 0;
    count = list->count;
    for (; i < count; i++, node++) {
        if (node->unk00 == 0) {
            node->unk00 = 1;
            if (bucket >= 10) {
                bucket = 9;
            }
            node->unk0A = bucket;
            node->model = model;
            node->unk01 = unk01;
            node->unk04 = unk04;
            node->func = func;
            break;
        }
    }
    if (call) {
        node->func(node);
    }
    if (keep) {
        func_8010D9E8_cheep_cheep_chase(list);
        list->unk05 = 0;
    } else {
        list->unk05 = 1;
    }
    return i;
}

void func_8010D7F4_cheep_cheep_chase(s8 index, CheepChaseWork40 *work) {
    u8 saved = work->unk0B;

    memset(work, 0, sizeof(CheepChaseWork40));
    work->unk0B = saved;
    D_8010E398_cheep_cheep_chase[index].active = 1;
}

void func_8010D85C_cheep_cheep_chase(s8 groupId) {
    CheepChaseList *group = (CheepChaseList *)&D_8010E398_cheep_cheep_chase[groupId];
    s8 i = 0;

    memset(group->nodes, 0, group->count * sizeof(CheepChaseWork40));
    memset(group->heads, -1, sizeof(group->heads));
    for (i = 0; i < group->count; i++) {
        group->nodes[i].unk0B = -1;
    }
}

void func_8010D8FC_cheep_cheep_chase(s8 groupId) {
    CheepChaseList *group = (CheepChaseList *)&D_8010E398_cheep_cheep_chase[groupId];
    CheepChaseWork40 *ctx = group->nodes;
    s8 i;

    if (group->unk05) {
        func_8010D9E8_cheep_cheep_chase(group);
    }
    for (i = 0; i < 10; i++) {
        s8 funcId = group->heads[i];

        while (funcId != -1) {
            group->nodes[funcId].func(&ctx[funcId]);
            funcId = group->nodes[funcId].unk0B;
        }
    }
}

void func_8010D9E8_cheep_cheep_chase(CheepChaseList *list) {
    CheepChaseWork40 *node = list->nodes;
    s8 i;

    for (i = 0; i < 10; i++) {
        list->heads[i] = -1;
    }
    for (i = 0; i < list->count; i++, node++) {
        if (node->unk00 != 0) {
            s32 bucket = node->unk0A;

            node->unk0B = list->heads[bucket];
            list->heads[bucket] = i;
        }
    }
    list->unk05 = 0;
}

s32 func_8010DA74_cheep_cheep_chase(void) {
    s32 sp0[6];

    return 0;
}

void func_8010DA84_cheep_cheep_chase(s16 id, s32 posX, s32 posY) {
    CheepCheepChaseSprite *entry = &D_8010E390_cheep_cheep_chase[id];

    if (entry->active != 0) {
        func_80054FF8_main(entry->sprite, 0, 0);
        HuSprAttrReset(entry->sprite, 0, 0x8000);
        func_80054904_main(entry->sprite, 0, posX, posY);
        entry->active = 2;
    }
}

void func_8010DB24_cheep_cheep_chase(s16 id) {
    CheepCheepChaseSprite *entry = &D_8010E390_cheep_cheep_chase[id];

    if (entry->active != 0) {
        HuSprAttrSet(entry->sprite, 0, 0x8000);
        entry->active = 1;
    }
}

void func_8010DB80_cheep_cheep_chase(void) {
    s32 sp0[4];
}

s32 func_8010DB8C_cheep_cheep_chase(s32 dir, s32 file, f32 freq, s32 arg4) {
    AnimModelData *animModel;
    HmfModel *hmfModel;
    s16 i;

    animModel = D_8010E394_cheep_cheep_chase;
    for (i = 0; i < ANIMMDL_MAX; i++, animModel++) {
        if (!animModel->set) {
            animModel->modelId = func_8000B108_main((dir << 16) | file, arg4);
            func_8001C258_main(animModel->modelId, 4, 4);
            hmfModel = &HmfModelData[animModel->modelId];
            hmfModel->unk40 = 0.0f;
            hmfModel->unk44 = 0.0f;
            if (hmfModel->hmf->unk98 != NULL) {
                hmfModel->hmf->unk98->unk08 = 0;
            }
            animModel->freq = freq;
            animModel->state = ANIMMDL_STATE_INVISIBLE;
            animModel->set = TRUE;
            break;
        }
    }
    return i;
}

s32 func_8010DC7C_cheep_cheep_chase(s16 animModelId, f32 posX, f32 posY, f32 posZ, f32 rotX, f32 rotY, f32 rotZ, f32 scale, f32 animStart) {
    AnimModelData *animModel;
    HmfModel *hmfModel;

    if (animModelId >= ANIMMDL_MAX) {
        return FALSE;
    }
    if (!D_8010E394_cheep_cheep_chase[animModelId].set) {
        return FALSE;
    }
    animModel = &D_8010E394_cheep_cheep_chase[animModelId];
    hmfModel = &HmfModelData[animModel->modelId];
    if ((hmfModel->unk18 & 4) && animModel->state == ANIMMDL_STATE_INVISIBLE) {
        Hu3DModelPosSet(animModel->modelId, posX, posY, posZ);
        Hu3DModelRotSet(animModel->modelId, rotX, rotY, rotZ);
        Hu3DModelScaleSet(animModel->modelId, scale, scale, scale);
        if (animStart == 0.0f) {
            func_8001C258_main(animModel->modelId, 4, 0);
            animModel->state = ANIMMDL_STATE_ANIM;
            animModel->animStart = 0.0f;
            animModel->animTimer = 0.0f;
            hmfModel->unk44 = animModel->freq;
        } else {
            animModel->state = ANIMMDL_STATE_WAIT;
            animModel->animStart = animStart;
            animModel->animTimer = 0.0f;
        }
        return TRUE;
    }
    return FALSE;
}

typedef struct CheepFishAnim {
    /* 0x00 */ s8 active;
    /* 0x01 */ char unk01[7];
    /* 0x08 */ s8 state;
    /* 0x09 */ char unk09;
    /* 0x0A */ s16 model;
    /* 0x0C */ f32 speed;
    /* 0x10 */ f32 timer;
    /* 0x14 */ f32 delay;
} CheepFishAnim; // sizeof 0x18

void func_8010DDF4_cheep_cheep_chase(void) {
    CheepFishAnim *anim;
    HmfModel *model;
    HmfModelData_Unk64_Unk98_Struct *motion;
    f32 timer;
    s16 i;

    anim = (CheepFishAnim *)D_8010E394_cheep_cheep_chase;
    for (i = 0; i < 40; i++, anim++) {
        if (anim->active == 0 || anim->state == -1) {
            continue;
        }
        model = &HmfModelData[anim->model];
        if (anim->state != 0) {
            if (D_800CCF58_main[model->unk02].unk02 <= model->unk40) {
                func_8001C258_main(anim->model, 4, 4);
                model->unk40 = 0.0f;
                model->unk44 = 0.0f;
                motion = model->hmf->unk98;
                if (motion != NULL) {
                    motion->unk08 = 0;
                }
                anim->state = -1;
            }
        } else {
            timer = anim->timer;
            anim->timer = timer + 1.0f;
            if (anim->delay <= timer) {
                func_8001C258_main(anim->model, 4, 0);
                anim->state = 1;
                model->unk44 = anim->speed;
            }
        }
    }
}

u8 func_8010DF48_cheep_cheep_chase(f32 *out, u8 *timer, f32 start, f32 end, f32 duration) {
    f32 t = *timer / duration;

    *out = start + (end - start) * t;
    if (++(*timer) > duration) {
        *timer = 0;
        *out = end;
        return TRUE;
    }
    return FALSE;
}

f32 func_8010DFC0_cheep_cheep_chase(f32 t, f32 p0, f32 p1, f32 p2) {
    f32 u = 1.0f - t;
    f32 ret;

    ret = u * u * p0;
    ret += 2.0f * u * t * p1;
    ret += u * u * p2; // Bug? Should be t * t * p2.
    return ret;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E350_cheep_cheep_chase);

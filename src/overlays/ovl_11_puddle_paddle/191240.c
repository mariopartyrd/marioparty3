#include "common.h"

typedef struct UnkPuddlePaddle {
    /* 0x00 */ char pad00[8];
    /* 0x08 */ s8 unk_08;
    /* 0x09 */ char pad09[1];
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ char pad10[0x48];
    /* 0x58 */ s16 unk_58;
} UnkPuddlePaddle; // size >= 0x5A

void func_801059BC_puddle_paddle(void);

void func_8010BC14_puddle_paddle(s8 groupId);
void func_80110714_puddle_paddle(s32);

extern u8 D_800D2008_main;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} RGBA;

void func_80105CBC_puddle_paddle(void);

void func_80105C84_puddle_paddle(omObjData *obj);

typedef struct PuddlePaddleSprite {
    /* 0x00 */ s8 active;
    /* 0x01 */ u8 sprite;
    /* 0x02 */ u8 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ s16 unk06;
} PuddlePaddleSprite; // sizeof 0x8

extern PuddlePaddleSprite *D_80111664_puddle_paddle;

typedef struct PuddleSortNode {
    /* 0x00 */ u32 key;
    /* 0x04 */ s16 next;
    /* 0x06 */ s16 prev;
    /* 0x08 */ s16 index;
} PuddleSortNode; // sizeof 0xC

typedef struct PuddlePaddleBuf {
    /* 0x00 */ char unk_00[4];
    /* 0x04 */ void *buf;
    /* 0x08 */ s16 count;
    /* 0x0A */ char unk_0A[2];
    /* 0x0C */ PuddleSortNode *nodes;
    /* 0x10 */ u8 dirty;
    /* 0x11 */ char unk_11[3];
} PuddlePaddleBuf; // sizeof 0x14

extern PuddlePaddleBuf *D_8011166C_puddle_paddle;

typedef struct PuddleEntry24 {
    /* 0x00 */ s8 active;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ s32 flags;
    /* 0x08 */ s16 id;
    /* 0x0A */ u8 sprite;
    /* 0x0B */ char unk0B;
    /* 0x0C */ s16 model;
    /* 0x0E */ s16 frames;
    /* 0x10 */ s16 frame;
    /* 0x12 */ s16 timer;
    /* 0x14 */ s16 delay;
    /* 0x16 */ char unk16[2];
    /* 0x18 */ f32 *px;
    /* 0x1C */ f32 *py;
    /* 0x20 */ f32 *pz;
} PuddleEntry24;
extern PuddleEntry24 *D_80111668_puddle_paddle;

void func_80105CE0_puddle_paddle(void);
void func_8010C16C_puddle_paddle(void);
void func_8010C664_puddle_paddle(void);
void func_8010CCF0_puddle_paddle(void);

void func_80110D3C_puddle_paddle(HuMtx4F);

typedef struct PuddlePaddleF410Arg {
    /* 0x00 */ char unk00[5];
    /* 0x05 */ s8 index;
} PuddlePaddleF410Arg;
void func_8010BAA8_puddle_paddle(s8 id, void *entry);

typedef struct PuddleExitWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 state;
} PuddleExitWork;

typedef struct PuddleModelEntry {
    /* 0x00 */ s8 active;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s8 unk08;
    /* 0x09 */ char unk09;
    /* 0x0A */ s16 id;
    /* 0x0C */ s16 model;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 speed;
    /* 0x1C */ Vec rot;
} PuddleModelEntry; // sizeof 0x28

extern PuddleModelEntry *D_80111660_puddle_paddle;

typedef struct PuddleTrail {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 *buf;
    /* 0x08 */ s16 count;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec rot;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ s16 unk28;
} PuddleTrail;

s16 func_8010EFEC_puddle_paddle(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);
extern Gfx D_80111330_puddle_paddle[];
extern Gfx D_801135A0_motor_rooter[];
s16 func_80110A00_motor_rooter(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);

extern s16 D_800CDD6A_main;
extern u8 D_800D1FF0_main;
extern HmfModel *HmfModelData;
extern void *HuMemAllocTag(s32 size, s16 tag);

extern u8 D_800D1FF0_main;
extern void *HuMemAllocTag(s32 size, s16 tag);

void func_801059A0_puddle_paddle(void) {
    func_801059BC_puddle_paddle();
}

extern s16 D_80111370_puddle_paddle[];
extern s16 D_8011137C_puddle_paddle[];
extern s16 D_8011138C_puddle_paddle[];
extern s16 D_800EC1B8_minigame;
extern u16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
void func_8010B820_puddle_paddle(void);
void func_80105B94_puddle_paddle(void);
void func_80105DBC_puddle_paddle(omObjData *obj);
void func_80105C3C_puddle_paddle(omObjData *obj);
void func_800142A0_main(s32);

void func_801059BC_puddle_paddle(void) {
    u8 camIndex;

    Hu3DAnimInit(50);
    func_800142A0_main(0x30);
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
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 5000.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_8010B820_puddle_paddle();
    func_80105B94_puddle_paddle();
    omAddObj(1000, 0, 0, -1, func_80105DBC_puddle_paddle);
    omAddObj(2000, 0, 0, -1, func_80105C3C_puddle_paddle);
    func_80045010_main(D_80111370_puddle_paddle, 1);
    func_80045010_main(D_8011137C_puddle_paddle, 1);
    func_80045010_main(D_8011138C_puddle_paddle, 1);
}

typedef struct PuddleWork44 {
    /* 0x00 */ s32 state;
    /* 0x04 */ f32 timer;
    /* 0x08 */ char unk08[0x30];
    /* 0x38 */ void *unk38;
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ char unk3E[2];
    /* 0x40 */ s16 unk40;
    /* 0x42 */ char unk42[2];
} PuddleWork44; // sizeof 0x44

extern PuddleWork44 *D_80111658_puddle_paddle;
extern void *D_80111654_puddle_paddle;
extern void *D_80111650_puddle_paddle;

void func_80105B94_puddle_paddle(void) {
    D_80111658_puddle_paddle = HuMemAllocTag(sizeof(PuddleWork44), 0x7918);
    memset(D_80111658_puddle_paddle, 0, sizeof(PuddleWork44));
    D_80111658_puddle_paddle->unk38 = HuMemAllocTag(0x340, 0x7918);
    memset(D_80111658_puddle_paddle->unk38, 0, 0x340);
    D_80111654_puddle_paddle = HuMemAllocTag(0x170, 0x7918);
    memset(D_80111654_puddle_paddle, 0, 0x170);
    D_80111650_puddle_paddle = HuMemAllocTag(0xC8, 0x7918);
    memset(D_80111650_puddle_paddle, 0, 0xC8);
}

void func_80105C3C_puddle_paddle(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_80105C84_puddle_paddle;
    }
}

void func_80105C84_puddle_paddle(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = (void *)func_80105CBC_puddle_paddle;
    }
}

void func_80105CBC_puddle_paddle(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_80105CE0_puddle_paddle(void) {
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
    func_8010BC14_puddle_paddle(0);
}

typedef struct PuddleTeam64 {
    /* 0x00 */ Vec vel;
    /* 0x0C */ Vec drag;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 speed;
    /* 0x20 */ s8 count;
    /* 0x21 */ char unk21;
    /* 0x22 */ s16 player[2];
    /* 0x26 */ s16 tensSprite;
    /* 0x28 */ s16 onesSprite;
    /* 0x2A */ s16 score;
    /* 0x2C */ s16 leader;
    /* 0x2E */ char unk2E[0x22];
    /* 0x50 */ f32 baseX;
    /* 0x54 */ f32 baseZ;
    /* 0x58 */ char unk58[8];
    /* 0x60 */ s16 timer;
    /* 0x62 */ s16 timerMax;
} PuddleTeam64; // sizeof 0x64

typedef struct PuddlePlayer5C {
    /* 0x00 */ s16 player;
    /* 0x02 */ s16 chr;
    /* 0x04 */ s32 flags;
    /* 0x08 */ char unk08[6];
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s8 blink;
    /* 0x11 */ s8 timer;
    /* 0x12 */ char unk12[0x36];
    /* 0x48 */ f32 unk48;
    /* 0x4C */ f32 power;
    /* 0x50 */ s16 team;
    /* 0x52 */ s16 unk52;
    /* 0x54 */ s16 unk54;
    /* 0x56 */ s16 active;
    /* 0x58 */ s16 unk58;
    /* 0x5A */ char unk5A[2];
} PuddlePlayer5C; // sizeof 0x5C

extern omObjData *D_800EC598_minigame[];
extern omObjData *D_800EC1C0_minigame[];
void func_80106028_puddle_paddle(omObjData *obj);
void func_80106064_puddle_paddle(omObjData *obj);
void func_80106988_puddle_paddle(omObjData *obj);
void func_80106CE4_puddle_paddle(omObjData *obj);
void func_801073E4_puddle_paddle(omObjData *obj);
void func_801075B8_puddle_paddle(void *arg0, void *entry);
void func_801079D4_puddle_paddle();
void func_80107638_puddle_paddle(void);
void *func_8010B8B4_puddle_paddle(omObjData *obj, s8 id, s16 arg2, s16 arg3);
s16 func_8010BA04_puddle_paddle(s8 id, s32 arg1, s32 arg2, s32 arg3, s8 arg4);

void func_80105DBC_puddle_paddle(omObjData *obj) {
    PuddleTeam64 *team;
    s16 i;

    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    func_8010B8B4_puddle_paddle(NULL, 0, 0, 4);
    func_8010BA04_puddle_paddle(0, 0, 0, (s32)func_801075B8_puddle_paddle, 0);
    obj->work[1] = 1;
    func_8010B8B4_puddle_paddle(obj, obj->work[1], 0, 4);
    D_800EC1C0_minigame[0] = omAddObj(10, 1, 2, -1, func_80106064_puddle_paddle);
    D_800EC1C0_minigame[1] = omAddObj(10, 1, 0, -1, func_80106988_puddle_paddle);
    omSetStatBit(D_800EC1C0_minigame[1], 0xA0);
    for (i = 0; i < 4; i++) {
        ((PuddlePlayer5C *)D_80111654_puddle_paddle)[i].team = GwPlayer[i].group;
        team = &((PuddleTeam64 *)D_80111650_puddle_paddle)[((PuddlePlayer5C *)D_80111654_puddle_paddle)[i].team];
        ((PuddlePlayer5C *)D_80111654_puddle_paddle)[i].blink = team->count;
        team->player[team->count++] = i;
    }
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[i] = omAddObj(300, 11, 42, -1, func_80106CE4_puddle_paddle);
    }
    omAddObj(500, 2, 0, -1, func_801073E4_puddle_paddle);
    D_80111658_puddle_paddle->state = 1;
    func_8010BA04_puddle_paddle(obj->work[1], 0xF, 0, (s32)func_801079D4_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0x1F, 0, (s32)func_80107638_puddle_paddle, 0);
    WipeCreateIn(255, 20);
    obj->func = func_80106028_puddle_paddle;
}

void func_80106028_puddle_paddle(omObjData *obj) {
    func_8010BC14_puddle_paddle((s8)obj->work[1]);
    func_80105CE0_puddle_paddle();
    func_8010C16C_puddle_paddle();
    func_8010C664_puddle_paddle();
    func_8010CCF0_puddle_paddle();
}

typedef struct PuddleSlot34 {
    /* 0x00 */ s16 type;
    /* 0x02 */ s16 model;
    /* 0x04 */ u8 active;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ Vec vel;
    /* 0x14 */ f32 startVelY;
    /* 0x18 */ s16 timer;
    /* 0x1A */ s16 life;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ char unk1E[2];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 angle;
    /* 0x28 */ f32 spin;
    /* 0x2C */ char unk2C[8];
} PuddleSlot34; // sizeof 0x34

typedef struct PuddleModelList {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 *models;
} PuddleModelList;

typedef struct PuddleChrFiles {
    s32 file[8];
} PuddleChrFiles;

typedef struct PuddleDataFiles {
    s32 file[3];
} PuddleDataFiles;

typedef struct PuddleKindTable {
    s16 v[3];
} PuddleKindTable;

typedef struct PuddleSprModel24 {
    /* 0x00 */ u16 model;
    /* 0x02 */ char unk02[0x22];
} PuddleSprModel24;

extern PuddleChrFiles D_80111398_puddle_paddle;
extern PuddleDataFiles D_801113B8_puddle_paddle;
extern PuddleKindTable D_801113C4_puddle_paddle;
extern PuddleKindTable D_801113CC_puddle_paddle;
extern PuddleSprModel24 *D_800CBB60_main;
u16 func_80014618_main(s16 arg0, u16 arg1);
s16 func_8000D658_main(s32 arg0, s16 arg1);
s16 func_8010BEE8_puddle_paddle(u16 prio, s32 dir, s32 file, u16 arg3, s32 attr);
void func_8010C088_puddle_paddle(s16 id, s32 x, s32 y);
s16 func_8010C214_puddle_paddle(s16 dir, s32 file, f32 arg2, s16 id, s32 arg4, s32 arg5);
s16 func_8010C804_puddle_paddle(s32 dir, s32 file, s16 delay, s16 id, s32 flags);
void func_80107E1C_puddle_paddle();
void func_80108178_puddle_paddle();
void func_80108368_puddle_paddle();
void func_801087DC_puddle_paddle();
void func_80106958_puddle_paddle(s32 arg0);

void func_80106064_puddle_paddle(omObjData *obj) {
    PuddleChrFiles chrFiles = D_80111398_puddle_paddle;
    PuddleDataFiles dataFiles = D_801113B8_puddle_paddle;
    PuddleKindTable counts = D_801113C4_puddle_paddle;
    PuddleKindTable kinds = D_801113CC_puddle_paddle;
    PuddleModelList *list;
    PuddleSlot34 *slot;
    void *data;
    s16 sprModel;
    s16 model;
    s16 base;
    s16 i;
    s16 j;
    s16 id;

    obj->work[1] = 2;
    list = *(PuddleModelList **)func_8010B8B4_puddle_paddle(obj, obj->work[1], 6, 6);
    list->models[0] = func_8000B108_main(0xA0117, 0x2D9);
    list->models[1] = func_8000B108_main(0x320000, 0x2D9);
    list->models[2] = func_8000B108_main(9, 0x2D9);
    func_8000B460_main(obj, 0, 0xA0118);
    func_8000B460_main(obj, 1, 0xA0119);
    func_8001C5B4_main(list->models[0], obj->motion[0]);
    func_8001C814_main(list->models[0], 2, 2);
    Hu3DModelScaleSet(list->models[1], 0.8f, 0.8f, 0.8f);
    Hu3DModelScaleSet(list->models[0], 1.2f, 1.2f, 1.2f);
    Hu3DModelPosSet(list->models[0], 0.0f, 325.0f, 0.0f);
    Hu3DModelScaleSet(list->models[2], 1.2f, 1.2f, 1.2f);
    Hu3DModelPosSet(list->models[2], 0.0f, 320.0f, 0.0f);
    D_80111658_puddle_paddle->unk3C = func_8000D658_main(0x6A9, 4);

    sprModel = 0;
    base = 0;
    for (i = 0; i < 3; i++) {
        for (j = base; j < base + counts.v[i]; j++) {
            ((PuddleSlot34 *)D_80111658_puddle_paddle->unk38)[j].type = kinds.v[i];
            ((PuddleSlot34 *)D_80111658_puddle_paddle->unk38)[j].unk20 = 50.0f;
            if (j == base) {
                data = DataRead(dataFiles.file[i]);
                model = sprModel = HmfSprModelCreate(data, 0x9D, 0);
                DataClose(data);
            } else {
                model = func_80014618_main(sprModel, 0);
            }
            ((PuddleSlot34 *)D_80111658_puddle_paddle->unk38)[j].model = D_800CBB60_main[model].model;
            Hu3DModelScaleSet(D_800CBB60_main[model].model, 3.0f, 3.0f, 1.0f);
        }
        base += counts.v[i];
    }
    for (i = 0; i < 14; i++) {
        func_8010C214_puddle_paddle(50, 3, 1.0f, 0, 0, 0x499);
    }
    for (i = 0; i < 2; i++) {
        func_8010C214_puddle_paddle(0, 8, 1.0f, 1, 0, 0x499);
    }
    for (i = 0; i < 16; i++) {
        id = func_8010C804_puddle_paddle(50, 22, 0, 0, 11);
        Hu3DModelScaleSet(D_80111668_puddle_paddle[id].model, 1.5f, 1.5f, 1.5f);
    }
    id = func_8010BEE8_puddle_paddle(0xFFF, 50, 21, 0, 0x1000);
    func_80055458_main(D_80111664_puddle_paddle[id].sprite, 0, 200);
    func_8010C088_puddle_paddle(id, 76, 32);
    id = func_8010BEE8_puddle_paddle(0xFFF, 50, 21, 0, 0x1000);
    func_80055458_main(D_80111664_puddle_paddle[id].sprite, 0, 200);
    func_8010C088_puddle_paddle(id, 236, 32);
    func_8010C088_puddle_paddle(func_8010BEE8_puddle_paddle(0xFF, 33, 26, 0, 0), 76, 32);
    func_8010C088_puddle_paddle(func_8010BEE8_puddle_paddle(0xFF, 33, 26, 0, 0), 236, 32);
    func_8010C088_puddle_paddle(func_8010BEE8_puddle_paddle(0xFF, 33, 27, 0, 0), 92, 32);
    func_8010C088_puddle_paddle(func_8010BEE8_puddle_paddle(0xFF, 33, 27, 0, 0), 252, 32);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            func_8010C088_puddle_paddle(
                func_8010BEE8_puddle_paddle(0xEF, 33, chrFiles.file[GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]].chr], 0, 0),
                (s16)(i * 160 + 40 + j * 18), 32);
        }
    }
    for (i = 0; i < 2; i++) {
        ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].tensSprite = model = func_8010BEE8_puddle_paddle(0xEF, 0, 49, 0, 0);
        func_8010C088_puddle_paddle(model, (s16)(i * 160 + 104), 32);
        ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].onesSprite = model = func_8010BEE8_puddle_paddle(0xEF, 0, 49, 0, 0);
        func_8010C088_puddle_paddle(model, (s16)(i * 160 + 116), 32);
    }
    func_8010BA04_puddle_paddle(obj->work[1], 0xF, 0, (s32)func_80107E1C_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0xFF, 0, (s32)func_80108178_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0x1FF, 0, (s32)func_80108368_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0xFFF, 0, (s32)func_801087DC_puddle_paddle, 0);
    obj->model[0] = list->models[0];
    func_80110714_puddle_paddle((s32)obj);
    obj->func = (omObjFunc)func_80106958_puddle_paddle;
}

void func_80106958_puddle_paddle(s32 arg0) {
    func_8010BC14_puddle_paddle(2);
    func_80110714_puddle_paddle(arg0);
}

void func_801069FC_puddle_paddle(omObjData *obj);

void func_80106988_puddle_paddle(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x320001, 0x20099);
    Hu3DModelPosSet(obj->model[0], 0.0f, 200.0f, 0.0f);
    func_8001C954_main(obj->model[0]);
    func_80110714_puddle_paddle((s32)obj);
    obj->func = func_801069FC_puddle_paddle;
}

extern f32 D_80111220_puddle_paddle;
extern f32 D_80111224_puddle_paddle;
extern f32 D_80111228_puddle_paddle;
extern u8 D_800D6A90_main;
void func_8001E65C_main(s16 model, f32 x, f32 y, s32 w, s32 h);

void func_801069FC_puddle_paddle(omObjData *obj) {
    func_8001E65C_main(obj->model[0], sindf(D_80111220_puddle_paddle) * 15.0f, -D_80111224_puddle_paddle, 0x40, 0x40);
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        D_80111220_puddle_paddle += 0.5f;
        if (D_80111220_puddle_paddle >= 360.0f) {
            D_80111220_puddle_paddle -= 360.0f;
        }
        D_80111224_puddle_paddle += 0.2f;
        if (D_80111224_puddle_paddle >= 64.0f) {
            D_80111224_puddle_paddle -= 64.0f;
        }
        D_80111228_puddle_paddle += 2.4f;
        if (D_80111228_puddle_paddle >= 360.0f) {
            D_80111228_puddle_paddle -= 360.0f;
        }
    }
    func_80110714_puddle_paddle((s32)obj);
}

void func_80106B6C_puddle_paddle(s16 src, s16 dst, u16 id) {
    HmfData *hmf = HmfModelData[dst].hmf;
    HmfData *srcHmf = HmfModelData[src].hmf;
    HmfData_Unk68_Entry *entry68;
    HmfData_Unk80_Entry *entry;
    s16 none = 0;
    s16 i;
    s16 j;

    if (hmf->unk80 == (HmfData_Unk80_Entry *)-1) {
        for (i = 0; i < hmf->unk64; i++) {
            entry68 = &hmf->unk68[i];
            if (entry68->unk00 == id) {
                entry68->unk48 = srcHmf;
                entry68->unk00 = none;
            }
        }
    } else {
        for (i = 0; i < hmf->unk16; i++) {
            entry = &hmf->unk80[i];
            for (j = 0; j < entry->unk00; j++) {
                if (entry->unk50[j] == id) {
                    entry->unk54 = srcHmf;
                    entry->unk50[j] = none;
                    break;
                }
            }
        }
    }
}

typedef struct PuddleVec2 {
    Vec v[2];
} PuddleVec2;

extern PuddleVec2 D_80111614_puddle_paddle;

typedef struct PuddleFileList {
    s32 file[8];
} PuddleFileList;

typedef struct PuddleNameTable {
    char name[8][2][32];
} PuddleNameTable;

typedef struct PuddleMgSetup {
    /* 0x00 */ char unk00[0x57];
    /* 0x57 */ s8 player;
} PuddleMgSetup;

extern PuddleFileList D_801113D4_puddle_paddle;
extern PuddleFileList D_801113F4_puddle_paddle;
extern PuddleNameTable D_80111414_puddle_paddle;
extern u16 D_8011122C_puddle_paddle;
extern u16 D_800EC280_minigame;
extern s32 D_800A178C_main[][6];
s16 func_8002C834_main(HmfData *, char *);
void func_80106B6C_puddle_paddle(s16 src, s16 dst, u16 id);
void func_80109804_puddle_paddle(UnkPuddlePaddle *arg0, s16 arg1, u8 arg2);
void func_801094C4_puddle_paddle();
void func_80109718_puddle_paddle();
void func_801073AC_puddle_paddle(omObjData *obj);

void func_80106CE4_puddle_paddle(omObjData *obj) {
    PuddleFileList files = D_801113D4_puddle_paddle;
    PuddleFileList files2 = D_801113F4_puddle_paddle;
    s32 attr = 0x2B9;
    PuddleNameTable names = D_80111414_puddle_paddle;
    f32 ang[2] = { 0.0f, 180.0f };
    PuddleVec2 pos = D_80111614_puddle_paddle;
    f32 x;
    PuddlePlayer5C *pl;
    s16 id;
    f32 angle;
    s32 model;
    s32 motion;

    obj->work[0] = D_800EC280_minigame;
    obj->work[1] = D_800EC280_minigame + 3;
    pl = &((PuddlePlayer5C *)D_80111654_puddle_paddle)[obj->work[0]];
    pl->chr = GwPlayer[obj->work[0]].chr;
    model = D_800A178C_main[pl->chr][0];
    motion = D_800A178C_main[pl->chr][1];
    func_800E1BA8_minigame(obj, model, motion, (u16)obj->work[0], attr, attr);
    obj->model[9] = id = func_8000B108_main(files.file[pl->chr] | 0x320000, attr);
    D_8011122C_puddle_paddle = func_8002C834_main(HmfModelData[obj->model[0]].hmf, names.name[pl->chr][0]);
    func_80106B6C_puddle_paddle(id, obj->model[0], D_8011122C_puddle_paddle);
    obj->model[10] = id = func_8000B108_main(files2.file[pl->chr] | 0x320000, attr);
    D_8011122C_puddle_paddle = func_8002C834_main(HmfModelData[obj->model[0]].hmf, names.name[pl->chr][1]);
    func_80106B6C_puddle_paddle(id, obj->model[0], D_8011122C_puddle_paddle);
    obj->trans.z = 200.0f;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(pl->chr, 0x98), 0, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(pl->chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(pl->chr, 0x9E), 1, 0);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(pl->chr, 0x37), 1, 999);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(pl->chr, 0x92), 0, 0);
    func_800E5A00_minigame(obj, 0x28, func_80017BB8_main(pl->chr, 0x93), 0, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(pl->chr, 0x94), 0, 0);
    func_800E5A00_minigame(obj, 0x29, func_80017BB8_main(pl->chr, 0x95), 0, 0);
    func_80109804_puddle_paddle((UnkPuddlePaddle *)pl, 0, 1);
    func_800E5690_minigame(obj, 0);
    pl->unk0E = -1;
    pl->unk48 = ang[pl->blink];
    angle = pl->unk48 + ((PuddleTeam64 *)D_80111650_puddle_paddle)[pl->team].angle;
    if (angle > 360.0f) {
        angle -= 360.0f;
    }
    x = pos.v[pl->team].x + sindf(angle) * 20.0f * 5.0f * 0.7f;
    Hu3DModelPosSet(obj->model[0], x,
                    pos.v[pl->team].y + 37.0f,
                    pos.v[pl->team].z + cosdf(angle) * 20.0f * 5.0f * 0.7f);
    pl->player = ((PuddleMgSetup *)obj->data)->player;
    pl->flags = 1;
    pl->active = 0;
    pl->unk58 = 0;
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    D_800EC280_minigame++;
    func_8010B8B4_puddle_paddle(obj, obj->work[1], 0, 4);
    func_8010BA04_puddle_paddle(obj->work[1], 0xF, (s32)pl, (s32)func_801094C4_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0xFFFF, (s32)pl, (s32)func_80109718_puddle_paddle, 0);
    obj->func = func_801073AC_puddle_paddle;
}

void func_801073AC_puddle_paddle(omObjData *obj) {
    func_8010BC14_puddle_paddle((s8)obj->work[1]);
    func_800E4E30_minigame(obj);
    func_80110714_puddle_paddle((s32)obj);
}

void *func_8010B8B4_puddle_paddle(omObjData *obj, s8 id, s16 arg2, s16 arg3);
s16 func_8010BA04_puddle_paddle(s8 id, s32 arg1, s32 arg2, s32 arg3, s8 arg4);
void func_8010A398_puddle_paddle();
void func_80109BD4_puddle_paddle();
void func_8010ABCC_puddle_paddle();
void func_8010A224_puddle_paddle(void);
void func_80107588_puddle_paddle(omObjData *obj);

void func_801073E4_puddle_paddle(omObjData *obj) {
    s32 attr = 0x99;
    PuddleVec2 pos = D_80111614_puddle_paddle;
    PuddleModelList *list;
    s16 i;

    obj->work[1] = 7;
    list = *(PuddleModelList **)func_8010B8B4_puddle_paddle(obj, obj->work[1], 2, 6);
    for (i = 0; i < 2; i++) {
        list->models[i] = func_8000B108_main(0x320002, attr);
        Hu3DModelPosSet(list->models[i], pos.v[i].x, pos.v[i].y, pos.v[i].z);
    }
    func_8010BA04_puddle_paddle(obj->work[1], 0xFF, 0, (s32)func_8010A398_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0xFFF, 0, (s32)func_80109BD4_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0x1FFF, 0, (s32)func_8010A224_puddle_paddle, 0);
    func_8010BA04_puddle_paddle(obj->work[1], 0xFFFF, 0, (s32)func_8010ABCC_puddle_paddle, 0);
    obj->model[0] = list->models[0];
    func_80110714_puddle_paddle((s32)obj);
    obj->func = func_80107588_puddle_paddle;
}

void func_80107588_puddle_paddle(omObjData *obj) {
    func_8010BC14_puddle_paddle((s8)obj->work[1]);
    func_80110714_puddle_paddle((s32)obj);
}

void func_801075B8_puddle_paddle(void *arg0, void *entry) {
    Center.x = 0.0f;
    Center.y = 280.0f;
    Center.z = 102.0f;
    CRot.x = 321.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    CZoom = 2970.0f;
    func_8010BAA8_puddle_paddle(0, entry);
}

void func_80107638_puddle_paddle(void) {
    s16 i;
    s16 score;
    s16 ones;
    s16 tens;

    for (i = 0; i < 2; i++) {
        score = ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].score;
        if (score < 100) {
            ones = score % 10;
            tens = score * 0.1f;
            if (tens != 0) {
                func_8010C088_puddle_paddle(((PuddleTeam64 *)D_80111650_puddle_paddle)[i].tensSprite, (s16)(i * 160 + 104), 32);
            } else {
                func_8010C11C_puddle_paddle(((PuddleTeam64 *)D_80111650_puddle_paddle)[i].tensSprite);
            }
            func_80054FF8_main(D_80111664_puddle_paddle[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].tensSprite].sprite, 0, tens);
            func_80054FF8_main(D_80111664_puddle_paddle[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].onesSprite].sprite, 0, ones);
        } else {
            func_80054FF8_main(D_80111664_puddle_paddle[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].tensSprite].sprite, 0, 9);
            func_80054FF8_main(D_80111664_puddle_paddle[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].onesSprite].sprite, 0, 9);
        }
    }
}

typedef struct PuddleObjRef {
    /* 0x00 */ omObjData *obj;
} PuddleObjRef;

s16 func_8010BA04_puddle_paddle(s8 id, s32 arg1, s32 arg2, s32 arg3, s8 arg4);

typedef struct PuddleStartWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 started;
} PuddleStartWork;
void func_80107B2C_puddle_paddle();

void func_8010788C_puddle_paddle(PuddleObjRef *ref, PuddleStartWork *work) {
    if (work->started == 0) {
        D_80111658_puddle_paddle->timer = 900.0f;
        GMesCreate(0x1A, 30.0, 160, 28);
        work->started = 1;
    }
    D_80111658_puddle_paddle->timer -= 1.0f;
    func_8003F578_main((D_80111658_puddle_paddle->timer + 29.0f) * (1.0f / 30.0f));
    if (D_80111658_puddle_paddle->timer < 0.0f) {
        D_80111658_puddle_paddle->state = 4;
        HuAudSeqFadeOut(120);
        GMesCreate(0x10);
        func_8003F5C0_main();
        func_8010BA04_puddle_paddle((s8)ref->obj->work[1], 0, 0, (s32)func_80107B2C_puddle_paddle, 0);
        func_8010BAA8_puddle_paddle((s8)ref->obj->work[1], work);
    }
}

typedef struct PuddleTimerWork {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ u16 timer;
} PuddleTimerWork;

extern s16 D_8011122E_puddle_paddle;
extern s16 D_80111230_puddle_paddle;
void func_8010788C_puddle_paddle();
void func_8010B574_puddle_paddle(void);
s16 func_8010BA04_puddle_paddle(s8 id, s32 arg1, s32 arg2, s32 arg3, s8 arg4);

void func_801079D4_puddle_paddle(PuddleObjRef *ref, PuddleTimerWork *work) {
    s32 stat;

    switch ((s16)++work->timer) {
        case 5:
            HuAudFXPlay(0x374);
            break;
        case 30:
            GMesCreate(5);
            HuAudFXPlay(0xE);
            break;
        case 50:
            D_8011122E_puddle_paddle = 1;
            break;
        default:
            if (D_8011122E_puddle_paddle == 1) {
                stat = GMesStatGet();
                if (stat == 2) {
                    func_8010B574_puddle_paddle();
                    func_8010BA04_puddle_paddle((s8)ref->obj->work[1], 0xF, 0, (s32)func_8010788C_puddle_paddle, 0);
                    D_80111658_puddle_paddle->state = stat;
                    func_8010BAA8_puddle_paddle((s8)ref->obj->work[1], work);
                }
            }
            break;
    }
    if (D_80111230_puddle_paddle == 0 && GMesStatGet() != 0) {
        HuAudSeqPlay(0x30);
        D_80111230_puddle_paddle = 1;
    }
}

extern s16 D_80111232_puddle_paddle;
void func_80107DB0_puddle_paddle(omObjData *obj, PuddleExitWork *work);
void func_80109804_puddle_paddle(UnkPuddlePaddle *arg0, s16 arg1, u8 arg2);

void func_80107B2C_puddle_paddle(PuddleObjRef *ref, PuddleTimerWork *work) {
    s16 hit[2];
    s16 i;
    s16 j;

    if (GMesStatGet() == 0) {
        D_80111232_puddle_paddle = 1;
    }
    if (D_80111232_puddle_paddle == 0) {
        return;
    }
    switch ((s16)++work->timer) {
        case 15:
            hit[1] = 0;
            hit[0] = 0;
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 2; j++) {
                    if (((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]].active != 0) {
                        func_80109804_puddle_paddle((UnkPuddlePaddle *)&((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]], 0xD, 1);
                        func_8004AC98_main(GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]].chr + 0x290, ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]);
                        ((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]].unk58 = -1;
                        ((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]].unk0E = -1;
                        hit[i] = 1;
                    }
                }
            }
            if (hit[0] && hit[1]) {
                HuAudSeqPlay(0x66);
            } else if (hit[0] || hit[1]) {
                HuAudSeqPlay(0x65);
            } else {
                HuAudSeqPlay(0x6C);
            }
            break;
        case 140:
            func_8010BA04_puddle_paddle((s8)ref->obj->work[1], 0, 0, (s32)func_80107DB0_puddle_paddle, 0);
            func_8010BAA8_puddle_paddle((s8)ref->obj->work[1], work);
            break;
    }
}

void func_80107DB0_puddle_paddle(omObjData *obj, PuddleExitWork *work) {
    switch (work->state) {
        case 0:
            WipeCreateOut(0, 20);
            work->state = 1;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                omOvlReturnEx(1);
            }
            break;
    }
}

typedef struct PuddleObjModelRef {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 *model;
} PuddleObjModelRef;

typedef struct PuddleTurnWork {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ s8 turning;
    /* 0x0D */ char unk0D[0xF];
    /* 0x1C */ s16 done;
    /* 0x1E */ char unk1E[0xE];
    /* 0x2C */ f32 target;
} PuddleTurnWork;

void func_80110BBC_puddle_paddle(f32 *a, f32 *b);

void func_80107E1C_puddle_paddle(PuddleObjModelRef *ref, PuddleTurnWork *work) {
    HmfModel *model = &HmfModelData[ref->model[0]];
    f32 cur;
    f32 target;

    if (D_80111658_puddle_paddle->state & 1) {
        return;
    }
    if (D_80111658_puddle_paddle->unk40 != 0) {
        return;
    }
    if (D_80111658_puddle_paddle->state & 4) {
        if (work->done != 0) {
            return;
        }
        cur = model->rot.y;
        target = 0.0f;
        func_80110BBC_puddle_paddle(&cur, &target);
        if (model->rot.y >= 360.0f) {
            model->rot.y -= 360.0f;
        } else if (model->rot.y < 0.0f) {
            model->rot.y += 360.0f;
        }
        if ((model->rot.y > 0.0f) ? (model->rot.y <= 2.0f) : (-model->rot.y <= 2.0f)) {
            work->done = 1;
        }
        if (cur - target > 0.0f) {
            model->rot.y -= 2.0f;
        } else if (cur - target < 0.0f) {
            model->rot.y += 2.0f;
        }
    } else {
        if (work->turning == 0) {
            work->turning = 1;
            work->target = rand16() % 361;
        }
        cur = model->rot.y;
        target = work->target;
        func_80110BBC_puddle_paddle(&cur, &target);
        if ((model->rot.y - work->target > 0.0f) ? (model->rot.y - work->target < 5.0f) : (-(model->rot.y - work->target) < 5.0f)) {
            work->turning = 0;
        }
        if (cur - target > 0.0f) {
            model->rot.y -= 1.0f;
        } else if (cur - target < 0.0f) {
            model->rot.y += 1.0f;
        }
    }
}

typedef struct PuddleIdleWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 init;
    /* 0x05 */ char unk05[0x17];
    /* 0x1C */ s16 timer;
    /* 0x1E */ s16 wait;
} PuddleIdleWork;

void func_80108178_puddle_paddle(PuddleObjModelRef *ref, PuddleIdleWork *work) {
    omObjData *obj = ref->obj;
    f32 frame;

    if (!(D_80111658_puddle_paddle->state & 2)) {
        work->timer = 0;
    }
    if (work->init == 0) {
        work->timer = 0;
        work->wait = 10;
        D_80111658_puddle_paddle->unk40 = 0;
        work->init = 1;
    }
    if (D_80111658_puddle_paddle->unk40 != 0) {
        return;
    }
    if (++work->timer > work->wait) {
        func_8001C5B4_main(*ref->model, obj->motion[1]);
        func_8001C92C_main(*ref->model, 2.0f);
        func_8001C6A8_main(obj->model[0], 0.0f);
        D_80111658_puddle_paddle->unk40 = 1;
        work->timer = 0;
        /* the target converts the random wait through a float */
        work->wait = (f32)(((rand8() << 8) | rand8()) % 61 + 40);
    }
    frame = HmfModelData[obj->model[0]].unk40;
    if (frame >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
        func_8001C5B4_main(*ref->model, obj->motion[0]);
        func_8001C92C_main(*ref->model, 1.0f);
    }
}

extern s16 D_80111234_puddle_paddle;
void func_80108E2C_puddle_paddle(s16 index, s16 type, f32 angle, f32 pitch, s16 model);
s16 func_8010910C_puddle_paddle(s16 kind);

void func_80108368_puddle_paddle(PuddleObjModelRef *ref) {
    omObjData *obj = ref->obj;
    f32 angles[6];
    s16 count;
    s16 i;
    s16 j;
    s16 kind;
    s16 type;
    s16 retry;
    f32 angle;
    f32 speed;
    f32 y;

    if (D_80111658_puddle_paddle->unk40 == 0) {
        return;
    }
    y = HmfModelData[obj->model[0]].unk40;
    if ((y >= 30.0f) & (y <= 35.0f)) {
        D_80111658_puddle_paddle->unk40 = 0;
        count = rand16() % 3 + 2;
        for (i = 0; i < count; i++) {
            if (D_80111234_puddle_paddle < 11) {
                kind = rand16() % 101;
            } else {
                kind = 65;
            }
            speed = rand16() % 41 + 30;
            do {
                if (i == 0) {
                    angle = angles[i] = HmfModelData[ref->model[0]].rot.y;
                } else {
                    angle = angles[i] = rand16() % 360;
                }
                retry = FALSE;
                for (j = 0; j < i; j++) {
                    if (i != j) {
                        if (((angles[i] - angles[j] > 0.0f) ? (angles[i] - angles[j]) : -(angles[i] - angles[j])) < 45.0f) {
                            retry = TRUE;
                        }
                    }
                }
            } while (retry);
            type = 0;
            if (kind < 61) {
                D_80111234_puddle_paddle++;
            } else if (kind < 71) {
                D_80111234_puddle_paddle = 0;
                type = 1;
            } else if (kind < 101) {
                type = 2;
            }
            func_80108E2C_puddle_paddle(func_8010910C_puddle_paddle(type), type, angle, speed, ref->model[0]);
        }
    }
}

void func_80108D10_puddle_paddle(void);
s16 func_8010C42C_puddle_paddle(s16 id);
s32 func_8010C4D0_puddle_paddle(s16 index, f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 scale, f32 speed);
void func_80088910_main(f32 *, f32, f32, f32);

void func_801087DC_puddle_paddle(PuddleObjRef *ref, PuddleTimerWork *work) {
    PuddleSlot34 *slot = D_80111658_puddle_paddle->unk38;
    HmfModel *model;
    s16 index;
    s16 i;
    f32 t;

    for (i = 0; i < 16; i++, slot++) {
        if (slot->active == 0) {
            continue;
        }
        model = &HmfModelData[slot->model];
        model->rot.x = CRot.x;
        model->rot.y = CRot.y;
        if (slot->type == 2) {
            slot->angle += slot->spin;
            if (slot->angle > 360.0f) {
                slot->angle -= 360.0f;
            }
            if (slot->angle < 0.0f) {
                slot->angle += 360.0f;
            }
            func_80088910_main(HmfModelData[slot->model].mtx, 0.0f, 0.0f, slot->angle);
        }
        if (D_80111658_puddle_paddle->state & 4) {
            func_8010BA04_puddle_paddle((s8)ref->obj->work[1], 0xFFF, 0, (s32)func_80108D10_puddle_paddle, 0);
            func_8010BAA8_puddle_paddle((s8)ref->obj->work[1], work);
            return;
        }
        switch (slot->active) {
            case 1:
                model->pos.x += slot->vel.x;
                model->pos.y += slot->vel.y;
                model->pos.z += slot->vel.z;
                slot->vel.y = slot->startVelY - ++slot->timer * 2.45f;
                if (model->pos.y < 170.0f) {
                    index = func_8010C42C_puddle_paddle(0);
                    if (index != -1) {
                        func_8010C4D0_puddle_paddle(index, model->pos.x, 170.0f, model->pos.z, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
                    }
                    if (slot->type != 2) {
                        slot->active = 2;
                        slot->timer = 0;
                        slot->vel.y *= 0.25f;
                    } else {
                        slot->timer = 0;
                        slot->unk1C = 3;
                        slot->active = 4;
                        slot->vel.y = 2.45f;
                    }
                    switch (slot->type) {
                        case 0:
                            HuAudFXPlay(0x376);
                            break;
                        case 1:
                            HuAudFXPlay(0x377);
                            break;
                        case 2:
                            HuAudFXPlay(0x37A);
                            break;
                    }
                }
                break;
            case 2:
                model->pos.y += slot->vel.y;
                slot->vel.y += 2.45f;
                if (model->pos.y >= 170.0f) {
                    slot->active = 3;
                    slot->vel.y = model->pos.y;
                }
                break;
            case 3:
                t = slot->timer / 50.0f;
                if (t > 1.0f) {
                    t = 1.0f;
                }
                model->pos.y = sindf(t * 180.0f) * 20.0f * 5.0f * 0.4f + slot->vel.y;
                if (++slot->timer > 50) {
                    slot->timer = 0;
                }
                if (++slot->unk1C > slot->life) {
                    slot->timer = 0;
                    slot->unk1C = 3;
                    slot->active = 4;
                    slot->vel.y = 2.45f * 1.5f;
                }
                break;
            case 4:
                if (++slot->timer < slot->unk1C) {
                    func_8001C258_main(slot->model, 4, 4);
                } else {
                    slot->timer = 0;
                    func_8001C258_main(slot->model, 4, 0);
                }
                model->pos.y -= slot->vel.y;
                if (model->pos.y < 0.0f) {
                    slot->active = 0;
                    func_8001C258_main(slot->model, 4, 4);
                }
                break;
        }
    }
}

s16 func_8010C98C_puddle_paddle(s16 id);
void func_8010CA30_puddle_paddle(s16 index, f32 x, f32 y, f32 z);

void func_80108D10_puddle_paddle(void) {
    PuddleSlot34 *slot = D_80111658_puddle_paddle->unk38;
    HmfModel *model;
    s16 index;
    s16 i;

    for (i = 0; i < 16; i++, slot++) {
        if (slot->active != 0) {
            model = &HmfModelData[slot->model];
            if (slot->active == 5) {
                if (++slot->timer >= 6) {
                    func_8001C258_main(slot->model, 4, 4);
                    slot->active = 0;
                }
            } else {
                slot->active = 5;
                slot->timer = 0;
                index = func_8010C98C_puddle_paddle(0);
                if (index != -1) {
                    func_8010CA30_puddle_paddle(index, model->pos.x, model->pos.y - 20.0f, model->pos.z);
                }
            }
        }
    }
}

void func_80108E2C_puddle_paddle(s16 index, s16 type, f32 angle, f32 pitch, s16 model) {
    PuddleSlot34 *slot;
    f32 speed;
    f32 dx;
    f32 dz;

    if (index == -1) {
        return;
    }
    slot = &((PuddleSlot34 *)D_80111658_puddle_paddle->unk38)[index];
    speed = ((((rand8() << 8) | rand8()) % 6) + 20) * 0.01f;
    slot->vel.x = sindf(angle) * 20.0f * 5.0f * speed;
    slot->vel.z = cosdf(angle) * 20.0f * 5.0f * speed;
    slot->startVelY = slot->vel.y = sindf(pitch) * 20.0f * 5.0f * 0.3f;
    slot->type = type;
    slot->active = 1;
    slot->timer = 0;
    slot->unk1C = 0;
    switch (type) {
        case 0:
            slot->life = 250;
            break;
        case 1:
            slot->life = 150;
            break;
        case 2:
            if (angle < 180.0f) {
                slot->spin = -20.0f;
            } else {
                slot->spin = 20.0f;
            }
            break;
    }
    dx = sindf(HmfModelData[model].rot.y) * 75.0f;
    dz = cosdf(HmfModelData[model].rot.y) * 75.0f;
    func_8001C258_main(slot->model, 4, 0);
    Hu3DModelPosSet(slot->model, dx + HmfModelData[model].pos.x, HmfModelData[model].pos.y + 50.0f, dz + HmfModelData[model].pos.z);
}

s16 func_8010910C_puddle_paddle(s16 kind) {
    s16 end = 0;
    s16 start = 0;
    s16 i;

    switch (kind) {
        case 2:
            start += 4;
            end += 4;
        case 1:
            start += 8;
            end += 4;
        case 0:
            end += 8;
            break;
    }
    for (i = start; i < end; i++) {
        if (((PuddleSlot34 *)D_80111658_puddle_paddle->unk38)[i].active == 0) {
            break;
        }
    }
    if (i == end) {
        return -1;
    }
    return i;
}

typedef struct PuddleCpuCtrl {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 init;
    /* 0x05 */ char unk05[7];
    /* 0x0C */ s8 min;
    /* 0x0D */ s8 max;
    /* 0x0E */ char unk0E[0xE];
    /* 0x1C */ s16 timer;
    /* 0x1E */ s16 wait;
    /* 0x20 */ char unk20[0x1C];
    /* 0x3C */ PuddlePlayer5C *player;
} PuddleCpuCtrl;

void func_801091F8_puddle_paddle(PuddleObjRef *ref, PuddleCpuCtrl *ctrl) {
    omObjData *obj = ref->obj;
    PuddlePlayer5C *p[2];
    s32 r;

    if (!(D_80111658_puddle_paddle->state & 2)) {
        return;
    }
    p[0] = ctrl->player;
    p[1] = &((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[p[0]->team].leader];
    if (ctrl->init == 0) {
        switch (GwPlayer[obj->work[0]].cpu_difficulty) {
            case 0:
                ctrl->min = 4;
                ctrl->max = 8;
                p[0]->unk52 = 20;
                p[0]->unk54 = 15;
                break;
            case 1:
                ctrl->min = 4;
                ctrl->max = 7;
                p[0]->unk52 = 30;
                p[0]->unk54 = 13;
                break;
            case 2:
                ctrl->min = 3;
                ctrl->max = 6;
                p[0]->unk52 = 40;
                p[0]->unk54 = 11;
                break;
            case 3:
                ctrl->min = 3;
                ctrl->max = 5;
                p[0]->unk52 = 99;
                p[0]->unk54 = 9;
                break;
        }
        ctrl->init = 1;
    }
    D_800CBB6E_main[p[0]->player] = 0;
    D_800D20A1_main[p[0]->player] = 0;
    D_800CDA7C_main[p[0]->player] = 0;
    if (obj->work[0] == ((PuddleTeam64 *)D_80111650_puddle_paddle)[p[0]->team].leader || (p[1]->flags & 8)) {
        if (++ctrl->timer > ctrl->wait) {
            ctrl->timer = 0;
            r = (rand8() << 8) | rand8();
            ctrl->wait = r % (ctrl->max - ctrl->min + 1) + ctrl->min;
            ((u16 *)D_800CDA7C_main)[p[0]->player] = 0x8000;
        }
    }
}

typedef struct PuddleRowPlayer {
    /* 0x00 */ s16 player;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ s32 flags;
    /* 0x08 */ char unk08[0x44];
    /* 0x4C */ f32 power;
} PuddleRowPlayer;

typedef struct PuddleRowCtrl {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ s8 pressed;
    /* 0x0D */ s8 tick;
    /* 0x0E */ s8 count;
    /* 0x0F */ char unk0F[0x2D];
    /* 0x3C */ PuddleRowPlayer *player;
} PuddleRowCtrl;

void func_801094C4_puddle_paddle(void *arg0, PuddleRowCtrl *ctrl) {
    PuddleRowPlayer *p = ctrl->player;
    s16 stick;
    char pad[8]; // unused; needed for the 0x20 stack frame

    p->flags &= ~6;
    if (p->flags & 0x10) {
        return;
    }
    if (D_80111658_puddle_paddle->state & 2) {
        if (++ctrl->count >= 7) {
            ctrl->count = 6;
            p->flags &= ~8;
        }
        if ((u16)D_800CDA7C_main[p->player] & 0x8000) {
            if (ctrl->pressed == 0) {
                ctrl->pressed = 1;
                ctrl->count = 0;
                p->power += 0.05f;
                p->flags |= 8;
                if (p->power > 1.0f) {
                    p->power = 1.0f;
                }
            }
        } else {
            ctrl->pressed = 0;
        }
        if (ctrl->tick == 0) {
            ctrl->tick = 1;
            p->power -= sindf(p->power * 90.0f) * 0.025f;
            if (p->power < 0.0f) {
                p->power = 0.0f;
            }
        } else {
            ctrl->tick = 0;
        }
        stick = D_800CBB6E_main[p->player];
        if ((D_800CBB6E_main[p->player] == 0) & (D_800D20A1_main[p->player] == 0)) {
            return;
        }
        if (D_800CBB6E_main[p->player] < -7) {
            p->flags |= 4;
        } else if (stick >= 8) {
            p->flags |= 2;
        }
    } else {
        p->flags &= ~8;
        if (ctrl->tick == 0) {
            ctrl->tick = 1;
            p->power -= sindf(p->power * 90.0f) * 0.1f;
            if (p->power < 0.0f) {
                p->power = 0.0f;
            }
        } else {
            ctrl->tick = 0;
        }
    }
}

typedef struct PuddleWorkRef {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ UnkPuddlePaddle *work;
} PuddleWorkRef;

void func_80109718_puddle_paddle(PuddleObjRef *ref, PuddleWorkRef *arg1) {
    UnkPuddlePaddle *work = arg1->work;
    omObjData *obj = ref->obj;
    HmfModel *model = &HmfModelData[obj->model[0]];

    if (work->unk_58 != 1) {
        if (D_800CCF58_main[model->unk02].unk02 - 1 <= model->unk40) {
            work->unk_08 = 1;
        }
        if (work->unk_08 != 0) {
            func_800E5690_minigame(obj, work->unk_0A);
            work->unk_08 = 0;
            if (work->unk_58 == -1) {
                work->unk_58 = 1;
            }
            if (work->unk_0E != -1) {
                work->unk_0A = work->unk_0E;
                work->unk_0E = -1;
            }
        }
    }
}

void func_80109804_puddle_paddle(UnkPuddlePaddle *arg0, s16 arg1, u8 arg2) {
    arg0->unk_08 = arg2;
    arg0->unk_0C = arg1;
    arg0->unk_0A = arg1;
}

void func_80109814_puddle_paddle(UnkPuddlePaddle *arg0, s16 arg1) {
    arg0->unk_0E = arg1;
}

typedef struct PuddleTeamCtrl {
    /* 0x00 */ char unk00[5];
    /* 0x05 */ s8 index;
    /* 0x06 */ char unk06[0x36];
    /* 0x3C */ PuddleTeam64 *team;
} PuddleTeamCtrl;

void func_8010981C_puddle_paddle(PuddleObjModelRef *ref, PuddleTeamCtrl *ctrl) {
    PuddleTeam64 *team = ctrl->team;
    PuddleSlot34 *slot = D_80111658_puddle_paddle->unk38;
    PuddlePlayer5C *leader = &((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->leader];
    HmfModel *model[2];
    Vec pos;
    Vec otherPos;
    Vec diff;
    s16 nearest[2];
    s16 i;
    f32 best;
    f32 angle;
    leader->flags &= ~6;
    if (leader->flags & 0x10) {
        return;
    }
    if (!(D_80111658_puddle_paddle->state & 2)) {
        return;
    }
    model[0] = &HmfModelData[ref->model[ctrl->index]];
    pos.x = model[0]->pos.x;
    pos.y = model[0]->pos.y;
    pos.z = model[0]->pos.z;
    best = 9999.0f;
    nearest[0] = -1;
    for (i = 0; i < 16; i++, slot++) {
        if ((slot->active == 3) && (slot->type != 2)) {
            model[1] = &HmfModelData[slot->model];
            otherPos.x = model[1]->pos.x;
            otherPos.y = model[1]->pos.y;
            otherPos.z = model[1]->pos.z;
            diff.x = otherPos.x - pos.x;
            diff.y = otherPos.y - pos.y;
            diff.z = otherPos.z - pos.z;
            angle = (diff.x * diff.x) + (diff.z * diff.z);
            if (angle != 0.0f) {
                angle = HuSqrtf(angle);
            } else {
                angle = 0.0f;
            }
            if (angle < best) {
                best = angle;
                nearest[0] = i;
            }
        }
    }

    if (nearest[0] == (-1)) {
        return;
    }
    model[1] = &HmfModelData[((PuddleSlot34 *)D_80111658_puddle_paddle->unk38)[nearest[0]].model];
    otherPos.x = model[1]->pos.x;
    otherPos.y = model[1]->pos.y;
    otherPos.z = model[1]->pos.z;
    diff.x = otherPos.x - pos.x;
    diff.z = otherPos.z - pos.z;
    angle = atan2df(-diff.z, diff.x) + 90.0f;
    if (angle < 0.0f) {
        angle += 360.0f;
    }
    if (angle > 360.0f) {
        angle -= 360.0f;
    }
    diff.x = model[0]->rot.y;
    diff.y = angle;
    func_80110BBC_puddle_paddle(&diff.x, &diff.y);
    if (((diff.x - diff.y) > 0.0f) ? ((diff.x - diff.y) < 6.0f) : ((-(diff.x - diff.y)) < 6.0f)) {
        return;
    }
    if ((diff.x - diff.y) > 0.0f) {
        leader->flags |= 2;
    } else if ((diff.x - diff.y) < 0.0f) {
        leader->flags |= 4;
    }
}

typedef struct PuddleMotionWork {
    /* 0x00 */ char unk00[0xDA];
    /* 0xDA */ u16 unkDA;
} PuddleMotionWork;

s16 func_8010C42C_puddle_paddle(s16);
s32 func_8010C4D0_puddle_paddle(s16, f32, f32, f32, f32, f32, f32, f32, f32);

void func_80109BD4_puddle_paddle(PuddleObjModelRef *ref) {
    PuddleTeam64 *team = D_80111650_puddle_paddle;
    PuddlePlayer5C *player;
    HmfModel *boat;
    HmfModel *other;
    HmfModel *model;
    PuddleMotionWork *data;
    f32 x;
    f32 z;
    Vec d;
    s8 left;
    s8 right;
    s16 angle;
    s16 id;
    s16 i;
    s16 j;

    for (i = 0; i < 2; i++, team++) {
        boat = &HmfModelData[ref->model[i]];
        for (j = 0; j < 2; j++) {
            player = &((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->player[j]];
            model = &HmfModelData[D_800EC598_minigame[team->player[j]]->model[0]];
            angle = player->unk48 + team->angle;
            if (angle > 360.0f) {
                angle -= 360.0f;
            }
            x = sindf(angle) * 20.0f * 5.0f * 0.7f + boat->pos.x;
            z = cosdf(angle) * 20.0f * 5.0f * 0.7f + boat->pos.z;
            Hu3DModelPosSet(D_800EC598_minigame[team->player[j]]->model[0], x, boat->pos.y + 37.0f, z);
            Hu3DModelRotSet(D_800EC598_minigame[team->player[j]]->model[0], 0.0f, boat->rot.y, 0.0f);
            Hu3DModelPosSet(D_800EC598_minigame[team->player[j]]->model[1], x, boat->pos.y + 34.0f, z);
            if (player->flags & 8) {
                if (player->flags & 2) {
                    func_80109804_puddle_paddle((UnkPuddlePaddle *)player, 0x27, 0);
                } else if (player->flags & 4) {
                    func_80109804_puddle_paddle((UnkPuddlePaddle *)player, 0x28, 0);
                } else {
                    func_80109804_puddle_paddle((UnkPuddlePaddle *)player, 0x26, 0);
                }
            } else {
                if (player->flags & 2) {
                    func_80109804_puddle_paddle((UnkPuddlePaddle *)player, 0x27, 0);
                } else if (player->flags & 4) {
                    func_80109804_puddle_paddle((UnkPuddlePaddle *)player, 0x28, 0);
                } else {
                    func_80109804_puddle_paddle((UnkPuddlePaddle *)player, 0, 0);
                }
            }
            data = D_800EC598_minigame[team->player[j]]->data;
            left = 0;
            right = 0;
            if (model->unk40 == 20.0f) {
                if (data->unkDA == 0x26) {
                    left = 1;
                    right = 1;
                } else if (data->unkDA == 0x27) {
                    left = 1;
                } else if (data->unkDA == 0x28) {
                    right = 1;
                }
            }
            if (i == 0) {
                other = &HmfModelData[ref->model[1]];
            } else {
                other = &HmfModelData[ref->model[0]];
            }
            if (left) {
                id = func_8010C42C_puddle_paddle(0);
                if (id != -1) {
                    x = model->pos.x + sindf(team->angle + 70.0f) * 20.0f * 5.0f * 2.0f;
                    z = model->pos.z + cosdf(team->angle + 70.0f) * 20.0f * 5.0f * 2.0f;
                    d.x = x - other->pos.x;
                    d.z = z - other->pos.z;
                    d.y = HuSqrtf(d.x * d.x + d.z * d.z);
                    if (d.y > 200.0f) {
                        func_8010C4D0_puddle_paddle(id, x, model->pos.y, z, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
                    }
                }
            }
            if (right) {
                id = func_8010C42C_puddle_paddle(0);
                if (id != -1) {
                    x = model->pos.x + sindf(team->angle + 290.0f) * 20.0f * 5.0f * 2.0f;
                    z = model->pos.z + cosdf(team->angle + 290.0f) * 20.0f * 5.0f * 2.0f;
                    d.x = x - other->pos.x;
                    d.z = z - other->pos.z;
                    d.y = HuSqrtf(d.x * d.x + d.z * d.z);
                    if (d.y > 200.0f) {
                        func_8010C4D0_puddle_paddle(id, x, model->pos.y, z, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
                    }
                }
            }
            if (left | right) {
                func_8004AC5C_main(0x379, team->player[j]);
            }
        }
    }
}

extern omObjData *D_800EC598_minigame[];

void func_8010A224_puddle_paddle(void) {
    PuddleTeam64 *team = D_80111650_puddle_paddle;
    PuddlePlayer5C *player;
    omObjData *obj;
    s16 i;
    s16 j;

    for (i = 0; i < 2; i++, team++) {
        for (j = 0; j < 2; j++) {
            player = &((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->player[j]];
            obj = D_800EC598_minigame[team->player[j]];
            if (!(player->flags & 0x10)) {
                continue;
            }
            if (++player->blink < 3) {
                func_8001C258_main(obj->model[0], 4, 0);
            } else {
                player->blink = 0;
                func_8001C258_main(obj->model[0], 4, 4);
            }
            if (++player->timer >= 21) {
                func_8001C258_main(obj->model[0], 4, 0);
                player->flags &= ~0x10;
                player->timer = 0;
                player->blink = 0;
            }
        }
    }
}

typedef struct PuddleBobWork {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ s16 timer;
} PuddleBobWork;

void func_8010A398_puddle_paddle(PuddleObjModelRef *ref, PuddleBobWork *work) {
    PuddleTeam64 *team = D_80111650_puddle_paddle;
    PuddlePlayer5C *pl;
    HmfModel *boat;
    f32 dx;
    f32 dz;
    f32 bob;
    f32 shake;
    s16 t;
    s16 k;
    for (t = 0; t < 2; t++, team++) {
        boat = &HmfModelData[ref->model[t]];
        team->speed = 0.0f;
        for (k = 0; k < 2; k++) {
            pl = &((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->player[k]];
            if ((GwPlayer[team->player[k]].stat & 1) && (team->player[k] != team->leader)) {
                if (((((rand8() << 8) | rand8()) % (pl->unk52 + 1)) == 0) && (GwPlayer[team->leader].stat & 1)) {
                    team->timer = 0;
                    team->timerMax = (((rand8() << 8) | rand8()) % (pl->unk54 - 4)) + 5;
                }
                pl->flags &= ~6;
                if ((++team->timer) > team->timerMax) {
                    team->timer = team->timerMax;
                    if (((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->leader].flags & 4) {
                        pl->flags |= 4;
                    }
                    if (((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->leader].flags & 2) {
                        pl->flags |= 2;
                    }
                } else {
                    if (((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->leader].flags & 4) {
                        pl->flags |= 2;
                    }
                    if (((PuddlePlayer5C *)D_80111654_puddle_paddle)[team->leader].flags & 2) {
                        pl->flags |= 4;
                    }
                }
            }
            if (pl->flags & 2) {
                team->angle -= 2.0f;
            } else if (pl->flags & 4) {
                team->angle += 2.0f;
            }
            if (!(pl->power < 0.1f)) {
                team->speed += pl->power;
            }
        }

        if (team->angle < 0.0f) {
            team->angle += 360.0f;
        }
        if (team->angle >= 360.0f) {
            team->angle -= 360.0f;
        }
        boat->rot.y = team->angle;
        dx = team->drag.x;
        if (((team->vel.x > 0.0f) ? team->vel.x : -team->vel.x) > team->drag.x) {
            team->vel.x = (team->vel.x > 0.0f) ? team->vel.x - dx : dx + team->vel.x;
        } else {
            team->vel.x = 0.0f;
        }
        dz = team->drag.z;
        if (((team->vel.z > 0.0f) ? team->vel.z : -team->vel.z) > team->drag.z) {
            dz = team->drag.z;
            team->vel.z = (team->vel.z > 0.0f) ? team->vel.z - dz : dz + team->vel.z;
        } else {
            team->vel.z = 0.0f;
        }
        bob = work->timer / 120.0f;
        if (bob > 1.0f) {
            bob = 1.0f;
        }
        if ((++work->timer) > 120) {
            work->timer = 0;
        }
        if (pl->flags & 0x10) {
            shake = (((rand8() << 8) | rand8()) % 7 - 3) * 0.2f;
            dx = shake * 100.0f * 0.2f;
            shake = (((rand8() << 8) | rand8()) % 7 - 3) * 0.2f;
            dz = shake * 100.0f * 0.2f;
            boat->pos.x = dx + team->baseX;
            boat->pos.z = dz + team->baseZ;
        } else {
            dx = (((sindf(team->angle) * 20.0f) * 5.0f) * team->speed) * 0.08f;
            dz = (((cosdf(team->angle) * 20.0f) * 5.0f) * team->speed) * 0.08f;
            boat->pos.x = dx + boat->pos.x;
            boat->pos.z = dz + boat->pos.z;
        }
        boat->pos.y = (((sindf(bob * 180.0f) * 20.0f) * 5.0f) * 0.1f) + 170.0f;
        if ((dx != 0.0f) & (dz != 0.0f)) {
            team->vel.x += dx * 0.005f;
            team->vel.z += dz * 0.005f;
            team->drag.x = dx * 0.001f;
            team->drag.z = dz * 0.001f;
        }
    }
}

s16 func_8000D550_main(s16, f32, f32, f32);
void func_8010ABCC_puddle_paddle(PuddleObjModelRef *ref) {
    HmfModel *boats[3];
    Vec a;
    Vec b;
    Vec d;
    f32 range;
    PuddleSlot34 *slot;
    PuddleTeam64 *team;
    f32 len;
    f32 dist;
    s16 i;
    s16 j;
    s16 k;
    s16 id;
    boats[0] = &HmfModelData[ref->model[0]];
    boats[1] = &HmfModelData[ref->model[1]];
    if (((PuddleTeam64 *)D_80111650_puddle_paddle)[0].speed > ((PuddleTeam64 *)D_80111650_puddle_paddle)[1].speed) {
        a.x = boats[1]->pos.x;
        b.x = boats[0]->pos.x;
        a.z = boats[1]->pos.z;
        b.z = boats[0]->pos.z;
    } else {
        a.x = boats[0]->pos.x;
        b.x = boats[1]->pos.x;
        a.z = boats[0]->pos.z;
        b.z = boats[1]->pos.z;
    }
    d.x = b.x - a.x;
    d.z = b.z - a.z;
    dist = HuSqrtf((d.x * d.x) + (d.z * d.z));
    if (dist <= 300.0f) {
        d.x = (d.x / dist) * 300.0f;
        a.x = b.x - d.x;
        d.z = (d.z / dist) * 300.0f;
        a.z = b.z - d.z;
    }
    if (((PuddleTeam64 *)D_80111650_puddle_paddle)[0].speed > ((PuddleTeam64 *)D_80111650_puddle_paddle)[1].speed) {
        boats[1]->pos.x = a.x;
        boats[0]->pos.x = b.x;
        boats[1]->pos.z = a.z;
        boats[0]->pos.z = b.z;
    } else {
        boats[0]->pos.x = a.x;
        boats[1]->pos.x = b.x;
        boats[0]->pos.z = a.z;
        boats[1]->pos.z = b.z;
    }
    for (i = 0; i < 2; i++) {
        d.x = boats[i]->pos.x;
        d.z = boats[i]->pos.z;
        range = 700.0f;
        len = 400.0f;
        dist = HuSqrtf((d.x * d.x) + (d.z * d.z));
        if (dist >= range) {
            d.x = (d.x / dist) * range;
            d.z = (d.z / dist) * range;
        } else if (dist < len) {
            d.x = len * (d.x / dist);
            d.z = len * (d.z / dist);
        }
        boats[i]->pos.x = d.x;
        boats[i]->pos.z = d.z;
    }

    for (i = 0; i < 2; i++) {
        a.x = boats[i]->pos.x;
        a.y = boats[i]->pos.y + 50.0f;
        a.z = boats[i]->pos.z;
        range = 120.00001f;
        slot = D_80111658_puddle_paddle->unk38;
        for (k = 0; k < 16; k++, slot++) {
            if (slot->active == 0) {
                continue;
            }
            if ((slot->active == 4) && (HmfModelData[slot->model].pos.y < 100.0f)) {
                continue;
            }
            boats[2] = &HmfModelData[slot->model];
            b.x = boats[2]->pos.x;
            b.y = boats[2]->pos.y;
            b.z = boats[2]->pos.z;
            d.x = b.x - a.x;
            d.y = b.y - a.y;
            d.z = b.z - a.z;
            if (slot->active < 3) {
                if (slot->unk20 < ((d.y > 0.0f) ? (d.y) : (-d.y))) {
                    continue;
                }
            }
            len = (d.x * d.x) + (d.z * d.z);
            dist = (len == 0.0f) ? (0.0f) : (HuSqrtf(len));
            if (!(dist < (range + slot->unk20))) {
                continue;
            }
            slot->active = 0;
            func_8001C258_main(slot->model, 4, 4);
            switch (slot->type) {
                case 0:
                    Hu3DModelScaleSet(func_8000D550_main(D_80111658_puddle_paddle->unk3C, b.x, b.y, b.z), 2.0f, 2.0f, 2.0f);
                    ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].score++;
                    GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[0]].gameCoin += 1;
                    GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[1]].gameCoin += 1;
                    ((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[0]].active++;
                    ((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[1]].active++;
                    HuAudFXPlay(9);
                    break;

                case 1:
                    Hu3DModelScaleSet(func_8000D550_main(D_80111658_puddle_paddle->unk3C, b.x, b.y, b.z), 2.0f, 2.0f, 2.0f);
                    ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].score += 5;
                    GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[0]].gameCoin += 5;
                    GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[1]].gameCoin += 5;
                    ((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[0]].active += 5;
                    ((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[1]].active += 5;
                    HuAudFXPlay(0x15);
                    break;

                case 2:
                    if (((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[0]].flags & 0x10) {
                        break;
                    }
                    for (j = 0; j < 2; j++) {
                        omVibrate(((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j], 20, 0, 20);
                        ((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]].flags |= 0x10;
                        func_80109804_puddle_paddle((UnkPuddlePaddle *)(&((PuddlePlayer5C *)D_80111654_puddle_paddle)[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]]), 0x29, 1);
                        func_8004AC5C_main(GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]].chr + 0x95, ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[j]);
                        ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].baseX = boats[i]->pos.x;
                        ((PuddleTeam64 *)D_80111650_puddle_paddle)[i].baseZ = boats[i]->pos.z;
                    }

                    id = func_8010C42C_puddle_paddle(1);
                    if (id != (-1)) {
                        func_8010C4D0_puddle_paddle(id, boats[i]->pos.x, boats[i]->pos.y + 20.0f, boats[i]->pos.z, 0.0f, 0.0f, 0.0f, 1.2f, 0.0f);
                    }
                    break;
            }
        }
    }
}

void func_801091F8_puddle_paddle();
void func_8010981C_puddle_paddle();

void func_8010B574_puddle_paddle(void) {
    PuddleTeam64 *team = D_80111650_puddle_paddle;
    s16 isCpu[2];
    s16 level[2];
    s16 i;
    s16 j;
    s16 player;

    for (i = 0; i < 2; i++, team++) {
        isCpu[0] = GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[0]].stat & 1;
        isCpu[1] = GwPlayer[((PuddleTeam64 *)D_80111650_puddle_paddle)[i].player[1]].stat & 1;
        if (isCpu[0] && isCpu[1]) {
            level[0] = GwPlayer[team->player[0]].cpu_difficulty;
            level[1] = GwPlayer[team->player[1]].cpu_difficulty;
            if (level[1] < level[0]) {
                team->leader = team->player[0];
            } else {
                team->leader = team->player[1];
            }
            for (j = 0; j < 2; j++) {
                player = team->player[j];
                func_8010BA04_puddle_paddle(player + 3, 0, (s32) & ((PuddlePlayer5C *)D_80111654_puddle_paddle)[player], (s32)func_801091F8_puddle_paddle, 0);
            }
            func_8010BA04_puddle_paddle(7, 0, (s32) & ((PuddleTeam64 *)D_80111650_puddle_paddle)[i], (s32)func_8010981C_puddle_paddle, i);
        } else if (isCpu[0] || isCpu[1]) {
            if (isCpu[0]) {
                team->leader = team->player[1];
            } else {
                team->leader = team->player[0];
            }
            for (j = 0; j < 2; j++) {
                player = team->player[j];
                if (player != team->leader) {
                    func_8010BA04_puddle_paddle(player + 3, 0, (s32) & ((PuddlePlayer5C *)D_80111654_puddle_paddle)[player], (s32)func_801091F8_puddle_paddle, 0);
                }
            }
        }
    }
}

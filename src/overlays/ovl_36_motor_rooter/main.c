#include "overlays/ovl_36.h"
#include "overlays/minigame.h"
#include "gcc/memory.h"
#include "game/audio.h"
#include "game/camera.h"
#include "game/gamemes.h"
#include "game/gamework_data.h"
#include "game/hmflight.h"
#include "game/hmfman.h"
#include "game/wipe.h"
#include "mallocblock.h"
#include "include_asm.h"

#define PLAYERS_TOTAL 2

// C1F0
void func_8000B5F0_main(u8 arg0);
s32 func_8000B710_main(s32 arg0);

// 14EA0
void func_800142A0_main(s32);

// 20A20
void Hu3DAnimInit(s32);

// unknown
extern u16 D_800D530C_main;

enum {
    FGRP_CAMERA
};

typedef struct {
    /* 0x00 */ omObjData *unk00;
    /* 0x04 */ s16 unk04[21];
    /* 0x2E */ s16 unk2E[3];
    /* 0x34 */ s16 unk34[3][3];
    /* 0x46 */ s16 unk46[3];
    /* 0x4C */ s16 unk4C[10];
    /* 0x60 */ s16 unk60[10];
    /* 0x74 */ s16 unk74[10];
    /* 0x88 */ s16 unk88;
    /* 0x8A */ s16 unk8A;
    /* 0x8C */ omObjData *unk8C;
    /* 0x90 */ s16 unk90[15];
    /* 0xAE */ s16 unkAE;
    /* 0xB0 */ s16 unkB0[5];
    /* 0xBA */ s16 unkBA[5];
    /* 0xC4 */ s8 unkC4[4];
    /* 0xC8 */ s8 unkC8[4];
    /* 0xCC */ char unkCC[8];
    /* 0xD4 */ s16 unkD4;
    /* 0xD6 */ char unkD6[0x1E];
} PlayerView; // Size 0xF4

typedef struct {
    /* 0x00 */ s8 unk00[0x10];
    /* 0x10 */ s16 unk10[8];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char unk24[0xC];
} MinigameData_Unk1A4; // Size 0x30

typedef struct {
    /* 0x000 */ PlayerView *views;
    /* 0x004 */ f32 unk04;
    /* 0x008 */ f32 unk08;
    /* 0x00C */ s16 unk0C;
    /* 0x00E */ s16 unk0E;
    /* 0x010 */ f32 unk10;
    /* 0x014 */ s16 unk14[100];
    /* 0x0DC */ s16 unkDC[100];
    /* 0x1A4 */ MinigameData_Unk1A4 unk1A4;
} MinigameData; // Size 0x1D4

typedef struct {
    /* 0x00 */ omObjData *unk00;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s8 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E[5];
    /* 0x28 */ s16 unk28[5];
    /* 0x32 */ u8 unk32;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ char unk36[0x12];
    /* 0x48 */ s16 unk48;
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ char unk4E[0xA];
    /* 0x58 */ Vec unk58;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 unk68;
    /* 0x6C */ f32 unk6C;
    /* 0x70 */ f32 unk70;
    /* 0x74 */ f32 unk74;
    /* 0x78 */ u16 unk78;
    /* 0x7A */ char unk7A[2];
    /* 0x7C */ f32 unk7C;
    /* 0x80 */ f32 unk80;
    /* 0x84 */ f32 unk84;
    /* 0x88 */ s16 unk88;
    /* 0x8A */ s16 unk8A;
} D_801137C8_motor_rooter_Struct; // Size 0x8C

void m254_InitEnvironment(void);
void m254_CreateMinigame(void);
void m254_CheckExitRequest(omObjData *object);
void m254_WaitExitWipeOut(omObjData *object);
void m254_ExitOverlay(omObjData *object);
void func_80106044_motor_rooter(omObjData *object);
void func_80106298_motor_rooter(omObjData *object);
void func_801062BC_motor_rooter(omObjData *object);
void func_80106508_motor_rooter(omObjData *object);
void func_80106998_motor_rooter(omObjData *object);
void func_80106BAC_motor_rooter(omObjData *object);
void func_80107210_motor_rooter(omObjData *object);
void func_801079E8_motor_rooter(omObjData *object);
void m254_InitCamera(FuncContext *ctx);
void func_801082E0_motor_rooter(FuncContext *ctx);
void func_80108BF0_motor_rooter(FuncContext *ctx);
void func_8010CD84_motor_rooter(Vec *, s16);
s16 func_8010D03C_motor_rooter(f32);
void func_8010D2E4_motor_rooter(s32);

// BSS
typedef struct MotorPathPoint {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 dist;
} MotorPathPoint; // sizeof 0x24
typedef struct MotorPathPose {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ Vec pos;
    /* 0x10 */ Vec rot;
} MotorPathPose; // sizeof 0x1C
MotorPathPose func_8010D0AC_motor_rooter(s16, f32);
extern MotorPathPoint *D_801137C0_motor_rooter;
extern MinigameData *m254_minigame; // D_801137C4_motor_rooter
extern D_801137C8_motor_rooter_Struct *D_801137C8_motor_rooter;
extern s16 D_801137CC_motor_rooter;
extern s16 D_801137CE_motor_rooter;
extern s16 m254_playerId[]; // D_801137D4_motor_rooter

extern Vec D_80111550_motor_rooter[];
extern Vec D_8011245C_motor_rooter[];

extern s16 D_801135E0_motor_rooter[];
extern s16 D_801135EC_motor_rooter[];
extern s16 D_801135FC_motor_rooter[];

void func_80105F04_motor_rooter(void);

typedef struct MotorRooterExitWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s8 state;
} MotorRooterExitWork;

extern u16 D_801137D2_motor_rooter;

typedef struct MotorAnimData {
    /* 0x00 */ omObjData *object;
    /* 0x04 */ char unk04[0x2E];
    /* 0x32 */ s8 updateAnimation;
    /* 0x33 */ char unk33;
    /* 0x34 */ s16 state;
} MotorAnimData;
extern s32 D_800A178C_main[][6];
typedef struct MotorMotionInfo {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x14];
} MotorMotionInfo; // sizeof 0x18
extern MotorMotionInfo *D_800CCF58_main;
omObjData *func_80045F1C_main(u32, s16, s16);

typedef struct MotorRooterReels {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 sprite[21];
    /* 0x2E */ char unk2E[0x18];
    /* 0x46 */ s16 frame[3];
} MotorRooterReels;
typedef struct MotorRooterReelOwner {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ MotorRooterReels *reels;
} MotorRooterReelOwner;
void func_801107FC_motor_rooter(u16 modelId, void *arg1, u16 arg2);
void *func_80055194_main(s16 arg0);

extern s16 D_80113496_motor_rooter;
extern s16 D_80113498_motor_rooter;
void func_80109134_motor_rooter(MotorRooterExitWork *work);

typedef struct MotorRooterEngine {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ u32 flags;
    /* 0x0C */ char unk0C[4];
    /* 0x10 */ f32 speed;
    /* 0x14 */ s8 gear;
    /* 0x15 */ char unk15[0x13];
    /* 0x28 */ s16 gearState[18];
    /* 0x4C */ s16 timer;
} MotorRooterEngine;
extern s16 D_801137D8_motor_rooter;
extern s16 D_8011345A_motor_rooter[];
extern s16 D_8011349E_motor_rooter[];

void func_80106B7C_motor_rooter(omObjData *);
void func_8010A174_motor_rooter(FuncContext *ctx);

typedef struct MotorModelTbl {
    /* 0x00 */ s32 file[2][2];
} MotorModelTbl;
extern MotorModelTbl D_80113608_motor_rooter;
void func_801064EC_motor_rooter(omObjData *);

void func_80017D24_main(f32 *, f32, f32, f32);

void func_8010C084_motor_rooter(FuncContext *ctx);
void func_8010C824_motor_rooter(FuncContext *ctx);

void func_80109EFC_motor_rooter(FuncContext *ctx);
void omVibrate(s16 player, s16 duration, s16 off, s16 on);
extern s16 D_801137D0_motor_rooter;

void func_801087C0_motor_rooter(FuncContext *ctx);
void func_801089B8_motor_rooter(FuncContext *ctx);
void func_8010A440_motor_rooter(FuncContext *ctx);
void func_8010BDF0_motor_rooter(FuncContext *ctx);
extern s16 D_80113494_motor_rooter;

void func_8010AF0C_motor_rooter(FuncContext *ctx);
void func_8010B394_motor_rooter(FuncContext *ctx);

f32 sqrtf(f32);

extern s32 D_80113474_motor_rooter[];
extern const f64 D_80113658_motor_rooter;
s16 func_80017790_main(s16 model, s16 arg1, s16 arg2, s32 arg3);
void func_80108E6C_motor_rooter(FuncContext *ctx);

typedef struct MotorSprite {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ char unk02[4];
    /* 0x06 */ s16 unk06;
} MotorSprite; // sizeof 0x8
extern MotorSprite *D_801137E0_motor_rooter;
extern s8 D_80113468_motor_rooter[];
extern s8 D_8011346C_motor_rooter[];
void func_80055458_main(s16, s16, u16);

void m254_OverlayMain(void) {
    m254_InitEnvironment();
}

void m254_InitEnvironment(void) {
    omObjData *temp_v0;

    Hu3DAnimInit(50);
    func_800142A0_main(0x30);
    omInitObjMan(50, 0);
    func_8004A208_main();
    temp_v0 = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    temp_v0->work[0] = 2;
    omSetStatBit(temp_v0, 0xA0);
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 152.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 60.0f, 40.0f, 4000.0f);
    ScissorSet(1, 168.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(1, 60.0f, 40.0f, 4000.0f);
    func_8001F38C_main(0xFF, 0xFF, 0xFF);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    m254_CreateSystem();
    m254_CreateMinigame();
    omAddObj(100, 0, 0, -1, func_80106044_motor_rooter);
    omAddObj(1000, 0, 0, -1, m254_CheckExitRequest);
    func_80045010_main(D_801135E0_motor_rooter, 1);
    func_80045010_main(D_801135EC_motor_rooter, 1);
    func_80045010_main(D_801135FC_motor_rooter, 1);
}

void m254_CreateMinigame(void) {
    s16 player1Set = FALSE;
    s16 player2Set = FALSE;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            if (!player1Set) {
                m254_playerId[0] = i;
                player1Set = TRUE;
            }
        } else if (GwPlayer[i].group == 1) {
            if (!player2Set) {
                m254_playerId[1] = i;
                player2Set = TRUE;
            }
        }
    }
    m254_minigame = HuMemAllocTag(sizeof(MinigameData), 31000);
    memset(m254_minigame, 0, sizeof(MinigameData));
    m254_minigame->views = HuMemAllocTag(PLAYERS_TOTAL * sizeof(PlayerView), 31000);
    memset(m254_minigame->views, 0, PLAYERS_TOTAL * sizeof(PlayerView));
    D_801137CE_motor_rooter = (rand16() % 201) / 100;
    switch (D_801137CE_motor_rooter) {
        case 0:
            D_801137CC_motor_rooter = 280;
            func_8010CD84_motor_rooter(D_80111550_motor_rooter, 321);
            break;
        case 1:
            D_801137CC_motor_rooter = 300;
            func_8010CD84_motor_rooter(D_8011245C_motor_rooter, 341);
            break;
        default:
            D_801137CC_motor_rooter = 280;
            func_8010CD84_motor_rooter(D_80111550_motor_rooter, 321);
            D_801137CE_motor_rooter = 0;
            break;
    }
    func_8010D2E4_motor_rooter(0);
    D_801137C8_motor_rooter = HuMemAllocTag(2 * sizeof(D_801137C8_motor_rooter_Struct), 31000); // PLAYERS_TOTAL?
    memset(D_801137C8_motor_rooter, 0, 2 * sizeof(D_801137C8_motor_rooter_Struct));
}

void m254_CheckExitRequest(omObjData *object) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        object->func = m254_WaitExitWipeOut;
    }
}

void m254_WaitExitWipeOut(omObjData *object) {
    if (WipeStatGet() == 0) {
        object->func = m254_ExitOverlay;
    }
}

void m254_ExitOverlay(omObjData *object) {
    osViBlack(0);
    omOvlReturnEx(1);
}

void func_80105F04_motor_rooter(void) {
    s16 i;

    for (i = 0; i < 2; i++) {
        if (CRotM[i].x > 360.0f) {
            CRotM[i].x -= 360.0f;
        } else if (CRotM[i].x < 0.0f) {
            CRotM[i].x += 360.0f;
        }
        if (CRotM[i].y > 360.0f) {
            CRotM[i].y -= 360.0f;
        } else if (CRotM[i].y < 0.0f) {
            CRotM[i].y += 360.0f;
        }
    }
    m254_UpdateFuncGroup(0);
}

void func_80106044_motor_rooter(omObjData *object) {
    s16 i;

    func_8001EF24_main(0x3CA, 1000, 0xFF, 0xFF, 0xFF);
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    for (i = 0; i < 2; i++) {
        D_800EC1C0_minigame[i] = omAddObj(10, 2, 0, -1, func_801062BC_motor_rooter);
        m254_minigame->views[i].unk00 = omAddObj(100, 21, 0, -1, func_80106508_motor_rooter);
        m254_minigame->views[i].unk8C = omAddObj(200, 15, 0, -1, func_80106998_motor_rooter);
        omAddObj(500, 1, 0, -1, func_80107210_motor_rooter);
        omAddObj(800, 5, 0, -1, func_801079E8_motor_rooter);
        D_800EC598_minigame[i] = D_801137C8_motor_rooter[i].unk00 = omAddObj(300, 11, 40, -1, func_80106BAC_motor_rooter);
    }
    memset(&m254_minigame->unk1A4, 0, sizeof(m254_minigame->unk1A4));
    m254_SetFunc(FGRP_CAMERA, 0, -1, NULL, m254_InitCamera, 0, FALSE);
    m254_SetFunc(1, 0, -1, NULL, func_80108BF0_motor_rooter, 0, FALSE);
    WipeCreateIn(0xFF, 0x10);
    object->func = func_80106298_motor_rooter;
}

void func_80106298_motor_rooter(omObjData *object) {
    m254_UpdateFuncGroup(1);
    func_80105F04_motor_rooter();
}

void func_801062BC_motor_rooter(omObjData *object) {
    s32 heap = 0x99;
    MotorModelTbl tbl = D_80113608_motor_rooter;
    s16 count[2] = { 2, 2 };
    s16 i;
    s16 v;

    object->work[0] = m254_minigame->unk1A4.unk00[0];
    for (i = 0; i < count[D_801137CE_motor_rooter]; i++) {
        if (object->work[0] == 0) {
            object->model[i] = func_8000B108_main(tbl.file[D_801137CE_motor_rooter][i] | 0x570000, heap);
        } else {
            object->model[i] = Hu3DModelLink(D_800EC1C0_minigame[0]->model[i]);
        }
        Hu3DModelPosSet(object->model[i], 0.0f, 0.0f, 0.0f);
    }
    m254_SyncWithModel(object);
    v = 2;
    if (object->work[0] == 0) {
        v = 1;
    }
    for (i = 0; i < count[D_801137CE_motor_rooter]; i++) {
        func_8001C8A8_main(object->model[i], v);
    }
    m254_minigame->unk1A4.unk00[0]++;
    object->func = func_801064EC_motor_rooter;
}

void func_801064EC_motor_rooter(omObjData *arg0) {
    m254_SyncWithModel(arg0);
}

typedef struct MotorReelFiles {
    /* 0x00 */ s32 file[7];
} MotorReelFiles;
extern MotorReelFiles D_80113618_motor_rooter;
s16 func_8000B838_main(s32);
void *func_80055194_main(s16);
s16 func_8010EFF8_motor_rooter(void *, f32);
void func_80109C94_motor_rooter(PlayerView *view, s16 col);
void func_801091A0_motor_rooter(FuncContext *ctx);
void func_8010961C_motor_rooter(MotorRooterReelOwner *owner);
void func_8010972C_motor_rooter(FuncContext *ctx);
void func_80106968_motor_rooter(omObjData *arg0);

void func_80106508_motor_rooter(omObjData *object) {
    MotorReelFiles tbl = D_80113618_motor_rooter;
    PlayerView *view;
    FuncContext *ctx;
    s16 spr;
    s16 i;
    s16 j;
    s16 k;
    s16 v;

    object->work[0] = m254_minigame->unk1A4.unk00[1];
    view = &m254_minigame->views[object->work[0]];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 7; j++) {
            m254_minigame->views[object->work[0]].unk04[i * 7 + j] = spr = func_8000B838_main(tbl.file[j] | 0x570000);
            object->model[i * 7 + j] = func_8010EFF8_motor_rooter(func_80055194_main(spr), 1.0f);
            Hu3DModelScaleSet(object->model[i * 7 + j], 2.0f, 2.0f, 2.0f);
        }
        view->unk2E[i] = view->unk88++;
        if (view->unk88 > (s16)D_801137D2_motor_rooter) {
            for (j = i * 7; j < i * 7 + 7; j++) {
                func_8001C258_main(object->model[j], 4, 4);
            }
            view->unk2E[i] = -1;
        } else {
            func_80109C94_motor_rooter(view, i);
        }
        view->unk46[i] = rand16() % 3;
    }
    v = 2;
    if (object->work[0] == 0) {
        v = 1;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 7; j++) {
            func_8001C8A8_main(object->model[i * 7 + j], v);
        }
    }
    m254_minigame->unk1A4.unk00[1]++;
    m254_SetFunc(2, 6, -1, &m254_minigame->views[object->work[0]], (void (*)(FuncContext *))func_8010961C_motor_rooter, object->work[0], 0);
    ctx = m254_SetFunc(2, 7, -1, &m254_minigame->views[object->work[0]], func_8010972C_motor_rooter, object->work[0], 0);
    for (k = 0; k < 3; k++) {
        ctx->work.s16[0] = k;
        func_801091A0_motor_rooter(ctx);
    }
    m254_SyncWithModel(object);
    object->func = func_80106968_motor_rooter;
}

void func_80106968_motor_rooter(omObjData *arg0) {
    m254_UpdateFuncGroup(2);
    m254_SyncWithModel(arg0);
}

void func_80106998_motor_rooter(omObjData *object) {
    s32 heap = 0x99;
    PlayerView *view;
    s16 i;
    s16 v;

    object->work[0] = m254_minigame->unk1A4.unk00[3];
    view = &m254_minigame->views[object->work[0]];
    for (i = 0; i < 15; i++) {
        if (object->work[0] == 0) {
            object->model[i] = func_8000B108_main(0x570002, heap);
        } else {
            object->model[i] = Hu3DModelLink(m254_minigame->views->unk8C->model[i]);
        }
        view->unk90[i] = view->unkAE++;
        Hu3DModelScaleSet(object->model[i], 0.7f, 0.7f, 0.7f);
    }
    m254_SyncWithModel(object);
    v = 2;
    if (object->work[0] == 0) {
        v = 1;
    }
    for (i = 0; i < 15; i++) {
        func_8001C8A8_main(object->model[i], v);
    }
    m254_minigame->unk1A4.unk00[3]++;
    m254_SetFunc(3, 5, -1, object, func_8010A174_motor_rooter, 0, 0);
    object->func = func_80106B7C_motor_rooter;
}

void func_80106B7C_motor_rooter(omObjData *arg0) {
    m254_UpdateFuncGroup(3);
    m254_SyncWithModel(arg0);
}

typedef struct MotorSetupSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 pad;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ s32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ u8 unk14;
    /* 0x15 */ char unk15;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char unk18[0x74];
} MotorSetupSlot;
typedef struct MotorSetupData {
    /* 0x00 */ char unk00[0x57];
    /* 0x57 */ s8 pad;
} MotorSetupData;
void func_801070CC_motor_rooter(omObjData *);
void func_8010ABC4_motor_rooter(FuncContext *ctx);
void func_8010BB78_motor_rooter(FuncContext *ctx);
void func_8010BCD0_motor_rooter(FuncContext *ctx);
void func_8010BDE4_motor_rooter(D_801137C8_motor_rooter_Struct *arg0, s16 arg1, u8 arg2);

void func_80106BAC_motor_rooter(omObjData *object) {
    s32 tbl[2];
    s32 k;
    s16 chr;
    s32 m0;
    s32 m2;
    MotorSetupData *data;
    s16 i;
    s16 v;

    tbl[0] = 0;
    tbl[1] = 1;
    k = 0x289;
    object->work[0] = D_800EC280_minigame;
    object->work[1] = m254_playerId[D_800EC280_minigame];
    chr = GwPlayer[object->work[1]].chr;
    m0 = D_800A178C_main[GwPlayer[object->work[1]].chr][0];
    m2 = D_800A178C_main[GwPlayer[object->work[1]].chr][2];
    func_800E1BA8_minigame(object, m0, m2, object->work[1], k, 0x299);
    func_8001C258_main(object->model[1], 4, 4);
    Hu3DModelScaleSet(object->model[1], 0.2f, 0.2f, 0.2f);
    object->model[9] = func_8000B108_main(tbl[object->work[0]] | 0x570000, 0x299);
    func_8001C258_main(object->model[9], 4, 0);
    object->model[10] = func_8000B108_main(9, 0x99);
    Hu3DModelScaleSet(object->model[10], 0.4f, 0.4f, 0.4f);
    func_800E5A00_minigame(object, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(object, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(object, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x3E7);
    func_800E5A00_minigame(object, 0x15, func_80017BB8_main(chr, 0x1F), 1, 0x3E7);
    func_800E5A00_minigame(object, 0x26, func_80017BB8_main(chr, 0x27), 1, 0);
    func_800E5A00_minigame(object, 0x27, func_80017BB8_main(chr, 0x28), 1, 0x63);
    object->trans.x = 0.0f;
    object->trans.y = -56.0f;
    object->trans.z = 100.0f;
    object->rot.y = 180.0f;
    object->scale.x = object->scale.y = object->scale.z = 0.2f;
    Hu3DModelPosSet(object->model[9], 0.0f, 0.0f, 200.0f);
    Hu3DModelRotSet(object->model[9], 0.0f, 180.0f, 0.0f);
    func_8001C258_main(object->model[10], 4, 4);
    func_8010BDE4_motor_rooter(&D_801137C8_motor_rooter[object->work[0]], 0x26, 1);
    D_800EC280_minigame++;
    data = object->data;
    ((MotorSetupSlot *)D_801137C8_motor_rooter)[object->work[0]].unk08 = 1;
    ((MotorSetupSlot *)D_801137C8_motor_rooter)[object->work[0]].pad = data->pad;
    ((MotorSetupSlot *)D_801137C8_motor_rooter)[object->work[0]].unk16 = 0;
    ((MotorSetupSlot *)D_801137C8_motor_rooter)[object->work[0]].unk14 = 1;
    v = 2;
    if (object->work[0] == 0) {
        v = 1;
    }
    for (i = 0; i < 11; i++) {
        func_8001C8A8_main(object->model[i], v);
    }
    m254_SetFunc(object->work[0] + 4, 5, -1, &D_801137C8_motor_rooter[object->work[0]], func_8010ABC4_motor_rooter, 0, 0);
    m254_SetFunc(object->work[0] + 4, 9, -1, &D_801137C8_motor_rooter[object->work[0]], func_8010BCD0_motor_rooter, 0, 0);
    m254_SetFunc(object->work[0] + 4, 4, -1, &D_801137C8_motor_rooter[object->work[0]], func_8010BB78_motor_rooter, 0, 0);
    object->func = func_801070CC_motor_rooter;
}

void func_801070CC_motor_rooter(omObjData *obj) {
    m254_UpdateFuncGroup(obj->work[0] + 4);
    func_800E4E30_minigame(obj);
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
    if (obj->rot.x < 0.0f) {
        obj->rot.x += 360.0f;
    }
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    if (obj->rot.y < 0.0f) {
        obj->rot.y += 360.0f;
    }
    if (obj->rot.z >= 360.0f) {
        obj->rot.z -= 360.0f;
    }
    if (obj->rot.z < 0.0f) {
        obj->rot.z += 360.0f;
    }
}

typedef struct MotorNameFiles {
    /* 0x00 */ s32 file[8];
} MotorNameFiles;
extern MotorNameFiles D_80113634_motor_rooter;
void func_801076AC_motor_rooter(void);

void func_80107210_motor_rooter(omObjData *object) {
    MotorNameFiles tbl = D_80113634_motor_rooter;
    s16 spr;
    s16 i;
    f32 y;

    object->work[0] = m254_minigame->unk1A4.unk00[2];
    object->work[1] = m254_playerId[object->work[0]];
    m254_SetSpriteDispOn(m254_SetSprite(0xFFFF, 0x57, 7, 0, 0), 160, 120);
    for (i = 0; i < 5; i++) {
        spr = m254_SetSprite(0xFFFF, 0x21, 0x18, 0, 0);
        if (object->work[0] == 0) {
            m254_SetSpriteDispOn(spr, (s16)(i * 10 + 35), 25);
        } else {
            m254_SetSpriteDispOn(spr, (s16)(285 - i * 10), 25);
        }
    }
    for (i = 0; i < 5; i++) {
        spr = D_801137C8_motor_rooter[object->work[0]].unk1E[i] = m254_SetSprite(0xFFF, 0x21, 0x19, 0, 0x1000);
        if (object->work[0] == 0) {
            m254_SetSpriteDispOn(spr, (s16)(i * 10 + 35), 25);
        } else {
            m254_SetSpriteDispOn(spr, (s16)(285 - (4 - i) * 10), 25);
        }
        if (i == 0) {
            D_801137E0_motor_rooter[spr].unk06 = 255;
        } else {
            D_801137E0_motor_rooter[spr].unk06 = 0;
        }
        func_80055458_main(D_801137E0_motor_rooter[spr].unk01, 0, (u8)D_801137E0_motor_rooter[spr].unk06);
        D_801137C8_motor_rooter[object->work[0]].unk28[i] = 0;
    }
    D_801137C8_motor_rooter[object->work[0]].unk4A = spr = m254_SetSprite(0xFFF, 0x21, tbl.file[GwPlayer[m254_playerId[object->work[0]]].chr], 0, 0);
    m254_SetSpriteDispOn(spr, (s16)(object->work[0] * 16 + 152), 220);
    for (i = 0; i < (s16)D_801137D2_motor_rooter; i++) {
        y = 220 - (s16)((D_801137C0_motor_rooter[m254_minigame->views[object->work[0]].unk4C[i]].dist / m254_minigame->unk08) * 180.0f);
        spr = m254_SetSprite(0xEFFF, 0x57, 0x11, 0, 0);
        m254_SetSpriteDispOn(spr, (s16)(object->work[0] * 16 + 152), (s16)y);
    }
    m254_minigame->unk1A4.unk00[2]++;
    object->func = (void (*)(omObjData *))func_801076AC_motor_rooter;
}

void func_801076AC_motor_rooter(void) {
    D_801137C8_motor_rooter_Struct *player = D_801137C8_motor_rooter;
    MotorSprite *sprite;
    s16 busy;
    s16 i;
    s16 j;
    s16 x;
    s16 y;
    for (i = 0; i < 2; i++, player++) {
        busy = FALSE;
        for (j = 0; j < 5; j++) {
            if (player->unk28[j] != 0) {
                busy = TRUE;
            }
        }
        if (!busy && player->unk14 == 5) {
            if (D_80113468_motor_rooter[i] == 0) {
                for (j = 0; j < 5; j++) {
                    sprite = &D_801137E0_motor_rooter[player->unk1E[j]];
                    func_80055458_main(sprite->unk01, 0, 0);
                }
                if (++D_8011346C_motor_rooter[i] >= 3) {
                    D_8011346C_motor_rooter[i] = 0;
                    D_80113468_motor_rooter[i] = 1;
                }
            } else {
                for (j = 0; j < 5; j++) {
                    sprite = &D_801137E0_motor_rooter[player->unk1E[j]];
                    func_80055458_main(sprite->unk01, 0, 0xFF);
                }
                if (++D_8011346C_motor_rooter[i] >= 3) {
                    D_8011346C_motor_rooter[i] = 0;
                    D_80113468_motor_rooter[i] = 0;
                }
            }
        } else {
            for (j = 0; j < 5; j++) {
                sprite = &D_801137E0_motor_rooter[player->unk1E[j]];
                if (player->unk28[j] == 0) {
                    func_80055458_main(sprite->unk01, 0, (u8)sprite->unk06);
                } else if (player->unk28[j] == 1) {
                    sprite->unk06 += 10;
                    if (sprite->unk06 >= 0xFF) {
                        sprite->unk06 = 0xFF;
                        player->unk28[j] = 0;
                    }
                    func_80055458_main(sprite->unk01, 0, (u8)sprite->unk06);
                } else {
                    sprite->unk06 -= 10;
                    if (sprite->unk06 <= 0) {
                        sprite->unk06 = 0;
                        player->unk28[j] = 0;
                    }
                    func_80055458_main(sprite->unk01, 0, (u8)sprite->unk06);
                }
            }
        }
        if (!(player->unk08 & 0x40)) {
            y = 0xDC - (s32)((player->unk0C / m254_minigame->unk08) * 180.0f);
            x = i * 16 + 0x98;
            m254_SetSpriteDispOn(player->unk4A, x, y);
        }
    }
}

extern u8 D_80113470_motor_rooter[];
s16 func_8000B838_main(s32);
void *func_80055194_main(s16);
void func_80107D50_motor_rooter(omObjData *);
s16 func_8010EFF8_motor_rooter(void *, f32);
s16 func_8010FC10_motor_rooter(void *, void *);

void func_801079E8_motor_rooter(omObjData *object) {
    s16 cam;
    s16 spr;
    s16 i;

    object->work[0] = m254_minigame->unk1A4.unk00[6];
    for (i = 0; i < 4; i++) {
        m254_minigame->views[object->work[0]].unkB0[i] = spr = func_8000B838_main(0x570010);
        object->model[i] = func_8010FC10_motor_rooter(func_80055194_main(spr), D_80113470_motor_rooter);
        Hu3DModelScaleSet(object->model[i], 2.0f, 2.0f, 1.0f);
        func_8001C258_main(object->model[i], 4, 4);
        m254_minigame->views[object->work[0]].unkBA[i] = 0;
        m254_minigame->views[object->work[0]].unkC4[i] = ((rand8() << 8) | rand8()) % 11;
        m254_minigame->views[object->work[0]].unkC8[i] = 0;
    }
    m254_minigame->views[object->work[0]].unkD4 = 0;
    m254_minigame->views[object->work[0]].unkB0[i] = spr = func_8000B838_main(0x57000F);
    object->model[i] = func_8010EFF8_motor_rooter(func_80055194_main(spr), 1.0f);
    Hu3DModelScaleSet(object->model[i], 1.5f, 1.5f, 1.0f);
    func_8001C258_main(object->model[i], 4, 4);
    m254_minigame->views[object->work[0]].unkBA[i] = 0;
    m254_SyncWithModel(object);
    cam = 2;
    if (object->work[0] == 0) {
        cam = 1;
    }
    for (i = 0; i < 5; i++) {
        func_8001C8A8_main(object->model[i], cam);
    }
    m254_minigame->unk1A4.unk00[6]++;
    object->func = func_80107D50_motor_rooter;
}

void func_8010CB2C_motor_rooter(omObjData *, s16, s16);
void func_801108CC_motor_rooter(u16, void *, u16, u8 *);

void func_80107D50_motor_rooter(omObjData *object) {
    s16 id = object->work[0];
    PlayerView *view = &m254_minigame->views[id];
    D_801137C8_motor_rooter_Struct *player = &D_801137C8_motor_rooter[id];
    s16 i = 0;
    s16 j;

    if (player->unk10 == 0.0f) {
        for (i = 0; i < 5; i++) {
            func_8001C258_main(object->model[i], 4, 4);
        }
        return;
    }
    if (player->unk78 & 4) {
        for (i = 0; i < 4; i++) {
            if (view->unkC4[i] != 99 && ++m254_minigame->unk1A4.unk00[id * 4 + i] > view->unkC4[i]) {
                func_8001C258_main(object->model[i], 4, 0);
                func_8010CB2C_motor_rooter(object, 4, i);
                func_801108CC_motor_rooter(object->model[i], func_80055194_main(view->unkB0[i]), view->unkBA[i], D_80113470_motor_rooter);
                if (++view->unkBA[i] >= 15) {
                    if (view->unkC8[i] == 0) {
                        view->unkC8[i] = 1;
                        view->unkBA[i] = 0;
                    } else {
                        func_8001C258_main(object->model[i], 4, 4);
                        m254_minigame->unk1A4.unk00[id * 4 + i] = 0;
                        view->unkC4[i] = 99;
                        view->unkBA[i] = 0;
                        if (++view->unkD4 >= 4) {
                            for (j = 0; j < 4; j++) {
                                view->unkC8[j] = 0;
                                view->unkC4[j] = rand16() % 11;
                            }
                            player->unk78 &= ~4;
                        }
                    }
                }
            }
        }
    } else if (player->unk78 & 1) {
        func_8001C258_main(object->model[0], 4, 0);
        func_8010CB2C_motor_rooter(object, 1, 0);
        func_801108CC_motor_rooter(object->model[0], func_80055194_main(view->unkB0[0]), view->unkBA[0], D_80113470_motor_rooter);
        if (++view->unkBA[0] >= 15) {
            func_8001C258_main(object->model[0], 4, 4);
            player->unk78 &= ~1;
            view->unkBA[0] = 0;
        }
    }
    if (player->unk78 & 2) {
        func_8001C258_main(object->model[4], 4, 0);
        func_8010CB2C_motor_rooter(object, 2, 4);
        func_801107FC_motor_rooter(object->model[4], func_80055194_main(view->unkB0[4]), view->unkBA[4]);
        if (++m254_minigame->unk1A4.unk10[object->work[0]] >= 2) {
            m254_minigame->unk1A4.unk10[object->work[0]] = 0;
            if (++view->unkBA[4] >= 5) {
                func_8001C258_main(object->model[4], 4, 4);
                player->unk78 &= ~2;
                view->unkBA[4] = 0;
            }
        }
    }
    m254_SyncWithModel(object);
}

void m254_InitCamera(FuncContext *ctx) {
    s16 i;

    for (i = 0; i < 2; i++) {
        CZoomM[i] = 100.0f;
        CenterM[i].x = D_801137C0_motor_rooter->center.x;
        CenterM[i].y = D_801137C0_motor_rooter->center.y;
        CenterM[i].z = D_801137C0_motor_rooter->center.z;
        CRotM[i].x = D_801137C0_motor_rooter->rot.x - 180.0f;
        CRotM[i].y = D_801137C0_motor_rooter->rot.y;
        CRotM[i].z = D_801137C0_motor_rooter->rot.z;
    }
    m254_ResetFunc(FGRP_CAMERA, ctx);
    m254_SetFunc(FGRP_CAMERA, 0, -1, NULL, func_801082E0_motor_rooter, 0, FALSE);
}

void func_801082E0_motor_rooter(FuncContext *ctx) {
    PlayerView *view;
    D_801137C8_motor_rooter_Struct *var_s1;
    MotorPathPose pose;
    s16 temp_v0;
    s16 i;

    view = m254_minigame->views;
    var_s1 = D_801137C8_motor_rooter;
    for (i = 0; i < 2; i++, var_s1++, view++) {
        if (var_s1->unk08 & 0x80) {
            continue;
        }
        temp_v0 = func_8010D03C_motor_rooter(var_s1->unk0C);
        pose = func_8010D0AC_motor_rooter(temp_v0, var_s1->unk0C);
        CenterM[i].x = pose.pos.x;
        CenterM[i].y = pose.pos.y;
        CenterM[i].z = pose.pos.z;
        CRotM[i].x = pose.rot.x - 180.0f;
        CRotM[i].y = pose.rot.y;
        CRotM[i].z = pose.rot.z;
        if (CRotM[i].x > 360.0f) {
            CRotM[i].x -= 360.0f;
        } else if (CRotM[i].x < 0.0f) {
            CRotM[i].x += 360.0f;
        }
        if (CRotM[i].y > 360.0f) {
            CRotM[i].y -= 360.0f;
        } else if (CRotM[i].y < 0.0f) {
            CRotM[i].y += 360.0f;
        }
        var_s1->unk1C = temp_v0 + 1;
        view->unk8A = temp_v0;
    }
}

void func_80108514_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *object = player->unk00;
    s16 view = object->work[0];
    MotorPathPose pose;
    f32 t;
    s32 motion;

    if (ctx->state == 0) {
        pose = func_8010D0AC_motor_rooter(func_8010D03C_motor_rooter(player->unk0C + D_80113658_motor_rooter), player->unk0C + D_80113658_motor_rooter);
        ctx->work.f32[0] = pose.pos.x;
        ctx->work.f32[1] = pose.pos.y - 30.0;
        ctx->work.f32[2] = pose.pos.z;
        player->unk58.x = CenterM[view].x;
        player->unk58.y = CenterM[view].y;
        player->unk58.z = CenterM[view].z;
        ctx->work.s8[0] = ctx->work.s8[1] = ctx->work.s8[2] = 0;
        ctx->state = 1;
    }
    t = ctx->work.s8[0] / 30.0f;
    t = sindf(t * 90.0f);
    t = (t > 1.0f) ? 1.0f : t;
    CenterM[view].x = (ctx->work.f32[0] - player->unk58.x) * t + player->unk58.x;
    CenterM[view].y = (ctx->work.f32[1] - player->unk58.y) * t + player->unk58.y;
    CenterM[view].z = (ctx->work.f32[2] - player->unk58.z) * t + player->unk58.z;
    ctx->work.s8[0]++;
    if (ctx->work.s8[0] > 30) {
        motion = D_80113474_motor_rooter[GwPlayer[m254_playerId[object->work[0]]].chr];
        func_80017790_main(object->model[0], 2, GwPlayer[m254_playerId[object->work[0]]].chr, motion);
        func_8010BDE4_motor_rooter(player, 0xD, 1);
        m254_ResetFunc(0, ctx);
        m254_SetFunc(1, 0, -1, player, func_80108E6C_motor_rooter, 0, FALSE);
    }
}

void func_801087C0_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = D_801137C8_motor_rooter;
    s16 count = 0;
    s16 reached[2] = { -1, -1 };
    s16 i;
    s16 loser;

    for (i = 0; i < 2; i++, player++) {
        if (!(player->unk08 & 0x40) && player->unk1C == D_801137CC_motor_rooter) {
            reached[count] = i;
            count++;
        }
    }
    if (count != 0) {
        if (count == 2) {
            i = ((rand8() << 8) | rand8()) % 2;
        } else {
            i = reached[0];
        }
        loser = i == 0;
        D_801137C8_motor_rooter[i].unk08 |= 0x50;
        D_801137C8_motor_rooter[loser].unk08 |= 0x41;
        HuAudSeqFadeOut(120);
        GMesCreate(0x11);
        func_8003F5C0_main();
        m254_minigame->unk1A4.unk20 = 99.0f;
        m254_SetFunc(D_801137C8_motor_rooter[i].unk00->work[0] + 4, 5, -1, &D_801137C8_motor_rooter[i], func_8010C084_motor_rooter, 0, 0);
        m254_SetFunc(D_801137C8_motor_rooter[loser].unk00->work[0] + 4, 5, -1, &D_801137C8_motor_rooter[loser], func_8010C824_motor_rooter, 0, 0);
        m254_ResetFunc(1, ctx);
    }
}

void func_80108FDC_motor_rooter(FuncContext *ctx);
void func_8010C824_motor_rooter(FuncContext *ctx);

void func_801089B8_motor_rooter(FuncContext *ctx) {
    s16 i;

    switch (ctx->state) {
        case 0:
            m254_minigame->unk10 = 1800.0f;
            GMesCreate(0x1A, m254_minigame->unk10 / 30.0f, 0xA0, 0x1C);
            func_8003F578_main((m254_minigame->unk10 + 29.0f) / 30.0f);
            ctx->state = 1;
            break;
        case 1:
            if (m254_minigame->unk1A4.unk20 != 99.0f) {
                m254_minigame->unk10 -= 1.0f;
                func_8003F578_main((m254_minigame->unk10 + 29.0f) * (1.0f / 30.0f));
                if (m254_minigame->unk10 < 0.0f) {
                    func_8003F5C0_main();
                    m254_ResetFunc(1, ctx);
                    m254_SetFunc(1, 0, -1, NULL, func_80108FDC_motor_rooter, 0, FALSE);
                    for (i = 0; i < 2; i++) {
                        D_801137C8_motor_rooter[i].unk08 |= 0x41;
                        m254_SetFunc(D_801137C8_motor_rooter[i].unk00->work[0] + 4, 5, -1, &D_801137C8_motor_rooter[i], func_8010C824_motor_rooter, 0, FALSE);
                    }
                }
            }
            break;
    }
}

void func_80108BF0_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = D_801137C8_motor_rooter;
    s16 i;

    if (ctx->state == 0) {
        ctx->work.s16[0] = 0;
        ctx->state = 1;
    }
    switch (++ctx->work.s16[0]) {
        case 10:
            for (i = 0; i < 2; i++, player++) {
                m254_SetFunc(i + 4, 0, -1, player, func_8010BDF0_motor_rooter, 0, FALSE);
            }
            break;
        case 110:
            GMesCreate(6);
            HuAudFXPlay(0xE);
            HuAudSeqPlay(0x37);
            break;
        case 130:
            D_80113494_motor_rooter = 1;
            break;
        default:
            if (D_80113494_motor_rooter != 0 && GMesStatGet() == 2) {
                m254_SetFunc(1, 0, -1, NULL, func_801089B8_motor_rooter, 0, FALSE);
                for (i = 0; i < 2; i++, player++) {
                    player->unk08 = (player->unk08 & ~1) | 0x120;
                    player->unk10 = 1.0f;
                    player->unk4C = 0;
                    if (GwPlayer[m254_playerId[i]].stat & 1) {
                        player->unk06 = 1;
                        m254_SetFunc(i + 4, 0, -1, player, func_8010A440_motor_rooter, 0, FALSE);
                    } else {
                        player->unk06 = 0;
                    }
                }
                m254_ResetFunc(1, ctx);
                m254_SetFunc(1, 1, -1, NULL, func_801087C0_motor_rooter, 0, FALSE);
            }
            break;
    }
}

void func_80108E6C_motor_rooter(FuncContext *ctx) {
    omObjData *object = ((D_801137C8_motor_rooter_Struct *)ctx->data)->unk00;
    s16 count;

    if (D_80113496_motor_rooter >= 2) {
        if (GMesStatGet() == 0) {
            D_80113496_motor_rooter = 3;
        }
        if (D_80113496_motor_rooter == 3) {
            if (++ctx->work.s16[0] >= 15) {
                m254_ResetFunc(1, ctx);
                m254_SetFunc(1, 0, -1, NULL, (void (*)(FuncContext *))func_80109134_motor_rooter, 0, TRUE);
            }
        }
    } else {
        count = ctx->work.s16[0]++;
        if (count == 0) {
            HuAudSeqPlay(0x67);
            GMesCreate(0x16, GwPlayer[m254_playerId[object->work[0]]].chr);
            GwPlayer[m254_playerId[object->work[0]]].bonusCoin += 10;
        }
        if (GMesStatGet() != 0) {
            ctx->work.s16[0] = 0;
            D_80113496_motor_rooter = 2;
        }
    }
}

void func_80108FDC_motor_rooter(FuncContext *ctx) {
    s16 count;

    if (D_80113498_motor_rooter >= 2) {
        if (GMesStatGet() == 0) {
            D_80113498_motor_rooter = 3;
        }
        if (D_80113498_motor_rooter == 3) {
            if (++ctx->work.s16[0] >= 15) {
                m254_ResetFunc(1, ctx);
                m254_SetFunc(1, 0, -1, NULL, (void (*)(FuncContext *))func_80109134_motor_rooter, 0, TRUE);
            }
        }
    } else if (D_80113498_motor_rooter == 1) {
        count = ctx->work.s16[0]++;
        if (count == 15) {
            GMesCreate(0x20);
            HuAudSeqPlay(0x6C);
        }
        if (GMesStatGet() != 0) {
            ctx->work.s16[0] = 0;
            D_80113498_motor_rooter = 2;
        }
    } else {
        count = ctx->work.s16[0]++;
        if (count == 0) {
            HuAudSeqFadeOut(120);
            GMesCreate(0x11);
        } else if (GMesStatGet() == 0) {
            ctx->work.s16[0] = 0;
            D_80113498_motor_rooter = 1;
        }
    }
}

void func_80109134_motor_rooter(MotorRooterExitWork *work) {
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

void func_801091A0_motor_rooter(FuncContext *ctx) {
    f32 rotX[16];
    f32 rotY[16];
    f32 mtx[16];
    Vec ofs;
    f32 pos[3];
    PlayerView *view = ctx->data;
    omObjData *object = view->unk00;
    s16 lane = 0;
    s16 lanes0[7] = { 0, 1, 2, 3, -1, -2, -3 };
    s16 lanes2[7] = { 0, 1, 99, 2, -1, -2, -3 };
    s16 lanes3[7] = { 0, 1, 2, 3, -1, 99, -2 };
    s16 lanes1[7] = { 0, 1, 99, 2, -1, 99, -2 };
    s16 slot = view->unk2E[ctx->work.s16[0]];
    HmfModel *model;
    MotorPathPoint *point;
    s16 i;
    f32 angle;
    f32 pitch;

    for (i = 0; i < 7; i++) {
        model = &HmfModelData[object->model[ctx->work.s16[0] * 7 + i]];
        switch (view->unk74[slot]) {
            case 0:
                lane = view->unk60[slot] + lanes0[i];
                break;
            case 1:
                lane = view->unk60[slot] + lanes1[i];
                break;
            case 2:
                lane = view->unk60[slot] + lanes2[i];
                break;
            case 3:
                lane = view->unk60[slot] + lanes3[i];
                break;
        }
        if (lane > 50) {
            Hu3DModelPosSet(object->model[ctx->work.s16[0] * 7 + i], 0.0f, 200.0f, 0.0f);
            func_8001C258_main(object->model[ctx->work.s16[0] * 7 + i], 4, 4);
        } else {
            if (lane >= 8) {
                lane -= 8;
            }
            if (lane < 0) {
                lane += 8;
            }
            angle = lane * 45.0f;
            ofs.x = sindf(angle) * (80.0 * 0.7f);
            ofs.y = -cosdf(angle) * (80.0 * 0.7f);
            ofs.z = 0.0f;
            point = &D_801137C0_motor_rooter[view->unk4C[slot]];
            pitch = point->rot.x - 180.0f;
            m254_MakeRotXMtx(rotX, pitch);
            m254_MakeRotYMtx(rotY, point->rot.y);
            m254_MultiplyMtx(rotX, rotY, mtx);
            func_801114B0_motor_rooter(mtx, &ofs, pos);
            model->pos.x = point->center.x + pos[0];
            model->pos.y = point->center.y + pos[1];
            model->pos.z = point->center.z + pos[2];
            model->rot.x = pitch;
            model->rot.y = point->rot.y;
            m254_MakeIdentityMtx((f32 *)model->mtx);
            func_80017D24_main((f32 *)model->mtx, 0.0f, 0.0f, angle);
        }
    }
}

void func_8010961C_motor_rooter(MotorRooterReelOwner *owner) {
    MotorRooterReels *reels = owner->reels;
    omObjData *obj = reels->obj;
    s16 row;
    s16 col;

    for (row = 0; row < 3; row++) {
        for (col = 0; col < 7; col++) {
            func_801107FC_motor_rooter(obj->model[row * 7 + col], func_80055194_main(reels->sprite[row * 7 + col]), reels->frame[row]);
        }
        reels->frame[row] = (reels->frame[row] + 1 >= 5) ? 0 : reels->frame[row] + 1;
    }
}

void func_80109C94_motor_rooter(PlayerView *view, s16 col);
void func_801091A0_motor_rooter(FuncContext *ctx);

void func_8010972C_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = &D_801137C8_motor_rooter[ctx->tag];
    PlayerView *view = ctx->data;
    omObjData *object = view->unk00;
    s16 nearest = 9999;
    s16 slot;
    s16 i;
    s16 j;

    for (i = 0; i < 3; i++) {
        if ((slot = view->unk2E[i]) != -1) {
            if (view->unk4C[slot] - player->unk1C < m254_minigame->unk0E) {
                for (j = i * 7; j < i * 7 + 7; j++) {
                    func_8001C258_main(object->model[j], 4, 0);
                }
            } else {
                for (j = i * 7; j < i * 7 + 7; j++) {
                    func_8001C258_main(object->model[j], 4, 4);
                }
            }
            if (nearest > view->unk4C[slot] - player->unk1C) {
                nearest = view->unk4C[slot] - player->unk1C;
            }
            ctx->work.s16[0] = i;
            if (!(player->unk08 & 0x42) && player->unk1C == view->unk4C[slot]) {
                if (player->unk16 != view->unk34[i][0] && player->unk16 != view->unk34[i][1] && player->unk16 != view->unk34[i][2]) {
                    for (j = 0; j < 3; j++) {
                        if (player->unk14 - 1 > 0) {
                            player->unk28[--player->unk14] = 2;
                            player->unk10 -= 4.0f;
                        }
                    }
                    func_8004AC98_main(0x4B0, player->unk00->work[0]);
                    HuAudFXPitchSet(D_801137D8_motor_rooter, D_8011345A_motor_rooter[player->unk14]);
                    player->unk08 |= 2;
                    player->unk78 |= 2;
                    func_8010BDE4_motor_rooter(player, 0x27, 1);
                    if (player->unk06 == 0) {
                        omVibrate(m254_playerId[ctx->tag], 2, 2, 20);
                    }
                }
            }
            if (view->unk8A > view->unk4C[slot] + 2) {
                view->unk2E[i] = view->unk88++;
                if (view->unk88 > (s16)D_801137D2_motor_rooter) {
                    for (j = i * 7; j < i * 7 + 7; j++) {
                        func_8001C258_main(object->model[j], 4, 4);
                    }
                    view->unk2E[i] = -1;
                } else {
                    for (j = i * 7; j < i * 7 + 7; j++) {
                        func_8001C258_main(object->model[j], 4, 4);
                    }
                    func_80109C94_motor_rooter(view, i);
                    func_801091A0_motor_rooter(ctx);
                }
            }
        }
    }
    if (player->unk88 == 0) {
        s16 sound;

        player->unk88 = 1;
        player->unk8A = sound = func_8004AC5C_main(0x4B2, ctx->tag);
        func_8004AAD0_main(sound, 0);
    }
    nearest += 3;
    if (nearest < 26) {
        nearest = (nearest < 0) ? 0 : nearest;
        func_8004AAD0_main(player->unk8A, 127 - nearest * 3);
    } else {
        func_8004AAD0_main(player->unk8A, 0);
    }
}

void func_80109C94_motor_rooter(PlayerView *view, s16 col) {
    s16 i;

    switch (view->unk74[view->unk2E[col]]) {
        case 0:
            view->unk34[col][0] = view->unk34[col][1] = view->unk34[col][2] = view->unk60[view->unk2E[col]] + 4;
            break;
        case 1:
            view->unk34[col][0] = view->unk60[view->unk2E[col]] + 4;
            view->unk34[col][1] = view->unk60[view->unk2E[col]] + 5;
            view->unk34[col][2] = view->unk60[view->unk2E[col]] + 3;
            break;
        case 2:
            view->unk34[col][0] = view->unk60[view->unk2E[col]] + 4;
            view->unk34[col][1] = view->unk60[view->unk2E[col]] + 4;
            view->unk34[col][2] = view->unk60[view->unk2E[col]] + 3;
            break;
        case 3:
            view->unk34[col][0] = view->unk60[view->unk2E[col]] + 4;
            view->unk34[col][1] = view->unk60[view->unk2E[col]] + 4;
            view->unk34[col][2] = view->unk60[view->unk2E[col]] + 5;
            break;
    }
    for (i = 0; i < 3; i++) {
        if (view->unk34[col][i] >= 8) {
            view->unk34[col][i] -= 8;
        }
        if (view->unk34[col][i] < 0) {
            view->unk34[col][i] += 8;
        }
    }
}

void func_80109EFC_motor_rooter(FuncContext *ctx) {
    f32 rotX[16];
    f32 rotY[16];
    f32 mtx[16];
    Vec ofs;
    f32 pos[3];
    omObjData *object = ctx->data;
    PlayerView *view = &m254_minigame->views[object->work[0]];
    s16 i = ctx->work.s16[0];
    HmfModel *model = &HmfModelData[object->model[i]];
    MotorPathPoint *point;
    f32 angle;
    f32 pitch;

    angle = m254_minigame->unkDC[view->unk90[i]] * 45.0f;
    ofs.x = sindf(angle) * (320.0 * 0.2f);
    ofs.y = -cosdf(angle) * (320.0 * 0.2f);
    ofs.z = -30.0f;
    point = &D_801137C0_motor_rooter[m254_minigame->unk14[view->unk90[i]]];
    pitch = point->rot.x - 180.0f;
    m254_MakeRotXMtx(rotX, pitch);
    m254_MakeRotYMtx(rotY, point->rot.y);
    m254_MultiplyMtx(rotX, rotY, mtx);
    func_801114B0_motor_rooter(mtx, &ofs, pos);
    model->pos.x = D_801137C0_motor_rooter[m254_minigame->unk14[view->unk90[i]]].center.x + pos[0];
    model->pos.y = D_801137C0_motor_rooter[m254_minigame->unk14[view->unk90[i]]].center.y + pos[1];
    model->pos.z = D_801137C0_motor_rooter[m254_minigame->unk14[view->unk90[i]]].center.z + pos[2];
    model->rot.x = pitch;
    model->rot.y = point->rot.y;
    m254_MakeIdentityMtx((f32 *)model->mtx);
    func_80017D24_main((f32 *)model->mtx, 0.0f, 0.0f, angle);
}

void func_8010A174_motor_rooter(FuncContext *ctx) {
    omObjData *object = ctx->data;
    PlayerView *view = &m254_minigame->views[object->work[0]];
    D_801137C8_motor_rooter_Struct *player = &D_801137C8_motor_rooter[object->work[0]];
    s16 i;

    if (ctx->work.s16[1] == player->unk1C) {
        return;
    }
    for (i = 0; i < 15; i++) {
        if (view->unk90[i] >= D_801137D0_motor_rooter) {
            func_8001C258_main(object->model[i], 4, 4);
        } else {
            ctx->work.s16[0] = i;
            func_80109EFC_motor_rooter(ctx);
            if (player->unk1C == m254_minigame->unk14[view->unk90[i]] && player->unk16 == m254_minigame->unkDC[view->unk90[i]]) {
                if (player->unk14 + 1 < 6) {
                    if (player->unk48 > 90) {
                        player->unk48 = 180 - player->unk48;
                    }
                    player->unk4C = 0;
                    player->unk28[player->unk14++] = 1;
                    player->unk10 += 4.0f;
                    player->unk08 |= 0x20;
                    player->unk78 |= 1;
                    ctx->work.s16[1] = player->unk1C;
                    HuAudFXPitchSet(D_801137D8_motor_rooter, D_8011345A_motor_rooter[player->unk14]);
                    func_8004AC5C_main(0x4B1, player->unk00->work[0]);
                    if (player->unk06 == 0) {
                        omVibrate(m254_playerId[object->work[0]], 10, 0, 10);
                    }
                } else {
                    if (player->unk48 > 90) {
                        player->unk48 = 180 - player->unk48;
                    }
                    player->unk08 |= 0x20;
                    player->unk78 |= 1;
                    ctx->work.s16[1] = player->unk1C;
                    player->unk4C = 0;
                    func_8004AC5C_main(0x4B1, player->unk00->work[0]);
                    if (player->unk06 == 0) {
                        omVibrate(m254_playerId[object->work[0]], 10, 0, 10);
                    }
                }
            }
            if (view->unk8A > m254_minigame->unk14[view->unk90[i]]) {
                view->unk90[i] = view->unkAE++;
            }
        }
    }
}

extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern u16 D_800CDA7C_main[];
extern s16 D_80113458_motor_rooter;

void func_8010A440_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *car = ctx->data;
    omObjData *obj = car->unk00;
    PlayerView *view = &m254_minigame->views[obj->work[0]];
    s32 player = obj->work[0];
    s16 best = 0;
    s32 value;
    s32 value2;
    s32 unused[28];
    s16 nearest;
    s16 dist;
    s16 index;
    s16 diff;
    s16 i;

    if (ctx->state == 0) {
        switch (GwPlayer[m254_playerId[player]].cpu_difficulty) {
            case 0:
                ctx->work.s8[2] = 8;
                ctx->work.s8[3] = 7;
                ctx->work.s8[4] = 5;
                ctx->work.s8[5] = 3;
                ctx->work.s8[6] = 1;
                ctx->work.s8[7] = 1;
                break;
            case 1:
                ctx->work.s8[2] = 6;
                ctx->work.s8[3] = 5;
                ctx->work.s8[4] = 4;
                ctx->work.s8[5] = 4;
                ctx->work.s8[6] = 3;
                ctx->work.s8[7] = 3;
                break;
            case 2:
                ctx->work.s8[2] = 4;
                ctx->work.s8[3] = 3;
                ctx->work.s8[4] = 3;
                ctx->work.s8[5] = 5;
                ctx->work.s8[6] = 6;
                ctx->work.s8[7] = 6;
                break;
            case 3:
                ctx->work.s8[2] = 2;
                ctx->work.s8[3] = 1;
                ctx->work.s8[4] = 2;
                ctx->work.s8[5] = 6;
                ctx->work.s8[6] = 8;
                ctx->work.s8[7] = 10;
                break;
        }
        ctx->work.s16[1] = 8;
        ctx->state = 1;
    }

    D_800CBB6E_main[car->unk04] = 0;
    D_800D20A1_main[car->unk04] = 0;
    D_800CDA7C_main[car->unk04] = 0;

    nearest = 999;
    for (i = 0; i < 3; i++) {
        if (view->unk2E[i] != -1) {
            if (car->unk1C <= (index = view->unk4C[view->unk2E[i]])) {
                if (index < nearest) {
                    nearest = index;
                    best = i;
                }
            }
        }
    }

    if (nearest != 999 && car->unk1C + ctx->work.s16[1] > view->unk4C[view->unk2E[best]]) {
        if (car->unk16 != view->unk34[best][0]) {
            diff = view->unk34[best][0] - car->unk16;
            if (diff < 0) {
                diff += 7;
            }
            if (ctx->work.s8[0] > ctx->work.s8[2]) {
                ctx->work.s8[0] = 0;
                switch (D_80113458_motor_rooter) {
                    case 0:
                    case 1:
                        if (diff < 3) {
                            D_800CBB6E_main[car->unk04] = 50;
                        } else {
                            if (diff < 4) {
                                rand16();
                            }
                            D_800CBB6E_main[car->unk04] = -50;
                        }
                        break;
                    case 2:
                        if (diff < 3) {
                            D_800CDA7C_main[car->unk04] = 0x8000;
                        } else {
                            if (diff < 4) {
                                rand16();
                            }
                            D_800CDA7C_main[car->unk04] = 0x4000;
                        }
                        break;
                }
            } else {
                ctx->work.s8[0]++;
            }
        } else {
            ctx->work.s16[1] = 8 - rand16() % (ctx->work.s8[3] + 1);
        }
    } else {
        ctx->work.s8[0] = 0;
        if (rand16() % (ctx->work.s8[7] + 1) != 0) {
            nearest = 999;
            for (i = 0; i < 15; i++) {
                index = value2 = view->unk90[i];
                if (car->unk1C < (dist = value = m254_minigame->unk14[value2])) {
                    if (value < nearest) {
                        nearest = dist;
                        best = index;
                    }
                }
            }
            if (nearest != 999 && car->unk1C + ctx->work.s8[5] > m254_minigame->unk14[best]) {
                if (car->unk16 != m254_minigame->unkDC[best]) {
                    diff = m254_minigame->unkDC[best] - car->unk16;
                    if (diff < 0) {
                        diff += 7;
                    }
                    if (ctx->work.s8[1] > ctx->work.s8[4]) {
                        ctx->work.s8[1] = 0;
                        switch (D_80113458_motor_rooter) {
                            case 0:
                            case 1:
                                if (diff < 3) {
                                    D_800CBB6E_main[car->unk04] = 50;
                                } else {
                                    if (diff < 4) {
                                        rand16();
                                    }
                                    D_800CBB6E_main[car->unk04] = -50;
                                }
                                if (rand16() % (ctx->work.s8[6] + 1) == 0) {
                                    D_800CBB6E_main[car->unk04] *= -1;
                                }
                                break;
                            case 2:
                                if (diff < 3) {
                                    D_800CDA7C_main[car->unk04] = 0x8000;
                                } else {
                                    if (diff < 4) {
                                        rand16();
                                    }
                                    D_800CDA7C_main[car->unk04] = 0x4000;
                                }
                                if (rand16() % (ctx->work.s8[6] + 1) == 0) {
                                    D_800CDA7C_main[car->unk04] = ~D_800CDA7C_main[car->unk04];
                                    D_800CDA7C_main[car->unk04] &= 0xC000;
                                }
                                break;
                        }
                    } else {
                        ctx->work.s8[1]++;
                    }
                }
            }
        }
    }
}

extern s8 D_800CBB6E_main[];
extern u16 D_800CDA7C_main[];
extern s16 D_80113458_motor_rooter;
void func_8010B970_motor_rooter(FuncContext *ctx);

void func_8010ABC4_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *object = player->unk00;

    if (player->unk08 & 0x13) {
        return;
    }
    switch (D_80113458_motor_rooter) {
        case 0:
        case 1:
            if (D_800CBB6E_main[player->unk04] > 10) {
                if (ctx->work.s8[0] == 0) {
                    if (D_80113458_motor_rooter == 0) {
                        ctx->work.s8[0] = 1;
                    }
                    ctx->work.s8[1] = 0;
                    if (!(player->unk08 & 0xC)) {
                        player->unk08 |= 4;
                        m254_SetFunc(object->work[0] + 4, 4, -1, player, func_8010B970_motor_rooter, 0, 0);
                    } else {
                        ctx->work.s8[2] = 4;
                    }
                }
            } else if (D_800CBB6E_main[player->unk04] < -10) {
                if (ctx->work.s8[1] == 0) {
                    ctx->work.s8[0] = 0;
                    if (D_80113458_motor_rooter == 0) {
                        ctx->work.s8[1] = 1;
                    }
                    if (!(player->unk08 & 0xC)) {
                        player->unk08 |= 8;
                        m254_SetFunc(object->work[0] + 4, 4, -1, player, func_8010B970_motor_rooter, 0, 1);
                    } else {
                        ctx->work.s8[2] = 8;
                    }
                }
            } else {
                ctx->work.s8[1] = 0;
                ctx->work.s8[0] = 0;
            }
            break;
        case 2:
            if (D_800CDA7C_main[player->unk04] & 0x8000) {
                if (ctx->work.s8[0] == 0) {
                    ctx->work.s8[0] = 1;
                    ctx->work.s8[1] = 0;
                    if (!(player->unk08 & 0xC)) {
                        player->unk08 |= 4;
                        m254_SetFunc(object->work[0] + 4, 4, -1, player, func_8010B970_motor_rooter, 0, 0);
                    } else {
                        ctx->work.s8[2] = 4;
                    }
                }
            } else if (D_800CDA7C_main[player->unk04] & 0x4000) {
                if (ctx->work.s8[1] == 0) {
                    ctx->work.s8[0] = 0;
                    ctx->work.s8[1] = 1;
                    if (!(player->unk08 & 0xC)) {
                        player->unk08 |= 8;
                        m254_SetFunc(object->work[0] + 4, 4, -1, player, func_8010B970_motor_rooter, 0, 1);
                    } else {
                        ctx->work.s8[2] = 8;
                    }
                }
            } else {
                ctx->work.s8[1] = 0;
                ctx->work.s8[0] = 0;
            }
            break;
    }
    if (D_80113458_motor_rooter != 1 && !(GwPlayer[m254_playerId[object->work[0]]].stat & 1) && !(player->unk08 & 0xC)) {
        switch (ctx->work.s8[2]) {
            case 4:
                player->unk08 |= 4;
                m254_SetFunc(object->work[0] + 4, 4, -1, player, func_8010B970_motor_rooter, 0, 0);
                break;
            case 8:
                player->unk08 |= 8;
                m254_SetFunc(object->work[0] + 4, 4, -1, player, func_8010B970_motor_rooter, 0, 1);
                break;
        }
        ctx->work.s8[2] = 0;
    }
}

extern s8 D_8011349C_motor_rooter[];

void func_8010AF0C_motor_rooter(FuncContext *ctx) {
    f32 rotX[16];
    f32 rotY[16];
    f32 mtx[16];
    Vec ofs;
    f32 pos[3];
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *object = player->unk00;
    f32 depth = 0.0f;
    s16 cam = object->work[0];
    f32 angle;

    if (player->unk08 & 0x80) {
        m254_ResetFunc(object->work[0] + 4, ctx);
        return;
    }
    if (player->unk08 == 0) {
        ctx->work.s16[1] = 1;
        ctx->state = 1;
    }
    player->unk0C += player->unk10;
    ctx->work.s16[0] = (ctx->work.s16[0] + 2 > 360) ? 0 : ctx->work.s16[0] + 2;
    ctx->work.f32[0] = sindf(ctx->work.s16[0]) * 20.0 * 0.05;
    if (player->unk08 & 2) {
        f32 wobble = D_8011349C_motor_rooter[ctx->work.s8[0]];

        angle = wobble + player->unk18;
        if (++ctx->work.s8[0] >= 4) {
            func_8010BDE4_motor_rooter(player, 0x26, 0);
            ctx->work.s8[0] = 0;
            player->unk08 &= ~2;
        }
    } else {
        angle = player->unk18;
    }
    if (player->unk08 & 0x20) {
        depth = sindf(player->unk48) * 30.0;
        player->unk48 += 10;
        if (player->unk48 > 180) {
            player->unk48 = 0;
            player->unk08 &= ~0x20;
        }
    }
    player->unk68 = ctx->work.f32[0];
    player->unk6C = angle;
    player->unk70 = depth;
    player->unk7C = ctx->work.f32[0];
    player->unk80 = angle;
    player->unk84 = depth;
    ofs.x = sindf(angle) * (ctx->work.f32[0] + 80.0 * 0.7f);
    ofs.y = -cosdf(angle) * (ctx->work.f32[0] + 80.0 * 0.7f);
    ofs.z = -120.0 - depth;
    m254_MakeRotXMtx(rotX, CRotM[cam].x);
    m254_MakeRotYMtx(rotY, CRotM[cam].y);
    m254_MultiplyMtx(rotX, rotY, mtx);
    func_801114B0_motor_rooter(mtx, &ofs, pos);
    object->trans.x = CenterM[cam].x + pos[0];
    object->trans.y = CenterM[cam].y + pos[1];
    object->trans.z = CenterM[cam].z + pos[2];
    if (player->unk08 & 0x400) {
        object->rot.x = CRotM[cam].x;
        m254_MakeIdentityMtx((f32 *)HmfModelData[object->model[0]].mtx);
        func_80017D24_main((f32 *)HmfModelData[object->model[0]].mtx, 0.0f, player->unk74, 0.0f);
        object->rot.y = 0.0f;
    } else {
        object->rot.x = 360.0f - CRotM[cam].x;
        if (!(player->unk08 & 1)) {
            object->rot.y = CRotM[cam].y + 180.0f;
        }
        m254_MakeIdentityMtx((f32 *)HmfModelData[object->model[0]].mtx);
        func_80017D24_main((f32 *)HmfModelData[object->model[0]].mtx, 0.0f, 0.0f, 360.0f - angle);
    }
}

void func_8010B394_motor_rooter(FuncContext *ctx) {
    f32 rotX[16];
    f32 rotY[16];
    f32 mtx[16];
    Vec ofs;
    f32 pos[3];
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *object = player->unk00;
    HmfModel *model = &HmfModelData[object->model[9]];
    s16 cam = object->work[0];
    f32 angle;
    f32 depth;

    if (player->unk08 & 0x80) {
        m254_ResetFunc(object->work[0] + 4, ctx);
        return;
    }
    if (!(player->unk08 & 0x200)) {
        ofs.x = sindf(player->unk80) * (player->unk7C + 80.0 * 0.7f);
        ofs.y = -cosdf(player->unk80) * (player->unk7C + 80.0 * 0.7f);
        ofs.z = -120.0 - player->unk84;
        m254_MakeRotXMtx(rotX, CRotM[cam].x);
        m254_MakeRotYMtx(rotY, CRotM[cam].y);
        m254_MultiplyMtx(rotX, rotY, mtx);
        func_801114B0_motor_rooter(mtx, &ofs, pos);
        HmfModelData[object->model[9]].pos.x = CenterM[cam].x + pos[0];
        HmfModelData[object->model[9]].pos.y = CenterM[cam].y + pos[1];
        HmfModelData[object->model[9]].pos.z = CenterM[cam].z + pos[2];
    } else {
        Hu3DModelPosSet(object->model[9], object->trans.x, object->trans.y + 0.0, object->trans.z);
    }
    Hu3DModelRotSet(object->model[9], object->rot.x, object->rot.y, object->rot.z);
    if (player->unk08 & 0x400) {
        m254_MakeIdentityMtx((f32 *)model->mtx);
        func_80017D24_main((f32 *)model->mtx, 0.0f, player->unk74, 0.0f);
        model->rot.y = model->rot.z = 0.0f;
    } else {
        m254_MakeIdentityMtx((f32 *)model->mtx);
        func_80017D24_main((f32 *)model->mtx, 0.0f, 0.0f, 360.0f - player->unk18);
    }
    if (!(player->unk08 & 0x200)) {
        angle = player->unk6C;
        depth = player->unk70;
        ofs.x = sindf(angle) * (player->unk68 + (80.0 * 0.7f + 10.0));
        ofs.y = -cosdf(angle) * (player->unk68 + (80.0 * 0.7f + 10.0));
        ofs.z = -120.0 - depth;
        m254_MakeRotXMtx(rotX, CRotM[cam].x);
        m254_MakeRotYMtx(rotY, CRotM[cam].y);
        m254_MultiplyMtx(rotX, rotY, mtx);
        func_801114B0_motor_rooter(mtx, &ofs, pos);
        HmfModelData[object->model[10]].pos.x = CenterM[cam].x + pos[0];
        HmfModelData[object->model[10]].pos.y = CenterM[cam].y + pos[1];
        HmfModelData[object->model[10]].pos.z = CenterM[cam].z + pos[2];
    } else {
        func_8001C258_main(object->model[10], 4, 0);
        Hu3DModelPosSet(object->model[10], object->trans.x, object->trans.y - 10.0 + 0.0, object->trans.z);
    }
    if (player->unk08 & 0x400) {
        Hu3DModelRotSet(object->model[10], object->rot.x, object->rot.y, 0.0f);
        m254_MakeIdentityMtx((f32 *)HmfModelData[object->model[10]].mtx);
        func_80017D24_main((f32 *)HmfModelData[object->model[10]].mtx, 0.0f, player->unk74, 0.0f);
    } else {
        Hu3DModelRotSet(object->model[10], object->rot.x, object->rot.y, object->rot.z);
        m254_MakeIdentityMtx((f32 *)HmfModelData[object->model[10]].mtx);
        func_80017D24_main((f32 *)HmfModelData[object->model[10]].mtx, 0.0f, 0.0f, 360.0f - player->unk18);
    }
}

void func_8010B970_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *object = player->unk00;

    if (player->unk08 & 2) {
        return;
    }
    switch (ctx->state) {
        case 0:
            ctx->work.s8[0] = 0;
            if (player->unk08 & 4) {
                ctx->work.f32[0] = player->unk18;
                ctx->work.f32[1] = player->unk18 + 45.0f;
                player->unk16 = (player->unk16 + 1 >= 8) ? 0 : player->unk16 + 1;
            } else {
                player->unk16 = (player->unk16 - 1 < 0) ? 7 : player->unk16 - 1;
                ctx->work.f32[0] = player->unk18;
                ctx->work.f32[1] = player->unk18 - 45.0f;
            }
            ctx->state = 1;
            break;
        case 1:
            player->unk18 = (ctx->work.f32[1] - ctx->work.f32[0]) * sindf(ctx->work.s8[0] / 4.0f * 90.0f) + ctx->work.f32[0];
            if (player->unk18 > 360.0f) {
                player->unk18 -= 360.0f;
            }
            if (player->unk18 < 0.0f) {
                player->unk18 += 360.0f;
            }
            ctx->work.s8[0]++;
            if (ctx->work.s8[0] > 4.0f) {
                player->unk08 &= ~0xC;
                m254_ResetFunc(object->work[0] + 4, ctx);
            }
            break;
    }
}

void func_8010BB78_motor_rooter(FuncContext *ctx) {
    MotorRooterEngine *engine = ctx->data;

    if (engine->flags & 0x11) {
        return;
    }
    if (engine->flags & 0x100) {
        if (engine->speed < 20.0f) {
            engine->speed += engine->speed;
            if (engine->speed > 20.0f) {
                engine->speed = 20.0f;
            }
        } else {
            HuAudFXPitchSet(D_801137D8_motor_rooter, D_8011345A_motor_rooter[engine->gear]);
            engine->flags &= ~0x100;
        }
    } else {
        engine->timer++;
        if (engine->timer > D_8011349E_motor_rooter[engine->gear]) {
            engine->timer = 0;
            if (engine->gear - 1 > 0) {
                engine->gear--;
                engine->gearState[engine->gear] = 2;
                engine->speed -= 4.0f;
            }
            func_8004AAD0_main(D_801137D8_motor_rooter, 0x40);
            HuAudFXPitchSet(D_801137D8_motor_rooter, D_8011345A_motor_rooter[engine->gear]);
        }
    }
}

void func_8010BCD0_motor_rooter(FuncContext *ctx) {
    MotorAnimData *data = ctx->data;
    omObjData *object = data->object;
    HmfModel *model = &HmfModelData[object->model[0]];

    if (D_800CCF58_main[model->unk02].unk02 - 1 <= model->unk40) {
        data->updateAnimation = TRUE;
    }
    if (data->updateAnimation) {
        func_800E5690_minigame(object, data->state);
        data->updateAnimation = FALSE;
        if (data->state == 13) {
            func_80045F1C_main(D_800A178C_main[GwPlayer[m254_playerId[object->work[0]]].chr][0] | 0x2F, -1, 0);
        }
    }
}

void func_8010BDE4_motor_rooter(D_801137C8_motor_rooter_Struct *arg0, s16 arg1, u8 arg2) {
    arg0->unk32 = arg2;
    arg0->unk34 = arg1;
}

void func_8010BDF0_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *object = player->unk00;
    f32 t;

    if (ctx->state == 0) {
        ctx->work.s8[0] = 0;
        ctx->work.s16[0] = 0;
        ctx->work.f32[0] = -120.0f;
        ctx->work.f32[1] = 40.0f;
        ctx->state = 1;
        player->unk08 |= 0x200;
        D_801137D8_motor_rooter = func_8004AC5C_main(0x4AF, player->unk00->work[0]);
        func_8004AAD0_main(D_801137D8_motor_rooter, 0x40);
        HuAudFXPitchSet(D_801137D8_motor_rooter, D_8011345A_motor_rooter[player->unk14]);
        m254_SetFunc(object->work[0] + 4, 8, -1, &D_801137C8_motor_rooter[object->work[0]], func_8010B394_motor_rooter, 0, FALSE);
    }
    t = ctx->work.s8[0];
    t = sindf(t / 80.0f) * 90.0f;
    t = (t > 1.0f) ? 1.0f : t;
    ctx->work.s16[0] = (ctx->work.s16[0] + 2 <= 360) ? ctx->work.s16[0] + 2 : 0;
    ctx->work.f32[2] = sindf(ctx->work.s16[0]) * 20.0 * 0.05;
    object->trans.z = (ctx->work.f32[0] - ctx->work.f32[1]) * t + ctx->work.f32[1];
    object->trans.y = ctx->work.f32[2] + -(80.0 * 0.7f);
    ctx->work.s8[0]++;
    if (ctx->work.s8[0] > 80) {
        m254_ResetFunc(object->work[0] + 4, ctx);
        m254_SetFunc(object->work[0] + 4, 7, -1, player, func_8010AF0C_motor_rooter, 0, FALSE)->work.s16[0] = ctx->work.s16[0];
        player->unk08 &= ~0x200;
    }
}

extern Vec D_800D6AE4_main[];
void func_8004AB0C_main(s16);
void func_8010C44C_motor_rooter(FuncContext *ctx);

void func_8010C084_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *obj = player->unk00;
    s16 id = obj->work[0];
    s16 i;
    f32 t;

    if (player->unk08 & 0xC) {
        return;
    }
    switch (ctx->state) {
        case 0:
            ctx->work.s8[2] = 0;
            ctx->work.s16[0] = 1;
            ctx->work.f32[3] = obj->rot.y;
            player->unk64 = D_800D6AE4_main[id].x + 90.0f;
            if (ctx->work.f32[3] > 360.0f) {
                ctx->work.f32[3] -= 360.0f;
            }
            if (ctx->work.f32[3] < 0.0f) {
                ctx->work.f32[3] += 360.0f;
            }
            if (player->unk64 - ctx->work.f32[3] > 180.0f) {
                player->unk64 -= 360.0f;
            }
            ctx->work.f32[2] = player->unk18;
            if (player->unk18 > 180.0f) {
                ctx->work.f32[1] = 360.0f;
            } else {
                ctx->work.f32[1] = 0.0f;
            }
            ctx->work.f32[0] = player->unk10 / 40.0f;
            ctx->state = 1;
            player->unk08 |= 1;
            break;
        case 1:
            t = ctx->work.s8[2] / 15.0f;
            player->unk18 = (ctx->work.f32[1] - ctx->work.f32[2]) * t + ctx->work.f32[2];
            if (++ctx->work.s8[2] > 15) {
                func_8004AB0C_main(0x78);
                ctx->state = 2;
                player->unk78 |= 4;
                for (i = 0; i < 4; i++) {
                    m254_minigame->unk1A4.unk00[id * 4 + i] = 0;
                }
            }
            break;
        case 2:
            obj->rot.y = (player->unk64 - ctx->work.f32[3]) * sindf(ctx->work.s16[0]) + ctx->work.f32[3];
            ctx->work.s16[0] = ctx->work.s16[0] * 2.0f;
            if (ctx->work.s16[0] > 90) {
                ctx->work.s16[0] = 90;
            }
            player->unk10 -= ctx->work.f32[0];
            if (++ctx->work.s16[5] > 6) {
                ctx->work.s16[5] = 0;
                if (player->unk14 - 1 >= 0) {
                    player->unk14--;
                    player->unk28[player->unk14] = 2;
                }
            }
            if (player->unk10 < 0.0f) {
                player->unk10 = 0.0f;
                player->unk08 |= 0x80;
                m254_SetFunc(obj->work[0] + 4, 5, -1, player, func_8010C44C_motor_rooter, 0, 0);
                m254_ResetFunc(obj->work[0] + 4, ctx);
            }
            break;
    }
}

extern Vec D_800D6AE4_main[];
s16 CharFXPlay(s16 seId, u8 charNo);
void func_80108514_motor_rooter(FuncContext *ctx);

void func_8010C44C_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *obj = player->unk00;
    MotorPathPose pose;
    f32 t;

    if (ctx->state == 0) {
        pose = func_8010D0AC_motor_rooter(func_8010D03C_motor_rooter(player->unk0C + 60.0), player->unk0C + 60.0);
        ctx->work.f32[0] = pose.pos.x;
        ctx->work.f32[1] = pose.pos.y;
        ctx->work.f32[2] = pose.pos.z;
        ctx->work.f32[3] = D_800D6AE4_main[obj->work[0]].x;
        if (ctx->work.f32[3] <= -360.0f) {
            ctx->work.f32[3] += 360.0f;
        }
        player->unk58.x = obj->trans.x;
        player->unk58.y = obj->trans.y;
        player->unk58.z = obj->trans.z;
        player->unk64 = obj->rot.y;
        ctx->work.s8[0] = ctx->work.s8[1] = ctx->work.s8[2] = 0;
        func_8010BDE4_motor_rooter(player, 6, 1);
        CharFXPlay(0x3A, GwPlayer[m254_playerId[obj->work[0]]].chr);
        func_8001C258_main(obj->model[1], 4, 0);
        ctx->state = 1;
    }
    t = ctx->work.s8[0];
    t = sindf(t / 30.0f) * 90.0f;
    t = (t > 1.0f) ? 1.0f : t;
    obj->trans.x = (ctx->work.f32[0] - player->unk58.x) * t + player->unk58.x;
    obj->trans.z = (ctx->work.f32[2] - player->unk58.z) * t + player->unk58.z;
    obj->trans.y = m254_CalcQuadraticBezier(t, player->unk58.y, player->unk58.y + 60.0, player->unk58.y);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, player->unk58.y, obj->trans.z);
    t = ctx->work.s8[1];
    t = sindf(t / 10.0f) * 90.0f;
    t = (t > 1.0f) ? 1.0f : t;
    obj->rot.y = (ctx->work.f32[3] - player->unk64) * t + player->unk64;
    if (++ctx->work.s8[0] > 30) {
        m254_SetFunc(0, 0, -1, player, func_80108514_motor_rooter, 0, 0);
        m254_ResetFunc(obj->work[0] + 4, ctx);
    }
    if (++ctx->work.s8[1] > 10) {
        ctx->work.s8[1] = 10;
    }
    if (ctx->work.s8[0] > 20) {
        if (ctx->work.s8[2] == 0) {
            ctx->work.s8[2] = 1;
            func_8010BDE4_motor_rooter(player, 0x15, 1);
            CharFXPlay(0x31, GwPlayer[m254_playerId[obj->work[0]]].chr);
        } else if (ctx->work.s8[2] == 1) {
            ctx->work.s8[2] = 2;
            func_8010BDE4_motor_rooter(player, 0, 0);
        }
    }
}

void func_8010C824_motor_rooter(FuncContext *ctx) {
    D_801137C8_motor_rooter_Struct *player = ctx->data;
    omObjData *object = player->unk00;
    s16 i;
    f32 t;

    if (player->unk08 & 0xC) {
        return;
    }
    switch (ctx->state) {
        case 0:
            ctx->work.s8[2] = 0;
            ctx->work.s16[0] = 1;
            ctx->work.f32[3] = object->rot.y;
            ctx->work.f32[2] = player->unk18;
            if (player->unk18 > 180.0f) {
                ctx->work.f32[1] = 360.0f;
            } else {
                ctx->work.f32[1] = 0.0f;
            }
            ctx->work.f32[0] = player->unk10 / 60.0f;
            ctx->state = 1;
            player->unk08 |= 1;
            break;
        case 1:
            t = ctx->work.s8[2] / 15.0f;
            player->unk18 = (ctx->work.f32[1] - ctx->work.f32[2]) * t + ctx->work.f32[2];
            ctx->work.s8[2]++;
            if (ctx->work.s8[2] > 15) {
                player->unk74 = object->rot.y;
                player->unk08 |= 0x400;
                ctx->state = 2;
                player->unk78 |= 4;
                for (i = 0; i < 4; i++) {
                    m254_minigame->unk1A4.unk00[object->work[0] * 4 + i] = 0;
                }
            }
            break;
        case 2:
            player->unk74 = (ctx->work.f32[3] + 1080.0f - ctx->work.f32[3]) * sindf(ctx->work.s16[0]) + ctx->work.f32[3];
            if (player->unk74 > 360.0f) {
                player->unk74 -= 360.0f;
            }
            ctx->work.s16[0] = ctx->work.s16[0] + 1.0f;
            if (ctx->work.s16[0] > 90) {
                ctx->work.s16[0] = 90;
            }
            player->unk10 -= ctx->work.f32[0];
            if (++ctx->work.s16[5] > 10) {
                ctx->work.s16[5] = 0;
                if (player->unk14 - 1 >= 0) {
                    player->unk14--;
                    player->unk28[player->unk14] = 2;
                }
            }
            if (player->unk10 < 0.0f) {
                player->unk10 = 0.0f;
                func_8010BDE4_motor_rooter(player, 0, 1);
                m254_ResetFunc(object->work[0] + 4, ctx);
            }
            break;
    }
}

void func_8010CB2C_motor_rooter(omObjData *object, s16 type, s16 no) {
    f32 rotX[16];
    f32 rotY[16];
    f32 mtx[16];
    Vec ofs;
    f32 pos[3];
    D_801137C8_motor_rooter_Struct *player = &D_801137C8_motor_rooter[object->work[0]];
    f32 swing = 0.0f;
    s16 view = object->work[0];
    s16 modelId = object->model[no];
    HmfModel *model;
    f32 angle;

    if (type == 4) {
        swing = rand16() % 31 - 15;
    }
    model = &HmfModelData[modelId];
    angle = swing + player->unk18;
    ofs.x = sindf(angle) * (80.0 * 0.7f);
    ofs.y = -cosdf(angle) * (80.0 * 0.7f);
    ofs.z = -100.0f;
    m254_MakeRotXMtx(rotX, CRotM[view].x);
    m254_MakeRotYMtx(rotY, CRotM[view].y);
    m254_MultiplyMtx(rotX, rotY, mtx);
    func_801114B0_motor_rooter(mtx, &ofs, pos);
    model->pos.x = CenterM[view].x + pos[0];
    model->pos.y = CenterM[view].y + pos[1];
    model->pos.z = CenterM[view].z + pos[2];
    model->rot.x = CRotM[view].x;
    model->rot.y = CRotM[view].y;
    m254_MakeIdentityMtx((f32 *)model->mtx);
    func_80017D24_main((f32 *)model->mtx, 0.0f, 0.0f, angle);
}

void func_8010CD84_motor_rooter(Vec *path, s16 count) {
    f32 rot[3];
    MotorPathPoint *point;
    f32 lapDist;
    f32 dist;
    f32 dx;
    f32 dy;
    f32 dz;
    s16 i;

    point = D_801137C0_motor_rooter = HuMemAllocTag(count * sizeof(MotorPathPoint), 31000);
    lapDist = 0.0f;
    dist = 0.0f;
    for (i = 0; i < count - 1; i++, point++) {
        dx = path[i + 1].x - path[i].x;
        dy = path[i + 1].y - path[i].y;
        dz = path[i + 1].z - path[i].z;
        point->unk18 = point->unk1C = sqrtf(dx * dx + dy * dy + dz * dz);
        point->dist = dist;
        dist += point->unk18;
        if (i <= D_801137CC_motor_rooter) {
            lapDist += point->unk18;
        }
        if (point->unk1C != 0.0f) {
            point->unk1C = 1.0f / point->unk1C;
        } else {
            point->unk1C = 0.0f;
        }
        point->center.x = path[i].x;
        point->center.y = path[i].y;
        point->center.z = path[i].z;
        m254_CalcPitchAndYaw(path[i], path[i + 1], rot);
        point->rot.x = rot[0] + 180.0f;
        point->rot.y = rot[1] - 180.0f;
        point->rot.z = 0.0f;
        while (point->rot.x >= 360.0f) {
            point->rot.x -= 360.0f;
        }
    }
    point->unk18 = -1.0f;
    point->dist = dist;
    point->center.x = path[i].x;
    point->center.y = path[i].y;
    point->center.z = path[i].z;
    m254_minigame->unk04 = dist;
    m254_minigame->unk08 = lapDist;
    m254_minigame->unk0C = count;
    m254_minigame->unk0E = 60;
}

s16 func_8010D03C_motor_rooter(f32 dist) {
    MotorPathPoint *point = &D_801137C0_motor_rooter[m254_minigame->unk0C - 1];
    s16 i;

    for (i = m254_minigame->unk0C; i > 0; i--, point--) {
        if (point->dist <= dist) {
            break;
        }
    }
    return i - 1;
}

MotorPathPose func_8010D0AC_motor_rooter(s16 index, f32 dist) {
    MotorPathPoint *point = &D_801137C0_motor_rooter[index];
    MotorPathPose pose;
    f32 t;

    dist -= point->dist;
    t = dist * point->unk1C;
    pose.pos.x = (point[1].center.x - point->center.x) * t + point->center.x;
    pose.pos.y = (point[1].center.y - point->center.y) * t + point->center.y;
    pose.pos.z = (point[1].center.z - point->center.z) * t + point->center.z;
    pose.rot.x = (point[1].rot.x - point->rot.x) * t + point->rot.x;
    pose.rot.y = (point[1].rot.y - point->rot.y) * t + point->rot.y;
    pose.rot.z = 0.0f;
    return pose;
}

void func_8010D1A8_motor_rooter(s16 x, s32 lane) {
    u16 n = D_801137D2_motor_rooter;
    s16 y;

    if (x >= D_801137CC_motor_rooter) {
        return;
    }
    if ((s16)n < 10) {
        m254_minigame->views[0].unk4C[(s16)n] = m254_minigame->views[1].unk4C[(s16)n] = x;
        y = lane + 4;
        while (y < 0) {
            y += 8;
        }
        while (y >= 8) {
            y -= 8;
        }
        m254_minigame->views[0].unk60[(s16)n] = m254_minigame->views[1].unk60[(s16)n] = y;
        m254_minigame->views[0].unk74[(s16)n] = m254_minigame->views[1].unk74[(s16)n] = ((rand8() << 8) | rand8()) % 3 + 1;
        D_801137D2_motor_rooter++;
    }
}

void func_8010DC3C_motor_rooter(s16 x, s16 lane);

void func_8010D2E4_motor_rooter(s32 arg0) {
    s16 perm[8];
    s16 used[10];
    s16 step;
    s16 x;
    s16 lane;
    s16 next;
    s16 pick;
    s16 count;
    s16 i;
    s16 j;
    s16 k;
    s16 idx;
    s32 chance;

    for (k = 0; k < 10; k++) {
        used[k] = 0;
    }
    step = (D_801137CC_motor_rooter - 10) / 10;
    lane = 0;
    x = 5;

    while (TRUE) {
        if (x >= D_801137CC_motor_rooter || D_801137D0_motor_rooter >= 100) {
            return;
        }
        next = -1;
        pick = rand16() % 14;
        switch (pick) {
            case 0:
            case 1:
                lane = rand16() % 8;
                count = rand16() % 2 + 2;
                for (i = 0; i < count; i++) {
                    func_8010DC3C_motor_rooter(x, lane);
                    x += 2;
                }
                next = lane + 4;
                chance = 70;
                break;
            case 2:
            case 3:
            case 4:
                lane = rand16() % 8;
                count = rand16() % 2 + 3;
                for (i = 0; i < count; i++) {
                    func_8010DC3C_motor_rooter(x, lane);
                    lane += (rand16() % 2) ? -1 : 1;
                    x += 6;
                }
                chance = 25;
                break;
            case 5:
                count = rand16() % 2 + 2;
                for (i = 0; i < count; i++) {
                    lane = rand16() % 8;
                    for (j = 0; j < 2; j++) {
                        func_8010DC3C_motor_rooter(x, lane + j * 4);
                    }
                    x += 8;
                }
                next = lane;
                chance = 25;
                break;
            case 6:
            case 7:
                lane = rand16() % 8;
                k = (rand16() % 2) ? -1 : 1;
                count = rand16() % 2 + 2;
                for (i = 0; i < count; i++) {
                    for (j = 0; j < 2; j++) {
                        func_8010DC3C_motor_rooter(x, lane + j * 4);
                    }
                    lane += k;
                    x += 7;
                }
                next = lane;
                chance = 25;
                break;
            case 8:
                count = rand16() % 2 + 1;
                for (i = 0; i < count; i++) {
                    m254_MakeRandPermutation(perm, 8);
                    for (j = 0; j < 3; j++) {
                        func_8010DC3C_motor_rooter(x, perm[j]);
                    }
                    x += 9;
                }
                chance = 50;
                break;
            case 9:
                count = rand16() % 2 + 2;
                for (i = 0; i < count; i++) {
                    lane = rand16() % 8;
                    for (j = 0; j < 3; j++) {
                        func_8010DC3C_motor_rooter(x, lane);
                        lane += 3;
                    }
                    x += 7;
                }
                chance = 50;
                break;
            case 10:
                lane = rand16() % 8;
                count = rand16() % 2 + 1;
                func_8010DC3C_motor_rooter(x, lane);
                x += 2;
                for (i = 0; i < count; i++) {
                    for (j = 0; j < 2; j++) {
                        func_8010DC3C_motor_rooter(x, lane + j * 4);
                    }
                    x += 2;
                }
                next = lane + 4;
                chance = 100;
                break;
            default:
                count = rand16() % 2 + 2;
                for (i = 0; i < count; i++) {
                    lane = rand16() % 8;
                    func_8010DC3C_motor_rooter(x, lane);
                    x += 9;
                }
                chance = 50;
                break;
        }

        used[0] = 1;
        idx = (x - 10) / step;
        if (rand16() % 101 < chance && used[idx] == 0) {
            if (next == -1) {
                lane = rand16() % 8;
            } else {
                lane = next;
            }
            used[idx]++;
            k = 0;
            if ((s16)D_801137D2_motor_rooter > 0 && x - m254_minigame->views[0].unk4C[(s16)D_801137D2_motor_rooter - 1] < 5) {
                func_8010D1A8_motor_rooter(x, (s16)(m254_minigame->views[0].unk60[(s16)D_801137D2_motor_rooter - 1] + 2));
            } else {
                func_8010D1A8_motor_rooter(x - k, lane);
            }
            for (i = 0; i < idx; i++) {
                if (used[i] == 0) {
                    used[idx] = 0;
                    used[i]++;
                }
            }
            x += rand16() % 5 + 4;
        }
    }
}

extern s16 D_801137D0_motor_rooter;

void func_8010DC3C_motor_rooter(s16 x, s16 lane) {
    if (x >= D_801137CC_motor_rooter) {
        return;
    }
    if (D_801137D0_motor_rooter >= 100) {
        return;
    }
    if (D_801137D0_motor_rooter >= 16 && x - m254_minigame->unk14[D_801137D0_motor_rooter - 15] < m254_minigame->unk0E) {
        return;
    }
    while (lane < 0) {
        lane += 8;
    }
    while (lane >= 8) {
        lane -= 8;
    }
    m254_minigame->unk14[D_801137D0_motor_rooter] = x;
    m254_minigame->unkDC[D_801137D0_motor_rooter++] = lane;
}

extern char D_800D5218_main[];

extern s16 D_80113458_motor_rooter;

void func_8010DD10_motor_rooter(FuncContext *ctx) {
    if (++ctx->work.s8[0] >= 6) {
        ctx->work.s8[0] = 0;
        if (D_800CDA7C_main[0] & 0x2000) {
            D_80113458_motor_rooter = (D_80113458_motor_rooter + 1 < 3) ? D_80113458_motor_rooter + 1 : 0;
        }
    }
    sprintf(D_800D5218_main, "CONT TYPE %d", D_80113458_motor_rooter);
    print8(16, 80, D_800D5218_main);
}

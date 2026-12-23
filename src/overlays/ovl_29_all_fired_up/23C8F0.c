#include "common.h"
#include "allFiredUp.h"

#define AFU_ABS(x) ((0.0f < (x)) ? (x) : 0.0f - (x))
#define AFU_ABS(x) ((0.0f < (x)) ? (x) : 0.0f - (x))

typedef struct AllFiredUpExtra {
    /* 0x00 */ f32 shadowScale;
    /* 0x04 */ f32 flyAngle;
    /* 0x08 */ u16 aiTimer;
    /* 0x0C */ f32 aiAngle;
} AllFiredUpExtra;

typedef struct AllFiredUpPlayer {
    /* 0x000 */ char unk00[0x38];
    /* 0x038 */ f32 velY; // 1000 while standing
    /* 0x03C */ f32 angle;
    /* 0x040 */ f32 speed;
    /* 0x044 */ char unk44[0xC];
    /* 0x050 */ u16 flags;
    /* 0x052 */ char unk52[5];
    /* 0x057 */ s8 pad;
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[0xFE];
    /* 0x158 */ AllFiredUpExtra *extra;
} AllFiredUpPlayer;

typedef struct MinigameSetupInfo {
    /* 0x00 */ u8 state;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 timerMode;
    /* 0x03 */ u8 timeDisplay;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 resultType;
    /* 0x07 */ char unk_07;
    /* 0x08 */ s32 gaugeValue[4];
    /* 0x18 */ u8 winners[4];
    /* 0x1C */ s16 openDelay;
    /* 0x1E */ s16 timer;
    /* 0x20 */ s16 timeLimit;
    /* 0x22 */ s16 finishDelay;
    /* 0x24 */ s16 closeDelay;
} MinigameSetupInfo;

typedef struct AllFiredUpFireball {
    /* 0x00 */ s8 index;
    /* 0x04 */ f32 fallSpeed;
    /* 0x08 */ f32 shadowScale;
    /* 0x0C */ f32 angle;
    /* 0x10 */ f32 archAngle;
    /* 0x14 */ f32 radius;
    /* 0x18 */ f32 speedRate;
    /* 0x1C */ s16 unk1C;
    /* 0x20 */ Vec startPos; // where it was when the phase began
    /* 0x2C */ Vec target;   // its place in the formation
    /* 0x38 */ u8 landed;
} AllFiredUpFireball; // sizeof 0x3C

typedef struct AllFiredUpGauge {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0xA8];
} AllFiredUpGauge; // sizeof 0xB4

extern f32 D_800EB76C_minigame;
extern s8 allFiredUp_Phase;
extern f32 allFiredUp_RingRadius;
extern s8 allFiredUp_Formation;
extern s16 allFiredUp_PhaseTimer;
extern s8 allFiredUp_ReverseF;
extern s8 allFiredUp_FireballCount;
extern omObjData *allFiredUp_Fireballs[];
extern s16 D_800EB932_minigame;
extern s16 allFiredUp_KnockOutTime[];
extern omObjData *D_800EC598_minigame[];
extern s32 allFiredUp_FireballNo;
extern s8 allFiredUp_RingFullF;
extern s8 allFiredUp_FormationOrders[][6];
extern s8 allFiredUp_FormationStep;
extern s8 allFiredUp_FormationOrderNo;
extern u16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern u16 D_800EC280_minigame;
extern MinigameSetupInfo allFiredUp_FlowData;
extern s16 allFiredUp_HitFxModels[];
extern u8 allFiredUp_StartOrderNo;
extern s32 allFiredUp_ExitTimer;
extern s8 allFiredUp_QuitF;
extern s16 D_800EB930_minigame;
extern u8 D_800D6A90_main;
extern u16 D_800A1906_main;
extern Vec allFiredUp_FireballStarts[21];
extern f32 allFiredUp_SpinSpeed;
extern s8 allFiredUp_RandomTurnF;
extern s32 D_800A178C_main[][6];
extern u8 allFiredUp_StartSpotOrders[][4];
extern Vec allFiredUp_StartSpots[];
extern s8 allFiredUp_PlayerNo;
extern s8 allFiredUp_StartSpot;
extern s8 allFiredUp_ResultJingle;
extern s32 allFiredUp_PlaceSetF[];
extern s32 allFiredUp_HitFxTimer[][4];
extern f32 allFiredUp_HitFxScales[];

u16 func_800E6E9C_minigame(void);
void func_800E5690_minigame(omObjData *, u16);
void func_800E4E30_minigame(omObjData *);
void func_800E19F0_minigame(s8);
void func_800E1BA8_minigame(omObjData *, u32, s32, u16, s32, s32);
void func_800E5A00_minigame(omObjData *, u16, s32, s32, u16);
void func_80088910_main(f32 *, f32, f32, f32);
void allFiredUp_FireballDrop(omObjData *);
void allFiredUp_PhaseUpdate(void);
void allFiredUp_FireballWander(omObjData *);
void allFiredUp_FireballGather(omObjData *);
void allFiredUp_FireballSpread(omObjData *);
void allFiredUp_FireballFormationMove(omObjData *);
void allFiredUp_FireballHitCheck(omObjData *);
u8 func_800E6E8C_minigame(void);
void allFiredUp_FireballUpdate(omObjData *);
void allFiredUp_FireballAdd(void);
void allFiredUp_FireballPosSave(void);
void allFiredUp_FormationSet(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E5EA0_minigame(void *);
void allFiredUp_FlowDataInit(MinigameSetupInfo *);
void allFiredUp_CameraSet(void);
void allFiredUp_GameUpdate(void);
void allFiredUp_FireballStartsSet(void);
void allFiredUp_FireballInit(omObjData *);
void allFiredUp_PlayerInit(omObjData *);
void allFiredUp_StageCreate(omObjData *);
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
void func_800E6F0C_minigame(s32);
u8 func_800E6F40_minigame(void);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E1328_minigame(omObjData *, f32);
void allFiredUp_PlayerUpdate(omObjData *);
void func_800DDD94_minigame(omObjData *);
void allFiredUp_PlayerIntroWalk(omObjData *);
void allFiredUp_PlayerFlyOut(omObjData *);
void allFiredUp_CpuPlay(omObjData *);
void allFiredUp_CpuAimAroundRing(omObjData *, f32, s8);

// Entry point: set up the stage, four players and 21 fireballs.
void allFiredUp_OvlEntry(void) {
    omObjData *obj;
    s32 i;

    Hu3DAnimInit(32);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    omInitObjMan(32, 0);
    i = 0;
    func_8004A208_main();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E1804_minigame();
    allFiredUp_CameraSet();
    allFiredUp_FlowDataInit(&allFiredUp_FlowData);
    func_800E5EA0_minigame(&allFiredUp_FlowData);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    omSetStatBit(omAddObj(0, 0, 0, -1, (void (*)(omObjData *))allFiredUp_GameUpdate), 0xA0);
    func_800E1490_minigame(D_800EBE28_minigame);
    omSetStatBit(D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(0, 1, 0, -1, allFiredUp_StageCreate), 0xA0);
    allFiredUp_StartOrderNo = ((u8)rand8() * 24) >> 8;
    for (; i < 4; i++) {
        obj = omAddObj(1, 2, 60, -1, allFiredUp_PlayerInit);
        D_800EC598_minigame[D_800EC280_minigame++] = obj;
    }
    for (i = 0; i < 4; i++) {
        allFiredUp_HitFxModels[i] = func_8000B108_main(0x4A0003, 0x819);
        func_8001C258_main(allFiredUp_HitFxModels[i], 4, 4);
    }
    i = 0;
    allFiredUp_FireballStartsSet();
    allFiredUp_FormationOrderNo = ((u8)rand8() * 6) >> 8;
    for (; i < 21; i++) {
        allFiredUp_Fireballs[i] = omAddObj(1, 2, 0, -1, allFiredUp_FireballInit);
    }
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    WipeCreateIn(0xFF, 16);
}

// Fill the game flow data: a clock counting down 60 seconds.
void allFiredUp_FlowDataInit(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 15;
    info->state = 0;
    info->type = 5;
    info->timerMode = 1; // counts down
    info->timeDisplay = 2; // seconds
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->resultType = 9;
    info->openDelay = 90;
    info->timer = 1800;
    info->timeLimit = -1; // off
    info->finishDelay = 75;
    info->closeDelay = 150;
    for (i = 0; i < 4; i++) {
        info->gaugeValue[i] = 0;
        info->winners[i] = 0xFF;
    }
}

// Look down on the arena from above.
void allFiredUp_CameraSet(void) {
    f32 zero;
    s16 cameraNo;
    u8 viewNo;

    Center.x = 0.0f;
    Center.y = 820.0f;
    Center.z = 650.0f;
    CRot.x = -45.0f;
    zero = Center.x;
    CRot.z = zero;
    CRot.y = zero;
    CZoom = 2100.0f;
    func_8000B5F0_main(1U);
    cameraNo = func_8000B638_main();
    viewNo = cameraNo & 0xFF;
    ScissorSet(viewNo, zero, zero, 320.0f, 240.0f);
    ViewportSet(viewNo, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(cameraNo, 30.0f, 80.0f, 8000.0f);
}

// Handle quitting from the pause menu and leave the overlay when the game flow ends.
void allFiredUp_GameUpdate(void) {
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        if (allFiredUp_QuitF == 0 && D_800D530C_main == 1) {
            func_8004AD70_main();
            if (!(D_800A1906_main & 4)) {
                HuAudSeqFadeOut(30);
            } else {
                func_8004A950_main();
            }
            func_800E6F0C_minigame(5);
            allFiredUp_QuitF = 1;
        }
        func_800E1840_minigame();
        switch (func_800E6F40_minigame()) {
            case 0:
                D_800EB930_minigame = 0x35;
                break;
            case 5:
                if (allFiredUp_ExitTimer == 0) {
                    WipeCreateOut(0, 20);
                } else if (WipeStatGet() == 0 && !(D_800A1906_main & 4)) {
                    omOvlReturnEx(1);
                }
                allFiredUp_ExitTimer++;
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
        }
    }
}

// Where the first 15 fireballs drop: the center and two rings, at random heights.
void allFiredUp_FireballStartsSet(void) {
    s32 i;

    for (i = 0; i < 15; i++) {
        allFiredUp_FireballStarts[i].y = (u8)(rand8() % 200) * 3 + 1200.0f;
    }
    allFiredUp_FireballStarts[0].x = allFiredUp_FireballStarts[0].z = 0.0f;
    allFiredUp_FireballStarts[1].x = sindf(0.0f) * 80.0f;
    allFiredUp_FireballStarts[1].z = cosdf(0.0f) * 80.0f;
    allFiredUp_FireballStarts[2].x = sindf(60.0f) * 80.0f;
    allFiredUp_FireballStarts[2].z = cosdf(60.0f) * 80.0f;
    allFiredUp_FireballStarts[3].x = sindf(120.0f) * 80.0f;
    allFiredUp_FireballStarts[3].z = cosdf(120.0f) * 80.0f;
    allFiredUp_FireballStarts[4].x = sindf(180.0f) * 80.0f;
    allFiredUp_FireballStarts[4].z = cosdf(180.0f) * 80.0f;
    allFiredUp_FireballStarts[5].x = sindf(240.0f) * 80.0f;
    allFiredUp_FireballStarts[5].z = cosdf(240.0f) * 80.0f;
    allFiredUp_FireballStarts[6].x = sindf(300.0f) * 80.0f;
    allFiredUp_FireballStarts[6].z = cosdf(300.0f) * 80.0f;
    allFiredUp_FireballStarts[7].x = sindf(0.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[7].z = cosdf(0.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[8].x = sindf(45.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[8].z = cosdf(45.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[9].x = sindf(90.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[9].z = cosdf(90.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[10].x = sindf(135.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[10].z = cosdf(135.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[11].x = sindf(180.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[11].z = cosdf(180.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[12].x = sindf(225.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[12].z = cosdf(225.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[13].x = sindf(270.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[13].z = cosdf(270.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[14].x = sindf(315.0f) * 80.0f * 2.0f;
    allFiredUp_FireballStarts[14].z = cosdf(315.0f) * 80.0f * 2.0f;
    for (i = 15; i < 21; i++) {
        allFiredUp_FireballStarts[i].x = allFiredUp_FireballStarts[i].y = allFiredUp_FireballStarts[i].z = 0.0f;
    }
}

// Create a fireball and its shadow. Fireballs from the 16th on start hidden.
void allFiredUp_FireballInit(omObjData *obj) {
    AllFiredUpFireball *work;
    s16 model;

    obj->func = allFiredUp_FireballUpdate;
    work = obj->data = HuMemAllocTag(sizeof(AllFiredUpFireball), 0x7918);
    memset(work, 0, sizeof(AllFiredUpFireball));
    work->index = allFiredUp_FireballNo;
    work->fallSpeed = 0.0f;
    work->shadowScale = 0.0f;
    work->unk1C = 0;
    work->angle = 0.0f;
    work->radius = 0.0f;
    work->archAngle = 0.0f;
    work->speedRate = 1.0f;
    work->landed = 0;
    obj->trans.x = allFiredUp_FireballStarts[work->index].x;
    obj->trans.y = allFiredUp_FireballStarts[work->index].y;
    obj->trans.z = allFiredUp_FireballStarts[work->index].z;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.2f;
    model = obj->model[0] = func_8000B108_main(0xA008A, 0xAA9);
    if (work->index == 0) {
        HmfAnimRead(HmfModelData[model].hmf, 0xA008C, "c201n_00_DEF");
    } else {
        func_80032694_main(HmfModelData[model].hmf, 0, 0, "c201n_00_DEF");
    }
    func_8001C448_main(model);
    func_8001C514_main(model);
    obj->model[1] = func_8000B108_main(0x4A0004, 0x2D9);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    if (work->index >= 15) {
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
    }
    allFiredUp_FireballNo++;
}

// Per frame: drop in, then follow the phase, and shrink away when the game ends.
void allFiredUp_FireballUpdate(omObjData *obj) {
    AllFiredUpFireball *work;

    if (func_80049F98_main() + D_800D6A90_main == 0) {
        work = obj->data;
        switch (func_800E6E8C_minigame()) {
            case 0:
                allFiredUp_FireballDrop(obj);
                break;
            case 2:
                if (allFiredUp_FireballCount - 1 >= work->index) {
                    allFiredUp_FireballHitCheck(obj);
                }
                if (work->index == 0) {
                    allFiredUp_PhaseUpdate();
                }
                switch (allFiredUp_Phase) {
                    case PHASE_WANDER:
                        allFiredUp_FireballWander(obj);
                        break;
                    case PHASE_GATHER:
                        allFiredUp_FireballGather(obj);
                        break;
                    case PHASE_SPREAD:
                        allFiredUp_FireballSpread(obj);
                        break;
                    case PHASE_FORMATION:
                        allFiredUp_FireballFormationMove(obj);
                        break;
                }
                break;
            case 3:
                obj->scale.x -= 0.05f;
                if (obj->scale.x < 0.0f) {
                    obj->scale.x = 0.0f;
                }
                obj->scale.y -= 0.05f;
                if (obj->scale.y < 0.0f) {
                    obj->scale.y = 0.0f;
                }
                obj->scale.z -= 0.05f;
                if (obj->scale.z < 0.0f) {
                    obj->scale.z = 0.0f;
                }
                work->shadowScale -= 0.05f;
                if (work->shadowScale < 0.0f) {
                    work->shadowScale = 0.0f;
                }
                Hu3DModelScaleSet(obj->model[1], work->shadowScale, work->shadowScale, work->shadowScale);
                break;
        }
    }
}

// Intro: fall to the floor while the shadow grows.
void allFiredUp_FireballDrop(omObjData *obj) {
    AllFiredUpFireball *work = obj->data;

    if (work->index < 15) {
        if (func_800E6E9C_minigame() >= 16) {
            obj->trans.y -= work->fallSpeed + 15.0f;
            work->fallSpeed += 3.0f;
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
                if (work->landed == 0) {
                    if (!(work->index & 1)) {
                        HuAudFXPlay(0x441);
                    }
                    work->landed = 1;
                }
            }
            work->shadowScale += 0.05f;
            if (work->shadowScale > 1.0f) {
                work->shadowScale = 1.0f;
            }
        }
        Hu3DModelScaleSet(obj->model[1], work->shadowScale, work->shadowScale, work->shadowScale);
    }
}

// Cycle the phases: wander, gather in the middle, spread into a formation, move in it.
void allFiredUp_PhaseUpdate(void) {
    s32 i;

    switch (allFiredUp_Phase) {
        case PHASE_WANDER:
            if (allFiredUp_PhaseTimer == 0) {
                if (allFiredUp_FormationStep > 0 && allFiredUp_FireballCount < 21) {
                    allFiredUp_FireballAdd();
                    for (i = 0; i < 21; i++) {
                        ((AllFiredUpFireball *)allFiredUp_Fireballs[i]->data)->speedRate += 0.1f;
                    }
                }
                if (allFiredUp_PhaseTimer == 0) {
                    HuAudFXPlay(0x444);
                }
            }
            if (allFiredUp_PhaseTimer != 90) {
                allFiredUp_PhaseTimer++;
            } else {
                allFiredUp_Phase = PHASE_GATHER;
                allFiredUp_PhaseTimer = 0;
                allFiredUp_FireballPosSave();
            }
            break;
        case PHASE_GATHER:
            if (allFiredUp_PhaseTimer == 0) {
                HuAudFXPlay(0x443);
            }
            if (allFiredUp_PhaseTimer != 30) {
                allFiredUp_PhaseTimer++;
            } else {
                allFiredUp_Phase = PHASE_SPREAD;
                allFiredUp_PhaseTimer = 0;
                allFiredUp_FireballPosSave();
            }
            break;
        case PHASE_SPREAD:
            if (allFiredUp_PhaseTimer == 0) {
                allFiredUp_Formation = allFiredUp_FormationOrders[allFiredUp_FormationOrderNo][allFiredUp_FormationStep++];
                if (allFiredUp_FormationStep >= 7) {
                    allFiredUp_FormationStep = 0;
                }
                allFiredUp_FormationSet();
                HuAudFXPlay(0x442);
            }
            if (allFiredUp_PhaseTimer != 30) {
                allFiredUp_PhaseTimer++;
            } else {
                allFiredUp_Phase = PHASE_FORMATION;
                allFiredUp_PhaseTimer = 0;
                allFiredUp_RingRadius = 400.0f;
                allFiredUp_RingFullF = 0;
            }
            break;
        case PHASE_FORMATION:
            if (allFiredUp_PhaseTimer == 0) {
                HuAudFXPlay(0x442);
                allFiredUp_PhaseTimer++;
            } else if (allFiredUp_PhaseTimer != 150) {
                allFiredUp_PhaseTimer++;
            } else {
                allFiredUp_Phase = PHASE_WANDER;
                allFiredUp_PhaseTimer = 0;
            }
            break;
    }
}

// Bring one more fireball into play, where the first one is.
void allFiredUp_FireballAdd(void) {
    omObjData *first;
    omObjData *obj;
    AllFiredUpFireball *src;
    AllFiredUpFireball *work;

    allFiredUp_FireballCount++;
    first = allFiredUp_Fireballs[0];
    obj = allFiredUp_Fireballs[allFiredUp_FireballCount - 1];
    src = first->data;
    work = obj->data;
    obj->trans.x = first->trans.x;
    obj->trans.y = first->trans.y;
    obj->trans.z = first->trans.z;
    work->shadowScale = src->shadowScale;
    work->angle = src->angle;
    work->radius = src->radius;
    work->archAngle = src->archAngle;
    func_8001C258_main(obj->model[0], 4, 0);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], work->shadowScale, work->shadowScale, work->shadowScale);
    func_8001C258_main(obj->model[1], 4, 0);
}

// Remember where each fireball is at the start of a phase.
void allFiredUp_FireballPosSave(void) {
    AllFiredUpFireball *work;
    s32 i;

    for (i = 0; i < allFiredUp_FireballCount; i++) {
        work = allFiredUp_Fireballs[i]->data;
        work->startPos.x = allFiredUp_Fireballs[i]->trans.x;
        work->startPos.y = allFiredUp_Fireballs[i]->trans.y;
        work->startPos.z = allFiredUp_Fireballs[i]->trans.z;
    }
}

// Move in a random direction, turning back at the edge of the arena.
void allFiredUp_FireballWander(omObjData *obj) {
    AllFiredUpFireball *work = obj->data;

    if (allFiredUp_FireballCount >= work->index) {
        if (obj->trans.y > 0.0f) {
            obj->trans.y -= 10.0f;
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
            }
            work->archAngle = 0;
            work->shadowScale += 0.1f;
            if (work->shadowScale > 1.0f) {
                work->shadowScale = 1.0f;
            }
            Hu3DModelScaleSet(obj->model[1], work->shadowScale, work->shadowScale, work->shadowScale);
        }
        if (func_800E6E9C_minigame() % 15 == 0) {
            work->angle = (u8)(rand8() % 180) * 2;
        }
        if (HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z) >= 700.0f) {
            work->angle = atan2df(-obj->trans.x, -obj->trans.z);
        }
        obj->trans.x += sindf(work->angle) * 5.0f * work->speedRate;
        obj->trans.z += cosdf(work->angle) * 5.0f * work->speedRate;
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

// Move toward the center.
void allFiredUp_FireballGather(omObjData *obj) {
    AllFiredUpFireball *work = obj->data;

    if (allFiredUp_FireballCount >= work->index) {
        obj->trans.x += (0.0f - work->startPos.x) / 30.0f;
        obj->trans.y += (0.0f - work->startPos.y) / 30.0f;
        obj->trans.z += (0.0f - work->startPos.z) / 30.0f;
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

// Work out each fireball's place in the ring, cross or arch.
void allFiredUp_FormationSet(void) {
    AllFiredUpFireball *work;
    f32 step;
    s32 half;
    s32 i;

    switch (allFiredUp_Formation) {
        case FORMATION_RING:
            step = 360.0f / allFiredUp_FireballCount;
            for (i = 0; i < allFiredUp_FireballCount; i++) {
                work = allFiredUp_Fireballs[i]->data;
                work->angle = step * work->index;
                work->target.x = sindf(work->angle) * 400.0f;
                work->target.y = 0.0f;
                work->target.z = cosdf(work->angle) * 400.0f;
            }
            break;
        case FORMATION_CROSS:
            half = allFiredUp_FireballCount / 2;
            if (allFiredUp_FireballCount % 2 != 0) {
                step = 1400.0f / half;
            } else {
                step = 1400.0f / (half - 1);
            }
            for (i = 0; i < half; i++) {
                work = allFiredUp_Fireballs[i]->data;
                if (allFiredUp_FireballCount & 1) {
                    work->target.x = step * work->index + -700.0f + step / 2.0f;
                } else {
                    work->target.x = step * work->index + -700.0f;
                }
                work->target.y = 0.0f;
                work->target.z = 0.0f;
                work->angle = atan2df(work->target.x, work->target.z);
                work->radius = work->target.x > 0.0f ? work->target.x : 0.0f - work->target.x;
            }
            for (i = half; i < allFiredUp_FireballCount; i++) {
                work = allFiredUp_Fireballs[i]->data;
                work->target.x = 0.0f;
                work->target.y = 0.0f;
                work->target.z = step * (work->index - half) + -700.0f;
                work->angle = atan2df(work->target.x, work->target.z);
                work->radius = work->target.z > 0.0f ? work->target.z : 0.0f - work->target.z;
            }
            break;
        case FORMATION_ARCH:
            step = 1400.0f / (allFiredUp_FireballCount - 1);
            for (i = 0; i < allFiredUp_FireballCount; i++) {
                work = allFiredUp_Fireballs[i]->data;
                work->target.x = step * work->index + -700.0f;
                work->archAngle = 360.0f / (allFiredUp_FireballCount - 1) * work->index;
                if (work->archAngle >= 180.0f) {
                    work->archAngle -= 180.0f;
                }
                work->target.y = sindf(work->archAngle) * 350.0f + 0.0f;
                work->target.z = 0.0f;
                work->angle = atan2df(work->target.x, work->target.z);
                work->radius = work->target.x > 0.0f ? work->target.x : 0.0f - work->target.x;
                work->shadowScale = 1.0f - sindf(work->archAngle) * 0.4f;
            }
            break;
    }
}

// Move from the center to the place in the formation.
void allFiredUp_FireballSpread(omObjData *obj) {
    AllFiredUpFireball *work = obj->data;

    if (allFiredUp_FireballCount >= work->index) {
        switch (allFiredUp_Formation) {
            case FORMATION_RING:
            case FORMATION_CROSS:
                obj->trans.x += (work->target.x - 0.0f) / 30.0f;
                obj->trans.z += (work->target.z - 0.0f) / 30.0f;
                break;
            case FORMATION_ARCH:
                obj->trans.x += (work->target.x - 0.0f) / 30.0f;
                obj->trans.y += (work->target.y - 0.0f) / 30.0f;
                obj->trans.z += (work->target.z - 0.0f) / 30.0f;
                Hu3DModelScaleSet(obj->model[1], work->shadowScale, work->shadowScale, work->shadowScale);
                break;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

// Move the formation: the ring grows and shrinks, the cross turns, the arch rolls.
void allFiredUp_FireballFormationMove(omObjData *obj) {
    AllFiredUpFireball *work = obj->data;
    AllFiredUpPlayer *player;
    s32 i;

    if (allFiredUp_FireballCount >= work->index) {
        if (work->index == 0) {
            switch (allFiredUp_Formation) {
                case FORMATION_RING:
                    for (i = 0; i < 4; i++) {
                        player = D_800EC598_minigame[i]->data;
                        if ((GwPlayer[player->player].stat & 1) && player->velY != 1000.0f) {
                            allFiredUp_RandomTurnF = 1;
                            break;
                        }
                    }
                    if (allFiredUp_RingRadius == 0.0f || allFiredUp_RingRadius == 700.0f) {
                        allFiredUp_ReverseF ^= 1;
                    } else if (allFiredUp_RandomTurnF != 0) {
                        if (func_800E6E9C_minigame() % 15 == 0 && ((u8)rand8() * 2) >> 8) {
                            allFiredUp_ReverseF ^= 1;
                        }
                    }
                    break;
                case FORMATION_ARCH:
                    allFiredUp_ReverseF = 0;
                    break;
                default:
                    if (func_800E6E9C_minigame() % 15 == 0 && ((u8)rand8() * 2) >> 8) {
                        allFiredUp_ReverseF ^= 1;
                    }
                    break;
            }
        }
        switch (allFiredUp_Formation) {
            case FORMATION_RING:
                if (allFiredUp_ReverseF == 0) {
                    if (allFiredUp_RingFullF == 0 && (rand8() & 1)) {
                        allFiredUp_ReverseF = 1;
                    }
                }
                if (allFiredUp_ReverseF != 0) {
                    allFiredUp_RingRadius += 0.5f;
                    if (allFiredUp_RingRadius > 700.0f) {
                        allFiredUp_RingRadius = 700.0f;
                        allFiredUp_RingFullF = 1;
                    }
                } else {
                    allFiredUp_RingRadius -= 0.5f;
                    if (allFiredUp_RingRadius < 0.0f) {
                        allFiredUp_RingRadius = 0.0f;
                    }
                }
                work->angle += 1.5f;
                if (work->angle >= 360.0f) {
                    work->angle -= 360.0f;
                }
                obj->trans.x = sindf(work->angle) * allFiredUp_RingRadius;
                obj->trans.z = cosdf(work->angle) * allFiredUp_RingRadius;
                break;
            case FORMATION_CROSS:
                if (work->index == 0 && func_800E6E9C_minigame() % 15 == 0) {
                    allFiredUp_SpinSpeed = (u8)(rand8() % 15) / 10.0f + 1.0f;
                }
                if (allFiredUp_ReverseF != 0) {
                    work->angle += allFiredUp_SpinSpeed;
                    if (work->angle >= 360.0f) {
                        work->angle -= 360.0f;
                    }
                } else {
                    work->angle -= allFiredUp_SpinSpeed;
                    if (work->angle < 0.0f) {
                        work->angle += 360.0f;
                    }
                }
                obj->trans.x = sindf(work->angle) * work->radius;
                obj->trans.z = cosdf(work->angle) * work->radius;
                break;
            case FORMATION_ARCH:
                if (work->index == 0 && func_800E6E9C_minigame() % 5 == 0) {
                    allFiredUp_SpinSpeed = (u8)(rand8() % 15) / 10.0f + 1.0f;
                }
                work->angle -= allFiredUp_SpinSpeed;
                if (work->angle < 0.0f) {
                    work->angle += 360.0f;
                }
                obj->trans.x = sindf(work->angle) * work->radius;
                obj->trans.z = cosdf(work->angle) * work->radius;
                work->archAngle += 2.0f;
                if (work->archAngle >= 180.0f) {
                    work->archAngle -= 180.0f;
                }
                obj->trans.y = sindf(work->archAngle) * 350.0f;
                work->shadowScale = 1.0f - sindf(work->archAngle) * 0.6f;
                Hu3DModelScaleSet(obj->model[1], work->shadowScale, work->shadowScale, work->shadowScale);
                break;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    }
}

// Knock out any player this fireball touches, and note the time.
void allFiredUp_FireballHitCheck(omObjData *obj) {
    s32 i;
    omObjData *other;
    AllFiredUpPlayer *data;
    f32 dx;
    f32 dz;
    f32 range = 66.0f;

    for (i = 0; i < 4; i++) {
        other = D_800EC598_minigame[i];
        data = other->data;
        if (other->work[0] != PLAYER_IN) {
            continue;
        }
        dx = (0.0f < other->trans.x - obj->trans.x) ? other->trans.x - obj->trans.x : 0.0f - (other->trans.x - obj->trans.x);
        dz = (0.0f < other->trans.z - obj->trans.z) ? other->trans.z - obj->trans.z : 0.0f - (other->trans.z - obj->trans.z);
        if ((dx < range) & (dz < range)) {
            if (other->trans.y < obj->trans.y + 36.0f && other->trans.y + 150.0f > obj->trans.y - 36.0f) {
                other->work[0] = PLAYER_HIT;
                allFiredUp_KnockOutTime[data->player] = func_800E6E9C_minigame();
                func_8004AC98_main(0x440, data->player);
                func_8004ACE0_main(0x286, data->player);
                omVibrate(data->player, 2, 2, 20);
            }
        }
    }
}

// Create a player at one of the four starting spots.
void allFiredUp_PlayerInit(omObjData *obj) {
    AllFiredUpPlayer *data;
    AllFiredUpExtra *extra;
    s32 dir;
    s32 file;
    s8 chr;
    f32 zero;

    chr = GwPlayer[allFiredUp_PlayerNo].chr;
    dir = D_800A178C_main[chr][0];
    file = D_800A178C_main[chr][1];
    func_800E19F0_minigame(1);
    func_800E1BA8_minigame(obj, dir, file, (u16)allFiredUp_PlayerNo, 0x2C9, 0x2D9);
    data = obj->data;
    data->extra = HuMemAllocTag(0x10, 0x7918);
    memset(data->extra, 0, 0x10);
    extra = data->extra;
    extra->flyAngle = 0.0f;
    extra->shadowScale = 1.0f;
    extra->aiTimer = 0;
    extra->aiAngle = 0.0f;
    zero = extra->aiAngle;
    obj->rot.x = obj->rot.y = obj->rot.z = zero;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.2f;
    obj->work[0] = PLAYER_IN;
    allFiredUp_StartSpot = allFiredUp_StartSpotOrders[allFiredUp_StartOrderNo][allFiredUp_PlayerNo];
    obj->trans.x = allFiredUp_StartSpots[allFiredUp_StartSpot].x;
    obj->trans.y = allFiredUp_StartSpots[allFiredUp_StartSpot].y;
    obj->trans.z = allFiredUp_StartSpots[allFiredUp_StartSpot].z;
    func_800E149C_minigame(obj, 0, 2);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, zero, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x1A), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5690_minigame(obj, 0);
    func_800E1328_minigame(obj, 60.0f);
    obj->func = allFiredUp_PlayerUpdate;
    allFiredUp_PlayerNo++;
}

// Play, knock out, then give places: the longer a player lasted, the better.
void allFiredUp_PlayerUpdate(omObjData *obj) {
    AllFiredUpPlayer *player = obj->data;
    s32 i;
    s32 count;
    s32 winners;
    s32 rank;
    s32 chrDir;

    if (func_80049F98_main() + D_800D6A90_main == 0) {
        switch (func_800E6E8C_minigame()) {
            case 0:
                allFiredUp_PlayerIntroWalk(obj);
                break;
            case 2:
                if (GwPlayer[player->player].stat & 1) {
                    allFiredUp_CpuPlay(obj);
                }
                func_800DDD94_minigame(obj);
                if (obj->work[0] == PLAYER_HIT) {
                    func_800E5690_minigame(obj, 14);
                    allFiredUp_PlayerFlyOut(obj);
                    obj->work[0] = PLAYER_FLYING;
                } else if (obj->work[0] == PLAYER_FLYING) {
                    allFiredUp_PlayerFlyOut(obj);
                }
                if (player->player == 3) {
                    count = 0;
                    for (i = 0; i < 4; i++) {
                        count += D_800EC598_minigame[i]->work[0] != PLAYER_IN;
                    }
                    if (count >= 3) {
                        func_800E6F0C_minigame(3);
                    }
                }
                break;
            case 3:
                rank = 0;
                if (allFiredUp_PlaceSetF[player->player] == 0) {
                    for (i = 0; i < 4; i++) {
                        if (i != player->player) {
                            rank += (u16)allFiredUp_KnockOutTime[player->player] < (u16)allFiredUp_KnockOutTime[i];
                        }
                    }
                    // bonusCoin holds the place here, not coins: the number of players who lasted
                    // longer, so 0 for the winners
                    GwPlayer[player->player].bonusCoin = rank;
                    allFiredUp_PlaceSetF[player->player] = 1;
                }
                if (obj->work[0] == PLAYER_IN) {
                    player->angle *= 0.9f;
                }
                func_800DDD94_minigame(obj);
                if (obj->work[0] == PLAYER_FLYING) {
                    allFiredUp_PlayerFlyOut(obj);
                }
                break;
            case 4:
                if (func_800E6E9C_minigame() == 0) {
                    if (obj->work[0] == PLAYER_IN) {
                        switch (GwPlayer[player->player].chr) {
                            case 0:
                            default:
                                chrDir = 2;
                                break;
                            case 1:
                                chrDir = 3;
                                break;
                            case 2:
                                chrDir = 7;
                                break;
                            case 3:
                                chrDir = 4;
                                break;
                            case 4:
                                chrDir = 5;
                                break;
                            case 5:
                                chrDir = 6;
                                break;
                            case 6:
                                chrDir = 8;
                                break;
                            case 7:
                                chrDir = 9;
                                break;
                        }
                        func_80045ED0_main((chrDir << 16) | 0x2F);
                        func_800E5690_minigame(obj, 13);
                        allFiredUp_ResultJingle = 0;
                    }
                    if (player->player == 3 && allFiredUp_ResultJingle == -1) {
                        allFiredUp_ResultJingle = 1;
                    }
                    switch (allFiredUp_ResultJingle) {
                        case 0:
                            winners = 0;
                            for (i = 0; i < 4; i++) {
                                winners += GwPlayer[i].bonusCoin == 0;
                            }
                            if (winners == 1) {
                                HuAudSeqPlay(0x65);
                            } else {
                                HuAudSeqPlay(0x66);
                            }
                            break;
                        case 1:
                            for (i = 0; i < 3; i++) {
                                if ((u16)allFiredUp_KnockOutTime[i] != (u16)allFiredUp_KnockOutTime[i + 1]) {
                                    break;
                                }
                            }
                            if (i == 3) {
                                // all lasted the same time: nobody wins, so everyone gets last
                                // place
                                for (i = 0; i < 4; i++) {
                                    GwPlayer[i].bonusCoin = 3;
                                }
                            }
                            HuAudSeqPlay(0x6C);
                            allFiredUp_ResultJingle = 1;
                            break;
                    }
                } else if ((allFiredUp_ResultJingle == 0 && func_800E6E9C_minigame() >= 100) || (allFiredUp_ResultJingle == 1 && func_800E6E9C_minigame() >= 145)) {
                    func_800E6F0C_minigame(5);
                }
                func_800DDD94_minigame(obj);
                break;
            default:
                func_800DDD94_minigame(obj);
                if (obj->work[0] == PLAYER_FLYING) {
                    allFiredUp_PlayerFlyOut(obj);
                }
                break;
        }
        obj->scale.x = obj->scale.z = 1.2f;
        if (!(player->flags & 6)) {
            obj->scale.y = 1.2f;
        }
    }
}

// Intro: walk outwards from the middle, then turn to face it.
void allFiredUp_PlayerIntroWalk(omObjData *obj) {
    AllFiredUpPlayer *data = obj->data;

    if (func_800E6E9C_minigame() == 20) {
        data->angle = atan2df(obj->trans.x, obj->trans.z);
    } else if (func_800E6E9C_minigame() > 20) {
        if (HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z) < 500.0f) {
            obj->trans.x = sindf(data->angle) * 10.0f + obj->trans.x;
            obj->trans.z = cosdf(data->angle) * 10.0f + obj->trans.z;
            func_800E5690_minigame(obj, 2);
        } else {
            data->angle = atan2df(-obj->trans.x, -obj->trans.z);
            func_800E5690_minigame(obj, 0);
        }
        func_800E4E30_minigame(obj);
    }
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, data->angle, 0.0f);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
}

// A knocked out player flies off the arena.
void allFiredUp_PlayerFlyOut(omObjData *obj) {
    AllFiredUpExtra *extra;

    allFiredUp_HitFxUpdate(obj);
    if (obj->trans.x > 0.0f) {
        obj->trans.x += 28.0f;
    } else {
        obj->trans.x -= 28.0f;
    }
    if (obj->trans.z > 0.0f) {
        obj->trans.z -= 28.0f;
    } else {
        obj->trans.z += 28.0f;
    }
    if (AFU_ABS(obj->trans.x) > 700.0f) {
        func_800E149C_minigame(obj, 0, 1);
        func_8001C258_main(obj->model[1], 4, 4);
        if (obj->trans.y < -2000.0f) {
            obj->work[0] = PLAYER_GONE;
        }
    }
    extra = ((AllFiredUpPlayer *)obj->data)->extra;
    if (extra->flyAngle < 270.0f) {
        obj->trans.y = sindf(extra->flyAngle) * 400.0f;
        extra->flyAngle += 6.0f;
    } else {
        obj->trans.y -= 50.0f;
    }
    extra->shadowScale = 1.0f - sindf(extra->flyAngle) * 0.8f;
    Hu3DModelScaleSet(obj->model[1], extra->shadowScale, extra->shadowScale, extra->shadowScale);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
}

// Show the burst that follows a knocked out player for a few frames.
void allFiredUp_HitFxUpdate(omObjData *obj) {
    s32 playerNo;
    s16 *model;
    s32 i;
    f32 scale;

    playerNo = ((AllFiredUpPlayer *)obj->data)->player;
    for (i = 0; i < 4; i++) {
        if (allFiredUp_HitFxTimer[playerNo][i] >= 0) {
            if (allFiredUp_HitFxTimer[playerNo][i] == 0) {
                model = &allFiredUp_HitFxModels[i];
                Hu3DModelPosSet(*model, obj->trans.x, obj->trans.y, obj->trans.z);
                func_8001C258_main(*model, 4, 0);
            }
            if (allFiredUp_HitFxTimer[playerNo][i] < 8) {
                scale = allFiredUp_HitFxScales[allFiredUp_HitFxTimer[playerNo][i] / 2];
                Hu3DModelScaleSet(allFiredUp_HitFxModels[i], scale, scale, 1.0f);
            }
            if (allFiredUp_HitFxTimer[playerNo][i] >= 8) {
                allFiredUp_HitFxTimer[playerNo][i] = -1;
            }
        }
        allFiredUp_HitFxTimer[playerNo][i]++;
    }
}

// CPU: move away from the fireballs and jump over them.
void allFiredUp_CpuPlay(omObjData *obj) {
    AllFiredUpPlayer *data;
    AllFiredUpExtra *extra;
    omObjData *other;
    f32 nearX;
    f32 nearZ;
    f32 best;
    f32 dx;
    f32 dz;
    f32 d;
    f32 len;
    f32 sinA;
    f32 cosA;
    f32 range;
    f32 aheadX;
    f32 aheadZ;
    s32 tries;
    u16 speed;
    s32 i;
    s16 blocked;
    s8 jump;

    nearX = nearZ = 0.0f;
    blocked = 0;
    jump = 0;
    if (obj->work[0] == PLAYER_IN) {
        data = obj->data;
        extra = data->extra;
        switch (GwPlayer[data->player].cpu_difficulty) {
            case 3:
                speed = 60;
                break;
            case 2:
                speed = 57;
                break;
            case 1:
                speed = 54;
                break;
            case 0:
                speed = 51;
                break;
            default:
                speed = 54;
                break;
        }
        if (extra->aiTimer == 0) {
            extra->aiAngle = (rand8() & 0xF) * 360 / 16;
            extra->aiTimer++;
        } else {
            extra->aiTimer++;
            if (extra->aiTimer >= 15) {
                extra->aiTimer = 0;
            }
        }
        best = 1960000.0f;
        for (i = 0; i < allFiredUp_FireballCount; i++) {
            other = allFiredUp_Fireballs[i];
            dx = other->trans.x - obj->trans.x;
            dz = other->trans.z - obj->trans.z;
            d = dx * dx + dz * dz;
            if (d < best) {
                nearX = other->trans.x;
                nearZ = other->trans.z;
                best = d;
            }
        }
        len = HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
        tries = 0;
        do {
            if (extra->aiAngle >= 360.0f) {
                extra->aiAngle -= 360.0f;
            }
            sinA = sindf(extra->aiAngle);
            cosA = cosdf(extra->aiAngle);
            for (i = 0; i < allFiredUp_FireballCount; i++) {
                other = allFiredUp_Fireballs[i];
                blocked = 0;
                if (allFiredUp_Formation == FORMATION_RING && allFiredUp_Phase == PHASE_FORMATION) {
                    if (allFiredUp_ReverseF != 0) {
                        if (AFU_ABS(allFiredUp_RingRadius - len) < 120.0f) {
                            jump = 1;
                        }
                    } else {
                        if (AFU_ABS(allFiredUp_RingRadius - len) < 140.0f) {
                            jump = 1;
                        }
                    }
                } else {
                    if (allFiredUp_Phase == PHASE_SPREAD) {
                        range = 250.0f;
                    } else if (allFiredUp_Phase == PHASE_GATHER) {
                        range = 200.0f;
                    } else if (allFiredUp_Phase == PHASE_FORMATION) {
                        range = 150.0f;
                    } else {
                        range = 100.0f;
                    }
                    dx = other->trans.x - obj->trans.x;
                    dz = other->trans.z - obj->trans.z;
                    if (HuSqrtf(dx * dx + dz * dz) < range) {
                        if (jump == 1) {
                            if (other->trans.y > 0.0f) {
                                jump = 0;
                            }
                        } else if (other->trans.y == 0.0f) {
                            jump = 1;
                        }
                    }
                }
                if (allFiredUp_Phase == PHASE_FORMATION) {
                    range = 400.0f;
                } else if (allFiredUp_Phase == PHASE_SPREAD) {
                    range = 400.0f;
                } else {
                    range = 200.0f;
                }
                aheadX = obj->trans.x + sinA * range;
                aheadZ = obj->trans.z + cosA * range;
                dx = other->trans.x - aheadX;
                dz = other->trans.z - aheadZ;
                if (HuSqrtf(dx * dx + dz * dz) < range) {
                    blocked = 1;
                    break;
                }
            }
            if (blocked == 0) {
                aheadX = obj->trans.x + sinA * 50.0f;
                aheadZ = obj->trans.z + cosA * 50.0f;
                if (!(aheadX * aheadX + aheadZ * aheadZ > 490000.0f)) {
                    break;
                }
            }
            tries++;
            extra->aiAngle += 0.022222222222222223;
        } while (tries < 8);
        d = HuSqrtf(2.0f * (obj->trans.x * obj->trans.x));
        if (allFiredUp_Phase == PHASE_GATHER) {
            if (allFiredUp_PhaseTimer < 21) {
                extra->aiAngle = atan2df(obj->trans.x, obj->trans.z);
            } else {
                extra->aiAngle = atan2df(obj->trans.x - nearX, obj->trans.z - nearZ);
            }
        } else if (allFiredUp_Formation == FORMATION_RING && allFiredUp_Phase == PHASE_FORMATION) {
            if (allFiredUp_ReverseF != 0) {
                if (allFiredUp_RingRadius > 350.0f) {
                    if (AFU_ABS(obj->trans.x) < 150.0f && AFU_ABS(obj->trans.z) < 150.0f) {
                        speed = 0;
                        data->angle = atan2df(obj->trans.x, obj->trans.z);
                    } else {
                        data->angle = extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z);
                    }
                } else {
                    data->angle = extra->aiAngle = atan2df(obj->trans.x, obj->trans.z);
                }
            } else if (allFiredUp_RingRadius < 350.0f) {
                data->angle = extra->aiAngle = atan2df(obj->trans.x, obj->trans.z);
            } else if (AFU_ABS(obj->trans.x) < 150.0f && AFU_ABS(obj->trans.z) < 150.0f) {
                speed = 0;
                data->angle = atan2df(obj->trans.x, obj->trans.z);
            } else {
                data->angle = extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z);
            }
        } else if (allFiredUp_Phase == PHASE_SPREAD) {
            if (allFiredUp_Formation == FORMATION_CROSS || allFiredUp_Formation == FORMATION_ARCH) {
                if (AFU_ABS(obj->trans.z) < 200.0f) {
                    if (obj->trans.z < 0.0f) {
                        extra->aiAngle = 180.0f;
                    } else {
                        extra->aiAngle = 0.0f;
                    }
                } else if (AFU_ABS(obj->trans.x) < 200.0f) {
                    if (obj->trans.x < 0.0f) {
                        extra->aiAngle = 270.0f;
                    } else {
                        extra->aiAngle = 90.0f;
                    }
                } else {
                    extra->aiAngle = atan2df(obj->trans.x - nearX, obj->trans.z - nearZ);
                }
            }
        } else if (allFiredUp_Phase == PHASE_FORMATION) {
            if (allFiredUp_Formation == FORMATION_CROSS || allFiredUp_Formation == FORMATION_ARCH) {
                allFiredUp_CpuAimAroundRing(obj, d, jump);
                if (D_800EB76C_minigame <= data->speed) {
                    aheadX = obj->trans.x + sindf(data->angle) * 200.0f - nearX;
                    aheadZ = obj->trans.z + cosdf(data->angle) * 200.0f - nearZ;
                    if (aheadX * aheadX + aheadZ * aheadZ < 40000.0f) {
                        speed = 0;
                    }
                }
            }
        } else {
            if (blocked == 1) {
                extra->aiAngle = atan2df(obj->trans.x - nearX, obj->trans.z - nearZ);
            }
            speed = speed * 0.8f;
        }
        D_800CBB6E_main[data->pad] = sindf(extra->aiAngle) * speed;
        D_800D20A1_main[data->pad] = -cosdf(extra->aiAngle) * speed;
        if (jump == 1) {
            D_800D5558_main[data->pad] |= 0x8000;
        } else {
            D_800D5558_main[data->pad] &= 0x7FFF;
        }
    }
}

// CPU: pick a direction that goes around the middle of the arena. Used for the cross and arch
// formations.
void allFiredUp_CpuAimAroundRing(omObjData *obj, f32 dist, s8 near) {
    AllFiredUpExtra *extra = ((AllFiredUpPlayer *)obj->data)->extra;

    if (allFiredUp_ReverseF != 0) {
        if (near == 0) {
            if (dist > 600.0f) {
                extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z) - 60.0f;
            } else {
                extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z) - 90.0f;
            }
        } else {
            extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z) + 90.0f;
        }
    } else {
        if (near != 0) {
            extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z) - 90.0f;
        } else if (dist > 600.0f) {
            extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z) + 60.0f;
        } else {
            extra->aiAngle = atan2df(-obj->trans.x, -obj->trans.z) + 90.0f;
        }
    }
}

// Create the background pictures and the stage model.
void allFiredUp_StageCreate(omObjData *obj) {
    AllFiredUpGauge *gauge;
    s16 file1;
    s16 group1;
    s16 file2;
    s16 group2;

    obj->func = NULL;
    file1 = func_8000B838_main(0x4A0001);
    group1 = HuSprGrpCreate(1, 0);
    func_80055024_main(group1, 0, file1, 0);
    HuSprAttrReset(group1, 0, 0xFFFF);
    HuSprAttrSet(group1, 0, 0x5000);
    func_80054904_main(group1, 0, 160, 120);
    file2 = func_8000B838_main(0x4A0002);
    group2 = HuSprGrpCreate(1, 0);
    func_80055024_main(group2, 0, file2, 0);
    HuSprAttrReset(group2, 0, 0xFFFF);
    HuSprAttrSet(group2, 0, 0x1000);
    func_80054904_main(group2, 0, 160, 180);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->model[0] = func_8000B0A0_main(0x4A0000, 0x29D);
    obj->data = gauge = HuMemAllocTag(sizeof(AllFiredUpGauge), 31000);
    memset(gauge, 0, sizeof(AllFiredUpGauge));
    gauge->unk03 = 1;
    gauge->unk04 = 0;
    gauge->unk08 = 0.5f;
}

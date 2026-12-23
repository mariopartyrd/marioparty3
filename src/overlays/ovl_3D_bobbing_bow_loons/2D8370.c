#include "common.h"
#include "bobbingBowLoons.h"

typedef struct BblSprSlot {
    /* 0x00 */ u16 model;
    /* 0x02 */ char unk02[0x22];
} BblSprSlot; // sizeof 0x24

typedef struct BblBowserWork {
    /* 0x00 */ f32 height;
    /* 0x04 */ s32 headAngle;
} BblBowserWork;

extern s16 bobbingBowLoons_CameraNo;
extern omObjData *bobbingBowLoons_ExclaimObj;
extern omObjData *bobbingBowLoons_BalloonObj;
extern omObjData *bobbingBowLoons_ArrowObj;
extern omObjData *bobbingBowLoons_PlayerObj;
extern omObjData *bobbingBowLoons_BurstObj;
extern omObjData *bobbingBowLoons_PrizeObj;
extern s32 bobbingBowLoons_CaughtBalloon;
extern s32 bobbingBowLoons_PrizeItem[];
extern s32 bobbingBowLoons_Prize;
extern s16 bobbingBowLoons_PullEffect;
extern u8 bobbingBowLoons_ArrowState;
extern s32 bobbingBowLoons_PlayerNo;
extern s16 bobbingBowLoons_FaceHappy;
extern s16 bobbingBowLoons_FaceIds[];
extern s32 bobbingBowLoons_CharDirs[];
extern omObjData *bobbingBowLoons_PopObj;
extern omObjData *bobbingBowLoons_StringObj;
extern omObjData *bobbingBowLoons_BabyBowserObj;
extern s32 bobbingBowLoons_BoneNames[];
extern s16 bobbingBowLoons_PlayerPad;
extern u8 D_800EBEB0_minigame[];
extern s32 D_800EBE24_minigame;
extern u8 bobbingBowLoons_FlowData[];
extern s16 bobbingBowLoons_UnusedB06;
extern f32 bobbingBowLoons_BalloonOfsX[];
extern BblEsprite *D_800CD1DC_main;
extern omObjData *bobbingBowLoons_CloudObj;
extern s16 bobbingBowLoons_Faces[2];
extern BblSprSlot *D_800CBB60_main;
extern u16 D_800A11D0_main[];
extern u16 D_800A11DC_main[];
extern s32 bobbingBowLoons_ComTarget;

void bobbingBowLoons_CameraOutProc(void);
void bobbingBowLoons_CameraInProc(void);
void bobbingBowLoons_CameraFallProc(void);
void bobbingBowLoons_TimerProc(void);
void bobbingBowLoons_MissProc(void);
void bobbingBowLoons_ShootWaitProc(void);
void bobbingBowLoons_BabyBowserReactProc(void);
void bobbingBowLoons_PrizePullProc(void);
void *func_8001D33C_main(s16, char *);
void func_8002FD8C_main(s16, u8, char *, s32, s32);
void func_80037114_main(s16, f32, f32);
void func_80045ED0_main(s32);
void bobbingBowLoons_StringMain(omObjData *);
void func_80017358_main(s16, s32, s16, s32);
void *HuMemAllocTag(s32 size, s16 tag);
void func_8001EF6C_main(s16, s16, char *);
void bobbingBowLoons_ArrowMain(omObjData *);
void func_800E6F0C_minigame(s32);
s32 bobbingBowLoons_HitCheck(void);
void bobbingBowLoons_BackCreate(void);
void bobbingBowLoons_PlayerCreate(void);
void bobbingBowLoons_CloudCreate(void);
void bobbingBowLoons_Main(omObjData *);
void bobbingBowLoons_BalloonCreate(void);
void bobbingBowLoons_PrizeCreate(void);
void bobbingBowLoons_BurstCreate(void);
void bobbingBowLoons_BabyBowserCreate(void);
void bobbingBowLoons_StringCreate(void);
void bobbingBowLoons_ArrowCreate(void);
void bobbingBowLoons_ExclaimCreate(void);
void bobbingBowLoons_CameraInit(void);
void func_80021BE0_main(void *, s32);
void func_800E5EA0_minigame(void *);
void func_8004BCE4_main(void);
void func_8004B760_main(s32, s16, void *, f32, Vec *, Vec *);
void func_8004AE00_main(s16, s16);
void bobbingBowLoons_PopCreate(s32);
void bobbingBowLoons_CloudMain(omObjData *);
void bobbingBowLoons_BalloonMain(omObjData *);
void bobbingBowLoons_PopMain(omObjData *);
void bobbingBowLoons_ExitMain(void);
void bobbingBowLoons_BalloonRelease(void);
void bobbingBowLoons_CameraOutStart(void);
void bobbingBowLoons_CameraInStart(void);
void bobbingBowLoons_TimerStart(void);
void bobbingBowLoons_ArrowShoot(void);
void bobbingBowLoons_ShootWaitStart(void);
void bobbingBowLoons_PopStart(f32, f32);
void bobbingBowLoons_BalloonBurstAll(void);
void func_8001E500_main(s16, char *, char *);
void func_8004AD70_main(void);
u16 func_800E6E9C_minigame(void);
u8 func_800E6F40_minigame(omObjData *);
s16 func_80017AD8_main(s32);
void bobbingBowLoons_PlayerDraw(omObjData *);
void bobbingBowLoons_PrizeMain(omObjData *);
void bobbingBowLoons_BabyBowserReactStart(void);
void bobbingBowLoons_ExclaimShow(void);
void bobbingBowLoons_BurstMain(omObjData *);
void bobbingBowLoons_BabyBowserDraw(omObjData *);

// Set up the screen and create all objects.
void bobbingBowLoons_Init(void) {
    omInitObjMan(30, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
    func_800142A0_main(64);
    bobbingBowLoons_CameraInit();
    func_8004A208_main();
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(bobbingBowLoons_FlowData);
    WipeCreateIn(0xFF, 16);
    bobbingBowLoons_BackCreate();
    bobbingBowLoons_PlayerCreate();
    bobbingBowLoons_CloudCreate();
    bobbingBowLoons_BalloonCreate();
    bobbingBowLoons_PrizeCreate();
    bobbingBowLoons_BabyBowserCreate();
    bobbingBowLoons_UnusedB06 = 0;
    D_800EBE24_minigame = 0;
    bobbingBowLoons_ArrowState = 0;
    bobbingBowLoons_Prize = -1;
    omAddObj(80, 0, 0, -1, bobbingBowLoons_Main);
    bobbingBowLoons_StringCreate();
    bobbingBowLoons_ArrowCreate();
    bobbingBowLoons_BurstCreate();
    bobbingBowLoons_ExclaimCreate();
    CZoom = 1000.0f;
    Center.x = 200.0f;
    Center.y = 80.0f;
    Center.z = 0.0f;
}

// Set up the camera.
void bobbingBowLoons_CameraInit(void) {
    s16 cameraNo;

    func_8000B5F0_main(1U);
    cameraNo = func_8000B638_main();
    bobbingBowLoons_CameraNo = cameraNo;
    Hu3DCamSetPerspective(cameraNo, 30.0f, 80.0f, 8000.0f);
    CZoom = 500.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 0.0f;
    Center.z = 0.0f;
}

// Create the background and scenery.
void bobbingBowLoons_BackCreate(void) {
    Vec vecA;
    Vec vecB;
    omObjData *obj;
    s16 sprite;

    sprite = InitEspriteSlot(func_8000B838_main(0x5E0000), 0, 1);
    func_8000BB94_main(sprite);
    vecA.x = 0.0f;
    vecA.y = 1.0f;
    vecA.z = 1500.0f;
    vecB.x = 0.0f;
    vecB.y = 0.0f;
    vecB.z = 0.0f;
    func_8004B760_main(100, D_800CD1DC_main[sprite].unk04, func_8004BCE4_main, 30.0f, &vecA, &vecB);
    obj = omAddObj(80, 3, 0, -1, NULL);
    obj->model[0] = func_8000B108_main(0x5E0003, 0x6D9);
    obj->model[1] = Hu3DModelLink(obj->model[0]);
    obj->model[2] = func_8000B108_main(0x5E0004, 0x6D9);
    omSetTra(obj, -550.0f, -400.0f, 10.0f);
    omSetSca(obj, 1.5f, 1.5f, 1.5f);
    Hu3DModelPosSet(obj->model[1], 400.0f, -400.0f, 4.0f);
    Hu3DModelPosSet(obj->model[2], 340.0f, -50.0f, -100.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 2.0f, 1.0f);
}

const char bobbingBowLoons_BoneName5[] = "c005_000-bmerge6";

const char bobbingBowLoons_BoneName4[] = "Luigi1-migi-te1_1";

const char bobbingBowLoons_BoneName3[] = "c003_000-bmerge1_8";

const char bobbingBowLoons_BoneName2[] = "C002_000b-bmerge16";

const char bobbingBowLoons_BoneName1[] = "c001_000-migi-te2_3";

const char bobbingBowLoons_BoneName0[] = "migi-te3_2_1";

// Load the player, the balloon they hang from and the bow in their hand.
void bobbingBowLoons_PlayerCreate(void) {
    s32 unused[8] = { 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0x03 };
    s32 bodyFiles[8] = { 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0x00 };
    s32 motions[8][3] = {
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
    };
    s32 balloonFiles[8] = { 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F };
    s32 bowFiles[8] = { 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C };
    s32 faceFiles[8] = { 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0x1B };
    s32 happyFaceFiles[8] = { 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0x1C };
    omObjData *obj;
    BobbingBowLoonsPlayerWork *player;
    s16 chr;
    s32 dir;
    s32 file;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            bobbingBowLoons_PlayerNo = i;
            break;
        }
    }
    obj = omAddObj(80, 4, 10, -1, bobbingBowLoons_PlayerDraw);
    obj->data = HuMemAllocTag(sizeof(BobbingBowLoonsPlayerWork), 0x7918);
    bobbingBowLoons_PlayerObj = obj;
    player = obj->data;
    player->flags = 1;
    player->scale = 1.0f;
    player->flags = 1;
    chr = GwPlayer[bobbingBowLoons_PlayerNo].chr;
    dir = bobbingBowLoons_CharDirs[chr] << 16;
    file = dir | bodyFiles[chr];
    obj->model[0] = func_8000B108_main(file, 0x6A9);
    obj->model[2] = func_8000B108_main(bowFiles[chr] | 0x5E0000, 0x6BD);
    obj->model[3] = func_8000B108_main(file, 0x6BD);
    player->pos.x = 400.0f;
    player->pos.y = 0.0f;
    player->pos.z = 80.0f;
    player->angle = 0.0f;
    omSetTra(obj, player->pos.x, player->pos.y, player->pos.z);
    omSetRot(obj, 0.0f, 270.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    Hu3DModelRotSet(obj->model[3], 0.0f, 270.0f, 0.0f);
    bobbingBowLoons_Faces[0] = func_80017790_main(obj->model[0], 1, bobbingBowLoons_FaceIds[chr * 2], dir | faceFiles[chr]);
    bobbingBowLoons_Faces[1] = func_80017AD8_main(dir | happyFaceFiles[chr]);
    func_8001C514_main(obj->model[0]);
    for (i = 0; i < 4; i++) {
        func_8000B460_main(obj, i, func_80017BB8_main(chr, motions[chr][i]));
    }
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_80017358_main(obj->model[2], bobbingBowLoons_BoneNames[chr], obj->model[0], bobbingBowLoons_BoneNames[chr]);
    obj->model[1] = func_8000B108_main(balloonFiles[chr] | 0x5E0000, 0x6B9);
    Hu3DModelPosSet(obj->model[1], player->pos.x + bobbingBowLoons_BalloonOfsX[GwPlayer[bobbingBowLoons_PlayerNo].chr], player->pos.y + 150.0f, player->pos.z + 0.0f);
    Hu3DModelScaleSet(obj->model[1], 1.5f, 1.5f, 1.5f);
}

// Place the player's models and bob the player up and down.
void bobbingBowLoons_PlayerDraw(omObjData *obj) {
    BobbingBowLoonsPlayerWork *player = obj->data;
    f32 scale;

    omSetSca(obj, player->scale, player->scale, player->scale);
    omSetTra(obj, player->pos.x, player->pos.y - 50.0f, player->pos.z);
    Hu3DModelPosSet(obj->model[1], player->pos.x + bobbingBowLoons_BalloonOfsX[GwPlayer[bobbingBowLoons_PlayerNo].chr], player->pos.y + 150.0f, player->pos.z + 0.0f);
    Hu3DModelPosSet(obj->model[3], player->pos.x, player->pos.y - 50.0f, player->pos.z + 2.0f);
    scale = player->scale * 1.5f;
    Hu3DModelScaleSet(obj->model[1], scale, scale, scale);
    if (player->flags & 1) {
        player->pos.y = sindf(player->angle) * 10.0f;
        player->angle += 10.0f;
        if (player->angle >= 360.0f) {
            player->angle -= 360.0f;
        }
    }
}

// Play the player's winning motion.
void bobbingBowLoons_PlayerCheerStart(void) {
    u8 chr = GwPlayer[bobbingBowLoons_PlayerNo].chr;

    func_8001C624_main(bobbingBowLoons_PlayerObj->model[0], HmfModelData[bobbingBowLoons_PlayerObj->motion[1]].unk02, 0, 10, 0);
    func_80017954_main(bobbingBowLoons_PlayerObj->model[0], 1, bobbingBowLoons_FaceIds[chr * 2], bobbingBowLoons_FaceHappy);
    func_80045ED0_main((bobbingBowLoons_CharDirs[chr] << 16) | 0x6F);
}

// Switch to the falling pose.
void bobbingBowLoons_PlayerFallStart(void) {
    u8 chr = GwPlayer[bobbingBowLoons_PlayerNo].chr;

    func_8001C258_main(bobbingBowLoons_PlayerObj->model[0], 4, 4);
    func_8001C258_main(bobbingBowLoons_PlayerObj->model[3], 4, 0);
    func_8001C624_main(bobbingBowLoons_PlayerObj->model[3], HmfModelData[bobbingBowLoons_PlayerObj->motion[2]].unk02, 0, 10, 0);
    func_8001C814_main(bobbingBowLoons_PlayerObj->model[3], 2, 2);
    func_80017358_main(bobbingBowLoons_PlayerObj->model[3], bobbingBowLoons_BoneNames[chr], bobbingBowLoons_PlayerObj->model[0], bobbingBowLoons_BoneNames[chr]);
    bobbingBowLoons_FallEffectStart();
}

// Create the scrolling cloud layers.
void bobbingBowLoons_CloudCreate(void) {
    s32 loadFlags[2];
    s32 files[2] = { 0x13, 0x14 };
    s32 alpha[2] = { 0x40, 0xB3 };
    omObjData *obj;
    BblClouds *clouds;
    s32 i;
    s32 j;

    loadFlags[0] = 0xAC9;
    loadFlags[1] = 0x2C9;
    obj = omAddObj(0xFF, 8, 0, -1, bobbingBowLoons_CloudMain);
    bobbingBowLoons_CloudObj = obj;
    clouds = obj->data = HuMemAllocTag(sizeof(BblClouds), 0x7918);
    clouds->x[0] = 0.0f;
    clouds->x[1] = 1000.0f;
    clouds->x[2] = 0.0f;
    clouds->x[3] = 1000.0f;
    clouds->x[4] = 50.0f;
    clouds->x[5] = -950.0f;
    clouds->x[6] = 50.0f;
    clouds->x[7] = -950.0f;
    clouds->y[0] = -400.0f;
    clouds->y[1] = -400.0f;
    clouds->y[2] = -400.0f;
    clouds->y[3] = -400.0f;
    clouds->y[4] = -400.0f;
    clouds->y[5] = -400.0f;
    clouds->y[6] = -400.0f;
    clouds->y[7] = -400.0f;
    clouds->z[0] = 16.0f;
    clouds->z[1] = 16.0f;
    clouds->z[2] = 2.0f;
    clouds->z[3] = 2.0f;
    clouds->z[4] = 18.0f;
    clouds->z[5] = 18.0f;
    clouds->z[6] = 0.0f;
    clouds->z[7] = 0.0f;
    obj->model[0] = func_8000B108_main(0x5E0001, 0x1699);
    obj->model[1] = Hu3DModelLink(obj->model[0]);
    obj->model[2] = func_8000B108_main(0x5E0002, 0x699);
    obj->model[3] = Hu3DModelLink(obj->model[2]);
    for (j = 0, i = 4; i < 8; j++, i += 2) {
        obj->model[i] = func_8000B108_main(files[j] | 0x5E0000, loadFlags[j]);
        func_8001C2FC_main(obj->model[i], 0x20000, 0x20000);
        func_8001C954_main(obj->model[i]);
        func_8001FA68_main(obj->model[i]);
        func_8001F9E4_main(obj->model[i], alpha[j]);
        func_8001C448_main(obj->model[i]);
        func_8001C514_main(obj->model[i]);
        obj->model[i + 1] = Hu3DModelLink(obj->model[i]);
    }
    omSetTra(obj, clouds->x[0], clouds->y[0], clouds->z[0]);
    for (i = 1; i < 8; i++) {
        Hu3DModelPosSet(obj->model[i], clouds->x[i], clouds->y[i], clouds->z[i]);
    }
}

// Scroll the clouds.
void bobbingBowLoons_CloudMain(omObjData *obj) {
    BblClouds *clouds = obj->data;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (i == 0) {
            omSetTra(obj, clouds->x[i], clouds->y[i], clouds->z[i]);
        } else {
            Hu3DModelPosSet(obj->model[i], clouds->x[i], clouds->y[i], clouds->z[i]);
        }
    }
    clouds->x[0] += -3.0f;
    clouds->x[1] += -3.0f;
    clouds->x[2] += -1.0f;
    clouds->x[3] += -1.0f;
    clouds->x[4] += -3.0f;
    clouds->x[5] += -3.0f;
    clouds->x[6] += -1.0f;
    clouds->x[7] += -1.0f;
    for (i = 0; i < 8; i++) {
        if (clouds->x[i] <= -1000.0f) {
            clouds->x[i] += 2000.0f;
        }
    }
}

// Leave once the screen has faded out.
void bobbingBowLoons_ExitMain(void) {
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

// Follow the minigame flow and set the prize at the end.
void bobbingBowLoons_Main(omObjData *obj) {
    f32 hitFrames[8] = { 40.0f, 40.0f, 40.0f, 40.0f, 40.0f, 40.0f, 40.0f, 40.0f };

    if (D_800D530C_main != 0) {
        func_8004AD70_main();
        HuAudSeqFadeOut(30);
        WipeCreateOut(0, 20);
    }
    switch (func_800E6F40_minigame(obj)) {
        case 0:
            if (func_800E6E9C_minigame() == 1) {
                HuAudSeqPlay(0x44);
            }
            if (HmfModelData[bobbingBowLoons_PlayerObj->model[0]].unk40 == hitFrames[GwPlayer[bobbingBowLoons_PlayerNo].chr]) {
                HuAudFXPlay(0x4DA);
            }
            if (func_800E6E9C_minigame() == 15) {
                bobbingBowLoons_CameraOutStart();
                HuAudFXPlay(0x4E0);
            }
            break;
        case 1:
            break;
        case 2:
            if (func_800E6E9C_minigame() == 0) {
                bobbingBowLoons_TimerStart();
                bobbingBowLoons_ShootWaitStart();
            }
            if (bobbingBowLoons_ArrowState == 2 || bobbingBowLoons_ArrowState == 3) {
                if (bobbingBowLoons_ArrowState == 2) {
                    bobbingBowLoons_BalloonBurstAll();
                }
                bobbingBowLoons_ArrowShoot();
                bobbingBowLoons_ArrowState = 4;
            }
            break;
        case 3:
            break;
        case 4:
            if (bobbingBowLoons_Prize != -1) {
                bobbingBowLoons_FlowData[6] = 5;
            } else {
                bobbingBowLoons_FlowData[6] = 7;
            }
            break;
        case 5:
            if (bobbingBowLoons_Prize != -1) {
                GwPlayer[bobbingBowLoons_PlayerNo].bonusCoin = bobbingBowLoons_Prize;
            } else {
                GwPlayer[bobbingBowLoons_PlayerNo].bonusCoin = -1;
            }
            WipeCreateOut(0, 20);
            obj->func = (void *)bobbingBowLoons_ExitMain;
            break;
    }
}

// Create the five balloons.
void bobbingBowLoons_BalloonCreate(void) {
    s32 loadFlags = 0x699;
    omObjData *obj;
    BblBalloons *balloons;
    BobbingBowLoonsPlayerWork *player;
    s32 i;

    obj = omAddObj(0xFF, 10, 0, -1, bobbingBowLoons_BalloonMain);
    bobbingBowLoons_BalloonObj = obj;
    balloons = obj->data = HuMemAllocTag(sizeof(BblBalloons), 0x7918);
    player = bobbingBowLoons_PlayerObj->data;
    for (i = 0; i < 5; i++) {
        balloons->flags[i] = 1;
        balloons->x[i] = i * 120.0f - 280.0f;
        balloons->y[i] = 0.0f;
        balloons->z[i] = player->pos.z;
        balloons->angle[i] = 0.0f;
        do {
            rand8();
        } while (0);
        rand8();
        balloons->speed[i] = (i + 1) * 1.3f;
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5E0007, loadFlags);
            omSetTra(obj, balloons->x[0], balloons->y[0], balloons->z[0]);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
            Hu3DModelPosSet(obj->model[i], balloons->x[i % 5], balloons->y[i % 5], balloons->z[i % 5]);
        }
    }
    for (i = 0; i < 5; i++) {
        if (i == 0) {
            obj->model[5] = func_8000B108_main(0x5E0010, loadFlags);
            omSetTra(obj, balloons->x[0], balloons->y[0], balloons->z[0]);
        } else {
            obj->model[i + 5] = Hu3DModelLink(obj->model[5]);
            Hu3DModelPosSet(obj->model[i], balloons->x[i % 5], balloons->y[i % 5], balloons->z[i % 5]);
        }
    }
    balloons->riseSpeed = 0.0f;
}

// Bob the balloons, or let them float away.
void bobbingBowLoons_BalloonMain(omObjData *obj) {
    BblBalloons *balloons = obj->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (i == 0) {
            omSetTra(obj, balloons->x[i], balloons->y[i], balloons->z[i]);
        } else {
            Hu3DModelPosSet(obj->model[i], balloons->x[i], balloons->y[i], balloons->z[i]);
        }
        Hu3DModelPosSet(obj->model[i + 5], balloons->x[i], balloons->y[i], balloons->z[i] - 4.0f);
        if (balloons->flags[i] & 1) {
            balloons->y[i] = sindf(balloons->angle[i]) * 200.0f;
            balloons->angle[i] += balloons->speed[i];
            if (balloons->angle[i] >= 360.0f) {
                balloons->angle[i] -= 360.0f;
            }
            if (balloons->angle[i] <= 0.0f) {
                balloons->angle[i] += 360.0f;
            }
        }
        if (balloons->flags[i] & 2) {
            balloons->y[i] += balloons->riseSpeed;
            balloons->riseSpeed += 0.1f;
            if (balloons->y[i] >= 500.0f) {
                balloons->flags[i] &= ~2;
            }
        }
    }
}

// Let all balloons float away.
void bobbingBowLoons_BalloonRelease(void) {
    BobbingBowLoonsWork *work = bobbingBowLoons_BalloonObj->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        work->flags[i] = (work->flags[i] | 2) & ~1;
    }
    work->riseSpeed = 0;
}

// Return the balloon the arrow touches, or -1.
s32 bobbingBowLoons_HitCheck(void) {
    s32 hit = -1;
    BobbingBowLoonsWork *work = bobbingBowLoons_BalloonObj->data;
    BobbingBowLoonsArrow *arrow = bobbingBowLoons_ArrowObj->data;
    f32 x = arrow->x - 25.0f;
    f32 y = arrow->y - 100.0f;
    s32 i;
    s16 sound;

    for (i = 0; i < 5; i++) {
        f32 tx = work->x[i];
        f32 ty = work->y[i] - 50.0f;

        if (fabs(x - tx) < 50.0 && fabs(y - ty) < 50.0) {
            hit = i;
            sound = HuAudFXPlay(0x4DC);
            if (sound >= 0) {
                func_8004AE00_main(sound, i * 10 + 44);
            }
            return hit;
        }
    }
    return hit;
}

// Create the strings that hang from the balloons.
void bobbingBowLoons_StringCreate(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(80, 7, 0, -1, bobbingBowLoons_StringMain);
    obj->data = HuMemAllocTag(0x54, 0x7918);
    bobbingBowLoons_StringObj = obj;
    obj->model[0] = func_8000B108_main(0x5E0006, 0x4B9);
    for (i = 1; i < 7; i++) {
        obj->model[i] = Hu3DModelLink(obj->model[0]);
    }
    HmfModelData[obj->model[5]].scale.y = 1.2f;
}

// Keep the strings under the five balloons and the player's own balloon.
void bobbingBowLoons_StringMain(omObjData *obj) {
    BblStrings *strings = obj->data;
    BblBalloons *balloons = bobbingBowLoons_BalloonObj->data;
    BobbingBowLoonsPlayerWork *player = bobbingBowLoons_PlayerObj->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        strings->x[i] = balloons->x[i];
        strings->y[i] = balloons->y[i] - 100.0f;
        strings->z[i] = balloons->z[i] - 2.0f;
    }
    strings->x[5] = player->pos.x + bobbingBowLoons_BalloonOfsX[GwPlayer[bobbingBowLoons_PlayerNo].chr];
    strings->y[5] = player->pos.y + 42.0f;
    strings->z[5] = player->pos.z - 2.0f;
    omSetTra(obj, strings->x[0], strings->y[0], strings->z[0]);
    for (i = 1; i < 7; i++) {
        Hu3DModelPosSet(obj->model[i], strings->x[i], strings->y[i], strings->z[i]);
    }
    func_8001C258_main(obj->model[6], 4, 4);
}

// Put a random prize on each balloon and pick the computer's target.
void bobbingBowLoons_PrizeCreate(void) {
    s32 count[16];
    s32 files[16] = {
        0x2D, 0x2E, 0x2F, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C
    };
    omObjData *obj;
    BobbingBowLoonsShotWork *prizes;
    BblBalloons *balloons;
    void *data;
    s32 item;
    s32 total;
    s16 spr;
    s32 i;
    s32 j;

    obj = omAddObj(0xFE, 5, 0, -1, bobbingBowLoons_PrizeMain);
    obj->data = HuMemAllocTag(sizeof(BobbingBowLoonsShotWork), 0x7918);
    bobbingBowLoons_PrizeObj = obj;
    prizes = obj->data;
    balloons = bobbingBowLoons_BalloonObj->data;
    for (i = 0; i < 16; i++) {
        count[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        item = D_800A11D0_main[4 - i];
        count[item]++;
        bobbingBowLoons_PrizeItem[i] = item;
        data = DataRead(files[item] | 0x210000);
        spr = HmfSprModelCreate(data, 0x699, 8);
        DataClose(data);
        obj->model[i] = D_800CBB60_main[spr].model;
        prizes->x[i] = balloons->x[i];
        prizes->y[i] = balloons->y[i];
        prizes->z[i] = balloons->z[i] - 2.0f;
        if (i == 0) {
            omSetTra(obj, prizes->x[0], prizes->y[0], prizes->z[0]);
            omSetSca(obj, 1.8f, 1.8f, 1.8f);
        } else {
            Hu3DModelPosSet(obj->model[i], prizes->x[i], prizes->y[i], prizes->z[i]);
            Hu3DModelScaleSet(obj->model[i], 1.8f, 1.8f, 1.8f);
        }
        prizes->flags[i] = 1;
    }
    prizes->angle = 0.0f;
    prizes->ropeX = 0.0f;
    prizes->ropeY = 0.0f;
    if (GwPlayer[bobbingBowLoons_PlayerNo].stat & 1) {
        item = (u8)(rand8() % 100);
        for (j = 0, total = 0; j < 5; j++) {
            if (item >= total && item < total + D_800A11DC_main[j]) {
                break;
            }
            total += D_800A11DC_main[j];
        }
        if (j == 5) {
            j = 4;
        }
        bobbingBowLoons_ComTarget = j;
    }
}

// Move the prizes with their balloons, or on the way to the player.
void bobbingBowLoons_PrizeMain(omObjData *obj) {
    BobbingBowLoonsShotWork *prizes = obj->data;
    BblBalloons *balloons = bobbingBowLoons_BalloonObj->data;
    BobbingBowLoonsPlayerWork *player = bobbingBowLoons_PlayerObj->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (prizes->flags[i] & 1) {
            prizes->y[i] = balloons->y[i] + 50.0f;
        }
        if (prizes->flags[i] & 2) {
            prizes->x[i] = prizes->ropeX;
            prizes->y[i] = sindf(prizes->angle) * 20.0f + prizes->ropeY;
            prizes->z[i] = player->pos.z + 2.0f;
            prizes->angle += 10.0f;
            if (prizes->angle >= 360.0f) {
                prizes->angle -= 360.0f;
            }
            func_8000CFA4_main(bobbingBowLoons_PullEffect, prizes->x[i], prizes->y[i], prizes->z[i]);
        }
        if (i == 0) {
            omSetTra(obj, prizes->x[i], prizes->y[i], prizes->z[i]);
        } else {
            Hu3DModelPosSet(obj->model[i], prizes->x[i], prizes->y[i], prizes->z[i]);
        }
    }
}

// A balloon was caught: remember its prize and start pulling it.
void bobbingBowLoons_PrizeCatch(s32 index) {
    BobbingBowLoonsShotWork *work = bobbingBowLoons_PrizeObj->data;

    work->flags[index] |= 2;
    work->angle = 0.0f;
    work->ropeX = 0.0f;
    work->ropeY = 0.0f;
    bobbingBowLoons_CaughtBalloon = index;
    bobbingBowLoons_Prize = bobbingBowLoons_PrizeItem[index];
    bobbingBowLoons_PullEffect = func_8000CED8_main(0xB0004, 0x6A9);
    omAddPrcObj(bobbingBowLoons_PrizePullProc, 0x50, 0, 0);
    HuAudFXPlay(0x4DD);
}

// Pull the caught prize back to the player.
void bobbingBowLoons_PrizePullProc(void) {
    BblBalloons *balloons = bobbingBowLoons_BalloonObj->data;
    BobbingBowLoonsShotWork *prizes = bobbingBowLoons_PrizeObj->data;
    BobbingBowLoonsPlayerWork *player = bobbingBowLoons_PlayerObj->data;
    f32 stepX;
    f32 stepY;
    s32 i;

    bobbingBowLoons_BalloonRelease();
    func_8001C258_main(bobbingBowLoons_BalloonObj->model[bobbingBowLoons_CaughtBalloon], 4, 4);
    func_8001C258_main(bobbingBowLoons_BalloonObj->model[bobbingBowLoons_CaughtBalloon + 5], 4, 4);
    func_8001C258_main(bobbingBowLoons_StringObj->model[bobbingBowLoons_CaughtBalloon], 4, 4);
    func_8001C258_main(bobbingBowLoons_ArrowObj->model[0], 4, 4);
    bobbingBowLoons_PopStart(balloons->x[bobbingBowLoons_CaughtBalloon], balloons->y[bobbingBowLoons_CaughtBalloon] + 50.0f);
    prizes->ropeX = prizes->x[bobbingBowLoons_CaughtBalloon];
    prizes->ropeY = prizes->y[bobbingBowLoons_CaughtBalloon] + 50.0f;
    stepX = (player->pos.x - prizes->x[bobbingBowLoons_CaughtBalloon]) / 30.0f;
    stepY = (player->pos.y + 150.0f - prizes->y[bobbingBowLoons_CaughtBalloon]) / 30.0f;
    for (i = 0; i < 30; i++) {
        prizes->ropeX += stepX;
        prizes->ropeY += stepY;
        HuPrcVSleep();
    }
    bobbingBowLoons_CameraInStart();
    omDelPrcObj(NULL);
}

// Start zooming the camera out.
void bobbingBowLoons_CameraOutStart(void) {
    omAddPrcObj(bobbingBowLoons_CameraOutProc, 80, 0, 0);
}

// Zoom out over 30 frames.
void bobbingBowLoons_CameraOutProc(void) {
    s32 i;

    for (i = 0; i < 30; i++) {
        CZoom += 16.666666f;
        Center.x += -6.6666665f;
        Center.y += -2.6666667f;
        HuPrcVSleep();
    }
    CZoom = 1500.0f;
    Center.x = 0.0f;
    Center.y = 0.0f;
    omDelPrcObj(NULL);
}

// Start zooming the camera in.
void bobbingBowLoons_CameraInStart(void) {
    omAddPrcObj(bobbingBowLoons_CameraInProc, 80, 0, 0);
}

// Zoom in over 30 frames, then cheer.
void bobbingBowLoons_CameraInProc(void) {
    s32 i;

    for (i = 0; i < 30; i++) {
        CZoom -= 16.666666f;
        Center.x -= -6.6666665f;
        Center.y -= -2.6666667f;
        HuPrcVSleep();
    }
    CZoom = 1000.0f;
    Center.x = 200.0f;
    Center.y = 80.0f;
    bobbingBowLoons_PlayerCheerStart();
    omDelPrcObj(NULL);
}

// Start the camera move for a fall.
void bobbingBowLoons_CameraFallStart(void) {
    omAddPrcObj(bobbingBowLoons_CameraFallProc, 80, 0, 0);
}

// Move the camera over 20 frames.
void bobbingBowLoons_CameraFallProc(void) {
    s32 i;

    for (i = 0; i < 20; i++) {
        CZoom -= 12.5f;
        Center.x -= -5.0f;
        Center.y -= 0.0f;
        HuPrcVSleep();
    }
    CZoom = 1250.0f;
    Center.x = 100.0f;
    Center.y = 0.0f;
    omDelPrcObj(NULL);
}

// Start the time limit.
void bobbingBowLoons_TimerStart(void) {
    omAddPrcObj(bobbingBowLoons_TimerProc, 80, 0, 0);
}

// Count down 10 seconds.
void bobbingBowLoons_TimerProc(void) {
    s32 seconds = 10;
    s32 frames = 30;

    func_80037114_main(GMesCreate(0x1A, 10, 160, 28), 160.0f, 28.0f);
    while (TRUE) {
        if (--frames == 0) {
            frames = 30;
            seconds--;
        }
        func_8003F578_main(seconds);
        HuPrcVSleep();
        if (bobbingBowLoons_ArrowState == 4) {
            break;
        }
        if (seconds <= 0) {
            break;
        }
    }
    if (bobbingBowLoons_ArrowState == 0) {
        bobbingBowLoons_ArrowState = 2;
    }
    func_8003F5C0_main();
    omDelPrcObj(NULL);
}

// Create the arrow in the player's hand.
void bobbingBowLoons_ArrowCreate(void) {
    omObjData *obj;
    BbArrowWork *work;
    BobbingBowLoonsPlayerWork *player;

    obj = bobbingBowLoons_ArrowObj = omAddObj(0xFF, 1, 0, -1, bobbingBowLoons_ArrowMain);
    obj->data = work = HuMemAllocTag(sizeof(BbArrowWork), 0x7918);
    player = bobbingBowLoons_PlayerObj->data;
    obj->model[0] = func_8000B108_main(0x5E0005, 0x699);
    work->flags = 0;
    work->x = 0.0f;
    work->y = 50.0f;
    work->z = player->pos.z;
    work->rot = 270.0f;
    omSetTra(obj, work->x, work->y, work->z);
    omSetRot(obj, 0.0f, 0.0f, work->rot);
    func_8001EF6C_main(obj->model[0], bobbingBowLoons_PlayerObj->model[0], "item_hook");
    func_8001C258_main(obj->model[0], 0x4000, 0x4000);
}

// Fly the arrow and check for a hit or a miss.
void bobbingBowLoons_ArrowMain(omObjData *obj) {
    BbArrowWork *work = obj->data;
    s32 hit;

    omSetTra(obj, work->x, work->y, work->z);
    omSetRot(obj, 0.0f, 0.0f, work->rot);
    if (work->flags & 1) {
        work->x -= 23.0f;
        hit = bobbingBowLoons_HitCheck();
        if (hit != -1) {
            func_800E6F0C_minigame(3);
            bobbingBowLoons_PrizeCatch(hit);
            work->flags &= ~1;
            omVibrate(bobbingBowLoons_PlayerPad, 2, 2, 20);
        } else if (work->x <= -290.0f) {
            bobbingBowLoons_ArrowState = 0;
            func_800E6F0C_minigame(3);
            bobbingBowLoons_MissStart();
            work->flags &= ~1;
            omVibrate(bobbingBowLoons_PlayerPad, 20, 0, 20);
        }
    }
}

// Shoot the arrow.
void bobbingBowLoons_ArrowShoot(void) {
    BobbingBowLoonsArrow *arrow = bobbingBowLoons_ArrowObj->data;

    arrow->x = bobbingBowLoons_PlayerObj->trans.x;
    arrow->y = bobbingBowLoons_PlayerObj->trans.y + 100.0f;
    arrow->flags |= 1;
    func_8001C258_main(bobbingBowLoons_ArrowObj->model[0], 4, 0);
    func_8001C258_main(bobbingBowLoons_ArrowObj->model[0], 0x4000, 0);
    HuAudFXPlay(0x4DB);
}

// Start the miss sequence.
void bobbingBowLoons_MissStart(void) {
    omAddPrcObj(bobbingBowLoons_MissProc, 80, 0, 0);
}

// After a miss the arrow goes up, comes down on the player's own balloon and bursts it. The
// player falls.
void bobbingBowLoons_MissProc(void) {
    f32 ofsX[8] = { -20.0f, 0.0f, -15.0f, 31.5f, 5.0f, 19.2f, -15.0f, 0.0f };
    f32 ofsY[8] = { 100.0f, -19.0f, 70.0f, -106.2f, -18.0f, -107.1f, 70.0f, -16.0f };
    f32 ofsZ[8] = { 15.0f, -2.5f, 0.0f, 20.5f, 0.0f, 36.2f, 0.0f, 3.0f };
    BbArrowWork *arrow = bobbingBowLoons_ArrowObj->data;
    BobbingBowLoonsPlayerWork *player = bobbingBowLoons_PlayerObj->data;
    BblBalloons *balloons = bobbingBowLoons_BalloonObj->data;
    f32 speed;
    s32 i;

    if (bobbingBowLoons_ArrowState != 2) {
        bobbingBowLoons_BalloonBurstAll();
    }
    for (i = 0; i < 5; i++) {
        balloons->flags[i] &= ~1;
    }
    omSetTra(bobbingBowLoons_ExclaimObj, arrow->x + 30.0f, arrow->y - 30.0f, arrow->z);
    bobbingBowLoons_ExclaimShow();
    HuAudFXPlay(0x4DE);
    arrow->rot = 150.0f;
    while (arrow->y < 400.0f) {
        arrow->x = sindf(30.0f) * 23.0f + arrow->x;
        arrow->y = cosdf(30.0f) * 23.0f + arrow->y;
        HuPrcVSleep();
    }
    HuPrcSleep(15);
    arrow->rot = 180.0f;
    arrow->x = bobbingBowLoons_PlayerObj->trans.x;
    while (arrow->y >= bobbingBowLoons_PlayerObj->trans.y + 300.0f) {
        arrow->y -= 23.0f;
        HuPrcVSleep();
    }
    arrow->y = bobbingBowLoons_PlayerObj->trans.y - 200.0f;
    func_8001C258_main(bobbingBowLoons_ArrowObj->model[0], 4, 4);
    func_8001C258_main(bobbingBowLoons_StringObj->model[5], 4, 4);
    func_8001C258_main(bobbingBowLoons_PlayerObj->model[1], 4, 4);
    bobbingBowLoons_PopStart(player->pos.x + bobbingBowLoons_BalloonOfsX[GwPlayer[bobbingBowLoons_PlayerNo].chr], player->pos.y + 230.0f);
    HuAudFXPlay(0x4DF);
    HuAudFXPlay(GwPlayer[bobbingBowLoons_PlayerNo].chr + 0x2AC);
    player->flags &= ~1;
    player->pos.x -= ofsX[GwPlayer[bobbingBowLoons_PlayerNo].chr];
    player->pos.y -= ofsY[GwPlayer[bobbingBowLoons_PlayerNo].chr];
    player->pos.z -= ofsZ[GwPlayer[bobbingBowLoons_PlayerNo].chr];
    bobbingBowLoons_PlayerFallStart();
    HuPrcSleep(30);
    func_8004AC98_main(GwPlayer[bobbingBowLoons_PlayerNo].chr + 0x287, bobbingBowLoons_PlayerPad);
    func_8001C814_main(bobbingBowLoons_PlayerObj->model[3], 1, 1);
    speed = -20.0f;
    while (player->pos.y >= -500.0f) {
        player->pos.y += speed;
        speed -= 5.0f;
        HuPrcVSleep();
    }
    bobbingBowLoons_BabyBowserReactStart();
    func_800E6F0C_minigame(3);
    omDelPrcObj(NULL);
}

// Start waiting for the shot.
void bobbingBowLoons_ShootWaitStart(void) {
    omAddPrcObj(bobbingBowLoons_ShootWaitProc, 80, 0, 0);
}

// Wait for A, or for the computer's aim.
void bobbingBowLoons_ShootWaitProc(void) {
    f32 angle[5];
    f32 low[5] = { 120.0f, 300.0f, 120.0f, 320.0f, 160.0f };
    f32 high[5] = { 140.0f, 320.0f, 140.0f, 340.0f, 180.0f };
    f32 aim[5];
    s32 done = FALSE;
    BblBalloons *balloons = bobbingBowLoons_BalloonObj->data;
    s32 range;
    s32 hit;
    s32 blocked;
    f32 y;
    s32 i;

    while (!done) {
        if (GwPlayer[bobbingBowLoons_PlayerNo].stat & 1) {
            range = (4 - GwPlayer[bobbingBowLoons_PlayerNo].cpu_difficulty) * 5;
            for (i = 0; i < 5; i++) {
                aim[i] = rand8() % (range * 2) - range + low[i];
            }
            hit = 0;
            angle[bobbingBowLoons_ComTarget] = balloons->angle[bobbingBowLoons_ComTarget];
            if (high[bobbingBowLoons_ComTarget] < 360.0f) {
                if (angle[bobbingBowLoons_ComTarget] >= aim[bobbingBowLoons_ComTarget] && angle[bobbingBowLoons_ComTarget] < high[bobbingBowLoons_ComTarget]) {
                    hit = 1;
                }
            } else {
                if ((angle[bobbingBowLoons_ComTarget] >= 0.0f && angle[bobbingBowLoons_ComTarget] < high[bobbingBowLoons_ComTarget] - 360.0f) || (angle[bobbingBowLoons_ComTarget] >= low[bobbingBowLoons_ComTarget] && angle[bobbingBowLoons_ComTarget] < 360.0f)) {
                    hit++;
                }
            }
            if (hit != 0) {
                blocked = 0;
                y = balloons->y[bobbingBowLoons_ComTarget];
                for (i = bobbingBowLoons_ComTarget + 1; i < 5; i++) {
                    if (balloons->y[i] >= y - 20.0f && balloons->y[i] < y + 20.0f) {
                        blocked++;
                        break;
                    }
                }
                if (blocked == 0) {
                    bobbingBowLoons_ArrowState = 3;
                    break;
                }
            }
        } else if (D_800D5558_main[GwPlayer[bobbingBowLoons_PlayerNo].pad] & 0x8000) {
            bobbingBowLoons_ArrowState = 3;
            break;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

// Create the pop effect.
void bobbingBowLoons_PopCreate(s32 playerBalloon) {
    omObjData *obj = omAddObj(0xFF, 2, 0, -1, bobbingBowLoons_PopMain);
    BowLoonPop *pop;

    bobbingBowLoons_PopObj = obj;
    pop = obj->data = HuMemAllocTag(0x1C, 0x7918);
    obj->model[0] = func_8000B108_main(0x5E0011, 0x6CD);
    func_8001C2FC_main(obj->model[0], 0x20000, 0x20000);
    func_8001C954_main(obj->model[0]);
    obj->model[1] = func_8000B108_main(0x5E0012, 0x6DD);
    if (playerBalloon != 0) {
        switch (GwPlayer[bobbingBowLoons_PlayerNo].chr) {
            case 0:
                func_8001E500_main(obj->model[0], "c0_DEF", "c1_DEF");
                break;
            case 1:
                func_8001E500_main(obj->model[0], "c0_DEF", "c2_DEF");
                break;
            case 2:
                func_8001E500_main(obj->model[0], "c0_DEF", "c3_DEF");
                break;
            case 3:
                func_8001E500_main(obj->model[0], "c0_DEF", "c4_DEF");
                break;
            case 4:
                func_8001E500_main(obj->model[0], "c0_DEF", "c5_DEF");
                break;
            case 5:
                func_8001E500_main(obj->model[0], "c0_DEF", "c6_DEF");
                break;
            case 6:
                func_8001E500_main(obj->model[0], "c0_DEF", "c7_DEF");
                break;
            case 7:
                func_8001E500_main(obj->model[0], "c0_DEF", "c8_DEF");
                break;
        }
    }
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0xA0);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    pop->pos.x = 0.0f;
    pop->pos.y = 0.0f;
    pop->pos.z = 0.0f;
    pop->flags = 0;
    pop->timer = 0;
    pop->scale = 0.1f;
}

// Grow the pop effect and remove it.
void bobbingBowLoons_PopMain(omObjData *obj) {
    BowLoonPop *work = obj->data;

    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    if (work->flags & 1) {
        work->scale += 0.03f;
        func_8001D558_main(obj->model[0], work->scale, work->scale * 25.0f, 2);
        if (++work->timer == 30) {
            func_8001C258_main(bobbingBowLoons_PopObj->model[0], 4, 4);
            work->flags &= ~1;
        }
    }
}

// Show a pop at a position.
void bobbingBowLoons_PopStart(f32 x, f32 y) {
    BobbingBowLoonsPlayerWork *player = bobbingBowLoons_PlayerObj->data;
    BowLoonPop *pop;
    f32 scale;
    s32 playerBalloon;

    if (x == player->pos.x + bobbingBowLoons_BalloonOfsX[GwPlayer[bobbingBowLoons_PlayerNo].chr]) {
        scale = 1.5f;
        playerBalloon = 1;
    } else {
        playerBalloon = 0;
        scale = 1.0f;
    }
    bobbingBowLoons_PopCreate(playerBalloon);
    pop = bobbingBowLoons_PopObj->data;
    pop->flags |= 1;
    func_8001C258_main(bobbingBowLoons_PopObj->model[0], 4, 0);
    pop->pos.x = x;
    pop->pos.y = y;
    pop->pos.z = 16.0f;
    omSetSca(bobbingBowLoons_PopObj, scale, scale, scale);
}

// Create the burst effects.
void bobbingBowLoons_BurstCreate(void) {
    omObjData *obj = omAddObj(255, 2, 0, -1, bobbingBowLoons_BurstMain);
    s32 i;

    bobbingBowLoons_BurstObj = obj;
    obj->data = HuMemAllocTag(0x3C, 31000);
    obj->model[0] = func_8000B108_main(0x5D0008, 0xA3D);
    for (i = 1; i < 5; i++) {
        obj->model[i] = Hu3DModelLink(obj->model[0]);
    }
}

// Hide the bursts when they finish.
void bobbingBowLoons_BurstMain(omObjData *obj) {
    BowLoonsPartPos *pos = obj->data;
    s32 i;

    omSetTra(obj, pos->x[0], pos->y[0], pos->z[0]);
    for (i = 1; i < 5; i++) {
        Hu3DModelPosSet(obj->model[i], pos->x[i], pos->y[i], pos->z[i]);
    }
    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
        for (i = 0; i < 5; i++) {
            func_8001C258_main(obj->model[i], 4, 4);
        }
    }
}

// Burst every balloon.
void bobbingBowLoons_BalloonBurstAll(void) {
    BblBalloonFx *fx = bobbingBowLoons_BurstObj->data;
    BblBalloons *balloons = bobbingBowLoons_BalloonObj->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        func_8001C258_main(bobbingBowLoons_BalloonObj->model[i], 4, 4);
        func_8001C258_main(bobbingBowLoons_StringObj->model[i], 4, 4);
        func_8001C258_main(bobbingBowLoons_PrizeObj->model[i], 4, 4);
        fx->x[i] = balloons->x[i];
        fx->y[i] = balloons->y[i] + 50.0f;
        fx->z[i] = balloons->z[i] + 2.0f;
        balloons->flags[i] &= ~1;
        balloons->y[i] = -1000.0f;
        func_8001C258_main(bobbingBowLoons_BurstObj->model[i], 4, 0);
    }
}

// Show a burst at the player.
void bobbingBowLoons_FallEffectStart(void) {
    BobbingBowLoonsCamWork *burst = bobbingBowLoons_BurstObj->data;
    BobbingBowLoonsPlayerWork *player = bobbingBowLoons_PlayerObj->data;

    burst->x = player->pos.x;
    burst->y = player->pos.y + 50.0f;
    burst->z = player->pos.z + 2.0f;
    func_8001C258_main(bobbingBowLoons_BurstObj->model[0], 4, 0);
    func_8001C6A8_main(bobbingBowLoons_BurstObj->model[0], 0);
}

// Create Baby Bowser, who watches from the side.
void bobbingBowLoons_BabyBowserCreate(void) {
    omObjData *obj = omAddObj(255, 2, 0, -1, bobbingBowLoons_BabyBowserDraw);
    BblBowserWork *work;

    bobbingBowLoons_BabyBowserObj = obj;
    work = obj->data = HuMemAllocTag(sizeof(BblBowserWork), 31000);
    obj->model[0] = func_8000B108_main(0xA00EE, 0x6D9);
    omSetSca(obj, 0.7f, 0.7f, 0.7f);
    omSetRot(obj, 0.0f, 325.0f, 0.0f);
    func_8001C814_main(obj->model[0], 2, 2);
    work->height = -130.0f;
    work->headAngle = 0;
}

// Place Baby Bowser and turn his head.
void bobbingBowLoons_BabyBowserDraw(omObjData *obj) {
    f32 *work = obj->data;
    s16 model;
    f32 *part;

    omSetTra(obj, 370.0f, work[0], -70.0f);
    model = obj->model[0];
    func_8002FD8C_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x45);
    part = func_8001D33C_main(model, "c162_000-atama");
    part[4] = work[1];
    part[13] = work[1];
    func_8001C814_main(obj->model[0], 1, 1);
}

// Start Baby Bowser's reaction to a miss.
void bobbingBowLoons_BabyBowserReactStart(void) {
    omAddPrcObj(bobbingBowLoons_BabyBowserReactProc, 80, 0, 0);
}

// Baby Bowser rises into view, then nods.
void bobbingBowLoons_BabyBowserReactProc(void) {
    BblBowserPos *pos = bobbingBowLoons_BabyBowserObj->data;
    s32 i;
    s32 j;

    for (i = 0; i < 10; i++) {
        pos->height += 10.0f;
        HuPrcVSleep();
    }
    bobbingBowLoons_CameraFallStart();
    HuPrcSleep(20);
    HuAudFXPlay(0x2A0);
    for (i = 0; i < 30; i++) {
        for (j = 0; j < 2; j++) {
            pos->headAngle += 8.0f;
            HuPrcVSleep();
        }
        for (j = 0; j < 2; j++) {
            pos->headAngle -= 8.0f;
            HuPrcVSleep();
        }
    }
    omDelPrcObj(NULL);
}

// Create the effect shown at the arrow when it misses.
void bobbingBowLoons_ExclaimCreate(void) {
    omObjData *obj = omAddObj(255, 1, 0, -1, NULL);

    bobbingBowLoons_ExclaimObj = obj;
    obj->data = HuMemAllocTag(8, 31000);
    obj->model[0] = func_8000B108_main(0xB0003, 0x6DD);
}

// Show that effect.
void bobbingBowLoons_ExclaimShow(void) {
    func_8001C258_main(bobbingBowLoons_ExclaimObj->model[0], 4, 0);
}

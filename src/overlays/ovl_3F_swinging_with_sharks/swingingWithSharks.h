#ifndef SWINGINGWITHSHARKS_H
#define SWINGINGWITHSHARKS_H
#include "game/pause.h"

// Swinging with Sharks (overlay swinging_with_sharks).
//
// One player swings on a rope over shark-filled water and presses A to jump off, aiming
// for one of five floats. Each float shows a coin number. Landing on one puts that many
// coins in bonusCoin, which stays -1 if the player hits the water. The one jump ends the game. When
// the time runs out, the player is made to jump at the next forward point of the swing.
//
// A COM player waits a short random time, then either aims for one randomly chosen float
// or jumps at a fixed part of the swing. Higher difficulties aim more often.
//
// swingingWithSharks_SceneState: 0 intro, 1 swinging, 2 jumping, 3 landed, 4 result,
// 5 leave.
//
// swingingWithSharks_Models indices: 0 sea, 2 rope, 3-7 floats, 8-17 parts of the number
// signs, 18-22 ripples, 23-27 float splashes, 32 player, 33 player shadow, 44 and 47 the
// host, Baby Bowser (47 turns his head to watch the player).
//
// Unnamed shared functions used (meanings inferred from use):
//   func_8001Cxxx_main  model flags and motions (flag 4 hides a model)
//   func_8001D33C_main  finds a named part of a model
//   func_8000CD00_main and related  sparkle effect
//   func_80018ACC_main  value on a curve through four points

typedef struct SharksModelPart {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x1C];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char unk3C[0x10];
    /* 0x4C */ f32 mtx[4][4];
} SharksModelPart;

typedef struct SharksModelPose {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec rot;
} SharksModelPose; // sizeof 0x24

typedef struct SharksModelEntry {
    s32 file;
    s32 attr;
    s16 unk8;
    s16 motAttr;
    Vec pos;
    Vec rot;
} SharksModelEntry;

typedef struct SharksSprModel {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[0x22];
} SharksSprModel; // sizeof 0x24

typedef struct SharksPathPoint {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 dist;
} SharksPathPoint; // sizeof 0x1C

typedef struct SharksFloat {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 sinkTime;
    /* 0x04 */ s16 swayAmp;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ Vec curPos;
    /* 0x14 */ Vec pos;
    /* 0x20 */ f32 phase;
    /* 0x24 */ s16 rippleTimer;
    /* 0x26 */ char unk26[0xA];
} SharksFloat; // sizeof 0x30

extern s16 swingingWithSharks_Models[];
extern f32 swingingWithSharks_SeaScroll;
extern s16 swingingWithSharks_HostRideModel;
extern s16 swingingWithSharks_HostAngle;
extern s16 swingingWithSharks_RopeModel[];
extern const char swingingWithSharks_StepPartName[];
extern const char swingingWithSharks_RopePartName[];
extern u8 swingingWithSharks_DoneF;
extern u16 D_800D530C_main;
extern Vec swingingWithSharks_DefaultRot;
extern Vec swingingWithSharks_DebugRot;
extern f32 swingingWithSharks_DefaultZoom;
extern Vec swingingWithSharks_DefaultCenter;
extern f32 swingingWithSharks_RopeAngle;
extern f32 swingingWithSharks_SwingPhase;
extern f32 swingingWithSharks_SwingWidth;
extern s16 swingingWithSharks_SceneState;
extern s16 swingingWithSharks_CamMoveLeft;
extern s16 swingingWithSharks_CamMoveTime;
extern Vec swingingWithSharks_CamTargetRot;
extern Vec swingingWithSharks_CamTargetCenter;
extern Vec swingingWithSharks_CamStartCenter;
extern Vec swingingWithSharks_CamStartRot;
extern f32 swingingWithSharks_CamStartZoom;
extern f32 swingingWithSharks_CamTargetZoom;
extern u8 D_800D6A90_main;
extern s16 swingingWithSharks_HostWakeModel;
extern s16 swingingWithSharks_WakeAges[];
extern u16 swingingWithSharks_WakeModels[];
extern s16 swingingWithSharks_Motions[];
extern s16 swingingWithSharks_PlayerChr;
extern s32 swingingWithSharks_ModelTbl[];
extern u16 swingingWithSharks_ComAimThreshold[];
extern const s16 swingingWithSharks_PreloadChars[];
extern s16 swingingWithSharks_FloatModels[];
extern s16 swingingWithSharks_SinkRippleModel;
extern Vec swingingWithSharks_PrevStepPos;
extern s16 swingingWithSharks_PlayerNo;
extern s16 swingingWithSharks_PlayerPad;
extern s16 swingingWithSharks_LandedFloat;
extern s16 swingingWithSharks_TimeLeft;
extern s16 swingingWithSharks_SceneTimer;
extern s16 swingingWithSharks_ComLevel;
extern s16 swingingWithSharks_ComAimF;
extern s16 swingingWithSharks_ComWait;
extern s16 swingingWithSharks_ComJumpAngle;
extern f32 swingingWithSharks_Fov;
extern s16 swingingWithSharks_RopeStep;
extern s16 swingingWithSharks_RopeSound;
extern u8 swingingWithSharks_ChrFxIds[];
extern Vec swingingWithSharks_PlayerPos;
extern SharksSprModel *D_800CBB60_main;
extern u16 D_800A11D0_main[];
extern s16 swingingWithSharks_PrizeSpr;
extern s16 swingingWithSharks_Sparkle;
extern s16 swingingWithSharks_SplashTimer;
extern f32 swingingWithSharks_VelocityY;
extern s16 swingingWithSharks_HostTimer;
extern SharksFloat swingingWithSharks_Floats[];
extern f32 swingingWithSharks_RopeBaseMtx[4][4];
extern SharksPathPoint *swingingWithSharks_SharkPaths[];
extern s16 swingingWithSharks_SharkNum;
extern s16 swingingWithSharks_SharkModel;
extern s16 swingingWithSharks_SharkMotion;
extern s16 swingingWithSharks_SharkModels[];
extern s16 swingingWithSharks_WakeTimer;
extern s16 swingingWithSharks_SeaSound;
extern s16 swingingWithSharks_StartMes;
extern s16 swingingWithSharks_FinishTimer;
extern s16 swingingWithSharks_PlayerModels[2];
extern s16 swingingWithSharks_PlayerStartMotion;
extern Vec swingingWithSharks_Velocity;
extern f32 swingingWithSharks_JumpAngle;
extern u8 swingingWithSharks_PlayerChrLow;
extern f32 swingingWithSharks_StepBaseMtx[4][4];
extern s32 swingingWithSharks_PrizeSprFiles[];
extern f32 swingingWithSharks_DegToRad;
extern u8 swingingWithSharks_DebugTextF;

SharksModelPart *func_8001D33C_main(s16, char *);
void swingingWithSharks_GetPartWorldPos(s16, Vec *, f32 (*)[4]);
void swingingWithSharks_ExitAfterFade(void);
void swingingWithSharks_SetRopeAngle(f32 angle);
void swingingWithSharks_UpdateRopeSlow(omObjData *obj);
void func_8001E888_main(s16, s32, f32, s32, s32, char *, s32);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void swingingWithSharks_UpdateScene(omObjData *obj);
void swingingWithSharks_InitPlayer(void);
void swingingWithSharks_UpdatePlayerSwing(omObjData *obj);
void swingingWithSharks_InitRope(void);
void swingingWithSharks_UpdateRopeStart(omObjData *obj);
void swingingWithSharks_InitFloats(void);
void swingingWithSharks_UpdateFloats(omObjData *obj);
void swingingWithSharks_UpdateCameraMove(void);
void swingingWithSharks_InitSea(void);
void swingingWithSharks_UpdateSea(void);
void swingingWithSharks_GetStepPos(Vec *out);
void swingingWithSharks_CreateModels(SharksModelPose *poses);
void swingingWithSharks_CheckExit(omObjData *obj);
void swingingWithSharks_SharkProc(void);
void swingingWithSharks_InitWakes(void);
void swingingWithSharks_InitHostAngle(void);
void swingingWithSharks_UpdateRopeSwing(omObjData *obj);
void swingingWithSharks_StartCameraMove(f32 x, f32 y, f32 z, f32 centerX, f32 centerY, f32 centerZ, f32 zoom, u16 time);
void Hu3DModelPosGet(s16, Vec *);
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80032FF8_main(s32, u8);
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s16, s32, s32);
void func_8002367C_main(f32 (*dst)[4], f32 (*src)[4]);
void func_80017C10_main(Mtx *, f32, f32, f32);
void swingingWithSharks_RotateMatrix(f32 (*mtx)[4], f32 angle);
void func_8002FD8C_main(s16, u8, char *, s32, s32);
void func_8002FDCC_main(s16, u8, char *, s32, s32);
s16 func_8000B13C_main(s32);
f32 swingingWithSharks_SetPathTimes(SharksPathPoint *path, f32 speed);
void swingingWithSharks_SwimPath(SharksPathPoint *keys, s16 model, f32 end);
void func_8001F9E4_main(s16, u8);
void swingingWithSharks_UpdateHostHead(void);
void swingingWithSharks_UpdatePlayerShadow(void);
void swingingWithSharks_UpdateWakes(void);
void swingingWithSharks_UpdateHost(void);
void swingingWithSharks_UpdatePlayerJump(omObjData *obj);
void swingingWithSharks_UpdatePlayerSplash(omObjData *obj);
void swingingWithSharks_UpdatePlayerLand(omObjData *obj);
void swingingWithSharks_UpdatePlayerCheer(omObjData *obj);
void swingingWithSharks_StartPrize(omObjData *obj);
s16 SprModelRead(s32, s32, s32);
void func_80014850_main(s16);
void swingingWithSharks_UpdatePrize(omObjData *obj);
f32 func_80018ACC_main(f32 *, f32 *, f32);
void swingingWithSharks_OverlayMain(void);
void swingingWithSharks_GetRopePos(Vec *out);
void swingingWithSharks_DebugCamera(void);
void swingingWithSharks_ResetCamera(void);
void swingingWithSharks_PlaceModel(SharksModelPose *poses, s16 index, s16 model);
void HmfLightStatSet(s16, u8, u8);

#endif

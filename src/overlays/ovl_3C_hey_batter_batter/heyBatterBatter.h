#ifndef HEYBATTERBATTER_H
#define HEYBATTERBATTER_H
#include "game/pause.h"

// Hey, Batter, Batter! (overlay hey_batter_batter).
//
// One player bats against a single pitch from Baby Bowser; the game ends after that pitch. A is
// pressed once to swing. A swing 5 to 11 frames before the ball arrives hits it. The exact frame
// gives a hit zone from 0 to 6: zones 1 to 5 hit one of the five coin panels, and zones 0 and 6 hit
// none. The panel's coins go to bonusCoin, which stays -1 on a miss.
//
// A COM batter picks its swing frame before the pitch, using the chances in D_800A11DC_main.
//
// heyBatterBatter_SceneState steps through: fade in, intro camera, "start" message, play,
// "finish" message, outro, result, exit.
// heyBatterBatter_BatterMotion, heyBatterBatter_PitcherMotion and heyBatterBatter_BatterCommand
// are how the states tell the actors what to do.
//
// Unnamed shared functions used (meanings inferred from use):
//   func_8001Cxxx_main  model flags and motions (flag 4 hides a model)
//   func_8000CD00_main and related  sparkle effect
//   func_8003F578_main / func_8003F5C0_main  show / remove the time left

typedef struct HeyBatterCam {
    /* 0x00 */ f32 zoom;
    /* 0x04 */ Vec rot;
    /* 0x10 */ Vec center;
} HeyBatterCam;

typedef struct HbbSpr24 {
    /* 0x00 */ u16 model;
    /* 0x02 */ char unk02[0x22];
} HbbSpr24;

typedef struct HbbBaseModels {
    /* 0x00 */ s16 base;
    /* 0x02 */ u16 pad;
} HbbBaseModels;

extern s16 heyBatterBatter_PrevPitcherMotion;
extern f32 heyBatterBatter_BallTime;
extern s16 heyBatterBatter_BallStep;
extern s16 heyBatterBatter_HitDelay;
extern f32 heyBatterBatter_BallDuration;
extern f32 heyBatterBatter_PitchDist;
extern f32 heyBatterBatter_BallArcHeight;
extern s16 heyBatterBatter_HitF;
extern Vec heyBatterBatter_HitTargets[];
extern s16 heyBatterBatter_HitZone;
extern f32 heyBatterBatter_FallSpeed;
extern s16 heyBatterBatter_HitStartX;
extern s16 heyBatterBatter_HitStartY;
extern s16 heyBatterBatter_HitStartZ;
extern s16 heyBatterBatter_HitStepX;
extern s16 heyBatterBatter_HitStepY;
extern s16 heyBatterBatter_HitStepZ;
extern s16 heyBatterBatter_HitFrame;
extern s16 heyBatterBatter_SwungF;
extern s16 heyBatterBatter_BatterNo;
extern s16 heyBatterBatter_BatterMotion;
extern s16 heyBatterBatter_PitchResult;
extern s16 heyBatterBatter_ComSwingFrame;
extern s16 heyBatterBatter_ThrowF;
extern s16 heyBatterBatter_PitcherMotion;
extern s16 heyBatterBatter_BallState;
extern s16 heyBatterBatter_SignState;
extern s16 heyBatterBatter_HitPanel;
extern u16 D_800D530C_main;
extern omObjData *heyBatterBatter_BatterObj;
extern s16 heyBatterBatter_CloudModels[];
extern s16 heyBatterBatter_CloudPhases[];
extern s16 heyBatterBatter_BurstMotions[2];
extern s16 heyBatterBatter_BurstRequestF[2];
extern s32 D_800A178C_main[][6];
extern s16 heyBatterBatter_BatterFaces[4];
extern HeyBatterCam heyBatterBatter_Camera;
extern u16 D_800A11DC_main[5];
extern s16 heyBatterBatter_MissF;
extern s16 heyBatterBatter_UnusedEE2;
extern s16 heyBatterBatter_UnusedEE4;
extern s16 heyBatterBatter_BatterCommand;
extern s16 heyBatterBatter_SceneState;
extern s16 heyBatterBatter_ResultMes;
extern s16 heyBatterBatter_SceneTimer;
extern s16 heyBatterBatter_BatterFaceFinish;
extern u16 D_800A11D0_main[];
extern s16 heyBatterBatter_IntroStep;
extern s16 heyBatterBatter_IntroTimer;
extern f32 heyBatterBatter_IntroCamTime;
extern Vec heyBatterBatter_CamRots[];
extern Vec heyBatterBatter_CamCenters[];
extern s16 heyBatterBatter_PlayStep;
extern s16 heyBatterBatter_PlayTimer;
extern s16 heyBatterBatter_TimerMes;
extern s16 heyBatterBatter_TimeLeft;
extern s16 heyBatterBatter_OutroStep;
extern s16 heyBatterBatter_OutroCamTime;
extern Vec heyBatterBatter_HitCamRot;
extern Vec heyBatterBatter_HitCamCenter;
extern s16 heyBatterBatter_BatterFaceHappy;
extern s16 heyBatterBatter_BatterFaceSad;
extern Vec heyBatterBatter_CloudPos[];
extern s16 heyBatterBatter_PrevBatterMotion;
extern s16 heyBatterBatter_BatterStep;
extern s16 heyBatterBatter_BatterTimer;
extern s16 heyBatterBatter_UnusedEEC;
extern HbbSpr24 *D_800CBB60_main;
extern Vec heyBatterBatter_PanelPos[];
extern HbbBaseModels heyBatterBatter_Panels[];
extern s16 heyBatterBatter_PanelNumModels[];
extern Vec heyBatterBatter_BurstPos[];
extern s32 heyBatterBatter_PrizeSprFiles[];
extern s16 heyBatterBatter_SignPanel;
extern s16 heyBatterBatter_SignFromModel;
extern s16 heyBatterBatter_SignTimer;
extern s16 heyBatterBatter_SignStep;
extern s16 heyBatterBatter_SignSpr;
extern s16 heyBatterBatter_BurstShownF;

void heyBatterBatter_Init(void);
void heyBatterBatter_StartExit(omObjData *obj);
s32 func_8000B13C_main(s32);
void func_800557A0_main(void);
void heyBatterBatter_ExitAfterFade(void);
void heyBatterBatter_InitLights(void);
void heyBatterBatter_InitCamera(void);
void heyBatterBatter_FindBatter(void);
void heyBatterBatter_CreateObjects(omObjData *obj);
void heyBatterBatter_CheckExit(omObjData *obj);
void heyBatterBatter_PickComSwing(void);
void heyBatterBatter_UpdateScene(omObjData *obj);
void heyBatterBatter_InitClouds(omObjData *obj);
void heyBatterBatter_InitBatter(omObjData *obj);
void heyBatterBatter_InitPitcher(omObjData *obj);
void heyBatterBatter_InitPanels(omObjData *obj);
void heyBatterBatter_InitBursts(omObjData *obj);
void heyBatterBatter_InitStage(omObjData *obj);
void heyBatterBatter_UpdateBursts(omObjData *obj);
s16 heyBatterBatter_LoadMotion(s32 file);
s16 func_80017AD8_main(s32);
void heyBatterBatter_UpdateBatter(omObjData *obj);
void func_800370D0_main(s16, s32);
void heyBatterBatter_UpdateIntro(omObjData *obj);
void heyBatterBatter_UpdateOutro(omObjData *obj);
void heyBatterBatter_UpdatePlay(omObjData *obj);
void heyBatterBatter_MoveCamera(f32 zoom0, Vec rot0, Vec center0, f32 zoom1, Vec rot1, Vec center1, f32 duration, f32 time);
void func_80037114_main(s16, f32, f32);
s16 heyBatterBatter_CreateSprite(s32 file, u16 attr, u16 prio, s16 x, s16 y);
void heyBatterBatter_UpdateClouds(void);
void func_8001EF6C_main(s16, s16, char *);
void func_80032FC0_main(s16, s32, s32);
void heyBatterBatter_UpdatePitcher(omObjData *obj);
s16 SprModelRead(s32 arg0, s32 arg1, s32 arg2);
void func_8001473C_main(s16, u16);
void func_800138EC_main(s16, s32, s32);
void heyBatterBatter_UpdatePrizeSign(omObjData *obj);
void func_8000BC48_main(u16, u16);
void heyBatterBatter_OverlayMain(void);
s32 func_8000B638_main(void);

#endif

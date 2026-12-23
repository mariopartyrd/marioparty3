#ifndef PICTUREIMPERFECT_H
#define PICTUREIMPERFECT_H
#include "mallocblock.h"
#include "game/pause.h"

// Picture Imperfect (overlay picture_imperfect).
//
// Four players, one quarter of the screen each. Each player rebuilds a face one part at a
// time. The candidate pieces for the current part flash in turn, and pressing A stops them
// and jumps into the block. Piece 0 to 4 is worth 10, 7, 5, 3 or 1 points. The highest total
// wins 10 coins (ties share; nobody wins if every total is 0).
// The game ends once every player has finished all the parts.
//
// pictureImperfect_Level is 0, 1 or 2 and gives 5, 4 or 3 parts.
//
// pictureImperfect_ResultState: 0 playing, 1 show totals, 2 compare, 8 pick winners,
// 16 announce.
//
// Unnamed shared functions used (meanings inferred from use):
//   func_8000Bxxx_main  sprite loading and sprite slot settings
//   func_800E6E8C_minigame / func_800E6F0C_minigame  get / set the minigame phase
//   func_800E5A00_minigame / func_800E5690_minigame

typedef struct PictureImperfectWork {
    /* 0x00 */ s8 part;
    /* 0x01 */ s8 piece;
    /* 0x02 */ s8 unused2;
    /* 0x03 */ s8 points;
    /* 0x04 */ s8 total;
    /* 0x05 */ s8 blockHitF;
    /* 0x06 */ s8 doneF;
    /* 0x07 */ s8 betterNum;
    /* 0x08 */ s16 flashTimer;
    /* 0x0A */ s16 popupAlpha;
    /* 0x0C */ f32 popupScale;
    /* 0x10 */ f32 blockY;
    /* 0x14 */ f32 blockBounce;
    /* 0x18 */ s16 comWait;
} PictureImperfectWork; // Size 0x1C

typedef struct MinigameSetupInfo {
    /* 0x00 */ u8 state;
    /* 0x01 */ u8 type;
    /* 0x02 */ u8 timerMode;
    /* 0x03 */ u8 timeDisplay;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 resultType;
    /* 0x07 */ char unk_07;
    /* 0x08 */ s32 gauge[4];
    /* 0x18 */ u8 winners[4];
    /* 0x1C */ s16 openDelay;
    /* 0x1E */ s16 timer;
    /* 0x20 */ s16 timeLimit;
    /* 0x22 */ s16 finishDelay;
    /* 0x24 */ s16 closeDelay;
} MinigameSetupInfo;

typedef struct PimSprPos {
    s16 x;
    s16 y;
} PimSprPos;

typedef struct PimCursorWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unk0C[0xA8];
} PimCursorWork;

extern s32 D_800A178C_main[][6];
extern s8 pictureImperfect_InitPlayerNo;
extern s16 pictureImperfect_BoardPos[][2];
extern s16 pictureImperfect_BoardGrps[];
extern s16 pictureImperfect_Part0Slots[][5];
extern s16 pictureImperfect_Part1Slots[][5];
extern s16 pictureImperfect_Part2Slots[][5];
extern s16 pictureImperfect_Part3Slots[][5];
extern s16 pictureImperfect_Part4Slots[][5];
extern s16 pictureImperfect_BoardSprId;
extern s16 pictureImperfect_PlusSprId;
extern s16 pictureImperfect_PointDigitSprId;
extern s16 pictureImperfect_PointsSprId;
extern s16 pictureImperfect_DigitSprId;
extern s16 pictureImperfect_TotalLabelSprId;
extern s16 pictureImperfect_PlusSlots[];
extern s16 pictureImperfect_PointTensSlots[];
extern s16 pictureImperfect_PointOnesSlots[];
extern s16 pictureImperfect_PointsSlots[];
extern s16 pictureImperfect_TotalTensSlots[];
extern s16 pictureImperfect_TotalOnesSlots[];
extern s16 pictureImperfect_TotalLabelSlots[];
extern u8 D_800D6A90_main;
extern f32 D_800EB748_minigame;
extern s16 pictureImperfect_FlashSound;
extern s16 pictureImperfect_FlashSoundF;
extern u8 pictureImperfect_ResultState;
extern s8 pictureImperfect_Winners[4];
extern s32 pictureImperfect_BlockHits;
extern s8 pictureImperfect_WinnerNum;
extern s8 pictureImperfect_FlowResultType;
extern u8 pictureImperfect_FlowWinners[4];
extern u8 pictureImperfect_Level;
extern s16 D_800EB932_minigame;
extern u8 D_800CE20A_main;
extern u8 D_800EBEB0_minigame[];
extern MinigameSetupInfo pictureImperfect_FlowData;
extern s8 pictureImperfect_FaceSet;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern omObjData *D_800EC598_minigame[];
extern s32 pictureImperfect_ExitTimer;
extern s8 pictureImperfect_QuitF;
extern s16 D_800EB930_minigame;
extern u16 D_800A1906_main;
extern u32 pictureImperfect_CycleFrame;
extern s8 pictureImperfect_CyclePos[5];
extern u8 pictureImperfect_CycleTbl[][5];
extern s8 pictureImperfect_Picked[][5];
extern PimSprPos pictureImperfect_ScreenPos[];
extern s8 pictureImperfect_PopupOffsetY[];
extern s8 pictureImperfect_PopupsDone;
extern s8 pictureImperfect_PopupTimer[4];
extern s8 pictureImperfect_PopupBlink[4];
extern s16 pictureImperfect_TotalTimer[];
extern s16 pictureImperfect_HudSprId;
extern s16 pictureImperfect_FrameGrp;
extern s16 pictureImperfect_CoverGrp;
extern s16 pictureImperfect_TargetFrameSlot;
extern s16 pictureImperfect_TargetSlot;
extern s16 pictureImperfect_TargetCoverSlot;
extern s16 pictureImperfect_PartNumSlot;
extern s16 pictureImperfect_PartNum2Slot;
extern s16 pictureImperfect_PartLabelSlot;
extern f32 pictureImperfect_TargetScale;
extern u8 pictureImperfect_RevealStep;
extern u8 pictureImperfect_RevealAlpha;
extern u8 pictureImperfect_RevealTimer;
extern s16 pictureImperfect_ShrinkSound;

void pictureImperfect_UpdatePlayer(omObjData *obj);
void func_8000BC48_main(u16, s32);
void func_8004AE00_main(s16, s32);
void func_800DDD94_minigame(omObjData *);
void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, s32);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s8);
void pictureImperfect_UpdateComInput(omObjData *obj);
void pictureImperfect_UpdatePieceCycle(s8 mode);
void pictureImperfect_UpdatePick(omObjData *obj);
void pictureImperfect_HidePieces(PictureImperfectWork *w, s8 player);
void pictureImperfect_UpdatePointsPopup(PictureImperfectWork *w, s8 player);
void pictureImperfect_UpdateTotalScore(PictureImperfectWork *w, s8 player);
void func_8000B710_main(u8);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void pictureImperfect_LoadSprites(void);
void pictureImperfect_InitFlowData(MinigameSetupInfo *info);
void pictureImperfect_InitCameras(void);
void pictureImperfect_UpdateSystem(void);
void pictureImperfect_InitPlayer(omObjData *obj);
void pictureImperfect_InitHud(omObjData *obj);
void omOutViewMulti(omObjData *);
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
u8 func_800E6F40_minigame(void);
void func_8000BEAC_main(u16, u8, u8, u8);
void func_8000BD50_main(u16, s16);
void func_8000BBFC_main(u16, s16);
void func_8000BE5C_main(u16, f32, f32);
void pictureImperfect_UpdateHud(omObjData *obj);
void func_800E1370_minigame(omObjData *, s32, f32);
void pictureImperfect_OverlayMain(void);
void func_800E149C_minigame(omObjData *, u8, s8);

#endif

#ifndef PICKINGPANIC_H
#define PICKINGPANIC_H

// Picking Panic (overlay picking_panic).
//
// Two teams of two, team 0 on the top half of the screen and team 1 on the bottom. Each team
// has two players on swings. The first player holds A near the item dispenser to grab an item
// and releases A to throw it. The second player holds A to catch it in the air and releases
// it over the goal. The three item types are worth 3, 2 and 1 points. When time is up the
// team with more points wins 10 coins each.
//
// Slots: 0 and 1 are team 0 (first and second player), 2 and 3 are team 1.
// pickingPanic_ItemStates: 0 free, 1 at the dispenser, 2 held by the first player,
// 3 thrown, 4 held by the second player, 5 falling toward the goal.
//
// The first six items of each team come from the same random sequence, so both teams get
// the same ones. After that the types are random per team.
//
// pickingPanic_GameState: 0 intro, 1 ready, 2 play, 3 winner decided, 4 draw, 5 winners,
// 6 wait, 7 leave.
//
// Unnamed shared functions used (meanings inferred from use):
//   func_8000Bxxx_main  sprite and motion loading
//   func_8001Cxxx_main  model flags and motions (flag 4 hides a model)
//   func_800E6E8C_minigame / func_800E6F0C_minigame  minigame phase

typedef struct {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} PPSprSlot; // Size 0x24

typedef struct PPPlayerWork {
    /* 0x00 */ s8 playerNo;
    /* 0x01 */ s8 slot;
    /* 0x02 */ s8 pad;
    /* 0x03 */ s8 chr;
    /* 0x04 */ s8 comLevel;
    /* 0x05 */ char unk05[1];
    /* 0x06 */ s16 faceSpr;
    /* 0x08 */ s16 faceMotion;
    /* 0x0C */ s32 voiceId;
} PPPlayerWork; // Size 0x10

typedef struct PPChrTbl {
    s32 v[8];
} PPChrTbl;

typedef struct PPFlowResult {
    /* 0x00 */ u8 resultType;
    /* 0x01 */ char unk01[0x11];
    /* 0x12 */ u8 winner;
    /* 0x13 */ u8 otherWinner;
    /* 0x14 */ char unk14[8];
    /* 0x1C */ s16 finishDelay;
    /* 0x1E */ s16 closeDelay;
} PPFlowResult;

typedef struct PPRect {
    s32 v[7];
} PPRect; // 0x1C

typedef struct PPRects {
    PPRect r[2];
} PPRects;

extern PPSprSlot *D_800CD1DC_main;
extern Gfx *gMainGfxPos;
extern Gfx pickingPanic_HudDl[];
extern u16 pickingPanic_DispenserTimers[];
extern s16 pickingPanic_SprSlots[];
extern s32 pickingPanic_PulseType;
extern u8 pickingPanic_CurItem[];
extern f32 pickingPanic_ViewScaleX[];
extern omObjData *pickingPanic_StageObj;
extern s8 pickingPanic_WinnerTeam;
extern s16 *pickingPanic_ItemModels[][4][3];
extern f32 pickingPanic_SplitPos;
extern s16 pickingPanic_GameState;
extern f32 pickingPanic_ScoreShake[];
extern f32 pickingPanic_ViewInvScaleY[];
extern f32 pickingPanic_PulseTimer;
extern s8 pickingPanic_WaitingItem[];
extern f32 pickingPanic_ViewOffsetX[];
extern u8 pickingPanic_JumpTimer;
extern s32 pickingPanic_StateTimer;
extern f32 pickingPanic_ViewOffsetY[];
extern f32 pickingPanic_ViewCenterX[];
extern f32 pickingPanic_ViewScaleY[];
extern f32 pickingPanic_ViewCenterY[];
extern f32 pickingPanic_ViewInvScaleX[];
extern omObjData *pickingPanic_PlayerObjs[4];
extern const s16 pickingPanic_PreloadChars[];
extern D_80111B50_vine_with_me_Struct pickingPanic_FlowData;
extern PPPlayerWork pickingPanic_PlayerData[4];
extern PPPlayerWork *pickingPanic_Players[4];
extern s32 pickingPanic_FrameNum;
extern u8 pickingPanic_UnusedEFBC[];
extern u16 pickingPanic_ExitF;
extern u8 pickingPanic_SlotPlayers[];
extern u8 pickingPanic_Scores[];
extern PPFlowResult pickingPanic_FlowResult;
extern u8 pickingPanic_QuitTimer;
extern s16 pickingPanic_SprIds[];
extern u8 pickingPanic_HudSkipF;
extern s16 pickingPanic_LineSprSlot;
extern s16 pickingPanic_BoxSprSlot;
extern s16 pickingPanic_TimeLeft;
extern f32 pickingPanic_ChainAngles[3][16];
extern u32 pickingPanic_SwingFrame;
extern s8 pickingPanic_ItemStates[2][4];
extern u8 pickingPanic_PoseFrame[4];
extern u8 pickingPanic_PoseTarget[4];
extern s8 pickingPanic_HeldItem[4];
extern s16 pickingPanic_ComTimers[2][4];
extern u8 pickingPanic_ItemsGiven[2];
extern u8 pickingPanic_ItemSequence[6];
extern f32 pickingPanic_ChainX[3][16];
extern f32 pickingPanic_ChainY[3][16];
extern u8 pickingPanic_ItemTypes[2][4];
extern u8 pickingPanic_ItemStopF[2][4];
extern f32 pickingPanic_ItemX[2][4];
extern f32 pickingPanic_ItemY[2][4];
extern f32 pickingPanic_ItemAngle[2][4];
extern f32 pickingPanic_ItemVelX[2][4];
extern f32 pickingPanic_ItemVelY[2][4];
extern f32 pickingPanic_ItemSpin[2][4];
extern f32 pickingPanic_FirstHandX;
extern f32 pickingPanic_FirstHandY;
extern f32 pickingPanic_SecondHandX;
extern f32 pickingPanic_SecondHandY;
extern f32 pickingPanic_FirstHandVelX;
extern f32 pickingPanic_FirstHandVelY;
extern f32 pickingPanic_JumpX;
extern f32 pickingPanic_JumpY;
extern f32 pickingPanic_JumpAngle;
extern f32 pickingPanic_JumpVelX;
extern f32 pickingPanic_JumpVelY;

void pickingPanic_SetModelValue(s16 model, s32 value);
void pickingPanic_DrawBackground(void);
void pickingPanic_UpdateTeam(omObjData *obj, s32 teamNo);
void pickingPanic_InitPlayer(omObjData *, s8);
void pickingPanic_UpdateTeam0(omObjData *obj);
void pickingPanic_UpdateTeam1(omObjData *obj);
void pickingPanic_InitGame(omObjData *obj);
void pickingPanic_InitStage(omObjData *obj);
void pickingPanic_InitPlayer0(omObjData *obj);
void pickingPanic_InitPlayer1(omObjData *obj);
void pickingPanic_InitPlayer2(omObjData *obj);
void pickingPanic_InitPlayer3(omObjData *obj);
void pickingPanic_UpdateGame(omObjData *obj);
void pickingPanic_DrawHud(void);
void func_80045ED0_main(s32);
void func_80017954_main(s16, s16, s16, s16);
void pickingPanic_UpdateViews(void);
void func_8001EF6C_main(s16, s16, char *);
void pickingPanic_OverlayMain(void);
s16 func_80017AD8_main(s32);
s32 func_8000B710_main(s32);

#endif

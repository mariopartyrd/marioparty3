#include "common.h"
#include "overlays/minigame.h"
#include "pickingPanic.h"

#define gSPScisTextureRectangle_MP(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy)                                                                                                  \
    {                                                                                                                                                                            \
        Gfx *_g = (pkt);                                                                                                                                                         \
        _g->words.w0 = (_SHIFTL(G_TEXRECT, 24, 8) |                                                                                                                              \
                        _SHIFTL(MAX((s16)(xh), 0), 12, 12) |                                                                                                                     \
                        _SHIFTL(MAX((s16)(yh), 0), 0, 12));                                                                                                                      \
        _g->words.w1 = (_SHIFTL((tile), 24, 3) |                                                                                                                                 \
                        _SHIFTL(MAX((s16)(xl), 0), 12, 12) |                                                                                                                     \
                        _SHIFTL(MAX((s16)(yl), 0), 0, 12));                                                                                                                      \
        gImmp1(pkt, G_RDPHALF_1,                                                                                                                                                 \
               (_SHIFTL(((s) - (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) : 0)), 16, 16) | \
                _SHIFTL(((t) - (((s32)(yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) : 0)), 0, 16))); \
        gImmp1(pkt, G_RDPHALF_2, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16)));                                                                                            \
    }
#define PP_SX(p, v) ((s32)((v) * pickingPanic_ViewScaleX[p] + pickingPanic_ViewOffsetX[p]))
#define PP_SY(p, v) ((s32)((v) * pickingPanic_ViewScaleY[p] + pickingPanic_ViewOffsetY[p]))
#define PP_DX(p, v) ((s32)((v) * 4.0 * pickingPanic_ViewScaleX[p] + pickingPanic_ViewOffsetX[p]))
#define PP_DY(p, v) ((s32)((v) * 4.0 * pickingPanic_ViewScaleY[p] + pickingPanic_ViewOffsetY[p]))
#define PP_SOUND(kind) (((kind) == 0) ? 0x36F : ((kind) == 1) ? 0x36C \
                                                              : 0x370)

// Overlay entry: cameras, lights, objects and the func_800E5EA0_minigame data.
void pickingPanic_OverlayMain(void) {
    omObjData *stageObj;
    omObjData *camObj;

    func_800142A0_main(0x20);
    omInitObjMan(50, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 120.0f);
    ScissorSet(1, 0.0f, 120.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 240.0f, 511.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 640.0f, 720.0f, 511.0f);
    Hu3DCamSetPerspective(0, 22.619865f, 4000.0f, 10000.0f);
    Hu3DCamSetPerspective(1, 22.619865f, 4000.0f, 10000.0f);
    HmfLightMaxSet(1);
    HmfLightDirSet(0, 0.0f, 0.0f, 90.0f);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(1, 0.0f, 65.0f, 90.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    CenterM[0].x = 0.0f;
    CenterM[0].y = 0.0f;
    CenterM[0].z = 0.0f;
    CRotM[0].x = 0.0f;
    CRotM[0].y = 0.0f;
    CRotM[0].z = 0.0f;
    CZoomM[0] = 4687.5f;
    CenterM[1].x = 0.0f;
    CenterM[1].y = 0.0f;
    CenterM[1].z = 0.0f;
    CRotM[1].x = 0.0f;
    CRotM[1].y = 0.0f;
    CRotM[1].z = 0.0f;
    CZoomM[1] = 4687.5f;
    omAddObj(0, 0, 0, -1, pickingPanic_InitGame);
    stageObj = omAddObj(8, 38, 38, -1, pickingPanic_InitStage);
    pickingPanic_StageObj = stageObj;
    omSetStatBit(stageObj, 0xA0);
    pickingPanic_PlayerObjs[0] = omAddObj(3, 8, 5, -1, pickingPanic_InitPlayer0);
    pickingPanic_PlayerObjs[1] = omAddObj(3, 8, 5, -1, pickingPanic_InitPlayer1);
    pickingPanic_PlayerObjs[2] = omAddObj(3, 8, 5, -1, pickingPanic_InitPlayer2);
    pickingPanic_PlayerObjs[3] = omAddObj(3, 8, 5, -1, pickingPanic_InitPlayer3);
    camObj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    camObj->work[0] = 2;
    omSetStatBit(camObj, 0xA0);
    func_80045010_main(pickingPanic_PreloadChars, 1);
    WipeCreateIn(0xFF, 0x10);
    // D_80111B50_vine_with_me_Struct: 0x01 type, 0x02 timerMode (1 counts down), 0x03 timeDisplay (2 seconds),
    // 0x1C openDelay, 0x1E timer (900 frames), 0x20 timeLimit (off), 0x22 finishDelay,
    // 0x24 closeDelay.
    pickingPanic_FlowData.unk01 = 1;
    pickingPanic_FlowData.unk1C = 60;
    pickingPanic_FlowData.unk1E = 900;
    pickingPanic_FlowData.unk03 = 2;
    pickingPanic_FlowData.unk02 = 1;
    pickingPanic_FlowData.unk22 = 75;
    pickingPanic_FlowData.unk24 = 165;
    pickingPanic_FlowData.unk04 = 0;
    pickingPanic_FlowData.unk05 = 0;
    pickingPanic_FlowData.unk20 = -1;
    func_800E5EA0_minigame(&pickingPanic_FlowData);
}

// Clears the state and sorts the players into slots by group.
void pickingPanic_InitGame(omObjData *obj) {
    u8 slotOf[4];
    s32 i;

    pickingPanic_ExitF = 0;
    pickingPanic_GameState = 0;
    pickingPanic_StateTimer = 0;
    pickingPanic_FrameNum = 0;
    pickingPanic_WinnerTeam = 5;
    pickingPanic_DispenserTimers[0] = pickingPanic_DispenserTimers[1] = 1;
    pickingPanic_WaitingItem[0] = pickingPanic_WaitingItem[1] = -1;
    pickingPanic_UnusedEFBC[0] = pickingPanic_UnusedEFBC[1] = 0;
    pickingPanic_CurItem[0] = pickingPanic_CurItem[1] = 0;
    pickingPanic_Scores[0] = pickingPanic_Scores[1] = 0;
    pickingPanic_JumpTimer = 0xFF;
    pickingPanic_ScoreShake[0] = pickingPanic_ScoreShake[1] = 0.0f;
    pickingPanic_PulseTimer = 0.0f;
    for (i = 0; i < 4; i++) {
        pickingPanic_Players[i] = &pickingPanic_PlayerData[i];
        bzero(pickingPanic_Players[i], sizeof(PPPlayerWork));
    }
    for (i = 0; i < 4; i++) {
        u8 slot = GwPlayer[i].group;
        slotOf[i] = slot;
        pickingPanic_SlotPlayers[slotOf[i]] = i;
    }
    for (i = 0; i < 4; i++) {
        pickingPanic_Players[slotOf[i]]->playerNo = i;
        pickingPanic_Players[i]->pad = GwPlayer[pickingPanic_SlotPlayers[i]].pad;
        pickingPanic_Players[i]->chr = GwPlayer[pickingPanic_SlotPlayers[i]].chr;
        pickingPanic_Players[i]->slot = i;
        pickingPanic_Players[i]->comLevel = (GwPlayer[pickingPanic_SlotPlayers[i]].stat & 1) ? GwPlayer[pickingPanic_SlotPlayers[i]].cpu_difficulty : -1;
    }
    for (i = 0; i < 4; i++) {
        if (pickingPanic_Players[i]->comLevel != -1) {
            if (pickingPanic_Players[(i & 1) ? i - 1 : i + 1]->comLevel == -1) {
                pickingPanic_Players[i]->comLevel += 4;
            }
        }
    }
    func_8001AC8C_main(0, (void (*)(Gfx **, s32, s32))pickingPanic_DrawHud, 2);
    obj->func = pickingPanic_UpdateGame;
}

const s16 pickingPanic_PreloadChars[] = {
    -32160, -32159, -32158, -32157, -32156, -32155, -32154, -32153, -32152, -32151, -32150, -32149,
    -32148, -32147, -32146, -32145, -32144, -32143, -32142, -32141, -32140, -32139, -32138, -32137,
    -32136, -32135, -32439, 0,
};

const PPChrTbl pickingPanic_ChrTbl = { { 0, 1, 2, 3, 4, 5, 6, 7 } };

// Main sequence: waits for each minigame phase, picks the winner and exits.
void pickingPanic_UpdateGame(omObjData *obj) {
    s32 i;
    u8 j;
    PPPlayerWork *p;

    CenterM[0].x = 0.0f;
    CenterM[0].y = 0.0f;
    CenterM[0].z = 0.0f;
    CenterM[1].x = 0.0f;
    CenterM[1].y = 0.0f;
    CenterM[1].z = 0.0f;
    pickingPanic_StateTimer++;
    pickingPanic_FrameNum++;
    func_800E6F40_minigame();
    switch (pickingPanic_GameState) {
        case 0:
            if (pickingPanic_StateTimer == 2) {
                HuAudFXPlay(0x371);
            }
            if (func_800E6E8C_minigame() == 1) {
                pickingPanic_GameState = 1;
                pickingPanic_StateTimer = 0;
            }
            break;
        case 1:
            if (pickingPanic_StateTimer == 0x21 && pickingPanic_ExitF == 0 && D_800D530C_main == 0) {
                HuAudSeqPlay(0x38);
            }
            if (func_800E6E8C_minigame() == 2) {
                pickingPanic_GameState = 2;
                pickingPanic_StateTimer = 0;
            }
            break;
        case 2:
            if (pickingPanic_WinnerTeam == 5 && func_800E6E8C_minigame() == 3) {
                if (pickingPanic_Scores[0] == pickingPanic_Scores[1]) {
                    pickingPanic_GameState = 4;
                    pickingPanic_WinnerTeam = 4;
                } else {
                    pickingPanic_GameState = 3;
                    pickingPanic_WinnerTeam = pickingPanic_Scores[0] <= pickingPanic_Scores[1];
                }
                pickingPanic_StateTimer = 0;
            }
            if (pickingPanic_GameState != 3) {
                break;
            }
        case 3:
            if (pickingPanic_StateTimer == 0) {
                if (func_800E6E8C_minigame() != 3) {
                    func_800E6F1C_minigame();
                }
                pickingPanic_FlowResult.resultType = 1;
                pickingPanic_FlowResult.winner = pickingPanic_Players[pickingPanic_WinnerTeam * 2]->playerNo;
                pickingPanic_FlowResult.otherWinner = pickingPanic_Players[pickingPanic_WinnerTeam * 2 + 1]->playerNo;
                GwPlayer[pickingPanic_Players[pickingPanic_WinnerTeam * 2]->playerNo].bonusCoin = 10;
                GwPlayer[pickingPanic_Players[pickingPanic_WinnerTeam * 2 + 1]->playerNo].bonusCoin = 10;
            }
            if (pickingPanic_StateTimer == 2) {
                func_800E6F34_minigame(0x1E);
            }
            if (func_800E6E8C_minigame() == 4) {
                pickingPanic_GameState = 5;
                pickingPanic_StateTimer = 0;
            }
            break;
        case 4:
            if (pickingPanic_StateTimer == 1) {
                pickingPanic_FlowResult.resultType = 4;
                pickingPanic_FlowResult.finishDelay = 0x4B;
                pickingPanic_FlowResult.closeDelay = 0x90;
            }
            if (func_800E6E8C_minigame() == 4) {
                pickingPanic_GameState = 6;
                pickingPanic_StateTimer = 0;
            }
            break;
        case 5:
            if (pickingPanic_StateTimer == 0x1F) {
                for (i = pickingPanic_WinnerTeam * 2; i < pickingPanic_WinnerTeam * 2 + 2; i++) {
                    PPChrTbl tbl = pickingPanic_ChrTbl;

                    func_80017954_main(pickingPanic_PlayerObjs[i]->model[1], 1, tbl.v[pickingPanic_Players[i]->chr], pickingPanic_Players[i]->faceMotion);
                    func_8001C5B4_main(pickingPanic_PlayerObjs[i]->model[1], pickingPanic_PlayerObjs[i]->motion[4]);
                    func_80045ED0_main(pickingPanic_Players[i]->voiceId);
                }
            }
        case 6:
            if (func_800E6E8C_minigame() == 5) {
                pickingPanic_GameState = 7;
                pickingPanic_StateTimer = 0;
            }
            break;
        case 7:
            if (pickingPanic_StateTimer == 1) {
                WipeCreateOut(0, 0x14);
            } else if (pickingPanic_StateTimer >= 0x20) {
                pickingPanic_ExitF = 1;
            }
            break;
    }
    if (_CheckFlag(0xF) != 0 && D_800D530C_main == 0 && pickingPanic_QuitTimer == 0 && (u16)pickingPanic_GameState == 2) {
        for (j = 0; j < 2; j++) {
            p = pickingPanic_Players[j];
            if (p->comLevel == -1 && (D_800D5558_main[p->pad] & 0x10)) {
                pickingPanic_QuitTimer = 1;
            }
        }
    }
    if (pickingPanic_ExitF != 0 || D_800D530C_main != 0 || pickingPanic_QuitTimer != 0) {
        if (D_800D530C_main != 0 && pickingPanic_QuitTimer == 0) {
            pickingPanic_QuitTimer = 1;
        }
        if (pickingPanic_QuitTimer != 0) {
            if (pickingPanic_QuitTimer == 1) {
                WipeCreateOut(0, 0x14);
                HuAudSeqFadeOut(0x14);
                func_8004AB0C_main(0x14);
            }
            pickingPanic_QuitTimer++;
            if (pickingPanic_QuitTimer >= 0x19) {
                HuAudSeqFadeOut(0x1E);
                omOvlReturnEx(1);
            }
        } else {
            HuAudSeqFadeOut(0x1E);
            omOvlReturnEx(1);
        }
    }
}

// Loads the sprites and creates the scene models.
void pickingPanic_InitStage(omObjData *obj) {
    s32 files[10] = { 0x0030000A, 0x0030000B, 0x0030000C, 0x0030000D, 0x0030000E, 0x00000031, 0x002A0012, 0x0030000F, 0x00300011, 0x00300010 };
    s16 i;
    s16 j;
    f32 z;
    s16 mdl;

    for (i = 0; i < 10; i++) {
        pickingPanic_SprIds[i] = func_8000B838_main(files[i]);
        pickingPanic_SprSlots[i] = InitEspriteSlot(pickingPanic_SprIds[i], 0, 0);
        func_8000BB94_main(pickingPanic_SprSlots[i]);
    }
    obj->model[0] = func_8000B108_main(0x300000, 0x499);
    omSetTra(obj, 0.0f, -525.0f, -450.0f);
    omSetSca(obj, 1.75f, 1.75f, 1.75f);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C8A8_main(obj->model[0], 1);
    obj->model[1] = Hu3DModelLink(obj->model[0]);
    Hu3DModelPosSet(obj->model[1], 0.0f, -525.0f, -450.0f);
    Hu3DModelScaleSet(obj->model[1], 1.75f, 1.75f, 1.75f);
    func_8001C814_main(obj->model[1], 1, 1);
    func_8001C8A8_main(obj->model[1], 2);
    for (i = 0; i < 2; i++) {
        obj->model[i + 4] = func_8000B108_main((i == 1) ? 0x300005 : 0x300006, 0x43D);
        Hu3DModelPosSet(obj->model[i + 4], (i == 0) ? 450.0f : 750.0f, (i == 0) ? -650.0f : -900.0f, -312.5f);
        Hu3DModelScaleSet(obj->model[i + 4], 2.75f, 2.75f, 2.75f);
        func_8001C814_main(obj->model[i + 4], 2, 2);
        obj->model[i + 6] = Hu3DModelLink(obj->model[i + 4]);
        Hu3DModelPosSet(obj->model[i + 6], (i == 1) ? -450.0f : -750.0f, (i == 1) ? -650.0f : -900.0f, -312.5f);
        Hu3DModelScaleSet(obj->model[i + 6], 2.75f, 2.75f, 2.75f);
        func_8001C814_main(obj->model[i + 6], 2, 2);
    }
    for (i = 0; i < 2; i++) {
        obj->model[i + 2] = func_8000B108_main(0x300001, 0x4B9);
        Hu3DModelPosSet(obj->model[i + 2], 890.0f, -222.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 2], 1.38125f, 1.3f, 1.3f);
        func_8001C814_main(obj->model[i + 2], 1, 1);
        func_8001C8A8_main(obj->model[i + 2], (i == 0) ? 1 : 2);
    }
    obj->model[32] = func_8000B108_main(0x300007, 0x499);
    Hu3DModelScaleSet(obj->model[32], 1.0f, 1.1f, 1.0f);
    for (i = 1; i < 6; i++) {
        obj->model[i + 32] = Hu3DModelLink(obj->model[32]);
        Hu3DModelScaleSet(obj->model[i + 32], 1.0f, 1.1f, 1.0f);
    }
    for (i = 0; i < 2; i++) {
        obj->model[i + 10] = func_8000B108_main(0x300009, 0x4BD);
        Hu3DModelPosSet(obj->model[i + 10], -855.0f, 125.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 10], 2.0f, 2.0f, 2.0f);
        func_8001C8A8_main(obj->model[i + 10], (i == 0) ? 1 : 2);
    }
    obj->model[8] = func_8000B108_main(0x300008, 0x4B9);
    obj->model[9] = Hu3DModelLink(obj->model[8]);
    obj->model[12] = func_8000B108_main(0x300002, 0x4B9);
    for (i = 1; i < 20; i++) {
        obj->model[i + 12] = Hu3DModelLink(obj->model[12]);
    }
    {
        f32 xs[10] = { -510.0f, -555.0f, -663.0f, -692.0f, -797.0f, -823.0f, -947.0f, -1012.0f, -1121.0f, -1169.0f };
        f32 ys[10] = { 449.0f, 331.0f, 470.0f, 341.0f, 237.0f, 403.0f, 293.0f, 409.0f, 276.0f, 432.0f };

        for (i = 0; i < 10; i++) {
            for (j = 0; j < 2; j++) {
                Hu3DModelPosSet(obj->model[(j == 0) ? i + 12 : i + 22], xs[i] / 4687.5 * 5187.5, ys[i] / 4687.5 * 5187.5, -500.0f);
                mdl = obj->model[(j == 0) ? i + 12 : i + 22];
                z = 0.0f;
                Hu3DModelPosSet(mdl, z, z, -500.0f);
                func_8001C814_main(obj->model[(j == 0) ? i + 12 : i + 22], 1, 1);
                func_8001C8A8_main(obj->model[(j == 0) ? i + 12 : i + 22], (j == 0) ? 1 : 2);
            }
        }
    }
    obj->func = (void (*)(omObjData *))pickingPanic_UpdateViews;
}

// Zooms the two halves of the screen, and widens the winners' half at the end.
void pickingPanic_UpdateViews(void) {
    f32 viewScaleX[2];
    f32 viewScaleY[2];
    f32 viewCenterY[2];
    s32 i;
    f32 *px;
    f32 *py;
    f32 scale;
    s32 loser;
    s32 winner;
    s32 itemType;
    f32 t;
    f32 zoom;
    f32 zoomEase;
    f32 signedZoom;
    f32 signedEase;

    i = 0;
    if (pickingPanic_WinnerTeam < 2 && pickingPanic_JumpTimer < 0xFF) {
        winner = pickingPanic_WinnerTeam;
        loser = 1 - winner;
        zoom = 1.0 - pickingPanic_JumpTimer / 46.0;
        zoomEase = zoom;
        zoom = (zoom < 0.0f) ? 0.0f : ((zoom > 1.0f) ? 1.0f : zoom);
        signedZoom = zoom * (f32)(winner * 2 - 1);
        if (zoomEase < 0.0f) {
            zoomEase = 0.0f;
        } else {
            zoomEase = (zoomEase > 1.0f) ? 1.0f : zoomEase;
        }
        zoomEase = (zoomEase + (1.0f - (1.0f - zoomEase) * (1.0f - zoomEase))) / 2.0f;
        signedEase = zoomEase * (f32)(winner * 2 - 1);
        pickingPanic_SplitPos = 0.5 - signedZoom * 0.5;
        pickingPanic_ViewScaleX[winner] = pickingPanic_ViewScaleY[winner] =
            2.0f * zoom + 1.0f;
        pickingPanic_ViewInvScaleX[winner] = 1.0f / pickingPanic_ViewScaleX[winner];
        pickingPanic_ViewInvScaleY[winner] = 1.0f / pickingPanic_ViewScaleY[winner];
        pickingPanic_ViewCenterX[winner] = 0.5f;
        pickingPanic_ViewCenterY[winner] = winner * 0.5 + 0.25 - signedZoom * 0.25;
        pickingPanic_ViewOffsetX[winner] =
            (-pickingPanic_ViewCenterX[winner] * pickingPanic_ViewScaleX[winner] + 0.5) * 320.0 * 4.0;
        pickingPanic_ViewOffsetY[winner] = (winner != 0) ? zoom * -1.5 * 240.0 * 4.0 : 0.0f;
        zoom = (zoom >= 0.99) ? 0.99f : zoom;
        signedZoom = zoom * (f32)(winner * 2 - 1);
        pickingPanic_ViewScaleX[loser] = 1.0f;
        pickingPanic_ViewScaleY[loser] = 1.0f - zoom;
        pickingPanic_ViewInvScaleX[loser] = 1.0f / pickingPanic_ViewScaleX[loser];
        pickingPanic_ViewInvScaleY[loser] = 1.0f / pickingPanic_ViewScaleY[loser];
        pickingPanic_ViewCenterX[loser] = 0.5f;
        pickingPanic_ViewCenterY[loser] = loser * 0.5 + 0.25 - signedZoom * 0.25;
        pickingPanic_ViewOffsetX[loser] =
            (-pickingPanic_ViewCenterX[loser] * pickingPanic_ViewScaleX[loser] + 0.5) * 320.0 * 4.0;
        pickingPanic_ViewOffsetY[loser] = (loser != 0) ? zoom * 240.0 * 4.0 : 0.0f;
        viewScaleX[winner] = viewScaleY[winner] = 2.0f * zoomEase + 1.0f;
        viewCenterY[winner] = winner * 0.5 + 0.25 - signedEase * 0.25;
        viewScaleX[loser] = 1.0f;
        viewScaleY[loser] = 1.0f - zoom;
        viewCenterY[loser] = loser * 0.5 + 0.25 - signedZoom * 0.25;
        itemType = pickingPanic_WaitingItem[winner];
        if (itemType != -1) {
            Hu3DModelPosSet(
                *pickingPanic_ItemModels[winner][pickingPanic_CurItem[winner]]
                                         [itemType],
                zoom * 200.0f + -855.0f, -25.0f - zoom * ((winner != 0) ? 460.0f : 215.0f), 0.0f);
        }
        if (pickingPanic_JumpTimer == 30) {
            for (i = 0; i < 10; i++) {
                func_8001C258_main(pickingPanic_StageObj->model[i + 12], 4, 4);
                func_8001C258_main(pickingPanic_StageObj->model[i + 22], 4, 4);
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            px = &pickingPanic_ViewScaleX[i];
            py = &pickingPanic_ViewScaleY[i];
            if (pickingPanic_PulseTimer > 0.0f && pickingPanic_PulseType == 2) {
                scale =
                    sindf(sindf(270.0 - pickingPanic_PulseTimer / 120.0 * 360.0) * 90.0f + 90.0f) * 0.125 + 1.0;
            } else if (pickingPanic_PulseTimer > 0.0f && pickingPanic_PulseType == 1) {
                if (pickingPanic_PulseTimer < 52.5 && pickingPanic_PulseTimer >= 37.5) {
                    scale =
                        1.125 - (pickingPanic_PulseTimer - 37.5) / 15.0 * 0.125;
                } else if (!(pickingPanic_PulseTimer < 37.5) || !(pickingPanic_PulseTimer >= 22.5)) {
                    if (pickingPanic_PulseTimer < 22.5 && pickingPanic_PulseTimer >= 7.5) {
                        scale = (pickingPanic_PulseTimer - 7.5) / 15.0 * 0.125 + 1.0;
                    } else {
                        scale = 1.0f;
                    }
                } else {
                    scale = 1.125f;
                }
            } else if (pickingPanic_GameState == 0) {
                if (pickingPanic_StateTimer >= 35) {
                    if (pickingPanic_StateTimer < 66) {
                        scale = 2.5 - (pickingPanic_StateTimer - 35) * 1.5 / 30.0;
                    } else {
                        scale = 1.0f;
                    }
                } else {
                    scale = 2.5f;
                }
            } else {
                scale = 1.0f;
            }
            *px = *py = scale;
            pickingPanic_ViewInvScaleX[i] = 1.0f / pickingPanic_ViewScaleX[i];
            pickingPanic_ViewInvScaleY[i] = 1.0f / pickingPanic_ViewScaleY[i];
            pickingPanic_ViewCenterX[i] = 0.5f;
            pickingPanic_ViewCenterY[i] = i * 0.5 + 0.25;
            pickingPanic_ViewOffsetX[i] = (-pickingPanic_ViewCenterX[i] * pickingPanic_ViewScaleX[i] + 0.5) * 320.0 * 4.0;
            pickingPanic_ViewOffsetY[i] =
                (-pickingPanic_ViewCenterY[i] * pickingPanic_ViewScaleY[i] + 0.25 + i * 0.5) * 240.0 * 4.0;
            pickingPanic_SplitPos = 0.5f;
            viewScaleX[i] = pickingPanic_ViewScaleX[i];
            viewScaleY[i] = pickingPanic_ViewScaleY[i];
            viewCenterY[i] = pickingPanic_ViewCenterY[i];
        }
    }
    pickingPanic_ScoreShake[0] = pickingPanic_ScoreShake[1] = 0.0f;
    pickingPanic_DrawBackground();
    ScissorSet(0, 0.0f, 0.0f, 320.0f,
               (pickingPanic_SplitPos * 240.0f - 1.0f < 0.0f) ? 0.0f : pickingPanic_SplitPos * 240.0f - 1.0f);
    ScissorSet(1, 0.0f,
               (pickingPanic_SplitPos * 240.0f + 1.0f > 240.0f) ? 240.0f : pickingPanic_SplitPos * 240.0f + 1.0f,
               320.0f, 240.0f);
    ViewportSet(0, viewScaleX[0] * 640.0f, viewScaleY[0] * 480.0f, 511.0f, 640.0f, viewCenterY[0] * 4.0f * 240.0f, 511.0f);
    ViewportSet(1, viewScaleX[1] * 640.0f, viewScaleY[1] * 480.0f, 511.0f, 640.0f, viewCenterY[1] * 4.0f * 240.0f, 511.0f);
}

// Draws the backdrop, dispensers and score plates with display lists.
void pickingPanic_DrawBackground(void) {
    f32 dispenserAnim[2];
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    f32 top;
    f32 bot;
    f32 cx;
    f32 cy;
    f32 sc;
    s32 w;
    s32 h;
    s32 ofs;
    s32 y;
    s32 i;
    s32 col;
    s32 row;
    s32 p;

    top = (pickingPanic_SplitPos * 240.0f - 1.0f < 0.0f) ? 0.0f : pickingPanic_SplitPos * 240.0f - 1.0f;
    bot = (pickingPanic_SplitPos * 240.0f + 1.0f > 240.0f) ? 240.0f : pickingPanic_SplitPos * 240.0f + 1.0f;
    gSPDisplayList(gMainGfxPos++, pickingPanic_HudDl);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    for (i = 0; i < 2; i++) {
        spr = HuSprGet(D_800CD1DC_main[pickingPanic_SprSlots[i == 0 ? 0 : 1]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        for (col = 0; col < 4; col++) {
            for (row = 0; row < 3; row++) {
                w = (i == 1 && col == 3) ? 40 : 41;
                h = (row == 2) ? 40 : 41;
                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, (i == 0) ? 161 : 160, 0,
                                   col * 40, row * 40, col * 40 + w, row * 40 + h, 0, G_TX_CLAMP, G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                for (p = 0; p < 2; p++) {
                    if (p == 0) {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
                    } else {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
                    }
                    gSPScisTextureRectangle_MP(gMainGfxPos++,
                                               PP_SX(p, (col * 40 + i * 160) * 4),
                                               PP_SY(p, (row * 40 + p * 120) * 4),
                                               PP_SX(p, (col * 40 + i * 160 + w) * 4),
                                               PP_SY(p, (row * 40 + p * 120 + h) * 4),
                                               G_TX_RENDERTILE, col * 40 * 32, row * 40 * 32,
                                               (s32)(pickingPanic_ViewInvScaleX[p] * 1024.0f), (s32)(pickingPanic_ViewInvScaleY[p] * 1024.0f));
                }
            }
        }
    }
    gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xD0);
    cx = 51.0f;
    cy = 64.0f;
    sc = 0.2875f;
    for (p = 0; p < 2; p++) {
        dispenserAnim[p] = (pickingPanic_DispenserTimers[p] >= 26)
                   ? ((pickingPanic_DispenserTimers[p] < 30) ? (pickingPanic_DispenserTimers[p] - 26) / 4.0
                                                         : ((pickingPanic_DispenserTimers[p] >= 37)
                                                                ? ((pickingPanic_DispenserTimers[p] < 45) ? (pickingPanic_DispenserTimers[p] - 37) / 7.0 : 0.0f)
                                                                : 1.0f))
                   : 0.0f;
        if (pickingPanic_DispenserTimers[p] >= 37 && pickingPanic_DispenserTimers[p] < 45) {
            dispenserAnim[p] = (1.0f - dispenserAnim[p] * dispenserAnim[p]) * 0.75 + (1.0f - dispenserAnim[p]) * 0.25;
        }
        if (pickingPanic_DispenserTimers[p] == 26) {
            func_8001C258_main(pickingPanic_StageObj->model[p + 10], 4, 0);
            func_8001C6A8_main(pickingPanic_StageObj->model[p + 10], 0.0f);
            func_8001C814_main(pickingPanic_StageObj->model[p + 10], 3, 0);
            pickingPanic_SetModelValue(pickingPanic_StageObj->model[p + 10], 0);
        }
        if (pickingPanic_DispenserTimers[p] == 27) {
            func_8001C258_main(*pickingPanic_ItemModels[p][pickingPanic_CurItem[p]][pickingPanic_WaitingItem[p]], 4, 0);
            func_8001C6A8_main(*pickingPanic_ItemModels[p][pickingPanic_CurItem[p]][pickingPanic_WaitingItem[p]], 0.0f);
            func_8001C814_main(*pickingPanic_ItemModels[p][pickingPanic_CurItem[p]][pickingPanic_WaitingItem[p]], 1, 1);
        }
        if (pickingPanic_DispenserTimers[p] >= 26 && pickingPanic_DispenserTimers[p] < 31) {
            Hu3DModelPosSet(*pickingPanic_ItemModels[p][pickingPanic_CurItem[p]][pickingPanic_WaitingItem[p]],
                            -855.0f, (1.0f - dispenserAnim[p]) * 175.0f + -25.0f, 0.0f);
        }
        if (pickingPanic_DispenserTimers[p] == 30) {
            func_8001C6A8_main(*pickingPanic_ItemModels[p][pickingPanic_CurItem[p]][pickingPanic_WaitingItem[p]], 0.0f);
            func_8001C814_main(*pickingPanic_ItemModels[p][pickingPanic_CurItem[p]][pickingPanic_WaitingItem[p]], 1, 0);
        }
        if (pickingPanic_DispenserTimers[p] >= 10 && pickingPanic_DispenserTimers[p] < 21) {
            pickingPanic_ScoreShake[p] = sindf((pickingPanic_DispenserTimers[p] - 10) / 15.0 * 1440.0) * 0.625;
        }
    }
    if (dispenserAnim[0] != 0.0f || dispenserAnim[1] != 0.0f) {
        spr = HuSprGet(D_800CD1DC_main[pickingPanic_SprSlots[4]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        for (row = 0; row < 4; row++) {
            gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 64, 0,
                               0, row * 24, 64, row * 24 + 24 + (row < 3 ? 1 : 0), 0, G_TX_CLAMP, G_TX_CLAMP,
                               G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            for (p = 0; p < 2; p++) {
                if (dispenserAnim[p] != 0.0f) {
                    if (p == 0) {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
                    } else {
                        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
                    }
                    gSPScisTextureRectangle_MP(gMainGfxPos++,
                                               PP_DX(p, cx - sc * 32.0f),
                                               PP_DY(p, cy + dispenserAnim[p] * 21.0f - 48.0f + (row * 24) * sc + p * 120),
                                               PP_DX(p, cx + sc * 32.0f),
                                               PP_DY(p, cy + dispenserAnim[p] * 21.0f - 48.0f + (row * 24 + 23 + (row < 3 ? 2 : 0)) * sc + p * 120),
                                               G_TX_RENDERTILE, 0, row * 24 * 32,
                                               (s32)(1024.0f / sc * pickingPanic_ViewInvScaleX[p]), (s32)(1024.0f / sc * pickingPanic_ViewInvScaleY[p]));
                }
            }
        }
    }
    for (i = 0; i < 2; i++) {
        spr = HuSprGet(D_800CD1DC_main[pickingPanic_SprSlots[i == 0 ? 2 : 3]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (i == 0) {
            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        }
        for (col = 0; col < 3; col++) {
            w = (i == 1 && col == 2) ? 32 : 39;
            if (i == 0) {
                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, (i == 0) ? 115 : 108, 0,
                                   col * 38, 0, col * 38 + w, 48, 0, G_TX_CLAMP, G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            } else {
                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_RGBA, G_IM_SIZ_16b, (i == 0) ? 115 : 108, 0,
                                   col * 38, 0, col * 38 + w, 48, 0, G_TX_CLAMP, G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            }
            for (p = 0; p < 2; p++) {
                ofs = 0;
                if (i == 0) {
                    ofs = pickingPanic_ScoreShake[p] * 4.0;
                }
                if (p == 0) {
                    gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
                } else {
                    gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
                }
                gSPScisTextureRectangle_MP(gMainGfxPos++,
                                           PP_SX(p, (col * 38 + i * 212) * 4 + ofs),
                                           PP_SY(p, (p * 120) * 4),
                                           PP_SX(p, (col * 38 + i * 212 + w) * 4 + ofs),
                                           PP_SY(p, (p * 120 + 48) * 4),
                                           G_TX_RENDERTILE, col * 38 * 32, 0,
                                           (s32)(pickingPanic_ViewInvScaleX[p] * 1024.0f), (s32)(pickingPanic_ViewInvScaleY[p] * 1024.0f));
            }
        }
        gDPSetTextureLUT(gMainGfxPos++, G_TT_NONE);
    }
}

const PPRects pickingPanic_HudRects = { { { { 23, 39, 25, 36, 20, 42, 1024 } }, { { 129, 145, 131, 142, 126, 148, 1024 } } } };

// Draws the time box, the scores and the dividing line. Skips every other call.
void pickingPanic_DrawHud(void) {
    PPRects rects;
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    f32 top;
    f32 bot;
    f32 mid;
    f32 t;
    s32 alpha;
    s32 i;
    s32 k;
    s32 loser;
    s32 winner;
    s32 n;

    alpha = 0xFF;
    rects = pickingPanic_HudRects;
    top = (pickingPanic_SplitPos * 240.0f - 1.0f < 0.0f) ? 0.0f : pickingPanic_SplitPos * 240.0f - 1.0f;
    bot = (pickingPanic_SplitPos * 240.0f + 1.0f > 240.0f) ? 240.0f : pickingPanic_SplitPos * 240.0f + 1.0f;
    mid = pickingPanic_SplitPos * 240.0f;
    pickingPanic_HudSkipF = (pickingPanic_HudSkipF == 0);
    if (pickingPanic_HudSkipF != 0) {
        return;
    }
    if (pickingPanic_WinnerTeam < 2 && pickingPanic_JumpTimer < 0xFF) {
        winner = pickingPanic_WinnerTeam;
        loser = 1 - winner;
        t = 1.0 - pickingPanic_JumpTimer / 46.0;
        t = (t < 0.0f) ? 0.0f : (t > 1.0f) ? 1.0f
                                           : t;
        for (k = 0; k < 6; k++) {
            (rects.r + winner)->v[k] -= winner * t * 101.0f;
            (rects.r + loser)->v[k] = (rects.r + loser)->v[k] * (1.0f - t) + loser * t * 240.0f;
        }
        rects.r[loser].v[6] = (1.0f - t <= 0.0625) ? 0x3FFF : (s32)(1024.0f / (1.0f - t));
        alpha = (1.0f - t) * 255.0f;
    }
    gSPDisplayList(gMainGfxPos++, pickingPanic_HudDl);
    gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
    gDPSetPrimColor(gMainGfxPos++, 0, 0, 0, 0, 0xDA, alpha * 0xD4 / 255);
    gDPSetCombine(gMainGfxPos++, 0xFF97FF, 0xFF2DFEFF);
    spr = HuSprGet(D_800CD1DC_main[pickingPanic_BoxSprSlot].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    for (k = 0; k < 2; k++) {
        if (k == 0) {
            gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
        } else {
            gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
        }
        gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_I, G_IM_SIZ_8b, 60, 0, 0, 0, 60, 22, 0, G_TX_CLAMP,
                           G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gSPScisTextureRectangle_MP(gMainGfxPos++, 239 * 4, rects.r[k].v[4] << 2, 299 * 4, rects.r[k].v[5] << 2,
                                   G_TX_RENDERTILE, 0, 0, 1024, rects.r[k].v[6]);
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xD0);
    gDPSetCombine(gMainGfxPos++, 0xFFFFFF, 0xFFFCF279);
    gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
    gDPSetPrimColor(gMainGfxPos++, 0, 0, 0xFF, 0xFF, 0xFF, alpha);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
    gDPSetCombine(gMainGfxPos++, 0xFF97FF, 0xFF2CFE7F);
    gDPPipeSync(gMainGfxPos++);
    for (i = 0; i < 4; i++) {
        spr = HuSprGet(D_800CD1DC_main[pickingPanic_SprSlots[(i == 0) ? 7 : (i == 1) ? 6
                                                                                        : 5]]
                           .unk04,
                       0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (i < 2) {
            gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        } else {
            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        }
        for (k = 0; k < 2; k++) {
            if (k == 0) {
                gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, top);
            } else {
                gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, bot, 320, 240);
            }
            if (i != 3 || pickingPanic_Scores[k] >= 10) {
                if (!(i < 2)) {
                    if (i == 2) {
                        if (pickingPanic_Scores[k] < 10) {
                            n = pickingPanic_Scores[k];
                        } else {
                            n = (u8)(pickingPanic_Scores[k] / 10);
                        }
                    } else {
                        n = (u8)(pickingPanic_Scores[k] % 10);
                    }
                    tex = &spr->unk_84->unk00[n];
                } else {
                    n = (i == 0) ? 16 : 12;
                }
                if (i < 2) {
                    gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, n, 0, 0, 0, n, n, 0, G_TX_CLAMP,
                                          G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                } else {
                    gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 12, 0, 0, 0, 12, 12, 0,
                                       G_TX_CLAMP, G_TX_CLAMP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                }
                if (i == 0) {
                    gSPScisTextureRectangle_MP(gMainGfxPos++, (i * 12 + 243) * 4, rects.r[k].v[0] << 2, (i * 12 + 258) * 4, rects.r[k].v[1] << 2,
                                               G_TX_RENDERTILE, 0, 0, 1024, rects.r[k].v[6]);
                } else {
                    gSPScisTextureRectangle_MP(gMainGfxPos++, (i * 12 + 249) * 4, rects.r[k].v[2] << 2, (i * 12 + 260) * 4,
                                               rects.r[k].v[3] << 2, G_TX_RENDERTILE, 0, 0, 1024, rects.r[k].v[6]);
                }
            }
        }
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xD0);
    gDPSetCombine(gMainGfxPos++, 0xFFFFFF, 0xFFFCF279);
    spr = HuSprGet(D_800CD1DC_main[pickingPanic_LineSprSlot].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
    gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
    gDPPipeSync(gMainGfxPos++);
    gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 320, 0, 0, 0, 320, 6, 0, G_TX_CLAMP, G_TX_CLAMP,
                          G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
    if (pickingPanic_SplitPos > 0.0f) {
        gSPScisTextureRectangle_MP(gMainGfxPos++, 0, (s32)(mid - 3.0f) * 4, 320 * 4, (s32)(mid + 3.0f) * 4,
                                   G_TX_RENDERTILE, 0, 0, 1024, 1024);
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetBlendColor(gMainGfxPos++, 0xFF, 0xFF, 0xFF, 0x00);
    gDPPipeSync(gMainGfxPos++);
}

// Write a value into the model's data. Only called with 0 (probably restarts the dispenser's
// animation).
void pickingPanic_SetModelValue(s16 model, s32 value) {
    HmfModel *m = &HmfModelData[model];

    *(f32 *)&m->hmf->unk98->unk08 = (s16)value;
}

// Slot 0 also updates team 0 afterward.
void pickingPanic_InitPlayer0(omObjData *obj) {
    pickingPanic_InitPlayer(obj, 0);
    obj->func = pickingPanic_UpdateTeam0;
}

// Object function that sets up player index 1, then does nothing more.
void pickingPanic_InitPlayer1(omObjData *obj) {
    pickingPanic_InitPlayer(obj, 1);
    obj->func = NULL;
}

// Slot 2 also updates team 1 afterward.
void pickingPanic_InitPlayer2(omObjData *obj) {
    pickingPanic_InitPlayer(obj, 2);
    obj->func = pickingPanic_UpdateTeam1;
}

// Object function that sets up player index 3, then does nothing more.
void pickingPanic_InitPlayer3(omObjData *obj) {
    pickingPanic_InitPlayer(obj, 3);
    obj->func = NULL;
}

// Creates a player's models and motions. Slots 1 and 3 also create the team's items.
void pickingPanic_InitPlayer(omObjData *obj, s8 player) {
    s32 modelDirs[8] = { 2, 3, 7, 4, 5, 6, 8, 9 };
    s32 bodyFiles[8] = { 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 3 };
    s32 jumpFiles[8] = { 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 1 };
    PPChrTbl tbl = pickingPanic_ChrTbl;
    s32 faceFiles[2][8] = {
        { 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0x1B },
        { 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0x1C },
    };
    u16 chr;
    u16 k;
    u16 m;
    s16 *mdl;

    chr = pickingPanic_Players[player]->chr;
    obj->model[0] = func_8000B108_main((modelDirs[chr] << 16) | bodyFiles[chr], 0x4B9);
    omSetSca(obj, 1.3f, 1.3f, 1.3f);
    func_8001C2FC_main(obj->model[0], 0x600, 0x400);
    func_8001C8A8_main(obj->model[0], (player >= 2) ? 2 : 1);
    obj->model[1] = func_8000B108_main((modelDirs[chr] << 16) | jumpFiles[chr], 0x4AD);
    Hu3DModelScaleSet(obj->model[1], 1.3f, 1.3f, 1.3f);
    func_8001C2FC_main(obj->model[1], 0x600, 0x400);
    func_8001C8A8_main(obj->model[1], (player >= 2) ? 2 : 1);
    pickingPanic_Players[player]->faceSpr = func_80017790_main(obj->model[1], 1, tbl.v[chr], (modelDirs[chr] << 16) | faceFiles[0][chr]);
    pickingPanic_Players[player]->faceMotion = func_80017AD8_main((modelDirs[chr] << 16) | faceFiles[1][chr]);
    func_8001C514_main(obj->model[1]);
    pickingPanic_Players[player]->voiceId = (rand8() & 1) ? 0x2F : 0x30;
    func_8000B460_main(obj, 0, func_80017BB8_main((s16)chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main((s16)chr, 0x49));
    func_8000B460_main(obj, 2, func_80017BB8_main((s16)chr, 0x4A));
    func_8000B460_main(obj, 3, func_80017BB8_main((s16)chr, 0x1F));
    func_8000B460_main(obj, 4, func_80017BB8_main((s16)chr, (s16)pickingPanic_Players[player]->voiceId));
    pickingPanic_Players[player]->voiceId |= modelDirs[chr] << 16;
    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C6A8_main(obj->model[0], 12.0f);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C6A8_main(obj->model[1], 12.0f);
    func_8001C814_main(obj->model[1], 1, 1);
    if (player % 2 == 1) {
        for (k = 0; k < 3; k++) {
            for (m = 0; m < 4; m++) {
                mdl = pickingPanic_ItemModels[player / 2][m][k] = &pickingPanic_PlayerObjs[(player & 2) + m % 2]->model[k + ((m >> 1 == 0) ? 2 : 5)];
                if (player / 2 == 0 && m == 0) {
                    s32 files[3] = { 2, 3, 4 };

                    *mdl = func_8000B108_main(files[k] | 0x300000, 0x8BD);
                } else {
                    *mdl = Hu3DModelLink(pickingPanic_PlayerObjs[0]->model[k + 2]);
                }
                func_8001C8A8_main(*mdl, (player >= 2) ? 2 : 1);
                func_8001C2FC_main(*mdl, 0x20000000, 0x20000000);
                func_8001C258_main(*mdl, 4, 4);
                Hu3DModelScaleSet(*mdl, 1.3f, 1.3f, 1.3f);
            }
        }
    }
    pickingPanic_ExitF = 0;
}

// Update team 0. Set by pickingPanic_InitPlayer0.
void pickingPanic_UpdateTeam0(omObjData *obj) {
    pickingPanic_UpdateTeam(obj, 0);
}

// Update team 1. Set by pickingPanic_InitPlayer2.
void pickingPanic_UpdateTeam1(omObjData *obj) {
    pickingPanic_UpdateTeam(obj, 1);
}

// One team's grab, throw, catch, flight and scoring.
// Team 0's call also moves both swings and runs the winners' jump.
void pickingPanic_UpdateTeam(omObjData *obj, s32 teamNo) {
    s8 team = teamNo;
    PPPlayerWork *first = pickingPanic_Players[team * 2];
    PPPlayerWork *second = pickingPanic_Players[team * 2 + 1];
    omObjData *firstObj = pickingPanic_PlayerObjs[team * 2];
    omObjData *secondObj = pickingPanic_PlayerObjs[team * 2 + 1];
    u8 firstSlot = team * 2;
    u8 secondSlot = team * 2 + 1;
    // Computer players, by level (the last four columns are for a human partner). Rows: chance out
    // of 256 of waiting 2 swings rather than 1 before a grab, spread of the throw frame, catch
    // chance out of 256 per frame, chance out of 256 of waiting a swing (60 frames) before the
    // drop.
    u8 comTable[4][8] = {
        { 0xA0, 0x60, 0x20, 0x08, 0x80, 0x60, 0x40, 0x0A },
        { 0x09, 0x05, 0x03, 0x02, 0x07, 0x05, 0x03, 0x02 },
        { 0x10, 0x40, 0x80, 0xC0, 0x40, 0x80, 0xC0, 0xE0 },
        { 0xC0, 0x40, 0x20, 0x04, 0x80, 0x40, 0x20, 0x01 },
    };
    s32 i;
    s32 j;
    s32 k;
    u32 m;
    f32 x;
    f32 grip;
    f32 rz;
    f32 ry;
    f32 y;
    f32 dir;
    f32 base;
    f32 px;
    f32 py;
    f32 ang;
    f32 c;
    f32 sn;
    f32 t;
    f32 ease;
    f32 amp;
    omObjData *o;
    f32 cx;
    f32 cy;

    if (team == 0) {
        if (pickingPanic_SwingFrame == 45) {
            for (i = 1; i < 6; i++) {
                pickingPanic_ItemSequence[i] = rand8() / 110;
            }
        }
    }
    if (team == 0) {
        pickingPanic_PulseTimer -= (pickingPanic_PulseTimer > 0.0f) ? 1.0f : 0.0f;
    }
    if (team == 0 && pickingPanic_PulseTimer == 0.0f && pickingPanic_GameState == 2 && pickingPanic_SwingFrame % 60 == 46) {
        pickingPanic_PulseTimer = 60.0f;
    }
    if (team == 0) {
        j = pickingPanic_SwingFrame % 30;
        j = (j < 16) ? j : 30 - j;
        if (pickingPanic_ChainAngles[0][j] == 0.0f) {
            cx = cy = 0.0f;
            amp = sindf(j * 90.0 / 15.0) * 80.0f;
            for (i = 0; i < 3; i++) {
                pickingPanic_ChainAngles[i][j] = amp * (i * 0.125 / 3.0 + 0.875) + 270.0;
                cx += cosdf(pickingPanic_ChainAngles[i][j]) * 110.0f;
                cy += sindf(pickingPanic_ChainAngles[i][j]) * 110.0f;
                pickingPanic_ChainX[i][j] = cx;
                pickingPanic_ChainY[i][j] = cy;
            }
        }
        for (i = 0; i < 2; i++) {
            dir = (pickingPanic_SwingFrame % 60 < 30) ? 1.0f : -1.0f;
            base = (i == 0) ? -500.0f : 500.0f;
            m = pickingPanic_SwingFrame % 30;
            m = (m < 16) ? m : 30 - m;
            if (i != 0) {
                dir = -dir;
            }
            for (j = 0; j < 3; j++) {
                Hu3DModelPosSet(pickingPanic_StageObj->model[(i == 0) ? j + 0x20 : j + 0x23], base + dir * pickingPanic_ChainX[j][m], pickingPanic_ChainY[j][m] + 250.0f, 0.0f);
                Hu3DModelRotSet(pickingPanic_StageObj->model[(i == 0) ? j + 0x20 : j + 0x23], 0.0f, 0.0f, (pickingPanic_ChainAngles[j][m] - 270.0f) * dir);
            }
            px = base + dir * pickingPanic_ChainX[2][m];
            py = pickingPanic_ChainY[2][m] + 250.0f;
            ang = (pickingPanic_ChainAngles[2][m] - 270.0f) * dir;
            Hu3DModelPosSet(pickingPanic_StageObj->model[(i == 0) ? 8 : 9], px, py, 0.0f);
            Hu3DModelRotSet(pickingPanic_StageObj->model[(i == 0) ? 8 : 9], 0.0f, 0.0f, ang);
            ang += (i == 0) ? 35.0f : -35.0f;
            if (pickingPanic_GameState == 0 && pickingPanic_StateTimer < 45) {
                f32 swing = (pickingPanic_StateTimer < 30) ? 180.0f : 180.0 - (pickingPanic_StateTimer + 30) * 180.0 / 15.0;
                if (i == 0) {
                    ang -= swing;
                } else {
                    ang += swing;
                }
            }
            c = cosdf(ang + 270.0f + ((i == 0) ? -14.0f : 14.0f));
            sn = sindf(ang + 270.0f + ((i == 0) ? -14.0f : 14.0f));
            if (!(i & 1)) {
                pickingPanic_FirstHandVelX = -pickingPanic_FirstHandX;
                pickingPanic_FirstHandVelY = -pickingPanic_FirstHandY;
                pickingPanic_FirstHandX = px + c * 86.0f;
                pickingPanic_FirstHandY = py + sn * 86.0f;
                pickingPanic_FirstHandVelX += pickingPanic_FirstHandX;
                pickingPanic_FirstHandVelY += pickingPanic_FirstHandY;
            } else {
                pickingPanic_SecondHandX = px + c * 86.0f;
                pickingPanic_SecondHandY = py + sn * 86.0f;
            }
            px -= c * 86.0f;
            py -= sn * 86.0f;
            omSetTra(pickingPanic_PlayerObjs[i], px, py, 0.0f);
            omSetRot(pickingPanic_PlayerObjs[i], 0.0f, (i == 0) ? -90.0f : 90.0f, ang + 180.0f);
            omSetTra(pickingPanic_PlayerObjs[i + 2], px, py, 0.0f);
            omSetRot(pickingPanic_PlayerObjs[i + 2], 0.0f, (i == 0) ? -90.0f : 90.0f, ang + 180.0f);
            if (pickingPanic_GameState < 3) {
                continue;
            }
            if (pickingPanic_WinnerTeam < 2) {
                s32 jumpFrames = 16;
                s16 jumpFrame = 7;
                s32 jumpVelX = 13;
                s16 jumpVelY = 36;

                j = pickingPanic_WinnerTeam * 2;
                if (i == 0 && pickingPanic_JumpTimer >= 31 && pickingPanic_JumpTimer < 255) {
                    pickingPanic_JumpX += pickingPanic_JumpVelX;
                    pickingPanic_JumpY += pickingPanic_JumpVelY;
                    pickingPanic_JumpVelY -= 6.25;
                }
                if (pickingPanic_JumpTimer == 255 && pickingPanic_SwingFrame % 60 == jumpFrame) {
                    pickingPanic_JumpTimer = jumpFrames + 30;
                    pickingPanic_JumpX = px;
                    pickingPanic_JumpVelX = jumpVelX;
                    pickingPanic_JumpY = py;
                    pickingPanic_JumpVelY = jumpVelY;
                    pickingPanic_JumpAngle = ang;
                    for (k = 0; k < 2; k++) {
                        func_8001C258_main(pickingPanic_PlayerObjs[j + k]->model[0], 4, 4);
                        func_8001C258_main(pickingPanic_PlayerObjs[j + k]->model[1], 4, 0);
                        func_8001C624_main(pickingPanic_PlayerObjs[j + k]->model[1], HmfModelData[pickingPanic_PlayerObjs[j + k]->motion[2]].unk02, 50, jumpFrames, 0);
                    }
                }
                if (pickingPanic_JumpTimer >= 31 && pickingPanic_JumpTimer < 255) {
                    t = (f32)(pickingPanic_JumpTimer - 30) / (f32)jumpFrames;
                    ease = t * t * 0.5 + t * 0.5;
                    Hu3DModelPosSet(pickingPanic_PlayerObjs[j + i]->model[1], (i != 0) ? -pickingPanic_JumpX : pickingPanic_JumpX, pickingPanic_JumpY, 50.0f);
                    Hu3DModelRotSet(pickingPanic_PlayerObjs[j + i]->model[1], 0.0f, (ry = t * 45.0f + 45.0f, (i == 0) ? -ry : ry),
                                    (rz = ease * pickingPanic_JumpAngle + (1.0f - ease) * 180.0f, (i != 0) ? -rz + 180.0f : rz + 180.0f));
                }
                if (pickingPanic_JumpTimer < 31) {
                    t = (pickingPanic_JumpTimer - 1) / 10.0;
                    t = (t > 1.0f) ? 45.0f : (t < 0.0f) ? 0.0f
                                                        : t * 45.0f;
                    Hu3DModelPosSet(pickingPanic_PlayerObjs[j + i]->model[1], (i != 0) ? -pickingPanic_JumpX : pickingPanic_JumpX, pickingPanic_JumpY, 50.0f);
                    Hu3DModelRotSet(pickingPanic_PlayerObjs[j + i]->model[1], 0.0f, (i == 0) ? -t : t, (i == 0) ? 360.0f : 0.0f);
                }
                if (pickingPanic_JumpTimer == 30) {
                    func_8004AC98_main(pickingPanic_Players[j + i]->chr + 50, pickingPanic_Players[j + i]->playerNo);
                    func_8001C5B4_main(pickingPanic_PlayerObjs[j + i]->model[1], pickingPanic_PlayerObjs[j + i]->motion[3]);
                    func_8001C6A8_main(pickingPanic_PlayerObjs[j + i]->model[1], 2.0f);
                    func_8001C814_main(pickingPanic_PlayerObjs[j + i]->model[1], 3, 0);
                }
                if (pickingPanic_JumpTimer == 26) {
                    func_8001C624_main(pickingPanic_PlayerObjs[j + i]->model[1], HmfModelData[pickingPanic_PlayerObjs[j + i]->motion[0]].unk02, 0, 20, 2);
                }
                if (i == 1 && pickingPanic_JumpTimer < 255) {
                    if (pickingPanic_JumpTimer == 1) {
                        for (k = 0; k < 3; k++) {
                            func_8001C258_main(pickingPanic_StageObj->model[k + 32], 4, 4);
                            func_8001C258_main(pickingPanic_StageObj->model[k + 35], 4, 4);
                        }
                        func_8001C258_main(pickingPanic_StageObj->model[8], 4, 4);
                        func_8001C258_main(pickingPanic_StageObj->model[9], 4, 4);
                    }
                    pickingPanic_JumpTimer -= (pickingPanic_JumpTimer != 0) ? 1 : 0;
                }
            }
        }
    }
    if (HmfModelData[pickingPanic_StageObj->model[team + 10]].unk40 >= 60.0f) {
        HmfModelData[pickingPanic_StageObj->model[team + 10]].unk40 = 0.0f;
        func_8001C258_main(pickingPanic_StageObj->model[team + 10], 4, 4);
    }
    {
        pickingPanic_DispenserTimers[team] = (pickingPanic_DispenserTimers[team] < 46) ? pickingPanic_DispenserTimers[team] + ((pickingPanic_DispenserTimers[team] != 0) ? 1 : 0) : 0;
    }
    if (pickingPanic_GameState == 0 || (pickingPanic_GameState == 1 && pickingPanic_StateTimer < 45)) {
        pickingPanic_DispenserTimers[team] = 1;
    }
    if (pickingPanic_DispenserTimers[team] == 15) {
        if (pickingPanic_ItemStates[team][(pickingPanic_CurItem[team] + 1) % 4] == 0) {
            pickingPanic_CurItem[team] = (pickingPanic_CurItem[team] + 1) % 4;
            pickingPanic_ItemStates[team][pickingPanic_CurItem[team]] = 1;
            pickingPanic_WaitingItem[team] = (pickingPanic_ItemsGiven[team] < 6) ? pickingPanic_ItemSequence[pickingPanic_ItemsGiven[team]] : (u32)(rand8() % ((pickingPanic_Scores[team] >= 4 && pickingPanic_Scores[team] - pickingPanic_Scores[1 - team] >= 4) + 5)) >> 1;
            if (pickingPanic_WaitingItem[team] == 2 && pickingPanic_Scores[team] == 0 && pickingPanic_TimeLeft < 451) {
                pickingPanic_WaitingItem[team] = 0;
            }
            pickingPanic_ItemsGiven[team] += (pickingPanic_ItemsGiven[team] < 6) ? 1 : 0;
        } else {
            pickingPanic_DispenserTimers[team]--;
        }
    }
    if (pickingPanic_SwingFrame % 60 == 0) {
        pickingPanic_ComTimers[team][0] -= (pickingPanic_ComTimers[team][0] > 0) ? 1 : 0;
    }
    if (pickingPanic_SwingFrame % 60 == 0) {
        pickingPanic_ComTimers[team][3] -= (pickingPanic_ComTimers[team][3] > 0) ? 1 : 0;
    }
    if (pickingPanic_GameState == 2 && pickingPanic_HeldItem[firstSlot] == -1) {
        if (pickingPanic_ItemStates[team][pickingPanic_CurItem[team]] == 1 && pickingPanic_WaitingItem[team] != -1 && (pickingPanic_DispenserTimers[team] == 0 || pickingPanic_DispenserTimers[team] >= 30)) {
            if ((first->comLevel == -1) ? (D_800D5558_main[first->pad] & 0x8000) : (pickingPanic_ComTimers[team][0] == 0)) {
                f32 dx;
                f32 dy;

                dx = pickingPanic_FirstHandX - -855.0f;
                dy = pickingPanic_FirstHandY - -25.0f;
                if (dx * dx + dy * dy < 133.9 * 133.9) {
                    j = pickingPanic_CurItem[team];
                    pickingPanic_HeldItem[firstSlot] = j;
                    pickingPanic_ItemStates[team][j] = 2;
                    pickingPanic_ItemTypes[team][j] = pickingPanic_WaitingItem[team];
                    pickingPanic_WaitingItem[team] = -1;
                    pickingPanic_DispenserTimers[team] = 1;
                    pickingPanic_PoseFrame[firstSlot] = 6;
                    pickingPanic_PoseTarget[firstSlot] = 23;
                    func_8001EF6C_main(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], firstObj->model[0], "item_hook");
                    func_8001C258_main(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], 0x4000, 0x4000);
                    if (first->comLevel != -1) {
                        pickingPanic_ComTimers[team][0] = (comTable[0][first->comLevel] > rand8()) ? 2 : 1;
                        pickingPanic_ComTimers[team][1] = rand8() % (comTable[1][first->comLevel] * 2) - comTable[1][first->comLevel];
                    }
                    if (second->comLevel != -1) {
                        pickingPanic_ComTimers[team][2] = comTable[2][second->comLevel];
                    }
                    func_8004AC98_main(PP_SOUND(pickingPanic_ItemTypes[team][j]), team * 2);
                    omVibrate(first->playerNo, 2, 3, 10);
                }
            }
        }
    }
    if (pickingPanic_GameState == 2 && pickingPanic_HeldItem[secondSlot] == -1) {
        if ((second->comLevel == -1) ? (D_800D5558_main[second->pad] & 0x8000) : (pickingPanic_ComTimers[team][2] > rand8())) {
            for (j = 0; j < 4; j++) {
                f32 dx;
                f32 dy;

                if (pickingPanic_ItemStates[team][j] != 3) {
                    continue;
                }
                dx = pickingPanic_SecondHandX - pickingPanic_ItemX[team][j];
                dy = pickingPanic_SecondHandY - pickingPanic_ItemY[team][j];
                if (dx * dx + dy * dy < 16900.0) {
                    pickingPanic_HeldItem[secondSlot] = j;
                    pickingPanic_ItemStates[team][j] = 4;
                    pickingPanic_PoseFrame[secondSlot] = 6;
                    pickingPanic_PoseTarget[secondSlot] = 23;
                    Hu3DModelPosSet(((j % 2 == 0) ? firstObj : secondObj)->model[pickingPanic_ItemTypes[team][j] + ((j / 2 == 0) ? 2 : 5)], 0.0f, 0.0f, 0.0f);
                    func_8001EF6C_main(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], secondObj->model[0], "item_hook");
                    func_8001C258_main(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], 0x4000, 0x4000);
                    if (second->comLevel != -1) {
                        pickingPanic_ComTimers[team][3] = comTable[3][second->comLevel] > rand8();
                    }
                    func_8004AC98_main(PP_SOUND(pickingPanic_ItemTypes[team][j]), team * 2 + 1);
                    omVibrate(second->playerNo, 2, 3, 10);
                    break;
                }
            }
        }
    }
    if (pickingPanic_GameState >= 2 && pickingPanic_HeldItem[firstSlot] != -1 && pickingPanic_ItemStates[team][pickingPanic_HeldItem[firstSlot]] == 2) {
        if (pickingPanic_GameState != 2 || ((first->comLevel == -1) ? !((u16)D_800CDA7C_main[first->pad] & 0x8000) : (pickingPanic_SwingFrame % 60 == (pickingPanic_ComTimers[team][1] + 68) % 60))) {
            if (firstObj->rot.z > 210.0f) {
                grip = 0.0f;
            } else if (firstObj->rot.z > 160.0f) {
                grip = 1.0f;
            } else {
                grip = (210.0f - firstObj->rot.z) / 50.0f;
            }
            j = pickingPanic_HeldItem[firstSlot];
            pickingPanic_HeldItem[firstSlot] = -1;
            pickingPanic_ItemStates[team][j] = 3;
            pickingPanic_ItemX[team][j] = pickingPanic_FirstHandX;
            pickingPanic_ItemY[team][j] = pickingPanic_FirstHandY;
            pickingPanic_ItemAngle[team][j] = 0;
            pickingPanic_ItemSpin[team][j] = 0;
            if (pickingPanic_GameState == 2) {
                pickingPanic_ItemVelX[team][j] = ((pickingPanic_FirstHandVelX * 0.875 - 5.0) * grip + (1.0f - grip) * 24.25) * (pickingPanic_ItemTypes[team][j] * 0.15 + 0.85);
                pickingPanic_ItemVelY[team][j] = ((pickingPanic_FirstHandVelY * 0.875 + 10.0) * grip + (1.0f - grip) * 57.5) * (pickingPanic_ItemTypes[team][j] * 0.15 + 0.85);
            } else {
                pickingPanic_ItemVelX[team][j] = pickingPanic_ItemVelY[team][j] = 0.0f;
            }
            func_8001C258_main(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], 0x4000, 0);
            pickingPanic_PoseFrame[firstSlot] = 18;
            pickingPanic_PoseTarget[firstSlot] = 0;
            func_8004AC98_main(0x36D, team * 2);
        }
    }
    if (pickingPanic_GameState >= 2 && pickingPanic_HeldItem[secondSlot] != -1 && pickingPanic_ItemStates[team][pickingPanic_HeldItem[secondSlot]] == 4) {
        if (pickingPanic_GameState != 2 || ((second->comLevel == -1) ? !((u16)D_800CDA7C_main[second->pad] & 0x8000)
                                                                 : (pickingPanic_ComTimers[team][3] == 0 && ((pickingPanic_SwingFrame % 60 >= 43 && pickingPanic_SwingFrame % 60 < 48 && rand8() % 3 == 0) || pickingPanic_SwingFrame % 60 == 48)))) {
            f32 speeds[11] = { 30.0f, 30.0f, 26.0f, 25.0f, 24.0f, 26.0f, 23.0f, 23.0f, 25.5f, 26.0f, 30.0f };

            i = pickingPanic_SwingFrame % 30;
            i = (i < 16) ? i : 30 - i;
            i = (pickingPanic_SwingFrame + 15) % 60;
            i = (i - 30 > 0) ? 60 - i : i;
            j = pickingPanic_HeldItem[secondSlot];
            pickingPanic_HeldItem[secondSlot] = -1;
            pickingPanic_ItemStates[team][j] = 5;
            pickingPanic_ItemX[team][j] = pickingPanic_SecondHandX;
            pickingPanic_ItemY[team][j] = pickingPanic_SecondHandY;
            pickingPanic_ItemAngle[team][j] = 0;
            pickingPanic_ItemStopF[team][j] = 0;
            pickingPanic_ItemSpin[team][j] = 0;
            pickingPanic_ItemVelX[team][j] = ((i >= 7 && i < 18) ? speeds[i - 7] : 23.0) * ((i < 5) ? 0.0 : (i < 14) ? (i - 5) / 9.0
                                                                                                           : (i < 22)   ? 1.0 - (i - 14) / 8.0
                                                                                                                        : 0.0);
            pickingPanic_ItemVelY[team][j] = (i < 5) ? 0.0f : (i < 14) ? (i - 5) / 9.0 * 60.0
                                                             : (i < 22)   ? (1.0 - (i - 14) / 8.0) * 60.0
                                                                          : 0.0f;
            func_8001C258_main(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], 0x4000, 0);
            pickingPanic_PoseFrame[secondSlot] = 18;
            pickingPanic_PoseTarget[secondSlot] = 0;
            func_8004AC98_main(0x36D, team * 2 + 1);
        }
    }
    for (i = 0; i < 2; i++) {
        j = team * 2 + i;
        if (pickingPanic_PoseFrame[j] < pickingPanic_PoseTarget[j]) {
            if (pickingPanic_PoseFrame[j] + 2 <= pickingPanic_PoseTarget[j]) {
                pickingPanic_PoseFrame[j] += 2;
            } else {
                pickingPanic_PoseFrame[j] = pickingPanic_PoseTarget[j];
            }
        } else if (pickingPanic_PoseTarget[j] < pickingPanic_PoseFrame[j]) {
            if (pickingPanic_PoseFrame[j] - 2 >= pickingPanic_PoseTarget[j]) {
                pickingPanic_PoseFrame[j] -= 2;
            } else {
                pickingPanic_PoseFrame[j] = pickingPanic_PoseTarget[j];
            }
        }
        func_8001C6A8_main(pickingPanic_PlayerObjs[j]->model[0], pickingPanic_PoseFrame[j]);
    }
    for (j = 0; j < 4; j++) {
        f32 prevY = pickingPanic_ItemY[team][j];
        u16 itemModel;
        f32 rimX;
        f32 h;
        f32 h2;
        f32 d;
        f32 d2;
        f32 spd;
        f32 ang2;

        switch (pickingPanic_ItemStates[team][j]) {
            case 3:
            case 5:
                i = 2;
                itemModel = ((j % 2 == 0) ? firstObj : secondObj)->model[pickingPanic_ItemTypes[team][j] + ((j / 2 == 0) ? 2 : 5)];
                pickingPanic_ItemVelY[team][j] -= 6.25;
                if (pickingPanic_ItemStates[team][j] == 5) {
                    x = pickingPanic_ItemX[team][j] + pickingPanic_ItemVelX[team][j];
                    y = pickingPanic_ItemY[team][j] + pickingPanic_ItemVelY[team][j];
                    for (i = 0; i < 2; i++) {
                        rimX = (i == 0) ? 827.0f : 953.0f;
                        if (y - 47.5 < -152.0 && -292.0 < y + 47.5 && x - 47.5 < rimX && rimX < x + 47.5) {
                            d = 2256.25 - (rimX - x) * (rimX - x);
                            h = (d <= 0.0f) ? 0.0f : HuSqrtf(d);
                            if (y - h < -152.0f && -292.0f < y + h) {
                                d2 = 2256.25 - (rimX - pickingPanic_ItemX[team][j]) * (rimX - pickingPanic_ItemX[team][j]);
                                h2 = (d2 <= 0.0f) ? 0.0f : HuSqrtf(d2);
                                if (d2 > 0.0f && pickingPanic_ItemY[team][j] - h2 < -152.0f && -292.0f < h2 + pickingPanic_ItemY[team][j]) {
                                    pickingPanic_ItemX[team][j] = (i == 0) ? rimX + 47.5 : rimX - 47.5;
                                    pickingPanic_ItemVelX[team][j] = 0;
                                    pickingPanic_ItemY[team][j] += pickingPanic_ItemVelY[team][j];
                                } else {
                                    ang = atan2df(h, x - rimX);
                                    spd = HuSqrtf(pickingPanic_ItemVelX[team][j] * pickingPanic_ItemVelX[team][j] + pickingPanic_ItemVelY[team][j] * pickingPanic_ItemVelY[team][j]) * 0.25;
                                    ang2 = ang + ((ang < 0.0f) ? 90.0f : 0.0f);
                                    ang = ang2 * 2.0f - 90.0f;
                                    if ((pickingPanic_ItemStopF[team][j] == 1) | (spd < 7.0f) || (ang > 180.0f && ((i == 0) ? x < rimX : rimX < x))) {
                                        pickingPanic_ItemX[team][j] = (i == 0) ? rimX + 47.5 : rimX - 47.5;
                                        pickingPanic_ItemVelX[team][j] = 0;
                                        pickingPanic_ItemY[team][j] += pickingPanic_ItemVelY[team][j];
                                    } else {
                                        pickingPanic_ItemY[team][j] = (pickingPanic_ItemY[team][j] >= -222.0f) ? -104.5f : -339.5f;
                                        pickingPanic_ItemVelX[team][j] = cosdf(ang) * spd;
                                        pickingPanic_ItemVelY[team][j] = sindf(ang) * spd;
                                        pickingPanic_ItemX[team][j] += pickingPanic_ItemVelX[team][j];
                                        pickingPanic_ItemY[team][j] += pickingPanic_ItemVelY[team][j];
                                    }
                                }
                                break;
                            }
                        }
                    }
                }
                if (i == 2) {
                    pickingPanic_ItemX[team][j] += pickingPanic_ItemVelX[team][j];
                    pickingPanic_ItemY[team][j] += pickingPanic_ItemVelY[team][j];
                    pickingPanic_ItemStopF[team][j] = 0;
                }
                pickingPanic_ItemAngle[team][j] += pickingPanic_ItemSpin[team][j];
                if (pickingPanic_ItemStates[team][j] == 5 && 827.0 <= pickingPanic_ItemX[team][j] - 47.5 && pickingPanic_ItemX[team][j] + 47.5 <= 953.0 && pickingPanic_ItemY[team][j] - 47.5 <= -257.0 && -257.0 < prevY - 47.5) {
                    if (pickingPanic_GameState < 3) {
                        pickingPanic_Scores[team] += 3 - pickingPanic_ItemTypes[team][j];
                        pickingPanic_Scores[team] = (pickingPanic_Scores[team] >= 100) ? 99 : pickingPanic_Scores[team];
                        omVibrate(first->playerNo, 5, 0, 5);
                        omVibrate(second->playerNo, 5, 0, 5);
                        func_8001C258_main(itemModel, 4, 4);
                    } else {
                        func_8001C258_main(itemModel, 4, 4);
                    }
                    func_8001C6A8_main(pickingPanic_StageObj->model[team + 2], 0.0f);
                    func_8001C814_main(pickingPanic_StageObj->model[team + 2], 1, 0);
                    func_8001C6A8_main(pickingPanic_StageObj->model[team], 0.0f);
                    func_8001C814_main(pickingPanic_StageObj->model[team], 1, 0);
                    func_8004AC98_main(0x36E, team);
                    pickingPanic_ItemStates[team][j] = 0;
                } else if (pickingPanic_ItemY[team][j] < -500.0f) {
                    func_8001C258_main(itemModel, 4, 4);
                    pickingPanic_ItemStates[team][j] = 0;
                } else {
                    Hu3DModelPosSet(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], pickingPanic_ItemX[team][j], pickingPanic_ItemY[team][j], 0.0f);
                    Hu3DModelRotSet(*pickingPanic_ItemModels[team][j][pickingPanic_ItemTypes[team][j]], 0.0f, 0.0f, pickingPanic_ItemAngle[team][j]);
                }
                break;
        }
    }
    if (team == 1 && (pickingPanic_GameState != 0 || pickingPanic_StateTimer >= 7)) {
        pickingPanic_SwingFrame++;
    }
}

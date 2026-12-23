// Boulder Ball: the whole overlay. See boulderBall.h for an overview.
#include "boulderBall.h"

// Entry point: sets up the camera and creates the stage, the players and the boulders.
void boulderBall_OverlayMain(void) {
    u8 cam;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 32.0f, 80.0f, 5000.0f);
    HmfLightDirSet(1, -94.0f, 65.0f, 34.0f);
    // Empty the shared object lists before filling them.
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame(); // Default physics values.
    func_800E19F0_minigame(1);
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, boulderBall_InitStage);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 5, 0, -1, boulderBall_InitStagePart2);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, boulderBall_InitRunner1);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, boulderBall_InitRunner2);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, boulderBall_InitRunner3);
    boulderBall_soloObj = omAddObj(3, 10, 60, -1, boulderBall_InitSolo);
    // The first boulder starts in the solo player's hands.
    boulderBall_heldBoulder = D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] =
        omAddObj(2, 4, 0, -1, boulderBall_InitBoulder);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 10, 0, -1, boulderBall_InitBoulder);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 10, 0, -1, boulderBall_InitBoulder);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 10, 0, -1, boulderBall_InitBoulder);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    Center.x = 0.0f;
    Center.y = 200.0f;
    Center.z = 900.0f;
    CRot.x = 358.0f;
    CRot.y = 0.0f;
    CZoom = 1400.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(boulderBall_minigameState);
    // The player who is alone in group 0 is the solo player.
    if (GwPlayer[0].group == 0) {
        boulderBall_soloPlayerNo = 0;
    }
    if (GwPlayer[1].group == 0) {
        boulderBall_soloPlayerNo = 1;
    }
    if (GwPlayer[2].group == 0) {
        boulderBall_soloPlayerNo = 2;
    }
    if (GwPlayer[3].group == 0) {
        boulderBall_soloPlayerNo = 3;
    }
    D_800EB930_minigame = 47;
    D_800EB932_minigame = 36;
}

// Waits for the fade out to finish, then leaves the minigame.
void boulderBall_ExitAfterFade(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

// Camera during play: follows the runner who is furthest behind.
void boulderBall_UpdatePlayCamera(void) {
    f32 minY = 2000.0f;
    f32 maxZ = 0.0f;
    s32 i;

    // The largest Z belongs to the lowest runner, the smallest Y is its height.
    for (i = 0; i < (u16)D_800EC280_minigame; i++) {
        if (D_800EC598_minigame[i]->trans.z > maxZ) {
            maxZ = D_800EC598_minigame[i]->trans.z;
        }
        if (D_800EC598_minigame[i]->trans.y < minY) {
            minY = D_800EC598_minigame[i]->trans.y;
        }
    }
    Center.x = 0.0f;
    Center.y = minY + 200.0f;
    Center.z = maxZ;
    if (Center.z > 890.0f) {
        Center.z = 890.0f;
    }
    if (Center.y < 325.0f) {
        Center.y = 325.0f;
    }
    if (Center.y > 550.0f) {
        Center.y = 550.0f;
    }
    CRot.x = 362.0f - (Center.z - 600.0f) / 60.0f;
    CZoom = 1500.0f - (Center.y - 325.0f);
    if (CRot.x > 370.0f) {
        CRot.x = 370.0f;
    }
    if (CRot.x < 358.0f) {
        CRot.x = 358.0f;
    }
    if (CZoom < 1300.0f) {
        CZoom = 1300.0f;
    }
}

// Opening scene: show the solo player, throw the first boulder, then pull back down the slope.
void boulderBall_UpdateIntro(void) {
    s32 frame = func_800E6E9C_minigame();
    PlayerWork *solo = boulderBall_soloObj->data;
    BoulderWork *boulder = boulderBall_heldBoulder->data;

    if (frame < 5) {
        Center.x = 0.0f;
        Center.y = 800.0f;
        Center.z = -700.0f;
        CZoom = 1000.0f;
        boulderBall_heldBoulder->trans.x =
            sindf(boulderBall_soloObj->rot.y) * BOULDER_HOLD_DIST + 0.0f;
        boulderBall_heldBoulder->trans.y = SOLO_LEDGE_Y;
        boulderBall_heldBoulder->trans.z =
            cosdf(boulderBall_soloObj->rot.y) * BOULDER_HOLD_DIST + SOLO_Z;
    } else if (frame < 40 && boulderBall_introThrowDone == 0) {
        // Turn to -26 degrees, then throw.
        boulderBall_soloObj->rot.y -= 1.5f;
        if (boulderBall_soloObj->rot.y < -26.0f) {
            boulderBall_soloObj->rot.y = -26.0f;
        }
        if (boulderBall_soloObj->rot.y == -26.0f) {
            func_8001C6A8_main(boulderBall_soloObj->model[1], 0.0f);
            solo->state = SOLO_WAIT;
            boulderBall_boulderReady = 0;
            boulderBall_heldBoulder->rot.y = boulder->angle = boulderBall_soloObj->rot.y;
            boulder->speed = 7.0f;
            boulder->timer = 0;
            boulder->fallSpeed = -0.75f; // A small hop.
            boulderBall_introThrowDone = 1;
            func_8004AC98_main(SFX_BOULDER_THROW, boulderBall_soloPlayerNoLow);
        }
        boulderBall_heldBoulder->trans.x =
            sindf(boulderBall_soloObj->rot.y) * BOULDER_HOLD_DIST + 0.0f;
        boulderBall_heldBoulder->trans.y = SOLO_LEDGE_Y;
        boulderBall_heldBoulder->trans.z =
            cosdf(boulderBall_soloObj->rot.y) * BOULDER_HOLD_DIST + SOLO_Z;
    } else {
        // Turn back to the front and move the camera to the starting view.
        boulderBall_soloObj->rot.y *= 0.8f;
        Center.y -= 300.0f / 45.0f;
        Center.z += 800.0f / 45.0f;
        CZoom += 200.0f / 45.0f;
        if (Center.y < 325.0f) {
            Center.y = 325.0f;
        }
        if (Center.z > 890.0f) {
            Center.z = 890.0f;
        }
        if (CZoom > 1500.0f) {
            CZoom = 1500.0f;
        }
    }
    Hu3DModelRotSet(boulderBall_soloObj->model[1], 0.0f, boulderBall_soloObj->rot.y, 0.0f);
}

// Main controller, run by the first stage object. Acts on the minigame stage every frame.
void boulderBall_UpdateSystem(omObjData *obj) {
    omObjData *runner;
    PlayerWork *work;
    u8 *winners;
    f32 joltSpeed;
    s32 count;
    s32 i;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    func_800E6E9C_minigame();
    switch (func_800E6F40_minigame()) {
        case STAGE_INTRO:
            boulderBall_UpdateIntro();
            break;
        case STAGE_START:
            break;
        case STAGE_PLAY:
            boulderBall_UpdatePlayCamera();
            break;
        case STAGE_RESULT:
            // Done once: hide the boulders and record who won.
            if (boulderBall_resultStarted == 0) {
                boulderBall_soloObj->func = boulderBall_UpdateSoloResult;
                func_800E131C_minigame(D_800EC1C0_minigame[0], 0.0f);
                for (i = 0; i < (u16)D_800EC1B8_minigame; i++) {
                    func_8001C258_main(D_800EBE70_minigame[i]->model[0], MODEL_HIDDEN, MODEL_HIDDEN);
                    func_8001C258_main(D_800EBE70_minigame[i]->model[1], MODEL_HIDDEN, MODEL_HIDDEN);
                    if (boulderBall_rollSounds[i] != -1) {
                        HuAudFXStop((s16)boulderBall_rollSounds[i]);
                        boulderBall_rollSounds[i] = -1;
                    }
                }
                if (boulderBall_runnersWon == 0) {
                    boulderBall_minigameState[MGSTATE_RESULT_TYPE] = 0;
                    boulderBall_minigameState[MGSTATE_WINNERS] = boulderBall_soloPlayerNo;
                    func_8001C258_main(boulderBall_soloObj->model[0], MODEL_HIDDEN, 0);
                    func_8001C258_main(boulderBall_soloObj->model[1], MODEL_HIDDEN, MODEL_HIDDEN);
                    func_800E5798_minigame(boulderBall_soloObj, PLAYER_MOTION_JUMP);
                    ((PlayerWork *)boulderBall_soloObj->data)->fallSpeed = -D_800EB744_minigame;
                } else {
                    boulderBall_minigameState[MGSTATE_RESULT_TYPE] = 2;
                    // The winners are everyone except the solo player.
                    for (count = 0, i = 0; i < 4; i++) {
                        if (boulderBall_soloPlayerNo != i) {
                            winners = &boulderBall_minigameState[MGSTATE_WINNERS];
                            winners[count] = i;
                            count++;
                        }
                    }
                }
                // Camera steps that reach the solo player's ledge in 60 frames.
                boulderBall_resultCamStepRotX = (CRot.x - 340.0f) / 60.0f;
                boulderBall_resultCamStepY = (Center.y - 700.0f) / 60.0f;
                boulderBall_resultCamStepZ = (Center.z - -800.0f) / 60.0f;
                boulderBall_resultStarted = 1;
            }
            // Everyone turns back to the default direction.
            for (i = 0; i < RUNNER_COUNT; i++) {
                runner = D_800EC598_minigame[i];
                ((PlayerWork *)runner->data)->angle *= 0.8f;
            }
            boulderBall_soloObj->rot.y *= 0.8f;
            if (boulderBall_runnersWon == 0) {
                CRot.x -= boulderBall_resultCamStepRotX;
                if (CRot.x < 340.0f) {
                    CRot.x = 340.0f;
                }
                Center.y -= boulderBall_resultCamStepY;
                if (Center.y > 700.0f) {
                    Center.y = 700.0f;
                }
                Center.z -= boulderBall_resultCamStepZ;
                if (Center.z < -800.0f) {
                    Center.z = -800.0f;
                }
            }
            break;
        case STAGE_ENDING:
            // When the winner message appears: motions, character voices and 10 coins.
            if (D_800EB934_minigame == 1) {
                if (boulderBall_runnersWon == 1) {
                    for (i = 0; i < RUNNER_COUNT; i++) {
                        runner = D_800EC598_minigame[i];
                        work = runner->data;
                        func_800E5798_minigame(runner, PLAYER_MOTION_WIN);
                        func_80045ED0_main(D_800A178C_main[GwPlayer[work->player].chr][0] | 0x2F);
                        GwPlayer[work->player].bonusCoin += 10;
                    }
                } else {
                    GwPlayer[boulderBall_soloPlayerNo].bonusCoin += 10;
                    for (i = 0; i < RUNNER_COUNT; i++) {
                        func_800E5798_minigame(D_800EC598_minigame[i], PLAYER_MOTION_LOSE);
                    }
                    func_800E5798_minigame(boulderBall_soloObj, PLAYER_MOTION_WIN);
                    func_80045ED0_main(
                        D_800A178C_main[GwPlayer[boulderBall_soloPlayerNo].chr][0] | 0x2F);
                }
            }
            break;
        case STAGE_EXIT:
            WipeCreateOut(0, 20);
            obj->func = (void (*)(omObjData *))boulderBall_ExitAfterFade;
            break;
    }
    for (i = 0; i < (u16)D_800EC280_minigame; i++) {
        ((PlayerWork *)D_800EC598_minigame[i]->data)->cameraYaw = CRot.y;
    }
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
        obj->func = (void (*)(omObjData *))boulderBall_ExitAfterFade;
    }
    // Bounce the stage's second model after a boulder lands on the ledge.
    if (boulderBall_stageJoltSpeed != 1000.0f) {
        joltSpeed = boulderBall_stageJoltSpeed;
        if (joltSpeed > D_800EB774_minigame) {
            joltSpeed = D_800EB774_minigame;
        }
        boulderBall_stageJoltY +=
            joltSpeed * joltSpeed * (boulderBall_stageJoltSpeed >= 0.0f ? -36.75f : 36.75f);
        boulderBall_stageJoltSpeed += D_800EB748_minigame;
        if (boulderBall_stageJoltY < 0.0f) {
            boulderBall_stageJoltY = 0.0f;
            // Bounce at half speed until it is too slow to matter.
            if (boulderBall_stageJoltSpeed > 0.5f) {
                boulderBall_stageJoltSpeed = -boulderBall_stageJoltSpeed * 0.5f;
            } else {
                boulderBall_stageJoltSpeed = 1000.0f;
            }
        }
        Hu3DModelPosSet(obj->model[1], 0.0f, boulderBall_stageJoltY, 0.0f);
    }
}

// Creates the first stage object, which also becomes the main controller.
void boulderBall_InitStage(omObjData *obj) {
    StageWork *work;

    D_800EB73C_minigame = 15.0f;
    obj->model[0] = func_8000B0A0_main(0x250000, 0x6B9);
    obj->model[1] = func_8000B0A0_main(0x250003, 0xAB9);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(sizeof(StageWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(StageWork));
    obj->func = boulderBall_UpdateSystem;
    work->unk03 = 1;
    func_800E147C_minigame(obj);
    func_800E1370_minigame(obj, 1, 0);
    func_800E1304_minigame(obj, 0.2f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 22.5f);
    func_800E1468_minigame(obj);
    work->unk04 = 0;
    omSetStatBit(obj, 0xA0);
}

// Creates the second stage object. It has one model and no update of its own.
void boulderBall_InitStagePart2(omObjData *obj) {
    StageWork *work;

    D_800EB73C_minigame = 15.0f;
    obj->model[0] = func_8000B0A0_main(0x250001, 0x29D);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(sizeof(StageWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(StageWork));
    obj->func = NULL;
    work->unk03 = 1;
    func_800E147C_minigame(obj);
    func_800E1370_minigame(obj, 1, 0);
    func_800E1304_minigame(obj, 0.2f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 22.5f);
    func_800E1468_minigame(obj);
    work->unk04 = 1;
    omSetStatBit(obj, 0xA0);
}

// Setup common to the three runners: shared player object, effects, motions and callbacks.
void boulderBall_InitRunner(omObjData *obj, s32 modelDir, s32 modelFile, u16 player) {
    PlayerWork *work;
    s32 chr;
    s32 modelAttr;
    s32 shadowAttr;

    modelAttr = 0xAC9;
    shadowAttr = 0xA99;
    func_800E1BA8_minigame(obj, modelDir, modelFile, player, modelAttr, shadowAttr);
    work = obj->data;
    chr = GwPlayer[work->player].chr;
    // Effect models. Model 7 is the one shown when the runner is flattened.
    obj->model[3] = func_8000B108_main(3, 0x88D);
    obj->model[4] = func_8000B108_main(4, 0x88D);
    obj->model[5] = func_8000B108_main(6, 0x88D);
    obj->model[7] = func_8000B108_main(8, 0x88D);
    func_800E5A00_minigame(obj, PLAYER_MOTION_IDLE, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 1, 0xF);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 0x1D), 1, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x1E), 1, 0);
    func_800E5A00_minigame(obj, 0x1E, func_80017BB8_main(chr, 0x20), 2, 0);
    func_800E5A00_minigame(obj, 0x1F, func_80017BB8_main(chr, 0x21), 2, 0);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5978_minigame(obj, PLAYER_MOTION_WIN, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5978_minigame(obj, PLAYER_MOTION_LOSE, func_80017BB8_main(chr, 0x36), 1, 0x78);
    work->airSpeedScale = 0.05f;
    work->moveSpeedScale = 0.8f;
    work->hitFunc = boulderBall_OnRunnerTouched;
    // How the runner treats the two stage objects.
    func_800E149C_minigame(obj, 0, 2);
    func_800E149C_minigame(obj, 1, 1);
    func_800E3568_minigame(work, 0, boulderBall_GetRunnerComInput);
    func_800E3568_minigame(work, 1, boulderBall_EndRunnerFrame);
}

// A runner touched a boulder: flatten the runner, unless it is still blinking from the last hit.
// Always returns 1, so the shared code does nothing more about the contact.
s32 boulderBall_OnRunnerTouched(omObjData *obj) {
    PlayerWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;

    if ((u8)func_800E6E8C_minigame(obj) == STAGE_PLAY) {
        if (work->blinkTime != 0) {
            D_800EC288_minigame++; // Still overlapping: do not stop blinking yet.
        } else {
            x = obj->trans.x;
            y = obj->trans.y;
            z = obj->trans.z;
            func_8004AC98_main(GwPlayer[work->player].chr + SFX_SQUASH_VOICE, work->player);
            func_8004AC98_main(SFX_SQUASH, work->player);
            func_800E561C_minigame(obj, 1);
            func_800E5690_minigame(obj, PLAYER_MOTION_IDLE);
            func_800E4C88_minigame(obj, 7, x, y, z, 0, 0);
            work->blinkTime = SQUASH_BLINK_FRAMES;
            omVibrate(work->player, 20, 0, 20);
        }
    }
    return 1;
}

// Runs after a runner has moved: undo any computer input and check for reaching the top.
s32 boulderBall_EndRunnerFrame(omObjData *obj) {
    PlayerWork *work = obj->data;

    // Bit 0 of stat marks a computer player. See boulderBall_GetRunnerComInput.
    if (GwPlayer[work->player].stat & 1) {
        D_800D5558_main[work->pad] = boulderBall_inputPressedLow;
        D_800CDA7C_main[work->pad] = boulderBall_inputHeldLow;
        D_800CBB6E_main[work->pad] = boulderBall_inputStickXLow;
        D_800D20A1_main[work->pad] = boulderBall_inputStickYLow;
    }
    if ((u8)func_800E6E8C_minigame(work) == STAGE_PLAY && obj->trans.z <= GOAL_Z) {
        func_800E6F0C_minigame(STAGE_RESULT);
        boulderBall_runnersWon = 1;
    }
    return 0;
}

// Computer runner: runs before it moves and writes fake stick input for this frame.
// It climbs, predicts where one rolling boulder will be, and sidesteps it.
s32 boulderBall_GetRunnerComInput(omObjData *obj) {
    Vec dir;
    f32 dodgeMargin[4] = { 70.0f, 80.0f, 90.0f, 100.0f }; // By difficulty.
    f32 steer[4] = { 0.5f, 0.55f, 0.6f, 0.65f };          // By difficulty.
    PlayerWork *work = obj->data;
    s32 player = work->player;
    s32 pad = work->pad;
    BoulderWork *boulder;
    omObjData *boulderObj;
    s32 level;
    s32 target;
    s32 i;
    f32 x;
    f32 z;
    f32 angle;
    f32 speed; // Best distance while searching, then the boulder's speed while predicting.
    f32 dist;

    if ((u8)func_800E6E8C_minigame() != STAGE_PLAY) {
        return 0;
    }
    if ((GwPlayer[player].stat & 1) == 0) {
        return 0;
    }
    // Keep the real input, to be put back by boulderBall_EndRunnerFrame.
    boulderBall_inputPressed = D_800D5558_main[pad];
    boulderBall_inputHeld = (u16)D_800CDA7C_main[pad];
    boulderBall_inputStickX = D_800CBB6E_main[pad];
    boulderBall_inputStickY = D_800D20A1_main[pad];
    D_800D20A1_main[pad] = 0;
    D_800CBB6E_main[pad] = 0;
    D_800D5558_main[pad] = 0;
    D_800CDA7C_main[pad] = 0;
    level = GwPlayer[player].cpu_difficulty;
    x = z = dir.x = dir.y = dir.z = 0.0f;
    target = -1;
    speed = 30000.0f;
    // Pick the rolling boulder that is closest to the middle of the stage (X = Z = 0).
    for (i = 0; i < (u16)D_800EC1B8_minigame; i++) {
        boulderObj = D_800EBE70_minigame[i];
        boulder = boulderObj->data;
        if (boulderBall_boulderStates[boulder->slot] == BOULDER_ROLLING) {
            x = boulderObj->trans.x;
            z = boulderObj->trans.z;
            dist = HuSqrtf(x * x + z * z);
            if (dist < speed) {
                speed = dist;
                target = i;
            }
        }
    }
    // Run its path forward, with wall bounces, until it draws level with this runner.
    if (target != -1) {
        boulder = D_800EBE70_minigame[target]->data;
        x = D_800EBE70_minigame[target]->trans.x;
        z = D_800EBE70_minigame[target]->trans.z;
        angle = D_800EBE70_minigame[target]->rot.y;
        speed = boulder->speed;
        for (i = 0; i < 100; i++) {
            x += sindf(angle) * speed;
            z += cosdf(angle) * speed;
            speed += 0.3f;
            if (speed > BOULDER_MAX_SPEED) {
                speed = BOULDER_MAX_SPEED;
            }
            if (fabs(x) > 450.0f - boulder->radius) {
                angle = -angle;
            }
            if (z > obj->trans.z) {
                break;
            }
        }
        // Direction from the predicted spot to the runner.
        dir.x = obj->trans.x - x;
        dir.z = obj->trans.z - z;
        dir.y = 0.0f;
        func_800202FC_main(&dir);
    }
    switch (boulderBall_runnerComStates[player]) {
        case RUNNER_COM_CLIMB:
            D_800D20A1_main[pad] = 60; // Stick fully up.
            if (target != -1) {
                x = obj->trans.x - x;
                z = obj->trans.z - z;
                if (HuSqrtf(x * x + z * z) < work->radius + boulder->radius + dodgeMargin[level]) {
                    D_800CBB6E_main[pad] = dir.x * 60.0f * steer[level];
                    boulderBall_runnerComStates[player] = RUNNER_COM_DODGE;
                }
            }
            break;
        case RUNNER_COM_DODGE:
            dir.x = obj->trans.x - x;
            dir.z = obj->trans.z - z;
            dir.y = 0.0f;
            func_800202FC_main(&dir);
            D_800CBB6E_main[pad] = dir.x * 60.0f * steer[level];
            D_800D20A1_main[pad] = 60;
            x = obj->trans.x - x;
            z = obj->trans.z - z;
            dist = HuSqrtf(x * x + z * z);
            if (target == -1) {
                boulderBall_runnerComStates[player] = RUNNER_COM_RETURN;
            } else if (dist > work->radius + boulder->radius + dodgeMargin[level]) {
                boulderBall_runnerComStates[player] = RUNNER_COM_RETURN;
            }
            break;
        case RUNNER_COM_RETURN:
            D_800D20A1_main[pad] = 60;
            dir.x = obj->trans.x - boulderBall_laneX[player];
            dir.z = 0.0f;
            dir.y = 0.0f;
            func_800202FC_main(&dir);
            D_800CBB6E_main[pad] = -dir.x * 60.0f * steer[level];
            if (boulderBall_laneX[player] - 50.0f < obj->trans.x &&
                obj->trans.x < boulderBall_laneX[player] + 50.0f) {
                boulderBall_runnerComStates[player] = RUNNER_COM_CLIMB;
            }
            if (target != -1) {
                x = obj->trans.x - x;
                z = obj->trans.z - z;
                if (HuSqrtf(x * x + z * z) < work->radius + boulder->radius + dodgeMargin[level]) {
                    boulderBall_runnerComStates[player] = RUNNER_COM_DODGE;
                }
            }
            break;
    }
    return 0;
}

// Creates the first runner, on the positive X side. Skips over the solo player's number.
void boulderBall_InitRunner1(omObjData *obj) {
    if (GwPlayer[boulderBall_nextRunnerNo].group == 0) {
        boulderBall_nextRunnerNo++;
    }
    boulderBall_InitRunner(obj, D_800A178C_main[GwPlayer[boulderBall_nextRunnerNo].chr][0],
                           D_800A178C_main[GwPlayer[boulderBall_nextRunnerNo].chr][2],
                           boulderBall_nextRunnerNoLow);
    boulderBall_laneX[boulderBall_nextRunnerNo] = boulderBall_runner1Start.x - 80.0f;
    obj->trans.x = boulderBall_runner1Start.x;
    obj->trans.y = boulderBall_runner1Start.y;
    obj->trans.z = boulderBall_runner1Start.z;
    boulderBall_nextRunnerNo++;
}

// Creates the middle runner.
void boulderBall_InitRunner2(omObjData *obj) {
    if (GwPlayer[boulderBall_nextRunnerNo].group == 0) {
        boulderBall_nextRunnerNo++;
    }
    boulderBall_InitRunner(obj, D_800A178C_main[GwPlayer[boulderBall_nextRunnerNo].chr][0],
                           D_800A178C_main[GwPlayer[boulderBall_nextRunnerNo].chr][2],
                           boulderBall_nextRunnerNoLow);
    boulderBall_laneX[boulderBall_nextRunnerNo] = boulderBall_runner2Start.x;
    obj->trans.x = boulderBall_runner2Start.x;
    obj->trans.y = boulderBall_runner2Start.y;
    obj->trans.z = boulderBall_runner2Start.z;
    boulderBall_nextRunnerNo++;
}

// Creates the third runner, on the negative X side.
void boulderBall_InitRunner3(omObjData *obj) {
    if (GwPlayer[boulderBall_nextRunnerNo].group == 0) {
        boulderBall_nextRunnerNo++;
    }
    boulderBall_InitRunner(obj, D_800A178C_main[GwPlayer[boulderBall_nextRunnerNo].chr][0],
                           D_800A178C_main[GwPlayer[boulderBall_nextRunnerNo].chr][2],
                           boulderBall_nextRunnerNoLow);
    boulderBall_laneX[boulderBall_nextRunnerNo] = boulderBall_runner3Start.x + 80.0f;
    obj->trans.x = boulderBall_runner3Start.x;
    obj->trans.y = boulderBall_runner3Start.y;
    obj->trans.z = boulderBall_runner3Start.z;
    boulderBall_nextRunnerNo++;
}

// Creates the solo player. It does not use the shared movement code, so it is set up by hand.
void boulderBall_InitSolo(omObjData *obj) {
    PlayerWork *work;
    s32 shadowAttr = 0x89D;
    s32 modelFile;
    s32 modelDir;
    s32 chr;
    s32 attr;
    s32 i;

    modelFile = D_800A1794_main[GwPlayer[boulderBall_soloPlayerNo].chr][0];
    modelDir = D_800A178C_main[GwPlayer[boulderBall_soloPlayerNo].chr][0];
    attr = 0xAD9;
    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(PlayerWork), 0x7918);
    memset(obj->data, 0, sizeof(PlayerWork));
    work = obj->data;
    work->motions = HuMemAllocTag(obj->mtncnt * sizeof(MotionSlot), 0x7918);
    for (i = 0; i < obj->mtncnt; i++) {
        obj->motion[i] = -1;
    }
    for (i = 0; i < obj->mtncnt; i++) {
        work->motions[i].attr = 0;
        work->motions[i].unk02 = 0;
        work->motions[i].unk04 = -1;
        work->motions[i].unk08 = -1;
    }
    chr = GwPlayer[boulderBall_soloPlayerNo].chr;
    // Model 0 is the character. Model 1 depends on the character, turns with the aim and
    // restarts its animation on each throw. Model 5 is loaded like the shadows elsewhere.
    // Models 2 to 4 are effects.
    obj->model[0] = func_8000B108_main(modelDir | modelFile, attr | 4);
    obj->model[1] =
        func_8000B108_main((GwPlayer[boulderBall_soloPlayerNo].chr + 4) | 0x250000, attr);
    obj->model[5] = func_8000B0D4_main(9, attr);
    obj->model[2] = func_8000B108_main(4, shadowAttr);
    obj->model[3] = func_8000B108_main(4, shadowAttr);
    obj->model[4] = func_8000B108_main(4, shadowAttr);
    Hu3DModelScaleSet(obj->model[2], 2.1f, 2.1f, 2.1f);
    Hu3DModelScaleSet(obj->model[3], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[4], 2.2f, 2.2f, 2.2f);
    func_800E5978_minigame(obj, PLAYER_MOTION_JUMP, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5978_minigame(obj, PLAYER_MOTION_IDLE, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5978_minigame(obj, PLAYER_MOTION_WIN, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    work->pad = GwPlayer[boulderBall_soloPlayerNo].pad;
    work->player = boulderBall_soloPlayerNo;
    work->state = SOLO_WAIT;
    obj->func = boulderBall_UpdateSolo;
    obj->trans.x = 0.0f;
    obj->trans.y = SOLO_LEDGE_Y;
    obj->trans.z = SOLO_Z;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], 1.5f, 1.5f, 1.5f);
    func_8001C92C_main(obj->model[1], 1.5f);
    Hu3DModelPosSet(obj->model[5], obj->trans.x, obj->trans.y, obj->trans.z);
}

// Computer solo player: chooses where to aim and sets the stick and A button to match.
void boulderBall_GetSoloComInput(omObjData *obj) {
    PlayerWork *work = obj->data;
    f32 steer[4] = { 0.8f, 0.85f, 0.9f, 1.0f };     // By difficulty.
    f32 height[4] = { 100.0f, 75.0f, 50.0f, 0.0f }; // By difficulty.
    omObjData *runner;
    f32 x;
    f32 y;
    f32 z;
    f32 angle;
    s32 target;
    s32 level;
    s32 i;

    if (work->state == SOLO_AIM) {
        target = -1;
        level = GwPlayer[work->player].cpu_difficulty;
        boulderBall_inputStickX = 0;
        boulderBall_inputHeld = 0;
        boulderBall_inputPressed = 0;
        x = z = 0.0f;
        y = -10.0f;
        // Find the highest runner that is not blinking.
        for (i = 0; i < (u16)D_800EC280_minigame; i++) {
            runner = D_800EC598_minigame[i];
            if (((PlayerWork *)runner->data)->blinkTime == 0 && runner->trans.y > y) {
                x = runner->trans.x;
                y = runner->trans.y;
                z = runner->trans.z;
                target = i;
            }
        }
        if (boulderBall_soloComPlan == SOLO_COM_CHOOSE) {
            // If no runner is far up yet, throw to one side at random. Otherwise aim.
            if (y < height[level] + 300.0f) {
                if (rand8() > 128) {
                    boulderBall_soloComPlan = SOLO_COM_AIM_RIGHT;
                } else {
                    boulderBall_soloComPlan = SOLO_COM_AIM_LEFT;
                }
            } else {
                boulderBall_soloComPlan = target;
            }
        }
        switch (boulderBall_soloComPlan) {
            case 0:
            case 1:
            case 2:
                // Turn toward the highest runner now, not the one stored in the plan. Throw once
                // past it, or past 30 degrees.
                angle = atan2df(x, z - obj->trans.z);
                if (angle > 0.0f) {
                    boulderBall_inputStickX = steer[level] * 60.0f;
                    if (work->angle > 30.0f) {
                        boulderBall_inputPressed |= A_BUTTON;
                    }
                    if (work->angle > angle) {
                        boulderBall_inputPressed |= A_BUTTON;
                    }
                } else {
                    boulderBall_inputStickX = steer[level] * -60.0f;
                    if (work->angle < -30.0f) {
                        boulderBall_inputPressed |= A_BUTTON;
                    }
                    if (work->angle < angle) {
                        boulderBall_inputPressed |= A_BUTTON;
                    }
                }
                break;
            case SOLO_COM_AIM_RIGHT:
                boulderBall_inputStickX = steer[level] * 60.0f;
                if (work->angle > steer[level] * 55.0f) {
                    boulderBall_inputPressed |= A_BUTTON;
                }
                break;
            case SOLO_COM_AIM_LEFT:
                boulderBall_inputStickX = steer[level] * -60.0f;
                if (work->angle < steer[level] * -55.0f) {
                    boulderBall_inputPressed |= A_BUTTON;
                }
                break;
        }
        // Once it has thrown, choose again next time.
        if (boulderBall_inputPressed != 0) {
            boulderBall_soloComPlan = SOLO_COM_CHOOSE;
        }
    }
}

// Solo player during play: aim with the stick and throw the held boulder with A.
void boulderBall_UpdateSolo(omObjData *obj) {
    PlayerWork *work = obj->data;
    s32 player = work->player;
    s32 pad = work->pad;
    BoulderWork *boulder;

    if ((u8)func_800E6E8C_minigame() == STAGE_PLAY) {
        // Take a copy of the input and clear the real one while this function runs.
        boulderBall_inputPressed = D_800D5558_main[pad];
        boulderBall_inputHeld = (u16)D_800CDA7C_main[pad];
        boulderBall_inputStickX = D_800CBB6E_main[pad];
        boulderBall_inputStickY = D_800D20A1_main[pad];
        D_800D20A1_main[pad] = 0;
        D_800CBB6E_main[pad] = 0;
        D_800D5558_main[pad] = 0;
        D_800CDA7C_main[pad] = 0;
        if (GwPlayer[player].stat & 1) {
            boulderBall_GetSoloComInput(obj); // Replaces the copy.
        }
        switch (work->state) {
            case SOLO_WAIT:
                // Swing back to the middle.
                work->angle *= 0.8f;
                if (fabs(work->angle) < 1.0) {
                    work->angle = 0.0f;
                }
                if (fabs(work->angle) < 1.0) {
                    work->angle = 0.0f;
                }
                if (boulderBall_boulderReady == 1) {
                    work->state = SOLO_AIM;
                }
                break;
            case SOLO_AIM:
                boulder = boulderBall_heldBoulder->data;
                work->angle += boulderBall_inputStickX / 15.0f;
                if (work->angle > SOLO_AIM_MAX) {
                    work->angle = SOLO_AIM_MAX;
                }
                if (work->angle < -SOLO_AIM_MAX) {
                    work->angle = -SOLO_AIM_MAX;
                }
                if (boulderBall_inputPressed & A_BUTTON) {
                    func_8001C6A8_main(obj->model[1], 0.0f);
                    work->state = SOLO_WAIT;
                    boulderBall_boulderReady = 0;
                    boulder->angle = work->angle;
                    boulder->speed = (u8)rand8() / 64.0f + 7.0f; // 7 to just under 11.
                    boulder->timer = 0;
                    boulder->fallSpeed = -0.75f; // A small hop.
                    func_8004AC98_main(SFX_BOULDER_THROW, player);
                }
                boulderBall_heldBoulder->trans.x = sindf(work->angle) * BOULDER_HOLD_DIST + 0.0f;
                boulderBall_heldBoulder->trans.y = SOLO_LEDGE_Y;
                boulderBall_heldBoulder->trans.z = cosdf(work->angle) * BOULDER_HOLD_DIST + SOLO_Z;
                // Keep the held boulder's shadow under it.
                Hu3DModelPosSet(boulderBall_heldBoulder->model[1],
                                boulderBall_heldBoulder->trans.x, 705.0f,
                                boulderBall_heldBoulder->trans.z);
                boulder->angle = work->angle;
                break;
        }
        obj->rot.y = work->angle;
        Hu3DModelRotSet(obj->model[1], 0.0f, obj->rot.y, 0.0f);
        D_800D5558_main[pad] = boulderBall_inputPressedLow;
        D_800CDA7C_main[pad] = boulderBall_inputHeldLow;
        D_800CBB6E_main[pad] = boulderBall_inputStickXLow;
        D_800D20A1_main[pad] = boulderBall_inputStickYLow;
    }
}

// Solo player from the result stage on. It jumps once if it won. Three effects (model file 4) also
// appear around it a few frames apart, whoever won.
void boulderBall_UpdateSoloResult(omObjData *obj) {
    PlayerWork *work;
    f32 speed;
    f32 y;

    // 0x20 is the flag for the jump motion.
    if (func_800E4A90_minigame(obj) & 0x20) {
        work = obj->data;
        speed = work->fallSpeed;
        y = obj->trans.y;
        if (speed > D_800EB774_minigame) {
            speed = D_800EB774_minigame;
        }
        y += speed * speed * (work->fallSpeed >= 0.0f ? -35.0f : 35.0f);
        work->fallSpeed += D_800EB748_minigame;
        if (y < SOLO_LEDGE_Y) {
            func_800E5690_minigame(obj, PLAYER_MOTION_IDLE);
            y = SOLO_LEDGE_Y;
        }
        obj->trans.y = y;
    }
    switch (boulderBall_soloResultFrame) {
        case 1:
            Hu3DModelPosSet(obj->model[2], obj->trans.x - 10.0f, obj->trans.y + 20.0f,
                            obj->trans.z + 30.0f);
            func_8001C6A8_main(obj->model[2], 0.0f);
            func_8001C258_main(obj->model[2], MODEL_HIDDEN, 0);
            break;
        case 4:
            Hu3DModelPosSet(obj->model[3], obj->trans.x + 10.0f, obj->trans.y + 40.0f,
                            obj->trans.z + 30.0f);
            func_8001C6A8_main(obj->model[3], 0.0f);
            func_8001C258_main(obj->model[3], MODEL_HIDDEN, 0);
            break;
        case 6:
            Hu3DModelPosSet(obj->model[4], obj->trans.x, obj->trans.y + 30.0f,
                            obj->trans.z + 30.0f);
            func_8001C6A8_main(obj->model[4], 0.0f);
            func_8001C258_main(obj->model[4], MODEL_HIDDEN, 0);
            break;
    }
    func_800E4E30_minigame(obj);
    boulderBall_soloResultFrame++;
}

// Creates one boulder and plugs its behavior into the shared object code.
void boulderBall_InitBoulder(omObjData *obj) {
    BoulderWork *work;
    s32 i;

    obj->data = HuMemAllocTag(sizeof(BoulderWork), 0x7918);
    memset(obj->data, 0, sizeof(BoulderWork));
    work = obj->data;
    // Model 0 is the boulder, 1 its shadow. 2 to 5 are copies of an effect shown when it lands
    // (called dust here, from how it is used).
    obj->model[0] = func_8000B0A0_main(0x250002, 0xAD9);
    obj->model[1] = func_8000B0D4_main(9, 0xAD9);
    func_800E3584_minigame(obj->model[1]);
    obj->model[2] = func_8000B108_main(4, 0x89D);
    obj->model[3] = func_8000B108_main(4, 0x89D);
    obj->model[4] = func_8000B108_main(4, 0x89D);
    obj->model[5] = func_8000B108_main(4, 0x89D);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[3], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[4], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[5], 2.0f, 2.0f, 2.0f);
    obj->func = func_800D6B70_minigame;
    work->unk44 = 0.3f;
    work->radius = 70.0f;
    work->height = 180.0f;
    work->angle = 0.0f;
    work->timer = 0;
    work->kind = 7;
    work->lifeLimit = 0;
    work->flags = 0;
    work->speed = 0.0f;
    work->unk74 = 0.5f;
    work->slot = boulderBall_boulderInitCount;
    work->active = 1;
    for (i = 0; i < 9; i++) {
        work->callbacks[i] = 0;
    }
    func_800E149C_minigame(obj, 0, 1);
    func_800E149C_minigame(obj, 1, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = SOLO_LEDGE_Y;
    obj->trans.z = -600.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    func_80088700_main(HmfModelData[obj->model[1]].mtx, 2.0f, 2.0f, 2.0f);
    boulderBall_boulderInitCount++;
    // Callback numbers: 0 update, 1 after moving, 2 friction, 4 landing, 5 wall hit.
    func_800D861C_minigame(work, 2, boulderBall_IgnoreFloorFriction);
    func_800D861C_minigame(work, 0, boulderBall_UpdateBoulder);
    func_800D861C_minigame(work, 1, boulderBall_AccelerateBoulder);
    func_800D861C_minigame(work, 4, boulderBall_LandBoulder);
    func_800D861C_minigame(work, 5, boulderBall_BounceBoulderOffWall);
    D_800EB724_minigame = BOULDER_MAX_SPEED;
}

// Friction callback: returning 1 means the floor never slows a boulder down.
s32 boulderBall_IgnoreFloorFriction(void) {
    return 1;
}

// Result stage: puffs of dust where the (now hidden) boulders were.
void boulderBall_ShowResultDust(omObjData *obj) {
    s32 slot = ((BoulderWork *)obj->data)->slot; // Reused below as the dust model to show.
    s32 i;
    f32 oldestFrame;
    s32 frame;
    f32 modelFrame;

    if (boulderBall_boulderStates[slot] >= BOULDER_GONE) {
        return;
    }
    if (boulderBall_boulderStates[slot] > BOULDER_WAITING) {
        frame = func_800E6E9C_minigame();
        switch (frame) {
            case 1:
            case 6:
                // Use a dust model that has not played yet, or else the furthest along.
                oldestFrame = 0.0f;
                for (i = 0; i < 4; i++) {
                    modelFrame = HmfModelData[obj->model[i + 2]].unk40;
                    if (modelFrame == 0.0f) {
                        slot = i;
                        break;
                    }
                    if (oldestFrame < modelFrame) {
                        oldestFrame = modelFrame;
                        slot = i;
                    }
                }
                Hu3DModelPosSet(obj->model[slot + 2], obj->trans.x, frame * 10.0f + obj->trans.y,
                                obj->trans.z);
                func_8001C6A8_main(obj->model[slot + 2], 0.0f);
                func_8001C258_main(obj->model[slot + 2], MODEL_HIDDEN, 0);
                break;
        }
    }
}

// Update callback: the boulder's life cycle. Returning 1 stops the shared code from moving it.
s32 boulderBall_UpdateBoulder(omObjData *obj) {
    BoulderWork *work;
    s32 slot;
    s32 i;
    f32 pan;
    f32 spin;
    s32 panValue;
    s32 result = 0;

    switch ((u8)func_800E6E8C_minigame()) {
        case STAGE_RESULT:
            boulderBall_ShowResultDust(obj);
            return 1;
        default:
            return 1;
        case STAGE_INTRO:
        case STAGE_PLAY:
            break;
    }
    work = obj->data;
    slot = work->slot;
    // Rebuild the model's matrix: raised by 90, then rolled.
    func_80088800_main(HmfModelData[obj->model[0]].mtx, 0.0f, 90.0f, 0.0f);
    func_80017D24_main(HmfModelData[obj->model[0]].mtx, boulderBall_rollAngles[slot], 0.0f, 0.0f);
    obj->rot.y = work->angle;
    switch (boulderBall_boulderStates[slot]) {
        case BOULDER_WAITING:
            obj->trans.x = 0.0f;
            obj->trans.y = 1500.0f;
            obj->trans.z = SOLO_Z;
            work->fallSpeed = 0.0f;
            work->speed = 0.0f;
            work->angle = 0.0f;
            boulderBall_rollAngles[slot] = 0.0f;
            func_8001C258_main(obj->model[0], MODEL_HIDDEN, MODEL_HIDDEN);
            func_8001C258_main(obj->model[1], MODEL_HIDDEN, MODEL_HIDDEN);
            if (boulderBall_nextBoulder == slot) {
                if (++work->timer > 25) {
                    boulderBall_boulderStates[slot] = BOULDER_DROPPING;
                    work->timer = 0;
                    func_8001C258_main(obj->model[0], MODEL_HIDDEN, 0);
                    func_8001C258_main(obj->model[1], MODEL_HIDDEN, 0);
                }
            }
            result = 1;
            break;
        case BOULDER_DROPPING:
            if (obj->trans.y == SOLO_LEDGE_Y) {
                boulderBall_boulderStates[slot] = BOULDER_HELD;
                boulderBall_boulderReady = 1;
                boulderBall_heldBoulder = D_800EBE70_minigame[boulderBall_nextBoulder];
                boulderBall_stageJoltSpeed = -D_800EB744_minigame * 0.5f;
                for (i = 0; i < 4; i++) {
                    omVibrate(i, 2, 2, 20);
                }
            }
            break;
        case BOULDER_HELD:
            if (boulderBall_boulderReady == 0) { // It has been thrown.
                boulderBall_boulderStates[slot] = BOULDER_ROLLING;
                if (++boulderBall_nextBoulder == (u16)D_800EC1B8_minigame) {
                    boulderBall_nextBoulder = 0;
                }
                boulderBall_rollSounds[slot] = HuAudFXPlay(SFX_BOULDER_ROLL);
            }
            result = 1;
            break;
        case BOULDER_ROLLING:
            spin = work->speed / BOULDER_CIRCUMFERENCE * 360.0f;
            boulderBall_rollAngles[slot] += spin;
            if (boulderBall_rollSounds[slot] != -1) {
                // Quieter while the boulder is moving upward in a hop.
                if (work->fallSpeed > 0.0f) {
                    func_8004AAD0_main(boulderBall_rollSounds[slot], 0x7F);
                } else {
                    func_8004AAD0_main(boulderBall_rollSounds[slot], 0x60);
                }
                // Pan the sound with the boulder's X position.
                pan = obj->trans.x / 400.0f;
                if (pan > 1.0f) {
                    pan = 1.0f;
                } else if (pan < -1.0f) {
                    pan = -1.0f;
                }
                panValue = pan * 32.0f + 64.0f;
                func_8004AE00_main(boulderBall_rollSounds[slot], (s16)panValue);
            }
            if (obj->trans.z > 1400.0f) { // Off the bottom of the slope.
                boulderBall_boulderStates[slot] = BOULDER_GONE;
                work->speed = 0.0f;
                boulderBall_rollAngles[slot] = 0.0f;
                func_8001C258_main(obj->model[2], MODEL_HIDDEN, MODEL_HIDDEN);
                func_8001C258_main(obj->model[3], MODEL_HIDDEN, MODEL_HIDDEN);
                func_8001C258_main(obj->model[4], MODEL_HIDDEN, MODEL_HIDDEN);
                func_8001C258_main(obj->model[5], MODEL_HIDDEN, MODEL_HIDDEN);
                HuAudFXStop((s16)boulderBall_rollSounds[slot]);
                boulderBall_rollSounds[slot] = -1;
            }
            break;
        case BOULDER_GONE:
            // The timer has been counting since the throw, so this is already true on the first
            // frame.
            if (++work->timer > 10) {
                boulderBall_boulderStates[slot] = BOULDER_WAITING;
                work->timer = 0;
            }
            result = 1;
            break;
    }
    return result;
}

// After-move callback: the boulder keeps speeding up, to a limit.
void boulderBall_AccelerateBoulder(omObjData *obj) {
    BoulderWork *work = obj->data;

    work->speed += 0.3f;
    work->timer++;
    if (work->speed > BOULDER_MAX_SPEED) {
        work->speed = BOULDER_MAX_SPEED;
    }
}

// Landing callback: kicks up dust, and returns 1 to replace the shared bounce.
s32 boulderBall_LandBoulder(omObjData *obj) {
    BoulderWork *work = obj->data;
    s32 slot = work->slot; // Reused below as the dust model to show.
    f32 oldestFrame;
    f32 modelFrame;
    s32 i;

    if (boulderBall_boulderStates[slot] == BOULDER_ROLLING && work->fallSpeed > 0.4f) {
        // Use a dust model that has not played yet, or else the furthest along.
        slot = 0;
        oldestFrame = 0.0f;
        for (i = 0; i < 4; i++) {
            modelFrame = HmfModelData[obj->model[i + 2]].unk40;
            if (modelFrame == 0.0f) {
                slot = i;
                break;
            }
            if (oldestFrame < modelFrame) {
                oldestFrame = modelFrame;
                slot = i;
            }
        }
        Hu3DModelPosSet(obj->model[slot + 2], obj->trans.x, obj->trans.y + 10.0f, obj->trans.z);
        func_8001C6A8_main(obj->model[slot + 2], 0.0f);
        func_8001C258_main(obj->model[slot + 2], MODEL_HIDDEN, 0);
    }
    // A small random fall speed, so it keeps landing and now and then raises more dust.
    work->fallSpeed = (u8)rand8() / 500.0f + 0.0f;
    return 1;
}

// Wall callback: reflects the boulder without losing speed. Returns 1 to replace the shared bounce.
s32 boulderBall_BounceBoulderOffWall(omObjData *obj) {
    BoulderWork *work = obj->data;
    Vec normal;
    Vec dir;
    Vec out;
    f32 dot;
    s32 i;

    normal.x = D_800EC298_minigame[0].x;
    normal.y = dir.y = 0.0f;
    normal.z = D_800EC298_minigame[0].z;
    // Mirror the reversed direction of travel about the wall's normal.
    dir.x = sindf(work->angle + 180.0f);
    dir.z = cosdf(work->angle + 180.0f);
    dot = HuVecDot3F(&normal, &dir);
    normal.x = dot * normal.x;
    normal.z = dot * normal.z;
    HuVecSubtract(&out, &normal, &dir);
    HuVecAdd(&out, &normal, &out);
    work->angle = atan2df(out.x, out.z);
    for (i = 0; i < 4; i++) {
        omVibrate(i, 2, 3, 10);
    }
    // Pan the sound toward the side that was hit.
    func_8004AE00_main(HuAudFXPlay(SFX_BOULDER_WALL), normal.x > 0.0f ? 0x20 : 0x60);
    return 1;
}

#include "common.h"
#include "swingingWithSharks.h"

// Overlay entry: camera, lights, objects and the scene.
void swingingWithSharks_OverlayMain(void) {
    s32 i;
    s16 *ripple;
    s32 pick;

    omInitObjMan(20, 10);
    func_8004A208_main();
    func_800142A0_main(20);
    func_8001F38C_main(0, 255, 0);
    D_800CD280_main = 1;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CRot.x = 334.0f;
    CRot.y = swingingWithSharks_DefaultRot.z = 0.0f;
    CZoom = 2750.0f;
    Center.x = -698.0f;
    Center.y = 363.0f;
    Center.z = -112.9f;
    swingingWithSharks_Fov = 20.0f;
    swingingWithSharks_DefaultRot = CRot;
    swingingWithSharks_DebugRot = swingingWithSharks_DefaultRot;
    swingingWithSharks_DefaultZoom = CZoom;
    swingingWithSharks_DefaultCenter = Center;
    Hu3DCamSetPerspective(0, swingingWithSharks_Fov, 500.0f, 8000.0f);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 64, 64, 96);
    HmfLightDirSet(0, 92.0f, 79.0f, 22.0f);
    HmfLightStatSet(0, 1, 1);
    HmfLightColorSet(2, 100, 255, 255);
    HmfLightDirSet(2, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(10000, 0, 0, -1, swingingWithSharks_CheckExit);
    omSetStatBit(omAddObj(32730, 0, 0, -1, omOutView), 0xA0);
    swingingWithSharks_SceneState = 0;
    swingingWithSharks_TimeLeft = 0;
    omAddObj(1000, 0, 0, -1, swingingWithSharks_UpdateScene);
    omAddObj(1000, 0, 0, -1, swingingWithSharks_UpdatePlayerSwing);
    omAddObj(900, 0, 0, -1, swingingWithSharks_UpdateRopeStart);
    omAddObj(900, 0, 0, -1, swingingWithSharks_UpdateFloats);
    omSetStatBit(omAddObj(900, 0, 0, -1, swingingWithSharks_UpdateSea), 0xA0);
    omAddObj(900, 0, 0, -1, swingingWithSharks_UpdateCameraMove);
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    swingingWithSharks_PlayerNo = i;
    swingingWithSharks_ComLevel = GwPlayer[swingingWithSharks_PlayerNo].stat & 1;
    GwPlayer[swingingWithSharks_PlayerNo].bonusCoin = -1;
    swingingWithSharks_PlayerChr = GwPlayer[i].chr;
    swingingWithSharks_PlayerPad = GwPlayer[i].pad;
    swingingWithSharks_CreateModels(swingingWithSharks_ModelTbl);
    if (swingingWithSharks_ComLevel != 0) {
        swingingWithSharks_ComLevel = GwPlayer[swingingWithSharks_PlayerNo].cpu_difficulty + 1;
        swingingWithSharks_ComAimF = (rand8() & 0xFF) > swingingWithSharks_ComAimThreshold[GwPlayer[swingingWithSharks_PlayerNo].cpu_difficulty];
        swingingWithSharks_ComWait = (rand8() & 0x1F) + 15;
        if (swingingWithSharks_ComAimF != 0) {
            pick = (rand8() & 0xFF) * 5;
            swingingWithSharks_ComJumpAngle = ((HmfModelData[swingingWithSharks_FloatModels[pick >> 8]].pos.x + 70.0f) / 1000.0f) * 70.0f + 10.0f;
        }
    }
    swingingWithSharks_InitRope();
    swingingWithSharks_InitFloats();
    swingingWithSharks_InitSea();
    swingingWithSharks_InitHostAngle();
    swingingWithSharks_InitPlayer();
    swingingWithSharks_RopeAngle = 0;
    swingingWithSharks_SwingWidth = 80.0f;
    swingingWithSharks_LandedFloat = -1;
    swingingWithSharks_SetRopeAngle(0.0f);
    swingingWithSharks_GetStepPos(&swingingWithSharks_PrevStepPos);
    swingingWithSharks_SceneTimer = 0;
    ripple = &swingingWithSharks_SinkRippleModel;
    func_8001FA68_main(*ripple);
    func_8001C514_main(*ripple);
    func_80045010_main(swingingWithSharks_PreloadChars, 1);
    swingingWithSharks_InitWakes();
    omAddPrcObj(swingingWithSharks_SharkProc, 0x3F00, 0x2000, 0);
    omAddPrcObj(swingingWithSharks_SharkProc, 0x3F00, 0x2000, 0);
    HuAudSeqPlay(0x44);
    WipeCreateIn(0xFF, 16);
}

const s16 swingingWithSharks_PreloadChars[] = {
    0x8272, 0x8273, 0x8260, 0x8271, 0x8273, 0x8265, 0x8268, 0x826D, 0x8268, 0x8272, 0x8267, 0x0000,
};

// Runs the start, timer, finish and result messages.
void swingingWithSharks_UpdateScene(omObjData *obj) {
    switch (swingingWithSharks_SceneState) {
        case 0:
            if (WipeStatGet() == 0) {
                if (swingingWithSharks_SceneTimer == 0) {
                    swingingWithSharks_SeaSound = HuAudFXPlay(0x4ED);
                }
                if (++swingingWithSharks_SceneTimer == 120) {
                    swingingWithSharks_StartMes = GMesCreate(8);
                    swingingWithSharks_StartCameraMove(334.0f, 0.0f, 0.0f, 54.0f, 435.0f, -148.0f, 4340.0f, 0x1E);
                }
                if (swingingWithSharks_SceneTimer > 120 && GMesStatGet() == 0) {
                    GMesCreate(0x1A, 0xA, 0xA0, 0x78);
                    swingingWithSharks_TimeLeft = 329;
                    swingingWithSharks_SceneTimer = 0;
                    swingingWithSharks_SceneState = 1;
                }
            }
            break;
        case 1:
            if (swingingWithSharks_TimeLeft > 0) {
                func_8003F578_main(--swingingWithSharks_TimeLeft / 30);
                if (swingingWithSharks_TimeLeft == 0) {
                    func_8003F5C0_main();
                    swingingWithSharks_SceneTimer = 0;
                }
            }
            break;
        case 2:
            break;
        case 3:
            if (swingingWithSharks_SceneTimer == 0) {
                GMesCreate(0x13);
                HuAudSeqFadeOut(0x78);
                swingingWithSharks_SceneTimer++;
                swingingWithSharks_FinishTimer = 0;
            }
            if (++swingingWithSharks_FinishTimer == 30) {
                func_8004AEF0_main(swingingWithSharks_SeaSound, 0x1E);
            }
            if (GMesStatGet() == 0) {
                swingingWithSharks_SceneTimer++;
                if (swingingWithSharks_LandedFloat == -1) {
                    if (swingingWithSharks_SceneTimer > 15) {
                        GMesCreate(0x1D);
                        swingingWithSharks_SceneTimer = 0;
                        swingingWithSharks_SceneState = 4;
                        HuAudSeqPlay(0x6B);
                    }
                } else if (swingingWithSharks_SceneTimer > 15) {
                    GMesCreate(0x24);
                    swingingWithSharks_SceneTimer = 0;
                    swingingWithSharks_SceneState = 4;
                    HuAudSeqPlay(0x68);
                }
            }
            break;
        case 4:
            if (++swingingWithSharks_SceneTimer > 135) {
                swingingWithSharks_SceneTimer = 0;
                swingingWithSharks_DoneF = 1;
                swingingWithSharks_SceneState = 5;
            }
            break;
        case 5:
            break;
    }
    swingingWithSharks_UpdateHostHead();
    swingingWithSharks_UpdatePlayerShadow();
    swingingWithSharks_UpdateWakes();
    swingingWithSharks_UpdateHost();
}

// Sets the player's first motion and hides the model after it.
void swingingWithSharks_InitPlayer(void) {
    func_8001F304_main(swingingWithSharks_PlayerModels[0], swingingWithSharks_PlayerStartMotion);
    func_8001C814_main(swingingWithSharks_PlayerModels[0], 1, 1);
    func_8001C6A8_main(swingingWithSharks_PlayerModels[0], 0.0f);
    func_8001FA68_main(swingingWithSharks_PlayerModels[1]);
    func_8001C514_main(swingingWithSharks_PlayerModels[1]);
}

// Holds the player on the rope until the jump.
void swingingWithSharks_UpdatePlayerSwing(omObjData *obj) {
    Vec pos;
    s32 jump = 0;
    f32 speed;
    f32 y;
    s16 frames;

    swingingWithSharks_GetStepPos(&pos);
    Hu3DModelPosSet(swingingWithSharks_Models[32], pos.x, pos.y, pos.z);
    Hu3DModelRotSet(swingingWithSharks_Models[32], 0.0f, 90.0f, swingingWithSharks_RopeAngle);
    if (swingingWithSharks_SwingPhase < 180.0f) {
        func_8001C6A8_main(swingingWithSharks_Models[32], swingingWithSharks_SwingPhase / 12.0f);
    } else {
        func_8001C6A8_main(swingingWithSharks_Models[32], (360.0f - swingingWithSharks_SwingPhase) / 12.0f);
    }
    if (swingingWithSharks_SceneState > 0) {
        if (swingingWithSharks_ComLevel != 0) {
            if (swingingWithSharks_ComWait <= 0) {
                if (swingingWithSharks_ComAimF != 0) {
                    if (swingingWithSharks_RopeAngle >= swingingWithSharks_ComJumpAngle && swingingWithSharks_SwingPhase < 90.0f) {
                        jump = 1;
                    }
                } else if ((swingingWithSharks_SwingPhase > 150.0f && swingingWithSharks_SwingPhase < 180.0f) || swingingWithSharks_SwingPhase > 345.0f) {
                    jump = 1;
                }
            } else {
                swingingWithSharks_ComWait--;
            }
        } else {
            jump = D_800D5558_main[swingingWithSharks_PlayerPad] & 0x8000;
        }
        if ((swingingWithSharks_TimeLeft != 0 && jump != 0) ||
            (swingingWithSharks_TimeLeft == 0 && ((swingingWithSharks_SwingPhase > 150.0f && swingingWithSharks_SwingPhase < 180.0f) || swingingWithSharks_SwingPhase > 345.0f))) {
            HuAudFXPlay(0x4E9);
            if (swingingWithSharks_TimeLeft != 0) {
                func_8003F5C0_main();
            }
            speed = pos.y - swingingWithSharks_PrevStepPos.y + 10.0f;
            y = pos.y;
            for (frames = 0;; frames++) {
                y += speed;
                speed -= 4.0f;
                if (y <= 0.0f) {
                    break;
                }
            }
            swingingWithSharks_SceneState = 2;
            swingingWithSharks_PlayerPos = pos;
            if (swingingWithSharks_RopeAngle > 10.0f && swingingWithSharks_RopeAngle <= 80.0f && swingingWithSharks_SwingPhase <= 90.0f) {
                swingingWithSharks_Velocity.x = ((swingingWithSharks_RopeAngle - 10.0f) * 14.285714f - 170.0f - pos.x) / frames;
            } else {
                swingingWithSharks_Velocity.x = pos.x - swingingWithSharks_PrevStepPos.x;
            }
            swingingWithSharks_Velocity.y = pos.y - swingingWithSharks_PrevStepPos.y;
            swingingWithSharks_Velocity.z = 0.0f;
            swingingWithSharks_Velocity.y += 10.0f;
            swingingWithSharks_SwingWidth *= 1.1f;
            swingingWithSharks_JumpAngle = swingingWithSharks_RopeAngle;
            obj->work[0] = 0;
            func_8001C624_main(swingingWithSharks_Models[32], swingingWithSharks_Motions[34], 0, 4, 0);
            obj->func = swingingWithSharks_UpdatePlayerJump;
        }
    }
    swingingWithSharks_PrevStepPos = pos;
}

// Flies through the air until hitting a float or the water.
void swingingWithSharks_UpdatePlayerJump(omObjData *obj) {
    s16 i;
    f32 x;

    swingingWithSharks_PlayerPos.x += swingingWithSharks_Velocity.x;
    swingingWithSharks_PlayerPos.y += swingingWithSharks_Velocity.y;
    swingingWithSharks_PlayerPos.z += swingingWithSharks_Velocity.z;
    swingingWithSharks_Velocity.y -= 4.0f;
    if (obj->work[0] < 6) {
        Hu3DModelRotSet(swingingWithSharks_Models[32], 0.0f, 90.0f, cosdf(obj->work[0] * 18.0f) * swingingWithSharks_JumpAngle);
        obj->work[0]++;
    }
    if (swingingWithSharks_PlayerPos.y <= 0.0f) {
        CharFXPlay(0x70, swingingWithSharks_PlayerChrLow);
        omVibrate(swingingWithSharks_PlayerNo, 0xA, 0, 0xA);
        swingingWithSharks_SceneState = 3;
        swingingWithSharks_JumpAngle = 0.0f;
        func_8001C624_main(swingingWithSharks_Models[32], swingingWithSharks_Motions[35], 0, 8, 2);
        func_8001C624_main(swingingWithSharks_Models[47], swingingWithSharks_Motions[48], 0, 4, 2);
        Hu3DModelRotSet(swingingWithSharks_Models[32], 0.0f, 90.0f, 0.0f);
        obj->work[0] = 0;
        func_8001C258_main(swingingWithSharks_Models[29], 4, 0);
        Hu3DModelPosSet(swingingWithSharks_Models[29], swingingWithSharks_PlayerPos.x, 0.0f, swingingWithSharks_PlayerPos.z);
        func_8001C92C_main(swingingWithSharks_Models[29], 0.5f);
        Hu3DModelScaleSet(swingingWithSharks_Models[29], 3.0f, 3.0f, 3.0f);
        func_8001C258_main(swingingWithSharks_Models[30], 4, 0);
        Hu3DModelPosSet(swingingWithSharks_Models[30], swingingWithSharks_PlayerPos.x, -30.0f, swingingWithSharks_PlayerPos.z + 50.0f);
        Hu3DModelScaleSet(swingingWithSharks_Models[30], 2.0f, 2.0f, 2.0f);
        HuAudFXPlay(0x4EF);
        obj->func = swingingWithSharks_UpdatePlayerSplash;
    } else if (swingingWithSharks_PlayerPos.y < 90.0f) {
        for (i = 0; i < 5; i++) {
            x = HmfModelData[swingingWithSharks_Models[i + 3]].pos.x;
            if (x - 80.0f < swingingWithSharks_PlayerPos.x && swingingWithSharks_PlayerPos.x < x + 80.0f) {
                HuAudFXPlay(0x4EC);
                omVibrate(swingingWithSharks_PlayerNo, 0xA, 0, 0xA);
                swingingWithSharks_SceneState = 3;
                swingingWithSharks_JumpAngle = 0.0f;
                if (swingingWithSharks_PlayerPos.x < x - 40.0f) {
                    func_8001C624_main(swingingWithSharks_Models[32], swingingWithSharks_Motions[36], 0, 8, 0);
                } else if (swingingWithSharks_PlayerPos.x > x + 40.0f || swingingWithSharks_Velocity.x > 35.0f) {
                    func_8001C624_main(swingingWithSharks_Models[32], swingingWithSharks_Motions[37], 0, 4, 0);
                } else {
                    func_8001C814_main(swingingWithSharks_Models[32], 4, 4);
                }
                Hu3DModelRotSet(swingingWithSharks_Models[32], 0.0f, 100.0f, 0.0f);
                Hu3DModelPosSet(swingingWithSharks_Models[32], swingingWithSharks_PlayerPos.x, 50.0f, swingingWithSharks_PlayerPos.z);
                swingingWithSharks_LandedFloat = i;
                func_8001C258_main(swingingWithSharks_Models[42], 4, 0);
                Hu3DModelPosSet(swingingWithSharks_Models[42], swingingWithSharks_PlayerPos.x, 50.0f, swingingWithSharks_PlayerPos.z + 30.0f);
                HuAudFXPlay(0x4EF);
                obj->func = swingingWithSharks_UpdatePlayerLand;
                break;
            }
        }
    }
    Hu3DModelPosSet(swingingWithSharks_Models[32], swingingWithSharks_PlayerPos.x, swingingWithSharks_PlayerPos.y, swingingWithSharks_PlayerPos.z);
}

// The player is in the water.
void swingingWithSharks_UpdatePlayerSplash(omObjData *obj) {
    s16 model;
    f32 scale;

    if (obj->work[0] == 8) {
        HuAudFXPlay(swingingWithSharks_PlayerChr + 0x287);
    }
    if (obj->work[0] >= 9) {
        model = swingingWithSharks_Models[31];
        func_8001C258_main(model, 4, 0);
        Hu3DModelPosSet(model, swingingWithSharks_PlayerPos.x, 0.0f, swingingWithSharks_PlayerPos.z);
        if (swingingWithSharks_SplashTimer >= 91) {
            if (HmfModelData[swingingWithSharks_Models[32]].unk40 != 0.0f) {
                return;
            }
            swingingWithSharks_SplashTimer = 0;
        }
        scale = sindf((s16)(swingingWithSharks_SplashTimer % 90)) + 0.5f;
        Hu3DModelScaleSet(model, scale, scale, scale);
        func_8001F9E4_main(model, (u8)(255.0f - swingingWithSharks_SplashTimer * 2.8333333f));
        swingingWithSharks_SplashTimer += 3;
    } else {
        swingingWithSharks_PlayerPos.y = sindf(obj->work[0] * 18.0f) * swingingWithSharks_VelocityY;
        obj->work[0]++;
        Hu3DModelPosSet(swingingWithSharks_Models[32], swingingWithSharks_PlayerPos.x, swingingWithSharks_PlayerPos.y, swingingWithSharks_PlayerPos.z);
        HmfModelData[swingingWithSharks_Models[32]].rot.y = 90.0f - obj->work[0] * 11.25f;
    }
}

// The player has landed and rides the float down.
void swingingWithSharks_UpdatePlayerLand(omObjData *obj) {
    s16 model = swingingWithSharks_Models[32];
    HmfModel *landed;

    if (HmfModelData[model].unk02 == swingingWithSharks_Motions[37] && HmfModelData[model].unk40 >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        func_8001C624_main(model, swingingWithSharks_Motions[32], 0, 16, 2);
    }
    landed = &HmfModelData[swingingWithSharks_Models[swingingWithSharks_LandedFloat + 3]];
    Hu3DModelPosSet(model, swingingWithSharks_PlayerPos.x, landed->pos.y + 80.0f, swingingWithSharks_PlayerPos.z);
    if (++obj->work[0] > 20) {
        obj->work[0] = 0;
        func_8001C624_main(swingingWithSharks_Models[47], swingingWithSharks_Motions[49], 0, 4, 0);
        obj->func = swingingWithSharks_UpdatePlayerCheer;
    }
}

// Centers on the float and cheers.
void swingingWithSharks_UpdatePlayerCheer(omObjData *obj) {
    s16 model = swingingWithSharks_Models[32];
    HmfModel *landed = &HmfModelData[swingingWithSharks_Models[swingingWithSharks_LandedFloat + 3]];

    swingingWithSharks_PlayerPos.x = (landed->pos.x - swingingWithSharks_PlayerPos.x) / 2.0f + swingingWithSharks_PlayerPos.x;
    Hu3DModelPosSet(model, swingingWithSharks_PlayerPos.x, landed->pos.y + 80.0f, swingingWithSharks_PlayerPos.z);
    if (obj->work[0] == 0) {
        func_8001C624_main(model, swingingWithSharks_Motions[38], 0, 4, 2);
    }
    if (++obj->work[0] == 75) {
        func_8001C624_main(model, swingingWithSharks_Motions[39], 0, 4, 0);
        func_80045ED0_main((swingingWithSharks_ChrFxIds[swingingWithSharks_PlayerChr] << 16) | 0x35);
    }
    if (obj->work[0] < 9) {
        HmfModelData[model].rot.y = 90.0f - obj->work[0] * 11.25f;
        if (obj->work[0] == 8) {
            func_8001C624_main(model, swingingWithSharks_Motions[32], 0, 8, 2);
        }
    }
}

// Saves the resting matrices of the rope and its step.
void swingingWithSharks_InitRope(void) {
    func_8002367C_main(swingingWithSharks_RopeBaseMtx, func_8001D33C_main(swingingWithSharks_RopeModel[0], swingingWithSharks_RopePartName)->mtx);
    func_8002367C_main(swingingWithSharks_StepBaseMtx, func_8001D33C_main(swingingWithSharks_RopeModel[0], swingingWithSharks_StepPartName)->mtx);
    swingingWithSharks_SwingPhase = 0.0f;
}

// Starts the rope moving and builds up the swing.
void swingingWithSharks_UpdateRopeStart(omObjData *obj) {
    switch (swingingWithSharks_RopeStep) {
        case 0:
            if (swingingWithSharks_SwingPhase == 0.0f) {
                swingingWithSharks_RopeSound = HuAudFXPlay(0x4EA);
            }
            swingingWithSharks_RopeAngle = sindf(swingingWithSharks_SwingPhase) * swingingWithSharks_SwingWidth;
            swingingWithSharks_SwingPhase += 5.0f;
            if (swingingWithSharks_SwingPhase > 360.0f) {
                swingingWithSharks_SwingPhase -= 360.0f;
                swingingWithSharks_RopeStep++;
            }
            break;
        case 1:
            swingingWithSharks_RopeAngle = sindf(swingingWithSharks_SwingPhase) * 180.0f;
            swingingWithSharks_SwingPhase += 5.0f;
            if (swingingWithSharks_SwingPhase > 90.0f) {
                swingingWithSharks_RopeStep++;
                swingingWithSharks_SwingWidth = 180.0f;
            }
            break;
        case 2:
            swingingWithSharks_RopeAngle = -sindf(swingingWithSharks_SwingPhase) * swingingWithSharks_SwingWidth;
            swingingWithSharks_SwingPhase += 5.0f;
            swingingWithSharks_SwingWidth -= 6.0f;
            if (swingingWithSharks_SwingPhase > 180.0f) {
                swingingWithSharks_SwingWidth = 80.0f;
                swingingWithSharks_SwingPhase += 180.0f;
                obj->func = swingingWithSharks_UpdateRopeSwing;
            }
            break;
    }
    swingingWithSharks_SetRopeAngle(swingingWithSharks_RopeAngle);
}

// Swings the rope steadily until the player jumps.
void swingingWithSharks_UpdateRopeSwing(omObjData *obj) {
    swingingWithSharks_RopeAngle = sindf(swingingWithSharks_SwingPhase) * swingingWithSharks_SwingWidth;
    swingingWithSharks_SwingPhase += 5.0f;
    if (swingingWithSharks_SwingPhase > 360.0f) {
        swingingWithSharks_SwingPhase -= 360.0f;
    }
    swingingWithSharks_SetRopeAngle(swingingWithSharks_RopeAngle);
    if (swingingWithSharks_SceneState == 2) {
        obj->func = swingingWithSharks_UpdateRopeSlow;
    }
}

// Lets the rope come to rest after the jump.
void swingingWithSharks_UpdateRopeSlow(omObjData *obj) {
    if (swingingWithSharks_SwingWidth > 0.0f) {
        swingingWithSharks_RopeAngle = sindf(swingingWithSharks_SwingPhase) * swingingWithSharks_SwingWidth;
        swingingWithSharks_SwingPhase += 5.0f;
        if (swingingWithSharks_SwingPhase > 360.0f) {
            swingingWithSharks_SwingPhase -= 360.0f;
        }
        swingingWithSharks_SwingWidth -= 0.5f;
        if (swingingWithSharks_SwingWidth <= 0.0f) {
            swingingWithSharks_SwingWidth = 0.0f;
        }
        swingingWithSharks_SetRopeAngle(swingingWithSharks_RopeAngle);
    }
}

const char swingingWithSharks_RopePartName[] = "rope";

const char swingingWithSharks_StepPartName[] = "step";

// Sets up the floats and their coin numbers.
void swingingWithSharks_InitFloats(void) {
    s16 i;
    s16 *sign;
    s16 *ripple;
    SharksFloat *floatObj;

    for (i = 0; i < 5; i++) {
        floatObj = &swingingWithSharks_Floats[i];
        floatObj->model = swingingWithSharks_Models[i + 3];
        Hu3DModelPosGet(floatObj->model, &floatObj->pos);
        floatObj->phase = rand8() & 0xF8;
        floatObj->sinkTime = 0;
        floatObj->swayAmp = 30;
        sign = &swingingWithSharks_Models[i + 8];
        func_80032FF8_main(HmfAnimRead(HmfModelData[*sign].hmf, 0x21002C, "m259_30_000_DEF"), D_800A11D0_main[i]);
        ripple = &swingingWithSharks_Models[i + 18];
        func_8001C448_main(*sign);
        func_8001C514_main(*sign);
        floatObj->rippleTimer = (u8)(rand8() & 0x3F);
        func_8001FA68_main(*ripple);
        func_8001C514_main(*ripple);
    }
    swingingWithSharks_Sparkle = func_8000CED8_main(0xB0004, 0x2A9);
    func_800138EC_main(swingingWithSharks_Sparkle, 1, 0);
}

// Bobs the floats, sinks the one landed on, then all the others.
void swingingWithSharks_UpdateFloats(omObjData *obj) {
    s16 i;
    SharksFloat *floatObj;
    HmfModel *model;
    f32 scale;
    s16 id;

    if (swingingWithSharks_LandedFloat != -1) {
        i = swingingWithSharks_LandedFloat;
        floatObj = &swingingWithSharks_Floats[i];
        model = &HmfModelData[floatObj->model];
        if (floatObj->sinkTime < 50) {
            floatObj->curPos.y = sindf(floatObj->sinkTime * 30) * floatObj->swayAmp + floatObj->pos.y - 50.0f;
            Hu3DModelPosSet(floatObj->model, floatObj->curPos.x, floatObj->curPos.y, floatObj->curPos.z);
            HmfModelData[floatObj->model].rot.z = 0.0f;
            Hu3DModelPosSet(swingingWithSharks_Models[i + 8], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
            HmfModelData[swingingWithSharks_Models[i + 8]].rot.z = 0.0f;
            Hu3DModelPosSet(swingingWithSharks_Models[i + 13], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
            HmfModelData[swingingWithSharks_Models[i + 13]].rot.z = 0.0f;
            floatObj->swayAmp--;
            floatObj->sinkTime++;
            if (floatObj->sinkTime == 50) {
                floatObj->phase = 500.0f;
                func_8001C258_main(swingingWithSharks_Models[43], 4, 0);
                Hu3DModelRotSet(swingingWithSharks_Models[43], CRot.x, CRot.y, CRot.z);
                Hu3DModelScaleSet(swingingWithSharks_Models[43], 4.0f, 4.0f, 4.0f);
                Hu3DModelPosSet(swingingWithSharks_Models[43], model->pos.x, model->pos.y + 300.0f, model->pos.z);
            }
        } else {
            floatObj->curPos.y = sindf(floatObj->phase) * 5.0f + floatObj->pos.y - 50.0f;
            floatObj->phase += 10.0f;
            if (floatObj->phase > 1440.0f) {
                floatObj->phase -= 1440.0f;
            }
            Hu3DModelPosSet(floatObj->model, floatObj->curPos.x, floatObj->curPos.y, floatObj->curPos.z);
            if (floatObj->sinkTime > 60) {
                func_8001C258_main(swingingWithSharks_Models[i + 8], 4, 4);
                func_8001C258_main(swingingWithSharks_Models[i + 13], 4, 4);
            } else {
                floatObj->sinkTime++;
            }
            if (floatObj->sinkTime == 60) {
                omAddObj(900, 0, 0, -1, swingingWithSharks_StartPrize);
            }
            Hu3DModelPosSet(swingingWithSharks_Models[i + 8], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
            Hu3DModelPosSet(swingingWithSharks_Models[i + 13], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
        }
    }
    if (swingingWithSharks_SceneState < 3) {
        for (i = 0; i < 5; i++) {
            if (i != swingingWithSharks_LandedFloat) {
                floatObj = &swingingWithSharks_Floats[i];
                floatObj->curPos.x = sindf(floatObj->phase / 4.0f) * 50.0f + floatObj->pos.x;
                floatObj->curPos.y = sindf(floatObj->phase) * 10.0f + floatObj->pos.y;
                floatObj->curPos.z = floatObj->pos.z;
                floatObj->phase += 10.0f;
                if (floatObj->phase > 1440.0f) {
                    floatObj->phase -= 1440.0f;
                }
                Hu3DModelPosSet(floatObj->model, floatObj->curPos.x, floatObj->curPos.y, floatObj->curPos.z);
                HmfModelData[floatObj->model].rot.z = sindf(floatObj->phase / 2.0f) * 5.0f;
                Hu3DModelPosSet(swingingWithSharks_Models[i + 8], floatObj->curPos.x, floatObj->curPos.y, floatObj->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[swingingWithSharks_Models[i + 8]].rot.z = sindf(floatObj->phase / 2.0f) * 5.0f;
                Hu3DModelPosSet(swingingWithSharks_Models[i + 13], floatObj->curPos.x, floatObj->curPos.y, floatObj->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[swingingWithSharks_Models[i + 13]].rot.z = sindf(floatObj->phase / 2.0f) * 5.0f;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            floatObj = &swingingWithSharks_Floats[i];
            if (i == swingingWithSharks_LandedFloat || floatObj->curPos.y < -1500.0f) {
                continue;
            }
            if (floatObj->curPos.y > -80.0f) {
                floatObj->curPos.y -= 4.0f;
                floatObj->phase = 0.0f;
                floatObj->swayAmp = (u8)(rand8() & 0xF) - 8;
                HmfModelData[floatObj->model].rot.z = 0.0f;
                scale = floatObj->curPos.y * 0.0125f + 1.0f;
                Hu3DModelScaleSet(swingingWithSharks_Models[i + 13], scale, scale, scale);
                Hu3DModelScaleSet(swingingWithSharks_Models[i + 8], scale, scale, scale);
                Hu3DModelPosSet(swingingWithSharks_Models[i + 13], floatObj->curPos.x, 0.0f, floatObj->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[swingingWithSharks_Models[i + 13]].rot.z = 0.0f;
                Hu3DModelPosSet(swingingWithSharks_Models[i + 8], floatObj->curPos.x, floatObj->curPos.y, floatObj->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[swingingWithSharks_Models[i + 8]].rot.z = 0.0f;
                if (floatObj->curPos.y <= -80.0f) {
                    func_8001C258_main(swingingWithSharks_Models[i + 23], 4, 0);
                    Hu3DModelPosSet(swingingWithSharks_Models[i + 23], floatObj->curPos.x, 0.0f, floatObj->curPos.z);
                    func_8001C92C_main(swingingWithSharks_Models[i + 23], 1.0f);
                    Hu3DModelScaleSet(swingingWithSharks_Models[i + 23], 1.0f, 1.0f, 1.0f);
                }
            } else {
                func_8001C258_main(swingingWithSharks_Models[i + 8], 4, 4);
                func_8001C258_main(swingingWithSharks_Models[i + 13], 4, 4);
                floatObj->curPos.y -= 8.0f;
                floatObj->phase += floatObj->swayAmp / 10.0f;
                HmfModelData[floatObj->model].rot.z = floatObj->phase;
            }
            Hu3DModelPosSet(floatObj->model, floatObj->curPos.x, floatObj->curPos.y, floatObj->curPos.z);
        }
    }
    for (i = 0; i < 5; i++) {
        floatObj = &swingingWithSharks_Floats[i];
        id = swingingWithSharks_Models[i + 18];
        if (floatObj->rippleTimer <= 90) {
            Hu3DModelPosSet(id, floatObj->curPos.x, 0.0f, floatObj->curPos.z);
            scale = sindf((s16)(floatObj->rippleTimer % 90)) + 0.8f;
            Hu3DModelScaleSet(id, scale, scale, scale);
            func_8001F9E4_main(id, 255.0f - floatObj->rippleTimer * 2.8333333f);
            floatObj->rippleTimer += 2;
            if (floatObj->rippleTimer > 90) {
                if (floatObj->curPos.y < -50.0f && swingingWithSharks_LandedFloat != i) {
                    floatObj->rippleTimer = 90;
                } else {
                    floatObj->rippleTimer = 0;
                }
            }
        }
    }
}

// Creates the coin number and sparkle over the float landed on.
void swingingWithSharks_StartPrize(omObjData *obj) {
    HmfModel *landed = &HmfModelData[swingingWithSharks_FloatModels[swingingWithSharks_LandedFloat]];
    s16 number;

    swingingWithSharks_PrizeSpr = SprModelRead(swingingWithSharks_PrizeSprFiles[D_800A11D0_main[swingingWithSharks_LandedFloat]], 0xA4, 0x10);
    number = D_800CBB60_main[swingingWithSharks_PrizeSpr].model;
    Hu3DModelScaleSet(number, 5.0f, 5.0f, 5.0f);
    Hu3DModelPosSet(number, landed->pos.x, 200.0f, landed->pos.z - 80.0f);
    func_80014850_main(swingingWithSharks_PrizeSpr);
    obj->work[0] = 0;
    obj->work[1] = 0;
    func_800138EC_main(swingingWithSharks_Sparkle, 1, 1);
    func_8000CD00_main(swingingWithSharks_Sparkle, 8.0f, 20.0f, 10.0f);
    func_8000D018_main(swingingWithSharks_Sparkle, 150.0f);
    func_8000CFA4_main(swingingWithSharks_Sparkle, landed->pos.x, 200.0f, landed->pos.z - 80.0f);
    HuAudFXPlay(0x4EE);
    obj->func = swingingWithSharks_UpdatePrize;
}

// Raises the coin number and awards the coins.
void swingingWithSharks_UpdatePrize(omObjData *obj) {
    HmfModel *landed = &HmfModelData[swingingWithSharks_Models[swingingWithSharks_LandedFloat + 3]];
    s16 model = D_800CBB60_main[swingingWithSharks_PrizeSpr].model;
    HmfModel *numberModel = &HmfModelData[model];

    switch (obj->work[0]) {
        case 0:
            Hu3DModelPosSet(model, landed->pos.x, sindf(obj->work[1] * 9.0f) * 200.0f + 200.0f, landed->pos.z - (80.0f - sindf(obj->work[1] * 9.0f) * 80.0f));
            func_8000CFA4_main(swingingWithSharks_Sparkle, numberModel->pos.x, numberModel->pos.y - 50.0f, numberModel->pos.z);
            if (++obj->work[1] > 10) {
                GwPlayer[swingingWithSharks_PlayerNo].bonusCoin = D_800A11D0_main[swingingWithSharks_LandedFloat];
                obj->work[0] = 1;
                obj->work[1] = 0;
                swingingWithSharks_StartCameraMove(334.0f, 0.0f, 0.0f, landed->pos.x, 300.0f, landed->pos.z, 2500.0f, 20);
            }
            break;
        case 1:
            HmfModelData[model].pos.y = sindf(obj->work[1]) * 20.0f + 400.0f;
            func_8000CFA4_main(swingingWithSharks_Sparkle, numberModel->pos.x, numberModel->pos.y - 50.0f, numberModel->pos.z);
            obj->work[1] += 10;
            break;
    }
}

// Starts moving the camera to a rotation, center and zoom.
void swingingWithSharks_StartCameraMove(f32 x, f32 y, f32 z, f32 centerX, f32 centerY, f32 centerZ, f32 zoom, u16 time) {
    swingingWithSharks_CamStartRot = CRot;
    swingingWithSharks_CamStartCenter = Center;
    swingingWithSharks_CamStartZoom = CZoom;
    swingingWithSharks_CamTargetRot.x = x;
    swingingWithSharks_CamTargetRot.y = y;
    swingingWithSharks_CamTargetRot.z = z;
    swingingWithSharks_CamTargetCenter.x = centerX;
    swingingWithSharks_CamTargetCenter.y = centerY;
    swingingWithSharks_CamTargetCenter.z = centerZ;
    swingingWithSharks_CamTargetZoom = zoom;
    swingingWithSharks_CamMoveTime = time;
    swingingWithSharks_CamMoveLeft = time;
}

// Eases the camera toward its target.
void swingingWithSharks_UpdateCameraMove(void) {
    f32 t;

    if (swingingWithSharks_CamMoveLeft != 0) {
        swingingWithSharks_CamMoveLeft--;
        t = sindf((1.0f - (f32)swingingWithSharks_CamMoveLeft / swingingWithSharks_CamMoveTime) * 90.0f);
        CRot.x = (-swingingWithSharks_CamStartRot.x + swingingWithSharks_CamTargetRot.x) * t + swingingWithSharks_CamStartRot.x;
        CRot.y = (-swingingWithSharks_CamStartRot.y + swingingWithSharks_CamTargetRot.y) * t + swingingWithSharks_CamStartRot.y;
        CRot.z = (-swingingWithSharks_CamStartRot.z + swingingWithSharks_CamTargetRot.z) * t + swingingWithSharks_CamStartRot.z;
        Center.x = (-swingingWithSharks_CamStartCenter.x + swingingWithSharks_CamTargetCenter.x) * t + swingingWithSharks_CamStartCenter.x;
        Center.y = (-swingingWithSharks_CamStartCenter.y + swingingWithSharks_CamTargetCenter.y) * t + swingingWithSharks_CamStartCenter.y;
        Center.z = (-swingingWithSharks_CamStartCenter.z + swingingWithSharks_CamTargetCenter.z) * t + swingingWithSharks_CamStartCenter.z;
        CZoom = (-swingingWithSharks_CamStartZoom + swingingWithSharks_CamTargetZoom) * t + swingingWithSharks_CamStartZoom;
    }
}

// Sets up the sea model.
void swingingWithSharks_InitSea(void) {
    func_8001C954_main(swingingWithSharks_Models[0]);
    swingingWithSharks_SeaScroll = 0;
}

// Scrolls the sea.
void swingingWithSharks_UpdateSea(void) {
    func_8001E888_main(swingingWithSharks_Models[0], 0, -swingingWithSharks_SeaScroll, 0x20, 0x20, "sea", 0);
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        swingingWithSharks_SeaScroll += 0.3f;
        if (swingingWithSharks_SeaScroll > 32.0f) {
            swingingWithSharks_SeaScroll = 0;
        }
    }
}

// Poses the rope and step, and sets the rope sound's pitch and volume.
void swingingWithSharks_SetRopeAngle(f32 angle) {
    SharksModelPart *step;
    f32(*mtx)[4];
    f32(*mtx2)[4];
    s32 deg;

    if (swingingWithSharks_RopeSound != -1) {
        deg = (s32)(angle + 360.0f) % 360;
        if (deg > 180) {
            deg = 360 - deg;
        }
        HuAudFXPitchSet(swingingWithSharks_RopeSound, (s16)(deg * 6.6666665f));
        func_8004AAD0_main(swingingWithSharks_RopeSound, (s8)(127.0f - deg * 0.35f));
    }
    mtx = func_8001D33C_main(swingingWithSharks_RopeModel[0], swingingWithSharks_RopePartName)->mtx;
    func_8002367C_main(mtx, swingingWithSharks_RopeBaseMtx);
    swingingWithSharks_RotateMatrix(mtx, angle);
    step = func_8001D33C_main(swingingWithSharks_RopeModel[0], swingingWithSharks_StepPartName);
    mtx2 = step->mtx;
    func_8002367C_main(mtx2, mtx);
    func_80017C10_main(mtx2, step->unk08, step->unk0C, step->unk10);
}

// World position of the rope's step.
void swingingWithSharks_GetStepPos(Vec *out) {
    swingingWithSharks_GetPartWorldPos(swingingWithSharks_RopeModel[0], out,
                                       &func_8001D33C_main(swingingWithSharks_RopeModel[0], swingingWithSharks_StepPartName)->mtx);
}

// World position of the rope part. Nothing in this overlay calls it.
void swingingWithSharks_GetRopePos(Vec *out) {
    swingingWithSharks_GetPartWorldPos(swingingWithSharks_RopeModel[0], out,
                                       &func_8001D33C_main(swingingWithSharks_RopeModel[0], swingingWithSharks_RopePartName)->mtx);
}

// Rotates a matrix by an angle in degrees.
void swingingWithSharks_RotateMatrix(f32 (*mtx)[4], f32 angle) {
    f32 row[3];
    f32 s;
    f32 c;
    s32 i;

    // row[0] doubles as the angle temporary (needed to match)
    row[0] = angle * swingingWithSharks_DegToRad;
    s = sinf(row[0]);
    c = cosf(row[0]);
    for (i = 0; i < 3; i++) {
        row[i] = mtx[0][i];
    }
    for (i = 0; i < 3; i++) {
        mtx[0][i] = c * row[i] + s * mtx[1][i];
        mtx[1][i] = -row[i] * s + c * mtx[1][i];
    }
}

// Turns a model part's matrix into a world position.
void swingingWithSharks_GetPartWorldPos(s16 model, Vec *out, f32 (*mtx)[4]) {
    f32 xform[4][4];
    f32 world[4][4];
    HmfModel *m;

    m = &HmfModelData[model];
    func_80088800_main(xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(mtx, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
}

// Debug camera controls and readout. Nothing in this overlay calls it.
void swingingWithSharks_DebugCamera(void) {
    char buf[0x100];
    f32 spd;
    f32 rx;
    f32 ry;
    f32 dx;
    f32 dz;
    f32 len;
    f32 s;

    if (D_800D5558_main[0] & 0x10) {
        swingingWithSharks_DebugTextF ^= 1;
    }
    if (D_800CDA7C_main[0] & 0x1000) {
        swingingWithSharks_ResetCamera();
    }
    if (D_800CDA7C_main[0] & 8) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom + 30.0f : CZoom + 10.0f;
    }
    if ((D_800CDA7C_main[0] & 4) && CZoom - 10.0f != 0.0f) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom - 30.0f : CZoom - 10.0f;
    }
    if (D_800CDA7C_main[0] & 2) {
        swingingWithSharks_Fov += 1.0f;
    }
    if (D_800CDA7C_main[0] & 1) {
        swingingWithSharks_Fov -= 1.0f;
    }
    Hu3DCamSetPerspective(0, swingingWithSharks_Fov, 500.0f, 8000.0f);
    rx = swingingWithSharks_DebugRot.x;
    ry = swingingWithSharks_DebugRot.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 5.0f : 2.0f;
    ry += (-D_800CBB6E_main[0] / 30) * spd;
    if (ry >= 360.0f) {
        ry -= 360.0f;
    } else if (ry < 0.0f) {
        ry += 360.0f;
    }
    swingingWithSharks_DebugRot.y = ry;
    rx += (s8)(D_800D20A1_main[0] / 30) * spd;
    if (rx >= 360.0f) {
        rx -= 360.0f;
    } else if (rx < 0.0f) {
        rx += 360.0f;
    }
    swingingWithSharks_DebugRot.x = rx;
    CRot.x = (s16)swingingWithSharks_DebugRot.x;
    CRot.y = (s16)swingingWithSharks_DebugRot.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 10.0f : 2.0f;
    if (D_800CDA7C_main[0] & 0x800) {
        Center.x += sindf(ry) * sindf(rx) * -spd;
        Center.y += cosdf(rx) * -spd;
        Center.z += cosdf(ry) * sindf(rx) * -spd;
    } else if (D_800CDA7C_main[0] & 0x400) {
        Center.x += sindf(ry) * sindf(rx) * spd;
        Center.y += cosdf(rx) * spd;
        Center.z += cosdf(ry) * sindf(rx) * spd;
    } else if (D_800CDA7C_main[0] & 0x200) {
        rx = gCameraList->pos.z - Center.z;
        s = -(gCameraList->pos.x - Center.x);
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    } else if (D_800CDA7C_main[0] & 0x100) {
        rx = -(gCameraList->pos.z - Center.z);
        s = gCameraList->pos.x - Center.x;
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    }
    if (swingingWithSharks_DebugTextF != 0) {
        sprintf(buf, "CROT %4.1f,%4.1f,%4.1f", CRot.x, CRot.y, CRot.z);
        print8(0x20, 0xB4, buf);
        sprintf(buf, "INT %4.1f,%4.1f,%4.1f", Center.x, Center.y, Center.z);
        print8(0x20, 0xBE, buf);
        sprintf(buf, "CZOOM %4.1f  FOVY %4.1f", CZoom, swingingWithSharks_Fov);
        print8(0x20, 0xC8, buf);
    }
}

// Puts the camera back to its first view.
void swingingWithSharks_ResetCamera(void) {
    CRot = swingingWithSharks_DefaultRot;
    swingingWithSharks_DebugRot = CRot;
    CZoom = swingingWithSharks_DefaultZoom;
    Center = swingingWithSharks_DefaultCenter;
}

// Moves a model to its place in the model table.
void swingingWithSharks_PlaceModel(SharksModelPose *poses, s16 index, s16 model) {
    SharksModelPose *pose = &poses[index];

    Hu3DModelPosSet(model, pose->pos.x, pose->pos.y, pose->pos.z);
    Hu3DModelRotSet(model, pose->rot.x, pose->rot.y, pose->rot.z);
}

// Creates every model in the model table.
void swingingWithSharks_CreateModels(SharksModelPose *poses) {
    SharksModelEntry *pose = (SharksModelEntry *)poses;
    s16 model;
    s16 i;

    for (i = 0; pose->file != -1; pose++, i++) {
        if ((pose->file & 0xFFFF0000) == 0xFFFF0000) {
            pose->file = func_80017BB8_main(swingingWithSharks_PlayerChr, (s16)pose->file);
        }
        model = func_8000B108_main(pose->file, pose->attr | 0x288);
        swingingWithSharks_Models[i] = model;
        swingingWithSharks_PlaceModel(poses, i, model);
        swingingWithSharks_Motions[i] = HmfModelData[model].unk02;
        if (swingingWithSharks_Motions[i] != -1) {
            func_8001C814_main(model, -1, pose->motAttr);
        }
    }
}

// Starts fading out when finished or when D_800D530C_main is set.
void swingingWithSharks_CheckExit(omObjData *obj) {
    if (swingingWithSharks_DoneF != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 20);
        obj->func = (void *)swingingWithSharks_ExitAfterFade;
        HuAudSeqFadeOut(60);
        func_8004AB0C_main(30);
    }
}

// Leaves the overlay once the fade has finished.
void swingingWithSharks_ExitAfterFade(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

// Process for one of the two sharks.
void swingingWithSharks_SharkProc(void) {
    s16 model;
    s16 index;
    s16 side;
    f32 total;

    if (swingingWithSharks_SharkNum == 0) {
        model = swingingWithSharks_SharkModel = func_8000B108_main(0xA0154, 0x299);
        swingingWithSharks_SharkMotion = func_8000B13C_main(0xA0155);
    } else {
        model = Hu3DModelLink(swingingWithSharks_SharkModel);
    }
    func_8001C5B4_main(model, swingingWithSharks_SharkMotion);
    index = swingingWithSharks_SharkNum++;
    swingingWithSharks_SharkModels[index] = model;
    side = index % 2;
    func_8001C814_main(model, 2, 2);
    func_8001C6A8_main(model, index * 10);
    Hu3DModelPosSet(model, 0.0f, -100.0f, 0.0f);
    Hu3DModelRotSet(model, 0.0f, 90.0f, 0.0f);
    total = swingingWithSharks_SetPathTimes(swingingWithSharks_SharkPaths[side], 20.0f);
    while (TRUE) {
        swingingWithSharks_SwimPath(swingingWithSharks_SharkPaths[side], model, total);
        HuPrcVSleep();
    }
}

// Gives each path point a time from its distance, and returns the total.
f32 swingingWithSharks_SetPathTimes(SharksPathPoint *path, f32 speed) {
    SharksPathPoint *prev = NULL;
    f32 total = 0.0f;
    SharksPathPoint *p;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    s16 i;

    for (i = 0, p = path; p->pos.x != 0.0f || p->pos.y != 0.0f || p->pos.z != 0.0f; i++, p = &path[i]) {
        if (i > 0) {
            dx = prev->pos.x - p->pos.x;
            dy = prev->pos.y - p->pos.y;
            dz = prev->pos.z - p->pos.z;
            len = HuSqrtf(dx * dx + dy * dy + dz * dz);
            if (len == 0.0f) {
                len = speed * 10.0f;
            }
            total += len / speed;
            p->dist = total;
        }
        prev = p;
    }
    return total;
}

// Swims a shark around its path forever.
// After the jump it rises if the player is in the water, or dives if not.
void swingingWithSharks_SwimPath(SharksPathPoint *keys, s16 model, f32 end) {
    f32 points[4];
    f32 times[4];
    Vec prev;
    f32 x;
    f32 y;
    f32 z;
    f32 limit;
    f32 angle;
    f32 drop;
    s16 frame;
    s16 seg;
    s16 count = 0;

    while (TRUE) {
        limit = end - 10.0f;
        seg = 1;
        for (frame = 10; frame < limit; frame++) {
            if (frame > keys[seg + 1].dist) {
                seg++;
            }
            Hu3DModelPosGet(model, &prev);
            times[0] = keys[seg - 1].dist;
            times[1] = keys[seg].dist;
            times[2] = keys[seg + 1].dist;
            times[3] = keys[seg + 2].dist;
            points[0] = keys[seg - 1].pos.x;
            points[1] = keys[seg].pos.x;
            points[2] = keys[seg + 1].pos.x;
            points[3] = keys[seg + 2].pos.x;
            x = func_80018ACC_main(points, times, frame);
            points[0] = keys[seg - 1].pos.y;
            points[1] = keys[seg].pos.y;
            points[2] = keys[seg + 1].pos.y;
            points[3] = keys[seg + 2].pos.y;
            y = func_80018ACC_main(points, times, frame);
            points[0] = keys[seg - 1].pos.z;
            points[1] = keys[seg].pos.z;
            points[2] = keys[seg + 1].pos.z;
            points[3] = keys[seg + 2].pos.z;
            z = func_80018ACC_main(points, times, frame);
            Hu3DModelPosSet(model, x, y, z);
            x -= prev.x;
            z -= prev.z;
            if (z != 0.0f || x != 0.0f) {
                HmfModelData[model].rot.y = atan2df(x, z);
            }
            if (swingingWithSharks_SceneState >= 3) {
                if (swingingWithSharks_LandedFloat == -1) {
                    if (count < 20) {
                        count++;
                        y = HmfModelData[model].pos.y;
                        angle = count * 4.5f;
                        drop = sindf(angle) * (-30.0f - y);
                        HmfModelData[model].pos.y = y + drop;
                        drop = sindf(angle) * -30.0f;
                        HmfModelData[model].rot.x = drop;
                    } else {
                        HmfModelData[model].pos.y = -30.0f;
                        HmfModelData[model].rot.x = -30.0f;
                    }
                } else {
                    HmfModelData[model].pos.y -= count * 10;
                    count++;
                }
            }
            HuPrcVSleep();
        }
    }
}

// Turns Baby Bowser's head toward the player.
void swingingWithSharks_UpdateHostHead(void) {
    s16 model = swingingWithSharks_Models[47];
    s16 cur = HmfModelData[model].unk02;
    HmfModel *player;
    HmfModel *host;
    SharksModelPart *head;
    f32 angle;
    f32 dx;
    f32 dy;
    f32 dz;

    if (cur != swingingWithSharks_Motions[47]) {
        func_8002FDCC_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x46);
        return;
    }
    player = &HmfModelData[swingingWithSharks_Models[32]];
    host = &HmfModelData[model];
    dx = player->pos.x - host->pos.x;
    dy = player->pos.y - host->pos.y;
    dz = player->pos.z - host->pos.z;
    angle = atan2df(dx, dz);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x46);
    head = func_8001D33C_main(model, "c162_000-atama");
    head->unk14 = head->unk38 = angle - host->rot.y;
    func_8002FD8C_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x45);
    head->unk10 = head->unk34 = -atan2df(dy, dz);
}

// Projects the player's shadow onto the water.
void swingingWithSharks_UpdatePlayerShadow(void) {
    s16 *id = &swingingWithSharks_Models[33];
    s16 model = *id--;
    HmfModel *target = &HmfModelData[*id];
    s16 alpha;
    f32 x;
    f32 y;
    f32 z;
    f32 len;
    f32 t;
    f32 dx;
    f32 dz;

    if (target->pos.y < 90.0f) {
        alpha = (target->pos.y - 40.0f) / 50.0f * 102.0f;
        if (alpha <= 0) {
            alpha = 0;
            func_8001C258_main(model, 4, 4);
        }
        func_8001F9E4_main(model, alpha);
    } else {
        func_8001C258_main(model, 4, 0);
        func_8001F9E4_main(model, 102);
    }
    len = HuSqrtf(-1.3f * -1.3f + -1.0f * -1.0f + -1.3f * -1.3f);
    x = -1.3f / len;
    y = -1.0f / len;
    z = -1.3f / len;
    t = 1.0f / y;
    if (t < 0.0f) {
        t = -t;
    }
    x *= t;
    z *= t;
    dx = x * target->pos.y + target->pos.x;
    dz = z * target->pos.y + target->pos.z;
    Hu3DModelPosSet(model, dx, 0.0f, dz);
}

// Creates the wake models.
void swingingWithSharks_InitWakes(void) {
    s16 *id = &swingingWithSharks_HostWakeModel;
    s16 i;

    func_8001FA68_main(*id);
    func_8001C514_main(*id);
    for (i = 0; i < 20; i++) {
        swingingWithSharks_WakeModels[i] = func_8000B108_main(0xB0031, 0xA8C);
        swingingWithSharks_WakeAges[i] = 90;
        func_8001FA68_main(swingingWithSharks_WakeModels[i]);
        func_8001C514_main(swingingWithSharks_WakeModels[i]);
    }
}

// Leaves wakes behind the sharks and the host.
void swingingWithSharks_UpdateWakes(void) {
    HmfModel *m;
    s16 model;
    s16 i;
    s16 j;
    f32 scale;

    for (i = 0; i < 2; i++) {
        if (((swingingWithSharks_WakeTimer + i * 2) & 7) == 0) {
            m = &HmfModelData[swingingWithSharks_SharkModels[i]];
            if (!(m->pos.y < -100.0f)) {
                for (j = 0; j < 20; j++) {
                    if (swingingWithSharks_WakeAges[j] >= 90) {
                        swingingWithSharks_WakeAges[j] = 0;
                        Hu3DModelPosSet(swingingWithSharks_WakeModels[j], m->pos.x, 0.0f, m->pos.z);
                        Hu3DModelRotSet(swingingWithSharks_WakeModels[j], 0.0f, m->rot.y, 0.0f);
                        func_8001C258_main(swingingWithSharks_WakeModels[j], 4, 0);
                        break;
                    }
                }
            }
        }
    }
    model = swingingWithSharks_Models[46];
    scale = sindf((s16)(swingingWithSharks_WakeTimer % 90)) * 1.5f + 0.5f;
    Hu3DModelScaleSet(model, scale, scale, scale);
    func_8001F9E4_main(model, 255.0f - swingingWithSharks_WakeTimer * 2.8333333f);
    swingingWithSharks_WakeTimer += 2;
    if (swingingWithSharks_SceneState >= 3 && HmfModelData[swingingWithSharks_Models[47]].unk02 == swingingWithSharks_Motions[49]) {
        if (swingingWithSharks_WakeTimer > 90) {
            func_8001C258_main(model, 4, 4);
        }
        if ((swingingWithSharks_WakeTimer & 0xF) == 0) {
            m = &HmfModelData[swingingWithSharks_Models[44]];
            for (j = 0; j < 20; j++) {
                if (swingingWithSharks_WakeAges[j] >= 90) {
                    swingingWithSharks_WakeAges[j] = 0;
                    Hu3DModelPosSet(swingingWithSharks_WakeModels[j], m->pos.x, 0.0f, m->pos.z);
                    Hu3DModelRotSet(swingingWithSharks_WakeModels[j], 0.0f, m->rot.y, 0.0f);
                    func_8001C258_main(swingingWithSharks_WakeModels[j], 4, 0);
                    break;
                }
            }
        }
    }
    if (swingingWithSharks_WakeTimer > 90) {
        swingingWithSharks_WakeTimer = 0;
    }
    for (i = 0; i < 20; i++) {
        if (swingingWithSharks_WakeAges[i] >= 90) {
            func_8001C258_main(swingingWithSharks_WakeModels[i], 4, 4);
        } else {
            scale = sindf((s16)(swingingWithSharks_WakeAges[i] % 90)) * 1.5f;
            Hu3DModelScaleSet(swingingWithSharks_WakeModels[i], scale, scale, scale);
            func_8001F9E4_main(swingingWithSharks_WakeModels[i], 128.0f - swingingWithSharks_WakeAges[i] * 1.4222223f);
            swingingWithSharks_WakeAges[i] += 2;
        }
    }
}

// Remembers the host's starting direction.
void swingingWithSharks_InitHostAngle(void) {
    swingingWithSharks_HostAngle = (s16)(s32)HmfModelData[swingingWithSharks_HostRideModel].rot.y;
}

// At the end, the host turns and moves off.
void swingingWithSharks_UpdateHost(void) {
    s16 model = swingingWithSharks_Models[44];
    f32 x;
    f32 y;
    f32 z;

    if (swingingWithSharks_SceneState >= 3 && HmfModelData[swingingWithSharks_Models[47]].unk02 == swingingWithSharks_Motions[49]) {
        if (swingingWithSharks_HostTimer == 0) {
    // the model number is used as an index into the table again, so this is not model 44
            func_8001C624_main(swingingWithSharks_Models[model], swingingWithSharks_Motions[45], 0, 4, 2);
        }
        if (++swingingWithSharks_HostTimer >= 30) {
            if (swingingWithSharks_HostAngle < 90) {
                swingingWithSharks_HostAngle += 1.5f;
            }
            x = HmfModelData[model].pos.x + sindf(swingingWithSharks_HostAngle) * 10.0f;
            y = HmfModelData[model].pos.y;
            z = HmfModelData[model].pos.z + cosdf(swingingWithSharks_HostAngle) * 10.0f;
            Hu3DModelPosSet(model, x, y, z);
            HmfModelData[model].rot.y = swingingWithSharks_HostAngle;
            HmfModelData[swingingWithSharks_Models[47]].pos.x = x;
            HmfModelData[swingingWithSharks_Models[47]].pos.z = z;
            HmfModelData[swingingWithSharks_Models[47]].rot.y = swingingWithSharks_HostAngle;
        }
    }
}

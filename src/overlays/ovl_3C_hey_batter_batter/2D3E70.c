#include "common.h"
#include "heyBatterBatter.h"

// Overlay entry.
void heyBatterBatter_OverlayMain(void) {
    heyBatterBatter_Init();
}

// Sets up the minigame and creates its two controller objects.
void heyBatterBatter_Init(void) {
    Hu3DAnimInit(32);
    func_800142A0_main(32);
    omInitObjMan(32, 32);
    func_8004A208_main();
    heyBatterBatter_InitLights();
    heyBatterBatter_InitCamera();
    heyBatterBatter_FindBatter();
    omAddObj(1000, 0, 0, -1, heyBatterBatter_CreateObjects);
    omAddObj(2000, 0, 0, -1, heyBatterBatter_CheckExit);
}

// Sets up the lights.
void heyBatterBatter_InitLights(void) {
    HmfLightMaxSet(3);
    HmfLightDirSet(1, -10.0f, -10.0f, 150.0f);
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
    HmfLightDirSet(2, -82.0f, 255.0f, -60.0f);
    HmfLightColorSet(2, 0xFFU, 0xFFU, 0xFFU);
}

// Sets up the camera and remembers its start position.
void heyBatterBatter_InitCamera(void) {
    s16 camIndex;

    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    func_8000B5F0_main(1);
    camIndex = func_8000B638_main();
    ScissorSet(camIndex, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(camIndex, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(camIndex, 45.0f, 80.0f, 8000.0f);
    heyBatterBatter_Camera.zoom = CZoom = 1065.0f;
    CRot.x = -15.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    heyBatterBatter_Camera.rot = CRot;
    Center.x = 0.0f;
    Center.y = 175.0f;
    Center.z = -200.0f;
    heyBatterBatter_Camera.center = Center;
}

// The batter is the first player in group 0.
void heyBatterBatter_FindBatter(void) {
    s16 i = 0;
    u16 playerNos[4] = { 0, 1, 2, 3 };

    for (; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    if (i < 4) {
        heyBatterBatter_BatterNo = playerNos[i];
    } else {
        heyBatterBatter_BatterNo = playerNos[0];
    }
}

// Creates the objects of the scene, then starts the scene states.
void heyBatterBatter_CreateObjects(omObjData *obj) {
    heyBatterBatter_PickComSwing();
    omAddObj(10, 10, 0, -1, heyBatterBatter_InitClouds);
    omAddObj(20, 10, 0, -1, heyBatterBatter_InitStage);
    heyBatterBatter_BatterObj = omAddObj(30, 10, 10, -1, heyBatterBatter_InitBatter);
    omAddObj(40, 10, 10, -1, heyBatterBatter_InitPitcher);
    omAddObj(50, 20, 5, -1, heyBatterBatter_InitPanels);
    omAddObj(60, 10, 10, -1, heyBatterBatter_InitBursts);
    obj->func = heyBatterBatter_UpdateScene;
}

// Picks the frame on which a COM batter swings. Easier levels sometimes miss on purpose.
void heyBatterBatter_PickComSwing(void) {
    s16 odds[5];
    s16 i;
    s16 roll;

    heyBatterBatter_MissF = 1;
    heyBatterBatter_UnusedEE2 = 0;
    heyBatterBatter_UnusedEE4 = 0;
    if (!(GwPlayer[(s16)heyBatterBatter_BatterNo].stat & 1)) {
        return;
    }
    odds[0] = D_800A11DC_main[0];
    for (i = 1; i < 5; i++) {
        odds[i] = odds[i - 1] + D_800A11DC_main[i];
    }
    roll = (u8)(rand8() % 100);
    for (i = 0; i < 5; i++) {
        if (roll < odds[i]) {
            break;
        }
    }
    heyBatterBatter_ComSwingFrame = i + 20;
    if (GwPlayer[(s16)heyBatterBatter_BatterNo].cpu_difficulty == 0) {
        if ((rand8() & 3) == 0) {
            if ((rand8() & 1) == 0) {
                heyBatterBatter_ComSwingFrame = 19 - (u8)(rand8() % 3);
            } else {
                heyBatterBatter_ComSwingFrame = (u8)(rand8() % 3) + 25;
            }
        }
    } else if (GwPlayer[(s16)heyBatterBatter_BatterNo].cpu_difficulty == 1) {
        if ((rand8() & 0xF) == 0) {
            if ((rand8() & 1) == 0) {
                heyBatterBatter_ComSwingFrame = 19 - (rand8() & 1);
            } else {
                heyBatterBatter_ComSwingFrame = (rand8() & 1) + 25;
            }
        }
    }
}

// Runs the main sequence, handing over to the intro, play and outro states.
void heyBatterBatter_UpdateScene(omObjData *obj) {
    switch (heyBatterBatter_SceneState) {
        case 0:
            WipeCreateIn(0xFF, 16);
            heyBatterBatter_SceneState++;
            break;
        case 1:
            obj->func = heyBatterBatter_UpdateIntro;
            heyBatterBatter_SceneState++;
            break;
        case 2:
            if (++heyBatterBatter_SceneTimer == 1) {
                GMesCreate(8);
            } else if (GMesStatGet() == 0) {
                heyBatterBatter_SceneTimer = 0;
                heyBatterBatter_SceneState++;
            }
            break;
        case 3:
            obj->func = heyBatterBatter_UpdatePlay;
            heyBatterBatter_SceneState++;
            break;
        case 4:
            if (++heyBatterBatter_SceneTimer == 1) {
                func_80017954_main(heyBatterBatter_BatterObj->model[0], 1, GwPlayer[(s16)heyBatterBatter_BatterNo].chr, heyBatterBatter_BatterFaceFinish);
                heyBatterBatter_BatterCommand = 1;
                GMesCreate(0x13);
                HuAudSeqFadeOut(120);
            } else if (GMesStatGet() == 0) {
                heyBatterBatter_SceneTimer = 0;
                heyBatterBatter_SceneState++;
            }
            break;
        case 5:
            obj->func = heyBatterBatter_UpdateOutro;
            heyBatterBatter_SceneState++;
            break;
        case 6:
            if (++heyBatterBatter_SceneTimer == 1) {
                switch (heyBatterBatter_MissF) {
                    case 0:
                        HuAudSeqPlay(0x68);
                        heyBatterBatter_ResultMes = GMesCreate(0x24);
                        GwPlayer[(s16)heyBatterBatter_BatterNo].bonusCoin = D_800A11D0_main[heyBatterBatter_HitPanel];
                        break;
                    case 1:
                        HuAudSeqPlay(0x6B);
                        heyBatterBatter_ResultMes = GMesCreate(0x1D);
                        GwPlayer[(s16)heyBatterBatter_BatterNo].bonusCoin = -1;
                        break;
                }
                func_800370D0_main(heyBatterBatter_ResultMes, 120);
            } else if (heyBatterBatter_SceneTimer >= 135) {
                heyBatterBatter_SceneTimer = 0;
                heyBatterBatter_SceneState++;
            }
            break;
        case 7:
            obj->func = heyBatterBatter_StartExit;
            break;
        case 8:
            break;
    }
}

// Camera tour, with a practice swing.
void heyBatterBatter_UpdateIntro(omObjData *obj) {
    switch (heyBatterBatter_IntroStep) {
        case 0:
            if (WipeStatGet() != 1) {
                HuAudSeqPlay(0x44);
                HuAudFXPlay(0x4D5);
                heyBatterBatter_IntroCamTime = 0.0f;
                heyBatterBatter_IntroTimer = 0;
                heyBatterBatter_IntroStep = 1;
            }
            break;
        case 1:
            if (heyBatterBatter_IntroTimer++ >= 5) {
                heyBatterBatter_IntroStep++;
                heyBatterBatter_IntroTimer = 0;
            }
            break;
        case 2:
            heyBatterBatter_MoveCamera(heyBatterBatter_Camera.zoom, heyBatterBatter_CamRots[0], heyBatterBatter_CamCenters[0], heyBatterBatter_Camera.zoom, heyBatterBatter_CamRots[1], heyBatterBatter_CamCenters[1], 20.0f, heyBatterBatter_IntroCamTime);
            if (sindf(heyBatterBatter_IntroCamTime * 4.5f) >= 1.0f) {
                heyBatterBatter_IntroStep++;
                heyBatterBatter_IntroCamTime = 0.0f;
                heyBatterBatter_BatterCommand = 2;
            } else {
                heyBatterBatter_IntroCamTime += 1.0f;
            }
            break;
        case 3:
            if (heyBatterBatter_IntroTimer++ >= 30) {
                heyBatterBatter_IntroStep++;
                heyBatterBatter_IntroTimer = 0;
            }
            break;
        case 4:
            heyBatterBatter_MoveCamera(heyBatterBatter_Camera.zoom, heyBatterBatter_CamRots[1], heyBatterBatter_CamCenters[1], heyBatterBatter_Camera.zoom, heyBatterBatter_CamRots[3], heyBatterBatter_CamCenters[3], 20.0f, heyBatterBatter_IntroCamTime);
            if (sindf(heyBatterBatter_IntroCamTime * 4.5f) >= 1.0f) {
                heyBatterBatter_IntroStep++;
                heyBatterBatter_IntroCamTime = 0.0f;
            } else {
                heyBatterBatter_IntroCamTime += 1.0f;
            }
            break;
        case 5:
            if (heyBatterBatter_IntroTimer++ >= 20) {
                heyBatterBatter_IntroStep++;
                heyBatterBatter_IntroTimer = 0;
                heyBatterBatter_BatterMotion = 6;
            }
            break;
        case 6:
            heyBatterBatter_MoveCamera(heyBatterBatter_Camera.zoom, heyBatterBatter_CamRots[3], heyBatterBatter_CamCenters[3], heyBatterBatter_Camera.zoom, heyBatterBatter_CamRots[0], heyBatterBatter_CamCenters[0], 30.0f, heyBatterBatter_IntroCamTime);
            if (sindf(heyBatterBatter_IntroCamTime * 3.0f) == 1.0f) {
                heyBatterBatter_IntroStep++;
                heyBatterBatter_IntroCamTime = 0.0f;
            } else {
                heyBatterBatter_IntroCamTime += 1.0f;
            }
            break;
        case 7:
            heyBatterBatter_IntroCamTime = 0.0f;
            heyBatterBatter_IntroTimer = 0;
            heyBatterBatter_IntroStep = 0;
            obj->func = heyBatterBatter_UpdateScene;
            break;
        case 8:
            break;
    }
}

// Counts down, then makes the pitch and waits for its result.
void heyBatterBatter_UpdatePlay(omObjData *obj) {
    switch (heyBatterBatter_PlayStep) {
        case 0:
            heyBatterBatter_PlayTimer = 0;
            heyBatterBatter_PlayStep = 0;
            heyBatterBatter_TimerMes = 0;
            heyBatterBatter_TimeLeft = 91;
            heyBatterBatter_PlayStep = 1;
            break;
        case 1:
            if (heyBatterBatter_PlayTimer++ >= 30) {
                heyBatterBatter_PitcherMotion = 3;
                heyBatterBatter_PlayStep++;
            }
            break;
        case 2:
            HuAudFXPlay(8);
            heyBatterBatter_TimerMes = GMesCreate(0x1A, 3, 150, 160);
            func_80037114_main(heyBatterBatter_TimerMes, 150.0f, 160.0f);
            heyBatterBatter_PlayStep++;
            break;
        case 3:
            if (heyBatterBatter_TimeLeft-- >= 0) {
                func_8003F578_main((heyBatterBatter_TimeLeft + 29) / 30);
            } else {
                func_8003F5C0_main();
                heyBatterBatter_PitcherMotion = 4;
                heyBatterBatter_PlayStep++;
            }
            break;
        case 4:
            heyBatterBatter_ThrowF = 1;
            heyBatterBatter_PlayStep++;
            break;
        case 5:
            if (heyBatterBatter_BallState == 2) {
                if ((heyBatterBatter_PitchResult == 1 && heyBatterBatter_PlayTimer++ >= 30) || heyBatterBatter_PitchResult == 2) {
                    obj->func = heyBatterBatter_UpdateScene;
                }
            }
            break;
        case 6:
            break;
    }
}

// Moves to the result panel and plays the reactions.
void heyBatterBatter_UpdateOutro(omObjData *obj) {
    switch (heyBatterBatter_OutroStep) {
        case 0:
            switch (heyBatterBatter_PitchResult) {
                case 1:
                    heyBatterBatter_MissF = 0;
                    break;
                case 2:
                    heyBatterBatter_MissF = 1;
                    break;
            }
            heyBatterBatter_OutroStep++;
            break;
        case 1:
            if (heyBatterBatter_MissF == 0) {
                heyBatterBatter_SignState = 3;
                heyBatterBatter_MoveCamera(heyBatterBatter_Camera.zoom, heyBatterBatter_CamRots[0], heyBatterBatter_CamCenters[0], heyBatterBatter_Camera.zoom, heyBatterBatter_HitCamRot, heyBatterBatter_HitCamCenter, 30.0f, heyBatterBatter_OutroCamTime);
                if (sindf(heyBatterBatter_OutroCamTime * 3.0f) >= 1.0f) {
                    heyBatterBatter_OutroStep++;
                    heyBatterBatter_OutroCamTime = 0;
                } else {
                    heyBatterBatter_OutroCamTime++;
                }
            } else if (heyBatterBatter_MissF == 1) {
                heyBatterBatter_OutroStep++;
            }
            break;
        case 2:
            if (heyBatterBatter_MissF == 1) {
                func_80017954_main(heyBatterBatter_BatterObj->model[0], 1, GwPlayer[(s16)heyBatterBatter_BatterNo].chr, heyBatterBatter_BatterFaceSad);
                heyBatterBatter_BatterMotion = 3;
                heyBatterBatter_PitcherMotion = 1;
                HuAudFXPlay(0x4D8);
            } else if (heyBatterBatter_MissF == 0) {
                func_80017954_main(heyBatterBatter_BatterObj->model[0], 1, GwPlayer[(s16)heyBatterBatter_BatterNo].chr, heyBatterBatter_BatterFaceHappy);
                heyBatterBatter_BatterMotion = 2;
                heyBatterBatter_PitcherMotion = 2;
            }
            heyBatterBatter_OutroStep++;
            break;
        case 3:
            obj->func = heyBatterBatter_UpdateScene;
            break;
    }
}

// Starts fading out.
void heyBatterBatter_StartExit(omObjData *obj) {
    WipeCreateOut(0, 20);
    HuAudSeqFadeOut(30);
    func_8004AB0C_main(30);
    obj->func = (void *)heyBatterBatter_ExitAfterFade;
}

// Leaves the overlay once the fade has finished.
void heyBatterBatter_ExitAfterFade(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0);
        GMesClose();
        func_8005F524_main();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

// Exits early when D_800D530C_main is 1.
void heyBatterBatter_CheckExit(omObjData *obj) {
    if (D_800D530C_main == 1) {
        obj->func = heyBatterBatter_StartExit;
    }
}

// Creates the backdrop sprite and the five pulsing clouds.
void heyBatterBatter_InitClouds(omObjData *obj) {
    s16 i;
    s16 model;

    heyBatterBatter_CreateSprite(0x5D0000, 0x4000, 1000, 160, 120);
    for (i = 0; i < 2; i++) {
        model = func_8000B108_main(0x5D0003, 0x2A9);
        heyBatterBatter_CloudModels[i] = model;
        Hu3DModelPosSet(model, heyBatterBatter_CloudPos[i].x, heyBatterBatter_CloudPos[i].y, heyBatterBatter_CloudPos[i].z);
        Hu3DModelScaleSet(model, 2.0f, 2.0f, 2.0f);
        HmfModelData[model].rot.x = 20.0f;
        heyBatterBatter_CloudPhases[i] = (u8)(rand8() % 90);
    }
    for (; i < 5; i++) {
        model = func_8000B108_main(0x5D0003, 0x2A9);
        heyBatterBatter_CloudModels[i] = model;
        Hu3DModelPosSet(model, heyBatterBatter_CloudPos[i].x, heyBatterBatter_CloudPos[i].y, heyBatterBatter_CloudPos[i].z);
        Hu3DModelScaleSet(model, 2.0f, 2.0f, 2.0f);
        HmfModelData[model].rot.x = 20.0f;
        HmfModelData[model].rot.y = 90.0f;
        heyBatterBatter_CloudPhases[i] = (u8)(rand8() % 90);
    }
    obj->func = (void *)heyBatterBatter_UpdateClouds;
}

// Pulses the size of the clouds.
void heyBatterBatter_UpdateClouds(void) {
    s16 i;
    u16 model;
    s16 *phase;
    f32 scale;

    for (i = 0; i < 5; i++) {
        model = heyBatterBatter_CloudModels[i];
        phase = &heyBatterBatter_CloudPhases[i];
        scale = sindf(2.0f * *phase);
        HmfModelData[(s16)model].scale.x = HmfModelData[(s16)model].scale.y = HmfModelData[(s16)model].scale.z = scale * 0.5f + 2.0f;
        if ((*phase)++ >= 180.0f) {
            *phase = 0;
        }
    }
}

// Creates the two stage models.
void heyBatterBatter_InitStage(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x5D0001, 0x2A9);
    obj->model[1] = func_8000B108_main(0x5D0002, 0x2A9);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, -1000.0f);
    obj->func = NULL;
}

// Creates the batter and bat and loads the motions.
void heyBatterBatter_InitBatter(omObjData *obj) {
    s32 chr = GwPlayer[(s16)heyBatterBatter_BatterNo].chr;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x6A8);
    obj->model[1] = func_8000B108_main(0x5D0005, 0x6A9);
    obj->model[2] = func_8000B108_main(9, 0x2A9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x82));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x35));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x38));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x83));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 1));
    if (chr == 5) {
        func_8000B460_main(obj, 6, 0x5D000A);
    }
    func_8001C258_main(obj->model[1], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[1], obj->model[0], "item_hook");
    omSetTra(obj, -150.0f, 15.0f, 0.0f);
    omSetRot(obj, 0.0f, 180.0f, 0.0f);
    Hu3DModelPosSet(obj->model[2], -150.0f, 15.0f, 0.0f);
    GwPlayer[(s16)heyBatterBatter_BatterNo].bonusCoin = -1;
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, 0, 2, 2);
    heyBatterBatter_BatterMotion = 1;
    heyBatterBatter_BatterFaces[0] = func_80017790_main(obj->model[0], 1, chr, func_80017BB8_main(chr, 0xAA));
    heyBatterBatter_BatterFaces[1] = func_80017AD8_main(func_80017BB8_main(chr, 0xA4));
    heyBatterBatter_BatterFaces[2] = func_80017AD8_main(func_80017BB8_main(chr, 0xA5));
    heyBatterBatter_BatterFaces[3] = func_80017AD8_main(func_80017BB8_main(chr, 0xA6));
    func_8001C514_main(obj->model[0]);
    func_80017954_main(obj->model[0], 1, GwPlayer[(s16)heyBatterBatter_BatterNo].chr, heyBatterBatter_BatterFaces[0]);
    obj->func = heyBatterBatter_UpdateBatter;
}

// Changes motions on request, and runs the practice swing and the turn at the end.
void heyBatterBatter_UpdateBatter(omObjData *obj) {
    if (heyBatterBatter_PrevBatterMotion != heyBatterBatter_BatterMotion) {
        switch (heyBatterBatter_BatterMotion) {
            case 0:
            case 1:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[heyBatterBatter_BatterMotion]].unk02, 0, 30, 2);
                break;
            case 2:
                func_8001C5B4_main(obj->model[0], obj->motion[2]);
                func_80045ED0_main(D_800A178C_main[GwPlayer[heyBatterBatter_BatterNo].chr][0] | 0x35);
                break;
            case 3:
                func_8001C5B4_main(obj->model[0], obj->motion[3]);
                func_80045ED0_main(D_800A178C_main[GwPlayer[heyBatterBatter_BatterNo].chr][0] | 0x38);
                break;
            case 4:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[heyBatterBatter_BatterMotion]].unk02, 0, 15, 0);
                break;
            case 5:
                func_8001C5B4_main(obj->model[0], obj->motion[4]);
                func_8001C6A8_main(obj->model[0], D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02);
                func_8001C92C_main(obj->model[0], -0.9f);
                break;
            case 6:
                func_8001C92C_main(obj->model[0], 1.0f);
                break;
            case 7:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
                break;
            case 8:
                func_8001C5B4_main(obj->model[0], obj->motion[6]);
                break;
        }
        heyBatterBatter_PrevBatterMotion = heyBatterBatter_BatterMotion;
    }
    if (heyBatterBatter_BatterCommand == 1) {
        switch (heyBatterBatter_BatterStep) {
            case 0:
                heyBatterBatter_UnusedEEC = 1;
                if (GwPlayer[heyBatterBatter_BatterNo].chr == 5 && heyBatterBatter_BatterMotion == 4) {
                    heyBatterBatter_BatterMotion = 8;
                } else {
                    heyBatterBatter_BatterMotion = 0;
                }
                func_8001C8A8_main(obj->model[1], 0);
                heyBatterBatter_BatterStep++;
                break;
            case 1:
                if (heyBatterBatter_BatterTimer++ >= 45) {
                    heyBatterBatter_BatterStep++;
                }
                break;
            case 2:
                if (obj->rot.y > 0.0f) {
                    heyBatterBatter_BatterMotion = 7;
                    obj->rot.y -= 10.0f;
                } else {
                    heyBatterBatter_BatterMotion = 0;
                    heyBatterBatter_BatterStep++;
                }
                break;
        }
    }
    if (heyBatterBatter_BatterCommand == 2) {
        switch (heyBatterBatter_BatterStep) {
            case 0:
                HuAudFXPlay(0x4D0);
                heyBatterBatter_BatterMotion = 4;
                heyBatterBatter_BatterStep++;
                break;
            case 1:
                if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 == HmfModelData[obj->model[0]].unk40) {
                    heyBatterBatter_BatterMotion = 5;
                    heyBatterBatter_BatterStep++;
                }
                break;
            case 2:
                if (HmfModelData[obj->model[0]].unk40 <= 3.0f) {
                    heyBatterBatter_BatterMotion = 1;
                    func_8001C92C_main(obj->model[0], 0.0f);
                    func_8001C6A8_main(obj->model[0], 0.0f);
                    heyBatterBatter_BatterStep = 0;
                    heyBatterBatter_BatterCommand = 0;
                }
                break;
        }
    }
}

// Creates the pitcher (Baby Bowser), glove, ball and ball shadow.
void heyBatterBatter_InitPitcher(omObjData *obj) {
    void *data;
    s16 anim;

    obj->model[0] = func_8000B108_main(0xA00EE, 0x2A9);
    obj->model[1] = func_8000B108_main(0x5D0009, 0x2A9);
    obj->model[2] = func_8000B108_main(9, 0x6A9);
    obj->model[3] = func_8000B108_main(0x5D0004, 0x2A9);
    obj->model[4] = func_8000B108_main(9, 0x6A9);
    data = DataRead(0xA0100);
    anim = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "c162n_0_DEF");
    DataClose(data);
    func_8001C448_main(obj->model[0]);
    func_80032FF8_main(anim, 0);
    func_80032FC0_main(anim, 1, 0);
    func_8000B460_main(obj, 0, 0xA00F7);
    func_8000B460_main(obj, 1, 0xA00F6);
    func_8000B460_main(obj, 2, 0xA00F2);
    func_8000B460_main(obj, 3, 0xA00F8);
    func_8000B460_main(obj, 4, 0xA00F9);
    func_8000B460_main(obj, 5, 0xA00FA);
    func_8001C258_main(obj->model[1], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[1], obj->model[0], "c162_000-te2");
    func_8001C8A8_main(obj->model[1], 1);
    omSetTra(obj, 0.0f, 5.5f, -1000.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 4.0f, -1000.0f);
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 2, 2);
    heyBatterBatter_PitcherMotion = 0;
    func_8001C8A8_main(obj->model[3], 0);
    func_8001C8A8_main(obj->model[4], 0);
    obj->func = heyBatterBatter_UpdatePitcher;
}

// Runs the pitch, the swing check and the flight of the ball.
void heyBatterBatter_UpdatePitcher(omObjData *obj) {
    f32 scale;

    if (heyBatterBatter_PrevPitcherMotion != heyBatterBatter_PitcherMotion) {
        switch (heyBatterBatter_PitcherMotion) {
            case 2:
            case 4:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[heyBatterBatter_PitcherMotion]].unk02, 0, 30, 0);
                break;
            case 0:
            case 1:
            case 3:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[heyBatterBatter_PitcherMotion]].unk02, 0, 30, 2);
                break;
            case 5:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[heyBatterBatter_PitcherMotion]].unk02, 0, 10, 0);
                func_8001C92C_main(obj->model[0], 0.0f);
                func_8001C6A8_main(obj->model[0], 0.0f);
                break;
        }
        heyBatterBatter_PrevPitcherMotion = heyBatterBatter_PitcherMotion;
    }
    if (heyBatterBatter_ThrowF == 1 && HmfModelData[obj->model[0]].unk40 >= 26.0f) {
        HuAudFXPlay(0x4D1);
        func_8001C8A8_main(obj->model[1], 0);
        heyBatterBatter_BallState = 1;
        heyBatterBatter_ThrowF = 0;
        heyBatterBatter_BallDuration = 30.0f;
        heyBatterBatter_BallArcHeight = (u8)(rand8() % 50) + 100.0f;
    }
    if (heyBatterBatter_BallState == 1) {
        switch (heyBatterBatter_BallStep) {
            case 0:
                Hu3DModelPosSet(obj->model[3], -30.0f, 70.0f, -1015.0f);
                func_8001C8A8_main(obj->model[3], 1);
                func_8001C8A8_main(obj->model[4], 1);
                heyBatterBatter_BallTime = 1.0f;
                heyBatterBatter_HitDelay = 0;
                heyBatterBatter_SwungF = 0;
                heyBatterBatter_BallStep++;
                break;
            case 1:
                HmfModelData[obj->model[3]].pos.z += heyBatterBatter_PitchDist / heyBatterBatter_BallDuration;
                if (HmfModelData[obj->model[3]].pos.y > 50.0f) {
                    HmfModelData[obj->model[3]].pos.y = sindf(90.0f / (heyBatterBatter_BallDuration / 2.0f) * heyBatterBatter_BallTime) * heyBatterBatter_BallArcHeight + 70.0f;
                } else {
                    HmfModelData[obj->model[3]].pos.y = 50.0f;
                }
                HmfModelData[obj->model[3]].rot.x += 30.0f;
                if (heyBatterBatter_SwungF == 0) {
                    if (GwPlayer[heyBatterBatter_BatterNo].stat & 1) {
                        if (heyBatterBatter_BallTime == heyBatterBatter_ComSwingFrame) {
                            heyBatterBatter_SwungF = 1;
                            HuAudFXPlay(0x4D0);
                            heyBatterBatter_BatterMotion = 4;
                            if (heyBatterBatter_BallDuration - 11.0f <= heyBatterBatter_BallTime &&
                                heyBatterBatter_BallTime < heyBatterBatter_BallDuration - 4.0f) {
                                heyBatterBatter_HitZone = heyBatterBatter_BallDuration - heyBatterBatter_BallTime - 5.0f;
                                heyBatterBatter_HitF = 1;
                            } else {
                                heyBatterBatter_HitF = 0;
                            }
                        }
                    } else if (D_800D5558_main[GwPlayer[heyBatterBatter_BatterNo].pad] & 0x8000) {
                        heyBatterBatter_SwungF = 1;
                        HuAudFXPlay(0x4D0);
                        heyBatterBatter_BatterMotion = 4;
                        if (heyBatterBatter_BallDuration - 11.0f <= heyBatterBatter_BallTime &&
                            heyBatterBatter_BallTime < heyBatterBatter_BallDuration - 4.0f) {
                            omVibrate(heyBatterBatter_BatterNo, 2, 2, 20);
                            heyBatterBatter_HitZone = heyBatterBatter_BallDuration - heyBatterBatter_BallTime - 5.0f;
                            heyBatterBatter_HitF = 1;
                        } else {
                            heyBatterBatter_HitF = 0;
                        }
                    }
                }
                if (heyBatterBatter_HitF == 1 && ++heyBatterBatter_HitDelay == 8) {
                    heyBatterBatter_BallStep++;
                    break;
                }
                if (HmfModelData[obj->model[3]].pos.z >= 500.0f) {
                    func_8001C8A8_main(obj->model[3], 0);
                    heyBatterBatter_BallStep++;
                }
                heyBatterBatter_BallTime += 1.0f;
                break;
            case 2:
                if (heyBatterBatter_HitF == 1) {
                    HuAudFXPlay((heyBatterBatter_HitZone == 0 || heyBatterBatter_HitZone == 6) ? 0x4D9 : 0x4D2);
                    HuAudFXPlay(0x4D6);
                    heyBatterBatter_BallStep++;
                } else if (heyBatterBatter_HitF == 0) {
                    heyBatterBatter_BallState = 2;
                    heyBatterBatter_PitchResult = 2;
                    break;
                }
            case 3:
                heyBatterBatter_HitStartX = HmfModelData[obj->model[3]].pos.x;
                heyBatterBatter_HitStartY = HmfModelData[obj->model[3]].pos.y;
                heyBatterBatter_HitStartZ = HmfModelData[obj->model[3]].pos.z;
                Hu3DModelPosSet(obj->model[3], heyBatterBatter_HitStartX, heyBatterBatter_HitStartY, heyBatterBatter_HitStartZ);
                heyBatterBatter_HitStepX = (heyBatterBatter_HitTargets[heyBatterBatter_HitZone].x + (u8)(rand8() % 50) - heyBatterBatter_HitStartX) / 10.0f;
                heyBatterBatter_HitStepY = (heyBatterBatter_HitTargets[heyBatterBatter_HitZone].y + (u8)(rand8() % 50) - heyBatterBatter_HitStartY) / 10.0f;
                heyBatterBatter_HitStepZ = (heyBatterBatter_HitTargets[heyBatterBatter_HitZone].z - heyBatterBatter_HitStartZ) / 10.0f;
                heyBatterBatter_BallDuration = 10.0f;
                heyBatterBatter_BallTime = 0.0f;
                heyBatterBatter_BallArcHeight = (u8)(rand8() % 200);
                heyBatterBatter_BallStep++;
                heyBatterBatter_FallSpeed = -2.0f;
                heyBatterBatter_HitFrame = 0;
            case 4:
            case 6:
                if (heyBatterBatter_HitZone >= 1 && heyBatterBatter_HitZone < 6) {
                    HmfModelData[obj->model[3]].pos.x += heyBatterBatter_HitStepX;
                    HmfModelData[obj->model[3]].pos.y += heyBatterBatter_HitStepY;
                    HmfModelData[obj->model[3]].pos.z += heyBatterBatter_HitStepZ;
                    HmfModelData[obj->model[3]].rot.x -= 50.0f;
                    if (heyBatterBatter_BallDuration == heyBatterBatter_BallTime) {
                        HuAudFXPlay(0x4D3);
                        heyBatterBatter_BallStep++;
                    } else {
                        heyBatterBatter_BallTime += 1.0f;
                    }
                    break;
                }
                if (heyBatterBatter_HitFrame == 10) {
                    heyBatterBatter_PitcherMotion = 5;
                }
                if (heyBatterBatter_HitZone == 0) {
                    HmfModelData[obj->model[3]].pos.z = heyBatterBatter_HitStartZ + sindf(heyBatterBatter_HitFrame * 0.75f) * (heyBatterBatter_HitStartZ + -1300.0f);
                } else {
                    HmfModelData[obj->model[3]].pos.z = heyBatterBatter_HitStartZ + sindf(heyBatterBatter_HitFrame * 0.75f) * (heyBatterBatter_HitStartZ + -860.0f);
                }
                if (HmfModelData[obj->model[3]].pos.y >= 0.0f) {
                    HmfModelData[obj->model[3]].pos.y += heyBatterBatter_FallSpeed * heyBatterBatter_FallSpeed * ((heyBatterBatter_FallSpeed >= 0.0f) ? -35.0f : 35.0f);
                    if (heyBatterBatter_FallSpeed >= 1.4f) {
                        heyBatterBatter_FallSpeed = 1.4f;
                    } else {
                        heyBatterBatter_FallSpeed += 0.055f;
                    }
                }
                if (heyBatterBatter_HitFrame == 75) {
                    func_8001C92C_main(obj->model[0], 1.0f);
                }
                if (heyBatterBatter_HitFrame == 80) {
                    HuAudFXPlay(0x4D4);
                    func_8001C8A8_main(obj->model[1], 1);
                    func_8001C8A8_main(obj->model[4], 0);
                    func_8001C8A8_main(obj->model[3], 0);
                }
                if (heyBatterBatter_HitFrame++ >= 85) {
                    heyBatterBatter_BallStep = 5;
                    func_8001C8A8_main(obj->model[1], 1);
                }
                break;
            case 5:
                if (heyBatterBatter_HitZone >= 1 && heyBatterBatter_HitZone < 6) {
                    func_8001C8A8_main(obj->model[3], 0);
                    func_8001C8A8_main(obj->model[4], 0);
                    heyBatterBatter_PitchResult = 1;
                    heyBatterBatter_HitPanel = heyBatterBatter_HitZone - 1;
                    heyBatterBatter_SignState = 1;
                } else {
                    heyBatterBatter_PitchResult = 2;
                }
                heyBatterBatter_BallState = 2;
                heyBatterBatter_BallStep = 0;
                heyBatterBatter_BallTime = 0.0f;
                break;
        }
    }
    scale = 1.0f - HmfModelData[obj->model[3]].pos.y * 0.0005f;
    Hu3DModelPosSet(obj->model[4], HmfModelData[obj->model[3]].pos.x, 10.0f, HmfModelData[obj->model[3]].pos.z);
    Hu3DModelScaleSet(obj->model[4], scale, scale, scale);
}

// Creates the five coin panels.
void heyBatterBatter_InitPanels(omObjData *obj) {
    s16 i;
    s16 spr;
    u16 model;
    HbbBaseModels *models;

    for (i = 0; i < 5; i++) {
        (models = &heyBatterBatter_Panels[i])->base = func_8000B108_main(0x5D0006, 0x6A9);
        Hu3DModelPosSet(models->base, heyBatterBatter_PanelPos[i].x, heyBatterBatter_PanelPos[i].y + 1.0f, heyBatterBatter_PanelPos[i].z);
        models->pad = func_8000B108_main(0x5D0007, 0x2A9);
        Hu3DModelPosSet(models->pad, heyBatterBatter_PanelPos[i].x, heyBatterBatter_PanelPos[i].y, heyBatterBatter_PanelPos[i].z);
        spr = SprModelRead(0x21002C, 0xA0, 0x10);
        heyBatterBatter_PanelNumModels[i] = model = D_800CBB60_main[spr].model;
        func_8001473C_main(spr, D_800A11D0_main[i]);
        Hu3DModelPosSet(model, heyBatterBatter_PanelPos[i].x, heyBatterBatter_PanelPos[i].y + 250.0f, heyBatterBatter_PanelPos[i].z + 2.0f);
        Hu3DModelScaleSet(model, 6.0f, 6.0f, 6.0f);
    }
    obj->model[2] = func_8000B108_main(9, 0x6A9);
    func_8001C8A8_main(obj->model[2], 0);
    obj->model[3] = func_8000CED8_main(0xB0004, 0x6A9);
    func_800138EC_main(obj->model[3], 1, 0);
    heyBatterBatter_SignState = 0;
    obj->func = heyBatterBatter_UpdatePrizeSign;
}

// Highlights the panel that was hit and shows its coin number.
void heyBatterBatter_UpdatePrizeSign(omObjData *obj) {
    s16 i = 0;
    f32 scale;

    if (heyBatterBatter_SignState == 1) {
        heyBatterBatter_SignPanel = heyBatterBatter_HitPanel;
        heyBatterBatter_SignFromModel = heyBatterBatter_PanelNumModels[heyBatterBatter_SignPanel];
        heyBatterBatter_BurstRequestF[0] = 1;
        for (; i < 5; i++) {
            if (i != heyBatterBatter_SignPanel) {
                func_8001C8A8_main(heyBatterBatter_Panels[i].base, 0);
            }
            func_8001C8A8_main(heyBatterBatter_PanelNumModels[i], 0);
        }
        heyBatterBatter_SignSpr = SprModelRead(heyBatterBatter_PrizeSprFiles[D_800A11D0_main[heyBatterBatter_SignPanel]], 0xA0, 0x10);
        obj->model[1] = D_800CBB60_main[heyBatterBatter_SignSpr].model;
        Hu3DModelPosSet(obj->model[1], HmfModelData[heyBatterBatter_SignFromModel].pos.x, HmfModelData[heyBatterBatter_SignFromModel].pos.y, HmfModelData[heyBatterBatter_SignFromModel].pos.z + 1.0f);
        Hu3DModelScaleSet(obj->model[1], 6.0f, 6.0f, 6.0f);
        func_8001C8A8_main(obj->model[2], 1);
        Hu3DModelPosSet(obj->model[2], HmfModelData[obj->model[1]].pos.x, 10.0f, HmfModelData[obj->model[1]].pos.z);
        func_800138EC_main(obj->model[3], 1, 1);
        func_8000CD00_main(obj->model[3], 5.0f, 20.0f, 10.0f);
        func_8000D018_main(obj->model[3], 100.0f);
        func_8000CFA4_main(obj->model[3], HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, HmfModelData[obj->model[1]].pos.z);
        omVibrate(heyBatterBatter_BatterNo, 2, 2, 20);
        heyBatterBatter_SignState = 2;
    }
    if (heyBatterBatter_SignState == 2) {
        HmfModelData[obj->model[1]].pos.y = sindf(heyBatterBatter_SignTimer * 12.0f) * 10.0f + 250.0f;
        if (heyBatterBatter_SignTimer++ >= 30) {
            heyBatterBatter_SignTimer = 0;
        }
    }
    if (heyBatterBatter_SignState == 3) {
        switch (heyBatterBatter_SignStep) {
            case 0:
                HmfModelData[obj->model[1]].pos.y = sindf(heyBatterBatter_SignTimer * 12.0f) * 10.0f + 250.0f;
                if (HmfModelData[obj->model[1]].pos.y == 250.0f) {
                    heyBatterBatter_SignTimer = 0;
                    heyBatterBatter_SignStep++;
                    HuAudFXPlay(0x4D7);
                }
                if (heyBatterBatter_SignTimer++ >= 30) {
                    heyBatterBatter_SignTimer = 0;
                }
                break;
            case 1:
                HmfModelData[obj->model[1]].pos.x = heyBatterBatter_BurstPos[heyBatterBatter_SignPanel].x - sindf(heyBatterBatter_SignTimer * 3.0f) * (heyBatterBatter_BurstPos[heyBatterBatter_SignPanel].x + 150.0f);
                HmfModelData[obj->model[1]].pos.y = heyBatterBatter_BurstPos[heyBatterBatter_SignPanel].y - sindf(heyBatterBatter_SignTimer * 3.0f) * (heyBatterBatter_BurstPos[heyBatterBatter_SignPanel].y - 275.0f);
                HmfModelData[obj->model[1]].pos.z = heyBatterBatter_BurstPos[heyBatterBatter_SignPanel].z - sindf(heyBatterBatter_SignTimer * 3.0f) * (heyBatterBatter_BurstPos[heyBatterBatter_SignPanel].z - 0.0f);
                scale = 6.0f - sindf(heyBatterBatter_SignTimer * 3.0f) * 4.0f;
                Hu3DModelScaleSet(obj->model[1], scale, scale, scale);
                if (sindf(heyBatterBatter_SignTimer * 3.0f) == 1.0f) {
                    heyBatterBatter_SignStep++;
                } else {
                    heyBatterBatter_SignTimer++;
                }
                break;
            case 2:
                HmfModelData[obj->model[1]].pos.y = sindf(heyBatterBatter_SignTimer * 12.0f) * 10.0f + 275.0f;
                if (heyBatterBatter_SignTimer++ >= 30) {
                    heyBatterBatter_SignTimer = 0;
                }
                break;
        }
        Hu3DModelPosSet(obj->model[2], HmfModelData[obj->model[1]].pos.x, 10.0f, HmfModelData[obj->model[1]].pos.z);
        func_8000CFA4_main(obj->model[3], HmfModelData[obj->model[1]].pos.x, HmfModelData[obj->model[1]].pos.y, HmfModelData[obj->model[1]].pos.z);
    }
}

// Creates the burst models shown on the panels.
void heyBatterBatter_InitBursts(omObjData *obj) {
    s16 i;

    obj->model[0] = func_8000B108_main(0xB0006, 0x6A9);
    func_8001C8A8_main(obj->model[0], 0);
    for (i = 1; i < 6; i++) {
        obj->model[i] = func_8000B108_main(0x5D0008, 0x6A9);
        func_8001C8A8_main(obj->model[i], 0);
    }
    obj->model[6] = func_8000B108_main(0xB0006, 0x6A9);
    func_8001C8A8_main(obj->model[6], 0);
    heyBatterBatter_BurstMotions[0] = heyBatterBatter_LoadMotion(0xB0006);
    heyBatterBatter_BurstMotions[1] = heyBatterBatter_LoadMotion(0x5D0008);
    heyBatterBatter_BurstRequestF[0] = 0;
    heyBatterBatter_BurstRequestF[1] = 0;
    obj->func = heyBatterBatter_UpdateBursts;
}

// Plays bursts on request and hides them when done.
void heyBatterBatter_UpdateBursts(omObjData *obj) {
    s16 i;
    s16 panel = heyBatterBatter_HitPanel;
    HmfModel *model;

    if (heyBatterBatter_BurstRequestF[0] == 1) {
        for (i = 0; i < 5; i++) {
            if (i == panel) {
                omSetTra(obj, heyBatterBatter_BurstPos[i].x, heyBatterBatter_BurstPos[i].y, heyBatterBatter_BurstPos[i].z);
                omSetSca(obj, 3.0f, 3.0f, 3.0f);
                func_8001C5B4_main(obj->model[0], heyBatterBatter_BurstMotions[0]);
                func_8001C8A8_main(obj->model[0], 1);
            } else {
                Hu3DModelPosSet(obj->model[i + 1], heyBatterBatter_BurstPos[i].x, heyBatterBatter_BurstPos[i].y, heyBatterBatter_BurstPos[i].z);
                Hu3DModelScaleSet(obj->model[i + 1], 3.0f, 3.0f, 3.0f);
                func_8001C5B4_main(obj->model[i + 1], heyBatterBatter_BurstMotions[1]);
                func_8001C8A8_main(obj->model[i + 1], 1);
            }
        }
        heyBatterBatter_BurstShownF = 1;
        heyBatterBatter_BurstRequestF[0] = 0;
    }
    for (i = 0; i < 7; i++) {
        if (D_800CCF58_main[HmfModelData[obj->model[i]].unk02].unk02 == HmfModelData[obj->model[i]].unk40) {
            func_8001C8A8_main(obj->model[i], 0);
        }
    }
    if (heyBatterBatter_BurstRequestF[1] == 1) {
        Hu3DModelPosSet(obj->model[6], -170.0f, 100.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[6], 1.0f, 1.0f, 1.0f);
        func_8001C5B4_main(obj->model[6], heyBatterBatter_BurstMotions[0]);
        func_8001C8A8_main(obj->model[6], 1);
        heyBatterBatter_BurstRequestF[1] = 0;
    }
}

// Eases the camera from one view to another. time runs from 0 to duration.
void heyBatterBatter_MoveCamera(f32 zoom0, Vec rot0, Vec center0, f32 zoom1, Vec rot1, Vec center1, f32 duration, f32 time) {
    f32 angle = 90.0f / duration * time;

    CZoom = zoom0 - sindf(angle) * (zoom0 - zoom1);
    CRot.x = rot0.x - sindf(angle) * (rot0.x - rot1.x);
    CRot.y = rot0.y - sindf(angle) * (rot0.y - rot1.y);
    CRot.z = rot0.z - sindf(angle) * (rot0.z - rot1.z);
    Center.x = center0.x - sindf(angle) * (center0.x - center1.x);
    Center.y = center0.y - sindf(angle) * (center0.y - center1.y);
    Center.z = center0.z - sindf(angle) * (center0.z - center1.z);
    heyBatterBatter_Camera.zoom = CZoom;
    heyBatterBatter_Camera.rot = CRot;
    heyBatterBatter_Camera.center = Center;
}

// Creates a sprite from a file at x, y.
s16 heyBatterBatter_CreateSprite(s32 file, u16 attr, u16 prio, s16 x, s16 y) {
    s16 id = InitEspriteSlot(func_8000B838_main(file), 0, 0);

    func_8000BC48_main(id, attr);
    func_8000BCC8_main(id, prio);
    func_8000BBD4_main(id, x, y);
    return id;
}

// Loads a motion, or -1 on failure.
s16 heyBatterBatter_LoadMotion(s32 file) {
    s32 ret = func_8000B13C_main(file);

    if ((s16)ret < 0) {
        ret = -1;
    }
    return ret;
}

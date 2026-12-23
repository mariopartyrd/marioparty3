#include "common.h"
#include "iceRinkRisk.h"

typedef struct IceRinkHitPos {
    /* 0x00 */ s32 hitBy;
    /* 0x04 */ s32 timer;
    /* 0x08 */ Vec pos;
} IceRinkHitPos; // sizeof 0x14

typedef struct IceRinkPlayerWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 angle;
    /* 0x40 */ char unk40[0x19];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[6];
    /* 0x60 */ f32 rotY;
} IceRinkPlayerWork;

typedef struct IceRinkMgWork {
    char pad0[3];
    u8 unk03;
    u8 unk04;
    char pad5[0xAF];
} IceRinkMgWork;

typedef struct IceRinkSkaterSetup {
    /* 0x00 */ char unk00[0x59];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[0x92];
    /* 0xEC */ void *hitFunc;
} IceRinkSkaterSetup;

typedef struct IceRinkSkaterWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 velY;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 flags;
    /* 0x52 */ char unk52[5];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 player;
} IceRinkSkaterWork;

typedef struct IceCpuWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 velY;
    /* 0x3C */ char unk3C[0x1B];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58[1];
    /* 0x59 */ s8 player;
} IceCpuWork;

typedef struct IceRinkShellWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 height;
    /* 0x38 */ f32 velY; // 1000 while on the ice
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ char unk53;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ char unk55;
    /* 0x56 */ u16 slot;
    /* 0x58 */ char unk58[0x1C];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char unk80[4];
    /* 0x84 */ s32 unk84[9];
} IceRinkShellWork;

typedef struct IceRinkShellMoveWork {
    /* 0x00 */ char unk00[0x48];
    /* 0x48 */ f32 radius;
} IceRinkShellMoveWork;

typedef struct IceRinkShellBodyWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 height;
    /* 0x38 */ f32 velY;
} IceRinkShellBodyWork;

extern s32 iceRinkRisk_ShellActive[];
extern s32 iceRinkRisk_ShellCount;
extern s32 D_800A178C_main[][6];
extern Vec iceRinkRisk_Player0Pos;
extern Vec iceRinkRisk_Player1Pos;
extern Vec iceRinkRisk_Player2Pos;
extern Vec iceRinkRisk_Player3Pos;
extern omObjData *D_800EC1C0_minigame[];
extern omObjData *D_800EBE70_minigame[];
extern s32 iceRinkRisk_FinishAnimF;
extern s16 D_800EB736_minigame;
extern Vec D_800EC298_minigame[];
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern u16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern u16 D_800EC1B8_minigame;
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern u8 iceRinkRisk_FlowData[];
extern Vec iceRinkRisk_CameraCenter;
extern Vec iceRinkRisk_CameraRot;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern f32 D_800EB720_minigame;
extern f32 D_800EB72C_minigame;
extern f32 iceRinkRisk_ShellRoll[];
extern IceRinkHitPos iceRinkRisk_HitPos[];
extern u8 D_800D6A90_main;
extern s16 D_800EB934_minigame;
extern s32 iceRinkRisk_PlayerAlive[];
extern s8 iceRinkRisk_WinnerCount;
extern s8 iceRinkRisk_Winners[];
extern s32 iceRinkRisk_ShellTime;
extern f32 D_800EB73C_minigame;
extern s32 iceRinkRisk_HitF[];
extern f32 D_800EB744_minigame;
extern f32 D_800EB760_minigame;
extern s32 iceRinkRisk_KnockedOutF[];
extern f32 D_800EB748_minigame;
extern f32 D_800EB774_minigame;
extern u16 iceRinkRisk_ButtonHeldSaved;
extern u16 iceRinkRisk_ButtonDownSaved;
extern u8 iceRinkRisk_StickXSaved;
extern u8 iceRinkRisk_StickYSaved;
extern s8 iceRinkRisk_ComStick[][2];
extern f32 iceRinkRisk_ComSpeed[];
extern f32 iceRinkRisk_ComDodgeDist[];
extern s32 iceRinkRisk_ButtonHeld;
extern s32 iceRinkRisk_ButtonDown;
extern s32 iceRinkRisk_StickX;
extern s32 iceRinkRisk_StickY;
extern Vec iceRinkRisk_ShellStartPos[];
extern s32 iceRinkRisk_ShellCreateNum;
extern f32 D_800EC240_minigame[];
extern f32 D_800EBE30_minigame[];

void iceRinkRisk_PlayerCreate(omObjData *, s32, s32, s32);
void func_800E3628_minigame(s16, Vec *);
f32 HuVecDot3F(Vec *, Vec *);
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s32);
void func_800E5EA0_minigame(void *);
void func_8000BC48_main(u16, s32);
void func_8004B760_main(s16, s16, void *, f32, Vec *, Vec *);
void iceRinkRisk_StageCreate(omObjData *obj);
void iceRinkRisk_Player0Init(omObjData *obj);
void iceRinkRisk_Player1Init(omObjData *obj);
void iceRinkRisk_Player2Init(omObjData *obj);
void iceRinkRisk_Player3Init(omObjData *obj);
void iceRinkRisk_ShellCreate(omObjData *obj);
void func_800DFCDC_minigame(f32, f32, f32);
void iceRinkRisk_ShellBounce(omObjData *, f32, f32);
f32 func_800202A8_main(f32);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
f32 iceRinkRisk_ShellMove(omObjData *, f32, f32, f32);
void func_80045ED0_main(s32);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s32);
u8 func_800E6F40_minigame(void);
s32 func_800E5798_minigame(omObjData *, u16);
void *HuMemAllocTag(s32 size, s16 tag);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1404_minigame(omObjData *, f32, f32);
void func_800E1468_minigame(omObjData *);
void func_800E147C_minigame(omObjData *);
void iceRinkRisk_Main(omObjData *);
void func_800E1BA8_minigame(omObjData *, u32, s32, u16, s32, s32);
void func_800E5A00_minigame(omObjData *, u16, s32, s32, u16);
void func_800E5978_minigame(omObjData *obj, u16 index, s32 dataNum, s16 attr, u16 arg4);
void func_800E3568_minigame(void *, s32, void *);
void func_800E149C_minigame(omObjData *, s32, s32);
s32 iceRinkRisk_PlayerHitCheck(omObjData *obj, omObjData *other);
s32 iceRinkRisk_PlayerAfterMove(omObjData *obj);
s32 iceRinkRisk_ComControl(omObjData *obj);
u8 func_800E6E8C_minigame(void);
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);
void func_800202FC_main(Vec *);
void iceRinkRisk_PlayerKnockOutMain(omObjData *);
s16 func_8000B0D4_main(s32, s32);
void func_800E3584_minigame(s16);
void iceRinkRisk_ShellMain(omObjData *);
void iceRinkRisk_ShellCollide(omObjData *, f32, f32, f32);
void iceRinkRisk_ShellWallCheck(omObjData *, f32 *);
f32 iceRinkRisk_ShellFloorCheck(omObjData *, Vec *);
void iceRinkRisk_ShellModelUpdate(omObjData *obj, f32 x, f32 y, f32 z, f32 ground, Vec *arg5);
f32 iceRinkRisk_FloorHeightGet(omObjData *obj, Vec *unused, Vec *dir);
void func_800DC7D8_minigame(omObjData *, f32 *);
void func_800E28BC_minigame(f32 *, f32 *, f32 *, omObjData *);
void func_800E2B58_minigame(f32 *, Vec *);
void iceRinkRisk_WallBounce(omObjData *obj);

// Set up the screen, lights, objects and the minigame intro.
void iceRinkRisk_Init(void) {
    u8 cam;
    s16 sprite;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 41.539f, 80.0f, 13000.0f);
    HmfLightDirSet(1, -79.0f, -10.0f, 89.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, iceRinkRisk_StageCreate);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, iceRinkRisk_Player0Init);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, iceRinkRisk_Player1Init);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, iceRinkRisk_Player2Init);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, iceRinkRisk_Player3Init);
    D_800EBE70_minigame[D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, iceRinkRisk_ShellCreate);
    D_800EBE70_minigame[D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, iceRinkRisk_ShellCreate);
    D_800EBE70_minigame[D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, iceRinkRisk_ShellCreate);
    iceRinkRisk_CameraRot.x = 0.0f;
    iceRinkRisk_CameraRot.y = 18.995f;
    iceRinkRisk_CameraRot.z = -31.245f;
    iceRinkRisk_CameraCenter.x = 0.0f;
    iceRinkRisk_CameraCenter.y = 1100.0f;
    iceRinkRisk_CameraCenter.z = 710.785f;
    sprite = InitEspriteSlot(func_8000B838_main(0x3A0003), 0, 1);
    func_8000BB54_main(sprite);
    func_8000BBD4_main(sprite, 160, 120);
    func_8000BC48_main(sprite, 0x4000);
    func_8004B760_main(100, sprite, NULL, 41.539f, &iceRinkRisk_CameraCenter, &iceRinkRisk_CameraRot);
    CZoom *= 1.25f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(iceRinkRisk_FlowData);
    D_800EB930_minigame = 53;
    D_800EB932_minigame = 20;
}

// Leave the minigame once the screen has faded out.
void iceRinkRisk_ExitMain(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

// Turn on the next shell.
void iceRinkRisk_ShellStart(void) {
    iceRinkRisk_ShellActive[iceRinkRisk_ShellCount] = 1;
    iceRinkRisk_ShellCount++;
    HuAudFXPlay(0x3D3);
}

// Freeze all shells when the game ends.
void iceRinkRisk_ShellStopAll(void) {
    omObjData *obj;
    s32 i;

    for (i = 0; i < iceRinkRisk_ShellCount; i++) {
        obj = D_800EBE70_minigame[i];
        // swap the shell and its shadow for a white puff
        func_8001C258_main(obj->model[2], 4, 0);
        func_8001C6A8_main(obj->model[2], 0.0f);
        Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelScaleSet(obj->model[2], 1.2f, 1.2f, 1.2f);
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
        obj->func = NULL;
    }
    iceRinkRisk_FinishAnimF = 0;
}

// Show the hit effects, one for each pair that collided.
void iceRinkRisk_HitEffectUpdate(omObjData *obj) {
    s32 i;
    s32 j;
    s32 busy;

    for (i = 0; i < 3; i++) {
        if (iceRinkRisk_HitPos[i].timer == 0) {
            busy = 0;
            for (j = 0; j < 3; j++) {
                if (j != i && iceRinkRisk_HitPos[j].hitBy == i) {
                    if (iceRinkRisk_HitPos[i].timer == iceRinkRisk_HitPos[j].timer) {
                        iceRinkRisk_HitPos[j].timer = 5;
                        iceRinkRisk_HitPos[j].hitBy = -1;
                    } else {
                        busy = 1;
                    }
                }
            }
            if (busy == 0) {
                func_8001C258_main(obj->model[i + 1], 4, 0);
                Hu3DModelPosSet(obj->model[i + 1], iceRinkRisk_HitPos[i].pos.x, iceRinkRisk_HitPos[i].pos.y, iceRinkRisk_HitPos[i].pos.z);
                func_8001C6A8_main(obj->model[i + 1], 0.0f);
            }
            iceRinkRisk_HitPos[i].timer++;
        } else {
            iceRinkRisk_HitPos[i].timer++;
            if (iceRinkRisk_HitPos[i].timer >= 16) {
                iceRinkRisk_HitPos[i].hitBy = -1;
            }
        }
    }
}

// Start a shell at frames 0, 300 and 600, and end the game when at most one player is left.
void iceRinkRisk_Main(omObjData *obj) {
    IceRinkPlayerWork *work;
    omObjData *player;
    s32 alive = 0;
    s32 i;
    s32 j;
    u16 time;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (iceRinkRisk_PlayerAlive[i] == 1) {
            alive += iceRinkRisk_PlayerAlive[i];
        }
    }
    time = func_800E6E9C_minigame();
    switch (func_800E6F40_minigame()) {
        case 0:
            if (time == 5) {
                HuAudFXPlay(0x3D5);
            }
            break;
        case 2:
            iceRinkRisk_HitEffectUpdate(obj);
            switch (iceRinkRisk_ShellTime) {
                case 0:
                case 300:
                case 600:
                    iceRinkRisk_ShellStart();
                    break;
            }
            if (alive < 2) {
                func_800E6F0C_minigame(3);
            }
            iceRinkRisk_ShellTime++;
            break;
        case 3:
            if (iceRinkRisk_FinishAnimF == 1) {
                iceRinkRisk_ShellStopAll();
            }
            if (alive == 0) {
                iceRinkRisk_WinnerCount = 4;
            } else {
                iceRinkRisk_WinnerCount = alive - 1;
                j = 0;
                for (i = 0; i < 4; i++) {
                    if (iceRinkRisk_PlayerAlive[i] == 1) {
                        iceRinkRisk_Winners[j++] = i;
                    }
                }
            }
            for (i = 0; i < 4; i++) {
                if (iceRinkRisk_PlayerAlive[i] == 1) {
                    player = D_800EC598_minigame[i];
                    // turn the survivors to face the front (angle 0)
                    ((IceRinkPlayerWork *)player->data)->angle *= 0.8f;
                }
            }
            break;
        case 4:
            if (D_800EB934_minigame == 1) {
                for (i = 0; i < 4; i++) {
                    if (iceRinkRisk_PlayerAlive[i] == 1) {
                        player = D_800EC598_minigame[i];
                        work = player->data;
                        func_800E5798_minigame(player, 13);
                        GwPlayer[work->player].bonusCoin += 10;
                        func_80045ED0_main(D_800A178C_main[GwPlayer[work->player].chr][0] | 0x2F);
                    }
                }
            }
            break;
        case 5:
            WipeCreateOut(0, 20);
            obj->func = iceRinkRisk_ExitMain;
            break;
    }
    for (i = 0; i < D_800EC280_minigame; i++) {
        ((IceRinkPlayerWork *)D_800EC598_minigame[i]->data)->rotY = CRot.y;
    }
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
        obj->func = iceRinkRisk_ExitMain;
    }
}

// Load the rink.
void iceRinkRisk_StageCreate(omObjData *obj) {
    IceRinkMgWork *work;

    D_800EB73C_minigame = 20.0f;
    obj->model[0] = func_8000B0A0_main(0x3A0001, 0x80019);
    obj->model[1] = func_8000B108_main(8, 0x88D);
    obj->model[2] = func_8000B108_main(8, 0x88D);
    obj->model[3] = func_8000B108_main(8, 0x88D);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(0xB4, 0x7918);
    obj->data = work;
    memset(work, 0, 0xB4);
    obj->func = iceRinkRisk_Main;
    work->unk03 = 1;
    func_800E147C_minigame(obj);
    func_800E1404_minigame(obj, 100.0f, 500.0f);
    func_800E1304_minigame(obj, 0.1f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 25.0f);
    func_800E1468_minigame(obj);
    work->unk04 = 0;
    obj->scale.x = obj->scale.z = 1.25f;
    Hu3DModelScaleSet(obj->model[1], 0.75f, 0.75f, 0.75f);
    Hu3DModelScaleSet(obj->model[2], 0.75f, 0.75f, 0.75f);
    Hu3DModelScaleSet(obj->model[3], 0.75f, 0.75f, 0.75f);
    omSetStatBit(obj, 0xA0);
}

// Set up one player.
void iceRinkRisk_PlayerCreate(omObjData *obj, s32 modelDir, s32 modelFile, s32 playerNo) {
    IceRinkSkaterSetup *work;
    s32 chr;

    func_800E1BA8_minigame(obj, modelDir, modelFile, playerNo, 0xA99, 0xA99);
    work = obj->data;
    chr = GwPlayer[work->player].chr;
    obj->model[3] = func_8000B108_main(3, 0x88D);
    obj->model[4] = func_8000B108_main(4, 0x88D);
    obj->model[5] = func_8000B108_main(6, 0x88D);
    obj->model[7] = func_8000B108_main(8, 0x88D);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 19);
    func_800E5A00_minigame(obj, 9, func_80017BB8_main(chr, 7), 1, 39);
    func_800E5A00_minigame(obj, 17, func_80017BB8_main(chr, 14), 1, 15);
    func_800E5A00_minigame(obj, 10, func_80017BB8_main(chr, 17), 1, 39);
    func_800E5A00_minigame(obj, 21, func_80017BB8_main(chr, 31), 0, 0);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 29), 1, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 30), 1, 0);
    func_800E5A00_minigame(obj, 30, func_80017BB8_main(chr, 32), 2, 0);
    func_800E5A00_minigame(obj, 31, func_80017BB8_main(chr, 33), 2, 0);
    func_800E5A00_minigame(obj, 32, func_80017BB8_main(chr, 34), 0, 0);
    func_800E5A00_minigame(obj, 38, func_80017BB8_main(chr, 26), 1, 0);
    func_800E5978_minigame(obj, 13, func_80017BB8_main(chr, 47), 1, 120);
    func_800E5978_minigame(obj, 14, func_80017BB8_main(chr, 54), 1, 120);
    work->hitFunc = iceRinkRisk_PlayerHitCheck;
    func_800E149C_minigame(obj, 0, 2);
    func_800E3568_minigame(work, 0, iceRinkRisk_ComControl);
    func_800E3568_minigame(work, 1, iceRinkRisk_PlayerAfterMove);
}

// Check whether a shell has hit a player.
s32 iceRinkRisk_PlayerHitCheck(omObjData *obj, omObjData *other) {
    IceRinkSkaterWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;
    Vec dir;
    f32 dist;

    if (func_800E6E8C_minigame() == 2) {
        x = obj->trans.x;
        y = obj->trans.y;
        z = obj->trans.z;
        dir.x = x - other->trans.x;
        dir.y = obj->trans.y - other->trans.y;
        dir.z = obj->trans.z - other->trans.z;
        dist = HuSqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z) * 0.5f;
        func_800202FC_main(&dir);
        x += dist * dir.x;
        y += dist * dir.y;
        z += dist * dir.z;
        func_8004AC98_main(0x3D4, work->player);
        func_8004ACE0_main(0x286, work->player);
        func_800E5798_minigame(obj, 0x26);
        work->velY = -D_800EB744_minigame;
        work->angle = atan2df(obj->trans.x, obj->trans.z);
        work->speed = D_800EB760_minigame * 0.8f;
        func_8001C258_main(obj->model[1], 4, 4);
        func_800E4C88_minigame(obj, 7, x, y, z, 0, 0);
        iceRinkRisk_PlayerAlive[work->player] = 0;
        obj->func = iceRinkRisk_PlayerKnockOutMain;
        work->flags |= 0x400;
        iceRinkRisk_HitF[work->player] = 1;
        omVibrate(work->player, 2, 2, 20);
    }
    return 1;
}

// A player who was hit flies off the rink.
void iceRinkRisk_PlayerKnockOutMain(omObjData *obj) {
    IceRinkSkaterWork *work = obj->data;
    f32 x = obj->trans.x;
    f32 y = obj->trans.y;
    f32 z = obj->trans.z;
    f32 fall;

    if (iceRinkRisk_KnockedOutF[work->player] == 0) {
        if (work->velY != -D_800EB744_minigame) {
            work->velY = -D_800EB744_minigame;
        }
    }
    fall = work->velY;
    if (fall > D_800EB774_minigame) {
        fall = D_800EB774_minigame;
    }
    y += fall * fall * (work->velY >= 0.0f ? -35.0f : 35.0f);
    work->velY += D_800EB748_minigame * 0.5f;
    x += sindf(work->angle) * work->speed;
    z += cosdf(work->angle) * work->speed;
    if (HuSqrtf(x * x + y * y + z * z) > 2000.0f) {
        obj->func = NULL;
        func_8001C258_main(obj->model[0], 4, 4);
    }
    func_8001C258_main(obj->model[1], 4, 4);
    iceRinkRisk_KnockedOutF[work->player]++;
    obj->trans.x = x;
    obj->trans.y = y;
    obj->trans.z = z;
}

// Give a computer player its real pad back, and knock out a player marked as hit.
s32 iceRinkRisk_PlayerAfterMove(omObjData *obj) {
    IceRinkSkaterWork *work = obj->data;

    if (GwPlayer[work->player].stat & 1) {
        D_800D5558_main[work->pad] = iceRinkRisk_ButtonDownSaved;
        D_800CDA7C_main[work->pad] = iceRinkRisk_ButtonHeldSaved;
        D_800CBB6E_main[work->pad] = iceRinkRisk_StickXSaved;
        D_800D20A1_main[work->pad] = iceRinkRisk_StickYSaved;
    }
    if (obj->trans.y < -2000.0f) {
        obj->func = NULL;
        func_8001C258_main(obj->model[0], 4, 4);
    }
    if (iceRinkRisk_HitF[work->player] == 1) {
        func_800E5798_minigame(obj, 0x26);
        work->velY = -D_800EB744_minigame;
        work->angle = atan2df(obj->trans.x, obj->trans.z);
        work->speed = D_800EB760_minigame * 0.8f;
        func_8001C258_main(obj->model[1], 4, 4);
        iceRinkRisk_PlayerAlive[work->player] = 0;
        obj->func = iceRinkRisk_PlayerKnockOutMain;
        work->flags |= 0x400;
    }
    return 1;
}

// Computer control. Saves the pad, then writes the computer stick and jump into it. Also
// runs for every player outside the play phase.
s32 iceRinkRisk_ComControl(omObjData *obj) {
    Vec dir;
    IceCpuWork *work;
    omObjData *other;
    s32 player;
    s32 pad;
    u8 level;
    s32 i;
    s32 nearest;
    f32 bestDist;
    f32 dist;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 angle;
    f32 leftDist;

    work = obj->data;
    player = work->player;
    pad = work->pad;
    if ((u8)func_800E6E8C_minigame() != 2 || (GwPlayer[player].stat & 1)) {
        iceRinkRisk_ButtonDown = D_800D5558_main[pad];
        iceRinkRisk_ButtonHeld = (u16)D_800CDA7C_main[pad];
        iceRinkRisk_StickX = D_800CBB6E_main[pad];
        iceRinkRisk_StickY = D_800D20A1_main[pad];
        D_800D20A1_main[pad] = 0;
        D_800CBB6E_main[pad] = 0;
        D_800D5558_main[pad] = 0;
        D_800CDA7C_main[pad] = 0;
        level = GwPlayer[work->player].cpu_difficulty;
        if (work->velY != 1000.0f) {
            D_800CBB6E_main[pad] = iceRinkRisk_ComStick[player][0];
            D_800D20A1_main[pad] = iceRinkRisk_ComStick[player][1];
            D_800CDA7C_main[pad] |= 0x8000;
        } else {
            bestDist = 20000.0f;
            nearest = -1;
            for (i = 0; i < iceRinkRisk_ShellCount; i++) {
                other = D_800EBE70_minigame[i];
                dx = obj->trans.x - other->trans.x;
                dy = obj->trans.y - other->trans.y;
                dz = obj->trans.z - other->trans.z;
                dist = HuSqrtf(dx * dx + dy * dy + dz * dz);
                if (dist < bestDist) {
                    bestDist = dist;
                    nearest = i;
                }
            }
            if (bestDist < iceRinkRisk_ComDodgeDist[level] + 150.0f) {
                other = D_800EBE70_minigame[nearest];
                dir.x = obj->trans.x - other->trans.x;
                dir.y = 0.0f;
                dir.z = obj->trans.z - other->trans.z;
                func_800202FC_main(&dir);
                D_800CBB6E_main[pad] = dir.x * 60.0f * iceRinkRisk_ComSpeed[level];
                D_800D20A1_main[pad] = dir.z * -60.0f * iceRinkRisk_ComSpeed[level];
                D_800D5558_main[pad] |= 0x8000;
            } else if (bestDist < 400.0f) {
                other = D_800EBE70_minigame[nearest];
                dx = obj->trans.x;
                dz = obj->trans.z;
                dist = HuSqrtf(dx * dx + dz * dz);
                angle = atan2df(dx, dz);
                dx = sindf(angle + 10.0f) * dist - other->trans.x;
                dz = cosdf(angle + 10.0f) * dist - other->trans.z;
                leftDist = HuSqrtf(dx * dx + dz * dz);
                dx = sindf(angle - 10.0f) * dist - other->trans.x;
                dz = cosdf(angle - 10.0f) * dist - other->trans.z;
                if (HuSqrtf(dx * dx + dz * dz) < leftDist) {
                    dx = sindf(angle + 10.0f) * dist;
                    dz = cosdf(angle + 10.0f) * dist;
                } else {
                    dx = sindf(angle - 10.0f) * dist;
                    dz = cosdf(angle - 10.0f) * dist;
                }
                dir.x = dx - obj->trans.x;
                dir.y = 0.0f;
                dir.z = dz - obj->trans.z;
                func_800202FC_main(&dir);
                D_800CBB6E_main[pad] = dir.x * 60.0f * iceRinkRisk_ComSpeed[level];
                D_800D20A1_main[pad] = dir.z * -60.0f * iceRinkRisk_ComSpeed[level];
            } else {
                dx = obj->trans.x;
                dz = obj->trans.z;
                if (HuSqrtf(dx * dx + dz * dz) > 350.0f) {
                    dir.x = -obj->trans.x;
                    dir.y = 0.0f;
                    dir.z = -obj->trans.z;
                    func_800202FC_main(&dir);
                    D_800CBB6E_main[pad] = dir.x * 60.0f * iceRinkRisk_ComSpeed[level];
                    D_800D20A1_main[pad] = dir.z * -60.0f * iceRinkRisk_ComSpeed[level];
                }
            }
        }
        iceRinkRisk_ComStick[player][0] = D_800CBB6E_main[pad];
        iceRinkRisk_ComStick[player][1] = D_800D20A1_main[pad];
    }
    return 1;
}

// Create player 0.
void iceRinkRisk_Player0Init(omObjData *obj) {
    iceRinkRisk_PlayerCreate(obj, D_800A178C_main[GwPlayer[0].chr][0], D_800A178C_main[GwPlayer[0].chr][2], 0);
    obj->trans.x = iceRinkRisk_Player0Pos.x;
    obj->trans.y = iceRinkRisk_Player0Pos.y;
    obj->trans.z = iceRinkRisk_Player0Pos.z;
}

// Create player 1.
void iceRinkRisk_Player1Init(omObjData *obj) {
    iceRinkRisk_PlayerCreate(obj, D_800A178C_main[GwPlayer[1].chr][0], D_800A178C_main[GwPlayer[1].chr][2], 1);
    obj->trans.x = iceRinkRisk_Player1Pos.x;
    obj->trans.y = iceRinkRisk_Player1Pos.y;
    obj->trans.z = iceRinkRisk_Player1Pos.z;
}

// Create player 2.
void iceRinkRisk_Player2Init(omObjData *obj) {
    iceRinkRisk_PlayerCreate(obj, D_800A178C_main[GwPlayer[2].chr][0], D_800A178C_main[GwPlayer[2].chr][2], 2);
    obj->trans.x = iceRinkRisk_Player2Pos.x;
    obj->trans.y = iceRinkRisk_Player2Pos.y;
    obj->trans.z = iceRinkRisk_Player2Pos.z;
}

// Create player 3.
void iceRinkRisk_Player3Init(omObjData *obj) {
    iceRinkRisk_PlayerCreate(obj, D_800A178C_main[GwPlayer[3].chr][0], D_800A178C_main[GwPlayer[3].chr][2], 3);
    obj->trans.x = iceRinkRisk_Player3Pos.x;
    obj->trans.y = iceRinkRisk_Player3Pos.y;
    obj->trans.z = iceRinkRisk_Player3Pos.z;
}

// Create one shell at its starting position.
void iceRinkRisk_ShellCreate(omObjData *obj) {
    IceRinkShellWork *work;
    s32 i;

    obj->data = HuMemAllocTag(0xAC, 0x7918);
    memset(obj->data, 0, 0xAC);
    work = obj->data;
    obj->model[0] = func_8000B0A0_main(0x3A0000, 0x899);
    obj->model[1] = func_8000B0D4_main(9, 0xADD);
    obj->model[2] = func_8000B108_main(0x3A0002, 0xADD);
    func_800E3584_minigame(obj->model[1]);
    obj->func = iceRinkRisk_ShellMain;
    work->unk44 = 0.3f;
    work->radius = 60.0f;
    work->height = 50.0f;
    work->angle = (rand8() & 0xFF) * (360.0f / 255.0f);
    work->unk78 = 0;
    work->unk52 = 7;
    work->unk7C = 0;
    work->flags = 0;
    work->speed = 11.0f;
    work->unk74 = 0.5f;
    work->slot = iceRinkRisk_ShellCreateNum;
    work->unk54 = 1;
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
    func_800E149C_minigame(obj, 0, 2);
    obj->trans.x = (rand8() & 0xFF) >> 2;
    obj->trans.y = iceRinkRisk_ShellStartPos[iceRinkRisk_ShellCreateNum].y;
    obj->trans.z = (rand8() & 0xFF) >> 2;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.2f;
    iceRinkRisk_ShellCreateNum++;
}

// Per-frame update of one shell.
void iceRinkRisk_ShellMain(omObjData *obj) {
    IceRinkShellWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;
    f32 ground;
    f32 angle;
    s32 hit;
    s32 i;

    if (iceRinkRisk_ShellActive[work->slot] == 0) {
        return;
    }
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    x = obj->trans.x;
    y = obj->trans.y;
    z = obj->trans.z;
    angle = work->angle;
    if (work->speed > 25.0f) {
        work->speed = 25.0f;
    }
    x += sindf(angle) * work->speed;
    z += cosdf(angle) * work->speed;
    if (work->velY != 1000.0f) {
        y += work->velY * work->velY * (work->velY >= 0.0f ? -35.0f : 35.0f);
        work->velY += D_800EB72C_minigame;
        if (work->velY > D_800EB720_minigame) {
            work->velY = D_800EB720_minigame;
        }
        ground = iceRinkRisk_ShellMove(obj, x, y, z);
        if (y < ground) {
            do {
                y = ground;
                hit = 1;
            } while (0);
            // always true here, but the original has this test too
            if (hit) {
                work->velY = -work->velY * 0.7f;
                if (work->velY >= -0.4f) {
                    work->velY = 1000.0f;
                }
                for (i = 0; i < 4; i++) {
                    if (iceRinkRisk_PlayerAlive[((IceRinkPlayerWork *)D_800EC598_minigame[i])->player] == 1) {
                        omVibrate(((IceRinkPlayerWork *)D_800EC598_minigame[i])->player, 2, 3, 10);
                    }
                }
            }
        }
    } else {
        y = iceRinkRisk_ShellMove(obj, x, y, z);
    }
    func_800E17D4_minigame(obj, x + D_800EBE2C_minigame, y, z + D_800EC5D8_minigame);
    iceRinkRisk_ShellRoll[work->slot] += work->speed / 5.0f;
    iceRinkRisk_ShellRoll[work->slot] = func_800202A8_main(iceRinkRisk_ShellRoll[work->slot]);
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, iceRinkRisk_ShellRoll[work->slot], 0.0f);
}

// Move one shell: bounce it off shells and walls, then keep it on the floor.
f32 iceRinkRisk_ShellMove(omObjData *obj, f32 x, f32 y, f32 z) {
    IceRinkShellMoveWork *work = obj->data;
    f32 v[4];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = work->radius;
    iceRinkRisk_ShellCollide(obj, x, y, z);
    iceRinkRisk_ShellWallCheck(obj, v);
    return iceRinkRisk_ShellFloorCheck(obj, (Vec *)v);
}

// Stop the shell at the floor height and place its shadow.
f32 iceRinkRisk_ShellFloorCheck(omObjData *obj, Vec *pos) {
    IceRinkShellBodyWork *work = obj->data;
    f32 y = pos->y;
    Vec dir;
    f32 ground;
    f32 height;

    height = iceRinkRisk_FloorHeightGet(obj, pos, &dir);
    ground = height;
    if (height < y - work->height || y + work->height <= height) {
        if (work->velY == 1000.0f) {
            work->velY = 0.0f;
        }
        height = y;
    }
    iceRinkRisk_ShellModelUpdate(obj, pos->x, height, pos->z, ground, &dir);
    return height;
}

// Place and scale the shell's shadow.
void iceRinkRisk_ShellModelUpdate(omObjData *obj, f32 x, f32 y, f32 z, f32 ground, Vec *normal) {
    IceRinkShellFloorWork *work = obj->data;
    f32 scale = 1.0f;
    f32 dy;

    if (obj->model[1] != 0) {
        dy = y - ground;
        if (dy != 0.0f) {
            if (dy > 900.0f) {
                scale = 0.1f;
            } else {
                scale = 1.0f - fabsf(dy) / 1000.0f;
            }
            work->floorBox = -1;
        }
        Hu3DModelPosSet(obj->model[1], x, ground + 5.0f, z);
        Hu3DModelScaleSet(obj->model[1], scale, 1.0f, scale);
        func_800E3628_minigame(obj->model[1], normal);
        func_8001C258_main(obj->model[1], 4, 0);
    }
}

// Height and normal of the rink floor.
f32 iceRinkRisk_FloorHeightGet(omObjData *obj, Vec *unused, Vec *dir) {
    IceRinkShellFloorWork *work = obj->data;
    IceRinkStageWork *stage;
    f32 value;

    work->floorBox = 0;
    stage = D_800EC1C0_minigame[0]->data;
    value = stage->floorY;
    dir->x = 0.0f;
    dir->y = 1.0f;
    dir->z = 0.0f;
    return value;
}

// Bounce this shell off any other shell it touches.
void iceRinkRisk_ShellCollide(omObjData *obj, f32 x, f32 y, f32 z) {
    IceRinkShellBounceWork *work = obj->data;
    IceRinkShellBounceWork *other;
    omObjData *target;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    s32 i;
    s32 still;

    for (i = 0; i < iceRinkRisk_ShellCount; i++) {
        if (i != work->slot) {
            target = D_800EBE70_minigame[i];
            other = target->data;
            dx = target->trans.x - (x + D_800EBE2C_minigame);
            dy = target->trans.y - y;
            dz = target->trans.z - (z + D_800EC5D8_minigame);
            dist = HuSqrtf(dx * dx + dy * dy + dz * dz) - 2.0f * work->radius;
            if (dist < 0.0f) {
                // unused, but gcc only hoists the 0.0f above out of the loop with it
                still = work->velY == 0.0f;
                if (work->velY == 1000.0f) {
                    func_800DFCDC_minigame(dx, dz, dist);
                }
                iceRinkRisk_ShellBounce(obj, dx, dz);
                if (iceRinkRisk_HitPos[work->slot].timer >= 16) {
                    iceRinkRisk_HitPos[work->slot].hitBy = other->slot;
                    iceRinkRisk_HitPos[work->slot].timer = 0;
                }
            }
        }
    }
}

// Test a shell against the walls.
void iceRinkRisk_ShellWallCheck(omObjData *obj, f32 *pos) {
    f32 center[4];
    f32 local[4];
    f32 world[3];
    IceRinkShellBodyWork *work = obj->data;
    omObjData *target;

    center[0] = pos[0];
    center[1] = work->height / 2.0f + pos[1];
    center[2] = pos[2];
    center[3] = pos[3];
    D_800EB736_minigame = 0;
    target = D_800EC1C0_minigame[0];
    local[0] = world[0] = pos[0];
    local[1] = world[1] = work->height / 2.0f + pos[1];
    local[2] = world[2] = pos[2];
    local[3] = center[3] = pos[3];
    func_800E28BC_minigame(D_800EC240_minigame, D_800EBE30_minigame, local, target);
    local[0] += D_800EBE2C_minigame;
    local[1] += D_800EC5D8_minigame;
    func_800DC7D8_minigame(target, local);
    if (D_800EB736_minigame != 0) {
        func_800E2B58_minigame(D_800EC240_minigame, D_800EC298_minigame);
    }
    iceRinkRisk_WallBounce(obj);
}

// Reflect a shell off a wall.
void iceRinkRisk_WallBounce(omObjData *obj) {
    IceRinkShellBounceWork *work;
    Vec normal;
    Vec dir;
    Vec out;
    f32 dot;

    if (D_800EB736_minigame != 0) {
        work = obj->data;
        HuAudFXPlay(0x3D2);
        normal.x = D_800EC298_minigame[0].x;
        normal.y = dir.y = 0.0f;
        normal.z = D_800EC298_minigame[0].z;
        dir.x = sindf(work->angle + 180.0f);
        dir.z = cosdf(work->angle + 180.0f);
        dot = HuVecDot3F(&normal, &dir);
        normal.x = dot * normal.x;
        normal.z = dot * normal.z;
        HuVecSubtract(&out, &normal, &dir);
        HuVecAdd(&out, &normal, &out);
        work->angle = atan2df(out.x, out.z);
        work->speed += 1.0f;
    }
}

// Reflect a shell off another one, play the sound and record the hit effect.
void iceRinkRisk_ShellBounce(omObjData *obj, f32 x, f32 z) {
    Vec normal;
    Vec dir;
    Vec out;
    f32 angle;
    f32 dot;
    IceRinkShellBounceWork *work = obj->data;

    HuAudFXPlay(0x3D2);
    normal.x = x;
    normal.y = dir.y = 0.0f;
    normal.z = z;
    func_800202FC_main(&normal);
    dir.x = sindf(work->angle + 180.0f);
    dir.z = cosdf(work->angle + 180.0f);
    dot = HuVecDot3F(&normal, &dir);
    normal.x *= dot;
    normal.z *= dot;
    HuVecSubtract(&out, &normal, &dir);
    HuVecAdd(&out, &normal, &out);
    angle = atan2df(out.x, out.z);
    work->angle = angle + ((rand8() & 0xFF) - 128.0f) / 64.0f;
    work->speed += 1.0f;
    iceRinkRisk_HitPos[work->slot].pos.x = x + obj->trans.x;
    iceRinkRisk_HitPos[work->slot].pos.y = obj->trans.y;
    iceRinkRisk_HitPos[work->slot].pos.z = z + obj->trans.z;
}

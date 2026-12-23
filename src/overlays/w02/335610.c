#include "common.h"
#include "../ovl_80_shared_board/F5E80.h"
#include "../ovl_80_shared_board/101840.h"
#include "../ovl_80_shared_board/113750.h"
#include "../ovl_80_shared_board/ECA50.h"
#include "../ovl_80_shared_board/FA250.h"
#include "../ovl_80_shared_board/10C230.h"

void func_80105CA4_w02(void);
void func_80106094_w02(void*);
extern s32 D_8011C6B0_w02[];
extern s32 D_8011C6CC_w02[];
extern Object* D_8011EBD8_w02[];
extern Process* D_8011EC18_w02;
extern Object* D_8011EC1C_w02;
extern s16 D_8011C6A0_w02[]; //mb2ev_StarGuideMasu

typedef struct {
    s16 unk0;
    s16 masuId;
} W02MasuEntry;

extern Object *mb2_WhirlDialModel;
extern s32 mb2ev_WhirlFxSpawnRate;
extern s16 mb2ev_WhirlFxModel;
extern u32 *D_80101734_shared_board[]; // mbCharMotTbl
extern W02MasuEntry mb2ev_WhirlExitMasu[];
extern W02MasuEntry mb2ev_WhirlLandMasu[2][3];
extern Vec2f mb2ev_WhirlLandOfs[];

void MB2Ev_Whirlpool(void);
GW_PLAYER *MBPlayerGet(s32 playerIndex);
Process *MBPlayerPosMoveCreate(Vec *from, Vec *to, Vec *outVec, s32 interpolationTime);
void MB2Ev_WhirlFxCreate(void);
void MBModelTempAllocFree(Object* object);
void *MBPlayerVibrateObjCreate(s16 playerNo, s16 vibrateStrength, s32 sleepTime);
void MB2Ev_WhirlFxStart(void);
void MBPlayerMotionLoad(s32 playerNo, s32 motionNo, s32 fileNum);
Process *MB2Ev_ActionTimeSprStart(void);
Unk3 *func_800E210C_shared_board(s16 arg0, s16 arg1, u8 arg2); // MBHelpWinCreate
s32 MBPlayerComCheck(s16 playerNo);
void MB2Ev_WhirlFxSpeedSet(s16 model, f32 speed, f32 range);
void MB2Ev_WhirlFxStop(void);
void func_80007EC0_main(s32); // HuSndSeFadeOutAll
void MBHelpWinKill(Unk3 *work);
void MB2Ev_WhirlFxKill(void);
void func_800E9AF0_shared_board(Vec *arg0, s32 arg1); // MBCameraPosWarp
void func_800EB24C_shared_board(s16 arg0, s8 *chainOut, s8 *linkOut); // MBMasuLinkFind
Process *func_800ED5E0_shared_board(Vec *, Vec *, Vec *, f32); // MBPosStepCreate
void MBPlayerVibrate(s16 playerIndex, s16 vibrationStrength);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801059D0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801059F8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80105B00_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80105B8C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80105C30_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80105CA4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106094_w02);

#define GET_STAR_MODEL() D_8011EBD8_w02[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]]
//MB3Ev_StarMapView
void func_80106120_w02(void) {
    UnkMBGuideData *guide;
    Process *proc;
    SpaceData *space;
    s32 face;
    s32 mesNum;
    GW_SYSTEM* system = &GwSystem;

    D_800A12D4_main = 0;
    guide = MBGuideCreate(0, 0);
    HuAudSeqPlay(0x12);
    MBGuideFaceCreate(guide->obj, 2, 0xF, D_8011C6B0_w02[0]);
    func_800FFF44_shared_board();
    MBModelDispOff(GET_STAR_MODEL());
    WipeCreateIn(2, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    func_800E6FCC_shared_board();
    func_800E9730_shared_board(3.0f);
    func_80106094_w02(guide);

    if ((system->current_star_spawn == 0) && (GWBoardFlagCheck(4) == 0)) {
        if (system->current_board_index == 2) {
            mesNum = 0x5E09;
        } else {
            mesNum = 0x5E00;
        }
    } else {
        if (system->current_board_index == 2) {
            mesNum = 0x5E09;
        } else {
            mesNum = 0x5E01;
        }
    }
    func_8005B43C_main(guide->amount, mesNum, -1, -1);
    func_80060C14_main(guide->amount, 1);
    HuAudFXPlay(0x2A7);
    func_800EE2C0_shared_board(guide->amount);
    MBMotionShiftSet(guide->obj, -1, 0, 6, 2);
    func_80060EA8_main(guide->amount, 1);
    func_8001FDE8_main(guide->obj->omObj1->model[0]);

    if ((system->current_board_index != SPINY_DESERT) || (rand8() & 1)) {
        space = MBMasuGet(D_8011C6A0_w02[system->star_spawn_indices[system->current_star_spawn]]);
    }
    MBCameraPos3DSet(&space->coords);
    MBCameraSpeedSet(5.0f);
    HuPrcSleep(5);
    while (MBCameraStopCheck() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(5);

    face = MBRand(7.0f);
    MBGuideFaceSet(guide->obj, D_8011C6B0_w02[face]);
    MBMotionSet(guide->obj, -1, 2);

    if (system->current_board_index != 2) {
        proc = omAddPrcObj(func_80105CA4_w02, 0x4800, 0, 0);
        D_8011EC18_w02 = proc;
        proc->user_data = space;
        HuPrcSleep(30);
    } else {
        D_8011EC18_w02 = NULL;
    }

    func_8005B43C_main(guide->amount, D_8011C6CC_w02[face], -1, -1);
    func_80060C14_main(guide->amount, 1);
    func_800EE2C0_shared_board(guide->amount);
    MBMotionShiftSet(guide->obj, -1, 0, 6, 2);
    func_80060EA8_main(guide->amount, 1);

    HuAudSeqFadeOut(0x5A);
    HuPrcSleep(30);
    WipeCreateOut(2, 0x10);
    HuPrcSleep(0x11);
    D_800A12D4_main = 1;
    func_80100130_shared_board();
    func_80046558_main(D_8011EC1C_w02->omObj1->model[0]);
    MBModelKill(D_8011EC1C_w02);
    MBModelDispOn(GET_STAR_MODEL());
    MBGuideKill(guide);
    MBExit();
    omOvlReturnEx(1);
    omOvlKill();
    HuPrcVSleep();
}


INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801064DC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106A3C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106AB0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106B38_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106B94_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106C64_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106CC4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80106F58_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107170_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801072A0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107438_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107704_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107724_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107744_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107780_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107830_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107B4C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107BD0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107BFC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107D24_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107D88_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107E34_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107F54_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80107FB0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801080AC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108218_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108280_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801083EC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010844C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801084A8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108570_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108620_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010865C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801086DC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108754_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801087F8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108870_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801088EC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801089C0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108A20_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108A58_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108A8C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108AC4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108B6C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108BA4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108C4C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108C7C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108CC0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108CF0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108D34_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108D64_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108DA8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108DD8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108E1C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108E4C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108F8C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80108FEC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010904C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801090AC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010910C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010916C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801091CC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010922C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010928C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801092EC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010934C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801093AC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010940C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010946C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801094CC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010952C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010958C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801095EC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010964C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010985C_w02);

void func_80109C80_w02(void) {
}

void func_80109C88_w02(void) {
}

void func_80109C90_w02(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80109C98_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80109F1C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80109FD8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010A018_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010A3C4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010AF00_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010AF88_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010AFF0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010B1C8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010C47C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010C51C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010C5BC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010CA04_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010CA28_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010D854_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010D9A8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010D9E4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010EBB8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010EBD4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010EBF0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010ED4C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010EE64_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010F22C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010F298_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010F458_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010F6BC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010F78C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010F9BC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010FB8C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8010FCFC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80110048_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011020C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801104A4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80110730_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80110970_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80110B80_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80110E40_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801111E0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80111BDC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80112124_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80112340_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80112734_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801127F0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80112944_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80112980_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80112B10_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80112ECC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80113164_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80113270_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011344C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801140F8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801141B8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801146E8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80114FF4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011512C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011529C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80115464_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801156E8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80115FEC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801161E4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011625C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801162C0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011646C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011656C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80116608_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80116708_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80116914_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80116A74_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80116AC4_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011703C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011720C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80117344_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801177C8_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80117E70_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80118480_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", MB2Ev_WhirlFxCreate);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80119360_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", MB2Ev_WhirlFxStart);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", MB2Ev_WhirlFxStop);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", MB2Ev_WhirlFxKill);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", MB2Ev_WhirlFxSpeedSet);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80119438_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011946C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_80119680_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_801199EC_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", MB2Ev_ActionTimeSprStart);

// Whirlpool event: players near it press A repeatedly or are swept away.
void MB2Ev_Whirlpool(void) {
    Vec camPos;
    Vec target;
    Vec home[4];
    Vec move[4];
    Vec step[4];
    f32 scale[4];
    s32 presses[4];
    void *vib[4];
    SpaceData *space;
    SpaceData *exitSpace;
    GW_PLAYER *current;
    GW_PLAYER *player;
    Object *model;
    Unk3 *help;
    u32 *motion;
    f32 stretch;
    W02MasuEntry *entry;
    s32 result;
    s32 mask;
    s32 caught;
    s16 win;
    s32 angle;
    s32 played;
    s32 i;
    s32 j;

    space = MBMasuGet(0x78);
    exitSpace = MBMasuGet(0x52);
    current = MBPlayerGet(-1);
    MBStatusHideAll();
    HuVecAdd(&target, &space->coords, &exitSpace->coords);
    HuVecMulScalar(&target, 0.5f, &target);
    target.z -= 40.0f;
    HuVecCopy3F(&camPos, &current->player_obj->coords);
    MBCameraFocusModeSet(4);
    MBCameraFocusVecSet(&camPos);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&camPos, &target, &camPos, 40));
    HuPrcChildWait();
    MBDlgWinExec(0x39, 0x400);

    result = MBRand(7.0f);
    if (result >= 1 && result <= 3) {
        result = 1;
    }
    if (result >= 4 && result <= 6) {
        result = 2;
    }
    j = 0;
    i = 0;
    angle = -138;
    HuAudFXPlay(0x192);
    while (TRUE) {
        mb2_WhirlDialModel->rot.x = sindf(angle);
        mb2_WhirlDialModel->rot.z = cosdf(angle);
        if (j >= 5) {
            if (result == 0) {
                if (angle >= -180 && angle + i < -179) {
                    angle = -180;
                    break;
                }
            }
            if (result == 1) {
                if (angle >= -90 && angle + i < -89) {
                    angle = -90;
                    break;
                }
            }
            if (result == 2) {
                if (angle >= -135 && angle + i < -134) {
                    angle = -135;
                    break;
                }
            }
        }
        angle += i;
        i -= 2;
        if (angle < -360) {
            j++;
            angle += 360;
        }
        if (i < -50) {
            i = -50;
        }
        HuPrcVSleep();
    }
    HuAudFXPlay(0x193);
    mb2_WhirlDialModel->rot.x = sindf(angle);
    mb2_WhirlDialModel->rot.z = cosdf(angle);

    angle = 0;
    for (i = 0; i < 30; i++) {
        angle += 39.0f;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        stretch = cosdf(angle) * 0.3f + 1.0f;
        cosdf(angle);
        HuVecCopyXYZ(&mb2_WhirlDialModel->scale, 1.0f, 1.0f, stretch);
        HuPrcVSleep();
    }

    mb2ev_WhirlFxSpawnRate = 1;
    mask = 0;
    MB2Ev_WhirlFxCreate();
    exitSpace = MBMasuGet(0x53);
    HuVecCopy3F(&target, &exitSpace->coords);
    target.z -= 20.0f;
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&camPos, &target, &camPos, 30));
    HuPrcChildWait();
    model = MBModelFileCreate(0x130169, -1, 1.0f, 0.0f, NULL);
    func_8001C258_main(model->omObj1->model[0], 0x80000, 0x80000);
    func_8001C448_main(model->omObj1->model[0]);
    MBModelTempAllocFree(model);
    for (i = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
                mask |= 1 << i;
                vib[i] = MBPlayerVibrateObjCreate(i, 1, 5);
                break;
        }
    }
    D_800A12D8_main = 1;
    MB2Ev_WhirlFxStart();
    HuAudFXPlay(0x194);
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            player = MBPlayerGet(i);
            MBPlayerMotionLoad(i, 5, 0x3D);
            MBPlayerMotionLoad(i, 6, 0x3B);
            MBMotionSet(player->player_obj, 5, 2);
            MBVecDirGet(&space->coords, &player->player_obj->coords, &player->player_obj->rot);
            HuVecCopy3F(&home[i], &player->player_obj->coords);
            HuVecSubtract(&move[i], &space->coords, &player->player_obj->coords);
            HuVecMulScalar(&move[i], 0.1f, &move[i]);
            HuVecAdd(&move[i], &move[i], &player->player_obj->coords);
            move[i].y = (i - 1) * 7.0f + move[i].y;
            HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &move[i], &player->player_obj->coords, 20));
            player->player_obj->flags |= 1;
        }
    }
    HuPrcChildWait();
    HuPrcChildLink(HuPrcCurrentGet(), MB2Ev_ActionTimeSprStart());
    HuPrcSleep(30);
    win = func_8005A968_main(0x66, 0xB2, 0x74, 0x18, 0, 0);
    func_8005BEE0_main(win, 0x100);
    func_8005FBF8_main(win, 0x8C, 0xC8, 0x3C);
    help = func_800E210C_shared_board(0x16, 0xB4, 1);
    HuPrcChildWait();
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            MBMotionSet(MBPlayerGet(i)->player_obj, 6, 2);
        }
    }
    HuPrcSleep(10);
    for (i = 0; i < 4; i++) {
        presses[i] = 0;
        scale[i] = 1.0f;
        player = MBPlayerGet(i);
        HuVecSubtract(&move[i], &space->coords, &player->player_obj->coords);
        HuVecMulScalar(&move[i], 0.002f, &move[i]);
    }
    for (j = 0; j < 120; j++) {
        for (i = 0; i < 4; i++) {
            player = MBPlayerGet(i);
            if (mask & (1 << i)) {
                if (MBPlayerComCheck(i)) {
                    if (MBRand(5.0f) == 0 || GwSystem.star_spawn_indices[GwSystem.current_star_spawn] == 7) {
                        presses[i]++;
                        if (scale[i] == 0.0f) {
                            scale[i] = 1.0f;
                        } else {
                            scale[i] += 0.3f;
                        }
                        if (scale[i] > 3.0f) {
                            scale[i] = 3.0f;
                        }
                    }
                } else if (D_800C9520_main[GwPlayer[i].pad] & 0x8000) {
                    presses[i]++;
                    if (scale[i] == 0.0f) {
                        scale[i] = 1.0f;
                    } else {
                        scale[i] += 0.3f;
                    }
                    if (scale[i] > 3.0f) {
                        scale[i] = 3.0f;
                    }
                }
                HuVecCopy3F(&step[i], &move[i]);
                if (scale[i] < 1.0f) {
                    HuVecMulScalar(&step[i], 1.0f - scale[i] / 2.0f, &step[i]);
                } else {
                    HuVecMulScalar(&step[i], 0.3f, &step[i]);
                }
                HuVecAdd(&player->player_obj->coords, &step[i], &player->player_obj->coords);
                scale[i] -= 0.1f;
                if (scale[i] < 0.0f) {
                    scale[i] = 0.0f;
                }
                func_8001C92C_main(player->player_obj->omObj1->model[0], scale[i]);
            }
        }
        MB2Ev_WhirlFxSpeedSet(mb2ev_WhirlFxModel, j / 24.0f + 1.0f, 1000.0f);
        HuPrcVSleep();
    }
    MB2Ev_WhirlFxStop();
    played = 0;
    func_80007EC0_main(30);
    MBHelpWinKill(help);
    func_8005F364_main(win);
    for (i = 0, caught = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        if (mask & (1 << i)) {
            MBPlayerVibrateObjKill(vib[i]);
            if (presses[i] >= 25) {
                func_8001C92C_main(player->player_obj->omObj1->model[0], 2.0f);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &home[i], &player->player_obj->coords, 20));
            } else {
                func_8001C92C_main(player->player_obj->omObj1->model[0], 2.0f);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 10));
                caught |= 1 << i;
                if (played == 0) {
                    played = 1;
                    HuAudFXPlay(0x195);
                }
            }
        }
    }
    HuPrcSleep(20);
    for (i = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        if (!(caught & (1 << i))) {
            player->player_obj->flags &= ~1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            player = MBPlayerGet(i);
            MBMotionSet(player->player_obj, -1, 2);
            motion = D_80101734_shared_board[0];
            for (j = 6; j != 0; j--) {
                motion++;
            }
            MBPlayerMotionLoad(i, 5, ((u16 *)motion)[1]);
            motion = D_80101734_shared_board[0];
            for (j = 7; j != 0; j--) {
                motion++;
            }
            MBPlayerMotionLoad(i, 6, ((u16 *)motion)[1]);
            MBVecForwardSet(&player->player_obj->rot);
        }
    }

    if (caught != 0) {
        mb2ev_WhirlFxSpawnRate = 2;
        MB2Ev_WhirlFxSpeedSet(mb2ev_WhirlFxModel, -40.0f, 1000.0f);
        MB2Ev_WhirlFxStart();
        HuAudFXPlay(0x196);
        HuPrcSleep(30);
        for (i = 0; i < 4; i++) {
            player = MBPlayerGet(i);
            if (caught & (1 << i)) {
                MBPlayerMotionLoad(i, 5, 0x3C);
                MBPlayerMotionLoad(i, 6, 7);
                MBMotionSet(player->player_obj, 5, 0);
                HuPrcVSleep();
                func_8001C814_main(player->player_obj->omObj1->model[0], 2, 1);
                exitSpace = MBMasuGet(0x7A);
                HuVecCopy3F(&player->player_obj->coords, &exitSpace->coords);
                HuVecSubtract(&move[i], &MBMasuGet((mb2ev_WhirlExitMasu + result)->masuId)->coords, &player->player_obj->coords);
                HuVecMulScalar(&move[i], 2.5f, &move[i]);
                HuVecAdd(&move[i], &move[i], &player->player_obj->coords);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &move[i], &player->player_obj->coords, 15));
                MBVecDirGet(&player->player_obj->coords, &move[i], &player->player_obj->rot);
                HuAudFXPlay(0x197);
                HuPrcSleep(5);
            }
        }
        HuPrcSleep(5);
        WipeCreateOut(4, 16);
        while (WipeStatGet()) {
            HuPrcVSleep();
        }
        HuPrcChildWait();
        MB2Ev_WhirlFxKill();
        MBModelKill(model);
        entry = mb2ev_WhirlLandMasu[1];
        entry += result;
        space = MBMasuGet(entry->masuId);
        exitSpace = MBMasuGet(mb2ev_WhirlLandMasu[0][result].masuId);
        MBCameraFocusVecSet(&exitSpace->coords);
        func_800E9AF0_shared_board(&exitSpace->coords, 0);
        HuPrcVSleep();
        MBCameraFocusModeSet(3);
        for (i = 0; i < 4; i++) {
            player = MBPlayerGet(i);
            if (caught & (1 << i)) {
                func_800EB24C_shared_board((mb2ev_WhirlLandMasu[0] + result)->masuId, &player->clink, &player->cidx);
                player->nlink = player->blink = player->clink;
                player->nidx = player->cidx + 1;
                player->bidx = player->cidx - 1;
            }
        }
        for (i = 0; i < 4; i++) {
            if (!(caught & (1 << i))) {
                MBPlayerPosFixSet(i, 1);
            }
        }
        WipeCreateIn(4, 16);
        while (WipeStatGet()) {
            HuPrcVSleep();
        }
        j = 0;
        for (i = 0; i < 4; i++) {
            if (caught & (1 << i)) {
                player = MBPlayerGet(i);
                {
                    s32 speeds[3] = { 20, 20, 30 };

                    HuPrcChildLink(HuPrcCurrentGet(),
                                   func_800ED5E0_shared_board(&player->player_obj->coords, &space->coords, &player->player_obj->coords, speeds[result]));
                    MBVecDirGet(&player->player_obj->coords, &space->coords, &player->player_obj->rot);
                    HuPrcChildWait();
                    HuAudFXPlay(GwPlayer[i].chr + 0x287);
                    MBPlayerVibrate(i, 3);
                    MBMotionSet(player->player_obj, 6, 0);
                    player->player_obj->flags &= ~1;
                    MBVecForwardSet(&player->player_obj->rot);
                    HuVecCopy3F(&move[i], &exitSpace->coords);
                    move[i].x += mb2ev_WhirlLandOfs[j].x;
                    move[i].z += mb2ev_WhirlLandOfs[j].y;
                    j++;
                    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &move[i], &player->player_obj->coords, 16));
                    func_800EE688_shared_board(player->player_obj, 15.0f, -1.875f);
                    HuPrcChildWait();
                    func_800EE6C0_shared_board(player->player_obj);
                    MBMotionSet(player->player_obj, 4, 2);
                }
            }
        }
        HuPrcSleep(20);
        for (i = 0; i < 4; i++) {
            if (caught & (1 << i)) {
                player = MBPlayerGet(i);
                motion = D_80101734_shared_board[0];
                for (j = 6; j != 0; j--) {
                    motion++;
                }
                MBPlayerMotionLoad(i, 5, ((u16 *)motion)[1]);
                motion = D_80101734_shared_board[0];
                for (j = 7; j != 0; j--) {
                    motion++;
                }
                MBPlayerMotionLoad(i, 6, ((u16 *)motion)[1]);
            }
        }
        MBStatusShowAll();
    } else {
        HuVecCopy3F(&target, &current->player_obj->coords);
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&camPos, &target, &camPos, 20));
        HuPrcChildWait();
        MBStatusShowAll();
        MBCameraFocusModeSet(3);
        MB2Ev_WhirlFxKill();
        MBModelKill(model);
    }
    HuVecCopyXYZ(&mb2_WhirlDialModel->scale, 1.0f, 1.0f, 1.0f);
    mb2_WhirlDialModel->rot.x = sindf(-138.0f);
    mb2_WhirlDialModel->rot.z = cosdf(-138.0f);
    D_800A12D8_main = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011B038_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011B8A0_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011B934_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011B988_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011BA58_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011BB30_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011BB84_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011BC6C_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011C274_w02);

INCLUDE_ASM("asm/nonmatchings/overlays/w02/335610", func_8011C5D8_w02);

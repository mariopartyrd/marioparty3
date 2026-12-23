#include "common.h"

typedef struct MStory4SeCast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 voiceOn;
    /* 0x10 */ s32 voiceSe;
    /* 0x14 */ s32 voiceHandle;
} MStory4SeCast; // sizeof 0x18

typedef struct MStory4Anim {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 rotY;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0xC];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ char unk38[4];
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
} MStory4Anim;

extern MStory4SeCast mstory4_CastEnding[];
extern s16 mstory4_PlayerFaceAnimsEnding[5];
extern Vec mstory4_CameraTarget;
extern Vec mstory4_CameraEye;
extern char *mstory4_LightHookNameList[];
extern const Vec mstory4_TumblePosEnding1;
extern s32 mstory4_LightFloatStopF;
extern const char mstory4_LightHookName[];
extern s16 mstory4_TumbleFaceSlotEnding;
extern s16 mstory4_TumbleFaceAnimEnding;

void mstory4_ScriptStep1(omObjData *);
void mstory4_MotionEndWait(s16 model);
void mstory4_ObjRotToXYZ(omObjData *obj, f32 x, f32 y, f32 z, s32 frames);
void mstory4_MesWinShow(void);
void mstory4_MesSay(s32 mesNo);
void mstory4_MesWinHide(void);
void mstory4_ObjMoveToXYZEx(void *obj, f32 x, f32 y, f32 z, s32 frames, s32 turn);
void mstory4_PlayerStep1Ending(omObjData *obj);
void mstory4_StarStep1Ending(omObjData *obj);
void mstory4_TumbleStep4Ending();
void mstory4_VoiceStartEnding(s32, s32);
void mstory4_ObjMoveToXYZ(omObjData *obj, f32 x, f32 y, f32 z, s32 frames);
void mstory4_VoiceStopEnding(s32);
void mstory4_TumbleStep2Ending(omObjData *obj);
void mstory4_SceneryHide(void);
void mstory4_RayBurstCreate();
void mstory4_PlayerHide(void);
void func_80017358_main(s16, char *, s16, char *); // Hu3DModelObjReplace
void func_8002FD8C_main(s16, s32, char *, s32, s32); // Hu3DMotionTrackOff
MStory4Anim *func_8001D33C_main(s16, char *); // Hu3DModelObjGroupGet
void func_8002FDCC_main(s16, s32, char *, s32, s32); // Hu3DMotionTrackOn
void mstory4_RayBurstKill(void);
void mstory4_SceneryShow(void);
void mstory4_PlayerShow(void);
void mstory4_PlayerStep2Ending(omObjData *obj);
void mstory4_LightMoveTo(void *, f32, f32, f32, s32, s32);
void mstory4_ModelFaceSet(s16 model, s16 index, s16 motion);
void mstory4_TumbleStep5Ending(omObjData *);
void mstory4_TumbleHide(void);
void mstory4_EndPictureCreate();
void mstory4_ScriptLightRise();
void mstory4_ScriptLightBurst();
void mstory4_ScriptDotsCreate();
void mstory4_ScriptBoardShow(void);
void mstory4_ExitRequest(void);
void mstory4_IdleStepEnding(void);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801059A0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C10_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C18_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80105C90_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80105DA8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80105E58_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80105EAC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80105F40_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_SceneryHide);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_SceneryShow);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106068_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ExitRequest);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801060F8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106134_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106B20_mstory4);

void func_80106B2C_mstory4(void) {
}

void func_80106B34_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ModelFaceSet);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106C10_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_MesWinShow);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_MesWinHide);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_MesSay);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106D20_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106D4C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106D88_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106DA0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106DBC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106FF0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010700C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ObjMoveToXYZ);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ObjMoveToXYZEx);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010727C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801072A8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801072D8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ObjRotToXYZ);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_MotionEndWait);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801074F8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801075B0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801078B4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010815C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010818C_mstory4);

void func_80108280_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80108288_mstory4);

void func_801086EC_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C34_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C50_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C70_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C7C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C88_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C94_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CA0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CAC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CCC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CEC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D0C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D2C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D38_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801086F4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801093B0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109474_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801094A8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D74_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D80_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D8C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D98_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DA8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DB0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DB8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DC4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801094DC_mstory4);

void func_80109838_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DDC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109840_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109AE0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109B5C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109CCC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109E3C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109E68_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109EA4_mstory4);

void func_8010A05C_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DF4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E0C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E18_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E24_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E30_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E3C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E48_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E54_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E60_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E78_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E84_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A064_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A1C4_mstory4);

void func_8010A3C8_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A3D0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A44C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A480_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A5AC_mstory4);

void func_8010A764_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A76C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010AA88_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010ABD0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010AC84_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010ACF4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010AE20_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010B124_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010B9CC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010B9FC_mstory4);

void mstory4_IdleStepEnding(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010BAF8_mstory4);

void func_8010BF3C_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_PlayerStep1Ending);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_PlayerStep2Ending);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111ECC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111EE4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F08_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F10_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_TumblePosEnding1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F28_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F34_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F54_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010C0BC_mstory4);

void func_8010C54C_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010C554_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_TumbleStep2Ending);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010C7F8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010C8D0_mstory4);

void func_8010CAE8_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F80_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_StarStep1Ending);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010CD40_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010CE90_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010CFE0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010D128_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F98_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FA8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FB8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FC8_mstory4);

// The whole ending in order: the character, Tumble and the Millennium Star talk and the
// Star flies away; Tumble, who is a die, opens and a light comes out, which the camera
// follows up; Tumble closes again, speaks and flies off; the light rises into the sky and
// bursts; the castle pictures and the board are shown; then it waits for a button and asks
// to leave.
void mstory4_ScriptStep1(omObjData *self) {
    Vec pos;
    MStory4Anim *parts[4];
    omObjData *player;
    omObjData *tumble;
    omObjData *star;
    u16 model;
    s32 i;
    // These two are always 0. Passing them instead of literal zeros is needed for
    // the stack frame size (gcc leaves one unused slot for each use).
    s16 zero;
    s16 off;
    f32 rise;
    f32 y;
    f32 t;

    zero = 0;
    off = 0;
    HuPrcVSleep();
    player = mstory4_CastEnding[0].obj;
    tumble = mstory4_CastEnding[1].obj;
    star = mstory4_CastEnding[2].obj;
    model = player->model[1];
    HuPrcSleep(10);
    CharFXPlay(0x262, GwStory.unk1);
    func_80017954_main(player->model[1], 2, GwStory.unk1, mstory4_PlayerFaceAnimsEnding[2]);
    func_8001C624_main(model, HmfModelData[player->motion[1]].unk02, 0, 20, 0);
    mstory4_MotionEndWait(model);
    HuPrcSleep(30);
    func_8001C624_main(model, HmfModelData[player->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(20);
    func_80017954_main(player->model[1], 2, GwStory.unk1, mstory4_PlayerFaceAnimsEnding[0]);
    func_8001C624_main(model, HmfModelData[player->motion[10]].unk02, 0, 10, 2);
    mstory4_ObjRotToXYZ(player, 0.0f, 180.0f, 0.0f, 20);
    HuPrcSleep(30);
    mstory4_ObjRotToXYZ(tumble, 0.0f, 210.0f, 0.0f, 10);
    mstory4_MesWinShow();
    mstory4_MesSay(0x5A79);
    mstory4_MesWinHide();
    HuPrcSleep(40);
    mstory4_ObjMoveToXYZEx(star, 0.0f, 200.0f, -150.0f, 40, 0);
    HuPrcSleep(50);
    HuAudFXPlay(0x15C);
    func_8001C624_main(model, HmfModelData[player->motion[0]].unk02, 0, 10, 2);
    func_8001C624_main(mstory4_CastEnding[2].obj->model[1], HmfModelData[mstory4_CastEnding[2].obj->motion[2]].unk02, 0, 10, 2);
    mstory4_CastEnding[0].func = mstory4_PlayerStep1Ending;
    mstory4_ObjRotToXYZ(star, 0.0f, -10.0f, 0.0f, 10);
    mstory4_ObjMoveToXYZEx(star, -120.0f, 200.0f, 400.0f, 20, 0);
    mstory4_ObjRotToXYZ(star, 0.0f, 0.0f, 0.0f, 10);
    mstory4_MesWinShow();
    mstory4_MesSay(0x5A7A);
    mstory4_MesWinHide();
    func_8001C624_main(mstory4_CastEnding[2].obj->model[1], HmfModelData[mstory4_CastEnding[2].obj->motion[2]].unk02, 0, 10, 0);
    HuPrcSleep(30);
    mstory4_ObjMoveToXYZEx(star, 0.0f, 200.0f, -150.0f, 5, 0);
    mstory4_ObjRotToXYZ(star, 0.0f, 0.0f, 0.0f, 5);
    func_8001C624_main(model, HmfModelData[player->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(10);
    func_8001C624_main(mstory4_CastEnding[2].obj->model[1], HmfModelData[mstory4_CastEnding[2].obj->motion[4]].unk02, 0, 10, 2);
    mstory4_MesWinShow();
    mstory4_MesSay(0x5A7B);
    mstory4_MesWinHide();
    mstory4_CastEnding[2].func = mstory4_StarStep1Ending;
    HuAudFXPlay(0x224);
    HuAudSeqFadeOut(120);
    HuPrcSleep(10);
    mstory4_CastEnding[1].func = mstory4_TumbleStep4Ending;
    pos.x = HmfModelData[(s16)model].pos.x;
    pos.y = HmfModelData[(s16)model].pos.y;
    pos.z = HmfModelData[(s16)model].pos.z;
    func_8001C624_main(model, HmfModelData[player->motion[6]].unk02, 0, 10, 2);
    mstory4_VoiceStartEnding(0, 0x1F);
    mstory4_ObjMoveToXYZ(player, pos.x - 80.0f, pos.y, pos.z - 200.0f, 20);
    mstory4_VoiceStopEnding(0);
    func_8001C624_main(model, HmfModelData[player->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(50);
    mstory4_ObjRotToXYZ(player, 0.0f, 0.0f, 0.0f, 10);
    CharFXPlay(0x286, GwStory.unk1);
    func_8001C624_main(model, HmfModelData[player->motion[5]].unk02, 0, 10, 0);
    mstory4_MotionEndWait(model);
    HuPrcSleep(40);
    mstory4_CastEnding[1].func = mstory4_TumbleStep2Ending;
    HuPrcSleep(40);
    func_8001C624_main(model, HmfModelData[player->motion[0]].unk02, 0, 30, 0);
    HuPrcSleep(20);
    func_8001C624_main(model, HmfModelData[player->motion[9]].unk02, 0, 10, 0);
    mstory4_ObjRotToXYZ(player, 0.0f, 110.0f, 0.0f, 20);
    mstory4_MotionEndWait(model);
    HuPrcSleep(25);
    func_8001C624_main(model, HmfModelData[player->motion[6]].unk02, 0, 10, 2);
    func_8001C92C_main(model, 1.0f);
    mstory4_VoiceStartEnding(0, 0x1F);
    mstory4_ObjMoveToXYZ(player, -100.0f, 0.0f, 300.0f, 35);
    mstory4_VoiceStopEnding(0);
    func_8001C92C_main(model, 1.0f);
    func_8001C624_main(model, HmfModelData[player->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(20);
    i = 0;
    mstory4_SceneryHide();
    mstory4_RayBurstCreate();
    mstory4_CameraTarget.x = HmfModelData[tumble->model[1]].pos.x;
    mstory4_CameraTarget.y = HmfModelData[tumble->model[1]].pos.y + 90.0f;
    mstory4_CameraTarget.z = HmfModelData[tumble->model[1]].pos.z;
    mstory4_CameraEye.x = HmfModelData[tumble->model[1]].pos.x;
    mstory4_CameraEye.y = HmfModelData[tumble->model[1]].pos.y + 90.0f;
    mstory4_CameraEye.z = HmfModelData[tumble->model[1]].pos.z + 400.0f;
    mstory4_PlayerHide();
    pos.x = HmfModelData[tumble->model[1]].pos.x;
    pos.y = HmfModelData[tumble->model[1]].pos.y + 90.0f;
    pos.z = HmfModelData[tumble->model[1]].pos.z - 5.0f;
    Hu3DModelPosSet(tumble->model[6], pos.x, pos.y, pos.z);
    Hu3DModelPosSet(tumble->model[5], pos.x, pos.y, pos.z - 80.0f);
    func_8001C5B4_main(tumble->model[1], tumble->motion[2]);
    func_8001C814_main(tumble->model[1], 2, 0);
    func_8001C814_main(tumble->model[1], 1, 1);
    func_80017358_main(tumble->model[3], "saikoro", tumble->model[1], "saikoro");
    func_80017358_main(tumble->model[4], "c204nj1-futa", tumble->model[1], "futa");
    y = 0.0f;
    for (; i < 4; i++) {
        func_8002FD8C_main(tumble->model[6], HmfModelData[tumble->model[6]].unk02, mstory4_LightHookNameList[i], 0x1B, 0x45);
        func_8002FD8C_main(tumble->model[6], HmfModelData[tumble->model[6]].unk02, mstory4_LightHookNameList[i], 0x1B, 0x46);
        func_8002FD8C_main(tumble->model[6], HmfModelData[tumble->model[6]].unk02, mstory4_LightHookNameList[i], 0x1B, 0x47);
        parts[i] = func_8001D33C_main(tumble->model[6], mstory4_LightHookNameList[i]);
        parts[i]->unk24 = parts[i]->unk20 = parts[i]->unk1C = y;
        parts[i]->unk48 = parts[i]->unk44 = parts[i]->unk40 = y;
    }
    HuPrcVSleep();
    HuPrcSleep(10);
    func_8001C814_main(tumble->model[1], 1, off);
    HuPrcSleep(30);
    func_8001C258_main(tumble->model[6], 4, zero);
    HuAudFXPlay(0x223);
    HuPrcSleep(60);
    t = 60.0f;
    rise = 250.0f;
    y = 0.0f;
    for (i = 0; i <= t; i++) {
        mstory4_CameraTarget.y += rise / t;
        mstory4_CameraEye.y += rise / t;
        y += rise / t;
        HuPrcVSleep();
        Hu3DModelPosSet(tumble->model[6], pos.x, pos.y + y, pos.z);
        Hu3DModelPosSet(tumble->model[5], pos.x, pos.y + y, pos.z - 80.0f);
    }
    HuPrcSleep(50);
    mstory4_CameraTarget.x = -25.0f;
    mstory4_CameraTarget.y = 0.0f;
    mstory4_CameraTarget.z = -650.0f;
    mstory4_CameraEye.x = 14.0f;
    mstory4_CameraEye.y = 193.0f;
    mstory4_CameraEye.z = 1400.0f;
    HuPrcVSleep();
    Hu3DModelPosSet(tumble->model[6], mstory4_TumblePosEnding1.x, mstory4_TumblePosEnding1.y + 150.0f, mstory4_TumblePosEnding1.z);
    func_8001C258_main(tumble->model[5], 4, 4);
    for (i = 0; i < 4; i++) {
        {
            s32 m = tumble->model[6];

            func_8002FDCC_main(m, HmfModelData[m].unk02, mstory4_LightHookNameList[i], 0x1B, 0x45);
        }
        {
            s32 m = tumble->model[6];

            func_8002FDCC_main(m, HmfModelData[m].unk02, mstory4_LightHookNameList[i], 0x1B, 0x46);
        }
        {
            s32 m = tumble->model[6];

            func_8002FDCC_main(m, HmfModelData[m].unk02, mstory4_LightHookNameList[i], 0x1B, 0x47);
        }
    }
    mstory4_RayBurstKill();
    mstory4_SceneryShow();
    mstory4_PlayerShow();
    Hu3DModelPosSet(player->model[1], 0.0f, 0.0f, 300.0f);
    Hu3DModelPosSet(player->model[2], 0.0f, 0.0f, 300.0f);
    HuPrcVSleep();
    mstory4_LightFloatStopF = zero;
    func_8001C5B4_main(tumble->model[1], tumble->motion[2]);
    func_8001C814_main(tumble->model[1], 2, off);
    func_8001C814_main(tumble->model[1], 4, 4);
    func_8001C624_main(model, HmfModelData[player->motion[9]].unk02, 0, 10, 0);
    func_8001C6A8_main(tumble->model[1], D_800CCF58_main[HmfModelData[tumble->model[1]].unk02].unk02);
    y = 0.0f;
    do {
        t = HmfModelData[tumble->model[1]].unk40;
        HuPrcVSleep();
    } while (t > y);
    func_8001C814_main(tumble->model[1], 4, off);
    func_8001C5B4_main(tumble->model[1], tumble->motion[0]);
    func_8001C814_main(tumble->model[1], 2, 2);
    func_8001C624_main(model, HmfModelData[player->motion[8]].unk02, 0, 30, 2);
    mstory4_LightFloatStopF = 1;
    mstory4_CastEnding[0].func = mstory4_PlayerStep2Ending;
    mstory4_LightMoveTo(tumble, 0.0f, 300.0f, 300.0f, 40, 0);
    mstory4_LightFloatStopF = zero;
    pos.x = HmfModelData[tumble->model[1]].pos.x;
    pos.y = HmfModelData[tumble->model[1]].pos.y + 100.0f;
    pos.z = HmfModelData[tumble->model[1]].pos.z;
    mstory4_ObjMoveToXYZEx(tumble, pos.x, pos.y, pos.z, 15, 0);
    HuPrcSleep(20);
    HuAudSeqPlay(0x2A);
    mstory4_MesWinShow();
    mstory4_MesSay(0x5A7C);
    mstory4_MesWinHide();
    func_8002FD8C_main(tumble->model[6], HmfModelData[tumble->model[6]].unk02, mstory4_LightHookName, 0x4C, 0x45);
    func_8002FD8C_main(tumble->model[6], HmfModelData[tumble->model[6]].unk02, mstory4_LightHookName, 0x4C, 0x46);
    parts[0] = func_8001D33C_main(tumble->model[6], mstory4_LightHookName);
    y = 0.0f;
    parts[0]->rotY = y;
    parts[0]->unk3C = y;
    for (i = 0; i < 10; i++) {
        parts[0]->rotY += 4.5f;
        parts[0]->unk3C += 4.5f;
        parts[0]->unk10 += 0.5f;
        parts[0]->unk34 += 0.5f;
        HuPrcVSleep();
    }
    mstory4_ObjRotToXYZ(tumble, 0.0f, -45.0f, 0.0f, 10);
    func_8001C624_main(tumble->model[1], HmfModelData[tumble->motion[3]].unk02, 0, 10, 2);
    mstory4_ModelFaceSet(tumble->model[1], mstory4_TumbleFaceSlotEnding, mstory4_TumbleFaceAnimEnding);
    HuPrcSleep(40);
    func_8001C624_main(tumble->model[1], HmfModelData[tumble->motion[0]].unk02, 0, 10, 2);
    mstory4_ObjRotToXYZ(tumble, 10.0f, -20.0f, 0.0f, 10);
    for (i = 0; i < 10; i++) {
        parts[0]->rotY -= 4.5f;
        parts[0]->unk3C -= 4.5f;
        parts[0]->unk10 -= 0.5f;
        parts[0]->unk34 -= 0.5f;
        HuPrcVSleep();
    }
    {
        s32 m = tumble->model[6];

        func_8002FDCC_main(m, HmfModelData[m].unk02, mstory4_LightHookName, 0x4C, 0x45);
    }
    {
        s32 m = tumble->model[6];

        func_8002FDCC_main(m, HmfModelData[m].unk02, mstory4_LightHookName, 0x4C, 0x46);
    }
    HuPrcSleep(40);
    mstory4_MesWinShow();
    mstory4_MesSay(0x5A7D);
    mstory4_MesWinHide();
    HuPrcSleep(30);
    mstory4_LightFloatStopF = 1;
    mstory4_CastEnding[1].func = mstory4_TumbleStep5Ending;
    mstory4_LightMoveTo(tumble, 0.0f, 230.0f, 300.0f, 30, 0);
    HuAudFXPlay(0x225);
    mstory4_LightMoveTo(tumble, 0.0f, 700.0f, 300.0f, 30, 0);
    HuPrcSleep(30);
    mstory4_PlayerHide();
    mstory4_TumbleHide();
    func_80046558_main(mstory4_CastEnding[2].obj->model[1]);
    func_8001ACDC_main(mstory4_CastEnding[2].obj->model[1]);
    mstory4_SceneryHide();
    mstory4_EndPictureCreate();
    mstory4_LightFloatStopF = 1;
    mstory4_ScriptLightRise();
    mstory4_ScriptLightBurst();
    mstory4_ScriptDotsCreate();
    mstory4_ScriptBoardShow();
    HuPrcSleep(150);
    while (D_800D5558_main[zero] == 0) {
        HuPrcVSleep();
    }
    mstory4_ExitRequest();
    mstory4_CastEnding[3].func = mstory4_IdleStepEnding;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_LightMoveTo);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010E7C0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010EA34_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_RayBurstCreate);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_RayBurstKill);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_EndPictureCreate);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010EF00_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010EF28_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010EF50_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010EF80_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F010_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F0A0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_PlayerHide);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_PlayerShow);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_TumbleHide);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_LightHookName);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112008_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F1F4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ScriptLightRise);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ScriptLightBurst);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ScriptDotsCreate);

void func_8000BB94_main(u16);           /* extern */
void func_8000BD94_main(u16, s32, s32); /* extern */
void func_8000BDDC_main(u16, s32);      /* extern */
void func_8000C184_main(u16);
void Hu3DModelRotSet(s16, f32, f32, f32);                           /* extern */
void func_800E4F50_name_81(Addr *);                           /* extern */
void MBDBackCreate(s32, s32);                                       /* extern */
void func_8010EF28_mstory4(s32);                             /* extern */
void func_8010F0A0_mstory4(void);                            /* extern */
void func_80110270_mstory4(void);                            /* extern */
void func_80110DB0_mstory4(f32, f32, f32, s16);              /* extern */
extern Addr D_128CC60;

extern s32 D_80111AC4_mstory4;

typedef struct Unk {
    s16 unk_00;
    char unk_02[6];
} Unk; // sizeof 0x8

extern Unk D_80112088_mstory4[6];

extern s16 D_80112330_mstory4;
extern s16 D_80112378_mstory4[];
extern s16 D_801123A4_mstory4;

#ifdef NON_MATCHING
void mstory4_ScriptBoardShow(void) {
    omObjData *temp_s5;
    omObjData *temp_s7;
    s32 temp_s4;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    u16 temp_fp;
    u16 *temp_s0;
    s32 i, j;

    temp_s5 = mstory4_CastEnding[0].obj;
    temp_s7 = mstory4_CastEnding[1].obj;
    temp_fp = temp_s5->model[1];
    Hu3DCamSetPerspective(0, 40.0f, 80.0f, 8000.0f);

    mstory4_CameraEye.x = 0.0f;
    mstory4_CameraEye.y = 190.0f;
    mstory4_CameraEye.z = 3770.0f;

    mstory4_CameraTarget.x = 0.0f;
    mstory4_CameraTarget.y = 130.0f;
    mstory4_CameraTarget.z = 450.0f;

    D_80111AC4_mstory4 = 1;
    var_s3 = 0;
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackCreate(0x20, 0);
    func_8010EF28_mstory4(7);
    for (i = 0; i < 6; i++) {
        // if (D_80112088_mstory4[i].unk_00 > 0) {
        for (j = 0, temp_s4 = D_80112088_mstory4[i].unk_00; j < temp_s4; var_s3++, j++) {
            func_8000BD94_main(D_80112378_mstory4[var_s3], 0, 0);
            func_8000BDDC_main(D_80112378_mstory4[var_s3], 1);
            func_8000BB94_main(D_80112378_mstory4[var_s3]);
            func_8000C184_main(D_80112378_mstory4[var_s3]);
        }
        // }
    }

    HuSprKill(D_801123A4_mstory4);
    mstory4_PlayerShow();
    func_8001C5B4_main(temp_s5->model[1], temp_s5->motion[13]);
    func_8001C814_main(temp_s5->model[1], 2, 2);
    Hu3DModelPosSet(temp_s5->model[1], 0.0f, 0.0f, 2220.0f);
    Hu3DModelPosSet(temp_s5->model[2], 0.0f, -5.0f, 2220.0f);
    Hu3DModelRotSet(temp_s5->model[1], 0, 0, 0);
    Hu3DModelScaleSet(temp_s5->model[1], 1.5f, 1.5f, 1.5f);
    Hu3DModelScaleSet(temp_s5->model[2], 1.5f, 1.5f, 1.5f);
    HuPrcVSleep();
    func_8010F0A0_mstory4();
    HuPrcSleep(30);
    func_8001C258_main(temp_s7->model[6], 4, 0);
    Hu3DModelPosSet(temp_s7->model[6], 0.0f, 1000.0f, 2120.0f);
    Hu3DModelRotSet(temp_s7->model[6], 0, 0, 0);
    Hu3DModelScaleSet(temp_s7->model[6], 1.5f, 1.5f, 1.5f);
    mstory4_LightMoveTo(temp_s7, 0.0f, 400.0f, 2120.0f, 0x3C, 0);
    mstory4_LightFloatStopF = 0;
    HuPrcSleep(20);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[0]].unk02, 0, 0xA, 2);
    mstory4_ObjRotToXYZ(temp_s5, 0.0f, 180.0f, 0.0f, 8);
    HuPrcSleep(20);
    mstory4_MesWinShow();
    mstory4_MesSay(0x5A7E);
    mstory4_MesWinHide();
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[4]].unk02, 0, 0xA, 0);
    mstory4_MotionEndWait(temp_fp);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[0]].unk02, 0, 0xA, 2);
    mstory4_ObjRotToXYZ(temp_s5, 0.0f, 0.0f, 0.0f, 0xA);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[11]].unk02, 0, 0xA, 2);
    mstory4_VoiceStartEnding(0, 0x1F);
    mstory4_ObjMoveToXYZEx(temp_s5, 0.0f, 0.0f, 2930.0f, 0x28, 0);
    mstory4_VoiceStopEnding(0);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[0]].unk02, 0, 0xA, 2);
    HuPrcSleep(20);
    CharFXPlay(0x2C6, GwStory.unk1);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[2]].unk02, 0, 0xA, 0);
    func_80017954_main(temp_fp, 2, GwStory.unk1, D_80112330_mstory4);
    mstory4_LightMoveTo(temp_s7, 0.0f, 400.0f, 2500.0f, 0x14, 0);
    mstory4_MotionEndWait(temp_fp);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[3]].unk02, 0, 0xA, 2);
    func_80110270_mstory4();
    HuPrcVSleep();
    for (i = 0; i < 4; i++) {
        func_80110DB0_mstory4(0.0f, 400.0f, 2500.0f, i << 3);
        HuPrcSleep(2);
    }
}

#else
INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_ScriptBoardShow);
#endif

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110270_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110394_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110460_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110494_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801104D4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110500_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110528_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110724_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110888_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801108FC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801109EC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110B4C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_TumbleStep4Ending);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_TumbleStep5Ending);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110DB0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110E3C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80111430_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80111740_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_VoiceStartEnding);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", mstory4_VoiceStopEnding);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801119C0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112088_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_8011208C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120B8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120D4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120F4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112114_mstory4);

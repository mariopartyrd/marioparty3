#include "common.h"
#include "game/object.h"
#include "../ovl_81_name/ovl_81.h"
typedef struct MgResultDuelMotion {
    char unk_00[0x14];
    f32 unk_14;
} MgResultDuelMotion;
void func_8002FD8C_main(s16, s32, char *, s32, s32);
MgResultDuelMotion *func_8001D33C_main(s16, char *);
extern char D_80108EC0_mgresultduel[];

typedef struct UnkOmData {
    omObjData *unk_00;
    void (*objFunc)(omObjData *); // func pointer
} UnkOmData;

extern UnkOmData D_80109338_mgresultduel;
extern s8 D_80108E78_mgresultduel;
void func_80106278_mgresultduel(void);
extern void (*D_8010933C_mgresultduel)(void);
void func_80108318_mgresultduel(void);
extern void (*D_80109320_mgresultduel)(void);
void func_80108820_mgresultduel(void);
extern void (*D_80109328_mgresultduel)(void);
void func_80108E2C_mgresultduel(void);
void func_80106744_mgresultduel(void);
void func_80106574_mgresultduel(void);
void func_80106054_mgresultduel(void);
void func_80106544_mgresultduel(omObjData *);
void func_80106270_mgresultduel(omObjData *);

extern void (*D_80109344_mgresultduel)();
extern void (*D_80109330_mgresultduel)();

void func_80106D0C_mgresultduel();
void func_801072A8_mgresultduel();

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80114E40_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80114E4C_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80115050_mstory1;
extern void (*D_80115984_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80114F00_mstory1;
extern Vec D_80114F0C_mstory1;
extern void (*D_8011590C_mstory1)(void);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

extern u8 D_801092F8_mgresultduel;
void func_80107B04_mgresultduel(s32);
void func_80107CA4_mgresultduel(void);

void func_80106CA0_mgresultduel();
void func_80107244_mgresultduel();

void func_80106B70_mgresultduel();
void func_80107178_mgresultduel();

void func_80107654_mgresultduel(void);
void func_8001C624_main(s16, s16, s16, s16, s16);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_801059A0_mgresultduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultduel/4F01F0", D_80108EA0_mgresultduel);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80105E90_mgresultduel);

void func_80105FD4_mgresultduel(void) {
    if (D_800D530C_main == 1) {
        if (D_80108E78_mgresultduel == 0) {
            WipeCreateOut(0, 0x14);
            D_80108E78_mgresultduel = 1;
            return;
        }
        if (WipeStatGet() == 0) {
            HuAudSeqFadeOut(30);
            func_8004AB0C_main(30);
            func_80106054_mgresultduel();
            omOvlReturnEx(1);
        }
    }
}

void func_80106054_mgresultduel(void) {
    MBDBackKill();
    MBDBackClose();
    func_800F64FC_name_81();
}

void func_80106080_mgresultduel(void) {
    omObjData *temp_v0;

    temp_v0 = omAddObj(0x14, 5, 8, -1, NULL);
    D_80109338_mgresultduel.unk_00 = temp_v0;
    temp_v0->model[1] = func_8000B108_main(0xA011B, 0x2B9);
    func_8001C814_main(temp_v0->model[1], 2, 2);
    Hu3DModelScaleSet(temp_v0->model[1], 0.9f, 0.9f, 0.9f);
    temp_v0->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelScaleSet(temp_v0->model[2], 2.0f, 1.0f, 2.0f);
    func_8000B460_main(temp_v0, 0, 0xA011C);
    func_8000B460_main(temp_v0, 1, 0xA011D);
    func_8000B460_main(temp_v0, 2, 0xA011E);
    func_8000B460_main(temp_v0, 3, 0xA011F);
    func_8000B460_main(temp_v0, 4, 0xA0120);
    func_8001C5B4_main(temp_v0->model[1], temp_v0->motion[4]);
    func_8001C814_main(temp_v0->model[1], 2, 2);
    func_80106850_mgresultduel(temp_v0, -1);
    temp_v0->trans.x = 0.0f;
    temp_v0->trans.y = 0.0f;
    temp_v0->trans.z = 0.0f;
    Hu3DModelPosSet(temp_v0->model[0], temp_v0->trans.x, temp_v0->trans.y, temp_v0->trans.z);
    Hu3DModelPosSet(temp_v0->model[1], 0.0f, 0.0f, 2300.0f);
    Hu3DModelPosSet(temp_v0->model[2], 0.0f, 0.0f, 2300.0f);
    omPrcSetDestructor(0, func_80106544_mgresultduel);
    D_80109338_mgresultduel.objFunc = func_80106270_mgresultduel;
    while (1) {
        D_80109338_mgresultduel.objFunc(temp_v0);
        HuPrcVSleep();
    }
}

void func_80106270_mgresultduel(omObjData *arg0) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80106278_mgresultduel);

void func_80106544_mgresultduel(omObjData *arg0) {
}

void func_8010654C_mgresultduel(void) {
    D_8010933C_mgresultduel = func_80106278_mgresultduel;
}

void func_80106560_mgresultduel(void) {
    D_8010933C_mgresultduel = func_80106574_mgresultduel;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80106574_mgresultduel);

void func_80106730_mgresultduel(void) {
    D_8010933C_mgresultduel = func_80106744_mgresultduel;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80106744_mgresultduel);

void func_80106850_mgresultduel(omObjData *obj, s32 motion) {
    func_8002FD8C_main(obj->model[1], HmfModelData[obj->model[1]].unk02, D_80108EC0_mgresultduel, 0x4C, 0x46);
    if ((s16)motion >= 0) {
        func_8002FD8C_main(obj->model[1], (s16)motion, D_80108EC0_mgresultduel, 0x4C, 0x46);
    }
    func_8001D33C_main(obj->model[1], D_80108EC0_mgresultduel)->unk_14 = (GwSystem.bank_coins - 5) * 60;
}

extern s32 D_800A178C_main[][6];
extern s8 D_80109310_mgresultduel;
extern UnkOmData D_80109340_mgresultduel;
void func_80106D04_mgresultduel(void);
void func_80106B68_mgresultduel(void);

#include "common.h"
#include "game/object.h"
#include "../ovl_81_name/ovl_81.h"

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

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80106850_mgresultduel);

extern s32 D_800A178C_main[][6];
extern s8 D_80109310_mgresultduel;
extern UnkOmData D_80109340_mgresultduel;
void func_80106D04_mgresultduel(void);
void func_80106B68_mgresultduel(void);

void func_80106930_mgresultduel(void) {
    omObjData *obj;
    s32 chr;

    obj = omAddObj(0x14, 5, 8, -1, NULL);
    D_80109340_mgresultduel.unk_00 = obj;
    chr = GwPlayer[D_80109310_mgresultduel].chr;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2B9);
    func_8001C814_main(obj->model[1], 2, 2);
    Hu3DModelPosSet(obj->model[1], -460.0f, 0.0f, 2300.0f);
    obj->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[2], -460.0f, -5.0f, 2300.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x25));
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_80106D04_mgresultduel);
    D_80109340_mgresultduel.objFunc = func_80106B68_mgresultduel;
    while (1) {
        D_80109340_mgresultduel.objFunc(obj);
        HuPrcVSleep();
    }
}

void func_80106B68_mgresultduel(void) {
}

void func_80106B70_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 30, 2);
    D_80109344_mgresultduel = func_80106B68_mgresultduel;
}

void func_80106BD8_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 30, 0);
    D_80109344_mgresultduel = func_80107654_mgresultduel;
}

void func_80106C3C_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 0);
    D_80109344_mgresultduel = func_80106B68_mgresultduel;
}

void func_80106CA0_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 0);
    D_80109344_mgresultduel = func_80107654_mgresultduel;
}

void func_80106D04_mgresultduel(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80106D0C_mgresultduel);

extern s32 D_800A178C_main[][6];
extern s8 D_80109311_mgresultduel;
extern UnkOmData D_8010932C_mgresultduel;
void func_801074B0_mgresultduel(void);
void func_80107170_mgresultduel(void);

void func_80106F38_mgresultduel(void) {
    omObjData *obj;
    s32 chr;

    obj = omAddObj(0x14, 5, 8, -1, NULL);
    D_8010932C_mgresultduel.unk_00 = obj;
    chr = GwPlayer[D_80109311_mgresultduel].chr;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2B9);
    func_8001C814_main(obj->model[1], 2, 2);
    Hu3DModelPosSet(obj->model[1], 460.0f, 0.0f, 2300.0f);
    obj->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[2], 460.0f, -5.0f, 2300.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x25));
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_801074B0_mgresultduel);
    D_8010932C_mgresultduel.objFunc = func_80107170_mgresultduel;
    while (1) {
        D_8010932C_mgresultduel.objFunc(obj);
        HuPrcVSleep();
    }
}

void func_80107170_mgresultduel(void) {
}

void func_80107178_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 30, 2);
    D_80109330_mgresultduel = func_80107170_mgresultduel;
}

void func_801071E0_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 30, 0);
    D_80109330_mgresultduel = func_80107654_mgresultduel;
}

void func_80107244_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 0);
    D_80109330_mgresultduel = func_80107170_mgresultduel;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_801072A8_mgresultduel);

void func_801074B0_mgresultduel(void) {
}

void func_801074B8_mgresultduel(void) {
    D_80109344_mgresultduel = func_80106D0C_mgresultduel;
    D_80109330_mgresultduel = func_801072A8_mgresultduel;
}

void func_801074DC_mgresultduel(s8 arg0) {
    if (arg0 == -1) {
        D_80109344_mgresultduel = func_80106B70_mgresultduel;
    } else {
        D_80109330_mgresultduel = func_80107178_mgresultduel;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_8010751C_mgresultduel);

void func_80107618_mgresultduel(void) {
    HuPrcSleep(2);
    D_80109344_mgresultduel = func_80106CA0_mgresultduel;
    D_80109330_mgresultduel = func_80107244_mgresultduel;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80107654_mgresultduel);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80107710_mgresultduel);

void func_80107AF4_mgresultduel(void) {
}

void func_80107AFC_mgresultduel(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80107B04_mgresultduel);

void func_80107C74_mgresultduel(s32 arg0, u8 arg1) {
    D_801092F8_mgresultduel = arg1;
    func_80107B04_mgresultduel(arg0);
    D_80109320_mgresultduel = func_80107CA4_mgresultduel;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80107CA4_mgresultduel);

void func_80108304_mgresultduel(void) {
    D_80109320_mgresultduel = func_80108318_mgresultduel;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80108318_mgresultduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultduel/4F01F0", D_80108EC0_mgresultduel);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_801084B0_mgresultduel);

void func_80108818_mgresultduel(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80108820_mgresultduel);

void func_80108D28_mgresultduel(void) {
}

void func_80108D30_mgresultduel(s16 model, s16 index, s16 motion) {
    MotionLinkWork *work;

    if (index >= 0) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[index];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

void func_80108E04_mgresultduel(void) {
    D_80109328_mgresultduel = func_80108820_mgresultduel;
}

void func_80108E18_mgresultduel(void) {
    D_80109328_mgresultduel = func_80108E2C_mgresultduel;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultduel/4F01F0", func_80108E2C_mgresultduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultduel/4F01F0", D_80108ED4_mgresultduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultduel/4F01F0", D_80108F10_mgresultduel);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultduel/4F01F0", D_80108F18_mgresultduel);

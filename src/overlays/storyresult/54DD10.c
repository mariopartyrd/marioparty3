#include "common.h"
#include "../ovl_81_name/ovl_81.h"

void func_801060D0_storyresult(Vec *);
void func_8010818C_storyresult(s16 *, s32);
extern s16 D_8010A910_storyresult;
extern s16 D_8010A912_storyresult;
extern s16 D_8010A914_storyresult;
extern Vec D_8010AB9C_storyresult[];
extern s16 D_8010AC28_storyresult;
extern s16 D_8010AC2A_storyresult;
extern s32 D_8010A920_storyresult;

static void func_80106190_storyresult(void);

extern u8 D_8010AB90_storyresult[];

s16 func_80108AC0_storyresult(s32, s32, u8 *);

typedef struct StoryResultPrcData {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 state;
} StoryResultPrcData;

s16 func_800E905C_minigame(s16);
void func_800E9170_minigame(void);
extern s16 D_800EBAF0_minigame;

typedef struct StoryresultPoseWork {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ u32 mode;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec rot;
} StoryresultPoseWork;

typedef struct StoryResCamKey {
    Vec rot;
    Vec center;
    f32 zoom;
    f32 fov;
} StoryResCamKey;
extern Vec D_8010AC0C_storyresult;
extern f32 D_8010A918_storyresult;
extern f32 D_8010AC24_storyresult;
extern f32 D_8010AC2C_storyresult;

typedef struct ModelSpec28 {
    s32 file;
    s32 attr;
    s16 unk8;
    s16 motAttr;
    char padC[0x1C];
} ModelSpec28;
typedef struct ModelInst4 {
    s16 model;
    s16 motion;
} ModelInst4;

extern s16 D_8010ABE2_storyresult;
extern s16 D_8010AC30_storyresult;
extern s16 D_8010AC32_storyresult;

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_801059A0_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80105C30_storyresult);

void func_80105CF8_storyresult(void) {
    s32 stat;

    if (WipeStatGet() == 0) {
        if (D_8010A912_storyresult != 0) {
            MBDBackKill();
            MBDBackClose();
        }
        func_8005F524_main();
        stat = 0x14;
        switch (D_8010ABE2_storyresult) {
            case 0:
            default:
                omOvlReturnEx(1);
                break;
            case 2:
                omOvlCallEx(D_8010AC32_storyresult, D_8010AC30_storyresult, stat);
                break;
            case 1:
                omOvlGotoEx(D_8010AC32_storyresult, D_8010AC30_storyresult, stat);
                break;
            case 3:
                omOvlGotoEx(D_8010AC32_storyresult, D_8010AC30_storyresult, 0x4090);
                break;
            case 4:
                omOvlGotoEx(D_8010AC32_storyresult, D_8010AC30_storyresult, 0x92);
                break;
        }
    }
}

void func_80105DEC_storyresult(StoryresultPoseWork *work, s16 model) {
    switch (work->mode) {
        case 1:
            Hu3DModelPosSet(model, work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(model, work->rot.x, work->rot.y, work->rot.z);
            break;
        case 0:
            break;
        case 2:
            Hu3DModelPosSet(model, work->pos.x * 5.0f, work->pos.y * 5.0f, work->pos.z * 5.0f);
            Hu3DModelRotSet(model, work->rot.x, work->rot.y, work->rot.z);
            break;
    }
}

void func_80105EA0_storyresult(StoryresultPoseWork *spec, ModelInst4 *inst, s32 count) {
    s16 i;
    s16 model;

    if (spec == NULL || inst == NULL) {
        return;
    }
    for (i = 0; i < count; spec++, i++, inst++) {
        model = (inst->model = func_8000B108_main(((ModelSpec28 *)spec)->file, ((ModelSpec28 *)spec)->attr));
        func_80105DEC_storyresult(spec, model);
        inst->motion = HmfModelData[model].unk02;
        if (inst->motion >= 0) {
            func_8001C814_main(model, -1, ((ModelSpec28 *)spec)->motAttr);
        }
    }
}

s32 func_80105F7C_storyresult(u32 seed) {
    u32 hi;
    u32 lo;

    if (seed == 0) {
        seed = rand8();
        seed ^= osGetCount();
        seed ^= 0xD826BC89;
    }
    hi = seed / 127773;
    lo = seed % 127773;
    seed = hi * 2836;
    return seed - lo * 16807;
}

void func_80106050_storyresult(void) {
    D_8010A920_storyresult = func_80105F7C_storyresult(D_8010A920_storyresult);
}

u32 func_80106078_storyresult(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_80105F7C_storyresult(D_8010A920_storyresult);
    D_8010A920_storyresult = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

void func_801060D0_storyresult(Vec *key) {
    f32 fov;

    CRot = key[0];
    D_8010AC0C_storyresult = CRot;
    Center = key[1];
    CZoom = ((f32 *)key)[6];
    fov = ((f32 *)key)[7];
    if (fov != D_8010A918_storyresult) {
        D_8010A918_storyresult = fov;
        Hu3DCamSetPerspective(0, fov, D_8010AC24_storyresult, D_8010AC2C_storyresult);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80106190_storyresult);

void func_80106754_storyresult(void) {
    while (1) {
        func_80106190_storyresult();
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80106780_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80106C84_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80106E48_storyresult);

s16 func_80106FF0_storyresult(void) {
    s16 count = (u8)GwStory.unk_64[0xF] != 0;
    s32 i;

    for (i = 0; i < 12; i++) {
        if ((u8)GwStory.unk_64[i + 3] != 0) {
            count++;
        }
    }
    return count;
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80107030_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_801070D8_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80107140_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80107204_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80107920_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010818C_storyresult);

void func_8010822C_storyresult(void) {
    s16 sp10;

    D_800CD280_main = 0;
    func_801060D0_storyresult(&D_8010AB9C_storyresult[0]);
    D_8010A912_storyresult = 1;
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(0x20);
    func_800E8180_name_81(1000.0f, 10000.0f);
    D_8010AC2A_storyresult = 0xB;
    WipeCreateIn(0xB, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_8010818C_storyresult(&sp10, -1);
    while (sp10 >= -1) {
        HuPrcVSleep();
    }
    D_8010AC2A_storyresult = 0xB;
    D_8010AC28_storyresult = 0x36;
    D_8010A914_storyresult = 2;
    D_8010A910_storyresult = 1;

    while (1) {
        HuPrcVSleep();
    }
}

Process *func_8010832C_storyresult(s16 *handle, s16 id) {
    Process *process;

    if (func_800E905C_minigame(id) < 0) {
        *handle = -1;
        return NULL;
    }
    *handle = id;
    D_800EBAF0_minigame = 0;
    process = omAddPrcObj(func_800E9170_minigame, 0x4000, 0x800, 0);
    process->user_data = handle;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_801083A4_storyresult);

void func_801085E8_storyresult(s16 arg0, s16 arg1, s16 arg2, short arg3, s32 arg4, s32 arg5) {
    func_80055458_main(arg0, arg1, 0x100);
    HuSprAttrReset(arg0, arg1, 0xFFFF);
    HuSprAttrSet(arg0, arg1, 0x9000);
    HuSprScaleSet(arg0, arg1, 1.0f, 1.0f);
    func_800550F4_main(arg0, arg1, 0);
    func_80055024_main(arg0, arg1, arg2, 0);
    HuSprPriSet(arg0, arg1, arg3 & 0xFFFF);
    func_80054904_main(arg0, arg1, (s16)arg4, (s16)arg5);
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_801086E4_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80108884_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80108AC0_storyresult);

s16 func_80108CB8_storyresult(s32 arg0) {
    return func_80108AC0_storyresult(arg0, GwStory.unk58[GwStory.unk1], GwStory.unk10[GwStory.unk1]);
}

s16 func_80108D04_storyresult(s32 arg0) {
    return func_80108AC0_storyresult(arg0, (u8)GwStory.unk_64[0xF], (u8 *)&GwStory.unk_64[3]);
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80108D34_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80108F0C_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010A370_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010A4A4_storyresult);

s32 func_8010A558_storyresult(Process *process) {
    StoryResultPrcData *data;
    s32 result;

    if (process == NULL) {
        return 0;
    }
    data = process->user_data;
    data->state = 0xFF;
    while (data->state != 0) {
        HuPrcVSleep();
    }
    result = omDelPrcObj(process);
    HuMemFree(data);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010A5C4_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010A738_storyresult);

s32 func_8010A7B0_storyresult(s16 player) {
    s16 index = GwPlayer[player].bonusCoin;
    s32 ret = 0;

    if (index >= 0) {
        ret = D_8010AB90_storyresult[index];
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010A7EC_storyresult);

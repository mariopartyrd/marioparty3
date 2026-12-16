#include "common.h"

extern s32 D_80115288_mstory3;
extern s16 D_80115286_mstory3;
extern u16 D_80115B94_mstory3;
extern s16 D_80115B92_mstory3;
extern s16 D_80115B96_mstory3;

void func_80105C1C_mstory3(void);

void func_80106DE0_mstory3(omObjData *, Vec *, s32, s32);

typedef struct MStory3HostSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} MStory3HostSlot; // sizeof 0x14
extern MStory3HostSlot D_80115BC0_mstory3;
extern MStory3HostSlot D_80115BD4_mstory3;

void func_80107674_mstory3(omObjData *arg0, omObjData *arg1);

void func_80050064_main(s32);

extern u16 D_800D530C_main;

void func_80105EE4_mstory3(omObjData *);

void func_80107070_mstory3(omObjData *, Vec *, s32);

extern s32 D_80115BBC_mstory3;
void func_8010643C_mstory3(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_801156E0_mstory3;
extern void (*D_80115C00_mstory3)(void);
void func_80108A94_mstory3(void);

extern void (*D_80115BEC_mstory3)(void);

void func_80105E9C_mstory3();

s32 func_80107290_mstory3(s16 model);

typedef struct StoryObjState {
    omObjData *obj;
    void (*func)(omObjData *);
    s32 unk_08;
} StoryObjState;
extern StoryObjState D_80115C24_mstory3;
void func_80108CA8_mstory3(omObjData *);

void func_8000BC48_main(u16, u16);

extern s16 D_80115C88_mstory3;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_80115260_mstory3;
extern Vec D_8011526C_mstory3;
extern Vec D_80115278_mstory3;

extern HmfModel *HmfModelData;

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern MotionLinkWork *D_800D1714_main;

typedef struct MStory3Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*step)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ void (*func)(void);
} MStory3Actor;
extern Vec D_80115728_mstory3;
extern MStory3Actor D_80115BE8_mstory3;

extern void (*D_80115BD8_mstory3)(void);

extern Vec D_8011571C_mstory3;
extern s16 D_80115C80_mstory3[];
extern s16 D_80115C86_mstory3;

extern s32 D_80115BE0_mstory3[];
void func_8010733C_mstory3(omObjData *, f32, s32);
void func_80108A94_mstory3(void);
void func_8010AB54_mstory3();

extern s16 D_80115DC0_mstory3[];

extern s16 D_80115284_mstory3;
extern s16 D_80115B90_mstory3;

void func_80105F54_mstory3(void);
void func_80108A9C_mstory3(void);
void func_8010A23C_mstory3(void);
void func_8010B154_mstory3(void);
void func_8010BC34_mstory3(void);
void func_8010C4B0_mstory3(void);
void func_8010C870_mstory3(void);
void func_80108C34_mstory3(void);
void func_8010C65C_mstory3(void);
extern u16 D_80115C9A_mstory3;
extern s16 D_80115C9C_mstory3;
extern s16 D_80115C9E_mstory3;

extern s32 D_80115BCC_mstory3[];
extern s16 D_80115C8E_mstory3;
extern s16 D_80115C90_mstory3;
extern s16 D_80115C96_mstory3;
extern s16 D_80115C98_mstory3;

typedef struct MStory3Step {
    /* 0x00 */ void (*func)(void);
    /* 0x04 */ s32 active;
} MStory3Step;
extern MStory3Step D_80115BC4_mstory3;
extern char D_801156C8_mstory3[];
void func_8001EF6C_main(s16, s16, char *);

typedef struct MStory3Slot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 active;
} MStory3Slot;
extern MStory3Slot D_80115C10_mstory3;
extern Vec D_80115C68_mstory3;
extern Vec D_80115578_mstory3;
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s32, s32, s32);
void func_8010C9E0_mstory3(void);

extern MStory3Slot D_80115BFC_mstory3;
extern Vec D_80115C5C_mstory3;
extern Vec D_8011556C_mstory3;
void func_8010C654_mstory3(void);

typedef struct MStory3HostAnimTbl {
    s32 v[8][3];
} MStory3HostAnimTbl;
extern MStory3HostAnimTbl D_80115608_mstory3;
extern s32 D_800A178C_main[][6];
extern s16 D_80115C8A_mstory3[];
extern char *D_80115380_mstory3[];
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_8010A7C8_mstory3(void);

extern s16 D_80115C92_mstory3[];
extern char *D_801153A0_mstory3[];
extern Vec D_80115C44_mstory3;
extern Vec D_80115554_mstory3;
void func_8010B634_mstory3(void);

extern Vec D_80115C50_mstory3;
extern Vec D_80115560_mstory3;
void func_8010BF40_mstory3(void);
extern char D_801156F8_mstory3[];

void func_801059A0_mstory3(void) {
    func_80105C1C_mstory3();
}

void func_801059BC_mstory3(void) {
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
}

void func_801059E4_mstory3(void) {
    D_800CE17C_main[0] = D_80115260_mstory3.x;
    D_800CE17C_main[1] = D_80115260_mstory3.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_80115260_mstory3, &D_8011526C_mstory3, &D_80115278_mstory3);
    Hu3DCamUpdateMtx(0);
}

void func_80105A64_mstory3(void) {
    omObjData *obj;

    func_8000B5F0_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 35.0f, 80.0f, 8000.0f);
    obj = omAddObj(0x7FDA, 0, 0, -1, (void (*)(omObjData *))func_801059E4_mstory3);
    omSetStatBit(obj, 0xA0);
    ((void (*)(omObjData *))func_801059E4_mstory3)(obj);
}

void func_80105B44_mstory3(void) {
    func_8005A6B0_main();
}

void func_80105B60_mstory3(void) {
    s16 n = 0;
    s16 g;
    s16 i;

    for (g = 0; g < 4; g++) {
        for (i = 0; i < 4; i++) {
            if (g == GwPlayer[i].group) {
                D_80115DC0_mstory3[n++] = i;
            }
            if (n >= 4) {
                break;
            }
        }
        if (n >= 4) {
            break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80105C1C_mstory3);

void func_80105D98_mstory3(omObjData *obj) {
    s16 state = D_80115286_mstory3;

    switch (D_80115286_mstory3) {
        case 0:
            HuAudSeqPlay(0x26);
            state++;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                state++;
            }
            break;
        case 2:
            if (D_80115284_mstory3 == 1) {
                if (D_800D5558_main[D_80115B90_mstory3] & 0x1000) {
                    state++;
                }
            }
            break;
        case 3:
            obj->func = func_80105EE4_mstory3;
            state++;
            break;
        default:
            obj->func = func_80105EE4_mstory3;
            break;
    }
    D_80115286_mstory3 = state;
}

void func_80105E8C_mstory3(void) {
    D_80115286_mstory3 = 3;
}

void func_80105E9C_mstory3(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0U);
        func_8005F524_main();
        func_80050064_main(1);
        omOvlReturnEx(1);
    }
}

void func_80105EE4_mstory3(omObjData *obj) {
    WipeCreateOut(2, 20);
    HuAudSeqFadeOut(30);
    func_8004AB0C_main(30);
    obj->func = func_80105E9C_mstory3;
}

void func_80105F2C_mstory3(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_80105EE4_mstory3;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80105F54_mstory3);

void func_8010603C_mstory3(void) {
    func_8005D294_main(D_80115B92_mstory3);
    func_80060C14_main(D_80115B92_mstory3, 1);
}

void func_8010606C_mstory3(void) {
    func_80060EA8_main(D_80115B92_mstory3, 1);
}

void func_80106090_mstory3(s32 mesNo) {
    func_8005B43C_main(D_80115B92_mstory3, mesNo, -1, -1);
    while (func_8005E0C0_main(D_80115B92_mstory3) != 0) {
        HuPrcVSleep();
    }
}

void func_801060E4_mstory3(s32 mess) {
    func_8005B43C_main(D_80115B92_mstory3, mess, -1, -1);
    func_8005B6BC_main(D_80115B92_mstory3, GwStory.unk1 + 0x1C00, 0);
    while (func_8005E0C0_main(D_80115B92_mstory3) != 0) {
        HuPrcVSleep();
    }
}

s16 func_80106154_mstory3(void) {
    return func_8005E1D8_main(D_80115B92_mstory3, 0, 1);
}

void func_80106184_mstory3(void) {
    func_8000BB54_main(D_80115B94_mstory3);
}

void func_801061A4_mstory3(void) {
    func_8000BB94_main(D_80115B94_mstory3);
}

void func_801061C4_mstory3(void) {
    func_8001C814_main(D_80115B96_mstory3, 4, 0);
    func_8001C814_main(D_80115B96_mstory3, 1, 0);
    func_8001C6A8_main((s32)D_80115B96_mstory3, 0.0f);
    func_8001C92C_main(D_80115B96_mstory3, 2.0f);
}

void func_80106220_mstory3(void) {
    func_8001C814_main(D_80115B96_mstory3, 4, 4);
    func_8001C814_main(D_80115B96_mstory3, 1, 0);
    func_8001C6A8_main((s32)D_80115B96_mstory3, HmfModelData[D_80115B96_mstory3].unk40);
}

void func_80106284_mstory3(void) {
    s16 i = 0;

    HmfModelData[D_80115B96_mstory3].rot.y += -10.6f;
    for (; i < 5; i++) {
        HmfModelData[D_80115B96_mstory3].rot.x += 17.84f;
        HuPrcVSleep();
    }
}

void func_80106340_mstory3(void) {
    D_80115B94_mstory3 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_80115B94_mstory3, 160, 120);
    func_8000BC48_main(D_80115B94_mstory3, 0x4000);
    D_80115B96_mstory3 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_80115B96_mstory3, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_80115B96_mstory3, 2, 0);
    func_8001C814_main(D_80115B96_mstory3, 1, 1);
}

void func_80106400_mstory3(s32 arg0) {
    D_80115BBC_mstory3 = arg0;
    D_80115288_mstory3 = 0;
    omAddPrcObj(func_8010643C_mstory3, 0x1000, 0x800, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010643C_mstory3);

s32 func_80106CDC_mstory3(void) {
    return D_80115288_mstory3;
}

void func_80106CE8_mstory3(void) {
}

void func_80106CF0_mstory3(s16 model, s16 index, s16 motion) {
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

void func_80106DC4_mstory3(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106DE0_mstory3(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80106DE0_mstory3);

void func_80107014_mstory3(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DC4_mstory3(arg0, &pos, arg4);
}

void func_80107040_mstory3(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DE0_mstory3(obj, &pos, arg4, arg5);
}

void func_80107070_mstory3(omObjData *obj, Vec *rot, s32 frames) {
    s16 model = obj->model[1];
    Vec start;
    Vec diff;
    Vec cur;
    f32 t;
    f32 angle;

    start.x = HmfModelData[model].rot.x;
    start.y = HmfModelData[model].rot.y;
    start.z = HmfModelData[model].rot.z;
    diff.x = rot->x - start.x;
    diff.y = rot->y - start.y;
    diff.z = rot->z - start.z;
    for (t = 0.0f; t < frames; t += 1.0f) {
        angle = 90.0f / frames * t;
        cur.x = sindf(angle) * diff.x + start.x;
        cur.y = sindf(angle) * diff.y + start.y;
        cur.z = sindf(angle) * diff.z + start.z;
        Hu3DModelRotSet(model, cur.x, cur.y, cur.z);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(model, rot->x, rot->y, rot->z);
    HuPrcVSleep();
}

void func_80107218_mstory3(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80107070_mstory3(arg0, &pos, arg4);
}

void func_80107244_mstory3(s16 model) {
    HuPrcSleep(10);
    while (func_80107290_mstory3(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_80107290_mstory3(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010733C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_801074D8_mstory3);

void func_80107674_mstory3(omObjData *arg0, omObjData *arg1) {
    s16 models[2];
    Vec pos[2];
    Vec rot;
    Vec diff;
    s32 i;

    models[0] = arg0->model[1];
    models[1] = arg1->model[1];
    for (i = 0; i < 2; i++) {
        pos[i].x = HmfModelData[models[i]].pos.x;
        pos[i].y = HmfModelData[models[i]].pos.y;
        pos[i].z = HmfModelData[models[i]].pos.z;
    }
    rot.x = HmfModelData[models[0]].rot.x;
    rot.y = HmfModelData[models[0]].rot.y;
    rot.z = HmfModelData[models[0]].rot.z;
    diff.x = pos[1].x - pos[0].x;
    diff.y = pos[1].y - pos[0].y;
    diff.z = pos[1].z - pos[0].z;
    rot.y = -(atan2df(diff.z, diff.x) - 90.0f);
    Hu3DModelRotSet(models[0], rot.x, rot.y, rot.z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_801077BC_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80107A18_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80107D80_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80108084_mstory3);

void func_8010892C_mstory3(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010895C_mstory3(void) {
    s32 story = GwStory.unk1;

    D_80115C9C_mstory3 = story;
    if (story == 0) {
        D_80115C9E_mstory3 = 1;
    } else {
        D_80115C9E_mstory3 = 0;
    }
    func_80105F54_mstory3();
    D_80115C9A_mstory3 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8010A23C_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010B154_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010BC34_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C4B0_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C870_mstory3, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_80108C34_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C65C_mstory3, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80108A9C_mstory3, 0x1001, 0x1000, 0);
    func_8001C258_main(D_80115C9A_mstory3, 4, 4);
}

void func_80108A94_mstory3(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80108A9C_mstory3);

void func_80108C34_mstory3(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_80115C24_mstory3.obj = obj;
    D_80115C24_mstory3.unk_08 = 0;
    D_80115C24_mstory3.func = func_80108CA8_mstory3;
    while (TRUE) {
        D_80115C24_mstory3.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80108CA8_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_80108E28_mstory3);

void func_8010A23C_mstory3(void) {
    MStory3HostAnimTbl tbl = D_80115608_mstory3;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_80115BC0_mstory3.obj = obj;
    D_80115BC0_mstory3.unk08 = 0;
    D_80115BC0_mstory3.func = (void (*)(omObjData *))func_80108A94_mstory3;
    D_80115BC0_mstory3.unk0C = 0;
    D_80115BC0_mstory3.unk10 = 31;
    obj->model[1] = func_8000B108_main(D_800A178C_main[D_80115C9C_mstory3][0] | D_800A178C_main[D_80115C9C_mstory3][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(D_80115C9C_mstory3, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(D_80115C9C_mstory3, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(D_80115C9C_mstory3, 2));
    func_8000B460_main(obj, 3, tbl.v[D_80115C9C_mstory3][0] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[D_80115C9C_mstory3][1] | 0x1D0000);
    func_8000B460_main(obj, 5, func_80017BB8_main(D_80115C9C_mstory3, 0x72));
    func_8000B460_main(obj, 6, func_80017BB8_main(D_80115C9C_mstory3, 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(D_80115C9C_mstory3, 0x33));
    func_8000B460_main(obj, 8, tbl.v[D_80115C9C_mstory3][2] | 0x1D0000);
    func_8000B460_main(obj, 9, func_80017BB8_main(D_80115C9C_mstory3, 0x9B));
    func_8000B460_main(obj, 10, func_80017BB8_main(D_80115C9C_mstory3, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 162.4f, 0.0f);
    if (D_80115C9C_mstory3 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    data = DataRead(func_80017BB8_main(D_80115C9C_mstory3, 0xA4));
    D_80115C8A_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_80115380_mstory3[D_80115C9C_mstory3]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115C8A_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115C8A_mstory3[0], 0);
    D_80115C90_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C8A_mstory3[0], 0, D_80115380_mstory3[D_80115C9C_mstory3]);
    data = DataRead(func_80017BB8_main(D_80115C9C_mstory3, 0xA9));
    D_80115C8A_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115C90_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C8A_mstory3[0], 0, D_80115380_mstory3[D_80115C9C_mstory3]);
    data = DataRead(func_80017BB8_main(D_80115C9C_mstory3, 0xAA));
    D_80115C8A_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115C90_mstory3, D_80115C8A_mstory3[0]);
    omPrcSetDestructor(NULL, func_8010A7C8_mstory3);
    while (TRUE) {
        D_80115BC0_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010A7C8_mstory3(void) {
}

void func_8010A7D0_mstory3(omObjData *obj) {
    s16 model = obj->model[1];

    HuPrcSleep(20);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], obj->model[1], D_801156C8_mstory3);
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_80107244_mstory3(model);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_80107244_mstory3(model);
    D_80115BC4_mstory3.func = func_80108A94_mstory3;
    D_80115BC4_mstory3.active = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010A8EC_mstory3);

void func_8010AB34_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3.obj);
}

void func_8010AB54_mstory3(omObjData *obj) {
    omObjData *other;

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_80115BCC_mstory3[0] = 1;
    D_80115BCC_mstory3[1] = 0x1F;
    func_8010733C_mstory3(obj, 3.5f, 15);
    func_80106CF0_mstory3(obj->model[1], D_80115C90_mstory3, D_80115C8E_mstory3);
    other = D_80115BD4_mstory3.obj;
    func_80106CF0_mstory3(other->model[1], D_80115C98_mstory3, D_80115C96_mstory3);
    D_80115BCC_mstory3[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    func_8001C624_main(D_80115BD4_mstory3.obj->model[1], HmfModelData[D_80115BD4_mstory3.obj->motion[4]].unk02, 0, 10, 2);
    ((void (**)(void))D_80115BCC_mstory3)[-2] = func_80108A94_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010ACBC_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010AF28_mstory3);

void func_8010B154_mstory3(void) {
    s16 chrs[2] = { 0, 1 };
    s32 ids[2] = { 0x3B, 0x44 };
    s16 idx = D_80115C9C_mstory3 == 0;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_80115BD4_mstory3.obj = obj;
    D_80115BD4_mstory3.unk08 = 0;
    D_80115BD4_mstory3.func = (void (*)(omObjData *))func_80108A94_mstory3;
    D_80115BD4_mstory3.unk0C = 0;
    D_80115BD4_mstory3.unk10 = 31;
    if (!idx) {
        obj->model[1] = func_8000B108_main(0x200A0, 0x2A9);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2A9);
    }
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    obj->model[3] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chrs[idx], 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chrs[idx], 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chrs[idx], 2));
    func_8000B460_main(obj, 3, func_80017BB8_main(chrs[idx], 0x13));
    func_8000B460_main(obj, 4, func_80017BB8_main(chrs[idx], 0x72));
    func_8000B460_main(obj, 5, ids[idx] | 0x1D0000);
    func_8000B460_main(obj, 6, func_80017BB8_main(chrs[idx], 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(chrs[idx], 0x33));
    func_8000B460_main(obj, 8, func_80017BB8_main(chrs[idx], 0x2F));
    if (D_80115C9C_mstory3 == 0) {
        func_8000B460_main(obj, 9, 0x1D0045);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C44_mstory3 = D_80115554_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C44_mstory3.x, D_80115C44_mstory3.y, D_80115C44_mstory3.z);
    Hu3DModelPosSet(obj->model[2], D_80115C44_mstory3.x, D_80115C44_mstory3.y - -5.0f, D_80115C44_mstory3.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, -14.48f, 0.0f);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA4));
    D_80115C92_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_801153A0_mstory3[idx]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115C92_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115C92_mstory3[0], 0);
    D_80115C98_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C92_mstory3[0], 0, D_801153A0_mstory3[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA9));
    D_80115C92_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115C98_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C92_mstory3[0], 0, D_801153A0_mstory3[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xAA));
    D_80115C92_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115C98_mstory3, D_80115C92_mstory3[0]);
    omPrcSetDestructor(NULL, func_8010B634_mstory3);
    while (TRUE) {
        D_80115BD4_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010B634_mstory3(void) {
}

void func_8010B63C_mstory3(omObjData *obj) {
    D_80115BE0_mstory3[0] = 1;
    D_80115BE0_mstory3[1] = 0x1F;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010733C_mstory3(obj, 4.5f, 15);
    D_80115BE0_mstory3[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    ((void (**)(void))D_80115BE0_mstory3)[-2] = func_80108A94_mstory3;
    ((void (**)(void))D_80115BE0_mstory3)[-7] = func_8010AB54_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010B72C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010B998_mstory3);

void func_8010BBB4_mstory3(omObjData *obj) {
    omObjData *other = D_80115BD4_mstory3.obj;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    D_80115BD8_mstory3 = func_80108A94_mstory3;
}

void func_8010BC34_mstory3(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_80115BE8_mstory3.obj = obj;
    D_80115BE8_mstory3.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C50_mstory3 = D_80115560_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C50_mstory3.x, D_80115C50_mstory3.y, D_80115C50_mstory3.z);
    Hu3DModelPosSet(obj->model[2], D_80115C50_mstory3.x, -5.0f, D_80115C50_mstory3.z);
    Hu3DModelRotSet(obj->model[1], 20.0f, 320.0f, 0.0f);
    data = DataRead(0xA007E);
    D_80115C80_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_801156F8_mstory3);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115C80_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115C80_mstory3[0], 0);
    D_80115C86_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C80_mstory3[0], 0, D_801156F8_mstory3);
    data = DataRead(0xA0083);
    D_80115C80_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115C86_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C80_mstory3[0], 0, D_801156F8_mstory3);
    data = DataRead(0xA0080);
    D_80115C80_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    omPrcSetDestructor(NULL, func_8010BF40_mstory3);
    D_80115BE8_mstory3.step = (void (*)(omObjData *))func_80108A94_mstory3;
    while (TRUE) {
        D_80115BE8_mstory3.step(obj);
        HuPrcVSleep();
    }
}

void func_8010BF40_mstory3(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010BF48_mstory3);

void func_8010C15C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3.obj);
}

void func_8010C17C_mstory3(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_80115BEC_mstory3 = func_80108A94_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B29E0", func_8010C23C_mstory3);

void func_8010C3F4_mstory3(omObjData *obj) {
    Vec pos = D_8011571C_mstory3;

    func_80106CF0_mstory3(obj->model[1], D_80115C86_mstory3, D_80115C80_mstory3[0]);
    func_80107070_mstory3(obj, &pos, 10);
    while (TRUE) {
        func_80107674_mstory3(D_80115BE8_mstory3.obj, ((omObjData **)&D_80115BE8_mstory3)[-10]);
        HuPrcVSleep();
    }
}

void func_8010C490_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BC0_mstory3.obj);
}

void func_8010C4B0_mstory3(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_80115BFC_mstory3.obj = obj;
    D_80115BFC_mstory3.active = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C9A_mstory3);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C5C_mstory3 = D_8011556C_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C5C_mstory3.x, D_80115C5C_mstory3.y, D_80115C5C_mstory3.z);
    Hu3DModelPosSet(obj->model[2], D_80115C5C_mstory3.x, -5.0f, D_80115C5C_mstory3.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(NULL, func_8010C654_mstory3);
    D_80115BFC_mstory3.func = (void (*)(omObjData *))func_80108A94_mstory3;
    while (TRUE) {
        D_80115BFC_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C654_mstory3(void) {
}

void func_8010C65C_mstory3(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_80115BFC_mstory3.obj;
    Vec pos;
    f32 y;

    pos.y = HmfModelData[obj->model[1]].pos.y;
    while (TRUE) {
        pos.x = HmfModelData[obj->model[1]].pos.x;
        pos.z = HmfModelData[obj->model[1]].pos.z;
        y = sindf(angle) * 25.0f + 25.0f;
        angle += 2.0f;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        if (D_80115C88_mstory3 != 1) {
            Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        }
        HuPrcVSleep();
    }
}

void func_8010C7A0_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115BD4_mstory3.obj);
}

void func_8010C7C0_mstory3(omObjData *arg0) {
    Vec pos = D_801156E0_mstory3;

    func_80107070_mstory3(arg0, &pos, 10);
    D_80115C00_mstory3 = func_80108A94_mstory3;
}

void func_8010C810_mstory3(void) {
    Vec pos = D_80115728_mstory3;

    func_80107070_mstory3(D_80115BE8_mstory3.obj, &pos, 10);
    D_80115BE8_mstory3.func = func_80108A94_mstory3;
}

void func_8010C870_mstory3(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_80115C10_mstory3.obj = obj;
    D_80115C10_mstory3.active = 0;
    D_80115C10_mstory3.func = (void (*)(omObjData *))func_80108A94_mstory3;
    obj->model[1] = func_8000B108_main(0x1D0007, 0x20299);
    obj->model[2] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    D_80115C68_mstory3 = D_80115578_mstory3;
    Hu3DModelPosSet(obj->model[1], D_80115C68_mstory3.x, D_80115C68_mstory3.y, D_80115C68_mstory3.z);
    func_8000CD00_main(obj->model[2], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[2], 60.0f);
    func_800138EC_main(obj->model[2], 1, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    omPrcSetDestructor(NULL, func_8010C9E0_mstory3);
    while (TRUE) {
        D_80115C10_mstory3.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C9E0_mstory3(void) {
}

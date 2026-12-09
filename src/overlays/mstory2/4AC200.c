#include "common.h"
extern s32 D_8011B94C_mstory2;
extern s16 D_8011B946_mstory2;
extern u16 D_8011C646_mstory2;
extern s16 D_8011C644_mstory2;
extern s16 D_8011C648_mstory2;
extern s32 D_8011C680_mstory2;
extern omObjData *D_8011C694_mstory2;
extern s32 D_8011C774_mstory2;
extern s32 D_8011C760_mstory2;
extern s32 D_8011C840_mstory2;
extern s32 D_8011C854_mstory2;
extern s32 D_8011C920_mstory2;
extern s32 D_8011C934_mstory2;
void func_801076DC_mstory2(omObjData *arg0, omObjData *arg1);
void func_80105C1C_mstory2(void);
void func_80106E48_mstory2(omObjData *, Vec *, s32, s32);
extern u16 D_800D530C_main;
void func_80105F4C_mstory2(omObjData *);
void func_801070D8_mstory2(omObjData *, Vec *, s32);
extern s32 D_8011C674_mstory2;
void func_801064AC_mstory2(void);
typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;
extern Vec D_8011C000_mstory2;
extern void (*D_8011C6C0_mstory2)(void);
void func_8010889C_mstory2(void);
extern Vec D_8011C1E0_mstory2;
extern void (*D_8011C7A0_mstory2)(void);
void func_8010D21C_mstory2(void);
extern Vec D_8011C3CC_mstory2;
extern void (*D_8011C880_mstory2)(void);
void func_80111EAC_mstory2(void);
extern Vec D_8011C5B8_mstory2;
extern void (*D_8011C960_mstory2)(void);
void func_80116B6C_mstory2(void);
extern void (*D_8011C6AC_mstory2)(void);
extern void (*D_8011C78C_mstory2)(void);
extern void (*D_8011C86C_mstory2)(void);
extern void (*D_8011C94C_mstory2)(void);
void func_80105EC4_mstory2();
s32 func_801072F8_mstory2(s16 model);
typedef struct StoryObjState {
    omObjData *obj;
    void (*func)(omObjData *);
    s32 unk_08;
} StoryObjState;
extern StoryObjState D_8011C6E4_mstory2;
void func_80108AB0_mstory2(omObjData *);
extern StoryObjState D_8011C7C4_mstory2;
void func_8010D430_mstory2(omObjData *);
extern StoryObjState D_8011C8A4_mstory2;
void func_801120C0_mstory2(omObjData *);
extern StoryObjState D_8011C984_mstory2;
void func_80116D80_mstory2(omObjData *);
void func_8000BC48_main(u16, u16);
extern omObjData *D_8011C6BC_mstory2;
extern s16 D_8011C748_mstory2;
extern omObjData *D_8011C79C_mstory2;
extern s16 D_8011C828_mstory2;
extern omObjData *D_8011C87C_mstory2;
extern s16 D_8011C908_mstory2;
extern omObjData *D_8011C95C_mstory2;
extern s16 D_8011C9E8_mstory2;
extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_8011B920_mstory2;
extern Vec D_8011B92C_mstory2;
extern Vec D_8011B938_mstory2;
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
typedef struct MStory2Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ void (*func)(void);
} MStory2Actor;
extern Vec D_8011C228_mstory2;
extern MStory2Actor D_8011C788_mstory2;
extern Vec D_8011C414_mstory2;
extern MStory2Actor D_8011C868_mstory2;
extern Vec D_8011C600_mstory2;
extern MStory2Actor D_8011C948_mstory2;
extern void (*D_8011C698_mstory2)(void);
extern void (*D_8011C778_mstory2)(void);
void func_8010D21C_mstory2(void);
extern void (*D_8011C858_mstory2)(void);
void func_80111EAC_mstory2(void);
extern void (*D_8011C938_mstory2)(void);
void func_80116B6C_mstory2(void);
typedef struct MStory2ObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
} MStory2ObjCtl;
extern MStory2ObjCtl D_8011CA38_mstory2;
void func_8011AC10_mstory2(omObjData *);
void func_8011AC08_mstory2(void);
extern s16 D_8011B948_mstory2;
extern s16 D_8011C640_mstory2;
void func_800E989C_minigame(void);
void func_80050064_main(s32);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80115E60_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80116164_mstory2);

void func_80116A0C_mstory2(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80116A3C_mstory2);

void func_80116B6C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80116B74_mstory2);

void func_80116D0C_mstory2(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_8011C984_mstory2.obj = obj;
    D_8011C984_mstory2.unk_08 = 0;
    D_8011C984_mstory2.func = func_80116D80_mstory2;
    while (TRUE) {
        D_8011C984_mstory2.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80116D80_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80116F0C_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011831C_mstory2);

void func_801188A8_mstory2(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C3F0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C3FC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C408_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C414_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C42C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C438_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C444_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C450_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C468_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C498_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C4E0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C540_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C54C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C558_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C564_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C570_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C57C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C588_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C594_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_801188B0_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_801189CC_mstory2);

void func_80118C14_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C934_mstory2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80118C34_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80118D9C_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80119008_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80119234_mstory2);

void func_80119720_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80119728_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80119818_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80119A84_mstory2);

void func_80119CA0_mstory2(omObjData *obj) {
    omObjData *other = D_8011C934_mstory2;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_801072AC_mstory2(obj->model[1]);
    D_8011C938_mstory2 = func_80116B6C_mstory2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C5AC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C5B8_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C5C4_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_80119D20_mstory2);

void func_8011A02C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011A034_mstory2);

void func_8011A24C_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C934_mstory2);
}

void func_8011A26C_mstory2(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_8011C94C_mstory2 = func_80116B6C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011A32C_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011A4E4_mstory2);

void func_8011A580_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C920_mstory2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011A5A0_mstory2);

void func_8011A744_mstory2(void) {
}

void func_8011A74C_mstory2(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_8011C95C_mstory2;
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
        if (D_8011C9E8_mstory2 != 1) {
            Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        }
        HuPrcVSleep();
    }
}

void func_8011A890_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C934_mstory2);
}

void func_8011A8B0_mstory2(omObjData *arg0) {
    Vec pos = D_8011C5B8_mstory2;

    func_801070D8_mstory2(arg0, &pos, 10);
    D_8011C960_mstory2 = func_80116B6C_mstory2;
}

void func_8011A900_mstory2(void) {
    Vec pos = D_8011C600_mstory2;

    func_801070D8_mstory2(D_8011C948_mstory2.obj, &pos, 10);
    D_8011C948_mstory2.func = func_80116B6C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011A960_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011AAD0_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011AAE0_mstory2);

void func_8011AB7C_mstory2(void) {
}

void func_8011AB84_mstory2(void) {
    omObjData *obj = omAddObj(0x14, 0, 0, -1, NULL);

    D_8011CA38_mstory2.obj = obj;
    D_8011CA38_mstory2.unk08 = 0;
    D_8011CA38_mstory2.func = func_8011AC10_mstory2;
    omPrcSetDestructor(0, func_8011AC08_mstory2);
    while (TRUE) {
        D_8011CA38_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8011AC08_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011AC10_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011AD8C_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011B080_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C5DC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C5E8_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C5F4_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C600_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C60C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/4AC200", D_8011C618_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011B198_mstory2);

void func_8011B45C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011B464_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011B64C_mstory2);

void func_8011B818_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/4AC200", func_8011B820_mstory2);

#include "common.h"

extern s32 D_8011B94C_mstory2;
extern s16 D_8011B946_mstory2;
extern u16 D_8011C646_mstory2;
extern s16 D_8011C644_mstory2;
extern s16 D_8011C648_mstory2;
typedef struct StoryHostSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} StoryHostSlot; // sizeof 0x14
extern StoryHostSlot D_8011C680_mstory2;
extern StoryHostSlot D_8011C694_mstory2;
extern StoryHostSlot D_8011C774_mstory2;
extern StoryHostSlot D_8011C760_mstory2;
extern StoryHostSlot D_8011C840_mstory2;
extern StoryHostSlot D_8011C854_mstory2;
extern StoryHostSlot D_8011C920_mstory2;
extern StoryHostSlot D_8011C934_mstory2;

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

extern StoryObjState D_8011C6BC_mstory2;
extern s16 D_8011C748_mstory2;

extern StoryObjState D_8011C79C_mstory2;
extern s16 D_8011C828_mstory2;

extern StoryObjState D_8011C87C_mstory2;
extern s16 D_8011C908_mstory2;

extern StoryObjState D_8011C95C_mstory2;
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
    /* 0x04 */ void (*step)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0xC];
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

void func_80105FBC_mstory2(void);
void func_8011B198_mstory2(void);
void func_8011B64C_mstory2(void);
void func_8011AB84_mstory2(void);
extern u16 D_8011CA4C_mstory2;

extern Vec D_8011C03C_mstory2;
extern s16 D_8011C746_mstory2;
extern s16 D_8011C740_mstory2[];
extern MStory2Actor D_8011C6A8_mstory2;

extern Vec D_8011C21C_mstory2;
extern s16 D_8011C826_mstory2;
extern s16 D_8011C820_mstory2[];

extern Vec D_8011C408_mstory2;
extern s16 D_8011C906_mstory2;
extern s16 D_8011C900_mstory2[];

extern Vec D_8011C5F4_mstory2;
extern s16 D_8011C9E6_mstory2;
extern s16 D_8011C9E0_mstory2[];

extern s32 D_8011C6A0_mstory2[];
void func_801073A4_mstory2(omObjData *, f32, s32);
void func_8010889C_mstory2(void);
void func_8010A61C_mstory2();

extern s32 D_8011C780_mstory2[];
void func_801073A4_mstory2(omObjData *, f32, s32);
void func_8010D21C_mstory2(void);
void func_8010F2F8_mstory2();

extern s32 D_8011C860_mstory2[];
void func_801073A4_mstory2(omObjData *, f32, s32);
void func_80111EAC_mstory2(void);
void func_80113F88_mstory2();

extern s32 D_8011C940_mstory2[];
void func_801073A4_mstory2(omObjData *, f32, s32);
void func_80116B6C_mstory2(void);
void func_80118C34_mstory2();

extern s32 D_8011C684_mstory2[];
void func_8001EF6C_main(s16, s16, char *);

extern s32 D_8011C764_mstory2[];

extern s32 D_8011C844_mstory2[];

extern s32 D_8011C924_mstory2[];

extern s16 D_8011C75C_mstory2;
extern s16 D_8011C75E_mstory2;
extern u16 D_8011C75A_mstory2;
void func_80109D04_mstory2(void);
void func_8010AC1C_mstory2(void);
void func_8010B7B8_mstory2(void);
void func_8010C038_mstory2(void);
void func_8010C398_mstory2(void);
void func_80108A3C_mstory2(void);
void func_8010C1E4_mstory2(void);
void func_801088A4_mstory2(void);

extern s16 D_8011C83C_mstory2;
extern s16 D_8011C83E_mstory2;
extern u16 D_8011C83A_mstory2;
void func_8010E9E0_mstory2(void);
void func_8010F8F8_mstory2(void);
void func_801103E4_mstory2(void);
void func_80110C64_mstory2(void);
void func_80111024_mstory2(void);
void func_8010D3BC_mstory2(void);
void func_80110E10_mstory2(void);
void func_8010D224_mstory2(void);

extern s16 D_8011C91C_mstory2;
extern s16 D_8011C91E_mstory2;
extern u16 D_8011C91A_mstory2;
void func_80113670_mstory2(void);
void func_80114588_mstory2(void);
void func_8011509C_mstory2(void);
void func_8011591C_mstory2(void);
void func_80115CDC_mstory2(void);
void func_8011204C_mstory2(void);
void func_80115AC8_mstory2(void);
void func_80111EB4_mstory2(void);

extern s16 D_8011C9FC_mstory2;
extern s16 D_8011C9FE_mstory2;
extern u16 D_8011C9FA_mstory2;
void func_8011831C_mstory2(void);
void func_80119234_mstory2(void);
void func_80119D20_mstory2(void);
void func_8011A5A0_mstory2(void);
void func_8011A960_mstory2(void);
void func_80116D0C_mstory2(void);
void func_8011A74C_mstory2(void);
void func_80116B74_mstory2(void);

extern s16 D_8011CA80_mstory2[];

extern s16 D_8011B944_mstory2;
extern s16 D_8011C642_mstory2;

extern struct StoryHostSlot D_8011CA10_mstory2;
extern struct StoryHostSlot D_8011CA24_mstory2;
extern void (*D_8011CA28_mstory2[])(void);
extern s16 D_8011CA78_mstory2;
extern s16 D_8011CA7A_mstory2;
void func_8011AB7C_mstory2(void);

extern s32 D_8011C68C_mstory2[];
extern s16 D_8011C74E_mstory2;
extern s16 D_8011C750_mstory2;
extern s16 D_8011C756_mstory2;
extern s16 D_8011C758_mstory2;

extern s32 D_8011C76C_mstory2[];
extern s16 D_8011C82E_mstory2;
extern s16 D_8011C830_mstory2;
extern s16 D_8011C836_mstory2;
extern s16 D_8011C838_mstory2;

extern s32 D_8011C84C_mstory2[];
extern s16 D_8011C90E_mstory2;
extern s16 D_8011C910_mstory2;
extern s16 D_8011C916_mstory2;
extern s16 D_8011C918_mstory2;

extern s32 D_8011C92C_mstory2[];
extern s16 D_8011C9EE_mstory2;
extern s16 D_8011C9F0_mstory2;
extern s16 D_8011C9F6_mstory2;
extern s16 D_8011C9F8_mstory2;

extern StoryObjState D_8011C6D0_mstory2;
extern Vec D_8011C728_mstory2;
extern Vec D_8011BE98_mstory2;
void func_800138EC_main(s32, s32, s32);
void func_8010C508_mstory2(void);

extern StoryObjState D_8011C7B0_mstory2;
extern Vec D_8011C808_mstory2;
extern Vec D_8011C078_mstory2;
void func_80111194_mstory2(void);

extern StoryObjState D_8011C890_mstory2;
extern Vec D_8011C8E8_mstory2;
extern Vec D_8011C264_mstory2;
void func_80115E4C_mstory2(void);

extern StoryObjState D_8011C970_mstory2;
extern Vec D_8011C9C8_mstory2;
extern Vec D_8011C450_mstory2;
void func_8011AAD0_mstory2(void);

void func_8011AD8C_mstory2(omObjData *);
void func_8011B080_mstory2(void);

extern Vec D_8011C71C_mstory2;
extern Vec D_8011BE8C_mstory2;
void func_8010C1DC_mstory2(void);

extern Vec D_8011C7FC_mstory2;
extern Vec D_8011C06C_mstory2;
void func_80110E08_mstory2(void);

extern Vec D_8011C8DC_mstory2;
extern Vec D_8011C258_mstory2;
void func_80115AC0_mstory2(void);

extern Vec D_8011C9BC_mstory2;
extern Vec D_8011C444_mstory2;
void func_8011A744_mstory2(void);

typedef struct StoryHostAnimTbl {
    s32 v[8][3];
} StoryHostAnimTbl;
extern StoryHostAnimTbl D_8011BF28_mstory2;
extern s32 D_800A178C_main[][6];
extern s16 D_8011C74A_mstory2[];
extern char *D_8011BA40_mstory2[];
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_8010A290_mstory2(void);

extern StoryHostAnimTbl D_8011C108_mstory2;
extern s32 D_800A178C_main[][6];
extern s16 D_8011C82A_mstory2[];
extern char *D_8011BB60_mstory2[];
void func_8010EF6C_mstory2(void);

extern StoryHostAnimTbl D_8011C2F4_mstory2;
extern s32 D_800A178C_main[][6];
extern s16 D_8011C90A_mstory2[];
extern char *D_8011BC80_mstory2[];
void func_80113BFC_mstory2(void);

extern StoryHostAnimTbl D_8011C4E0_mstory2;
extern s32 D_800A178C_main[][6];
extern s16 D_8011C9EA_mstory2[];
extern char *D_8011BDA0_mstory2[];
void func_801188A8_mstory2(void);

extern s16 D_8011C752_mstory2[];
extern char *D_8011BA60_mstory2[];
extern Vec D_8011C704_mstory2;
extern Vec D_8011BE74_mstory2;
void func_8010B108_mstory2(void);

extern s16 D_8011C832_mstory2[];
extern char *D_8011BB80_mstory2[];
extern Vec D_8011C7E4_mstory2;
extern Vec D_8011C054_mstory2;
void func_8010FDE4_mstory2(void);

extern s16 D_8011C912_mstory2[];
extern char *D_8011BCA0_mstory2[];
extern Vec D_8011C8C4_mstory2;
extern Vec D_8011C240_mstory2;
void func_80114A9C_mstory2(void);

extern s16 D_8011C9F2_mstory2[];
extern char *D_8011BDC0_mstory2[];
extern Vec D_8011C9A4_mstory2;
extern Vec D_8011C42C_mstory2;
void func_80119720_mstory2(void);

extern Vec D_8011C710_mstory2;
extern Vec D_8011BE80_mstory2;
void func_8010BAC4_mstory2(void);

extern Vec D_8011C7F0_mstory2;
extern Vec D_8011C060_mstory2;
void func_801106F0_mstory2(void);

extern Vec D_8011C8D0_mstory2;
extern Vec D_8011C24C_mstory2;
void func_801153A8_mstory2(void);

extern Vec D_8011C9B0_mstory2;
extern Vec D_8011C438_mstory2;
void func_8011A02C_mstory2(void);

extern Vec D_8011CA5C_mstory2;
extern Vec D_8011C618_mstory2;
void func_8011B818_mstory2(void);
void func_8011B820_mstory2(void);

extern Vec D_8011CA50_mstory2;
extern Vec D_8011C60C_mstory2;
extern s16 D_8011CA74_mstory2[];
extern void (*D_8011CA14_mstory2)(void);
void func_8011B45C_mstory2(void);

void func_801059A0_mstory2(void) {
    func_80105C1C_mstory2();
}

void func_801059BC_mstory2(void) {
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
}

void func_801059E4_mstory2(void) {
    D_800CE17C_main[0] = D_8011B920_mstory2.x;
    D_800CE17C_main[1] = D_8011B920_mstory2.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_8011B920_mstory2, &D_8011B92C_mstory2, &D_8011B938_mstory2);
    Hu3DCamUpdateMtx(0);
}

void func_80105A64_mstory2(void) {
    omObjData *obj;

    func_8000B5F0_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 35.0f, 80.0f, 8000.0f);
    obj = omAddObj(0x7FDA, 0, 0, -1, (void (*)(omObjData *))func_801059E4_mstory2);
    omSetStatBit(obj, 0xA0);
    ((void (*)(omObjData *))func_801059E4_mstory2)(obj);
}

void func_80105B44_mstory2(void) {
    func_8005A6B0_main();
}

void func_80105B60_mstory2(void) {
    s16 n = 0;
    s16 g;
    s16 i;

    for (g = 0; g < 4; g++) {
        for (i = 0; i < 4; i++) {
            if (g == GwPlayer[i].group) {
                D_8011CA80_mstory2[n++] = i;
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

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80105C1C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BDE0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BDF4_mstory2);

void func_80105DB4_mstory2(omObjData *obj) {
    s16 state = D_8011B946_mstory2;
    s16 seq;

    switch (D_8011B946_mstory2) {
        case 0:
            seq = 0x26;
            if (D_8011C640_mstory2 == 0) {
                seq = 0x2C;
            }
            state++;
            HuAudSeqPlay(seq);
            break;
        case 1:
            if (WipeStatGet() == 0) {
                state++;
            }
            break;
        case 2:
            if (D_8011C640_mstory2 != 0 && D_8011B944_mstory2 == 1) {
                if (D_800D5558_main[D_8011C642_mstory2] & 0x1000) {
                    state++;
                }
            }
            break;
        case 4:
            D_8011B948_mstory2 = 1;
        case 3:
        default:
            obj->func = func_80105F4C_mstory2;
            break;
    }
    D_8011B946_mstory2 = state;
}

void func_80105EA4_mstory2(void) {
    D_8011B946_mstory2 = 3;
}

void func_80105EB4_mstory2(void) {
    D_8011B946_mstory2 = 4;
}

void func_80105EC4_mstory2(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0);
        func_8005F524_main();
        if (D_8011B948_mstory2 == 0) {
            if (D_8011C640_mstory2 != 0) {
                func_80050064_main(1);
            }
            omOvlReturnEx(1);
        } else if (D_8011B948_mstory2 == 1) {
            func_800E989C_minigame();
        }
    }
}

void func_80105F4C_mstory2(omObjData *obj) {
    WipeCreateOut(2, 20);
    HuAudSeqFadeOut(30);
    func_8004AB0C_main(30);
    obj->func = func_80105EC4_mstory2;
}

void func_80105F94_mstory2(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_80105F4C_mstory2;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80105FBC_mstory2);

void func_801060A4_mstory2(void) {
    func_8005D294_main(D_8011C644_mstory2);
    func_80060C14_main(D_8011C644_mstory2, 1);
}

void func_801060D4_mstory2(void) {
    func_80060EA8_main(D_8011C644_mstory2, 1);
}

void func_801060F8_mstory2(s32 mesNo) {
    func_8005B43C_main(D_8011C644_mstory2, mesNo, -1, -1);
    while (func_8005E0C0_main(D_8011C644_mstory2) != 0) {
        HuPrcVSleep();
    }
}

void func_8010614C_mstory2(s32 mess) {
    func_8005B43C_main(D_8011C644_mstory2, mess, -1, -1);
    func_8005B6BC_main(D_8011C644_mstory2, GwStory.unk1 + 0x1C00, 0);
    while (func_8005E0C0_main(D_8011C644_mstory2) != 0) {
        HuPrcVSleep();
    }
}

s16 func_801061BC_mstory2(void) {
    return func_8005E1D8_main(D_8011C644_mstory2, 0, 1);
}

void func_801061EC_mstory2(void) {
    func_8000BB54_main(D_8011C646_mstory2);
}

void func_8010620C_mstory2(void) {
    func_8000BB94_main(D_8011C646_mstory2);
}

void func_8010622C_mstory2(void) {
    HuAudFXPlay(0x216);
    func_8001C814_main(D_8011C648_mstory2, 4, 0);
    func_8001C814_main(D_8011C648_mstory2, 1, 0);
    func_8001C6A8_main((s32)D_8011C648_mstory2, 0.0f);
    func_8001C92C_main(D_8011C648_mstory2, 2.0f);
}

void func_80106290_mstory2(void) {
    func_8001C814_main(D_8011C648_mstory2, 4, 4);
    func_8001C814_main(D_8011C648_mstory2, 1, 0);
    func_8001C6A8_main((s32)D_8011C648_mstory2, HmfModelData[D_8011C648_mstory2].unk40);
}

void func_801062F4_mstory2(void) {
    s16 i = 0;

    HmfModelData[D_8011C648_mstory2].rot.y += -10.6f;
    for (; i < 5; i++) {
        HmfModelData[D_8011C648_mstory2].rot.x += 17.84f;
        HuPrcVSleep();
    }
}

void func_801063B0_mstory2(void) {
    D_8011C646_mstory2 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_8011C646_mstory2, 160, 120);
    func_8000BC48_main(D_8011C646_mstory2, 0x4000);
    D_8011C648_mstory2 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_8011C648_mstory2, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_8011C648_mstory2, 2, 0);
    func_8001C814_main(D_8011C648_mstory2, 1, 1);
}

void func_80106470_mstory2(s32 arg0) {
    D_8011C674_mstory2 = arg0;
    D_8011B94C_mstory2 = 0;
    omAddPrcObj(func_801064AC_mstory2, 0x1000, 0x800, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801064AC_mstory2);

s32 func_80106D44_mstory2(void) {
    return D_8011B94C_mstory2;
}

void func_80106D50_mstory2(void) {
}

void func_80106D58_mstory2(s16 model, s16 index, s16 motion) {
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

void func_80106E2C_mstory2(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106E48_mstory2(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80106E48_mstory2);

void func_8010707C_mstory2(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106E2C_mstory2(arg0, &pos, arg4);
}

void func_801070A8_mstory2(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106E48_mstory2(obj, &pos, arg4, arg5);
}

void func_801070D8_mstory2(omObjData *obj, Vec *rot, s32 frames) {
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

void func_80107280_mstory2(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_801070D8_mstory2(arg0, &pos, arg4);
}

void func_801072AC_mstory2(s16 model) {
    HuPrcSleep(10);
    while (func_801072F8_mstory2(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_801072F8_mstory2(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801073A4_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80107540_mstory2);

void func_801076DC_mstory2(omObjData *arg0, omObjData *arg1) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80107824_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80107B90_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80107E94_mstory2);

void func_8010873C_mstory2(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010876C_mstory2(void) {
    s16 story = GwStory.unk1;

    D_8011C75C_mstory2 = story;
    if (story == 4) {
        D_8011C75E_mstory2 = 1;
    } else {
        D_8011C75E_mstory2 = 4;
    }
    func_80105FBC_mstory2();
    D_8011C75A_mstory2 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_80109D04_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010AC1C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010B7B8_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C038_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C398_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_80108A3C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010C1E4_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_801088A4_mstory2, 0x1001, 0x1000, 0);
    func_8001C258_main(D_8011C75A_mstory2, 4, 4);
}

void func_8010889C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801088A4_mstory2);

void func_80108A3C_mstory2(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_8011C6E4_mstory2.obj = obj;
    D_8011C6E4_mstory2.unk_08 = 0;
    D_8011C6E4_mstory2.func = func_80108AB0_mstory2;
    while (TRUE) {
        D_8011C6E4_mstory2.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80108AB0_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80108C40_mstory2);

void func_80109D04_mstory2(void) {
    StoryHostAnimTbl tbl = D_8011BF28_mstory2;
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 20, 20, -1, NULL);
    D_8011C680_mstory2.obj = obj;
    D_8011C680_mstory2.unk08 = 0;
    D_8011C680_mstory2.func = (void (*)(omObjData *))func_8010889C_mstory2;
    D_8011C680_mstory2.unk0C = 0;
    D_8011C680_mstory2.unk10 = 31;
    obj->model[1] = func_8000B108_main(D_800A178C_main[D_8011C75C_mstory2][0] | D_800A178C_main[D_8011C75C_mstory2][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C75A_mstory2);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(D_8011C75C_mstory2, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(D_8011C75C_mstory2, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(D_8011C75C_mstory2, 2));
    func_8000B460_main(obj, 3, tbl.v[D_8011C75C_mstory2][0] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[D_8011C75C_mstory2][1] | 0x1D0000);
    func_8000B460_main(obj, 5, func_80017BB8_main(D_8011C75C_mstory2, 0x72));
    func_8000B460_main(obj, 6, func_80017BB8_main(D_8011C75C_mstory2, 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(D_8011C75C_mstory2, 0x33));
    func_8000B460_main(obj, 8, tbl.v[D_8011C75C_mstory2][2] | 0x1D0000);
    func_8000B460_main(obj, 9, func_80017BB8_main(D_8011C75C_mstory2, 0x9B));
    func_8000B460_main(obj, 10, func_80017BB8_main(D_8011C75C_mstory2, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 162.4f, 0.0f);
    if (D_8011C75C_mstory2 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    data = DataRead(func_80017BB8_main(D_8011C75C_mstory2, 0xA4));
    D_8011C74A_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BA40_mstory2[D_8011C75C_mstory2]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C74A_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C74A_mstory2[0], 0);
    D_8011C750_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C74A_mstory2[0], 0, D_8011BA40_mstory2[D_8011C75C_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C75C_mstory2, 0xA9));
    D_8011C74A_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C750_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C74A_mstory2[0], 0, D_8011BA40_mstory2[D_8011C75C_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C75C_mstory2, 0xAA));
    D_8011C74A_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C750_mstory2, D_8011C74A_mstory2[0]);
    omPrcSetDestructor(NULL, func_8010A290_mstory2);
    while (TRUE) {
        D_8011C680_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8010A290_mstory2(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE1C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE24_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE2C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE48_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE74_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE80_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE8C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BE98_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BEB0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BEE0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BF28_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BF88_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BF94_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BFA0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BFAC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BFB8_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BFC4_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BFD0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BFDC_mstory2);

void func_8010A298_mstory2(omObjData *obj) {
    s16 model = obj->model[1];

    HuPrcSleep(20);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], obj->model[1], "item_hook");
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    ((void (**)(void))D_8011C684_mstory2)[0] = func_8010889C_mstory2;
    D_8011C684_mstory2[1] = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010A3B4_mstory2);

void func_8010A5FC_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C694_mstory2.obj);
}

void func_8010A61C_mstory2(omObjData *obj) {
    omObjData *other;

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_8011C68C_mstory2[0] = 1;
    D_8011C68C_mstory2[1] = 0x1F;
    func_801073A4_mstory2(obj, 3.5f, 15);
    func_80106D58_mstory2(obj->model[1], D_8011C750_mstory2, D_8011C74E_mstory2);
    other = (omObjData *)D_8011C694_mstory2.obj;
    func_80106D58_mstory2(other->model[1], D_8011C758_mstory2, D_8011C756_mstory2);
    D_8011C68C_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    func_8001C624_main(((omObjData *)D_8011C694_mstory2.obj)->model[1],
                       HmfModelData[((omObjData *)D_8011C694_mstory2.obj)->motion[4]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C68C_mstory2)[-2] = func_8010889C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010A784_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010A9F0_mstory2);

void func_8010AC1C_mstory2(void) {
    s16 chrs[2] = { 0x4, 1 };
    s32 ids[2] = { 0x61, 0x44 };
    s16 idx = D_8011C75C_mstory2 == 0x4;
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 20, 20, -1, NULL);
    D_8011C694_mstory2.obj = obj;
    D_8011C694_mstory2.unk08 = 0;
    D_8011C694_mstory2.func = (void (*)(omObjData *))func_8010889C_mstory2;
    D_8011C694_mstory2.unk0C = 0;
    D_8011C694_mstory2.unk10 = 31;
    obj->model[1] = func_8000B108_main(!idx ? 0x500A0 : 0x300A0, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C75A_mstory2);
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
    if (D_8011C75C_mstory2 == 0x4) {
        func_8000B460_main(obj, 9, 0x1D0045);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C704_mstory2 = D_8011BE74_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C704_mstory2.x, D_8011C704_mstory2.y, D_8011C704_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C704_mstory2.x, D_8011C704_mstory2.y - -5.0f, D_8011C704_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, -14.48f, 0.0f);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA4));
    D_8011C752_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BA60_mstory2[idx]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C752_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C752_mstory2[0], 0);
    D_8011C758_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C752_mstory2[0], 0, D_8011BA60_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA9));
    D_8011C752_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C758_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C752_mstory2[0], 0, D_8011BA60_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xAA));
    D_8011C752_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C758_mstory2, D_8011C752_mstory2[0]);
    omPrcSetDestructor(NULL, func_8010B108_mstory2);
    while (TRUE) {
        D_8011C694_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8010B108_mstory2(void) {
}

void func_8010B110_mstory2(omObjData *obj) {
    D_8011C6A0_mstory2[0] = 1;
    D_8011C6A0_mstory2[1] = 0x1F;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_801073A4_mstory2(obj, 4.5f, 15);
    D_8011C6A0_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C6A0_mstory2)[-2] = func_8010889C_mstory2;
    ((void (**)(void))D_8011C6A0_mstory2)[-7] = func_8010A61C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010B200_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010B46C_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010B688_mstory2);

void func_8010B738_mstory2(omObjData *obj) {
    omObjData *other = D_8011C694_mstory2.obj;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_801072AC_mstory2(obj->model[1]);
    D_8011C698_mstory2 = func_8010889C_mstory2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011BFF4_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C000_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C00C_mstory2);

void func_8010B7B8_mstory2(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 20, 20, -1, NULL);
    D_8011C6A8_mstory2.obj = obj;
    D_8011C6A8_mstory2.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C75A_mstory2);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C710_mstory2 = D_8011BE80_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C710_mstory2.x, D_8011C710_mstory2.y, D_8011C710_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C710_mstory2.x, -5.0f, D_8011C710_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 20.0f, 320.0f, 0.0f);
    data = DataRead(0xA007E);
    D_8011C740_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C740_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C740_mstory2[0], 0);
    D_8011C746_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C740_mstory2[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0083);
    D_8011C740_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C746_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C740_mstory2[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0080);
    D_8011C740_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C746_mstory2, D_8011C740_mstory2[0]);
    omPrcSetDestructor(NULL, func_8010BAC4_mstory2);
    D_8011C6A8_mstory2.step = (void (*)(omObjData *))func_8010889C_mstory2;
    while (TRUE) {
        D_8011C6A8_mstory2.step(obj);
        HuPrcVSleep();
    }
}

void func_8010BAC4_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010BACC_mstory2);

void func_8010BCE4_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C694_mstory2.obj);
}

void func_8010BD04_mstory2(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_8011C6AC_mstory2 = func_8010889C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010BDC4_mstory2);

void func_8010BF7C_mstory2(omObjData *obj) {
    Vec pos = D_8011C03C_mstory2;

    func_80106D58_mstory2(obj->model[1], D_8011C746_mstory2, D_8011C740_mstory2[0]);
    func_801070D8_mstory2(obj, &pos, 10);
    while (TRUE) {
        func_801076DC_mstory2(D_8011C6A8_mstory2.obj, ((omObjData **)&D_8011C6A8_mstory2)[-10]);
        HuPrcVSleep();
    }
}

void func_8010C018_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C680_mstory2.obj);
}

void func_8010C038_mstory2(void) {
    omObjData *obj = omAddObj(20, 20, 20, -1, NULL);

    D_8011C6BC_mstory2.obj = obj;
    D_8011C6BC_mstory2.unk_08 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C75A_mstory2);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C71C_mstory2 = D_8011BE8C_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C71C_mstory2.x, D_8011C71C_mstory2.y, D_8011C71C_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C71C_mstory2.x, -5.0f, D_8011C71C_mstory2.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(NULL, func_8010C1DC_mstory2);
    D_8011C6BC_mstory2.func = (void (*)(omObjData *))func_8010889C_mstory2;
    while (TRUE) {
        D_8011C6BC_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C1DC_mstory2(void) {
}

void func_8010C1E4_mstory2(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_8011C6BC_mstory2.obj;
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
        if (D_8011C748_mstory2 != 1) {
            Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        }
        HuPrcVSleep();
    }
}

void func_8010C328_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C694_mstory2.obj);
}

void func_8010C348_mstory2(omObjData *arg0) {
    Vec pos = D_8011C000_mstory2;

    func_801070D8_mstory2(arg0, &pos, 10);
    D_8011C6C0_mstory2 = func_8010889C_mstory2;
}

void func_8010C398_mstory2(void) {
    omObjData *obj = omAddObj(20, 20, 20, -1, NULL);

    D_8011C6D0_mstory2.obj = obj;
    D_8011C6D0_mstory2.unk_08 = 0;
    D_8011C6D0_mstory2.func = (void (*)(omObjData *))func_8010889C_mstory2;
    obj->model[1] = func_8000B108_main(0x1D0003, 0x20299);
    obj->model[2] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C728_mstory2 = D_8011BE98_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C728_mstory2.x, D_8011C728_mstory2.y, D_8011C728_mstory2.z);
    func_8000CD00_main(obj->model[2], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[2], 60.0f);
    func_800138EC_main(obj->model[2], 1, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    omPrcSetDestructor(NULL, func_8010C508_mstory2);
    while (TRUE) {
        D_8011C6D0_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8010C508_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010C510_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010C814_mstory2);

void func_8010D0BC_mstory2(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010D0EC_mstory2(void) {
    s16 story = GwStory.unk1;

    D_8011C83C_mstory2 = story;
    if (story == 3) {
        D_8011C83E_mstory2 = 1;
    } else {
        D_8011C83E_mstory2 = 3;
    }
    func_80105FBC_mstory2();
    D_8011C83A_mstory2 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8010E9E0_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010F8F8_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_801103E4_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80110C64_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80111024_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_8010D3BC_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80110E10_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010D224_mstory2, 0x1001, 0x1000, 0);
    func_8001C258_main(D_8011C83A_mstory2, 4, 4);
}

void func_8010D21C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010D224_mstory2);

void func_8010D3BC_mstory2(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_8011C7C4_mstory2.obj = obj;
    D_8011C7C4_mstory2.unk_08 = 0;
    D_8011C7C4_mstory2.func = func_8010D430_mstory2;
    while (TRUE) {
        D_8011C7C4_mstory2.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010D430_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010D5C0_mstory2);

void func_8010E9E0_mstory2(void) {
    StoryHostAnimTbl tbl = D_8011C108_mstory2;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C760_mstory2.obj = obj;
    D_8011C760_mstory2.unk08 = 0;
    D_8011C760_mstory2.func = (void (*)(omObjData *))func_8010D21C_mstory2;
    D_8011C760_mstory2.unk0C = 0;
    D_8011C760_mstory2.unk10 = 31;
    obj->model[1] = func_8000B108_main(D_800A178C_main[D_8011C83C_mstory2][0] | D_800A178C_main[D_8011C83C_mstory2][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C83A_mstory2);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(D_8011C83C_mstory2, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(D_8011C83C_mstory2, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(D_8011C83C_mstory2, 2));
    func_8000B460_main(obj, 3, tbl.v[D_8011C83C_mstory2][0] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[D_8011C83C_mstory2][1] | 0x1D0000);
    func_8000B460_main(obj, 5, func_80017BB8_main(D_8011C83C_mstory2, 0x72));
    func_8000B460_main(obj, 6, func_80017BB8_main(D_8011C83C_mstory2, 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(D_8011C83C_mstory2, 0x33));
    func_8000B460_main(obj, 8, tbl.v[D_8011C83C_mstory2][2] | 0x1D0000);
    func_8000B460_main(obj, 9, func_80017BB8_main(D_8011C83C_mstory2, 0x9B));
    func_8000B460_main(obj, 10, func_80017BB8_main(D_8011C83C_mstory2, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 162.4f, 0.0f);
    if (D_8011C83C_mstory2 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    data = DataRead(func_80017BB8_main(D_8011C83C_mstory2, 0xA4));
    D_8011C82A_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BB60_mstory2[D_8011C83C_mstory2]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C82A_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C82A_mstory2[0], 0);
    D_8011C830_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C82A_mstory2[0], 0, D_8011BB60_mstory2[D_8011C83C_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C83C_mstory2, 0xA9));
    D_8011C82A_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C830_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C82A_mstory2[0], 0, D_8011BB60_mstory2[D_8011C83C_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C83C_mstory2, 0xAA));
    D_8011C82A_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C830_mstory2, D_8011C82A_mstory2[0]);
    omPrcSetDestructor(NULL, func_8010EF6C_mstory2);
    while (TRUE) {
        D_8011C760_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8010EF6C_mstory2(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C024_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C030_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C03C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C054_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C060_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C06C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C078_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C090_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C0C0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C108_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C168_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C174_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C180_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C18C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C198_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C1A4_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C1B0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C1BC_mstory2);

static const char D_8011C1C8_mstory2[] = "item_hook";

void func_8010EF74_mstory2(omObjData *obj) {
    s16 model = obj->model[1];

    HuPrcSleep(20);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], obj->model[1], (char *)D_8011C1C8_mstory2);
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    ((void (**)(void))D_8011C764_mstory2)[0] = func_8010D21C_mstory2;
    D_8011C764_mstory2[1] = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010F090_mstory2);

void func_8010F2D8_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C774_mstory2.obj);
}

void func_8010F2F8_mstory2(omObjData *obj) {
    omObjData *other;

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_8011C76C_mstory2[0] = 1;
    D_8011C76C_mstory2[1] = 0x1F;
    func_801073A4_mstory2(obj, 3.5f, 15);
    func_80106D58_mstory2(obj->model[1], D_8011C830_mstory2, D_8011C82E_mstory2);
    other = (omObjData *)D_8011C774_mstory2.obj;
    func_80106D58_mstory2(other->model[1], D_8011C838_mstory2, D_8011C836_mstory2);
    D_8011C76C_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    func_8001C624_main(((omObjData *)D_8011C774_mstory2.obj)->model[1],
                       HmfModelData[((omObjData *)D_8011C774_mstory2.obj)->motion[4]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C76C_mstory2)[-2] = func_8010D21C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010F460_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010F6CC_mstory2);

void func_8010F8F8_mstory2(void) {
    s16 chrs[2] = { 0x3, 1 };
    s32 ids[2] = { 0x58, 0x44 };
    s16 idx = D_8011C83C_mstory2 == 0x3;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C774_mstory2.obj = obj;
    D_8011C774_mstory2.unk08 = 0;
    D_8011C774_mstory2.func = (void (*)(omObjData *))func_8010D21C_mstory2;
    D_8011C774_mstory2.unk0C = 0;
    D_8011C774_mstory2.unk10 = 31;
    obj->model[1] = func_8000B108_main(!idx ? 0x400A0 : 0x300A0, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C83A_mstory2);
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
    if (D_8011C83C_mstory2 == 0x3) {
        func_8000B460_main(obj, 9, 0x1D0045);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C7E4_mstory2 = D_8011C054_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C7E4_mstory2.x, D_8011C7E4_mstory2.y, D_8011C7E4_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C7E4_mstory2.x, D_8011C7E4_mstory2.y - -5.0f, D_8011C7E4_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, -14.48f, 0.0f);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA4));
    D_8011C832_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BB80_mstory2[idx]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C832_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C832_mstory2[0], 0);
    D_8011C838_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C832_mstory2[0], 0, D_8011BB80_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA9));
    D_8011C832_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C838_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C832_mstory2[0], 0, D_8011BB80_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xAA));
    D_8011C832_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C838_mstory2, D_8011C832_mstory2[0]);
    omPrcSetDestructor(NULL, func_8010FDE4_mstory2);
    while (TRUE) {
        D_8011C774_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8010FDE4_mstory2(void) {
}

void func_8010FDEC_mstory2(omObjData *obj) {
    D_8011C780_mstory2[0] = 1;
    D_8011C780_mstory2[1] = 0x1F;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_801073A4_mstory2(obj, 4.5f, 15);
    D_8011C780_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C780_mstory2)[-2] = func_8010D21C_mstory2;
    ((void (**)(void))D_8011C780_mstory2)[-7] = func_8010F2F8_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8010FEDC_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80110148_mstory2);

void func_80110364_mstory2(omObjData *obj) {
    omObjData *other = D_8011C774_mstory2.obj;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_801072AC_mstory2(obj->model[1]);
    D_8011C778_mstory2 = func_8010D21C_mstory2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C1D4_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C1E0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C1EC_mstory2);

void func_801103E4_mstory2(void) {
    static const char name[] = "c204n_0_DEF";
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C788_mstory2.obj = obj;
    D_8011C788_mstory2.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C83A_mstory2);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C7F0_mstory2 = D_8011C060_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C7F0_mstory2.x, D_8011C7F0_mstory2.y, D_8011C7F0_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C7F0_mstory2.x, -5.0f, D_8011C7F0_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 20.0f, 320.0f, 0.0f);
    data = DataRead(0xA007E);
    D_8011C820_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, name);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C820_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C820_mstory2[0], 0);
    D_8011C826_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C820_mstory2[0], 0, name);
    data = DataRead(0xA0083);
    D_8011C820_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C826_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C820_mstory2[0], 0, name);
    data = DataRead(0xA0080);
    D_8011C820_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C826_mstory2, D_8011C820_mstory2[0]);
    omPrcSetDestructor(NULL, func_801106F0_mstory2);
    D_8011C788_mstory2.step = (void (*)(omObjData *))func_8010D21C_mstory2;
    while (TRUE) {
        D_8011C788_mstory2.step(obj);
        HuPrcVSleep();
    }
}

void func_801106F0_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801106F8_mstory2);

void func_80110910_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C774_mstory2.obj);
}

void func_80110930_mstory2(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_8011C78C_mstory2 = func_8010D21C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801109F0_mstory2);

void func_80110BA8_mstory2(omObjData *obj) {
    Vec pos = D_8011C21C_mstory2;

    func_80106D58_mstory2(obj->model[1], D_8011C826_mstory2, D_8011C820_mstory2[0]);
    func_801070D8_mstory2(obj, &pos, 10);
    while (TRUE) {
        func_801076DC_mstory2(D_8011C788_mstory2.obj, ((omObjData **)&D_8011C788_mstory2)[-10]);
        HuPrcVSleep();
    }
}

void func_80110C44_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C760_mstory2.obj);
}

void func_80110C64_mstory2(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_8011C79C_mstory2.obj = obj;
    D_8011C79C_mstory2.unk_08 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C83A_mstory2);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C7FC_mstory2 = D_8011C06C_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C7FC_mstory2.x, D_8011C7FC_mstory2.y, D_8011C7FC_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C7FC_mstory2.x, -5.0f, D_8011C7FC_mstory2.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(NULL, func_80110E08_mstory2);
    D_8011C79C_mstory2.func = (void (*)(omObjData *))func_8010D21C_mstory2;
    while (TRUE) {
        D_8011C79C_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_80110E08_mstory2(void) {
}

void func_80110E10_mstory2(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_8011C79C_mstory2.obj;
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
        if (D_8011C828_mstory2 != 1) {
            Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        }
        HuPrcVSleep();
    }
}

void func_80110F54_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C774_mstory2.obj);
}

void func_80110F74_mstory2(omObjData *arg0) {
    Vec pos = D_8011C1E0_mstory2;

    func_801070D8_mstory2(arg0, &pos, 10);
    D_8011C7A0_mstory2 = func_8010D21C_mstory2;
}

void func_80110FC4_mstory2(void) {
    Vec pos = D_8011C228_mstory2;

    func_801070D8_mstory2(D_8011C788_mstory2.obj, &pos, 10);
    D_8011C788_mstory2.func = func_8010D21C_mstory2;
}

void func_80111024_mstory2(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_8011C7B0_mstory2.obj = obj;
    D_8011C7B0_mstory2.unk_08 = 0;
    D_8011C7B0_mstory2.func = (void (*)(omObjData *))func_8010D21C_mstory2;
    obj->model[1] = func_8000B108_main(0x1D0004, 0x20299);
    obj->model[2] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C808_mstory2 = D_8011C078_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C808_mstory2.x, D_8011C808_mstory2.y, D_8011C808_mstory2.z);
    func_8000CD00_main(obj->model[2], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[2], 60.0f);
    func_800138EC_main(obj->model[2], 1, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    omPrcSetDestructor(NULL, func_80111194_mstory2);
    while (TRUE) {
        D_8011C7B0_mstory2.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80111194_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801111A0_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801114A4_mstory2);

void func_80111D4C_mstory2(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_80111D7C_mstory2(void) {
    s16 story = GwStory.unk1;

    D_8011C91C_mstory2 = story;
    if (story == 5) {
        D_8011C91E_mstory2 = 1;
    } else {
        D_8011C91E_mstory2 = 5;
    }
    func_80105FBC_mstory2();
    D_8011C91A_mstory2 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_80113670_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80114588_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8011509C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8011591C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80115CDC_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_8011204C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80115AC8_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80111EB4_mstory2, 0x1001, 0x1000, 0);
    func_8001C258_main(D_8011C91A_mstory2, 4, 4);
}

void func_80111EAC_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80111EB4_mstory2);

void func_8011204C_mstory2(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_8011C8A4_mstory2.obj = obj;
    D_8011C8A4_mstory2.unk_08 = 0;
    D_8011C8A4_mstory2.func = func_801120C0_mstory2;
    while (TRUE) {
        D_8011C8A4_mstory2.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801120C0_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80112250_mstory2);

void func_80113670_mstory2(void) {
    StoryHostAnimTbl tbl = D_8011C2F4_mstory2;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C840_mstory2.obj = obj;
    D_8011C840_mstory2.unk08 = 0;
    D_8011C840_mstory2.func = (void (*)(omObjData *))func_80111EAC_mstory2;
    D_8011C840_mstory2.unk0C = 0;
    D_8011C840_mstory2.unk10 = 31;
    obj->model[1] = func_8000B108_main(D_800A178C_main[D_8011C91C_mstory2][0] | D_800A178C_main[D_8011C91C_mstory2][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C91A_mstory2);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(D_8011C91C_mstory2, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(D_8011C91C_mstory2, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(D_8011C91C_mstory2, 2));
    func_8000B460_main(obj, 3, tbl.v[D_8011C91C_mstory2][0] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[D_8011C91C_mstory2][1] | 0x1D0000);
    func_8000B460_main(obj, 5, func_80017BB8_main(D_8011C91C_mstory2, 0x72));
    func_8000B460_main(obj, 6, func_80017BB8_main(D_8011C91C_mstory2, 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(D_8011C91C_mstory2, 0x33));
    func_8000B460_main(obj, 8, tbl.v[D_8011C91C_mstory2][2] | 0x1D0000);
    func_8000B460_main(obj, 9, func_80017BB8_main(D_8011C91C_mstory2, 0x9B));
    func_8000B460_main(obj, 10, func_80017BB8_main(D_8011C91C_mstory2, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 162.4f, 0.0f);
    if (D_8011C91C_mstory2 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    data = DataRead(func_80017BB8_main(D_8011C91C_mstory2, 0xA4));
    D_8011C90A_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BC80_mstory2[D_8011C91C_mstory2]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C90A_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C90A_mstory2[0], 0);
    D_8011C910_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C90A_mstory2[0], 0, D_8011BC80_mstory2[D_8011C91C_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C91C_mstory2, 0xA9));
    D_8011C90A_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C910_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C90A_mstory2[0], 0, D_8011BC80_mstory2[D_8011C91C_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C91C_mstory2, 0xAA));
    D_8011C90A_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C910_mstory2, D_8011C90A_mstory2[0]);
    omPrcSetDestructor(NULL, func_80113BFC_mstory2);
    while (TRUE) {
        D_8011C840_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_80113BFC_mstory2(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C204_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C210_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C21C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C228_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C240_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C24C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C258_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C264_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C27C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C2AC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C2F4_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C354_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C360_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C36C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C378_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C384_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C390_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C39C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C3A8_mstory2);

static const char D_8011C3B4_mstory2[] = "item_hook";

void func_80113C04_mstory2(omObjData *obj) {
    s16 model = obj->model[1];

    HuPrcSleep(20);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], obj->model[1], (char *)D_8011C3B4_mstory2);
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    ((void (**)(void))D_8011C844_mstory2)[0] = func_80111EAC_mstory2;
    D_8011C844_mstory2[1] = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80113D20_mstory2);

void func_80113F68_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C854_mstory2.obj);
}

void func_80113F88_mstory2(omObjData *obj) {
    omObjData *other;

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_8011C84C_mstory2[0] = 1;
    D_8011C84C_mstory2[1] = 0x1F;
    func_801073A4_mstory2(obj, 3.5f, 15);
    func_80106D58_mstory2(obj->model[1], D_8011C910_mstory2, D_8011C90E_mstory2);
    other = (omObjData *)D_8011C854_mstory2.obj;
    func_80106D58_mstory2(other->model[1], D_8011C918_mstory2, D_8011C916_mstory2);
    D_8011C84C_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    func_8001C624_main(((omObjData *)D_8011C854_mstory2.obj)->model[1],
                       HmfModelData[((omObjData *)D_8011C854_mstory2.obj)->motion[4]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C84C_mstory2)[-2] = func_80111EAC_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801140F0_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8011435C_mstory2);

void func_80114588_mstory2(void) {
    s16 chrs[2] = { 0x5, 1 };
    s32 ids[2] = { 0x6B, 0x44 };
    s16 idx = D_8011C91C_mstory2 == 0x5;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C854_mstory2.obj = obj;
    D_8011C854_mstory2.unk08 = 0;
    D_8011C854_mstory2.func = (void (*)(omObjData *))func_80111EAC_mstory2;
    D_8011C854_mstory2.unk0C = 0;
    D_8011C854_mstory2.unk10 = 31;
    obj->model[1] = func_8000B108_main(!idx ? 0x600A0 : 0x300A0, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C91A_mstory2);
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
    if (D_8011C91C_mstory2 == 0x5) {
        func_8000B460_main(obj, 9, 0x1D0045);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C8C4_mstory2 = D_8011C240_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C8C4_mstory2.x, D_8011C8C4_mstory2.y, D_8011C8C4_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C8C4_mstory2.x, D_8011C8C4_mstory2.y - 0.5f, D_8011C8C4_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, -14.48f, 0.0f);
    if (D_8011C91E_mstory2 == 0x5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA4));
    D_8011C912_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BCA0_mstory2[idx]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C912_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C912_mstory2[0], 0);
    D_8011C918_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C912_mstory2[0], 0, D_8011BCA0_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA9));
    D_8011C912_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C918_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C912_mstory2[0], 0, D_8011BCA0_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xAA));
    D_8011C912_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C918_mstory2, D_8011C912_mstory2[0]);
    omPrcSetDestructor(NULL, func_80114A9C_mstory2);
    while (TRUE) {
        D_8011C854_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_80114A9C_mstory2(void) {
}

void func_80114AA4_mstory2(omObjData *obj) {
    D_8011C860_mstory2[0] = 1;
    D_8011C860_mstory2[1] = 0x1F;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_801073A4_mstory2(obj, 4.5f, 15);
    D_8011C860_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C860_mstory2)[-2] = func_80111EAC_mstory2;
    ((void (**)(void))D_8011C860_mstory2)[-7] = func_80113F88_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80114B94_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80114E00_mstory2);

void func_8011501C_mstory2(omObjData *obj) {
    omObjData *other = D_8011C854_mstory2.obj;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_801072AC_mstory2(obj->model[1]);
    D_8011C858_mstory2 = func_80111EAC_mstory2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C3C0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C3CC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C3D8_mstory2);

void func_8011509C_mstory2(void) {
    static const char name[] = "c204n_0_DEF";
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C868_mstory2.obj = obj;
    D_8011C868_mstory2.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C91A_mstory2);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C8D0_mstory2 = D_8011C24C_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C8D0_mstory2.x, D_8011C8D0_mstory2.y, D_8011C8D0_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C8D0_mstory2.x, -5.0f, D_8011C8D0_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 20.0f, 320.0f, 0.0f);
    data = DataRead(0xA007E);
    D_8011C900_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, name);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C900_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C900_mstory2[0], 0);
    D_8011C906_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C900_mstory2[0], 0, name);
    data = DataRead(0xA0083);
    D_8011C900_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C906_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C900_mstory2[0], 0, name);
    data = DataRead(0xA0080);
    D_8011C900_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C906_mstory2, D_8011C900_mstory2[0]);
    omPrcSetDestructor(NULL, func_801153A8_mstory2);
    D_8011C868_mstory2.step = (void (*)(omObjData *))func_80111EAC_mstory2;
    while (TRUE) {
        D_8011C868_mstory2.step(obj);
        HuPrcVSleep();
    }
}

void func_801153A8_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801153B0_mstory2);

void func_801155C8_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C854_mstory2.obj);
}

void func_801155E8_mstory2(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_8011C86C_mstory2 = func_80111EAC_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801156A8_mstory2);

void func_80115860_mstory2(omObjData *obj) {
    Vec pos = D_8011C408_mstory2;

    func_80106D58_mstory2(obj->model[1], D_8011C906_mstory2, D_8011C900_mstory2[0]);
    func_801070D8_mstory2(obj, &pos, 10);
    while (TRUE) {
        func_801076DC_mstory2(D_8011C868_mstory2.obj, ((omObjData **)&D_8011C868_mstory2)[-10]);
        HuPrcVSleep();
    }
}

void func_801158FC_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C840_mstory2.obj);
}

void func_8011591C_mstory2(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_8011C87C_mstory2.obj = obj;
    D_8011C87C_mstory2.unk_08 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C91A_mstory2);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C8DC_mstory2 = D_8011C258_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C8DC_mstory2.x, D_8011C8DC_mstory2.y, D_8011C8DC_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C8DC_mstory2.x, -5.0f, D_8011C8DC_mstory2.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(NULL, func_80115AC0_mstory2);
    D_8011C87C_mstory2.func = (void (*)(omObjData *))func_80111EAC_mstory2;
    while (TRUE) {
        D_8011C87C_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_80115AC0_mstory2(void) {
}

void func_80115AC8_mstory2(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_8011C87C_mstory2.obj;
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
        if (D_8011C908_mstory2 != 1) {
            Hu3DModelPosSet(obj->model[1], pos.x, y + pos.y, pos.z);
        }
        HuPrcVSleep();
    }
}

void func_80115C0C_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C854_mstory2.obj);
}

void func_80115C2C_mstory2(omObjData *arg0) {
    Vec pos = D_8011C3CC_mstory2;

    func_801070D8_mstory2(arg0, &pos, 10);
    D_8011C880_mstory2 = func_80111EAC_mstory2;
}

void func_80115C7C_mstory2(void) {
    Vec pos = D_8011C414_mstory2;

    func_801070D8_mstory2(D_8011C868_mstory2.obj, &pos, 10);
    D_8011C868_mstory2.func = func_80111EAC_mstory2;
}

void func_80115CDC_mstory2(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_8011C890_mstory2.obj = obj;
    D_8011C890_mstory2.unk_08 = 0;
    D_8011C890_mstory2.func = (void (*)(omObjData *))func_80111EAC_mstory2;
    obj->model[1] = func_8000B108_main(0x1D0005, 0x20299);
    obj->model[2] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C8E8_mstory2 = D_8011C264_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C8E8_mstory2.x, D_8011C8E8_mstory2.y, D_8011C8E8_mstory2.z);
    func_8000CD00_main(obj->model[2], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[2], 60.0f);
    func_800138EC_main(obj->model[2], 1, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    omPrcSetDestructor(NULL, func_80115E4C_mstory2);
    while (TRUE) {
        D_8011C890_mstory2.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80115E4C_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80115E60_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80116164_mstory2);

void func_80116A0C_mstory2(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_80116A3C_mstory2(void) {
    s16 story = GwStory.unk1;

    D_8011C9FC_mstory2 = story;
    if (story == 2) {
        D_8011C9FE_mstory2 = 1;
    } else {
        D_8011C9FE_mstory2 = 2;
    }
    func_80105FBC_mstory2();
    D_8011C9FA_mstory2 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8011831C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80119234_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80119D20_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8011A5A0_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8011A960_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_80116D0C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8011A74C_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_80116B74_mstory2, 0x1001, 0x1000, 0);
    func_8001C258_main(D_8011C9FA_mstory2, 4, 4);
}

void func_80116B6C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80116B74_mstory2);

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

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80116D80_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80116F0C_mstory2);

void func_8011831C_mstory2(void) {
    StoryHostAnimTbl tbl = D_8011C4E0_mstory2;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C920_mstory2.obj = obj;
    D_8011C920_mstory2.unk08 = 0;
    D_8011C920_mstory2.func = (void (*)(omObjData *))func_80116B6C_mstory2;
    D_8011C920_mstory2.unk0C = 0;
    D_8011C920_mstory2.unk10 = 31;
    obj->model[1] = func_8000B108_main(D_800A178C_main[D_8011C9FC_mstory2][0] | D_800A178C_main[D_8011C9FC_mstory2][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C9FA_mstory2);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(D_8011C9FC_mstory2, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(D_8011C9FC_mstory2, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(D_8011C9FC_mstory2, 2));
    func_8000B460_main(obj, 3, tbl.v[D_8011C9FC_mstory2][0] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[D_8011C9FC_mstory2][1] | 0x1D0000);
    func_8000B460_main(obj, 5, func_80017BB8_main(D_8011C9FC_mstory2, 0x72));
    func_8000B460_main(obj, 6, func_80017BB8_main(D_8011C9FC_mstory2, 0x21));
    func_8000B460_main(obj, 7, func_80017BB8_main(D_8011C9FC_mstory2, 0x33));
    func_8000B460_main(obj, 8, tbl.v[D_8011C9FC_mstory2][2] | 0x1D0000);
    func_8000B460_main(obj, 9, func_80017BB8_main(D_8011C9FC_mstory2, 0x9B));
    func_8000B460_main(obj, 10, func_80017BB8_main(D_8011C9FC_mstory2, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 162.4f, 0.0f);
    if (D_8011C9FC_mstory2 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    data = DataRead(func_80017BB8_main(D_8011C9FC_mstory2, 0xA4));
    D_8011C9EA_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BDA0_mstory2[D_8011C9FC_mstory2]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C9EA_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C9EA_mstory2[0], 0);
    D_8011C9F0_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C9EA_mstory2[0], 0, D_8011BDA0_mstory2[D_8011C9FC_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C9FC_mstory2, 0xA9));
    D_8011C9EA_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C9F0_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C9EA_mstory2[0], 0, D_8011BDA0_mstory2[D_8011C9FC_mstory2]);
    data = DataRead(func_80017BB8_main(D_8011C9FC_mstory2, 0xAA));
    D_8011C9EA_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C9F0_mstory2, D_8011C9EA_mstory2[0]);
    omPrcSetDestructor(NULL, func_801188A8_mstory2);
    while (TRUE) {
        D_8011C920_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_801188A8_mstory2(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C3F0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C3FC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C408_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C414_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C42C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C438_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C444_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C450_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C468_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C498_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C4E0_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C540_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C54C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C558_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C564_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C570_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C57C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C588_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C594_mstory2);

static const char D_8011C5A0_mstory2[] = "item_hook";

void func_801188B0_mstory2(omObjData *obj) {
    s16 model = obj->model[1];

    HuPrcSleep(20);
    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[3], obj->model[1], (char *)D_8011C5A0_mstory2);
    func_8001C258_main(obj->model[3], 4, 0);
    func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    func_8001C624_main(model, HmfModelData[obj->motion[4]].unk02, 0, 10, 0);
    func_801072AC_mstory2(model);
    ((void (**)(void))D_8011C924_mstory2)[0] = func_80116B6C_mstory2;
    D_8011C924_mstory2[1] = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_801189CC_mstory2);

void func_80118C14_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C934_mstory2.obj);
}

void func_80118C34_mstory2(omObjData *obj) {
    omObjData *other;

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    D_8011C92C_mstory2[0] = 1;
    D_8011C92C_mstory2[1] = 0x1F;
    func_801073A4_mstory2(obj, 3.5f, 15);
    func_80106D58_mstory2(obj->model[1], D_8011C9F0_mstory2, D_8011C9EE_mstory2);
    other = (omObjData *)D_8011C934_mstory2.obj;
    func_80106D58_mstory2(other->model[1], D_8011C9F8_mstory2, D_8011C9F6_mstory2);
    D_8011C92C_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
    func_8001C624_main(((omObjData *)D_8011C934_mstory2.obj)->model[1],
                       HmfModelData[((omObjData *)D_8011C934_mstory2.obj)->motion[4]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C92C_mstory2)[-2] = func_80116B6C_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80118D9C_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80119008_mstory2);

void func_80119234_mstory2(void) {
    s16 chrs[2] = { 0x2, 1 };
    s32 ids[2] = { 0x4F, 0x44 };
    s16 idx = D_8011C9FC_mstory2 == 0x2;
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C934_mstory2.obj = obj;
    D_8011C934_mstory2.unk08 = 0;
    D_8011C934_mstory2.func = (void (*)(omObjData *))func_80116B6C_mstory2;
    D_8011C934_mstory2.unk0C = 0;
    D_8011C934_mstory2.unk10 = 31;
    if (!idx) {
        obj->model[1] = func_8000B108_main(0x700A0, 0x2A9);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2A9);
    }
    obj->model[2] = Hu3DModelLink(D_8011C9FA_mstory2);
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
    if (D_8011C9FC_mstory2 == 0x2) {
        func_8000B460_main(obj, 9, 0x1D0045);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C9A4_mstory2 = D_8011C42C_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C9A4_mstory2.x, D_8011C9A4_mstory2.y, D_8011C9A4_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C9A4_mstory2.x, D_8011C9A4_mstory2.y - -5.0f, D_8011C9A4_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, -14.48f, 0.0f);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA4));
    D_8011C9F2_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011BDC0_mstory2[idx]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C9F2_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C9F2_mstory2[0], 0);
    D_8011C9F8_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C9F2_mstory2[0], 0, D_8011BDC0_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xA9));
    D_8011C9F2_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C9F8_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C9F2_mstory2[0], 0, D_8011BDC0_mstory2[idx]);
    data = DataRead(func_80017BB8_main(chrs[idx], 0xAA));
    D_8011C9F2_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C9F8_mstory2, D_8011C9F2_mstory2[0]);
    omPrcSetDestructor(NULL, func_80119720_mstory2);
    while (TRUE) {
        D_8011C934_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_80119720_mstory2(void) {
}

void func_80119728_mstory2(omObjData *obj) {
    D_8011C940_mstory2[0] = 1;
    D_8011C940_mstory2[1] = 0x1F;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_801073A4_mstory2(obj, 4.5f, 15);
    D_8011C940_mstory2[0] = 0;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    ((void (**)(void))D_8011C940_mstory2)[-2] = func_80116B6C_mstory2;
    ((void (**)(void))D_8011C940_mstory2)[-7] = func_80118C34_mstory2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80119818_mstory2);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_80119A84_mstory2);

void func_80119CA0_mstory2(omObjData *obj) {
    omObjData *other = D_8011C934_mstory2.obj;

    func_8001C624_main(other->model[1], HmfModelData[other->motion[9]].unk02, 0, 10, 0);
    func_801072AC_mstory2(obj->model[1]);
    D_8011C938_mstory2 = func_80116B6C_mstory2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C5AC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C5B8_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C5C4_mstory2);

void func_80119D20_mstory2(void) {
    static const char name[] = "c204n_0_DEF";
    omObjData *obj;
    void *data;

    obj = omAddObj(0xA, 20, 20, -1, NULL);
    D_8011C948_mstory2.obj = obj;
    D_8011C948_mstory2.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C9FA_mstory2);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C9B0_mstory2 = D_8011C438_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C9B0_mstory2.x, D_8011C9B0_mstory2.y, D_8011C9B0_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C9B0_mstory2.x, -5.0f, D_8011C9B0_mstory2.z);
    Hu3DModelRotSet(obj->model[1], 20.0f, 320.0f, 0.0f);
    data = DataRead(0xA007E);
    D_8011C9E0_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, name);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011C9E0_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011C9E0_mstory2[0], 0);
    D_8011C9E6_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C9E0_mstory2[0], 0, name);
    data = DataRead(0xA0083);
    D_8011C9E0_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011C9E6_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011C9E0_mstory2[0], 0, name);
    data = DataRead(0xA0080);
    D_8011C9E0_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011C9E6_mstory2, D_8011C9E0_mstory2[0]);
    omPrcSetDestructor(NULL, func_8011A02C_mstory2);
    D_8011C948_mstory2.step = (void (*)(omObjData *))func_80116B6C_mstory2;
    while (TRUE) {
        D_8011C948_mstory2.step(obj);
        HuPrcVSleep();
    }
}

void func_8011A02C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8011A034_mstory2);

void func_8011A24C_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C934_mstory2.obj);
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

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8011A32C_mstory2);

void func_8011A4E4_mstory2(omObjData *obj) {
    Vec pos = D_8011C5F4_mstory2;

    func_80106D58_mstory2(obj->model[1], D_8011C9E6_mstory2, D_8011C9E0_mstory2[0]);
    func_801070D8_mstory2(obj, &pos, 10);
    while (TRUE) {
        func_801076DC_mstory2(D_8011C948_mstory2.obj, ((omObjData **)&D_8011C948_mstory2)[-10]);
        HuPrcVSleep();
    }
}

void func_8011A580_mstory2(s32 arg0) {
    func_801076DC_mstory2(arg0, D_8011C920_mstory2.obj);
}

void func_8011A5A0_mstory2(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_8011C95C_mstory2.obj = obj;
    D_8011C95C_mstory2.unk_08 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011C9FA_mstory2);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C9BC_mstory2 = D_8011C444_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C9BC_mstory2.x, D_8011C9BC_mstory2.y, D_8011C9BC_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011C9BC_mstory2.x, -5.0f, D_8011C9BC_mstory2.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(NULL, func_8011A744_mstory2);
    D_8011C95C_mstory2.func = (void (*)(omObjData *))func_80116B6C_mstory2;
    while (TRUE) {
        D_8011C95C_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8011A744_mstory2(void) {
}

void func_8011A74C_mstory2(void) {
    f32 angle = 0.0f;
    omObjData *obj = D_8011C95C_mstory2.obj;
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
    func_801076DC_mstory2(arg0, D_8011C934_mstory2.obj);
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

void func_8011A960_mstory2(void) {
    omObjData *obj = omAddObj(10, 20, 20, -1, NULL);

    D_8011C970_mstory2.obj = obj;
    D_8011C970_mstory2.unk_08 = 0;
    D_8011C970_mstory2.func = (void (*)(omObjData *))func_80116B6C_mstory2;
    obj->model[1] = func_8000B108_main(0x1D0006, 0x20299);
    obj->model[2] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011C9C8_mstory2 = D_8011C450_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011C9C8_mstory2.x, D_8011C9C8_mstory2.y, D_8011C9C8_mstory2.z);
    func_8000CD00_main(obj->model[2], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[2], 60.0f);
    func_800138EC_main(obj->model[2], 1, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    omPrcSetDestructor(NULL, func_8011AAD0_mstory2);
    while (TRUE) {
        D_8011C970_mstory2.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8011AAD0_mstory2);

void func_8011AAE0_mstory2(void) {
    func_80105FBC_mstory2();
    D_8011CA4C_mstory2 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8011B198_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8011B64C_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_8011AB84_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    func_8001C258_main(D_8011CA4C_mstory2, 4, 4);
}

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

void func_8011AC10_mstory2(omObjData *obj) {
    s16 choice;

    HuPrcSleep(40);
    HuAudFXPlay(0x159);
    func_801060A4_mstory2();
    func_801060F8_mstory2(0x5A7F);
    func_801060D4_mstory2();
    func_8001C624_main(D_8011CA24_mstory2.obj->model[1], HmfModelData[D_8011CA24_mstory2.obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(20);
    func_8001C624_main(D_8011CA24_mstory2.obj->model[1], HmfModelData[D_8011CA24_mstory2.obj->motion[1]].unk02, 0, 10, 2);
    func_801060A4_mstory2();
    func_801060F8_mstory2(0x5A80);
    choice = func_801061BC_mstory2();
    func_801060D4_mstory2();
    func_8001C624_main(D_8011CA24_mstory2.obj->model[1], HmfModelData[D_8011CA24_mstory2.obj->motion[0]].unk02, 0, 10, 2);
    switch (choice) {
        case 0:
            D_8011CA38_mstory2.func = func_8011AD8C_mstory2;
            break;
        case 1:
            D_8011CA38_mstory2.func = (void (*)(omObjData *))func_8011B080_mstory2;
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8011AD8C_mstory2);

void func_8011B080_mstory2(void) {
    func_80106D58_mstory2(D_8011CA10_mstory2.obj->model[1], D_8011CA7A_mstory2, D_8011CA78_mstory2);
    HuPrcSleep(20);
    func_8001C624_main(D_8011CA24_mstory2.obj->model[1], HmfModelData[D_8011CA24_mstory2.obj->motion[2]].unk02, 0, 10, 2);
    func_801060A4_mstory2();
    func_801060F8_mstory2(0x5A82);
    func_801060D4_mstory2();
    func_8001C624_main(D_8011CA24_mstory2.obj->model[1], HmfModelData[D_8011CA24_mstory2.obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(30);
    func_80105EA4_mstory2();
    D_8011CA28_mstory2[0] = func_8011AB7C_mstory2;
    D_8011CA28_mstory2[-5] = func_8011AB7C_mstory2;
    D_8011CA28_mstory2[5] = func_8011AB7C_mstory2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C5DC_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C5E8_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C5F4_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C600_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C60C_mstory2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory2/49BD40", D_8011C618_mstory2);

void func_8011B198_mstory2(void) {
    static const char name[] = "c204n_0_DEF";
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 20, 20, -1, NULL);
    D_8011CA10_mstory2.obj = obj;
    D_8011CA10_mstory2.unk08 = 0;
    D_8011CA10_mstory2.func = (void (*)(omObjData *))func_8011AB7C_mstory2;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011CA4C_mstory2);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011CA50_mstory2 = D_8011C60C_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011CA50_mstory2.x, D_8011CA50_mstory2.y, D_8011CA50_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011CA50_mstory2.x, -5.0f, D_8011CA50_mstory2.z);
    data = DataRead(0xA0082);
    D_8011CA74_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, name);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011CA74_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011CA74_mstory2[0], 0);
    D_8011CA7A_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011CA74_mstory2[0], 0, name);
    data = DataRead(0xA0084);
    D_8011CA74_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011CA7A_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011CA74_mstory2[0], 0, name);
    data = DataRead(0xA0080);
    D_8011CA74_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011CA7A_mstory2, D_8011CA74_mstory2[0]);
    omPrcSetDestructor(NULL, func_8011B45C_mstory2);
    while (TRUE) {
        ((void (*)(omObjData *))D_8011CA14_mstory2)(obj);
        HuPrcVSleep();
    }
}

void func_8011B45C_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8011B464_mstory2);

void func_8011B64C_mstory2(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);

    D_8011CA24_mstory2.obj = obj;
    D_8011CA24_mstory2.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011CA4C_mstory2);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0129);
    func_8000B460_main(obj, 2, 0xA0125);
    func_8000B460_main(obj, 3, 0xA0128);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011CA5C_mstory2 = D_8011C618_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011CA5C_mstory2.x, D_8011CA5C_mstory2.y, D_8011CA5C_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011CA5C_mstory2.x, -5.0f, D_8011CA5C_mstory2.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(NULL, func_8011B818_mstory2);
    D_8011CA24_mstory2.func = (void (*)(omObjData *))func_8011B820_mstory2;
    while (TRUE) {
        ((void (*)(omObjData *))D_8011CA28_mstory2[0])(obj);
        HuPrcVSleep();
    }
}

void func_8011B818_mstory2(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory2/49BD40", func_8011B820_mstory2);

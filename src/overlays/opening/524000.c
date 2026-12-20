#include "common.h"
#include "../ovl_80_shared_board/FA250.h"

void func_801061F0_opening(void);
void func_80110B90_opening(void);
void func_80110F48_opening(void);
void func_80112944_opening(void);
void opContErrorCreate(void);

extern Vec D_80114BB8_opening;
extern Vec D_80114BC4_opening;
extern RectF D_80114BD0_opening;
extern s32 D_80117338_opening;
extern s32 D_80114EA4_opening;
extern s16 D_801155B0_opening[];
extern s32 D_80114BE0_opening;
extern s16 D_801171B0_opening;
extern u16 D_801171B2_opening;
extern u16 D_80117752_opening;
extern omObjData *D_80117374_opening;

typedef struct UnkOpening0C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ char unk_08[4];
} UnkOpening0C; // sizeof 0xC

typedef struct UnkOpening1C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0C */ f32 scaleX;
    /* 0x10 */ f32 scaleY;
    /* 0x14 */ char unk_14[8];
} UnkOpening1C; // sizeof 0x1C

extern UnkOpening0C D_801171B8_opening[];
extern UnkOpening1C D_80114EB0_opening[];

typedef struct UnkOpening2C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s32 pos[3];
    /* 0x10 */ Vec scale;
    /* 0x1C */ Vec rot;
    /* 0x28 */ char unk_28[4];
} UnkOpening2C; // sizeof 0x2C

extern UnkOpening2C D_80115630_opening[];

void func_8011105C_opening(void);

void opModelKillAll(void);

void opSprKillAll(void);

void opSprDispOff(s32);

void opSprDispOn(s32);

void opDemoCreate(void);
void opObjectInit(void);

void opObjectInit(void);
void opTitleCreate(void);

void func_8010621C_opening(void);
void func_801067D4_opening(void);
void func_80107A4C_opening(void);

void func_80107B74_opening(void);
void func_80110B9C_opening(void);
void opContErrorKill(void);
void opDemoObjKillAll(void);
void opWipeKill(s32);

void opEspKill(void);
void opAnimKill(s32);

void func_8000BBFC_main(u16, s16);

void func_8000BC48_main(u16, u16);

void func_8000BC88_main(u16, u16);

void func_8000BCC8_main(u16, s32);

void func_8001C814_main(s16, s16, s16);

void func_8005FFA8_main(s16);

void func_8005FE90_main(s16);

void func_8000BBD4_main(u16, s16, s16);

void func_8000BE5C_main(u16, f32, f32);

u16 func_8000B108_main(s32, s32);
void Hu3DModelPosSet(s16, f32, f32, f32);
void Hu3DModelRotSet(s16, f32, f32, f32);
void Hu3DModelScaleSet(s16, f32, f32, f32);

void func_8001C258_main(s16, s32, s32);

void func_8001C624_main(s16, s16, s16, s16, s16);

void func_8001C92C_main(s16, f32);

void func_8000BDDC_main(u16, s32);
void func_8000BD94_main(u16, s32, s32);

void func_80107140_opening(s32, s32, s32, s32, s32, s32, s32);

void opEspCreate(s32, s16);

extern Vec D_80117350_opening[3];

void opDemoObjKill(s32);

void opModelKill(s32);

void opSprKill(s32);

extern Process *D_80114EA0_opening;
void opEventInit(void);
void opDemoMain(void);

extern Process *D_80114EA0_opening;
void opEventInit(void);
void opTitleMain(void);

void opTitleSprMain(void);

void opDemoEvent(void);

typedef struct OpDemoObj {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk_04[8];
    /* 0x0C */ u8 color[4];
    /* 0x10 */ s16 model;
    /* 0x12 */ char unk_12[0x2A];
} OpDemoObj; // sizeof 0x3C

extern OpDemoObj D_80117388_opening[];

typedef struct OpSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} OpSwirlParticle; // size 0x30

typedef struct OpSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ OpSwirlParticle *particles;
} OpSwirlWork;

void func_80107A90_opening(s32);

s32 func_800452A0_main(void *, void *);

typedef struct OpeningSprSlot {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ u8 id;
} OpeningSprSlot;
extern OpeningSprSlot D_800D20B8_main[];
extern OpeningSprSlot D_800D5570_main[];

void func_80111028_opening(void);
void func_80111090_opening(void);

extern Vec D_80114C40_opening;
extern Vec D_80114C4C_opening;
extern Vec D_80114C58_opening;
extern s8 D_800D2132_main;
void func_80030030_main(f32);

void opObjectInit(void) {
    Vec pos;
    Vec target;
    Vec up;

    omInitObjMan(0x20, 8);
    func_800142A0_main(8);
    func_8004A208_main();
    func_8000B5F0_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    pos = D_80114C40_opening;
    target = D_80114C4C_opening;
    up = D_80114C58_opening;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 41.0f, 80.0f, 8000.0f);
    Hu3DCamSetPositionOrientation(0, &pos, &target, &up);
    func_80030030_main(1.0f);
    func_8004A950_main();
    pfInit();
    func_8005A6B0_main();
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightDirSet(1, 0.0f, 64.0f, 192.0f);
    D_800D2132_main = 0;
}

void opTitleObjectSetup(void) {
    opObjectInit();
    opTitleCreate();
}

void func_80105C2C_opening(void) {
    opObjectInit();
    opDemoCreate();
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524000", opDemoObjectSetup);

void opEventInit(void) {
    opDemoEndReset();
}

void opTitleCreate(void) {
    opEventInit();
    D_80114EA0_opening = omAddPrcObj(opTitleMain, 0x5000, 0x800, 0);
}

void opDemoCreate(void) {
    opEventInit();
    D_80114EA0_opening = omAddPrcObj(opDemoMain, 0x5000, 0x800, 0);
}

Process *opDemoEventCreate(void) {
    Process *parent = HuPrcCurrentGet();
    Process *process = omAddPrcObj(opDemoEvent, 0x5000, 0x2000, 0);

    HuPrcChildLink(parent, process);
    return process;
}

void opDemoEventSetup(void);
void opDemoEventKill(void);
s32 opBtnStartCheck(void);
s32 opDemoEndGet(void);
void func_80050064_main(s32);

void opDemoMain(void) {
    Process *cur;
    Process *child;

    func_8001F38C_main(0, 0, 0);
    opDemoEventSetup();
    cur = HuPrcCurrentGet();
    child = opDemoEventCreate();
    WipeCreateIn(0xB, 0x10);
    HuPrcSleep(0x10);
    while (1) {
        HuPrcVSleep();
        if (omovlevtno == 1) {
            if (opBtnStartCheck() && _CheckFlag(0x32)) {
                WipeColorSet(0xFF, 0xFF, 0xFF);
                WipeCreateOut(0xB, 0x14);
                HuAudSeqFadeOut(0x14);
                goto exit;
            }
        } else if (opBtnStartCheck()) {
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(0xB, 0x14);
            HuAudSeqFadeOut(0x14);
            goto exit;
        }
        if (!HuPrcChildGet(cur) || opDemoEndGet()) {
            break;
        }
    }
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateOut(0xB, 0x14);
    HuAudSeqFadeOut(0x32);
exit:
    do {
        HuPrcVSleep();
    } while (WipeStatGet());
    if (HuPrcChildGet(cur)) {
        omDelPrcObj(child);
    }
    opDemoEventKill();
    func_8005F524_main();
    omOvlKill();
    if (omovlevtno == 0) {
        omOvlGotoEx(0x7A, 0, 0x82);
    } else if (omovlevtno == 1) {
        if (!_CheckFlag(0x32)) {
            _SetFlag(0x32);
            func_80050064_main(1);
        }
        omOvlReturnEx(1);
    } else {
        omOvlGotoEx(0x7A, 0, 0x82);
    }
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

Process *func_80105F68_opening(void) {
    Process *parent = HuPrcCurrentGet();
    Process *process = omAddPrcObj(opTitleSprMain, 0x5000, 0x2000, 0);

    HuPrcChildLink(parent, process);
    return process;
}

void opTitleMain(void) {
    Process *cur;
    Process *child;
    s32 i;

    func_8001F38C_main(0, 0x40, 0x40);
    i = 0;
    opTitleSetup();
    cur = HuPrcCurrentGet();
    child = func_80105F68_opening();
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(0xB, 0x10);
    HuPrcSleep(0x10);
    HuPrcSleep(0x3C);
    do {
        HuPrcVSleep();
        if (opBtnStartCheck()) {
            WipeCreateOut(0xB, 0x14);
            HuAudSeqFadeOut(0x14);
            do {
                HuPrcVSleep();
            } while (WipeStatGet());
            if (HuPrcChildGet(cur)) {
                omDelPrcObj(child);
            }
            opTitleKill();
            func_8005F524_main();
            omOvlKill();
            omOvlGotoEx(0x79, 0, 0x91);
            omDelPrcObj(NULL);
            while (1) {
                HuPrcVSleep();
            }
        }
        if (!HuPrcChildGet(cur) || opDemoEndGet() || i >= 0x1519) {
            do {
            } while (0);
            break;
        }
        i++;
    } while (1);
    WipeCreateOut(0xB, 0x14);
    HuAudSeqFadeOut(0x14);
    do {
        HuPrcVSleep();
    } while (WipeStatGet());
    if (HuPrcChildGet(cur)) {
        omDelPrcObj(child);
    }
    opTitleKill();
    func_8005F524_main();
    omOvlKill();
    omOvlGotoEx(0x58, 1, 0x90);
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

s32 opBtnStartCheck(void) {
    if (GWContErrorGet() == 1) {
        return (D_800D5558_main[0] >> 12) & 1;
    }
    return 0;
}

void opDemoEndReset(void) {
    D_80114EA4_opening = 0;
}

void opDemoEndSet(s32 arg0) {
    D_80114EA4_opening = arg0;
}

s32 opDemoEndGet(void) {
    return D_80114EA4_opening;
}

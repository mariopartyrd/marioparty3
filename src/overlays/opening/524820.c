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

void opEspKill(s32);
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

void func_801061F0_opening(void) {
    func_8010621C_opening();
    func_801067D4_opening();
    func_80107A4C_opening();
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_8010621C_opening);

s16 opAnimIdGet(s32 arg0) {
    return D_801155B0_opening[arg0];
}

s16 opEspIdGet(s32 arg0) {
    return D_80114EB0_opening[arg0].unk_00;
}

void opAnimCreate(s32 arg0, s32 arg1) {
    D_801155B0_opening[arg0] = func_8000B838_main(arg1);
}

void opAnimKill(s32 index) {
    if (D_801155B0_opening[index] != -1) {
        HuSprKill(D_801155B0_opening[index]);
    }
    D_801155B0_opening[index] = -1;
}

void opEspCreate(s32 index, s16 sprite) {
    D_80114EB0_opening[index].unk_00 = InitEspriteSlot(D_801155B0_opening[sprite], 0, 0);
    opSprPosSet(index, 160, 120);
}

void opEspKill(s32 index) {
    if (D_80114EB0_opening[index].unk_00 != -1) {
        func_8000C184_main(D_80114EB0_opening[index].unk_00);
    }
    D_80114EB0_opening[index].unk_00 = -1;
}

void opSprCreate(s32 arg0, s32 arg1) {
    opAnimCreate(arg0, arg1);
    opEspCreate(arg0, arg0);
}

void opSprBGCreate(s32 index, s32 arg1) {
    opSprCreate(index, arg1);
    func_8000BC48_main(D_80114EB0_opening[index].unk_00, 0x4000);
}

void opSprKill(s32 arg0) {
    opEspKill(arg0);
    opAnimKill(arg0);
}

void opSprKillAll(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        opSprKill(i);
    }
}

void opSprDispOn(s32 arg0) {
    func_8000BB54_main(D_80114EB0_opening[arg0].unk_00);
}

void opSprDispOff(s32 arg0) {
    func_8000BB94_main(D_80114EB0_opening[arg0].unk_00);
}

void opSprBGDispOn(s32 arg0) {
    opSprDispOn(arg0);
}

void opSprBGDispOff(s32 arg0) {
    opSprDispOff(arg0);
}

void opSprPosSet(s32 arg0, s32 x, s32 y) {
    D_80114EB0_opening[arg0].x = x;
    D_80114EB0_opening[arg0].y = y;
    func_8000BBD4_main(D_80114EB0_opening[arg0].unk_00, x, y);
}

void opSprPosGet(s32 arg0, s32 *x, s32 *y) {
    *x = D_80114EB0_opening[arg0].x;
    *y = D_80114EB0_opening[arg0].y;
}

void opSprScaleSet(s32 arg0, f32 x, f32 y) {
    D_80114EB0_opening[arg0].scaleX = x;
    D_80114EB0_opening[arg0].scaleY = y;
    func_8000BE5C_main(D_80114EB0_opening[arg0].unk_00, x, y);
}

void opSprAlphaSet(s32 arg0, s16 arg1) {
    func_8000BBFC_main(D_80114EB0_opening[arg0].unk_00, arg1);
}

void opSprAttrSet(s32 arg0, u16 arg1) {
    func_8000BC48_main(D_80114EB0_opening[arg0].unk_00, arg1);
}

void opSprAttrReset(s32 arg0, u16 arg1) {
    func_8000BC88_main(D_80114EB0_opening[arg0].unk_00, arg1);
}

void func_80106734_opening(s32 arg0, u16 arg1) {
    func_8000BCC8_main(D_80114EB0_opening[arg0].unk_00, arg1);
}

void func_80106768_opening(s32 arg0, u16 arg1, u16 arg2) {
    func_8000BDDC_main(D_80114EB0_opening[arg0].unk_00, 1);
    func_8000BD94_main(D_80114EB0_opening[arg0].unk_00, arg1, arg2);
}

void func_801067D4_opening(void) {
    s32 i;

    for (i = 0; i < 160; i++) {
        D_80115630_opening[i].unk_00 = -1;
        D_80115630_opening[i].unk_02 = -1;
    }
}

void opModelCreate(s32 arg0, s32 arg1, s32 arg2) {
    s16 model = func_8000B108_main(arg1, arg2);

    D_80115630_opening[arg0].unk_00 = model;
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
}

void opMotionCreate(s32 index, s32 dataNum, s32 motion) {
    void *data;

    if (motion == -1) {
        motion = 0x6AD;
    }
    data = DataRead(dataNum);
    D_80115630_opening[index].unk_02 = func_8001F1FC_main(data, (s16)motion);
    DataClose(data);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opModelKill);

void opModelKillAll(void) {
    s32 i;

    for (i = 0; i < 160; i++) {
        opModelKill(i);
    }
}

s16 opModelIdGet(s32 arg0) {
    return D_80115630_opening[arg0].unk_00;
}

s16 opMotionIdGet(s32 arg0) {
    return D_80115630_opening[arg0].unk_02;
}

void opModelRotSet(s32 arg0, f32 x, f32 y, f32 z) {
    D_80115630_opening[arg0].rot.x = x;
    D_80115630_opening[arg0].rot.y = y;
    D_80115630_opening[arg0].rot.z = z;
    Hu3DModelRotSet(D_80115630_opening[arg0].unk_00, x, y, z);
}

void opModelPosSet(s32 arg0, f32 x, f32 y, f32 z) {
    D_80115630_opening[arg0].pos[0] = x;
    D_80115630_opening[arg0].pos[1] = y;
    D_80115630_opening[arg0].pos[2] = z;
    Hu3DModelPosSet(D_80115630_opening[arg0].unk_00, x, y, z);
}

void opModelScaleSet(s32 arg0, f32 x, f32 y, f32 z) {
    D_80115630_opening[arg0].scale.x = x;
    D_80115630_opening[arg0].scale.y = y;
    D_80115630_opening[arg0].scale.z = z;
    Hu3DModelScaleSet(D_80115630_opening[arg0].unk_00, x, y, z);
}

void opModelPosGet(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80115630_opening[arg0].pos[0];
    *y = D_80115630_opening[arg0].pos[1];
    *z = D_80115630_opening[arg0].pos[2];
}

void opModelRotGet(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80115630_opening[arg0].rot.x;
    *y = D_80115630_opening[arg0].rot.y;
    *z = D_80115630_opening[arg0].rot.z;
}

void opModelScaleGet(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80115630_opening[arg0].scale.x;
    *y = D_80115630_opening[arg0].scale.y;
    *z = D_80115630_opening[arg0].scale.z;
}

void opModelDispOff(s32 arg0) {
    func_8001C258_main(D_80115630_opening[arg0].unk_00, 4, 4);
}

void opModelDispOn(s32 arg0) {
    func_8001C258_main(D_80115630_opening[arg0].unk_00, 4, 0);
}

void opMotionFlagSet(s32 arg0, s16 arg1) {
    func_8001C814_main(D_80115630_opening[arg0].unk_00, -1, arg1);
}

void opMotionShiftSet(s32 arg0, s32 motion, s16 arg2, s16 arg3, s16 arg4) {
    func_8001C624_main(D_80115630_opening[arg0].unk_00, D_80115630_opening[motion].unk_02, arg2, arg3, arg4);
}

void func_80106DD0_opening(s32 arg0, s16 arg1) {
    func_8001C814_main(D_80115630_opening[arg0].unk_00, arg1, 0);
}

void opMotionSpeedSet(s32 arg0, f32 speed) {
    func_8001C92C_main(D_80115630_opening[arg0].unk_00, speed);
}

void opMotionTimeSet(s32 index, u32 frame) {
    func_8001C6A8_main(D_80115630_opening[index].unk_00, frame);
}

void opMotionEndWait(s32 index) {
    while (HmfModelData[D_80115630_opening[index].unk_00].unk40 != D_800CCF58_main[HmfModelData[D_80115630_opening[index].unk_00].unk02].unk02) {
        HuPrcVSleep();
    }
}

s32 opMotionEndCheck(s32 index) {
    s16 model = D_80115630_opening[index].unk_00;

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        return 1;
    }
    return 0;
}

void opMotionSet(s32 index, s32 motion, s16 attr) {
    s16 model = opModelIdGet(index);
    s16 motionId = opMotionIdGet(motion);

    func_8001F304_main(model, motionId);
    func_8001C814_main(model, -1, attr);
}

void func_80107048_opening(s32 fileId) {
    D_801171B0_opening = func_8000B838_main(fileId);
    D_801171B2_opening = InitEspriteSlot(D_801171B0_opening, 0, 0);
    func_8000BC48_main(D_801171B2_opening, 0x4000);
    func_8000BBD4_main(D_801171B2_opening, 160, 120);
}

void func_801070AC_opening(void) {
    func_8000C184_main(D_801171B2_opening);
    HuSprKill(D_801171B0_opening);
}

void *func_801070D8_opening(void *data) {
    u8 buf[0x100];
    s32 size;
    void *copy;

    if ((u32)data > 0x80000000) {
        size = func_800452A0_main(buf, data);
        copy = HuMemAlloc(size);
        bcopy(buf, copy, size);
        return copy;
    }
    return data;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80107140_opening);

s16 func_8010738C_opening(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 temp_v0;

    temp_v0 = func_8005A968_main(arg1, arg2, arg3, arg4, 0, (s16)8);
    func_8005B63C_main(temp_v0, -1, 0x11);
    func_8005BDFC_main(temp_v0, 0);
    func_8005BEE0_main(temp_v0, 0xFF);
    func_80060144_main(temp_v0);
    func_8005BE30_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005C154_main(temp_v0, 0xC0, 0xC0, 0xC0);
    func_8005FBF8_main(temp_v0, 0, 0x40, 0x40);
    func_8005C02C_main(temp_v0, 7);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005D294_main(temp_v0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_801074D8_opening(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 temp_v0;

    temp_v0 = func_8005A968_main(arg1, arg2, arg3, arg4, 0, (s16)4);
    func_8005B63C_main(temp_v0, -1, 0x11);
    func_8005BDFC_main(temp_v0, 0);
    func_8005BEE0_main(temp_v0, 0xFF);
    func_80060144_main(temp_v0);
    func_8005BE30_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005C060_main(temp_v0, 5, 0, 0xB0, 0xC0);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005C154_main(temp_v0, 0xC0, 0xC0, 0xC0);
    func_8005FBF8_main(temp_v0, 0xFF, 0xFF, 0xFF);
    func_8005C02C_main(temp_v0, 1);
    func_8005D294_main(temp_v0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_80107640_opening(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 temp_v0;

    temp_v0 = func_8005A968_main(arg1, arg2, arg3, arg4, 0, (s16)8);
    func_8005B63C_main(temp_v0, -1, 0x11);
    func_8005BDFC_main(temp_v0, 0);
    func_80060144_main(temp_v0);
    func_8005BE30_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005C060_main(temp_v0, 5, 0, 0xB0, 0xC0);
    func_8005C060_main(temp_v0, 7, 0xFF, 0xFF, 0xFF);
    func_8005C060_main(temp_v0, 0, 0, 0, 0);
    func_8005C060_main(temp_v0, 3, 0, 0, 0);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005C154_main(temp_v0, 0xC0, 0xC0, 0);
    func_8005FBF8_main(temp_v0, 0xFF, 0xFF, 0xFF);
    func_8005C02C_main(temp_v0, 6);
    func_8005D294_main(temp_v0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_801077E8_opening(s32 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg1, (s32)arg2, 0x13);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_80060C14_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_801078B4_opening(s32 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg1, (s32)arg2, 0x14);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_80060C14_main(temp_v0, 0);
    func_8005FE54_main(temp_v0, 1);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_80107980_opening(s32 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg1, (s32)arg2, 0x13);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005FE54_main(temp_v0, 1);
    func_80060C14_main(temp_v0, 0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

void func_80107A4C_opening(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_801171B8_opening[i].unk_00 = -1;
        D_801171B8_opening[i].unk_04 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80107A90_opening);

void func_80107B74_opening(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (D_801171B8_opening[i].unk_00 != -1) {
            func_80107A90_opening(i);
        }
    }
}

void func_80107BD8_opening(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BB18_main(D_801171B8_opening[arg0].unk_00, arg1, arg2);
}

void func_80107C08_opening(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BA90_main(D_801171B8_opening[arg0].unk_00, (s16)(s32)arg1, (s16)(s32)arg2);
}

void func_80107C70_opening(s32 arg0) {
    func_8005FFA8_main(D_801171B8_opening[arg0].unk_00);
}

void func_80107CA0_opening(s32 arg0) {
    func_8005FE90_main(D_801171B8_opening[arg0].unk_00);
}

void func_80107CD0_opening(s32 arg0, u32 arg1) {
    u32 temp_v0;

    func_8005D294_main(D_801171B8_opening[arg0].unk_00);
    if (D_801171B8_opening[arg0].unk_04 != 0) {
        func_80019C00_main(D_801171B8_opening[arg0].unk_04);
        D_801171B8_opening[arg0].unk_04 = 0;
    }

    temp_v0 = func_801070D8_opening(arg1);
    // pointer check
    if (temp_v0 > 0x80000000U) {
        D_801171B8_opening[arg0].unk_04 = temp_v0;
    }
    func_8005B43C_main(D_801171B8_opening[arg0].unk_00, temp_v0, -1, -1);
}

void func_80107D9C_opening(s32 arg0, s8 arg1, s32 arg2) {
    func_800601BC_main(D_801171B8_opening[arg0].unk_00, arg2, arg1);
}

void func_80107DD8_opening(s32 arg0, s16 arg1, s32 arg2) {
    func_8005E1D8_main(D_801171B8_opening[arg0].unk_00, arg1, arg2);
}

s16 func_80107E10_opening(s32 arg0) {
    return D_801171B8_opening[arg0].unk_00;
}

void func_80107E2C_opening(s32 index) {
    while (func_8005E0C0_main(D_801171B8_opening[index].unk_00) != 0) {
        HuPrcVSleep();
    }
}

void func_80107E80_opening(s32 arg0) {
    do {
        HuPrcVSleep();
    } while (!(arg0 & *D_800D5558_main));
}

void func_80107EBC_opening(s32 arg0, s16 arg1) {
    func_8005BE30_main(D_801171B8_opening[arg0].unk_00, arg1);
}

typedef struct OpeningDebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} OpeningDebugCam;

u16 func_80107EF4_opening(s32 arg0) {
    char buf[256];
    OpeningDebugCam *cam;

    HuPrcSleep(3);
    while (TRUE) {
        if (D_800D5558_main[0] & 0xD010) {
            sprintf(buf, "\n%d\n", arg0);
            break;
        }
        if (D_800D5558_main[0] & 0x2000) {
            cam = *(OpeningDebugCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
            sprintf(buf, "POS:%4.2f,%4.2f,%4.2f", cam->pos.x, cam->pos.y, cam->pos.z);
            print8(16, 180, buf);
            sprintf(buf, "A T:%4.2f,%4.2f,%4.2f", cam->at.x, cam->at.y, cam->at.z);
            print8(16, 190, buf);
            sprintf(buf, "U P:%4.2f,%4.2f,%4.2f", cam->up.x, cam->up.y, cam->up.z);
            print8(16, 200, buf);
        } else {
            sprintf(buf, "%d", arg0);
            print8(16, 220, buf);
        }
        HuPrcVSleep();
    }
    return D_800D5558_main[0];
}

void opDemoEventSetup(void) {
    func_801061F0_opening();
    func_80110F48_opening();
    CameraViewportSet(0, &D_80114BB8_opening, &D_80114BC4_opening);
    CameraScissorSet(0, &D_80114BD0_opening);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    func_80112944_opening();
    func_80110B90_opening();
    opContErrorCreate();
}

void func_80108118_opening(s32 arg0, s32 arg1) {
    func_80107140_opening(arg0, arg1, 0xA0, 0xC2, 0, 0, 4);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/opening/524820", D_80114CE4_opening);

INCLUDE_RODATA("asm/nonmatchings/overlays/opening/524820", D_80114D84_opening);

INCLUDE_RODATA("asm/nonmatchings/overlays/opening/524820", D_80114D90_opening);

INCLUDE_RODATA("asm/nonmatchings/overlays/opening/524820", D_80114D9C_opening);

INCLUDE_RODATA("asm/nonmatchings/overlays/opening/524820", D_80114DA8_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opDemoEvent);

void opDemoEventKill(void) {
    func_80107B74_opening();
    opContErrorKill();
    func_80110B9C_opening();
    opWipeKill(0xF);
    opDemoObjKillAll();
    opDemoModelKill();
    opDemoSprKill();
    MBBackKill();
}

void func_80110B90_opening(void) {
    D_80117338_opening = 0;
}

void func_80110B9C_opening(void) {
    s32 *cam = &D_80117338_opening;

    if (*cam != 0) {
        CameraViewportSet(0, &D_80114BB8_opening, &D_80114BC4_opening);
        MBCameraOffsetSet(0, 0);
        omDelObj((omObjData *)*cam);
    }
    D_80117338_opening = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80110C04_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80110D8C_opening);

void opDemoCharCreate(s32 index, s32 dataNum, f32 x, f32 y, f32 z) {
    opModelCreate(index, dataNum, 0x6A9);
    opModelPosSet(index, x, y, z);
    opModelRotSet(index, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(index, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(index, 2);
}

void opDemoShadowCreate(s32 index, f32 x, f32 y, f32 z) {
    opModelCreate(index, 9, 0x229);
    opModelPosSet(index, x, y, z);
    opModelRotSet(index, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(index, 1.0f, 1.0f, 1.0f);
}

void opDemoModelKill(void) {
    opModelKillAll();
}

void opDemoSprKill(void) {
    opSprKillAll();
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80110F48_opening);

void func_80110FB0_opening(Vec *pos, Vec *target) {
    func_80111028_opening();
    HuVecCopy3F(&D_80117350_opening[0], pos);
    HuVecCopy3F(&D_80117350_opening[1], target);
    D_80117374_opening = omAddObj(6, 0, 0, -1, func_80111090_opening);
}

void func_80111028_opening(void) {
    if (D_80117374_opening != NULL) {
        omDelObj(D_80117374_opening);
    }
    D_80117374_opening = NULL;
}

void func_8011105C_opening(void) {
    Hu3DCamSetPositionOrientation(0, &D_80117350_opening[0], &D_80117350_opening[1], &D_80117350_opening[2]);
    Hu3DCamUpdateMtx(0);
}

void func_80111090_opening(void) {
    func_8011105C_opening();
}

void func_801110AC_opening(f32 *posX, f32 *posY, f32 *posZ, f32 *targetX, f32 *targetY, f32 *targetZ) {
    *posX = D_80117350_opening[0].x;
    *posY = D_80117350_opening[0].y;
    *posZ = D_80117350_opening[0].z;
    *targetX = D_80117350_opening[1].x;
    *targetY = D_80117350_opening[1].y;
    *targetZ = D_80117350_opening[1].z;
}

void func_801110F0_opening(f32 posX, f32 posY, f32 posZ, f32 targetX, f32 targetY, f32 targetZ) {
    HuVecCopyXYZ(&D_80117350_opening[0], posX, posY, posZ);
    HuVecCopyXYZ(&D_80117350_opening[1], targetX, targetY, targetZ);
}

f32 func_80111164_opening(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    return -(atan2df(arg3 - arg1, arg2 - arg0) - 90.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_801111AC_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_8011124C_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80111490_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80111580_opening);

extern Vec D_80117378_opening;
extern s32 D_80117384_opening;
void func_80111F58_opening(s16);

s16 func_801117D4_opening(s32 arg0, s32 arg1) {
    s16 model;
    HmfData *hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    f32 radius;
    f32 radiusSpeed;
    f32 angleSpeed;
    s16 i;

    HuVecCopyXYZ(&D_80117378_opening, 0.0f, 0.0f, 0.0f);
    D_80117384_opening = 0;
    model = func_8000B108_main(arg0, arg1);
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_80111F58_opening);
    hmf = HmfModelData[model].hmf;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->duration = 30.0f;
    work->totalAngle = 720.0f;
    work->maxRadius = 80.0f;
    work->riseSpeed = 5.0f;
    radius = work->maxRadius / 10.0f;
    radiusSpeed = (work->maxRadius - radius) / work->duration;
    angleSpeed = work->totalAngle / work->duration;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        particle->angle = particle->pos.x = particle->pos.y = particle->pos.z = 0.0f;
        particle->radius = radius;
        particle->radiusSpeed = radiusSpeed;
        particle->angleSpeed = angleSpeed;
        particle->height = particle->xzScale = particle->yScale = 0.0f;
        particle->riseAngle = 180.0f;
    }
    return model;
}

void func_80112120_opening(s16);

s16 func_80111984_opening(s32 arg0, s32 arg1) {
    s16 model;
    HmfData *hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    f32 radius;
    f32 radiusSpeed;
    f32 angleSpeed;
    s16 i;

    HuVecCopyXYZ(&D_80117378_opening, 0.0f, 0.0f, 0.0f);
    D_80117384_opening = 0;
    model = func_8000B108_main(arg0, arg1);
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_80112120_opening);
    hmf = HmfModelData[model].hmf;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->duration = 30.0f;
    work->totalAngle = 720.0f;
    work->maxRadius = 80.0f;
    work->riseSpeed = 5.0f;
    radius = work->maxRadius / 10.0f;
    radiusSpeed = (work->maxRadius - radius) / work->duration;
    angleSpeed = work->totalAngle / work->duration;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        particle->angle = particle->pos.x = particle->pos.y = particle->pos.z = 0.0f;
        particle->radius = radius;
        particle->radiusSpeed = radiusSpeed;
        particle->angleSpeed = angleSpeed;
        particle->height = particle->xzScale = particle->yScale = 0.0f;
        particle->riseAngle = 180.0f;
    }
    return model;
}

s32 func_80111B34_opening(u32 seed) {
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

void func_80111C08_opening(void) {
    D_80114BE0_opening = func_80111B34_opening(D_80114BE0_opening);
}

u32 func_80111C30_opening(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_80111B34_opening(D_80114BE0_opening);
    D_80114BE0_opening = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80111C88_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80111DDC_opening);

void func_80111F58_opening(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work = (OpSwirlWork *)HmfModelData[model].unkBC;
    OpSwirlParticle *particle = work->particles;
    s16 i = 0;
    s16 count = hmf->unk1A;
    f32 r;

    for (; i < count; i++, particle++) {
        if (particle->riseAngle < 180.0f) {
            particle->angle += particle->angleSpeed;
            if (particle->angle < 0.0f) {
                particle->angle += 360.0f;
            } else if (particle->angle >= 360.0f) {
                particle->angle -= 360.0f;
            }
            particle->radius += particle->radiusSpeed;
            r = particle->radius * particle->xzScale;
            particle->pos.x = r * sindf(particle->angle) + work->center.x;
            particle->pos.z = r * cosdf(particle->angle) + work->center.z;
            particle->pos.y = particle->radius * particle->yScale + work->center.y;
            particle->riseAngle += work->riseSpeed;
            if (particle->riseAngle > 180.0f) {
                particle->riseAngle = 180.0f;
            }
            particle->height = sindf(particle->riseAngle) * work->riseSpeed;
        }
    }
    work->frame++;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80112120_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opTitleSetup);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opTitleSprMain);

void opTitleKill(void) {
    opSprKill(5);
    opSprKill(4);
    opSprKill(3);
    opSprKill(2);
    opSprKill(1);
    opSprKill(0);
    opContErrorKill();
    opDemoObjKillAll();
    opDemoModelKill();
    opDemoSprKill();
}

void func_80112944_opening(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        D_80117388_opening[i].active = 0;
    }
}

void opDemoObjKillAll(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        opDemoObjKill(i);
    }
}

void opDemoObjKill(s32 index) {
    if ((omObjData *)D_80117388_opening[index].active != NULL) {
        omDelObj((omObjData *)D_80117388_opening[index].active);
    }
    D_80117388_opening[index].active = 0;
}

void opDemoObjCreate(s32 index, void (*func)(omObjData *)) {
    omObjData *obj;

    opDemoObjKill(index);
    obj = omAddObj(6, 0, 0, -1, func);
    D_80117388_opening[index].active = (s32)obj;
    obj->work[0] = index;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80112A74_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80112BA0_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80112C8C_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80112D30_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opDemoOutEffMain);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opDemoOutEffCreate);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opDemoGuideInEffMain);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opDemoGuideInEffCreate);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opDemoStarWaitMain);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opDemoStarWaitCreate);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_801134FC_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_8011361C_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_8011373C_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_801139B0_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80113AE8_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80113E8C_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80114150_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_80114250_opening);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opWipeDraw);

void opWipeColorSet(s32 index, u8 r, u8 g, u8 b, u8 a) {
    D_80117388_opening[index].color[0] = r;
    D_80117388_opening[index].color[2] = b;
    D_80117388_opening[index].color[1] = g;
    D_80117388_opening[index].color[3] = a;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opWipeInMain);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opWipeOutMain);

void opWipeKill(s32 index) {
    if (D_80117388_opening[index].active != 0) {
        func_8001ACDC_main(D_80117388_opening[index].model);
        opDemoObjKill(index);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opWipeInCreate);

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opWipeOutCreate);

void opWipeWhiteInCreate(s32 arg0) {
    opWipeInCreate(arg0);
    opWipeColorSet(arg0, 255, 255, 255, 255);
}

void opWipeWhiteOutCreate(s32 arg0) {
    opWipeOutCreate(arg0);
    opWipeColorSet(arg0, 255, 255, 255, 255);
}

void func_801149A4_opening(s32 index) {
    if (D_800D20B8_main[index].id != 0xFF) {
        func_80033354_main(D_800D20B8_main[index].id);
        func_80033354_main(D_800D5570_main[index].id);
        D_800D20B8_main[index].id = 0xFF;
    }
}

void opSleep(s32 arg0) {
    HuPrcSleep(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", opContErrorCreate);

void opContErrorDispOn(void) {
    if (GWContErrorGet() == 0) {
        func_8000BB54_main(D_80117752_opening);
    }
}

void opContErrorDispOff(void) {
    if (GWContErrorGet() == 0) {
        func_8000BB94_main(D_80117752_opening);
    }
}

void opContErrorKill(void) {
    u16 *id;
    s16 *spr;

    if (GWContErrorGet() == 0) {
        id = &D_80117752_opening;
        spr = (s16 *)id - 1;
        func_8000C184_main(*id);
        HuSprKill(*spr);
    }
}

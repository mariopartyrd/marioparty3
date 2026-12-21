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
typedef struct {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} OpUnkTask;

extern OpUnkTask D_80117338_opening;
extern s32 D_80114EA4_opening;
extern s16 D_801155B0_opening[];
extern s32 D_80114BE0_opening;
extern s16 D_801171B0_opening;
extern u16 D_801171B2_opening;
typedef struct {
    /* 0x00 */ s16 sprite;
    /* 0x02 */ u16 esprite;
} OpContError;

extern OpContError D_80117750_opening;

typedef struct UnkOpening0C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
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

void opSprDispOff(s32 arg0);

void opSprDispOn(s32 arg0);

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
void opWipeKill(s32 index);

void opEspKill(s32 index);
void opAnimKill(s32 index);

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

void opEspCreate(s32 index, s16 sprite);

typedef struct {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec target;
    /* 0x18 */ Vec up;
    /* 0x24 */ omObjData *obj;
} OpCamera;

extern OpCamera D_80117350_opening;

void opDemoObjKill(s32 index);

void opModelKill(s32 index);

void opSprKill(s32 arg0);

extern Process *D_80114EA0_opening;
void opEventInit(void);
void opDemoMain(void);

extern Process *D_80114EA0_opening;
void opEventInit(void);
void opTitleMain(void);

void opTitleSprMain(void);

void opDemoEvent(void);

typedef struct OpMtxObj {
    /* 0x00 */ char unk00[0x58];
    /* 0x58 */ Mtx mtx;
} OpMtxObj;

typedef struct OpDemoObj {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s32 time;
    /* 0x08 */ s32 maxTime;
    /* 0x0C */ union {
        u8 color[4];
        s32 model;
        struct {
            /* 0x0C */ s32 model;
            /* 0x10 */ s16 sprite;
            /* 0x12 */ char unk_12[2];
            /* 0x14 */ Vec pos;
            /* 0x20 */ f32 scale;
        } eff;
        struct {
            /* 0x0C */ s32 model;
            /* 0x10 */ Vec pos;
            /* 0x1C */ f32 speed;
            /* 0x20 */ f32 angle;
        } star;
        struct {
            /* 0x0C */ s32 model;
            /* 0x10 */ Vec start;
            /* 0x1C */ Vec end;
            /* 0x28 */ Vec unk28;
        } move;
        struct {
            /* 0x0C */ s32 model;
            /* 0x10 */ s32 motion;
            /* 0x14 */ s32 altMotion;
        } mot;
        struct {
            /* 0x0C */ s32 model;
            /* 0x10 */ char unk10[4];
            /* 0x14 */ f32 angle;
            /* 0x18 */ f32 height;
            /* 0x1C */ Vec from;
            /* 0x28 */ Vec pos;
            /* 0x34 */ struct OpMtxObj *obj1;
            /* 0x38 */ struct OpMtxObj *obj2;
        } pair;
        char unk_0C[0x30];
    } u;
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

void func_80107A90_opening(s32 index);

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

void opSprAlphaSet(s32 arg0, u16 arg1) {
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

void opModelKill(s32 index) {
    if (D_80115630_opening[index].unk_00 != -1) {
        func_8001ACDC_main(D_80115630_opening[index].unk_00);
        D_80115630_opening[index].unk_00 = -1;
    }
    if (D_80115630_opening[index].unk_02 != -1) {
        func_8002D4B8_main(D_80115630_opening[index].unk_02);
        D_80115630_opening[index].unk_02 = -1;
    }
}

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

void func_80107A90_opening(s32 index) {
    if (D_801171B8_opening[index].unk_08 == 3) {
        func_80060EA8_main(D_801171B8_opening[index].unk_00, 1);
        func_800610E0_main(D_801171B8_opening[index].unk_00);
    } else {
        func_8005FE90_main(D_801171B8_opening[index].unk_00);
        func_8005F364_main(D_801171B8_opening[index].unk_00);
        D_801171B8_opening[index].unk_00 = -1;
    }
    if (D_801171B8_opening[index].unk_04 != 0) {
        func_80019C00_main((void *)D_801171B8_opening[index].unk_04);
        D_801171B8_opening[index].unk_04 = 0;
    }
}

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
    D_80117338_opening.obj = NULL;
}

void func_80110B9C_opening(void) {
    OpUnkTask *task = &D_80117338_opening;

    if (task->obj != NULL) {
        CameraViewportSet(0, &D_80114BB8_opening, &D_80114BC4_opening);
        MBCameraOffsetSet(0, 0);
        omDelObj(task->obj);
    }
    D_80117338_opening.obj = NULL;
}

void MBCameraOffsetSet(s16 arg0, s16 arg1);

void func_80110C04_opening(omObjData *obj) {
    f32 shake;
    f32 offset;
    Vec at;

    D_80117338_opening.unk10 = ~D_80117338_opening.unk10;
    if (D_80117338_opening.unk10 != 0) {
        shake = rand8();
    } else {
        shake = -(f32)rand8();
    }
    shake *= 0.003921569f;
    shake *= (1.0f - D_80117338_opening.unk08 * 0.125f) * 0.8f + 0.2f;
    offset = shake * D_80117338_opening.unk04;
    HuVecCopy3F(&at, &D_80114BC4_opening);
    at.y = offset + offset + at.y;
    CameraViewportSet(0, &D_80114BB8_opening, &at);
    MBCameraOffsetSet(0, -offset);
    if (++D_80117338_opening.unk08 > D_80117338_opening.unk0C) {
        CameraViewportSet(0, &D_80114BB8_opening, &D_80114BC4_opening);
        MBCameraOffsetSet(0, 0);
        func_80110B9C_opening();
    }
}

void func_80110C04_opening(omObjData *obj);

void func_80110D8C_opening(s32 arg0, f32 arg1) {
    D_80117338_opening.unk08 = 0;
    D_80117338_opening.unk0C = arg0;
    D_80117338_opening.unk04 = arg1;
    D_80117338_opening.unk10 = 1;
    D_80117338_opening.obj = omAddObj(6, 0, 0, -1, func_80110C04_opening);
}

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

void func_80110F48_opening(void) {
    D_80117350_opening.obj = NULL;
    HuVecCopyXYZ(&D_80117350_opening.pos, 350.0f, 190.0f, 3770.0f);
    HuVecCopyXYZ(&D_80117350_opening.target, -1000.0f, 130.0f, 450.0f);
    HuVecCopyXYZ(&D_80117350_opening.up, 0.0f, 1.0f, 0.0f);
}

void func_80110FB0_opening(Vec *pos, Vec *target) {
    func_80111028_opening();
    HuVecCopy3F(&D_80117350_opening.pos, pos);
    HuVecCopy3F(&D_80117350_opening.target, target);
    D_80117350_opening.obj = omAddObj(6, 0, 0, -1, func_80111090_opening);
}

void func_80111028_opening(void) {
    if (D_80117350_opening.obj != NULL) {
        omDelObj(D_80117350_opening.obj);
    }
    D_80117350_opening.obj = NULL;
}

void func_8011105C_opening(void) {
    Hu3DCamSetPositionOrientation(0, &D_80117350_opening.pos, &D_80117350_opening.target, &D_80117350_opening.up);
    Hu3DCamUpdateMtx(0);
}

void func_80111090_opening(void) {
    func_8011105C_opening();
}

void func_801110AC_opening(f32 *posX, f32 *posY, f32 *posZ, f32 *targetX, f32 *targetY, f32 *targetZ) {
    *posX = D_80117350_opening.pos.x;
    *posY = D_80117350_opening.pos.y;
    *posZ = D_80117350_opening.pos.z;
    *targetX = D_80117350_opening.target.x;
    *targetY = D_80117350_opening.target.y;
    *targetZ = D_80117350_opening.target.z;
}

void func_801110F0_opening(f32 posX, f32 posY, f32 posZ, f32 targetX, f32 targetY, f32 targetZ) {
    HuVecCopyXYZ(&D_80117350_opening.pos, posX, posY, posZ);
    HuVecCopyXYZ(&D_80117350_opening.target, targetX, targetY, targetZ);
}

f32 func_80111164_opening(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    return -(atan2df(arg3 - arg1, arg2 - arg0) - 90.0f);
}

f32 func_801111AC_opening(f32 current, f32 target, f32 step) {
    f32 diff = target - current;

    diff = (diff < 0.0f) ? diff + 360.0f : diff;
    if (diff > 180.0f) {
        if (diff > 360.0f - step) {
            return target;
        }
        return current - step;
    }
    if (diff < step) {
        return target;
    }
    return current + step;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opening/524820", func_8011124C_opening);

f32 func_80111490_opening(f32 current, f32 x, f32 z, f32 rate) {
    f32 diff = func_80111164_opening(0.0f, 0.0f, x, z);

    if (diff < 0.0f) {
        diff += 360.0f;
    }
    diff -= current;
    diff = (diff < 0.0f) ? diff + 360.0f : diff;
    if (diff > 180.0f) {
        return -(360.0f - diff) * rate + current;
    }
    return diff * rate + current;
}

s16 func_80111984_opening(s32 arg0, s32 arg1);
s32 func_80111DDC_opening(s16 model, f32 x, f32 y, f32 z, f32 height);

void func_80111580_opening(void) {
    s16 model1 = func_80111984_opening(0x110012, 0x689);
    s16 model2 = func_80111984_opening(0x110012, 0x689);
    Vec pos;
    f32 t;
    f32 angle;
    f32 size;
    s32 i;

    HuVecCopyXYZ(&pos, 0, 0, 0);
    for (i = 0; i < 120; i++) {
        if (i == 90) {
            func_80107CA0_opening(0);
        }
        // Going through t is needed to match (keeps 1.0f in a register).
        t = 120.0f;
        t = i * (1.0f / t);
        HuSqrtf(t);
        angle = t * 360.0f;
        t = 1.0f - t;
        size = t * 8.0f;
        pos.x = t * 100.0f * sindf(angle);
        pos.y = 40.0f - pos.x * 0.2f - t * 120.0f * cosdf(angle);
        pos.z = t * 800.0f * cosdf(angle) + -200.0f;
        func_80111DDC_opening(model1, pos.x, pos.y, pos.z, size);
        func_80111DDC_opening(model1, pos.x, pos.y, pos.z, size);
        func_80111DDC_opening(model2, pos.x, pos.y, pos.z, size);
        func_80111DDC_opening(model2, pos.x, pos.y, pos.z, size);
        HuPrcVSleep();
    }
    HuPrcSleep(30);
    func_8001ACDC_main(model1);
    func_8001ACDC_main(model2);
}

extern Vec D_80117378_opening;
extern s32 D_80117384_opening;
void func_80111F58_opening(s16 model);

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

void func_80112120_opening(s16 model);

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

s32 func_80111C88_opening(s16 model, f32 x, f32 y, f32 z) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work = (OpSwirlWork *)HmfModelData[model].unkBC;
    OpSwirlParticle *particle = work->particles;
    f32 angle;
    s16 i;

    work->center.x = x;
    work->center.y = y;
    work->center.z = z;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        if (particle->riseAngle >= 180.0f) {
            particle->angle = func_80111C30_opening(360);
            particle->radius = work->maxRadius / 10.0f;
            angle = (f32)func_80111C30_opening(150) - 75.0f;
            particle->yScale = sindf(angle);
            particle->xzScale = cosdf(angle);
            particle->height = 0.0f;
            particle->riseAngle = 0.0f;
            return 1;
        }
    }
    return 0;
}

extern Vec D_80117378_opening;

s32 func_80111DDC_opening(s16 model, f32 x, f32 y, f32 z, f32 height) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    s16 i;

    D_80117378_opening.x = x;
    D_80117378_opening.y = x;
    D_80117378_opening.z = x;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->center.x = x;
    work->center.y = y;
    work->center.z = z;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        if (particle->riseAngle >= 180.0f) {
            particle->riseAngle = 0.0f;
            particle->angleSpeed = sindf(func_80111C30_opening(360));
            particle->yScale = sindf(func_80111C30_opening(360));
            particle->xzScale = sindf(func_80111C30_opening(360));
            particle->pos.x = work->center.x;
            particle->pos.z = work->center.z;
            particle->pos.y = work->center.y;
            particle->height = height;
            return 1;
        }
    }
    return 0;
}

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

void func_80112120_opening(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    HmfModelData_UnkBC_Struct *bc = HmfModelData[model].unkBC;
    HmfModelData_UnkBC_Unk58_Struct *particle = bc->unk58;
    s16 count = hmf->unk1A;
    f32 alpha;
    s16 i;

    for (i = 0; i < count; i++, particle++) {
        if (particle->unk04 < 180.0f) {
            particle->unk0C += particle->unk24 * 3.0f;
            particle->unk10 = particle->unk10 + particle->unk28 * 3.0f - 1.0f;
            particle->unk14 += particle->unk2C * 3.0f;
            alpha = (particle->unk08 - 0.2f > 0.0f) ? particle->unk08 - 0.4f : 0.0f;
            particle->unk08 = alpha;
            if (alpha <= 0.0f) {
                particle->unk08 = 0.0f;
                particle->unk04 = 180.0f;
            }
        }
    }
    bc->unk02++;
}

extern Vec D_80114D84_opening;
extern Vec D_80114D90_opening;
void func_8000BEAC_main(u16, s32, s32, s32);

void opTitleSetup(void) {
    Vec pos;
    Vec target;
    u16 id;

    func_801061F0_opening();
    func_80110F48_opening();
    opContErrorCreate();
    func_80112944_opening();
    pos = D_80114D84_opening;
    target = D_80114D90_opening;
    func_80110FB0_opening(&pos, &target);
    opSprBGCreate(0, 0x100000);
    opSprPosSet(0, 160, 120);
    func_8000BCC8_main(opEspIdGet(0), 9);
    opSprBGDispOn(0);
    opSprBGCreate(1, 0x100001);
    opSprPosSet(1, 160, 120);
    func_8000BCC8_main(opEspIdGet(1), 11);
    opSprBGDispOn(1);
    opSprBGCreate(2, 0x100002);
    opSprPosSet(2, 160, 71);
    opSprAttrSet(2, 8);
    opSprAlphaSet(2, 255);
    func_8000BCC8_main(opEspIdGet(2), 8);
    opSprBGCreate(3, 0x100005);
    opSprPosSet(3, 160, 71);
    opSprAttrSet(3, 8);
    opSprAlphaSet(3, 255);
    id = opEspIdGet(3);
    func_8000BEAC_main(id, 255, 255, 255);
    func_8000BCC8_main(id, 9);
    opSprBGCreate(4, 0x100003);
    opSprPosSet(4, 158, 197);
    opSprAttrSet(4, 8);
    opSprAlphaSet(4, 255);
    func_8000BCC8_main(opEspIdGet(4), 8);
    opSprBGCreate(5, 0x100004);
    opSprPosSet(5, 158, 197);
    opSprAttrSet(5, 0x1008);
    opSprAlphaSet(5, 255);
    id = opEspIdGet(5);
    func_8000BEAC_main(id, 0, 6, 115);
    func_8000BCC8_main(id, 9);
}

void opContErrorDispOn(void);
void opContErrorDispOff(void);

void opTitleSprMain(void) {
    s32 i;
    f32 alpha;
    f32 fade;
    f32 pos;
    f32 vel;
    f32 scale;

    opSprBGDispOff(2);
    opSprBGDispOff(3);
    opSprBGDispOff(4);
    opSprBGDispOff(5);
    HuAudFXPlay(0x240);
    HuPrcSleep(16);
    for (i = 0; i < 40; i++) {
        HuPrcVSleep();
        alpha = 1.0f - (i * (1.0f / 60.0f));
        alpha = (alpha < 0.0f) ? 0.0f : alpha;
        opSprAlphaSet(0, (u8)(alpha * 255.0f));
    }
    opSprBGDispOn(2);
    opSprScaleSet(2, 0.0f, 0.0f);
    opSprScaleSet(3, 0.0f, 0.0f);
    pos = -2.0f;
    vel = 0.0f;
    HuAudSeqPlay(2);
    for (i = 40; i < 61; i++) {
        HuPrcVSleep();
        alpha = 1.0f - (i * (1.0f / 60.0f));
        if (alpha < 0.0f) {
            alpha = 0.0f;
        }
        opSprAlphaSet(0, (u8)(alpha * 255.0f));
        fade = 1.0f - ((i - 40) * 0.05f);
        if (fade < 0.0f) {
            fade = 0.0f;
        }
        vel += pos * -0.8f;
        pos += vel;
        pos *= 0.7f;
        scale = fade;
        scale = pos * scale + 1.0f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        opSprScaleSet(2, scale, scale);
        opSprScaleSet(3, scale, scale);
    }
    HuPrcVSleep();
    opSprScaleSet(2, 1.0f, 1.0f);
    opSprScaleSet(3, 1.0f, 1.0f);
    opSprAlphaSet(0, 0);
    opSprBGDispOn(4);
    opSprBGDispOn(5);
    func_80106768_opening(4, 0, 0);
    func_80106768_opening(5, 0, 0);
    opSprAlphaSet(4, 0);
    opSprAlphaSet(5, 0);
    func_8000BDDC_main(D_80114EB0_opening[4].unk_00, 0);
    func_8000BDDC_main(D_80114EB0_opening[5].unk_00, 0);
    for (i = 0; i < 9; i++) {
        HuPrcVSleep();
        opSprAlphaSet(4, i * 32);
        opSprAlphaSet(5, i * 32);
    }
    opSprAlphaSet(4, 0x100);
    opSprAlphaSet(5, 0x100);
    func_8000BDDC_main(D_80114EB0_opening[4].unk_00, 1);
    func_8000BDDC_main(D_80114EB0_opening[5].unk_00, 1);
    opContErrorDispOn();
    HuPrcSleep(780);
    opContErrorDispOff();
    omDelPrcObj(0);
    while (1) {
        HuPrcVSleep();
    }
}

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
        D_80117388_opening[i].obj = NULL;
    }
}

void opDemoObjKillAll(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        opDemoObjKill(i);
    }
}

void opDemoObjKill(s32 index) {
    if (D_80117388_opening[index].obj != NULL) {
        omDelObj(D_80117388_opening[index].obj);
    }
    D_80117388_opening[index].obj = NULL;
}

void opDemoObjCreate(s32 index, void (*func)(omObjData *)) {
    omObjData *obj;

    opDemoObjKill(index);
    obj = omAddObj(6, 0, 0, -1, func);
    D_80117388_opening[index].obj = obj;
    obj->work[0] = index;
}

void func_80112A74_opening(omObjData *obj) {
    s8 index = obj->work[0];
    s32 model = D_80117388_opening[index].u.mot.model;

    if (D_80117388_opening[index].time < 0) {
        if (opMotionEndCheck(model)) {
            opMotionShiftSet(model, D_80117388_opening[index].u.mot.altMotion, 4, 4, 2);
            D_80117388_opening[index].time = 0;
        }
    } else if (D_80117388_opening[index].time >= D_80117388_opening[index].maxTime) {
        opMotionShiftSet(model, D_80117388_opening[index].u.mot.motion, 4, 4, 0);
        D_80117388_opening[index].time = -1;
    } else {
        D_80117388_opening[index].time++;
    }
}

void func_80112BA0_opening(s32 index, s32 model, s32 motion, s32 altMotion, s32 time, s32 maxTime) {
    opDemoObjCreate(index, func_80112A74_opening);
    D_80117388_opening[index].u.mot.model = model;
    D_80117388_opening[index].u.mot.motion = motion;
    D_80117388_opening[index].u.mot.altMotion = altMotion;
    D_80117388_opening[index].maxTime = maxTime;
    D_80117388_opening[index].time = time;
    if (time >= 0) {
        opMotionSet(model, motion, 0);
        opMotionTimeSet(model, time);
    } else {
        opMotionSet(model, altMotion, 2);
        opMotionTimeSet(model, 0);
    }
}

void func_80112C8C_opening(omObjData *obj) {
    s8 index = obj->work[0];
    s32 model = D_80117388_opening[index].u.model;

    if (D_80117388_opening[index].time >= D_80117388_opening[index].maxTime) {
        opMotionTimeSet(model, 0);
        D_80117388_opening[index].time = 0;
    } else {
        D_80117388_opening[index].time++;
    }
}

void func_80112D30_opening(s32 index, s32 model, s32 time, s32 maxTime) {
    opDemoObjCreate(index, func_80112C8C_opening);
    D_80117388_opening[index].u.model = model;
    D_80117388_opening[index].time = time;
    D_80117388_opening[index].maxTime = maxTime;
    func_80106DD0_opening(model, 3);
    if (time > 0) {
        opMotionTimeSet(model, time);
    } else {
        opMotionTimeSet(model, 0);
    }
}

void opDemoOutEffMain(omObjData *obj) {
    s8 index = obj->work[0];
    s32 model = D_80117388_opening[index].u.model;
    s32 model2 = model + 0x20;
    u16 sprite = D_80117388_opening[index].u.eff.sprite;
    f32 scale = D_80117388_opening[index].u.eff.scale;
    Vec pos;

    HuVecCopy3F(&pos, &D_80117388_opening[index].u.eff.pos);
    if (D_80117388_opening[index].time >= 40) {
        func_8001ACDC_main(sprite);
        D_80117388_opening[index].time = 0;
        opDemoObjKill(index);
    } else if (D_80117388_opening[index].time >= 20) {
        opModelScaleSet(model, 1.0f, 1.0f, 1.0f);
        opModelScaleSet(model2, 3.0f, 1.0f, 3.0f);
        opModelDispOff(model);
        opModelDispOff(model2);
        D_80117388_opening[index].time++;
    } else {
        scale -= 0.14285715f;
        if (scale <= 0.0f) {
            scale = 0.0f;
        }
        func_80111C88_opening(sprite, pos.x, pos.y, pos.z);
        opModelScaleSet(model, scale, 1.0f, scale);
        opModelScaleSet(model2, scale, 1.0f, scale);
        D_80117388_opening[index].u.eff.scale = scale;
        D_80117388_opening[index].time++;
    }
}

void opDemoOutEffMain(omObjData *obj);
s16 func_801117D4_opening(s32 arg0, s32 arg1);

void opDemoOutEffCreate(s32 index, s32 model) {
    Vec pos;
    s16 sprite;

    opDemoObjCreate(index, opDemoOutEffMain);
    sprite = func_801117D4_opening(0x110012, 0x689);
    D_80117388_opening[index].u.model = model;
    D_80117388_opening[index].u.eff.sprite = sprite;
    opModelPosGet(model, &pos.x, &pos.y, &pos.z);
    pos.y += 60.0f;
    HuVecCopy3F(&D_80117388_opening[index].u.eff.pos, &pos);
    D_80117388_opening[index].u.eff.scale = 1.0f;
    D_80117388_opening[index].time = 0;
}

void opDemoGuideInEffMain(omObjData *obj) {
    s8 index = obj->work[0];
    u16 sprite = D_80117388_opening[index].u.eff.sprite;
    f32 scale = D_80117388_opening[index].u.eff.scale;
    Vec pos;

    HuVecCopy3F(&pos, &D_80117388_opening[index].u.eff.pos);
    if (D_80117388_opening[index].time >= 80) {
        func_8001ACDC_main(sprite);
        D_80117388_opening[index].time = 0;
        opDemoObjKill(index);
    } else if (D_80117388_opening[index].time >= 50) {
        D_80117388_opening[index].time++;
    } else {
        scale -= 0.14285715f;
        if (scale <= 0.0f) {
            scale = 0.0f;
        }
        func_80111C88_opening(sprite, pos.x, pos.y + 25.0f, pos.z);
        D_80117388_opening[index].u.eff.scale = scale;
        D_80117388_opening[index].time++;
    }
}

void opDemoGuideInEffMain(omObjData *obj);

void opDemoGuideInEffCreate(s32 index, s32 model) {
    Vec pos;
    s16 sprite;

    opDemoObjCreate(index, opDemoGuideInEffMain);
    sprite = func_801117D4_opening(0x110012, 0x689);
    D_80117388_opening[index].u.model = model;
    D_80117388_opening[index].u.eff.sprite = sprite;
    opModelPosGet(model, &pos.x, &pos.y, &pos.z);
    pos.y += 60.0f;
    HuVecCopy3F(&D_80117388_opening[index].u.eff.pos, &pos);
    D_80117388_opening[index].u.eff.scale = 1.0f;
    D_80117388_opening[index].time = 0;
}

void opDemoStarWaitMain(omObjData *obj) {
    s8 index = obj->work[0];
    s32 model = D_80117388_opening[index].u.model;
    f32 step;
    f32 angle;
    f32 offset;
    Vec pos;

    step = 1.0f / D_80117388_opening[index].maxTime;
    angle = step * 360.0f + D_80117388_opening[index].u.star.angle;
    if (angle > 360.0f) {
        angle -= 360.0f;
    }
    D_80117388_opening[index].u.star.angle = angle;
    offset = sindf(angle) * D_80117388_opening[index].u.star.speed;
    HuVecCopy3F(&pos, &D_80117388_opening[index].u.star.pos);
    opModelPosSet(model, pos.x, offset + pos.y, pos.z);
}

void opDemoStarWaitCreate(s32 index, s32 model, f32 x, f32 y, f32 z, f32 speed, s32 maxTime) {
    opDemoObjCreate(index, opDemoStarWaitMain);
    D_80117388_opening[index].u.model = model;
    HuVecCopyXYZ(&D_80117388_opening[index].u.star.pos, x, y, z);
    D_80117388_opening[index].u.star.speed = speed;
    D_80117388_opening[index].u.star.angle = 0;
    D_80117388_opening[index].time = 0;
    D_80117388_opening[index].maxTime = maxTime;
}

void func_80088800_main(Mtx *mtx, f32 x, f32 y, f32 z);
void func_80017CD0_main(Mtx *mtx, f32 x, f32 y, f32 z);

void func_801134FC_opening(s32 index, Vec *pos1, Vec *pos2, f32 scale, f32 rot) {
    func_80088800_main(&D_80117388_opening[index].u.pair.obj1->mtx, pos1->x, pos1->y, pos1->z);
    func_80017CD0_main(&D_80117388_opening[index].u.pair.obj1->mtx, scale, 1.0f, scale);
    func_800185A4_main(&D_80117388_opening[index].u.pair.obj1->mtx, rot);
    func_80088800_main(&D_80117388_opening[index].u.pair.obj2->mtx, pos2->x, pos2->y + 4.0f, pos2->z);
    func_80017CD0_main(&D_80117388_opening[index].u.pair.obj2->mtx, scale, 1.0f, scale);
    func_800185A4_main(&D_80117388_opening[index].u.pair.obj2->mtx, rot);
}

void func_8011361C_opening(omObjData *obj) {
    s8 index = obj->work[0];
    f32 step;
    f32 angle;
    f32 offset;
    Vec pos1;
    Vec pos2;

    step = 1.0f / D_80117388_opening[index].maxTime;
    angle = step * 360.0f + D_80117388_opening[index].u.pair.angle;
    if (angle > 360.0f) {
        angle -= 360.0f;
    }
    D_80117388_opening[index].u.pair.angle = angle;
    offset = sindf(angle) * D_80117388_opening[index].u.pair.height;
    HuVecCopy3F(&pos1, &D_80117388_opening[index].u.pair.pos);
    pos1.y += offset;
    HuVecCopy3F(&pos2, &D_80117388_opening[index].u.pair.pos);
    pos2.y = 0;
    func_801134FC_opening(index, &pos1, &pos2, 1.0f, 0);
}

void func_8011373C_opening(omObjData *obj) {
    s8 index = obj->work[0];
    s32 model = D_80117388_opening[index].u.pair.model;
    Vec start;
    Vec end;
    Vec pos;
    Vec pos1;
    Vec pos2;
    f32 t;

    HuVecCopy3F(&start, &D_80117388_opening[index].u.pair.from);
    HuVecCopy3F(&end, &D_80117388_opening[index].u.pair.pos);
    t = 1.0f / D_80117388_opening[index].maxTime * D_80117388_opening[index].time;
    HuVecCopyXYZ(&pos, t * (end.x - start.x) + start.x,
                 t * (end.y - start.y) + start.y + (0.25 - (t - 0.5f) * (t - 0.5f)) * 4.0 * 5.0 * 20.0,
                 t * (end.z - start.z) + start.z);
    HuVecCopy3F(&start, &D_80117388_opening[index].u.pair.from);
    opModelPosSet(model, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&pos1, pos.x, pos.y, pos.z);
    HuVecCopyXYZ(&pos2, pos.x, 0.0f, pos.z);
    func_801134FC_opening(index, &pos1, &pos2, t * 0.8 + 0.2f, 0.0f);
    if (D_80117388_opening[index].time >= D_80117388_opening[index].maxTime) {
        D_80117388_opening[index].time = 0;
        obj->func = func_8011361C_opening;
    } else {
        D_80117388_opening[index].time++;
    }
}

void func_8011373C_opening(omObjData *obj);
OpMtxObj *func_8001D33C_main(s16 model, s32 arg1);

void func_801139B0_opening(s32 index, s32 model, Vec *from, Vec *pos, s32 arg4, s32 arg5) {
    s16 modelId;

    opDemoObjCreate(index, func_8011373C_opening);
    D_80117388_opening[index].u.pair.model = model;
    HuVecCopy3F(&D_80117388_opening[index].u.pair.from, from);
    HuVecCopy3F(&D_80117388_opening[index].u.pair.pos, pos);
    D_80117388_opening[index].u.pair.height = 12.0f;
    D_80117388_opening[index].u.pair.angle = 0;
    D_80117388_opening[index].time = 0;
    D_80117388_opening[index].maxTime = 20;
    modelId = opModelIdGet(model);
    D_80117388_opening[index].u.pair.obj1 = func_8001D33C_main(modelId, arg4);
    D_80117388_opening[index].u.pair.obj2 = func_8001D33C_main(modelId, arg5);
    func_8011373C_opening(D_80117388_opening[index].obj);
}

void func_80113AE8_opening(omObjData *obj) {
    Vec cur;
    Vec next;
    s8 index = obj->work[0];
    s32 model = D_80117388_opening[index].u.move.model;
    s32 time = D_80117388_opening[index].time;
    f32 angleX = D_80117388_opening[index].u.move.unk28.x;
    f32 angleY = D_80117388_opening[index].u.move.unk28.y;
    f32 angleZ = D_80117388_opening[index].u.move.unk28.z;

    cur.x = sindf(angleX) * 65.0f + D_80117388_opening[index].u.move.start.x;
    cur.y = (sindf(angleY) + 1.0f) * 20.0f + D_80117388_opening[index].u.move.start.y;
    cur.z = cosdf(angleZ) * 11.0f + D_80117388_opening[index].u.move.start.z;
    angleX = (angleX + 1.45f < 360.0f) ? angleX + 1.45f : angleX - 360.0f + 1.45f;
    angleY = (angleY + 13.99f < 360.0f) ? angleY + 13.99f : angleY - 360.0f + 13.99f;
    angleZ = (angleZ + 0.8f < 360.0f) ? angleZ + 0.8f : angleZ - 360.0f + 0.8f;
    next.x = D_80117388_opening[index].u.move.start.x + sindf(angleX) * 65.0f;
    next.y = (sindf(angleY) + 1.0f) * 20.0f + D_80117388_opening[index].u.move.start.y;
    next.z = cosdf(angleZ) * 11.0f + D_80117388_opening[index].u.move.start.z;
    opModelPosSet(model, next.x, next.y, next.z);
    opModelRotSet(model, 0.0f, func_80111164_opening(cur.x, cur.z, next.x, next.z), 0.0f);
    time++;
    if (time > 256) {
        time = 0;
    }
    D_80117388_opening[index].time = time;
    D_80117388_opening[index].u.move.unk28.x = angleX + (rand8() & 7) * 0.3f;
    D_80117388_opening[index].u.move.unk28.y = angleY + (rand8() & 3) * 0.3f;
    D_80117388_opening[index].u.move.unk28.z = angleZ;
}

void func_80113E8C_opening(omObjData *obj) {
    s8 index = obj->work[0];
    s32 model = D_80117388_opening[index].u.move.model;
    s32 time = D_80117388_opening[index].time;
    f32 t = 1.0f / D_80117388_opening[index].maxTime * D_80117388_opening[index].time;
    Vec start;
    Vec end;
    Vec pos;
    f32 a;
    f32 angle;
    f32 c;

    time++;
    if (t < 1.0f) {
        HuVecCopyXYZ(&start, D_80117388_opening[index].u.move.start.x, D_80117388_opening[index].u.move.start.y, D_80117388_opening[index].u.move.start.z);
        HuVecCopyXYZ(&end, D_80117388_opening[index].u.move.end.x, D_80117388_opening[index].u.move.end.y, D_80117388_opening[index].u.move.end.z);
        a = D_80117388_opening[index].u.move.unk28.x;
        angle = D_80117388_opening[index].u.move.unk28.y;
        c = D_80117388_opening[index].u.move.unk28.z;
        pos.x = (end.x - start.x) * t + start.x;
        pos.y = (end.y - start.y) * t + start.y;
        pos.z = (end.z - start.z) * t + start.z;
        angle = (angle + 13.99f < 360.0f) ? angle + 13.99f : angle - 360.0f + 13.99f;
        pos.y += (sindf(angle) + 1.0f) * 20.0f;
        opModelPosSet(model, pos.x, pos.y, pos.z);
        opModelRotSet(model, 0.0f, func_80111164_opening(pos.x, pos.z, end.x, end.z), 0.0f);
        D_80117388_opening[index].time = time;
        D_80117388_opening[index].u.move.unk28.x = a;
        D_80117388_opening[index].u.move.unk28.y = angle;
        D_80117388_opening[index].u.move.unk28.z = c;
    } else {
        opDemoObjKill(index);
    }
    D_80117388_opening[index].time = time;
}

void func_80113E8C_opening(omObjData *obj);

void func_80114150_opening(s32 index, f32 x, f32 y, f32 z, s32 maxTime) {
    Vec pos;

    opModelPosGet(D_80117388_opening[index].u.model, &pos.x, &pos.y, &pos.z);
    HuVecCopy3F(&D_80117388_opening[index].u.move.start, &pos);
    HuVecCopyXYZ(&D_80117388_opening[index].u.move.end, x, y, z);
    D_80117388_opening[index].u.move.unk28.x = 0;
    D_80117388_opening[index].u.move.unk28.y = 0;
    D_80117388_opening[index].u.move.unk28.z = 0;
    D_80117388_opening[index].obj->func = func_80113E8C_opening;
    D_80117388_opening[index].time = 0;
    D_80117388_opening[index].maxTime = maxTime;
}

void func_80113AE8_opening(omObjData *obj);

void func_80114250_opening(s32 index, s32 model, f32 x, f32 y, f32 z) {
    opDemoObjCreate(index, func_80113AE8_opening);
    D_80117388_opening[index].time = 0;
    D_80117388_opening[index].maxTime = 20;
    D_80117388_opening[index].u.move.model = model;
    D_80117388_opening[index].u.move.unk28.x = D_80117388_opening[index].u.move.unk28.y =
        D_80117388_opening[index].u.move.unk28.z = 0.0f;
    D_80117388_opening[index].u.move.unk28.x = rand8();
    D_80117388_opening[index].u.move.unk28.y = rand8();
    D_80117388_opening[index].u.move.start.x = x;
    D_80117388_opening[index].u.move.start.y = y;
    D_80117388_opening[index].u.move.start.z = z;
    func_80113AE8_opening(D_80117388_opening[index].obj);
}

extern Gfx D_80114BE8_opening[];

void opWipeDraw(Gfx **gfx, s32 arg1, s32 arg2) {
    if (D_80117388_opening[15].u.color[3] != 0) {
        gSPDisplayList((*gfx)++, D_80114BE8_opening);
        gDPSetRenderMode((*gfx)++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
        gDPSetCombineMode((*gfx)++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
        gDPSetPrimColor((*gfx)++, 0, 0, D_80117388_opening[15].u.color[0], D_80117388_opening[15].u.color[1],
                        D_80117388_opening[15].u.color[2], D_80117388_opening[15].u.color[3]);
        gDPFillRectangle((*gfx)++, 0, 0, 320, 240);
    }
}

void opWipeColorSet(s32 index, u8 r, u8 g, u8 b, u8 a) {
    D_80117388_opening[index].u.color[0] = r;
    D_80117388_opening[index].u.color[2] = b;
    D_80117388_opening[index].u.color[1] = g;
    D_80117388_opening[index].u.color[3] = a;
}

void opWipeKill(s32 index);
void opWipeInMain(omObjData *obj) {
    s8 index = obj->work[0];
    s32 time = D_80117388_opening[index].time;
    s32 maxTime = D_80117388_opening[index].maxTime;
    u8 r = D_80117388_opening[index].u.color[0];
    u8 g = D_80117388_opening[index].u.color[2];
    u8 b = D_80117388_opening[index].u.color[1];
    f32 t;

    if (time >= maxTime) {
        t = 0.0f;
        opWipeKill(index);
    } else {
        t = 1.0f / maxTime * (maxTime - time);
        D_80117388_opening[index].time++;
    }
    opWipeColorSet(index, r, g, b, t * 255.0f);
}

void opWipeOutMain(omObjData *obj) {
    s8 index = obj->work[0];
    s32 time = D_80117388_opening[index].time;
    s32 maxTime = D_80117388_opening[index].maxTime;
    u8 r = D_80117388_opening[index].u.color[0];
    u8 g = D_80117388_opening[index].u.color[2];
    u8 b = D_80117388_opening[index].u.color[1];
    f32 t;

    if (time >= maxTime) {
        t = 1.0f;
    } else {
        t = 1.0f / maxTime * time;
        D_80117388_opening[index].time++;
    }
    opWipeColorSet(index, r, g, b, t * 255.0f);
}

void opWipeKill(s32 index) {
    if (D_80117388_opening[index].obj != NULL) {
        func_8001ACDC_main(D_80117388_opening[index].u.eff.sprite);
        opDemoObjKill(index);
    }
}

void opWipeInMain(omObjData *obj);
void opDemoObjCreate(s32 index, void (*func)(omObjData *));
void opWipeDraw(Gfx **gfx, s32 arg1, s32 arg2);

void opWipeInCreate(s32 index, s32 maxTime) {
    opWipeKill(index);
    opDemoObjCreate(index, opWipeInMain);
    D_80117388_opening[index].u.eff.sprite = func_8001AC8C_main(0, opWipeDraw, 6);
    opWipeColorSet(index, 0, 0, 0, 255);
    D_80117388_opening[index].time = 0;
    D_80117388_opening[index].maxTime = maxTime;
}

void opWipeOutMain(omObjData *obj);
void opDemoObjCreate(s32 index, void (*func)(omObjData *));
void opWipeDraw(Gfx **gfx, s32 arg1, s32 arg2);

void opWipeOutCreate(s32 index, s32 maxTime) {
    opWipeKill(index);
    opDemoObjCreate(index, opWipeOutMain);
    D_80117388_opening[index].u.eff.sprite = func_8001AC8C_main(0, opWipeDraw, 6);
    opWipeColorSet(index, 0, 0, 0, 255);
    D_80117388_opening[index].time = 0;
    D_80117388_opening[index].maxTime = maxTime;
}

void opWipeWhiteInCreate(s32 arg0, s32 arg1) {
    opWipeInCreate(arg0, arg1);
    opWipeColorSet(arg0, 255, 255, 255, 255);
}

void opWipeWhiteOutCreate(s32 arg0, s32 arg1) {
    opWipeOutCreate(arg0, arg1);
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

void opContErrorCreate(void) {
    if (GWContErrorGet() == 0) {
        D_80117750_opening.sprite = func_8000B838_main(0x100005);
        D_80117750_opening.esprite = InitEspriteSlot(D_80117750_opening.sprite, 0, 1);
        func_8000BBD4_main(D_80117750_opening.esprite, 160, 168);
        func_8000BCC8_main(D_80117750_opening.esprite, 0);
        func_8000BB94_main(D_80117750_opening.esprite);
    }
}

void opContErrorDispOn(void) {
    if (GWContErrorGet() == 0) {
        func_8000BB54_main(D_80117750_opening.esprite);
    }
}

void opContErrorDispOff(void) {
    if (GWContErrorGet() == 0) {
        func_8000BB94_main(D_80117750_opening.esprite);
    }
}

extern u16 D_80117752_opening;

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

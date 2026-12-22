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
typedef struct OpeningSprite {
    /* 0x00 */ s16 id;
} OpeningSprite;

extern OpeningSprite D_801155B0_opening[];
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
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 alpha;
    /* 0x19 */ char unk_19[3];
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

void func_80107140_opening(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type);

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
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ Vec unk1C;
    /* 0x28 */ char unk28[0x18];
    /* 0x40 */ Vec unk40;
    /* 0x4C */ char unk4C[0xC];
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

typedef struct {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 time;
    /* 0x0C */ s32 color;
} OpDemoSprPos;

extern Vec D_80114B70_opening[];
extern Vec D_80114B88_opening[];
extern Vec D_80114BA0_opening;
extern Vec D_80114BAC_opening;
OpMtxObj *func_8001D33C_main(s16 model, s32 arg1);
void func_80110D8C_opening(s32 arg0, f32 arg1);
void func_80110FB0_opening(Vec *pos, Vec *target);
void func_801110AC_opening(f32 *posX, f32 *posY, f32 *posZ, f32 *targetX, f32 *targetY, f32 *targetZ);
void func_801110F0_opening(f32 posX, f32 posY, f32 posZ, f32 targetX, f32 targetY, f32 targetZ);
f32 func_80111164_opening(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
f32 func_801111AC_opening(f32 current, f32 target, f32 step);
f32 func_80111490_opening(f32 current, f32 x, f32 z, f32 rate);
void func_80111580_opening(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
void func_80111C08_opening(void);
u32 func_80111C30_opening(u32 arg0);
void func_80112BA0_opening(s32 index, s32 model, s32 motion, s32 altMotion, s32 time, s32 maxTime);
void func_80112D30_opening(s32 index, s32 model, s32 time, s32 maxTime);
void func_801139B0_opening(s32 index, s32 model, Vec *from, Vec *pos, s32 arg4, s32 arg5);
void func_80114150_opening(s32 index, f32 x, f32 y, f32 z, s32 maxTime);
void func_80114250_opening(s32 index, s32 model, f32 x, f32 y, f32 z);
void opContErrorDispOn(void);
void opDemoCharCreate(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void opDemoEndSet(s32 arg0);
void opDemoGuideInEffCreate(s32 index, s32 model);
void opDemoOutEffCreate(s32 index, s32 model);
void opDemoShadowCreate(s32 index, f32 x, f32 y, f32 z);
void opDemoStarWaitCreate(s32 index, s32 model, f32 x, f32 y, f32 z, f32 speed, s32 maxTime);
void opSleep(s32 arg0);
void opWipeInCreate(s32 index, s32 maxTime);
void opWipeOutCreate(s32 index, s32 maxTime);
void opWipeWhiteInCreate(s32 arg0, s32 arg1);
void opWipeWhiteOutCreate(s32 arg0, s32 arg1);
f32 sindf(f32 angle);
f32 cosdf(f32 angle);
f32 func_8011124C_opening(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4);
void func_8002367C_main(Mtx *, Mtx *);
void func_8000BEAC_main(u16, s32, s32, s32);
void opSprPosSet(s32 arg0, s32 x, s32 y);
void func_80088700_main(Mtx *, f32, f32, f32);
void func_80088800_main(Mtx *, f32, f32, f32);

typedef s16 (*OptionDraw6)(u32, s16, s16, s16, s16, s16);
typedef s16 (*OptionDraw4)(u32, s16, s16, s16);
s16 func_8010738C_opening(s32, s16, s16, s16, s16);
s16 func_801074D8_opening(s32, s16, s16, s16, s16);
s16 func_80107640_opening(s32, s16, s16, s16, s16);
s16 func_801077E8_opening(s32, s16, s16);
s16 func_801078B4_opening(s32, s16, s16);
s16 func_80107980_opening(s32, s16, s16);

void func_801061F0_opening(void) {
    func_8010621C_opening();
    func_801067D4_opening();
    func_80107A4C_opening();
}

void func_8010621C_opening(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_801155B0_opening[i].id = -1;
        D_80114EB0_opening[i].unk_00 = -1;
        D_80114EB0_opening[i].x = D_80114EB0_opening[i].y = 0;
        D_80114EB0_opening[i].scaleX = D_80114EB0_opening[i].scaleY = 0.0f;
        D_80114EB0_opening[i].unk_14 = 0.0f;
        D_80114EB0_opening[i].alpha = 255;
    }
}

s16 opAnimIdGet(s32 arg0) {
    return D_801155B0_opening[arg0].id;
}

s16 opEspIdGet(s32 arg0) {
    return D_80114EB0_opening[arg0].unk_00;
}

void opAnimCreate(s32 arg0, s32 arg1) {
    D_801155B0_opening[arg0].id = func_8000B838_main(arg1);
}

void opAnimKill(s32 index) {
    if (D_801155B0_opening[index].id != -1) {
        HuSprKill(D_801155B0_opening[index].id);
    }
    D_801155B0_opening[index].id = -1;
}

void opEspCreate(s32 index, s16 sprite) {
    D_80114EB0_opening[index].unk_00 = InitEspriteSlot(D_801155B0_opening[sprite].id, 0, 0);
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

void func_80107140_opening(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type) {
    u32 ptr;
    s16 id;

    switch (type) {
        case 1:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw6)func_801074D8_opening)(ptr, x, y, w, h, type);
            break;
        case 2:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw6)func_80107640_opening)(ptr, x, y, w, h, type);
            break;
        case 3:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw4)func_801077E8_opening)(ptr, x, y, type);
            break;
        case 4:
            /* This single-pass loop has no effect of its own; it is needed to match. */
            do {
                ptr = func_801070D8_opening(data);
                id = ((OptionDraw4)func_801078B4_opening)(ptr, x, y, type);
            } while (0);
            break;
        case 5:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw4)func_80107980_opening)(ptr, x, y, type);
            break;
        case 0:
        default:
            ptr = func_801070D8_opening(data);
            id = ((OptionDraw6)func_8010738C_opening)(ptr, x, y, w, h, type);
            break;
    }
    if (ptr > 0x80000000) {
        D_801171B8_opening[idx].unk_04 = ptr;
    }
    D_801171B8_opening[idx].unk_00 = id;
}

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

static inline void opDemoSprInit(void) {
    OpDemoSprPos pos[10] = {
        { 20, 20, 3, 0xFFFFFF00 },
        { 50, 180, 8, 0xFFFFFF00 },
        { 30, 120, 20, 0xFFFFFF00 },
        { 75, 80, 75, 0xC0F08000 },
        { 90, 200, 120, 0xFFFFFF00 },
        { 120, 45, 45, 0xC0C00000 },
        { 160, 80, 24, 0xFFFFFF00 },
        { 200, 160, 62, 0xC0C0FF00 },
        { 220, 120, 0, 0x8040FF00 },
        { 240, 50, 80, 0xFFFFFF00 },
    };
    s32 i;

    func_80111C08_opening();
    for (i = 0; i < 10; i++) {
        if (i == 0) {
            opSprBGCreate(0, 0xF0009);
        } else if (i == 1) {
            opSprBGCreate(1, 0xF000A);
        } else {
            if (i & 1) {
                opEspCreate(i, 0);
                opSprAttrSet(i, 0x4000);
                func_80106768_opening(i, 0, func_80111C30_opening(6));
            } else {
                opEspCreate(i, 1);
                opSprAttrSet(i, 0x4000);
                func_80106768_opening(i, 0, func_80111C30_opening(6));
            }
        }
        opSprPosSet(i, pos[i].x, pos[i].y);
        func_8000BEAC_main(opEspIdGet(i), 0xFF, 0xFF, 0xFF);
    }
}

void opDemoEvent(void) {
    s32 isDemo;
    s32 i;
    f32 r;

    D_800CD280_main = 1;
    if (omovlevtno == 0) {
        isDemo = 1;
    } else {
        isDemo = omovlevtno == 1;
    }

    opContErrorDispOn();
    if (isDemo != 0) {
        HuAudSeqPlay(0x39);
    }
    HuAudFXPlay(0x234);
    MBBackLoad(0x1F);
    func_800E9344_shared_board(10.0f, 10000.0f);
    opModelCreate(0xB, 0xF0007, 0x2A9);
    opModelPosSet(0xB, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0xB, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(0xB, 0);
    opMotionFlagSet(0xB, 1);
    opModelDispOff(0xB);
    opDemoSprInit();
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    {
        Vec camPos = { 600.0f, 80.0f, 800.0f };
        Vec camTarget = { 0.0f, 0.0f, -100.0f };
        func_800E92D4_shared_board();
        func_80110FB0_opening(&camPos, &camTarget);
    }
    if (isDemo != 0) {
        func_80108118_opening(0, 0x5A00);
        func_80107CD0_opening(0, 0x4D01);
        func_80107E2C_opening(0);
    } else {
        func_80108118_opening(0, 0x5A00);
        func_80107CD0_opening(0, 0x4D00);
        opSleep(0x3C);
    }
    if (isDemo != 0) {
        HuAudFXPlay(0x235);
    }
    func_80111580_opening(0.0f, 0.0f, 0.0f, 0.0f);
    {
        Vec camPos = { 0.0f, 0.0f, 2000.0f };
        Vec camTarget = { 0.0f, 0.0f, 0.0f };
        func_80110FB0_opening(&camPos, &camTarget);
    }
    opModelDispOn(0xB);
    if (isDemo != 0) {
        HuAudFXPlay(0x236);
    }
    func_80106DD0_opening(0xB, 3);
    opMotionEndWait(0xB);
    if (isDemo != 0) {
        HuAudFXPlay(0x237);
    }
    opWipeWhiteOutCreate(0xF, 0x14);
    HuPrcSleep(0x32);
    opModelKill(0xB);
    opModelCreate(0xB, 0xA0122, 0x2A9);
    opModelPosSet(0xB, 0.0f, 0.0f, 0.0f);
    opModelRotSet(0xB, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0xB, 1.0f, 1.0f, 1.0f);
    opMotionCreate(0x6C, 0xA0123, 0);
    opMotionCreate(0x6D, 0xA0124, 0);
    opMotionCreate(0x6E, 0xA012B, 0);
    opMotionSet(0xB, 0x6D, 1);
    opMotionFlagSet(0xB, 1);
    opMotionTimeSet(0xB, 1);
    func_80046030_main(opModelIdGet(0xB), -5);
    opDemoStarWaitCreate(0, 0xB, 0.0f, 0.0f, 0.0f, 50.0f, 0x2D);
    opWipeWhiteInCreate(0xF, 0x10);
    HuPrcSleep(0x10);
    HuPrcSleep(0x14);
    func_80107C70_opening(0);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D03);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D02);
        opSleep(0x78);
    }
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D05);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D04);
        opSleep(0x78);
    }
    func_80107CD0_opening(0, 0x4D06);
    opDemoObjKill(0);
    {
        Vec from, to, pos;
        Mtx mtx;
        HmfModel *hmf;
        f32 ang;
        f32 t;
        s32 i;
        hmf = &HmfModelData[opModelIdGet(0xB)];
        func_8002367C_main(&mtx, (Mtx *)&hmf->mtx);
        ang = 0.0f;
        opMotionShiftSet(0xB, 0x6E, 4, 4, 2);
        if (isDemo != 0) {
            func_80107CD0_opening(0, 0x4D07);
            func_80107E2C_opening(0);
        } else {
            func_80107CD0_opening(0, 0x4D06);
            opSleep(0x78);
        }
        func_80107CA0_opening(0);
        opMotionFlagSet(0xB, 1);
        if (isDemo != 0) {
            HuAudFXPlay(0x238);
        }
        opModelPosGet(0xB, &from.x, &from.y, &from.z);
        HuVecCopyXYZ(&to, -1000.0f, -2000.0f, 0.0f);
        for (i = 0; i < 0x1E; i++) {
            t = (f32)i * 0.033333335f;
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0xB, pos.x, pos.y, pos.z);
            ang += 17.23f;
            if (ang > 360.0f) {
                ang -= 360.0f;
            }
            hmf->rot.z = ang;
            HuPrcVSleep();
        }
        hmf = &HmfModelData[opModelIdGet(0xB)];
        func_8002367C_main((Mtx *)&hmf->mtx, &mtx);
    }
    HuPrcSleep(0x10);
    func_80107C70_opening(0);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D09);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D08);
        opSleep(0x3C);
    }
    opWipeOutCreate(0xF, 0x14);
    if (isDemo != 0) {
        HuAudSeqFadeOut(0x17);
    }
    func_8004AB0C_main(0x17);
    HuPrcSleep(0x17);
    func_80107CA0_opening(0);
    for (i = 0; i < 0xA; i++) {
        opSprKill(i);
    }
    opModelKill(0x6E);
    MBBackKill();
    MBBackLoad(0x20);
    func_800E92D4_shared_board();
    Hu3DCamSetPerspective(0, 40.0f, 500.0f, 8000.0f);
    func_80110FB0_opening(&D_80114B70_opening[0], &D_80114B70_opening[1]);
    opModelDispOff(0xB);
    {
        s16 model;
        opDemoCharCreate(0, 0x200A0, 19.0f, 0.0f, 2700.0f);
        opModelRotSet(0, 0.0f, -30.0f, 0.0f);
        model = opModelIdGet(0);
        func_80017790_main(model, 2, 0, 0x200A4);
        func_80017A84_main(model, 2, 0, 1, 0);
        opDemoShadowCreate(0x20, 19.0f, 0.0f, 2700.0f);
        opDemoCharCreate(1, 0x300A0, -250.0f, 0.0f, 2920.5f);
        model = opModelIdGet(1);
        func_80017790_main(model, 2, 1, 0x300A4);
        func_80017A84_main(model, 2, 1, 7, 0);
        opDemoShadowCreate(0x21, -250.0f, 0.0f, 2920.5f);
        opModelDispOff(1);
        opDemoCharCreate(2, 0x700A0, 140.0f, 0.0f, 2680.0f);
        model = opModelIdGet(2);
        func_80017790_main(model, 2, 2, 0x700A4);
        func_80017A84_main(model, 2, 2, 3, 0);
        opDemoShadowCreate(0x22, 140.0f, 0.0f, 2680.0f);
        opModelScaleSet(0x22, 1.5f, 1.0f, 1.5f);
        opModelDispOff(2);
        opDemoCharCreate(3, 0x400A0, 240.0f, 0.0f, 2680.0f);
        model = opModelIdGet(3);
        func_80017790_main(model, 2, 3, 0x400A4);
        func_80017A84_main(model, 2, 3, 6, 0);
        opDemoShadowCreate(0x23, 240.0f, 0.0f, 2680.0f);
        opModelDispOff(3);
        opModelDispOff(0x23);
        opDemoCharCreate(4, 0x500A0, -240.0f, 0.0f, 2760.0f);
        model = opModelIdGet(4);
        func_80017790_main(model, 2, 4, 0x500A4);
        func_80017A84_main(model, 2, 4, 9, 0);
        opDemoShadowCreate(0x24, 240.0f, 0.0f, 2680.0f);
        opModelDispOff(4);
        opModelDispOff(0x24);
        opDemoCharCreate(5, 0x600A0, -140.0f, 0.0f, 2710.0f);
        model = opModelIdGet(5);
        func_80017790_main(model, 2, 5, 0x600A4);
        func_80017A84_main(model, 2, 5, 7, 0);
        opDemoShadowCreate(0x25, -140.0f, 0.0f, 2710.0f);
        opModelScaleSet(0x25, 1.5f, 1.0f, 1.5f);
        opModelDispOff(5);
        opModelDispOff(0x25);
    }
    opModelCreate(6, 0xF0004, 0x6A9);
    opModelPosSet(6, -77.25f, 40.0f, 2632.5f);
    opModelScaleSet(6, 1.0f, 1.0f, 1.0f);
    opModelPosSet(0x21, -77.25f, 0.0f, 2632.5f);
    opModelCreate(7, 0xF0003, 0x6A9);
    opModelPosSet(7, 19.0f, 15.0f, 2700.0f);
    opModelRotSet(7, 0.0f, -30.0f, 0.0f);
    opModelScaleSet(7, 1.0f, 1.0f, 1.0f);
    opModelPosSet(0x22, 19.0f, 15.0f, 2700.0f);
    opModelCreate(8, 0xF0005, 0x6A9);
    opModelPosSet(8, -51.0f, 92.5f, 2651.25f);
    opModelScaleSet(8, 1.0f, 1.0f, 1.0f);
    opModelCreate(9, 0xF0002, 0x2A9);
    opModelPosSet(9, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(9, 1.0f, 1.0f, 1.0f);
    opModelCreate(0xA, 0xA015E, 0xAA9);
    opModelPosSet(0xA, -430.0f, 60.0f, 2605.0f);
    opModelScaleSet(0xA, 0.3f, 0.3f, 0.3f);
    opMotionFlagSet(0xA, 2);
    func_80114250_opening(0xC, 0xA, -340.0f, 60.0f, 2555.0f);
    opModelCreate(0x1A, 0xB0001, 0x6A9);
    opModelPosSet(0x1A, -400.0f, 25.0f, 2650.0f);
    opModelScaleSet(0x1A, 1.8f, 1.0f, 1.8f);
    opMotionTimeSet(0x1A, 0);
    opMotionFlagSet(0x1A, 1);
    opModelDispOff(0x1A);
    opModelCreate(0x1B, 0xA015E, 0xAA9);
    opModelPosSet(0x1B, 0.0f, 100.0f, 100.0f);
    opModelScaleSet(0x1B, 0.3f, 0.3f, 0.3f);
    opMotionFlagSet(0x1B, 2);
    func_80114250_opening(0xB, 0x1B, -340.0f, 80.0f, 3100.0f);
    opMotionCreate(0x28, 0x20000, 0);
    opMotionCreate(0x29, 0x20001, 0);
    opMotionCreate(0x2A, 0xF000B, 0);
    opMotionCreate(0x2B, 0xF000C, 0);
    opMotionCreate(0x2C, 0x2001B, 0);
    opMotionCreate(0x2D, 0x1D003B, 0);
    opMotionCreate(0x2E, 0xF000D, 0);
    opMotionCreate(0x2F, 0xF000E, 0);
    opMotionCreate(0x32, 0xF0010, 0);
    opMotionCreate(0x33, 0x2009C, 0);
    opMotionCreate(0x34, 0xF0011, 0);
    opMotionCreate(0x35, 0x2009B, 0);
    opMotionCreate(0x38, 0x30000, 0);
    opMotionCreate(0x39, 0x30001, 0);
    opMotionCreate(0x3A, 0xF0012, 0);
    opMotionCreate(0x3C, 0x3007A, 0);
    opMotionCreate(0x3D, 0x3009C, 0);
    opMotionCreate(0x3E, 0x3009B, 0);
    opMotionCreate(0x40, 0x70000, 0);
    opMotionCreate(0x41, 0x70001, 0);
    opMotionCreate(0x42, 0x1D0053, 0);
    opMotionCreate(0x43, 0xF0014, 0);
    opMotionCreate(0x46, 0x7009C, 0);
    opMotionCreate(0x47, 0x7009B, 0);
    opMotionCreate(0x48, 0x40000, 0);
    opMotionCreate(0x49, 0x40001, 0);
    opMotionCreate(0x4A, 0xF0015, 0);
    opMotionCreate(0x4D, 0x4009C, 0);
    opMotionCreate(0x4E, 0x40032, 0);
    opMotionCreate(0x4F, 0x4009B, 0);
    opMotionCreate(0x50, 0x50000, 0);
    opMotionCreate(0x51, 0x50001, 0);
    opMotionCreate(0x52, 0xF0016, 0);
    opMotionCreate(0x55, 0x5009C, 0);
    opMotionCreate(0x56, 0x50033, 0);
    opMotionCreate(0x57, 0x5009B, 0);
    opMotionCreate(0x58, 0x60000, 0);
    opMotionCreate(0x59, 0x60001, 0);
    opMotionCreate(0x5A, 0xF0018, 0);
    opMotionCreate(0x5B, 0xF0019, 0);
    opMotionCreate(0x5E, 0x6009C, 0);
    opMotionCreate(0x5F, 0xF001B, 0);
    opMotionCreate(0x60, 0x6009B, 0);
    opModelDispOn(0xB);
    opModelPosSet(0xB, 920.0f, 2060.0f, 2580.0f);
    opModelRotSet(0xB, 0.0f, 45.0f, 0.0f);
    opModelScaleSet(0xB, 2.5f, 2.5f, 2.5f);
    opMotionFlagSet(0xB, 1);
    opMotionSet(0xB, 0x6D, 1);
    opMotionFlagSet(0xB, 1);
    opMotionTimeSet(0xB, 1);
    opMotionSet(0, 0x2A, 2);
    opWipeInCreate(0xF, 0x10);
    HuPrcSleep(8);
    if (isDemo == 0) {
        HuAudSeqPlay(1);
    }
    HuPrcSleep(8);
    if (isDemo != 0) {
        HuAudSeqPlay(0x3A);
    }
    HuPrcSleep(0x1E);
    func_80107C70_opening(0);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D0B);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D0A);
        opSleep(0x3C);
    }
    opMotionShiftSet(0, 0x2B, 4, 4, 0);
    opMotionEndWait(0);
    opMotionShiftSet(0, 0x32, 4, 4, 2);
    HuPrcSleep(0x14);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D0D);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D0C);
        opSleep(0x1C);
    }
    func_80107CA0_opening(0);
    {
        Vec from, to, pos;
        s32 i;
        s32 time;
        f32 t;
        opModelPosGet(0xB, &from.x, &from.y, &from.z);
        HuVecCopyXYZ(&to, -580.0f, 60.0f, 2580.0f);
        for (i = 0; i < 0x11; i++) {
            t = (f32)i * 0.0625f;
            t = t * t;
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0xB, pos.x, pos.y, pos.z);
            HuPrcVSleep();
            if (i == 0xE) {
                opModelDispOn(0x1A);
                opMotionTimeSet(0x1A, 0);
                func_80106DD0_opening(0x1A, 1);
            }
        }
        if (isDemo != 0) {
            HuAudFXPlay(0x239);
        }
        time = 0x28;
        func_80114150_opening(0xB, -1580.0f, 600.0f, 3430.0f, time);
        func_80114150_opening(0xC, -780.0f, 590.0f, 3430.0f, time);
        func_80110D8C_opening(0xC, 4.0f);
        opMotionShiftSet(0, 0x2C, 4, 4, 2);
        if (isDemo != 0) {
            HuAudFXPlay(0x287);
        }
        /* A statement expression, because the original frees the stack space of ang after this
         * loop (later locals reuse it). A plain block keeps the space and changes the frame. */
        ({
            Vec ang[4];
            f32 s;
            f32 r;
            HmfModel *hmf;
            for (i = 0; i < 4; i++) {
                ang[i].x = ang[i].y = ang[i].z = 0.0f;
            }
            for (i = 0; i < 0x15; i++) {
                t = (f32)i * 0.05f;
                HuVecCopyXYZ(&from, 19.0f, 0.0f, 2700.0f);
                HuVecCopyXYZ(&to, 1519.0f, 1500.0f, 2700.0f);
                HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
                opModelPosSet(0, pos.x, pos.y, pos.z);
                opModelPosSet(32, pos.x, 0.0f, pos.z);
                s = 1.0f - (t * 0.9f);
                opModelScaleSet(0x20, s, s, s);
                hmf = &HmfModelData[opModelIdGet(0)];
                opModelRotSet(0, ang[0].x, ang[0].y, ang[0].z);
                ang[0].x = (ang[0].x + 33.0f < 360.0f) ? ang[0].x + 33.0f : ang[0].x + 33.0f - 360.0f;
                HuVecCopyXYZ(&from, -77.25f, 40.0f, 2632.5f);
                HuVecCopyXYZ(&to, 922.75f, 1540.0f, 2632.5f);
                HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
                opModelPosSet(6, pos.x, pos.y, pos.z);
                opModelPosSet(33, pos.x, 0.0f, pos.z);
                s = 1.0f - (t * 0.9f);
                opModelScaleSet(0x21, s, s, s);
                hmf = &HmfModelData[opModelIdGet(6)];
                opModelRotSet(6, ang[1].x, ang[1].y, ang[1].z);
                ang[1].x = (ang[1].x + 66.0f < 360.0f) ? ang[1].x + 66.0f : ang[1].x + 66.0f - 360.0f;
                ang[1].y = (ang[1].y + 12.0f < 360.0f) ? ang[1].y + 12.0f : ang[1].y + 12.0f - 360.0f;
                HuVecCopyXYZ(&from, 19.0f, 15.0f, 2700.0f);
                HuVecCopyXYZ(&to, 1419.0f, 1515.0f, 2700.0f);
                HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
                opModelPosSet(7, pos.x, pos.y, pos.z);
                opModelPosSet(34, pos.x, 0.0f, pos.z);
                s = 1.0f - (t * 0.9f);
                opModelScaleSet(0x22, s, s, s);
                hmf = &HmfModelData[opModelIdGet(7)];
                opModelRotSet(7, ang[2].x, ang[2].y, ang[2].z);
                ang[2].x = (ang[2].x + 13.0f < 360.0f) ? ang[2].x + 13.0f : ang[2].x + 13.0f - 360.0f;
                ang[2].y = (ang[2].y + 42.0f < 360.0f) ? ang[2].y + 42.0f : ang[2].y + 42.0f - 360.0f;
                HuVecCopyXYZ(&from, -51.0f, 92.5f, 2651.25f);
                HuVecCopyXYZ(&to, 1549.0f, 1592.5f, 2651.25f);
                HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
                opModelPosSet(8, pos.x, pos.y, pos.z);
                hmf = &HmfModelData[opModelIdGet(8)];
                opModelRotSet(8, ang[3].x, ang[3].y, ang[3].z);
                ang[3].x = (ang[3].x + 123.0f < 360.0f) ? ang[3].x + 123.0f : ang[3].x + 123.0f - 360.0f;
                ang[3].y = (ang[3].y + 45.0f < 360.0f) ? ang[3].y + 45.0f : ang[3].y + 45.0f - 360.0f;
                HuPrcVSleep();
            }
        });
    }
    HuPrcSleep(0x14);
    opModelKill(0x1A);
    HuPrcSleep(3);
    opMotionShiftSet(0, 0x34, 4, 4, 2);
    opMotionShiftSet(1, 0x39, 4, 4, 2);
    opMotionShiftSet(2, 0x41, 4, 4, 2);
    opMotionShiftSet(3, 0x49, 4, 4, 2);
    opMotionShiftSet(4, 0x51, 4, 4, 2);
    opMotionShiftSet(5, 0x59, 4, 4, 2);
    opMotionSpeedSet(1, 1.6f);
    opMotionSpeedSet(2, 1.6f);
    opMotionSpeedSet(3, 1.6f);
    opMotionSpeedSet(4, 1.6f);
    opMotionSpeedSet(5, 1.6f);
    opModelDispOn(1);
    opModelDispOn(2);
    opModelDispOn(3);
    opModelDispOn(4);
    opModelDispOn(5);
    opModelDispOn(0x20);
    opModelScaleSet(0x20, 1.0f, 1.0f, 1.0f);
    opModelDispOn(0x21);
    opModelScaleSet(0x21, 1.0f, 1.0f, 1.0f);
    opModelDispOn(0x22);
    opModelScaleSet(0x22, 1.0f, 1.0f, 1.0f);
    opModelDispOn(0x23);
    opModelDispOn(0x24);
    opModelDispOn(0x25);
    {
        Vec from, to, guidePos, pos;
        s32 i;
        s32 j;
        f32 t;
        for (i = 0x37; i < 0x79; i++) {
            t = (f32)i * 0.008333334f;
            if (i == 100) {
                func_80107C70_opening(0);
                func_80107CD0_opening(0, 0x4D0E);
            }
            HuVecCopyXYZ(&from, 1519.0f, 0.0f, 2700.0f);
            HuVecCopyXYZ(&to, 62.5f, 0.0f, 2775.0f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0, pos.x, pos.y, pos.z);
            opModelPosSet(0x20, pos.x, 0.0f, pos.z);
            HuVecCopyXYZ(&to, -580.0f, 60.0f, 2580.0f);
            opModelRotSet(0, 0.0f, func_80111164_opening(pos.x, pos.z, to.x, to.z), 0.0f);
            HuVecCopyXYZ(&from, -850.0f, 0.0f, 3920.5f);
            HuVecCopyXYZ(&to, -300.0f, 0.0f, 2920.5f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(1, pos.x, pos.y, pos.z);
            opModelPosSet(0x21, pos.x, 0.0f, pos.z);
            opModelRotSet(1, 0.0f, func_80111164_opening(pos.x, pos.z, (to.x - from.x) + pos.x, (to.z - from.z) + pos.z), 0.0f);
            HuVecCopyXYZ(&from, 1640.0f, 0.0f, 2680.0f);
            HuVecCopyXYZ(&to, 120.0f, 0.0f, 2505.0f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(2, pos.x, pos.y, pos.z);
            opModelPosSet(0x22, pos.x, 0.0f, pos.z);
            HuVecCopyXYZ(&to, -580.0f, 60.0f, 2580.0f);
            opModelRotSet(2, 0.0f, func_80111164_opening(pos.x, pos.z, to.x, to.z), 0.0f);
            HuVecCopyXYZ(&from, 1740.0f, 0.0f, 2680.0f);
            HuVecCopyXYZ(&to, 240.0f, 0.0f, 2680.0f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(3, pos.x, pos.y, pos.z);
            opModelPosSet(0x23, pos.x, 0.0f, pos.z);
            HuVecCopyXYZ(&to, -580.0f, 60.0f, 2580.0f);
            opModelRotSet(3, 0.0f, func_80111164_opening(pos.x, pos.z, to.x, to.z), 0.0f);
            HuVecCopyXYZ(&from, 960.0f, 0.0f, 3360.0f);
            HuVecCopyXYZ(&to, -190.0f, 0.0f, 2775.0f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(4, pos.x, pos.y, pos.z);
            opModelPosSet(0x24, pos.x, 0.0f, pos.z);
            HuVecCopyXYZ(&to, -580.0f, 60.0f, 2580.0f);
            opModelRotSet(4, 0.0f, func_80111164_opening(pos.x, pos.z, to.x, to.z), 0.0f);
            HuVecCopyXYZ(&from, 1160.0f, 0.0f, 3310.0f);
            HuVecCopyXYZ(&to, -140.0f, 0.0f, 2575.0f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(5, pos.x, pos.y, pos.z);
            opModelPosSet(0x25, pos.x, pos.y, pos.z);
            HuVecCopyXYZ(&to, -580.0f, 60.0f, 2580.0f);
            opModelRotSet(5, 0.0f, func_80111164_opening(pos.x, pos.z, to.x, to.z), 0.0f);
            HuPrcVSleep();
        }
        opMotionSpeedSet(0, 1.0f);
        opMotionSpeedSet(1, 1.0f);
        opMotionSpeedSet(2, 1.0f);
        opMotionSpeedSet(3, 1.0f);
        opMotionSpeedSet(4, 1.0f);
        opMotionSpeedSet(5, 1.0f);
        opMotionShiftSet(0, 0x28, 4, 4, 2);
        opMotionShiftSet(2, 0x40, 4, 4, 2);
        opMotionShiftSet(3, 0x48, 4, 4, 2);
        opMotionShiftSet(4, 0x50, 4, 4, 2);
        opMotionShiftSet(5, 0x58, 4, 4, 2);
        HuVecCopyXYZ(&from, -850.0f, 0.0f, 3920.5f);
        HuVecCopyXYZ(&to, -300.0f, 0.0f, 2920.5f);
        opModelPosGet(1, &pos.x, &pos.y, &pos.z);
        HuVecCopyXYZ(&to, (to.x - from.x) + pos.x, 0.0f, (to.z - from.z) + pos.z);
        opModelPosGet(1, &from.x, &from.y, &from.z);
        opModelPosGet(0xB, &guidePos.x, &guidePos.y, &guidePos.z);
        opMotionShiftSet(1, 0x3D, 4, 4, 2);
        for (j = 0; j < 9; j++) {
            f32 rate = (f32)j * 0.125f;

            opModelRotSet(1, 0.0f, func_8011124C_opening(to.x - from.x, to.z - from.z, guidePos.x - from.x, guidePos.z - from.z, rate), 0.0f);
            HuPrcVSleep();
        }
        opMotionShiftSet(1, 0x3A, 4, 4, 2);
        if (isDemo != 0) {
            func_80107CD0_opening(0, 0x4D0F);
            func_80107E2C_opening(0);
        } else {
            func_80107CD0_opening(0, 0x4D0E);
            opSleep(0x5A);
        }
        func_80107CA0_opening(0);
        HuPrcSleep(0x14);
        opMotionShiftSet(0, 0x33, 4, 4, 2);
        opMotionShiftSet(2, 0x46, 4, 4, 2);
        opMotionShiftSet(3, 0x4D, 4, 4, 2);
        opMotionShiftSet(4, 0x55, 4, 4, 2);
        opMotionShiftSet(5, 0x5E, 4, 4, 2);
        for (i = 0; i < 0x11; i++) {
            t = (f32)i * 0.0625f;
            opModelPosGet(4, &to.x, &to.y, &to.z);
            opModelPosGet(0, &from.x, &from.y, &from.z);
            opModelRotGet(0, &pos.x, &pos.y, &pos.z);
            opModelRotSet(0, 0.0f, func_80111490_opening(pos.y, to.x - from.x, to.z - from.z, t), 0.0f);
            opModelPosGet(3, &to.x, &to.y, &to.z);
            opModelPosGet(2, &from.x, &from.y, &from.z);
            opModelRotGet(2, &pos.x, &pos.y, &pos.z);
            opModelRotSet(2, 0.0f, func_80111490_opening(pos.y, to.x - from.x, to.z - from.z, t), 0.0f);
            opModelPosGet(2, &to.x, &to.y, &to.z);
            opModelPosGet(3, &from.x, &from.y, &from.z);
            opModelRotGet(3, &pos.x, &pos.y, &pos.z);
            opModelRotSet(3, 0.0f, func_80111490_opening(pos.y, to.x - from.x, to.z - from.z, t), 0.0f);
            opModelPosGet(0, &to.x, &to.y, &to.z);
            opModelPosGet(4, &from.x, &from.y, &from.z);
            opModelRotGet(4, &pos.x, &pos.y, &pos.z);
            opModelRotSet(4, 0.0f, func_80111490_opening(pos.y, to.x - from.x, to.z - from.z, t), 0.0f);
            HuVecCopyXYZ(&to, -60.0f, 0.0f, 2775.0f);
            opModelPosGet(5, &from.x, &from.y, &from.z);
            opModelRotGet(5, &pos.x, &pos.y, &pos.z);
            opModelRotSet(5, 0.0f, func_80111490_opening(pos.y, to.x - from.x, to.z - from.z, t), 0.0f);
            HuPrcVSleep();
        }
    }
    opMotionShiftSet(0, 0x28, 4, 4, 2);
    opMotionShiftSet(2, 0x40, 4, 4, 2);
    opMotionShiftSet(3, 0x48, 4, 4, 2);
    opMotionShiftSet(4, 0x50, 4, 4, 2);
    opMotionShiftSet(5, 0x58, 4, 4, 2);
    HuPrcSleep(4);
    opMotionShiftSet(0, 0x2D, 8, 8, 2);
    HuPrcSleep(4);
    opMotionShiftSet(1, 0x3A, 8, 8, 2);
    HuPrcSleep(4);
    opMotionShiftSet(2, 0x42, 8, 8, 2);
    HuPrcSleep(4);
    opMotionShiftSet(3, 0x4A, 8, 8, 2);
    HuPrcSleep(4);
    opMotionShiftSet(4, 0x52, 8, 8, 2);
    HuPrcSleep(4);
    opMotionShiftSet(5, 0x5A, 8, 8, 2);
    HuPrcSleep(0x14);
    func_80107CA0_opening(0);
    HuPrcSleep(0x1E);
    func_80107C70_opening(0);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D11);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D10);
        opSleep(0x64);
    }
    HuPrcSleep(0xA);
    opDemoObjKill(0xB);
    opDemoObjKill(0xC);
    opModelKill(0xA);
    opModelKill(0x1B);
    opModelKill(6);
    opModelKill(7);
    opModelKill(8);
    opModelKill(0x2A);
    opModelKill(0x2B);
    opModelKill(0x2C);
    opModelKill(0x32);
    opModelKill(0x34);
    HuPrcSleep(3);
    func_80107CA0_opening(0);
    MBBackKill();
    MBBackLoad(0x21);
    func_800E92D4_shared_board();
    Hu3DCamSetPerspective(0, 40.0f, 500.0f, 8000.0f);
    func_80110FB0_opening(&D_80114B88_opening[0], &D_80114B88_opening[1]);
    opModelCreate(0xC, 0xA0089, 0x6A9);
    opModelPosSet(0xC, 4340.0f, 4720.0f, 5925.0f);
    opModelScaleSet(0xC, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0xC, 2);
    opModelCreate(0xD, 0xF0001, 0x6A9);
    opModelPosSet(0xD, 4340.0f, 4720.0f, 5925.0f);
    opModelScaleSet(0xD, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0xD, 2);
    opModelCreate(0xE, 0xF0000, 0x6A9);
    opModelPosSet(0xE, 4340.0f, 4720.0f, 5925.0f);
    opModelScaleSet(0xE, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0xE, 1);
    {
        s16 model;
        s16 hook;
        hook = opModelIdGet(0xD);
        model = opModelIdGet(0xE);
        func_8001C258_main(model, 0x4000, 0x4000);
        func_8001EF6C_main(model, hook, "hook");
    }
    {
        Vec from, to, pos;
        s32 i;
        f32 t;
        f32 r;
        f32 s;
        if (isDemo != 0) {
            HuAudFXPlay(0x23A);
        }
        for (i = 1; i < 0x74; i++) {
            t = (f32)i * 0.008333334f;
            t = sindf(t * 90.0f);
            if (i == 0x21) {
                func_80107C70_opening(0);
                func_80107CD0_opening(0, 0x4D12);
            }
            HuVecCopyXYZ(&from, 4340.0f, 4420.0f, 5925.0f);
            HuVecCopyXYZ(&to, D_80114B88_opening[0].x - 10.0f, D_80114B88_opening[0].y + 40.0f, D_80114B88_opening[0].z - 20.0f);
            to.y += (t - 0.5f) * 1600.0f * (t - 0.5f);
            r = func_80111164_opening(D_80114B88_opening[0].x, D_80114B88_opening[0].z, D_80114B88_opening[1].x, D_80114B88_opening[1].z);
            /* No effect (r is recalculated below), but the leftover compares are needed to match. */
            if (r < 0.0f) {
                r += 360.0f;
            }
            if (i > 0x3C) {
                r *= (t < 0.5f) ? 0.0f : t;
            }
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            r = func_80111164_opening(D_80114B88_opening[0].x, D_80114B88_opening[0].z, to.x, to.z);
            opModelRotSet(0xC, 0.0f, r, 0.0f);
            opModelRotSet(0xD, 0.0f, r, 0.0f);
            opModelPosSet(0xC, pos.x, pos.y, pos.z);
            opModelPosSet(0xD, pos.x, pos.y, pos.z);
            HuPrcVSleep();
        }
    }
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D13);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D12);
        opSleep(0x28);
    }
    func_80107CA0_opening(0);
    opModelDispOff(0xC);
    opModelDispOff(0xD);
    opModelDispOff(0xE);
    MBBackKill();
    MBBackLoad(0x20);
    func_800E92D4_shared_board();
    Hu3DCamSetPerspective(0, 40.0f, 500.0f, 8000.0f);
    func_80110FB0_opening(&D_80114B70_opening[0], &D_80114B70_opening[1]);
    opModelCreate(6, 0xF0006, 0x6A9);
    {
        Vec pos;
        opModelPosGet(0xE, &pos.x, &pos.y, &pos.z);
        opModelPosSet(6, pos.x, pos.y, pos.z);
        opModelScaleSet(6, 1.0f, 1.0f, 1.0f);
        opMotionFlagSet(6, 1);
        opMotionTimeSet(6, 0);
        opModelDispOn(6);
        opModelCreate(0x2B, 0xF0006, 0x6A9);
        opModelPosGet(0xE, &pos.x, &pos.y, &pos.z);
        opModelPosSet(6, pos.x, 150.0f, pos.z);
        opModelScaleSet(0x2B, 1.0f, 1.0f, 1.0f);
        opMotionFlagSet(0x2B, 1);
        opMotionTimeSet(0x2B, 0);
        opModelDispOff(0x2B);
        opModelCreate(0xF, 0xA0075, 0x6A9);
        opModelPosGet(0xE, &pos.x, &pos.y, &pos.z);
        opModelPosSet(0xF, pos.x, pos.y, pos.z);
        opModelScaleSet(0xF, 1.0f, 1.0f, 1.0f);
        opMotionFlagSet(0xF, 1);
        opModelDispOff(0xF);
        opMotionCreate(0x68, 0xA0076, 0);
        opMotionCreate(0x69, 0xA0077, 0);
        opMotionCreate(0x6A, 0xA0078, 0);
        opMotionSet(0xF, 0x69, 1);
        opMotionTimeSet(0xF, 0);
        opModelPosGet(4, &pos.x, &pos.y, &pos.z);
        pos.x -= 50.0f;
        pos.z += 25.0f;
        opModelPosSet(4, pos.x, pos.y, pos.z);
        opModelPosSet(0x24, pos.x, pos.y, pos.z);
        opModelDispOn(0xC);
        opModelDispOn(0xD);
        opModelDispOn(0xE);
        opMotionTimeSet(0xD, 0);
        opMotionSet(0, 0x33, 2);
        opMotionSet(2, 0x46, 2);
        opMotionSet(3, 0x4D, 2);
        opMotionSet(4, 0x55, 2);
        opMotionSet(5, 0x5E, 2);
    }
    {
        Vec from, to, pos, itemPos;
        f32 rotY;
        f32 rotX2;
        f32 rotY2;
        f32 rotZ2;
        f32 rot;
        s32 i;
        s32 j;
        f32 t;
        f32 r;
        f32 s;
        pos.x = pos.y = pos.z = 0.0f;
        opDemoShadowCreate(0x1D, pos.x, pos.y, pos.z);
        opDemoShadowCreate(0x1E, pos.x, pos.y, pos.z);
        opModelDispOff(0x1E);
        HuVecCopyXYZ(&from, 800.0f, 400.0f, 2320.0f);
        HuVecCopyXYZ(&to, -880.0f, 400.0f, 3231.5f);
        rot = func_80111164_opening(from.x, from.z, to.x, to.z);
        opModelRotSet(0xC, 0.0f, rot, 0.0f);
        opModelRotSet(0xD, 0.0f, rot, 0.0f);
        for (i = 0; i < 0x68; i += 2) {
            t = (f32)i * 0.004166667f;
            HuVecCopyXYZ(&from, 800.0f, 400.0f, 2320.0f);
            HuVecCopyXYZ(&to, -880.0f, 400.0f, 3231.5f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0xC, pos.x, pos.y, pos.z);
            opModelPosSet(0xD, pos.x, pos.y, pos.z);
            opModelPosSet(0x1D, pos.x, 0.0f, pos.z);
            opModelScaleSet(0x1D, 0.5f, 0.5f, 0.5f);
            opModelPosSet(0x1E, pos.x, 0.0f, pos.z);
            opModelScaleSet(0x1E, 0.5f, 0.5f, 0.5f);
            opModelPosGet(0, &from.x, &from.y, &from.z);
            opModelRotGet(0, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            opModelRotSet(0, 0.0f, rot, 0.0f);
            opModelPosGet(2, &from.x, &from.y, &from.z);
            opModelRotGet(2, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(2, 0.0f, rot, 0.0f);
            opModelPosGet(3, &from.x, &from.y, &from.z);
            opModelRotGet(3, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(3, 0.0f, rot, 0.0f);
            opModelPosGet(4, &from.x, &from.y, &from.z);
            opModelRotGet(4, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(4, 0.0f, rot, 0.0f);
            opModelPosGet(5, &from.x, &from.y, &from.z);
            opModelRotGet(5, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(5, 0.0f, rot, 0.0f);
            HuPrcVSleep();
            if (i == 0x2C) {
                opMotionShiftSet(0, 0x35, 8, 0x10, 2);
                opMotionShiftSet(2, 0x47, 8, 0x10, 2);
                opMotionShiftSet(3, 0x4F, 8, 0x10, 2);
                opMotionShiftSet(4, 0x57, 8, 0x10, 2);
                opMotionShiftSet(5, 0x60, 8, 0x10, 2);
            }
        }
        func_8001C258_main(opModelIdGet(0xE), 0x4000, 0);
        opModelRotGet(0xD, &itemPos.x, &itemPos.y, &itemPos.z);
        opModelRotSet(0xE, itemPos.x, itemPos.y, itemPos.z);
        s = itemPos.y;
        opModelPosGet(0xD, &itemPos.x, &itemPos.y, &itemPos.z);
        itemPos.x += sindf(s) * 142.0;
        itemPos.y += -108.0f;
        itemPos.z += cosdf(s) * 142.0;
        opModelPosSet(0xE, itemPos.x, itemPos.y, itemPos.z);
        opModelDispOff(0xD);
        opMotionShiftSet(0, 0x33, 8, 8, 2);
        opMotionShiftSet(2, 0x46, 8, 8, 2);
        opMotionShiftSet(3, 0x4D, 8, 8, 2);
        opMotionShiftSet(4, 0x55, 8, 8, 2);
        opMotionShiftSet(5, 0x5E, 8, 8, 2);
        opMotionSpeedSet(0, 0.3f);
        opMotionSpeedSet(2, 0.3f);
        opMotionSpeedSet(3, 0.3f);
        opMotionSpeedSet(4, 0.3f);
        opMotionSpeedSet(5, 0.3f);
        opModelDispOn(0x1E);
        opModelRotGet(0xE, &rotX2, &rotY2, &rotZ2);
        for (i = 0x68, j = 0; i < 0xA0; i += 2, j++) {
            if (j == 0x14) {
                func_80106DD0_opening(0xE, 1);
                if (isDemo != 0) {
                    HuAudFXPlay(0x23B);
                }
            }
            t = (f32)j * 0.05f;
            t = (t > 1.0f) ? 1.0f : t;
            HuVecCopyXYZ(&pos, itemPos.x, (t * t * (97.5f - itemPos.y)) + itemPos.y, itemPos.z);
            opModelPosSet(0xE, pos.x, pos.y, pos.z);
            rotY2 = func_80111490_opening(rotY2, -(D_80114B70_opening[0].x - pos.x), -(D_80114B70_opening[0].z - pos.z), t);
            opModelRotSet(0xE, 0.0f, rotY2, 0.0f);
            opModelPosSet(0x1E, pos.x, 0.0f, pos.z);
            {
                f32 scale = t * 0.5f + 0.5f;

                opModelScaleSet(0x1E, scale, scale, scale);
            }
            t = (f32)i * 0.004166667f;
            r = (f32)(i - 0x68) * 0.007352941f;
            HuVecCopyXYZ(&from, 800.0f, 400.0f, 2320.0f);
            HuVecCopyXYZ(&to, -880.0f, 400.0f, 3231.5f);
            to.y += r * 800.0f * r;
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0xC, pos.x, pos.y, pos.z);
            opModelPosSet(0xD, pos.x, pos.y, pos.z);
            opModelPosSet(0x1D, pos.x, 0.0f, pos.z);
            opModelScaleSet(0x1D, 0.5f, 0.5f, 0.5f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * 0.5f) + from.x, ((to.y - from.y) * 0.5f) + from.y, ((to.z - from.z) * 0.5f) + from.z);
            opModelPosGet(0, &from.x, &from.y, &from.z);
            opModelRotGet(0, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(0, 0.0f, rot, 0.0f);
            opModelPosGet(2, &from.x, &from.y, &from.z);
            opModelRotGet(2, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(2, 0.0f, rot, 0.0f);
            opModelPosGet(3, &from.x, &from.y, &from.z);
            opModelRotGet(3, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(3, 0.0f, rot, 0.0f);
            opModelPosGet(4, &from.x, &from.y, &from.z);
            opModelRotGet(4, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(4, 0.0f, rot, 0.0f);
            opModelPosGet(5, &from.x, &from.y, &from.z);
            opModelRotGet(5, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(5, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
        for (i = 0xA0; i < 0xF1; i += 2, j++) {
            t = (f32)j * 0.05f;
            if (j == 0x14) {
                func_80106DD0_opening(0xE, 1);
                if (isDemo != 0) {
                    HuAudFXPlay(0x23B);
                }
            }
            if (t > 1.0f) {
                t = 1.0f;
            }
            HuVecCopyXYZ(&pos, itemPos.x, (t * t * (97.5f - itemPos.y)) + itemPos.y, itemPos.z);
            opModelPosSet(0xE, pos.x, pos.y, pos.z);
            rotY2 = func_80111490_opening(rotY2, -(D_80114B70_opening[0].x - pos.x), -(D_80114B70_opening[0].z - pos.z), t);
            opModelRotSet(0xE, 0.0f, rotY2, 0.0f);
            opModelPosSet(0x1E, pos.x, 0.0f, pos.z);
            {
                f32 scale;

                scale = t * 0.5f + 0.5f;

                opModelScaleSet(0x1E, scale, scale, scale);
            }
            t = (f32)i * 0.004166667f;
            r = (f32)(i - 0x68) * 0.007352941f;
            HuVecCopyXYZ(&from, 800.0f, 400.0f, 2320.0f);
            HuVecCopyXYZ(&to, -880.0f, 400.0f, 3231.5f);
            to.y += r * 800.0f * r;
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0xC, pos.x, pos.y, pos.z);
            opModelPosSet(0xD, pos.x, pos.y, pos.z);
            opModelPosGet(0, &from.x, &from.y, &from.z);
            opModelRotGet(0, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(0, 0.0f, rot, 0.0f);
            opModelPosGet(2, &from.x, &from.y, &from.z);
            opModelRotGet(2, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(2, 0.0f, rot, 0.0f);
            opModelPosGet(3, &from.x, &from.y, &from.z);
            opModelRotGet(3, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 5.0f);
            opModelRotSet(3, 0.0f, rot, 0.0f);
            opModelPosGet(4, &from.x, &from.y, &from.z);
            opModelRotGet(4, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 9.0f);
            opModelRotSet(4, 0.0f, rot, 0.0f);
            opModelPosGet(5, &from.x, &from.y, &from.z);
            opModelRotGet(5, &to.x, &rotY, &to.z);
            r = func_80111164_opening(from.x, from.z, pos.x, pos.z);
            rot = r;
            if (r < 0.0f) {
                rot = r + 360.0f;
            }
            rot = func_801111AC_opening(rotY, rot, 9.0f);
            opModelRotSet(5, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
        opMotionShiftSet(0, 0x33, 4, 4, 2);
        opMotionSpeedSet(0, 1.0f);
        opMotionShiftSet(2, 0x46, 4, 4, 2);
        opMotionSpeedSet(2, 1.0f);
        opMotionShiftSet(3, 0x4D, 4, 4, 2);
        opMotionSpeedSet(3, 1.0f);
        opMotionShiftSet(4, 0x55, 4, 4, 2);
        opMotionSpeedSet(4, 1.0f);
        opMotionShiftSet(5, 0x5E, 4, 4, 2);
        opMotionSpeedSet(5, 1.0f);
        for (i = 0; i < 0x11; i++) {
            t = (f32)i * 0.0625f;
            HuVecCopyXYZ(&from, 800.0f, 400.0f, 2320.0f);
            HuVecCopyXYZ(&to, -880.0f, 400.0f, 3231.5f);
            HuVecCopyXYZ(&pos, ((to.x - from.x) * 0.5f) + from.x, ((to.y - from.y) * 0.5f) + from.y, ((to.z - from.z) * 0.5f) + from.z);
            opModelPosSet(0x1E, pos.x, 0.0f, pos.z);
            opModelScaleSet(0x1E, 1.0f, 1.0f, 1.0f);
            opModelPosGet(0, &from.x, &from.y, &from.z);
            opModelRotGet(0, &to.x, &rot, &to.z);
            rot = func_80111490_opening(rot, pos.x - from.x, pos.z - from.z, t);
            opModelRotSet(0, 0.0f, rot, 0.0f);
            opModelPosGet(2, &from.x, &from.y, &from.z);
            opModelRotGet(2, &to.x, &rot, &to.z);
            rot = func_80111490_opening(rot, pos.x - from.x, pos.z - from.z, t);
            opModelRotSet(2, 0.0f, rot, 0.0f);
            opModelPosGet(3, &from.x, &from.y, &from.z);
            opModelRotGet(3, &to.x, &rot, &to.z);
            rot = func_80111490_opening(rot, pos.x - from.x, pos.z - from.z, t);
            opModelRotSet(3, 0.0f, rot, 0.0f);
            t = (t + t > 1.0f) ? 1.0f : t + t;
            opModelPosGet(4, &from.x, &from.y, &from.z);
            opModelRotGet(4, &to.x, &rot, &to.z);
            rot = func_80111490_opening(rot, pos.x - from.x, pos.z - from.z, t);
            opModelRotSet(4, 0.0f, rot, 0.0f);
            opModelPosGet(5, &from.x, &from.y, &from.z);
            opModelRotGet(5, &to.x, &rot, &to.z);
            rot = func_80111490_opening(rot, pos.x - from.x, pos.z - from.z, t);
            opModelRotSet(5, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
    }
    opMotionShiftSet(2, 0x40, 4, 4, 2);
    opMotionShiftSet(3, 0x48, 4, 4, 2);
    opMotionShiftSet(4, 0x50, 4, 4, 2);
    opMotionShiftSet(5, 0x58, 4, 4, 2);
    opMotionShiftSet(0, 0x2E, 4, 4, 0);
    HuPrcSleep(0x10);
    opModelDispOn(6);
    {
        Vec from, to, pos, charRot;
        s32 i;
        f32 t;
        f32 r;
        {
            s16 hook;
            s16 model;
            hook = opModelIdGet(0);
            model = opModelIdGet(6);
            func_8001C258_main(model, 0x4000, 0x4000);
            func_8001EF6C_main(model, hook, "item_hook");
        }
        opModelRotGet(0, &charRot.x, &charRot.y, &charRot.z);
        opModelPosGet(0, &pos.x, &pos.y, &pos.z);
        for (i = 1; i < 9; i++) {
            t = (f32)i * 0.125f;
            charRot.y = func_80111490_opening(charRot.y, D_80114B70_opening[0].x - pos.x, D_80114B70_opening[0].z - pos.z, t);
            HuPrcVSleep();
        }
        if (isDemo != 0) {
            HuAudFXPlay(0x275);
        }
        opMotionShiftSet(2, 0x43, 8, 8, 2);
        opMotionShiftSet(3, 0x4E, 8, 8, 2);
        opMotionShiftSet(4, 0x56, 8, 8, 0);
        opMotionEndWait(4);
        opMotionShiftSet(4, 0x50, 8, 8, 2);
        func_80107C70_opening(0);
        func_80107CD0_opening(0, 0x4D14);
        opMotionEndWait(0);
        opMotionShiftSet(0, 0x2F, 4, 4, 2);
        opMotionShiftSet(5, 0x59, 8, 8, 2);
        opModelPosGet(5, &from.x, &from.y, &from.z);
        opModelPosGet(0xE, &to.x, &to.y, &to.z);
        r = func_80111164_opening(D_80114B70_opening[0].x, D_80114B70_opening[0].z, to.x, to.z);
        to.x = ((cosdf(r) * 60.0f) + to.x + (sindf(r) * 60.0f)) - 30.0f;
        to.z = (to.z - (sindf(r) * 60.0f)) + (cosdf(r) * 60.0f);
        to.y = from.y;
        opModelRotGet(5, &charRot.x, &charRot.y, &charRot.z);
        for (i = 0; i < 9; i++) {
            f32 rate;

            t = (f32)i;
            rate = t * 0.125f;
            HuVecCopyXYZ(&pos, ((to.x - from.x) * rate) + from.x, ((to.y - from.y) * rate) + from.y, ((to.z - from.z) * rate) + from.z);
            opModelPosSet(5, pos.x, pos.y, pos.z);
            opModelPosSet(0x25, pos.x, pos.y, pos.z);
            if (i < 5) {
                rate = t * 0.25f;
                opModelRotSet(5, 0.0f, func_80111490_opening(charRot.y, to.x - pos.x, (to.z + 10.0f) - pos.z, rate), 0.0f);
            }
            HuPrcVSleep();
        }
        opModelPosGet(5, &from.x, &from.y, &from.z);
        opModelPosGet(0xE, &to.x, &to.y, &to.z);
        opModelRotGet(5, &charRot.x, &charRot.y, &charRot.z);
        for (i = 0; i < 8; i++) {
            t = (f32)i * 0.125f;
            opModelRotSet(5, 0.0f, func_80111490_opening(charRot.y, to.x - pos.x, (to.z + 10.0f) - pos.z, t), 0.0f);
            HuPrcVSleep();
        }
        opMotionShiftSet(5, 0x58, 4, 4, 2);
        HuPrcSleep(8);
        opMotionShiftSet(5, 0x5B, 4, 4, 0);
        HuPrcSleep(8);
        opModelDispOn(0xF);
        {
            s16 hook;
            s16 model;
            hook = opModelIdGet(5);
            model = opModelIdGet(0xF);
            func_8001C258_main(model, 0x4000, 0x4000);
            func_8001EF6C_main(model, hook, "item_hook");
        }
        for (i = 1; i < 9; i++) {
            HuPrcVSleep();
        }
    }
    opMotionEndWait(5);
    if (isDemo != 0) {
        HuAudFXPlay(0x27A);
    }
    opMotionShiftSet(5, 0x5F, 4, 4, 2);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D15);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D14);
        opSleep(0x50);
    }
    func_80107CA0_opening(0);
    HuPrcSleep(0x32);
    func_80107C70_opening(0);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D17);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D16);
        opSleep(0x3C);
    }
    {
        Vec pos, target, charPos;
        f32 rot[8];
        s32 i;
        f32 t;
        func_800E9344_shared_board(10.0f, 10000.0f);
        opModelCreate(0x1C, 0xF0007, 0x2A9);
        opModelPosSet(0x1C, -580.0f, 60.0f, 2580.0f);
        opModelPosGet(0, &charPos.x, &charPos.y, &charPos.z);
        opModelRotSet(0x1C, 0.0f, func_80111164_opening(charPos.x, charPos.z, D_80114B70_opening[0].x, D_80114B70_opening[0].z), 0.0f);
        opModelScaleSet(0x1C, 1.0f, 1.0f, 1.0f);
        opModelDispOff(0x1C);
        opMotionShiftSet(1, 0x3C, 4, 4, 0);
        HuPrcSleep(4);
        opModelDispOn(0x1C);
        func_80106DD0_opening(0x1C, 1);
        opMotionTimeSet(0x1C, 0);
        if (isDemo != 0) {
            HuAudFXPlay(0x236);
        }
        opMotionEndWait(1);
        opMotionShiftSet(1, 0x38, 4, 4, 2);
        opModelRotGet(0, &target.x, &rot[0], &target.z);
        opModelRotGet(1, &target.x, &rot[1], &target.z);
        opModelRotGet(2, &target.x, &rot[2], &target.z);
        opModelRotGet(3, &target.x, &rot[3], &target.z);
        opModelRotGet(4, &target.x, &rot[4], &target.z);
        opModelRotGet(5, &target.x, &rot[5], &target.z);
        opModelPosGet(0xB, &target.x, &target.y, &target.z);
        opMotionShiftSet(2, 0x46, 4, 4, 2);
        opMotionShiftSet(3, 0x4D, 4, 4, 2);
        opMotionShiftSet(4, 0x55, 4, 4, 2);
        for (i = 0; i < 9; i++) {
            t = (f32)i * 0.125f;
            opModelPosGet(0, &pos.x, &pos.y, &pos.z);
            opModelRotSet(0, 0.0f, func_80111490_opening(rot[0], target.x - pos.x, target.z - pos.z, t), 0.0f);
            opModelPosGet(2, &pos.x, &pos.y, &pos.z);
            opModelRotSet(2, 0.0f, func_80111490_opening(rot[2], target.x - pos.x, target.z - pos.z, t), 0.0f);
            opModelPosGet(3, &pos.x, &pos.y, &pos.z);
            opModelRotSet(3, 0.0f, func_80111490_opening(rot[3], target.x - pos.x, target.z - pos.z, t), 0.0f);
            opModelPosGet(4, &pos.x, &pos.y, &pos.z);
            opModelRotSet(4, 0.0f, func_80111490_opening(rot[4], target.x - pos.x, target.z - pos.z, t), 0.0f);
            opModelPosGet(5, &pos.x, &pos.y, &pos.z);
            opModelRotSet(5, 0.0f, func_80111490_opening(rot[5], target.x - pos.x, target.z - pos.z, t), 0.0f);
            opModelPosSet(5, pos.x - (t * 7.5f), pos.y, pos.z);
            HuPrcVSleep();
        }
    }
    opMotionShiftSet(2, 0x40, 4, 4, 2);
    opMotionShiftSet(3, 0x48, 4, 4, 2);
    opMotionShiftSet(4, 0x50, 4, 4, 2);
    opMotionEndWait(0x1C);
    opModelKill(0x2D);
    opModelKill(0x39);
    opModelKill(0x41);
    opModelKill(0x42);
    opModelKill(0x43);
    opModelKill(0x49);
    opModelKill(0x4A);
    opModelKill(0x4E);
    opModelKill(0x52);
    opModelKill(0x56);
    opModelKill(0x5A);
    opModelKill(0x35);
    opModelKill(0x3D);
    opModelKill(0x46);
    opModelKill(0x4D);
    opModelKill(0x55);
    opModelKill(0x5E);
    HuPrcSleep(3);
    if (isDemo != 0) {
        HuAudFXPlay(0x23C);
    }
    opWipeWhiteOutCreate(0xF, 0x14);
    if (isDemo != 0) {
        HuAudSeqFadeOut(0x2E);
    }
    HuPrcSleep(0x14);
    HuPrcSleep(0x14);
    {
        Vec pos;
        opModelPosGet(5, &pos.x, &pos.y, &pos.z);
        opModelPosSet(5, pos.x + 60.0f, pos.y, pos.z);
        opModelPosSet(0x25, pos.x + 60.0f, pos.y, pos.z);
    }
    opMotionCreate(0x30, 0xF000F, 0);
    opMotionCreate(0x44, 0x70025, 0);
    HuPrcSleep(3);
    opMotionCreate(0x53, 0xF0017, 0);
    opMotionCreate(0x5C, 0xF001A, 0);
    HuPrcSleep(3);
    opModelKill(0x1C);
    opModelKill(0x1D);
    opModelKill(0x1E);
    MBBackKill();
    MBBackLoad(0x22);
    func_800E92D4_shared_board();
    Hu3DCamSetPerspective(0, 40.0f, 500.0f, 8000.0f);
    func_80110FB0_opening(&D_80114B70_opening[0], &D_80114B70_opening[1]);
    opModelKill(0xC);
    opModelKill(0xD);
    opModelKill(0xE);
    opModelKill(9);
    opModelDispOff(0xB);
    HuPrcSleep(3);
    opMotionCreate(0x31, 0x2007A, 0);
    opMotionCreate(0x3B, 0xF0013, 0);
    opMotionCreate(0x45, 0x7007A, 0);
    opMotionCreate(0x4B, 0x40003, 0);
    opMotionCreate(0x4C, 0x4007A, 0);
    opMotionCreate(0x54, 0x5007A, 0);
    opMotionCreate(0x5D, 0x6007A, 0);
    opModelCreate(0x12, 0xF0008, 0x6A9);
    opModelPosSet(0x12, -130.99998f, 0.0f, 3250.0f);
    opModelRotSet(0x12, 0.0f, 25.0f, 0.0f);
    opModelScaleSet(0x12, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0x12, 1);
    {
        OpMtxObj *obj;
        Vec charPos, target, objPos, charRot;
        f32 r;
        obj = func_8001D33C_main(opModelIdGet(0x12), "tree_kage");
        func_80088700_main(&obj->mtx, 0.0f, 0.0f, 0.0f);
        obj->unk1C.x = obj->unk1C.y = obj->unk1C.z = obj->unk40.x = obj->unk40.y = obj->unk40.z = 0.0f;
        opModelPosGet(3, &charPos.x, &charPos.y, &charPos.z);
        opModelRotGet(3, &charRot.x, &charRot.y, &charRot.z);
        r = func_80111164_opening(D_80114B70_opening[0].x, D_80114B70_opening[0].z, charPos.x, charPos.z);
        objPos.x = (sindf(r) * 100.0f) + (cosdf(r) * -160.0f) + charPos.x;
        objPos.y = 0.0f;
        objPos.z = (cosdf(r) * -100.0f) + (sindf(r) * -160.0f) + charPos.z;
        opModelPosSet(0x12, objPos.x, objPos.y, objPos.z);
        opModelPosGet(3, &charPos.x, &charPos.y, &charPos.z);
        opModelPosGet(0x12, &target.x, &target.y, &target.z);
        opModelRotSet(3, 0.0f, func_80111164_opening(charPos.x, charPos.z, target.x, target.z), 0.0f);
        func_80112BA0_opening(0, 3, 0x4B, 0x48, 0, 0x26);
        func_80112D30_opening(1, 0x12, 8, 0x33);
    }
    opModelCreate(0x13, 0xF0008, 0x6A9);
    opModelPosSet(0x13, 344.0f, 0.0f, 2900.0f);
    opModelRotSet(0x13, 0.0f, 25.0f, 0.0f);
    opModelScaleSet(0x13, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0x13, 1);
    {
        Vec charPos, target, objPos, charRot;
        f32 r;
        opModelPosGet(1, &charPos.x, &charPos.y, &charPos.z);
        opModelRotGet(1, &charRot.x, &charRot.y, &charRot.z);
        r = func_80111164_opening(D_80114B70_opening[0].x, D_80114B70_opening[0].z, charPos.x, charPos.z);
        objPos.x = (sindf(r) * 125.0f) + (cosdf(r) * -100.0f) + charPos.x;
        objPos.y = 0.0f;
        objPos.z = (cosdf(r) * -125.0f) + (sindf(r) * -100.0f) + charPos.z;
        opModelPosSet(0x13, objPos.x, objPos.y, objPos.z);
        opModelPosGet(1, &charPos.x, &charPos.y, &charPos.z);
        opModelPosGet(0x13, &target.x, &target.y, &target.z);
        opModelRotSet(1, 0.0f, func_80111164_opening(charPos.x, charPos.z, target.x, target.z), 0.0f);
        func_80112BA0_opening(2, 1, 0x3B, 0x38, 0x2C, 0x28);
        func_80112D30_opening(3, 0x13, 0, 0x58);
    }
    func_8001C258_main(opModelIdGet(0xF), 0x4000, 0);
    opModelDispOff(0xF);
    func_8001C258_main(opModelIdGet(6), 0x4000, 0);
    opModelKill(6);
    {
        Vec pos;
        f32 s;
        opModelPosGet(0xF, &pos.x, &pos.y, &pos.z);
        opDemoShadowCreate(0x27, pos.x, pos.y, pos.z);
        s = (1200.0f - pos.y) * 0.00083333335f;
        opModelScaleSet(0x27, s, 1.0f, s);
    }
    opModelDispOff(0x27);
    opMotionCreate(0x6B, 0xF001C, 0);
    func_80107CA0_opening(0);
    opMotionSet(0, 0x30, 2);
    opMotionSet(2, 0x44, 2);
    opMotionSet(3, 0x48, 2);
    opMotionSet(4, 0x53, 2);
    opMotionSet(5, 0x5C, 2);
    opWipeWhiteInCreate(0xF, 0x14);
    HuPrcSleep(0x14);
    if (isDemo != 0) {
        HuAudSeqPlay(0x3B);
    }
    func_80107CD0_opening(0, 0x4D18);
    HuPrcSleep(0x28);
    func_80107C70_opening(0);
    if (isDemo != 0) {
        func_80107CD0_opening(0, 0x4D19);
        func_80107E2C_opening(0);
    } else {
        func_80107CD0_opening(0, 0x4D18);
        opSleep(0x78);
    }
    func_80107CA0_opening(0);
    opModelDispOn(0xF);
    opModelDispOn(0x27);
    opMotionShiftSet(0xF, 0x69, 4, 4, 2);
    {
        Vec camPos, camTarget, from, to, guidePos, pos;
        f32 rot[8];
        f32 r;
        f32 t;
        f32 s;
        f32 d;
        f32 ofs;
        s32 i;
        func_801110AC_opening(&camPos.x, &camPos.y, &camPos.z, &camTarget.x, &camTarget.y, &camTarget.z);
        r = func_80111164_opening(camTarget.x, camTarget.z, camPos.x, camPos.z);
        from.y = 150.0f;
        from.x = (sindf(r) * -600.0f) + camPos.x;
        from.z = (cosdf(r) * -600.0f) + camPos.z;
        HuVecCopy3F(&to, &from);
        from.y += 900.0f;
        opModelScaleSet(0xF, 1.0f, 1.0f, 1.0f);
        if (isDemo != 0) {
            HuAudFXPlay(0x23D);
        }
        for (i = 0; i < 0x15; i++) {
            t = (f32)i * 0.05f;
            t = sindf(t * 90.0f);
            HuVecCopyXYZ(&pos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t * (to.z - from.z)) + from.z);
            opModelPosSet(0xF, pos.x, pos.y, pos.z);
            opModelPosSet(0x27, pos.x, 0.0f, pos.z);
            {
                f32 scale = (1200.0f - pos.y) * 0.00083333335f;

                opModelScaleSet(0x27, scale, 1.0f, scale);
            }
            opModelRotSet(0xF, 0.0f, func_80111164_opening(pos.x, pos.z, D_80114B70_opening[0].x, D_80114B70_opening[0].z), 0.0f);
            HuPrcVSleep();
        }
        HuPrcSleep(8);
        opDemoGuideInEffCreate(4, 0xF);
        opDemoObjKill(0);
        opDemoObjKill(1);
        opDemoObjKill(2);
        opDemoObjKill(3);
        opModelPosGet(0xF, &pos.x, &pos.y, &pos.z);
        opModelRotGet(0, &to.x, &rot[0], &to.z);
        opModelRotGet(1, &to.x, &rot[1], &to.z);
        opModelRotGet(2, &to.x, &rot[2], &to.z);
        opModelRotGet(3, &to.x, &rot[3], &to.z);
        opModelRotGet(4, &to.x, &rot[4], &to.z);
        opModelRotGet(5, &to.x, &rot[5], &to.z);
        opMotionShiftSet(0, 0x33, 4, 4, 2);
        opMotionShiftSet(1, 0x3D, 4, 4, 2);
        opMotionShiftSet(2, 0x46, 4, 4, 2);
        opMotionShiftSet(3, 0x4D, 4, 4, 2);
        opMotionShiftSet(4, 0x55, 4, 4, 2);
        opMotionShiftSet(5, 0x5E, 4, 4, 2);
        for (i = 0; i < 9; i++) {
            t = (f32)i * 0.125f;
            opModelPosGet(0, &from.x, &from.y, &from.z);
            opModelRotSet(0, 0.0f, func_80111490_opening(rot[0], pos.x - from.x, pos.z - from.z, t), 0.0f);
            opModelPosGet(1, &from.x, &from.y, &from.z);
            opModelRotSet(1, 0.0f, func_80111490_opening(rot[1], pos.x - from.x, pos.z - from.z, t), 0.0f);
            opModelPosGet(2, &from.x, &from.y, &from.z);
            opModelRotSet(2, 0.0f, func_80111490_opening(rot[2], pos.x - from.x, pos.z - from.z, t), 0.0f);
            opModelPosGet(3, &from.x, &from.y, &from.z);
            opModelRotSet(3, 0.0f, func_80111490_opening(rot[3], pos.x - from.x, pos.z - from.z, t), 0.0f);
            opModelPosGet(4, &from.x, &from.y, &from.z);
            opModelRotSet(4, 0.0f, func_80111490_opening(rot[4], pos.x - from.x, pos.z - from.z, t), 0.0f);
            opModelPosGet(5, &from.x, &from.y, &from.z);
            opModelRotSet(5, 0.0f, func_80111490_opening(rot[5], pos.x - from.x, pos.z - from.z, t), 0.0f);
            HuPrcVSleep();
        }
        opMotionShiftSet(0, 0x28, 4, 4, 2);
        opMotionShiftSet(1, 0x38, 4, 4, 2);
        opMotionShiftSet(2, 0x40, 4, 4, 2);
        opMotionShiftSet(3, 0x48, 4, 4, 2);
        opMotionShiftSet(4, 0x50, 4, 4, 2);
        opMotionShiftSet(5, 0x58, 4, 4, 2);
        HuPrcSleep(0x10);
        opMotionShiftSet(0xF, 0x6A, 4, 4, 0);
        HuPrcSleep(0x11);
        if (isDemo != 0) {
            HuAudFXPlay(0x2A8);
        }
        HuPrcSleep(0x12);
        if (isDemo != 0) {
            func_8004AC5C_main(0x286, 0);
            func_8004AC5C_main(0x286, 1);
            func_8004AC5C_main(0x286, 2);
        }
        opMotionShiftSet(0, 0x31, 4, 4, 0);
        opMotionShiftSet(1, 0x3C, 4, 4, 0);
        opMotionShiftSet(2, 0x45, 4, 4, 0);
        HuPrcSleep(3);
        if (isDemo != 0) {
            func_8004AC5C_main(0x286, 3);
            func_8004AC5C_main(0x286, 4);
        }
        opMotionShiftSet(3, 0x4C, 4, 4, 0);
        opMotionShiftSet(4, 0x54, 4, 4, 0);
        HuPrcSleep(1);
        if (isDemo != 0) {
            func_8004AC5C_main(0x286, 5);
        }
        opMotionShiftSet(5, 0x5D, 4, 4, 0);
        opMotionEndWait(0xF);
        opMotionShiftSet(0xF, 0x68, 4, 4, 2);
        opMotionEndWait(0);
        opMotionShiftSet(0, 0x28, 4, 4, 2);
        opMotionShiftSet(1, 0x38, 4, 4, 2);
        opMotionShiftSet(2, 0x40, 4, 4, 2);
        opMotionEndWait(3);
        opMotionShiftSet(3, 0x48, 4, 4, 2);
        opMotionShiftSet(4, 0x50, 4, 4, 2);
        opMotionEndWait(5);
        opMotionShiftSet(5, 0x58, 4, 4, 2);
        HuPrcSleep(0x14);
        opDemoObjKill(4);
        opMotionShiftSet(0, 0x33, 4, 4, 2);
        opMotionSpeedSet(0, 0.6f);
        opMotionShiftSet(1, 0x3D, 4, 4, 2);
        opMotionSpeedSet(0, 0.6f);
        opMotionShiftSet(2, 0x46, 4, 4, 2);
        opMotionSpeedSet(0, 0.6f);
        opMotionShiftSet(3, 0x4D, 4, 4, 2);
        opMotionSpeedSet(0, 0.6f);
        opMotionShiftSet(4, 0x55, 4, 4, 2);
        opMotionSpeedSet(0, 0.6f);
        opMotionShiftSet(5, 0x5E, 4, 4, 2);
        opMotionSpeedSet(0, 0.6f);
        HuVecCopyXYZ(&to, -325.0f, 160.0f, 2600.0f);
        opModelPosGet(0xF, &from.x, &from.y, &from.z);
        opModelPosGet(3, &to.x, &to.y, &to.z);
        to.y = 160.0f;
        opMotionShiftSet(0xF, 0x6B, 8, 8, 2);
        func_80017790_main(opModelIdGet(0xF), 2, 0xF, 0xA0081);
        for (i = 0; i < 0x3D; i++) {
            t = (f32)i * 0.016666668f;
            if (i != 0x3C) {
                if (i == 0x36) {
                    opDemoOutEffCreate(3, 3);
                } else if (i == 0x2D) {
                    opDemoOutEffCreate(2, 2);
                } else if (i == 0x24) {
                    opDemoOutEffCreate(0, 0);
                } else if (i == 0x1B) {
                    opDemoOutEffCreate(5, 5);
                } else if (i == 0x12) {
                    opDemoOutEffCreate(4, 4);
                } else if (i == 9) {
                    if (isDemo != 0) {
                        HuAudFXPlay(0x23E);
                    }
                    opDemoOutEffCreate(1, 1);
                }
            }
            t = sindf(t * 90.0f);
            HuVecCopyXYZ(&guidePos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t * (to.z - from.z)) + from.z);
            r = func_80111164_opening(D_80114B70_opening[0].x, D_80114B70_opening[0].z, from.x, from.z);
            d = sindf(t * 90.0f) - 0.5f;
            ofs = ((-d * d) + 0.25f) * 4.0f;
            guidePos.x = (ofs * ((ofs * 20.0f * 5.0f * sindf(r)) + (cosdf(r) * 300.0f))) + guidePos.x;
            guidePos.y = 150.0f;
            guidePos.z = (ofs * ((-(ofs * 20.0f * 5.0f) * cosdf(r)) + (sindf(r) * 300.0f))) + guidePos.z;
            opModelPosSet(0xF, guidePos.x, guidePos.y, guidePos.z);
            opModelPosSet(0x27, guidePos.x, 0.0f, guidePos.z);
            s = (1200.0f - guidePos.y) * 0.00083333335f;
            opModelScaleSet(0x27, s, 1.0f, s);
            opModelRotSet(0xF, 0.0f, func_80111164_opening(guidePos.x, guidePos.z, D_80114B70_opening[0].x, D_80114B70_opening[0].z), 0.0f);
            opModelPosGet(0, &pos.x, &pos.y, &pos.z);
            opModelRotSet(0, 0.0f, func_80111164_opening(pos.x, pos.z, guidePos.x, guidePos.z), 0.0f);
            opModelPosGet(1, &pos.x, &pos.y, &pos.z);
            opModelRotSet(1, 0.0f, func_80111164_opening(pos.x, pos.z, guidePos.x, guidePos.z), 0.0f);
            opModelPosGet(2, &pos.x, &pos.y, &pos.z);
            opModelRotSet(2, 0.0f, func_80111164_opening(pos.x, pos.z, guidePos.x, guidePos.z), 0.0f);
            opModelPosGet(3, &pos.x, &pos.y, &pos.z);
            opModelRotSet(3, 0.0f, func_80111164_opening(pos.x, pos.z, guidePos.x, guidePos.z), 0.0f);
            opModelPosGet(4, &pos.x, &pos.y, &pos.z);
            opModelRotSet(4, 0.0f, func_80111164_opening(pos.x, pos.z, guidePos.x, guidePos.z), 0.0f);
            opModelPosGet(5, &pos.x, &pos.y, &pos.z);
            opModelRotSet(5, 0.0f, func_80111164_opening(pos.x, pos.z, guidePos.x, guidePos.z), 0.0f);
            HuPrcVSleep();
        }
    }
    opMotionShiftSet(0xF, 0x68, 8, 8, 2);
    HuPrcSleep(0x28);
    opDemoObjKill(0);
    opDemoObjKill(1);
    opDemoObjKill(2);
    opDemoObjKill(3);
    opDemoObjKill(4);
    opDemoObjKill(5);
    opModelKill(0);
    opModelKill(1);
    opModelKill(2);
    opModelKill(3);
    opModelKill(4);
    opModelKill(5);
    opModelKill(0x28);
    opModelKill(0x29);
    opModelKill(0x2E);
    opModelKill(0x2F);
    opModelKill(0x30);
    opModelKill(0x31);
    opModelKill(0x33);
    opModelKill(0x38);
    opModelKill(0x3A);
    opModelKill(0x3B);
    opModelKill(0x3C);
    opModelKill(0x3D);
    opModelKill(0x40);
    opModelKill(0x44);
    opModelKill(0x46);
    opModelKill(0x48);
    opModelKill(0x4B);
    opModelKill(0x4C);
    opModelKill(0x4D);
    opModelKill(0x50);
    opModelKill(0x51);
    opModelKill(0x53);
    opModelKill(0x54);
    opModelKill(0x55);
    opModelKill(0x58);
    opModelKill(0x59);
    opModelKill(0x5B);
    opModelKill(0x5C);
    opModelKill(0x5D);
    opModelKill(0x5F);
    opModelKill(0x5E);
    opModelKill(0x69);
    opModelKill(0x6A);
    opModelKill(0xC);
    opModelKill(0xD);
    opModelKill(0x21);
    opModelKill(0x22);
    opModelKill(0x23);
    opModelKill(0x24);
    opModelKill(0x25);
    HuPrcSleep(8);
    D_800CD280_main = 1;
    opWipeWhiteOutCreate(0xF, 0x14);
    HuPrcSleep(0x14);
    MBBackKill();
    {
        Vec camPos, camOfs, basePos, camTarget;
        HuVecCopy3F(&basePos, &D_80114BA0_opening);
        HuVecCopy3F(&camTarget, &D_80114BAC_opening);
        HuVecCopyXYZ(&camOfs, basePos.x - camTarget.x, basePos.y - camTarget.y, basePos.z - camTarget.z);
        camPos.x = (cosdf(315.0f) * camOfs.x) + camTarget.x + (sindf(315.0f) * camOfs.z);
        camPos.y = camTarget.y + camOfs.y;
        camPos.z = (camTarget.z - (sindf(315.0f) * camOfs.x)) + (cosdf(315.0f) * camOfs.z);
        func_801110F0_opening(camPos.x, camPos.y, camPos.z, camTarget.x, camTarget.y, camTarget.z);
        func_80110FB0_opening(&camPos, &D_80114BAC_opening);
    }
    Hu3DCamSetPerspective(0, 40.0f, 80.0f, 8000.0f);
    opModelKill(0xF);
    opModelDispOff(0x27);
    opModelKill(0x68);
    HuPrcSleep(3);
    opSprCreate(0, 0xF001D);
    opSprPosSet(0, 0x78, 0x5C);
    opSprDispOff(0);
    HuPrcSleep(3);
    opModelCreate(0x10, 0x1D000A, 0x6A9);
    opModelPosSet(0x10, 0.0f, 0.0f, 0.0f);
    opModelRotSet(0x10, 270.0f, 180.0f, 0.0f);
    opModelScaleSet(0x10, 3.0f, 3.0f, 3.0f);
    opMotionTimeSet(0x10, 0);
    opMotionFlagSet(0x10, 1);
    opModelDispOff(0x10);
    opModelCreate(0x14, 0xD000A, 0x2002A9);
    opModelPosSet(0x14, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0x14, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(0x14, 0);
    opMotionFlagSet(0x14, 1);
    opModelCreate(9, 0xD0000, 0x2002A9);
    opModelPosSet(9, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(9, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(9, 0);
    opMotionFlagSet(9, 1);
    opModelDispOff(9);
    opModelCreate(0x15, 0xD0001, 0x2A9);
    opModelPosSet(0x15, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0x15, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(0x15, 0);
    opMotionFlagSet(0x15, 1);
    opModelCreate(0x16, 0xD0002, 0x2A9);
    opModelPosSet(0x16, 0.0f, 0.0f, -585.0f);
    opModelScaleSet(0x16, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(0x16, 0);
    opMotionFlagSet(0x16, 1);
    {
        s16 model;
        model = opModelIdGet(0x16);
        func_80088800_main(&func_8001D33C_main(model, "mario")->mtx, 0.0f, -4000.0f, 0.0f);
        func_80088800_main(&func_8001D33C_main(model, "luigi")->mtx, 0.0f, -4000.0f, 0.0f);
        func_80088800_main(&func_8001D33C_main(model, "peach")->mtx, 0.0f, -4000.0f, 0.0f);
        func_80088800_main(&func_8001D33C_main(model, "yoshi")->mtx, 0.0f, -4000.0f, 0.0f);
        func_80088800_main(&func_8001D33C_main(model, "wario")->mtx, 0.0f, -4000.0f, 0.0f);
        func_80088800_main(&func_8001D33C_main(model, "donkey")->mtx, 0.0f, -4000.0f, 0.0f);
    }
    {
        Vec pos;
        HuVecCopyXYZ(&pos, 0.0f, 0.0f, -200.0f);
        pos.z -= 8.0f;
        opModelCreate(0x17, 0xD0003, 0x2A9);
        opModelPosSet(0x17, pos.x, pos.y, pos.z);
    }
    opModelScaleSet(0x17, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(0x17, 0);
    opMotionFlagSet(0x17, 1);
    opModelCreate(0x18, 0xD0004, 0x2A9);
    opModelPosSet(0x18, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0x18, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(0x18, 0);
    opMotionFlagSet(0x18, 1);
    opModelCreate(0x19, 0xD0005, 0x2A9);
    opModelPosSet(0x19, 325.0f, 9.5f, 45.0f);
    opModelScaleSet(0x19, 1.0f, 1.0f, 1.0f);
    opMotionTimeSet(0x19, 0);
    opMotionFlagSet(0x19, 1);
    opModelCreate(0x1D, 0xD0007, 0x6A9);
    opModelPosSet(0x1D, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0x1D, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0x1D, 1);
    opModelIdGet(0x1D);
    opModelDispOff(0x1D);
    opModelCreate(0x1E, 0xD0008, 0x6A9);
    opModelPosSet(0x1E, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0x1E, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0x1E, 1);
    opModelIdGet(0x1E);
    opModelDispOff(0x1E);
    opModelCreate(0x1F, 0xD0009, 0x6A9);
    opModelPosSet(0x1F, 0.0f, 0.0f, 0.0f);
    opModelScaleSet(0x1F, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0x1F, 1);
    opModelIdGet(0x1F);
    opModelDispOff(0x1F);
    opModelCreate(0x1B, 0xB0001, 0x6A9);
    opModelPosSet(0x1B, 0.0f, -120.0f, 300.0f);
    opModelScaleSet(0x1B, 1.8f, 1.0f, 1.8f);
    opMotionTimeSet(0x1B, 0);
    opMotionFlagSet(0x1B, 1);
    opModelDispOff(0x1B);
    opMotionCreate(0x6E, 0xA0125, 0);
    opMotionCreate(0x6F, 0xA0129, 0);
    opWipeWhiteInCreate(0xF, 0x10);
    {
        Vec camPos, camTarget, camOfs;
        Vec from, to, pos;
        f32 t, r, s;
        s32 i;
        func_801110AC_opening(&camPos.x, &camPos.y, &camPos.z, &camTarget.x, &camTarget.y, &camTarget.z);
        HuVecCopyXYZ(&camOfs, camPos.x - camTarget.x, camPos.y - camTarget.y, camPos.z - camTarget.z);
        for (i = 0; i < 0x1F; i++) {
            t = (f32)i * 0.016393442f;
            t = sindf(t * 90.0f);
            camPos.x = ((t * 0.4f + 0.6f) * ((cosdf(t * 45.0f) * camOfs.x) + (sindf(t * 45.0f) * camOfs.z))) + camTarget.x;
            camPos.y = ((t * 0.4f + 0.6f) * -150.0f) + camTarget.y + camOfs.y;
            camPos.z = ((t * 0.4f + 0.6f) * ((-camOfs.x * sindf(t * 45.0f)) + (cosdf(t * 45.0f) * camOfs.z))) + camTarget.z;
            func_801110F0_opening(camPos.x, camPos.y, camPos.z, camTarget.x, camTarget.y, camTarget.z);
            HuPrcVSleep();
        }
        opModelDispOn(0xB);
        opMotionSet(0xB, 0x6D, 2);
        opMotionFlagSet(0xB, 1);
        opMotionTimeSet(0xB, 0);
        HuVecCopyXYZ(&to, 0.0f, 325.0f, 300.0f);
        HuVecCopy3F(&from, &to);
        from.y += 400.0f;
        opModelPosSet(0xB, from.x, from.y, from.z);
        opModelRotSet(0xB, 0.0f, 0.0f, 0.0f);
        for (i = 0; i < 0x33; i++) {
            t = (f32)i * 0.02f;
            t = sindf(t * 90.0f);
            HuVecCopyXYZ(&pos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t * (to.z - from.z)) + from.z);
            opModelPosSet(0xB, pos.x, pos.y, pos.z);
            if (i < 0x1E) {
                t = (f32)(i + 0x1F) * 0.016393442f;
                t = sindf(t * 90.0f);
                camPos.x = ((t * 0.4f + 0.6f) * ((cosdf(t * 45.0f) * camOfs.x) + (sindf(t * 45.0f) * camOfs.z))) + camTarget.x;
                camPos.y = ((t * 0.4f + 0.6f) * -150.0f) + camTarget.y + camOfs.y;
                camPos.z = ((t * 0.4f + 0.6f) * ((-camOfs.x * sindf(t * 45.0f)) + (cosdf(t * 45.0f) * camOfs.z))) + camTarget.z;

                func_801110F0_opening(camPos.x, camPos.y, camPos.z, camTarget.x, camTarget.y, camTarget.z);
            }
            HuPrcVSleep();
        }
        HuPrcSleep(0x14);
        func_80106DD0_opening(0xB, 3);
        opMotionEndWait(0xB);
        if (isDemo != 0) {
            HuAudFXPlay(0x159);
        }
        opMotionSet(0xB, 0x6E, 2);
        opDemoStarWaitCreate(0, 0xB, pos.x, pos.y, pos.z, 50.0f, 0x1E);
        HuPrcSleep(0x14);
        func_80107C70_opening(0);
        if (isDemo != 0) {
            func_80107CD0_opening(0, 0x4D1B);
            func_80107E2C_opening(0);
        } else {
            func_80107CD0_opening(0, 0x4D1A);
            opSleep(0x3C);
        }
        if (isDemo != 0) {
            func_80107CD0_opening(0, 0x4D1D);
            func_80107E2C_opening(0);
        } else {
            func_80107CD0_opening(0, 0x4D1C);
            opSleep(0x78);
        }
        func_80107CA0_opening(0);
    }
    {
        Vec from, to, pos;
        s32 i;
        f32 t;
        f32 s;
        if (isDemo != 0) {
            opDemoObjKill(0);
            opModelPosGet(0xB, &pos.x, &pos.y, &pos.z);
            HuVecCopyXYZ(&from, pos.x, pos.y, pos.z);
            HuVecCopyXYZ(&to, from.x + 240.0f, from.y + 25.0f, from.z - 150.0f);
            for (i = 0; i < 0x1F; i++) {
                t = (f32)i * 0.033333335f;
                HuVecCopyXYZ(&pos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t * (to.z - from.z)) + from.z);
                opModelPosSet(0xB, pos.x, pos.y, pos.z);
                HuPrcVSleep();
            }
            opDemoStarWaitCreate(0, 0xB, pos.x, pos.y, pos.z, 50.0f, 0x1E);
            opModelDispOn(0x1B);
            opModelPosSet(0x1B, -215.0f, 168.0f, pos.z + 20.0f);
            opModelScaleSet(0x1B, 1.0f, 1.0f, 1.0f);
            opMotionTimeSet(0x1B, 0);
            func_80106DD0_opening(0x1B, 1);
            if (isDemo != 0) {
                HuAudFXPlay(0x241);
            }
            {
                Vec starPos;
                Vec2f screenPos;
                HuPrcSleep(8);
                opModelDispOn(0x10);
                opModelScaleSet(0x10, 3.0f, 3.0f, 3.0f);
                opModelPosSet(0x10, -190.0f, 268.0f, pos.z);
                opDemoStarWaitCreate(6, 0x10, -190.0f, 268.0f, pos.z, 25.0f, 0x32);
                opMotionEndWait(0x1B);
                opModelDispOff(0x1B);
                func_80107C70_opening(0);
                if (isDemo != 0) {
                    func_80107CD0_opening(0, 0x4D1E);
                    func_80107E2C_opening(0);
                }
                func_80107CA0_opening(0);
                opDemoObjKill(6);
                HuPrcSleep(1);
                opModelPosGet(0x10, &starPos.x, &starPos.y, &starPos.z);
                Hu3DCam3DToScreen(0, &starPos, &screenPos);
                screenPos.y -= 8.0f;
                opSprDispOn(0);
                opModelDispOff(0x10);
                for (i = 0; i < 0x11; i++) {
                    t = (f32)i * 0.0625f;
                    opSprPosSet(0, (t * (160.0f - screenPos.x)) + screenPos.x, (t * (120.0f - screenPos.y)) + screenPos.y);
                    s = t * 0.85f + 0.15f;
                    opSprScaleSet(0, s, s);
                    HuPrcVSleep();
                }
                opSprScaleSet(0, 1.0f, 1.0f);
                HuPrcSleep(0x3C);
                for (i = 0; i < 0x11; i++) {
                    t = (f32)(0x10 - i) * 0.0625f;
                    opSprPosSet(0, (t * (160.0f - screenPos.x)) + screenPos.x, (t * (120.0f - screenPos.y)) + screenPos.y);
                    s = t * 0.85f + 0.15f;
                    opSprScaleSet(0, s, s);
                    HuPrcVSleep();
                }
                opSprDispOff(0);
                opModelDispOn(0x10);
                HuPrcSleep(1);
                opDemoStarWaitCreate(6, 0x10, starPos.x, starPos.y, starPos.z, 25.0f, 0x32);
                func_80107C70_opening(0);
                if (isDemo != 0) {
                    func_80107CD0_opening(0, 0x4D1F);
                    func_80107E2C_opening(0);
                }
                func_80107CA0_opening(0);
                opDemoObjKill(6);
                HuPrcSleep(1);
                opModelPosGet(0x10, &starPos.x, &starPos.y, &starPos.z);
                opModelPosSet(0x1B, starPos.x, starPos.y - 100.0f, starPos.z);
                opModelDispOn(0x1B);
                opModelScaleSet(0x1B, 1.0f, 1.0f, 1.0f);
                opMotionTimeSet(0x1B, 4);
                func_80106DD0_opening(0x1B, 1);
                if (isDemo != 0) {
                    HuAudFXPlay(0x242);
                }
                opModelDispOff(0x10);
                opModelKill(0x10);
                opMotionEndWait(0x1B);
                opModelDispOff(0x1B);
                opModelPosSet(0x1B, 0.0f, -120.0f, 300.0f);
                opModelScaleSet(0x1B, 8.0f, 1.0f, 8.0f);
                opMotionFlagSet(0x1B, 1);
            }
        }
        HuPrcSleep(0x24);
        func_80107C70_opening(0);
        if (isDemo != 0) {
            func_80107CD0_opening(0, 0x4D22);
            func_80107E2C_opening(0);
        } else {
            func_80107CD0_opening(0, 0x4D21);
            opSleep(0x3C);
        }
        opMotionShiftSet(0xB, 0x6F, 4, 4, 2);
        func_80107CA0_opening(0);
        opDemoObjKill(0);
        HuPrcSleep(1);
        opModelPosGet(0xB, &from.x, &from.y, &from.z);
        HuVecCopyXYZ(&to, 0.0f, from.y - 20.0f, from.z - 100.0f);
        for (i = 0; i < 0x3D; i++) {
            t = (f32)i * 0.016666668f;
            t = sindf(t * 90.0f);
            HuVecCopyXYZ(&pos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t * (to.z - from.z)) + from.z);
            opModelPosSet(0xB, pos.x, pos.y, pos.z);
            {
                f32 scale = (((1.0f - t) * 0.1f) + 0.9f) * 2.5f;

                opModelScaleSet(0xB, scale, scale, scale);
            }
            HuPrcVSleep();
        }
        HuPrcSleep(0xA);
        opModelPosGet(0xB, &from.x, &from.y, &from.z);
        HuVecCopyXYZ(&to, 0.0f, 1250.0f, from.z);
        for (i = 0; i < 0x1F; i++) {
            t = (f32)i * 0.033333335f;
            t = t * t;
            HuVecCopyXYZ(&pos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t + (to.z - from.z)) + from.z);
            opModelPosSet(0xB, pos.x, pos.y, pos.z);
            HuPrcVSleep();
        }
        opModelDispOn(0x27);
        opModelPosSet(0x27, 0.0f, 0.0f, 300.0f);
        opModelScaleSet(0x27, 0.01f, 1.0f, 0.01f);
        opModelScaleSet(0xB, 1.0f, 1.0f, 1.0f);
        HuVecCopyXYZ(&from, 0.0f, pos.y, 300.0f);
        HuVecCopyXYZ(&to, 0.0f, -90.0f, 300.0f);
        HuPrcSleep(0x1E);
        for (i = 0; i < 0x21; i++) {
            t = (f32)i * 0.028571429f;
            t = t * t;
            HuVecCopyXYZ(&pos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t + (to.z - from.z)) + from.z);
            opModelPosSet(0xB, pos.x, pos.y, pos.z);
            s = (1250.0f - pos.y) * 0.0008f;
            opModelScaleSet(0x27, s, 1.0f, s);
            HuPrcVSleep();
        }
        if (isDemo != 0) {
            HuAudFXPlay(0x23F);
        }
        opModelPosSet(0x1B, 0.0f, -120.0f, 300.0f);
        opModelScaleSet(0x1B, 1.8f, 1.0f, 1.8f);
        opModelDispOn(0x1B);
        opMotionTimeSet(0x1B, 0);
        func_80106DD0_opening(0x1B, 1);
        opModelDispOn(0x1D);
        opModelDispOn(0x1E);
        opModelDispOn(0x1F);
        {
            Vec basePos, starPos;
            HuVecCopyXYZ(&basePos, 0.0f, 0.0f, 300.0f);
            HuVecCopyXYZ(&starPos, 250.0f, 25.0f, 355.0f);
            func_801139B0_opening(8, 0x1D, &basePos, &starPos, "star_red", "red_kage");
            HuVecCopyXYZ(&starPos, -250.0f, 25.0f, 355.0f);
            func_801139B0_opening(9, 0x1E, &basePos, &starPos, "star_blue", "blue_kage");
            HuVecCopyXYZ(&starPos, 0.0f, 25.0f, 70.0f);
            func_801139B0_opening(0xA, 0x1F, &basePos, &starPos, "star_yellow", "yellow_kage");
        }
        opModelDispOn(9);
        opModelDispOff(0x14);
        for (i = 0x21; i < 0x24; i++) {
            t = (f32)i * 0.028571429f;
            t = t * t;
            HuVecCopyXYZ(&pos, (t * (to.x - from.x)) + from.x, (t * (to.y - from.y)) + from.y, (t + (to.z - from.z)) + from.z);
            opModelPosSet(0xB, pos.x, pos.y, pos.z);
            s = (1250.0f - pos.y) * 0.0008f;
            opModelScaleSet(0x27, s, 1.0f, s);
            HuPrcVSleep();
        }
    }
    opModelDispOff(0xB);
    HuPrcSleep(0x2D);
    opMotionEndWait(0x1B);
    opModelDispOff(0x1B);
    opModelKill(0x1B);
    opModelDispOff(0x27);
    opModelKill(0x27);
    HuPrcSleep(0x3C);
    if (isDemo == 0) {
        omDelPrcObj(NULL);
        while (TRUE) {
            HuPrcVSleep();
        }
    }
    D_800CD280_main = 1;
    MBBackKill();
    MBBackLoad(0x22);
    func_800E92D4_shared_board();
    Hu3DCamSetPerspective(0, 40.0f, 500.0f, 8000.0f);
    func_80110FB0_opening(&D_80114B70_opening[0], &D_80114B70_opening[1]);
    func_80046558_main(opModelIdGet(0xB));
    opDemoObjKill(8);
    opDemoObjKill(9);
    opDemoObjKill(0xA);
    opModelDispOff(0xB);
    opModelKill(0xB);
    opModelKill(0x6C);
    opModelKill(0x6D);
    opModelKill(0x6E);
    opModelKill(0x6F);
    opModelKill(0x14);
    opModelKill(0x15);
    opModelKill(0x16);
    opModelKill(0x17);
    opModelKill(0x18);
    opModelKill(0x19);
    opModelKill(0x1D);
    opModelKill(0x1E);
    opModelKill(0x1F);
    opModelKill(9);
    opMotionTimeSet(0x12, 0);
    opMotionFlagSet(0x12, 1);
    opMotionTimeSet(0x13, 0);
    opMotionFlagSet(0x13, 1);
    opModelDispOff(0x20);
    opModelCreate(0x11, 0xA00EE, 0x6A9);
    opModelPosSet(0x11, -40.0f, 0.0f, 2775.0f);
    opModelScaleSet(0x11, 1.0f, 1.0f, 1.0f);
    opMotionFlagSet(0x11, 2);
    opModelDispOn(0x20);
    opModelScaleSet(0x20, 1.0f, 1.0f, 1.0f);
    opModelPosSet(0x20, -40.0f, 0.0f, 2775.0f);
    {
        Vec from, to, pos;
        f32 rot;
        f32 rotY;
        s32 i;
        f32 t;
        HuVecCopyXYZ(&from, -880.0f, 0.0f, 2820.0f);
        HuVecCopyXYZ(&to, -53.0f, 0.0f, 2807.0f);
        opMotionCreate(0x71, 0xA00F1, 0);
        t = 0.6166667f;
        HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
        opModelPosSet(0x11, pos.x, pos.y, pos.z);
        opModelPosSet(0x20, pos.x, pos.y, pos.z);
        rotY = func_80111164_opening(pos.x, pos.z, D_80114B70_opening[0].x, D_80114B70_opening[0].z);
        opModelRotSet(0x11, 0.0f, rotY, 0.0f);
        opMotionShiftSet(0x11, 0x71, 8, 8, 2);
        HuPrcSleep(0xA);
        if (isDemo != 0) {
            HuAudFXPlay(0x2A0);
        }
        func_80107C70_opening(0);
        func_80107CD0_opening(0, 0x4D25);
        HuPrcSleep(0x12);
        opMotionSpeedSet(0x11, 1.4f);
        for (i = 0; i < 8; i++) {
            t = (f32)i * 0.125f;
            opModelPosGet(0x11, &pos.x, &pos.y, &pos.z);
            rot = func_80111490_opening(rotY, to.x - pos.x, to.z - pos.z, t);
            opModelRotSet(0x11, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
        rotY = func_80111164_opening(from.x, from.z, to.x, to.z);
        rot = rotY;
        opModelRotSet(0x11, 0.0f, rot, 0.0f);
        for (i = 0x25; i < 0x3D; i++) {
            t = (f32)i * 0.016666668f;
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0x11, pos.x, pos.y, pos.z);
            opModelPosSet(0x20, pos.x, pos.y, pos.z);
            HuPrcVSleep();
        }
        opMotionSpeedSet(0x11, 1.0f);
        opModelRotGet(0x11, &rot, &rotY, &rot);
        for (i = 0; i < 0x10; i++) {
            t = (f32)i * 0.0625f;
            opModelPosGet(0x11, &pos.x, &pos.y, &pos.z);
            rot = func_80111490_opening(rotY, D_80114B70_opening[0].x - pos.x, D_80114B70_opening[0].z - pos.z, t);
            opModelRotSet(0x11, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
        opModelPosGet(0x11, &pos.x, &pos.y, &pos.z);
        if (isDemo != 0) {
            func_80107CD0_opening(0, 0x4D26);
            func_80107E2C_opening(0);
        } else {
            func_80107CD0_opening(0, 0x4D25);
            HuPrcSleep(0x46);
        }
        func_80107CA0_opening(0);
        opModelPosGet(0x11, &from.x, &from.y, &from.z);
        HuVecCopyXYZ(&to, 800.0f, 0.0f, 3030.0f);
        opModelRotGet(0x11, &rot, &rotY, &rot);
        for (i = 0; i < 0x10; i++) {
            t = (f32)i * 0.0625f;
            opModelPosGet(0x11, &pos.x, &pos.y, &pos.z);
            rot = func_80111490_opening(rotY, to.x - pos.x, to.z - pos.z, t);
            opModelRotSet(0x11, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
        opMotionSpeedSet(0x11, 1.4f);
        for (i = 0; i < 0x3D; i++) {
            t = (f32)i * 0.016666668f;
            HuVecCopyXYZ(&pos, ((to.x - from.x) * t) + from.x, ((to.y - from.y) * t) + from.y, ((to.z - from.z) * t) + from.z);
            opModelPosSet(0x11, pos.x, pos.y, pos.z);
            opModelPosSet(0x20, pos.x, pos.y, pos.z);
            HuPrcVSleep();
            if (i == 0xA) {
                opDemoEndSet(1);
            }
        }
    }
    {
        s32 i;
        for (i = 0; i < 0x1E; i++) {
            HuPrcVSleep();
        }
    }
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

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

f32 func_8011124C_opening(f32 fromX, f32 fromZ, f32 toX, f32 toZ, f32 rate) {
    f32 from;
    f32 to;
    f32 angle;

    from = func_80111164_opening(0.0f, 0.0f, fromX, fromZ);
    if (from < 0.0f) {
        from += 360.0f;
    }
    to = func_80111164_opening(0.0f, 0.0f, toX, toZ);
    if (to < 0.0f) {
        to += 360.0f;
    }
    if (((to - from < 0.0f) ? -(to - from) : (to - from)) < 5.0f) {
        return to;
    }

    if (-fromZ * toX + fromX * toZ > 0.0f) {
        f32 end = (to - from < 0.0f) ? to : to - 360.0f;

        angle = (end - from) * rate + from;
        if (angle < 0.0f) {
            angle += 360.0f;
        }
    } else {
        f32 end = (to - from > 0.0f) ? to : to + 360.0f;

        angle = (end - from) * rate + from;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        // to is not used after this, but gcc needs the check to pick the right float registers
        if (to > 360.0f) {
            to -= 360.0f;
        }
    }
    return angle;
}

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

void func_80111580_opening(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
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

void func_8000BEAC_main(u16, s32, s32, s32);

void opTitleSetup(void) {
    u16 id;

    func_801061F0_opening();
    func_80110F48_opening();
    opContErrorCreate();
    func_80112944_opening();
    {
        Vec pos = { 600.0f, 80.0f, 800.0f };
        Vec target = { 0.0f, 0.0f, -100.0f };

        func_80110FB0_opening(&pos, &target);
    }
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

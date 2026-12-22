#include "common.h"
typedef struct OptDigitSpr {
    /* 0x00 */ s16 tens;
    /* 0x02 */ s16 ones;
} OptDigitSpr; // sizeof 0x4
typedef struct OptWinRect {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 w;
    /* 0x0C */ f32 h;
} OptWinRect; // sizeof 0x10
typedef struct OptRecPageMsgs {
    s32 v[6];
} OptRecPageMsgs;
extern s32 D_8011394C_option[8];
extern OptWinRect D_80113970_option[6];
extern const OptRecPageMsgs D_80113D90_option;
s32 func_801130E8_option(s32 arg0);

extern u8 D_800D09A8_main;

extern Vec D_801136F4_option;
extern Vec D_80113700_option;
extern Vec D_8011370C_option;
extern Vec D_80113718_option;
extern Vec D_80113724_option;
extern Vec D_80113730_option;
extern Vec D_8011373C_option;
extern Vec D_80113748_option;
extern Vec D_80113A80_option;
extern Vec D_80113A8C_option;
extern Vec D_80113A98_option;
extern Vec D_80113AA4_option;
extern Vec D_80113AB0_option;
extern Vec D_80113ABC_option;
extern Vec D_80113AC8_option;
extern Vec D_80113AD4_option;
extern Vec D_80113AE0_option;
extern Vec D_80113AEC_option;
extern Vec D_80113AF8_option;
extern Vec D_80113B04_option;
extern Vec D_80113B10_option;
extern Vec D_80113B1C_option;
void func_80106508_option(Vec *, Vec *, Vec *);
omObjData *func_8010737C_option(Vec *, Vec *, s32);
u32 func_80109504_option(void);
void func_8010FB40_option(s32, s32);
void func_80112084_option(void);
void func_80113338_option(s32, s32, s32, s32, u16);

typedef struct OptRecKinds {
    u8 v[10];
} OptRecKinds;
typedef struct OptRecGames {
    s8 v[10];
} OptRecGames;
typedef struct OptRecMsgs {
    s32 v[10];
} OptRecMsgs;
extern OptRecKinds D_80113A08_option;
extern OptRecGames D_80113A14_option;
extern OptRecMsgs D_80113A20_option;
u16 GWMgRecordGet(s16);
void func_8000BE5C_main(u16, f32, f32);

extern Vec D_80114718_option;

typedef struct OptionObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s32 arg;
} OptionObjCtl;

extern OptionObjCtl D_801147E0_option;
extern s16 D_80114EF0_option[];
extern s16 D_80115A70_option;
extern u16 D_80115A72_option;
typedef struct OptionCamMove {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ Vec pos;
    /* 0x10 */ Vec target;
    /* 0x1C */ Vec pos2;
    /* 0x28 */ Vec target2;
    /* 0x34 */ s32 time;
    /* 0x38 */ s32 duration;
} OptionCamMove;

extern OptionCamMove D_80114728_option;

typedef struct UnkOption0C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ char unk_08[4];
} UnkOption0C; // sizeof 0xC

typedef struct UnkOption1C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0C */ f32 scaleX;
    /* 0x10 */ f32 scaleY;
    /* 0x14 */ char unk_14[8];
} UnkOption1C; // sizeof 0x1C

extern UnkOption0C D_80115A78_option[];
extern UnkOption1C D_801147F0_option[];

typedef struct UnkOption2C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s32 pos[3];
    /* 0x10 */ Vec scale;
    /* 0x1C */ Vec rot;
    /* 0x28 */ char unk_28[4];
} UnkOption2C; // sizeof 0x2C

extern UnkOption2C D_80114F70_option[];

s16 func_801109AC_option(s32);
s16 func_801109D0_option(s32);

void func_801104A4_option(s32);

void func_801104D4_option(s32);

void func_8011053C_option(s32, s32, s32);

void func_80110614_option(s32, u16);

void func_8011083C_option(s32, s32, s32);

void func_80110440_option(s32);

void func_80110C5C_option(s32);

void func_80110C1C_option(s32);

void func_80110B38_option(s32, f32 *, f32 *, f32 *);

void func_801109F4_option(s32, f32, f32, f32);

void func_80110C9C_option(s32, s32);

void func_80110D50_option(s32, s32);

void func_80110DCC_option(s32, s32);

void func_80110E30_option(s32);

void func_80110F58_option(s32, s32, u16);

void func_80110594_option(s32, s32 *, s32 *);

void func_80111A10_option(s32);

void func_80111C50_option(s32, u32);

void func_80111BF0_option(s32);

void func_80111C20_option(s32);

void func_80111DAC_option(s32);

void func_801059D0_option(void);
void func_80108A68_option(void);

void func_801059D0_option(void);
void func_80108AAC_option(void);

void func_801059D0_option(void);
void func_80108AF0_option(void);

void func_8010F94C_option(void);

void func_80105D10_option(void);
void func_80110170_option(void);

void func_8011019C_option(void);
void func_80110754_option(void);
void func_801119CC_option(void);

void func_801102F0_option(s32, s32);

void func_80111D58_option(s32, s32, s32);

void func_80105E40_option(void);
void func_8011046C_option(void);
void func_80110974_option(void);
void func_80111AF4_option(void);

void func_801106B4_option(s32, u16);

void func_80110358_option(s32);
void func_80110298_option(s32);

void func_8000BB54_main(u16);

void func_8000BB94_main(u16);

void func_8000BC48_main(u16, u16);

void func_8000BC88_main(u16, u16);

void func_8005FFA8_main(s16);

void func_8005FE90_main(s16);

void func_8000BCC8_main(u16, s32);

void func_8000BBFC_main(u16, s16);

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

void func_801108C4_option(s32);

omObjData *func_80106F88_option(Vec *pos, Vec *target, s32 time);
void func_8010744C_option(omObjData *);
extern s32 D_80114764_option;

void func_801077BC_option(omObjData *);

void func_801110C0_option(s32, u32, s16, s16, s16, s16, s16);

extern s32 D_801147E8_option;
void func_8010FF88_option(omObjData *);

extern Process *D_80114770_option;
void func_80108B58_option(void);

extern Process *D_80114770_option;
void func_8010A66C_option(void);

extern Process *D_80114770_option;
void func_8010C224_option(void);

extern Vec D_801146F4_option[3];

typedef struct OptionObjSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk_04[0x28];
} OptionObjSlot; // sizeof 0x2C

extern OptionObjSlot D_801147B0_option[2];

typedef struct OptionModelTurn {
    /* 0x00 */ Vec unk00;
    /* 0x0C */ Vec unk0C;
    /* 0x18 */ Vec unk18;
    /* 0x24 */ s32 model;
    /* 0x28 */ omObjData *obj; // same as D_801147B0_option[].obj
} OptionModelTurn;             // sizeof 0x2C
extern OptionModelTurn D_80114788_option[2];

void func_80012E54_main(s32);

typedef struct OptionPair {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 counter;
} OptionPair;
extern OptionPair D_80114778_option;

void func_8010A8DC_option(s32, s32 *, s32 *);
void func_801096E4_option(s32);

typedef struct OptionCameraState {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ char unk04[0x24];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ char unk36[2];
    /* 0x38 */ s32 unk38;
} OptionCameraState;
extern OptionCameraState D_801146F0_option;

s32 func_800452A0_main(void *, void *);

s32 func_800078F8_main(s32);
void func_8010FE84_option(omObjData *);

extern Vec D_801139E0_option;
extern Vec D_801139EC_option;
extern Vec D_801139F8_option;
extern s8 D_800D2132_main;
void func_80030030_main(f32);

s32 func_8011345C_option(s32 arg0);

void func_801059D0_option(void) {
    Vec pos;
    Vec target;
    Vec up;

    omInitObjMan(0x40, 0x20);
    func_800142A0_main(0x20);
    func_8004A208_main();
    func_8000B5F0_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    pos = D_801139E0_option;
    target = D_801139EC_option;
    up = D_801139F8_option;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 41.0f, 80.0f, 8000.0f);
    Hu3DCamSetPositionOrientation(0, &pos, &target, &up);
    func_80030030_main(1.0f);
    pfInit();
    func_8005A6B0_main();
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(1, 0.0f, 64.0f, 192.0f);
    D_800D2132_main = 0;
}

void func_80105C14_option(void) {
    func_801059D0_option();
    func_80108A68_option();
}

void func_80105C38_option(void) {
    func_801059D0_option();
    func_80108A68_option();
}

void func_80105C5C_option(void) {
    func_801059D0_option();
    func_80108A68_option();
}

void func_80105C80_option(void) {
    func_801059D0_option();
    func_80108A68_option();
}

void func_80105CA4_option(void) {
    func_801059D0_option();
    func_80108AAC_option();
}

void func_80105CC8_option(void) {
    func_801059D0_option();
    func_80108AAC_option();
}

void func_80105CEC_option(void) {
    func_801059D0_option();
    func_80108AF0_option();
}

void func_80105D10_option(void) {
    D_801146F0_option.unk00 = 0;
    D_801146F0_option.unk38 = 0;
    D_801146F0_option.unk34 = -1;
    D_801146F0_option.unk28 = 50.0f;
    D_801146F0_option.unk2C = 80.0f;
    D_801146F0_option.unk30 = 4000.0f;
}

void func_80105D5C_option(f32 x, f32 y, f32 z) {
    D_80114718_option.x = x;
    D_80114718_option.y = y;
    D_80114718_option.z = z;
}

void func_80105D74_option(void) {
    while (TRUE) {
        func_80012E54_main(0);
        HuPrcVSleep();
    }
}

void func_80105D74_option(void);

void func_80105DA0_option(s16 model, f32 fov) {
    if (D_801146F0_option.unk00 != 0) {
        func_80105E40_option();
    }
    func_80013320_main(model, 0);
    D_801146F0_option.unk34 = model;
    D_801146F0_option.unk28 = fov;
    Hu3DCamSetPerspective(0, fov, D_801146F0_option.unk2C, D_801146F0_option.unk30);
    func_80012E54_main(0);
    D_801146F0_option.unk00 = (s32)omAddPrcObj(func_80105D74_option, 0x5000, 0x2000, 0);
}

void func_80105E40_option(void) {
    if (D_801146F0_option.unk00 != 0) {
        omDelPrcObj((Process *)D_801146F0_option.unk00);
    } else {
        while (TRUE) {
            HuPrcVSleep();
        }
    }
    if (D_801146F0_option.unk34 != -1) {
        func_80013350_main(0);
        D_801146F0_option.unk34 = -1;
    }
    D_801146F0_option.unk00 = 0;
}

void func_80105EB8_option(void) {
    while (TRUE) {
        Hu3DCamSetPositionOrientation(0, &D_801146F4_option[0], &D_801146F4_option[1], &D_801146F4_option[2]);
        Hu3DCamUpdateMtx(0);
        HuPrcVSleep();
    }
}

s32 func_80105FF8_option(Vec *, Vec *, Vec *);
void func_80105F08_option(f32 fov) {
    Vec pos;
    Vec at;
    Vec up;

    D_801146F0_option.unk28 = fov;
    if (D_801146F0_option.unk34 != -1) {
        func_80105FF8_option(&pos, &at, &up);
        HuVecCopy3F(&((Vec *)D_801146F0_option.unk04)[0], &pos);
        HuVecCopy3F(&((Vec *)D_801146F0_option.unk04)[1], &at);
        HuVecCopy3F(&((Vec *)D_801146F0_option.unk04)[2], &up);
    }
    if (D_801146F0_option.unk00 != 0) {
        func_80105E40_option();
    }
    Hu3DCamSetPositionOrientation(0, &((Vec *)D_801146F0_option.unk04)[0], &((Vec *)D_801146F0_option.unk04)[1], &((Vec *)D_801146F0_option.unk04)[2]);
    Hu3DCamUpdateMtx(0);
    Hu3DCamSetPerspective(0, D_801146F0_option.unk28, D_801146F0_option.unk2C, D_801146F0_option.unk30);
    D_801146F0_option.unk00 = (s32)omAddPrcObj(func_80105EB8_option, 0x5000, 0x2000, 0);
}

typedef struct OptionUpCam {
    char unk00[8];
    Vec pos;
    Vec at;
} OptionUpCam;

extern s16 D_80114724_option;
#define OQ_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define OQ_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define OQ_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

s32 func_80105FF8_option(Vec *pos, Vec *at, Vec *up) {
    HmfData *hmf;
    OptionUpCam *cam;
    s16 *flag;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 cx;
    f32 cy;
    f32 cz;
    f32 a;

    flag = &D_80114724_option;
    if (*flag == -1) {
        HuVecCopy3F(pos, (Vec *)((u8 *)flag - 0x30));
        HuVecCopy3F(at, (Vec *)((u8 *)flag - 0x24));
        HuVecCopy3F(up, (Vec *)((u8 *)flag - 0x18));
        return 0;
    }
    hmf = HmfModelData[gCameraList->unk4].hmf;
    if (hmf == NULL || *(OptionUpCam **)((u8 *)hmf + 0xBC) == NULL) {
        while (TRUE) {
            HuPrcVSleep();
        }
    }
    cam = *(OptionUpCam **)((u8 *)hmf + 0xBC);
    pos->x = cam->pos.x;
    pos->y = cam->pos.y;
    pos->z = cam->pos.z;
    at->x = cam->at.x;
    at->y = cam->at.y;
    at->z = cam->at.z;
    a = -90.0f;
    dx = at->x - pos->x;
    dy = at->y - pos->y;
    dz = at->z - pos->z;
    len = dx * dx + dy * dy;
    len = HuSqrtf(len + dz * dz);
    dx /= len;
    dy /= len;
    dz /= len;
    cx = dy * dz - dz * (dy + 1.0f);
    cy = dz * dx - dx * dz;
    cz = dx * (dy + 1.0f) - dy * dx;
    up->x = OQ_ROT_X(dx, dy, dz, a, cx, cy, cz);
    up->y = OQ_ROT_Y(dx, dy, dz, a, cx, cy, cz);
    up->z = OQ_ROT_Z(dx, dy, dz, a, cx, cy, cz);
    return 1;
}

#define OP_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define OP_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define OP_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_80106508_option(Vec *pos, Vec *at, Vec *up) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 cx;
    f32 cy;
    f32 cz;
    f32 a;

    a = -90.0f;
    dx = at->x - pos->x;
    dy = at->y - pos->y;
    dz = at->z - pos->z;
    len = dx * dx + dy * dy;
    len = HuSqrtf(len + dz * dz);
    dx /= len;
    dy /= len;
    dz /= len;
    cx = dy * dz - dz * (dy + 1.0f);
    cy = dz * dx - dx * dz;
    cz = dx * (dy + 1.0f) - dy * dx;
    up->x = OP_ROT_X(dx, dy, dz, a, cx, cy, cz);
    up->y = OP_ROT_Y(dx, dy, dz, a, cx, cy, cz);
    up->z = OP_ROT_Z(dx, dy, dz, a, cx, cy, cz);
    HuVecCopy3F(&D_801146F4_option[0], pos);
    HuVecCopy3F(&D_801146F4_option[1], at);
    HuVecCopy3F(&D_801146F4_option[2], up);
}

void func_80106998_option(omObjData *obj) {
    Vec eye;
    Vec at;
    Vec up;
    Vec p0;
    Vec p1;
    f32 t;
    f32 len;

    len = (f32)D_80114728_option.time / (f32)D_80114728_option.duration;
    if (len < 0.0f) {
        len = 0.0f;
    }
    if (len > 1.0f) {
        t = 1.0f;
    } else {
        t = len;
    }
    HuVecCopy3F(&p0, &D_80114728_option.pos);
    HuVecCopy3F(&p1, &D_80114728_option.pos2);
    HuVecCopyXYZ(&eye, (p1.x - p0.x) * t + p0.x, (p1.y - p0.y) * t + p0.y, (p1.z - p0.z) * t + p0.z);
    HuVecCopy3F(&p0, &D_80114728_option.target);
    HuVecCopy3F(&p1, &D_80114728_option.target2);
    HuVecCopyXYZ(&at, (p1.x - p0.x) * t + p0.x, (p1.y - p0.y) * t + p0.y, (p1.z - p0.z) * t + p0.z);
    if (D_80114728_option.time > D_80114728_option.duration) {
        omDelObj(obj);
        func_80106508_option(&D_80114728_option.pos2, &D_80114728_option.target2, &up);
        D_80114728_option.obj = NULL;
    } else {
        D_80114728_option.time++;
        func_80106508_option(&eye, &at, &up);
    }
}

void func_80106B78_option(void) {
    if (D_80114728_option.obj != NULL) {
        omDelObj(D_80114728_option.obj);
    }
    D_80114728_option.obj = NULL;
}

void func_80106998_option(omObjData *);

#define OPT_MOVE (&D_80114728_option)

omObjData *func_80106BAC_option(Vec *pos, Vec *target, s32 time) {
    omObjData *obj;
    OptionCamMove *m;

    func_80106B78_option();
    obj = omAddObj(6, 0, 0, -1, func_80106998_option);
    obj->work[0] = 0;
    obj->work[1] = 0;
    D_80114728_option.obj = obj;
    D_80114728_option.time = 0;
    D_80114728_option.duration = time;
    m = OPT_MOVE;
    HuVecCopy3F(&m->target, (Vec *)((u8 *)m - 0x28));
    HuVecCopy3F(&m->pos, (Vec *)((u8 *)m - 0x34));
    HuVecCopyXYZ(&m->target2, target->x, target->y, target->z);
    HuVecCopyXYZ(&m->pos2, pos->x, pos->y, pos->z);
    return obj;
}

void func_80106C7C_option(omObjData *obj) {
    Vec eye;
    Vec at;
    Vec up;
    Vec p0;
    Vec p1;
    Vec dir;
    Vec t0;
    Vec t1;
    Vec d0;
    Vec d1;
    f32 t;
    f32 l0;
    f32 len;

    len = (f32)D_80114728_option.time / (f32)D_80114728_option.duration;
    if (len < 0.0f) {
        len = 0.0f;
    }
    t = len;
    if (len > 1.0f) {
        t = 1.0f;
    }
    HuVecCopy3F(&p0, &D_80114728_option.pos);
    HuVecCopy3F(&p1, &D_80114728_option.pos2);
    HuVecCopyXYZ(&eye, (p1.x - p0.x) * t + p0.x, (p1.y - p0.y) * t + p0.y, (p1.z - p0.z) * t + p0.z);
    HuVecCopy3F(&t0, &D_80114728_option.target);
    HuVecCopy3F(&t1, &D_80114728_option.target2);
    HuVecCopyXYZ(&at, (t1.x - t0.x) * t + t0.x, (t1.y - t0.y) * t + t0.y, (t1.z - t0.z) * t + t0.z);
    HuVecCopyXYZ(&d0, t0.x - p0.x, 0.0f, t0.z - p0.z);
    HuVecCopyXYZ(&d1, t1.x - p1.x, 0.0f, t1.z - p1.z);
    l0 = HuVecGetLength3F(&d0);
    len = HuVecGetLength3F(&d1);
    HuVecCopyXYZ(&dir, at.x - eye.x, 0.0f, at.z - eye.z);
    len = ((len - l0) * t + l0) / HuVecGetLength3F(&dir);
    HuVecCopyXYZ(&at, len * dir.x + eye.x, (t1.y - t0.y) * t + t0.y, len * dir.z + eye.z);
    if (D_80114728_option.time > D_80114728_option.duration) {
        omDelObj(obj);
        func_80106508_option(&D_80114728_option.pos2, &D_80114728_option.target2, &up);
        D_80114728_option.obj = NULL;
    } else {
        D_80114728_option.time++;
        func_80106508_option(&eye, &at, &up);
    }
}

void func_80106C7C_option(omObjData *);

omObjData *func_80106F88_option(Vec *pos, Vec *target, s32 time) {
    omObjData *obj;
    OptionCamMove *m;

    func_80106B78_option();
    obj = omAddObj(6, 0, 0, -1, func_80106C7C_option);
    obj->work[0] = 0;
    obj->work[1] = 0;
    D_80114728_option.obj = obj;
    D_80114728_option.time = 0;
    D_80114728_option.duration = time;
    m = (&D_80114728_option);
    HuVecCopy3F(&m->target, (Vec *)((u8 *)m - 0x28));
    HuVecCopy3F(&m->pos, (Vec *)((u8 *)m - 0x34));
    HuVecCopyXYZ(&m->target2, target->x, target->y, target->z);
    HuVecCopyXYZ(&m->pos2, pos->x, pos->y, pos->z);
    return obj;
}

void func_80107058_option(omObjData *obj) {
    Vec eye;
    Vec at;
    Vec up;
    Vec p0;
    Vec p1;
    Vec dir;
    Vec t0;
    Vec t1;
    Vec d0;
    Vec d1;
    f32 t;
    f32 l0;
    f32 len;

    len = (f32)D_80114728_option.time / (f32)D_80114728_option.duration;
    if (len < 0.0f) {
        len = 0.0f;
    }
    t = len;
    if (len > 1.0f) {
        t = 1.0f;
    }
    t = sindf(t * 90.0f);
    HuVecCopy3F(&p0, &D_80114728_option.pos);
    HuVecCopy3F(&p1, &D_80114728_option.pos2);
    HuVecCopyXYZ(&eye, (p1.x - p0.x) * t + p0.x, (p1.y - p0.y) * t + p0.y, (p1.z - p0.z) * t + p0.z);
    HuVecCopy3F(&t0, &D_80114728_option.target);
    HuVecCopy3F(&t1, &D_80114728_option.target2);
    HuVecCopyXYZ(&at, (t1.x - t0.x) * t + t0.x, (t1.y - t0.y) * t + t0.y, (t1.z - t0.z) * t + t0.z);
    HuVecCopyXYZ(&d0, t0.x - p0.x, 0.0f, t0.z - p0.z);
    HuVecCopyXYZ(&d1, t1.x - p1.x, 0.0f, t1.z - p1.z);
    l0 = HuVecGetLength3F(&d0);
    len = HuVecGetLength3F(&d1);
    HuVecCopyXYZ(&dir, at.x - eye.x, 0.0f, at.z - eye.z);
    len = ((len - l0) * t + l0) / HuVecGetLength3F(&dir);
    HuVecCopyXYZ(&at, len * dir.x + eye.x, (t1.y - t0.y) * t + t0.y, len * dir.z + eye.z);
    if (D_80114728_option.time > D_80114728_option.duration) {
        omDelObj(obj);
        func_80106508_option(&D_80114728_option.pos2, &D_80114728_option.target2, &up);
        D_80114728_option.obj = NULL;
    } else {
        D_80114728_option.time++;
        func_80106508_option(&eye, &at, &up);
    }
}

void func_80107058_option(omObjData *);

omObjData *func_8010737C_option(Vec *pos, Vec *target, s32 time) {
    omObjData *obj;
    OptionCamMove *m;

    func_80106B78_option();
    obj = omAddObj(6, 0, 0, -1, func_80107058_option);
    obj->work[0] = 0;
    obj->work[1] = 0;
    D_80114728_option.obj = obj;
    D_80114728_option.time = 0;
    D_80114728_option.duration = time;
    m = (&D_80114728_option);
    HuVecCopy3F(&m->target, (Vec *)((u8 *)m - 0x28));
    HuVecCopy3F(&m->pos, (Vec *)((u8 *)m - 0x34));
    HuVecCopyXYZ(&m->target2, target->x, target->y, target->z);
    HuVecCopyXYZ(&m->pos2, pos->x, pos->y, pos->z);
    return obj;
}

void func_80107B80_option(Vec *, Vec *, f32, Vec *);
void func_80107D64_option(Vec *, Vec *, f32, Vec *);

void func_8010744C_option(omObjData *obj) {
    Vec eye;
    Vec at;
    Vec up;
    Vec p0;
    Vec p1;
    Vec dir;
    Vec t0;
    Vec t1;
    Vec d0;
    Vec d1;
    f32 t;
    f32 s;
    f32 l0;
    f32 len;

    len = (f32)D_80114728_option.time / (f32)D_80114728_option.duration;
    if (len < 0.0f) {
        len = 0.0f;
    }
    t = len;
    if (len > 1.0f) {
        t = 1.0f;
    }
    HuVecCopy3F(&p0, &D_80114728_option.pos);
    HuVecCopy3F(&p1, &D_80114728_option.pos2);
    HuVecCopyXYZ(&eye, (p1.x - p0.x) * t + p0.x, (p1.y - p0.y) * t + p0.y, (p1.z - p0.z) * t + p0.z);
    HuVecCopy3F(&t0, &D_80114728_option.target);
    HuVecCopy3F(&t1, &D_80114728_option.target2);
    HuVecCopyXYZ(&at, (t1.x - t0.x) * t + t0.x, (t1.y - t0.y) * t + t0.y, (t1.z - t0.z) * t + t0.z);
    HuVecCopyXYZ(&d0, t0.x - p0.x, 0.0f, t0.z - p0.z);
    HuVecCopyXYZ(&d1, t1.x - p1.x, 0.0f, t1.z - p1.z);
    s = sindf(t * 90.0f);
    if (D_80114764_option != 0) {
        func_80107B80_option(&d0, &d1, s, &dir);
    } else {
        func_80107D64_option(&d0, &d1, s, &dir);
    }
    l0 = HuVecGetLength3F(&d0);
    len = (HuVecGetLength3F(&d1) - l0) * t + l0;
    HuVecCopyXYZ(&at, len * dir.x + eye.x, (t1.y - t0.y) * t + t0.y, len * dir.z + eye.z);
    if (D_80114728_option.time > D_80114728_option.duration) {
        omDelObj(obj);
        func_80106508_option(&D_80114728_option.pos2, &D_80114728_option.target2, &up);
        D_80114728_option.obj = NULL;
    } else {
        D_80114728_option.time++;
        func_80106508_option(&eye, &at, &up);
    }
}

omObjData *func_80107758_option(Vec *pos, Vec *target, s32 time) {
    omObjData *obj = func_80106F88_option(pos, target, time);

    obj->func = func_8010744C_option;
    D_80114764_option = 1;
    return obj;
}

void func_8010778C_option(Vec *pos, Vec *target, s32 time) {
    func_80106F88_option(pos, target, time)->func = func_8010744C_option;
    D_80114764_option = 0;
}

void func_801077BC_option(omObjData *obj) {
    Vec eye;
    Vec at;
    Vec up;
    Vec p0;
    Vec p1;
    Vec dir;
    Vec t0;
    Vec t1;
    Vec d0;
    Vec d1;
    f32 t;
    f32 s;
    f32 l0;
    f32 len;

    len = (f32)D_80114728_option.time / (f32)D_80114728_option.duration;
    if (len < 0.0f) {
        len = 0.0f;
    }
    t = len;
    if (len > 1.0f) {
        t = 1.0f;
    }
    HuVecCopy3F(&p0, &D_80114728_option.pos);
    HuVecCopy3F(&p1, &D_80114728_option.pos2);
    HuVecCopyXYZ(&eye, (p1.x - p0.x) * t + p0.x, (p1.y - p0.y) * t + p0.y, (p1.z - p0.z) * t + p0.z);
    HuVecCopy3F(&t0, &D_80114728_option.target);
    HuVecCopy3F(&t1, &D_80114728_option.target2);
    HuVecCopyXYZ(&at, (t1.x - t0.x) * t + t0.x, (t1.y - t0.y) * t + t0.y, (t1.z - t0.z) * t + t0.z);
    HuVecCopyXYZ(&d0, t0.x - p0.x, 0.0f, t0.z - p0.z);
    HuVecCopyXYZ(&d1, t1.x - p1.x, 0.0f, t1.z - p1.z);
    s = sindf(t * 90.0f);
    if (D_80114764_option != 0) {
        func_80107B80_option(&d0, &d1, s, &dir);
    } else {
        func_80107D64_option(&d0, &d1, s, &dir);
    }
    l0 = HuVecGetLength3F(&d0);
    len = (HuVecGetLength3F(&d1) - l0) * s + l0;
    HuVecCopyXYZ(&at, len * dir.x + eye.x, (t1.y - t0.y) * t + t0.y, len * dir.z + eye.z);
    if (D_80114728_option.time > D_80114728_option.duration) {
        omDelObj(obj);
        func_80106508_option(&D_80114728_option.pos2, &D_80114728_option.target2, &up);
        D_80114728_option.obj = NULL;
    } else {
        D_80114728_option.time++;
        func_80106508_option(&eye, &at, &up);
    }
}

omObjData *func_80107AD4_option(Vec *pos, Vec *target, s32 time) {
    omObjData *obj = func_80106F88_option(pos, target, time);

    obj->func = func_801077BC_option;
    D_80114764_option = 1;
    return obj;
}

void func_80107B08_option(Vec *pos, Vec *target, s32 time) {
    func_80106F88_option(pos, target, time)->func = func_801077BC_option;
    D_80114764_option = 0;
}

f32 func_80107B38_option(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    return -(atan2df(arg3 - arg1, arg2 - arg0) - 90.0f);
}

void func_80107B80_option(Vec *from, Vec *to, f32 t, Vec *out) {
    f32 a0;
    f32 a1;
    f32 b;
    f32 a;

    a0 = func_80107B38_option(0.0f, 0.0f, from->x, from->z);
    if (a0 < 0.0f) {
        a0 += 360.0f;
    }
    a1 = func_80107B38_option(0.0f, 0.0f, to->x, to->z);
    if (a1 < 0.0f) {
        a1 += 360.0f;
    }
    if (-from->z * to->x + from->x * to->z > 0.0f) {
        if (a1 - a0 < 0.0f) {
            b = a1;
        } else {
            b = a1 - 360.0f;
        }
        a = (b - a0) * t + a0;
        if (a < 0.0f) {
            a += 360.0f;
        }
    } else {
        if (a1 - a0 > 0.0f) {
            b = a1;
        } else {
            b = a1 + 360.0f;
        }
        a = (b - a0) * t + a0;
        if (a > 360.0f) {
            a -= 360.0f;
        }
        // a1 is not used after this, but gcc needs the check to pick the right float registers
        if (a1 > 360.0f) {
            a1 -= 360.0f;
        }
    }
    out->x = sindf(a);
    out->y = 0.0f;
    out->z = cosdf(a);
}

void func_80107D64_option(Vec *from, Vec *to, f32 t, Vec *out) {
    f32 a0;
    f32 a1;
    f32 b;
    f32 a;

    a0 = func_80107B38_option(0.0f, 0.0f, from->x, from->z);
    if (a0 < 0.0f) {
        a0 += 360.0f;
    }
    a1 = func_80107B38_option(0.0f, 0.0f, to->x, to->z);
    if (a1 < 0.0f) {
        a1 += 360.0f;
    }
    if (-from->z * to->x + from->x * to->z > 0.0f) {
        if (a1 - a0 > 0.0f) {
            b = a1;
        } else {
            b = a1 + 360.0f;
        }
        a = (b - a0) * t + a0;
        if (a > 360.0f) {
            a -= 360.0f;
        }
        // a1 is not used after this, but gcc needs the check to pick the right float registers
        if (a1 > 360.0f) {
            a1 -= 360.0f;
        }
    } else {
        if (a1 - a0 < 0.0f) {
            b = a1;
        } else {
            b = a1 - 360.0f;
        }
        a = (b - a0) * t + a0;
        if (a < 0.0f) {
            a += 360.0f;
        }
    }
    out->x = sindf(a);
    out->y = 0.0f;
    out->z = cosdf(a);
}

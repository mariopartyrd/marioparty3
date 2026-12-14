#include "common.h"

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

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_80107B80_option);

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_80107D64_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113A20_option);

const char D_80113A48_option[] = "%3d";
const char D_80113A4C_option[] = "%d";
const char D_80113A50_option[] = "%2d";
const char D_80113A54_option[] = "%4d";

void func_80107F50_option(s32 arg0, s16 arg1, s16 arg2) {
    s16 win[10];
    u8 buf0[32];
    u8 buf1[32];
    u8 buf2[32];
    OptRecKinds kinds = D_80113A08_option;
    OptRecGames games = D_80113A14_option;
    OptRecMsgs msgs = D_80113A20_option;
    s16 spr;
    s16 esp;
    s16 cur;
    s16 rec;
    s16 g;
    s32 y;
    s16 y2;
    s16 i;
    s16 j;
    f32 f;
    f32 s;

    HuPrcSleep(3);
    spr = func_8000B838_main(arg0);
    esp = InitEspriteSlot(spr, 0, 1);
    func_8000BBD4_main(esp, arg1, arg2);
    func_8000BCC8_main(esp, 0x8000);
    func_8000BE5C_main(esp, 0.0f, 0.0f);
    for (i = 0; i < 10; i++) {
        y = i * 14 - 71;
        win[i] = func_80061188_main(-1, arg1 - 104, arg2 + y, 0xD5, 0x14, 0);
        func_8005BEE0_main(win[i], 0);
    }
    cur = func_80061188_main(-1, 0, 0, 0xD2, 0xE, 1);
    func_8005FBF8_main(cur, 0xFF, 0xFF, 0xFF);
    HuAudFXPlay(0x2E7);
    for (i = 1; i < 11; i++) {
        f = i;
        s = cosdf(f * 36.0f) * 0.5f + 0.5f;
        func_8000BE5C_main(esp, s, sindf(f * 9.0f));
        HuPrcVSleep();
    }
    for (i = 0; i < 10; i++) {
        rec = GWMgRecordGet(kinds.v[i]);
        if (rec < 0) {
            rec = 0;
        }
        switch (kinds.v[i]) {
            case 0:
                sprintf((char *)buf0, D_80113A48_option, rec);
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                break;
            case 1:
            case 2:
            case 5:
            case 6:
            case 7:
                sprintf((char *)buf0, D_80113A4C_option, (s16)(rec / 3600));
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                rec = rec % 3600;
                sprintf((char *)buf1, D_80113A50_option, (s16)(rec / 60));
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                sprintf((char *)buf2, D_80113A50_option, (s16)((s16)(rec % 60) / 60.0f * 100.0f));
                if (buf2[0] == ' ') {
                    buf2[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf2, 2);
                break;
            case 4:
                sprintf((char *)buf0, D_80113A48_option, (s16)(rec / 100));
                g = rec % 100;
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                sprintf((char *)buf1, D_80113A50_option, g);
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                break;
            case 3:
            case 9:
                sprintf((char *)buf0, D_80113A4C_option, (s16)(rec / 1800));
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                rec = rec % 1800;
                sprintf((char *)buf1, D_80113A50_option, (s16)(rec / 30));
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                sprintf((char *)buf2, D_80113A50_option, (s16)((s16)(rec % 30) * 0.033333335f * 99.0f));
                if (buf2[0] == ' ') {
                    buf2[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf2, 2);
                break;
            case 8:
                sprintf((char *)buf0, D_80113A54_option, rec);
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                break;
        }
        func_8005FFA8_main(win[i]);
        rec = games.v[i] - 1;
        if (rec == 70 && _CheckFlag(0x2B)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
        } else if (rec >= 0 && GWMgUnlockCheck(rec)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
        } else if (rec == -1 && _CheckFlag(0x1E)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
        } else if (rec == -2 && _CheckFlag(0x1F)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
        } else {
            func_8005B43C_main(win[i], 0x4500, -1, -1);
        }
        func_8005BA90_main(cur, arg1, arg2 + (y2 = i * 14 - 62));
        func_8005FFA8_main(cur);
        HuAudFXPlay(0x2E8);
        for (j = 1; j < 4; j++) {
            func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
            HuPrcVSleep();
        }
    }
    func_8005F364_main(cur);
    do {
        HuPrcVSleep();
    } while (!(D_800D5558_main[0] & 0xC000));
    for (i = 0; i < 10; i++) {
        func_8005FE90_main(win[i]);
    }
    HuAudFXPlay(0x2E9);
    for (i = 1; i < 11; i++) {
        s = 1.0f - sindf(i * 9.0f);
        func_8000BE5C_main(esp, s, s);
        HuPrcVSleep();
    }
    for (i = 0; i < 10; i++) {
        func_8005F364_main(win[i]);
    }
    func_8000C184_main(esp);
    HuSprKill(spr);
}

void func_80108A68_option(void) {
    func_80108B34_option();
    func_80112060_option();
    D_80114770_option = omAddPrcObj(func_80108B58_option, 0x5000, 0x2000, 0);
}

void func_80108AAC_option(void) {
    func_80108B34_option();
    func_80112060_option();
    D_80114770_option = omAddPrcObj(func_8010A66C_option, 0x5000, 0x2000, 0);
}

void func_80108AF0_option(void) {
    func_80108B34_option();
    func_80112060_option();
    D_80114770_option = omAddPrcObj(func_8010C224_option, 0x5000, 0x2000, 0);
}

void func_80108B34_option(void) {
    func_8010F94C_option();
    func_8010FDF4_option();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113A80_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113A8C_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113A98_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113AA4_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113AB0_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113ABC_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113AC8_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113AD4_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113AE0_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113AEC_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113AF8_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113B04_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113B10_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113B1C_option);

void func_80108B58_option(void) {
    Vec pos;
    Vec target;
    Vec v38, v48, v58;
    Vec v68, v78, v88, v98, vA8, vB8, vC8;
    Vec vD8, vE8, vF8, v108, v118, v128, v138;
    Vec v148, v158, v168, v178, v188, v198, v1A8, v1B8, v1C8;
    Vec v1D8, v1E8;
    u32 sel;
    u32 ret;

    ret = 1;
    func_8001F38C_main(0, 0x40, 0x40);
    func_80112084_option();
    func_8010FB40_option(0, 9);
    func_8010FB40_option(1, 10);
    switch (omovlevtno) {
        case 0:
            func_8004A5C4_main(7);
            WipeCreateIn(11, 16);
            pos = D_80113A80_option;
            target = D_80113A8C_option;
            v38 = D_80113A98_option;
            func_80106508_option(&pos, &target, &v38);
            v48 = D_80113AA4_option;
            v58 = D_80113A8C_option;
            func_8010737C_option(&v48, &v58, 45);
            HuPrcSleep(45);
            break;
        case 1:
            func_8004A5C4_main(7);
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateIn(11, 16);
            v68 = D_80113AB0_option;
            v78 = D_80113ABC_option;
            v88 = D_80113A98_option;
            func_80106508_option(&v68, &v78, &v88);
            v98 = D_80113AC8_option;
            vA8 = D_80113AD4_option;
            func_80107AD4_option(&v98, &vA8, 46);
            HuPrcSleep(46);
            vB8 = D_80113AA4_option;
            vC8 = D_80113A8C_option;
            func_80107758_option(&vB8, &vC8, 45);
            HuPrcSleep(45);
            break;
        case 2:
            func_8004A5C4_main(7);
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateIn(11, 16);
            vD8 = D_80113AE0_option;
            vE8 = D_80113ABC_option;
            vF8 = D_80113A98_option;
            func_80106508_option(&vD8, &vE8, &vF8);
            v108 = D_80113AEC_option;
            v118 = D_80113AF8_option;
            func_80107AD4_option(&v108, &v118, 46);
            HuPrcSleep(46);
            v128 = D_80113AA4_option;
            v138 = D_80113A8C_option;
            func_80107758_option(&v128, &v138, 45);
            HuPrcSleep(45);
            break;
        case 3:
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateIn(11, 16);
            v148 = D_80113B04_option;
            v158 = D_80113ABC_option;
            v168 = D_80113A98_option;
            func_80106508_option(&v148, &v158, &v168);
            v178 = D_80113B10_option;
            v188 = D_80113ABC_option;
            func_80106F88_option(&v178, &v188, 50);
            HuPrcSleep(50);
            v198 = D_80113ABC_option;
            v1A8 = D_80113B1C_option;
            func_8010737C_option(&v198, &v1A8, 25);
            HuPrcSleep(25);
            v1B8 = D_80113ABC_option;
            v1C8 = D_80113A8C_option;
            func_80107758_option(&v1B8, &v1C8, 35);
            HuPrcSleep(35);
            break;
        default:
            func_8004A5C4_main(7);
            WipeCreateIn(11, 16);
            v1D8 = D_80113A80_option;
            v1E8 = D_80113A8C_option;
            func_80107758_option(&v1D8, &v1E8, 45);
            HuPrcSleep(16);
            break;
    }
    sel = func_80109504_option();
    func_801133A0_option(0);
    switch (sel) {
        case 0:
            HuVecCopy3F(&pos, &D_801136F4_option);
            pos.y += 20.0f;
            HuVecCopy3F(&target, &D_80113700_option);
            target.y += 20.0f;
            HuAudFXPlay(0x2EB);
            func_801132AC_option(0, 0);
            func_801132E4_option(0, 0);
            func_80113300_option(0);
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeCreateOut(11, 20);
            HuPrcSleep(20);
            break;
        case 1:
            HuVecCopy3F(&pos, &D_8011370C_option);
            pos.z += 200.0f;
            HuVecCopy3F(&target, &D_80113718_option);
            func_80113338_option(9, 12, 0, 8, 0);
            HuAudFXPlay(0x2EB);
            func_8011331C_option(0, 6, 0);
            func_80113300_option(0);
            pos.z -= 200.0f;
            target.z -= 200.0f;
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 2:
            HuVecCopy3F(&pos, &D_80113724_option);
            pos.z += 200.0f;
            HuVecCopy3F(&target, &D_80113730_option);
            func_80113338_option(10, 11, 0, 8, 0);
            HuAudFXPlay(0x2EB);
            func_8011331C_option(0, 7, 0);
            func_801132E4_option(0, 0);
            func_80113300_option(0);
            pos.z -= 200.0f;
            target.z -= 200.0f;
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 3:
        case 4:
            HuVecCopy3F(&pos, &D_8011373C_option);
            HuVecCopy3F(&target, &D_80113748_option);
            func_80106F88_option(&pos, &target, 30);
            HuPrcSleep(20);
            func_80106B78_option();
            HuAudFXPlay(0x2E1);
            func_801132AC_option(1, 0);
            func_801132E4_option(1, 0);
            func_80113300_option(1);
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 9:
        default:
            sel = 9;
            break;
    }
    ret = sel;
    func_8010FA28_option();
    func_8011239C_option();
    func_8005F524_main();
    omOvlKill();
    switch (ret) {
        case 0:
            omOvlHisChg(0, 0x7B, 3, 0x91);
            omOvlCallEx(0x7B, 6, 0x91);
            break;
        case 1:
            omOvlGotoEx(0x7B, 4, 0x91);
            break;
        case 2:
            omOvlGotoEx(0x7B, 5, 0x91);
            break;
        case 3:
            omOvlReturnEx(1);
            omOvlHisChg(0, 0x77, 3, 0x91);
            break;
        case 9:
        default:
            omOvlReturnEx(1);
            break;
    }
    omDelPrcObj(D_80114770_option);
    while (1) {
        HuPrcVSleep();
    }
}

s32 func_800465E8_main(void);
void func_800465F4_main(s32);
void func_8010A3E8_option(s32, s32);
s32 func_801130E8_option(s32);
s32 func_80109D04_option(s32, s32);
s32 func_80109EF4_option(s32, s32);
omObjData *func_80107758_option(Vec *, Vec *, s32);
void func_80109908_option(f32, f32, f32, s32 *, s32 *);
extern Vec D_80113514_option[];

u32 func_80109504_option(void) {
    Vec pos;
    s32 x;
    s32 y;
    s32 btn;
    s32 sel;
    s32 ret;
    Vec *p;

    sel = 0;
    if (func_800465E8_main() != 0) {
        func_800465F4_main(1);
        func_801133BC_option(0, 0x4E00);
        func_80113490_option(0);
        func_80113408_option(0, 0x4E02);
    } else {
        func_801133BC_option(0, 0x4E02);
    }
    func_80113384_option(0);
    func_8010A3E8_option(sel, 0);
    p = D_80113514_option;
    while (TRUE) {
        btn = D_800D5558_main[0];
        btn |= func_801130E8_option(0);
        if (btn & 0x8000) {
            ret = func_80109D04_option(sel, btn);
            if (ret != -1) {
                sel = ret;
                break;
            }
        } else if (btn & 0xF00) {
            sel = func_80109EF4_option(sel, btn);
        } else if (btn & 0x4000) {
            func_801133A0_option(0);
            func_80113440_option(0);
            if (sel == 2) {
                goto copy;
            }
            if (sel < 3) {
                if (sel >= 0) {
                copy:
                    HuVecCopy3F(&pos, p);
                    func_80107758_option(p - 1, &pos, 30);
                    HuPrcSleep(30);
                }
            }
            sel = 3;
            func_80109908_option(0.0f, 100.0f, 1275.0f, &x, &y);
            func_80112028_option(0, x, y);
            func_80113424_option(0);
            func_80113408_option(0, 0x4E03);
            func_80113384_option(0);
        }
        HuPrcVSleep();
    }
    func_801133EC_option(0);
    return sel;
}

void func_801096B8_option(s32 arg0, s32 arg1, s32 arg2) {
    D_80114778_option.unk00 = arg1;
    D_80114778_option.unk04 = arg2;
    func_80112028_option(arg0, 0xA0, arg2);
}

void func_801096E4_option(s32 arg0) {
    if (++D_80114778_option.counter >= 21) {
        D_80114778_option.counter = 0;
    }
    D_80114778_option.unk08 = 0;
    func_80112028_option(arg0, D_80114778_option.unk00, D_80114778_option.unk04);
}

void func_80109730_option(Vec *eye, Vec *at, Vec *up, f32 fov, Vec *p, f32 *sx, f32 *sy) {
    f32 m[4][4];
    f32 a;
    f32 b;
    f32 dz;
    f32 s;
    f32 cx;
    f32 cy;
    f32 cz;

    guLookAtF(m, eye->x, eye->y, eye->z, at->x, at->y, at->z, up->x, up->y, up->z);
    a = p->x;
    b = p->y;
    dz = p->z;
    a -= eye->x;
    b -= eye->y;
    dz -= eye->z;
    cx = a * m[0][0] + b * m[1][0] + dz * m[2][0];
    cy = a * m[0][1] + b * m[1][1] + dz * m[2][1];
    cz = a * m[0][2] + b * m[1][2] + dz * m[2][2];
    fov = fov / 2.0f;
    b = sindf(fov);
    a = b / cosdf(fov) * cz * 1.3333334f;
    s = sindf(fov);
    b = s / cosdf(fov) * cz;
    *sx = cx * (160.0f / -a) + 160.0f;
    *sy = cy * (120.0f / b) + 120.0f;
}

void func_80109730_option(Vec *, Vec *, Vec *, f32, Vec *, f32 *, f32 *);

void func_80109908_option(f32 x, f32 y, f32 z, s32 *outX, s32 *outY) {
    Vec pos;
    f32 sx;
    f32 sy;
    HuCamera *cam;

    cam = gCameraList;
    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80109730_option(&cam->pos, &cam->at, &cam->up, cam->fov[0], &pos, &sx, &sy);
    *outX = sx;
    *outY = sy;
}

void func_8010998C_option(Vec *eye, Vec *at, Vec *up, f32 x, f32 y, f32 z, s32 *outX, s32 *outY) {
    Vec pos;
    f32 sx;
    f32 sy;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80109730_option(eye, at, up, gCameraList->fov[0], &pos, &sx, &sy);
    *outX = sx;
    *outY = sy;
}

void func_80112028_option(s32, s32, s32);
void func_80109A0C_option(s32 spr, Vec *from, Vec *to, s32 n) {
    s32 sx;
    s32 sy;
    f32 f[2];
    f32 g[2];
    f32 t;
    s32 i;

    for (i = 0; i <= n; i++) {
        func_80109908_option(from->x, from->y, from->z, &sx, &sy);
        f[0] = sx;
        f[1] = sy;
        func_80109908_option(to->x, to->y, to->z, &sx, &sy);
        g[0] = sx;
        g[1] = sy;
        t = (1.0f / n) * i;
        func_80112028_option(spr, t * (g[0] - f[0]) + f[0], t * (g[1] - f[1]) + f[1]);
        HuPrcVSleep();
    }
    func_80112028_option(spr, g[0], g[1]);
}

void func_80112028_option(s32, s32, s32);
void func_80109B7C_option(s32 spr, s32 x0, s32 y0, s32 x1, s32 y1, s32 n) {
    s32 i;
    f32 t;

    for (i = 0; i <= n; i++) {
        t = (1.0f / n) * i;
        func_80112028_option(spr, x0 + t * (x1 - x0), y0 + t * (y1 - y0));
        HuPrcVSleep();
    }
    func_80112028_option(spr, x1, y1);
}

void func_80109CB0_option(s32 mode, s32 *x, s32 *y) {
    s32 posX = 160;
    s32 posY = 120;

    switch (mode) {
        case 0:
            posX = 160;
            posY = 80;
            break;
        case 1:
        case 2:
            posX = 160;
            posY = 130;
            break;
        case 3:
        case 4:
            posX = 160;
            posY = 110;
            break;
        case 5:
            break;
    }
    *x = posX;
    *y = posY;
}

s32 func_80109D04_option(s32 sel, s32 btn) {
    switch (sel) {
        case 0:
            func_801133A0_option(0);
            func_80113440_option(0);
            {
                Vec pos = { 0.0f, 430.0f, -150.0f };
                Vec at = { 0.0f, 430.0f, -550.0f };

                func_8010737C_option(&pos, &at, 30);
                func_80113338_option(9, 11, 0, 8, 0);
                func_80113338_option(10, 12, 0, 8, 0);
                HuPrcSleep(30);
            }
            break;
        case 1:
            func_801133A0_option(0);
            func_80113440_option(0);
            {
                Vec pos = { -535.0f, 128.72f, -150.0f };
                Vec at = { -535.0f, 78.72f, -550.0f };

                func_8010737C_option(&pos, &at, 20);
                HuPrcSleep(20);
            }
            break;
        case 2:
            func_801133A0_option(0);
            func_80113440_option(0);
            {
                Vec pos = { 535.0f, 128.72f, -150.0f };
                Vec at = { 535.0f, 78.72f, -550.0f };

                func_8010737C_option(&pos, &at, 20);
                HuPrcSleep(20);
            }
            break;
        case 3:
            func_801133A0_option(0);
            func_80113408_option(0, 0x4E04);
            if (func_8011345C_option(0)) {
                func_80113408_option(0, 0x4E03);
                func_80113384_option(0);
                return -1;
            }
            sel = 3;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            break;
    }
    return sel;
}

extern Vec D_8011376C_option[];
extern Vec D_80113778_option;
extern Vec D_80113784_option;
extern Vec D_80113790_option;
extern Vec D_8011379C_option[];
extern Vec D_801137B4_option[];
extern Vec D_801137CC_option[];
extern Vec D_801137E4_option[];
void func_80109908_option(f32, f32, f32, s32 *, s32 *);
void func_8010998C_option(Vec *, Vec *, Vec *, f32, f32, f32, s32 *, s32 *);

s32 func_80109EF4_option(s32 state, s32 btn) {
    Vec base;
    s32 x;
    s32 y;
    s32 w;
    s32 h;

    base = D_80113A98_option;
    switch (state) {
        case 0:
            if (btn & 0x200) {
                state = 1;
                func_80107758_option(&D_801137CC_option[0], &D_801137CC_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_801137CC_option[0], &D_801137CC_option[1], &base, D_80113778_option.x, D_80113778_option.y, D_80113778_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E01);
            } else if (btn & 0x100) {
                state = 2;
                func_80107758_option(&D_801137E4_option[0], &D_801137E4_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_801137E4_option[0], &D_801137E4_option[1], &base, D_80113784_option.x, D_80113784_option.y, D_80113784_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E01);
            }
            break;
        case 1:
            if (btn & 0x200) {
                state = 3;
                func_80107758_option(&D_801137B4_option[0], &D_801137B4_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113790_option.x, D_80113790_option.y, D_80113790_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113258_option(0);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E03);
            } else if (btn & 0x100) {
                state = 0;
                func_80107758_option(&D_8011379C_option[0], &D_8011379C_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_8011379C_option[0], &D_8011379C_option[1], &base, D_8011376C_option[0].x, D_8011376C_option[0].y, D_8011376C_option[0].z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E02);
            }
            break;
        case 2:
            if (btn & 0x200) {
                state = 0;
                func_80107758_option(&D_8011379C_option[0], &D_8011379C_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_8011379C_option[0], &D_8011379C_option[1], &base, D_8011376C_option[0].x, D_8011376C_option[0].y, D_8011376C_option[0].z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E02);
            } else if (btn & 0x100) {
                state = 3;
                func_80107758_option(&D_801137B4_option[0], &D_801137B4_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113790_option.x, D_80113790_option.y, D_80113790_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113258_option(0);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E03);
            }
            break;
        case 3:
            if (btn & 0x200) {
                state = 2;
                func_80107758_option(&D_801137E4_option[0], &D_801137E4_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_8011323C_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113784_option.x, D_80113784_option.y, D_80113784_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E01);
            } else if (btn & 0x100) {
                state = 1;
                func_80107758_option(&D_801137CC_option[0], &D_801137CC_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_8011323C_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113778_option.x, D_80113778_option.y, D_80113778_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E01);
            }
            break;
        case 4:
            break;
    }
    return state;
}

void func_8010A3E8_option(s32 sel, s32 unused) {
    s32 x;
    s32 y;
    s32 i;

    i = 0;
    switch (sel) {
        case 0:
            i = 0;
            break;
        case 1:
            i = 1;
            break;
        case 2:
            i = 2;
            break;
        case 3:
            i = 3;
            break;
    }
    func_80109908_option(D_8011376C_option[i].x, D_8011376C_option[i].y, D_8011376C_option[i].z, &x, &y);
    func_80112028_option(0, x, y);
}

s32 func_801130E8_option(s32);
s32 func_8010AF54_option(s32, s32);
s32 func_8010A940_option(s32, s32);
void func_8010B654_option(s32, s32);
extern Vec D_801135E0_option[];
extern Vec D_801135F8_option[];

s32 func_8010A498_option(void) {
    Vec pos;
    Vec at;
    s32 btn;
    s32 sel;
    s32 ret;

    sel = 0;
    func_80105F08_option(41.539f);
    func_801133BC_option(0, 0x4E05);
    func_80113490_option(0);
    func_80113408_option(0, 0x4E06);
    func_80113384_option(0);
    func_8010B654_option(0, 0);
    while (TRUE) {
        btn = D_800D5558_main[0];
        btn |= func_801130E8_option(0);
        if (btn & 0x8000) {
            ret = func_8010AF54_option(sel, btn);
            if (ret != -1) {
                sel = ret;
                break;
            }
        } else if (btn & 0xF00) {
            sel = func_8010A940_option(sel, btn);
        } else if (btn & 0x4000) {
            func_801133A0_option(0);
            func_80113440_option(0);
            switch (sel) {
                case 0:
                case 1:
                case 2:
                    sel = 4;
                    HuVecCopy3F(&pos, &D_801135E0_option[0]);
                    HuVecCopy3F(&at, &D_801135E0_option[1]);
                    func_80107758_option(&pos, &at, 20);
                    HuPrcSleep(20);
                    break;
                case 3:
                    sel = 5;
                    HuVecCopy3F(&pos, &D_801135F8_option[0]);
                    HuVecCopy3F(&at, &D_801135F8_option[1]);
                    func_80107758_option(&pos, &at, 20);
                    HuPrcSleep(20);
                    break;
                case 4:
                case 5:
                    break;
            }
            func_80113424_option(0);
            func_80113408_option(0, 0x4E0B);
            func_80113384_option(0);
        }
        func_8010B654_option(sel, btn);
        HuPrcVSleep();
    }
    func_801133EC_option(0);
    return sel;
}

s32 func_8010A498_option(void);
void func_80112A44_option(void);
void func_8010FFDC_option(void);
extern Vec D_801137FC_option;
extern Vec D_80113808_option;
extern Vec D_80113814_option;
extern Vec D_80113820_option;

void func_8010A66C_option(void) {
    Vec pos;
    Vec at;
    s32 sel;
    s32 ret;

    func_8001F38C_main(0, 0x40, 0x40);
    func_801123D8_option();
    HuAudSeqPlay(0x4A);
    WipeCreateIn(11, 16);
    HuPrcSleep(16);
    sel = func_8010A498_option();
    func_801133A0_option(0);
    switch (sel) {
        case 4:
            HuVecCopy3F(&pos, &D_801137FC_option);
            HuVecCopy3F(&at, &D_80113808_option);
            pos.z -= 200.0f;
            func_80106F88_option(&pos, &at, 20);
            HuPrcSleep(20);
            HuAudFXPlay(0x2EB);
            func_801132AC_option(1, 0);
            func_801132E4_option(1, 0);
            func_80113300_option(1);
            pos.z += 200.0f;
            func_80106F88_option(&pos, &at, 20);
        case 0:
        case 1:
        case 2:
        case 3:
            ret = sel;
            func_8010FFDC_option();
            WipeColorSet(255, 255, 255);
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 5:
            HuVecCopy3F(&pos, &D_80113814_option);
            HuVecCopy3F(&at, &D_80113820_option);
            pos.z -= 200.0f;
            func_80106F88_option(&pos, &at, 20);
            HuPrcSleep(20);
            HuAudFXPlay(0x2EB);
            func_801132AC_option(1, 0);
            func_8011331C_option(1, 12, 0);
            func_801132E4_option(1, 0);
            func_80113300_option(1);
            pos.z += 200.0f;
            func_80106F88_option(&pos, &at, 20);
            ret = sel;
            func_8010FFDC_option();
            WipeColorSet(255, 255, 255);
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            sel = 9;
            break;
    }
    ret = sel;
    func_80112A44_option();
    func_8005F524_main();
    omOvlKill();
    switch (ret) {
        case 4:
            omOvlGotoEx(0x7B, 1, 0x91);
            break;
        case 5:
            omOvlGotoEx(0x7B, 2, 0x91);
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            omOvlReturnEx(1);
            break;
    }
    omDelPrcObj(D_80114770_option);
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010A8DC_option(s32 mode, s32 *x, s32 *y) {
    s32 posX = 160;
    s32 posY = 120;

    switch (mode) {
        case 0:
            if (!(D_800D09A8_main & 1)) {
                posX = 224;
                posY = 56;
            } else {
                posX = 184;
                posY = 56;
            }
            break;
        case 1:
        case 2:
            posX = 160;
            posY = 130;
            break;
        case 3:
        case 4:
            posX = 160;
            posY = 130;
            break;
        case 5:
            posX = 160;
            posY = 130;
            break;
        case 6:
            break;
    }
    *x = posX;
    *y = posY;
}

extern Vec D_80113580_option[];
void func_80109B7C_option(s32, s32, s32, s32, s32, s32);
void func_80113368_option(s32 arg0, s32 *arg1, s32 *arg2);
void func_80113408_option(s32 arg0, u32 arg1);
void func_8011323C_option(s32 arg0);
void func_80113258_option(s32 arg0);
void func_801133A0_option(s32 arg0);
void func_80113440_option(s32 arg0);
void func_80113384_option(s32 arg0);
void func_80113424_option(s32 arg0);

s32 func_8010A940_option(s32 mode, s32 btn) {
    Vec pos;
    Vec at;
    s32 x;
    s32 y;
    s32 tx;
    s32 ty;
    Vec *p;

    switch (mode) {
        case 0:
            if (btn & 0x200) {
                mode = 2;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[4]);
                HuVecCopy3F(&at, &p[5]);
                func_80107758_option(&pos, &at, 8);
                func_80113258_option(6);
                func_80113258_option(7);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(2, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E0A);
            } else if (btn & 0x100) {
                mode = 3;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[6]);
                HuVecCopy3F(&at, &p[7]);
                func_80107758_option(&pos, &at, 8);
                func_80113258_option(6);
                func_80113258_option(7);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(3, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E09);
            }
            break;
        case 2:
            if (btn & 0x200) {
                mode = 4;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[8]);
                HuVecCopy3F(&at, &p[9]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(4, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0B);
            } else if (btn & 0x100) {
                mode = 0;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[0]);
                HuVecCopy3F(&at, &p[1]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(0, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E06);
                func_8011323C_option(6);
                func_8011323C_option(7);
            }
            break;
        case 3:
            if (btn & 0x200) {
                mode = 0;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[0]);
                HuVecCopy3F(&at, &p[1]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(0, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E06);
                func_8011323C_option(6);
                func_8011323C_option(7);
            } else if (btn & 0x100) {
                mode = 5;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[10]);
                HuVecCopy3F(&at, &p[11]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(5, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0B);
            }
            break;
        case 4:
            if (btn & 0x200) {
                mode = 5;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[10]);
                HuVecCopy3F(&at, &p[11]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(5, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E0B);
            } else if (btn & 0x100) {
                mode = 2;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[4]);
                HuVecCopy3F(&at, &p[5]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(2, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0A);
            }
            break;
        case 5:
            if (btn & 0x200) {
                mode = 3;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[6]);
                HuVecCopy3F(&at, &p[7]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(3, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E09);
            } else if (btn & 0x100) {
                mode = 4;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[8]);
                HuVecCopy3F(&at, &p[9]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(4, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E0B);
            }
            break;
    }
    return mode;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113CB8_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113CD0_option);

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_8010AF54_option);

void func_8010B654_option(s32 arg0, s32 btn) {
    s32 x;
    s32 y;

    func_8010A8DC_option(arg0, &x, &y);
    func_801096B8_option(0, x, y);
    func_801096E4_option(0);
}

extern Vec D_8011367C_option[];
extern Vec D_80113694_option[];
extern Vec D_801136B8_option;
extern Vec D_8011388C_option;
extern Vec D_80113898_option;
extern Vec D_801138A4_option;

s32 func_8010B68C_option(s32 state, s32 btn) {
    Vec from;
    Vec to;
    Vec base;
    s32 x;
    s32 y;
    s32 w;
    s32 h;

    base = D_80113A98_option;
    switch (state) {
        case 0:
            if (btn & 0x200) {
                state = 1;
            } else if (btn & 0x100) {
                state = 2;
            }
            break;
        case 1:
            if (btn & 0x200) {
                state = 3;
                HuVecCopy3F(&from, &D_80113694_option[0]);
                HuVecCopy3F(&to, &D_801136B8_option);
                func_80107758_option(&from, &to, 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_801138A4_option.x, D_801138A4_option.y, D_801138A4_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E12);
            } else if (btn & 0x100) {
                state = 2;
                func_80107758_option(&D_80113694_option[0], &D_80113694_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_80113694_option[0], &D_80113694_option[1], &base, D_80113898_option.x, D_80113898_option.y, D_80113898_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E0E);
            }
            break;
        case 2:
            if (btn & 0x200) {
                state = 1;
                func_80107758_option(&D_8011367C_option[0], &D_8011367C_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_8011367C_option[0], &D_8011367C_option[1], &base, D_8011388C_option.x, D_8011388C_option.y, D_8011388C_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E10);
            } else if (btn & 0x100) {
                state = 3;
                HuVecCopy3F(&from, &D_80113694_option[0]);
                HuVecCopy3F(&to, &D_801136B8_option);
                func_80107758_option(&from, &to, 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_801138A4_option.x, D_801138A4_option.y, D_801138A4_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E12);
            }
            break;
        case 3:
            if (btn & 0x200) {
                state = 2;
                func_80107758_option(&D_80113694_option[0], &D_80113694_option[1], 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_80113898_option.x, D_80113898_option.y, D_80113898_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0E);
            } else if (btn & 0x100) {
                state = 1;
                func_80107758_option(&D_8011367C_option[0], &D_8011367C_option[1], 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_8011388C_option.x, D_8011388C_option.y, D_8011388C_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E10);
            }
            break;
        case 4:
            break;
    }
    return state;
}

void func_8010C3E4_option(s32, s16, s16);
void func_8010D5B0_option(s32, s16, s16);
s16 func_80113218_option(s32);

s32 func_8010BACC_option(s32 sel, s32 btn) {
    Vec pos;
    Vec target;
    s16 model;
    s32 ret;
    s32 res;

    ret = -1;
    switch (sel) {
        case 0:
            break;
        case 1:
            func_801133A0_option(0);
            HuAudFXPlay(0x2E6);
            func_80113338_option(8, 0xC, 0, 8, 2);
            func_801132E4_option(4, 0);
            func_801132C8_option(4, 7);
            func_80113300_option(4);
            func_80113408_option(0, 0x4E11);
            res = func_8011345C_option(0);
            if (res == 0) {
                HuVecCopyXYZ(&pos, -195.0f, 160.0f, -595.0f);
                HuVecCopyXYZ(&target, -195.0f, 160.0f, -680.0f);
                func_80106F88_option(&pos, &target, 0x14);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_8010C3E4_option(0xE002E, 0xA0, 0x78);
            } else if (res == 1) {
                HuVecCopyXYZ(&pos, -195.0f, 160.0f, -595.0f);
                HuVecCopyXYZ(&target, -195.0f, 160.0f, -680.0f);
                func_80106F88_option(&pos, &target, 0x14);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_8010D5B0_option(0xE002E, 0xA0, 0x78);
            }
            func_80113408_option(0, 0x4E10);
            func_80106F88_option(&D_8011367C_option[0], &D_8011367C_option[1], 0x1E);
            func_80113338_option(8, 0xA, 0, 8, 2);
            func_801132C8_option(4, 7);
            func_801132AC_option(4, 4);
            HuPrcSleep(0x1E);
            model = func_80113218_option(4);
            while (HmfModelData[model].unk40 != 0.0f) {
                HuPrcVSleep();
            }
            func_80113424_option(0);
            func_80113384_option(0);
            break;
        case 2:
            func_801133A0_option(0);
            HuAudFXPlay(0x2E6);
            func_80113338_option(9, 0xC, 0, 8, 2);
            func_801132E4_option(5, 0);
            func_801132C8_option(5, 7);
            func_80113300_option(5);
            func_80113408_option(0, 0x4E0F);
            if (func_8011345C_option(0) == 0) {
                HuVecCopyXYZ(&pos, 195.0f, 160.0f, -595.0f);
                HuVecCopyXYZ(&target, 195.0f, 160.0f, -665.0f);
                func_80106F88_option(&pos, &target, 0x14);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_80107F50_option(0xE002D, 0xA0, 0x78);
            }
            func_80113408_option(0, 0x4E0E);
            func_80106F88_option(&D_80113694_option[0], &D_80113694_option[1], 0x1E);
            func_80113338_option(9, 0xB, 0, 8, 2);
            func_801132C8_option(5, 7);
            func_801132AC_option(5, 4);
            HuPrcSleep(0x1E);
            model = func_80113218_option(5);
            while (HmfModelData[model].unk40 != 0.0f) {
                HuPrcVSleep();
            }
            func_80113424_option(0);
            func_80113384_option(0);
            break;
        case 3:
            func_801133A0_option(0);
            func_80113408_option(0, 0x4E13);
            if (func_8011345C_option(0) == 0) {
                ret = 3;
            } else {
                switch (sel) {
                    case 0:
                        break;
                    case 1:
                        func_80113408_option(0, 0x4E10);
                        break;
                    case 2:
                        func_80113408_option(0, 0x4E0E);
                        break;
                    case 3:
                        func_80113408_option(0, 0x4E12);
                        break;
                }
                func_80113384_option(0);
                ret = -1;
            }
            break;
        case 9:
        default:
            ret = 4;
            break;
    }
    return ret;
}

void func_8010BFA4_option(s32 mode, s32 btn) {
    s32 x;
    s32 y;
    Vec *p;

    x = 0xA0;
    y = 0x78;
    switch (mode) {
        case 1:
            p = &D_8011388C_option;
            break;
        case 2:
            p = &D_80113898_option;
            break;
        case 3:
            p = &D_801138A4_option;
            break;
        case 0:
        default:
            goto end;
    }
    func_80109908_option(p->x, p->y, p->z, &x, &y);
end:
    func_801096B8_option(0, x, y);
    func_801096E4_option(0);
}

s32 func_801130E8_option(s32);
extern Vec D_801136AC_option[];

s32 func_8010C04C_option(void) {
    s32 x;
    s32 y;
    s32 btn;
    s32 sel;
    s32 ret;

    func_801133BC_option(0, 0x4E0D);
    func_80113490_option(0);
    func_80113408_option(0, 0x4E10);
    sel = 1;
    func_80107758_option(&D_8011367C_option[0], &D_8011367C_option[1], 20);
    HuPrcSleep(20);
    func_80109908_option(D_8011388C_option.x, D_8011388C_option.y, D_8011388C_option.z, &x, &y);
    func_80112028_option(0, x, y);
    func_80113384_option(0);
    func_8010BFA4_option(1, 0);
    while (TRUE) {
        btn = D_800D5558_main[0];
        btn |= func_801130E8_option(0);
        if (btn & 0x8000) {
            ret = func_8010BACC_option(sel, btn);
            if (ret != -1) {
                sel = ret;
                break;
            }
        } else if (btn & 0xF00) {
            sel = func_8010B68C_option(sel, btn);
        } else if (btn & 0x4000) {
            func_801133A0_option(0);
            func_80113440_option(0);
            if (sel >= 0) {
                if (sel < 3) {
                    Vec pos;
                    Vec at;

                    sel = 3;
                    HuVecCopy3F(&pos, &D_801136AC_option[0]);
                    HuVecCopy3F(&at, &D_801136AC_option[1]);
                    func_80107758_option(&pos, &at, 20);
                    HuPrcSleep(20);
                } else {
                    sel = 3;
                }
            } else {
                sel = 3;
            }
            func_80113424_option(0);
            func_80113408_option(0, 0x4E12);
            func_80113384_option(0);
        }
        func_8010BFA4_option(sel, btn);
        HuPrcVSleep();
    }
    func_801133EC_option(0);
    return sel;
}

s32 func_8010C04C_option(void);
void func_80112B08_option(void);
void func_80112E14_option(void);
void func_8010FFDC_option(void);
omObjData *func_80106F88_option(Vec *, Vec *, s32);
extern Vec D_801138B0_option;
extern Vec D_801138BC_option;

void func_8010C224_option(void) {
    Vec pos;
    Vec at;
    s32 sel;
    s32 ret;

    func_8001F38C_main(0, 0x40, 0x40);
    func_80112B08_option();
    func_8004A9DC_main(0x60);
    WipeCreateIn(11, 16);
    HuPrcSleep(16);
    sel = func_8010C04C_option();
    func_801133A0_option(0);
    switch (sel) {
        case 3:
            HuVecCopy3F(&pos, &D_801138B0_option);
            pos.z -= 200.0f;
            pos.y -= 40.0f;
            HuVecCopy3F(&at, &D_801138BC_option);
            at.y -= 40.0f;
            HuAudFXPlay(0x2EB);
            func_801132E4_option(1, 0);
            func_801132C8_option(1, 7);
            func_80113300_option(1);
            pos.z += 200.0f;
            func_80106F88_option(&pos, &at, 20);
            func_8010FFDC_option();
            WipeColorSet(255, 255, 255);
            WipeCreateOut(11, 20);
            func_8004A9DC_main(0x7F);
            HuPrcSleep(20);
            ret = sel;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            sel = 9;
        case 0:
        case 1:
        case 2:
        case 4:
            ret = sel;
            break;
    }
    func_80112E14_option();
    func_8005F524_main();
    omOvlKill();
    switch (ret) {
        case 3:
            omOvlReturnEx(1);
            break;
        default:
            omOvlReturnEx(1);
            break;
    }
    omDelPrcObj(D_80114770_option);
    while (TRUE) {
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_8010C3E4_option);

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_8010D5B0_option);

void func_8010E77C_option(s32 x, s32 arg1, s32 angle) {
    func_80112028_option(1, (s32)(x + sindf(angle * 18) * 4.0f) - 2, arg1);
}

void func_8010E7FC_option(s32 x0, s32 y0, s32 x1, s32 y1, s32 n) {
    s32 i;
    s32 dx;
    s32 dy;
    f32 t;

    i = 0;
    dx = x1 - x0;
    dy = y1 - y0;
    do {
        HuPrcVSleep();
        t = (f32)i / (f32)n;
        func_80112028_option(1, (s32)(dx * t + x0), (s32)(dy * t + y0));
        if (i == n) {
            break;
        }
        i++;
    } while (TRUE);
}

typedef struct SoundTestEntry {
    /* 0x00 */ s32 msg;
    /* 0x04 */ s16 fx;
} SoundTestEntry; // sizeof 0x8
typedef struct SoundTestPage {
    /* 0x00 */ s32 title;
    /* 0x04 */ SoundTestEntry entry[9];
} SoundTestPage; // sizeof 0x4C
typedef struct MusicTestTable {
    SoundTestPage page[12];
} MusicTestTable;
extern const MusicTestTable D_8011421C_option;
extern u16 D_800D1244_main;
void func_8010E7FC_option(s32, s32, s32, s32, s32);
s32 func_80110018_option(void);
s32 func_80113204_option(s32 arg0);
s16 func_80113218_option(s32 arg0);
typedef struct SoundTestTable {
    SoundTestPage page[15];
} SoundTestTable;
extern const SoundTestTable D_80113DA8_option;
void func_8010FE10_option(void);
s32 func_8010FE00_option(void);
omObjData *func_8010FF0C_option(s32 arg);
s32 func_800E905C_minigame(s32);

void func_8010E8E0_option(void) {
    s16 win[13];
    SoundTestTable tbl;
    s16 titleWin;
    s32 unlocked;
    s32 row;
    s32 page;
    s32 prev;
    s32 timer;
    s32 btn;
    s32 i;
    s32 fx;

    tbl = D_80113DA8_option;
    func_801132E4_option(2, 0);
    func_8011331C_option(2, 13, 0);
    func_801132C8_option(2, 7);
    row = 0;
    page = 0;
    func_80112028_option(2, 90, 116);
    func_80113384_option(2);
    func_80112028_option(1, 30, 40);
    func_80113384_option(1);
    titleWin = func_80061188_main(-1, 24, 28, 120, 20, 0);
    func_8005BEE0_main(titleWin, 0);
    func_8005C154_main(titleWin, 192, 192, 192);
    func_8005FBF8_main(titleWin, 255, 255, 255);
    func_8005C060_main(titleWin, 0, 0, 0, 0);
    func_8005C02C_main(titleWin, 0);
    func_8005B43C_main(titleWin, tbl.page[page].title, -1, -1);
    func_8005FFA8_main(titleWin);
    unlocked = 0;
    if ((s16)func_800E905C_minigame(0) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[1].msg = 0x4C37;
        tbl.page[14].entry[1].fx = 0x2C7;
    }
    if ((s16)func_800E905C_minigame(1) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[2].msg = 0x4C38;
        tbl.page[14].entry[2].fx = 0x2C8;
    }
    if ((s16)func_800E905C_minigame(2) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[3].msg = 0x4C39;
        tbl.page[14].entry[3].fx = 0x2C9;
    }
    if ((s16)func_800E905C_minigame(3) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[4].msg = 0x4C3A;
        tbl.page[14].entry[4].fx = 0x2CA;
    }
    if ((s16)func_800E905C_minigame(4) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[5].msg = 0x4C3B;
        tbl.page[14].entry[5].fx = 0x2CB;
    }
    if ((s16)func_800E905C_minigame(5) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[6].msg = 0x4C3C;
        tbl.page[14].entry[6].fx = 0x2CC;
    }
    if (unlocked != 0) {
        tbl.page[14].entry[0].msg = 0x4C36;
        tbl.page[14].entry[0].fx = 0x240;
    }
    for (i = 0; i < 9; i++) {
        win[i] = func_80061188_main(-1, 36, (i + 1) * 14 + 28, 120, 20, 0);
        func_8005BEE0_main(win[i], 0);
        func_8005C154_main(win[i], 192, 192, 192);
        func_8005FBF8_main(win[i], 255, 255, 255);
        func_8005C060_main(win[i], 0, 0, 0, 0);
        func_8005C02C_main(win[i], 0);
        if (tbl.page[page].entry[i].msg != -1) {
            func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
        } else {
            func_8005D294_main(win[i]);
        }
        func_8005FFA8_main(win[i]);
    }
    win[10] = func_80061188_main(-1, 36, 176, 120, 44, 0);
    func_8005BEE0_main(win[10], 0);
    func_8005C154_main(win[10], 192, 192, 192);
    func_8005FBF8_main(win[10], 255, 255, 255);
    func_8005C060_main(win[10], 0, 0, 0, 0);
    func_8005C02C_main(win[10], 0);
    func_8005B43C_main(win[10], 0x5D00, -1, -1);
    timer = 0;
    func_8005FFA8_main(win[10]);
    while (TRUE) {
        HuPrcVSleep();
        btn = D_800D1244_main;
        btn |= func_80113204_option(0);
        btn = (btn & ~0xC000) | (D_800D5558_main[0] & 0xC000);
        if (btn & 0x4000) {
            func_80033910_main(HmfModelData[func_80113218_option(2)].hmf);
            break;
        }
        if (btn & 0x8000) {
            if (tbl.page[page].entry[row].fx != -1) {
                if (func_8010FE00_option() != 0) {
                    func_8010FE10_option();
                }
                fx = (s16)HuAudFXPlay(tbl.page[page].entry[row].fx);
                func_80033970_main(HmfModelData[func_80113218_option(2)].hmf);
                func_8010FF0C_option(fx);
            } else {
                func_80113218_option(2);
            }
        } else if (btn & 0x300) {
            if (btn & 0x200) {
                page--;
            } else {
                page++;
            }
            if (page >= 15) {
                page = 0;
            }
            if (page < 0) {
                page = 14;
            }
            if (page == 14) {
                if (unlocked == 0) {
                    page = (btn & 0x200) ? 13 : 0;
                }
            }
            func_8005B43C_main(titleWin, tbl.page[page].title, -1, -1);
            for (i = 0; i < 9; i++) {
                if (tbl.page[page].entry[i].msg != -1) {
                    func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
                } else {
                    func_8005D294_main(win[i]);
                }
            }
            while (TRUE) {
                if (tbl.page[page].entry[row].fx != -1) {
                    break;
                }
                row--;
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            }
        } else if (btn & 0xC00) {
            prev = row;
            do {
                if (btn & 0x800) {
                    row--;
                } else {
                    row++;
                }
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            } while (tbl.page[page].entry[row].fx == -1);
            func_8010E7FC_option(30, (prev + 1) * 14 + 40, 30, (row + 1) * 14 + 40, 4);
        }
        timer = (timer < 11) ? timer + 1 : 0;
        func_8010E77C_option(30, (row + 1) * 14 + 40, timer);
    }
    func_8005FE90_main(titleWin);
    func_8005F364_main(titleWin);
    for (i = 0; i < 9; i++) {
        func_8005FE90_main(win[i]);
    }
    for (i = 0; i < 9; i++) {
        func_8005F364_main(win[i]);
    }
    func_8005FE90_main(win[10]);
    func_8005F364_main(win[10]);
    HuAudFXPlay(0x2F9);
    func_8011331C_option(2, 15, 1);
    func_801132E4_option(2, 40);
    HuPrcSleep(3);
    func_801133A0_option(1);
    func_801133A0_option(2);
}

void func_8010F138_option(void) {
    s16 win[13];
    MusicTestTable tbl;
    s16 titleWin;
    s32 page;
    s32 row;
    s32 prev;
    s32 timer;
    s32 btn;
    s32 i;

    tbl = D_8011421C_option;
    func_801132E4_option(3, 0);
    func_8011331C_option(3, 14, 0);
    func_801132C8_option(3, 7);
    row = 0;
    page = 0;
    func_80112028_option(2, 230, 116);
    func_80113384_option(2);
    func_80112028_option(1, 170, 40);
    func_80113384_option(1);
    titleWin = func_80061188_main(-1, 164, 28, 120, 20, 0);
    func_8005BEE0_main(titleWin, 0);
    func_8005C154_main(titleWin, 192, 192, 192);
    func_8005FBF8_main(titleWin, 255, 255, 255);
    func_8005C060_main(titleWin, 0, 0, 0, 0);
    func_8005C02C_main(titleWin, 0);
    func_8005B43C_main(titleWin, 0x5D01, -1, -1);
    func_8005FFA8_main(titleWin);
    if (func_80110018_option() != 0) {
        tbl.page[2].entry[1].msg = 0x5D15;
        tbl.page[2].entry[1].fx = 0x4C;
    }
    if (_CheckFlag(0x1D) != 0) {
        tbl.page[2].entry[2].msg = 0x5D16;
        tbl.page[2].entry[2].fx = 0x4D;
    }
    if (_CheckFlag(0x31) != 0) {
        tbl.page[3].entry[5].msg = 0x5D1C;
        tbl.page[3].entry[5].fx = 0x1D;
    }
    if (_CheckFlag(0x30) != 0) {
        tbl.page[4].entry[2].msg = 0x5D1F;
        tbl.page[4].entry[2].fx = 0x20;
    }
    if (_CheckFlag(0x1E) != 0) {
        tbl.page[8].entry[7].msg = 0x5D3C;
        tbl.page[8].entry[7].fx = 0x41;
        tbl.page[10].entry[0].msg = 0x5D44;
        tbl.page[10].entry[0].fx = 0x28;
        tbl.page[10].entry[1].msg = 0x5D45;
        tbl.page[10].entry[1].fx = 0x29;
        tbl.page[10].entry[2].msg = 0x5D46;
        tbl.page[10].entry[2].fx = 0x2A;
        tbl.page[10].entry[3].msg = 0x5D47;
        tbl.page[10].entry[3].fx = 6;
    }
    for (i = 0; i < 9; i++) {
        win[i] = func_80061188_main(-1, 180, (i + 1) * 14 + 28, 118, 20, 0);
        func_8005BEE0_main(win[i], 0);
        func_8005C154_main(win[i], 192, 192, 192);
        func_8005FBF8_main(win[i], 255, 255, 255);
        func_8005C060_main(win[i], 0, 0, 0, 0);
        func_8005C02C_main(win[i], 0);
        if (tbl.page[page].entry[i].msg != -1) {
            func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
        } else {
            func_8005D294_main(win[i]);
        }
        func_8005FFA8_main(win[i]);
    }
    win[10] = func_80061188_main(-1, 176, 190, 120, 44, 0);
    func_8005BEE0_main(win[10], 0);
    func_8005C154_main(win[10], 192, 192, 192);
    func_8005FBF8_main(win[10], 255, 255, 255);
    func_8005C060_main(win[10], 0, 0, 0, 0);
    func_8005C02C_main(win[10], 0);
    func_8005B43C_main(win[10], 0x5D00, -1, -1);
    timer = 0;
    func_8005FFA8_main(win[10]);
    while (TRUE) {
        HuPrcVSleep();
        btn = D_800D1244_main;
        btn |= func_80113204_option(0);
        btn = (btn & ~0xC000) | (D_800D5558_main[0] & 0xC000);
        if (btn & 0x4000) {
            func_80033910_main(HmfModelData[func_80113218_option(3)].hmf);
            break;
        }
        if (btn & 0x8000) {
            func_8004A950_main();
            if (tbl.page[page].entry[row].fx != -1) {
                HuAudSeqPlay(tbl.page[page].entry[row].fx);
            }
            func_80033970_main(HmfModelData[func_80113218_option(3)].hmf);
        } else if (btn & 0x300) {
            if (btn & 0x200) {
                page--;
            } else {
                page++;
            }
            if (page >= 12) {
                page = 0;
            }
            if (page < 0) {
                page = 11;
            }
            if (page == 10) {
                if (_CheckFlag(0x1E) == 0) {
                    page = (btn & 0x200) ? 9 : 11;
                }
            }
            func_8005B43C_main(titleWin, tbl.page[page].title, -1, -1);
            for (i = 0; i < 9; i++) {
                if (tbl.page[page].entry[i].msg != -1) {
                    func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
                } else {
                    func_8005D294_main(win[i]);
                }
            }
            while (TRUE) {
                if (tbl.page[page].entry[row].fx != -1) {
                    break;
                }
                row--;
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            }
        } else if (btn & 0xC00) {
            prev = row;
            do {
                if (btn & 0x800) {
                    row--;
                } else {
                    row++;
                }
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            } while (tbl.page[page].entry[row].fx == -1);
            func_8010E7FC_option(170, (prev + 1) * 14 + 40, 170, (row + 1) * 14 + 40, 4);
        }
        timer = (timer < 11) ? timer + 1 : 0;
        func_8010E77C_option(170, (row + 1) * 14 + 40, timer);
    }
    func_8005FE90_main(titleWin);
    func_8005F364_main(titleWin);
    for (i = 0; i < 9; i++) {
        func_8005FE90_main(win[i]);
    }
    for (i = 0; i < 9; i++) {
        func_8005F364_main(win[i]);
    }
    func_8005FE90_main(win[10]);
    func_8005F364_main(win[10]);
    HuAudFXPlay(0x2F9);
    func_8011331C_option(3, 16, 1);
    func_801132E4_option(3, 40);
    HuPrcSleep(3);
    func_801133A0_option(1);
    func_801133A0_option(2);
}

f32 func_8010F914_option(f32 arg0, f32 arg1) {
    return -(atan2df(arg1, arg0) - 90.0f);
}

void func_8010F94C_option(void) {
    s32 i;

    i = 0;
    do {
        HuVecCopyXYZ(&D_80114788_option[i].unk00, 0.0f, 0.0f, 0.0f);
        HuVecCopyXYZ(&D_80114788_option[i].unk0C, 0.0f, 0.0f, 0.0f);
        HuVecCopyXYZ(&D_80114788_option[i].unk18, 0.0f, 0.0f, 0.0f);
        D_80114788_option[i].obj = NULL;
        i++;
    } while (i < 2);
}

void func_8010FA28_option(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omDelObj(D_801147B0_option[i].obj);
    }
}

s32 func_80105FF8_option(Vec *, Vec *, Vec *);
void func_80113274_option(s32, f32 *, f32 *, f32 *);
void func_80113290_option(s32, f32, f32, f32);
f32 func_8010F914_option(f32, f32);

void func_8010FA7C_option(omObjData *obj) {
    Vec pos;
    Vec at;
    Vec up;
    Vec mdl;
    Vec d;
    s32 model;

    model = D_80114788_option[obj->work[0]].model;
    func_80105FF8_option(&pos, &at, &up);
    func_80113274_option(model, &mdl.x, &mdl.y, &mdl.z);
    HuVecCopyXYZ(&d, pos.x - mdl.x, pos.y - mdl.y, pos.z - mdl.z);
    func_80113290_option(model, 0.0f, func_8010F914_option(d.x, d.z), 0.0f);
}

void func_8010FA7C_option(omObjData *);

void func_8010FB40_option(s32 i, s32 model) {
    f32 x;
    f32 y;
    f32 z;
    omObjData *obj;

    if (D_80114788_option[i].obj != NULL) {
        omDelObj(D_80114788_option[i].obj);
    }
    func_80113274_option(model, &x, &y, &z);
    HuVecCopyXYZ(&D_80114788_option[i].unk0C, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&D_80114788_option[i].unk18, x, y, z);
    D_80114788_option[i].model = model;
    obj = omAddObj(6, 0, 0, -1, func_8010FA7C_option);
    D_80114788_option[i].obj = obj;
    obj->work[0] = i;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113D78_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113D90_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80113DA8_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_8011421C_option);

typedef struct OptionDebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} OptionDebugCam;

u16 func_8010FC40_option(s32 arg0) {
    static const char fmtEnd[] = "\n%d\n";
    static const char fmtPos[] = "POS:%4.2f,%4.2f,%4.2f";
    static const char fmtAt[] = "A T:%4.2f,%4.2f,%4.2f";
    static const char fmtUp[] = "U P:%4.2f,%4.2f,%4.2f";
    char buf[256];
    OptionDebugCam *cam;

    HuPrcSleep(3);
    while (TRUE) {
        if (D_800D5558_main[0] & 0xD010) {
            sprintf(buf, fmtEnd, arg0);
            break;
        }
        if (D_800D5558_main[0] & 0x2000) {
            cam = *(OptionDebugCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
            sprintf(buf, fmtPos, cam->pos.x, cam->pos.y, cam->pos.z);
            print8(16, 180, buf);
            sprintf(buf, fmtAt, cam->at.x, cam->at.y, cam->at.z);
            print8(16, 190, buf);
            sprintf(buf, fmtUp, cam->up.x, cam->up.y, cam->up.z);
            print8(16, 200, buf);
        } else {
            sprintf(buf, D_80113A4C_option, arg0);
            print8(16, 220, buf);
        }
        HuPrcVSleep();
    }
    return D_800D5558_main[0];
}

void func_8010FDF4_option(void) {
    D_801147E0_option.obj = NULL;
}

s32 func_8010FE00_option(void) {
    return D_801147E0_option.obj != NULL;
}

void func_8010FE10_option(void) {
    if (D_801147E0_option.obj != NULL) {
        func_80033910_main(HmfModelData[func_80113218_option(2)].hmf);
        HuAudFXStop((s16)D_801147E0_option.arg);
        omDelObj(D_801147E0_option.obj);
        D_801147E0_option.obj = NULL;
    }
}

void func_8010FE84_option(omObjData *obj) {
    if (func_800078F8_main(D_801147E0_option.arg) == 0) {
        func_80033910_main(HmfModelData[func_80113218_option(2)].hmf);
        HuAudFXStop((s16)D_801147E0_option.arg);
        omDelObj(obj);
        D_801147E0_option.obj = NULL;
    }
}

omObjData *func_8010FF0C_option(s32 arg) {
    if (D_801147E0_option.obj != NULL) {
        omDelObj(D_801147E0_option.obj);
    }
    D_801147E0_option.obj = omAddObj(6, 0, 0, -1, func_8010FE84_option);
    D_801147E0_option.arg = arg;
    func_800078F8_main(arg);
    return D_801147E0_option.obj;
}

void func_8010FF88_option(omObjData *obj) {
    s32 *counter;
    s32 next;

    if (D_801147E8_option == 0) {
        RepeatVibrator(0, 5, 0, 5);
    }
    counter = &D_801147E8_option;
    if (*counter < 11) {
        next = *counter + 1;
    } else {
        next = 0;
    }
    *counter = next;
}

void func_8010FFDC_option(void) {
    D_801147E8_option = 0;
    omAddObj(6, 0, 0, -1, func_8010FF88_option);
}

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_80110018_option);

void func_80110170_option(void) {
    func_8011019C_option();
    func_80110754_option();
    func_801119CC_option();
}

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_8011019C_option);

s16 func_80110230_option(s32 arg0) {
    return D_80114EF0_option[arg0];
}

s16 func_80110244_option(s32 arg0) {
    return D_801147F0_option[arg0].unk_00;
}

void func_80110260_option(s32 arg0, s32 arg1) {
    D_80114EF0_option[arg0] = func_8000B838_main(arg1);
}

void func_80110298_option(s32 index) {
    if (D_80114EF0_option[index] != -1) {
        HuSprKill(D_80114EF0_option[index]);
    }
    D_80114EF0_option[index] = -1;
}

void func_801102F0_option(s32 index, s32 sprite) {
    D_801147F0_option[index].unk_00 = InitEspriteSlot(D_80114EF0_option[(s16)sprite], 0, 0);
    func_8011053C_option(index, 160, 120);
}

void func_80110358_option(s32 index) {
    if (D_801147F0_option[index].unk_00 != -1) {
        func_8000C184_main(D_801147F0_option[index].unk_00);
    }
    D_801147F0_option[index].unk_00 = -1;
}

void func_801103C8_option(s32 arg0, s32 arg1) {
    func_80110260_option(arg0, arg1);
    func_801102F0_option(arg0, (s16)arg0);
}

void func_801103FC_option(s32 index, s32 arg1) {
    func_801103C8_option(index, arg1);
    func_8000BC48_main(D_801147F0_option[index].unk_00, 0x4000);
}

void func_80110440_option(s32 arg0) {
    func_80110358_option(arg0);
    func_80110298_option(arg0);
}

void func_8011046C_option(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_80110440_option(i);
    }
}

void func_801104A4_option(s32 arg0) {
    func_8000BB54_main(D_801147F0_option[arg0].unk_00);
}

void func_801104D4_option(s32 arg0) {
    func_8000BB94_main(D_801147F0_option[arg0].unk_00);
}

void func_80110504_option(s32 arg0) {
    func_801104A4_option(arg0);
}

void func_80110520_option(s32 arg0) {
    func_801104D4_option(arg0);
}

void func_8011053C_option(s32 arg0, s32 x, s32 y) {
    D_801147F0_option[arg0].x = x;
    D_801147F0_option[arg0].y = y;
    func_8000BBD4_main(D_801147F0_option[arg0].unk_00, x, y);
}

void func_80110594_option(s32 arg0, s32 *x, s32 *y) {
    *x = D_801147F0_option[arg0].x;
    *y = D_801147F0_option[arg0].y;
}

void func_801105C4_option(s32 arg0, f32 x, f32 y) {
    D_801147F0_option[arg0].scaleX = x;
    D_801147F0_option[arg0].scaleY = y;
    func_8000BE5C_main(D_801147F0_option[arg0].unk_00, x, y);
}

void func_80110614_option(s32 arg0, u16 arg1) {
    func_8000BBFC_main(D_801147F0_option[arg0].unk_00, (s16)arg1);
}

void func_8011064C_option(s32 arg0, u16 arg1) {
    func_8000BC48_main(D_801147F0_option[arg0].unk_00, arg1);
}

void func_80110680_option(s32 arg0, u16 arg1) {
    func_8000BC88_main(D_801147F0_option[arg0].unk_00, arg1);
}

void func_801106B4_option(s32 arg0, u16 arg1) {
    func_8000BCC8_main(D_801147F0_option[arg0].unk_00, arg1);
}

void func_801106E8_option(s32 arg0, u16 arg1, u16 arg2) {
    func_8000BDDC_main(D_801147F0_option[arg0].unk_00, 1);
    func_8000BD94_main(D_801147F0_option[arg0].unk_00, arg1, arg2);
}

void func_80110754_option(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_80114F70_option[i].unk_00 = -1;
        D_80114F70_option[i].unk_02 = -1;
    }
}

void func_801107A0_option(s32 arg0, s32 arg1, s32 arg2) {
    s16 model = func_8000B108_main(arg1, arg2);

    D_80114F70_option[arg0].unk_00 = model;
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
}

void func_8011083C_option(s32 index, s32 dataNum, s32 motion) {
    void *data;

    if (motion == -1) {
        motion = 0x6AD;
    }
    data = DataRead(dataNum);
    D_80114F70_option[index].unk_02 = func_8001F1FC_main(data, (s16)motion);
    DataClose(data);
}

void func_801108C4_option(s32 i) {
    if (D_80114F70_option[i].unk_00 != -1) {
        func_8001ACDC_main(D_80114F70_option[i].unk_00);
        D_80114F70_option[i].unk_00 = -1;
    }
    if (D_80114F70_option[i].unk_02 != -1) {
        func_8002D4B8_main(D_80114F70_option[i].unk_02);
        D_80114F70_option[i].unk_02 = -1;
    }
}

void func_80110974_option(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_801108C4_option(i);
    }
}

s16 func_801109AC_option(s32 arg0) {
    return D_80114F70_option[arg0].unk_00;
}

s16 func_801109D0_option(s32 arg0) {
    return D_80114F70_option[arg0].unk_02;
}

void func_801109F4_option(s32 arg0, f32 x, f32 y, f32 z) {
    D_80114F70_option[arg0].rot.x = x;
    D_80114F70_option[arg0].rot.y = y;
    D_80114F70_option[arg0].rot.z = z;
    Hu3DModelRotSet(D_80114F70_option[arg0].unk_00, x, y, z);
}

void func_80110A5C_option(s32 arg0, f32 x, f32 y, f32 z) {
    D_80114F70_option[arg0].pos[0] = x;
    D_80114F70_option[arg0].pos[1] = y;
    D_80114F70_option[arg0].pos[2] = z;
    Hu3DModelPosSet(D_80114F70_option[arg0].unk_00, x, y, z);
}

void func_80110AD0_option(s32 arg0, f32 x, f32 y, f32 z) {
    D_80114F70_option[arg0].scale.x = x;
    D_80114F70_option[arg0].scale.y = y;
    D_80114F70_option[arg0].scale.z = z;
    Hu3DModelScaleSet(D_80114F70_option[arg0].unk_00, x, y, z);
}

void func_80110B38_option(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80114F70_option[arg0].pos[0];
    *y = D_80114F70_option[arg0].pos[1];
    *z = D_80114F70_option[arg0].pos[2];
}

void func_80110B8C_option(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80114F70_option[arg0].rot.x;
    *y = D_80114F70_option[arg0].rot.y;
    *z = D_80114F70_option[arg0].rot.z;
}

void func_80110BD4_option(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80114F70_option[arg0].scale.x;
    *y = D_80114F70_option[arg0].scale.y;
    *z = D_80114F70_option[arg0].scale.z;
}

void func_80110C1C_option(s32 arg0) {
    func_8001C258_main(D_80114F70_option[arg0].unk_00, 4, 4);
}

void func_80110C5C_option(s32 arg0) {
    func_8001C258_main(D_80114F70_option[arg0].unk_00, 4, 0);
}

void func_80110C9C_option(s32 arg0, s32 arg1) {
    func_8001C814_main(D_80114F70_option[arg0].unk_00, -1, arg1);
}

void func_80110CE0_option(s32 arg0, s32 motion, s16 arg2, s16 arg3, s16 arg4) {
    func_8001C624_main(D_80114F70_option[arg0].unk_00, D_80114F70_option[motion].unk_02, arg2, arg3, arg4);
}

void func_80110D50_option(s32 arg0, s32 arg1) {
    func_8001C814_main(D_80114F70_option[arg0].unk_00, arg1, 0);
}

void func_80110D94_option(s32 arg0, f32 speed) {
    func_8001C92C_main(D_80114F70_option[arg0].unk_00, speed);
}

void func_80110DCC_option(s32 index, s32 frame) {
    func_8001C6A8_main(D_80114F70_option[index].unk_00, (u32)frame);
}

void func_80110E30_option(s32 index) {
    while (HmfModelData[D_80114F70_option[index].unk_00].unk40 != D_800CCF58_main[HmfModelData[D_80114F70_option[index].unk_00].unk02].unk02) {
        HuPrcVSleep();
    }
}

s32 func_80110ED0_option(s32 index) {
    s16 model = D_80114F70_option[index].unk_00;

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        return 1;
    }
    return 0;
}

void func_80110F58_option(s32 index, s32 motion, u16 attr) {
    s16 model = func_801109AC_option(index);
    s16 motionId = func_801109D0_option(motion);

    func_8001F304_main(model, motionId);
    func_8001C814_main(model, -1, attr);
}

void func_80110FC8_option(s32 fileId) {
    D_80115A70_option = func_8000B838_main(fileId);
    D_80115A72_option = InitEspriteSlot(D_80115A70_option, 0, 0);
    func_8000BC48_main(D_80115A72_option, 0x4000);
    func_8000BBD4_main(D_80115A72_option, 160, 120);
}

void func_8011102C_option(void) {
    func_8000C184_main(D_80115A72_option);
    HuSprKill(D_80115A70_option);
}

void *func_80111058_option(void *data) {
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

s16 func_8011130C_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80111458_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_801115C0_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80111768_option(s32 arg0, s16 arg1, s16 arg2);
s16 func_80111834_option(s32 arg0, s16 arg1, s16 arg2);
s16 func_80111900_option(s32 arg0, s16 arg1, s16 arg2);
typedef s16 (*OptionDraw6)(u32, s16, s16, s16, s16, s16);
typedef s16 (*OptionDraw4)(u32, s16, s16, s16);
void func_801110C0_option(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type) {
    u32 ptr;
    s16 id;

    switch (type) {
        case 1:
            ptr = func_80111058_option(data);
            id = ((OptionDraw6)func_80111458_option)(ptr, x, y, w, h, type);
            break;
        case 2:
            ptr = func_80111058_option(data);
            id = ((OptionDraw6)func_801115C0_option)(ptr, x, y, w, h, type);
            break;
        case 3:
            ptr = func_80111058_option(data);
            id = ((OptionDraw4)func_80111768_option)(ptr, x, y, type);
            break;
        case 4:
            do {
                ptr = func_80111058_option(data);
                id = ((OptionDraw4)func_80111834_option)(ptr, x, y, type);
            } while (0);
            break;
        case 5:
            ptr = func_80111058_option(data);
            id = ((OptionDraw4)func_80111900_option)(ptr, x, y, type);
            break;
        case 0:
        default:
            ptr = func_80111058_option(data);
            id = ((OptionDraw6)func_8011130C_option)(ptr, x, y, w, h, type);
            break;
    }
    if (ptr > 0x80000000) {
        D_80115A78_option[idx].unk_04 = ptr;
    }
    D_80115A78_option[idx].unk_00 = id;
}

s16 func_8011130C_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_80111458_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_801115C0_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_80111768_option(s32 arg0, s16 arg1, s16 arg2) {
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

s16 func_80111834_option(s32 arg0, s16 arg1, s16 arg2) {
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

s16 func_80111900_option(s32 arg0, s16 arg1, s16 arg2) {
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

void func_801119CC_option(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_80115A78_option[i].unk_00 = -1;
        D_80115A78_option[i].unk_04 = 0;
    }
}

void func_80111A10_option(s32 i) {
    if (*(s32 *)D_80115A78_option[i].unk_08 == 3) {
        func_80060EA8_main(D_80115A78_option[i].unk_00, 1);
        func_800610E0_main(D_80115A78_option[i].unk_00);
    } else {
        func_8005FE90_main(D_80115A78_option[i].unk_00);
        func_8005F364_main(D_80115A78_option[i].unk_00);
        D_80115A78_option[i].unk_00 = -1;
    }
    if (D_80115A78_option[i].unk_04 != 0) {
        func_80019C00_main(D_80115A78_option[i].unk_04);
        D_80115A78_option[i].unk_04 = 0;
    }
}

void func_80111AF4_option(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (D_80115A78_option[i].unk_00 != -1) {
            func_80111A10_option(i);
        }
    }
}

void func_80111B58_option(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BB18_main(D_80115A78_option[arg0].unk_00, arg1, arg2);
}

void func_80111B88_option(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BA90_main(D_80115A78_option[arg0].unk_00, (s16)(s32)arg1, (s16)(s32)arg2);
}

void func_80111BF0_option(s32 arg0) {
    func_8005FFA8_main(D_80115A78_option[arg0].unk_00);
}

void func_80111C20_option(s32 arg0) {
    func_8005FE90_main(D_80115A78_option[arg0].unk_00);
}

void func_80111C50_option(s32 arg0, u32 arg1) {
    u32 temp_v0;

    func_8005D294_main(D_80115A78_option[arg0].unk_00);
    if (D_80115A78_option[arg0].unk_04 != 0) {
        func_80019C00_main(D_80115A78_option[arg0].unk_04);
        D_80115A78_option[arg0].unk_04 = 0;
    }

    temp_v0 = (u32)func_80111058_option((void *)arg1);
    // pointer check
    if (temp_v0 > 0x80000000U) {
        D_80115A78_option[arg0].unk_04 = temp_v0;
    }
    func_8005B43C_main(D_80115A78_option[arg0].unk_00, temp_v0, -1, -1);
}

void func_80111D1C_option(s32 arg0, s8 arg1, s32 arg2) {
    func_800601BC_main(D_80115A78_option[arg0].unk_00, arg2, arg1);
}

void func_80111D58_option(s32 index, s32 arg1, s32 arg2) {
    func_8005E1D8_main(D_80115A78_option[index].unk_00, arg1, arg2);
}

s16 func_80111D90_option(s32 arg0) {
    return D_80115A78_option[arg0].unk_00;
}

void func_80111DAC_option(s32 index) {
    while (func_8005E0C0_main(D_80115A78_option[index].unk_00) != 0) {
        HuPrcVSleep();
    }
}

void func_80111E00_option(s32 arg0) {
    do {
        HuPrcVSleep();
    } while (!(arg0 & *D_800D5558_main));
}

void func_80111E3C_option(s32 arg0, s16 arg1) {
    func_8005BE30_main(D_80115A78_option[arg0].unk_00, arg1);
}

typedef struct Option2DebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} Option2DebugCam;

u16 func_80111E74_option(s32 arg0) {
    char buf[256];
    Option2DebugCam *cam;

    HuPrcSleep(3);
    while (TRUE) {
        if (D_800D5558_main[0] & 0xD010) {
            sprintf(buf, "\n%d\n", arg0);
            break;
        }
        if (D_800D5558_main[0] & 0x2000) {
            cam = *(Option2DebugCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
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

void func_80112028_option(s32 arg0, s32 arg1, s32 arg2) {
    func_8011053C_option(arg0, arg1, arg2);
}

void func_80112044_option(s32 arg0, s32 arg1) {
    func_80110614_option(arg0, arg1);
}

void func_80112060_option(void) {
    func_80110170_option();
    func_80105D10_option();
}

void func_80017A84_main(s16, s32, s32, s32, f32);
void func_80105DA0_option(s16, f32);
void func_80105F08_option(f32);
void func_80112EB8_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80112FD8_option(s32 arg0, s32 arg1, s32 arg2);
void func_80112FF4_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80113088_option(void);
extern const Vec D_80114674_option;
extern const Vec D_80114680_option;

void func_80112084_option(void) {
    Vec pos;
    Vec at;
    Vec v0;
    Vec v1;
    Vec up;
    s16 model;

    func_80112FF4_option(0, 0xE0004, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(1, 0xE0007, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(3, 0xE0009, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(4, 0xE000A, 0.0f, 0.0f, 0.0f);
    func_80110C9C_option(4, 2);
    func_80112FD8_option(6, 0xE0005, 1);
    func_80112FD8_option(7, 0xE0006, 1);
    func_80112EB8_option(9, 0xA0000, -385.0f, -6.25f, -500.0f);
    func_80110AD0_option(9, 0.75f, 0.75f, 0.75f);
    func_80110C9C_option(9, 2);
    func_80112EB8_option(10, 0xA0000, 385.0f, -6.25f, -500.0f);
    func_80110AD0_option(10, 0.75f, 0.75f, 0.75f);
    func_80110C9C_option(10, 2);
    func_80017790_main(func_80113218_option(9), 0, 10, 0xA002A);
    model = func_80113218_option(10);
    func_80017790_main(model, 0, 10, 0xA002A);
    func_80017A84_main(model, 0, 10, 1, 0.0f);
    func_80112FD8_option(0xB, 0xA001D, 1);
    func_80112FD8_option(0xC, 0xA001E, 1);
    func_80112FD8_option(0xD, 0xA001D, 1);
    func_80112FD8_option(0xE, 0xA001E, 1);
    func_80112FD8_option(0xF, 0xA0001, 1);
    func_80112EB8_option(0x14, 9, -385.0f, 0.049999997f, -500.0f);
    func_80112EB8_option(0x15, 9, 385.0f, 0.049999997f, -500.0f);
    func_80105DA0_option(func_80113218_option(0), 68.0f);
    func_80105D5C_option(68.0f, 45.0f, 3200.0f);
    func_80105F08_option(68.0f);
    pos = D_80114674_option;
    at = D_80114680_option;
    func_80105FF8_option(&v0, &v1, &up);
    func_80106508_option(&pos, &at, &up);
    func_80113088_option();
}

void func_8011239C_option(void) {
    func_801130CC_option();
    func_80105E40_option();
    func_80110974_option();
    func_8011046C_option();
    func_80111AF4_option();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80114674_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_80114680_option);

void func_80105DA0_option(s16, f32);
void func_80105F08_option(f32);
void func_80032FC0_main(s16, s32, s32);
void func_80112EB8_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80112F48_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80112FD8_option(s32 arg0, s32 arg1, s32 arg2);
void func_80112FF4_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80113088_option(void);
void func_801132AC_option(s32 arg0, s32 arg1);
void func_801132C8_option(s32 arg0, s32 arg1);
void func_801132E4_option(s32 arg0, s32 arg1);
void func_8011331C_option(s32 arg0, s32 arg1, s32 arg2);
extern const Vec D_801146BC_option;
extern const Vec D_801146C8_option;

void func_801123D8_option(void) {
    Vec pos;
    Vec at;
    Vec v0;
    Vec v1;
    Vec up;
    s16 model;
    void *data;

    func_80112FF4_option(0, 0xE000D, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(1, 0xE000E, 0.0f, 0.0f, 0.0f);
    func_80112F48_option(2, 0xE0010, -250.0f, 0.0f, -401.15002f);
    func_801109F4_option(2, 0.0f, 10.0f, 0.0f);
    model = func_80113218_option(2);
    data = DataRead(0xE0020);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "oumu0_1_DEF"), 1, 0);
    DataClose(data);
    func_8001C448_main(model);
    func_80033910_main(HmfModelData[model].hmf);
    func_80112F48_option(3, 0xE0013, 250.0f, 0.0f, -401.15002f);
    func_801109F4_option(3, 0.0f, -11.0f, 0.0f);
    model = func_80113218_option(3);
    data = DataRead(0xE0021);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "tranpet_DEF"), 1, 0);
    DataClose(data);
    data = DataRead(0xE0022);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "doramu2_DEF"), 1, 0);
    DataClose(data);
    data = DataRead(0xE0023);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "sinbaru_DEF"), 1, 0);
    DataClose(data);
    func_8001C448_main(model);
    func_80033910_main(HmfModelData[model].hmf);
    func_80112F48_option(4, 0xE0016, 0.0f, 0.0f, 0.0f);
    func_80112F48_option(5, 0xE0019, 0.0f, 0.0f, 0.0f);
    func_80112FD8_option(0x11, 0xE0017, 0);
    func_80112FD8_option(0x12, 0xE0018, 0);
    func_80112FD8_option(0x13, 0xE001A, 0);
    func_80112FD8_option(0x14, 0xE001B, 0);
    if (!(D_800D09A8_main & 1)) {
        func_8011331C_option(4, 0x12, 0);
        func_801132C8_option(4, 7);
        func_801132AC_option(4, 2);
        func_801132E4_option(5, 1);
        func_801132C8_option(5, 7);
        func_801132AC_option(5, 4);
    } else {
        func_8011331C_option(5, 0x14, 0);
        func_801132C8_option(5, 7);
        func_801132AC_option(5, 2);
        func_801132E4_option(4, 1);
        func_801132C8_option(4, 7);
        func_801132AC_option(4, 4);
    }
    func_80112F48_option(6, 0xE001C, 90.0f, 108.2f, -300.0f);
    func_80112F48_option(7, 0xE001C, -90.0f, 108.2f, -300.0f);
    func_80112EB8_option(8, 0xA00B0, 0.0f, 20.0f, -401.15002f);
    func_80110C9C_option(8, 2);
    func_80017790_main(func_80113218_option(8), 0, 0xD, 0xA00B7);
    func_80112EB8_option(9, 0xE001E, 0.0f, 0.0f, 0.0f);
    func_80110C9C_option(9, 2);
    func_80112EB8_option(0x15, 0xE001F, 0.0f, 22.25f, -310.7f);
    func_80110C9C_option(0x15, 1);
    func_80112FD8_option(0xA, 0xA00B1, 0);
    func_80110F58_option(8, 0xA, 2);
    func_80112FD8_option(0xB, 0xA00B2, 2);
    func_80112FD8_option(0xC, 0xE000F, 0);
    func_80112FD8_option(0xD, 0xE0011, 0);
    func_80112FD8_option(0xE, 0xE0014, 0);
    func_80112FD8_option(0xF, 0xE0012, 0);
    func_80112FD8_option(0x10, 0xE0015, 0);
    func_801103C8_option(1, 0x30);
    func_801106B4_option(1, 5);
    func_8011053C_option(1, 0xA0, 0x71);
    func_801104D4_option(1);
    func_801103C8_option(2, 0xE0024);
    func_801106B4_option(2, 0x2718);
    func_8011053C_option(2, 0xA0, 0x71);
    func_801104D4_option(2);
    func_80105DA0_option(func_80113218_option(0), 41.539f);
    func_80105F08_option(41.539f);
    pos = D_801146BC_option;
    at = D_801146C8_option;
    func_80105FF8_option(&v0, &v1, &up);
    func_80106508_option(&pos, &at, &up);
    func_80113088_option();
}

void func_80112A44_option(void) {
    func_801130CC_option();
    func_80105E40_option();
    func_801108C4_option(0);
    func_801108C4_option(1);
    func_801108C4_option(2);
    func_801108C4_option(3);
    func_801108C4_option(4);
    func_801108C4_option(5);
    func_801108C4_option(6);
    func_801108C4_option(7);
    func_801108C4_option(8);
    func_801108C4_option(9);
    func_801108C4_option(10);
    func_801108C4_option(11);
    func_801108C4_option(12);
    func_801108C4_option(13);
    func_801108C4_option(14);
    func_801108C4_option(15);
    func_801108C4_option(16);
    func_80110974_option();
    func_8011046C_option();
    func_80111AF4_option();
}

void func_80017A84_main(s16, s32, s32, s32, f32);
extern const Vec D_801146D4_option;
extern const Vec D_801146E0_option;

void func_80112B08_option(void) {
    Vec pos;
    Vec at;
    Vec v0;
    Vec v1;
    Vec up;
    s16 model;

    func_80112EB8_option(0, 0xE0025, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(1, 0xE0026, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(2, 0xE0027, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(3, 0xE0028, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(4, 0xE0029, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(5, 0xE002A, 0.0f, 0.0f, 0.0f);
    func_80112FF4_option(6, 0xE002B, 0.0f, 0.0f, 0.0f);
    func_80110C1C_option(6);
    func_80112FF4_option(7, 0xE002C, 0.0f, 0.0f, 0.0f);
    func_80110C1C_option(7);
    func_80112EB8_option(8, 0xA008E, -74.9735f, 56.406998f, -735.0f);
    func_80110C9C_option(8, 2);
    func_80017790_main(func_80113218_option(8), 0, 9, 0xA00A3);
    func_80112EB8_option(9, 0xA00A2, 64.9735f, 60.8265f, -720.0f);
    func_80110C9C_option(9, 2);
    model = func_80113218_option(9);
    func_80017790_main(model, 0, 8, 0xA00A3);
    func_80017A84_main(model, 0, 8, 1, 0.0f);
    func_80112FD8_option(0xA, 0xA009E, 1);
    func_80110F58_option(8, 0xA, 2);
    func_80112FD8_option(0xB, 0xA009F, 1);
    func_80110F58_option(9, 0xB, 2);
    func_80112FD8_option(0xC, 0xA008F, 1);
    func_80105DA0_option(func_80113218_option(6), 55.0f);
    func_80105D5C_option(50.0f, 12.0f, 4800.0f);
    func_80105F08_option(50.0f);
    pos = D_801146D4_option;
    at = D_801146E0_option;
    func_80105FF8_option(&v0, &v1, &up);
    func_80106508_option(&pos, &at, &up);
    func_80113088_option();
}

void func_801130CC_option(void);

void func_80112E14_option(void) {
    func_801130CC_option();
    func_80105E40_option();
    func_801108C4_option(0);
    func_801108C4_option(1);
    func_801108C4_option(2);
    func_801108C4_option(3);
    func_801108C4_option(4);
    func_801108C4_option(5);
    func_801108C4_option(6);
    func_801108C4_option(7);
    func_801108C4_option(8);
    func_801108C4_option(9);
    func_801108C4_option(10);
    func_801108C4_option(11);
    func_801108C4_option(12);
    func_80110974_option();
    func_8011046C_option();
    func_80111AF4_option();
}

void func_80112EB8_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z) {
    func_801107A0_option(index, dataNum, 0x2A9);
    func_80110A5C_option(index, x, y, z);
    func_80110AD0_option(index, 1.0f, 1.0f, 1.0f);
    func_80110DCC_option(index, 0);
    func_80110C9C_option(index, 1);
}

void func_80112F48_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z) {
    func_801107A0_option(index, dataNum, 0x6A9);
    func_80110A5C_option(index, x, y, z);
    func_80110AD0_option(index, 1.0f, 1.0f, 1.0f);
    func_80110DCC_option(index, 0);
    func_80110C9C_option(index, 1);
}

void func_80112FD8_option(s32 arg0, s32 arg1, s32 arg2) {
    func_8011083C_option(arg0, arg1, arg2);
}

void func_80112FF4_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z) {
    func_801107A0_option(index, dataNum, 0x2002A9);
    func_80110A5C_option(index, x, y, z);
    func_80110AD0_option(index, 1.0f, 1.0f, 1.0f);
    func_80110DCC_option(index, 0);
    func_80110C9C_option(index, 1);
}

void func_80113088_option(void) {
    func_801103C8_option(0, 0x88);
    func_801106B4_option(0, 5);
    func_8011053C_option(0, 0xA0, 0x71);
    func_801104D4_option(0);
}

void func_801130CC_option(void) {
    func_80110440_option(0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/option/533500", func_801130E8_option);

s32 func_80113204_option(s32 arg0) {
    return (u16)D_800D0590_main[arg0];
}

s16 func_80113218_option(s32 arg0) {
    return func_801109AC_option(arg0);
}

void func_8011323C_option(s32 arg0) {
    func_80110C5C_option(arg0);
}

void func_80113258_option(s32 arg0) {
    func_80110C1C_option(arg0);
}

void func_80113274_option(s32 arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    func_80110B38_option(arg0, arg1, arg2, arg3);
}

void func_80113290_option(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_801109F4_option(arg0, arg1, arg2, arg3);
}

void func_801132AC_option(s32 arg0, s32 arg1) {
    func_80110C9C_option(arg0, arg1);
}

void func_801132C8_option(s32 arg0, s32 arg1) {
    func_80110D50_option(arg0, arg1);
}

void func_801132E4_option(s32 arg0, s32 arg1) {
    func_80110DCC_option(arg0, arg1);
}

void func_80113300_option(s32 arg0) {
    func_80110E30_option(arg0);
}

void func_8011331C_option(s32 arg0, s32 arg1, s32 arg2) {
    func_80110F58_option(arg0, arg1, arg2);
}

void func_80113338_option(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    ((void (*)(s32, s32, s16, s16, s32))func_80110CE0_option)(arg0, arg1, arg2, arg3, arg4);
}

void func_80113368_option(s32 arg0, s32 *arg1, s32 *arg2) {
    func_80110594_option(arg0, arg1, arg2);
}

void func_80113384_option(s32 arg0) {
    func_80110504_option(arg0);
}

void func_801133A0_option(s32 arg0) {
    func_80110520_option(arg0);
}

void func_801133BC_option(s32 arg0, s32 arg1) {
    func_801110C0_option(arg0, arg1, 0xA0, 0xC2, 0, 0, 4);
}

void func_801133EC_option(s32 arg0) {
    func_80111A10_option(arg0);
}

void func_80113408_option(s32 arg0, u32 arg1) {
    func_80111C50_option(arg0, arg1);
}

void func_80113424_option(s32 arg0) {
    func_80111BF0_option(arg0);
}

void func_80113440_option(s32 arg0) {
    func_80111C20_option(arg0);
}

void func_8011345C_option(s32 arg0) {
    func_80111DAC_option(arg0);
    func_80111D58_option(arg0, 0, 0);
}

void func_80113490_option(s32 arg0) {
    func_80111DAC_option(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_801146BC_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_801146C8_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_801146D4_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/533500", D_801146E0_option);

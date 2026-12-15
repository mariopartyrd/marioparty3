#include "common.h"

typedef s16 Array2D[2][18];

void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
void func_8000C184_main(u16);
void func_8001ACDC_main(s16);
void Hu3DModelRotSet(s16, f32, f32, f32);
void Hu3DModelScaleSet(s16, f32, f32, f32);
void func_8001C258_main(s16, s32, s32);
void HuSprKill(s16);
void func_8010B82C_msetup(s32);
s32 func_8010B858_msetup();
void func_8010B998_msetup();
s32 func_8010D684_msetup(s16, s16 *);
void func_8010DDD8_msetup(void *);
omObjData *func_8010DE38_msetup(s32, s32, s32);
void func_8010E4BC_msetup(Array2D *, s32, s32);
void func_8010E4D8_msetup(Array2D *, s32);
void func_8010E8C8_msetup(Array2D *, s32, s32, f32, f32, f32, f32, s32);
void func_8010F320_msetup(s32, s32, s16, s16);
extern s32 D_80119420_msetup;
extern s32 D_80119E94_msetup[];
extern s32 D_80119EAC_msetup[];
extern s32 D_80119EC4_msetup[];
extern s32 D_80119EE0_msetup[];
extern s16 D_8011A938_msetup;
extern s16 D_8011A948_msetup;
extern u8 D_8011AA45_msetup; // board index chosen
extern s32 D_8011941C_msetup;
typedef struct UnkStarLift {
    char unk_00[0x04];
    s16 unk4;
} UnkStarLift;

s32 _CheckFlag(s32);            /* extern */
s16 func_80055810_main(void *); /* extern */

s32 func_80113ED4_msetup(UnkStarLift *arg0);

void func_8010A7EC_msetup(s32);

extern s32 D_80119510_msetup;
void func_8010A35C_msetup(s32 *);

extern s16 D_8011A882_msetup;
extern s16 D_8011A886_msetup;

extern s8 D_8011AA43_msetup;

void func_8010F2F4_msetup(s32, s32);

typedef struct MsetupPoseWork {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ u32 mode;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec rot;
} MsetupPoseWork;

extern s8 D_8011AA47_msetup;

extern s16 D_8011A880_msetup;
void func_8010BE8C_msetup(s16);

typedef struct MsetupSlot14 {
    s16 unk0;
    s16 unk2[9];
} MsetupSlot14;
extern MsetupSlot14 D_8011A9F2_msetup[];
extern s16 D_8011A990_msetup;
extern u8 D_8011AA41_msetup;
void func_8010BE8C_msetup(s16);

typedef struct MsetupCamKey {
    Vec rot;
    Vec center;
    f32 zoom;
    f32 fov;
} MsetupCamKey;
extern Vec D_8011A994_msetup;
extern f32 D_80119414_msetup;
extern f32 D_8011A940_msetup;
extern f32 D_8011A93C_msetup;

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

void func_8010BC18_msetup(s32, s16);

extern s16 D_8011AA2E_msetup;
void func_8010BBF4_msetup(s16);

extern s16 D_8011AA4A_msetup;

void func_8010B9B8_msetup(s32, s32);

extern s16 D_80119412_msetup;
extern u8 D_80119419_msetup;
extern u8 D_8011AA40_msetup;
extern u8 D_8011AA30_msetup[];
extern u16 D_80119410_msetup;
extern s16 D_8011AA48_msetup;
extern s16 D_8011A93A_msetup;
extern s16 D_8011A944_msetup;
void func_80105DB4_msetup(omObjData *);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_801059A0_msetup);

void func_80105C4C_msetup(omObjData *obj) {
    s32 i;

    if (D_80119412_msetup != 0) {
        D_80119419_msetup--;
        if (D_80119419_msetup == 0) {
            for (i = 0; i < D_8011AA40_msetup; i++) {
                RepeatVibrator(D_8011AA30_msetup[i], 5, 0, 5);
            }
            D_80119419_msetup = 10;
        }
    }
    if (D_80119410_msetup == 0) {
        if (D_800D530C_main != 0) {
            goto start;
        }
        return;
    }
    if (D_80119410_msetup != 1) {
        D_80119410_msetup--;
        return;
    }
start:
    if (D_8011A938_msetup == 4) {
        WipeColorSet(0xFF, 0xFF, 0xFF);
        D_8011AA48_msetup = 11;
    } else {
        D_8011AA48_msetup = 2;
    }
    if (D_8011AA48_msetup >= 0) {
        WipeCreateOut(D_8011AA48_msetup, D_8011A93A_msetup);
    }
    if (D_8011A944_msetup == 0) {
        HuAudSeqFadeOut(15);
    }
    obj->func = func_80105DB4_msetup;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80105DB4_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80105E90_msetup);

void func_80105F7C_msetup(MsetupPoseWork *work, s16 model) {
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

void func_80106030_msetup(MsetupPoseWork *spec, ModelInst4 *inst, s32 count) {
    s16 i;
    s16 model;

    if (spec == NULL || inst == NULL) {
        return;
    }
    for (i = 0; i < count; spec++, i++, inst++) {
        model = (inst->model = func_8000B108_main(((ModelSpec28 *)spec)->file, ((ModelSpec28 *)spec)->attr));
        func_80105F7C_msetup(spec, model);
        inst->motion = HmfModelData[model].unk02;
        if (inst->motion >= 0) {
            func_8001C814_main(model, -1, ((ModelSpec28 *)spec)->motAttr);
        }
    }
}

s32 func_8010610C_msetup(u32 seed) {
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

s32 func_801061E0_msetup(void) {
    return D_8011941C_msetup = func_8010610C_msetup(D_8011941C_msetup);
}

u32 func_80106208_msetup(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_8010610C_msetup(D_8011941C_msetup);
    D_8011941C_msetup = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

void func_80106260_msetup(MsetupCamKey *key) {
    f32 fov;

    CRot = key->rot;
    D_8011A994_msetup = CRot;
    Center = key->center;
    CZoom = key->zoom;
    fov = key->fov;
    if (fov != D_80119414_msetup) {
        D_80119414_msetup = fov;
        Hu3DCamSetPerspective(0, fov, D_8011A940_msetup, D_8011A93C_msetup);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80106320_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_801068F4_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80106DF8_msetup);

f32 func_80106FC0_msetup(Vec *pos, u32 mask, f32 radius) {
    u32 r;
    f32 angle;

    r = func_801061E0_msetup() & mask;
    pos->y -= r;
    r = func_801061E0_msetup() & 0x7FFFFFFF;
    if (D_8011AA4A_msetup != 0) {
        r %= 120;
        r += 120;
    } else {
        r %= 360;
    }
    angle = r;
    pos->x = radius * sindf(angle);
    pos->z = radius * cosdf(angle);
    return angle;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_801070FC_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80107428_msetup);

s16 func_801077E0_msetup(s32 cursor) {
    D_8011A882_msetup = 1;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

s16 func_80107840_msetup(s16 index) {
    s32 i;

    D_8011A882_msetup = 2;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup != -1) {
        D_8011A990_msetup = 0;
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
        func_8010BBF4_msetup(D_8011A880_msetup);
        for (i = 4; i != 0; i--) {
            HuPrcVSleep();
        }
        HuAudFXPlay(0x2DB);
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F2_msetup[i].unk0 = 1;
        }
        while (D_8011AA2E_msetup != 0) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        index--;
    } else {
        index++;
    }
    return index;
}

s16 func_80107964_msetup(s32 arg0) {
    s32 i;

    if (D_8011AA41_msetup != 0) {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F2_msetup[i].unk0 = 7;
        }
        D_8011A882_msetup = 3;
        do {
            HuPrcVSleep();
        } while (D_8011A882_msetup != 0);
    } else {
        D_8011A990_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        HuAudFXPlay(0x2E4);
        func_8010BE8C_msetup(D_8011A880_msetup);
    }
    if (D_8011A886_msetup < 0) {
        arg0--;
    } else {
        arg0++;
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80107A58_msetup);

s16 func_80107B8C_msetup(s16 index) {
    s32 i;

    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011A9F2_msetup[i].unk0 = 12;
    }
    D_8011A990_msetup = 2;
    HuPrcVSleep();
    func_8010B9B8_msetup(0x4000, 0x4000);
    D_8011A882_msetup = 8;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        func_8010F2F4_msetup(D_80119420_msetup, 0xFF);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 1);
    }
    D_8011A990_msetup = 1;
    HuPrcVSleep();
    func_8010B9B8_msetup(0x4000, 0x4000);
    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011A9F2_msetup[i].unk0 = 11;
    }
    HuPrcVSleep();
    if (D_8011A886_msetup < 0) {
        index--;
    } else {
        index++;
    }
    return index;
}

s16 func_80107CF4_msetup(s32 cursor) {
    D_8011A882_msetup = 5;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 3);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 4);
    }
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

s16 func_80107D84_msetup(s32 arg0) {
    s32 i;

    D_8011A882_msetup = 13;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == 0) {
        D_8011AA47_msetup = 0;
    } else {
        D_8011AA47_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 6);
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        arg0--;
    } else {
        arg0++;
    }
    return arg0;
}

s16 func_80107E48_msetup(s32 value) {
    D_8011A882_msetup = 7;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == 0) {
        D_8011AA43_msetup = 1;
    } else {
        D_8011AA43_msetup = 0;
    }
    if (D_8011A886_msetup < 0) {
        value--;
    } else {
        value++;
    }
    return value;
}

s16 func_80107ECC_msetup(s32 arg0) {
    D_8011A886_msetup = 0;
    func_8010B82C_msetup(0x152D);
    if (func_8010B858_msetup() == 0) {
        func_8010B82C_msetup(0x152F);
        func_8010B858_msetup();
        HuAudFXPlay(0x2A6);
        arg0 = -2;
    } else {
        func_8010B82C_msetup(0x152E);
        if (func_8010B858_msetup() == 0) {
            func_8010F2F4_msetup(D_80119420_msetup, 9);
            HuAudFXPlay(0x2E4);
            func_8010BE8C_msetup(D_8011A880_msetup);
            arg0 = 0;
        } else {
            D_8011A886_msetup = -1;
            arg0--;
        }
    }
    return arg0;
}

void func_80107F88_msetup(s32 arg0, s32 arg1, s16 arg2) {
    if (arg2 == 0x31) {
        HuAudSeqPlay(9);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80107FB4_msetup);

s16 func_80108464_msetup(s32 cursor) {
    D_8011A882_msetup = 9;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

s16 func_801084C4_msetup(s16 index) {
    s32 i;

    D_8011A882_msetup = 2;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup != -1) {
        D_8011A990_msetup = 0;
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
        func_8010BBF4_msetup(D_8011A880_msetup);
        HuAudFXPlay(0x2DB);
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F2_msetup[i].unk0 = 1;
        }
        while (D_8011A9F2_msetup[1].unk0 != 0) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        index--;
    } else {
        index++;
    }
    return index;
}

s16 func_801085D4_msetup(s32 arg0) {
    s32 i;

    if (D_8011AA41_msetup != 0) {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F2_msetup[i].unk0 = 6;
        }
        D_8011A882_msetup = 3;
        do {
            HuPrcVSleep();
        } while (D_8011A882_msetup != 0);
    } else {
        D_8011A990_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        HuAudFXPlay(0x2E4);
        func_8010BE8C_msetup(D_8011A880_msetup);
    }
    if (D_8011A886_msetup < 0) {
        arg0--;
    } else {
        arg0++;
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_801086C8_msetup);

s16 func_801087F4_msetup(s32 arg0) {
    s32 i;

    D_8011A882_msetup = 8;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        func_8010F2F4_msetup(D_80119420_msetup, 0xFF);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 1);
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        arg0--;
    } else {
        arg0++;
    }
    return arg0;
}

s16 func_801088A8_msetup(s32 cursor) {
    D_8011A882_msetup = 5;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 3);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 4);
    }
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

s16 func_80108938_msetup(s32 arg0) {
    s32 i;

    D_8011A882_msetup = 13;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == 0) {
        D_8011AA47_msetup = 0;
    } else {
        D_8011AA47_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 6);
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        arg0--;
    } else {
        arg0++;
    }
    return arg0;
}

s16 func_801089FC_msetup(s32 arg0) {
    D_8011A886_msetup = 0;
    func_8010B82C_msetup(0x241B);
    if (func_8010B858_msetup() == 0) {
        func_8010B82C_msetup(0x241D);
        func_8010B858_msetup();
        HuAudFXPlay(0x2A6);
        arg0 = -2;
    } else {
        func_8010B82C_msetup(0x241C);
        if (func_8010B858_msetup() == 0) {
            func_8010F2F4_msetup(D_80119420_msetup, 9);
            HuAudFXPlay(0x2E4);
            func_8010BE8C_msetup(D_8011A880_msetup);
            arg0 = 0;
        } else {
            D_8011A886_msetup = -1;
            arg0--;
        }
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80108AB8_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80108F74_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80109218_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80109868_msetup);

s16 func_80109EA0_msetup(short arg0) {
    s16 ret;
    if (D_8011A886_msetup >= 0) {
        func_8010B82C_msetup(0x4900);
        func_8010B858_msetup();
        func_8010B82C_msetup(0x4902);
        func_8010B858_msetup();
        ret = arg0 + 1;
    } else {
        ret = arg0 - 1;
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80109F04_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_80109F7C_msetup);

s16 func_8010A10C_msetup(s16 arg0) {
    s32 i;

    if (D_8011AA41_msetup != 0) {
        for (i = 0; i < (s16)D_8011A880_msetup; i++) {
            D_8011A9F2_msetup[i].unk0 = 7;
        }
        D_8011A882_msetup = 3;
        do {
            HuPrcVSleep();
        } while (D_8011A882_msetup != 0);
    } else {
        D_8011A990_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        HuAudFXPlay(0x2E4);
        func_8010BC18_msetup(1, D_8011A880_msetup);
    }
    if (D_8011A886_msetup < 0) {
        arg0--;
    } else {
        arg0++;
    }
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_8010A204_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_8010A2B0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_8010A35C_msetup);

void func_8010A780_msetup(void) {
    func_8010A35C_msetup(&D_80119510_msetup);
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_8010A7A0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/501C00", func_8010A7EC_msetup);

void func_8010AC78_msetup(void) {
    func_8010A7EC_msetup(0);
}

void func_8010AC94_msetup(void) {
    func_8010A7EC_msetup(1);
}

void func_8010ACB0_msetup(void) {
}

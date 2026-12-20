#include "common.h"

void func_80105EB0_hyper_hydrants(s32);

typedef struct MinigameSetupInfo {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ char unk_07;
    /* 0x08 */ s32 unk_08[4];
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ s16 unk_1C;
    /* 0x1E */ s16 unk_1E;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
} MinigameSetupInfo;
extern s16 D_800EB932_minigame;

u8 func_800E6E8C_minigame(void);
extern omObjData *D_8010BFE0_hyper_hydrants;
extern s32 D_8010BF9C_hyper_hydrants;
void func_8010B38C_hyper_hydrants(void);

void func_8004AE00_main(s16, s16);

typedef struct HhSpray18 {
    char pad0[3];
    s8 state;
    char pad4[0x10];
    f32 angle;
} HhSpray18;

extern f32 D_8010BE28_hyper_hydrants;
extern f32 D_8010BE2C_hyper_hydrants;

extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern MinigameSetupInfo D_8010BF60_hyper_hydrants;
extern omObjData *D_8010BFE8_hyper_hydrants[2][5];
extern s8 D_8010C010_hyper_hydrants;
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105FC8_hyper_hydrants(void);
void func_80105CB4_hyper_hydrants(MinigameSetupInfo *);
void func_80105D44_hyper_hydrants(void);
void func_801060F8_hyper_hydrants(void);
void func_80106238_hyper_hydrants(omObjData *);
void func_801078B8_hyper_hydrants(omObjData *);
void func_80108F34_hyper_hydrants(omObjData *);
void func_80109588_hyper_hydrants(omObjData *);
void func_8010A68C_hyper_hydrants(omObjData *);
void func_8010AE08_hyper_hydrants(omObjData *);
void func_8010B658_hyper_hydrants(omObjData *);

void func_801059A0_hyper_hydrants(void) {
    omObjData *obj;
    s32 i;
    s32 j;

    Hu3DAnimInit(32);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    omInitObjMan(32, 0);
    func_8004A208_main();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E1804_minigame();
    func_80105FC8_hyper_hydrants();
    func_80105CB4_hyper_hydrants(&D_8010BF60_hyper_hydrants);
    func_800E5EA0_minigame(&D_8010BF60_hyper_hydrants);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    obj = omAddObj(0x7FDA, 0, 0, -1, (void (*)(omObjData *))func_80105D44_hyper_hydrants);
    omSetStatBit(obj, 0xA0);
    ((void (*)(omObjData *))func_80105D44_hyper_hydrants)(obj);
    omSetStatBit(omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_801060F8_hyper_hydrants), 0xA0);
    for (j = 0; j < 2; j++) {
        (&D_8010BFE0_hyper_hydrants)[j] = omAddObj(0, 2, 0, -1, func_80108F34_hyper_hydrants);
    }
    i = 0;
    D_8010C010_hyper_hydrants = (rand8() & 0xFF) * 3 >> 8;
    for (; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            D_8010BFE8_hyper_hydrants[i][j] = omAddObj(0, 3, 0, -1, func_80109588_hyper_hydrants);
        }
    }
    for (j = 0; j < 2; j++) {
        omAddObj(1, 10, 0, -1, func_801078B8_hyper_hydrants);
    }
    omAddObj(1, 0, 0, -1, func_8010AE08_hyper_hydrants);
    for (j = 0; j < 4; j++) {
        D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(2, 3, 5, -1, func_80106238_hyper_hydrants);
    }
    for (j = 0; j < 2; j++) {
        omAddObj(3, 6, 0, -1, func_8010A68C_hyper_hydrants);
    }
    omAddObj(3, 0, 0, -1, func_8010B658_hyper_hydrants);
    WipeCreateIn(0xFF, 16);
}

void func_80105CB4_hyper_hydrants(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 10;
    info->unk_00 = 0;
    info->unk_01 = 1;
    info->unk_02 = 1;
    info->unk_03 = 2;
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->unk_06 = 9;
    info->unk_1C = 80;
    info->unk_1E = 900;
    info->unk_20 = -1;
    info->unk_22 = 75;
    info->unk_24 = 150;
    for (i = 0; i < 4; i++) {
        info->unk_08[i] = 0;
        info->unk_18[i] = 0xFF;
    }
}

void func_80105D44_hyper_hydrants(void) {
    func_80105EB0_hyper_hydrants(0);
    func_80105EB0_hyper_hydrants(1);
}

void func_80105D68_hyper_hydrants(s32 arg0) {
    s8 cam = arg0;
    Vec pos;
    Vec target;
    Vec up;

    if (cam == 0) {
        pos.x = -850.0f;
    } else {
        pos.x = 850.0f;
    }
    pos.y = 1046.895f;
    pos.z = D_8010BE28_hyper_hydrants;
    if (cam == 0) {
        target.x = -850.0f;
    } else {
        target.x = 850.0f;
    }
    target.y = 0.0f;
    D_8010BE2C_hyper_hydrants += 2.0f;
    if (D_8010BE2C_hyper_hydrants > 0.0f) {
        D_8010BE2C_hyper_hydrants = 0.0f;
    }
    target.z = D_8010BE2C_hyper_hydrants;
    up.x = 0.0f;
    up.y = 1050.25f;
    up.z = 566.575f;
    Hu3DCamSetPositionOrientation(cam, &pos, &target, &up);
    Hu3DCamUpdateMtx(cam);
}

void func_80105EB0_hyper_hydrants(s32 arg0) {
    s8 cam = arg0;
    Vec pos;
    Vec target;
    Vec up;

    if (cam == 0) {
        pos.x = -850.0f;
    } else {
        pos.x = 850.0f;
    }
    pos.y = 1046.895f;
    pos.z = 570.285f;
    if (cam == 0) {
        target.x = -850.0f;
    } else {
        target.x = 850.0f;
    }
    target.y = 0.0f;
    target.z = -375.0f;
    up.x = 0.0f;
    up.y = 1050.25f;
    up.z = 566.575f;
    Hu3DCamSetPositionOrientation(cam, &pos, &target, &up);
    Hu3DCamUpdateMtx(cam);
}

void func_80105FC8_hyper_hydrants(void) {
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 160.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 35.883f, 80.0f, 8000.0f);
    ScissorSet(1, 160.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(1, 35.883f, 80.0f, 8000.0f);
}

extern s32 D_8010BE30_hyper_hydrants;
extern s8 D_8010BE34_hyper_hydrants;
extern s16 D_800EB930_minigame;
extern u8 D_800D6A90_main;
extern u16 D_800A1906_main;
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
void func_800E6F0C_minigame(s32);
u8 func_800E6F40_minigame(void);

void func_801060F8_hyper_hydrants(void) {
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        if (D_8010BE34_hyper_hydrants == 0 && D_800D530C_main == 1) {
            func_8004AD70_main();
            if (!(D_800A1906_main & 4)) {
                HuAudSeqFadeOut(30);
            } else {
                func_8004A950_main();
            }
            func_800E6F0C_minigame(5);
            D_8010BE34_hyper_hydrants = 1;
        }
        func_800E1840_minigame();
        switch (func_800E6F40_minigame()) {
            case 0:
                D_800EB930_minigame = 0x34;
                break;
            case 5:
                if (D_8010BE30_hyper_hydrants == 0) {
                    WipeCreateOut(0, 20);
                } else if (WipeStatGet() == 0 && !(D_800A1906_main & 4)) {
                    omOvlReturnEx(1);
                }
                D_8010BE30_hyper_hydrants++;
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
        }
    }
}

typedef struct HydrantSetupEnt {
    /* 0x00 */ f32 sin1;
    /* 0x04 */ f32 cos1;
    /* 0x08 */ f32 sin2;
    /* 0x0C */ f32 cos2;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ char unk11;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ u8 unk1C;
    /* 0x1D */ char unk1D;
    /* 0x1E */ s16 unk1E;
} HydrantSetupEnt;

typedef struct HydrantSetupWork {
    /* 0x000 */ char unk000[0x57];
    /* 0x057 */ s8 unk57;
    /* 0x058 */ char unk058;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk05A[0xFE];
    /* 0x158 */ HydrantSetupEnt *unk158;
} HydrantSetupWork;

extern s32 D_800A178C_main[][6];
extern Vec D_8010BDE0_hyper_hydrants;
extern Vec D_8010BDEC_hyper_hydrants;
extern Vec D_8010BDF8_hyper_hydrants;
extern Vec D_8010BE04_hyper_hydrants;
extern s8 D_8010BE35_hyper_hydrants;
extern u8 D_8010BF40_hyper_hydrants;
extern s8 D_8010BFA8_hyper_hydrants;
extern s8 D_8010BFA9_hyper_hydrants;
extern s8 D_8010BFAA_hyper_hydrants;
extern s8 D_8010BFAB_hyper_hydrants;
extern s16 D_8010C022_hyper_hydrants;
extern s16 D_8010C024_hyper_hydrants;
void func_80106A50_hyper_hydrants(omObjData *);
s16 func_8010BC80_hyper_hydrants(s16 fx, s16 right, s8 positional, s16 player);
void func_8001F6BC_main(s16, s32, s32, s32, s32);
void func_8001F6F8_main(s16, s32, s32, s32, s32);

void func_80106238_hyper_hydrants(omObjData *obj) {
    HydrantSetupWork *data;
    HydrantSetupEnt *e;
    s8 chr;
    u32 m0;
    s32 m1;

    chr = GwPlayer[D_8010BE35_hyper_hydrants].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    func_800E19F0_minigame(1);
    func_800E1BA8_minigame(obj, m0, m1, (u16)D_8010BE35_hyper_hydrants, 0xAC9, 0xAD9);
    data = obj->data;
    obj->rot.x = obj->rot.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    data->unk158 = HuMemAllocTag(0x20, 0x7918);
    memset(obj->data, 0, 0x20);
    e = data->unk158;
    e->unk18 = 0;
    e->unk1A = 0;
    e->unk10 = 0;
    e->unk12 = 0x4000;
    e->unk1E = 0;
    e->unk1C = 0;
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x14));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x7B));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x36));
    if (D_8010BE35_hyper_hydrants == 0) {
        D_8010BF40_hyper_hydrants = (rand8() & 0xFF) * 5U >> 7;
    }
    switch (GwPlayer[data->player].group) {
        case 0:
            obj->trans.x = D_8010BDE0_hyper_hydrants.x;
            obj->trans.y = D_8010BDE0_hyper_hydrants.y;
            obj->trans.z = D_8010BDE0_hyper_hydrants.z;
            D_8010BFAA_hyper_hydrants = data->player;
            obj->rot.y = 180.0f;
            obj->model[2] = func_8000B108_main(0x2F0004, 0xA99);
            Hu3DModelRotSet(obj->model[2], obj->rot.x, obj->rot.y, obj->rot.z);
            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
            Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z);
            func_8001C8A8_main(obj->model[0], 1);
            func_8001C8A8_main(obj->model[1], 1);
            func_8001C8A8_main(obj->model[2], 1);
            func_8004AAD0_main(D_8010C022_hyper_hydrants = func_8010BC80_hyper_hydrants(0x369, 0, 1, data->player), 0);
            break;
        case 1:
            obj->trans.x = D_8010BDEC_hyper_hydrants.x;
            obj->trans.y = D_8010BDEC_hyper_hydrants.y;
            obj->trans.z = D_8010BDEC_hyper_hydrants.z;
            D_8010BFA8_hyper_hydrants = data->player;
            obj->rot.y = 0.0f;
            obj->model[2] = func_8000B108_main(0x2F0005, 0xA89);
            func_8001C258_main(obj->model[2], 0x10000, 0x10000);
            func_8001F6BC_main(obj->model[2], 0, 0, 0, 0);
            func_8001F6F8_main(obj->model[2], 0x10, 0x10, 0x10, 0);
            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, 0, 1, 2);
            if ((m0 >> 16) == 6) {
                obj->trans.z -= 48.7f;
                Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z + 48.7f);
            } else {
                Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z);
            }
            func_8001C8A8_main(obj->model[0], 1);
            func_8001C8A8_main(obj->model[1], 1);
            func_8001C8A8_main(obj->model[2], 1);
            break;
        case 2:
            obj->trans.x = D_8010BDF8_hyper_hydrants.x;
            obj->trans.y = D_8010BDF8_hyper_hydrants.y;
            obj->trans.z = D_8010BDF8_hyper_hydrants.z;
            D_8010BFAB_hyper_hydrants = data->player;
            obj->rot.y = 180.0f;
            obj->model[2] = func_8000B108_main(0x2F0006, 0xA99);
            Hu3DModelRotSet(obj->model[2], obj->rot.x, obj->rot.y, obj->rot.z);
            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
            Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z);
            func_8001C8A8_main(obj->model[0], 2);
            func_8001C8A8_main(obj->model[1], 2);
            func_8001C8A8_main(obj->model[2], 2);
            func_8004AAD0_main(D_8010C024_hyper_hydrants = func_8010BC80_hyper_hydrants(0x369, 1, 1, data->player), 0);
            break;
        case 3:
            obj->trans.x = D_8010BE04_hyper_hydrants.x;
            obj->trans.y = D_8010BE04_hyper_hydrants.y;
            obj->trans.z = D_8010BE04_hyper_hydrants.z;
            D_8010BFA9_hyper_hydrants = data->player;
            obj->rot.y = 0.0f;
            obj->model[2] = func_8000B108_main(0x2F0007, 0xA89);
            func_8001C258_main(obj->model[2], 0x10000, 0x10000);
            func_8001F6BC_main(obj->model[2], 0, 0, 0, 0);
            func_8001F6F8_main(obj->model[2], 0x10, 0x10, 0x10, 0);
            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, 0, 1, 2);
            if ((m0 >> 16) == 6) {
                obj->trans.z -= 48.7f;
                Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z + 48.7f);
            } else {
                Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z);
            }
            func_8001C8A8_main(obj->model[0], 2);
            func_8001C8A8_main(obj->model[1], 2);
            func_8001C8A8_main(obj->model[2], 2);
            break;
    }
    e->sin1 = sindf(obj->rot.y - 40.0f);
    e->cos1 = cosdf(obj->rot.y - 40.0f);
    e->sin2 = sindf(obj->rot.y - 140.0f);
    e->cos2 = cosdf(obj->rot.y - 140.0f);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C6A8_main(obj->model[2], 0);
    obj->func = func_80106A50_hyper_hydrants;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    D_8010BE35_hyper_hydrants++;
}

extern s8 D_8010BFAC_hyper_hydrants[];
extern u8 D_8010BE24_hyper_hydrants;
extern u8 D_8010BE25_hyper_hydrants;
extern s16 D_800EB934_minigame;
s32 func_800E6E9C_minigame();
void func_80107238_hyper_hydrants(omObjData *obj);

void func_80106A50_hyper_hydrants(omObjData *obj) {
    HydrantSetupWork *data;
    HydrantSetupEnt *e;
    s16 side;
    s32 n;

    switch (func_800E6E8C_minigame()) {
        case 0:
        case 1:
            func_8001C6A8_main(obj->model[2], HmfModelData[obj->model[0]].unk40);
            break;
        case 2:
            data = obj->data;
            e = data->unk158;
            if (data->player == D_8010BFA8_hyper_hydrants || data->player == D_8010BFA9_hyper_hydrants) {
                func_80107238_hyper_hydrants(obj);
                break;
            }
            if (!(GwPlayer[data->player].stat & 1)) {
                if (((D_800CBB6E_main[data->unk57] < 0) ? -D_800CBB6E_main[data->unk57] : D_800CBB6E_main[data->unk57]) > 0 && obj->rot.y > 120.0f && obj->rot.y < 240.0f) {
                    func_8001C814_main(obj->model[0], 1, 2);
                } else {
                    func_8001C814_main(obj->model[0], 1, 1);
                }
            }
            e->sin1 = sindf(obj->rot.y - 40.0f);
            e->cos1 = cosdf(obj->rot.y - 40.0f);
            e->sin2 = sindf(obj->rot.y - 140.0f);
            e->cos2 = cosdf(obj->rot.y - 140.0f);
            side = data->player != D_8010BFAA_hyper_hydrants;
            switch (D_8010BFAC_hyper_hydrants[side]) {
                case 0:
                    func_8004AAD0_main((&D_8010C022_hyper_hydrants)[side], 0);
                    break;
                case 1:
                    func_8004AAD0_main((&D_8010C022_hyper_hydrants)[side], 0x54);
                    HuAudFXPitchSet((&D_8010C022_hyper_hydrants)[side], -300);
                    break;
                case 2:
                    func_8004AAD0_main((&D_8010C022_hyper_hydrants)[side], 0x5B);
                    HuAudFXPitchSet((&D_8010C022_hyper_hydrants)[side], -200);
                    break;
                case 3:
                    func_8004AAD0_main((&D_8010C022_hyper_hydrants)[side], 0x62);
                    HuAudFXPitchSet((&D_8010C022_hyper_hydrants)[side], -100);
                    break;
                case 4:
                    func_8004AAD0_main((&D_8010C022_hyper_hydrants)[side], 0x70);
                    HuAudFXPitchSet((&D_8010C022_hyper_hydrants)[side], 100);
                    break;
                case 5:
                    func_8004AAD0_main((&D_8010C022_hyper_hydrants)[side], 0x77);
                    HuAudFXPitchSet((&D_8010C022_hyper_hydrants)[side], 200);
                    break;
                default:
                    func_8004AAD0_main((&D_8010C022_hyper_hydrants)[side], 0x7F);
                    HuAudFXPitchSet((&D_8010C022_hyper_hydrants)[side], 300);
                    break;
            }
            break;
        case 3:
            data = obj->data;
            if ((u16)func_800E6E9C_minigame() == 0) {
                side = 0;
                HuAudFXStop((&D_8010C022_hyper_hydrants)[side]);
                HuAudFXStop((&D_8010C022_hyper_hydrants)[side + 1]);
                HuAudFXPlay(0x36B);
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 0x1E, 2);
                func_8001C258_main(obj->model[2], 4, 4);
                switch (GwPlayer[data->player].group) {
                    case 0:
                    case 1:
                        if ((s8)D_8010BE24_hyper_hydrants > (s8)D_8010BE25_hyper_hydrants) {
                            D_8010BF60_hyper_hydrants.unk_06 = 1;
                            if (D_8010BF60_hyper_hydrants.unk_18[0] == 0xFF) {
                                D_8010BF60_hyper_hydrants.unk_18[0] = data->player;
                            } else {
                                D_8010BF60_hyper_hydrants.unk_18[1] = data->player;
                            }
                        } else if ((s8)D_8010BE24_hyper_hydrants == (s8)D_8010BE25_hyper_hydrants) {
                            D_8010BF60_hyper_hydrants.unk_06 = 4;
                        }
                        break;
                    case 2:
                    case 3:
                        if ((s8)D_8010BE24_hyper_hydrants < (s8)D_8010BE25_hyper_hydrants) {
                            D_8010BF60_hyper_hydrants.unk_06 = 1;
                            if (D_8010BF60_hyper_hydrants.unk_18[0] == 0xFF) {
                                D_8010BF60_hyper_hydrants.unk_18[0] = data->player;
                            } else {
                                D_8010BF60_hyper_hydrants.unk_18[1] = data->player;
                            }
                        } else if ((s8)D_8010BE24_hyper_hydrants == (s8)D_8010BE25_hyper_hydrants) {
                            D_8010BF60_hyper_hydrants.unk_06 = 4;
                        }
                        break;
                }
            }
            if (((obj->rot.y > 0.0f) ? obj->rot.y : 0.0f - obj->rot.y) > 20.0f) {
                obj->rot.y -= 20.0f;
            } else {
                obj->rot.y = 0.0f;
            }
            if (((u32)D_800A178C_main[GwPlayer[data->player].chr][0] >> 16) == 6 && (D_8010BFA8_hyper_hydrants == data->player || D_8010BFA9_hyper_hydrants == data->player)) {
                obj->trans.z += 5.0f;
                if (obj->trans.z > 18.7f) {
                    obj->trans.z = 18.7f;
                }
                Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
            }
            break;
        case 4:
            if (D_800EB934_minigame != 0) {
                data = obj->data;
                if (data->player == D_8010BF60_hyper_hydrants.unk_18[0] || data->player == D_8010BF60_hyper_hydrants.unk_18[1]) {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[3]].unk02, 0, 0x1E, 2);
                    switch (GwPlayer[data->player].chr) {
                        case 0:
                        default:
                            n = 2;
                            break;
                        case 1:
                            n = 3;
                            break;
                        case 2:
                            n = 7;
                            break;
                        case 3:
                            n = 4;
                            break;
                        case 4:
                            n = 5;
                            break;
                        case 5:
                            n = 6;
                            break;
                        case 6:
                            n = 8;
                            break;
                        case 7:
                            n = 9;
                            break;
                    }
                    func_80045ED0_main((n << 16) | 0x2F);
                    GwPlayer[data->player].bonusCoin += 10;
                } else {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[4]].unk02, 0, 0x1E, 2);
                }
            } else if (HmfModelData[obj->model[0]].unk40 >= 118.0f) {
                func_8001C814_main(obj->model[0], 1, 1);
            }
            break;
        case 5:
            break;
    }
}

extern s16 D_8010BF42_hyper_hydrants[];

void func_80107238_hyper_hydrants(omObjData *obj) {
    HydrantSetupWork *data;
    HydrantSetupEnt *e;
    f32 frame;
    f32 end;
    s16 side;
    u16 a;
    u16 b;
    s16 fire;
    s8 r;

    b = 0;
    data = obj->data;
    e = data->unk158;
    frame = HmfModelData[obj->model[0]].unk40;
    end = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02;
    side = (GwPlayer[data->player].group < 2) ^ 1;
    a = 0;
    if (GwPlayer[data->player].stat & 1) {
        if (frame == end || frame == 0.0f) {
            r = (u32)((rand8() & 0xFF) * 25) >> 6;
            switch (GwPlayer[data->player].cpu_difficulty) {
                case 3:
                    fire = 1;
                    break;
                case 2:
                    fire = r < 90;
                    break;
                case 1:
                default:
                    fire = r < 40;
                    break;
                case 0:
                    fire = r < 30;
                    break;
            }
            if (D_8010BFAC_hyper_hydrants[side] == 0) {
                D_8010BFAC_hyper_hydrants[side] = 1;
                fire = 1;
            }
        } else {
            fire = 0;
        }
        if (fire) {
            if (frame == end) {
                a = 1;
            } else if (frame == 0.0f) {
                b = 1;
            }
        }
    } else {
        b = D_800D5558_main[data->unk57] >> 15;
        a = (D_800D5558_main[data->unk57] & 0x6000) != 0;
    }
    if (b && a) {
        if (e->unk12 == 0x8000) {
            b = 0;
        } else if (e->unk12 == 0x4000) {
            a = 0;
        }
    } else if (b) {
        if (e->unk12 == 0x8000) {
            b = 0;
        }
    } else if (a) {
        if (e->unk12 == 0x4000) {
            a = 0;
        }
    }
    if (b) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, frame, 1, 2);
        e->unk10 = 1;
        func_8010BC80_hyper_hydrants(0x368, side, 1, data->player);
        e->unk12 = 0x8000;
    } else if (a) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, frame, 1, 4);
        e->unk10 = 2;
        func_8010BC80_hyper_hydrants(0x367, side, 1, data->player);
        e->unk12 = 0x4000;
    }
    if ((s8)e->unk10 == 1) {
        if (e->unk18 < 9) {
            e->unk18++;
        }
        if (frame >= end - 2.0f) {
            func_8001C814_main(obj->model[0], 1, 1);
            func_8001C814_main(obj->model[2], 1, 1);
            frame = end;
            e->unk10 = 0;
        }
        D_8010BF42_hyper_hydrants[side] = 0;
    } else if ((s8)e->unk10 == 2) {
        end = 0.0f;
        if (frame == end) {
            func_8001C814_main(obj->model[0], 1, 1);
            func_8001C814_main(obj->model[2], 1, 1);
            frame = end;
            e->unk10 = 0;
        } else {
            e->unk1C = 0;
        }
        D_8010BF42_hyper_hydrants[side] = 0;
    } else {
        if (e->unk18 == 0) {
            D_8010BFAC_hyper_hydrants[side] = 0;
        } else if (e->unk18 < 2) {
            D_8010BFAC_hyper_hydrants[side] = 1;
        } else if (e->unk18 < 3) {
            D_8010BFAC_hyper_hydrants[side] = 2;
        } else if (e->unk18 < 4) {
            D_8010BFAC_hyper_hydrants[side] = 3;
        } else if (e->unk18 < 6) {
            D_8010BFAC_hyper_hydrants[side] = 4;
        } else if (e->unk18 < 8) {
            D_8010BFAC_hyper_hydrants[side] = 5;
        } else {
            D_8010BFAC_hyper_hydrants[side] = 6;
        }
        if (D_8010BF42_hyper_hydrants[side] >= 2 && e->unk18 > 0) {
            e->unk18--;
        }
        D_8010BF42_hyper_hydrants[side]++;
    }
    func_8001C6A8_main(obj->model[0], frame);
    func_8001C6A8_main(obj->model[2], frame);
    if (frame == 0.0f) {
        e->unk1C ^= 1;
    } else {
        e->unk1C = 0;
    }
    if ((s8)e->unk1C != 0) {
        func_8001F6BC_main(obj->model[2], 0x40, 0x40, 0x40, 0);
        func_8001F6F8_main(obj->model[2], 0, 0, 0, 0);
    } else {
        func_8001F6BC_main(obj->model[2], 0, 0, 0, 0);
        func_8001F6F8_main(obj->model[2], 0x10, 0x10, 0x10, 0);
    }
    if (e->unk1A >= 31) {
        D_8010BFAC_hyper_hydrants[side] = ((u8 *)&e->unk18)[1];
        e->unk1A = 0;
        e->unk18 = 0;
    } else {
        e->unk1A++;
    }
}

typedef struct HhSprayWork {
    /* 0x00 */ s16 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
} HhSprayWork;
typedef struct HhModelUnkBC {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk8;
} HhModelUnkBC;
extern s8 D_8010BF46_hyper_hydrants;
void func_80107A90_hyper_hydrants(omObjData *);
void func_80108788_hyper_hydrants(s16 model);
void func_80013390_main(s16, s32, s32, void (*)(void));

void func_801078B8_hyper_hydrants(omObjData *obj) {
    omObjData *player;
    HhSprayWork *work;

    obj->work[0] = D_8010BF46_hyper_hydrants;
    obj->func = func_80107A90_hyper_hydrants;
    obj->model[0] = func_8000B108_main(0x2F000B, 0x689);
    if (D_8010BF46_hyper_hydrants == 0) {
        player = D_800EC598_minigame[(s8)D_8010BFAA_hyper_hydrants];
        func_8001C8A8_main(obj->model[0], 1);
    } else {
        player = D_800EC598_minigame[(s8)D_8010BFAB_hyper_hydrants];
        func_8001C8A8_main(obj->model[0], 2);
    }
    obj->trans.x = player->trans.x;
    obj->trans.z = player->trans.z;
    obj->trans.y = 40.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C2FC_main(obj->model[0], 0x20000, 0x20000);
    func_8001C448_main(obj->model[0]);
    func_8001C954_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_80013390_main(obj->model[0], -1, 0, func_80108788_hyper_hydrants);
    work = HuMemAllocTag(sizeof(HhSprayWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(HhSprayWork));
    work->unk0 = 5;
    work->unk4 = 180.0f;
    work->unk8 = 50.0f;
    ((HhModelUnkBC *)HmfModelData[obj->model[0]].unkBC)->unk8 = D_8010BF46_hyper_hydrants;
    D_8010BF46_hyper_hydrants++;
}

extern s8 D_8010BFAE_hyper_hydrants[];
f32 atan2df(f32, f32);
typedef struct HhAimParam {
    /* 0x00 */ s16 spread;
    /* 0x04 */ f32 angle;
    /* 0x08 */ f32 speed;
} HhAimParam;
struct HhEmitParam;
void func_801083A8_hyper_hydrants(s16 model, Vec *pos, struct HhEmitParam *param, s8 n);

#define HH_ABS(x) (((x) < 0) ? -(x) : (x))

void func_80107A90_hyper_hydrants(omObjData *obj) {
    omObjData *player;
    omObjData *target;
    HydrantSetupWork *pw;
    HydrantSetupEnt *e;
    HhAimParam *p;
    Vec pos;
    f32 ang;
    f32 max;
    f32 scale;
    s16 i;
    s16 best;
    s16 cnt;
    s8 side;
    u8 pl;
    u8 pad;
    s8 n;
    s16 lim;

    if (func_800E6E8C_minigame() != 2) {
        return;
    }
    if (obj->work[0] == 0) {
        side = 0;
        if (D_8010BFAC_hyper_hydrants[0] == 0) {
            return;
        }
        pl = D_8010BFAA_hyper_hydrants;
    } else {
        side = 1;
        if (D_8010BFAC_hyper_hydrants[1] == 0) {
            return;
        }
        pl = D_8010BFAB_hyper_hydrants;
    }
    player = D_800EC598_minigame[(s8)pl];
    pw = player->data;
    e = pw->unk158;
    pad = pw->unk57;
    p = obj->data;
    cnt = 0;
    if (GwPlayer[(s8)pl].stat & 1) {
        max = -1000.0f;
        best = 4;
        for (i = 0; i < 5; i++) {
            if (max < D_8010BFE8_hyper_hydrants[side][i]->trans.z) {
                max = D_8010BFE8_hyper_hydrants[side][i]->trans.z;
                best = i;
            }
            if (D_8010BFE8_hyper_hydrants[side][i]->trans.z >= -250.0f) {
                cnt++;
            }
        }
        target = D_8010BFE8_hyper_hydrants[side][best];
        ang = atan2df(target->trans.x - D_800EC598_minigame[(s8)pl]->trans.x,
                      target->trans.z - D_800EC598_minigame[(s8)pl]->trans.z);
        while (ang >= 360.0f) {
            ang -= 360.0f;
        }
        while (ang < 0.0f) {
            ang += 360.0f;
        }
        if (HH_ABS((s32)ang - p->angle) > 5.0f) {
            func_8001C814_main(D_800EC598_minigame[(s8)pl]->model[0], 1, 2);
            switch (GwPlayer[(s8)pl].cpu_difficulty) {
                case 3:
                    if ((s32)ang < p->angle) {
                        p->angle -= 4.0f;
                    } else {
                        p->angle += 4.0f;
                    }
                    break;
                case 2:
                    if ((rand8() & 0xFF) * 2 >> 8 == 0) {
                        if ((s32)ang < p->angle) {
                            p->angle -= 4.0f;
                        } else {
                            p->angle += 4.0f;
                        }
                    }
                    break;
                case 1:
                default:
                    if ((rand8() & 0xFF) * 3 >> 8 == 0) {
                        if ((s32)ang < p->angle) {
                            p->angle -= 2.0f;
                        } else {
                            p->angle += 2.0f;
                        }
                    }
                    break;
                case 0:
                    if ((rand8() & 0xFF) * 5 >> 8 == 0) {
                        if ((s32)ang < p->angle) {
                            p->angle -= 1.0f;
                        } else {
                            p->angle += 1.0f;
                        }
                    }
                    break;
            }
        } else {
            func_8001C814_main(D_800EC598_minigame[(s8)pl]->model[0], 1, 1);
        }
        if (p->angle > 240.0f) {
            p->angle = 240.0f;
        }
        if (p->angle < 120.0f) {
            p->angle = 120.0f;
        }
        if (cnt >= 2) {
            D_800CDA7C_main[(s8)pad] |= 0x8000;
        } else {
            D_800CDA7C_main[(s8)pad] &= 0x7FFF;
        }
    } else if (HH_ABS(D_800CBB6E_main[(s8)pad]) > 40) {
        if (D_800CBB6E_main[(s8)pad] < 0) {
            p->angle += 5.0f;
            if (p->angle > 240.0f) {
                p->angle = 240.0f;
            }
        } else if (D_800CBB6E_main[(s8)pad] > 0) {
            p->angle -= 5.0f;
            if (p->angle < 120.0f) {
                p->angle = 120.0f;
            }
        }
    } else if (HH_ABS(D_800CBB6E_main[(s8)pad]) > 20) {
        if (D_800CBB6E_main[(s8)pad] < 0) {
            p->angle += 2.0f;
            if (p->angle > 240.0f) {
                p->angle = 240.0f;
            }
        } else if (D_800CBB6E_main[(s8)pad] > 0) {
            p->angle -= 2.0f;
            if (p->angle < 120.0f) {
                p->angle = 120.0f;
            }
        }
    }
    player->rot.y = p->angle;
    Hu3DModelRotSet(player->model[2], player->rot.x, player->rot.y, player->rot.z);
    if ((u16)D_800CDA7C_main[(s8)pad] & 0x8000) {
        p->spread += 3;
        lim = D_8010BFAC_hyper_hydrants[side] * 15;
        if (lim < p->spread) {
            p->spread = lim;
        }
    } else {
        p->spread -= 3;
        if (p->spread < 5) {
            p->spread = 5;
        }
    }
    D_8010BFAE_hyper_hydrants[side] = p->spread;
    if (p->spread > 50) {
        pos.x = e->sin1 * 110.0f + player->trans.x;
        pos.z = e->cos1 * 110.0f + player->trans.z;
    } else {
        pos.x = e->sin1 * 55.0f + player->trans.x;
        pos.z = e->cos1 * 55.0f + player->trans.z;
    }
    pos.y = 40.0f;
    n = 10;
    if (p->spread > 20) {
        n = 28;
    }
    func_801083A8_hyper_hydrants(obj->model[0], &pos, (struct HhEmitParam *)p, n);
}

#define RANDF(n) (rf = (rand8() * (n)) >> 8)
typedef struct HhEmitParam {
    /* 0x00 */ s16 spread;
    /* 0x04 */ f32 angle;
    /* 0x08 */ f32 speed;
} HhEmitParam;
typedef struct HhParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 size;
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ Vec vel;
} HhParticle;
typedef struct HhParticleSys {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 unk02;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 side;
    /* 0x0C */ char unk0C[0x4C];
    /* 0x58 */ HhParticle *particles;
} HhParticleSys;

void func_801083A8_hyper_hydrants(s16 model, Vec *pos, HhEmitParam *param, s8 n) {
    HmfData *hmf;
    HhParticleSys *sys;
    HhParticle *p;
    Vec dir;
    s16 count;
    s16 half;
    s16 i;
    f32 angle;
    f32 speed;
    f32 r;
    f32 rf;
    s32 size;

    hmf = HmfModelData[model].hmf;
    sys = HmfModelData[model].unkBC;
    count = hmf->unk1A;
    half = param->spread / 2;
    angle = param->angle - half;
    speed = param->speed + (s32)((u32)(rand8() * 5) >> 7) * 0.1f;
    dir.x = sindf(angle + RANDF(param->spread)) * speed;
    RANDF(param->spread);
    dir.y = sindf(-half + rf) * speed;
    dir.z = cosdf(angle + RANDF(param->spread)) * speed;
    p = sys->particles;
    for (i = 0; i < count; i++, p++) {
        if (p->pos.y <= 0.0f) {
            p->vel = dir;
            r = (s32)((u32)(rand8() * 5) >> 7) * 0.1f;
            p->pos.x = r * dir.x + pos->x;
            p->pos.y = r * dir.y + pos->y;
            p->pos.z = r * dir.z + pos->z;
            if (param->spread > 20) {
                size = rand8() & 7;
            } else {
                size = rand8() % 3;
            }
            p->size = size + 2;
            if (--n == 0) {
                break;
            }
            speed = param->speed + (s32)((u32)(rand8() * 5) >> 7) * 0.1f;
            dir.x = sindf(angle + RANDF(param->spread)) * speed;
            RANDF(param->spread);
            dir.y = sindf(-half + rf) * speed;
            dir.z = cosdf(angle + RANDF(param->spread)) * speed;
        }
    }
}

typedef struct HhPlayerWork {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 player;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ s8 unk6;
    /* 0x07 */ char pad7;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ f32 size;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s8 unk18;
    /* 0x19 */ s8 unk19;
    /* 0x1A */ s8 unk1A;
    /* 0x1B */ char pad1B;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
} HhPlayerWork;

void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, s32);

void func_80108788_hyper_hydrants(s16 model) {
    HmfData *hmf;
    HhParticleSys *sys;
    HhParticle *p;
    omObjData *o;
    HhPlayerWork *w;
    s16 count;
    s16 i;
    s16 j;
    s32 side;
    s32 pad;
    f32 floor;
    f32 z0;
    f32 z1;
    f32 oz;
    f32 dx;
    s32 lim;
    s32 a;
    s32 b;

    hmf = HmfModelData[model].hmf;
    sys = HmfModelData[model].unkBC;
    count = hmf->unk1A;
    side = sys->side;
    if (sys->unk02 == 0) {
        sys->flags &= ~4;
        p = sys->particles;
        for (i = 0; i < count; i++, p++) {
            p->size = p->vel.x = p->vel.y = p->vel.z = p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->unk04 = 1.0f;
        }
        sys->unk02++;
    }
    p = sys->particles;
    if (side == 0) {
        pad = ((HydrantSetupWork *)D_800EC598_minigame[D_8010BFAA_hyper_hydrants]->data)->unk57;
    } else {
        pad = ((HydrantSetupWork *)D_800EC598_minigame[D_8010BFAB_hyper_hydrants]->data)->unk57;
    }
    floor = ((u16)D_800CDA7C_main[pad] & 0x8000) ? -250.0f : -500.0f;
    for (i = 0; i < count; i++, p++) {
        if (p->pos.y > 0.0f) {
            if (p->pos.z < floor) {
                p->pos.y = p->size = 0.0f;
            } else {
                z0 = p->pos.z;
                z1 = z0 + p->vel.z;
                for (j = 0; j < 5; j++) {
                    o = D_8010BFE8_hyper_hydrants[side][j];
                    w = o->data;
                    if (w->unk10 == 0.0f) {
                        continue;
                    }
                    oz = o->trans.z;
                    dx = (o->trans.x - p->pos.x > 0.0f) ? o->trans.x - p->pos.x : 0.0f - (o->trans.x - p->pos.x);
                    if (z1 < z0) {
                        a = z1 < oz;
                        b = oz < z0;
                        if ((a & b) && dx < w->unk10 * o->scale.x) {
                            if ((u16)D_800CDA7C_main[pad] & 0x8000) {
                                p->pos.y = p->size = 0.0f;
                            }
                            w->unk19 = 1;
                            break;
                        }
                    } else {
                        a = z0 < oz;
                        b = oz < z1;
                        if ((a & b) && dx < w->unk10 * o->scale.x) {
                            if ((u16)D_800CDA7C_main[pad] & 0x8000) {
                                p->pos.y = p->size = 0.0f;
                            }
                            w->unk19 = 1;
                            break;
                        }
                    }
                }
            }
            p->pos.x += p->vel.x;
            p->pos.y += p->vel.y - 1.0f;
            p->pos.z += p->vel.z;
            switch (D_8010BFAC_hyper_hydrants[side]) {
                case 0:
                    p->vel.x = p->vel.y = p->vel.z = p->pos.y = p->size = 0.0f;
                    break;
                case 1:
                    p->vel.x *= 0.6f;
                    p->vel.y *= 0.6f;
                    p->vel.z *= 0.6f;
                    if (D_8010BFAE_hyper_hydrants[side] >= 6) {
                        p->vel.y -= 75.0f;
                    } else {
                        p->vel.y -= 2.5f;
                    }
                    break;
                case 2:
                    p->vel.x *= 0.7f;
                    p->vel.y *= 0.7f;
                    p->vel.z *= 0.7f;
                    if (D_8010BFAE_hyper_hydrants[side] >= 6) {
                        p->vel.y -= 52.5f;
                    } else {
                        p->vel.y -= 1.75f;
                    }
                    break;
                case 3:
                    p->vel.x *= 0.8f;
                    p->vel.y *= 0.8f;
                    p->vel.z *= 0.8f;
                    if (D_8010BFAE_hyper_hydrants[side] >= 6) {
                        p->vel.y -= 45.0f;
                    } else {
                        p->vel.y -= 1.5f;
                    }
                    break;
                case 4:
                    p->vel.x *= 0.8f;
                    p->vel.y *= 0.8f;
                    p->vel.z *= 0.8f;
                    if (D_8010BFAE_hyper_hydrants[side] >= 6) {
                        p->vel.y -= 30.0f;
                    } else {
                        p->vel.y -= 1.0f;
                    }
                    break;
                case 5:
                    p->vel.x *= 0.9f;
                    p->vel.y *= 0.9f;
                    p->vel.z *= 0.9f;
                    if (D_8010BFAE_hyper_hydrants[side] >= 6) {
                        p->vel.y -= 15.0f;
                    } else {
                        p->vel.y -= 0.5f;
                    }
                    break;
                default:
                    p->vel.x *= 0.99f;
                    p->vel.y *= 0.99f;
                    p->vel.z *= 0.99f;
                    if (D_8010BFAE_hyper_hydrants[side] >= 6) {
                        p->vel.y -= 15.0f;
                    } else {
                        p->vel.y -= 0.5f;
                    }
                    break;
            }
        } else {
            p->size = 0.0f;
        }
    }
    for (j = 0; j < 5; j++) {
        o = D_8010BFE8_hyper_hydrants[side][j];
        w = o->data;
        if (w->unk19 == 1) {
            if (D_8010BFAC_hyper_hydrants[side] > 0) {
                func_800E4C88_minigame(o, 2, o->trans.x, 100.0f, o->trans.z + 50.0f, 0, 0);
                if (w->unk18 == 1) {
                    w->unk1A = 1;
                }
                w->unk18++;
            }
            lim = 15;
            if ((u16)D_800CDA7C_main[pad] & 0x8000) {
                lim = 30;
            }
            if (w->unk4 == 0 && w->unk18 >= lim) {
                w->unk4 = 1;
                w->unk18 = 0;
            }
            w->unk19 = 0;
        } else {
            w->unk18 = 0;
        }
    }
}

typedef struct HhTankWork {
    /* 0x00 */ s8 side;
    /* 0x01 */ char unk01[2];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ char unk04[8];
    /* 0x0C */ f32 unkC;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[8];
} HhTankWork;
extern char D_8010BEF0_hyper_hydrants[];
extern s32 D_8010BF48_hyper_hydrants;
extern u8 D_8010BF4B_hyper_hydrants;
extern s32 D_8010BFA0_hyper_hydrants;
extern s32 D_8010BFA4_hyper_hydrants;
void func_801091B0_hyper_hydrants(omObjData *);
void func_80012B14_main(s16 camIndex, Vec *worldPos, Vec *outPos);
s16 HmfAnimRead(HmfData *, s32, char *);

void func_80108F34_hyper_hydrants(omObjData *obj) {
    Vec pos;
    f32 out[2];
    HhTankWork *work;
    s16 model;

    obj->func = func_801091B0_hyper_hydrants;
    work = obj->data = HuMemAllocTag(sizeof(HhTankWork), 0x7918);
    memset(work, 0, sizeof(HhTankWork));
    work->side = D_8010BF4B_hyper_hydrants;
    work->unk3 = 0;
    work->unk14 = 0;
    if (work->side == 0) {
        obj->trans.x = -800.0f;
    } else {
        obj->trans.x = 800.0f;
    }
    obj->trans.y = 800.0f;
    obj->trans.z = -700.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 3.0f;
    pos.x = obj->trans.x;
    pos.y = obj->trans.y + 200.0f;
    pos.z = obj->trans.z;
    if (work->side == 0) {
        func_80012B14_main(0, &pos, (Vec *)out);
    } else {
        func_80012B14_main(1, &pos, (Vec *)out);
    }
    D_8010BFA0_hyper_hydrants = out[0];
    D_8010BFA4_hyper_hydrants = out[1];
    model = obj->model[0] = func_8000B108_main(0xA008A, 0x289);
    if (work->side == 0) {
        HmfAnimRead(HmfModelData[model].hmf, 0xA008C, D_8010BEF0_hyper_hydrants);
        func_8001C8A8_main(obj->model[0], 1);
    } else {
        func_80032694_main(HmfModelData[model].hmf, 0, 0, D_8010BEF0_hyper_hydrants);
        func_8001C8A8_main(obj->model[0], 2);
    }
    func_8001C448_main(model);
    func_8001C514_main(model);
    obj->model[1] = func_8000B108_main(0x2F0003, 0x99);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    work->unkC = 0.1f;
    Hu3DModelScaleSet(obj->model[1], work->unkC, work->unkC, work->unkC);
    D_8010BF48_hyper_hydrants++;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0E_hyper_hydrants/17B3B0", D_8010BEF0_hyper_hydrants);

void func_80109484_hyper_hydrants(omObjData *obj);

void func_801091B0_hyper_hydrants(omObjData *obj) {
    HhTankWork *work = obj->data;
    HhTankWork *other;
    Vec pos;
    f32 out[2];

    switch (func_800E6E8C_minigame()) {
        case 0:
            if (work->side == 0) {
                pos.x = obj->trans.x + 50.0f;
                pos.y = obj->trans.y + 120.0f;
                pos.z = obj->trans.z;
                func_80012B14_main(0, &pos, (Vec *)out);
                D_8010BFA0_hyper_hydrants = out[0];
                D_8010BFA4_hyper_hydrants = out[1];
                if (work->unk3 == 0) {
                    obj->trans.y -= 40.0f;
                    if (obj->trans.y < 0.0f) {
                        func_8010BC80_hyper_hydrants(0x366, 0, 1, 0);
                        work->unk3 = 1;
                        omVibrate(0, 10, 0, 10);
                        omVibrate(1, 10, 0, 10);
                        omVibrate(2, 10, 0, 10);
                        omVibrate(3, 10, 0, 10);
                    }
                } else if (work->unk3 == 1) {
                    func_80109484_hyper_hydrants(obj);
                }
                work->unkC += 0.5f;
                if (work->unkC > obj->scale.x / 2.0f) {
                    work->unkC = obj->scale.x / 2.0f;
                }
            } else {
                other = D_8010BFE0_hyper_hydrants->data;
                obj->trans.y = D_8010BFE0_hyper_hydrants->trans.y;
                work->unkC = other->unkC;
                work->unk3 = other->unk3;
                if (work->unk3 == 0 && obj->trans.y < 0.0f) {
                    func_8010BC80_hyper_hydrants(0x366, 1, 1, 1);
                }
            }
            Hu3DModelScaleSet(obj->model[1], work->unkC, work->unkC, work->unkC);
            break;
        case 1:
            obj->trans.y = 0.0f;
            work->unk3 = 0;
            break;
        case 2:
            func_80109484_hyper_hydrants(obj);
            break;
        case 3:
        case 4:
        case 5:
            obj->scale.x -= 0.4f;
            if (obj->scale.x < 0.0f) {
                obj->scale.x = 0.0f;
            }
            obj->scale.y = obj->scale.z = obj->scale.x;
            work->unkC = obj->scale.x / 2.0f;
            Hu3DModelScaleSet(obj->model[1], work->unkC, work->unkC, work->unkC);
            break;
    }
}

void func_80109484_hyper_hydrants(omObjData *obj) {
    HhSpray18 *work = obj->data;

    if (work->state == 1) {
        if (work->angle < 1080.0f) {
            obj->trans.y = sindf(work->angle) * 50.0f + 0.0f;
            work->angle += 45.0f;
            if ((s32)work->angle == (s32)work->angle / 180 * 180) {
                work->angle += 180.0f;
            }
        } else {
            obj->trans.y = 0.0f;
            work->angle = 0.0f;
            work->state = 2;
        }
    }
}

extern s32 D_8010BF4C_hyper_hydrants;
extern s8 D_8010BE38_hyper_hydrants[][16];
void func_801099A0_hyper_hydrants(omObjData *);

void func_80109588_hyper_hydrants(omObjData *obj) {
    HhPlayerWork *work;
    s16 model;

    obj->func = func_801099A0_hyper_hydrants;
    work = obj->data = HuMemAllocTag(sizeof(HhPlayerWork), 0x7918);
    memset(work, 0, sizeof(HhPlayerWork));
    if (D_8010BF4C_hyper_hydrants < 5) {
        work->player = 0;
    } else {
        work->player = 1;
    }
    work->unk0 = D_8010BF4C_hyper_hydrants % 5;
    work->unk10 = 50.0f;
    work->unk3 = rand8() >> 7;
    work->unk4 = 0;
    work->unk8 = (rand8() >> 5) * 15;
    work->unk18 = 0;
    work->unk19 = 0;
    work->unk14 = 0.0f;
    work->unk5 = 0;
    work->unk6 = 2;
    work->unkA = (rand8() >> 5) * 15;
    work->unk1A = 0;
    work->unk1E = 0;
    obj->trans.x = (&D_8010BFE0_hyper_hydrants)[work->player]->trans.x;
    obj->trans.z = (&D_8010BFE0_hyper_hydrants)[work->player]->trans.z;
    obj->trans.y = 0.0f;
    obj->rot.x = obj->rot.y = obj->rot.z = obj->trans.y;
    switch (D_8010BE38_hyper_hydrants[D_8010C010_hyper_hydrants][work->unk0]) {
        case 0:
            obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
            work->size = 0.5f;
            work->unk1 = 1;
            break;
        case 1:
            obj->scale.x = obj->scale.y = obj->scale.z = 1.25f;
            work->size = 0.625f;
            work->unk1 = 2;
            break;
        case 2:
        default:
            obj->scale.x = obj->scale.y = obj->scale.z = 1.5f;
            work->size = 0.75f;
            work->unk1 = 3;
            break;
    }
    model = obj->model[0] = func_8000B108_main(0x2F0002, 9);
    if (D_8010BF4C_hyper_hydrants == 0) {
        HmfAnimRead(HmfModelData[model].hmf, 0xA008C, D_8010BEF0_hyper_hydrants);
    } else {
        func_80032694_main(HmfModelData[model].hmf, 0, 0, D_8010BEF0_hyper_hydrants);
    }
    func_8001C448_main(model);
    func_8001C514_main(model);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->model[1] = func_8000B108_main(0x2F0003, 0x99);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], work->size, work->size, work->size);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->model[2] = func_8000B108_main(0x2F000C, 0xA59);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 2.0f, 2.0f);
    if (work->player == 0) {
        func_8001C8A8_main(obj->model[0], 1);
        func_8001C8A8_main(obj->model[1], 1);
        func_8001C8A8_main(obj->model[2], 1);
    } else {
        func_8001C8A8_main(obj->model[0], 2);
        func_8001C8A8_main(obj->model[1], 2);
        func_8001C8A8_main(obj->model[2], 2);
    }
    D_8010BF4C_hyper_hydrants++;
}

void func_80109B30_hyper_hydrants(omObjData *);
void func_80109E44_hyper_hydrants(omObjData *);
void func_8010A458_hyper_hydrants(omObjData *);

void func_801099A0_hyper_hydrants(omObjData *obj) {
    HhPlayerWork *work = obj->data;

    switch (func_800E6E8C_minigame()) {
        case 0:
            func_80109B30_hyper_hydrants(obj);
            break;
        case 1:
            obj->trans.y = 0;
            break;
        case 2:
            func_80109E44_hyper_hydrants(obj);
            if (work->unk4 == 1) {
                func_8010A458_hyper_hydrants(obj);
            }
            if (work->unk1A == 1) {
                if (work->unk1E >= 2) {
                    work->unk1E = 0;
                    work->unk1A = 0;
                } else {
                    if (work->unk1E == 0) {
                        work->unk1C = func_8010BC80_hyper_hydrants(0x365, work->player, 0, 0);
                    }
                    work->unk1E++;
                }
            }
            break;
        case 3:
            obj->scale.x -= 0.1f;
            if (obj->scale.x < 0.0f) {
                obj->scale.x = 0.0f;
            }
            obj->scale.y = obj->scale.z = obj->scale.x;
            work->size = obj->scale.x / 2.0f;
            break;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], work->size, work->size, work->size);
}

void func_80109B30_hyper_hydrants(omObjData *obj) {
    HhPlayerWork *work = obj->data;
    s32 angle = 0;

    if ((&D_8010BFE0_hyper_hydrants)[work->player]->trans.y > 0.0f) {
        return;
    }
    if (work->unk14 == 0.0f) {
        func_8001C258_main(obj->model[0], 4, 0);
        func_8001C258_main(obj->model[1], 4, 0);
    } else if (work->unk14 < 720.0f) {
        angle = (s32)work->unk14 % 360;
        obj->trans.y = sindf(work->unk14) * 200.0f;
    } else {
        obj->trans.y = 0.0f;
    }
    switch (work->unk0) {
        case 0:
            obj->trans.z += 6.0f;
            if (work->unk14 < 720.0f) {
                work->unk14 += 8.0f;
                if (angle >= 180) {
                    work->unk14 += 180.0f;
                }
            }
            break;
        case 1:
            obj->trans.x -= 1.5f;
            obj->trans.z += 8.0f;
            if (work->unk14 < 720.0f) {
                work->unk14 += 10.0f;
                if (angle >= 180) {
                    work->unk14 += 180.0f;
                }
            }
            break;
        case 2:
            obj->trans.x += 1.5f;
            obj->trans.z += 8.0f;
            if (work->unk14 < 720.0f) {
                work->unk14 += 10.0f;
                if (angle >= 180) {
                    work->unk14 += 180.0f;
                }
            }
            break;
        case 3:
            obj->trans.x -= 1.5f;
            obj->trans.z += 5.0f;
            if (work->unk14 < 720.0f) {
                work->unk14 += 6.0f;
                if (angle >= 180) {
                    work->unk14 += 180.0f;
                }
            }
            break;
        default:
            obj->trans.x += 1.5f;
            obj->trans.z += 5.0f;
            if (work->unk14 < 720.0f) {
                work->unk14 += 6.0f;
                if (angle >= 180) {
                    work->unk14 += 180.0f;
                }
            }
            break;
    }
}

extern s8 D_8010BE68_hyper_hydrants[];
void func_8010A2D4_hyper_hydrants(omObjData *);

void func_80109E44_hyper_hydrants(omObjData *obj) {
    HhPlayerWork *work = obj->data;
    Vec pos;
    Vec2f scr;

    if (work->unk1 == 0) {
        if ((u16)func_800E6E9C_minigame() % 60 == 0) {
            if (D_8010BE68_hyper_hydrants[work->player] == 0) {
                func_8010A2D4_hyper_hydrants(obj);
                func_8010BC80_hyper_hydrants(0x365, work->player, 0, 0);
                D_8010BE68_hyper_hydrants[work->player] = 1;
                ((HhPlayerWork *)(&D_8010BFE0_hyper_hydrants)[work->player]->data)->unk3 = 1;
            } else {
                return;
            }
        } else {
            D_8010BE68_hyper_hydrants[work->player] = 0;
            return;
        }
    } else if (work->unk5 == 1) {
        obj->scale.x += 0.05f;
        switch (work->unk1) {
            case 1:
                if (obj->scale.x > 1.0f) {
                    obj->scale.x = 1.0f;
                    work->unk5 = 0;
                }
                break;
            case 2:
                if (obj->scale.x > 1.25f) {
                    obj->scale.x = 1.25f;
                    work->unk5 = 0;
                }
                break;
            case 3:
                if (obj->scale.x > 1.5f) {
                    obj->scale.x = 1.5f;
                    work->unk5 = 0;
                }
                break;
        }
        obj->scale.y = obj->scale.z = obj->scale.x;
        work->size = obj->scale.x / 2.0f;
    }
    if (work->unk6 == 2) {
        obj->trans.z += 2.0f;
        if (obj->trans.z > -500.0f) {
            work->unk6 = 0;
        }
    } else if (work->unkA == 0) {
        work->unkA = (rand8() >> 5) * 15;
        if ((rand8() >> 7) == 0) {
            work->unk6 ^= 1;
        }
    } else {
        work->unkA--;
        if (work->unk6 == 0) {
            if (obj->trans.z > -200.0f) {
                work->unk6 ^= 1;
            }
        } else if (work->unk6 == 1) {
            if (obj->trans.z < -500.0f) {
                work->unk6 ^= 1;
            }
        }
    }
    if (work->unk6 == 0) {
        obj->trans.z += 3.0f;
    } else if (work->unk6 == 1) {
        obj->trans.z -= 3.0f;
    }
    if (work->unk8 == 0) {
        work->unk3 ^= 1;
        work->unk8 = (rand8() >> 5) * 15;
    } else {
        work->unk8--;
        pos.x = obj->trans.x;
        pos.y = obj->trans.y;
        pos.z = obj->trans.z;
        if (work->player == 0) {
            Hu3DCam3DToScreen(0, &pos, &scr);
            if (work->unk3 == 0 && scr.x < 119.0f) {
                work->unk3 ^= 1;
            } else if (work->unk3 == 1 && scr.x > 225.0f) {
                work->unk3 ^= 1;
            }
        } else {
            Hu3DCam3DToScreen(1, &pos, &scr);
            if (work->unk3 == 0 && scr.x < 95.0f) {
                work->unk3 ^= 1;
            } else if (work->unk3 == 1 && scr.x > 201.0f) {
                work->unk3 ^= 1;
            }
        }
    }
    if (work->unk3 != 0) {
        obj->trans.x += 4.0f;
    } else {
        obj->trans.x -= 4.0f;
    }
}

extern s8 D_8010BE10_hyper_hydrants[];
extern s8 D_8010BE38_hyper_hydrants[][16];

void func_8010A2D4_hyper_hydrants(omObjData *obj) {
    HhPlayerWork *work;
    s8 n;
    s8 kind;

    work = obj->data;
    n = D_8010BE10_hyper_hydrants[work->player]++;
    if (n >= 16) {
        n %= 16;
    }
    kind = D_8010BE38_hyper_hydrants[D_8010C010_hyper_hydrants][n];
    work->unk10 = 50.0f;
    work->unk18 = 0;
    work->unk1A = 0;
    work->unk5 = 1;
    work->unk6 = 2;
    obj->trans.x = (&D_8010BFE0_hyper_hydrants)[work->player]->trans.x;
    obj->trans.z = (&D_8010BFE0_hyper_hydrants)[work->player]->trans.z;
    obj->trans.y = 0;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.1f;
    switch (kind) {
        case 0:
            work->size = obj->scale.x / 2.0f;
            work->unk1 = 1;
            break;
        case 1:
            work->size = obj->scale.x / 2.0f;
            work->unk1 = 2;
            break;
        default:
        case 2:
            work->size = obj->scale.x / 2.0f;
            work->unk1 = 3;
            break;
    }
}

extern u8 D_8010BE24_hyper_hydrants;
extern u8 D_8010BE25_hyper_hydrants;

void func_8010A458_hyper_hydrants(omObjData *obj) {
    HhPlayerWork *work = obj->data;

    switch (work->unk1) {
        case 3:
            if (obj->scale.x <= 1.25f) {
                obj->scale.x = obj->scale.y = obj->scale.z = work->size = 1.25f;
                work->unk4 = 0;
                work->unk1--;
            } else {
                obj->scale.x -= 0.05f;
                obj->scale.y = obj->scale.z = work->size = obj->scale.x;
            }
            break;
        case 2:
            if (obj->scale.x <= 1.0f) {
                obj->scale.x = obj->scale.y = obj->scale.z = work->size = 1.0f;
                work->unk4 = 0;
                work->unk1--;
            } else {
                obj->scale.x -= 0.05f;
                obj->scale.y = obj->scale.z = work->size = obj->scale.x;
            }
            break;
        case 1:
            if (obj->scale.x <= 0.0f) {
                obj->trans.z = (&D_8010BFE0_hyper_hydrants)[work->player]->trans.z;
                obj->scale.x = obj->scale.y = obj->scale.z = work->size = work->unk10 = 0.0f;
                work->unk4 = 0;
                work->unk1--;
                if (work->player == 0) {
                    D_8010BE24_hyper_hydrants++;
                    func_8010BC80_hyper_hydrants(0x364, work->player, 1, D_8010BFAA_hyper_hydrants);
                } else {
                    D_8010BE25_hyper_hydrants++;
                    func_8010BC80_hyper_hydrants(0x364, work->player, 1, D_8010BFAB_hyper_hydrants);
                }
                if (work->player == 0) {
                    omVibrate(D_8010BFA8_hyper_hydrants, 2, 3, 10);
                    omVibrate(D_8010BFAA_hyper_hydrants, 2, 3, 10);
                } else {
                    omVibrate(D_8010BFA9_hyper_hydrants, 2, 3, 10);
                    omVibrate(D_8010BFAB_hyper_hydrants, 2, 3, 10);
                }
            } else {
                obj->scale.x -= 0.1f;
                obj->scale.y = obj->scale.z = work->size = obj->scale.x;
            }
            break;
    }
}

extern Vec *D_8010BFB0_hyper_hydrants[2][6];
extern Vec D_8010C028_hyper_hydrants[2];
extern s8 D_8010BF50_hyper_hydrants;
void func_8010AB34_hyper_hydrants(omObjData *obj);

void func_8010A68C_hyper_hydrants(omObjData *obj) {
    omObjData *player;
    HydrantSetupEnt *ent;
    Vec **list;
    Vec *(*tbl)[6];
    Vec step;
    f32 px;
    f32 pz;
    s32 side;
    s32 i;
    s32 idx;

    obj->func = func_8010AB34_hyper_hydrants;
    side = 1;
    if (D_8010BF50_hyper_hydrants == 0) {
        obj->work[0] = 0;
        idx = D_8010BFA8_hyper_hydrants;
        side = 0;
    } else {
        obj->work[0] = side;
        idx = D_8010BFA9_hyper_hydrants;
    }
    player = D_800EC598_minigame[idx];
    D_8010C028_hyper_hydrants[side].x = player->trans.x - 25.0f - 18.75f;
    D_8010C028_hyper_hydrants[side].y = 37.5f;
    if (*(u16 *)D_800A178C_main[GwPlayer[((HydrantSetupWork *)player->data)->player].chr] == 6) {
        D_8010C028_hyper_hydrants[side].z = player->trans.z + 50.0f + 18.75f + 48.7f;
    } else {
        D_8010C028_hyper_hydrants[side].z = player->trans.z + 50.0f + 18.75f;
    }
    obj->scale.x = obj->scale.y = obj->scale.z = 1.6f;
    if (obj->work[0] == 0) {
        idx = D_8010BFAA_hyper_hydrants;
    } else {
        idx = D_8010BFAB_hyper_hydrants;
    }
    player = D_800EC598_minigame[idx];
    ent = ((HydrantSetupWork *)player->data)->unk158;
    px = player->trans.x + ent->sin2 * 60.0f;
    pz = player->trans.z + ent->cos2 * 60.0f;
    step.x = ((D_8010C028_hyper_hydrants[side].x - px > 0.0f) ? D_8010C028_hyper_hydrants[side].x - px : 0.0f - (D_8010C028_hyper_hydrants[side].x - px)) / 5.0f;
    step.y = -8.5f;
    step.z = ((D_8010C028_hyper_hydrants[side].z - pz > 0.0f) ? D_8010C028_hyper_hydrants[side].z - pz : 0.0f - (D_8010C028_hyper_hydrants[side].z - pz)) / 5.0f;
    for (i = 0; i < 6; i++) {
        tbl = D_8010BFB0_hyper_hydrants;
        list = tbl[side];
        obj->model[i] = func_8000B108_main(0x2F0008, 0x899);
        Hu3DModelScaleSet(obj->model[i], obj->scale.x, obj->scale.y, obj->scale.z);
        list[i] = HuMemAllocTag(0x1C, 0x7918);
        if (side == 0) {
            func_8001C8A8_main(obj->model[i], 1);
        } else {
            func_8001C8A8_main(obj->model[i], 2);
        }
        list[i]->x = px + i * step.x;
        list[i]->y = i * step.y + 80.0f;
        list[i]->z = pz + i * step.z;
        if (i == 0) {
            obj->trans.x = list[0]->x;
            obj->trans.y = list[0]->y;
            obj->trans.z = list[0]->z;
        }
        Hu3DModelPosSet(obj->model[i], D_8010BFB0_hyper_hydrants[side][i]->x, D_8010BFB0_hyper_hydrants[side][i]->y, D_8010BFB0_hyper_hydrants[side][i]->z);
    }
    D_8010BF50_hyper_hydrants++;
}

void func_8010AB34_hyper_hydrants(omObjData *obj) {
    omObjData *player;
    HydrantSetupEnt *ent;
    Vec step;
    f32 px;
    f32 pz;
    s32 side;
    s32 i;
    s32 idx;

    switch (func_800E6E8C_minigame()) {
        case 0:
        case 1:
            break;
        case 2:
            side = 1;
            if (obj->work[0] == 0) {
                idx = D_8010BFAA_hyper_hydrants;
                side = 0;
            } else {
                idx = D_8010BFAB_hyper_hydrants;
            }
            player = D_800EC598_minigame[idx];
            ent = ((HydrantSetupWork *)player->data)->unk158;
            px = player->trans.x + ent->sin2 * 60.0f;
            pz = player->trans.z + ent->cos2 * 60.0f;
            step.x = ((D_8010C028_hyper_hydrants[side].x - px > 0.0f) ? D_8010C028_hyper_hydrants[side].x - px : 0.0f - (D_8010C028_hyper_hydrants[side].x - px)) / 5.0f;
            step.y = -8.5f;
            step.z = ((D_8010C028_hyper_hydrants[side].z - pz > 0.0f) ? D_8010C028_hyper_hydrants[side].z - pz : 0.0f - (D_8010C028_hyper_hydrants[side].z - pz)) / 5.0f;
            for (i = 0; i < 6; i++) {
                D_8010BFB0_hyper_hydrants[side][i]->x = px + i * step.x;
                D_8010BFB0_hyper_hydrants[side][i]->y = i * step.y + 80.0f;
                D_8010BFB0_hyper_hydrants[side][i]->z = pz + i * step.z;
                if (i == 0) {
                    obj->trans.x = D_8010BFB0_hyper_hydrants[side][i]->x;
                    obj->trans.y = D_8010BFB0_hyper_hydrants[side][i]->y;
                    obj->trans.z = D_8010BFB0_hyper_hydrants[side][i]->z;
                }
                Hu3DModelPosSet(obj->model[i], D_8010BFB0_hyper_hydrants[side][i]->x, D_8010BFB0_hyper_hydrants[side][i]->y, D_8010BFB0_hyper_hydrants[side][i]->z);
            }
            break;
        case 3:
        case 4:
        case 5:
            for (i = 0; i < 6; i++) {
                func_8001C258_main(obj->model[i], 4, 4);
            }
            break;
    }
}

typedef struct HhUiWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unk0C[0xA8];
} HhUiWork;
extern s16 D_8010BF52_hyper_hydrants;
extern s16 D_8010BF54_hyper_hydrants;
extern s16 D_8010BF56_hyper_hydrants;
extern s16 D_8010BF58_hyper_hydrants;
extern s16 D_8010BF88_hyper_hydrants;
extern s16 D_8010BF8A_hyper_hydrants[2];
extern s16 D_8010BF8E_hyper_hydrants;
extern s16 D_8010BF90_hyper_hydrants;
extern u8 *D_8010BF94_hyper_hydrants[2];
void func_8010B2FC_hyper_hydrants(void);
void func_800E1370_minigame(omObjData *, s32, f32);

void func_8010AE08_hyper_hydrants(omObjData *obj) {
    HuSprite *spr[2];
    HhUiWork *work;
    u8 *src;
    u8 *dst;
    f32 x;
    f32 y;
    f32 dx;
    f32 dy;
    f32 dist;
    f32 scale;
    s32 i;

    obj->func = (void (*)(omObjData *))func_8010B2FC_hyper_hydrants;
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    D_8010BF56_hyper_hydrants = func_8000B838_main(0x2F0009);
    func_80055024_main(D_8010BF58_hyper_hydrants = HuSprGrpCreate(1, 0), 0, D_8010BF56_hyper_hydrants, 0);
    HuSprPriSet(D_8010BF58_hyper_hydrants, 0, 0x10);
    HuSprAttrReset(D_8010BF58_hyper_hydrants, 0, 0xFFFF);
    HuSprAttrSet(D_8010BF58_hyper_hydrants, 0, 0x1000);
    func_80054904_main(D_8010BF58_hyper_hydrants, 0, 160, 120);
    for (i = 0; i < 2; i++) {
        D_8010BF52_hyper_hydrants = func_8000B838_main(0x2F0000);
        func_80055024_main(D_8010BF88_hyper_hydrants = HuSprGrpCreate(1, 0), 0, D_8010BF52_hyper_hydrants, 0);
        HuSprAttrReset(D_8010BF88_hyper_hydrants, 0, 0xFFFF);
        if (i == 0) {
            HuSprAttrSet(D_8010BF88_hyper_hydrants, 0, 0x5000);
            func_80054904_main(D_8010BF88_hyper_hydrants, 0, 80, 120);
        } else {
            HuSprAttrSet(D_8010BF88_hyper_hydrants, 0, 0x5001);
            func_80054904_main(D_8010BF88_hyper_hydrants, 0, 240, 120);
        }
    }
    obj->data = work = HuMemAllocTag(sizeof(HhUiWork), 0x7918);
    memset(work, 0, sizeof(HhUiWork));
    work->unk3 = 1;
    work->unk4 = 0;
    work->unk8 = 0.5f;
    func_800E1370_minigame(obj, 2, 0.0f);
    for (i = 0; i < 2; i++) {
        D_8010BF54_hyper_hydrants = func_8000B838_main(0x2F0001);
        func_80055024_main(D_8010BF8A_hyper_hydrants[i] = HuSprGrpCreate(1, 0), 0, D_8010BF54_hyper_hydrants, 0);
        HuSprPriSet(D_8010BF58_hyper_hydrants, 0, 0x20);
        HuSprAttrReset(D_8010BF8A_hyper_hydrants[i], 0, 0xFFFF);
        if (i == 0) {
            HuSprAttrSet(D_8010BF8A_hyper_hydrants[0], 0, 0x1000);
            func_80054904_main(D_8010BF8A_hyper_hydrants[0], 0, 80, 120);
        } else {
            HuSprAttrSet(D_8010BF8A_hyper_hydrants[i], 0, 0x1001);
            func_80054904_main(D_8010BF8A_hyper_hydrants[i], 0, 240, 120);
        }
        spr[i] = HuSprGet(D_8010BF8A_hyper_hydrants[i], 0);
        D_8010BF94_hyper_hydrants[i] = spr[i]->unk_84->unk00->unk00;
    }
    D_8010BF8E_hyper_hydrants = spr[0]->unk_84->unk14;
    D_8010BF90_hyper_hydrants = spr[0]->unk_84->unk16;
    D_8010BF9C_hyper_hydrants = 35;
    scale = 35.0f / 255.0f;
    src = D_8010BF94_hyper_hydrants[0];
    dst = D_8010BF94_hyper_hydrants[1];
    for (y = 0.0f; y < D_8010BF90_hyper_hydrants; y += 1.0f) {
        for (x = 0.0f; x < D_8010BF8E_hyper_hydrants; x += 1.0f, src++, dst++) {
            dx = x - D_8010BFA0_hyper_hydrants;
            dy = y - D_8010BFA4_hyper_hydrants;
            dist = HuSqrtf(dx * dx + dy * dy);
            if (dist > D_8010BF9C_hyper_hydrants) {
                *src = *dst = 0xFF;
            } else {
                *src = *dst = dist / scale;
            }
        }
    }
    func_80055458_main(D_8010BF8A_hyper_hydrants[0], 0, 0xF0);
    func_80055458_main(D_8010BF8A_hyper_hydrants[1], 0, 0xF0);
}

void func_8010B2FC_hyper_hydrants(void) {
    if (func_800E6E8C_minigame() == 0) {
        if (D_8010BFE0_hyper_hydrants->trans.y > 0.0f) {
            func_8010B38C_hyper_hydrants();
        } else if (D_8010BF9C_hyper_hydrants < 240) {
            D_8010BF9C_hyper_hydrants += 3;
            func_8010B38C_hyper_hydrants();
        } else {
            D_8010BF9C_hyper_hydrants = 240;
        }
    }
}

extern s8 D_8010BE6A_hyper_hydrants;

void func_8010B38C_hyper_hydrants(void) {
    HhTankWork *work = D_8010BFE0_hyper_hydrants->data;
    f32 inner;
    f32 scale;
    s32 limit;
    u8 *src;
    u8 *dst;
    s32 x;
    s32 y;
    f32 dist;
    f32 dx;
    f32 dy;
    u8 v;

    if (work->unk3 == 2) {
        D_8010BE6A_hyper_hydrants = 1;
    }
    inner = D_8010BF9C_hyper_hydrants * 0.8f;
    scale = (D_8010BF9C_hyper_hydrants * 0.2f) / 255.0f;
    limit = D_8010BFA4_hyper_hydrants + D_8010BF9C_hyper_hydrants;
    src = D_8010BF94_hyper_hydrants[0];
    dst = D_8010BF94_hyper_hydrants[1];
    for (y = 0; y < D_8010BF90_hyper_hydrants; y++) {
        if (work->unk3 == 1) {
            if (y > D_8010BF90_hyper_hydrants / 2) {
                break;
            }
        } else if (y > limit) {
            break;
        }
        for (x = 0; x < D_8010BF8E_hyper_hydrants; x++, src++, dst++) {
            if (D_8010BE6A_hyper_hydrants == 0 || *src != 0) {
                dx = x - D_8010BFA0_hyper_hydrants;
                dy = y - D_8010BFA4_hyper_hydrants;
                dist = HuSqrtf(dx * dx + dy * dy);
                if (dist <= inner) {
                    if (*src != 0) {
                        *src = *dst = 0;
                    }
                } else if (dist > D_8010BF9C_hyper_hydrants) {
                    if (~*src & 0xFF) {
                        *src = *dst = 0xFF;
                    }
                } else {
                    v = (dist - inner) / scale;
                    if (v != *src) {
                        *src = *dst = v;
                    }
                }
            }
        }
    }
}

typedef struct HhSprPos {
    s16 x;
    s16 y;
} HhSprPos;
extern s16 D_8010C012_hyper_hydrants[2];
extern s16 D_8010C016_hyper_hydrants[2];
extern s16 D_8010C01A_hyper_hydrants[2][2];
extern HhSprPos D_8010BE14_hyper_hydrants[2][2];
void func_8010B8B0_hyper_hydrants(omObjData *);

void func_8010B658_hyper_hydrants(omObjData *obj) {
    HhSprPos pos[2] = { { 0x23, 0x20 }, { 0xFC, 0x20 } };
    s16 sprite;
    s16 i;
    s16 j;

    sprite = func_8000B838_main(0x2F000A);
    for (i = 0; i < 2; i++) {
        D_8010C012_hyper_hydrants[i] = InitEspriteSlot(sprite, 0, 1);
        func_8000BBD4_main(D_8010C012_hyper_hydrants[i], pos[i].x, pos[i].y);
        func_8000BB94_main(D_8010C012_hyper_hydrants[i]);
    }
    sprite = func_8000B838_main(0x21001B);
    for (i = 0; i < 2; i++) {
        D_8010C016_hyper_hydrants[i] = InitEspriteSlot(sprite, 0, 1);
        func_8000BBD4_main(D_8010C016_hyper_hydrants[i], pos[i].x + 12, pos[i].y);
        func_8000BB94_main(D_8010C016_hyper_hydrants[i]);
    }
    sprite = func_8000B838_main(0x31);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            D_8010C01A_hyper_hydrants[i][j] = InitEspriteSlot(sprite, 0, 1);
            func_8000BBD4_main(D_8010C01A_hyper_hydrants[i][j], D_8010BE14_hyper_hydrants[i][j].x, D_8010BE14_hyper_hydrants[i][j].y);
            func_8000BB94_main(D_8010C01A_hyper_hydrants[i][j]);
        }
    }
    obj->func = func_8010B8B0_hyper_hydrants;
}

void func_8000BD50_main(u16, s16);

void func_8010B8B0_hyper_hydrants(omObjData *obj) {
    s32 state = func_800E6E8C_minigame();
    s32 i;
    s32 j;

    switch (state) {
        case 2:
        case 3:
            if ((s8)D_8010BE24_hyper_hydrants < 10) {
                func_8000BB54_main(D_8010C01A_hyper_hydrants[0][0]);
                func_8000BD50_main(D_8010C01A_hyper_hydrants[0][0], (s8)((s8)D_8010BE24_hyper_hydrants % 10));
                func_8000BBD4_main(D_8010C01A_hyper_hydrants[0][0], D_8010BE14_hyper_hydrants[0][0].x, D_8010BE14_hyper_hydrants[0][0].y);
                func_8000BB94_main(D_8010C01A_hyper_hydrants[0][1]);
            } else {
                func_8000BB54_main(D_8010C01A_hyper_hydrants[0][0]);
                func_8000BD50_main(D_8010C01A_hyper_hydrants[0][0], (s8)((s8)D_8010BE24_hyper_hydrants / 10));
                func_8000BBD4_main(D_8010C01A_hyper_hydrants[0][0], D_8010BE14_hyper_hydrants[0][0].x, D_8010BE14_hyper_hydrants[0][0].y);
                func_8000BB54_main(D_8010C01A_hyper_hydrants[0][1]);
                func_8000BD50_main(D_8010C01A_hyper_hydrants[0][1], (s8)((s8)D_8010BE24_hyper_hydrants % 10));
                func_8000BBD4_main(D_8010C01A_hyper_hydrants[0][1], D_8010BE14_hyper_hydrants[0][1].x, D_8010BE14_hyper_hydrants[0][1].y);
            }
            if ((s8)D_8010BE25_hyper_hydrants < 10) {
                func_8000BB54_main(D_8010C01A_hyper_hydrants[1][0]);
                func_8000BD50_main(D_8010C01A_hyper_hydrants[1][0], (s8)((s8)D_8010BE25_hyper_hydrants % 10));
                func_8000BBD4_main(D_8010C01A_hyper_hydrants[1][0], D_8010BE14_hyper_hydrants[1][0].x, D_8010BE14_hyper_hydrants[1][0].y);
                func_8000BB94_main(D_8010C01A_hyper_hydrants[1][1]);
            } else {
                func_8000BB54_main(D_8010C01A_hyper_hydrants[1][0]);
                func_8000BD50_main(D_8010C01A_hyper_hydrants[1][0], (s8)((s8)D_8010BE25_hyper_hydrants / 10));
                func_8000BBD4_main(D_8010C01A_hyper_hydrants[1][0], D_8010BE14_hyper_hydrants[1][0].x, D_8010BE14_hyper_hydrants[1][0].y);
                func_8000BB54_main(D_8010C01A_hyper_hydrants[1][1]);
                func_8000BD50_main(D_8010C01A_hyper_hydrants[1][1], (s8)((s8)D_8010BE25_hyper_hydrants % 10));
                func_8000BBD4_main(D_8010C01A_hyper_hydrants[1][1], D_8010BE14_hyper_hydrants[1][1].x, D_8010BE14_hyper_hydrants[1][1].y);
            }
            for (i = 0; i < 2; i++) {
                func_8000BB54_main(D_8010C012_hyper_hydrants[i]);
                func_8000BB54_main(D_8010C016_hyper_hydrants[i]);
            }
            break;
        default:
            for (i = 0; i < 2; i++) {
                func_8000BB94_main(D_8010C012_hyper_hydrants[i]);
                func_8000BB94_main(D_8010C016_hyper_hydrants[i]);
                for (j = 0; j < 2; j++) {
                    func_8000BB94_main(D_8010C01A_hyper_hydrants[i][j]);
                }
            }
            break;
    }
}

s16 func_8010BC80_hyper_hydrants(s16 fx, s16 right, s8 positional, s16 player) {
    s16 id;

    if (positional) {
        id = func_8004AC98_main(fx, player);
    } else {
        id = HuAudFXPlay(fx);
    }
    if (right == 0) {
        func_8004AE00_main(id, 0x20);
    } else {
        func_8004AE00_main(id, 0x60);
    }
    return id;
}

void func_8010BD14_hyper_hydrants(Vec *out, Vec *from, Vec *to) {
    f32 len;
    float new_var;
    if (from) {
        out->x = to->x - from->x;
        out->y = to->y - from->y;
        out->z = to->z - from->z;
        new_var = (out->x * out->x) + (out->y * out->y);
        len = HuSqrtf(new_var + (out->z * out->z));
    } else {
        out->x = to->x - from->x;
        out->y = to->y - from->y;
        out->z = to->z - from->z;
        new_var = (out->x * out->x) + (out->y * out->y);
        len = HuSqrtf(new_var + (out->z * out->z));
    }
    if (len != 0.0f) {
        out->x /= len;
        if (1) {
        }
        out->y /= len;
        out->z /= len;
        return;
    }
    out->x = (out->y = (out->z = 0.0f));
}

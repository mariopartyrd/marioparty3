#include "common.h"

typedef struct EndOfTheLineSeWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u16 seNo[2];
    /* 0x08 */ u16 loopSeNo[1];
} EndOfTheLineSeWork;
typedef struct EndOfTheLineSeArgs {
    /* 0x00 */ u16 index;
    /* 0x02 */ char unk02[0x1E];
    /* 0x20 */ omObjData *obj;
} EndOfTheLineSeArgs;
extern omObjData *D_8010C738_end_of_the_line;
void func_8000BB94_main(u16);

typedef struct EotlSpriteData {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u16 sprA[2];
    /* 0x08 */ u16 sprB[2];
} EotlSpriteData;
void func_8000BBFC_main(u16, s16);

extern omObjData *D_8010C74C_end_of_the_line[];

typedef struct EndOfTheLineWork {
    /* 0x00 */ u16 index;
} EndOfTheLineWork;
extern Vec D_8010C7A0_end_of_the_line[];
extern Vec D_8010C788_end_of_the_line[];

extern Vec D_8010C7B8_end_of_the_line[];

typedef struct EotlWork5C {
    char pad[0x58];
    f32 angle;
    s16 state;
} EotlWork5C;

extern s32 D_8010C730_end_of_the_line;
extern s32 D_8010C734_end_of_the_line;
typedef struct EotlMainWork {
    /* 0x00 */ u16 se[6];
    /* 0x0C */ u16 sprA[2];
    /* 0x10 */ u16 sprB[4];
    /* 0x18 */ f32 z[2][2];
} EotlMainWork;
typedef struct EotlPlayerWork {
    /* 0x00 */ u16 index;
    /* 0x02 */ char unk02[0xA];
    /* 0x0C */ f32 speed;
    /* 0x10 */ char unk10[6];
    /* 0x16 */ u16 unk16;
    /* 0x18 */ s16 mode;
    /* 0x1A */ char unk1A[0xA];
    /* 0x24 */ Vec pos;
    /* 0x30 */ Vec rot;
    /* 0x3C */ Vec pos2;
    /* 0x48 */ Vec rot2;
    /* 0x54 */ f32 unk54;
    /* 0x58 */ char unk58[6];
    /* 0x5E */ u16 spr[4];
    /* 0x66 */ char unk66[2];
    /* 0x68 */ f32 unk68;
    /* 0x6C */ f32 unk6C;
    /* 0x70 */ char unk70[0x16];
    /* 0x86 */ s16 se;
    /* 0x88 */ s16 unk88;
} EotlPlayerWork;

extern u16 D_8010C758_end_of_the_line;
extern u16 D_8010C75A_end_of_the_line;
extern u16 D_8010C75C_end_of_the_line;
extern s16 D_8010C75E_end_of_the_line[2];
extern s16 D_8010C762_end_of_the_line;
extern s16 D_8010C764_end_of_the_line;
extern u16 D_8010C766_end_of_the_line;
extern u16 D_8010C768_end_of_the_line[];
extern s16 D_8010C782_end_of_the_line[2];
extern s16 D_8010C7D0_end_of_the_line;
void func_80105E88_end_of_the_line(omObjData *);

typedef struct EolRider {
    char pad0[2];
    u16 player;
} EolRider;
extern omObjData *D_8010C73C_end_of_the_line[];
extern u8 D_8010C5B8_end_of_the_line;
extern s32 D_800A178C_main[][6];

typedef struct EolCart3C {
    /* 0x00 */ Vec unk00[3];
    /* 0x24 */ f32 unk24[3];
    /* 0x30 */ s16 unk30[3];
    /* 0x36 */ s16 unk36;
    /* 0x38 */ omObjData *unk38;
} EolCart3C;
extern omObjData *D_8010C744_end_of_the_line[];

void func_8010C574_end_of_the_line(void);
extern s16 D_8010C5C8_end_of_the_line[];

extern u16 D_8010C756_end_of_the_line;
extern s16 D_800EB934_minigame;
void func_8010BE24_end_of_the_line(omObjData *);

void func_80007D2C_main(s16, s32);
void func_800E6F0C_minigame(s32);
extern s16 D_8010C626_end_of_the_line[][12];
extern u16 D_8010C754_end_of_the_line;
typedef struct EotlCartSe {
    /* 0x00 */ char unk00[0x86];
    /* 0x86 */ s16 se;
    /* 0x88 */ s16 vol;
} EotlCartSe;

typedef struct EolFadeData {
    /* 0x00 */ u16 index;
    /* 0x02 */ char unk02[0x1E];
    /* 0x20 */ omObjData *fadeObj;
    /* 0x24 */ char unk24[0x6C];
    /* 0x90 */ s16 unk90;
    /* 0x92 */ s16 unk92;
} EolFadeData;
void func_8010AA1C_end_of_the_line(omObjData *obj);
extern f32 D_8010C5CC_end_of_the_line;
extern f32 D_8010C5D0_end_of_the_line[];

void func_8010ABD4_end_of_the_line(omObjData *obj);

typedef struct EotlOrbit {
    /* 0x00 */ f32 y;
    /* 0x04 */ f32 z;
    /* 0x08 */ f32 dy;
    /* 0x0C */ f32 dz;
    /* 0x10 */ u16 timer;
} EotlOrbit;
typedef struct EotlOrbitWork {
    /* 0x00 */ u16 index;
    /* 0x04 */ omObjData *orbitObj;
} EotlOrbitWork;
void func_8010937C_end_of_the_line(omObjData *);
void func_8010B420_end_of_the_line(omObjData *);

typedef struct EotlRect {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} EotlRect;
typedef struct EotlSprPair {
    s16 unk0;
    s16 unk2;
} EotlSprPair;
extern EotlRect D_8010C600_end_of_the_line[];
extern EotlRect D_8010C610_end_of_the_line[];
extern u8 D_8010C5A0_end_of_the_line[];
extern s16 D_8010C76E_end_of_the_line;
extern s16 D_8010C770_end_of_the_line;
extern s16 D_8010C772_end_of_the_line;
extern s16 D_8010C774_end_of_the_line;
extern s16 D_8010C776_end_of_the_line;
extern EotlSprPair D_8010C778_end_of_the_line;
extern EotlSprPair D_8010C77C_end_of_the_line;
extern s16 D_8010C780_end_of_the_line;
void HmfLightStatSet(s32, s32, s32);
void func_8000B710_main(s32);
void func_80045C2C_main(void);
void func_800E5EA0_minigame(void *);
void func_80105E0C_end_of_the_line(omObjData *);
void func_80106444_end_of_the_line(omObjData *);
void func_80107F0C_end_of_the_line(void);
void func_801082D8_end_of_the_line(omObjData *);
void func_8010C060_end_of_the_line(omObjData *);
void func_8010C3F4_end_of_the_line(void);

void func_80106CDC_end_of_the_line(omObjData *, omObjData *, s16);

void func_8010C110_end_of_the_line(u16, omObjData *, f32, f32, f32);
void func_8010B588_end_of_the_line(omObjData *);
void func_8010AAC8_end_of_the_line(omObjData *, s32);

void func_8010A708_end_of_the_line(omObjData *);
void func_8010C47C_end_of_the_line(omObjData *);

void func_8010A17C_end_of_the_line(omObjData *);
void func_8010B588_end_of_the_line(omObjData *);
void func_8004AE00_main(s16, s8);
void func_8010AAC8_end_of_the_line(omObjData *, s32);

extern f32 D_8010C670_end_of_the_line[][5];
extern f32 D_8010C698_end_of_the_line[][5];
extern Vec D_8010C6C0_end_of_the_line[];

void func_801059A0_end_of_the_line(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(30, 0);
    func_8004A208_main();
    func_80045C2C_main();
    func_8000B690_main(2);
    func_8000B710_main(2);
    for (i = 0; i < 2; i++) {
        D_8010C7A0_end_of_the_line[i].x = 0.0f;
        D_8010C7A0_end_of_the_line[i].y = 200.0f;
        D_8010C7A0_end_of_the_line[i].z = 0.0f;
        D_8010C788_end_of_the_line[i].x = 0.0f;
        D_8010C788_end_of_the_line[i].y = 300.0f;
        D_8010C788_end_of_the_line[i].z = 1000.0f;
        D_8010C7B8_end_of_the_line[i].x = 0.0f;
        D_8010C7B8_end_of_the_line[i].y = 0.1f;
        D_8010C7B8_end_of_the_line[i].z = 0.0f;
        Hu3DCamSetPerspective(i, 60.0f, 80.0f, 20000.0f);
        ScissorSet(i, D_8010C600_end_of_the_line[i].x0, D_8010C600_end_of_the_line[i].y0, D_8010C600_end_of_the_line[i].x1, D_8010C600_end_of_the_line[i].y1);
        ViewportSet(i, D_8010C610_end_of_the_line[i].x0, D_8010C610_end_of_the_line[i].y0, 511.0f, D_8010C610_end_of_the_line[i].x1, D_8010C610_end_of_the_line[i].y1, 511.0f);
    }
    obj = omAddObj(0x7FDA, 0, 0, -1, func_8010C060_end_of_the_line);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    HmfLightMaxSet(3);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, 3.0f, 89.0f, 80.0f);
    HmfLightStatSet(1, 1, 1);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(3, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(0, 0, 0, -1, func_80105E0C_end_of_the_line);
    {
        omObjData *o = omAddObj(10, 30, 0, -1, func_80106444_end_of_the_line);

        D_8010C738_end_of_the_line = o;
        omSetStatBit(o, 0x100);
    }
    for (i = 0; i < 2; i++) {
        D_8010C73C_end_of_the_line[i] = obj = omAddObj(20, 6, 12, -1, func_801082D8_end_of_the_line);
        obj->work[0] = i;
    }
    D_8010C76E_end_of_the_line = func_8000B838_main(0x54001A);
    D_8010C770_end_of_the_line = func_8000B838_main(0x540018);
    D_8010C772_end_of_the_line = func_8000B838_main(0x540019);
    D_8010C774_end_of_the_line = func_8000B838_main(0x540013);
    D_8010C776_end_of_the_line = func_8000B838_main(0x54001B);
    D_8010C778_end_of_the_line.unk0 = func_8000B838_main(0x540015);
    D_8010C778_end_of_the_line.unk2 = func_8000B838_main(0x540014);
    D_8010C77C_end_of_the_line.unk0 = func_8000B838_main(0x540017);
    D_8010C77C_end_of_the_line.unk2 = func_8000B838_main(0x540016);
    D_8010C780_end_of_the_line = func_8000B838_main(0x38001F);
    func_80107F0C_end_of_the_line();
    func_8010C3F4_end_of_the_line();
    func_800E5EA0_minigame(D_8010C5A0_end_of_the_line);
}

void func_80105E0C_end_of_the_line(omObjData *obj) {
    s16 *p;
    s16(*new_var)[2];
    int new_var3;
    unsigned short new_var2;
    D_8010C734_end_of_the_line = 0;
    new_var2 = 0;
    D_8010C730_end_of_the_line = new_var2;
    D_8010C7D0_end_of_the_line = -1;
    D_8010C75A_end_of_the_line = new_var2;
    D_8010C75C_end_of_the_line = new_var2;
    D_8010C758_end_of_the_line = new_var2;
    D_8010C766_end_of_the_line = new_var2;
    new_var = &D_8010C75E_end_of_the_line;
    new_var3 = 1;
    p = *new_var;
    p[new_var3] = new_var2;
    p[new_var2] = new_var2;
    D_8010C762_end_of_the_line = -new_var3;
    D_8010C764_end_of_the_line = -new_var3;
    p = D_8010C782_end_of_the_line;
    p[new_var3] = -new_var3;
    p[new_var2] = -new_var3;
    obj->func = func_80105E88_end_of_the_line;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80105E88_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80106444_end_of_the_line);

void func_801069D8_end_of_the_line(omObjData *obj) {
    EotlMainWork *main = obj->data;
    EotlPlayerWork *work;
    omObjData *cart;
    s32 i;
    s32 j;
    s32 far;
    f32 z;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            main->z[i][j] += 37.037037f;
            Hu3DModelPosSet(obj->model[i * 2 + j], 0.0f, 0.0f, main->z[i][j]);
            if (main->z[i][j] >= 3300.0f) {
                main->z[i][j] -= 6600.0f;
            }
        }
        if (obj->work[0] == 1) {
            far = 0;
            if (main->z[0][0] > main->z[0][1]) {
                far = 1;
            }
            func_80106CDC_end_of_the_line(obj, D_8010C73C_end_of_the_line[0], 1);
            func_80106CDC_end_of_the_line(obj, D_8010C73C_end_of_the_line[1], 1);
            z = main->z[0][far];
            for (j = 0; j < 2; j++) {
                cart = D_8010C73C_end_of_the_line[j];
                work = cart->data;
                cart->trans.z -= z;
                work->pos.z -= z;
                Hu3DModelPosSet(cart->model[1], work->pos.x, work->pos.y, work->pos.z);
                Hu3DModelRotSet(cart->model[1], work->rot.x, work->rot.y, work->rot.z);
                Hu3DModelPosSet(cart->model[2], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos.y + 100.0f, work->pos.z - cosdf(work->rot.y) * 20.0f);
                Hu3DModelRotSet(cart->model[2], 0.0f, work->rot.y, 0.0f);
                Hu3DModelScaleSet(cart->model[4], 1.0f, 1.0f, 1.0f);
                Hu3DModelPosSet(cart->model[4], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos.y + 100.0f, work->pos.z - cosdf(work->rot.y) * 20.0f);
            }
            obj->func = NULL;
            return;
        }
    }
}

void func_801069D8_end_of_the_line(omObjData *);

void func_80106CDC_end_of_the_line(omObjData *arg0, omObjData *arg1, s16 arg2) {
    EotlPlayerWork *work;
    EotlMainWork *main;
    u16 idx;
    s32 i;

    work = arg1->data;
    idx = work->index;
    main = arg0->data;
    func_8001C258_main(arg0->model[idx * 2], 4, 4);
    func_8001C258_main(arg0->model[idx * 2 + 1], 4, 4);
    func_8001C258_main(arg0->model[idx + 4], 4, 4);
    func_8001C258_main(arg0->model[idx + 12], 4, 4);
    func_8001C258_main(arg0->model[idx + 14], 4, 4);
    func_8001C258_main(arg0->model[idx + 16], 4, 4);
    func_8001C258_main(arg0->model[idx + 18], 4, 4);
    for (i = 0; i < 5; i++) {
        func_8001C258_main(arg0->model[i * 2 + 20 + idx], 4, 4);
    }
    func_8001C258_main(arg0->model[idx * 3 + 6], 4, 4);
    func_8001C258_main(arg0->model[idx * 3 + 7], 4, 4);
    func_8001C258_main(arg0->model[idx * 3 + 8], 4, 4);
    func_8001C258_main(arg1->model[0], 4, 4);
    func_8001C258_main(arg1->model[1], 4, 4);
    func_8001C258_main(arg1->model[2], 4, 4);
    func_8001C258_main(arg1->model[3], 4, 4);
    func_8001C258_main(arg1->model[4], 4, 4);
    func_8001C258_main(arg1->model[5], 4, 4);
    func_8000BB94_main(main->se[idx]);
    func_8000BB94_main(work->spr[0]);
    func_8000BB94_main(work->spr[1]);
    func_8000BB94_main(work->spr[2]);
    func_8000BB94_main(work->spr[3]);
    HmfLightDirSet(1, 3.0f, 89.0f, 80.0f);
    work->mode = arg2;
    work->unk88 = 0x48;
    switch (arg2) {
        case 0:
            HmfLightDirSet(1, 44.0f, 82.0f, -74.0f);
            func_8001C258_main(arg0->model[idx + 16], 4, 0);
            func_8001C258_main(arg1->model[0], 4, 0);
            func_8001C258_main(arg1->model[1], 4, 0);
            func_8001C258_main(arg1->model[2], 4, 0);
            omSetTra(arg1, 0.0f, 0.0f, 2000.0f);
            omSetRot(arg1, 0.0f, 180.0f, 0.0f);
            work->pos.x = 0.0f;
            work->pos.y = 0.0f;
            work->pos.z = arg1->trans.z + 237.5f + 105.0f + 50.0f;
            work->rot.x = 0.0f;
            work->rot.y = 180.0f;
            work->rot.z = 0.0f;
            Hu3DModelPosSet(arg1->model[1], work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(arg1->model[1], work->rot.x, work->rot.y, work->rot.z);
            work->pos2.x = 0.0f;
            work->pos2.y = 0.0f;
            work->pos2.z = 0.0f;
            work->rot2.x = 0.0f;
            work->rot2.y = 180.0f;
            work->rot2.z = 0.0f;
            Hu3DModelPosSet(arg1->model[2], work->pos2.x, work->pos2.y, work->pos2.z);
            Hu3DModelRotSet(arg1->model[2], work->rot2.x, work->rot2.y, work->rot2.z);
            func_8000BB54_main(main->se[idx]);
            for (i = 0; i < 5; i++) {
                func_8001C258_main(arg0->model[i * 2 + 20 + idx], 4, 0);
            }
            func_8001C258_main(arg0->model[idx + 18], 4, 0);
            Hu3DModelPosSet(arg0->model[idx + 18], -1000.0f, 4000.0f, 0.0f);
            Hu3DModelScaleSet(arg0->model[idx + 18], 4.5f, 4.5f, 4.5f);
            break;
        case 1:
            func_8001C258_main(arg0->model[idx * 2], 4, 0);
            func_8001C258_main(arg0->model[idx + 4], 4, 0);
            func_8001C258_main(arg0->model[idx * 3 + 6 + work->unk16], 4, 0);
            Hu3DModelPosSet(arg0->model[idx * 2], 0.0f, 0.0f, 0.0f);
            Hu3DModelPosSet(arg0->model[idx + 4], 0.0f, 0.0f, -3300.0f);
            Hu3DModelPosSet(arg0->model[idx * 3 + 6 + work->unk16], 0.0f, 0.0f, -3150.0f);
            func_8001C258_main(arg1->model[0], 4, 0);
            func_8001C258_main(arg1->model[1], 4, 0);
            func_8001C258_main(arg1->model[2], 4, 0);
            omSetTra(arg1, 0.0f, 0.0f, 0.0f);
            omSetRot(arg1, 0.0f, 180.0f, 0.0f);
            work->pos.x = 0.0f;
            work->pos.y = 0.0f;
            work->pos.z = 292.5f;
            work->rot.x = 0.0f;
            work->rot.y = 180.0f;
            work->rot.z = 0.0f;
            work->pos2.y = 0.0f;
            Hu3DModelPosSet(arg1->model[1], work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(arg1->model[1], work->rot.x, work->rot.y, work->rot.z);
            Hu3DModelPosSet(arg1->model[2], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos2.y + 100.0f,
                            work->pos.z - cosdf(work->rot.y) * 20.0f);
            Hu3DModelRotSet(arg1->model[2], 0.0f, 180.0f, 0.0f);
            Hu3DModelPosSet(arg1->model[4], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos2.y + 100.0f,
                            work->pos.z - cosdf(work->rot.y) * 20.0f);
            func_8001C258_main(arg1->model[4], 4, 0);
            func_8000BB54_main(main->se[idx]);
            func_8000BBD4_main(main->se[work->index], D_8010C5D0_end_of_the_line[work->index] + D_8010C5CC_end_of_the_line, 120);
            if (D_8010C75A_end_of_the_line == 0 && D_8010C758_end_of_the_line == 0) {
                work->speed = 40.0f;
                work->unk88 = 0x48;
            } else {
                work->speed = 0.0f;
                work->unk88 = 0;
            }
            work->unk68 = 0.0f;
            if (work->se != -1) {
                func_80007D2C_main(work->se, 0x16);
            }
            break;
        case 2:
            func_8001C258_main(arg0->model[idx + 14], 4, 0);
            Hu3DModelPosSet(arg0->model[idx + 14], 0.0f, 0.0f, -1650.0f);
            omSetTra(arg1, 0.0f, 0.0f, 0.0f);
            omSetRot(arg1, 0.0f, 180.0f, 0.0f);
            Hu3DModelPosSet(arg1->model[2], arg1->trans.x, arg1->trans.y + 100.0f, arg1->trans.z + 20.0f);
            Hu3DModelRotSet(arg1->model[2], 0.0f, 180.0f, 0.0f);
            if (D_8010C758_end_of_the_line == 0) {
                work->speed = 40.0f;
                work->unk88 = 0x48;
            } else {
                work->speed = 0.0f;
                work->unk88 = 0;
            }
            break;
        case 3:
            work->unk88 = 0;
            work->unk54 = 345.0f;
            func_8001C258_main(arg1->model[0], 4, 0);
            func_8001C258_main(arg1->model[1], 4, 0);
            func_8001C258_main(arg1->model[2], 4, 0);
            for (i = 0; i < 5; i++) {
                func_8001C258_main(arg0->model[i * 2 + 20 + idx], 4, 0);
            }
            func_8001C258_main(arg0->model[idx + 12], 4, 0);
            Hu3DModelPosSet(arg0->model[idx + 12], 0.0f, 0.0f, 0.0f);
            func_8001C258_main(arg0->model[idx + 18], 4, 0);
            Hu3DModelPosSet(arg0->model[idx + 18], 1000.0f, 2500.0f, 900.0f);
            Hu3DModelScaleSet(arg0->model[idx + 18], 5.0f, 5.0f, 5.0f);
            omSetTra(arg1, -500.0f, -sindf(work->unk54) * 447.5f, -500.0f);
            omSetRot(arg1, work->unk54, 0.0f, 0.0f);
            work->pos.x = -500.0f;
            work->pos.y = -sindf(work->unk54) * 105.0f;
            work->pos.z = -792.5f;
            work->rot.x = work->unk54;
            work->rot.y = 0.0f;
            work->rot.z = 0.0f;
            Hu3DModelPosSet(arg1->model[1], work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(arg1->model[1], work->rot.x, work->rot.y, work->rot.z);
            Hu3DModelPosSet(arg1->model[2], work->pos.x - sindf(work->rot.y) * 20.0f, -sindf(work->unk54) * 85.0f + 100.0f,
                            work->pos.z - cosdf(work->rot.y) * 20.0f);
            Hu3DModelRotSet(arg1->model[2], 0.0f, 180.0f, 0.0f);
            func_8000BB54_main(main->se[idx]);
            func_8000BBD4_main(main->se[work->index], D_8010C5D0_end_of_the_line[work->index] + D_8010C5CC_end_of_the_line, 120);
            work->speed = 48.0f;
            break;
        case 4:
            func_8001C258_main(arg1->model[0], 4, 0);
            func_8001C258_main(arg1->model[1], 4, 0);
            func_8001C258_main(arg1->model[2], 4, 0);
            omSetTra(arg1, 0.0f, 0.0f, 950.0f);
            omSetRot(arg1, 0.0f, 180.0f, 0.0f);
            work->pos.x = 0.0f;
            work->pos.y = 0.0f;
            work->pos.z = 1242.5f;
            work->rot.x = 0.0f;
            work->rot.y = 180.0f;
            work->rot.z = 0.0f;
            Hu3DModelPosSet(arg1->model[1], work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(arg1->model[1], work->rot.x, work->rot.y, work->rot.z);
            Hu3DModelPosSet(arg1->model[2], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos.y + 100.0f,
                            work->pos.z - cosdf(work->rot.y) * 20.0f);
            Hu3DModelRotSet(arg1->model[2], 0.0f, 180.0f, 0.0f);
            Hu3DModelPosSet(arg1->model[4], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos.y + 100.0f,
                            work->pos.z - cosdf(work->rot.y) * 20.0f);
            func_8001C258_main(arg1->model[4], 4, 0);
            func_8000BB54_main(main->sprA[idx]);
            if (idx == 0) {
                func_8000BBD4_main(main->sprA[0], 0, 120);
            } else {
                func_8000BBD4_main(main->sprA[idx], 320, 120);
            }
            work->unk88 = 0x48;
            if (work->se != -1) {
                func_80007D2C_main(work->se, 0x16);
            }
            break;
        case 5:
            func_8001C258_main(arg0->model[idx * 2], 4, 0);
            func_8001C258_main(arg0->model[idx * 2 + 1], 4, 0);
            main->z[idx][0] = 1650.0f;
            main->z[idx][1] = -1650.0f;
            Hu3DModelPosSet(arg0->model[idx * 2], 0.0f, 0.0f, main->z[idx][0]);
            Hu3DModelPosSet(arg0->model[idx * 2 + 1], 0.0f, 0.0f, main->z[idx][1]);
            func_8001C258_main(arg1->model[0], 4, 0);
            func_8001C258_main(arg1->model[1], 4, 0);
            func_8001C258_main(arg1->model[2], 4, 0);
            omSetTra(arg1, 0.0f, 0.0f, 0.0f);
            omSetRot(arg1, 0.0f, 180.0f, 0.0f);
            work->pos.x = 0.0f;
            work->pos.y = 0.0f;
            work->pos.z = 292.5f;
            work->rot.x = 0.0f;
            work->rot.y = 180.0f;
            work->rot.z = 0.0f;
            Hu3DModelPosSet(arg1->model[1], work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(arg1->model[1], work->rot.x, work->rot.y, work->rot.z);
            work->pos2.x = work->pos.x - sindf(work->rot.y) * 20.0f;
            work->pos2.y = work->pos.y + 700.0f + 100.0f;
            work->pos2.z = work->pos.z - cosdf(work->rot.y) * 20.0f;
            work->rot2.x = 0.0f;
            work->rot2.y = 180.0f;
            work->rot2.z = 0.0f;
            Hu3DModelPosSet(arg1->model[2], work->pos2.x, work->pos2.y, work->pos2.z);
            Hu3DModelRotSet(arg1->model[2], work->rot2.x, work->rot2.y, work->rot2.z);
            func_8001C258_main(arg1->model[4], 4, 0);
            Hu3DModelPosSet(arg1->model[4], work->pos2.x, 100.0f, work->pos2.z);
            work->unk6C = 0.1f;
            func_8000BB54_main(main->se[idx]);
            D_8010C738_end_of_the_line->func = func_801069D8_end_of_the_line;
            break;
        case 6:
            func_8001C258_main(arg1->model[0], 4, 0);
            func_8001C258_main(arg1->model[1], 4, 0);
            func_8001C258_main(arg1->model[2], 4, 0);
            omSetTra(arg1, 0.0f, 0.0f, 950.0f);
            omSetRot(arg1, 0.0f, 180.0f, 0.0f);
            work->pos.x = 0.0f;
            work->pos.y = 0.0f;
            work->pos.z = 1242.5f;
            work->rot.x = 0.0f;
            work->rot.y = 180.0f;
            work->rot.z = 0.0f;
            Hu3DModelPosSet(arg1->model[1], work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(arg1->model[1], work->rot.x, work->rot.y, work->rot.z);
            Hu3DModelPosSet(arg1->model[2], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos.y + 100.0f,
                            work->pos.z - cosdf(work->rot.y) * 20.0f);
            Hu3DModelRotSet(arg1->model[2], 0.0f, 180.0f, 0.0f);
            Hu3DModelPosSet(arg1->model[4], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos.y + 100.0f,
                            work->pos.z - cosdf(work->rot.y) * 20.0f);
            func_8001C258_main(arg1->model[4], 4, 0);
            func_8000BB54_main(main->sprB[idx]);
            if (idx == 0) {
                func_8000BBD4_main(main->sprA[0], 0, 120);
            } else {
                func_8000BBD4_main(main->sprA[idx], 320, 120);
            }
            break;
    }
    if (work->se != -1) {
        func_8004AAD0_main(work->se, work->unk88);
    }
}

void func_80107F0C_end_of_the_line(void) {
    EolCart3C *data;
    omObjData *obj;
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        D_8010C744_end_of_the_line[i] = (obj = omAddObj(40, 3, 0, -1, 0));
        omSetStatBit(obj, 0x100);
        data = (obj->data = HuMemAllocTag(0x3C, 0x7918));
        for (j = 0; j < 3; j++) {
            data->unk30[j] = 0;
            obj->model[j] = func_8000B108_main(0x540010, 0xA8D);
        }

        data->unk36 = 0;
    }
}

void func_801080C8_end_of_the_line(omObjData *obj);

void func_80107FF0_end_of_the_line(u16 idx) {
    EolCart3C *work = D_8010C744_end_of_the_line[idx]->data;
    s32 i;

    for (i = 0; i < 3; i++) {
        func_8001C8A8_main(D_8010C744_end_of_the_line[idx]->model[i], D_8010C5C8_end_of_the_line[idx]);
    }
    work->unk38 = D_8010C73C_end_of_the_line[idx];
    D_8010C744_end_of_the_line[idx]->func = func_801080C8_end_of_the_line;
}


void func_801080C8_end_of_the_line(omObjData *obj) {
    EolCart3C *work = obj->data;
    s32 i;

    if (work->unk36 == 0) {
        for (i = 0; i < 3; i++) {
            if (work->unk30[i] == 0) {
                break;
            }
        }
        if (i != 3) {
            func_8001C258_main(obj->model[i], 4, 0);
            func_8001C6A8_main(obj->model[i], 0.0f);
            Hu3DModelScaleSet(obj->model[i], 2.0f, 2.0f, 2.0f);
            work->unk00[i].x = work->unk38->trans.x;
            work->unk00[i].y = work->unk38->trans.y + 340.0f;
            work->unk00[i].z = work->unk38->trans.z - 70.0f;
            work->unk30[i] = 15;
            work->unk36 = 8;
            work->unk24[i] = 13.0f;
        }
    } else {
        work->unk36--;
    }
    for (i = 0; i < 3; i++) {
        if (work->unk30[i] != 0) {
            Hu3DModelPosSet(obj->model[i], work->unk00[i].x, work->unk00[i].y, work->unk00[i].z);
            work->unk00[i].y += work->unk24[i];
            work->unk24[i] *= 0.97f;
            work->unk30[i]--;
            if (work->unk30[i] == 0) {
                func_8001C258_main(obj->model[i], 4, 4);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801082D8_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801088A4_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80108F0C_end_of_the_line);

extern s16 D_8010C622_end_of_the_line[][12];
extern u16 D_8010C664_end_of_the_line[];
typedef struct EotlCartWork {
    /* 0x00 */ u16 index;
    /* 0x02 */ u16 player;
    /* 0x04 */ omObjData *partner;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ f32 speed;
    /* 0x10 */ u16 dir;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 prevDir;
    /* 0x16 */ u16 lap;
    /* 0x18 */ char unk18[2];
    /* 0x1A */ u16 state;
    /* 0x1C */ u16 timer;
    /* 0x1E */ char unk1E[2];
    /* 0x20 */ omObjData *unk20;
    /* 0x24 */ Vec pos;
    /* 0x30 */ Vec rot;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ char unk48[0xC];
    /* 0x54 */ f32 unk54;
    /* 0x58 */ f32 unk58;
    /* 0x5C */ s16 unk5C;
    /* 0x5E */ u16 spr[2];
    /* 0x62 */ u16 spr2[2];
    /* 0x66 */ char unk66[2];
    /* 0x68 */ f32 angle;
    /* 0x6C */ char unk6C[8];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ char unk78[2];
    /* 0x7A */ s16 unk7A[3];
    /* 0x80 */ u16 unk80;
    /* 0x82 */ u16 unk82;
    /* 0x84 */ u16 unk84;
    /* 0x86 */ s16 se;
    /* 0x88 */ char unk88[8];
    /* 0x90 */ s16 unk90;
    /* 0x92 */ s16 unk92;
} EotlCartWork;
s16 func_8010AC80_end_of_the_line(omObjData *);
void func_8010A91C_end_of_the_line(omObjData *, s32);
void func_80109E70_end_of_the_line(omObjData *);
void func_8010B4EC_end_of_the_line(omObjData *);
void func_8000BE5C_main(u16, f32, f32);
s32 func_800E6E8C_minigame();

void func_8010937C_end_of_the_line(omObjData *obj) {
    f32 lim[2];
    EotlCartWork *work;
    u8 btn;
    f32 dz;
    f32 dx;
    f32 vol;
    f32 pitch;
    f32 sx;

    lim[0] = 157.0f;
    lim[1] = 203.0f;
    work = obj->data;
    if (D_8010C75A_end_of_the_line == 1 && work->state != 2) {
        work->speed *= 0.7f;
        if (work->speed < 2.0f) {
            work->speed = 0.0f;
            if (work->se != -1) {
                HuAudFXStop(work->se);
                work->se = -1;
            }
            obj->func = NULL;
        }
        if (work->se != -1 && work->speed < 8.0f) {
            vol = (work->speed - 1.0f) * 5.142857f + 36.0f;
            pitch = (work->speed - 1.0f) * 42.857143f + 300.0f;
            func_8004AAD0_main(work->se, vol);
            HuAudFXPitchSet(work->se, (s16)pitch);
        }
    } else if (D_8010C758_end_of_the_line == 1) {
        work->speed = 0.0f;
        if (work->se != -1) {
            HuAudFXStop(work->se);
            work->se = -1;
        }
    }
    if (GwPlayer[work->player].stat & 1) {
        btn = func_8010AC80_end_of_the_line(obj);
    } else {
        btn = D_800CBB6E_main[GwPlayer[work->player].pad];
    }
    dz = cosdf(obj->rot.y) * (work->speed / 1.08f);
    dx = sindf(obj->rot.y) * (work->speed / 1.08f);
    obj->trans.x += dx;
    obj->trans.z = dz + obj->trans.z;
    if (obj->trans.z < -3300.0f) {
        if (work->dir == 0) {
            if (obj->rot.y > lim[0]) {
                obj->rot.y -= 8.0f;
                if (obj->rot.y < lim[0]) {
                    obj->rot.y = lim[0];
                }
            }
        } else {
            if (obj->rot.y < lim[1]) {
                obj->rot.y += 8.0f;
                if (obj->rot.y > lim[1]) {
                    obj->rot.y = lim[1];
                }
            }
        }
        work->unk12 = work->dir;
        func_8000BB94_main(work->spr[0]);
        func_8000BB94_main(work->spr[1]);
        func_8000BB94_main(work->spr2[0]);
        func_8000BB94_main(work->spr2[1]);
        if (work->state == 0) {
            func_8001C624_main(obj->model[2], HmfModelData[obj->motion[10]].unk02, 0, 6, 0);
            work->state = 1;
            work->timer = 20;
        }
    } else {
        if ((s8)btn < 0) {
            work->dir = 1;
        } else if ((s8)btn > 0) {
            work->dir = 0;
        }
        if (D_8010C75A_end_of_the_line == 0 && D_8010C758_end_of_the_line == 0 && (u8)func_800E6E8C_minigame() == 2) {
            if (work->prevDir != work->dir) {
                HuAudFXPlay(D_8010C622_end_of_the_line[work->index][0]);
            }
            func_8000BB54_main(work->spr[work->dir]);
            sx = sindf(work->angle) * 0.15f + 0.85f;
            func_8000BE5C_main(work->spr[work->dir], sx, sindf(work->angle) * 0.15f + 0.85f);
            func_8000BBD4_main(work->spr[work->dir], D_8010C664_end_of_the_line[work->dir] + work->index * 160, 80);
            func_8000BB94_main(work->spr2[work->dir]);
            func_8000BB94_main(work->spr[work->dir ^ 1]);
            func_8000BB54_main(work->spr2[work->dir ^ 1]);
            func_8000BBD4_main(work->spr2[work->dir ^ 1], D_8010C664_end_of_the_line[work->dir ^ 1] + work->index * 160, 80);
            func_8000BE5C_main(work->spr2[work->dir ^ 1], 0.7f, 0.7f);
            work->angle += 30.0f;
            if (work->angle >= 360.0f) {
                work->angle -= 360.0f;
            }
        } else {
            func_8000BB94_main(work->spr[work->dir]);
            func_8000BB94_main(work->spr[work->dir ^ 1]);
            func_8000BB94_main(work->spr2[work->dir]);
            func_8000BB94_main(work->spr2[work->dir ^ 1]);
        }
    }
    work->prevDir = work->dir;
    if (obj->trans.z < -4100.0f && work->partner->work[1] == 1) {
        if (D_8010C758_end_of_the_line == 0 && D_8010C75A_end_of_the_line == 0) {
            HuAudFXPlay(D_8010C622_end_of_the_line[work->index][6]);
        }
        work->partner->work[1] = 0;
    }
    if (obj->trans.z < -4600.0f) {
        func_8010A91C_end_of_the_line(obj, 10);
        if (work->se != -1) {
            func_80007D2C_main(work->se, 60);
        }
    }
    dz = cosdf(work->rot.y) * (work->speed / 1.08f);
    dx = sindf(work->rot.y) * (work->speed / 1.08f);
    work->pos.x += dx;
    work->pos.z = dz + work->pos.z;
    if (work->pos.z < -3300.0f) {
        if (work->dir == 0) {
            if (work->rot.y > lim[0]) {
                work->rot.y -= 8.0f;
                if (work->rot.y < lim[0]) {
                    work->rot.y = lim[0];
                }
            }
        } else {
            if (work->rot.y < lim[1]) {
                work->rot.y += 8.0f;
                if (work->rot.y > lim[1]) {
                    work->rot.y = lim[1];
                }
            }
        }
    }
    Hu3DModelPosSet(obj->model[1], work->pos.x, work->pos.y, work->pos.z);
    Hu3DModelRotSet(obj->model[1], work->rot.x, work->rot.y, work->rot.z);
    work->unk3C = work->pos.x - sindf(work->rot.y) * 20.0f;
    work->unk44 = work->pos.z - cosdf(work->rot.y) * 20.0f;
    if (work->unk40 > 0.0f) {
        work->unk40 += work->unk74;
        work->unk74 *= 1.15f;
        if (work->unk40 < 0.0f) {
            work->unk40 = 0.0f;
            work->timer = 7;
            func_8001C814_main(obj->model[2], 1, 0);
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C6A8_main(obj->model[3], 0.0f);
        }
    } else if (work->state == 2) {
        if (work->timer == 0) {
            func_8001C624_main(obj->model[2], HmfModelData[obj->motion[9]].unk02, 0, 12, 2);
            work->state = 0;
        } else {
            work->timer--;
        }
    }
    Hu3DModelPosSet(obj->model[3], work->unk3C, work->unk40 + 100.0f, work->unk44);
    Hu3DModelPosSet(obj->model[2], work->unk3C, work->unk40 + 100.0f, work->unk44);
    Hu3DModelRotSet(obj->model[2], 0.0f, work->rot.y, 0.0f);
    Hu3DModelPosSet(obj->model[4], work->unk3C, work->pos.y + 100.0f + 0.0f, work->unk44);
    if (work->unk20 != NULL && work->unk20->work[1] == 0 && D_8010C7D0_end_of_the_line == -1) {
        work->unk82 = 0;
        work->unk80 = 0;
        D_8010C782_end_of_the_line[work->index] = 18;
        work->partner->work[1] = 1;
        obj->func = func_80109E70_end_of_the_line;
        work->partner->func = func_8010B4EC_end_of_the_line;
    }
    if (work->state == 1) {
        if (work->timer == 0) {
            func_8001C624_main(obj->model[2], HmfModelData[obj->motion[0]].unk02, 0, 15, 2);
            work->state = 4;
        } else {
            work->timer--;
        }
    }
}

void func_80109E70_end_of_the_line(omObjData *obj) {
    EotlCartWork *work = obj->data;
    f32 dz;
    f32 dx;
    s16 se;

    dz = cosdf(obj->rot.y) * (work->speed / 1.08f);
    dx = sindf(obj->rot.y) * (work->speed / 1.08f);
    obj->trans.x += dx;
    obj->trans.z = dz + obj->trans.z;
    if (obj->trans.z < -650.0f) {
        func_8010AAC8_end_of_the_line(obj, 6);
        if (D_8010C766_end_of_the_line == 0 && work->unk92 == 0) {
            if (work->unk90 == 0) {
                HuAudFXPlay(D_8010C626_end_of_the_line[work->index][8]);
                work->unk92 = 1;
            } else {
                work->unk90--;
            }
        }
    }
    if (work->unk20 != NULL && work->unk20->work[1] == 0) {
        work->dir = 0;
        work->prevDir = 0;
        if (work->unk12 == D_8010C768_end_of_the_line[work->lap] || D_8010C75A_end_of_the_line == 1) {
            if (D_8010C75A_end_of_the_line == 1) {
                work->lap = 0;
            } else {
                work->lap++;
            }
            if (work->lap < 3) {
                D_8010C782_end_of_the_line[work->index] = 33;
                func_8001C5B4_main(obj->model[2], obj->motion[9]);
                func_8001C814_main(obj->model[2], 2, 2);
                work->state = 0;
                obj->func = func_8010937C_end_of_the_line;
                work->partner->func = func_8010B420_end_of_the_line;
            } else {
                D_8010C758_end_of_the_line = 1;
                D_8010C75E_end_of_the_line[work->index] = 1;
                D_8010C782_end_of_the_line[work->index] = 36;
                func_8001C5B4_main(obj->model[2], obj->motion[0]);
                work->state = 4;
                obj->func = NULL;
            }
        } else {
            D_8010C782_end_of_the_line[work->index] = 35;
            obj->func = func_8010A17C_end_of_the_line;
            work->partner->func = func_8010B588_end_of_the_line;
            func_8001C5B4_main(obj->model[2], obj->motion[8]);
            work->state = 3;
            if (D_8010C766_end_of_the_line == 0) {
                se = func_8004ACE0_main(0x286, work->player);
                func_8004AAD0_main(se, 92);
                if (work->index == 0) {
                    func_8004AE00_main(se, 32);
                } else {
                    func_8004AE00_main(se, 96);
                }
            }
        }
    }
}

void func_8010A17C_end_of_the_line(omObjData *obj) {
    EotlCartWork *work = obj->data;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;

    func_8010C110_end_of_the_line(1, obj, 1000.0f, 2500.0f, 900.0f);
    dy = fabsf(sindf(work->unk54));
    dist = (1.0f - dy) * work->speed;
    dy *= work->speed;
    dz = cosdf(obj->rot.y) * (dist / 1.08f);
    dx = sindf(obj->rot.y) * (dist / 1.08f);
    obj->trans.x += dx;
    obj->trans.z += dz;
    obj->trans.y += dy;
    dz = cosdf(work->rot.y) * (dist / 1.08f);
    dx = sindf(work->rot.y) * (dist / 1.08f);
    work->pos.x = dx + work->pos.x;
    work->pos.z = dz + work->pos.z;
    work->pos.y = dy + work->pos.y;
    Hu3DModelPosSet(obj->model[1], work->pos.x, work->pos.y, work->pos.z);
    Hu3DModelRotSet(obj->model[1], work->rot.x, work->rot.y, work->rot.z);
    Hu3DModelPosSet(obj->model[2], work->pos.x - sindf(work->rot.y) * 20.0f, work->pos.y + 100.0f, work->pos.z - cosdf(work->rot.y) * 20.0f);
    Hu3DModelRotSet(obj->model[2], work->unk54, work->rot.y, 0.0f);
    work->speed *= 0.99f;
    if (obj->trans.z > 200.0f) {
        func_8010AAC8_end_of_the_line(obj, 8);
    }
    if (work->unk20 != NULL && work->unk20->work[1] == 0) {
        work->lap = 0;
        work->dir = 0;
        D_8010C782_end_of_the_line[work->index] = 97;
        work->unk74 = -16.0f;
        work->partner->work[1] = 1;
        func_8001C5B4_main(obj->model[2], obj->motion[11]);
        func_8001C814_main(obj->model[2], 1, 1);
        work->state = 2;
        obj->func = func_8010937C_end_of_the_line;
        work->partner->func = func_8010B420_end_of_the_line;
    }
}

void func_8010A434_end_of_the_line(omObjData *obj) {
    EotlCartWork *work = obj->data;
    f32 vol;
    f32 pitch;

    if (work->partner->work[2] == 1) {
        obj->trans.z -= work->speed;
        work->pos.z -= work->speed;
        Hu3DModelPosSet(obj->model[1], work->pos.x, work->pos.y, work->pos.z);
        Hu3DModelRotSet(obj->model[1], work->rot.x, work->rot.y, work->rot.z);
        Hu3DModelPosSet(obj->model[2], work->pos.x, work->pos.y + 100.0f, work->pos.z);
        Hu3DModelRotSet(obj->model[2], 0.0f, work->rot.y, 0.0f);
        Hu3DModelPosSet(obj->model[4], work->pos.x, work->pos.y + 100.0f, work->pos.z);
        work->speed *= 0.968f;
        if (work->se != -1 && work->speed < 8.0f) {
            vol = (work->speed - 1.0f) * 5.142857f + 36.0f;
            pitch = (work->speed - 1.0f) * 171.42857f + -600.0f;
            func_8004AAD0_main(work->se, vol);
            HuAudFXPitchSet(work->se, (s16)pitch);
        }
        if (work->speed < 1.0f) {
            work->speed = 0.0f;
            work->unk58 = 180.0f;
            if (D_8010C75C_end_of_the_line == 0) {
                HuAudFXPlay(D_8010C626_end_of_the_line[0][2]);
            } else if (work->index == 0) {
                HuAudFXPlay(D_8010C626_end_of_the_line[1][2]);
            }
            if (work->se != -1) {
                HuAudFXStop(work->se);
                work->se = -1;
            }
            func_8010C47C_end_of_the_line(obj);
            if (D_8010C75C_end_of_the_line == 0) {
                func_8001C624_main(obj->model[2], HmfModelData[obj->motion[1]].unk02, 0, 6, 2);
                work->unk5C = 8;
                obj->func = func_8010A708_end_of_the_line;
            } else {
                work->unk5C = 9;
            }
        }
    }
}

void func_8010A708_end_of_the_line(omObjData *obj) {
    EotlWork5C *work = obj->data;

    work->angle -= 5.0f;
    if (work->angle < 65.0f) {
        work->angle = 65.0f;
        func_8001C624_main(obj->model[2], HmfModelData[obj->motion[0]].unk02, 0, 6, 2);
        work->state = 9;
        obj->func = NULL;
    }
    Hu3DModelRotSet(obj->model[2], 0.0f, work->angle, 0.0f);
}

void func_8010A7D0_end_of_the_line(void) {
    omObjData *obj = D_8010C73C_end_of_the_line[D_8010C7D0_end_of_the_line];
    EolRider *rider = obj->data;

    D_8010C5B8_end_of_the_line = rider->player;
    GwPlayer[rider->player].bonusCoin = 10;
    func_8001C624_main(obj->model[2], HmfModelData[obj->motion[2]].unk02, 0, 6, 0);
    func_80045F1C_main(D_800A178C_main[GwPlayer[rider->player].chr][0] | 0x2F, -1, 0);
}

void func_8010A8B4_end_of_the_line(omObjData *obj) {
    func_8001C624_main(obj->model[2], HmfModelData[obj->motion[3]].unk02, 0, 6, 0);
    obj->func = NULL;
    func_800E6F0C_minigame(4);
}

void func_8010A91C_end_of_the_line(omObjData *obj, s32 speed) {
    EolFadeData *fade = obj->data;
    EotlSpriteData *data;

    if (fade->fadeObj == NULL) {
        fade->fadeObj = omAddObj(0x28, 0, 0, -1, func_8010AA1C_end_of_the_line);
        fade->fadeObj->work[0] = fade->index;
        fade->fadeObj->work[1] = 1;
        fade->fadeObj->work[2] = 0;
        fade->fadeObj->work[3] = speed;
        data = D_8010C738_end_of_the_line->data;
        func_8000BB54_main(data->sprA[fade->index]);
        func_8000BBFC_main(data->sprA[fade->index], (s16)fade->fadeObj->work[2]);
        func_8000BBD4_main(data->sprA[fade->index], D_8010C5D0_end_of_the_line[fade->index] + D_8010C5CC_end_of_the_line, 120);
    }
}

void func_8010AA1C_end_of_the_line(omObjData *obj) {
    EotlSpriteData *data = D_8010C738_end_of_the_line->data;

    obj->work[2] += obj->work[3];
    if (obj->work[2] >= 256) {
        obj->work[2] = 255;
        obj->work[1] = 0;
    }
    func_8000BBFC_main(data->sprA[obj->work[0]], (s16)obj->work[2]);
}

void func_8010AA7C_end_of_the_line(EndOfTheLineSeArgs *args) {
    EndOfTheLineSeWork *work = D_8010C738_end_of_the_line->data;

    func_8000BB94_main(work->seNo[args->index]);
    omDelObj(args->obj);
    args->obj = NULL;
}

void func_8010AAC8_end_of_the_line(omObjData *obj, s32 speed) {
    EolFadeData *fade = obj->data;
    EotlSpriteData *data;

    if (fade->fadeObj == NULL) {
        fade->fadeObj = omAddObj(0x28, 0, 0, -1, func_8010ABD4_end_of_the_line);
        fade->fadeObj->work[0] = fade->index;
        fade->fadeObj->work[1] = 1;
        fade->fadeObj->work[2] = 0;
        fade->fadeObj->work[3] = speed;
        fade->unk90 = 15;
        fade->unk92 = 0;
        data = D_8010C738_end_of_the_line->data;
        func_8000BB54_main(data->sprB[fade->index]);
        func_8000BBFC_main(data->sprB[fade->index], (s16)fade->fadeObj->work[2]);
        func_8000BBD4_main(data->sprB[fade->index], D_8010C5D0_end_of_the_line[fade->index] + D_8010C5CC_end_of_the_line, 120);
    }
}

void func_8010ABD4_end_of_the_line(omObjData *obj) {
    EotlSpriteData *data = D_8010C738_end_of_the_line->data;

    obj->work[2] += obj->work[3];
    if (obj->work[2] >= 256) {
        obj->work[2] = 255;
        obj->work[1] = 0;
    }
    func_8000BBFC_main(data->sprB[obj->work[0]], (s16)obj->work[2]);
}

void func_8010AC34_end_of_the_line(EndOfTheLineSeArgs *args) {
    EndOfTheLineSeWork *work = D_8010C738_end_of_the_line->data;

    func_8000BB94_main(work->loopSeNo[args->index]);
    omDelObj(args->obj);
    args->obj = NULL;
}

s16 func_8010AC80_end_of_the_line(omObjData *obj) {
    s16 stick[2];
    EotlCartWork *work;
    u16 dir;
    s32 level;

    stick[0] = 50;
    stick[1] = -50;
    work = obj->data;
    if (work->lap == 3) {
        return 50;
    }
    level = GwPlayer[work->player].cpu_difficulty;
    if (obj->trans.z < -3200.0f) {
        if (work->unk82 == 0) {
            work->unk82 = 1;
            switch (level) {
                case 0:
                    if (rand8() < 190) {
                        dir = D_8010C768_end_of_the_line[work->lap] ^ 1;
                    } else {
                        dir = D_8010C768_end_of_the_line[work->lap];
                    }
                    break;
                case 1:
                    if (rand8() < 128) {
                        dir = (rand8() & 0x80) >> 7;
                    } else {
                        dir = D_8010C768_end_of_the_line[work->lap];
                    }
                    break;
                case 2:
                    if (work->unk7A[work->lap] != -1) {
                        if (rand8() < 220) {
                            dir = D_8010C768_end_of_the_line[work->lap];
                        } else {
                            dir = D_8010C768_end_of_the_line[work->lap] ^ 1;
                        }
                    } else {
                        dir = (rand8() & 0x80) >> 7;
                    }
                    break;
                case 3:
                    if (work->unk7A[work->lap] != -1) {
                        if (rand8() < 220) {
                            dir = D_8010C768_end_of_the_line[work->lap];
                        } else {
                            dir = D_8010C768_end_of_the_line[work->lap] ^ 1;
                        }
                    } else {
                        dir = (rand8() & 0x80) >> 7;
                    }
                    break;
            }
            if (D_8010C762_end_of_the_line != 0) {
                if (D_8010C764_end_of_the_line == work->index) {
                    dir = D_8010C768_end_of_the_line[work->lap];
                } else if (work->lap == 2) {
                    dir = D_8010C768_end_of_the_line[2] ^ 1;
                }
            }
            work->unk84 = dir;
            work->unk7A[work->lap] = dir;
        } else {
            return stick[work->unk84];
        }
    }
    if (work->unk82 == 0) {
        if (work->unk80 != 0) {
            work->unk80--;
        } else {
            work->unk84 = (rand8() & 0x80) >> 7;
            work->unk80 = rand8() % 30 + 10;
        }
    }
    return stick[work->unk84];
}

void func_8010AF28_end_of_the_line(omObjData *obj) {
    EotlCartSe *cart;
    s32 i;

    switch (D_8010C754_end_of_the_line) {
        case 0:
            WipeCreateIn(0xFF, 0x10);
            D_8010C754_end_of_the_line = 1;
            break;
        case 1:
            if (WipeStatGet() != 0) {
                break;
            }
            obj->work[1] = 1;
            if (obj->work[0] == 1) {
                omDelObj(obj);
                D_8010C730_end_of_the_line = 0;
                func_800E6F0C_minigame(1);
            }
            for (i = 0; i < 2; i++) {
                cart = D_8010C73C_end_of_the_line[i]->data;
                if (cart->se == -1) {
                    cart->se = HuAudFXPlay(D_8010C626_end_of_the_line[i][0]);
                    cart->vol = 0x48;
                    func_8004AAD0_main(cart->se, 0x48);
                    HuAudFXPitchSet(cart->se, 0x258);
                    func_80007D2C_main(cart->se, 0x16);
                }
            }
            break;
    }
}

typedef struct EotlLeader {
    /* 0x00 */ char pad0[4];
    /* 0x04 */ omObjData *obj;
    /* 0x08 */ char pad8[0x54];
    /* 0x5C */ u16 state;
} EotlLeader;

void func_8010B064_end_of_the_line(void) {
    EotlLeader *work = D_8010C73C_end_of_the_line[D_8010C7D0_end_of_the_line]->data;

    switch (D_8010C756_end_of_the_line) {
        case 0:
            if (work->state == 8) {
                D_8010C756_end_of_the_line = 1;
                work->obj->func = func_8010BE24_end_of_the_line;
            }
            break;
        case 1:
            if (work->state == 9) {
                if (D_8010C75C_end_of_the_line == 0) {
                    func_8010A7D0_end_of_the_line();
                } else {
                    func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[0]);
                    func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[1]);
                }
                func_800E6F0C_minigame(4);
                D_8010C756_end_of_the_line = 2;
            }
            break;
        case 2:
            break;
        case 3:
            if (D_800EB934_minigame == 1) {
                func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[0]);
                func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[1]);
            }
            break;
    }
}

void func_8010B190_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EotlPlayerWork *work = parent->data;
    s32 index = work->index;

    D_8010C7A0_end_of_the_line[index].x = work->pos2.x;
    D_8010C7A0_end_of_the_line[index].y = work->pos2.y + 0.0f;
    D_8010C7A0_end_of_the_line[index].z = work->pos2.z;
    D_8010C788_end_of_the_line[index].x = work->pos2.x;
    D_8010C788_end_of_the_line[index].y = 200.0f;
    D_8010C788_end_of_the_line[index].z = D_8010C7A0_end_of_the_line[index].z - 1000.0f;
}


void func_8010B234_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EndOfTheLineWork *work = parent->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 200.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
        D_8010C788_end_of_the_line[index].x = parent->trans.x;
        D_8010C788_end_of_the_line[index].y = D_8010C7A0_end_of_the_line[index].y + 700.0f;
        D_8010C788_end_of_the_line[index].z = D_8010C7A0_end_of_the_line[index].z + 600.0f;
    }
}

void func_8010B300_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EotlOrbitWork *work = parent->data;
    EotlOrbit *orbit = work->orbitObj->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        if (orbit->timer != 0) {
            D_8010C738_end_of_the_line->work[0] = 1;
            parent->func = func_8010937C_end_of_the_line;
            D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
            D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 200.0f;
            D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
            orbit->y += orbit->dy;
            orbit->z += orbit->dz;
            D_8010C788_end_of_the_line[index].y = parent->trans.y + 200.0f + orbit->y;
            D_8010C788_end_of_the_line[index].z = parent->trans.z + orbit->z;
            orbit->timer--;
        } else {
            work->orbitObj->func = func_8010B420_end_of_the_line;
            func_8010B420_end_of_the_line(obj);
        }
    }
}

void func_8010B420_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EndOfTheLineWork *work = parent->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 200.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
        D_8010C788_end_of_the_line[index].x = parent->trans.x;
        D_8010C788_end_of_the_line[index].y = D_8010C7A0_end_of_the_line[index].y + 500.0f;
        D_8010C788_end_of_the_line[index].z = D_8010C7A0_end_of_the_line[index].z + 1000.0f;
    }
}

void func_8010B4EC_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EndOfTheLineWork *work = parent->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = 0.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
        D_8010C788_end_of_the_line[index].x = parent->trans.x;
        D_8010C788_end_of_the_line[index].y = 0.0f;
        D_8010C788_end_of_the_line[index].z = D_8010C7A0_end_of_the_line[index].z + 10.0f;
    }
}

void func_8010B588_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    s32 index = *(u16 *)parent->data;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 100.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
    }
    D_8010C788_end_of_the_line[index].x = -2200.0f;
    D_8010C788_end_of_the_line[index].y = -1100.0f;
    D_8010C788_end_of_the_line[index].z = 700.0f;
}

extern f32 D_8010C668_end_of_the_line;

void func_8010B640_end_of_the_line(omObjData *obj) {
    s32 idx;
    EotlMainWork *main;
    EndOfTheLineWork *other;
    EotlRect *scissor;
    EotlRect *view;
    s16 w;

    idx = ((EndOfTheLineWork *)((omObjData *)obj->work[0])->data)->index;
    main = D_8010C738_end_of_the_line->data;
    other = D_8010C73C_end_of_the_line[idx ^ 1]->data;
    if (obj->work[2] == 0) {
        D_8010C766_end_of_the_line = 1;
        view = &D_8010C610_end_of_the_line[idx];
        scissor = &D_8010C600_end_of_the_line[idx];
        if (idx == 0) {
            D_8010C5CC_end_of_the_line += 4.0f;
            if (D_8010C5CC_end_of_the_line >= 320.0f) {
                D_8010C5CC_end_of_the_line = 320.0f;
                obj->work[2] = 1;
            }
            func_8000BBD4_main(main->sprA[idx], D_8010C5CC_end_of_the_line - 160.0f, 120);
            func_8000BBD4_main(main->sprA[1], D_8010C5CC_end_of_the_line + 160.0f, 120);
            func_8000BBD4_main(main->sprB[2], D_8010C5CC_end_of_the_line, 120);
            func_8000BBD4_main(main->se[other->index + 4], D_8010C5D0_end_of_the_line[other->index] + D_8010C5CC_end_of_the_line, 120);
            func_8000BBD4_main(main->se[other->index + 2], D_8010C5D0_end_of_the_line[other->index] + D_8010C5CC_end_of_the_line, 120);
            func_8000BBD4_main(main->se[other->index], D_8010C5D0_end_of_the_line[other->index] + D_8010C5CC_end_of_the_line, 120);
            scissor->x1 = scissor->x1 + 4.0f;
            ScissorSet(idx, scissor->x0, scissor->y0, scissor->x1, scissor->y1);
            ScissorSet(1, scissor->x1 + 1, D_8010C600_end_of_the_line[1].y0, D_8010C600_end_of_the_line[1].x1, D_8010C600_end_of_the_line[1].y1);
            w = view->x1 + (D_8010C5CC_end_of_the_line - 160.0f) * 320.0f / 159.0f;
            ViewportSet(idx, view->x0, view->y0, 511.0f, w, view->y1, 511.0f);
        } else {
            D_8010C5CC_end_of_the_line -= 4.0f;
            if (D_8010C5CC_end_of_the_line <= 0.0f) {
                D_8010C5CC_end_of_the_line = 0.0f;
                obj->work[2] = 1;
            }
            func_8000BBD4_main(main->sprA[idx], D_8010C5CC_end_of_the_line + 160.0f, 120);
            func_8000BBD4_main(main->sprA[0], D_8010C5CC_end_of_the_line - 160.0f, 120);
            func_8000BBD4_main(main->sprB[2], D_8010C5CC_end_of_the_line, 120);
            func_8000BBD4_main(main->se[other->index + 4], D_8010C5D0_end_of_the_line[other->index] + D_8010C5CC_end_of_the_line, 120);
            func_8000BBD4_main(main->se[other->index + 2], D_8010C5D0_end_of_the_line[other->index] + D_8010C5CC_end_of_the_line, 120);
            func_8000BBD4_main(main->se[other->index], D_8010C5D0_end_of_the_line[other->index] + D_8010C5CC_end_of_the_line, 120);
            scissor->x0 = scissor->x0 - 4.0f;
            ScissorSet(idx, scissor->x0, scissor->y0, scissor->x1, scissor->y1);
            ScissorSet(0, D_8010C600_end_of_the_line[0].x0, D_8010C600_end_of_the_line[0].y0, D_8010C600_end_of_the_line[1].x0 - 1, D_8010C600_end_of_the_line[0].y1);
            w = view->x1 - (160.0f - D_8010C5CC_end_of_the_line) * 320.0f / 159.0f;
            ViewportSet(idx, view->x0, view->y0, 511.0f, w, view->y1, 511.0f);
        }
    }
    D_8010C668_end_of_the_line = 1.0f;
    D_8010C7A0_end_of_the_line[idx].x = 400.0f;
    D_8010C7A0_end_of_the_line[idx].y = 400.0f;
    D_8010C7A0_end_of_the_line[idx].z = 0.0f;
    D_8010C788_end_of_the_line[idx].x = 1660.0f;
    D_8010C788_end_of_the_line[idx].y = 1030.0f;
    D_8010C788_end_of_the_line[idx].z = 810.0f;
    func_8000BE5C_main(main->sprA[idx], 1.0f, 1.0f);
    Hu3DCamSetPerspective(idx, 33.0f, 80.0f, 20000.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010BE24_end_of_the_line);

void func_8010BF64_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EndOfTheLineWork *work = parent->data;
    s32 idx = work->index;
    EotlMainWork *main = D_8010C738_end_of_the_line->data;

    D_8010C7A0_end_of_the_line[idx].x = 400.0f;
    D_8010C7A0_end_of_the_line[idx].y = 400.0f;
    D_8010C7A0_end_of_the_line[idx].z = 0.0f;
    D_8010C788_end_of_the_line[idx].x = 1660.0f;
    D_8010C788_end_of_the_line[idx].y = 1030.0f;
    D_8010C788_end_of_the_line[idx].z = 810.0f;
    func_8000BE5C_main(main->sprA[idx], 1.0f, 1.0f);
    Hu3DCamSetPerspective(idx, 33.0f, 80.0f, 20000.0f);
    obj->work[2] = 1;
}


void func_8010C060_end_of_the_line(omObjData *obj) {
    u32 i;

    for (i = 0; i < obj->work[0]; i++) {
        Hu3DCamSetPositionOrientation((s16)i, &D_8010C788_end_of_the_line[i], &D_8010C7A0_end_of_the_line[i], &D_8010C7B8_end_of_the_line[i]);
        Hu3DCamUpdateMtx((s16)i);
    }
}

void func_8010C110_end_of_the_line(u16 type, omObjData *obj, f32 x, f32 y, f32 z) {
    Vec at;
    Vec eye;
    Vec pos;
    f32 len;
    s32 index = *(u16 *)obj->data;
    s32 i;

    eye.x = D_8010C788_end_of_the_line[index].x - x;
    eye.y = D_8010C788_end_of_the_line[index].y - y;
    eye.z = D_8010C788_end_of_the_line[index].z - z;
    len = HuSqrtf(eye.x * eye.x + eye.y * eye.y + eye.z * eye.z);
    eye.x /= len;
    eye.y /= len;
    eye.z /= len;
    at.x = D_8010C7A0_end_of_the_line[index].x - x;
    at.y = D_8010C7A0_end_of_the_line[index].y - y;
    at.z = D_8010C7A0_end_of_the_line[index].z - z;
    len = HuSqrtf(at.x * at.x + at.y * at.y + at.z * at.z);
    at.x /= len;
    at.y /= len;
    at.z /= len;
    at.x = eye.x * D_8010C6C0_end_of_the_line[type].x + (1.0f - D_8010C6C0_end_of_the_line[type].x) * at.x;
    at.y = eye.y * D_8010C6C0_end_of_the_line[type].y + (1.0f - D_8010C6C0_end_of_the_line[type].y) * at.y;
    at.z = eye.z * D_8010C6C0_end_of_the_line[type].z + (1.0f - D_8010C6C0_end_of_the_line[type].z) * at.z;
    for (i = 0; i < 5; i++) {
        pos.x = x + at.x * D_8010C670_end_of_the_line[type][i];
        pos.y = y + at.y * D_8010C670_end_of_the_line[type][i];
        pos.z = z + at.z * D_8010C670_end_of_the_line[type][i];
        Hu3DModelPosSet(D_8010C738_end_of_the_line->model[i * 2 + 20 + index], pos.x, pos.y, pos.z);
        Hu3DModelScaleSet(D_8010C738_end_of_the_line->model[i * 2 + 20 + index], D_8010C698_end_of_the_line[type][i], D_8010C698_end_of_the_line[type][i], D_8010C698_end_of_the_line[type][i]);
    }
}

void func_8010C3F4_end_of_the_line(void) {
    omObjData *obj;
    s32 i;

    for (i = 0; i < 2; i++) {
        obj = omAddObj(0x28, 1, 0, -1, NULL);
        D_8010C74C_end_of_the_line[i] = obj;
        obj->model[0] = func_8000B108_main(0x540012, 0xA8D);
    }
}

void func_8010C47C_end_of_the_line(omObjData *obj) {
    u16 idx = *(u16 *)obj->data;

    omSetTra(D_8010C74C_end_of_the_line[idx], obj->trans.x + 150.0f, obj->trans.y + 50.0f, obj->trans.z + 100.0f);
    omSetSca(D_8010C74C_end_of_the_line[idx], 3.0f, 3.0f, 3.0f);
    func_8001C258_main(D_8010C74C_end_of_the_line[idx]->model[0], 4, 0);
    func_8001C8A8_main(D_8010C74C_end_of_the_line[idx]->model[0], D_8010C5C8_end_of_the_line[idx]);
    func_8001C814_main(D_8010C74C_end_of_the_line[idx]->model[0], 2, 2);
    D_8010C74C_end_of_the_line[idx]->func = (void (*)(omObjData *))func_8010C574_end_of_the_line;
}

void func_8010C574_end_of_the_line(void) {
}

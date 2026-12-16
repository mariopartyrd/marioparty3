#include "common.h"

extern u16 D_800D530C_main;

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_80107DD8_majinlamp(omObjData *);

void func_80107E64_majinlamp(void);

extern s32 D_80108350_majinlamp[32];

extern s16 D_80108338_majinlamp;
extern s16 D_8010833A_majinlamp;

void func_80106E74_majinlamp(void);
void func_8010771C_majinlamp(void);

extern s32 D_8010833C_majinlamp;
void func_80107F54_majinlamp(void);
void func_80107E40_majinlamp(void);
void func_80107D98_majinlamp(void);
void func_80107E1C_majinlamp(omObjData *);

extern f32 D_801080D0_majinlamp;
extern f32 D_801080D4_majinlamp;
extern f32 D_801080D8_majinlamp;
extern f32 D_801080DC_majinlamp;
extern f32 D_801080E0_majinlamp;
extern f32 D_801080E4_majinlamp;
extern Vec D_801082E4_majinlamp;
extern Vec D_801082F0_majinlamp;
extern Vec D_801082FC_majinlamp;
extern Vec D_80108308_majinlamp;
extern Vec D_80108314_majinlamp;
extern Vec D_80108320_majinlamp;

extern s16 D_801080E8_majinlamp;
extern s16 D_801080EA_majinlamp;
extern s16 D_801080EC_majinlamp;
extern f32 D_801080F0_majinlamp;
extern Object *D_8010832C_majinlamp;

void func_80107EA0_majinlamp(void);
extern Process *D_801082E0_majinlamp;

void func_801059A0_majinlamp(void) {
    D_8010833C_majinlamp = GwSystem.current_player_index;
    omInitObjMan(0x50, 0x50);
    func_80107F54_majinlamp();
    func_80107E40_majinlamp();
    func_8005A6B0_main();
    omAddPrcObj(func_80107D98_majinlamp, 0x300, 0x4000, 0);
    omAddObj(0x1000, 0, 0, -1, func_80107E1C_majinlamp);
}

void func_80105A20_majinlamp(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_80108350_majinlamp[i] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_80105A50_majinlamp);

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_80105B14_majinlamp);

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_80105CA8_majinlamp);

#define MJL_ARC(o, f) (sinf((f32)(o)->work[1] * 180.0f / (f32)(o)->work[2] * M_DTOR) * (o)->rot.f - sinf((f32)((o)->work[1] + 1) * 180.0f / (f32)(o)->work[2] * M_DTOR) * (o)->rot.f)

void func_80105E2C_majinlamp(omObjData *arg0) {
    Object *obj = arg0->data;

    arg0->work[1]--;
    if (obj == NULL) {
        if (arg0->work[1] == 0) {
            GwPlayer[arg0->work[0]].player_obj->coords.x = arg0->trans.x;
            GwPlayer[arg0->work[0]].player_obj->coords.y = arg0->trans.y;
            GwPlayer[arg0->work[0]].player_obj->coords.z = arg0->trans.z;
            omDelObj(arg0);
            return;
        }
        GwPlayer[arg0->work[0]].player_obj->coords.x += arg0->scale.x;
        GwPlayer[arg0->work[0]].player_obj->coords.y += arg0->scale.y;
        GwPlayer[arg0->work[0]].player_obj->coords.z += arg0->scale.z;
        GwPlayer[arg0->work[0]].player_obj->coords.x += MJL_ARC(arg0, x);
        GwPlayer[arg0->work[0]].player_obj->coords.y += MJL_ARC(arg0, y);
        GwPlayer[arg0->work[0]].player_obj->coords.z += MJL_ARC(arg0, z);
    } else {
        if (arg0->work[1] == 0) {
            obj->coords.x = arg0->trans.x;
            obj->coords.y = arg0->trans.y;
            obj->coords.z = arg0->trans.z;
            arg0->data = NULL;
            omDelObj(arg0);
            return;
        }
        obj->coords.x += arg0->scale.x;
        obj->coords.y += arg0->scale.y;
        obj->coords.z += arg0->scale.z;
        obj->coords.x += MJL_ARC(arg0, x);
        obj->coords.y += MJL_ARC(arg0, y);
        obj->coords.z += MJL_ARC(arg0, z);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_80106634_majinlamp);

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_801067EC_majinlamp);

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_801069B8_majinlamp);

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_80106BB0_majinlamp);

typedef struct MajinLampHolder {
    /* 0x00 */ char pad0[0x24];
    /* 0x24 */ Object *model;
} MajinLampHolder;
extern MajinLampHolder *D_80108334_majinlamp;

typedef struct MajinLampBob {
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ f32 angle;
} MajinLampBob;

void func_80106D3C_majinlamp(MajinLampBob *bob) {
    if (D_801080EC_majinlamp != 0) {
        D_8010832C_majinlamp->velocity.x = sindf(bob->angle) * 30.0f;
        bob->angle += 2.0f;
        if (bob->angle >= 360.0f) {
            bob->angle -= 360.0f;
        }
    }
    if (D_801080E8_majinlamp != 0) {
        D_80108334_majinlamp->model->velocity.x = D_801080F0_majinlamp * D_8010832C_majinlamp->scale.x + D_8010832C_majinlamp->velocity.x;
        HuVecCopy3F(&D_80108334_majinlamp->model->coords, &D_8010832C_majinlamp->coords);
        HuVecCopy3F(&D_80108334_majinlamp->model->scale, &D_8010832C_majinlamp->scale);
    }
    if (D_801080EA_majinlamp != 0) {
        D_80108334_majinlamp->model->rot.x = D_8010832C_majinlamp->rot.x;
        D_80108334_majinlamp->model->rot.z = D_8010832C_majinlamp->rot.z;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_80106E74_majinlamp);

INCLUDE_ASM("asm/nonmatchings/overlays/majinlamp/3C7EC0", func_8010771C_majinlamp);

void func_80107D98_majinlamp(void) {
    func_80106E74_majinlamp();
    func_8010771C_majinlamp();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80107DD8_majinlamp(omObjData *arg0) {
    if (WipeStatGet() == 0) {
        func_801080C4_majinlamp();
        func_80107E64_majinlamp();
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_80107E1C_majinlamp(omObjData *arg0) {
    if (D_800D530C_main != 0) {
        arg0->func = func_80107DD8_majinlamp;
    }
}

void func_80107E40_majinlamp(void) {
    MBModelInit();
    func_800F26E8_shared_board();
}

void func_80107E64_majinlamp(void) {
    HuSprKill(D_8010833A_majinlamp);
    HuSprGrpKill(D_80108338_majinlamp);
    func_800F27C4_shared_board();
    MBModelClose();
}

void func_80107EA0_majinlamp(void) {
    while (TRUE) {
        Hu3DCamSetPerspective(0, D_801080D0_majinlamp, D_801080D4_majinlamp, D_801080D8_majinlamp);
        Hu3DCamSetPositionOrientation(0, &D_801082E4_majinlamp, &D_801082F0_majinlamp, &D_801082FC_majinlamp);
        Hu3DCamUpdateMtx(0);
        Hu3DCamSetPerspective(1, D_801080DC_majinlamp, D_801080E0_majinlamp, D_801080E4_majinlamp);
        Hu3DCamSetPositionOrientation(1, &D_80108308_majinlamp, &D_80108314_majinlamp, &D_80108320_majinlamp);
        Hu3DCamUpdateMtx(1);
        HuPrcVSleep();
    }
}

void func_80107F54_majinlamp(void) {
    Hu3DCamInit(2);
    D_801082E0_majinlamp = omAddPrcObj(func_80107EA0_majinlamp, 0x1001, 0, 0);
    omPrcSetStatBit(D_801082E0_majinlamp, 0x80);
    HuVecCopyXYZ(&D_801082E4_majinlamp, 0.0f, 0.0f, 5000.0f);
    HuVecCopyXYZ(&D_801082F0_majinlamp, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&D_801082FC_majinlamp, 0.0f, 1.0f, 0.0f);
    Hu3DCamSetPerspective(0, D_801080D0_majinlamp, D_801080D4_majinlamp, D_801080D8_majinlamp);
    Hu3DCamSetPositionOrientation(0, &D_801082E4_majinlamp, &D_801082F0_majinlamp, &D_801082FC_majinlamp);
    Hu3DCamUpdateMtx(0);
    HuVecCopyXYZ(&D_80108308_majinlamp, 0.0f, 0.0f, 5000.0f);
    HuVecCopyXYZ(&D_80108314_majinlamp, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&D_80108320_majinlamp, 0.0f, 1.0f, 0.0f);
    Hu3DCamSetPerspective(1, D_801080DC_majinlamp, D_801080E0_majinlamp, D_801080E4_majinlamp);
    Hu3DCamSetPositionOrientation(1, &D_80108308_majinlamp, &D_80108314_majinlamp, &D_80108320_majinlamp);
    Hu3DCamUpdateMtx(1);
}

void func_801080C4_majinlamp(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/majinlamp/3C7EC0", D_80108270_majinlamp);

INCLUDE_RODATA("asm/nonmatchings/overlays/majinlamp/3C7EC0", D_80108290_majinlamp);

INCLUDE_RODATA("asm/nonmatchings/overlays/majinlamp/3C7EC0", D_801082B0_majinlamp);

INCLUDE_RODATA("asm/nonmatchings/overlays/majinlamp/3C7EC0", D_801082BC_majinlamp);

INCLUDE_RODATA("asm/nonmatchings/overlays/majinlamp/3C7EC0", D_801082C8_majinlamp);

INCLUDE_RODATA("asm/nonmatchings/overlays/majinlamp/3C7EC0", D_801082D4_majinlamp);

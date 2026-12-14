#include "common.h"

extern s32 D_8010DE5C_aces_high;
extern u16 D_8010DE88_aces_high;
extern s16 D_8010DE96_aces_high;

typedef struct AcesHighPlaneData {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 camera;
} AcesHighPlaneData;
extern Vec D_8010DEA8_aces_high;
extern Vec D_8010DEB4_aces_high;
extern Vec D_8010DEC0_aces_high;

extern s32 D_8010DE60_aces_high;
extern s16 D_8010DE8C_aces_high;
extern s16 D_8010DE8E_aces_high;
extern s16 D_8010DE90_aces_high;
void func_80105E84_aces_high(omObjData *);

typedef struct AcesHighSprWork {
    /* 0x00 */ char unk00[0x28];
    /* 0x28 */ u16 sprites[2];
} AcesHighSprWork;
extern omObjData **D_8010DE68_aces_high;

extern omObjData *D_8010DE80_aces_high;
extern u16 D_8010DF20_aces_high;
void func_8010CA6C_aces_high(omObjData *);

typedef struct AcesHigh74 {
    char pad[0x54];
    s32 unk54;
} AcesHigh74;
typedef struct AcesHighWork74 {
    char pad[0x74];
    AcesHigh74 *unk74;
} AcesHighWork74;
extern s32 *D_8010DE70_aces_high[];
void func_80047E90_main(s32, s32);

typedef struct AhCamWork {
    char pad0[2];
    u16 cam;
    char pad4[0x88];
    f32 rotY;
} AhCamWork;

typedef struct AhPlaneState {
    u16 state;
    u16 camera;
} AhPlaneState;

void func_80047C0C_main(u16, s32);
s32 *func_80047DBC_main(s16);
void func_8010B760_aces_high(omObjData *obj);
extern omObjData *D_8010DE6C_aces_high;
extern s32 D_8010DC90_aces_high[];
extern s16 D_8010DED0_aces_high[];
extern s16 D_8010DEF8_aces_high[];

typedef struct AhCamFollow {
    /* 0x00 */ char pad0[2];
    /* 0x02 */ u16 cam;
    /* 0x04 */ omObjData *target;
} AhCamFollow;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801059A0_aces_high);

void func_80105E44_aces_high(omObjData *obj) {
    D_8010DE60_aces_high = 0;
    D_8010DE5C_aces_high = 0;
    D_8010DE8C_aces_high = 4;
    D_8010DE8E_aces_high = -1;
    D_8010DE90_aces_high = 0;
    obj->func = func_80105E84_aces_high;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80105E84_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80105FC8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801061E0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801062DC_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801068F4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80106B70_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80106D2C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80106EC0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801071D4_aces_high);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", D_8010DD48_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80107654_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80107F98_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801081A8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010843C_aces_high);

void func_801085B0_aces_high(void) {
    AcesHighSprWork *work;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        work = D_8010DE68_aces_high[i]->data;
        for (j = 0; j < 2; j++) {
            func_8000BB94_main(work->sprites[j]);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010862C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_801088A4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010951C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80109928_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_80109EEC_aces_high);

f32 func_8010A0F0_aces_high(omObjData *obj) {
    AhPlaneState *plane = obj->data;
    f32 best = 1e7f;
    f32 dist;
    omObjData **list;
    omObjData *other;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        if (i != plane->camera) {
            list = (omObjData **)D_8010DE70_aces_high[i];
            for (j = 0; j < 5; j++) {
                other = list[j];
                if (other != NULL && ((AhPlaneState *)other->data)->state == 1) {
                    dist = HuSqrtf((other->trans.x - obj->trans.x) * (other->trans.x - obj->trans.x) +
                                   (other->trans.y - obj->trans.y) * (other->trans.y - obj->trans.y) +
                                   (other->trans.z - obj->trans.z) * (other->trans.z - obj->trans.z));
                    if (dist < best) {
                        best = dist;
                    }
                }
            }
        }
    }
    return best;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010A214_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010A51C_aces_high);

void func_8010A884_aces_high(omObjData *obj) {
    AhCamFollow *work = obj->data;
    f32 rx = CRotM[work->cam].x;
    f32 ry = CRotM[work->cam].y;

    work->target->trans.x = CenterM[work->cam].x + sindf(ry) * cosdf(rx) * CZoomM[work->cam];
    work->target->trans.y = CenterM[work->cam].y + -sindf(rx) * CZoomM[work->cam];
    work->target->trans.z = CenterM[work->cam].z + cosdf(ry) * cosdf(rx) * CZoomM[work->cam];
}

void func_8010A9D4_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AhCamWork *work = plane->data;

    f32 pitch = (plane->trans.y - -250.0f) * 0.08f;

    CRotM[work->cam].x = pitch;
    CRotM[work->cam].z = 0.0f;
    CRotM[work->cam].y = work->rotY;
    CenterM[work->cam].x = plane->trans.x;
    CenterM[work->cam].y = 0.0f;
    CenterM[work->cam].z = plane->trans.z;
    CZoomM[work->cam] = 650.0f;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", D_8010DDA8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AADC_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010ACE0_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AD4C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AE30_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B0E8_aces_high);

void func_8010B224_aces_high(omObjData *obj) {
    Hu3DCamSetPositionOrientation((s16)obj->work[0], &D_8010DEA8_aces_high, &D_8010DEB4_aces_high, &D_8010DEC0_aces_high);
    Hu3DCamUpdateMtx((s16)obj->work[0]);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B26C_aces_high);

void func_8010B4BC_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AcesHighPlaneData *data = plane->data;
    f32 rx;
    f32 ry;

    D_8010DEB4_aces_high.x = sindf(plane->rot.y) * 30.0f + plane->trans.x;
    D_8010DEB4_aces_high.z = cosdf(plane->rot.y) * 30.0f + plane->trans.z;
    D_8010DEB4_aces_high.y = plane->trans.y + 100.0f;
    CRotM[data->camera].y = atan2df(plane->trans.x - D_8010DEA8_aces_high.x, plane->trans.z - D_8010DEA8_aces_high.z);
    rx = CRotM[data->camera].x;
    ry = CRotM[data->camera].y;
    D_8010DEC0_aces_high.x = sindf(ry) * sindf(rx);
    D_8010DEC0_aces_high.y = cosdf(rx);
    D_8010DEC0_aces_high.z = cosdf(ry) * sindf(rx);
}

void func_8010B618_aces_high(void) {
    s32 i;

    D_8010DE6C_aces_high = omAddObj(28, 4, 0, -1, func_8010B760_aces_high);
    for (i = 0; i < 4; i++) {
        D_8010DE6C_aces_high->model[i] = func_8000B108_main(D_8010DC90_aces_high[GwPlayer[i].chr], 0xADD);
    }
    for (i = 0; i < 20; i++) {
        D_8010DED0_aces_high[i] = 0;
        D_8010DEF8_aces_high[i] = func_8000B108_main(0x380020, 0xADD);
    }
    for (i = 0; i < 4; i++) {
        func_80047C0C_main(i + 1, 5);
        D_8010DE70_aces_high[i] = func_80047DBC_main(i + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B760_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B9F4_aces_high);

void func_8010BCC4_aces_high(void) {
    s32 *list;
    AcesHighWork74 *new_var;
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        list = D_8010DE70_aces_high[i];
        for (j = 0; j < 5; j++) {
            if (list[j] != 0) {
                func_80047E90_main(list[j], 1);
            }
        }

        new_var = (AcesHighWork74 *)D_8010DE68_aces_high[i]->data;
        for (j = 0; j < 4; j++) {
            new_var->unk74->unk54 = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010BD84_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010BF3C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010C288_aces_high);

void func_8010C9DC_aces_high(void) {
    omObjData *obj = omAddObj(30, 0, 0, -1, func_8010CA6C_aces_high);

    D_8010DE80_aces_high = obj;
    obj->work[0] = 1;
    D_8010DF20_aces_high = InitEspriteSlot(func_8000B838_main(0x38001C), 0, 0);
    func_8000BBD4_main(D_8010DF20_aces_high, 160, 120);
    func_8000BCC8_main(D_8010DF20_aces_high, 0x8064);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010CA6C_aces_high);

void func_8010CD88_aces_high(omObjData *arg0) {
    switch (D_8010DE88_aces_high) { /* irregular */
        case 0:
            WipeCreateIn(0xFF, 0x10);
            D_8010DE88_aces_high = 1;
            return;
        case 1:
            if (WipeStatGet() == 0) {
                D_8010DE88_aces_high = 2;
                D_8010DE96_aces_high = HuAudFXPlay(0x3AC);
                HuAudFXPlay(0x3B3);
                return;
            }
            return;
        case 2:
            if ((func_800E6E8C_minigame() & 0xFF) == 1) {
                omDelObj(arg0);
                D_8010DE5C_aces_high = 0;
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010CE5C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010CFF8_aces_high);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", D_8010DE28_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010D1D8_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010D6D4_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010D994_aces_high);

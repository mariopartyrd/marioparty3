#include "common.h"
double fabs(double);

extern omObjData *D_8010DE5C_aces_high;
extern u16 D_8010DE88_aces_high;
extern s16 D_8010DE96_aces_high;

typedef struct AcesHighPlaneData {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 camera;
} AcesHighPlaneData;
extern Vec D_8010DEA8_aces_high;
extern Vec D_8010DEB4_aces_high;
extern Vec D_8010DEC0_aces_high;

extern omObjData *D_8010DE60_aces_high;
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

void func_80105E44_aces_high(omObjData *);
typedef struct AcesRect {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
} AcesRect;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern u8 D_8010DB40_aces_high[];
extern AcesRect D_8010DB70_aces_high[4];
extern AcesRect D_8010DBB0_aces_high[4];
extern Vec D_8010DBF0_aces_high;
extern omObjData *D_8010DE64_aces_high;
extern omObjData *D_8010DE84_aces_high;
extern Vec D_8010DE98_aces_high;
extern s16 D_8010DEA4_aces_high;
extern s16 D_8010DEA6_aces_high;
void HmfLightStatSet(s32, s32, s32);
void func_8000B710_main(s32);
void func_800E5EA0_minigame(void *);
void func_80105FC8_aces_high(omObjData *);
void func_801062DC_aces_high(omObjData *);
void func_8010B618_aces_high(void);
void func_8010C9DC_aces_high(void);

void func_801059A0_aces_high(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(80, 0);
    func_8004A208_main();
    func_8000B690_main(4);
    func_8000B710_main(4);
    for (i = 0; i < 4; i++) {
        CZoomM[i] = 1500.0f;
        CRotM[i].x = -5.0f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = 0.0f;
        CenterM[i].z = 0.0f;
        Hu3DCamSetPerspective(i, 90.0f, 80.0f, 14000.0f);
        ScissorSet(i, D_8010DB70_aces_high[i].x0, D_8010DB70_aces_high[i].y0, D_8010DB70_aces_high[i].x1, D_8010DB70_aces_high[i].y1);
        ViewportSet(i, D_8010DBB0_aces_high[i].x0, D_8010DBB0_aces_high[i].y0, 511.0f, D_8010DBB0_aces_high[i].x1, D_8010DBB0_aces_high[i].y1, 511.0f);
    }
    {
        omObjData *cam = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);

        D_8010DE84_aces_high = cam;
        cam->work[0] = 4;
        omSetStatBit(cam, 0xA0);
    }
    D_8010DE98_aces_high.x = D_8010DBF0_aces_high.x;
    D_8010DE98_aces_high.y = D_8010DBF0_aces_high.y;
    D_8010DE98_aces_high.z = D_8010DBF0_aces_high.z;
    func_8001F38C_main((u8)D_8010DE98_aces_high.x, (u8)D_8010DE98_aces_high.y, (u8)D_8010DE98_aces_high.z);
    HmfLightMaxSet(3);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, 3.0f, 89.0f, 80.0f);
    HmfLightStatSet(1, 1, 1);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(3, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(0, 0, 0, -1, func_80105E44_aces_high);
    obj = D_8010DE64_aces_high = omAddObj(10, 4, 0, -1, func_80105FC8_aces_high);
    omSetStatBit(obj, 0xA0);
    omSetStatBit(D_8010DE64_aces_high, 0x100);
    func_800E5EA0_minigame(D_8010DB40_aces_high);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 10;
    func_80047C0C_main(0, 4);
    D_8010DE68_aces_high = func_80047DBC_main(0);
    for (i = 0; i < 4; i++) {
        omAddObj(20, 7, 0, 0, func_801062DC_aces_high)->work[0] = i;
    }
    func_8010C9DC_aces_high();
    func_8010B618_aces_high();
    D_8010DEA4_aces_high = func_8000B838_main(0x380027);
    D_8010DEA6_aces_high = func_8000B838_main(0x380028);
}

void func_80105E44_aces_high(omObjData *obj) {
    D_8010DE60_aces_high = 0;
    D_8010DE5C_aces_high = 0;
    D_8010DE8C_aces_high = 4;
    D_8010DE8E_aces_high = -1;
    D_8010DE90_aces_high = 0;
    obj->func = func_80105E84_aces_high;
}

extern u16 D_8010DC08_aces_high;
extern s16 D_8010DE8A_aces_high;
extern s16 D_8010DE8C_aces_high;
extern s16 D_8010DE96_aces_high;
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_8010CD88_aces_high(omObjData *);
void func_8010CE5C_aces_high(omObjData *);
void func_8010DB20_aces_high(void);

void func_80105E84_aces_high(omObjData *obj) {
    if (D_8010DC08_aces_high == 0) {
        switch (func_800E6F40_minigame()) {
            case 0:
                if (D_8010DE5C_aces_high == NULL) {
                    D_8010DE88_aces_high = 0;
                    D_8010DE5C_aces_high = omAddObj(4, 0, 0, -1, func_8010CD88_aces_high);
                }
                break;
            case 1:
                break;
            case 2:
                if (D_8010DE8C_aces_high < 2) {
                    func_800E6F0C_minigame(3);
                }
                break;
            case 3:
                if (D_8010DE60_aces_high == NULL) {
                    D_8010DE8A_aces_high = 0;
                    D_8010DE60_aces_high = omAddObj(4, 0, 0, -1, func_8010CE5C_aces_high);
                }
                break;
            case 4:
                break;
            case 5:
                WipeCreateOut(0, 20);
                HuAudFXStop(D_8010DE96_aces_high);
                HuAudSeqFadeOut(30);
                func_8004AB0C_main(30);
                D_8010DC08_aces_high = 1;
                break;
        }
    } else if (WipeStatGet() == 0) {
        func_8010DB20_aces_high();
    }
}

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

typedef struct AcesHighAIWork {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 player;
    /* 0x04 */ omObjData *unk04;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ char unk0E[0x26];
    /* 0x34 */ s16 unk34;
    /* 0x36 */ char unk36[0x18];
    /* 0x4E */ u16 unk4E;
    /* 0x50 */ char unk50[2];
    /* 0x52 */ u16 unk52;
    /* 0x54 */ char unk54[0x1C];
    /* 0x70 */ s16 unk70;
    /* 0x72 */ char unk72[0x20];
    /* 0x92 */ u16 state;
    /* 0x94 */ u16 prevState;
    /* 0x96 */ char unk96[2];
    /* 0x98 */ omObjData *target;
    /* 0x9C */ Vec unk9C;
    /* 0xA8 */ f32 unkA8;
    /* 0xAC */ u16 unkAC;
    /* 0xAE */ u16 unkAE;
    /* 0xB0 */ u16 unkB0;
} AcesHighAIWork;

s32 func_8010951C_aces_high(omObjData *, Vec *, f32, f32, s8 *, s8 *);
void func_80109928_aces_high(omObjData *);
s16 func_80109EEC_aces_high(omObjData *, f32, Vec *, omObjData **, f32 *);
f32 func_8010A0F0_aces_high(omObjData *);
void func_8010A214_aces_high(omObjData *);
void func_8010B26C_aces_high(omObjData *);
void func_801071D4_aces_high(omObjData *);
void func_8010B4BC_aces_high(omObjData *);

void func_801088A4_aces_high(omObjData *arg0, s8 *arg1, s8 *arg2, u16 *arg3, u16 *arg4) {
    AcesHighAIWork *work;
    omObjData *target;
    u16 state;
    f32 farDist;
    f32 nearDist;
    f32 lookDist;
    f32 turnRate;
    f32 brakeDist;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 angle;
    f32 rot;
    f32 diff;
    f32 turn;
    s32 flags;
    s32 outside;
    Vec sp18;
    Vec pos;
    omObjData *found;
    f32 foundDist;

    *arg2 = 0;
    *arg1 = 0;
    *arg4 = 0;
    *arg3 = 0;
    work = arg0->data;
    switch (GwPlayer[work->player].cpu_difficulty) {
        case 0:
            farDist = 1000.0f;
            nearDist = 500.0f;
            lookDist = 30.0f;
            turnRate = 5.0f;
            brakeDist = 500.0f;
            break;
        case 1:
            farDist = 900.0f;
            nearDist = 500.0f;
            lookDist = 30.0f;
            turnRate = 4.0f;
            brakeDist = 700.0f;
            break;
        case 2:
            farDist = 800.0f;
            nearDist = 400.0f;
            lookDist = 40.0f;
            turnRate = 3.0f;
            brakeDist = 900.0f;
            break;
        case 3:
            farDist = 700.0f;
            nearDist = 400.0f;
            lookDist = 40.0f;
            turnRate = 3.0f;
            brakeDist = 1200.0f;
            break;
    }
    state = work->state;
    if ((HuSqrtf(arg0->trans.x * arg0->trans.x + arg0->trans.z * arg0->trans.z) > 3150.0f) & (state != 2) && state != 5 && state != 6) {
        angle = atan2df(arg0->trans.x, arg0->trans.z);
        if (angle < 0.0f) {
            angle += 360.0f;
        }
        rot = arg0->rot.y;
        if (rot < 0.0f) {
            rot += 360.0f;
        }
        diff = rot - angle;
        if (fabs(diff) < 75.0) {
            work->prevState = work->state;
            work->state = 2;
            work->unkA8 = angle - 180.0f;
            if (work->unkA8 < 0.0f) {
                work->unkA8 += 360.0f;
            }
        }
    }
    if (state == 0) {
        func_80109928_aces_high(arg0);
    }
    switch (state) {
        case 1:
            target = work->target;
            if (*(u16 *)target->data != 4 && *(u16 *)target->data != 5 && *(u16 *)target->data != 6) {
                dist = HuSqrtf((target->trans.x - arg0->trans.x) * (target->trans.x - arg0->trans.x) + (target->trans.z - arg0->trans.z) * (target->trans.z - arg0->trans.z)) * 0.8f;
                if (dist > 1500.0f) {
                    dist = 1500.0f;
                }
                if (dist < 100.0f) {
                    dist = 100.0f;
                }
                pos.x = sindf(target->rot.y - 180.0f) * dist + target->trans.x;
                pos.z = cosdf(target->rot.y - 180.0f) * dist + target->trans.z;
                pos.y = target->trans.y;
                dist = HuSqrtf((arg0->trans.x - target->trans.x) * (arg0->trans.x - target->trans.x) + (arg0->trans.y - target->trans.y) * (arg0->trans.y - target->trans.y) + (arg0->trans.z - target->trans.z) * (arg0->trans.z - target->trans.z));
                flags = func_8010951C_aces_high(arg0, &pos, turnRate, 60.0f, arg1, arg2);
                if (dist < 2400.0f) {
                    *arg3 |= 0x2000;
                }
                if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                    *arg4 |= 0x8000;
                }
                if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                    *arg4 |= 0x4000;
                }
                if (--work->unkB0 == 0) {
                    work->state = 0;
                    work->unk34 = 0;
                }
            } else {
                work->state = 0;
                work->unk34 = 0;
            }
            break;
        case 3:
            target = work->target;
            if (*(u16 *)target->data == 4 || *(u16 *)target->data == 5 || *(u16 *)target->data == 6 || work->unkAE == 0) {
                work->state = 0;
                work->unk34 = 0;
                break;
            }
            dist = HuSqrtf((target->trans.x - arg0->trans.x) * (target->trans.x - arg0->trans.x) + (target->trans.z - arg0->trans.z) * (target->trans.z - arg0->trans.z)) * 0.8f;
            if (dist > 1500.0f) {
                dist = 1500.0f;
            }
            if (dist < 100.0f) {
                dist = 100.0f;
            }
            pos.x = sindf(target->rot.y - 180.0f) * dist + target->trans.x;
            pos.z = cosdf(target->rot.y - 180.0f) * dist + target->trans.z;
            pos.y = target->trans.y;
            dist = HuSqrtf((arg0->trans.x - target->trans.x) * (arg0->trans.x - target->trans.x) + (arg0->trans.y - target->trans.y) * (arg0->trans.y - target->trans.y) + (arg0->trans.z - target->trans.z) * (arg0->trans.z - target->trans.z));
            flags = func_8010951C_aces_high(arg0, &pos, turnRate, 60.0f, arg1, arg2);
            if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                *arg4 |= 0x8000;
            }
            if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                *arg4 |= 0x4000;
            }
            break;
        case 4:
            pos = work->unk9C;
            dist = HuSqrtf((arg0->trans.x - work->unk9C.x) * (arg0->trans.x - work->unk9C.x) + (arg0->trans.y - work->unk9C.y) * (arg0->trans.y - work->unk9C.y) + (arg0->trans.z - work->unk9C.z) * (arg0->trans.z - work->unk9C.z));
            flags = func_8010951C_aces_high(arg0, &pos, turnRate, 20.0f, arg1, arg2);
            if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                *arg4 |= 0x8000;
            }
            if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                *arg4 |= 0x4000;
            }
            if (dist < 100.0f) {
                work->state = 0;
            }
            if (--work->unkB0 == 0) {
                work->state = 0;
            }
            break;
        case 2:
            angle = work->unkA8;
            rot = arg0->rot.y;
            if (rot < 0.0f) {
                rot += 360.0f;
            }
            diff = rot - angle;
            if (fabs(diff) < 5.0) {
                work->state = work->prevState;
            } else {
                if (fabs(diff) > 35.0) {
                    turn = 70.0f;
                } else {
                    turn = (f32)fabs(diff / 2.0f);
                }
                if (turn < 10.0f) {
                    turn = 10.0f;
                }
                if (diff < 0.0f) {
                    diff += 360.0f;
                }
                if (diff < 180.0f) {
                    *arg1 = turn;
                } else {
                    *arg1 = -turn;
                }
                if (HuSqrtf(arg0->trans.x * arg0->trans.x + arg0->trans.z * arg0->trans.z) > 3600.0f) {
                    *arg4 |= 0x4000;
                }
            }
            break;
        case 5:
            pos = work->unk9C;
            dist = HuSqrtf((arg0->trans.x - work->unk9C.x) * (arg0->trans.x - work->unk9C.x) + (arg0->trans.y - work->unk9C.y) * (arg0->trans.y - work->unk9C.y) + (arg0->trans.z - work->unk9C.z) * (arg0->trans.z - work->unk9C.z));
            flags = func_8010951C_aces_high(arg0, &pos, 3.0f, 20.0f, arg1, arg2);
            if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                *arg4 |= 0x8000;
            }
            if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                *arg4 |= 0x4000;
            }
            if ((func_800E6E8C_minigame() & 0xFF) == 4) {
                work->state = 6;
                func_8010B26C_aces_high(arg0);
                work->unk04->func = func_8010B4BC_aces_high;
                arg0->func = func_801071D4_aces_high;
                work->unk4E = 25;
            }
            break;
        case 6:
            if (work->unk4E != 0) {
                *arg2 = -45;
                *arg1 = -65;
                work->unk4E--;
            } else {
                *arg2 = -70;
                work->unk0C = 1;
            }
            *arg4 |= 0x8000;
            break;
    }
    if (state != 5 && state != 6) {
        if (func_80109EEC_aces_high(arg0, lookDist, &sp18, &found, &foundDist) != 0) {
            if (foundDist <= 2750.0f) {
                *arg3 |= 0x2000;
            }
            if (work->state == 1 && foundDist < 1000.0f) {
                work->unkB0 = (u8)(rand8() % 181) + 60;
                work->state = 1;
                work->target = found;
            }
        }
        if (work->unk70 != 0 && func_8010A0F0_aces_high(arg0) < brakeDist) {
            *arg4 = (*arg4 & ~0x4000) | 0x8000;
        }
        if (work->unkAE != 0) {
            if (work->unk52 < work->unkAC) {
                *arg4 |= 0x2000;
            } else {
                work->unkAE = 0;
            }
        }
        func_8010A214_aces_high(arg0);
    }
}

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

void func_8010ACE0_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AhCamWork *work = plane->data;

    CenterM[work->cam].y = 0.0f;
    CZoomM[work->cam] = 2700.0f;
    CRotM[work->cam].x = 90.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AD4C_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010AE30_aces_high);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_17_aces_high/1C4280", func_8010B0E8_aces_high);

void func_8010B224_aces_high(omObjData *obj) {
    Hu3DCamSetPositionOrientation((s16)obj->work[0], &D_8010DEA8_aces_high, &D_8010DEB4_aces_high, &D_8010DEC0_aces_high);
    Hu3DCamUpdateMtx((s16)obj->work[0]);
}

void func_8010B26C_aces_high(omObjData *obj) {
    AcesHighPlaneData *data = obj->data;
    f32 rx = CRotM[data->camera].x;
    f32 ry = CRotM[data->camera].y;
    omObjData *cam;

    D_8010DEA8_aces_high.x = CenterM[data->camera].x + sindf(ry) * cosdf(rx) * CZoomM[data->camera];
    D_8010DEA8_aces_high.y = CenterM[data->camera].y + -sindf(rx) * CZoomM[data->camera];
    D_8010DEA8_aces_high.z = CenterM[data->camera].z + cosdf(ry) * cosdf(rx) * CZoomM[data->camera];
    D_8010DEB4_aces_high.x = CenterM[data->camera].x;
    D_8010DEB4_aces_high.y = CenterM[data->camera].y;
    D_8010DEB4_aces_high.z = CenterM[data->camera].z;
    D_8010DEC0_aces_high.x = sindf(ry) * sindf(rx);
    D_8010DEC0_aces_high.y = cosdf(rx);
    D_8010DEC0_aces_high.z = cosdf(ry) * sindf(rx);
    omDelObj(D_8010DE84_aces_high);
    cam = omAddObj(0x7FDA, 0, 0, -1, func_8010B224_aces_high);
    D_8010DE84_aces_high = cam;
    cam->work[0] = data->camera;
    omSetStatBit(cam, 0xA0);
}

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

#include "common.h"

extern Process *D_8010CF34_curtain_call;

void func_8010AF78_curtain_call(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_8010B4B0_curtain_call[50];

extern omObjData *D_8010BA5C_curtain_call;
void func_80108F28_curtain_call(omObjData *);

typedef struct CurtainFade {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 alpha;
} CurtainFade;
extern CurtainFade D_8010BB64_curtain_call;
extern s16 D_8010B208_curtain_call[];
extern s16 D_8010B210_curtain_call[];
extern s16 D_8010B21C_curtain_call[];
extern s8 D_8010B228_curtain_call[];
extern s8 D_8010B22C_curtain_call[];
extern s8 D_8010B234_curtain_call[];
extern s8 D_8010CE8A_curtain_call[];
extern s16 D_8010B4F0_curtain_call;
extern u16 D_8010B4F2_curtain_call;
extern f32 D_8010B4F4_curtain_call;
extern f32 D_8010B4F8_curtain_call;
extern f32 D_8010B4FC_curtain_call;
void func_801092F0_curtain_call(omObjData *obj);

void func_80106500_curtain_call(omObjData *);

void func_801062EC_curtain_call(void);

extern s8 D_8010CEC1_curtain_call;

extern u16 D_800D530C_main;
void func_8010A7FC_curtain_call(omObjData *obj);

typedef struct CurtainCallObjSlot {
    /* 0x00 */ s8 active;
    /* 0x01 */ s8 id;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ omObjData *obj;
} CurtainCallObjSlot; // sizeof 0x8
extern CurtainCallObjSlot D_8010CEC8_curtain_call[];
extern omObjData *D_8010B744_curtain_call;
void func_801089FC_curtain_call(omObjData *);

extern s8 D_8010CF32_curtain_call;
extern s16 D_8010CE88_curtain_call;
extern s8 D_8010CEFE_curtain_call;
extern s8 D_8010CF00_curtain_call;
void func_8010A734_curtain_call(void);
void func_801084A0_curtain_call(void);
void func_8010A948_curtain_call(omObjData *);

typedef struct CurtainSlot84 {
    omObjData *obj;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    char padC[6];
    s16 unk12;
    s16 unk14;
    s16 unk16;
    char pad18[0x2C];
    f32 unk44;
    f32 unk48;
    char pad4C[0x10];
    Vec scale;
    char pad68[0x1C];
} CurtainSlot84;
extern CurtainSlot84 D_8010B534_curtain_call[];
void func_80106988_curtain_call(omObjData *obj, s8 motion);
void func_801066C4_curtain_call(omObjData *obj, u8 anim);

extern s16 D_8010CE78_curtain_call[];
extern s32 D_8010CE90_curtain_call[][3];

typedef struct CcSlot84 {
    omObjData *obj;
    s16 out;
    char pad6[0x7E];
} CcSlot84;
extern s8 D_8010CE80_curtain_call[];
extern s8 D_8010CF01_curtain_call;
extern s8 D_8010CF28_curtain_call[];

void func_80045ED0_main(s32);
extern s32 D_8010B0C0_curtain_call[];

extern s16 D_8010B0E0_curtain_call[];
extern s16 D_8010B0E4_curtain_call[];
extern s8 D_8010CE8B_curtain_call[];

void func_8010AE08_curtain_call(void);
extern const s16 D_8010B4A0_curtain_call[];
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;

extern s8 D_8010CF38_curtain_call;
extern s16 D_8010CE84_curtain_call;

extern s8 D_8010CF20_curtain_call[];
extern s8 D_8010CF22_curtain_call;

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010B280_curtain_call[];

extern s8 D_8010B25C_curtain_call[][3];
extern s8 D_8010B268_curtain_call[][4];
extern s8 D_8010CE86_curtain_call;
extern s16 D_8010CF1C_curtain_call[2];
void func_80088800_main(f32 *, f32, f32, f32);
void func_80107D20_curtain_call(omObjData *);
void func_80108EF8_curtain_call(omObjData *);
void func_80109400_curtain_call(void);

extern omObjData *D_8010CF24_curtain_call;
extern s16 D_8010CF2C_curtain_call[];

extern s32 D_800A178C_main[][6];
extern u16 D_8010B0F0_curtain_call[][3];
extern s16 D_8010CF2C_curtain_call[];
void func_80107680_curtain_call(omObjData *);

void func_801059A0_curtain_call(void) {
    func_8010AF78_curtain_call();
}

f32 func_801059BC_curtain_call(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

void func_80105A3C_curtain_call(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010B4B0_curtain_call; i < 50; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105B04_curtain_call(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

s32 func_80105B7C_curtain_call(s32 arg0) {
    return (s32)(rand8() & 0xFF) % arg0;
}

void func_80105BD0_curtain_call(omObjData *obj, u16 motion, s16 attr) {
    if (motion < 10) {
        func_8001C5B4_main(obj->model[0], obj->motion[motion]);
        func_8001C814_main(obj->model[0], attr, attr);
    }
}

void func_80105C3C_curtain_call(omObjData *obj, u16 motion, s16 start, s16 end, s16 attr) {
    if (motion < 10) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
    }
}

s8 func_80105CB8_curtain_call(omObjData *obj, f32 target) {
    if (obj->rot.y != target) {
        obj->rot.y = func_801059BC_curtain_call(obj->rot.y, 10.0f);
        return 1;
    }
    return 0;
}

void func_80105D14_curtain_call(s32 arg0) {
    s16 conNo = arg0;
    s16 i;

    if ((u16)arg0 >= 4) {
        osSyncPrintf("\n ConNo False! \n");
        return;
    }
    if (D_800CDA7C_main[conNo] & 0x400) {
        for (i = 0; i < 1; i++) {
            CRotM[i].x = func_801059BC_curtain_call(CRotM[i].x, 1.0f);
        }
    }
    if (D_800CDA7C_main[GwPlayer[0].pad] & 0x800) {
        for (i = 0; i < 1; i++) {
            CRotM[i].x = func_801059BC_curtain_call(CRotM[i].x, -1.0f);
        }
    }
    if (D_800CDA7C_main[conNo] & 0x200) {
        for (i = 0; i < 1; i++) {
            CRotM[i].y = func_801059BC_curtain_call(CRotM[i].y, 1.0f);
        }
    }
    if (D_800CDA7C_main[conNo] & 0x100) {
        for (i = 0; i < 1; i++) {
            CRotM[i].y = func_801059BC_curtain_call(CRotM[i].y, -1.0f);
        }
    }
    if ((u16)D_800CDA7C_main[conNo] & 0x8000) {
        for (i = 0; i < 1; i++) {
            CZoomM[i] += 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 0x4000) {
        for (i = 0; i < 1; i++) {
            CZoomM[i] -= 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 2) {
        for (i = 0; i < 1; i++) {
            CenterM[i].x -= 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 1) {
        for (i = 0; i < 1; i++) {
            CenterM[i].x += 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 8) {
        for (i = 0; i < 1; i++) {
            CenterM[i].y += 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 4) {
        for (i = 0; i < 1; i++) {
            CenterM[i].y -= 10.0f;
        }
    }
    if (D_800D5558_main[conNo] & 0x2000) {
        osSyncPrintf("\n");
        for (i = 0; i < 1; i++) {
            osSyncPrintf("CameraNo / %d   Zoom / %f\n", i, CZoomM[i]);
            osSyncPrintf("Rot:   X / %f   Y / %f   Z / %f\n", CRotM[i].x, CRotM[i].y, CRotM[i].z);
            osSyncPrintf("Center:   X / %f   Y / %f   Z / %f\n", CenterM[i].x, CenterM[i].y, CenterM[i].z);
        }
    }
}

void func_801062EC_curtain_call(void) {
    u16 win;

    win = func_80060880_main(0xAF, 0x5C, 10);

    ((void (*)(s16, s32))func_80060C14_main)(win, 1);
    func_8005B6BC_main(win, D_8010B0E4_curtain_call[D_8010CE8B_curtain_call[0]], 0);
    func_8005B43C_main(win, D_8010B0E0_curtain_call[D_8010CE8B_curtain_call[-1]], -1, -1);
    while (TRUE) {
        if (func_8005E0C0_main(win) == 0) {
            break;
        }
        HuPrcVSleep();
    }
    while (TRUE) {
        if (D_8010CEC1_curtain_call == 4) {
            break;
        }
        HuPrcVSleep();
    }
    ((void (*)(s16, s32))func_80060EA8_main)(win, 1);
    func_800610E0_main(win);
    func_8005F524_main();
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80106408_curtain_call(void) {
    D_800D6A58_main = 1;
    func_8005A6B0_main();
    D_8010CF34_curtain_call = omAddPrcObj(func_801062EC_curtain_call, 0x3F00, 0x800, 0);
}

void func_8010644C_curtain_call(void) {
    if (D_8010CF34_curtain_call != NULL) {
        func_8005F524_main();
        do {

        } while (omDelPrcObj(D_8010CF34_curtain_call) != 0);
        D_8010CF34_curtain_call = NULL;
    }
}

void func_80106494_curtain_call(void) {
    D_800D6A58_main = 0;
}

void func_801064A0_curtain_call(omObjData *obj) {
    switch (D_8010CEC1_curtain_call) {
        case 3:
            func_8001C258_main(obj->model[2], 4, 4);
            break;
        case 5:
            func_8001C258_main(obj->model[2], 4, 0);
            break;
    }
}

void func_80106500_curtain_call(omObjData *obj) {
    D_8010B4F4_curtain_call = 160.0f;
    D_8010B4F8_curtain_call = 120.0f;
    D_8010B4FC_curtain_call = 45.0f;
    D_8010B4F0_curtain_call = func_8000B838_main(0x430000);
    D_8010B4F2_curtain_call = InitEspriteSlot(D_8010B4F0_curtain_call, 0, 0);
    func_8000BC48_main(D_8010B4F2_curtain_call, 0x5000);
    func_8000BBD4_main(D_8010B4F2_curtain_call, D_8010B4F4_curtain_call, D_8010B4F8_curtain_call);
    obj->model[0] = func_8000B108_main(0x430001, 0x299);
    obj->model[1] = func_8000B108_main(0x430002, 0x299);
    obj->model[2] = func_8000B108_main(0x430003, 0x299);
    func_8001C92C_main(obj->model[0], 0.0f);
    func_8001C6A8_main(obj->model[0], 60.0f);
    func_8001C814_main(obj->model[2], 2, 2);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_8001C8A8_main(obj->model[2], 1);
    obj->func = func_801064A0_curtain_call;
}

void func_80106688_curtain_call(void) {
    D_8010B4B0_curtain_call[0].obj = omAddObj(500, 4, 2, -1, func_80106500_curtain_call);
}

extern s32 D_8010B120_curtain_call[];

void func_801066C4_curtain_call(omObjData *obj, u8 anim) {
    u8 idx = obj->work[0];
    u8 chr = GwPlayer[idx].chr;

    func_80033354_main(D_8010CE78_curtain_call[idx]);
    D_8010CE78_curtain_call[idx] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010CE90_curtain_call[idx][anim], 0, D_8010B120_curtain_call[chr]);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B32C_curtain_call);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B338_curtain_call);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B344_curtain_call);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B350_curtain_call);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B35C_curtain_call);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B368_curtain_call);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B374_curtain_call);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B380_curtain_call);

s8 func_801067A8_curtain_call(omObjData *obj, s8 mode) {
    CurtainSlot84 *slot = &D_8010B534_curtain_call[obj->work[0]];

    switch (mode) {
        case 0:
            if (slot->scale.y == 0.05f) {
                func_8001C258_main(obj->model[2], 4, 0);
                func_8001C258_main(obj->model[3], 4, 0);
            }
            if (slot->scale.y < 1.0f) {
                slot->scale.y += 0.19f;
            } else {
                slot->scale.y = 1.0f;
                Hu3DModelScaleSet(obj->model[2], slot->scale.x, slot->scale.y, slot->scale.z);
                Hu3DModelScaleSet(obj->model[3], slot->scale.x, slot->scale.y, slot->scale.z);
                return 1;
            }
            break;
        case 1:
            if (slot->scale.y > 0.05f) {
                slot->scale.y -= 0.19;
            } else {
                func_8001C258_main(obj->model[2], 4, 4);
                func_8001C258_main(obj->model[3], 4, 4);
                slot->scale.y = 0.05f;
                Hu3DModelScaleSet(obj->model[2], slot->scale.x, slot->scale.y, slot->scale.z);
                Hu3DModelScaleSet(obj->model[3], slot->scale.x, slot->scale.y, slot->scale.z);
                return 1;
            }
            break;
    }
    Hu3DModelScaleSet(obj->model[2], slot->scale.x, slot->scale.y, slot->scale.z);
    Hu3DModelScaleSet(obj->model[3], slot->scale.x, slot->scale.y, slot->scale.z);
    return 0;
}

typedef struct CurtainMotionCtl {
    omObjData *obj;
    s16 unk4;
    s16 motion;
} CurtainMotionCtl;

void func_80106988_curtain_call(omObjData *obj, s8 motion) {
    u32 index = obj->work[0];
    s8 chr = GwPlayer[index].chr;
    CurtainMotionCtl *ctl = (CurtainMotionCtl *)&D_8010B534_curtain_call[index];
    s8 attr = 0;

    if (ctl->motion != motion) {
        switch (motion) {
            case 4:
            case 5:
            case 6:
            case 8:
                attr = 0;
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
                attr = 2;
                break;
        }
        func_8001C92C_main(obj->model[0], 1.0f);
        func_80105C3C_curtain_call(obj, motion, 0, 10, attr);
        ctl->motion = motion;
        if (motion == 4) {
            func_80045ED0_main((D_8010B0C0_curtain_call[chr] << 16) | 0x2F);
        }
    }
}

void func_80106AB4_curtain_call(omObjData *obj) {
    CurtainSlot84 *slot;

    if ((s8)D_8010CF32_curtain_call < 5) {
        func_80106988_curtain_call(obj, 3);
        return;
    }
    slot = &D_8010B534_curtain_call[obj->work[0]];
    if (slot->unk4 != 0) {
        func_80106988_curtain_call(obj, 5);
        if (slot->unk16 == 0) {
            slot->unk16++;
            func_801066C4_curtain_call(obj, 2);
        }
    } else {
        func_80106988_curtain_call(obj, 4);
        if (slot->unk16 == 0) {
            slot->unk16++;
            func_801066C4_curtain_call(obj, 1);
        }
    }
}

void func_80106B78_curtain_call(omObjData *obj) {
    if ((D_8010CE88_curtain_call & 0xF) == 0) {
        switch (func_80105B7C_curtain_call(3)) {
            case 0:
                D_800CBB6E_main[obj->work[3]] = 0;
                break;
            case 1:
                D_800CBB6E_main[obj->work[3]] = 10;
                break;
            case 2:
                D_800CBB6E_main[obj->work[3]] = -10;
                break;
        }
    }
}

typedef struct {
    s16 start;
    s16 end;
} CurtainCallTiming;
extern u8 D_8010B140_curtain_call[4][16];
extern s8 D_8010CEF8_curtain_call[];
extern s8 D_8010CEFF_curtain_call;
extern CurtainCallTiming D_8010CF08_curtain_call[];
extern s8 D_8010CF18_curtain_call[];
void func_80106B78_curtain_call(omObjData *);

void func_80106C18_curtain_call(omObjData *obj) {
    CoconutConkWork *work;
    u8 pad;
    s8 idx;
    s8 r;
    s8 lvl;

    pad = obj->work[3];
    idx = obj->work[0];
    work = &D_8010B4B0_curtain_call[idx + 1];
    if (obj->work[1] == 0) {
        return;
    }
    func_80105B04_curtain_call(idx);
    switch (D_8010CEC1_curtain_call) {
        case 0:
            r = func_80105B7C_curtain_call(100);
            lvl = D_8010CEFE_curtain_call;
            switch (D_8010CEF8_curtain_call[idx]) {
                case 0:
                    if (r < D_8010B140_curtain_call[0][lvl * 5 + 0]) {
                        work->unk_0E = 1;
                    } else if (r < D_8010B140_curtain_call[0][lvl * 5 + 1]) {
                        work->unk_0E = 2;
                    } else if (r < D_8010B140_curtain_call[0][lvl * 5 + 2]) {
                        work->unk_0E = 3;
                    } else if (r < D_8010B140_curtain_call[0][lvl * 5 + 3]) {
                        work->unk_0E = 4;
                    } else if (r < D_8010B140_curtain_call[0][lvl * 5 + 4]) {
                        work->unk_0E = 5;
                    } else if (r < 100) {
                        work->unk_0E = 6;
                    }
                    break;
                case 1:
                    if (r < D_8010B140_curtain_call[1][lvl * 5 + 0]) {
                        work->unk_0E = 1;
                    } else if (r < D_8010B140_curtain_call[1][lvl * 5 + 1]) {
                        work->unk_0E = 2;
                    } else if (r < D_8010B140_curtain_call[1][lvl * 5 + 2]) {
                        work->unk_0E = 3;
                    } else if (r < D_8010B140_curtain_call[1][lvl * 5 + 3]) {
                        work->unk_0E = 4;
                    } else if (r < D_8010B140_curtain_call[1][lvl * 5 + 4]) {
                        work->unk_0E = 5;
                    } else if (r < 100) {
                        work->unk_0E = 6;
                    }
                    break;
                case 2:
                    if (r < D_8010B140_curtain_call[2][lvl * 5 + 0]) {
                        work->unk_0E = 1;
                    } else if (r < D_8010B140_curtain_call[2][lvl * 5 + 1]) {
                        work->unk_0E = 2;
                    } else if (r < D_8010B140_curtain_call[2][lvl * 5 + 2]) {
                        work->unk_0E = 3;
                    } else if (r < D_8010B140_curtain_call[2][lvl * 5 + 3]) {
                        work->unk_0E = 4;
                    } else if (r < D_8010B140_curtain_call[2][lvl * 5 + 4]) {
                        work->unk_0E = 5;
                    } else if (r < 100) {
                        work->unk_0E = 6;
                    }
                    break;
                case 3:
                    if (r < D_8010B140_curtain_call[3][lvl * 5 + 0]) {
                        work->unk_0E = 1;
                    } else if (r < D_8010B140_curtain_call[3][lvl * 5 + 1]) {
                        work->unk_0E = 2;
                    } else if (r < D_8010B140_curtain_call[3][lvl * 5 + 2]) {
                        work->unk_0E = 3;
                    } else if (r < D_8010B140_curtain_call[3][lvl * 5 + 3]) {
                        work->unk_0E = 4;
                    } else if (r < D_8010B140_curtain_call[3][lvl * 5 + 4]) {
                        work->unk_0E = 5;
                    } else if (r < 100) {
                        work->unk_0E = 6;
                    }
                    break;
            }
            switch (work->unk_0E) {
                case 1:
                case 2:
                    D_8010CF08_curtain_call[idx].start = 230 - func_80105B7C_curtain_call(70);
                    D_8010CF08_curtain_call[idx].end = func_80105B7C_curtain_call(20) + 20;
                    break;
                case 3:
                case 4:
                    D_8010CF08_curtain_call[idx].start = func_80105B7C_curtain_call(20) + 20;
                    break;
                case 5:
                case 6:
                    D_8010CF08_curtain_call[idx].start = 120 - func_80105B7C_curtain_call(60);
                    break;
            }
            work->unk_10 = func_80105B7C_curtain_call(2);
            work->unk_0C = func_80105B7C_curtain_call(3);
            break;
        case 3:
            switch (work->unk_0E) {
                case 1:
                    if (D_8010CE88_curtain_call > D_8010CF08_curtain_call[idx].start) {
                        func_80106B78_curtain_call(obj);
                    } else if (D_8010CE88_curtain_call == D_8010CF08_curtain_call[idx].start) {
                        work->unk_0A = 2;
                        func_8004AC98_main(0x417, obj->work[0]);
                    } else if (D_8010CE88_curtain_call == D_8010CF08_curtain_call[idx].end) {
                        if (D_8010CF18_curtain_call[idx] != D_8010CEFF_curtain_call) {
                            work->unk_0A = 4;
                            func_8004AC98_main(0x418, obj->work[0]);
                        }
                    } else if (D_8010CE88_curtain_call < D_8010CF08_curtain_call[idx].end) {
                        if (D_8010CF18_curtain_call[idx] != D_8010CEFF_curtain_call) {
                            if (work->unk_10 != 0) {
                                D_800CBB6E_main[(s8)pad] = 10;
                            } else {
                                D_800CBB6E_main[(s8)pad] = -10;
                            }
                        }
                    }
                    break;
                case 2:
                    if (D_8010CE88_curtain_call > D_8010CF08_curtain_call[idx].start) {
                        func_80106B78_curtain_call(obj);
                    } else if (D_8010CE88_curtain_call == D_8010CF08_curtain_call[idx].start) {
                        work->unk_0A = 2;
                        func_8004AC98_main(0x417, obj->work[0]);
                    } else if (D_8010CE88_curtain_call == D_8010CF08_curtain_call[idx].end) {
                        work->unk_0A = 4;
                        func_8004AC98_main(0x418, obj->work[0]);
                    } else if (D_8010CE88_curtain_call < D_8010CF08_curtain_call[idx].end) {
                        if (D_8010CF18_curtain_call[idx] == D_8010CEFF_curtain_call) {
                            if (work->unk_10 != 0) {
                                D_800CBB6E_main[(s8)pad] = 10;
                            } else {
                                D_800CBB6E_main[(s8)pad] = -10;
                            }
                        }
                    }
                    break;
                case 3:
                    if (D_8010CE88_curtain_call > D_8010CF08_curtain_call[idx].start) {
                        func_80106B78_curtain_call(obj);
                    } else if (D_8010CF18_curtain_call[idx] != D_8010CEFF_curtain_call) {
                        if (work->unk_10 != 0) {
                            D_800CBB6E_main[(s8)pad] = 10;
                        } else {
                            D_800CBB6E_main[(s8)pad] = -10;
                        }
                    }
                    break;
                case 4:
                    if (D_8010CE88_curtain_call > D_8010CF08_curtain_call[idx].start) {
                        func_80106B78_curtain_call(obj);
                    } else if (D_8010CF18_curtain_call[idx] == D_8010CEFF_curtain_call) {
                        if (work->unk_10 != 0) {
                            D_800CBB6E_main[(s8)pad] = 10;
                        } else {
                            D_800CBB6E_main[(s8)pad] = -10;
                        }
                    }
                    break;
                case 5:
                    if (D_8010CE88_curtain_call > D_8010CF08_curtain_call[idx].start) {
                        func_80106B78_curtain_call(obj);
                    } else if (D_8010CF18_curtain_call[idx] == D_8010CEFF_curtain_call) {
                        if (work->unk_0C == 0) {
                            work->unk_0A = 2;
                            func_8004AC98_main(0x417, obj->work[0]);
                            work->unk_0C = 1;
                        }
                    } else {
                        if (work->unk_10 != 0) {
                            D_800CBB6E_main[(s8)pad] = 10;
                        } else {
                            D_800CBB6E_main[(s8)pad] = -10;
                        }
                    }
                    break;
                case 6:
                    if (D_8010CE88_curtain_call > D_8010CF08_curtain_call[idx].start) {
                        func_80106B78_curtain_call(obj);
                    } else if (D_8010CF18_curtain_call[idx] == D_8010CEFF_curtain_call) {
                        if (work->unk_10 != 0) {
                            D_800CBB6E_main[(s8)pad] = 10;
                        } else {
                            D_800CBB6E_main[(s8)pad] = -10;
                        }
                    } else {
                        if (work->unk_0C == 0) {
                            work->unk_0A = 2;
                            func_8004AC98_main(0x417, obj->work[0]);
                            work->unk_0C = 1;
                        }
                    }
                    break;
            }
            break;
    }
}

void func_80107560_curtain_call(omObjData *obj) {
    CurtainSlot84 *slot = &D_8010B534_curtain_call[obj->work[0]];
    CurtainSlot84 *lead = &D_8010B534_curtain_call[D_8010CF20_curtain_call[0]];

    if (slot->unk14 != 1000 && D_8010CF22_curtain_call >= 2 && (s8)D_8010CEFE_curtain_call < 2) {
        if (D_8010CF20_curtain_call[0] == obj->work[0] || D_8010CF20_curtain_call[1] == (s8)D_8010CEFE_curtain_call) {
            func_80106988_curtain_call(obj, 7);
            slot->unk14 = 1000;
        } else if (HmfModelData[lead->obj->model[0]].unk40 == 0.0f && slot->unk6 != 7) {
            func_80105BD0_curtain_call(obj, 7, 2);
            slot->unk6 = 7;
            slot->unk14 = 1000;
        }
    }
}

void func_80107680_curtain_call(omObjData *obj) {
    s8 pad = obj->work[3];
    s8 idx = obj->work[0];
    CurtainSlot84 *slot = &D_8010B534_curtain_call[idx];

    if (D_8010CF32_curtain_call != 2) {
        if (D_8010CF32_curtain_call >= 3) {
            obj->func = func_80106AB4_curtain_call;
        }
        return;
    }
    if (slot->unk4 != 0) {
        func_80107560_curtain_call(obj);
        return;
    }
    func_80106C18_curtain_call(obj);
    switch (D_8010CEC1_curtain_call) {
        case 0:
            func_80106988_curtain_call(obj, 0);
            break;
        case 3:
            if (slot->unkA == 1) {
                if (slot->unk8 <= 0 && D_800CBB6E_main[pad] < -5) {
                    if ((s32)slot->unk44 == -180) {
                        slot->unk44 = 0.0f;
                    }
                    slot->unk8 = 1;
                    D_8010CF18_curtain_call[idx] = (D_8010CF18_curtain_call[idx] + 1) % 3;
                }
                if (slot->unk8 >= 0 && D_800CBB6E_main[pad] > 5) {
                    if ((s32)slot->unk44 == 0) {
                        slot->unk44 = -180.0f;
                    }
                    slot->unk8 = -1;
                    D_8010CF18_curtain_call[idx] = D_8010CF18_curtain_call[idx] != 0 ? D_8010CF18_curtain_call[idx] - 1 : 2;
                }
            }
        case 2:
            if (func_80105CB8_curtain_call(obj, 0.0f) != 0) {
                func_80106988_curtain_call(obj, 2);
            } else if (slot->unk6 != 3) {
                func_80106988_curtain_call(obj, 1);
            }
            break;
        case 4:
        case 5:
            if (func_80105CB8_curtain_call(obj, 180.0f) != 0) {
                func_80106988_curtain_call(obj, 2);
            } else {
                func_80106988_curtain_call(obj, 3);
            }
            D_8010CF22_curtain_call = 0;
            slot->unk12 = 0;
            break;
        case 6:
            if (slot->unk12 < 30) {
                func_80105CB8_curtain_call(obj, 0.0f);
                func_80106988_curtain_call(obj, 2);
            } else if (slot->unk12 == 30) {
                if (D_8010CF18_curtain_call[idx] == D_8010CEFF_curtain_call) {
                    func_80106988_curtain_call(obj, 6);
                    D_8010CF22_curtain_call++;
                } else {
                    func_80106988_curtain_call(obj, 8);
                    if (slot->unk16 == 0) {
                        slot->unk16++;
                        func_8004ACE0_main(0x286, obj->work[0]);
                    }
                }
            } else if (slot->unk12 > 70) {
                if (D_8010CF18_curtain_call[idx] == D_8010CEFF_curtain_call) {
                    if (D_8010CF22_curtain_call != 1) {
                        if (D_8010CEFE_curtain_call != 2) {
                            if (func_80105CB8_curtain_call(obj, 180.0f) != 0) {
                                func_80106988_curtain_call(obj, 2);
                            } else {
                                func_80106988_curtain_call(obj, 3);
                            }
                        } else {
                            func_80106988_curtain_call(obj, 3);
                        }
                    } else {
                        func_80106988_curtain_call(obj, 3);
                    }
                } else {
                    slot->unk4 = 1;
                    if (D_8010CF20_curtain_call[0] < 0) {
                        D_8010CF20_curtain_call[0] = idx;
                        D_8010CF20_curtain_call[1] = D_8010CEFE_curtain_call;
                    } else {
                        func_80106988_curtain_call(obj, 3);
                    }
                }
            }
            slot->unk12++;
            break;
    }
    if (slot->unk8 > 0) {
        slot->unk44 -= 4.0f;
        if ((s32)slot->unk44 % 60 == 0) {
            slot->unk8 = 0;
        }
    }
    if (slot->unk8 < 0) {
        slot->unk44 += 4.0f;
        if ((s32)slot->unk44 % 60 == 0) {
            slot->unk8 = 0;
        }
    }
    Hu3DModelPosSet(obj->model[3], obj->trans.x + slot->unk44, slot->unk48, obj->trans.z);
    switch (D_8010CEC1_curtain_call) {
        case 0:
            slot->unk44 = 0.0f;
            D_8010CF18_curtain_call[idx] = 0;
            slot->unkA = 0;
            slot->unk14 = 0;
            break;
        case 3:
            switch (slot->unkA) {
                case 1:
                    if ((s32)slot->unk44 % 60 == 0 && (D_800D5558_main[pad] & 0x8000)) {
                        func_8004AC98_main(0x417, obj->work[0]);
                        slot->unkA = 2;
                    }
                    break;
                case 2:
                    if (func_801067A8_curtain_call(obj, 1) != 0) {
                        slot->unkA = 3;
                        func_80106988_curtain_call(obj, 3);
                    }
                    break;
                case 3:
                    if (D_800D5558_main[pad] & 0x4000) {
                        func_8004AC98_main(0x418, obj->work[0]);
                        slot->unkA = 4;
                    }
                    break;
                case 4:
                    if (func_801067A8_curtain_call(obj, 0) != 0) {
                        slot->unkA = 1;
                        func_80106988_curtain_call(obj, 1);
                    }
                    break;
                case 0:
                    if (func_801067A8_curtain_call(obj, 0) != 0) {
                        slot->unkA = 1;
                    }
                    break;
            }
            break;
        case 4:
            if (func_801067A8_curtain_call(obj, 0) != 0) {
                slot->unkA = 1;
            }
            break;
        case 6:
            if (func_801067A8_curtain_call(obj, 1) != 0) {
                slot->unkA = 0;
            }
            break;
    }
}

void func_80107D20_curtain_call(omObjData *obj) {
    s8 idx = obj->work[0];
    CurtainSlot84 *slot = &D_8010B534_curtain_call[idx];
    u16 chr = GwPlayer[idx].chr;
    s32 body = D_800A178C_main[chr][0];
    s8 i;

    obj->model[0] = func_8000B108_main(body | D_800A178C_main[chr][3], 0x2A9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x6C));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x2C));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0x63));
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x3A));
    for (i = 0; i < 3; i++) {
        D_8010CE90_curtain_call[idx][i] = DataRead(body | D_8010B0F0_curtain_call[chr][i]);
    }
    D_8010CE78_curtain_call[idx] =
        HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010CE90_curtain_call[idx][0], 0, D_8010B120_curtain_call[chr]);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    if (obj->work[0] == 0) {
        obj->model[1] = func_8000B0A0_main(0, 0xC9);
        func_8001C2FC_main(obj->model[1], 0x80000000, 0);
        func_8001C448_main(obj->model[1]);
        func_8001C514_main(obj->model[1]);
        func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
        obj->model[2] = func_8000B108_main(0x430004, 0x288);
        func_8001C448_main(obj->model[2]);
        func_8001C514_main(obj->model[2]);
        obj->model[3] = func_8000B108_main(0x430005, 0x288);
        func_8001C2FC_main(obj->model[3], 0x80000000, 0x80000000);
        func_8001C448_main(obj->model[3]);
        func_8001C514_main(obj->model[3]);
        D_8010CF2C_curtain_call[0] = obj->model[1];
        D_8010CF2C_curtain_call[1] = obj->model[2];
        D_8010CF2C_curtain_call[2] = obj->model[3];
    } else {
        obj->model[1] = Hu3DModelLink(D_8010CF2C_curtain_call[0]);
        obj->model[2] = Hu3DModelLink(D_8010CF2C_curtain_call[1]);
        obj->model[3] = Hu3DModelLink(D_8010CF2C_curtain_call[2]);
    }
    func_8001C814_main(obj->model[2], 2, 2);
    func_8001C6A8_main(obj->model[2], func_80105B7C_curtain_call(50));
    switch (obj->work[1]) {
        case 0:
            obj->trans.x = -225.0f;
            obj->trans.z = 0.0f;
            obj->trans.y = 3.0f;
            break;
        case 1:
            obj->trans.x = -75.0f;
            obj->trans.z = 10.0f;
            obj->trans.y = 5.0f;
            break;
        case 2:
            obj->trans.x = 75.0f;
            obj->trans.z = 0.0f;
            obj->trans.y = 3.0f;
            break;
        case 3:
            obj->trans.x = 225.0f;
            obj->trans.z = 10.0f;
            obj->trans.y = 5.0f;
            break;
    }
    slot->unk48 = obj->trans.y + 160.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, slot->unk48, obj->trans.z);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, slot->unk48, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = 0.8f;
    obj->scale.y = 0.8f;
    obj->scale.z = 0.8f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    slot->scale.x = 1.0f;
    slot->scale.y = 0.05f;
    slot->scale.z = 1.0f;
    Hu3DModelScaleSet(obj->model[2], slot->scale.x, slot->scale.y, slot->scale.z);
    Hu3DModelScaleSet(obj->model[3], slot->scale.x, slot->scale.y, slot->scale.z);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    func_80105BD0_curtain_call(obj, 3, 2);
    slot->unk6 = 3;
    D_8010CF18_curtain_call[idx] = 0;
    D_8010CF20_curtain_call[0] = -1;
    D_8010CF20_curtain_call[1] = -1;
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_8001C8A8_main(obj->model[2], 1);
    func_8001C8A8_main(obj->model[3], 1);
    obj->work[1] = GwPlayer[idx].stat & 1;
    D_8010CEF8_curtain_call[idx] = GwPlayer[idx].cpu_difficulty;
    obj->work[3] = GwPlayer[idx].pad;
    obj->func = func_80107680_curtain_call;
}

void func_801084A0_curtain_call(void) {
    s8 pool[4];
    s8 unused[4];
    CurtainSlot84 *slot;
    omObjData *obj;
    u16 kind = 0;
    s8 i;
    s8 j;
    s8 count;
    s8 pick;

    for (i = 0; i < 4; i++) {
        pool[i] = i;
        unused[i] = 1;
    }
    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                kind = 0;
                break;
            case 1:
                kind = 1;
                break;
            case 2:
                kind = 2;
                break;
            case 3:
                kind = 3;
                break;
        }
        slot = &D_8010B534_curtain_call[i];
        obj = omAddObj(700, 5, 10, -1, func_80107D20_curtain_call);
        obj->work[0] = kind;
        slot->obj = obj;
        pick = func_80105B7C_curtain_call(4 - i);
        obj->work[1] = pool[pick];
        unused[pool[pick]] = 0;
        for (j = 0, count = 0; j < 4; j++) {
            if (unused[j] != 0) {
                pool[count] = j;
                count++;
            }
        }
    }
}

typedef struct CurtainActor {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ char unk01[7];
} CurtainActor;

extern u8 D_800D6A90_main;
extern s8 D_8010B180_curtain_call[];
extern f32 D_8010B19C_curtain_call[];
extern s16 D_8010B200_curtain_call[];
extern s8 D_8010CEC0_curtain_call;
extern CurtainActor D_8010CEC9_curtain_call[];

void func_80108670_curtain_call(omObjData *obj) {
    s8 index = obj->work[0];
    CurtainSlot84 *slot = &((CurtainSlot84 *)&D_8010B744_curtain_call)[index];

    if (D_8010CF32_curtain_call < 2) {
        return;
    }
    switch (D_8010CEC1_curtain_call) {
        case 0:
            slot->unk4 = 0;
            slot->unk16 = 0;
            if (index >= 4) {
                obj->trans.y = 190.0f;
            } else {
                obj->trans.y = 125.0f;
            }
            slot->scale.x = slot->scale.z = 1.0f;
            break;
        case 1:
            if (func_80049F98_main() + D_800D6A90_main != 0) {
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(obj->model[1], 4, 4);
            } else {
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(obj->model[1], 4, 0);
            }
            break;
        case 2:
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 4);
            break;
        case 3:
            break;
        case 6:
            if (D_8010CEC0_curtain_call == D_8010CEC9_curtain_call[index].unk00) {
                if (D_8010CF32_curtain_call < 3 || (D_8010CF32_curtain_call == 3 && slot->unk4 != 0)) {
                    obj->trans.y += D_8010B180_curtain_call[slot->unk4];
                    slot->scale.x = slot->scale.z = D_8010B19C_curtain_call[slot->unk4];
                    slot->unk4 = (slot->unk4 + 1) % 25;
                    if (slot->unk16 == 0) {
                        slot->unk16++;
                        HuAudFXPlay(D_8010B200_curtain_call[D_8010CEFF_curtain_call]);
                    }
                }
            }
        case 4:
        case 5:
            if (func_80049F98_main() + D_800D6A90_main != 0) {
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(obj->model[1], 4, 4);
            } else {
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(obj->model[1], 4, 0);
            }
            break;
    }
    if (D_8010CF32_curtain_call >= 4) {
        if (slot->unk6 > 0) {
            slot->unk6--;
        } else {
            obj->trans.y += D_8010B180_curtain_call[slot->unk4];
            slot->scale.x = slot->scale.z = D_8010B19C_curtain_call[slot->unk4];
            slot->unk4 = (slot->unk4 + 1) % 25;
        }
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 125.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], slot->scale.x, slot->scale.y, slot->scale.z);
}

void func_801089FC_curtain_call(omObjData *obj) {
    s8 index = obj->work[0];
    CurtainSlot84 *slot = &((CurtainSlot84 *)&D_8010B744_curtain_call)[index];

    switch (index) {
        case 0:
            obj->model[0] = func_8000B108_main(0xA008E, 0x2B9);
            func_8000B460_main(obj, 0, 0xA0097);
            func_8000B460_main(obj, 1, 0xA0098);
            func_8000B460_main(obj, 2, 0xA0099);
            obj->work[1] = 0;
            D_8010CF2C_curtain_call[0] = obj->model[0];
            D_8010CF24_curtain_call = obj;
            break;
        case 1:
            obj->model[0] = Hu3DModelLink(D_8010CF2C_curtain_call[0]);
            obj->work[1] = 0;
            obj->motion[0] = D_8010CF24_curtain_call->motion[0];
            obj->motion[1] = D_8010CF24_curtain_call->motion[1];
            obj->motion[2] = D_8010CF24_curtain_call->motion[2];
            break;
        case 2:
            obj->model[0] = func_8000B108_main(0xA00A5, 0x2B9);
            func_8000B460_main(obj, 0, 0xA00A8);
            func_8000B460_main(obj, 1, 0xA00A9);
            func_8000B460_main(obj, 2, 0xA00AA);
            obj->work[1] = 1;
            D_8010CF2C_curtain_call[0] = obj->model[0];
            D_8010CF24_curtain_call = obj;
            break;
        case 3:
            obj->model[0] = Hu3DModelLink(D_8010CF2C_curtain_call[0]);
            obj->work[1] = 1;
            obj->motion[0] = D_8010CF24_curtain_call->motion[0];
            obj->motion[1] = D_8010CF24_curtain_call->motion[1];
            obj->motion[2] = D_8010CF24_curtain_call->motion[2];
            break;
        case 4:
            obj->model[0] = func_8000B108_main(0xA00C5, 0x2B9);
            func_8000B460_main(obj, 0, 0xA00CB);
            func_8000B460_main(obj, 1, 0xA00CC);
            func_8000B460_main(obj, 2, 0xA00CD);
            obj->work[1] = 2;
            D_8010CF2C_curtain_call[0] = obj->model[0];
            D_8010CF24_curtain_call = obj;
            break;
        case 5:
            obj->model[0] = Hu3DModelLink(D_8010CF2C_curtain_call[0]);
            obj->work[1] = 2;
            obj->motion[0] = D_8010CF24_curtain_call->motion[0];
            obj->motion[1] = D_8010CF24_curtain_call->motion[1];
            obj->motion[2] = D_8010CF24_curtain_call->motion[2];
            break;
    }
    func_80105BD0_curtain_call(obj, 0, 2);
    if (obj->work[0] == 0) {
        obj->model[1] = func_8000B0A0_main(0, 0xC9);
        func_8001C2FC_main(obj->model[1], 0x80000000, 0);
        func_8001C448_main(obj->model[1]);
        func_8001C514_main(obj->model[1]);
        func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
        D_8010CF2C_curtain_call[1] = obj->model[1];
    } else {
        obj->model[1] = Hu3DModelLink(D_8010CF2C_curtain_call[1]);
    }
    obj->trans.x = -1500.0f;
    obj->trans.y = 125.0f;
    obj->trans.z = -725.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 125.0f, obj->trans.z);
    if (index == 0 || index == 1) {
        obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
        Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    }
    if (index == 2 || index == 3) {
        obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
        Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    }
    if (index == 4 || index == 5) {
        obj->scale.x = obj->scale.y = obj->scale.z = 0.52f;
        Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    }
    slot->scale.x = slot->scale.z = 1.0f;
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_80108670_curtain_call;
}

void func_80108E64_curtain_call(void) {
    s16 i;
    omObjData *obj;

    for (i = 0; i < 6; i++) {
        obj = omAddObj(800, 3, 4, -1, func_801089FC_curtain_call);
        D_8010CEC8_curtain_call[i].obj = obj;
        obj->work[0] = i;
        D_8010B744_curtain_call = obj;
        omSetStatBit(obj, 0xA0);
    }
}

void func_80108EF8_curtain_call(omObjData *obj) {
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 127.0f, obj->trans.z);
}

void func_80108F28_curtain_call(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0xA0000, 0x2B9);
    func_8000B460_main(obj, 0, 0xA000C);
    func_80105BD0_curtain_call(obj, 0, 2);
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
    obj->trans.x = -450.0f;
    obj->trans.y = 125.0f;
    obj->trans.z = -350.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->scale.x = 0.8f;
    obj->scale.y = 0.8f;
    obj->scale.z = 0.8f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_80108EF8_curtain_call;
}

void func_801090FC_curtain_call(void) {
    D_8010BA5C_curtain_call = omAddObj(600, 3, 2, -1, func_80108F28_curtain_call);
}

void func_80109138_curtain_call(omObjData *obj) {
    CurtainFade *fade = &D_8010BB64_curtain_call;

    switch (D_8010CEC1_curtain_call) {
        case 0:
            func_8001C258_main(obj->model[0], 4, 4);
            break;
        case 5:
            switch (D_8010CEFE_curtain_call) {
                case 0:
                    obj->trans.x = (f32)D_8010B208_curtain_call[D_8010CEC0_curtain_call] + (f32)D_8010B228_curtain_call[D_8010CEC0_curtain_call];
                    break;
                case 1:
                    obj->trans.x = (f32)D_8010B210_curtain_call[D_8010CEC0_curtain_call] + (f32)D_8010B22C_curtain_call[D_8010CEC0_curtain_call];
                    break;
                case 2:
                    obj->trans.x = (f32)D_8010B21C_curtain_call[D_8010CEC0_curtain_call] + (f32)D_8010B234_curtain_call[D_8010CEC0_curtain_call];
                    break;
            }
            func_8001C258_main(obj->model[0], 4, 0);
            break;
    }
    if (D_8010CF32_curtain_call >= 3) {
        if (fade->alpha <= 0) {
            fade->alpha = 0;
            func_8001C258_main(obj->model[0], 4, 4);
        } else {
            fade->alpha -= 5;
            func_8001F9E4_main(obj->model[0], fade->alpha);
        }
    }
}

void func_80109138_curtain_call(omObjData *);
extern s16 D_8010BB68_curtain_call;

void func_801092F0_curtain_call(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x430006, 0x2A8);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 210);
    obj->trans.x = 0.0f;
    obj->trans.y = 125.0f;
    obj->trans.z = -725.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, -725.0f);
    D_8010BB68_curtain_call = 255;
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_80109138_curtain_call;
}

void func_801093C4_curtain_call(void) {
    D_8010BB64_curtain_call.obj = omAddObj(900, 1, 1, -1, func_801092F0_curtain_call);
}

void func_80109400_curtain_call(void) {
    s8 i;
    s8 timer = D_8010CF38_curtain_call;

    for (i = 0; i < 6; i++) {
        switch (timer) {
            case 0:
                func_80105C3C_curtain_call(D_8010CEC8_curtain_call[i].obj, 1, 0, 5, 2);
                break;
            case 25:
                func_80105C3C_curtain_call(D_8010CEC8_curtain_call[i].obj, 2, 0, 5, 2);
                break;
            case 50:
                func_80105C3C_curtain_call(D_8010CEC8_curtain_call[i].obj, 0, 0, 5, 2);
                break;
        }
    }
    if (timer == 50) {
        D_8010CE84_curtain_call++;
        D_8010CF38_curtain_call = 0;
    } else {
        D_8010CF38_curtain_call++;
    }
}

void func_8010954C_curtain_call(void) {
    s8 speed = 0;
    s8 i;
    s16 time;

    if (D_8010CE84_curtain_call == D_8010CF1C_curtain_call[0] || D_8010CE84_curtain_call == D_8010CF1C_curtain_call[1]) {
        func_80109400_curtain_call();
        return;
    }
    time = ++D_8010CE84_curtain_call;
    switch (D_8010CEFE_curtain_call) {
        case 0:
            speed = 6;
            break;
        case 1:
            if (time < 60) {
                speed = 6;
            } else if (time < 105) {
                speed = D_8010B25C_curtain_call[D_8010CE86_curtain_call][0];
            } else if (time < 150) {
                speed = 6;
            } else if (time < 195) {
                speed = D_8010B25C_curtain_call[D_8010CE86_curtain_call][1];
            } else if (time < 240) {
                speed = 6;
            } else if (time < 285) {
                speed = D_8010B25C_curtain_call[D_8010CE86_curtain_call][2];
            } else {
                speed = 6;
            }
            break;
        case 2:
            if (time < 60) {
                speed = 6;
            } else if (time < 105) {
                speed = D_8010B268_curtain_call[D_8010CE86_curtain_call][0];
            } else if (time < 150) {
                speed = 6;
            } else if (time < 195) {
                speed = D_8010B268_curtain_call[D_8010CE86_curtain_call][1];
            } else if (time < 240) {
                speed = D_8010B268_curtain_call[D_8010CE86_curtain_call][2];
            } else if (time < 285) {
                speed = 6;
            } else if (time < 330) {
                speed = D_8010B268_curtain_call[D_8010CE86_curtain_call][3];
            } else {
                speed = 6;
            }
            break;
    }
    for (i = 0; i < 6; i++) {
        if (D_8010CEC8_curtain_call[i].active != 0) {
            D_8010CEC8_curtain_call[i].obj->trans.x += speed;
        }
    }
}

void func_8010982C_curtain_call(void *unused) {
    CcSlot84 *slot;
    s8 i;
    s8 n;

    D_8010CF01_curtain_call = 0;
    for (i = 0; i < 4; i++) {
        D_8010CE80_curtain_call[i] = 0;
    }
    for (i = 0, n = 0; i < 4; i++) {
        slot = &D_8010B534_curtain_call[i];
        if (slot->out == 0) {
            D_8010CE80_curtain_call[n] = GwPlayer[slot->obj->work[0]].chr;
            D_8010CF28_curtain_call[n] = ((u8 *)slot->obj->work)[3];
            n++;
        } else {
            D_8010CF01_curtain_call++;
        }
    }
}

void func_80109920_curtain_call(void) {
    s8 chars[8];
    s8 pick;
    s8 i;

    for (i = 0; i < 6; i++) {
        chars[D_8010CEC8_curtain_call[i].id] = D_8010CEC8_curtain_call[i].obj->work[1];
    }
    switch (D_8010CEFE_curtain_call) {
        case 0:
            pick = func_80105B7C_curtain_call(3);
            D_8010CEFF_curtain_call = chars[pick];
            D_8010CEC0_curtain_call = pick;
            D_8010CE8A_curtain_call[0] = func_80105B7C_curtain_call(2);
            if (D_8010CE8A_curtain_call[0] != 0) {
                D_8010CE8A_curtain_call[1] = pick;
            } else {
                D_8010CE8B_curtain_call[0] = 2 - pick;
            }
            break;
        case 1:
            pick = func_80105B7C_curtain_call(5);
            D_8010CEFF_curtain_call = chars[pick];
            D_8010CEC0_curtain_call = pick;
            D_8010CE8A_curtain_call[0] = func_80105B7C_curtain_call(2);
            if (D_8010CE8A_curtain_call[0] != 0) {
                D_8010CE8A_curtain_call[1] = pick;
            } else {
                D_8010CE8B_curtain_call[0] = 4 - pick;
            }
            break;
        case 2:
            pick = func_80105B7C_curtain_call(6);
            D_8010CEFF_curtain_call = chars[pick];
            D_8010CEC0_curtain_call = pick;
            D_8010CE8A_curtain_call[0] = func_80105B7C_curtain_call(2);
            if (D_8010CE8A_curtain_call[0] != 0) {
                D_8010CE8A_curtain_call[1] = pick;
            } else {
                D_8010CE8B_curtain_call[0] = 5 - pick;
            }
            break;
    }
}

void func_8004AD8C_main(s32);
void func_80109920_curtain_call(void);
void func_8010954C_curtain_call(void);
extern u8 D_8010B248_curtain_call[][3];
extern s16 D_8010B23C_curtain_call[];
extern s16 D_8010B208_curtain_call[];
extern s16 D_8010B210_curtain_call[];
extern s16 D_8010B21C_curtain_call[];
extern s8 D_8010CF33_curtain_call;

void func_80109AD0_curtain_call(void) {
    s8 pool[6];
    s8 avail[6];
    omObjData *obj;
    omObjData *curtain;
    s8 i;
    s8 j;
    s8 k;
    s8 r;
    s8 flip;
    CoconutConkWork *base;
    CoconutConkWork *w;

    base = D_8010B4B0_curtain_call;
    obj = base[0].obj;
    curtain = D_8010B4B0_curtain_call[11].obj;
    switch (D_8010CEC1_curtain_call) {
        case 0:
            switch (D_8010CEFE_curtain_call) {
                case 0:
                    D_8010CEC8_curtain_call[0].active = D_8010CEC8_curtain_call[2].active = D_8010CEC8_curtain_call[4].active = 1;
                    D_8010CEC8_curtain_call[1].active = D_8010CEC8_curtain_call[3].active = D_8010CEC8_curtain_call[5].active = 0;
                    r = func_80105B7C_curtain_call(6);
                    D_8010CEC8_curtain_call[0].id = D_8010B248_curtain_call[r][0];
                    D_8010CEC8_curtain_call[2].id = D_8010B248_curtain_call[r][1];
                    D_8010CEC8_curtain_call[4].id = D_8010B248_curtain_call[r][2];
                    D_8010CEC8_curtain_call[1].id = 3;
                    D_8010CEC8_curtain_call[3].id = 4;
                    D_8010CEC8_curtain_call[5].id = 5;
                    break;
                case 1:
                case 2:
                    for (i = 0; i < 6; i++) {
                        pool[i] = i;
                        avail[i] = 1;
                    }
                    for (i = 0; i < 6; i++) {
                        r = func_80105B7C_curtain_call(6 - i);
                        D_8010CEC8_curtain_call[i].id = pool[r];
                        avail[pool[r]] = 0;
                        for (j = 0, k = 0; j < 6; j++) {
                            if (avail[j] != 0) {
                                pool[k] = j;
                                k++;
                            }
                        }
                    }
                    for (i = 0; i < 6; i++) {
                        D_8010CEC8_curtain_call[i].active = 1;
                        if (D_8010CEFE_curtain_call == 1 && D_8010CEC8_curtain_call[i].id == 5) {
                            D_8010CEC8_curtain_call[i].active = 0;
                        }
                    }
                    break;
            }
            switch (D_8010CEFE_curtain_call) {
                case 0:
                    D_8010CF1C_curtain_call[0] = 108;
                    D_8010CF1C_curtain_call[1] = 1000;
                    break;
                case 1:
                    D_8010CF1C_curtain_call[0] = func_80105B7C_curtain_call(75) + 60;
                    D_8010CF1C_curtain_call[1] = func_80105B7C_curtain_call(105) + 135;
                    D_8010CE86_curtain_call = func_80105B7C_curtain_call(3);
                    break;
                case 2:
                    D_8010CF1C_curtain_call[0] = func_80105B7C_curtain_call(105) + 60;
                    D_8010CF1C_curtain_call[1] = func_80105B7C_curtain_call(135) + 165;
                    D_8010CE86_curtain_call = func_80105B7C_curtain_call(6);
                    break;
            }
            for (i = 0; i < 6; i++) {
                if (D_8010CEC8_curtain_call[i].active != 0) {
                    D_8010CEC8_curtain_call[i].obj->trans.x = D_8010B23C_curtain_call[D_8010CEC8_curtain_call[i].id];
                } else {
                    D_8010CEC8_curtain_call[i].obj->trans.x = -1500.0f;
                }
            }
            D_8010CF38_curtain_call = 0;
            D_8010CE84_curtain_call = 0;
            func_8001C92C_main(obj->model[0], -1.0f);
            for (i = 0; i < 6; i++) {
                switch (D_8010CEFE_curtain_call) {
                    case 0:
                        if (D_8010CEC8_curtain_call[i].id == 2) {
                            D_8010CF33_curtain_call = i;
                        }
                        break;
                    case 1:
                        if (D_8010CEC8_curtain_call[i].id == 4) {
                            D_8010CF33_curtain_call = i;
                        }
                        break;
                    case 2:
                        if (D_8010CEC8_curtain_call[i].id == 5) {
                            D_8010CF33_curtain_call = i;
                        }
                        break;
                }
            }
            func_80109920_curtain_call();
            D_8010CEC1_curtain_call = 1;
            break;
        case 1:
            if ((s32)HmfModelData[obj->model[0]].unk40 <= 0) {
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
                func_8001C258_main(obj->model[0], 4, 4);
            }
            func_8010954C_curtain_call();
            if (D_8010CEC8_curtain_call[D_8010CF33_curtain_call].obj->trans.x >= 500.0f) {
                D_8010CEC1_curtain_call = 2;
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(curtain->model[0], 4, 0);
                func_8001C258_main(curtain->model[1], 4, 0);
            }
            break;
        case 2:
            func_8001C92C_main(obj->model[0], 1.0f);
            if (curtain->trans.x < 0.0f) {
                curtain->trans.x += 7.0f;
            } else {
                curtain->trans.x = 0.0f;
                HuAudFXPlay(0x298);
                GMesCreate(0x1A, 10, 0xA0, 0x1C);
                D_8010CE88_curtain_call = 301;
                func_80106408_curtain_call();
                HuAudFXPlay(0x414);
                D_8010CEC1_curtain_call = 3;
            }
            break;
        case 3:
            if (D_8010CE88_curtain_call > 0) {
                D_8010CE88_curtain_call--;
                func_8003F578_main((D_8010CE88_curtain_call + 29) / 30);
            } else {
                func_8003F5C0_main();
                func_8004AD8C_main(0x414);
                D_8010CEC1_curtain_call = 4;
            }
            break;
        case 4:
            if (curtain->trans.x > -450.0f) {
                curtain->trans.x -= 7.0f;
                if (curtain->trans.x < -300.0f && D_8010CF00_curtain_call == 0) {
                    func_8004A670_main(30);
                    D_8010CF00_curtain_call = 1;
                }
            } else {
                curtain->trans.x = -450.0f;
                func_8001C258_main(curtain->model[0], 4, 4);
                func_8001C258_main(curtain->model[1], 4, 4);
                D_8010CF00_curtain_call = 0;
                for (i = 0; i < 6; i++) {
                    if (D_8010CEC8_curtain_call[i].active != 0) {
                        switch (D_8010CEFE_curtain_call) {
                            case 0:
                                D_8010CEC8_curtain_call[i].obj->trans.x = D_8010B208_curtain_call[D_8010CEC8_curtain_call[i].id];
                                break;
                            case 1:
                                D_8010CEC8_curtain_call[i].obj->trans.x = D_8010B210_curtain_call[D_8010CEC8_curtain_call[i].id];
                                break;
                            case 2:
                                D_8010CEC8_curtain_call[i].obj->trans.x = D_8010B21C_curtain_call[D_8010CEC8_curtain_call[i].id];
                                break;
                        }
                    } else {
                        D_8010CEC8_curtain_call[i].obj->trans.x = -1500.0f;
                    }
                }
                D_8010CEC1_curtain_call = 5;
                HuAudFXPlay(0x419);
                func_8010644C_curtain_call();
            }
            break;
        case 5:
            func_80106494_curtain_call();
            func_8001C92C_main(obj->model[0], -1.0f);
            if ((s32)HmfModelData[obj->model[0]].unk40 <= 0) {
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
                func_8001C258_main(obj->model[0], 4, 4);
                HuAudFXPlay(0x522);
                D_8010CE88_curtain_call = 100;
                D_8010CEC1_curtain_call = 6;
            }
            break;
        case 6:
            if (D_8010CE88_curtain_call > 0) {
                D_8010CE88_curtain_call--;
                break;
            }
            switch (D_8010CEFE_curtain_call) {
                case 0:
                case 1:
                    func_8010982C_curtain_call(base);
                    if (D_8010CF01_curtain_call >= 3) {
                        D_8010CEFE_curtain_call = 3;
                        flip = func_80105B7C_curtain_call(2);
                        for (i = 0; i < 6; i++) {
                            for (j = 0; j < 6; j++) {
                                if (D_8010CEC8_curtain_call[i].id == j) {
                                    w = &D_8010B4B0_curtain_call[5 + i];
                                    if (flip) {
                                        w->unk_06 = D_8010CEC8_curtain_call[i].id * 5;
                                    } else {
                                        w->unk_06 = (5 - j) * 5;
                                    }
                                    break;
                                }
                            }
                        }
                        return;
                    }
                    break;
                case 2:
                    func_8010982C_curtain_call(base);
                    D_8010CEFE_curtain_call++;
                    flip = func_80105B7C_curtain_call(2);
                    for (i = 0; i < 6; i++) {
                        for (j = 0; j < 6; j++) {
                            if (D_8010CEC8_curtain_call[i].id == j) {
                                w = &D_8010B4B0_curtain_call[5 + i];
                                if (flip) {
                                    w->unk_06 = D_8010CEC8_curtain_call[i].id * 5;
                                } else {
                                    w->unk_06 = (5 - j) * 5;
                                }
                                break;
                            }
                        }
                    }
                    return;
            }
            if (D_8010CF00_curtain_call == 0) {
                D_8010CF00_curtain_call = 1;
                func_8004AB0C_main(30);
                func_8004A72C_main(30);
            }
            func_8001C92C_main(obj->model[0], 1.0f);
            func_8001C258_main(obj->model[0], 4, 0);
            if ((s32)HmfModelData[obj->model[0]].unk40 >= 60) {
                func_8001C6A8_main(obj->model[0], 60.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
                D_8010CF00_curtain_call = 0;
                D_8010CEFE_curtain_call++;
                D_8010CEC1_curtain_call = 0;
            }
            break;
    }
}

void func_8010A734_curtain_call(void) {
    u32 i;

    for (i = 0; i < 1; i++) {
        CZoomM[i] = 1520.0f;
        CRotM[i].x = 347.14f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = 225.0f;
        CenterM[i].z = -25.0f;
    }
}

void func_8010A7D8_curtain_call(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010A7FC_curtain_call(omObjData *obj) {
    s8 i;
    s8 j;

    if (WipeStatGet() == 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 3; j++) {
                DataClose(D_8010CE90_curtain_call[i][j]);
            }
            func_80033354_main(D_8010CE78_curtain_call[i]);
        }
        obj->func = (void (*)(omObjData *))func_8010A7D8_curtain_call;
    }
}

void func_8010A8E8_curtain_call(omObjData *obj) {
    if (D_800D530C_main == 1) {
        func_8010644C_curtain_call();
        WipeCreateOut(0, 20);
        obj->func = func_8010A7FC_curtain_call;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

extern s16 D_8010CEFC_curtain_call;

void func_8010A948_curtain_call(omObjData *obj) {
    switch (D_8010CF32_curtain_call) {
        case 0:
            GMesCreate(3);
            D_8010CF32_curtain_call = 1;
            D_8010CEFC_curtain_call = 0;
            break;
        case 1:
            if (GMesStatGet() == 0) {
                D_8010CF32_curtain_call = 2;
                D_8010CEC1_curtain_call = 0;
            }
            if (++D_8010CEFC_curtain_call == 62) {
                HuAudSeqPlay(0x31);
            }
            break;
        case 2:
            func_80109AD0_curtain_call();
            if (D_8010CEFE_curtain_call == 3) {
                GMesCreate(14);
                HuAudSeqFadeOut(120);
                D_8010CF32_curtain_call = 3;
            }
            break;
        case 3:
            if (GMesStatGet() == 0) {
                D_8010CF32_curtain_call = 4;
                D_8010CE88_curtain_call = 0;
            }
            break;
        case 4:
            if (D_8010CF01_curtain_call == 4) {
                if (++D_8010CE88_curtain_call >= 16) {
                    D_8010CF32_curtain_call = 5;
                }
            } else {
                if (++D_8010CE88_curtain_call >= 16) {
                    D_8010CF32_curtain_call = 6;
                }
            }
            break;
        case 6:
            switch (D_8010CF01_curtain_call) {
                case 0:
                    GMesCreate(0x23, D_8010CE80_curtain_call[0], D_8010CE80_curtain_call[1], D_8010CE80_curtain_call[2], D_8010CE80_curtain_call[3]);
                    GwPlayer[D_8010CF28_curtain_call[0]].bonusCoin = 10;
                    GwPlayer[D_8010CF28_curtain_call[1]].bonusCoin = 10;
                    GwPlayer[D_8010CF28_curtain_call[2]].bonusCoin = 10;
                    GwPlayer[D_8010CF28_curtain_call[3]].bonusCoin = 10;
                    HuAudSeqPlay(0x66);
                    break;
                case 1:
                    GMesCreate(0x22, D_8010CE80_curtain_call[0], D_8010CE80_curtain_call[1], D_8010CE80_curtain_call[2]);
                    GwPlayer[D_8010CF28_curtain_call[0]].bonusCoin = 10;
                    GwPlayer[D_8010CF28_curtain_call[1]].bonusCoin = 10;
                    GwPlayer[D_8010CF28_curtain_call[2]].bonusCoin = 10;
                    HuAudSeqPlay(0x66);
                    break;
                case 2:
                    GMesCreate(0x1E, D_8010CE80_curtain_call[0], D_8010CE80_curtain_call[1]);
                    GwPlayer[D_8010CF28_curtain_call[0]].bonusCoin = 10;
                    GwPlayer[D_8010CF28_curtain_call[1]].bonusCoin = 10;
                    HuAudSeqPlay(0x66);
                    break;
                case 3:
                    GMesCreate(0x16, D_8010CE80_curtain_call[0]);
                    GwPlayer[D_8010CF28_curtain_call[0]].bonusCoin = 10;
                    HuAudSeqPlay(0x65);
                    break;
            }
            D_8010CE88_curtain_call = 15;
            D_8010CF32_curtain_call = 7;
            break;
        case 5:
            GMesCreate(0x20);
            HuAudSeqPlay(0x6C);
            D_8010CE88_curtain_call = 15;
            D_8010CF32_curtain_call = 7;
            break;
        case 7:
            if (GMesStatGet() == 0 && --D_8010CE88_curtain_call <= 0) {
                WipeCreateOut(0, 20);
                obj->func = func_8010A7FC_curtain_call;
            }
            break;
    }
}

void func_8010AD68_curtain_call(omObjData *obj) {
    D_8010CF32_curtain_call = 0;
    D_8010CEC1_curtain_call = 20;
    D_8010CE88_curtain_call = 0;
    D_8010CEFE_curtain_call = 0;
    D_8010CF34_curtain_call = NULL;
    D_8010CF00_curtain_call = 0;
    func_8010A734_curtain_call();
    func_80106688_curtain_call();
    func_801093C4_curtain_call();
    func_801090FC_curtain_call();
    func_801084A0_curtain_call();
    func_80108E64_curtain_call();
    WipeCreateIn(255, 16);
    obj->func = func_8010A948_curtain_call;
}

void func_8010AE00_curtain_call(void) {
}

void func_8010AE08_curtain_call(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010B280_curtain_call[i].scissor[0], D_8010B280_curtain_call[i].scissor[1], D_8010B280_curtain_call[i].scissor[2], D_8010B280_curtain_call[i].scissor[3]);
        ViewportSet(i, D_8010B280_curtain_call[i].viewport[0], D_8010B280_curtain_call[i].viewport[1], D_8010B280_curtain_call[i].viewport[2], D_8010B280_curtain_call[i].viewport[3], D_8010B280_curtain_call[i].viewport[4], D_8010B280_curtain_call[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010B280_curtain_call[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010AF78_curtain_call(void) {
    Hu3DAnimInit(50);
    func_800142A0_main(50);
    omInitObjMan(50, 3);
    func_8004A208_main();
    func_8010AE08_curtain_call();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010B4A0_curtain_call, 0);
    func_80045010_main(D_8010B4A0_curtain_call, 1);
    omAddObj(1500, 0, 0, -1, func_8010AD68_curtain_call);
    omAddObj(1500, 0, 0, -1, func_8010A8E8_curtain_call);
    func_80105A3C_curtain_call();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_22_curtain_call/20BFA0", D_8010B4A0_curtain_call);

#include "common.h"
#include "ovl_81.h"

extern s16 D_80102CA4_name_81;
extern s16 D_80102CA8_name_81;
extern s16 D_80102CAA_name_81[2];
extern omObjData *D_80102CB0_name_81;
extern omObjData *D_80102CB4_name_81;

extern f32 D_80102D14_name_81;

typedef struct SomeStruct2 {
    u16 unk_00[8];
} SomeStruct2;

extern SomeStruct2 D_80102484_name_81;
void func_800E2AD0_name_81(omObjData *);

extern u8 D_80102CB8_name_81;
extern u8 D_80102CA6_name_81;

static void func_800E4AD0_name_81(void);

void func_800D8F3C_name_81(Object *arg0);

typedef struct TelopData {
    s32 unk_00;
    s32 playerNo;
    char unk_08[8];
} TelopData;
static void func_800E38B0_name_81(void);

void func_800E4914_name_81(void);
typedef struct Name81EffectArgs {
    /* 0x00 */ s32 player;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ Vec *pos;
    /* 0x0C */ Vec *target;
    /* 0x10 */ s32 mode;
    /* 0x14 */ char unk14[0xC];
} Name81EffectArgs; /* size 0x20 */

void func_800E4188_name_81(void);

extern Vec D_80102CE0_name_81;
extern Vec D_80102CEC_name_81;
extern Vec D_80102CF8_name_81;
extern Vec D_80102D04_name_81;
extern Vec D_80102D10_name_81;

void func_800E3C6C_name_81(void);

extern omObjData *D_80102CB0_name_81;
extern char D_80102C30_name_81[];

extern s16 D_80102CA8_name_81;
extern s16 D_80102CAA_name_81[2];

extern UnkBoard4 *D_80102CCC_name_81;
extern UnkBoard4 *D_80102CD0_name_81;
extern s16 D_80100FD4_name_81[];

typedef struct Name81Table {
    /* 0x00 */ u8 values[10];
} Name81Table;
extern Name81Table D_80102478_name_81;
extern omObjData *D_80102CB4_name_81;
extern s16 D_80102CBA_name_81[2];
extern s16 D_80102CBE_name_81[2];
extern s32 D_80102CC4_name_81;
void func_800E2978_name_81(omObjData *);

extern char *D_80100FC0_name_81[];
extern s8 D_80100FC8_name_81[];
extern u8 D_80100FCC_name_81[];
extern s16 D_80102C50_name_81[];
extern s32 D_80102CC8_name_81;
void func_800E02B4_name_81(s32);
void func_800E2F94_name_81(omObjData *);
void MBDCamera3Dto2D(Vec *, Vec2f *);
f32 MBDCameraZoomGet(void);

void func_800EB708_name_81(Vec *, Vec *, Vec *);
f32 func_800D76D0_name_81(Vec *);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102450_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102458_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102468_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102478_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102484_name_81);

void func_800E2870_name_81(void) {
    D_80102CA4_name_81 = -1;
    D_80102CA6_name_81 = 0;
    D_80102CA8_name_81 = -1;
    D_80102CAA_name_81[0] = D_80102CAA_name_81[1] = -1;
    D_80102CB0_name_81 = NULL;
    D_80102CB4_name_81 = NULL;
}

void func_800E28B0_name_81(void) {
    if (D_80102CA6_name_81 & 0x20) {
        func_8003B128_main(D_80102C30_name_81);
    }
    if (D_80102CA6_name_81 & 0x10) {
        HuSprGrpKill(D_80102CA8_name_81);
        HuSprKill(D_80102CAA_name_81[0]);
        HuSprKill(D_80102CAA_name_81[1]);
    }
    if (D_80102CB0_name_81 != NULL) {
        omDelObj(D_80102CB0_name_81);
        D_80102CB0_name_81 = NULL;
    }
    if (D_80102CB4_name_81 != NULL) {
        omDelObj(D_80102CB4_name_81);
        D_80102CB4_name_81 = NULL;
    }
    D_80102CA6_name_81 &= ~(0x20 | 0x10);
}

void func_800E2978_name_81(omObjData *obj) {
    s32 i;
    f32 scale;

    switch (obj->work[0]) {
        case 0:
            obj->rot.x += 30.0f;
            scale = sindf(obj->rot.x) * 0.5f + 1.0f;
            obj->scale.x = scale;
            HuSprScaleSet(D_80102CBA_name_81[0], 0, scale, scale);
            if (obj->rot.x >= 360.0f) {
                obj->rot.x -= 360.0f;
            }
            break;
        case 1:
            break;

        case 2:
            for (i = 0; i < 2; i++) {
                if (D_80102CBE_name_81[i] != -1) {
                    HuSprKill(D_80102CBE_name_81[i]);
                }
                if (D_80102CBA_name_81[i] != -1) {
                    HuSprGrpKill(D_80102CBA_name_81[i]);
                }
            }
            D_80102CB4_name_81 = 0;
            omDelObj(obj);
            break;
    }
}

void func_800E2AD0_name_81(omObjData *arg0) {
    s32 i;

    if (arg0->rot.y > 0.0f) {
        arg0->rot.y = arg0->rot.y - 1.0f;
    }

    switch (arg0->work[0]) {
        case 0:
            arg0->scale.x += 0.2f;
            HuSprScaleSet(D_80102CA8_name_81, 0, arg0->scale.x, arg0->scale.x);
            if (arg0->scale.x >= 1.0f) {
                arg0->work[0] = 1;
                arg0->work[1] = 0xC;
                return;
            }
            break;

        case 1:
            if (arg0->work[3] == 6) {
                arg0->work[1]--;
                for (i = 0; i < 4; i++) {
                    if (!(GwPlayer[i].stat & 1)) {
                        break;
                    }
                }
                if (i != 4) {
                    for (i = 0; i < 4; i++) {
                        if (!(GwPlayer[i].stat & 1) && (D_800D5558_main[GwPlayer[i].pad] & (A_BUTTON | B_BUTTON))) {
                            arg0->work[0] = 2;
                        }
                    }
                } else if (arg0->work[1] == 0) {
                    arg0->work[0] = 2;
                }
                if (arg0->work[2] == 0) {
                    func_80054904_main(D_80102CA8_name_81, 0, 160, (s32)(sindf(arg0->rot.x) * 5.0f + 0.5f) + 120);
                    arg0->rot.x += 10.0f;
                    if (arg0->rot.x >= 360.0f) {
                        arg0->rot.x -= 360.0f;
                    }
                } else {
                    arg0->work[2]--;
                }
                return;
            }

            if (arg0->work[1] != 0) {
                arg0->work[1]--;
                return;
            }

            if (!(GwPlayer[arg0->work[3]].stat & 1)) {
                if (!(arg0->rot.y <= 0.0f)) {
                    if (!(D_800D5558_main[GwPlayer[arg0->work[3]].pad] & (A_BUTTON | B_BUTTON))) {
                        return;
                    }
                }
            }
            arg0->work[0] = 2;
            return;

        case 2:
            arg0->scale.x += 0.2f;
            HuSprScaleSet(D_80102CA8_name_81, 0, arg0->scale.x, arg0->scale.x);
            func_80055458_main(D_80102CA8_name_81, 0, (2.0f - arg0->scale.x) * 256.0f);
            if (arg0->scale.x >= 2.0f) {
                arg0->work[0] = 3;
                return;
            }
            break;
        case 3:
            HuSprGrpKill(D_80102CA8_name_81);
            HuSprKill(D_80102CAA_name_81[0]);
            D_80102CA8_name_81 = -1;
            D_80102CAA_name_81[0] = -1;
            if (D_80102CB4_name_81 != NULL) {
                for (i = 0; i < 2; i++) {
                    if (D_80102CBE_name_81[i] != -1) {
                        HuSprKill(D_80102CBE_name_81[i]);
                    }
                    if (D_80102CBA_name_81[i] != -1) {
                        HuSprGrpKill(D_80102CBA_name_81[i]);
                    }
                }
                omDelObj(D_80102CB4_name_81);
                D_80102CB4_name_81 = NULL;
            }
            D_80102CB0_name_81 = NULL;
            omDelObj(arg0);
            break;
    }
}

void func_800E2F84_name_81(void) {
    D_80102CB8_name_81 = 1;
}

void func_800E2F94_name_81(omObjData *obj) {
    s32 i;

    if (obj->work[2] != 0) {
        obj->work[2]--;
        return;
    }

    obj->scale.x += 0.05f;
    if (obj->scale.x >= 1.0f) {
        obj->scale.x = 1.0f;
        obj->rot.z += 20.0f;
        if (obj->rot.z >= 360.0f) {
            obj->rot.z -= 360.0f;
        }
    }

    func_80054904_main(D_80102C50_name_81[D_80102CA4_name_81], 0, (obj->rot.x + 80.0f), (D_80102CC8_name_81 + 2.0f * sindf(obj->rot.z)));

    for (i = 1; D_80100FC8_name_81[obj->work[0]] >= i; i++) {
        func_80055458_main(D_80102C50_name_81[D_80102CA4_name_81], i, (obj->scale.x * 256.0f));
    }
}

void func_800E31A0_name_81(void) {
    Name81Table table = D_80102478_name_81;
    omObjData *obj;
    void *file;

    obj = omAddObj(-0x8000, 0, 0, -1, func_800E2978_name_81);
    D_80102CB4_name_81 = obj;
    obj->rot.x = 0.0f;
    if (D_80102CC4_name_81 == 0) {
        D_80102CBA_name_81[0] = HuSprGrpCreate(1, 0);
        file = DataRead(0x1301E0);
        D_80102CBE_name_81[0] = func_80055810_main(file);
        DataClose(file);
        func_80055024_main(D_80102CBA_name_81[0], 0, D_80102CBE_name_81[0], 0);
        HuSprPriSet(D_80102CBA_name_81[0], 0, 0x10);
        HuSprAttrSet(D_80102CBA_name_81[0], 0, 0x1000);
        func_80054904_main(D_80102CBA_name_81[0], 0, 0xA0, 0x32);
        D_80102CBA_name_81[1] = D_80102CBE_name_81[1] = -1;
        obj->work[0] = 1;
    } else {
        D_80102CBA_name_81[0] = HuSprGrpCreate(1, 0);
        file = DataRead(0x1301DF);
        D_80102CBE_name_81[0] = func_80055810_main(file);
        DataClose(file);
        func_80055024_main(D_80102CBA_name_81[0], 0, D_80102CBE_name_81[0], table.values[D_80102CC4_name_81]);
        HuSprPriSet(D_80102CBA_name_81[0], 0, 0x10);
        HuSprAttrSet(D_80102CBA_name_81[0], 0, 0x1000);
        func_80054904_main(D_80102CBA_name_81[0], 0, 0xA0, 0x32);
        D_80102CBA_name_81[1] = HuSprGrpCreate(1, 0);
        file = DataRead(0x1301DE);
        D_80102CBE_name_81[1] = func_80055810_main(file);
        DataClose(file);
        func_80055024_main(D_80102CBA_name_81[1], 0, D_80102CBE_name_81[1], 0);
        HuSprPriSet(D_80102CBA_name_81[1], 0, 0x11);
        HuSprAttrSet(D_80102CBA_name_81[1], 0, 0x1000);
        func_80054904_main(D_80102CBA_name_81[1], 0, 0xA0, 0x32);
        obj->work[0] = 0;
    }
}

void func_800E3400_name_81(s32 arg0) {
    omObjData *temp_v0_2;
    void *temp_v0;
    SomeStruct2 sp18 = D_80102484_name_81;

    D_80102CA8_name_81 = HuSprGrpCreate(1U, 0);
    temp_v0 = DataRead(sp18.unk_00[GwPlayer[arg0].chr] | 0x130000);
    D_80102CAA_name_81[0] = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    func_80055024_main(D_80102CA8_name_81, 0, D_80102CAA_name_81[0], 0);
    HuSprPriSet(D_80102CA8_name_81, 0, 0x10);
    HuSprAttrSet(D_80102CA8_name_81, 0, 0x1000);
    func_80054904_main(D_80102CA8_name_81, 0, 0xA0, 0x78);
    temp_v0_2 = omAddObj(-0x8000, 0U, 0U, -1, func_800E2AD0_name_81);
    D_80102CB0_name_81 = temp_v0_2;

    temp_v0_2->scale.x = 0;
    temp_v0_2->rot.x = 180.0f;
    temp_v0_2->rot.y = 150.0f;
    temp_v0_2->work[2] = 30;
    temp_v0_2->work[0] = 0;
    temp_v0_2->work[1] = 12;

    if (D_80102CB4_name_81 != 0) {
        temp_v0_2->work[1] = 24;
    }
    temp_v0_2->work[3] = arg0;
    if (arg0 >= 2) {
        temp_v0_2->work[3] = 4;
    }
}

s32 func_800E35C4_name_81(void) {
    return D_80102CA6_name_81 & 4;
}

void func_800E35D4_name_81(void) {
    HuSprGrpKill(D_80102CA8_name_81);
    HuSprKill(D_80102CAA_name_81[0]);
    HuSprKill(D_80102CAA_name_81[1]);
    omDelObj(D_80102CB0_name_81);
    D_80102CB0_name_81 = NULL;
    D_80102CA6_name_81 &= 0xC3;
}

void func_800E363C_name_81(s32 type, Vec *pos) {
    Vec2f screen;
    omObjData *obj;
    s32 i;

    if (!(D_80102CA6_name_81 & 4)) {
        s32 index = type;

        D_80102CA4_name_81 = func_8003A308_main(D_80102C30_name_81, D_80100FC0_name_81[type], 0, 0, 0);
        MBDCamera3Dto2D(pos, &screen);
        D_80102CC8_name_81 = screen.y - 24.0f;
        if (MBDCameraZoomGet() == 2.0f) {
            D_80102CC8_name_81 -= 10;
        }
        func_80054904_main(D_80102C50_name_81[D_80102CA4_name_81], 0, (s8)D_80100FCC_name_81[index] + 80, D_80102CC8_name_81);
        for (i = 1; i <= D_80100FC8_name_81[index]; i++) {
            func_80055458_main(D_80102C50_name_81[D_80102CA4_name_81], i, 0);
        }
        D_80102CB0_name_81 = obj = omAddObj(-0x8000, 0, 0, -1, func_800E2F94_name_81);
        obj->scale.x = 0.0f;
        obj->trans.x = 400.0f;
        obj->trans.z = 0.0f;
        obj->rot.x = (s8)D_80100FCC_name_81[index];
        obj->rot.y = 0.0f;
        obj->rot.z = 0.0f;
        obj->work[0] = index;
        obj->work[1] = D_80102CA4_name_81;
        obj->work[2] = 30;
        obj->work[3] = 7;
        D_80102CA6_name_81 = 0x26;
        func_800E02B4_name_81(type);
    }
}

s32 func_800E3858_name_81(void) {
    return D_80102CA6_name_81 & 0xC;
}

void func_800E3868_name_81(void) {
    omDelObj(D_80102CB0_name_81);
    D_80102CB0_name_81 = NULL;
    func_8003B128_main(D_80102C30_name_81);
    D_80102CA6_name_81 &= 0xC3;
}

void func_800E38B0_name_81(void) {
    s32 temp_v0;
    s32 temp_v1;
    TelopData *temp_s0;

    temp_s0 = HuPrcCurrentGet()->user_data;
    while (1) {
        temp_v0 = temp_s0->unk_00;
        switch (temp_v0) {
            case 0:
                HuAudFXPlay(0x10C);
                if (temp_s0->playerNo == 0) {
                    s32 turnsRemaining = GwSystem.total_turns - GwSystem.current_turn;
                    D_80102CC4_name_81 = turnsRemaining;
                    if (turnsRemaining >= 0) {
                        if (turnsRemaining < 5) {
                            func_800E31A0_name_81();
                        } else if (turnsRemaining == 9) {
                            func_800E31A0_name_81();
                        }
                    }
                }
                func_800E3400_name_81(temp_s0->playerNo);
                temp_s0->unk_00++;
                break;
            case 1:
                if (D_80102CA8_name_81 == -1) {
                    omDelPrcObj(NULL);
                }
                break;
        }
        HuPrcVSleep();
    }
}

Process *func_800E39AC_name_81(s32 playerNo) {
    Process *proc;
    TelopData *telopData;

    proc = omAddPrcObj(func_800E38B0_name_81, 0, 0, 0x40);
    telopData = HuMemMemoryAlloc(proc->heap, sizeof(TelopData));
    proc->user_data = telopData;
    telopData->unk_00 = 0;
    telopData->playerNo = playerNo;
    return proc;
}

void func_800E3A0C_name_81(void) {
    s32 i = 0;
    s32 *args = HuPrcCurrentGet()->user_data;
    s32 index = args[0];
    UnkBoard4 *owner;
    f32 scale;

    HuSprAttrReset(D_80102CCC_name_81->unk_0A, index, 0x8000);
    HuSprAttrReset(D_80102CD0_name_81->unk_0A, index, 0x8000);
    for (; i < 0x5D; i += 0x17) {
        owner = D_80102CCC_name_81;
        scale = (120 - i) / 20.0f + 1.0f;
        HuSprScaleSet(owner->unk_0A, index, scale, scale);
        HuSprScaleSet(D_80102CD0_name_81->unk_0A, index, scale, scale);
        func_80054904_main(D_80102CCC_name_81->unk_0A, index, D_80100FD4_name_81[index], i);
        func_80054904_main(D_80102CD0_name_81->unk_0A, index, D_80100FD4_name_81[index], i);
        func_80055458_main(D_80102CCC_name_81->unk_0A, index, i * 2);
        func_80055458_main(D_80102CD0_name_81->unk_0A, index, i * 2);
        HuPrcVSleep();
    }
    HuSprScaleSet(D_80102CCC_name_81->unk_0A, index, 1.0f, 1.0f);
    HuSprScaleSet(D_80102CD0_name_81->unk_0A, index, 1.0f, 1.0f);
    func_80054904_main(D_80102CCC_name_81->unk_0A, index, D_80100FD4_name_81[index], 92);
    func_80054904_main(D_80102CD0_name_81->unk_0A, index, D_80100FD4_name_81[index], 92);
    func_80055458_main(D_80102CCC_name_81->unk_0A, index, 0x100);
    func_80055458_main(D_80102CD0_name_81->unk_0A, index, 0x100);
    omDelPrcObj(NULL);
}

void func_800E3C6C_name_81(void) {
    u8 frames[11] = { 0, 1, 2, 2, 3, 4, 5, 2, 1, 6, 2 };
    Process *process;
    UnkBoard4 *window;
    void *data;
    s32 *work;
    s32 i;
    f32 scale;
    f32 angle;

    data = DataRead(0x130121);
    D_80102CCC_name_81 = func_800F4528_name_81(7, 0);
    *D_80102CCC_name_81->unk_0C = func_80055810_main(data);
    for (i = 0; i < 7; i++) {
        func_80055024_main(D_80102CCC_name_81->unk_0A, i, *D_80102CCC_name_81->unk_0C, frames[i]);
        HuSprPriSet(D_80102CCC_name_81->unk_0A, i, 1);
        HuSprAttrSet(D_80102CCC_name_81->unk_0A, i, 0x1000);
        func_80054904_main(D_80102CCC_name_81->unk_0A, i, D_80100FD4_name_81[i], 92);
        HuSprAttrSet(D_80102CCC_name_81->unk_0A, i, 0x8000);
    }
    DataClose(data);
    data = DataRead(0x130122);
    D_80102CD0_name_81 = func_800F4528_name_81(7, 0);
    *D_80102CD0_name_81->unk_0C = func_80055810_main(data);
    for (i = 0; i < 7; i++) {
        func_80055024_main(D_80102CD0_name_81->unk_0A, i, *D_80102CD0_name_81->unk_0C, frames[i]);
        HuSprPriSet(D_80102CD0_name_81->unk_0A, i, 2);
        HuSprAttrSet(D_80102CD0_name_81->unk_0A, i, 0x1000);
        func_80054904_main(D_80102CD0_name_81->unk_0A, i, D_80100FD4_name_81[i], 92);
        func_80055420_main(D_80102CD0_name_81->unk_0A, i, 0, 0x15, 0xE9);
        HuSprAttrSet(D_80102CD0_name_81->unk_0A, i, 0x8000);
    }
    DataClose(data);
    for (i = 0; i < 7; i++) {
        HuPrcSleep(3);
        process = omAddPrcObj(func_800E3A0C_name_81, 10, 0, 0x40);
        work = HuMemMemoryAlloc(process->heap, 0x10);
        process->user_data = work;
        *work = i;
    }
    HuAudFXPlay(0x1CF);
    data = DataRead(0x130133);
    window = func_800F4528_name_81(1, 0);
    *window->unk_0C = func_80055810_main(data);
    func_80055024_main(window->unk_0A, 0, *window->unk_0C, 0);
    HuSprPriSet(window->unk_0A, 0, 1);
    HuSprAttrSet(window->unk_0A, 0, 0x1000);
    func_80054904_main(window->unk_0A, 0, 160, 92);
    HuSprScaleSet(window->unk_0A, 0, 0.0f, 0.0f);
    func_80055420_main(window->unk_0A, 0, 0xFF, 0xFF, 0);
    func_80055458_main(window->unk_0A, 0, 200);
    DataClose(data);
    angle = 0.0f;
    for (scale = 1.0f; scale <= 4.0f; scale += 1.0f) {
        HuSprScaleSet(window->unk_0A, 0, scale, scale);
        func_800552DC_main(window->unk_0A, 0, angle);
        angle += 75.0f;
        HuPrcVSleep();
    }
    for (; scale >= 0.0f; scale -= 1.0f) {
        HuSprScaleSet(window->unk_0A, 0, scale, scale);
        func_800552DC_main(window->unk_0A, 0, angle);
        angle += 75.0f;
        HuPrcVSleep();
    }
    HuSprAttrSet(window->unk_0A, 0, 0x8000);
    HuPrcSleep(15);
    func_800F4584_name_81(D_80102CCC_name_81);
    func_800F4584_name_81(D_80102CD0_name_81);
    func_800F4584_name_81(window);
    omDelPrcObj(NULL);
}

Process *func_800E415C_name_81(void) {
    return omAddPrcObj(func_800E3C6C_name_81, 0, 0, 0);
}

void func_800E4188_name_81(void) {
    Name81EffectArgs *args = HuPrcCurrentGet()->user_data;
    s32 player = args->player;
    s32 offset = args->unk04;
    Vec *pos = args->pos;
    Vec *target = args->target;
    s32 mode = args->mode;
    Vec dir;
    s32 files[2] = { 0x130124, 0x130125 };
    s32 ofsX[4][3] = { { 0, 0, -24 }, { 0, 0, 0 }, { 0, 0, 24 }, { 0, 0, 0 } };
    s32 ofsY[4][3] = { { 0, 0, 45 }, { 0, 0, 37 }, { 0, 0, 45 }, { 0, 0, 37 } };
    f32 startA[4][2] = { { 80.0f, -220.0f }, { -200.0f, 60.0f }, { 240.0f, 440.0f }, { 520.0f, 60.0f } };
    f32 startB[4][2] = { { 130.0f, -220.0f }, { -200.0f, 110.0f }, { 190.0f, 440.0f }, { 520.0f, 110.0f } };
    f32 speed[4][2] = { { 0.0f, 32.0f }, { 32.0f, 0.0f }, { 0.0f, -32.0f }, { -32.0f, 0.0f } };
    UnkBoard4 *window;
    void *data;
    f32 angle;
    s32 quad;
    s32 i;

    func_800EB708_name_81(pos, target, &dir);
    angle = func_800D76D0_name_81(&dir) + 45.0f;
    if (angle >= 360.0f) {
        angle -= 360.0f;
    }
    quad = angle / 90.0f;
    if (quad > 3) {
        quad = 3;
    }
    window = func_800F4528_name_81(3, 2);
    for (i = 0; i < 3; i++) {
        if ((mode == 1 || mode == 2) && i == 2) {
            continue;
        }
        if (mode == 3 && i != 2) {
            continue;
        }
        switch (i) {
            case 0:
                data = DataRead(files[player]);
                break;
            case 1:
                data = DataRead(offset + 0x130126);
                break;
            default:
                data = DataRead(0x130123);
                break;
        }
        window->unk_0C[i] = func_80055810_main(data);
        func_80055024_main(window->unk_0A, i, window->unk_0C[i], 0);
        HuSprPriSet(window->unk_0A, i, 1);
        HuSprAttrSet(window->unk_0A, i, 0);
        if (mode == 3) {
            func_80054904_main(window->unk_0A, i, ofsX[quad][i], ofsY[quad][i]);
        } else {
            func_80054904_main(window->unk_0A, i, 0, ofsY[quad][i]);
        }
        DataClose(data);
    }
    func_800552DC_main(window->unk_0A, 0, (quad - 1) * 90);
    if (quad == 2 || quad == 3) {
        HuSprAttrSet(window->unk_0A, 1, 1);
    }
    if (quad == 3) {
        HuSprAttrSet(window->unk_0A, 0, 2);
    }
    if (!(mode & 1)) {
        func_80054904_main(window->unk_0A, 0, startA[quad][0], startA[quad][1]);
        for (i = 0; i < 10; i++) {
            func_80054904_main(window->unk_0A, 0, startA[quad][0] + i * speed[quad][0], startA[quad][1] + i * speed[quad][1]);
            HuPrcVSleep();
        }
    } else {
        func_80054904_main(window->unk_0A, 0, startB[quad][0], startB[quad][1]);
        HuPrcSleep(mode + 2);
        for (i = 0; i < 10; i++) {
            func_80054904_main(window->unk_0A, 0, startB[quad][0] + i * speed[quad][0], startB[quad][1] + i * speed[quad][1]);
            HuPrcVSleep();
        }
    }
    if (!(mode & 1)) {
        HuPrcSleep(15);
    } else {
        HuPrcSleep(12 - mode);
    }
    func_800F4584_name_81(window);
    omDelPrcObj(NULL);
}

Process *func_800E47B8_name_81(s32 player, s32 arg1, Vec *pos, Vec *target, s32 arg4) {
    Process *process;
    Name81EffectArgs *args;
    s32 flag;

    process = omAddPrcObj(func_800E4188_name_81, 0, 0x1000, 0x40);
    args = HuMemMemoryAlloc(process->heap, sizeof(Name81EffectArgs));
    process->user_data = args;
    args->player = player;
    args->unk04 = arg1;
    args->pos = pos;
    args->target = target;
    args->mode = 0;
    if (arg4 != 0) {
        if (player == 0) {
            flag = GWBoardFlagCheck(0x12);
        } else {
            flag = GWBoardFlagCheck(0x13);
        }
        if (flag != 0) {
            args->mode = 2;
            process = omAddPrcObj(func_800E4188_name_81, 0, 0x1000, 0x40);
            args = HuMemMemoryAlloc(process->heap, sizeof(Name81EffectArgs));
            process->user_data = args;
            args->player = player;
            args->unk04 = arg1;
            args->pos = pos;
            args->target = target;
            args->mode = 1;
            process = omAddPrcObj(func_800E4188_name_81, 0, 0x1000, 0x40);
            args = HuMemMemoryAlloc(process->heap, sizeof(Name81EffectArgs));
            process->user_data = args;
            args->player = player;
            args->unk04 = arg1;
            args->pos = pos;
            args->target = target;
            args->mode = 3;
        }
    }
    return process;
}

void func_800E4914_name_81(void) {
    s32 side = *(s32 *)HuPrcCurrentGet()->user_data;
    s32 files[2];
    s32 ys[2];
    UnkBoard4 *window;
    void *data;
    s32 offset;
    s32 step;
    s32 i;

    files[0] = 0x130101;
    files[1] = 0x130102;
    ys[0] = 120;
    ys[1] = 90;
    window = func_800F4528_name_81(1, 2);
    data = DataRead(files[side]);
    *window->unk_0C = func_80055810_main(data);
    func_80055024_main(window->unk_0A, 0, *window->unk_0C, 0);
    HuSprPriSet(window->unk_0A, 0, 0x2010);
    HuSprAttrSet(window->unk_0A, 0, 0);
    DataClose(data);
    offset = 0;
    step = 0;
    for (i = 0; i < 7; i++) {
        func_80054904_main(window->unk_0A, 0, 0xA0, ys[side] + offset);
        if (side == 0) {
            offset -= step;
        } else {
            offset += step;
        }
        step += 2;
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_800F4584_name_81(window);
    omDelPrcObj(NULL);
}

Process *func_800E4A74_name_81(s32 arg0) {
    Process *process;
    s32 *work;

    process = omAddPrcObj(func_800E4914_name_81, 0, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    *work = arg0;
    return process;
}

static void func_800E4AD0_name_81(void) {
    Hu3DCamSetPerspective(1, 40.0f, 80.0f, 8000.0f);
    Hu3DCamSetPositionOrientation(1, &D_80102CE0_name_81, &D_80102CEC_name_81, &D_80102CF8_name_81);
    Hu3DCamUpdateMtx(1);
    CameraViewportSet(1, &D_80102D04_name_81, &D_80102D10_name_81);
}

void func_800E4B38_name_81(void) {
    while (1) {
        func_800E4AD0_name_81();
        HuPrcVSleep();
    }
}

UnkMBGuideData *func_800E4B64_name_81(u32 *arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a2;
    s32 var_a1;
    f32 var_f0;
    f32 var_f1;
    HmfModel *temp_a2;
    HmfModel *temp_hmf;
    Object *temp_v0_2;
    Process *temp_v0_7;
    UnkMBGuideData *temp_v0;
    s32 temp;

    temp_v0 = HuMemMemoryAllocTemp(sizeof(UnkMBGuideData));
    if (temp_v0 != NULL) {
        temp_v0_2 = func_800D8010_name_81(0x3E, NULL);
        temp_v0->obj = temp_v0_2;
        HuVecCopyXYZ(&temp_v0_2->scale, 1.43f, 1.43f, 1.43f);
        temp_v0->obj->flags |= 1;

        func_8001C8A8_main(temp_v0->obj->omObj1->model[0], 2);

        temp_a2 = &HmfModelData[temp_v0->obj->omObj1->model[0]];
        sincosdf(15.0f, &temp_a2->mtx[6], &temp_a2->mtx[5]);

        HmfModelData[temp_v0->obj->omObj1->model[0]].mtx[9] = -HmfModelData[temp_v0->obj->omObj1->model[0]].mtx[6];

        temp_hmf = &HmfModelData[temp_v0->obj->omObj1->model[0]];
        temp_hmf->mtx[10] = temp_hmf->mtx[5];

        temp_hmf = &HmfModelData[temp_v0->obj->omObj1->model[0]];
        var_f0 = 0.0f;
        temp_hmf->mtx[14] = var_f0;
        temp_hmf->mtx[13] = var_f0;
        temp_hmf->mtx[12] = var_f0;
        temp_hmf->mtx[11] = var_f0;
        temp_hmf->mtx[8] = var_f0;
        temp_hmf->mtx[7] = var_f0;
        temp_hmf->mtx[4] = var_f0;
        temp_hmf->mtx[3] = var_f0;
        temp_hmf->mtx[2] = var_f0;
        temp_hmf->mtx[1] = var_f0;

        temp_hmf = &HmfModelData[temp_v0->obj->omObj1->model[0]];
        var_f1 = 1.0f;
        temp_hmf->mtx[15] = var_f1;
        temp_hmf->mtx[0] = var_f1;

        temp_v0_7 = omAddPrcObj(func_800E4B38_name_81, 0x4000U, 0, 0);
        temp_v0->unk_04 = temp_v0_7;
        temp_v0_7->user_data = temp_v0;

        temp_v0->spriteGroup = 0x69;

        D_80102CE0_name_81.x = var_f0;
        D_80102CE0_name_81.y = var_f0;
        D_80102CE0_name_81.z = 120.0f;

        D_80102CEC_name_81.x = var_f0;
        D_80102CEC_name_81.y = var_f0;
        D_80102CEC_name_81.z = var_f0;

        D_80102CF8_name_81.x = var_f0;
        D_80102CF8_name_81.y = var_f1;
        D_80102CF8_name_81.z = var_f0;

        D_80102D04_name_81.x = 1280.0f;
        D_80102D04_name_81.y = 960.0f;
        D_80102D04_name_81.z = 511.0f;

        D_80102D10_name_81.x = 240.0f;
        D_80102D10_name_81.y =
            (f32)temp_v0->spriteGroup * 4.0f + 480.0f;
        D_80102D10_name_81.z = 511.5f;

        func_800E4AD0_name_81();

        if (arg1 != 0) {
            var_a1 = temp_v0->spriteGroup;
            var_a1 = var_a1 + 0x5a + arg1;
            temp_v0->amount = func_80060880_main(0x5b, var_a1, 0x11);
        } else {
            var_a1 = temp_v0->spriteGroup;
            var_a1 = var_a1 + 0x5a + arg1;
            temp_v0->amount = func_80060880_main(0x4b, var_a1, 0x10);
        }
    }
    return temp_v0;
}

void func_800E4E64_name_81(UnkMBGuideData *arg0) {
    if (arg0 != NULL) {
        func_800D8F3C_name_81(arg0->obj);
        omDelPrcObj(arg0->unk_04);
        func_800610E0_main(arg0->amount);
        HuMemMemoryFreeTemp(arg0);
    }
}

void func_800E4EAC_name_81(UnkMBGuideData *arg0, s16 arg1, s16 arg2) {
    s16 var1;
    s16 var2;

    arg0->spriteGroup = arg1;
    D_80102D14_name_81 = (arg1 * 4.0f) + 480.0f;
    if ((arg2) != 0) {
        var1 = 0x5B;
        var2 = 0x50;
        func_8005BA90_main(arg0->amount, var1, arg0->spriteGroup + (arg2 + var2));
    } else {
        var1 = 0x4B;
        var2 = 0x5A;
        func_8005BA90_main(arg0->amount, var1, arg0->spriteGroup + (arg2 + var2));
    }
}

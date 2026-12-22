#include "common.h"
#include "ovl_81.h"

typedef struct ObjBobArgs {
    /* 0x00 */ Object *obj;
    /* 0x04 */ f32 speed;
    /* 0x08 */ f32 amplitude;
    /* 0x0C */ f32 base;
} ObjBobArgs;

typedef struct NameScaleArgs {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ f32 target;
    /* 0x08 */ f32 speed;
    /* 0x0C */ f32 start;
} NameScaleArgs;

extern Object *D_801011F0_name_81;
extern Process *D_801011F4_name_81;
extern s32 D_801011FC_name_81;
extern s16 D_801011F8_name_81;

void func_800EDFAC_name_81(s32);
Process *func_800EDEC4_name_81(omObjData *, f32, f32);
void func_800EE114_name_81(void);
f32 func_800D76D0_name_81(Vec *arg0);
f32 func_800D76D0_name_81(Vec *);

s32 func_800EDD50_name_81(Vec *pos) {
    Object *obj = func_800D8010_name_81(0x3B, NULL);

    D_801011F0_name_81 = obj;
    HuVecCopy3F(&obj->coords, pos);
    D_801011F0_name_81->flags |= 1;
    func_800461B4_main(D_801011F0_name_81->omObj1->model[0]);
    return (s32)D_801011F0_name_81;
}

void func_800EDDBC_name_81(void) {
    func_80046558_main(D_801011F0_name_81->omObj1->model[0]);
    func_800D8F3C_name_81(D_801011F0_name_81);
    if (D_801011F8_name_81 != -1) {
        func_8000D044_main(D_801011F8_name_81);
        D_801011F8_name_81 = -1;
    }
}

void func_800EDE1C_name_81(void) {
    ObjBobArgs *args = HuPrcCurrentGet()->user_data;
    Object *obj = args->obj;
    f32 speed = args->speed;
    f32 amplitude = args->amplitude;
    f32 base = args->base;
    f32 angle = 0.0f;

    while (TRUE) {
        obj->velocity.x = base - sindf(angle) * amplitude;
        angle += speed;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        HuPrcVSleep();
    }
}

Process *func_800EDEC4_name_81(omObjData *obj, f32 target, f32 speed) {
    Process *process = omAddPrcObj(func_800EDE1C_name_81, 10, 0, 0x40);
    NameScaleArgs *args = HuMemMemoryAlloc(process->heap, sizeof(NameScaleArgs));

    process->user_data = args;
    args->obj = obj;
    args->target = target;
    args->speed = speed;
    args->start = obj->scale.x;
    return process;
}

void func_800EDF48_name_81(void) {
    D_801011F4_name_81 = func_800EDEC4_name_81((omObjData *)D_801011F0_name_81, 5.0f, 2.0f);
}

void func_800EDF78_name_81(void) {
    if (D_801011F4_name_81 != NULL) {
        omDelPrcObj(D_801011F4_name_81);
        D_801011F4_name_81 = NULL;
    }
}

void func_800EDFAC_name_81(s32 arg0) {
    if (D_801011FC_name_81 != 0) {
        HuAudFXPlay(0x1EA);
    }
    switch (arg0) {
        case 0:
            D_801011F0_name_81->velocity.x = 70.0f;
            do {
                D_801011F0_name_81->velocity.x -= 2.0f;
                HuPrcVSleep();
            } while (D_801011F0_name_81->velocity.x >= 30.0f);
            break;
        case 1:
            D_801011F0_name_81->velocity.x = 120.0f;
            do {
                D_801011F0_name_81->velocity.x -= 2.5f;
                HuPrcVSleep();
            } while (D_801011F0_name_81->velocity.x >= 30.0f);
            break;
    }
}

void func_800EE0D0_name_81(s32 arg0) {
    D_801011FC_name_81 = 1;
    func_800EDFAC_name_81(arg0);
}

void func_800EE0F4_name_81(s32 arg0) {
    D_801011FC_name_81 = 0;
    func_800EDFAC_name_81(arg0);
}

void func_800EE114_name_81(void) {
    s32 mode = *(s32 *)HuPrcCurrentGet()->user_data;
    f32 speed;
    f32 angle;
    s32 i;

    switch (mode) {
        case 0:
            while (D_801011F0_name_81->velocity.x <= 70.0f) {
                D_801011F0_name_81->velocity.x += 2.0f;
                HuPrcVSleep();
            }
            break;
        case 1:
            while (D_801011F0_name_81->velocity.x <= 120.0f) {
                D_801011F0_name_81->velocity.x += 2.5f;
                D_801011F0_name_81->coords.x += 2.5f;
                HuPrcVSleep();
            }
            break;
        case 2:
            speed = 3.0f;
            angle = 0.0f;
            for (i = 0; i < 35; i++) {
                D_801011F0_name_81->velocity.x += speed;
                speed -= 0.2f;
                D_801011F0_name_81->coords.x += 2.0f;
                if (i > 10) {
                    sincosdf(angle, &HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[1], &HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[0]);
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[4] = -HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[1];
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[5] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[0];
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[2] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[3] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[7] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[6] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[8] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[9] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[11] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[12] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[13] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[14] = 0.0f;
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[10] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[15] = 1.0f;
                    angle -= 3.0f;
                }
                HuPrcVSleep();
            }
            break;
    }
    omDelPrcObj(NULL);
}

Process *func_800EE40C_name_81(s32 arg0) {
    Process *process;
    s32 *work;

    process = omAddPrcObj(func_800EE114_name_81, 0xA, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    *work = arg0;
    return process;
}

void func_800EE468_name_81(s32 mode) {
    f32 speed;
    f32 angle;
    s32 i;

    switch (mode) {
        case 0:
            while (D_801011F0_name_81->velocity.x <= 70.0f) {
                D_801011F0_name_81->velocity.x += 4.0f;
                HuPrcVSleep();
            }
            break;
        case 1:
            while (D_801011F0_name_81->velocity.x <= 120.0f) {
                D_801011F0_name_81->velocity.x += 2.5f;
                D_801011F0_name_81->coords.x += 2.5f;
                HuPrcVSleep();
            }
            break;
        case 2:
            speed = 3.0f;
            angle = 0.0f;
            for (i = 0; i < 35; i++) {
                D_801011F0_name_81->velocity.x += speed;
                speed -= 0.2f;
                D_801011F0_name_81->coords.x += 2.0f;
                if (i > 10) {
                    sincosdf(angle, &HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[1], &HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[0]);
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[4] = -HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[1];
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[5] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[0];
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[2] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[3] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[7] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[6] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[8] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[9] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[11] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[12] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[13] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[14] = 0.0f;
                    HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[10] = HmfModelData[D_801011F0_name_81->omObj1->model[0]].mtx[15] = 1.0f;
                    angle -= 3.0f;
                }
                HuPrcVSleep();
            }
            break;
    }
}

void func_800EE74C_name_81(s32 arg0) {
    Vec pos;
    f32 base;
    f32 angle;
    s32 i;

    switch (arg0) {
        case 0:
            D_801011F8_name_81 = func_8000CED8_main(0xB0004, 0xAA9);
            func_8001C8A8_main(D_801011F8_name_81, 1);
            func_8000CD00_main(D_801011F8_name_81, 1.0f, 30.0f, 1.0f);
            func_8000D018_main(D_801011F8_name_81, 10.0f);
            HuVecCopy3F(&pos, &D_801011F0_name_81->coords);
            base = func_800D76D0_name_81(&D_801011F0_name_81->rot);
            for (i = 0; i <= 720; i += 15) {
                func_8000CFA4_main(D_801011F8_name_81, D_801011F0_name_81->coords.x, D_801011F0_name_81->velocity.x, D_801011F0_name_81->coords.z);
                HuVecCopyXYZ(&D_801011F0_name_81->coords, sindf(i) * 12.0f + pos.x, pos.y, cosdf(i) * 2.0f + pos.z);
                angle = i * 3;
                angle += base;
                D_801011F0_name_81->rot.z = cosdf(angle);
                D_801011F0_name_81->rot.x = sindf(angle);
                HuPrcVSleep();
            }
            break;
        case 1:
            D_801011F8_name_81 = func_8000CED8_main(0xB0004, 0xAA9);
            func_8001C8A8_main(D_801011F8_name_81, 1);
            func_8000CD00_main(D_801011F8_name_81, 1.0f, 30.0f, 1.0f);
            func_8000D018_main(D_801011F8_name_81, 10.0f);
            base = func_800D76D0_name_81(&D_801011F0_name_81->rot);
            for (i = 0; i <= 720; i += 15) {
                func_8000CFA4_main(D_801011F8_name_81, D_801011F0_name_81->coords.x, D_801011F0_name_81->velocity.x, D_801011F0_name_81->coords.z);
                angle = i * 3;
                angle += base;
                D_801011F0_name_81->rot.z = cosdf(angle);
                D_801011F0_name_81->rot.x = sindf(angle);
                HuPrcVSleep();
            }
            break;
        case 2:
            base = func_800D76D0_name_81(&D_801011F0_name_81->rot);
            for (i = 0; i <= 720; i += 15) {
                angle = i * 3;
                angle += base;
                D_801011F0_name_81->rot.z = cosdf(angle);
                D_801011F0_name_81->rot.x = sindf(angle);
                HuPrcVSleep();
            }
            break;
        case 3:
            D_801011F8_name_81 = func_8000CED8_main(0xB000C, 0xAA9);
            func_8001C8A8_main(D_801011F8_name_81, 1);
            func_8000CD00_main(D_801011F8_name_81, 0.3f, 30.0f, 1.0f);
            func_8000D018_main(D_801011F8_name_81, 10.0f);
            base = func_800D76D0_name_81(&D_801011F0_name_81->rot);
            for (i = 0; i <= 720; i += 15) {
                func_8000CFA4_main(D_801011F8_name_81, D_801011F0_name_81->coords.x, D_801011F0_name_81->velocity.x, D_801011F0_name_81->coords.z);
                angle = i * 3;
                angle += base;
                D_801011F0_name_81->rot.z = cosdf(angle);
                D_801011F0_name_81->rot.x = sindf(angle);
                HuPrcVSleep();
            }
            break;
        case 4:
            D_801011F8_name_81 = func_8000CED8_main(0xB0005, 0xAA9);
            func_8001C8A8_main(D_801011F8_name_81, 1);
            func_8000CD00_main(D_801011F8_name_81, 1.0f, 30.0f, 1.0f);
            func_8000D018_main(D_801011F8_name_81, 10.0f);
            base = func_800D76D0_name_81(&D_801011F0_name_81->rot);
            for (i = 0; i <= 720; i += 15) {
                func_8000CFA4_main(D_801011F8_name_81, D_801011F0_name_81->coords.x, D_801011F0_name_81->velocity.x, D_801011F0_name_81->coords.z);
                angle = i * 3;
                angle += base;
                D_801011F0_name_81->rot.z = cosdf(angle);
                D_801011F0_name_81->rot.x = sindf(angle);
                HuPrcVSleep();
            }
            break;
    }
    if (D_801011F8_name_81 != -1) {
        func_8000D044_main(D_801011F8_name_81);
        D_801011F8_name_81 = -1;
    }
}

s32 func_800EEC40_name_81(Vec *pos) {
    D_801011F0_name_81 = (s32)func_800D8010_name_81(0x3E, NULL);
    func_800D8944_name_81((Object *)D_801011F0_name_81);
    HuVecCopy3F(&((Object *)D_801011F0_name_81)->coords, pos);
    ((Object *)D_801011F0_name_81)->velocity.x = 120.0f;
    do {
        ((Object *)D_801011F0_name_81)->velocity.x -= 2.5f;
        HuPrcVSleep();
    } while (((Object *)D_801011F0_name_81)->velocity.x >= 30.0f);
    D_801011F4_name_81 = func_800EDEC4_name_81((omObjData *)D_801011F0_name_81, 5.0f, 2.0f);
    return D_801011F0_name_81;
}

s32 func_800EED24_name_81(void) {
    return (s32)D_801011F0_name_81;
}

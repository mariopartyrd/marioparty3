#include "common.h"
#include "ovl_81.h"

extern s32 D_80100E40_name_81;
extern s16 D_80102B50_name_81;
extern omObjData *D_80102B54_name_81;

void func_800DD5CC_name_81(s16);

Process *func_800DCC8C_name_81(s32, Vec *, Vec *, f32, s32, f32);

extern D_800CCF58_main_Struct *D_800CCF58_main;
void func_800138EC_main(s16, s32, s32);
void func_80013954_main(s16, s32);

typedef struct NameModelWork {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
} NameModelWork;

extern Vec D_80102B58_name_81;

typedef struct NameEffectArgs {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ Vec *pos;
    /* 0x0C */ f32 scale;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[8];
} NameEffectArgs; // sizeof 0x20

extern Object *D_80102AD0_name_81[];

void func_800DC800_name_81(void) {
    NameEffectArgs *work = HuPrcCurrentGet()->user_data;
    s32 modelNo = work->unk00;
    s32 count = work->unk04;
    Vec *src = work->pos;
    f32 scale = work->scale;
    s32 delay = work->unk10;
    s32 mode = work->unk14;
    Vec pos;
    Vec ofs[6] = {
        { 0.0f, 2.0f, 0.0f },
        { 8.0f, 4.0f, 8.0f },
        { -8.0f, -2.0f, -8.0f },
        { 8.0f, 6.0f, -8.0f },
        { -8.0f, 0.0f, 8.0f },
        { 0.0f, 10.0f, 0.0f },
    };
    s32 i;

    HuVecCopy3F(&pos, src);
    for (i = 0; i < count; i++) {
        D_80102AD0_name_81[i] = func_800D8010_name_81(modelNo, NULL);
        if (mode == 0) {
            func_8001C8E4_main(D_80102AD0_name_81[i]->omObj1->model[0], 0x800);
            func_8001C258_main(D_80102AD0_name_81[i]->omObj1->model[0], 0x180, 0);
            func_8001C448_main(D_80102AD0_name_81[i]->omObj1->model[0]);
        }
        func_800D8944_name_81(D_80102AD0_name_81[i]);
        func_8001C814_main(D_80102AD0_name_81[i]->omObj1->model[0], 2, 0);
        HuVecCopy3F(&D_80102AD0_name_81[i]->coords, &pos);
        D_80102AD0_name_81[i]->coords.x += scale * ofs[i % 6].x;
        D_80102AD0_name_81[i]->coords.y += scale * ofs[i % 6].y;
        D_80102AD0_name_81[i]->coords.z += scale * ofs[i % 6].z;
        HuPrcSleep(delay);
    }
    func_800EFABC_name_81(D_80102AD0_name_81[i - 1]);
    for (i = 0; i < count; i++) {
        func_800D8F3C_name_81(D_80102AD0_name_81[i]);
    }
    omDelPrcObj(NULL);
}

void func_800DC800_name_81(void);

Process *func_800DCA64_name_81(s32 arg0, s32 arg1, Vec *pos, f32 scale, s32 arg4) {
    Process *process = omAddPrcObj(func_800DC800_name_81, 0, 0, 0x40);
    NameEffectArgs *work = HuMemMemoryAlloc(process->heap, sizeof(NameEffectArgs));

    process->user_data = work;
    work->unk00 = arg0;
    work->unk04 = arg1;
    work->pos = pos;
    work->scale = scale;
    work->unk10 = arg4;
    work->unk14 = 0;
    return process;
}

Process *func_800DCB04_name_81(s32 arg0, s32 arg1, Vec *pos, f32 scale, s32 arg4) {
    Process *process = omAddPrcObj(func_800DC800_name_81, 0, 0, 0x40);
    NameEffectArgs *work = HuMemMemoryAlloc(process->heap, sizeof(NameEffectArgs));

    process->user_data = work;
    work->unk00 = arg0;
    work->unk04 = arg1;
    work->pos = pos;
    work->scale = scale;
    work->unk10 = arg4;
    work->unk14 = 1;
    return process;
}

typedef struct NameMoveArgs {
    /* 0x00 */ s32 type;
    /* 0x04 */ Vec *start;
    /* 0x08 */ Vec *end;
    /* 0x0C */ f32 scale;
    /* 0x10 */ Object *object;
    /* 0x14 */ s32 flag;
    /* 0x18 */ char unk18[8];
} NameMoveArgs; // sizeof 0x20

void func_800DCBA8_name_81(void) {
    NameMoveArgs *args = HuPrcCurrentGet()->user_data;
    Vec *src = args->end;
    Vec vel = { 0.0f, 0.0f, 0.0f };
    Object *obj = args->object;
    s32 delay = args->flag;

    if (src != NULL) {
        HuVecCopy3F(&vel, src);
    }
    if (delay != 0) {
        HuPrcSleep(delay - 1);
        func_8001C814_main(obj->omObj1->model[0], 1, 0);
        func_800D8E88_name_81(obj);
    }
    while (!(func_800D9234_name_81(obj) & 1)) {
        HuPrcVSleep();
        HuVecAdd(&obj->coords, &obj->coords, &vel);
    }
    func_800D8F3C_name_81(obj);
    omDelPrcObj(NULL);
}

Process *func_800DCC8C_name_81(s32 type, Vec *start, Vec *end, f32 scale, s32 flag, f32 speed) {
    Object *object = func_800D8010_name_81(type, NULL);
    Process *process;
    NameMoveArgs *work;

    func_8001C8E4_main(object->omObj1->model[0], 0x800);
    func_8001C258_main(object->omObj1->model[0], 0x180, 0);
    func_8001C448_main(object->omObj1->model[0]);
    func_8001C92C_main(object->omObj1->model[0], speed);
    func_800D8944_name_81(object);
    if (flag) {
        func_8001C814_main(object->omObj1->model[0], 2, 1);
        func_800D8F0C_name_81(object);
    } else {
        func_8001C814_main(object->omObj1->model[0], 2, 0);
    }
    HuVecCopy3F(&object->coords, start);
    HuVecCopyXYZ(&object->scale, scale, scale, scale);
    process = omAddPrcObj(func_800DCBA8_name_81, 0, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, sizeof(NameMoveArgs));
    process->user_data = work;
    work->type = type;
    work->start = start;
    work->end = end;
    work->scale = scale;
    work->object = object;
    work->flag = flag;
    return process;
}

void func_800DCE10_name_81(s32 arg0, Vec *arg1, Vec *arg2, f32 arg3, s32 arg4) {
    func_800DCC8C_name_81(arg0, arg1, arg2, arg3, arg4, 1.0f);
}

void func_800DCE40_name_81(s32 arg0, Vec *arg1, Vec *arg2, f32 arg3) {
    func_800DCC8C_name_81(arg0, arg1, arg2, arg3, 0, 1.0f);
}

void func_800DCE6C_name_81(s16 modelId) {
    HmfModelData_UnkBC_Struct *st;
    HmfData *hmf;
    HmfModelData_UnkBC_Unk58_Struct *p;
    u16 n;
    s16 i;
    s16 side;

    hmf = HmfModelData[modelId].hmf;
    st = HmfModelData[modelId].unkBC;
    if (st->unk00 == -1) {
        n = hmf->unk1A;
    } else {
        n = hmf->unk60[st->unk00].unk2E;
    }
    if (st->unk02 == 0) {
        st->unk04 &= ~4;
        side = HuSqrtf(hmf->unk1A);
        for (i = 0, p = st->unk58; i < (s16)n; i++, p++) {
            p->unk0C = p->unk10 = p->unk14 = 0.0f;
            p->unk24 = sindf(360.0f / side * (i % side)) * sindf(180.0f / side * (i / side));
            p->unk28 = cosdf(180.0f / side * (i / side));
            p->unk2C = cosdf(360.0f / side * (i % side)) * sindf(180.0f / side * (i / side));
            p->unk0C = p->unk24 * 50.0f;
            p->unk10 = p->unk28 * 50.0f;
            p->unk14 = p->unk2C * 50.0f;
            p->unk04 = (rand8() & 0xF) + 5;
            p->unk08 = 3.0f;
        }
    }
    p = st->unk58;
    for (i = 0; i < (s16)n; i++, p++) {
        p->unk0C += p->unk24 * p->unk04;
        p->unk10 += p->unk28 * p->unk04;
        p->unk14 += p->unk2C * p->unk04;
        p->unk04 *= 0.98f;
        p->unk08 *= 0.9f;
    }
    if (++st->unk02 > 100) {
        st->unk04 |= 4;
    }
}

s32 func_800DD1E0_name_81(s32 file, s32 arg1) {
    s32 model = (u16)(s16)func_8000B108_main(file, 0xAA9);

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C258_main(model, 0x180, 0);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_8001C8A8_main(model, 1);
    func_8001C92C_main(model, 0.5f);
    Hu3DModelScaleSet(model, 0.1f, 0.1f, 0.1f);
    func_80013390_main((s16)model, -1, arg1, func_800DCE6C_name_81);
    return model;
}

void func_800DD2BC_name_81(s16 arg0) {
    func_8001ACDC_main(arg0);
}

void func_800DD2DC_name_81(s16 model, Vec *pos) {
    Hu3DModelPosSet(model, pos->x, pos->y, pos->z);
}

void func_800DD30C_name_81(s32 mdl) {
    if (HmfModelData[mdl].unk40 >= D_800CCF58_main[HmfModelData[mdl].unk02].unk02) {
        func_8001C6A8_main((s16)mdl, 0.0f);
        func_800138EC_main((s16)mdl, 4, 0);
        func_80013954_main((s16)mdl, 0);
    }
}

s32 func_800DD3B4_name_81(s32 model) {
    if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
        return 1;
    }
    return 0;
}

void func_80013390_main(s16, s32, s32, void *);
void func_800DD518_name_81(void);
void func_800DD59C_name_81(s16 model, f32 a, f32 b);
void func_800DD75C_name_81(s16 modelId);

void func_800DD41C_name_81(Vec *pos) {
    s16 model;

    model = func_8000B108_main(0xB0032, 0xAA9);
    D_80102B50_name_81 = model;
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C8A8_main(model, 1);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_800DD75C_name_81);
    func_800DD59C_name_81(model, 5.0f, 1.0f);
    D_80100E40_name_81 = 0;
    D_80102B54_name_81 = omAddObj(2000, 10, 10, -1, (omObjFunc)func_800DD518_name_81);
    HuVecCopy3F(&D_80102B58_name_81, pos);
}

void func_800DD518_name_81(void) {
    if (D_80100E40_name_81 != 0) {
        func_800DD5CC_name_81(D_80102B50_name_81);
        func_800DD5CC_name_81(D_80102B50_name_81);
    }
}

void func_800DD554_name_81(void) {
    D_80100E40_name_81 = 1;
}

void func_800DD564_name_81(void) {
    D_80100E40_name_81 = 0;
}

void func_800DD570_name_81(void) {
    func_8001ACDC_main(D_80102B50_name_81);
    omDelObj(D_80102B54_name_81);
}

void func_800DD59C_name_81(s16 model, f32 a, f32 b) {
    NameModelWork *work = (NameModelWork *)HmfModelData[model].unkBC;

    work->unk08 = a;
    work->unk0C = b;
}

void func_800DD5CC_name_81(s16 modelId) {
    HmfModelData_UnkBC_Struct *st;
    u16 n;
    HmfData *hmf;
    HmfModelData_UnkBC_Unk58_Struct *p;
    s16 i;

    hmf = HmfModelData[modelId].hmf;
    st = HmfModelData[modelId].unkBC;
    p = st->unk58;
    n = hmf->unk1A;
    for (i = 0; i < (s16)n; i++, p++) {
        if (p->unk08 <= 0.0f) {
            p->unk18 = (rand8() * 75 >> 6) + 100;
            p->unk1C = st->unk08;
            p->unk20 = rand8() * 45 >> 5;
            p->unk0C = sindf(p->unk20) * p->unk18 / 20.0f + D_80102B58_name_81.x + 142.0f;
            p->unk10 = D_80102B58_name_81.y;
            p->unk14 = cosdf(p->unk20) * p->unk18 / 20.0f + D_80102B58_name_81.z;
            p->unk08 = 0.3f;
            break;
        }
    }
}

void func_800DD75C_name_81(s16 modelId) {
    HmfModelData_UnkBC_Struct *st;
    u16 n;
    HmfData *hmf;
    HmfModelData_UnkBC_Unk58_Struct *p;
    s16 i;

    hmf = HmfModelData[modelId].hmf;
    st = HmfModelData[modelId].unkBC;
    n = hmf->unk1A;
    if (st->unk02 == 0) {
        st->unk04 &= ~4;
        p = st->unk58;
        for (i = 0; i < (s16)n; i++, p++) {
            p->unk08 = p->unk24 = p->unk28 = p->unk2C = p->unk0C = p->unk10 = p->unk14 = 0.0f;
            p->unk04 = 1.0f;
        }
        st->unk02++;
    }
    p = st->unk58;
    for (i = 0; i < (s16)n; i++, p++) {
        if (p->unk08 > 0.0f) {
            p->unk0C = sindf(p->unk20) * p->unk18 / 20.0f + D_80102B58_name_81.x + 142.0f;
            p->unk10 += p->unk1C;
            p->unk14 = cosdf(p->unk20) * p->unk18 / 20.0f + D_80102B58_name_81.z;
            p->unk20 = (400.0f - p->unk18) / 20.0f * st->unk0C + p->unk20;
            if (p->unk20 > 360.0f) {
                p->unk20 -= 360.0f;
            }
            p->unk08 -= 0.015f;
        } else {
            p->unk08 = 0.0f;
        }
    }
}

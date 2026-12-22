#include "common.h"
#include "ovl_81.h"

typedef struct NameModelWork {
    /* 0x00 */ Object *unk_00;
    /* 0x04 */ f32 unk_04;
} NameModelWork;

Object *func_800D7F4C_name_81(void);
void func_800D85B4_name_81(omObjData *);
void func_800D87E8_name_81(omObjData *);
s16 func_800D7DA0_name_81(s16);

/* name_81's board objects are 0x4C bytes: the two s16 fields sit 2 bytes later than in Object */
typedef struct NameObjectTail {
    /* 0x00 */ s32 head[0x44 / 4];
    /* 0x44 */ s16 unk44;
    /* 0x46 */ s16 unk46;
    /* 0x48 */ s16 unk48;
} NameObjectTail; // sizeof 0x4C

extern f32 D_80100E10_name_81;
extern f32 D_80100E14_name_81;
extern Object *D_801029C0_name_81;

extern s16 D_801029C8_name_81[128];

void func_800D96F4_name_81(void);

void func_800EB708_name_81(Vec *arg0, Vec *arg1, Vec *arg2);
f32 func_800D76D0_name_81(Vec *arg0);

extern s16 D_801029C4_name_81;
extern s16 D_80105624_name_81;

typedef struct NamePrcData {
    /* 0x00 */ Object *obj;
} NamePrcData;

void func_8002D4B8_main(s16);

extern D_800CCF58_main_Struct *D_800CCF58_main;

typedef struct NameMovePrcData {
    /* 0x00 */ Object *obj;
    /* 0x04 */ f32 unk_04;
    /* 0x08 */ f32 unk_08;
    /* 0x0C */ s32 unk_0C;
} NameMovePrcData;
void func_800D94C4_name_81(void);

extern u8 D_800D6A90_main;
f32 MBDBackMdlScaleGet(void);
void func_800D8E34_name_81(Object *);
void func_800D8EB8_name_81(Object *);

void func_800D7D70_name_81(void) {
    s32 i;

    for (i = 0; i < ARRAY_COUNT(D_801029C8_name_81); i++) {
        D_801029C8_name_81[i] = 0;
    }
}

s16 func_800D7DA0_name_81(s16 arg0) {
    D_801029C8_name_81[arg0]++;
    return arg0;
}

s16 func_800D7DC8_name_81(s32 arg0) {
    s16 res = func_8001F1FC_main(DataRead(arg0), 8);
    D_801029C8_name_81[res]++;
    return res;
}

void func_800D7E14_name_81(s16 index) {
    if (D_801029C8_name_81[index] != 0) {
        if (--D_801029C8_name_81[index] == 0) {
            func_8002D4B8_main(index);
        }
    }
}

s16 func_800D7E68_name_81(s16 arg0) {
    if (D_801029C8_name_81[arg0] != 0) {
        D_801029C8_name_81[arg0]++;
        return arg0;
    }
    return -1;
}

void func_800D7EB8_name_81(void) {
    D_801029C0_name_81 = NULL;
    D_801029C4_name_81 = 0;
    D_80105624_name_81 = 1;
    func_800D7D70_name_81();
    func_800D87DC_name_81(100.0f);
    func_800D85A8_name_81(1.0f);
}

void func_800D7F0C_name_81(void) {
    if (D_801029C0_name_81 != NULL) {
        do {
            func_800D8F3C_name_81(D_801029C0_name_81);
        } while (D_801029C0_name_81 != NULL);
    }
}

Object *func_800D7F4C_name_81(void) {
    Object *temp_v0;

    temp_v0 = HuMemMemoryAllocTemp(sizeof(NameObjectTail));
    if (temp_v0 != NULL) {
        D_801029C4_name_81++;
        temp_v0->prev = D_801029C0_name_81;
        temp_v0->next = NULL;
        if (D_801029C0_name_81 != NULL) {
            D_801029C0_name_81->next = temp_v0;
        }
        D_801029C0_name_81 = temp_v0;
        temp_v0->flags = 8;
        HuVecCopyXYZ(&temp_v0->coords, 0.0f, 0.0f, 0.0f);
        HuVecCopyXYZ(&temp_v0->rot, 0.0f, 0.0f, 1.0f);
        HuVecCopyXYZ(&temp_v0->scale, 1.0f, 1.0f, 1.0f);
        temp_v0->velocity.x = 0.0f;
        temp_v0->velocity.y = 0.0f;
        temp_v0->velocity.z = 0.0f;
        ((NameObjectTail *)temp_v0)->unk46 = -1;
        ((NameObjectTail *)temp_v0)->unk48 = -1;
    }
    return temp_v0;
}

typedef struct NameObjModel {
    /* 0x00 */ s32 modelFile;
    /* 0x04 */ s32 shadowFile;
    /* 0x08 */ f32 scale;
    /* 0x0C */ f32 shadowScale;
} NameObjModel; // sizeof 0x10

extern const NameObjModel D_80101C48_name_81[];

Object *func_800D8010_name_81(u8 type, s32 *dataPtr) {
    Object *object;
    omObjData *objData;
    NameModelWork *work;
    s16 mdlIdx;
    u16 motionCnt;
    s16 i;

    motionCnt = 0;

    object = func_800D7F4C_name_81();
    if (object != NULL) {
        object->unk8 = type;

        if (dataPtr != NULL) {
            motionCnt = dataPtr[0];
            dataPtr++;
            ((NameObjectTail *)object)->unk44 = motionCnt;
        } else {
            ((NameObjectTail *)object)->unk44 = -1;
        }

        objData = object->omObj1 = omAddObj(0x4000, 1, motionCnt, -1, func_800D85B4_name_81);

        mdlIdx = func_8000B108_main(D_80101C48_name_81[object->unk8].modelFile, 0x6A9);
        omSetStatBit(objData, 0x80);
        objData->model[0] = mdlIdx;
        omSetRot(objData, 0.0f, 0.0f, 0.0f);
        func_8001C814_main(mdlIdx, 2, 2);
        func_8001C8A8_main(mdlIdx, 1);
        Hu3DModelScaleSet(mdlIdx, 0.0f, 0.0f, 0.0f);
        if (HmfModelData[mdlIdx].unk02 != 0xFF) {
            ((NameObjectTail *)object)->unk46 = func_800D7DA0_name_81(HmfModelData[mdlIdx].unk02);
        }

        work = HuMemMemoryAllocTemp(sizeof(NameModelWork));
        objData->data = work;
        work->unk_00 = object;
        work->unk_04 = D_80101C48_name_81[object->unk8].scale * 0.6f;

        for (i = 0; i < (s16)motionCnt; i++) {
            objData->motion[i] = func_800D7DC8_name_81(*dataPtr++);
        }

        if (D_80101C48_name_81[object->unk8].shadowScale > 0.0f) {
            objData = object->omObj2 = omAddObj(0x4000, 1, 0, -1, func_800D87E8_name_81);
            mdlIdx = func_8000B108_main(D_80101C48_name_81[object->unk8].shadowFile, 0x229);
            omSetStatBit(objData, 0x80);
            objData->model[0] = mdlIdx;
            omSetRot(objData, 0.0f, 0.0f, 0.0f);
            func_8001C8A8_main(mdlIdx, 1);
            Hu3DModelScaleSet(mdlIdx, 0.0f, 0.0f, 0.0f);

            work = HuMemMemoryAllocTemp(sizeof(NameModelWork));
            objData->data = work;
            work->unk_00 = object;
            work->unk_04 = D_80101C48_name_81[object->unk8].shadowScale * 0.6f;
        } else {
            object->omObj2 = NULL;
        }
    }
    return object;
}

Object *func_800D8314_name_81(s32 arg0, s32 arg1, f32 arg2, f32 arg3, u32 *arg4) {
    Object *object;
    omObjData *objData;
    NameModelWork *work;
    HmfModel *model;
    u32 *dataPtr;
    s16 mdlIdx;
    s16 motionCnt;
    s16 i;
    u8 temp;

    dataPtr = arg4;
    motionCnt = 0;

    object = func_800D7F4C_name_81();
    if (object != NULL) {
        object->unk8 = 0xFF;

        if (dataPtr != NULL) {
            motionCnt = dataPtr[0];
            dataPtr++;
        }

        objData = object->omObj1 = omAddObj(0x4000, 1, motionCnt, -1, func_800D85B4_name_81);

        mdlIdx = func_8000B108_main(arg0, 0x6A9);
        omSetStatBit(objData, 0x80);
        objData->model[0] = mdlIdx;
        omSetRot(objData, 0.0f, 0.0f, 0.0f);
        func_8001C814_main(mdlIdx, 2, 2);
        func_8001C8A8_main(mdlIdx, 1);
        Hu3DModelScaleSet(mdlIdx, 0.0f, 0.0f, 0.0f);
        if (HmfModelData[mdlIdx].unk02 != 0xFF) {
            object->unk46 = func_800D7DA0_name_81(HmfModelData[mdlIdx].unk02);
        }

        work = HuMemMemoryAllocTemp(sizeof(NameModelWork));
        objData->data = work;
        work->unk_00 = object;
        work->unk_04 = arg2;

        for (i = 0; i < motionCnt; i++) {
            objData->motion[i] = func_800D7DC8_name_81(*dataPtr++);
        }

        if ((arg1 >= 0) && (arg3 > 0.0f)) {
            objData = object->omObj2 = omAddObj(0x4000, 1, 0, -1, func_800D87E8_name_81);
            mdlIdx = func_8000B108_main(arg1, 0x229);
            omSetStatBit(objData, 0x80);
            objData->model[0] = mdlIdx;
            omSetRot(objData, 0.0f, 0.0f, 0.0f);
            func_8001C8A8_main(mdlIdx, 1);
            Hu3DModelScaleSet(mdlIdx, 0.0f, 0.0f, 0.0f);

            work = HuMemMemoryAllocTemp(sizeof(NameModelWork));
            objData->data = work;
            work->unk_00 = object;
            work->unk_04 = arg3;
        } else {
            object->omObj2 = NULL;
        }
    }
    return object;
}

void func_800D85A8_name_81(f32 arg0) {
    D_80100E10_name_81 = arg0;
}

void func_800D85B4_name_81(omObjData *omObj) {
    NameModelWork *work = omObj->data;
    Object *obj = work->unk_00;
    Vec2f pos;

    if (D_800D6A90_main == 0 || (obj->flags & 0x10)) {
        if (obj->velocity.z != 0.0f) {
            obj->velocity.y += obj->velocity.z;
            obj->velocity.x += obj->velocity.y;
            if (obj->velocity.x < 0.0f) {
                obj->velocity.x = 0.0f;
                obj->velocity.y = 0.0f;
                obj->velocity.z = 0.0f;
            }
        }
    }
    if (!(D_80105624_name_81 & 1) || !(obj->flags & 8)) {
        func_800D8EB8_name_81(obj);
        return;
    }
    if (obj->flags & 2) {
        MBDCamera3Dto2D(&obj->coords, &pos);
        if (pos.x > 370.0f || pos.x < -50.0f || pos.y > 290.0f || pos.y < -20.0f) {
            func_800D8EB8_name_81(obj);
            return;
        }
    }
    func_800D8E34_name_81(obj);
    if (!(obj->flags & 4)) {
        omObj->rot.y = func_800D76D0_name_81(&obj->rot);
    }
    omObj->trans.x = obj->coords.x;
    omObj->trans.y = obj->coords.y + obj->velocity.x;
    omObj->trans.z = obj->coords.z;
    omObj->scale.x = obj->scale.x * work->unk_04 * MBDBackMdlScaleGet() * D_80100E10_name_81;
    omObj->scale.y = obj->scale.y * work->unk_04 * MBDBackMdlScaleGet() * D_80100E10_name_81;
    omObj->scale.z = obj->scale.z * work->unk_04 * MBDBackMdlScaleGet() * D_80100E10_name_81;
}

void func_800D87DC_name_81(f32 arg0) {
    D_80100E14_name_81 = arg0;
}

f32 MBDBackMdlScaleGet(void);

void func_800D87E8_name_81(omObjData *arg0) {
    f32 var_f20;
    Object *temp_s0;
    NameModelWork *temp_s2;

    temp_s2 = (NameModelWork *)arg0->data;
    temp_s0 = temp_s2->unk_00;
    var_f20 = 1.0f;
    arg0->rot.y = func_800D76D0_name_81(&temp_s0->rot);
    if (temp_s0->flags & 1) {
        var_f20 = 0.0f;
    } else {
        if (temp_s0->velocity.x != 0.0f) {
            var_f20 = 1.0f - (temp_s0->velocity.x / D_80100E14_name_81);
            if (var_f20 <= 0.0f) {
                var_f20 = 0.0f;
            }
            if (var_f20 >= 1.0f) {
                var_f20 = 1.0f;
            }
        }
    }
    arg0->scale.x = var_f20 * temp_s0->scale.x * temp_s2->unk_04 * MBDBackMdlScaleGet() * D_80100E10_name_81;
    arg0->scale.y = MBDBackMdlScaleGet();
    arg0->scale.z = var_f20 * temp_s0->scale.z * temp_s2->unk_04 * MBDBackMdlScaleGet() * D_80100E10_name_81;
    arg0->trans.x = temp_s0->coords.x;
    arg0->trans.y = temp_s0->coords.y;
    arg0->trans.z = temp_s0->coords.z;
}

void func_800D8944_name_81(Object *arg0) {
    omObjData *temp_v0;

    func_8001C514_main(*arg0->omObj1->model);
    temp_v0 = arg0->omObj2;
    if (temp_v0 != NULL) {
        func_8001C514_main(*temp_v0->model);
    }
}

void func_800D898C_name_81(Object *object, u8 type) {
    NameModelWork *work;
    s16 mdlIdx;

    object->unk8 = type;
    func_8001F304_main(object->omObj1->model[0], -1);
    func_8001ACDC_main(object->omObj1->model[0]);
    if (object->unk46 != -1) {
        func_800D7E14_name_81(object->unk46);
    }
    mdlIdx = func_8000B108_main(D_80101C48_name_81[object->unk8].modelFile, 0x6A9);
    object->omObj1->model[0] = mdlIdx;
    func_8001C814_main(mdlIdx, 2, 2);
    func_8001C8A8_main(mdlIdx, 1);
    work = object->omObj1->data;
    work->unk_04 = D_80101C48_name_81[object->unk8].scale;
    if (HmfModelData[mdlIdx].unk02 != 0xFF) {
        object->unk46 = func_800D7DA0_name_81(HmfModelData[mdlIdx].unk02);
    } else {
        object->unk46 = -1;
    }
    if (object->omObj2 != NULL) {
        func_8001ACDC_main(object->omObj2->model[0]);
        mdlIdx = func_8000B108_main(D_80101C48_name_81[object->unk8].shadowFile, 0x229);
        object->omObj2->model[0] = mdlIdx;
        func_8001C8A8_main(mdlIdx, 1);
        work = object->omObj2->data;
        work->unk_04 = D_80101C48_name_81[object->unk8].shadowScale;
    }
}


s16 func_800D7E68_name_81(s16 arg0);

Object *func_800D8B18_name_81(Object *src) {
    Object *object;
    omObjData *objData;
    NameModelWork *work;
    s16 mdlIdx;
    s16 i;

    object = func_800D7F4C_name_81();
    if (object != NULL) {
        object->unk8 = src->unk8;

        objData = object->omObj1 = omAddObj(0x4000, 1, src->omObj1->mtncnt, -1, func_800D85B4_name_81);

        mdlIdx = Hu3DModelLink(src->omObj1->model[0]);
        omSetStatBit(objData, 0x80);
        objData->model[0] = mdlIdx;
        omSetRot(objData, 0.0f, 0.0f, 0.0f);
        func_8001C814_main(mdlIdx, 2, 2);
        func_8001C8A8_main(mdlIdx, 1);
        Hu3DModelScaleSet(mdlIdx, 0.0f, 0.0f, 0.0f);

        if (HmfModelData[mdlIdx].unk02 != 0xFF) {
            ((NameObjectTail *)object)->unk46 = func_800D7E68_name_81(HmfModelData[mdlIdx].unk02);
        } else {
            ((NameObjectTail *)object)->unk46 = ((NameObjectTail *)src)->unk46;
        }

        work = HuMemMemoryAllocTemp(sizeof(NameModelWork));
        objData->data = work;
        work->unk_00 = object;
        if (object->unk8 != 0xFF) {
            work->unk_04 = D_80101C48_name_81[object->unk8].scale * 0.6f;
        } else {
            work->unk_04 = 1.0f;
        }

        for (i = 0; i < src->omObj1->mtncnt; i++) {
            objData->motion[i] = func_800D7E68_name_81(src->omObj1->motion[i]);
        }
        ((NameObjectTail *)object)->unk44 = ((NameObjectTail *)src)->unk44;

        if ((src->omObj2 != NULL) && (object->unk8 != 0xFF) &&
            (D_80101C48_name_81[object->unk8].shadowScale > 0.0f)) {
            objData = object->omObj2 = omAddObj(0x4000, 1, 0, -1, func_800D87E8_name_81);

            mdlIdx = Hu3DModelLink(src->omObj2->model[0]);
            omSetStatBit(objData, 0x80);
            objData->model[0] = mdlIdx;
            omSetRot(objData, 0.0f, 0.0f, 0.0f);
            func_8001C8A8_main(mdlIdx, 1);
            Hu3DModelScaleSet(mdlIdx, 0.0f, 0.0f, 0.0f);

            work = HuMemMemoryAllocTemp(sizeof(NameModelWork));
            objData->data = work;
            work->unk_00 = object;
            work->unk_04 = D_80101C48_name_81[object->unk8].shadowScale * 0.6f;
        } else {
            object->omObj2 = NULL;
        }
    }
    return object;
}

void func_800D8E34_name_81(Object *arg0) {
    func_8001C258_main(arg0->omObj1->model[0], 4, 0);
    if (arg0->omObj2 != NULL) {
        func_8001C258_main(arg0->omObj2->model[0], 4, 0);
    }
}

void func_800D8E88_name_81(Object *arg0) {
    func_800D8E34_name_81(arg0);
    arg0->flags |= 8;
}

void func_800D8EB8_name_81(Object *arg0) {
    func_8001C258_main(arg0->omObj1->model[0], 4, 4);
    if (arg0->omObj2 != NULL) {
        func_8001C258_main(arg0->omObj2->model[0], 4, 4);
    }
}

void func_800D8F0C_name_81(Object *arg0) {
    func_800D8EB8_name_81(arg0);
    arg0->flags &= ~8;
}

void func_800D8F3C_name_81(Object *arg0) {
    s32 i;

    if (D_801029C0_name_81 != NULL) {
        if (arg0->prev != NULL) {
            arg0->prev->next = arg0->next;
        }
        if (arg0->next != NULL) {
            arg0->next->prev = arg0->prev;
        } else {
            D_801029C0_name_81 = arg0->prev;
        }
        func_8001F304_main(arg0->omObj1->model[0], -1);
        func_8001ACDC_main(arg0->omObj1->model[0]);
        if (arg0->omObj2 != NULL) {
            func_8001ACDC_main(arg0->omObj2->model[0]);
        }

        for (i = 0; i < arg0->omObj1->mtncnt; i++) {
            func_800D7E14_name_81(arg0->omObj1->motion[i]);
        }

        if (arg0->unk46 != -1) {
            func_800D7E14_name_81(arg0->unk46);
        }

        HuMemMemoryFreeTemp(arg0->omObj1->data);

        arg0->omObj1->data = NULL;
        omDelObj(arg0->omObj1);

        if (arg0->omObj2 != NULL) {
            HuMemMemoryFreeTemp(arg0->omObj2->data);
            arg0->omObj2->data = NULL;
            omDelObj(arg0->omObj2);
        }
        HuMemMemoryFreeTemp(arg0);
        D_801029C4_name_81 -= 1;
    }
}

s32 func_800D9098_name_81(Object *arg0) {
    Object *var_v0;

    var_v0 = D_801029C0_name_81;

    while (var_v0 != NULL) {
        if (var_v0 == arg0) {
            return 1;
        }
        var_v0 = var_v0->prev;
    }

    return 0;
}

void func_800D90D0_name_81(Object *obj, s16 motion, u16 arg2) {
    u16 t;
    u16 id;

    s32 m;

    if (obj->unk44 == -1) {
        return;
    }
    if (motion == -1) {
        t = obj->unk46;
        id = t;
        (&obj->unk46)[1] = motion;
    } else {
        m = motion;
        if (obj->unk44 - 1 < m) {
            return;
        }
        id = obj->omObj1->motion[m];
        (&obj->unk46)[1] = motion;
    }
    func_8001F304_main(obj->omObj1->model[0], id);
    t = 0;
    func_8001C814_main(obj->omObj1->model[t], -1, arg2);
}

void func_800D918C_name_81(Object *obj, s16 motion, s16 arg2, s16 arg3, u16 arg4) {
    u16 t;
    u16 id;

    s32 m;

    if (obj->unk44 == -1) {
        return;
    }
    if (motion == -1) {
        t = obj->unk46;
        id = t;
        (&obj->unk46)[1] = motion;
    } else {
        m = motion;
        if (obj->unk44 - 1 < m) {
            return;
        }
        id = obj->omObj1->motion[m];
        (&obj->unk46)[1] = motion;
    }
    func_8001C624_main(obj->omObj1->model[0], id, arg2, arg3, arg4);
}

u16 func_800D9234_name_81(Object *obj) {
    s16 model = obj->omObj1->model[0];
    u16 done = 0;

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        done = 1;
    }
    return done;
}

u16 func_800D92A8_name_81(Object *arg0) {
    u16 ret;

    ret = 0;
    if (HmfModelData[arg0->omObj1->model[0]].unk40 == 0.0f) {
        ret = 1;
    }
    return ret;
}

void func_800D92F8_name_81(omObjData *arg0) {
    Object *temp_s1;

    temp_s1 = arg0->data;

    if (--arg0->work[1] == 0) {
        temp_s1->rot.x = arg0->rot.x;
        temp_s1->rot.y = arg0->rot.y;
        temp_s1->rot.z = arg0->rot.z;
        arg0->data = NULL;
        omDelObj(arg0);
        return;
    }

    arg0->scale.y += arg0->scale.x;
    temp_s1->rot.x = sindf(arg0->scale.y);
    temp_s1->rot.y = 0.0f;
    temp_s1->rot.z = cosdf(arg0->scale.y);
}

omObjData *func_800D9384_name_81(Object *arg0, Vec *arg1, s32 arg2) {
    Vec sp18;
    f32 var_f20;
    f32 var_f4;
    omObjData *temp_v0;

    func_800EB708_name_81(&arg0->coords, arg1, &sp18);
    temp_v0 = omAddObj(0x1000, 0, 0, -1, func_800D92F8_name_81);
    temp_v0->work[1] = arg2;
    temp_v0->rot.x = sp18.x;
    temp_v0->rot.y = sp18.y;
    temp_v0->rot.z = sp18.z;
    var_f20 = func_800D76D0_name_81(&arg0->rot);
    var_f4 = func_800D76D0_name_81(&sp18);
    if ((var_f4 < var_f20)) {
        if ((var_f20 - var_f4) >= 180.0f) {
            var_f4 += 360.0f;
        }
    } else if ((var_f4 - var_f20) >= 180.0f) {
        var_f20 += 360.0f;
    }
    temp_v0->scale.y = var_f20;
    temp_v0->scale.x = (var_f4 - var_f20) / (f32)arg2;
    temp_v0->data = arg0;
    return temp_v0;
}

void func_800D94C4_name_81(void) {
    NameMovePrcData *data = HuPrcCurrentGet()->user_data;
    Object *obj = data->obj;
    f32 angle = data->unk_04;
    f32 step = data->unk_08;
    s32 time = data->unk_0C;

    while (time != 0) {
        sincosdf(angle, &HmfModelData[obj->omObj1->model[0]].mtx[8], &HmfModelData[obj->omObj1->model[0]].mtx[10]);
        HmfModelData[obj->omObj1->model[0]].mtx[2] = -HmfModelData[obj->omObj1->model[0]].mtx[8];
        HmfModelData[obj->omObj1->model[0]].mtx[0] = HmfModelData[obj->omObj1->model[0]].mtx[10];
        HmfModelData[obj->omObj1->model[0]].mtx[1] = HmfModelData[obj->omObj1->model[0]].mtx[3] = HmfModelData[obj->omObj1->model[0]].mtx[4] = HmfModelData[obj->omObj1->model[0]].mtx[6] = HmfModelData[obj->omObj1->model[0]].mtx[7] = HmfModelData[obj->omObj1->model[0]].mtx[9] = HmfModelData[obj->omObj1->model[0]].mtx[11] = HmfModelData[obj->omObj1->model[0]].mtx[12] = HmfModelData[obj->omObj1->model[0]].mtx[13] = HmfModelData[obj->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[obj->omObj1->model[0]].mtx[5] = HmfModelData[obj->omObj1->model[0]].mtx[15] = 1.0f;
        angle += step;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        if (time > 0) {
            time--;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(0);
}

Process *func_800D9668_name_81(Object *obj, f32 arg1, f32 arg2, s32 arg3) {
    Process *process = omAddPrcObj(func_800D94C4_name_81, 0, 0, 0x40);
    NameMovePrcData *data = HuMemMemoryAlloc(process->heap, sizeof(NameMovePrcData));

    process->user_data = data;
    data->obj = obj;
    data->unk_04 = arg1;
    data->unk_08 = arg2;
    data->unk_0C = arg3;
    return process;
}

void func_800D96F4_name_81(void) {
    Object *obj = ((NamePrcData *)HuPrcCurrentGet()->user_data)->obj;

    func_8001C814_main(obj->omObj1->model[0], 3, 0);
    func_800EFABC_name_81(obj);
    func_800D8F3C_name_81(obj);
    omDelPrcObj(NULL);
}

void func_800D974C_name_81(Object *arg) {
    Process *temp = omAddPrcObj(func_800D96F4_name_81, 0, 0, 0x40);
    s32 *data = HuMemMemoryAlloc(temp->heap, 0x10);

    temp->user_data = data;
    *data = (s32)arg;
}

const NameObjModel D_80101C48_name_81[] = {
    { 0x0200A2, 9, 1.0f, 0.9f },
    { 0x0300A2, 9, 1.0f, 0.9f },
    { 0x0700A2, 9, 1.0f, 1.2f },
    { 0x0400A2, 9, 1.0f, 1.1f },
    { 0x0500A2, 9, 1.0f, 1.1f },
    { 0x0600A2, 9, 0.9f, 1.0f },
    { 0x0800A2, 9, 1.0f, 0.9f },
    { 0x090003, 9, 1.0f, 1.2f },
    { 0x0A002E, 9, 0.7f, 1.4f },
    { 0x0A0000, 9, 0.9f, 0.9f },
    { 0x0A00C5, 9, 0.6f, 1.2f },
    { 0x0A00CE, 0x13025F, 0.4f, 0.0f },
    { 0x0A00A5, 9, 1.2f, 1.0f },
    { 0x0A00E7, 0x13025F, 0.9f, 1.8f },
    { 0x13014C, 9, 1.6666666f, 0.0f },
    { 0x0200A0, 9, 1.0f, 0.9f },
    { 0x0300A0, 9, 1.0f, 0.9f },
    { 0x0700A0, 9, 1.0f, 1.2f },
    { 0x0400A0, 9, 1.0f, 1.1f },
    { 0x0500A0, 9, 1.0f, 1.1f },
    { 0x0600A0, 9, 1.0f, 1.5f },
    { 0x0800A0, 9, 1.0f, 0.9f },
    { 0x090000, 9, 1.0f, 1.2f },
    { 0x130145, 9, 1.0f, 0.0f },
    { 0x130146, 9, 1.0f, 0.0f },
    { 0x130147, 9, 1.0f, 0.0f },
    { 0x1301CA, 9, 0.65f, 0.0f },
    { 0x0A0022, 9, 1.2f, 0.7f },
    { 0x0B0028, 9, 1.0f, 0.0f },
    { 0x1301CC, 9, 1.0f, 1.0f },
    { 0x0A0000, 9, 1.0f, 0.0f },
    { 0x0B000D, 9, 3.0f, 0.0f },
    { 0x0A00FF, 9, 1.2f, 0.7f },
    { 0x0B0026, 9, 1.0f, 0.0f },
    { 0x0B0027, 9, 1.0f, 0.0f },
    { 0x0A005B, 9, 1.0f, 1.0f },
    { 0x0A0136, 9, 1.0f, 0.8f },
    { 0x0A008E, 9, 1.0f, 1.0f },
    { 0x0A00C1, 9, 1.2f, 1.0f },
    { 0x0A00C3, 9, 1.2f, 1.0f },
    { 0x0A00C2, 9, 1.2f, 1.0f },
    { 0x0A0101, 9, 0.8f, 1.0f },
    { 0x0A00D9, 9, 0.6f, 1.0f },
    { 0x0A013F, 9, 2.0f, 1.0f },
    { 0x0A010D, 9, 0.6f, 1.0f },
    { 0x130149, 9, 1.6666666f, 0.0f },
    { 0x13014A, 9, 1.6666666f, 0.0f },
    { 0x130150, 9, 1.6666666f, 0.0f },
    { 0x130151, 9, 1.6666666f, 0.0f },
    { 0x130152, 9, 1.6666666f, 0.0f },
    { 0x130141, 9, 1.6666666f, 0.0f },
    { 0x130142, 9, 1.6666666f, 0.0f },
    { 0x0A011B, 9, 1.6666666f, 3.3333333f },
    { 0x0B0006, 9, 1.6666666f, 0.0f },
    { 0x0B0007, 9, 1.6666666f, 0.0f },
    { 0x0B0008, 9, 1.6666666f, 0.0f },
    { 0x0B0009, 9, 1.6666666f, 0.0f },
    { 0x0B000A, 9, 1.6666666f, 0.0f },
    { 0x0B000B, 9, 1.6666666f, 0.0f },
    { 0x0A0122, 9, 1.6666666f, 2.0f },
    { 0x130143, 9, 0.5f, 0.0f },
    { 0x0A0063, 9, 1.5f, 0.0f },
    { 0x0A0075, 9, 1.5f, 1.5f },
    { 0x130144, 9, 1.0f, 0.0f },
    { 0x13014C, 9, 1.6666666f, 0.0f },
    { 0x13014D, 9, 1.6666666f, 0.0f },
    { 0x13014E, 9, 1.6666666f, 0.0f },
    { 0x13014F, 9, 1.6666666f, 0.0f },
    { 0x0B001D, 9, 1.6666666f, 0.0f },
    { 0x0B001E, 9, 1.6666666f, 0.0f },
    { 0x0B001F, 9, 1.6666666f, 0.0f },
    { 0x0B0020, 9, 1.6666666f, 0.0f },
    { 0x0B0021, 9, 1.6666666f, 0.0f },
    { 0x0B0022, 9, 1.6666666f, 0.0f },
    { 0x0B0017, 9, 1.6666666f, 0.0f },
    { 0x0B0018, 9, 1.6666666f, 0.0f },
    { 0x0B0019, 9, 1.6666666f, 0.0f },
    { 0x0B001A, 9, 1.6666666f, 0.0f },
    { 0x0B001B, 9, 1.6666666f, 0.0f },
    { 0x0B0010, 9, 1.6666666f, 0.0f },
    { 0x0B0011, 9, 1.6666666f, 0.0f },
    { 0x0B0012, 9, 1.6666666f, 0.0f },
    { 0x0B0013, 9, 1.6666666f, 0.0f },
    { 0x0B001C, 9, 1.6666666f, 0.0f },
    { 0x0B000E, 9, 1.6666666f, 0.0f },
    { 0x0B000F, 9, 1.6666666f, 0.0f },
    { 0x0B0016, 9, 1.6666666f, 0.0f },
    { 0x0B0015, 9, 1.0f, 0.5f },
    { 0x0B0014, 9, 1.6666666f, 0.0f },
    { 0x0B0029, 9, 1.6666666f, 0.0f },
    { 0x330008, 9, 3.3333333f, 0.0f },
    { 0x0B002A, 9, 1.6666666f, 0.0f },
};

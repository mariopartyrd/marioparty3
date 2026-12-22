#include "common.h"

extern u16 D_8010A342_pipe_cleaners;
extern f32 D_8010A344_pipe_cleaners;
extern f32 D_8010A348_pipe_cleaners;
extern u16 D_8010A3C6_pipe_cleaners;
extern f32 D_8010A3C8_pipe_cleaners;
extern f32 D_8010A3CC_pipe_cleaners;

void func_80109D70_pipe_cleaners(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010984C_pipe_cleaners(omObjData *obj);

void func_80109784_pipe_cleaners(omObjData *obj);

void func_80105C50_pipe_cleaners(omObjData *);

void func_80105DF0_pipe_cleaners(omObjData *);

void func_80108F18_pipe_cleaners(omObjData *);

void func_80105F00_pipe_cleaners(omObjData *);

void func_80106204_pipe_cleaners(omObjData *);

void func_80108194_pipe_cleaners(omObjData *);

typedef struct PipeCleanersModel24 {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x20];
} PipeCleanersModel24;
extern s16 D_8010A830_pipe_cleaners[];
extern PipeCleanersModel24 *D_800CBB60_main;
void func_800146DC_main(s16, s32, s32);

typedef struct PipeCleanersActor {
    /* 0x00 */ s32 state;
    /* 0x04 */ omObjData *obj;
    /* 0x08 */ s32 score;
    /* 0x0C */ s32 rank;
    /* 0x10 */ s32 bucketState;
    /* 0x14 */ f32 bucketRot;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ Vec bucketPos;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
} PipeCleanersActor; // sizeof 0x38
extern PipeCleanersActor D_8010AB30_pipe_cleaners[];
void func_80106A70_pipe_cleaners(omObjData *, s32);
void func_8010698C_pipe_cleaners(omObjData *, s32);

extern s32 D_8010A2F0_pipe_cleaners;
void func_80107A48_pipe_cleaners(void);
void func_80108484_pipe_cleaners(void);
void func_801098DC_pipe_cleaners(omObjData *);

void func_8001C258_main(s16, s32, s32);

typedef struct MgPoolWork {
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
} MgPoolWork;
extern MgPoolWork D_8010A300_pipe_cleaners[];

extern s32 D_800A178C_main[][6];
void func_80045ED0_main(s32);

typedef struct PipeCleanersSlot1C {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} PipeCleanersSlot1C;
extern PipeCleanersSlot1C D_8010A968_pipe_cleaners[];

typedef struct PipeCleanersFade {
    /* 0x00 */ union {
        s32 word;
        struct {
            s16 pad;
            u16 id;
        } half;
    } sprite;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ s32 unk10;
} PipeCleanersFade; // sizeof 0x14
extern PipeCleanersFade D_8010AC18_pipe_cleaners[][4];
extern s32 D_8010A010_pipe_cleaners[][2];
void func_8000BE5C_main(u16, f32, f32);

extern s32 D_8010A034_pipe_cleaners;

extern void *D_8010A2B0_pipe_cleaners[][3];
extern s16 D_8010A2E0_pipe_cleaners[];

void func_80109BFC_pipe_cleaners(void);
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
extern const s16 D_8010A2A8_pipe_cleaners[];

typedef struct PipeCleanersPipePos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 rot;
    /* 0x10 */ s32 dir;
} PipeCleanersPipePos; // sizeof 0x14
extern PipeCleanersPipePos D_80109F80_pipe_cleaners[];

void func_80107598_pipe_cleaners(omObjData *);

extern s32 D_8010A928_pipe_cleaners[];
extern omObjData *D_8010AB28_pipe_cleaners;

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010A040_pipe_cleaners[];

extern s32 D_8010A038_pipe_cleaners;
extern s32 D_8010A03C_pipe_cleaners;
extern s32 D_8010AC10_pipe_cleaners;
void func_80108708_pipe_cleaners(void);
void func_80109218_pipe_cleaners(void);
void func_801093A4_pipe_cleaners(void);
void func_801096C0_pipe_cleaners(void);

extern f32 D_80109FD0_pipe_cleaners[];

extern s8 D_8010A838_pipe_cleaners[][60];

extern s32 D_8010A828_pipe_cleaners;
void func_801080F4_pipe_cleaners(omObjData *obj);

s32 func_80106540_pipe_cleaners(omObjData *obj, u32 mode);

void func_80108A4C_pipe_cleaners(omObjData *obj);

void func_8000BBFC_main(u16, s16);

void func_80105BB4_pipe_cleaners(void);

void func_801059A0_pipe_cleaners(void) {
    func_80109D70_pipe_cleaners();
}

f32 func_801059BC_pipe_cleaners(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_pipe_cleaners(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_pipe_cleaners(void) {
    MgPoolWork *work;
    u32 i;

    for (i = 0, work = D_8010A300_pipe_cleaners; i < 0xA; i++, work++) {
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

void func_80105B3C_pipe_cleaners(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_pipe_cleaners(void) {
    func_8000BBD4_main(D_8010A342_pipe_cleaners, (s16)(s32)D_8010A344_pipe_cleaners, (s16)(s32)D_8010A348_pipe_cleaners);
    func_8000BBD4_main(D_8010A3C6_pipe_cleaners, (s16)(s32)D_8010A3C8_pipe_cleaners, (s16)(s32)D_8010A3CC_pipe_cleaners);
}

void func_80105C50_pipe_cleaners(omObjData *obj) {
    MgPoolWork *work;

    work = &D_8010A300_pipe_cleaners[1];
    work->unk_44.x = 160.0f;
    work->unk_44.y = 120.0f;
    work->unk_40 = func_8000B838_main(0x48000C);
    work->unk_42 = InitEspriteSlot(work->unk_40, 0, 0);
    func_8000BC48_main((u16)work->unk_42, 0x5000);
    func_8000BBD4_main(work->unk_42, work->unk_44.x, work->unk_44.y);
    work--;
    work->unk_44.x = 160.0f;
    work->unk_44.y = 120.0f;
    work->unk_40 = func_8000B838_main(0x48000A);
    work->unk_42 = InitEspriteSlot(work->unk_40, 0, 0);
    func_8000BC48_main((u16)work->unk_42, 0x1000);
    func_8000BBD4_main(work->unk_42, work->unk_44.x, work->unk_44.y);
    obj->func = func_80105BB4_pipe_cleaners;
}

void func_80105DB4_pipe_cleaners(void) {
    omAddObj(100, 1, 0, -1, func_80105C50_pipe_cleaners);
}

void func_80105DE8_pipe_cleaners(void) {
}

void func_80105DF0_pipe_cleaners(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x480001, 0x299);
    obj->model[1] = func_8000B108_main(0x480002, 0x299);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->func = func_80105DE8_pipe_cleaners;
}

void func_80105E60_pipe_cleaners(void) {
    omAddObj(110, 2, 0, -1, func_80105DF0_pipe_cleaners);
}

void func_80105E94_pipe_cleaners(s32 index) {
    s16 id = D_8010A830_pipe_cleaners[index];

    func_8001C258_main(D_800CBB60_main[id].model, 4, 0);
    func_800146DC_main(id, 1, 0);
}

void func_80105EF8_pipe_cleaners(void) {
}

s32 func_800329B4_main(void *);
void func_800147FC_main(s16, s32, s32, s32);

void func_80105F00_pipe_cleaners(omObjData *obj) {
    s16 *slot = &D_8010A830_pipe_cleaners[obj->work[0]];
    void *data = DataRead(11);
    s32 tex = func_800329B4_main(data);
    s32 id;

    HuMemMemoryFreePerm(data);
    id = HmfSprModelCreate((void *)-1, 0x2A4, 16);
    func_800147FC_main(id, 255, 255, 255);
    func_800146DC_main(id, 1, 1);
    D_800CBB60_main[(s16)id].unk02 = tex;
    func_8001C258_main(D_800CBB60_main[(s16)id].model, 4, 4);
    Hu3DModelPosSet(D_800CBB60_main[(s16)id].model, -60.0f, 180.0f, 0.0f);
    Hu3DModelScaleSet(D_800CBB60_main[(s16)id].model, 3.0f, 3.0f, 3.0f);
    func_8001C814_main(D_800CBB60_main[(s16)id].model, 2, 2);
    func_8001C8A8_main(D_800CBB60_main[(s16)id].model, 1 << obj->work[0]);
    *slot = id;
    obj->func = func_80105EF8_pipe_cleaners;
}

void func_80106078_pipe_cleaners(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x1f4, 1, 0, -1, func_80105F00_pipe_cleaners)->work[0] = i;
    }
}

void func_801060D4_pipe_cleaners(s32 i) {
    s32 *state = &D_8010A928_pipe_cleaners[i];

    if (*state == 0) {
        *state = 1;
    }
}

void func_801060FC_pipe_cleaners(omObjData *obj) {
    s32 *state = &D_8010A928_pipe_cleaners[obj->work[0]];

    if (*state != 0) {
        if (*state == 1) {
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C5B4_main(obj->model[0], D_8010AB28_pipe_cleaners->motion[0]);
            func_8001C814_main(obj->model[0], 2, 2);
            func_8001C6A8_main(obj->model[0], 0.0f);
            *state = 2;
        } else if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C814_main(obj->model[0], 1, 1);
            *state = 0;
        }
    }
}

extern s32 D_8010AC14_pipe_cleaners;
extern f32 D_80109EF0_pipe_cleaners[][4];

void func_80106204_pipe_cleaners(omObjData *obj) {
    D_8010A928_pipe_cleaners[obj->work[0]] = 0;
    if (obj->work[0] == 0) {
        obj->model[0] = func_8000B108_main(0x480004, 0x299);
        D_8010AC14_pipe_cleaners = obj->model[0];
        func_8000B460_main(obj, 0, 0x480005);
        D_8010AB28_pipe_cleaners = obj;
    } else {
        obj->model[0] = Hu3DModelLink(D_8010AC14_pipe_cleaners);
    }
    obj->trans.x = D_80109EF0_pipe_cleaners[obj->work[0] & 3][0];
    obj->trans.y = D_80109EF0_pipe_cleaners[obj->work[0] & 3][1];
    obj->trans.z = D_80109EF0_pipe_cleaners[obj->work[0] & 3][2];
    obj->rot.z = D_80109EF0_pipe_cleaners[obj->work[0] & 3][3];
    func_8001C5B4_main(obj->model[0], D_8010AB28_pipe_cleaners->motion[0]);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C8A8_main(obj->model[0], 1 << (obj->work[0] >> 2));
    obj->func = func_801060FC_pipe_cleaners;
}

void func_8010638C_pipe_cleaners(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        omAddObj(0x190, 1, 1, -1, func_80106204_pipe_cleaners)->work[0] = i;
    }
}

void func_801063E8_pipe_cleaners(omObjData *obj, s32 dir) {
    dir &= 3;
    if (dir == 0) {
        D_800D5558_main[GwPlayer[obj->work[0]].pad] = 0x4000;
        D_800D20A1_main[GwPlayer[obj->work[0]].pad] = 60;
    } else if (dir == 1) {
        D_800D5558_main[GwPlayer[obj->work[0]].pad] = 0x8000;
        D_800D20A1_main[GwPlayer[obj->work[0]].pad] = 60;
    } else if (dir == 2) {
        D_800D5558_main[GwPlayer[obj->work[0]].pad] = 0x4000;
        D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -60;
    } else if (dir == 3) {
        D_800D5558_main[GwPlayer[obj->work[0]].pad] = 0x8000;
        D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -60;
    }
}

s32 func_80106540_pipe_cleaners(omObjData *obj, u32 mode) {
    s32 times[4];
    PipeCleanersSlot1C *slot;
    s32 index;
    u32 i;

    for (i = 0; i < 4; i++) {
        times[i] = -2;
    }
    for (i = 0; i < 4; i++) {
        index = obj->work[0] * 4 + i;
        slot = &D_8010A968_pipe_cleaners[index];
        switch (mode) {
            case 0:
                switch (slot->unk00) {
                    case 2:
                        return index;
                    case 0:
                    case 1:
                    case 3:
                    case 4:
                        break;
                }
                break;
            case 1:
                switch (slot->unk00) {
                    case 1:
                    case 2:
                        return index;
                    case 0:
                    case 3:
                    case 4:
                        break;
                }
                break;
            case 2:
                switch (slot->unk00) {
                    case 1:
                        times[i] = -1;
                        break;
                    case 2:
                        times[i] = -1;
                        break;
                    case 3:
                        times[i] = slot->unk14;
                        break;
                    case 0:
                    case 4:
                        break;
                }
                break;
        }
    }
    if (mode == 2) {
        for (i = 0; i < 4; i++) {
            if ((u32)times[i] < 4) {
                return obj->work[0] * 4 + i;
            }
        }
        for (i = 0; i < 4; i++) {
            if (times[i] == -1) {
                return obj->work[0] * 4 + i;
            }
        }
    }
    return -1;
}

void func_801066E4_pipe_cleaners(omObjData *obj) {
    PipeCleanersActor *actor;
    s32 pipe;

    func_80105B3C_pipe_cleaners(obj->work[0]);
    actor = &D_8010AB30_pipe_cleaners[obj->work[0]];
    if (actor->state == 0) {
        if (actor->unk34 == 0) {
            if ((rand8() & 0xFF) % actor->unk28 == 0) {
                pipe = func_80106540_pipe_cleaners(obj, (u8)((rand8() & 0xFF) % 3));
                if (pipe != -1) {
                    if ((rand8() & 0xFF) % actor->unk2C == 0) {
                        func_801063E8_pipe_cleaners(obj, pipe);
                    } else {
                        pipe = (rand8() & 3) + obj->work[0] * 4;
                        if ((rand8() & 0xFF) % actor->unk2C != 0) {
                            func_801063E8_pipe_cleaners(obj, pipe);
                        }
                    }
                    actor->unk34 = (rand8() & 0xFF) % actor->unk30 * 5;
                }
            } else {
                pipe = (rand8() & 3) + obj->work[0] * 4;
                if ((rand8() & 0xFF) % actor->unk2C != 0) {
                    func_801063E8_pipe_cleaners(obj, pipe);
                }
                actor->unk34 = (rand8() & 0xFF) % actor->unk30 * 5;
            }
        } else {
            actor->unk34--;
        }
    }
}

extern s32 D_80109F60_pipe_cleaners[];

void func_8010698C_pipe_cleaners(omObjData *obj, s32 anim) {
    s8 chr = GwPlayer[obj->work[0]].chr;

    func_80033354_main(D_8010A2E0_pipe_cleaners[obj->work[0]]);
    D_8010A2E0_pipe_cleaners[obj->work[0]] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010A2B0_pipe_cleaners[obj->work[0]][(u8)anim], 0, D_80109F60_pipe_cleaners[chr]);
}

void func_80106A70_pipe_cleaners(omObjData *obj, s32 mot) {
    u8 attr;

    if (mot == 0) {
        attr = HmfModelData[obj->motion[0] & 0x3FFF].unk02;
        func_8001EED8_main(obj->model[0], attr, 2);
    } else {
        func_8001C5B4_main(obj->model[0], obj->motion[mot]);
        HmfModelData[obj->model[0]].unk06 = 0xFF;
    }
}

void func_80106B18_pipe_cleaners(omObjData *obj, PipeCleanersActor *p) {
    p->bucketPos.x = -60.0f;
    p->bucketPos.y = 150.0f;
    p->bucketPos.z = 0.0f;
    p->bucketRot = 0.0f;
    func_8001C258_main(p->obj->model[2], 0x4000, 0);
    Hu3DModelPosSet(obj->model[2], p->bucketPos.x, p->bucketPos.y, p->bucketPos.z);
    Hu3DModelRotSet(obj->model[2], p->bucketRot, 0.0f, 0.0f);
    func_80106A70_pipe_cleaners(p->obj, 7);
    func_8001C814_main(p->obj->model[0], 2, 2);
    func_8001C6A8_main(obj->model[0], 0.0f);
    p->state = 7;
    p->bucketState = 1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A134_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A140_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A14C_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A158_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A164_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A170_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A17C_pipe_cleaners);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A188_pipe_cleaners);

void func_80106BF8_pipe_cleaners(omObjData *obj, PipeCleanersActor *p) {
    p->bucketPos.y += 10.0;
    p->bucketRot += 46.0;
    Hu3DModelPosSet(obj->model[2], p->bucketPos.x, p->bucketPos.y, p->bucketPos.z);
    Hu3DModelRotSet(obj->model[2], p->bucketRot, 0.0f, 0.0f);
    if (p->bucketPos.y >= 240.0) {
        p->bucketState = 2;
    }
}

void func_80106CB4_pipe_cleaners(omObjData *obj, PipeCleanersActor *actor) {
    func_8001C258_main(actor->obj->model[2], 4, 4);
    actor->bucketState = 3;
}

void func_80106CF4_pipe_cleaners(PipeCleanersActor *actor) {
    s32 voice = D_800A178C_main[GwPlayer[actor->obj->work[0]].chr][0];

    func_80106A70_pipe_cleaners(actor->obj, 5);
    func_8001C814_main(actor->obj->model[0], 2, 2);
    func_8001C6A8_main(actor->obj->model[0], 0.0f);
    actor->state = 5;
    func_80045ED0_main(voice | 0x2F);
    func_8010698C_pipe_cleaners(actor->obj, 1);
}

void func_80106DA4_pipe_cleaners(PipeCleanersActor *actor) {
    func_80106A70_pipe_cleaners(actor->obj, 6);
    func_8001C814_main(actor->obj->model[0], 2, 2);
    func_8001C6A8_main(actor->obj->model[0], 0.0f);
    actor->state = 6;
    func_8010698C_pipe_cleaners(actor->obj, 2);
}

void func_80106E10_pipe_cleaners(omObjData *obj) {
    PipeCleanersActor *actor = &D_8010AB30_pipe_cleaners[obj->work[0]];

    if (D_800D20A1_main[GwPlayer[obj->work[0]].pad] > 50 && (D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x8000)) {
        func_80106A70_pipe_cleaners(obj, 1);
        actor->state = 2;
    } else if (D_800D20A1_main[GwPlayer[obj->work[0]].pad] < -50 && (D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x8000)) {
        func_80106A70_pipe_cleaners(obj, 3);
        actor->state = 4;
    } else if (D_800D20A1_main[GwPlayer[obj->work[0]].pad] > 50 && (D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x4000)) {
        func_80106A70_pipe_cleaners(obj, 2);
        actor->state = 1;
    } else if (D_800D20A1_main[GwPlayer[obj->work[0]].pad] < -50 && (D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x4000)) {
        func_80106A70_pipe_cleaners(obj, 4);
        actor->state = 3;
    }
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C6A8_main(obj->model[0], 0.0f);
}

void func_80106FD8_pipe_cleaners(omObjData *obj, u16 kind, f32 dist, s32 level) {
    f32 base = 1.0f;
    f32 div = 1.0f;

    if (level < 3) {
        div = 40.0f;
        base = 0.5f;
    } else {
        switch (kind) {
            case 0:
            case 2:
            case 7:
                div = 50.0f;
                base = 0.6f;
                break;
            case 5:
                if (level == 3) {
                    case 1:
                    case 4:
                    case 6:
                        div = 0.0f;
                        base = 1.0f;
                } else {
                    case 3:
                        div = 100.0f;
                        base = 0.8f;
                }
                break;
        }
    }
    if (div == 0.0f) {
        Hu3DModelScaleSet(obj->model[1], base, 1.0f, base);
    } else if (dist < 20.0f) {
        Hu3DModelScaleSet(obj->model[1], base + (20.0f - dist) / div, 1.0f, base + (20.0f - dist) / div);
    } else {
        Hu3DModelScaleSet(obj->model[1], base + (dist - 20.0f) / div, 1.0f, base + (dist - 20.0f) / div);
    }
}

void func_80107114_pipe_cleaners(omObjData *obj) {
    PipeCleanersActor *actor = &D_8010AB30_pipe_cleaners[obj->work[0]];
    PipeCleanersSlot1C *slot;
    s32 pipe;
    f32 time;

    slot = &D_8010A968_pipe_cleaners[obj->work[0] * 4 + (actor->state - 1)];
    time = HmfModelData[obj->model[0]].unk40;
    if (time == 16.0f) {
        if (slot->unk00 != 0 && slot->unk00 != 4) {
            slot->unk04 = 4;
            slot->unk10 = 0;
            func_801060D4_pipe_cleaners(obj->work[0] * 4 + (actor->state - 1));
            HuAudFXPlay(0x436);
            func_8004AC98_main(0x437, obj->work[0]);
            func_8001C814_main(obj->model[0], 4, 4);
            actor->score++;
            if (!(GwPlayer[obj->work[0]].stat & 1)) {
                omVibrate(obj->work[0], 10, 0, 10);
            }
        }
    } else if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
        func_80106A70_pipe_cleaners(obj, 0);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C6A8_main(obj->model[0], 0.0f);
        actor->state = 0;
    }
    func_80106FD8_pipe_cleaners(obj, GwPlayer[obj->work[0]].chr, time, actor->state);
}

void func_8010731C_pipe_cleaners(omObjData *obj) {
    s16 model = obj->model[0];

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02 - 2) {
        func_8001C814_main(model, 1, 1);
    }
}

void func_801073A4_pipe_cleaners(omObjData *obj) {
    s16 model = obj->model[0];

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02 - 2) {
        func_8001C814_main(model, 1, 1);
    }
}

void func_8010742C_pipe_cleaners(omObjData *obj) {
    PipeCleanersActor *actor;

    if (GwPlayer[obj->work[0]].stat & 1) {
        func_801066E4_pipe_cleaners(obj);
    }
    if (D_8010A2F0_pipe_cleaners != 2) {
        func_80105B3C_pipe_cleaners(obj->work[0]);
    }
    actor = &D_8010AB30_pipe_cleaners[obj->work[0]];
    switch (actor->state) {
        case 0:
            func_80106E10_pipe_cleaners(obj);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            func_80107114_pipe_cleaners(obj);
            break;
        case 5:
            func_8010731C_pipe_cleaners(obj);
            break;
        case 6:
            func_801073A4_pipe_cleaners(obj);
            break;
    }
    if (D_8010A2F0_pipe_cleaners == 4) {
        switch (actor->bucketState) {
            case 0:
                func_80106B18_pipe_cleaners(obj, actor);
                break;
            case 1:
                func_80106BF8_pipe_cleaners(obj, actor);
                break;
            case 2:
                func_80106CB4_pipe_cleaners(obj, actor);
                func_80105E94_pipe_cleaners(obj->work[0]);
                break;
        }
    }
}

extern s32 D_800A1794_main[][6];
extern s32 D_80109EC0_pipe_cleaners[][3];
extern u16 D_80109F30_pipe_cleaners[][3];
void func_8001EF6C_main(s16, s16, char *);
void func_80088800_main(f32 *, f32, f32, f32);
void func_8010742C_pipe_cleaners(omObjData *);

void func_80107598_pipe_cleaners(omObjData *obj) {
    PipeCleanersActor *player;
    s32 chr;
    s32 body;
    s32 difficulty;
    s32 i;

    player = &D_8010AB30_pipe_cleaners[obj->work[0]];
    player->state = 0;
    player->obj = obj;
    player->score = 0;
    player->rank = 0;
    player->bucketState = 0;
    player->bucketRot = 0.0f;
    player->unk18 = 0;
    player->bucketPos.x = player->bucketPos.y = player->bucketPos.z = 0.0f;
    chr = GwPlayer[obj->work[0]].chr;
    body = D_800A178C_main[(u16)chr][0];
    obj->model[0] = func_8000B108_main(body | D_800A1794_main[(u16)chr][0], 0x2A9);
    for (i = 0; i < 3; i++) {
        D_8010A2B0_pipe_cleaners[obj->work[0]][i] = DataRead(body | D_80109F30_pipe_cleaners[(u16)chr][i]);
    }
    D_8010A2E0_pipe_cleaners[obj->work[0]] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010A2B0_pipe_cleaners[obj->work[0]][0], 0, D_80109F60_pipe_cleaners[chr]);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x18));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x68));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x69));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x6A));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x6B));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0));
    func_80106A70_pipe_cleaners(obj, 0);
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 10.0f, 50.0f);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->model[2] = func_8000B108_main(0x480003, 0x299);
    func_8001C258_main(obj->model[2], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[2], obj->model[0], "item_hook");
    func_8001C8A8_main(obj->model[0], 1 << obj->work[0]);
    func_8001C8A8_main(obj->model[1], 1 << obj->work[0]);
    func_8001C8A8_main(obj->model[2], 1 << obj->work[0]);
    difficulty = GwPlayer[obj->work[0]].cpu_difficulty;
    player->unk28 = D_80109EC0_pipe_cleaners[difficulty][0];
    player->unk2C = D_80109EC0_pipe_cleaners[difficulty][1];
    player->unk30 = D_80109EC0_pipe_cleaners[difficulty][2];
    player->unk34 = rand8() % player->unk30 * 5;
    obj->func = func_8010742C_pipe_cleaners;
}

void func_80107A48_pipe_cleaners(void) {
    s32 type = 0;
    s16 i;

    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                type = 0;
                break;
            case 1:
                type = 1;
                break;
            case 2:
                type = 2;
                break;
            case 3:
                type = 3;
                break;
        }
        omAddObj(300, 9, 60, -1, func_80107598_pipe_cleaners)->work[0] = (u16)type;
    }
}

void func_80107C08_pipe_cleaners(omObjData *obj);
void func_80107E3C_pipe_cleaners(omObjData *obj);

void func_80107B28_pipe_cleaners(omObjData *obj) {
    s32 index = obj->work[0];
    PipeCleanersPipePos *pos = &D_80109F80_pipe_cleaners[index & 3];
    PipeCleanersSlot1C *slot = &D_8010A968_pipe_cleaners[index];

    if (slot->unk10 == 0) {
        slot->unk10 = 1;
        obj->trans.x = pos->x;
        obj->trans.y = pos->y;
        obj->trans.z = pos->z;
        func_8001C5B4_main(obj->model[0], obj->motion[0]);
        func_8001C6A8_main(obj->model[0], 0.0f);
        func_8001C814_main(obj->model[0], 1, 1);
        Hu3DModelScaleSet(obj->model[0], 0.1f, 0.1f, 0.1f);
        func_80032FF8_main(((s16 *)obj->work)[3], 0);
    }
}

void func_80107C08_pipe_cleaners(omObjData *obj) {
    PipeCleanersSlot1C *slot = &D_8010A968_pipe_cleaners[obj->work[0]];

    if (slot->unk10 == 0) {
        slot->unk10 = 1;
        slot->unk14 = 0;
        func_8001C5B4_main(obj->model[0], obj->motion[0]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C6A8_main(obj->model[0], 0.0f);
        Hu3DModelScaleSet(obj->model[0], 1.0f, 1.0f, 1.0f);
        func_80034048_main(((s16 *)obj->work)[3], 0);
        func_80032FC0_main(((s16 *)obj->work)[3], 1, 0);
    }
    obj->trans.y += D_80109FD0_pipe_cleaners[slot->unk14] * D_80109F80_pipe_cleaners[obj->work[0] & 3].dir;
    if (slot->unk14 == 14) {
        func_8001C814_main(obj->model[0], 1, 1);
        switch (slot->unk0C) {
            case 0:
            case 2:
                slot->unk04 = 2;
                break;
            case 1:
                slot->unk04 = 3;
                break;
        }
        slot->unk10 = 0;
    }
    slot->unk14++;
}

void func_80107D84_pipe_cleaners(omObjData *obj) {
    PipeCleanersSlot1C *slot = &D_8010A968_pipe_cleaners[obj->work[0]];
    s32 end;

    if (slot->unk10 == 0) {
        slot->unk10 = 1;
        slot->unk14 = 0;
        func_8001C814_main(obj->model[0], 1, 1);
        Hu3DModelScaleSet(obj->model[0], 1.0f, 1.0f, 1.0f);
    }
    end = 0x77;
    if (slot->unk0C == 0) {
        end = 0x1D;
    }
    if (slot->unk14 == end) {
        slot->unk04 = 3;
        slot->unk10 = 0;
    }
    slot->unk14++;
}

void func_80107E3C_pipe_cleaners(omObjData *obj) {
    PipeCleanersSlot1C *slot = &D_8010A968_pipe_cleaners[obj->work[0]];
    s32 done;

    if (slot->unk10 == 0) {
        slot->unk10 = 1;
        slot->unk14 = 0;
        if (slot->unk18 == 0) {
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C814_main(obj->model[0], 4, 4);
            func_8001C6A8_main(obj->model[0], 30.0f);
            Hu3DModelScaleSet(obj->model[0], 1.0f, 1.0f, 1.0f);
            func_80032FF8_main(((s16 *)obj->work)[3], 1);
        }
    }
    obj->trans.y -= D_80109FD0_pipe_cleaners[slot->unk14] * D_80109F80_pipe_cleaners[obj->work[0] & 3].dir;
    done = 0;
    if (D_80109F80_pipe_cleaners[obj->work[0] & 3].dir == -1) {
        if (obj->trans.y >= D_80109F80_pipe_cleaners[obj->work[0] & 3].y) {
            done = 1;
        }
    } else {
        if (obj->trans.y <= D_80109F80_pipe_cleaners[obj->work[0] & 3].y) {
            done = 1;
        }
    }
    if (slot->unk14 >= 14 || done) {
        func_8001C814_main(obj->model[0], 1, 1);
        Hu3DModelScaleSet(obj->model[0], 0.1f, 0.1f, 0.1f);
        slot->unk04 = 0;
        slot->unk10 = 0;
        slot->unk18 = 0;
    }
    slot->unk14++;
}

void func_8010801C_pipe_cleaners(omObjData *obj) {
    PipeCleanersSlot1C *slot = &D_8010A968_pipe_cleaners[obj->work[0]];

    if (slot->unk10 == 0) {
        slot->unk10 = 1;
        slot->unk14 = 0;
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C6A8_main(obj->model[0], 0.0f);
        Hu3DModelScaleSet(obj->model[0], 1.0f, 1.0f, 1.0f);
        func_80032FF8_main(((s16 *)obj->work)[3], 2);
        slot->unk04 = 3;
        slot->unk10 = 0;
        slot->unk18 = 1;
    }
    slot->unk14++;
}

void func_801080F4_pipe_cleaners(omObjData *obj) {
    PipeCleanersSlot1C *slot = &D_8010A968_pipe_cleaners[obj->work[0]];

    switch (slot->unk00 = slot->unk04) {
        case 0:
            func_80107B28_pipe_cleaners(obj);
            break;
        case 1:
            func_80107C08_pipe_cleaners(obj);
            break;
        case 2:
            func_80107D84_pipe_cleaners(obj);
            break;
        case 3:
            func_80107E3C_pipe_cleaners(obj);
            break;
        case 4:
            func_8010801C_pipe_cleaners(obj);
            break;
    }
}

void func_80108194_pipe_cleaners(omObjData *obj) {
    PipeCleanersSlot1C *slot = &D_8010A968_pipe_cleaners[obj->work[0]];
    void *data;
    s16 anim;

    obj->model[0] = func_8000B108_main(0x480006, 0x289);
    func_8000B460_main(obj, 0, 0x480007);
    func_8000B460_main(obj, 1, 0x480008);
    if (obj->work[0] == 0) {
        data = DataRead(0x480009);
        anim = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "s239_001_DEF");
        D_8010A828_pipe_cleaners = anim;
        obj->work[1] = anim;
        HuMemMemoryFreePerm(data);
    } else {
        obj->work[1] = func_80032694_main(HmfModelData[obj->model[0]].hmf, D_8010A828_pipe_cleaners, 0, "s239_001_DEF");
    }
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_80034048_main(((s16 *)obj->work)[3], 0);
    func_80032FC0_main(((s16 *)obj->work)[3], 1, 1);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 1, 1);
    slot->unk08 = (s32)obj;
    slot->unk00 = 0;
    slot->unk04 = 0;
    slot->unk14 = 0;
    slot->unk10 = 0;
    slot->unk0C = 0;
    slot->unk18 = 0;
    obj->trans.x = D_80109F80_pipe_cleaners[obj->work[0] & 3].x;
    obj->trans.y = D_80109F80_pipe_cleaners[obj->work[0] & 3].y;
    obj->trans.z = D_80109F80_pipe_cleaners[obj->work[0] & 3].z;
    obj->rot.z = D_80109F80_pipe_cleaners[obj->work[0] & 3].rot;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1 << (obj->work[0] >> 2));
    obj->func = func_801080F4_pipe_cleaners;
}

void func_80108428_pipe_cleaners(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        omAddObj(0xc8, 1, 2, -1, func_80108194_pipe_cleaners)->work[0] = i;
    }
}

void func_80108484_pipe_cleaners(void) {
    s32 pattern[26];
    s32 last;
    s32 bonus;
    s32 pos;
    s32 dir;
    s32 step;
    u32 i;
    u32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 60; j++) {
            D_8010A838_pipe_cleaners[i][j] = -1;
        }
    }
    bonus = 0;
    for (j = 0; j < 26; j++) {
        pattern[j] = -1;
    }
    for (i = 0; i < 4; i++) {
        last = (u8)((rand8() & 0xFF) % 22) + 3;
        for (j = 0; j < 25; j++) {
            pattern[j] = rand8() & 3;
            if ((j & 1) && pattern[j] == pattern[j - 1]) {
                j--;
            } else {
                if ((j & 3) == 0) {
                    step = (u8)((rand8() & 0xFF) % 3) + 1;
                    bonus = j + step;
                }
                if (j == bonus) {
                    pattern[j] += 4;
                }
                pos = j * 2 + (rand8() & 1);
                D_8010A838_pipe_cleaners[i][pos] = pattern[j];
                if (j == last) {
                    do {
                        dir = rand8() & 3;
                    } while (dir == D_8010A838_pipe_cleaners[i][pos - 1] || dir == D_8010A838_pipe_cleaners[i][pos - 2] || dir == D_8010A838_pipe_cleaners[i][pos - 3]);
                    if (pos & 1) {
                        D_8010A838_pipe_cleaners[i][pos - 1] = dir;
                    } else {
                        D_8010A838_pipe_cleaners[i][pos + 1] = dir;
                    }
                }
            }
        }
    }
}

void func_80108708_pipe_cleaners(void) {
    PipeCleanersSlot1C *slot;
    s32 i;
    s32 j;
    s32 row;
    s32 col;
    s32 frame;
    s32 kind;

    if (D_8010AC10_pipe_cleaners >= 900) {
        return;
    }
    if (D_8010AC10_pipe_cleaners < 89) {
        return;
    }
    if (D_8010AC10_pipe_cleaners == 89) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 4; j++) {
                slot = &D_8010A968_pipe_cleaners[i * 4 + j];
                slot->unk0C = 2;
                slot->unk04 = 1;
                slot->unk10 = 0;
            }
        }
    } else {
        frame = D_8010AC10_pipe_cleaners % 15;
        col = D_8010AC10_pipe_cleaners / 15;
        row = 59 - col;
        if (frame == 14) {
            for (i = 0; i < 4; i++) {
                kind = D_8010A838_pipe_cleaners[i][row];
                if (kind == -1) {
                    continue;
                }
                j = kind & 3;
                kind /= 4;
                slot = &D_8010A968_pipe_cleaners[i * 4 + j];
                if (slot->unk00 != 0) {
                    for (j = 0; j < 4; j++) {
                        slot = &D_8010A968_pipe_cleaners[i * 4 + j];
                        if (slot->unk00 == 0) {
                            break;
                        }
                    }
                }
                if (slot->unk00 == 0) {
                    if (kind == 0) {
                        slot->unk0C = 0;
                    } else {
                        slot->unk0C = 1;
                    }
                    slot->unk04 = 1;
                    slot->unk10 = 0;
                }
            }
        }
    }
}

void func_801088AC_pipe_cleaners(PipeCleanersFade *p, s32 grow) {
    if (grow != 0) {
        if (p->unk8 < 1.0f) {
            p->unk8 += 0.1;
            if (p->unk8 >= 1.0f) {
                p->unk8 = 1.0f;
            }
        } else {
            p->unk8 = 1.0f;
        }
    } else if (p->unk8 < 1.0f) {
        p->unk8 += 0.1;
        if (p->unk8 >= 1.0f) {
            p->unk8 = 1.0f;
        }
    } else {
        p->unk8 = 1.0f;
    }
    func_8000BE5C_main(p->sprite.half.id, p->unk8, p->unk8);
}

void func_80108964_pipe_cleaners(PipeCleanersFade *p, s32 mode) {
    /* Both arms are the same, which is needed to match. */
    if (mode != 0) {
        p->unk8 -= 0.1;
    } else {
        p->unk8 -= 0.1;
    }
    if (p->unk8 <= 0.1) {
        p->unk8 = 0.1f;
    }
    func_8000BE5C_main(p->sprite.half.id, p->unk8, p->unk8);
    if (p->unk0C > 20.0f) {
        p->unk0C -= 25.5;
    } else {
        p->unk0C = 1.0f;
    }
    func_8000BBFC_main(p->sprite.half.id, p->unk0C);
}

extern s16 D_8010A030_pipe_cleaners;
extern s32 D_8010A82C_pipe_cleaners;
extern s32 D_8010AD58_pipe_cleaners;
void func_8000BB54_main(u16);
void func_8000BB94_main(u16);
void func_8000BD50_main(u16, s16);

void func_80108A4C_pipe_cleaners(omObjData *obj) {
    PipeCleanersActor *actor;
    PipeCleanersFade *fade;
    s32 i;

    if (D_8010A2F0_pipe_cleaners != 5) {
        for (i = 0; i < 16; i++) {
            fade = &D_8010AC18_pipe_cleaners[0][i];
            func_8000BB94_main(fade->sprite.half.id);
            fade->unk4 = 0;
        }
        D_8010AD58_pipe_cleaners = 16;
        D_8010A82C_pipe_cleaners = 0;
        return;
    }
    for (i = 0; i < 16; i++) {
        fade = &D_8010AC18_pipe_cleaners[0][i];
        if (fade->unk4 == 0) {
            fade->unk4 = 1;
            fade->unk8 = 0.0f;
            fade->unk0C = 255.0f;
            fade->unk10 = 0;
        }
    }
    if (D_8010AD58_pipe_cleaners > 0) {
        D_8010AD58_pipe_cleaners--;
        if (D_8010A82C_pipe_cleaners == 2 && D_8010A030_pipe_cleaners == -1) {
            D_8010A030_pipe_cleaners = HuAudFXPlay(0x3EC);
        }
    } else {
        D_8010A82C_pipe_cleaners++;
        switch (D_8010A82C_pipe_cleaners) {
            case 1:
                D_8010AD58_pipe_cleaners = 15;
                break;
            case 2:
                if (D_8010A030_pipe_cleaners == -1) {
                    D_8010A030_pipe_cleaners = HuAudFXPlay(0x3EC);
                }
                D_8010AD58_pipe_cleaners = 60;
                break;
            case 3:
                HuAudFXPlay(0x3ED);
                D_8010AD58_pipe_cleaners = 30;
                break;
            case 4:
                D_8010AD58_pipe_cleaners = 16;
                break;
        }
    }
    for (i = 0; i < 4; i++) {
        actor = &D_8010AB30_pipe_cleaners[i];
        fade = &D_8010AC18_pipe_cleaners[i][0];
        func_8000BB54_main(fade->sprite.half.id);
        switch (D_8010A82C_pipe_cleaners) {
            case 0:
                func_801088AC_pipe_cleaners(fade, 1);
                break;
            case 1:
            case 2:
            case 3:
                break;
            case 4:
                func_80108964_pipe_cleaners(fade, 1);
                break;
        }
        fade = &D_8010AC18_pipe_cleaners[i][1];
        func_8000BB54_main(fade->sprite.half.id);
        switch (D_8010A82C_pipe_cleaners) {
            case 0:
                func_801088AC_pipe_cleaners(fade, 0);
                break;
            case 1:
            case 2:
            case 3:
                break;
            case 4:
                func_80108964_pipe_cleaners(fade, 0);
                break;
        }
        fade = &D_8010AC18_pipe_cleaners[i][2];
        func_8000BD50_main(fade->sprite.half.id, fade->unk10 / 10);
        func_8000BB54_main(fade->sprite.half.id);
        switch (D_8010A82C_pipe_cleaners) {
            case 0:
                func_801088AC_pipe_cleaners(fade, 0);
                break;
            case 1:
                break;
            case 2:
                fade->unk10 = (u8)(rand8() % 100);
                break;
            case 3:
                fade->unk10 = actor->score;
                break;
            case 4:
                func_80108964_pipe_cleaners(fade, 0);
                break;
        }
        fade = &D_8010AC18_pipe_cleaners[i][3];
        func_8000BD50_main(fade->sprite.half.id, fade->unk10 % 10);
        func_8000BB54_main(fade->sprite.half.id);
        switch (D_8010A82C_pipe_cleaners) {
            case 0:
                func_801088AC_pipe_cleaners(fade, 0);
                break;
            case 1:
                break;
            case 2:
                fade->unk10 = (u8)(rand8() % 100);
                break;
            case 3:
                fade->unk10 = actor->score;
                break;
            case 4:
                func_80108964_pipe_cleaners(fade, 0);
                break;
        }
    }
}

void func_80108F18_pipe_cleaners(omObjData *obj) {
    PipeCleanersFade *fade;
    s32 icon;
    s32 cross;
    s32 digit;
    s32 i;

    icon = func_8000B838_main(0x48000B);
    cross = func_8000B838_main(0x21001B);
    digit = func_8000B838_main(0x2E);
    for (i = 0; i < 4; i++) {
        fade = &D_8010AC18_pipe_cleaners[i][0];
        fade->sprite.word = InitEspriteSlot(icon, 0, 0);
        func_8000BC48_main(fade->sprite.half.id, 0x1000);
        func_8000BE5C_main(fade->sprite.half.id, 1.0f, 1.0f);
        func_8000BBD4_main(fade->sprite.half.id, D_8010A010_pipe_cleaners[i][0] - 30, D_8010A010_pipe_cleaners[i][1]);
        func_8000BB94_main(fade->sprite.half.id);
        fade = &D_8010AC18_pipe_cleaners[i][1];
        fade->sprite.word = InitEspriteSlot(cross, 0, 0);
        func_8000BC48_main(fade->sprite.half.id, 0x1000);
        func_8000BE5C_main(fade->sprite.half.id, 2.0f, 2.0f);
        func_8000BBD4_main(fade->sprite.half.id, D_8010A010_pipe_cleaners[i][0], D_8010A010_pipe_cleaners[i][1]);
        func_8000BB94_main(fade->sprite.half.id);
        fade = &D_8010AC18_pipe_cleaners[i][2];
        fade->sprite.word = InitEspriteSlot(digit, 0, 0);
        func_8000BC48_main(fade->sprite.half.id, 0x1000);
        func_8000BE5C_main(fade->sprite.half.id, 1.0f, 1.0f);
        func_8000BBD4_main(fade->sprite.half.id, D_8010A010_pipe_cleaners[i][0] + 20, D_8010A010_pipe_cleaners[i][1]);
        func_8000BB94_main(fade->sprite.half.id);
        fade = &D_8010AC18_pipe_cleaners[i][3];
        fade->sprite.word = InitEspriteSlot(digit, 0, 0);
        func_8000BC48_main(fade->sprite.half.id, 0x1000);
        func_8000BE5C_main(fade->sprite.half.id, 1.0f, 1.0f);
        func_8000BBD4_main(fade->sprite.half.id, D_8010A010_pipe_cleaners[i][0] + 40, D_8010A010_pipe_cleaners[i][1]);
        func_8000BB94_main(fade->sprite.half.id);
    }
    obj->func = func_80108A4C_pipe_cleaners;
}

void func_801091E4_pipe_cleaners(void) {
    omAddObj(600, 1, 0, -1, func_80108F18_pipe_cleaners);
}

void func_80109218_pipe_cleaners(void) {
    u16 scores[4];
    u16 tmp;
    u16 used;
    s16 i;
    s16 j;

    for (j = 0; j < 4; j++) {
        scores[j] = D_8010AB30_pipe_cleaners[j].score;
    }
    for (i = 0; i < 3; i++) {
        for (j = 3; j > i; j--) {
            if (scores[j] > scores[j - 1]) {
                tmp = scores[j];
                scores[j] = scores[j - 1];
                scores[j - 1] = tmp;
            }
        }
    }
    used = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            PipeCleanersActor *actor = &D_8010AB30_pipe_cleaners[j];

            if (!((used >> j) & 1) && actor->score == scores[i]) {
                actor->rank = i;
                used |= 1 << j;
            }
        }
    }
}

void func_801093A4_pipe_cleaners(void) {
    s32 winners[4];
    PipeCleanersActor *actor;
    s32 i;
    u32 count;

    for (i = 0; i < 4; i++) {
        winners[i] = 0;
    }
    for (i = 1; i < 4; i++) {
        if (D_8010AB30_pipe_cleaners[i].score != D_8010AB30_pipe_cleaners[0].score) {
            break;
        }
    }
    count = 0;
    if (i == 4) {
        count = 4;
        if (D_8010AB30_pipe_cleaners[0].score == 0) {
            count = 0;
            for (i = 0; i < 4; i++) {
                actor = &D_8010AB30_pipe_cleaners[i];
                func_80106DA4_pipe_cleaners(actor);
                GwPlayer[actor->obj->work[0]].bonusCoin = 0;
            }
        } else {
            for (i = 0; i < 4; i++) {
                actor = &D_8010AB30_pipe_cleaners[i];
                winners[i] = GwPlayer[actor->obj->work[0]].chr;
                func_80106CF4_pipe_cleaners(actor);
                GwPlayer[actor->obj->work[0]].bonusCoin = 10;
            }
        }
    } else {
        for (i = 0; i < 4; i++) {
            actor = &D_8010AB30_pipe_cleaners[i];
            if (D_8010AB30_pipe_cleaners[i].rank == 0) {
                winners[count++] = GwPlayer[actor->obj->work[0]].chr;
                func_80106CF4_pipe_cleaners(actor);
                GwPlayer[actor->obj->work[0]].bonusCoin = 10;
            } else {
                func_80106DA4_pipe_cleaners(actor);
                GwPlayer[actor->obj->work[0]].bonusCoin = 0;
            }
        }
    }
    switch (count) {
        case 0:
            GMesCreate(0x20);
            HuAudSeqPlay(0x6C);
            break;
        case 1:
            GMesCreate(0x16, winners[0]);
            HuAudSeqPlay(0x65);
            break;
        case 2:
            GMesCreate(0x1E, winners[0], winners[1]);
            HuAudSeqPlay(0x66);
            break;
        case 3:
            GMesCreate(0x22, winners[0], winners[1], winners[2]);
            HuAudSeqPlay(0x66);
            break;
        case 4:
            GMesCreate(0x23, winners[0], winners[1], winners[2], winners[3]);
            HuAudSeqPlay(0x66);
            break;
    }
}

void func_801096C0_pipe_cleaners(void) {
    u32 i;

    if (D_8010A034_pipe_cleaners == 0) {
        D_8010A034_pipe_cleaners = 1;
        for (i = 0; i < 4; i++) {
            CZoomM[i] = 1500.0f;
            CRotM[i].x = 357.631f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = 160.0f;
            CenterM[i].z = -30.0f;
        }
    }
}

void func_80109784_pipe_cleaners(omObjData *obj) {
    u8 i;
    u8 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            DataClose(D_8010A2B0_pipe_cleaners[i][j]);
        }
        func_80033354_main(D_8010A2E0_pipe_cleaners[i]);
    }
    osViBlack(0);
    omOvlReturnEx(1);
}

void func_8010984C_pipe_cleaners(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_80109784_pipe_cleaners;
    }
}

void func_80109884_pipe_cleaners(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010984C_pipe_cleaners;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_801098DC_pipe_cleaners(omObjData *obj) {
    switch (D_8010A2F0_pipe_cleaners) {
        case 0:
            GMesCreate(3);
            D_8010A2F0_pipe_cleaners = 1;
            break;
        case 1:
            if (++D_8010A038_pipe_cleaners == 13) {
                HuAudSeqPlay(0x36);
            }
            if (GMesStatGet() == 0 || (GMesStatGet() & 2)) {
                D_8010A2F0_pipe_cleaners = 2;
                GMesCreate(0x1A, 30, 160, 28);
                D_8010AC10_pipe_cleaners = 901;
            }
            break;
        case 2:
            func_80108708_pipe_cleaners();
            if (D_8010AC10_pipe_cleaners > 0) {
                D_8010AC10_pipe_cleaners--;
                func_8003F578_main((D_8010AC10_pipe_cleaners + 29) / 30);
            } else {
                func_8003F5C0_main();
                D_8010AC10_pipe_cleaners = 15;
                D_8010A2F0_pipe_cleaners = 3;
            }
            break;
        case 3:
            if (--D_8010AC10_pipe_cleaners == 0) {
                GMesCreate(0xE);
                HuAudSeqFadeOut(120);
                D_8010A2F0_pipe_cleaners = 4;
            }
            break;
        case 4:
            if (GMesStatGet() == 0) {
                func_80109218_pipe_cleaners();
                D_8010AC10_pipe_cleaners = 135;
                D_8010A2F0_pipe_cleaners = 5;
            }
            break;
        case 5:
            if (--D_8010AC10_pipe_cleaners == 0) {
                D_8010AC10_pipe_cleaners = 1;
                D_8010A2F0_pipe_cleaners = 6;
            }
            break;
        case 6:
            if (--D_8010AC10_pipe_cleaners == 0) {
                func_801093A4_pipe_cleaners();
                D_8010A2F0_pipe_cleaners = 7;
            }
            break;
        case 7:
            if (D_8010A03C_pipe_cleaners == 0) {
                if (GMesStatGet() & 2) {
                    D_8010A03C_pipe_cleaners = 1;
                    D_8010AC10_pipe_cleaners = 20;
                }
            } else if (--D_8010AC10_pipe_cleaners <= 0) {
                WipeCreateOut(0, 20);
                obj->func = func_8010984C_pipe_cleaners;
            }
            break;
    }
    func_801096C0_pipe_cleaners();
}

void func_80109B74_pipe_cleaners(omObjData *obj) {
    WipeCreateIn(0xFF, 16);
    func_80105DB4_pipe_cleaners();
    func_80105E60_pipe_cleaners();
    func_80108428_pipe_cleaners();
    func_8010638C_pipe_cleaners();
    func_80107A48_pipe_cleaners();
    func_80108484_pipe_cleaners();
    func_801091E4_pipe_cleaners();
    func_80106078_pipe_cleaners();
    D_8010A2F0_pipe_cleaners = 0;
    obj->func = func_801098DC_pipe_cleaners;
}

void func_80109BF4_pipe_cleaners(void) {
}

void func_80109BFC_pipe_cleaners(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 4;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(4);
    func_8000B710_main(4);
    for (i = 0; i < 4; i++) {
        ScissorSet(i, D_8010A040_pipe_cleaners[i].scissor[0], D_8010A040_pipe_cleaners[i].scissor[1], D_8010A040_pipe_cleaners[i].scissor[2], D_8010A040_pipe_cleaners[i].scissor[3]);
        ViewportSet(i, D_8010A040_pipe_cleaners[i].viewport[0], D_8010A040_pipe_cleaners[i].viewport[1], D_8010A040_pipe_cleaners[i].viewport[2], D_8010A040_pipe_cleaners[i].viewport[3], D_8010A040_pipe_cleaners[i].viewport[4], D_8010A040_pipe_cleaners[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010A040_pipe_cleaners[i].fov, 80.0f, 8000.0f);
    }
}

void func_80109D70_pipe_cleaners(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x3C, 0);
    func_8004A208_main();
    func_80109BFC_pipe_cleaners();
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
    func_80045010_main(D_8010A2A8_pipe_cleaners, 0);
    func_80045010_main(D_8010A2A8_pipe_cleaners, 1);
    omAddObj(0x3E8, 0, 0, -1, func_80109B74_pipe_cleaners);
    omAddObj(0x3E8, 0, 0, -1, func_80109884_pipe_cleaners);
    func_80105A74_pipe_cleaners();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_27_pipe_cleaners/22E100", D_8010A2A8_pipe_cleaners);

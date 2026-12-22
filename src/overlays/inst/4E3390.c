#include "common.h"
extern s8 D_8010D550_inst;
extern s8 D_8010D551_inst;
extern s8 D_8010D5B0_inst;
typedef struct {
    /* 0x00 */ s16 window;
    /* 0x02 */ s16 hidden[3];
    /* 0x08 */ s16 shown[2];
    /* 0x0C */ s16 choice;
} InstWindowInfo;

extern InstWindowInfo D_8010DCA8_inst;
extern s8 D_8010D408_inst;
extern s32 D_8010D440_inst;
extern void (*D_8010DC94_inst)();
void func_8010AC30_inst(omObjData *obj);
typedef struct InstSpriteTable {
    /* 0x00 */ s16 index;
    /* 0x02 */ char unk02[0x16];
    /* 0x18 */ s16 groups[0x20];
    /* 0x58 */ f32 x;
    /* 0x5C */ f32 y;
} InstSpriteTable;
extern InstSpriteTable D_8010DCE0_inst;
extern void (*D_8010DCA4_inst)(void);
void func_8010BE78_inst(void);
extern InstSpriteTable D_8010DD58_inst;
u16 func_8010C8E0_inst(s32);
void func_8010D044_inst(void);
void func_8010C124_inst(void);
extern s8 D_8010D409_inst;

typedef struct InstModelGroup {
    /* 0x00 */ s16 *a;
    /* 0x04 */ s16 *b;
} InstModelGroup;

extern s8 D_8010D40A_inst;
extern InstModelGroup D_8010D4C0_inst[];

extern omObjData *D_8010DC90_inst;
extern s16 D_8010DC98_inst[];
extern s8 D_8010D400_inst[];
extern s8 D_8010D40C_inst[];
extern u8 D_8010D554_inst[];
extern s32 D_8010D57C_inst[];
extern s32 D_8010D55C_inst[];
extern s32 D_8010D58C_inst[];
extern s32 D_8010D9C8_inst[];
extern s32 D_8010D9E8_inst[];
void func_8010B040_inst(void);
u16 func_8000B0D4_main(s32, s32);
void func_80017358_main(s16, s32, s16, s32);
void func_8010A750_inst(omObjData *);

void func_8010A1D0_inst(void) {
    omObjData *obj;
    s16 *count;
    s32 i;
    s32 player;

    obj = omAddObj(0x15, 0x1E, 1, -1, NULL);
    D_8010DC90_inst = obj;
    func_8010B040_inst();
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        obj->model[i + 1] = func_8000B0D4_main(D_8010D57C_inst[D_8010D554_inst[i]], 0x1AB9);
    }
    obj->model[5] = func_8000B0D4_main(0x170036, 0x16B9);
    for (i = 1; i < *count; i++) {
        obj->model[i + 5] = Hu3DModelLink(obj->model[5]);
    }
    for (i = 0; i < *count; i++) {
        player = D_8010D400_inst[i];
        D_8010DC98_inst[i] = func_8000B0D4_main(D_8010D9C8_inst[GwPlayer[player].chr], 0x1AB9);
        func_80017358_main(D_8010DC98_inst[i], D_8010D55C_inst[GwPlayer[player].chr], obj->model[i + 1], D_8010D58C_inst[D_8010D554_inst[i]]);
        func_8001C258_main(D_8010DC98_inst[i], 4, 4);
        func_8001C6A8_main(obj->model[i + 1], 0.0f);
        func_8001C814_main(obj->model[i + 1], 2, 0);
    }
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    for (i = 0; i < *count; i++) {
        Hu3DModelPosSet(obj->model[i + 1], 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 1], 0.5f, 0.5f, 0.5f);
        func_8001C258_main(obj->model[i + 1], 4, 0);
        func_8001C814_main(obj->model[i + 1], 1, 1);
        Hu3DModelPosSet(obj->model[i + 5], 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 5], 0.5f, 0.5f, 0.5f);
        func_8001C258_main(obj->model[i + 5], 4, 4);
        func_8001C814_main(obj->model[i + 5], 1, 1);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        obj->model[i + 10] = func_8000B0D4_main(D_8010D9E8_inst[D_8010D40C_inst[i]], 0x1AB9);
    }
    if (*count > 0) {
        obj->model[15] = func_8000B0D4_main(0x170037, 0x16B9);
        for (i = 1; i < *count; i++) {
            obj->model[i + 15] = Hu3DModelLink(obj->model[15]);
        }
    }
    for (i = 0; i < *count; i++) {
        Hu3DModelPosSet(obj->model[i + 10], 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 10], 0.5f, 0.5f, 0.5f);
        func_8001C258_main(obj->model[i + 10], 4, 0);
        func_8001C814_main(obj->model[i + 10], 1, 1);
        Hu3DModelPosSet(obj->model[i + 15], 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 15], 0.5f, 0.5f, 0.5f);
        func_8001C258_main(obj->model[i + 15], 4, 4);
        func_8001C814_main(obj->model[i + 15], 1, 1);
    }
    D_8010DC94_inst = (void *)func_8010A750_inst;
    while (TRUE) {
        D_8010DC94_inst(obj);
        HuPrcVSleep();
    }
}

typedef struct InstNameList {
    /* 0x00 */ s16 count;
    /* 0x04 */ char *names[1];
} InstNameList;

extern s32 D_8010D558_inst;
extern f32 D_8010DC50_inst[16];
extern omObjData *D_8010DDD8_inst;
void func_80016B00_main(s16, s16, char *, f32 *);
s32 func_80107E20_inst(void);
void func_8010AC04_inst(void);
void func_8010B038_inst(void);
void func_8010B628_inst(omObjData *);

void func_8010A750_inst(omObjData *obj) {
    omObjData *scene = D_8010DDD8_inst;
    HmfModel *model;
    f32 last = D_800CCF58_main[HmfModelData[scene->model[0]].unk02].unk02;
    f32 frame = HmfModelData[scene->model[0]].unk40;
    InstNameList *list;
    s8 i;

    list = (InstNameList *)D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < list->count; i++) {
        model = &HmfModelData[obj->model[i + 1]];
        func_80016B00_main(scene->model[0], frame, list->names[i], model->mtx);
    }
    list = (InstNameList *)D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < list->count; i++) {
        model = &HmfModelData[obj->model[i + 10]];
        func_80016B00_main(scene->model[0], frame, list->names[i], model->mtx);
    }
    if (func_80107E20_inst() == 1) {
        list = (InstNameList *)D_8010D4C0_inst[D_8010D40A_inst].a;
        for (i = 0; i < list->count; i++) {
            func_8001C6A8_main(obj->model[i + 1], 0.0f);
            func_8001C814_main(obj->model[i + 1], 1, 0);
            HmfModelData[obj->model[i + 1]].rot.x = 0.0f;
            func_80016B00_main(scene->model[0], last, list->names[i], D_8010DC50_inst);
            Hu3DModelPosSet(obj->model[i + 5], D_8010DC50_inst[12] * 0.5f, D_8010DC50_inst[13] * 0.5f, D_8010DC50_inst[14] * 0.5f);
        }
        list = (InstNameList *)D_8010D4C0_inst[D_8010D40A_inst].b;
        for (i = 0; i < list->count; i++) {
            func_8001C6A8_main(obj->model[i + 10], 0.0f);
            func_8001C814_main(obj->model[i + 10], 1, 0);
            HmfModelData[obj->model[i + 10]].rot.x = 0.0f;
            func_80016B00_main(scene->model[0], last, list->names[i], D_8010DC50_inst);
            Hu3DModelPosSet(obj->model[i + 15], D_8010DC50_inst[12] * 0.5f, D_8010DC50_inst[13] * 0.5f, D_8010DC50_inst[14] * 0.5f);
        }
        if (D_8010D558_inst == 0) {
            if (D_8010D408_inst == 0) {
                D_8010DC94_inst = func_8010AC04_inst;
            } else {
                D_8010DC94_inst = func_8010B628_inst;
            }
        } else {
            D_8010DC94_inst = func_8010B038_inst;
        }
    }
}

void func_8010AC04_inst(void) {
    if (D_8010D550_inst == 1) {
        D_8010DC94_inst = (void *)func_8010AC30_inst;
    }
}

void func_8010AD78_inst(omObjData *obj);

void func_8010AC30_inst(omObjData *obj) {
    s16 *count;
    s32 i;

    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8001C258_main(obj->model[i + 5], 4, 0);
        func_8001C6A8_main(obj->model[i + 5], 0);
        func_8001C814_main(obj->model[i + 5], 1, 0);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8001C258_main(obj->model[i + 15], 4, 0);
        func_8001C6A8_main(obj->model[i + 15], 0);
        func_8001C814_main(obj->model[i + 15], 1, 0);
    }
    D_8010DC94_inst = (void *)func_8010AD78_inst;
}

void func_8010B038_inst(void);
extern f32 D_8010D414_inst;
extern s32 D_8010D59C_inst;
void func_8008A120_main(f32 *, f32);
void func_8002367C_main(f32 *, f32 *);
void func_80018044_main(f32 *, f32 *, f32 *);

void func_8010AD78_inst(omObjData *obj) {
    f32 rot[16];
    f32 tmp[16];
    f32 len;
    s16 *count;
    s8 i;

    len = D_800CCF58_main[HmfModelData[obj->model[5]].unk02].unk02 - 20.0f;
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, 1.0f / len * D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 1]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 1]].mtx);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, 1.0f / len * D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 10]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 10]].mtx);
    }
    D_8010D59C_inst++;
    if (len <= D_8010D59C_inst) {
        D_8010DC94_inst = (void *)func_8010B038_inst;
        D_8010D551_inst = 1;
        D_8010D59C_inst = 0;
    }
}

void func_8010B038_inst(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010D9C8_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010D9E8_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA24_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA34_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA44_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA54_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA64_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA74_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA84_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA94_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DAA4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DAB0_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DABC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DAC8_inst);

extern u8 D_800CB8B1_main[];

void func_8010B040_inst(void) {
    s32 i;

    switch (D_8010D40A_inst) {
        case 0:
        case 1:
        case 2:
            for (i = 0; i < 4; i++) {
                if (D_800CB8B1_main[D_8010D400_inst[i]] == 0) {
                    D_8010D554_inst[i] = 0;
                } else {
                    D_8010D554_inst[i] = 1;
                }
            }
            break;
        case 3:
        case 4:
        case 5:
        case 7:
            D_8010D554_inst[0] = 2;
            D_8010D554_inst[1] = 2;
            D_8010D554_inst[2] = 2;
            D_8010D554_inst[3] = 2;
            break;
        case 8:
            D_8010D554_inst[0] = 3;
            D_8010D554_inst[1] = 3;
            D_8010D554_inst[2] = 3;
            D_8010D554_inst[3] = 3;
            break;
        case 6:
            break;
    }
}

void func_8010B0FC_inst(void) {
    D_8010D550_inst = 1;
}

s8 func_8010B10C_inst(void) {
    return D_8010D550_inst;
}

s8 func_8010B118_inst(void) {
    return D_8010D551_inst;
}

extern omObjData *D_8010DC90_inst;
extern s32 D_8010D558_inst;
void func_8010B2A4_inst(omObjData *obj);

void func_8010B124_inst(void) {
    omObjData *obj = D_8010DC90_inst;
    s16 *count;
    s8 i;

    D_8010D558_inst = 1;
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8001C814_main(obj->model[i + 5], 1, 0);
        func_8001C814_main(obj->model[i + 5], 4, 4);
        func_8001C258_main(obj->model[i + 5], 4, 0);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8001C814_main(obj->model[i + 15], 1, 0);
        func_8001C814_main(obj->model[i + 15], 4, 4);
        func_8001C258_main(obj->model[i + 15], 4, 0);
    }
    D_8010DC94_inst = (void *)func_8010B2A4_inst;
}

extern s32 D_8010D5A0_inst;
void func_801080FC_inst(void);
void func_8010A750_inst(omObjData *);

void func_8010B2A4_inst(omObjData *obj) {
    f32 rot[16];
    f32 tmp[16];
    f32 len;
    s16 *count;
    s8 i;

    len = D_800CCF58_main[HmfModelData[obj->model[5]].unk02].unk02 - 20.0f;
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, 1.0f / len * D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 1]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 1]].mtx);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, 1.0f / len * D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 10]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 10]].mtx);
    }
    D_8010D5A0_inst++;
    if (D_8010D5A0_inst == len) {
        count = D_8010D4C0_inst[D_8010D40A_inst].a;
        for (i = 0; i < *count; i++) {
            func_8001C258_main(obj->model[i + 5], 4, 4);
        }
        count = D_8010D4C0_inst[D_8010D40A_inst].b;
        for (i = 0; i < *count; i++) {
            func_8001C258_main(obj->model[i + 15], 4, 4);
        }
        func_801080FC_inst();
        D_8010DC94_inst = (void *)func_8010A750_inst;
        D_8010D5A0_inst = 0;
    }
}

void func_8010B628_inst(omObjData *obj) {
    f32 rot[16];
    f32 tmp[16];
    f32 len;
    s16 *count;
    s32 i;

    len = D_800CCF58_main[HmfModelData[obj->model[5]].unk02].unk02;
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8001C258_main(obj->model[i + 5], 4, 0);
        func_8001C6A8_main(obj->model[i + 5], len);
        func_8001C814_main(obj->model[i + 5], 1, 0);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    len = D_800CCF58_main[HmfModelData[obj->model[15]].unk02].unk02;
    for (i = 0; i < *count; i++) {
        func_8001C258_main(obj->model[i + 15], 4, 0);
        func_8001C6A8_main(obj->model[i + 15], len);
        func_8001C814_main(obj->model[i + 15], 1, 0);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 1]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 1]].mtx);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 10]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 10]].mtx);
    }
    D_8010DC94_inst = (void *)func_8010B038_inst;
}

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
extern void (*D_8010DC94_inst)(void);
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

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010A1D0_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010A750_inst);

void func_8010AC04_inst(void) {
    if (D_8010D550_inst == 1) {
        D_8010DC94_inst = (void *)func_8010AC30_inst;
    }
}

typedef struct InstModelGroup {
    /* 0x00 */ s16 *a;
    /* 0x04 */ s16 *b;
} InstModelGroup;

extern s8 D_8010D40A_inst;
extern InstModelGroup D_8010D4C0_inst[];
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

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010B040_inst);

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
void func_8010A750_inst(void);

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

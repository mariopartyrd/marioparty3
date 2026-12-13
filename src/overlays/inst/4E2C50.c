#include "common.h"

extern s8 D_8010D550_inst;
extern s8 D_8010D551_inst;
extern s8 D_8010D5B0_inst;
extern s16 D_8010DCA8_inst;
extern s8 D_8010D408_inst;
extern s32 D_8010D440_inst;

extern void (*D_8010DC94_inst)(void);

void func_8010AC30_inst(void);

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

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E2C50", func_80109A90_inst);

extern s8 D_8010D40A_inst;
extern void (*D_8010DDD4_inst)(omObjData *);
void func_80109F50_inst(omObjData *obj);

void func_80109E94_inst(omObjData *obj) {
    obj->trans.x = (D_8010D40A_inst == 3) ? -86.0f : -91.0f;
    obj->trans.y = (D_8010D40A_inst == 3) ? -150.0f : -164.0f;
    obj->trans.z = 210.0f;
    obj->rot.x = -20.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    D_8010DDD4_inst = func_80109F50_inst;
}

extern s32 D_8010D540_inst;
extern void (*D_8010DDD4_inst)(omObjData *);
void func_8010A000_inst(omObjData *obj);
void func_8010C8D0_inst(void);

void func_80109F50_inst(omObjData *obj) {
    if (++D_8010D540_inst >= 110) {
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 0);
        func_8001C258_main(obj->model[0], 4, 0);
        func_8001C258_main(obj->model[1], 4, 0);
        HuAudFXPlay(0x25B);
        D_8010DDD4_inst = func_8010A000_inst;
        D_8010D540_inst = 0;
        func_8010C8D0_inst();
    }
}

extern s32 D_8010D544_inst;
void func_8010A0E8_inst(omObjData *obj);

void func_8010A000_inst(omObjData *obj) {
    D_8010D544_inst++;
    obj->trans.y = sindf(D_8010D544_inst * 5) * 200.0f + ((D_8010D40A_inst == 3) ? -150.0f : -164.0f);
    if (D_8010D544_inst > 16) {
        obj->trans.y = (D_8010D40A_inst == 3) ? 50.0f : 36.0f;
        D_8010D544_inst = 0;
        D_8010DDD4_inst = func_8010A0E8_inst;
    }
}

void func_8010C848_inst(void);
void func_8010A1BC_inst(void);

void func_8010A0E8_inst(omObjData *obj) {
    s16 model = obj->model[0];

    if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40 + 15.0f) {
        func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
        func_8010C848_inst();
        D_8010DDD4_inst = (void (*)(omObjData *))func_8010A1BC_inst;
    }
}

void func_8010A1BC_inst(void) {
}

#include "common.h"

void func_80105D9C_inst(omObjData *);  /* extern */
void func_801061EC_inst(void);         /* extern */
void func_80106310_inst(omObjData *);  /* extern */
void func_80106388_inst(void);         /* extern */
void func_8010674C_inst(omObjData *);  /* extern */
void func_801067CC_inst(void);         /* extern */
void func_80106850_inst(Vec *, Vec *); /* extern */
void func_80106898_inst(void);         /* extern */
void func_80106EB4_inst(void);         /* extern */
void func_80107308_inst(void);         /* extern */
void func_80107470_inst(void);         /* extern */
void func_80108350_inst(void);         /* extern */
void func_801094B0_inst(void);         /* extern */
void func_80109A90_inst(void);         /* extern */
void func_8010A1D0_inst(void);         /* extern */
void func_8010B990_inst(void);         /* extern */

extern s8 D_8010D400_inst[7];
extern s8 D_8010D407_inst;
extern s8 D_8010D408_inst;
extern s8 D_8010D40A_inst;
extern s8 D_8010D40B_inst;
extern s8 D_8010D411_inst;
extern Vec D_8010D45C_inst;
extern Vec D_8010D48C_inst;
void func_80107BF8_inst(omObjData *obj);
extern void (*D_8010DDDC_inst)(void);
extern void *D_8010DC10_inst;
extern void *D_8010DC14_inst;
extern void *D_8010DC18_inst;
extern f32 D_8010D414_inst;
extern s8 D_8010D4A8_inst;

extern omObjData *D_8010DDD8_inst;

void func_80107A24_inst(omObjData *obj);

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_8010D418_inst;
extern Vec D_8010D424_inst;
extern Vec D_8010D430_inst;

extern s32 D_8010D520_inst;
void func_80108870_inst(omObjData *);
extern void (*D_8010DDE4_inst)(omObjData *);

extern s32 D_8010D658_inst[];
void func_8000BC48_main(u16, u16);

extern s32 D_8010D530_inst;
extern void (*D_8010DDEC_inst)(void);
void func_801098D8_inst(omObjData *obj);
void func_8010C8D0_inst(void);

extern Vec D_8010D450_inst;
extern Vec D_8010D480_inst;

void func_8010986C_inst(omObjData *);

s8 func_8010B10C_inst(void);
void func_801079CC_inst(omObjData *);

typedef struct InstObjProc {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
} InstObjProc;

typedef struct InstMotionLink {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk02[0xA];
} InstMotionLink; // sizeof 0xC

extern InstMotionLink *D_800D1714_main;
extern s32 D_8010DC20_inst[2];
extern s16 D_8010DC22_inst; // low half of D_8010DC20_inst[0]
extern s16 D_8010DC28_inst;
extern InstObjProc D_8010DDE0_inst;
s32 func_800329B4_main(void *);
void func_80108A18_inst(s16 model, s16 link, s16 anim);
void func_8010872C_inst(omObjData *obj);
void func_80108A10_inst(void);

void func_80108350_inst(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x19, 5, 5, -1, NULL);
    D_8010DDE0_inst.obj = obj;
    obj->model[0] = func_8000B108_main(0xA0075, 0x16A9);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0xA0077);
    func_8000B460_main(obj, 2, 0xA0078);
    func_8000B460_main(obj, 3, 0xA0079);
    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C814_main(obj->model[0], 2, 2);
    data = DataRead(0xA007E);
    D_8010DC20_inst[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_80032FC0_main(D_8010DC22_inst, 1, 0);
    func_80032FF8_main(D_8010DC22_inst, 0);
    D_8010DC28_inst = func_80032694_main(HmfModelData[obj->model[0]].hmf, D_8010DC22_inst, 0, "c204n_0_DEF");
    D_8010DC20_inst[0] = D_800D1714_main[D_8010DC20_inst[0]].unk_00;
    data = DataRead(0xA007F);
    D_8010DC20_inst[1] = (s16)func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80108A18_inst(obj->model[0], D_8010DC28_inst, D_8010DC22_inst);
    obj->trans.x = -86.0f;
    obj->trans.y = -148.0f;
    obj->trans.z = 253.0f;
    obj->rot.x = -20.0f;
    obj->rot.y = 15.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.5f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->scale.x = obj->scale.y = obj->scale.z = 0.4f;
    Hu3DModelScaleSet(obj->model[0], 0.4f, 0.4f, 0.4f);
    func_8001C258_main(obj->model[0], 4, 4);
    if (D_8010D408_inst == 1) {
        func_8001C5B4_main(obj->model[0], obj->motion[3]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C258_main(obj->model[0], 4, 0);
        obj->trans.x = -86.0f;
        obj->trans.y = 52.0f;
        obj->trans.z = 253.0f;
        obj->rot.x = -20.0f;
        obj->rot.y = 15.0f;
        D_8010DDE0_inst.func = (void (*)(omObjData *))func_80108A10_inst;
    } else {
        D_8010DDE0_inst.func = func_8010872C_inst;
    }
    while (TRUE) {
        D_8010DDE0_inst.func(obj);
        HuPrcVSleep();
    }
}

void func_80108808_inst(omObjData *obj);

void func_8010872C_inst(omObjData *obj) {
    obj->trans.x = -86.0f;
    obj->trans.y = -148.0f;
    obj->trans.z = 253.0f;
    obj->rot.x = -20.0f;
    obj->rot.y = 15.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C814_main(obj->model[0], 2, 2);
    func_80108A18_inst(obj->model[0], D_8010DC28_inst, D_8010DC22_inst);
    D_8010DDE4_inst = func_80108808_inst;
}

void func_80108808_inst(omObjData *obj) {
    if (++D_8010D520_inst >= 100) {
        func_8001C258_main(obj->model[0], 4, 0);
        HuAudFXPlay(0x135);
        D_8010DDE4_inst = func_80108870_inst;
        D_8010D520_inst = 0;
        func_8010C8D0_inst();
    }
}

extern s32 D_8010D524_inst;
void func_80108954_inst(omObjData *obj);

void func_80108870_inst(omObjData *obj) {
    D_8010D524_inst++;
    obj->trans.y = sindf(D_8010D524_inst * 5) * 200.0f + -148.0f;
    if (D_8010D524_inst > 16) {
        obj->trans.y = 52.0f;
        D_8010D524_inst = 0;
        func_8001C5B4_main(obj->model[0], obj->motion[2]);
        func_8001C814_main(obj->model[0], 2, 0);
        HuPrcSleep(10);
        HuAudFXPlay(0x2A7);
        D_8010DDE4_inst = func_80108954_inst;
    }
}

void func_8010C848_inst(void);
void func_80108A10_inst(void);

void func_80108954_inst(omObjData *obj) {
    s16 model = obj->model[0];
    f32 frame = HmfModelData[model].unk40;

    if (frame >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        func_8001C5B4_main(model, obj->motion[3]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8010C848_inst();
        D_8010DDE4_inst = (void (*)(omObjData *))func_80108A10_inst;
    }
}

void func_80108A10_inst(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E1510", func_80108A18_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E1510", func_80108AF0_inst);

extern InstObjProc D_8010DDE8_inst;
extern s32 D_8010DC30_inst;
extern s16 D_8010DC32_inst; // low half of D_8010DC30_inst
void func_80109A84_inst(void);
void func_801097DC_inst(omObjData *obj);

void func_801094B0_inst(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x19, 5, 8, -1, NULL);
    D_8010DDE8_inst.obj = obj;
    obj->model[0] = func_8000B108_main(0xA0000, 0x16A9);
    func_8000B460_main(obj, 0, 0xA0001);
    func_8000B460_main(obj, 1, 0xA0002);
    func_8000B460_main(obj, 2, 0xA0006);
    func_8000B460_main(obj, 3, 0xA0023);
    func_8000B460_main(obj, 4, 0xA0018);
    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C814_main(obj->model[0], 2, 2);
    data = DataRead(0xA002A);
    D_8010DC30_inst = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "c160n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_80032FC0_main(D_8010DC32_inst, 1, 0);
    func_80032FF8_main(D_8010DC32_inst, 0);
    obj->trans.x = -91.0f;
    obj->trans.y = -171.0f;
    obj->trans.z = 210.0f;
    obj->rot.x = -20.0f;
    obj->rot.y = 15.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.5f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->scale.x = obj->scale.y = obj->scale.z = 0.4f;
    Hu3DModelScaleSet(obj->model[0], 0.4f, 0.4f, 0.4f);
    func_8001C258_main(obj->model[0], 4, 4);
    if (D_8010D408_inst == 1) {
        func_8001C5B4_main(obj->model[0], obj->motion[3]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C258_main(obj->model[0], 4, 0);
        obj->trans.x = -91.0f;
        obj->trans.y = 29.0f;
        obj->trans.z = 210.0f;
        obj->rot.x = -20.0f;
        obj->rot.y = 15.0f;
        D_8010DDE8_inst.func = (void (*)(omObjData *))func_80109A84_inst;
    } else {
        D_8010DDE8_inst.func = func_801097DC_inst;
    }
    while (TRUE) {
        D_8010DDE8_inst.func(obj);
        HuPrcVSleep();
    }
}

void func_801097DC_inst(omObjData *obj) {
    obj->trans.x = -91.0f;
    obj->trans.y = -171.0f;
    obj->trans.z = 210.0f;
    obj->rot.x = -20.0f;
    obj->rot.y = 15.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    D_8010DDEC_inst = (void *)func_8010986C_inst;
}

void func_8010986C_inst(omObjData *obj) {
    if (++D_8010D530_inst >= 100) {
        D_8010DDEC_inst = (void *)func_801098D8_inst;
        D_8010D530_inst = 0;
        func_8001C258_main(obj->model[0], 4, 0);
        HuAudFXPlay(0x298);
        func_8010C8D0_inst();
    }
}

extern s32 D_8010D534_inst;
void func_801099C0_inst(omObjData *obj);

void func_801098D8_inst(omObjData *obj) {
    D_8010D534_inst++;
    obj->trans.y = sindf(D_8010D534_inst * 5) * 200.0f + -171.0f;
    if (D_8010D534_inst == 13) {
        func_8001C5B4_main(obj->model[0], obj->motion[4]);
        func_8001C814_main(obj->model[0], 2, 0);
    }
    if (D_8010D534_inst > 16) {
        obj->trans.y = 29.0f;
        D_8010D534_inst = 0;
        D_8010DDEC_inst = (void *)func_801099C0_inst;
    }
}

void func_80109A84_inst(void);

void func_801099C0_inst(omObjData *obj) {
    s16 model = obj->model[0];

    if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
        func_8001C624_main(model, HmfModelData[obj->motion[3]].unk02, 0, 30, 2);
        func_8010C848_inst();
        D_8010DDEC_inst = func_80109A84_inst;
    }
}

void func_80109A84_inst(void) {
}

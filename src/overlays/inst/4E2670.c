#include "common.h"

void func_801094B0_inst(void);         /* extern */
extern s8 D_8010D408_inst;
extern s32 D_8010D530_inst;
extern void (*D_8010DDEC_inst)(void);
void func_801098D8_inst(omObjData *obj);
void func_8010C8D0_inst(void);
void func_8010986C_inst(omObjData *);
typedef struct InstObjProc {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
} InstObjProc;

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

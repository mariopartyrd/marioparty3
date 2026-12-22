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
extern void (*D_8010DDDC_inst)();
extern void *D_8010DC10_inst;
extern void *D_8010DC14_inst;
extern void *D_8010DC18_inst;
extern f32 D_8010D414_inst;
extern s8 D_8010D4A8_inst;

typedef struct InstHook {
    omObjData *obj;
    void (*func)(omObjData *);
} InstHook;

extern InstHook D_8010DDD8_inst;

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

typedef struct InstScaleNode {
    /* 0x00 */ s16 count;
    /* 0x02 */ char unk02[0x4A];
    /* 0x4C */ f32 x;
    /* 0x50 */ s16 *materials;
    /* 0x54 */ HmfData *hmf;
    /* 0x58 */ char unk58[8];
    /* 0x60 */ f32 y;
    /* 0x64 */ char unk64[0x10];
    /* 0x74 */ f32 z;
} InstScaleNode;

typedef struct InstNameList {
    /* 0x00 */ s16 count;
    /* 0x04 */ char *names[1];
} InstNameList;

typedef struct InstSceneFiles {
    /* 0x00 */ s32 scene;
    /* 0x04 */ s32 extra;
} InstSceneFiles;

extern s32 D_8010D4A4_inst;
extern InstNameList *D_8010D4C0_inst[][2];
extern const InstSceneFiles D_8010D90C_inst[];
extern const s32 D_8010D954_inst[];
u16 func_8000B0D4_main(s32, s32);
InstScaleNode *func_8001D33C_main(s16, char *);
void func_80107938_inst(omObjData *);
void func_80107EE0_inst(void);
void func_8010815C_inst(omObjData *);
void func_80108AF0_inst(s16, void *, void *, u8 *);

void func_80107470_inst(void) {
    omObjData *obj;
    InstNameList *list;
    InstScaleNode *node;
    HmfData *hmf;
    s32 i;
    s32 j;
    s32 k;
    s16 id;
    HmfModelData_Unk64_Unk60_Struct *mat;

    obj = omAddObj(20, 10, 5, -1, NULL);
    D_8010DDD8_inst.obj = obj;
    obj->model[0] = func_8000B0D4_main(D_8010D90C_inst[D_8010D40A_inst].scene | 0x170000, 0x16B9);
    obj->model[1] = func_8000B0D4_main(0x170029, 0x1E89);
    obj->model[2] = func_8000B0D4_main(D_8010D954_inst[D_8010D40A_inst], 0x1AB9);
    obj->model[3] = func_8000B0D4_main(0x170028, 0x2B9);
    obj->model[4] = func_8000B0D4_main(D_8010D90C_inst[D_8010D40A_inst].extra | 0x170000, 0x239);
    func_8001C814_main(obj->model[0], 2, 0);
    func_8001C814_main(obj->model[1], 2, 0);
    func_8001C814_main(obj->model[2], 2, 0);
    func_8001C814_main(obj->model[3], 2, 0);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C814_main(obj->model[1], 1, 1);
    func_8001C814_main(obj->model[2], 1, 1);
    func_8001C814_main(obj->model[3], 1, 1);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], 56.0f, 0.0f, 61.5f);
    Hu3DModelPosSet(obj->model[2], 56.0f, 0.0f, 61.5f);
    Hu3DModelPosSet(obj->model[3], 56.0f, 0.0f, 61.5f);
    Hu3DModelPosSet(obj->model[4], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->scale.x = obj->scale.y = obj->scale.z = 0.5f;
    for (i = 0; i < 5; i++) {
        Hu3DModelScaleSet(obj->model[i], 0.5f, 0.5f, 0.5f);
    }
    for (i = 0; i < 3; i++) {
        Hu3DModelScaleSet(obj->model[i + 1], 0.45f, 0.45f, 0.45f);
    }
    for (j = 0; j < 2; j++) {
        list = D_8010D4C0_inst[D_8010D40A_inst][j];
        for (k = 0; k < list->count; k++) {
            node = func_8001D33C_main(obj->model[0], list->names[k]);
            hmf = node->hmf;
            for (i = 0; i < node->count; i++) {
                id = node->materials[i];
                if (id >= 0) {
                    mat = &hmf->unk60[id];
                    mat->unk24 = 1;
                }
            }
        }
    }
    D_8010DC10_inst = DataRead(D_8010D4A4_inst | 0x170000);
    D_8010DC18_inst = DataRead((D_8010D4A4_inst + 1) | 0x170000);
    D_8010DC14_inst = DataRead(0x170007);
    func_80108AF0_inst(obj->model[1], D_8010DC18_inst, D_8010DC10_inst, D_8010DC14_inst);
    HmfModelData[obj->model[1]].rot.x = -90.0f;
    omPrcSetDestructor(0, func_80107EE0_inst);
    if (D_8010D408_inst == 0) {
        D_8010DDDC_inst = func_80107938_inst;
    } else {
        D_8010DDDC_inst = func_8010815C_inst;
    }
    while (TRUE) {
        D_8010DDDC_inst(obj);
        HuPrcVSleep();
    }
}

void func_80107938_inst(omObjData *obj) {
    if (func_8010B10C_inst() == 1) {
        func_8001C814_main(obj->model[1], 1, 0);
        func_8001C814_main(obj->model[2], 1, 0);
        func_8001C258_main(obj->model[1], 4, 0);
        func_8001C258_main(obj->model[2], 4, 0);
        D_8010DDDC_inst = (void *)func_801079CC_inst;
    }
}

void func_801079CC_inst(omObjData *obj) {
    func_8001C814_main(obj->model[3], 1, 0);
    func_8001C258_main(obj->model[3], 4, 0);
    D_8010DDDC_inst = (void *)func_80107A24_inst;
}

extern s32 D_8010D508_inst;
extern f32 D_8010D50C_inst;
void func_80107E18_inst(void);

void func_80107A24_inst(omObjData *obj) {
    f32 end;
    f32 angle;
    s32 i;

    end = D_800CCF58_main[HmfModelData[obj->model[3]].unk02].unk02 - 25.0f;
    angle = D_8010D508_inst / end * D_8010D414_inst;
    HmfModelData[obj->model[1]].rot.x = angle - 90.0f;
    HmfModelData[obj->model[2]].rot.x = angle;
    D_8010D50C_inst = 0.15f / end * D_8010D508_inst;
    for (i = 0; i < 3; i++) {
        Hu3DModelScaleSet(obj->model[i + 1], D_8010D50C_inst + 0.45f, D_8010D50C_inst + 0.45f, D_8010D50C_inst + 0.45f);
    }
    D_8010D508_inst++;
    if (D_8010D508_inst == end) {
        D_8010DDDC_inst = func_80107E18_inst;
        D_8010D50C_inst = 0.0f;
        D_8010D508_inst = 0;
    }
}

void func_80107BE4_inst(void) {
    D_8010DDDC_inst = (void *)func_80107BF8_inst;
}

extern const char D_8010D79C_inst[];
extern const char D_8010D794_inst[];
extern const char D_8010D78C_inst[];
extern const char D_8010D784_inst[];
const u32 D_8010D770_inst[] = {
    0x00040000, (u32)D_8010D79C_inst, (u32)D_8010D794_inst, (u32)D_8010D78C_inst, (u32)D_8010D784_inst,
};

const char D_8010D784_inst[] = "4p_4";

const char D_8010D78C_inst[] = "4p_3";

const char D_8010D794_inst[] = "4p_2";

const char D_8010D79C_inst[] = "4p_1";

extern const u32 D_8010D7AC_inst[];
const void *const D_8010D7A4_inst[] = { NULL, D_8010D7AC_inst };

const u32 D_8010D7AC_inst[] = { 0 };

extern const char D_8010D7DC_inst[];
extern const char D_8010D7D4_inst[];
extern const char D_8010D7CC_inst[];
extern const char D_8010D7C4_inst[];
const u32 D_8010D7B0_inst[] = {
    0x00040000, (u32)D_8010D7DC_inst, (u32)D_8010D7D4_inst, (u32)D_8010D7CC_inst, (u32)D_8010D7C4_inst,
};

const char D_8010D7C4_inst[] = "2vs2_4";

const char D_8010D7CC_inst[] = "2vs2_3";

const char D_8010D7D4_inst[] = "2vs2_2";

const char D_8010D7DC_inst[] = "2vs2_1";

const void *const D_8010D7E4_inst[] = { NULL, D_8010D7AC_inst };

extern const char D_8010D818_inst[];
extern const char D_8010D810_inst[];
extern const char D_8010D808_inst[];
extern const char D_8010D800_inst[];
const u32 D_8010D7EC_inst[] = {
    0x00040000, (u32)D_8010D818_inst, (u32)D_8010D810_inst, (u32)D_8010D808_inst, (u32)D_8010D800_inst,
};

const char D_8010D800_inst[] = "3vs1_4";

const char D_8010D808_inst[] = "3vs1_3";

const char D_8010D810_inst[] = "3vs1_2";

const char D_8010D818_inst[] = "3vs1_1";

const void *const D_8010D820_inst[] = { NULL, D_8010D7AC_inst };

extern const char D_8010D854_inst[];
extern const char D_8010D84C_inst[];
extern const char D_8010D844_inst[];
extern const char D_8010D83C_inst[];
const u32 D_8010D828_inst[] = {
    0x00040000, (u32)D_8010D854_inst, (u32)D_8010D84C_inst, (u32)D_8010D844_inst, (u32)D_8010D83C_inst,
};

const char D_8010D83C_inst[] = "battle4";

const char D_8010D844_inst[] = "battle3";

const char D_8010D84C_inst[] = "battle2";

const char D_8010D854_inst[] = "battle1";

const void *const D_8010D85C_inst[] = { NULL, D_8010D7AC_inst };

extern const char D_8010D878_inst[];
extern const char D_8010D870_inst[];
const u32 D_8010D864_inst[] = { 0x00020000, (u32)D_8010D878_inst, (u32)D_8010D870_inst };

const char D_8010D870_inst[] = "duel2";

const char D_8010D878_inst[] = "duel1";

const void *const D_8010D880_inst[] = { NULL, D_8010D7AC_inst };

extern const char D_8010D890_inst[];
const u32 D_8010D888_inst[] = { 0x00010000, (u32)D_8010D890_inst };

const char D_8010D890_inst[] = "item_chara";

extern const char D_8010D8D4_inst[];
extern const char D_8010D8CC_inst[];
extern const char D_8010D8C4_inst[];
extern const char D_8010D8BC_inst[];
extern const char D_8010D8B4_inst[];
const u32 D_8010D89C_inst[] = {
    0x00050000, (u32)D_8010D8D4_inst, (u32)D_8010D8CC_inst, (u32)D_8010D8C4_inst, (u32)D_8010D8BC_inst,
    (u32)D_8010D8B4_inst,
};

const char D_8010D8B4_inst[] = "item5";

const char D_8010D8BC_inst[] = "item4";

const char D_8010D8C4_inst[] = "item3";

const char D_8010D8CC_inst[] = "item2";

const char D_8010D8D4_inst[] = "item1";

extern const char D_8010D8E4_inst[];
const u32 D_8010D8DC_inst[] = { 0x00010000, (u32)D_8010D8E4_inst };

const char D_8010D8E4_inst[] = "omake1";

const void *const D_8010D8EC_inst[] = { NULL, D_8010D7AC_inst };

extern const char D_8010D8FC_inst[];
const u32 D_8010D8F4_inst[] = { 0x00010000, (u32)D_8010D8FC_inst };

const char D_8010D8FC_inst[] = "last1";

const void *const D_8010D904_inst[] = { NULL, D_8010D7AC_inst };

const InstSceneFiles D_8010D90C_inst[] = {
    { 16, 24 },
    { 17, 25 },
    { 18, 26 },
    { 19, 27 },
    { 20, 28 },
    { 21, 29 },
    { 21, 29 },
    { 23, 31 },
    { 22, 30 },
};

const s32 D_8010D954_inst[] = { 0x170020, 0x170021, 0x170022, 0x170023, 0x170024, 0x170025, 0x170025, 0x170027, 0x170026 };

const char D_8010D978_inst[] = "gamen";

const char D_8010D980_inst[] = "frame";

InstScaleNode *func_8001D33C_main(s16, char *);
extern const char D_8010D978_inst[];
extern const char D_8010D980_inst[];

void func_80107BF8_inst(omObjData *obj) {
    InstScaleNode *nodes[2];
    f32 scale;
    s32 i;
    s32 j;

    nodes[0] = func_8001D33C_main(obj->model[1], D_8010D978_inst);
    nodes[1] = func_8001D33C_main(obj->model[2], D_8010D980_inst);
    if (nodes[0] == (InstScaleNode *)-1 || nodes[1] == (InstScaleNode *)-1) {
        osSyncPrintf("ERROR\n");
    }
    for (i = 0; i < 5; i++) {
        scale = sindf(i * 18.0f) * 0.5f;
        for (j = 0; j < 2; j++) {
            nodes[j]->x = scale + 1.0f;
            nodes[j]->y = scale + 1.0f;
            nodes[j]->z = scale + 1.0f;
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 5; i++) {
        scale = cosdf(i * 18.0f) * 0.5f;
        if (scale < 0.3f) {
            scale = 0.3f;
        }
        for (j = 0; j < 2; j++) {
            nodes[j]->x = scale + 1.0f;
            nodes[j]->y = scale + 1.0f;
            nodes[j]->z = scale + 1.0f;
        }
        HuPrcVSleep();
    }
    for (j = 0; j < 2; j++) {
        nodes[j]->x = 1.3f;
        nodes[j]->y = 1.3f;
        nodes[j]->z = 1.3f;
    }
    D_8010DDDC_inst = func_80107E18_inst;
}

void func_80107E18_inst(void) {
}

void func_8010B124_inst(void);
void func_80107F98_inst(omObjData *obj);

s32 func_80107E20_inst(void) {
    f32 frame;
    s16 model = D_8010DDD8_inst.obj->model[0];

    frame = HmfModelData[model].unk40;
    if (frame >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        return 1;
    }
    return 0;
}

void func_80107E98_inst(void) {
    func_8001C6A8_main(D_8010DDD8_inst.obj->model[0], 0.0f);
    func_8001C814_main(D_8010DDD8_inst.obj->model[0], 1, 0);
}

void func_80107EE0_inst(void) {
    DataClose(D_8010DC18_inst);
    DataClose(D_8010DC10_inst);
    DataClose(D_8010DC14_inst);
}

void func_80107F18_inst(void) {
    omObjData *obj = D_8010DDD8_inst.obj;

    func_8001C814_main(obj->model[3], 1, 0);
    func_8001C814_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[3], 4, 0);
    func_8010B124_inst();
    D_8010DDD8_inst.func = func_80107F98_inst;
}

extern s32 D_8010D510_inst;

void func_80107F98_inst(omObjData *obj) {
    f32 len = D_800CCF58_main[HmfModelData[obj->model[3]].unk02].unk02 - 25.0f;
    f32 angle = D_8010D414_inst - D_8010D510_inst / len * D_8010D414_inst;

    HmfModelData[obj->model[1]].rot.x = angle - 90.0f;
    HmfModelData[obj->model[2]].rot.x = angle;
    D_8010D510_inst++;
    if (D_8010D510_inst == len) {
        D_8010DDDC_inst = (void *)func_80107BF8_inst;
        D_8010D510_inst = 0;
    }
}

s32 func_801080A8_inst(void) {
    if (HmfModelData[D_8010DDD8_inst.obj->model[0]].unk40 == 0.0f) {
        return 1;
    }
    return 0;
}

void func_801080FC_inst(void) {
    omObjData *obj = D_8010DDD8_inst.obj;

    func_8001C814_main(obj->model[0], 1, 0);
    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C814_main(obj->model[0], 4, 4);
}

void func_8010815C_inst(omObjData *obj) {
    InstScaleNode *nodes[2];
    f32 end;
    s32 i;

    end = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02;
    func_8001C814_main(obj->model[0], 1, 0);
    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C6A8_main(obj->model[0], end);
    HmfModelData[obj->model[1]].rot.x = D_8010D414_inst - 90.0f;
    HmfModelData[obj->model[2]].rot.x = D_8010D414_inst;
    for (i = 0; i < 3; i++) {
        Hu3DModelScaleSet(obj->model[i + 1], 0.6f, 0.6f, 0.6f);
        func_8001C258_main(obj->model[i + 1], 4, 0);
    }
    nodes[0] = func_8001D33C_main(obj->model[1], D_8010D978_inst);
    nodes[1] = func_8001D33C_main(obj->model[2], D_8010D980_inst);
    for (i = 0; i < 2; i++) {
        nodes[i]->x = 1.3f;
        nodes[i]->y = 1.3f;
        nodes[i]->z = 1.3f;
    }
    D_8010DDDC_inst = func_80107E18_inst;
}

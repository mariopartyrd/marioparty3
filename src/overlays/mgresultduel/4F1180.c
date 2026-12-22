#include "common.h"
#include "game/object.h"
#include "../ovl_81_name/ovl_81.h"

typedef struct UnkOmData {
    omObjData *unk_00;
    void (*objFunc)(omObjData *); // func pointer
} UnkOmData;
extern UnkOmData D_80109338_mgresultduel;
extern s8 D_80108E78_mgresultduel;
void func_80106278_mgresultduel(void);
extern void (*D_8010933C_mgresultduel)(void);
void func_80108318_mgresultduel(void);
extern void (*D_80109320_mgresultduel)(void);
void func_80108820_mgresultduel();
extern void (*D_80109328_mgresultduel)(void);
void func_80108E2C_mgresultduel();
void func_80106744_mgresultduel(void);
void func_80106574_mgresultduel(void);
void func_80106054_mgresultduel(void);
void func_80106544_mgresultduel(omObjData *);
void func_80106270_mgresultduel(omObjData *);
extern void (*D_80109344_mgresultduel)();
extern void (*D_80109330_mgresultduel)();
void func_80106D0C_mgresultduel(omObjData *obj);
void func_801072A8_mgresultduel(omObjData *obj);
typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;
extern Vec D_80114E40_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);
extern Vec D_80114E4C_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);
extern Vec D_80115050_mstory1;
extern void (*D_80115984_mstory1)(void);
void func_801081D8_mstory1(void);
extern Vec D_80114F00_mstory1;
extern Vec D_80114F0C_mstory1;
extern void (*D_8011590C_mstory1)(void);
typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;
extern u8 D_801092F8_mgresultduel;
void func_80107B04_mgresultduel(s32);
void func_80107CA4_mgresultduel(omObjData *);
void func_80106CA0_mgresultduel();
void func_80107244_mgresultduel();
void func_80106B70_mgresultduel();
void func_80107178_mgresultduel();
void func_80107654_mgresultduel();
void func_8001C624_main(s16, s16, s16, s16, s16);
extern s32 D_800A178C_main[][6];
extern s8 D_80109310_mgresultduel[];
extern UnkOmData D_80109340_mgresultduel;
void func_80106D04_mgresultduel(void);
void func_80106B68_mgresultduel(void);

typedef struct MrdAnimEntry {
    /* 0x00 */ s16 count;
    /* 0x02 */ char unk02[6];
} MrdAnimEntry; // sizeof 0x8

typedef struct MrdAnimBank {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ MrdAnimEntry *anims;
    /* 0x14 */ char unk14[4];
} MrdAnimBank; // sizeof 0x18

extern MrdAnimBank *D_800D408C_main;
extern s32 D_80108E98_mgresultduel;
extern s8 D_80108E9C_mgresultduel;
void func_80014714_main(s16, s32);
void func_80106560_mgresultduel(void);
void func_80107AF4_mgresultduel(void);
void func_8010751C_mgresultduel(s8);

void func_80106930_mgresultduel(void) {
    omObjData *obj;
    s32 chr;

    obj = omAddObj(0x14, 5, 8, -1, NULL);
    D_80109340_mgresultduel.unk_00 = obj;
    chr = GwPlayer[D_80109310_mgresultduel[0]].chr;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2B9);
    func_8001C814_main(obj->model[1], 2, 2);
    Hu3DModelPosSet(obj->model[1], -460.0f, 0.0f, 2300.0f);
    obj->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[2], -460.0f, -5.0f, 2300.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x25));
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_80106D04_mgresultduel);
    D_80109340_mgresultduel.objFunc = func_80106B68_mgresultduel;
    while (1) {
        D_80109340_mgresultduel.objFunc(obj);
        HuPrcVSleep();
    }
}

void func_80106B68_mgresultduel(void) {
}

void func_80106B70_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 30, 2);
    D_80109344_mgresultduel = func_80106B68_mgresultduel;
}

void func_80106BD8_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 30, 0);
    D_80109344_mgresultduel = func_80107654_mgresultduel;
}

void func_80106C3C_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 0);
    D_80109344_mgresultduel = func_80106B68_mgresultduel;
}

void func_80106CA0_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 0);
    D_80109344_mgresultduel = func_80107654_mgresultduel;
}

void func_80106D04_mgresultduel(void) {
}

extern s8 D_80109318_mgresultduel;
void func_80108E04_mgresultduel(void);
void func_80107618_mgresultduel(void);

void func_80106D0C_mgresultduel(omObjData *obj) {
    f32 x;
    f32 r;

    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    for (x = 0.0f; x < 240.0f; x += 16.0f) {
        Hu3DModelPosSet(obj->model[1], x + -460.0f, 0.0f, 2300.0f);
        Hu3DModelPosSet(obj->model[2], x + -460.0f, -5.0f, 2300.0f);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(obj->model[1], r = -220.0f, 0.0f, 2300.0f);
    Hu3DModelPosSet(obj->model[2], r, -5.0f, 2300.0f);
    for (r = 90.0f; r >= 0.0f; r -= 8.0f) {
        Hu3DModelRotSet(obj->model[1], 0.0f, r, 0.0f);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
    D_80109344_mgresultduel = func_80106B68_mgresultduel;
    if (D_80109318_mgresultduel != 2) {
        func_80108E04_mgresultduel();
    } else {
        func_80107618_mgresultduel();
    }
}

extern s32 D_800A178C_main[][6];
extern s8 D_80109311_mgresultduel;
extern UnkOmData D_8010932C_mgresultduel;
void func_801074B0_mgresultduel(void);
void func_80107170_mgresultduel(void);

void func_80106F38_mgresultduel(void) {
    omObjData *obj;
    s32 chr;

    obj = omAddObj(0x14, 5, 8, -1, NULL);
    D_8010932C_mgresultduel.unk_00 = obj;
    chr = GwPlayer[D_80109311_mgresultduel].chr;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2B9);
    func_8001C814_main(obj->model[1], 2, 2);
    Hu3DModelPosSet(obj->model[1], 460.0f, 0.0f, 2300.0f);
    obj->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[2], 460.0f, -5.0f, 2300.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x25));
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_801074B0_mgresultduel);
    D_8010932C_mgresultduel.objFunc = func_80107170_mgresultduel;
    while (1) {
        D_8010932C_mgresultduel.objFunc(obj);
        HuPrcVSleep();
    }
}

void func_80107170_mgresultduel(void) {
}

void func_80107178_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 30, 2);
    D_80109330_mgresultduel = func_80107170_mgresultduel;
}

void func_801071E0_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 30, 0);
    D_80109330_mgresultduel = func_80107654_mgresultduel;
}

void func_80107244_mgresultduel(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 0);
    D_80109330_mgresultduel = func_80107170_mgresultduel;
}

void func_801072A8_mgresultduel(omObjData *obj) {
    f32 x;
    f32 r;

    Hu3DModelRotSet(obj->model[1], 0.0f, -90.0f, 0.0f);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    for (x = 0.0f; x < 240.0f; x += 16.0f) {
        Hu3DModelPosSet(obj->model[1], 460.0f - x, 0.0f, 2300.0f);
        Hu3DModelPosSet(obj->model[2], 460.0f - x, -5.0f, 2300.0f);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(obj->model[1], r = 220.0f, 0.0f, 2300.0f);
    Hu3DModelPosSet(obj->model[2], r, -5.0f, 2300.0f);
    for (r = 90.0f; r >= 0.0f; r -= 8.0f) {
        Hu3DModelRotSet(obj->model[1], 0.0f, -r, 0.0f);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
    D_80109330_mgresultduel = func_80107170_mgresultduel;
}

void func_801074B0_mgresultduel(void) {
}

void func_801074B8_mgresultduel(void) {
    D_80109344_mgresultduel = func_80106D0C_mgresultduel;
    D_80109330_mgresultduel = func_801072A8_mgresultduel;
}

void func_801074DC_mgresultduel(s8 arg0) {
    if (arg0 == -1) {
        D_80109344_mgresultduel = func_80106B70_mgresultduel;
    } else {
        D_80109330_mgresultduel = func_80107178_mgresultduel;
    }
}

void func_8004AE00_main(s16, s32);

void func_8010751C_mgresultduel(s8 who) {
    HuPrcSleep(2);
    if (who == -1) {
        func_8004AE00_main(func_8004ACE0_main(0x28F, D_80109310_mgresultduel[0]), 0x20);
        func_8004AE00_main(func_8004ACE0_main(0x26B, D_80109310_mgresultduel[1]), 0x60);
        D_80109344_mgresultduel = func_80106BD8_mgresultduel;
        D_80109330_mgresultduel = func_80107244_mgresultduel;
    } else {
        func_8004AE00_main(func_8004ACE0_main(0x26B, D_80109310_mgresultduel[0]), 0x20);
        func_8004AE00_main(func_8004ACE0_main(0x28F, D_80109310_mgresultduel[1]), 0x60);
        D_80109344_mgresultduel = func_80106C3C_mgresultduel;
        D_80109330_mgresultduel = func_801071E0_mgresultduel;
    }
    func_80108E18_mgresultduel();
}

void func_80107618_mgresultduel(void) {
    HuPrcSleep(2);
    D_80109344_mgresultduel = func_80106CA0_mgresultduel;
    D_80109330_mgresultduel = func_80107244_mgresultduel;
}

void func_80107654_mgresultduel(omObjData *obj) {
    s16 i;
    f32 cur;
    f32 end;

    i = obj->model[1];
    cur = HmfModelData[i].unk40;
    end = D_800CCF58_main[HmfModelData[i].unk02].unk02;
    while (end <= cur) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80108304_mgresultduel();
    while (TRUE) {
        HuPrcVSleep();
    }
}

typedef struct MrdCoin {
    /* 0x00 */ u8 active;
    /* 0x02 */ u16 spr;
    /* 0x04 */ s32 timer;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 vel;
} MrdCoin;

typedef struct MrdSprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u8 pad[0x1A];
} MrdSprModelEntry;

extern MrdSprModelEntry *D_800CBB60_main;
extern u16 D_80108F30_mgresultduel;
extern u16 D_80108F32_mgresultduel;
extern MrdCoin D_80108F38_mgresultduel[];
extern MrdCoin D_80109118_mgresultduel[];
extern omObjData *D_8010931C_mgresultduel;
s16 func_80014618_main(s16, s32);
void func_8001C2FC_main(s16, s32, s32);
void func_80107AF4_mgresultduel(void);
void func_80107AFC_mgresultduel(void);

void func_80107710_mgresultduel(void) {
    omObjData *obj;
    void *data;
    s8 i;

    obj = omAddObj(20, 42, 0, -1, NULL);
    D_8010931C_mgresultduel = obj;
    data = DataRead(0x210026);
    D_80108F30_mgresultduel = HmfSprModelCreate(data, 0x2BD, 8);
    DataClose(data);
    func_8001C2FC_main(D_800CBB60_main[D_80108F30_mgresultduel].model, 0x70000000, 0x70000000);
    for (i = 0; i < 20; i++) {
        D_80108F38_mgresultduel[i].active = 0;
        D_80108F38_mgresultduel[i].spr = func_80014618_main(D_80108F30_mgresultduel, 8);
        D_80108F38_mgresultduel[i].timer = 0;
        obj->model[i + 1] = D_800CBB60_main[D_80108F38_mgresultduel[i].spr].model;
        Hu3DModelPosSet(obj->model[i + 1], 0.0f, 400.0f, 0.0f);
        func_8001C8A8_main(obj->model[i + 1], 1);
        func_8001C92C_main(obj->model[i + 1], 2.0f);
        Hu3DModelScaleSet(D_800CBB60_main[i + 1].model, 1.5f, 1.5f, 1.5f);
    }
    data = DataRead(0xC);
    D_80108F32_mgresultduel = HmfSprModelCreate(data, 0x2BD, 8);
    DataClose(data);
    func_8001C2FC_main(D_800CBB60_main[D_80108F32_mgresultduel].model, 0x70000000, 0x70000000);
    Hu3DModelScaleSet(D_800CBB60_main[D_80108F32_mgresultduel].model, 1.0f, 1.0f, 1.0f);
    for (i = 0; i < 20; i++) {
        D_80109118_mgresultduel[i].active = 0;
        D_80109118_mgresultduel[i].spr = func_80014618_main(D_80108F32_mgresultduel, 8);
        D_80109118_mgresultduel[i].timer = 0;
        obj->model[i + 21] = D_800CBB60_main[D_80109118_mgresultduel[i].spr].model;
        Hu3DModelPosSet(obj->model[i + 21], 0.0f, 400.0f, 0.0f);
        func_8001C8A8_main(obj->model[i + 21], 1);
        func_8001C92C_main(obj->model[i + 21], 1.0f);
        Hu3DModelScaleSet(D_800CBB60_main[i + 21].model, 3.0f, 3.0f, 3.0f);
    }
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_80107AFC_mgresultduel);
    D_80109320_mgresultduel = func_80107AF4_mgresultduel;
    while (TRUE) {
        ((void (*)(omObjData *))D_80109320_mgresultduel)(obj);
        HuPrcVSleep();
    }
}

void func_80107AF4_mgresultduel(void) {
}

void func_80107AFC_mgresultduel(void) {
}

extern omObjData *D_8010931C_mgresultduel;
extern s32 D_80108E80_mgresultduel;
extern s32 D_80108E84_mgresultduel;
extern s32 D_80108E88_mgresultduel;
extern s32 D_80108E8C_mgresultduel;
extern s32 D_80108E90_mgresultduel;
extern s32 D_80108E94_mgresultduel;

void func_80107B04_mgresultduel(s32 n) {
    omObjData *obj;
    s8 i;

    obj = D_8010931C_mgresultduel;
    if (n <= 0) {
        return;
    }
    n = (n > 50) ? 50 : n;
    D_80108E84_mgresultduel = n;
    D_80108E88_mgresultduel = 0;
    D_80108E80_mgresultduel = 0;
    D_80108E8C_mgresultduel = 0;
    if (n <= 100) {
        D_80108E90_mgresultduel = n;
    } else {
        D_80108E90_mgresultduel = 100;
    }
    D_80108E94_mgresultduel = 4;
    for (i = 0; i < 20; i++) {
        D_80108F38_mgresultduel[i].active = 0;
        D_80108F38_mgresultduel[i].timer = 0;
        D_80108F38_mgresultduel[i].unk8 = D_80108F38_mgresultduel[i].unkC = D_80108F38_mgresultduel[i].unk10 = 0.0f;
        D_80108F38_mgresultduel[i].vel = -10.0f;
        func_8001C258_main(obj->model[i + 1], 4, 4);
        Hu3DModelPosSet(obj->model[i + 1], 0.0f, 400.0f, 0.0f);
    }
}

void func_80107C74_mgresultduel(s32 arg0, u8 arg1) {
    D_801092F8_mgresultduel = arg1;
    func_80107B04_mgresultduel(arg0);
    D_80109320_mgresultduel = (void (*)(void))func_80107CA4_mgresultduel;
}

void func_80107CA4_mgresultduel(omObjData *obj) {
    MrdSprModelEntry *spr;
    MrdAnimBank *bank;
    MrdAnimEntry *anim;
    f32 x;
    f32 y;
    f32 z;
    s32 max;
    s32 mdl;
    s8 made;
    s32 who;
    s8 i;

    if (D_80108E88_mgresultduel < D_80108E90_mgresultduel) {
        made = 0;
        for (i = 0; i < 20; i++) {
            if (D_80108F38_mgresultduel[i].active != 1 && D_80108E80_mgresultduel % D_80108E94_mgresultduel == 0) {
                spr = &D_800CBB60_main[D_80108F38_mgresultduel[i].spr];
                bank = &D_800D408C_main[spr->unk2];
                anim = &bank->anims[spr->unk6];
                func_8001C258_main(obj->model[i + 1], 4, 0);
                if (D_80108E84_mgresultduel >= 20) {
                    max = (rand8() & 1) + 1;
                } else {
                    max = 1;
                }
                Hu3DModelPosSet(obj->model[i + 1], 0.0f, 400.0f, 0.0f);
                D_80108F38_mgresultduel[i].unk8 = rand8() % 40 - 20;
                D_80108F38_mgresultduel[i].unkC = rand8() % 40 - 20;
                D_80108F38_mgresultduel[i].unk10 = rand8() % 40 - 20;
                D_80108F38_mgresultduel[i].active = 1;
                D_80108F38_mgresultduel[i].timer = 0;
                spr->unk4 = rand8() % anim->count;
                spr->unk8 = 0;
                if (++D_80108E88_mgresultduel >= D_80108E90_mgresultduel || ++made >= max) {
                    break;
                }
            }
        }
    } else if (D_80108E9C_mgresultduel == 0) {
        func_80106560_mgresultduel();
        D_80108E9C_mgresultduel = 1;
    }
    for (i = 0; i < 20; i++) {
        if (D_80108F38_mgresultduel[i].active != 0) {
            x = D_80108F38_mgresultduel[i].timer * 8.8f + D_80108F38_mgresultduel[i].unk8;
            y = sindf(D_80108F38_mgresultduel[i].timer * 7.2f) * 170.0f + D_80108F38_mgresultduel[i].unkC;
            z = D_80108F38_mgresultduel[i].unk10;
            mdl = obj->model[i + 1];
            Hu3DModelPosSet(mdl, x * (s8)D_801092F8_mgresultduel, y + 170.0f, z + 2300.0f);
            D_80108F38_mgresultduel[i].timer++;
            if (D_80108F38_mgresultduel[i].timer >= 25) {
                D_80108E8C_mgresultduel++;
                D_80108F38_mgresultduel[i].active = 0;
                mdl = obj->model[i + 1];
                func_8001C258_main(mdl, 4, 4);
                mdl = obj->model[i + 21];
                func_8001C258_main(mdl, 4, 0);
                mdl = obj->model[i + 21];
                Hu3DModelPosSet(mdl, x * (s8)D_801092F8_mgresultduel, y + 170.0f, z + 2300.0f);
                mdl = obj->model[i + 21];
                func_8001C6A8_main(mdl, 0.0f);
                func_80014714_main(D_80109118_mgresultduel[i].spr, 0);
                HuAudFXPlay(9);
                if (D_80108E98_mgresultduel == 0) {
                    if (D_80109318_mgresultduel == -1) {
                        who = D_80109310_mgresultduel[0];
                    } else {
                        who = D_80109311_mgresultduel;
                    }
                    if (!(GwPlayer[who].stat & 1)) {
                        omVibrate(who, 5, 0, 5);
                    }
                    D_80108E98_mgresultduel = 1;
                }
            }
        }
    }
    D_80108E80_mgresultduel++;
    if (D_80108E84_mgresultduel <= D_80108E8C_mgresultduel) {
        D_80108E9C_mgresultduel = 0;
        func_8010751C_mgresultduel(D_80109318_mgresultduel);
        D_80109320_mgresultduel = func_80107AF4_mgresultduel;
    }
}

void func_80108304_mgresultduel(void) {
    D_80109320_mgresultduel = func_80108318_mgresultduel;
}

extern s32 D_80109314_mgresultduel;
void func_800E1504_name_81(s32 playerNo, s32 amount, s32 x, s32 y);
void func_800F37E0_name_81(s32 playerNo, s32 amount);

void func_80108318_mgresultduel(void) {
    Vec pos;
    Vec2f scr;
    omObjData *obj;
    s16 p;

    func_800F79E8_name_81(-1);
    if (D_80109318_mgresultduel != 2) {
        if (D_80109318_mgresultduel == -1) {
            obj = D_80109340_mgresultduel.unk_00;
        } else {
            obj = D_8010932C_mgresultduel.unk_00;
        }
        pos.x = HmfModelData[obj->model[1]].pos.x;
        pos.y = HmfModelData[obj->model[1]].pos.y + 120.0f;
        pos.z = HmfModelData[obj->model[1]].pos.z;
        Hu3DCam3DToScreen(0, &pos, &scr);
        func_800E0CEC_name_81();
        if (D_80109318_mgresultduel == -1) {
            p = D_80109310_mgresultduel[0];
            func_800E1504_name_81(D_80109310_mgresultduel[0], D_80109314_mgresultduel, scr.x, scr.y);
        } else {
            p = D_80109311_mgresultduel;
            func_800E1504_name_81(D_80109311_mgresultduel, D_80109314_mgresultduel, scr.x, scr.y);
        }
        HuPrcSleep(20);
        func_800F37E0_name_81(p, D_80109314_mgresultduel);
        HuPrcSleep(20);
        func_800E0E38_name_81();
    } else {
        HuPrcSleep(40);
    }
    func_80106730_mgresultduel();
    D_80109320_mgresultduel = func_80107AF4_mgresultduel;
}

const char D_80108EC0_mgresultduel[] = "bell";

extern UnkOmData D_80109324_mgresultduel;
extern s32 D_80109300_mgresultduel[3];
extern s16 D_8010930C_mgresultduel;
extern s16 D_80109302_mgresultduel;
void func_80032FC0_main(s16, s32, s32);
s16 func_800329B4_main(void *);
void func_80108818_mgresultduel(void);
void func_80108D28_mgresultduel(void);
void func_80108D30_mgresultduel(s16 model, s16 index, s16 motion);

void func_801084B0_mgresultduel(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(20, 5, 6, -1, NULL);
    D_80109324_mgresultduel.unk_00 = obj;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    func_8001C814_main(obj->model[1], 2, 2);
    data = DataRead(0xA007E);
    D_80109300_mgresultduel[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80109302_mgresultduel, 1, 0);
    func_80032FF8_main(D_80109302_mgresultduel, 0);
    D_8010930C_mgresultduel = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80109302_mgresultduel, 0, "c204n_0_DEF");
    D_80109300_mgresultduel[0] = D_800D1714_main[D_80109300_mgresultduel[0]].unk_00;
    data = DataRead(0xA0081);
    D_80109300_mgresultduel[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0084);
    D_80109300_mgresultduel[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80108D30_mgresultduel(obj->model[1], D_8010930C_mgresultduel, D_80109302_mgresultduel);
    obj->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[2], 0.0f, -5.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0xA0077);
    func_8000B460_main(obj, 2, 0xA0078);
    func_8000B460_main(obj, 3, 0xA007A);
    func_8000B460_main(obj, 4, 0xA007B);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], 700.0f, 300.0f, 1600.0f);
    Hu3DModelPosSet(obj->model[2], 700.0f, -5.0f, 1600.0f);
    omPrcSetDestructor(0, func_80108D28_mgresultduel);
    D_80109324_mgresultduel.objFunc = (void (*)(omObjData *))func_80108818_mgresultduel;
    while (TRUE) {
        D_80109324_mgresultduel.objFunc(obj);
        HuPrcVSleep();
    }
}

void func_80108818_mgresultduel(void) {
}

extern const f32 D_80108ED4_mgresultduel[5][3];
extern const f32 D_80108F10_mgresultduel[];
extern const f32 D_80108F18_mgresultduel[];
extern s16 D_80109306_mgresultduel;
f32 func_80018ACC_main(f32 *, f32 *, f32);
void func_8010654C_mgresultduel(void);

void func_80108820_mgresultduel(omObjData *obj) {
    f32 pts[4];
    f32 pos[3];
    omObjData *other;
    s32 seg;
    u8 flag;
    f32 t;
    f32 x;
    f32 z;
    f32 d;
    s8 i;
    s8 j;

    other = D_80109338_mgresultduel.unk_00;
    flag = 0;
    x = 700.0f;
    z = 1600.0f;
    Hu3DModelPosSet(obj->model[1], x, 300.0f, z);
    seg = 0;
    Hu3DModelPosSet(obj->model[2], x, -0.5f, z);
    HuPrcVSleep();
    t = 0.0f;
    while (TRUE) {
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 4; j++) {
                pts[j] = D_80108ED4_mgresultduel[j + seg][i];
            }
            pos[i] = func_80018ACC_main(pts, &D_80108F10_mgresultduel[seg], t);
        }
        t += 1.0f;
        if (D_80108F18_mgresultduel[seg] <= t) {
            seg++;
            if (seg + 3 >= 5) {
                break;
            }
        }
        Hu3DModelPosSet(obj->model[1], pos[0], pos[1], pos[2]);
        Hu3DModelPosSet(obj->model[2], pos[0], -0.5f, pos[2]);
        HuPrcVSleep();
    }
    x = pos[0];
    z = pos[2];
    Hu3DModelPosSet(obj->model[1], x, pos[1], z);
    Hu3DModelPosSet(obj->model[2], x, -0.5f, z);
    func_80108D30_mgresultduel(obj->model[1], D_8010930C_mgresultduel, D_80109306_mgresultduel);
    HuPrcSleep(12);
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[3]].unk02, 0, 10, 0);
    for (i = 0; i < 6; i++) {
        d = sindf(i * 15.0f) * 120.0f;
        Hu3DModelPosSet(obj->model[1], x, pos[1] - d, z);
        if (i >= 2 && !flag) {
            flag = 1;
            func_8010654C_mgresultduel();
        }
        HuPrcVSleep();
    }
    HuPrcSleep(2);
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
    for (i = 0; i < 12; i++) {
        d = cosdf(i * 7.5f) * 120.0f;
        Hu3DModelPosSet(obj->model[1], x, pos[1] - d, z);
        HuPrcVSleep();
    }
    x = HmfModelData[other->model[1]].pos.x;
    z = HmfModelData[other->model[1]].pos.z;
    Hu3DModelPosSet(obj->model[1], x, pos[1], z);
    Hu3DModelPosSet(obj->model[2], x, -0.5f, z);
    HuPrcVSleep();
    for (i = 0; i < 10; i++) {
        d = sindf(i * 9.0f) * 50.0f;
        Hu3DModelPosSet(obj->model[1], x, d + pos[1], z);
        HuPrcVSleep();
    }
    D_80109328_mgresultduel = func_80108818_mgresultduel;
}

void func_80108D28_mgresultduel(void) {
}

void func_80108D30_mgresultduel(s16 model, s16 index, s16 motion) {
    MotionLinkWork *work;

    if (index >= 0) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[index];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

void func_80108E04_mgresultduel(void) {
    D_80109328_mgresultduel = func_80108820_mgresultduel;
}

void func_80108E18_mgresultduel(void) {
    D_80109328_mgresultduel = func_80108E2C_mgresultduel;
}

extern s16 D_8010930A_mgresultduel;
extern s16 D_8010930C_mgresultduel;

void func_80108E2C_mgresultduel(omObjData *obj) {
    func_80108D30_mgresultduel(obj->model[1], D_8010930C_mgresultduel, D_8010930A_mgresultduel);
    D_80109328_mgresultduel = func_80108818_mgresultduel;
}

const f32 D_80108ED4_mgresultduel[5][3] = {
    { 1000.0f, 2000.0f, 1500.0f },
    { 600.0f, 600.0f, 1800.0f },
    { 300.0f, 50.0f, 2000.0f },
    { 0.0f, 300.0f, 2300.0f },
    { 0.0f, 800.0f, 2400.0f },
};

const f32 D_80108F10_mgresultduel[] = { 0.0f, 5.0f };

const f32 D_80108F18_mgresultduel[] = { 15.0f, 40.0f, 80.0f, 0.0f, 0.0f, 0.0f };

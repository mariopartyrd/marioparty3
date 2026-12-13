#include "common.h"
#include "overlays/minigame.h"

#define ANIMMDL_MAX 40

#define ANIMMDL_STATE_INVISIBLE -1
#define ANIMMDL_STATE_WAIT 0
#define ANIMMDL_STATE_ANIM 1

typedef struct {
    /* 0x00 */ s8 set;
    /* 0x04 */ s32 attr;
    /* 0x08 */ s8 state;
    /* 0x0A */ s16 modelId;
    /* 0x0C */ f32 freq;
    /* 0x10 */ f32 animTimer;
    /* 0x14 */ f32 animStart;
} AnimModelData; // Size 0x18

extern AnimModelData *D_8010E394_cheep_cheep_chase;

typedef struct UnkCheepCheepChase {
    /* 0x00 */ char unk_00[0x10];
    /* 0x10 */ u8 unk_10;
    /* 0x11 */ char unk_11[1];
    /* 0x12 */ s16 unk_12;
} UnkCheepCheepChase;

void func_801059BC_cheep_cheep_chase(void);

void func_8010D8FC_cheep_cheep_chase(s8);

void func_80105E74_cheep_cheep_chase(void);
void func_8010DDF4_cheep_cheep_chase(void);

void func_80105E50_cheep_cheep_chase(void);

void func_80105E18_cheep_cheep_chase(omObjData *obj);

typedef struct CheepCheepChaseSprite {
    /* 0x00 */ s8 active;
    /* 0x01 */ u8 sprite;
    /* 0x02 */ char unk_02[4];
} CheepCheepChaseSprite; // sizeof 0x6

extern CheepCheepChaseSprite *D_8010E390_cheep_cheep_chase;

typedef struct CheepChaseWork40 {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ s8 unk01;
    /* 0x02 */ char unk02[8];
    /* 0x0A */ s8 unk0A;
    /* 0x0B */ s8 unk0B;
    /* 0x0C */ s8 counter;
    /* 0x0D */ char unk0D[0xF];
    /* 0x1C */ s16 timer;
    /* 0x1E */ char unk1E[0x1E];
    /* 0x3C */ void (*func)(struct CheepChaseWork40 *);
} CheepChaseWork40; // sizeof 0x40
typedef struct CheepChaseSlot10 {
    /* 0x00 */ char unk00[5];
    /* 0x05 */ u8 active;
    /* 0x06 */ char unk06[0xA];
} CheepChaseSlot10; // sizeof 0x10
extern CheepChaseSlot10 *D_8010E398_cheep_cheep_chase;

extern s16 D_8010E380_cheep_cheep_chase;
void func_8010D7F4_cheep_cheep_chase(s8, CheepChaseWork40 *);

typedef struct CheepChaseList {
    /* 0x00 */ CheepChaseWork40 *nodes;
    /* 0x04 */ s8 count;
    /* 0x05 */ u8 unk05;
    /* 0x06 */ s8 heads[10];
} CheepChaseList;

void func_8001CF1C_main(HmfData *, HmfData *, f32, s16, s16, s32);

void func_801080C8_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010D6F4_cheep_cheep_chase(s32, s32, s32, s32, s32, void (*)(CheepChaseWork40 *), s32, s32);

void func_801059A0_cheep_cheep_chase(void) {
    func_801059BC_cheep_cheep_chase();
}

void func_8010D560_cheep_cheep_chase(void);
void func_80105BBC_cheep_cheep_chase(void);
void func_801076B4_cheep_cheep_chase(CheepChaseWork40 *);
void func_80105F50_cheep_cheep_chase(omObjData *);
void func_80105DD0_cheep_cheep_chase(omObjData *);
extern const s16 D_8010E050_cheep_cheep_chase[];
extern const s16 D_8010E05C_cheep_cheep_chase[];
extern const s16 D_8010E06C_cheep_cheep_chase[];

void func_801059BC_cheep_cheep_chase(void) {
    s32 camIndex;

    Hu3DAnimInit(50);
    func_800142A0_main(0x20);
    omInitObjMan(50, 0);
    func_8004A208_main();
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    func_8000B5F0_main(1);
    camIndex = func_8000B638_main();
    ScissorSet(camIndex, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(camIndex, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 4000.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_8010D560_cheep_cheep_chase();
    func_80105BBC_cheep_cheep_chase();
    func_8010D6F4_cheep_cheep_chase(0, 0, -1, 0, 0, func_801076B4_cheep_cheep_chase, 0, 0);
    omAddObj(100, 0, 0, -1, func_80105F50_cheep_cheep_chase);
    omAddObj(1000, 0, 0, -1, func_80105DD0_cheep_cheep_chase);
    func_80045010_main(D_8010E050_cheep_cheep_chase, 1);
    func_80045010_main(D_8010E05C_cheep_cheep_chase, 1);
    func_80045010_main(D_8010E06C_cheep_cheep_chase, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80105BBC_cheep_cheep_chase);

void func_80105DD0_cheep_cheep_chase(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_80105E18_cheep_cheep_chase;
    }
}

void func_80105E18_cheep_cheep_chase(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = (void *)func_80105E50_cheep_cheep_chase;
    }
}

void func_80105E50_cheep_cheep_chase(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_80105E74_cheep_cheep_chase(void) {
    if (CRot.x > 360.0f) {
        CRot.x -= 360.0f;
    } else if (CRot.x < 0.0f) {
        CRot.x += 360.0f;
    }
    if (CRot.y > 360.0f) {
        CRot.y -= 360.0f;
    } else if (CRot.y < 0.0f) {
        CRot.y += 360.0f;
    }
    func_8010D8FC_cheep_cheep_chase(0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80105F50_cheep_cheep_chase);

void func_8010619C_cheep_cheep_chase(void) {
    func_8010D8FC_cheep_cheep_chase(1);
    func_8010DDF4_cheep_cheep_chase();
    func_80105E74_cheep_cheep_chase();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801061C8_cheep_cheep_chase);

void func_8010636C_cheep_cheep_chase(void) {
    func_8010D8FC_cheep_cheep_chase(2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80106388_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E050_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E05C_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E06C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80106484_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010665C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801067B0_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80106978_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80106AA0_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E0C0_cheep_cheep_chase);

typedef struct CheepSetupInfo {
    /* 0x00 */ u8 pad;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ f32 speed;
    /* 0x08 */ char unk08[0x18];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char unk24[4];
} CheepSetupInfo;

typedef struct CheepSetupData {
    /* 0x00 */ char unk00[0x57];
    /* 0x57 */ u8 pad;
} CheepSetupData;

typedef struct CheepSpeedTbl {
    f32 v[8];
} CheepSpeedTbl;

extern s32 D_800A178C_main[][6];
extern CheepSpeedTbl D_8010E0C0_cheep_cheep_chase;
extern CheepSetupInfo *D_8010E364_cheep_cheep_chase;
extern f32 D_8010E370_cheep_cheep_chase[];
void func_8010B52C_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010BB9C_cheep_cheep_chase(CheepChaseWork40 *);
void func_8010732C_cheep_cheep_chase(omObjData *obj);

void func_80106E80_cheep_cheep_chase(omObjData *obj) {
    CheepSpeedTbl tbl;
    s32 k;
    s32 chr;
    s32 m0;
    s32 m2;
    CheepSetupData *data;

    k = 0x2A9;
    tbl = D_8010E0C0_cheep_cheep_chase;
    obj->work[0] = D_800EC280_minigame;
    chr = GwPlayer[D_800EC280_minigame].chr;
    m0 = D_800A178C_main[chr][0];
    m2 = D_800A178C_main[chr][2];
    func_800E1BA8_minigame(obj, m0, m2, D_800EC280_minigame, k, 0x2BD);
    obj->model[9] = func_8000B108_main(0x47000A, 0x2B9);
    func_8001C258_main(obj->model[9], 4, 4);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0xD), 1, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x3B), 1, 0);
    func_800E5A00_minigame(obj, 0x28, func_80017BB8_main(chr, 0x3C), 1, 0);
    func_800E5A00_minigame(obj, 0x2A, func_80017BB8_main(chr, 0x59), 1, 0);
    func_800E5A00_minigame(obj, 0x2B, func_80017BB8_main(chr, 0x5D), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x3E7);
    Hu3DModelScaleSet(obj->model[0], 0.7f, 0.7f, 0.7f);
    obj->trans.x = 300.0 - (D_8010E370_cheep_cheep_chase[D_800EC280_minigame] + 1.0f) * 120.0;
    obj->trans.y = 1060.0f;
    obj->trans.z = -600.0f;
    obj->rot.y = 180.0f;
    func_800E5690_minigame(obj, 0x2A);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    func_8001C258_main(obj->model[1], 4, 4);
    D_800EC280_minigame++;
    data = obj->data;
    D_8010E364_cheep_cheep_chase[obj->work[0]].pad = data->pad;
    D_8010E364_cheep_cheep_chase[obj->work[0]].unk01 = 0;
    D_8010E364_cheep_cheep_chase[obj->work[0]].speed = tbl.v[GwPlayer[obj->work[0]].chr] * 20.0f * 5.0f;
    D_8010E364_cheep_cheep_chase[obj->work[0]].unk20 = D_800CCF58_main[HmfModelData[obj->model[9]].unk02].unk02;
    func_8010D6F4_cheep_cheep_chase((s8)(obj->work[0] + 4), 9, obj->model[0], 0, 0, func_8010B52C_cheep_cheep_chase, 0, 0);
    func_8010D6F4_cheep_cheep_chase((s8)(obj->work[0] + 4), 8, obj->model[0], 1, 0, func_8010BB9C_cheep_cheep_chase, 1, 0);
    obj->func = func_8010732C_cheep_cheep_chase;
}

void func_8010D9E8_cheep_cheep_chase(CheepChaseList *list);

void func_8010732C_cheep_cheep_chase(omObjData *obj) {
    CheepChaseList *group = (CheepChaseList *)&D_8010E398_cheep_cheep_chase[obj->work[0] + 4];
    CheepChaseWork40 *ctx = group->nodes;
    s8 i;

    if (group->unk05) {
        func_8010D9E8_cheep_cheep_chase(group);
    }
    for (i = 0; i < 10; i++) {
        s8 funcId = group->heads[i];

        while (funcId != -1) {
            group->nodes[funcId].timer = obj->work[0];
            group->nodes[funcId].func(&ctx[funcId]);
            funcId = group->nodes[funcId].unk0B;
        }
    }
    func_800E4E30_minigame(obj);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80107440_cheep_cheep_chase);

void func_80107698_cheep_cheep_chase(void) {
    func_8010D8FC_cheep_cheep_chase(3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801076B4_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80107760_cheep_cheep_chase);

void func_80107BDC_cheep_cheep_chase(CheepChaseWork40 *work) {
    f32 t;

    switch (work->unk01) {
        case 0:
            work->counter = 0;
            work->unk01 = 1;
            break;
        case 1:
            t = work->counter * 0.025f * 90.0f;
            t = sindf(t);
            CZoom = t * 230.0f + 1670.0f;
            Center.x = t * -244.0f + -26.0f;
            Center.y = t * -343.0f + 327.0f;
            Center.z = t * 30.0f + -485.0f;
            CRot.x = t * -5.0f + 320.0f;
            CRot.y = t * -90.0f + 180.0f;
            if (++work->counter > 40.0f) {
                CZoom = 1900.0f;
                Center.x = -270.0f;
                Center.y = -16.0f;
                Center.z = -455.0f;
                CRot.x = 315.0f;
                CRot.y = 90.0f;
                func_8010D7F4_cheep_cheep_chase(0, work);
                func_8010D6F4_cheep_cheep_chase(0, 2, -1, 0, 0, func_801080C8_cheep_cheep_chase, 0, 0);
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80107E3C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801080C8_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80108170_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E170_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801085FC_cheep_cheep_chase);

void func_801088F8_cheep_cheep_chase(CheepChaseWork40 *work) {
    if (work->unk01 == 0) {
        work->timer = 0;
        work->unk01 = 1;
    }
    if (++work->timer >= 16) {
        work->timer = 15;
        func_8004AEF0_main(D_8010E380_cheep_cheep_chase, 15);
        func_8010D7F4_cheep_cheep_chase(1, work);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010896C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80108AF4_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80108C98_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80108F78_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801090E0_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801091FC_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801092B8_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801093CC_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80109444_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_801094C0_cheep_cheep_chase);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E1B8_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80109750_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_80109CAC_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010A08C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010A57C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010A938_cheep_cheep_chase);

void func_8010ACD8_cheep_cheep_chase(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    D_800CBB6E_main[temp_a0] = 0;
    D_800D20A1_main[temp_a0] = 0;
    D_800CDA7C_main[temp_a0] = 0;
    D_800D5558_main[temp_a0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010AD14_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010AF70_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010B148_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010B33C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010B52C_cheep_cheep_chase);

void func_8010B63C_cheep_cheep_chase(UnkCheepCheepChase *arg0, s16 arg1, u8 arg2) {
    arg0->unk_10 = arg2;
    arg0->unk_12 = arg1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E258_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010B648_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010BB9C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010BEA4_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010C004_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010C440_cheep_cheep_chase);

void func_8010C8EC_cheep_cheep_chase(s16 dst, s16 src, f32 rate, s32 start, s32 end, s32 flags) {
    HmfData *dstHmf = HmfModelData[dst].hmf;
    HmfData *srcHmf = HmfModelData[src].hmf;

    if (start == -1 || end == -1) {
        return;
    }
    func_8001CF1C_main(dstHmf, srcHmf, rate, start, end, flags);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010C988_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010CAD4_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010CBBC_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010D02C_cheep_cheep_chase);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010D198_cheep_cheep_chase);

typedef struct {
    s8 v[8];
} CheepChaseGroupSizes;
extern CheepChaseGroupSizes D_8010E350_cheep_cheep_chase;
void func_8010D62C_cheep_cheep_chase(CheepChaseList *group, s16 maxFuncs);
void func_8010D560_cheep_cheep_chase(void) {
    CheepChaseGroupSizes maxFuncs = D_8010E350_cheep_cheep_chase;
    s16 i;

    D_8010E394_cheep_cheep_chase = HuMemAllocTag(ANIMMDL_MAX * sizeof(AnimModelData), 31000);
    memset(D_8010E394_cheep_cheep_chase, 0, ANIMMDL_MAX * sizeof(AnimModelData));
    D_8010E398_cheep_cheep_chase = HuMemAllocTag(8 * sizeof(CheepChaseList), 31000);
    for (i = 0; i < 8; i++) {
        func_8010D62C_cheep_cheep_chase((CheepChaseList *)&D_8010E398_cheep_cheep_chase[i], maxFuncs.v[i]);
    }
}

void func_8010D62C_cheep_cheep_chase(CheepChaseList *group, s16 maxFuncs) {
    s16 i;

    group->nodes = HuMemAllocTag(maxFuncs * sizeof(CheepChaseWork40), 31000);
    memset(group->nodes, 0, maxFuncs * sizeof(CheepChaseWork40));
    memset(group->heads, -1, sizeof(group->heads));
    for (i = 0; i < maxFuncs; i++) {
        group->nodes[i].unk0B = -1;
    }
    group->unk05 = FALSE;
    group->count = maxFuncs;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", func_8010D6F4_cheep_cheep_chase);

void func_8010D7F4_cheep_cheep_chase(s8 index, CheepChaseWork40 *work) {
    u8 saved = work->unk0B;

    memset(work, 0, sizeof(CheepChaseWork40));
    work->unk0B = saved;
    D_8010E398_cheep_cheep_chase[index].active = 1;
}

void func_8010D85C_cheep_cheep_chase(s8 groupId) {
    CheepChaseList *group = (CheepChaseList *)&D_8010E398_cheep_cheep_chase[groupId];
    s8 i = 0;

    memset(group->nodes, 0, group->count * sizeof(CheepChaseWork40));
    memset(group->heads, -1, sizeof(group->heads));
    for (i = 0; i < group->count; i++) {
        group->nodes[i].unk0B = -1;
    }
}

void func_8010D9E8_cheep_cheep_chase(CheepChaseList *list);

void func_8010D8FC_cheep_cheep_chase(s8 groupId) {
    CheepChaseList *group = (CheepChaseList *)&D_8010E398_cheep_cheep_chase[groupId];
    CheepChaseWork40 *ctx = group->nodes;
    s8 i;

    if (group->unk05) {
        func_8010D9E8_cheep_cheep_chase(group);
    }
    for (i = 0; i < 10; i++) {
        s8 funcId = group->heads[i];

        while (funcId != -1) {
            group->nodes[funcId].func(&ctx[funcId]);
            funcId = group->nodes[funcId].unk0B;
        }
    }
}

void func_8010D9E8_cheep_cheep_chase(CheepChaseList *list) {
    CheepChaseWork40 *node = list->nodes;
    s8 i;

    for (i = 0; i < 10; i++) {
        list->heads[i] = -1;
    }
    for (i = 0; i < list->count; i++, node++) {
        if (node->unk00 != 0) {
            s32 bucket = node->unk0A;

            node->unk0B = list->heads[bucket];
            list->heads[bucket] = i;
        }
    }
    list->unk05 = 0;
}

s32 func_8010DA74_cheep_cheep_chase(void) {
    s32 sp0[6];

    return 0;
}

void func_8010DA84_cheep_cheep_chase(s16 id, s32 posX, s32 posY) {
    CheepCheepChaseSprite *entry = &D_8010E390_cheep_cheep_chase[id];

    if (entry->active != 0) {
        func_80054FF8_main(entry->sprite, 0, 0);
        HuSprAttrReset(entry->sprite, 0, 0x8000);
        func_80054904_main(entry->sprite, 0, posX, posY);
        entry->active = 2;
    }
}

void func_8010DB24_cheep_cheep_chase(s16 id) {
    CheepCheepChaseSprite *entry = &D_8010E390_cheep_cheep_chase[id];

    if (entry->active != 0) {
        HuSprAttrSet(entry->sprite, 0, 0x8000);
        entry->active = 1;
    }
}

void func_8010DB80_cheep_cheep_chase(void) {
    s32 sp0[4];
}

s32 func_8010DB8C_cheep_cheep_chase(s32 dir, s32 file, f32 freq, s32 arg4) {
    AnimModelData *animModel;
    HmfModel *hmfModel;
    s16 i;

    animModel = D_8010E394_cheep_cheep_chase;
    for (i = 0; i < ANIMMDL_MAX; i++, animModel++) {
        if (!animModel->set) {
            animModel->modelId = func_8000B108_main((dir << 16) | file, arg4);
            func_8001C258_main(animModel->modelId, 4, 4);
            hmfModel = &HmfModelData[animModel->modelId];
            hmfModel->unk40 = 0.0f;
            hmfModel->unk44 = 0.0f;
            if (hmfModel->hmf->unk98 != NULL) {
                hmfModel->hmf->unk98->unk08 = 0;
            }
            animModel->freq = freq;
            animModel->state = ANIMMDL_STATE_INVISIBLE;
            animModel->set = TRUE;
            break;
        }
    }
    return i;
}

s32 func_8010DC7C_cheep_cheep_chase(s16 animModelId, f32 posX, f32 posY, f32 posZ, f32 rotX, f32 rotY, f32 rotZ, f32 scale, f32 animStart) {
    AnimModelData *animModel;
    HmfModel *hmfModel;

    if (animModelId >= ANIMMDL_MAX) {
        return FALSE;
    }
    if (!D_8010E394_cheep_cheep_chase[animModelId].set) {
        return FALSE;
    }
    animModel = &D_8010E394_cheep_cheep_chase[animModelId];
    hmfModel = &HmfModelData[animModel->modelId];
    if ((hmfModel->unk18 & 4) && animModel->state == ANIMMDL_STATE_INVISIBLE) {
        Hu3DModelPosSet(animModel->modelId, posX, posY, posZ);
        Hu3DModelRotSet(animModel->modelId, rotX, rotY, rotZ);
        Hu3DModelScaleSet(animModel->modelId, scale, scale, scale);
        if (animStart == 0.0f) {
            func_8001C258_main(animModel->modelId, 4, 0);
            animModel->state = ANIMMDL_STATE_ANIM;
            animModel->animStart = 0.0f;
            animModel->animTimer = 0.0f;
            hmfModel->unk44 = animModel->freq;
        } else {
            animModel->state = ANIMMDL_STATE_WAIT;
            animModel->animStart = animStart;
            animModel->animTimer = 0.0f;
        }
        return TRUE;
    }
    return FALSE;
}

void func_8010DDF4_cheep_cheep_chase(void) {
    AnimModelData *animModel;
    HmfModel *hmfModel;
    s16 i;

    animModel = D_8010E394_cheep_cheep_chase;
    for (i = 0; i < ANIMMDL_MAX; i++, animModel++) {
        if (!animModel->set || animModel->state == ANIMMDL_STATE_INVISIBLE) {
            continue;
        }
        hmfModel = &HmfModelData[animModel->modelId];
        switch (animModel->state) {
            default:
                if (D_800CCF58_main[hmfModel->unk02].unk02 <= hmfModel->unk40) {
                    func_8001C258_main(animModel->modelId, 4, 4);
                    hmfModel->unk40 = 0.0f;
                    hmfModel->unk44 = 0.0f;
                    if (hmfModel->hmf->unk98 != NULL) {
                        hmfModel->hmf->unk98->unk08 = 0;
                    }
                    animModel->state = ANIMMDL_STATE_INVISIBLE;
                }
                break;
            case ANIMMDL_STATE_WAIT:
                if (animModel->animStart <= animModel->animTimer++) {
                    func_8001C258_main(animModel->modelId, 4, 0);
                    animModel->state = ANIMMDL_STATE_ANIM;
                    hmfModel->unk44 = animModel->freq;
                }
                break;
        }
    }
}

u8 func_8010DF48_cheep_cheep_chase(f32 *out, u8 *timer, f32 start, f32 end, f32 duration) {
    f32 t = *timer / duration;

    *out = start + (end - start) * t;
    if (++(*timer) > duration) {
        *timer = 0;
        *out = end;
        return TRUE;
    }
    return FALSE;
}

f32 func_8010DFC0_cheep_cheep_chase(f32 t, f32 p0, f32 p1, f32 p2) {
    f32 u = 1.0f - t;
    f32 ret;

    ret = u * u * p0;
    ret += 2.0f * u * t * p1;
    ret += u * u * p2; // Bug? Should be t * t * p2.
    return ret;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_26_cheep_cheep_chase/225740", D_8010E350_cheep_cheep_chase);

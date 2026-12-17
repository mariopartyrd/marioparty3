#include "common.h"

void func_80107858_awful_tower(void);

typedef struct AwfulTowerPlayerWork {
    /* 0x00 */ char unk00[0x54];
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[0x1E];
    /* 0x78 */ s32 unk78;
} AwfulTowerPlayerWork;

extern HmfModel *HmfModelData;
typedef struct HmfUnk98F {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
} HmfUnk98F;

extern s32 D_800A178C_main[][6];
void func_80108880_awful_tower(omObjData *, s32, s32, s32, f32, f32, s32);
void func_80108E8C_awful_tower(omObjData *);
extern s8 *D_8010D308_awful_tower;

extern s8 *D_8010D30C_awful_tower;

extern s8 *D_8010D310_awful_tower;

extern s8 *D_8010D314_awful_tower;

typedef struct AwfulTowerSpr24 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk04[0x20];
} AwfulTowerSpr24;
extern AwfulTowerSpr24 *D_800CBB60_main;
s16 func_800329B4_main(void *);

typedef struct AwfulWorkB4 {
    char pad0[3];
    u8 unk3;
    u8 unk4;
    char pad5[0xAF];
} AwfulWorkB4;
void func_800E13CC_minigame(omObjData *, f32, f32, f32, f32, f32, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);

extern s16 D_8010CB62_awful_tower[][2];
extern u32 D_8010D3DC_awful_tower;
extern s16 D_8010D3E4_awful_tower;
extern s8 D_8010D3FC_awful_tower;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_801059A0_awful_tower);

void func_8010600C_awful_tower(void) {
    func_80107858_awful_tower();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106028_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CCE0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD2C_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD34_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CD54_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_801061FC_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106A9C_awful_tower);

s32 func_80106C44_awful_tower(omObjData *src, omObjData *obj) {
    AwfulTowerPlayerWork *work = obj->data;

    GwPlayer[((AwfulTowerPlayerWork *)src->data)->player].gameCoin++;
    HuAudFXPlay(9);
    work->unk54 = 0;
    work->unk78 = 0;
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106CDC_awful_tower);

void func_80106E84_awful_tower(omObjData *obj) {
    AwfulWorkB4 *work;

    obj->model[0] = -1;
    obj->trans.x = obj->trans.y = obj->trans.z = 250.0f;
    work = HuMemAllocTag(0xB4, 0x7918);
    obj->data = work;
    memset(work, 0, 0xB4);
    work->unk3 = 1;
    func_800E13CC_minigame(obj, 50.0f, 100.0f, -50.0f, -50.0f, 50.0f, 50.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 6.0f);
    work->unk4 = 0;
    obj->func = NULL;
}

s16 func_80106F58_awful_tower(s32 dataNum, s16 *out) {
    void *data = DataRead(dataNum);
    s16 id = func_800329B4_main(data);
    s16 spr;

    HuMemMemoryFreePerm(data);
    spr = HmfSprModelCreate((void *)-1, 0x6B9, 0);
    *out = spr;
    D_800CBB60_main[(u16)spr].unk2 = id;
    return D_800CBB60_main[(u16)spr].unk0;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDC0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDD0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDDC_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDE8_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CDFC_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE10_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80106FDC_awful_tower);

void func_80107734_awful_tower(omObjData *obj) {
    f32 t;
    f32 sq;

    func_80107858_awful_tower();
    if (D_8010D3E4_awful_tower == 3) {
        if (D_8010D3DC_awful_tower == 1) {
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C8A8_main(obj->model[3], D_8010CB62_awful_tower[D_8010D3FC_awful_tower][0]);
        }
        if ((D_8010D3DC_awful_tower != 0) & (D_8010D3DC_awful_tower < 46)) {
            sq = D_8010D3DC_awful_tower / 45.0f;
            t = 1.0f - sq;
            sq = t * t;
            Hu3DModelPosSet(obj->model[3], 0.0f, sq * 700.0f + 4430.0, 300.0f);
        }
    }
    func_80049F98_main();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE40_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE50_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE60_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE70_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CE80_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80107858_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108880_awful_tower);

void func_80108CCC_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D308_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 0, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108D3C_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D30C_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 1, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108DAC_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D310_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 2, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

void func_80108E1C_awful_tower(omObjData *obj) {
    s32 chr = *D_8010D314_awful_tower;
    s32 motion = D_800A178C_main[chr][1];
    s32 model = D_800A178C_main[chr][0];

    func_80108880_awful_tower(obj, model, motion, 3, 0.0f, 0.0f, 0);
    obj->func = func_80108E8C_awful_tower;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CEE0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CEF0_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF30_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF40_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF48_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF64_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF68_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF74_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF7C_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF88_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF8C_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF90_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CF94_awful_tower);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", D_8010CFDC_awful_tower);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_25_awful_tower/21E010", func_80108E8C_awful_tower);

void func_8010CB1C_awful_tower(s16 model, s16 value) {
    HmfModel *m = &HmfModelData[model];

    ((HmfUnk98F *)m->hmf->unk98)->unk08 = value;
}

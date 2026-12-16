#include "common.h"

void func_80109C14_dorrie_dip(omObjData *);
typedef struct DorrieDip9B28Work {
    /* 0x00 */ char unk00[0x48];
    /* 0x48 */ f32 unk48[6];
    /* 0x60 */ s32 unk60[6];
} DorrieDip9B28Work;

void func_80108C6C_dorrie_dip(omObjData *);
extern omObjData *D_8010A248_dorrie_dip;
typedef struct DorrieDip8B98Work {
    /* 0x00 */ char unk00[0x48];
    /* 0x48 */ s32 unk48[6];
} DorrieDip8B98Work;

void func_801095FC_dorrie_dip(omObjData *);
extern omObjData *D_8010A24C_dorrie_dip;

typedef struct {
    /* 0x00 */ Vec pos;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ f32 unk1C;
} func_80108128_dorrie_dip_ObjData;

extern omObjData *D_8010A234_dorrie_dip;

typedef struct UnkBabyBowserBonkers {
    /* 0x00 */ char unk_00[0xE];
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ char unk_10[2];
} UnkBabyBowserBonkers; // sizeof 0x12

extern UnkBabyBowserBonkers *D_8010BCAC_baby_bowser_bonkers;

extern s32 D_8010A250_dorrie_dip;

void func_80107D08_dorrie_dip(void);

void func_80106BEC_dorrie_dip(void);

void func_801074F8_dorrie_dip(void);

void func_80108174_dorrie_dip(void);

void func_801081D4_dorrie_dip(void);

void func_80108484_dorrie_dip(void);

void func_801086A4_dorrie_dip(void);

void func_8010872C_dorrie_dip(void);

void func_801090F0_dorrie_dip(void);

void func_8010930C_dorrie_dip(void);

void func_80109738_dorrie_dip(void);

void func_800557A0_main(void);

typedef struct DorrieDipFishData {
    /* 0x00 */ f32 x[6];
    /* 0x18 */ f32 y[6];
    /* 0x30 */ f32 z[6];
    /* 0x48 */ char unk48[0x18];
    /* 0x60 */ s32 flags[6];
} DorrieDipFishData;

typedef struct DorrieDipAngleData {
    /* 0x00 */ u32 flags[6];
    /* 0x18 */ f32 angle[6];
} DorrieDipAngleData;
extern omObjData *D_8010A260_dorrie_dip;
extern omObjData *D_8010A230_dorrie_dip;
extern f32 D_8010A22C_dorrie_dip;

extern s32 D_8010A200_dorrie_dip;
void func_80107EE0_dorrie_dip(omObjData *);

typedef struct DorrieDipFishWork {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ f32 dist[5];
    /* 0x28 */ char unk28[0x14];
    /* 0x3C */ s32 timer[5];
    /* 0x50 */ char unk50[0x50];
    /* 0xA0 */ u32 flags[5];
} DorrieDipFishWork;
extern omObjData *D_8010A23C_dorrie_dip;

extern s32 D_8010A1FC_dorrie_dip;
void func_80106E14_dorrie_dip(omObjData *, s32);

extern omObjData *D_8010A238_dorrie_dip;
typedef struct DorrieDipFlags {
    /* 0x00 */ u32 flags;
} DorrieDipFlags;

extern f32 D_800EB774_minigame;
extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC280_minigame;
extern u8 D_8010A040_dorrie_dip[];
extern s8 D_8010A1F8_dorrie_dip;
void func_80021BE0_main(void *, s32);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105B44_dorrie_dip(f32, f32, f32, f32, f32, f32, f32);
void func_80105C7C_dorrie_dip(omObjData *);
void func_8010601C_dorrie_dip(void);
void func_80106538_dorrie_dip(void);
void func_80106DB8_dorrie_dip(s32);
void func_80107690_dorrie_dip(void);
void func_80107D58_dorrie_dip(void);
void func_80108800_dorrie_dip(void);
void func_80108B98_dorrie_dip(void);
void func_80109520_dorrie_dip(void);
void func_801096F0_dorrie_dip(void);
void func_80109978_dorrie_dip(void);
void func_80109B28_dorrie_dip(void);

void func_801059A0_dorrie_dip(void) {
    omObjData *obj;

    omInitObjMan(30, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_80105B44_dorrie_dip(500.0f, 345.0f, 0.0f, 0.0f, 0.0f, 190.0f, 0.0f);
    omOutView(obj);
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(D_8010A040_dorrie_dip);
    D_800EBE28_minigame = 0;
    D_800EC280_minigame = 0;
    func_800E18D8_minigame();
    D_800EB774_minigame = 1.0f;
    WipeCreateIn(0xFF, 16);
    func_80108800_dorrie_dip();
    omAddObj(80, 0, 0, -1, func_80105C7C_dorrie_dip);
    func_8010601C_dorrie_dip();
    func_80106538_dorrie_dip();
    omAddObj(4, 10, 60, -1, (void (*)(omObjData *))func_80106DB8_dorrie_dip);
    func_80107690_dorrie_dip();
    func_80107D58_dorrie_dip();
    func_80108B98_dorrie_dip();
    func_80109520_dorrie_dip();
    func_801096F0_dorrie_dip();
    func_80109978_dorrie_dip();
    func_80109B28_dorrie_dip();
    D_8010A1F8_dorrie_dip = 0;
}

extern s32 D_8010A1F4_dorrie_dip;
s32 func_8000B638_main(void);

void func_80105B44_dorrie_dip(f32 zoom, f32 rx, f32 ry, f32 rz, f32 cx, f32 cy, f32 cz) {
    func_8000B5F0_main(1);
    D_8010A1F4_dorrie_dip = func_8000B638_main();
    ScissorSet(D_8010A1F4_dorrie_dip, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(D_8010A1F4_dorrie_dip, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CZoom = zoom;
    CRot.x = rx;
    CRot.y = ry;
    CRot.z = rz;
    Center.x = cx;
    Center.y = cy;
    Center.z = cz;
    Hu3DCamSetPerspective(D_8010A1F4_dorrie_dip, 41.5f, 80.0f, 8000.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80105C7C_dorrie_dip);

void func_80105FD0_dorrie_dip(void) {
    func_8004AB0C_main(30);
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        GMesClose();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_8010601C_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80106210_dorrie_dip);

void func_801064FC_dorrie_dip(void) {
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    s32 i;

    for (i = 0; i < 6; i++) {
        angles->flags[i] |= 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80106538_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80106668_dorrie_dip);

void func_80106BC0_dorrie_dip(void) {
    omAddPrcObj(func_80106BEC_dorrie_dip, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80106BEC_dorrie_dip);

void func_80106D50_dorrie_dip(void) {
    omObjData *obj = D_8010A238_dorrie_dip;

    ((DorrieDipFlags *)obj->data)->flags |= 4;
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
}

void func_80106DB8_dorrie_dip(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            D_8010A1FC_dorrie_dip = i;
            break;
        }
    }
    func_80106E14_dorrie_dip(arg0, D_8010A1FC_dorrie_dip);
}

typedef struct DorrieMotTbl {
    s32 v[8];
} DorrieMotTbl;

typedef struct DorrieSetupData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 unk3C;
} DorrieSetupData;

extern s32 D_800A178C_main[][6];
extern DorrieMotTbl D_8010A094_dorrie_dip;
extern DorrieMotTbl D_8010A0B4_dorrie_dip;
extern DorrieMotTbl D_8010A0D4_dorrie_dip;
extern DorrieMotTbl D_8010A0F4_dorrie_dip;
extern DorrieMotTbl D_8010A114_dorrie_dip;
extern DorrieMotTbl D_8010A134_dorrie_dip;
extern DorrieMotTbl D_8010A154_dorrie_dip;
extern DorrieMotTbl D_8010A174_dorrie_dip;
extern s32 D_8010A240_dorrie_dip;
extern omObjData *D_800EC598_minigame[];
void func_80107360_dorrie_dip(omObjData *);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_80106E14_dorrie_dip(omObjData *obj, s32 player) {
    DorrieMotTbl t0 = D_8010A094_dorrie_dip;
    DorrieMotTbl t1 = D_8010A0B4_dorrie_dip;
    DorrieMotTbl t2 = D_8010A0D4_dorrie_dip;
    DorrieMotTbl t3 = D_8010A0F4_dorrie_dip;
    DorrieMotTbl t4 = D_8010A114_dorrie_dip;
    DorrieMotTbl t5 = D_8010A134_dorrie_dip;
    DorrieMotTbl t6 = D_8010A154_dorrie_dip;
    DorrieMotTbl t7 = D_8010A174_dorrie_dip;
    DorrieSetupData *data;
    s32 chr;
    s32 m0;
    s32 m3;

    D_800EC598_minigame[(u16)D_800EC280_minigame++] = obj;
    chr = GwPlayer[player].chr;
    m0 = D_800A178C_main[chr][0];
    m3 = D_800A178C_main[chr][3];
    func_800E1BA8_minigame(obj, m0, m3, (u16)player, 0x20A99, 0x20A99);
    data = obj->data;
    obj->model[3] = func_8000B108_main(3, 0x6DD);
    obj->model[4] = func_8000B108_main(4, 0x6DD);
    obj->model[6] = func_8000B108_main(5, 0x6DD);
    obj->model[5] = func_8000B108_main(6, 0x6DD);
    obj->model[7] = func_8000B108_main(8, 0x6DD);
    obj->model[8] = func_8000B108_main(7, 0x6DD);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, t0.v[chr]), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, t1.v[chr]), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, t2.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, t3.v[chr]), 1, 0x78);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, t4.v[chr]), 1, 0x78);
    func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, t5.v[chr]), 2, 0);
    func_800E5A00_minigame(obj, 8, func_80017BB8_main(chr, t6.v[chr]), 1, 0x1D);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, t7.v[chr]), 0, 0);
    omSetTra(obj, 50.0f, 133.0f, 0.0f);
    data->unk3C = 270.0f;
    func_800E149C_minigame(obj, 0, 2);
    func_800E149C_minigame(obj, 1, 2);
    func_800E149C_minigame(obj, 2, 2);
    func_800E149C_minigame(obj, 3, 2);
    func_800E149C_minigame(obj, 4, 2);
    func_800E5690_minigame(obj, 0);
    D_8010A240_dorrie_dip = 0;
    obj->func = func_80107360_dorrie_dip;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80107360_dorrie_dip);

void func_801074CC_dorrie_dip(void) {
    omAddPrcObj(func_801074F8_dorrie_dip, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_801074F8_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80107690_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_801079D4_dorrie_dip);

void func_80107D08_dorrie_dip(void) {
    DorrieDipFishWork *work = D_8010A23C_dorrie_dip->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        work->flags[i] |= 2;
        work->timer[i] = 0;
        work->dist[i] = 1500.0f;
    }
}

void func_80107D58_dorrie_dip(void) {
    omObjData *obj = omAddObj(0xFE, 2, 3, -1, func_80107EE0_dorrie_dip);
    func_80108128_dorrie_dip_ObjData *work;
    DorrieDipAngleData *angles;

    obj->data = HuMemAllocTag(sizeof(func_80108128_dorrie_dip_ObjData), 0x7918);
    D_8010A234_dorrie_dip = obj;
    work = obj->data;
    angles = D_8010A230_dorrie_dip->data;
    obj->model[0] = func_8000B108_main(0xA00EE, 0x4B9);
    obj->model[1] = func_8000B108_main(9, 0x4A9);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F6);
    func_8000B460_main(obj, 2, 0xA00F1);
    func_8001C814_main(obj->model[0], 2, 2);
    work->pos.x = sindf(angles->angle[D_8010A200_dorrie_dip]) * 450.0f;
    work->pos.y = 1500.0f;
    work->pos.z = cosdf(angles->angle[D_8010A200_dorrie_dip]) * 450.0f;
    work->unk1C = 30.0f;
    work->unk10 = 0;
    work->unk14 = 0;
    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80107EE0_dorrie_dip);

void func_80108128_dorrie_dip(void) {
    func_80108128_dorrie_dip_ObjData *temp_data = D_8010A234_dorrie_dip->data;

    temp_data->unk14 |= 1;
    temp_data->unk0C = 0;
}

void func_80108148_dorrie_dip(void) {
    omAddPrcObj(func_80108174_dorrie_dip, 80, 0, 0);
}

void func_80108174_dorrie_dip(void) {
    func_80107D08_dorrie_dip();
    HuPrcSleep(0x1E);
    func_80108128_dorrie_dip();
    omDelPrcObj(NULL);
}

void func_801081A8_dorrie_dip(void) {
    omAddPrcObj(func_801081D4_dorrie_dip, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_801081D4_dorrie_dip);

void func_80108458_dorrie_dip(void) {
    omAddPrcObj(func_80108484_dorrie_dip, 80, 0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A094_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A0B4_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A0D4_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A0F4_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A114_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A134_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A154_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A174_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A194_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80108484_dorrie_dip);

void func_80108678_dorrie_dip(void) {
    omAddPrcObj(func_801086A4_dorrie_dip, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_801086A4_dorrie_dip);

void func_80108700_dorrie_dip(void) {
    omAddPrcObj(func_8010872C_dorrie_dip, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_8010872C_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80108800_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_8010898C_dorrie_dip);

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

void func_80108A74_dorrie_dip(s16 model, char *name, s32 arg2, Vec *out) {
    f32 mtx[4][4];
    f32 res[4][4];
    f32 hook[4][4];
    HmfModel *m;

    func_80016B00_main(model, arg2, name, hook);
    m = &HmfModelData[model];
    func_80088800_main(mtx, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(mtx, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(mtx, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(hook, mtx, res);
    out->x = res[0][0] + res[1][0] + res[2][0] + res[3][0];
    out->y = res[0][1] + res[1][1] + res[2][1] + res[3][1];
    out->z = res[0][2] + res[1][2] + res[2][2] + res[3][2];
}

void func_80108B98_dorrie_dip(void) {
    s32 tag = 0xA3D;
    omObjData *obj;
    DorrieDip8B98Work *work;
    s32 i;

    obj = omAddObj(255, 6, 0, -1, func_80108C6C_dorrie_dip);
    D_8010A248_dorrie_dip = obj;
    work = obj->data = HuMemAllocTag(0x60, 31000);
    for (i = 0; i < 6; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5D0008, tag);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
        }
        work->unk48[i] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80108C6C_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80108EA0_dorrie_dip);

void func_801090C4_dorrie_dip(void) {
    omAddPrcObj(func_801090F0_dorrie_dip, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_801090F0_dorrie_dip);

void func_801092E0_dorrie_dip(void) {
    omAddPrcObj(func_8010930C_dorrie_dip, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_8010930C_dorrie_dip);

void func_80109520_dorrie_dip(void) {
    s32 tag = 0x69D;
    omObjData *obj;
    s32 *flags;
    s32 i;

    obj = omAddObj(255, 9, 0, -1, func_801095FC_dorrie_dip);
    D_8010A24C_dorrie_dip = obj;
    flags = obj->data = HuMemAllocTag(0x24, 31000);
    for (i = 0; i < 9; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5F000C, tag);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
        }
        flags[i] = 0;
    }
    D_8010A250_dorrie_dip = 0;
}

void func_801095FC_dorrie_dip(omObjData *obj) {
    s32 *data = obj->data;
    s32 i;
    s16 model;
    s32 *flags;

    for (i = 0; i < 9; i++) {
        flags = (s32 *)(i * 4 + (s32)data);
        if (*flags & 1) {
            model = obj->model[i];
            if (HmfModelData[model].unk40 >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
                func_8001C258_main(model, 4, 4);
                *flags &= ~1;
            }
        }
    }
}

void func_801096F0_dorrie_dip(void) {
    omAddPrcObj(func_80109738_dorrie_dip, 80, 0, 0);
}

void func_8010971C_dorrie_dip(void) {
    D_8010A250_dorrie_dip &= ~2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80109738_dorrie_dip);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80109978_dorrie_dip);

void func_80109B28_dorrie_dip(void) {
    s32 tag = 0x6BD;
    omObjData *obj;
    DorrieDip9B28Work *work;
    s32 i;

    obj = omAddObj(255, 6, 0, -1, func_80109C14_dorrie_dip);
    D_8010A260_dorrie_dip = obj;
    work = obj->data = HuMemAllocTag(0x78, 31000);
    for (i = 0; i < 6; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5F000D, tag);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
        }
        work->unk60[i] = 0;
        work->unk48[i] = 1.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80109C14_dorrie_dip);

void func_80109E1C_dorrie_dip(s32 index) {
    DorrieDipFishData *fish = D_8010A260_dorrie_dip->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;

    fish->flags[index] |= 1;
    fish->x[index] = sindf(angles->angle[index]) * 450.0f;
    fish->y[index] = D_8010A22C_dorrie_dip;
    fish->z[index] = cosdf(angles->angle[index]) * 450.0f;
    func_8001C258_main(D_8010A260_dorrie_dip->model[index], 4, 0);
    func_8001C814_main(D_8010A260_dorrie_dip->model[index], 2, 2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", func_80109F00_dorrie_dip);

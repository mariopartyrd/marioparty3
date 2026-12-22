#include "common.h"

extern s16 D_8010C9C2_mpiq;
extern s32 D_8010C9D8_mpiq;
extern s32 fontcolor;
extern u8 D_800D6A90_main;
extern s16 D_8010CA00_mpiq;
extern omObjData *D_8010CAC0_mpiq[];

typedef struct MpiqPanelWork {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 speed;
    /* 0x0C */ f32 baseY;
    /* 0x10 */ s32 flags;
    /* 0x14 */ s32 timer;
    /* 0x18 */ s32 player;
    /* 0x1C */ f32 scale;
    /* 0x20 */ s32 alpha;
    /* 0x24 */ s16 unk24;
} MpiqPanelWork; // sizeof 0x28

void func_80105E14_mpiq(s32, s32);

void func_80107168_mpiq(omObjData *);

extern s32 D_8010CA90_mpiq[];
extern s32 D_8010CAA0_mpiq[];

void func_800557A0_main(void);

extern omObjData *D_800EC598_minigame[];
void func_800E5798_minigame(omObjData *, s32);
void func_800E58F8_minigame(omObjData *, s32, s32);
extern omObjData *D_8010CA80_mpiq[];

void func_8010C558_mpiq(omObjData *);

typedef struct MpiqTimerWork {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s32 timer;
} MpiqTimerWork;
extern omObjData *D_8010CAD4_mpiq;
void func_8001C258_main(s16, s32, s32);

s32 print8(u16 x, u16 y, char *src);

typedef struct MpiqPlayerWork {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 x;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 y[4];
    /* 0x28 */ f32 scale[4];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u32 flags;
    /* 0x40 */ s32 unk40;
} MpiqPlayerWork;
extern omObjData *D_8010CAD8_mpiq[];

typedef struct MpiqHostWork {
    /* 0x00 */ u32 flags;
} MpiqHostWork;
extern omObjData *D_8010CAD0_mpiq;

typedef struct MpiqWork {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ s32 flags;
} MpiqWork;
extern omObjData *D_8010CA78_mpiq;

void func_80107DE0_mpiq(omObjData *);

void func_80107FC4_mpiq(void);
void *HuMemAllocTag(s32 size, s16 tag);
typedef struct MpiqObjData8 {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
} MpiqObjData8;

void func_8000BE5C_main(u16, f32, f32);
extern u16 D_8010C9E0_mpiq;

s32 func_8000B638_main(void);
extern s32 D_8010C9B4_mpiq;

extern f32 D_8010CAAC_mpiq[];

void func_8004AD70_main(void);
s32 func_800E6F40_minigame(omObjData *);
void func_80105D60_mpiq(void);
extern u8 D_8010C686_mpiq[];

extern s32 D_8010C9BC_mpiq;
extern s16 D_8010C9C0_mpiq;

extern s32 D_8010C9E8_mpiq[];
void func_800DDD94_minigame(omObjData *);

void func_801069F8_mpiq(s32 player);

typedef struct MpiqCpuPress {
    /* 0x00 */ s32 jumpDelay;
    /* 0x04 */ s32 pressDelay;
    /* 0x08 */ u16 button;
    /* 0x0A */ char unk0A[2];
} MpiqCpuPress;
extern MpiqCpuPress D_8010CA08_mpiq[];

typedef struct MpiqHeightTable {
    /* 0x00 */ f32 height[8];
} MpiqHeightTable;
extern const MpiqHeightTable D_8010C8E4_mpiq;

void func_80108A3C_mpiq(f32, f32, f32, f32, f32, f32, f32);
void func_80107D70_mpiq(void);
void func_80107F28_mpiq(void);
void func_8010C5B8_mpiq(void);
void func_80105DA4_mpiq(s32);
void func_80105DC0_mpiq(s32);
void func_80105DDC_mpiq(s32);
void func_80105DF8_mpiq(s32);
extern f32 D_800EB774_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s32 D_800EBE24_minigame;
extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC280_minigame;
extern u8 D_8010C680_mpiq[];
extern s8 D_8010C9B8_mpiq;
extern s16 D_8010C9BA_mpiq;
extern s32 D_8010C9F8_mpiq;
extern s32 D_8010C9FC_mpiq;
extern s32 D_8010D020_mpiq;
void func_80021BE0_main(void *, s32);
void func_80045C2C_main(void);
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s32);
void func_800E5EA0_minigame(void *);
void func_80105C60_mpiq(omObjData *);
void func_80106B5C_mpiq(void);
void func_80106E98_mpiq(void);
void func_8010720C_mpiq(void);
void func_80107584_mpiq(void);
void func_80108178_mpiq(void);
void func_80108688_mpiq(void);
void func_80108B74_mpiq(void);
void func_80109414_mpiq(void);
void func_8010B0CC_mpiq(void);

typedef struct MpiqMarkWork {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ s32 flags;
    /* 0x0C */ f32 scale;
} MpiqMarkWork;
extern omObjData *D_8010CAE8_mpiq;
extern u16 D_8010CAEC_mpiq[3];
extern s16 D_8010CAF2_mpiq[];
void func_80108D10_mpiq(void);
void func_80108E20_mpiq(omObjData *);
void func_80109018_mpiq(void);

typedef struct MpiqHeights {
    f32 y[3];
} MpiqHeights;
extern const MpiqHeights D_8010C8A8_mpiq;
extern f32 D_8010CAB0_mpiq[];
void func_800E13CC_minigame(omObjData *, f32, f32, f32, f32, f32, f32);
void func_8010747C_mpiq(omObjData *obj);

void func_8001FA68_main(s16);
void func_80107774_mpiq(omObjData *obj);

void func_80108494_mpiq(omObjData *obj);

extern s32 D_8010C6B8_mpiq;
extern s32 D_8010CAF8_mpiq;
void func_80037114_main(s16, f32, f32);
void func_800E12EC_minigame(omObjData *, f32);

s32 func_8010C4C0_mpiq(s32 index);
void func_800E5798_minigame(omObjData *, s32);
void func_800E58F8_minigame(omObjData *, s32, s32);

#define MPIQ_ANSWER(btn, answer, mark)                                                                         \
    if ((pad & 0xE000) == (btn)) {                                                                             \
        D_8010C6B8_mpiq = (answer);                                                                            \
        func_800E58F8_minigame(obj, 0x26, 0);                                                                  \
        func_800E5798_minigame(obj, 0x27);                                                                     \
        while (HmfModelData[obj->model[0]].unk40 < D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) { \
            HuPrcVSleep();                                                                                     \
        }                                                                                                      \
        func_800E5798_minigame(obj, 0x28);                                                                     \
        HuPrcSleep(2);                                                                                         \
        work->flags |= (mark) | 1;                                                                             \
        HuPrcSleep(30);                                                                                        \
        work->flags |= 2;                                                                                      \
        D_8010C9C0_mpiq &= ~0x20;                                                                              \
    }

typedef struct MpiqBounceTable {
    /* 0x00 */ f32 y[12];
} MpiqBounceTable;
extern const MpiqBounceTable D_8010C8B4_mpiq;
extern s16 D_8010C9BE_mpiq;
s16 func_801089D0_mpiq(omObjData *, omObjData *);
void func_80107E90_mpiq(f32, f32, f32);
void func_800E561C_minigame(omObjData *, s32);

extern s32 D_8010CBD0_mpiq[];

extern s32 D_8010CBD0_mpiq[];
extern s32 D_8010CC10_mpiq[];
extern s32 D_8010D010_mpiq;
extern s32 D_8010C6BC_mpiq[];
extern s16 D_8010C9BE_mpiq;

extern s16 D_8010CA38_mpiq[];
extern s32 D_8010CA50_mpiq[];
extern s32 D_8010CB00_mpiq[][4];
extern s32 D_8010CBCC_mpiq;
extern s32 D_8010CBD0_mpiq[];
s32 func_801096C0_mpiq(s32 arg0, s32 arg1);
void func_8010A010_mpiq(s32 index);
void func_8010A184_mpiq(s32 index);
s16 func_8010AB44_mpiq(s32 index, s32 choice);

void func_801059A0_mpiq(void) {
    omObjData *obj;

    omInitObjMan(40, 20);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    func_80045C2C_main();
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_80108A3C_mpiq(2000.0f, 0.0f, 0.0f, 0.0f, 0.0f, 420.0f, 0.0f);
    omOutView(obj);
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(D_8010C680_mpiq);
    WipeCreateIn(0xFF, 16);
    D_800EBE28_minigame = 0;
    D_800EC280_minigame = 0;
    func_800E18D8_minigame();
    D_800EB774_minigame = 1.0f;
    D_8010C9F8_mpiq = 0;
    D_8010D020_mpiq = 0x3A;
    func_800E19F0_minigame(1);
    func_8005A6B0_main();
    func_80106B5C_mpiq();
    func_8010720C_mpiq();
    D_8010CA00_mpiq = -1;
    omSetStatBit(omAddObj(0x5000, 0, 0, -1, (void (*)(omObjData *))func_8010C5B8_mpiq), 0xA0);
    omAddObj(4, 10, 60, -1, (void (*)(omObjData *))func_80105DA4_mpiq);
    omAddObj(4, 10, 60, -1, (void (*)(omObjData *))func_80105DC0_mpiq);
    omAddObj(4, 10, 60, -1, (void (*)(omObjData *))func_80105DDC_mpiq);
    omAddObj(4, 10, 60, -1, (void (*)(omObjData *))func_80105DF8_mpiq);
    D_8010C9C2_mpiq = 1;
    func_80108B74_mpiq();
    D_8010C9FC_mpiq = 0;
    func_80109414_mpiq();
    omAddPrcObj(func_8010B0CC_mpiq, 0x5000, 0x1000, 0);
    func_80108688_mpiq();
    func_80108178_mpiq();
    omAddPrcObj(func_80106E98_mpiq, 0x4700, 0x1000, 0);
    omAddObj(0x5000, 0, 0, -1, func_80105C60_mpiq);
    func_80107584_mpiq();
    func_80107D70_mpiq();
    func_80107F28_mpiq();
    D_8010C9B8_mpiq = 0;
    D_8010C9BA_mpiq = 0;
    D_800EBE24_minigame = 0;
    D_800EB930_minigame = 49;
    D_800EB932_minigame = 60;
}

void func_80105C60_mpiq(omObjData *obj) {
    if (D_800D530C_main != 0) {
        func_8004AD70_main();
        HuAudSeqFadeOut(30);
        WipeCreateOut(0, 20);
    }
    switch ((u8)func_800E6F40_minigame(obj)) {
        case 3:
            if (D_8010C9D8_mpiq != -1) {
                D_8010C686_mpiq[0] = 0;
                D_8010C686_mpiq[0x12] = D_8010C9D8_mpiq;
            } else {
                D_8010C686_mpiq[0] = 4;
            }
            break;
        case 5:
            if (D_8010C9D8_mpiq != -1) {
                GwPlayer[D_8010C9D8_mpiq].bonusCoin += 10;
            }
            WipeCreateOut(0, 20);
            obj->func = (void (*)(omObjData *))func_80105D60_mpiq;
            break;
        case 0:
        case 1:
        case 2:
        case 4:
            break;
    }
}

void func_80105D60_mpiq(void) {
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        GMesClose();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

void func_80105DA4_mpiq(s32 arg0) {
    func_80105E14_mpiq(arg0, 0);
}

void func_80105DC0_mpiq(s32 arg0) {
    func_80105E14_mpiq(arg0, 1);
}

void func_80105DDC_mpiq(s32 arg0) {
    func_80105E14_mpiq(arg0, 2);
}

void func_80105DF8_mpiq(s32 arg0) {
    func_80105E14_mpiq(arg0, 3);
}

typedef struct MpiqMotTbl {
    s32 v[8];
} MpiqMotTbl;
typedef struct MpiqSetupData {
    /* 0x000 */ char unk000[0x10C];
    /* 0x10C */ s16 (*unk10C)(void);
} MpiqSetupData;
extern s32 D_800A178C_main[][6];
extern f32 D_8010C6A8_mpiq[];
extern MpiqMotTbl D_8010C718_mpiq;
extern MpiqMotTbl D_8010C738_mpiq;
extern MpiqMotTbl D_8010C758_mpiq;
extern MpiqMotTbl D_8010C778_mpiq;
extern MpiqMotTbl D_8010C798_mpiq;
extern MpiqMotTbl D_8010C7B8_mpiq;
extern MpiqMotTbl D_8010C7D8_mpiq;
extern MpiqMotTbl D_8010C7F8_mpiq;
extern MpiqMotTbl D_8010C818_mpiq;
extern MpiqMotTbl D_8010C838_mpiq;
extern MpiqMotTbl D_8010C858_mpiq;
extern MpiqMotTbl D_8010C878_mpiq;
extern s32 D_8010C9C8_mpiq[];
void func_8010651C_mpiq(omObjData *);
s16 func_80106658_mpiq(void);
void func_80012D0C_main(s32, f32, f32 *, f32 *);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_80105E14_mpiq(s32 arg0, s32 player) {
    f32 in[2];
    f32 out[3];
    MpiqMotTbl t0 = D_8010C718_mpiq;
    MpiqMotTbl t1 = D_8010C738_mpiq;
    MpiqMotTbl t2 = D_8010C758_mpiq;
    MpiqMotTbl t3 = D_8010C778_mpiq;
    MpiqMotTbl t4 = D_8010C798_mpiq;
    MpiqMotTbl t5 = D_8010C7B8_mpiq;
    MpiqMotTbl t6 = D_8010C7D8_mpiq;
    MpiqMotTbl t7 = D_8010C7F8_mpiq;
    MpiqMotTbl t8 = D_8010C818_mpiq;
    MpiqMotTbl t9 = D_8010C838_mpiq;
    MpiqMotTbl t10 = D_8010C858_mpiq;
    MpiqMotTbl t11 = D_8010C878_mpiq;
    omObjData *obj = (omObjData *)arg0;
    MpiqSetupData *data;
    s32 chr;
    s32 m0;
    s32 m1;
    s32 k1;
    s32 k2;

    D_800EC598_minigame[(u16)D_800EC280_minigame++] = obj;
    m0 = D_800A178C_main[GwPlayer[player].chr][0];
    m1 = D_800A178C_main[GwPlayer[player].chr][1];
    k1 = 0x20AB9;
    k2 = 0x20A99;
    func_800E1BA8_minigame(obj, m0, m1, (u16)player, k1, k2);
    data = obj->data;
    chr = GwPlayer[player].chr;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, t0.v[chr]), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, t1.v[chr]), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, t2.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, t3.v[chr]), 1, 0x78);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, t4.v[chr]), 1, 0x78);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, t5.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, t6.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0x28, func_80017BB8_main(chr, t7.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0x29, func_80017BB8_main(chr, t8.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0x2A, func_80017BB8_main(chr, t9.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0x2B, func_80017BB8_main(chr, t10.v[chr]), 1, 0);
    func_800E5A00_minigame(obj, 0x21, func_80017BB8_main(chr, t11.v[chr]), 1, 0);
    in[0] = D_8010C6A8_mpiq[player];
    in[1] = 180.0f;
    func_80012D0C_main(0, CZoom, in, out);
    omSetTra(obj, out[0], 0.0f, 0.0f);
    obj->trans.x = out[0];
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->rot.y = 180.0f;
    func_800E149C_minigame(obj, 0, 1);
    func_800E149C_minigame(obj, 1, 2);
    func_800E149C_minigame(obj, 2, 2);
    func_800E149C_minigame(obj, 3, 2);
    func_800E149C_minigame(obj, 4, 2);
    func_800E5690_minigame(obj, 0);
    D_8010C9C8_mpiq[player] = 0;
    D_8010C9E8_mpiq[player] = 0;
    data->unk10C = func_80106658_mpiq;
    obj->func = func_8010651C_mpiq;
}

typedef struct MpiqInputWork {
    /* 0x00 */ char pad00[0x57];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char pad58;
    /* 0x59 */ s8 player;
    /* 0x5A */ char pad5A[6];
    /* 0x60 */ s32 unk60;
} MpiqInputWork;

void func_8010651C_mpiq(omObjData *obj) {
    MpiqInputWork *work = obj->data;
    f32 x = obj->trans.x;
    f32 z = obj->trans.z;

    D_800CBB6E_main[work->pad] = 0;
    D_800D20A1_main[work->pad] = 0;
    if (D_8010C9E8_mpiq[work->player] & 1) {
        D_800CDA7C_main[work->pad] = 0;
        D_800D5558_main[work->pad] = 0;
    }
    if (D_8010C9C2_mpiq == 1 && !(GwPlayer[work->player].stat & 1)) {
        D_800CDA7C_main[work->pad] &= 0x7FFF;
        D_800D5558_main[work->pad] &= 0x7FFF;
    }
    func_800DDD94_minigame(obj);
    work->unk60 = 0;
    obj->trans.x = x;
    obj->trans.z = z;
}

s16 func_80106658_mpiq(void) {
    return D_8010C9C2_mpiq;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C718_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C738_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C758_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C778_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C798_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C7B8_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C7D8_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C7F8_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C818_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C838_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C858_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C878_mpiq);

extern s16 D_8010CA38_mpiq[];
extern s16 D_8010CA4C_mpiq;
extern s32 D_8010CA50_mpiq[];
extern u16 D_8010CBA0_mpiq[];
s16 func_8005B5EC_main(u8 *str);

void func_80106664_mpiq(s32 player) {
    s16 buttons[3] = { 0x8000, 0x4000, 0x2000 };
    s32 skill = 0;
    void *data = func_800364DC_main(D_8010CA50_mpiq[D_8010CA4C_mpiq]);
    s32 length = func_8005B5EC_main(data) * 5 - 40;
    s32 base = 0;
    s32 spread = 0;
    s32 delay = 0;
    s32 range = 0;
    s32 pick;

    D_8010CA08_mpiq[player].button = 0;
    switch (GwPlayer[player].cpu_difficulty) {
        case 0:
            range = 60;
            delay = 90;
            spread = 2;
            base = 8;
            skill = 1;
            break;
        case 1:
            range = 75;
            delay = 60;
            spread = 6;
            base = 4;
            skill = 3;
            break;
        case 2:
            range = 90;
            delay = 30;
            spread = 8;
            base = 2;
            skill = 5;
            break;
        case 3:
            range = 105;
            delay = 0;
            spread = 9;
            base = 1;
            skill = 8;
            break;
    }
    D_8010CA08_mpiq[player].jumpDelay = length + delay + (rand8() % (range + 1) - (range >> 1));
    if (D_8010CA08_mpiq[player].jumpDelay <= 30) {
        D_8010CA08_mpiq[player].jumpDelay = 30;
    }
    D_8010CA08_mpiq[player].pressDelay = (rand8() % spread + base) * 10;
    if ((u8)(rand8() % 10) == 0 ? skill > 1 : skill > 0) {
        D_8010CA08_mpiq[player].button = buttons[D_8010CA38_mpiq[D_8010CA4C_mpiq]];
    } else {
        pick = (u8)(rand8() % 3);
        if (pick == D_8010CA38_mpiq[D_8010CA4C_mpiq]) {
            pick = (pick + 1) % 3;
        }
        D_8010CA08_mpiq[player].button = buttons[pick];
    }
    func_800365E8_main(data);
}

void func_801069F8_mpiq(s32 player) {
    MpiqInputWork *work = D_800EC598_minigame[player]->data;

    if (D_8010C9E8_mpiq[player] & 1) {
        return;
    }
    if (D_8010C9C2_mpiq == 0 && D_8010CA08_mpiq[player].jumpDelay != 0) {
        D_8010CA08_mpiq[player].jumpDelay--;
        if (D_8010CA08_mpiq[player].jumpDelay == 0) {
            D_800CDA7C_main[work->pad] |= 0x8000;
            D_800D5558_main[work->pad] |= 0x8000;
        }
    } else if (player == D_8010C9BC_mpiq && D_8010CA08_mpiq[player].pressDelay != 0) {
        D_8010CA08_mpiq[player].pressDelay--;
        if (D_8010CA08_mpiq[player].pressDelay == 0) {
            D_800CDA7C_main[work->pad] |= D_8010CA08_mpiq[player].button;
            D_800D5558_main[work->pad] |= D_8010CA08_mpiq[player].button;
        }
    }
}

typedef struct MpiqPadWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ s8 unk03;
    /* 0x04 */ s8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0xA4];
    /* 0xB0 */ void *unkB0;
} MpiqPadWork; // sizeof 0xB4
extern omObjData *D_800EC1C0_minigame[];
extern f32 D_8010C9B0_mpiq;
extern u16 D_8010C9DC_mpiq[];
extern u16 D_8010C9E2_mpiq;
void func_800E1490_minigame(u16);
void func_80107114_mpiq(void);

void func_80106B5C_mpiq(void) {
    omObjData *obj;
    MpiqPadWork *work;
    u16 sprite;

    obj = omAddObj(5, 2, 0, -1, NULL);
    work = HuMemAllocTag(sizeof(MpiqPadWork), 31000);
    obj->data = work;
    obj->model[0] = 0;
    D_8010C9B0_mpiq = 1.0f;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    memset(obj->data, 0, sizeof(MpiqPadWork));
    work->unk03 = 1;
    work->unk08 = 0.5f;
    work->unk04 = 0;
    sprite = InitEspriteSlot(func_8000B838_main(0x420000), 0, 1);
    func_8000BC48_main(sprite, 0x4008);
    func_8000BBD4_main(sprite, 160, 120);
    func_8000BB54_main(sprite);
    func_8000BE5C_main(sprite, 1.0f, 1.0f);
    func_8000BCC8_main(sprite, 0xFF);
    D_8010C9DC_mpiq[0] = InitEspriteSlot(func_8000B838_main(0x42000C), 0, 1);
    func_8000BC48_main(D_8010C9DC_mpiq[0], 0x4008);
    func_8000BBD4_main(D_8010C9DC_mpiq[0], 158, 86);
    func_8000BB94_main(D_8010C9DC_mpiq[0]);
    func_8000BE5C_main(D_8010C9DC_mpiq[0], 1.0f, 1.0f);
    func_8000BCC8_main(D_8010C9DC_mpiq[0], 3);
    D_8010C9DC_mpiq[1] = InitEspriteSlot(func_8000B838_main(0x42000D), 0, 1);
    func_8000BC48_main(D_8010C9DC_mpiq[1], 0x4008);
    func_8000BBD4_main(D_8010C9DC_mpiq[1], 158, 86);
    func_8000BB94_main(D_8010C9DC_mpiq[1]);
    func_8000BE5C_main(D_8010C9DC_mpiq[1], 1.0f, 1.0f);
    func_8000BCC8_main(D_8010C9DC_mpiq[1], 3);
    D_8010C9E0_mpiq = InitEspriteSlot(func_8000B838_main(0x420001), 0, 1);
    func_8000BC48_main(D_8010C9E0_mpiq, 0x4008);
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, -90);
    func_8000BB54_main(D_8010C9E0_mpiq);
    func_8000BE5C_main(D_8010C9E0_mpiq, 1.0f, 1.0f);
    func_8000BCC8_main(D_8010C9E0_mpiq, 0xFE);
    D_8010C9E2_mpiq = InitEspriteSlot(func_8000B838_main(0x420002), 0, 1);
    func_8000BC48_main(D_8010C9E2_mpiq, 0x4008);
    func_8000BBD4_main(D_8010C9E2_mpiq, 160, -90);
    func_8000BB54_main(D_8010C9E2_mpiq);
    func_8000BE5C_main(D_8010C9E2_mpiq, 1.0f, 1.0f);
    func_8000BBFC_main(D_8010C9E2_mpiq, 0xE6);
    func_8000BCC8_main(D_8010C9E2_mpiq, 0xFF);
    func_80107114_mpiq();
    obj->func = NULL;
}

void func_80106E98_mpiq(void) {
    f32 in[2];
    f32 out[3];
    s32 i;
    s32 ofs;

    HuPrcSleep(15);
    HuAudFXPlay(0x413);
    for (i = 0; i < 30; i++) {
        in[0] = 260.0f;
        in[1] = (i - 30.0f) * 4.0f;
        func_80012D0C_main(0, CZoom, in, out);
        D_8010CA78_mpiq->trans.y = out[1];
        ofs = (30 - i) * 6;
        func_8000BBD4_main(D_8010C9E0_mpiq, 160, 90 - ofs);
        func_8000BBD4_main(D_8010C9E2_mpiq, 158, 82 - ofs);
        HuPrcVSleep();
    }
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, 84);
    func_8000BBD4_main(D_8010C9E2_mpiq, 158, 78);
    HuPrcVSleep();
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, 94);
    func_8000BBD4_main(D_8010C9E2_mpiq, 158, 88);
    HuPrcVSleep();
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, 88);
    func_8000BBD4_main(D_8010C9E2_mpiq, 158, 82);
    HuPrcVSleep();
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, 92);
    func_8000BBD4_main(D_8010C9E2_mpiq, 158, 86);
    HuPrcVSleep();
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, 89);
    func_8000BBD4_main(D_8010C9E2_mpiq, 158, 83);
    HuPrcVSleep();
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, 91);
    func_8000BBD4_main(D_8010C9E2_mpiq, 158, 85);
    HuPrcVSleep();
    func_8000BBD4_main(D_8010C9E0_mpiq, 160, 90);
    func_8000BBD4_main(D_8010C9E2_mpiq, 158, 84);
    omDelPrcObj(NULL);
}

void func_80107114_mpiq(void) {
    omObjData *obj;
    s32 *work;

    obj = omAddObj(5, 0, 0, -1, func_80107168_mpiq);
    work = HuMemAllocTag(4, 0x7918);
    obj->data = work;
    *work = 0;
}

void func_80107168_mpiq(omObjData *obj) {
    f32 *angle = obj->data;
    f32 scale = sindf(*angle) * 0.02f + 1.02;

    func_8000BE5C_main(D_8010C9E0_mpiq, scale, scale);
    *angle += 5.0f;
    if (*angle >= 360.0f) {
        *angle -= 360.0f;
    }
}

void func_8010720C_mpiq(void) {
    f32 in[2];
    f32 out[3];
    MpiqHeights heights = D_8010C8A8_mpiq;
    omObjData *obj;
    MpiqPadWork *work;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        obj = omAddObj(2, 2, 0, -1, func_8010747C_mpiq);
        obj->data = HuMemAllocTag(sizeof(MpiqPadWork), 31000);
        D_8010CA80_mpiq[i] = obj;
        work = obj->data;
        work->unkB0 = HuMemAllocTag(0x14, 31000);
        if (i == 0) {
            obj->model[0] = func_8000B0A0_main(0x42000E, 0x29D);
        } else {
            obj->model[0] = Hu3DModelLink(D_8010CA80_mpiq[0]->model[0]);
        }
        D_8010C9B0_mpiq = 1.0f;
        in[0] = D_8010C6A8_mpiq[i];
        in[1] = 180.0f;
        func_80012D0C_main(0, CZoom, in, out);
        omSetTra(obj, out[0], 0.0f, 0.0f);
        D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
        memset(obj->data, 0, sizeof(MpiqPadWork));
        work->unk03 = 1;
        work->unk08 = 0.5f;
        work->unk04 = i + 1;
        func_800E13CC_minigame(obj, 0.0f, 100.0f, -100.0f, -100.0f, 100.0f, 100.0f);
        D_8010CA90_mpiq[i] = 0;
        D_8010CAA0_mpiq[i] = 0;
    }
    for (j = 0; j < 3; j++) {
        D_8010CAB0_mpiq[j] = heights.y[j];
    }
    obj->func = func_8010747C_mpiq;
}

void func_8010747C_mpiq(omObjData *obj) {
    s32 i;
    s32 *flags;
    MpiqPanelWork *data;
    for (i = 0; i < 4; i++) {
        if (obj == D_8010CA80_mpiq[i]) {
            break;
        }
    }

    ;
    if ((*(&D_8010CA90_mpiq[i])) & 1) {
        obj->trans.y += 4.7f;
        data = D_8010CAC0_mpiq[i]->data;
        data->y += 4.7f;
        if (obj->trans.y >= D_8010CAAC_mpiq[D_8010CAA0_mpiq[i]]) {
            obj->trans.y = D_8010CAAC_mpiq[D_8010CAA0_mpiq[i]];
            data->baseY = data->y;
            *(&D_8010CA90_mpiq[i]) &= ~1;
        }
    }
}

void func_80107558_mpiq(s32 index, s32 value) {
    D_8010CAA0_mpiq[index] = value;
    D_8010CA90_mpiq[index] |= 1;
}

void func_80107584_mpiq(void) {
    f32 in[2];
    f32 out[3];
    omObjData *obj;
    MpiqPanelWork *work;
    s32 attr = 0x699;
    s32 attr2 = 0xA89;
    s32 i;

    for (i = 0; i < 4; i++) {
        obj = omAddObj(10, 3, 0, -1, func_80107774_mpiq);
        D_8010CAC0_mpiq[i] = obj;
        obj->data = HuMemAllocTag(sizeof(MpiqPanelWork), 31000);
        work = obj->data;
        if (i == 0) {
            obj->model[0] = func_8000B0A0_main(0x42000B, attr);
            obj->model[1] = func_8000B0A0_main(0x42000F, attr2 | 4);
            func_8001FA68_main(obj->model[1]);
            obj->model[2] = func_8000B108_main(0x5D0008, attr | 4);
        } else {
            obj->model[0] = Hu3DModelLink(D_8010CAC0_mpiq[0]->model[0]);
            obj->model[1] = Hu3DModelLink(D_8010CAC0_mpiq[0]->model[1]);
            obj->model[2] = Hu3DModelLink(D_8010CAC0_mpiq[0]->model[2]);
        }
        func_8001C814_main(obj->model[0], 1, 1);
        in[0] = D_8010C6A8_mpiq[i];
        in[1] = 52.0f;
        func_80012D0C_main(0, CZoom, in, out);
        omSetTra(obj, out[0], out[1], 0.0f);
        work->x = out[0];
        work->y = out[1];
        work->baseY = out[1];
        work->flags = 0;
        work->speed = 0.0f;
        work->player = i;
        work->unk24 = 0;
        Hu3DModelPosSet(obj->model[1], work->x, work->y, 0.0f);
    }
}

void func_80107774_mpiq(omObjData *obj) {
    MpiqBounceTable bounce = D_8010C8B4_mpiq;
    MpiqPanelWork *work = obj->data;
    s32 i;

    obj->trans.y = work->y;
    if (work->flags & 1) {
        work->y -= work->speed;
        work->speed += 8.0f;
        if (work->y <= D_8010CA80_mpiq[work->player]->trans.y + 30.0f) {
            work->y = D_8010CA80_mpiq[work->player]->trans.y + 30.0f;
            work->flags &= ~1;
            work->flags |= 2;
            func_80107E90_mpiq(obj->trans.x, obj->trans.y - 50.0f, obj->trans.z);
        }
    }
    if (work->flags & 2) {
        work->y += 16.0f;
        if (work->y >= work->baseY) {
            work->y = work->baseY;
            work->flags &= ~2;
        }
    }
    if (work->flags & 8) {
        func_8001C814_main(obj->model[0], 4, 4);
        work->flags &= ~8;
    }
    if (work->flags & 0x10) {
        if (--work->timer == 12) {
            func_8001C258_main(obj->model[0], 4, 4);
        }
        if (HmfModelData[obj->model[2]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[2]].unk02].unk02) {
            func_8001C258_main(obj->model[2], 4, 4);
            work->flags &= ~0x10;
        }
    }
    if (work->flags & 0x20) {
        work->timer--;
        Hu3DModelScaleSet(obj->model[1], work->scale, work->scale, work->scale);
        Hu3DModelPosSet(obj->model[1], work->x, work->y + bounce.y[7 - work->timer], 0.0f);
        func_8001F9E4_main(obj->model[1], work->alpha);
        work->scale += 0.2f;
        work->alpha -= 35;
        if (work->timer == 0) {
            func_8001C258_main(obj->model[1], 4, 4);
            work->flags &= ~0x20;
        }
    }
    if (func_801089D0_mpiq(obj, D_800EC598_minigame[D_8010C9BC_mpiq]) != 0) {
        if (work->flags & 3) {
            if (work->unk24 == 0) {
                func_8004AC5C_main(0x411, D_8010C9BE_mpiq);
                work->unk24 = 1;
            }
            func_800E561C_minigame(D_800EC598_minigame[D_8010C9BC_mpiq], 1);
            omVibrate(D_8010C9BE_mpiq, 20, 0, 20);
        } else if (D_8010C9C2_mpiq == 0) {
            func_8001C814_main(obj->model[0], 4, 0);
            func_8001C814_main(obj->model[0], 1, 0);
            func_800E58F8_minigame(D_800EC598_minigame[D_8010C9BC_mpiq], 0x26, 0);
            D_8010C9C2_mpiq = 1;
            for (i = 0; i < 4; i++) {
                func_800E12EC_minigame(D_800EC598_minigame[i], 1000.0f);
            }
            work->flags |= 0x20;
            work->timer = 7;
            func_8001C258_main(obj->model[1], 4, 0);
            work->scale = 1.0f;
            work->alpha = 0xFF;
        }
    } else {
        work->unk24 = 0;
    }
}

void func_80107C18_mpiq(s32 index) {
    MpiqPanelWork *data = D_8010CAC0_mpiq[index]->data;

    data->flags |= 1;
    data->speed = 4.0f;
    data->player = index;
}

void func_80107C50_mpiq(s32 arg0) {
    MpiqPanelWork *temp_data = D_8010CAC0_mpiq[arg0]->data;

    temp_data->flags |= 8;
}

void func_80107C74_mpiq(void) {
    MpiqPanelWork *work;
    f32 x;
    f32 y;
    f32 z;
    s32 i;

    for (i = 0; i < 4; i++) {
        x = D_8010CAC0_mpiq[i]->trans.x;
        y = D_8010CAC0_mpiq[i]->trans.y;
        z = D_8010CAC0_mpiq[i]->trans.z + 200.0f;
        work = D_8010CAC0_mpiq[i]->data;
        work->flags |= 0x10;
        work->timer = 15;
        Hu3DModelPosSet(D_8010CAC0_mpiq[i]->model[2], x, y, z);
        Hu3DModelScaleSet(D_8010CAC0_mpiq[i]->model[2], 1.0f, 1.0f, 1.0f);
        func_8001C258_main(D_8010CAC0_mpiq[i]->model[2], 4, 0);
    }
}

void func_80107D70_mpiq(void) {
    omObjData *obj = omAddObj(0xFF, 1, 0, -1, func_80107DE0_mpiq);
    s32 *work;

    D_8010CAD0_mpiq = obj;
    work = HuMemAllocTag(4, 0x7918);
    obj->data = work;
    *work = 0;
    obj->model[0] = func_8000B108_main(8, 0x69D);
}

void func_80107DE0_mpiq(omObjData *obj) {
    s32 *flags = obj->data;
    s16 model;

    if (*flags & 1) {
        model = obj->model[0];
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            func_8001C258_main(model, 4, 4);
            *flags &= ~1;
        }
    }
}

void func_80107E90_mpiq(f32 x, f32 y, f32 z) {
    ((MpiqHostWork *)D_8010CAD0_mpiq->data)->flags |= 1;
    func_8001C258_main(D_8010CAD0_mpiq->model[0], 4, 0);
    func_8001C6A8_main(D_8010CAD0_mpiq->model[0], 0.0f);
    omSetTra(D_8010CAD0_mpiq, x, y, z);
}

void func_80107F28_mpiq(void) {
    omObjData *obj = omAddObj(0xFF, 1, 0, -1, (omObjFunc)func_80107FC4_mpiq);
    MpiqObjData8 *data;

    D_8010CAD4_mpiq = obj;
    data = HuMemAllocTag(sizeof(MpiqObjData8), 0x7918);
    obj->data = data;
    data->unk00 = 0;
    obj->model[0] = func_8000B108_main(0x230009, 0x69D);
    Hu3DModelScaleSet(obj->model[0], 1.5f, 1.5f, 1.5f);
    data->unk04 = 0;
}

void func_80107FC4_mpiq(void) {
}

void func_80107FCC_mpiq(s32 player) {
    MpiqHeightTable heights = D_8010C8E4_mpiq;
    omObjData *playerObj = D_800EC598_minigame[player];
    s32 chr = GwPlayer[player].chr;
    f32 x = playerObj->trans.x;
    f32 y = playerObj->trans.y + heights.height[chr];
    f32 z = playerObj->trans.z;
    MpiqTimerWork *work = D_8010CAD4_mpiq->data;

    work->flags |= 1;
    if (work->timer == 0) {
        func_8001C258_main(D_8010CAD4_mpiq->model[0], 4, 0);
        func_8001C6A8_main(D_8010CAD4_mpiq->model[0], 0.0f);
        func_8001C814_main(D_8010CAD4_mpiq->model[0], 2, 2);
    }
    omSetTra(D_8010CAD4_mpiq, x, y, z);
    work->timer++;
}

void func_8010811C_mpiq(void) {
    omObjData *obj = D_8010CAD4_mpiq;
    MpiqTimerWork *work = obj->data;

    if (--work->timer == 0) {
        func_8001C258_main(obj->model[0], 4, 4);
        work->flags &= ~1;
    }
}

void func_80108178_mpiq(void) {
    f32 in[2];
    f32 out[3];
    omObjData *obj;
    MpiqPlayerWork *work;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        obj = omAddObj(2, 5, 0, -1, func_80108494_mpiq);
        D_8010CAD8_mpiq[i] = obj;
        obj->data = HuMemAllocTag(sizeof(MpiqPlayerWork), 31000);
        work = obj->data;
        omSetSca(obj, 2.0f, 3.0f, 2.0f);
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x42000A, 0x6B9);
            obj->model[1] = func_8000B108_main(0x420007, 0x6BD);
            obj->model[2] = func_8000B108_main(0x420008, 0x6BD);
            obj->model[3] = func_8000B108_main(0x420009, 0x6BD);
            obj->model[4] = func_8000B108_main(0x420006, 0x6B9);
        } else {
            obj->model[0] = Hu3DModelLink(D_8010CAD8_mpiq[0]->model[0]);
            obj->model[1] = Hu3DModelLink(D_8010CAD8_mpiq[0]->model[1]);
            obj->model[2] = Hu3DModelLink(D_8010CAD8_mpiq[0]->model[2]);
            obj->model[3] = Hu3DModelLink(D_8010CAD8_mpiq[0]->model[3]);
            obj->model[4] = Hu3DModelLink(D_8010CAD8_mpiq[0]->model[4]);
        }
        work->unk38 = 0;
        work->flags = 0;
        in[0] = D_8010C6A8_mpiq[i];
        in[1] = 180.0f;
        func_80012D0C_main(0, CZoom, in, out);
        omSetTra(obj, out[0], -144.0f, 0.0f);
        omSetSca(obj, 2.0f, 4.0f, 2.0f);
        work->x = out[0];
        work->y[0] = 0.0f;
        Hu3DModelPosSet(obj->model[4], out[0], work->y[0], 0.0f);
        Hu3DModelScaleSet(obj->model[4], 2.0f, 1.0f, 2.0f);
        for (j = 0; j < 3; j++) {
            Hu3DModelScaleSet(obj->model[j + 1], 2.0f, 2.0f, 2.0f);
            work->y[j + 1] = j * 50.0f - 44.0f;
            Hu3DModelPosSet(obj->model[j + 1], out[0], work->y[j + 1], 0.0f);
            work->scale[j] = 0.0f;
        }
    }
}

void func_80108494_mpiq(omObjData *obj) {
    MpiqPlayerWork *work;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (obj == D_8010CAD8_mpiq[i]) {
            break;
        }
    }
    work = obj->data;
    for (i = 0; i < 3; i++) {
        HmfModelData[obj->model[i + 1]].scale.y = work->scale[i];
    }
    if (work->flags & 1) {
        work->scale[work->unk38] += 0.2f;
        HmfModelData[obj->model[4]].pos.y = D_8010CA80_mpiq[D_8010C9BC_mpiq]->trans.y;
        if (work->scale[work->unk38] >= 2.0f) {
            work->scale[work->unk38] = 2.0f;
        }
        if (!(D_8010CA90_mpiq[work->unk40] & 1)) {
            work->unk38++;
            work->flags &= ~1;
        }
    }
}

void func_801085F4_mpiq(s32 player) {
    MpiqPlayerWork *work = D_8010CAD8_mpiq[player]->data;

    work->flags |= 1;
    work->unk40 = player;
    func_8001C258_main(D_8010CAD8_mpiq[player]->model[work->unk38 + 1], 4, 0);
    func_8004AC5C_main(0x410, player);
    omVibrate(player, 10, 0, 10);
}

void func_801087F8_mpiq(omObjData *);

void func_80108688_mpiq(void) {
    omObjData *obj;
    MpiqWork *work;
    f32 out[3];
    f32 in[2];

    obj = omAddObj(10, 1, 1, -1, func_801087F8_mpiq);
    obj->data = HuMemAllocTag(sizeof(MpiqWork), 31000);
    D_8010CA78_mpiq = obj;
    work = obj->data;
    obj->model[0] = func_8000B108_main(0xA005D, 0x6D9);
    func_8001C814_main(obj->model[0], 2, 2);
    in[0] = 260.0f;
    in[1] = -120.0f;
    func_80012D0C_main(0, CZoom, in, out);
    omSetTra(obj, out[0], out[1], 200.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.1f, 1.1f, 1.1f);
    func_8000B460_main(obj, 0, 0xA005F);
    func_8000B460_main(obj, 1, 0xA0060);
    func_8000B460_main(obj, 2, 0xA0061);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    work->unk08 = 0;
}

void func_801087F8_mpiq(omObjData *obj) {
    MpiqWork *work = obj->data;

    omSetRot(obj, 0.0f, work->unk08, 0.0f);
    if (work->flags & 1) {
        if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 10, 0);
            func_8001C814_main(obj->model[0], 2, 2);
            work->flags &= ~1;
        }
    }
    if (work->flags & 4) {
        work->unk08 -= 12.0f;
        if (work->unk08 <= -120.0f) {
            work->unk08 = -120.0f;
            work->flags &= ~4;
        }
    }
    if (work->flags & 2) {
        work->unk08 += 12.0f;
        if (work->unk08 >= 0.0f) {
            work->unk08 = 0.0f;
            work->flags &= ~2;
        }
    }
}

void func_801089A4_mpiq(s32 arg0) {
    MpiqWork *work = D_8010CA78_mpiq->data;

    s32 flags = work->flags;

    flags &= ~2;
    flags &= ~4;
    work->flags = arg0 | flags;
}

s16 func_801089D0_mpiq(omObjData *a, omObjData *b) {
    s32 close = 0;
    f32 ax = a->trans.x;
    f32 ay = a->trans.y;
    f32 bx = b->trans.x;
    f32 by = b->trans.y;

    if (HuSqrtf((bx - ax) * (bx - ax) + (by - ay) * (by - ay)) < 150.0f) {
        close = 1;
    }
    return close;
}

void func_80108A3C_mpiq(f32 zoom, f32 rotX, f32 rotY, f32 rotZ, f32 x, f32 y, f32 z) {
    func_8000B5F0_main(1);
    D_8010C9B4_mpiq = func_8000B638_main();
    ScissorSet((u8)D_8010C9B4_mpiq, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet((u8)D_8010C9B4_mpiq, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CZoom = zoom;
    CRot.x = rotX;
    CRot.y = rotY;
    CRot.z = rotZ;
    Center.x = x;
    Center.y = y;
    Center.z = z;
    Hu3DCamSetPerspective((s16)D_8010C9B4_mpiq, 30.0f, 80.0f, 8000.0f);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C8A8_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C8B4_mpiq);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C8E4_mpiq);

void func_80108B74_mpiq(void) {
    s32 files[3] = { 3, 4, 5 };
    omObjData *obj;
    MpiqMarkWork *work;
    s32 i;

    obj = omAddObj(10, 0, 0, -1, func_80108E20_mpiq);
    obj->data = work = HuMemAllocTag(sizeof(MpiqMarkWork), 0x7918);
    D_8010CAE8_mpiq = obj;
    work->flags = 0;
    work->scale = 0.0f;
    work->x = 0.0f;
    work->y = 0.0f;
    for (i = 0; i < 3; i++) {
        D_8010CAF2_mpiq[i] = func_8000B838_main(files[i] | 0x420000);
        D_8010CAEC_mpiq[i] = InitEspriteSlot(D_8010CAF2_mpiq[i], 0, 1);
        func_8000BC48_main(D_8010CAEC_mpiq[i], 8);
        func_8000BBD4_main(D_8010CAEC_mpiq[i], 160, 120);
        func_8000BB54_main(D_8010CAEC_mpiq[i]);
        func_8000BE5C_main(D_8010CAEC_mpiq[i], 1.0f, 1.0f);
        func_8000BCC8_main(D_8010CAEC_mpiq[i], 0xFF);
    }
    omAddPrcObj(func_80109018_mpiq, 0x4800, 0, 0);
    omAddPrcObj(func_80108D10_mpiq, 0x5100, 0, 0);
}

void func_80108D10_mpiq(void) {
    s32 i;

    while (TRUE) {
        for (i = 0; i < 4; i++) {
            if (GwPlayer[i].stat & 1) {
                D_800CDA7C_main[GwPlayer[i].pad] &= 0x1FFF;
                D_800D5558_main[GwPlayer[i].pad] &= 0x1FFF;
            }
            if ((func_800E6E8C_minigame() & 0xFF) == 2 && (GwPlayer[i].stat & 1)) {
                func_801069F8_mpiq(i);
            }
        }
        HuPrcVSleep();
    }
}

void func_80108E20_mpiq(omObjData *obj) {
    MpiqMarkWork *work = obj->data;
    s32 i;

    if (work->flags & 4) {
        func_8000BB54_main(D_8010CAEC_mpiq[0]);
    } else {
        func_8000BB94_main(D_8010CAEC_mpiq[0]);
    }
    if (work->flags & 8) {
        func_8000BB54_main(D_8010CAEC_mpiq[1]);
    } else {
        func_8000BB94_main(D_8010CAEC_mpiq[1]);
    }
    if (work->flags & 0x10) {
        func_8000BB54_main(D_8010CAEC_mpiq[2]);
    } else {
        func_8000BB94_main(D_8010CAEC_mpiq[2]);
    }
    for (i = 0; i < 3; i++) {
        func_8000BBD4_main(D_8010CAEC_mpiq[i], work->x, work->y);
        func_8000BE5C_main(D_8010CAEC_mpiq[i], work->scale, work->scale);
    }
    if (work->flags & 1) {
        work->scale += 0.2f;
        if (work->scale >= 1.0f) {
            work->scale = 1.0f;
            work->flags &= ~1;
        }
    }
    if (work->flags & 2) {
        work->scale -= 0.2f;
        if (work->scale <= 0.2f) {
            work->scale = 0.2f;
            work->flags &= ~0x1E;
            D_8010C9C0_mpiq &= ~0x20;
        }
    }
}

void func_80109018_mpiq(void) {
    Vec2f screen;
    Vec pos;
    omObjData *obj;
    MpiqMarkWork *work;
    u16 pad;

    while (TRUE) {
        obj = D_800EC598_minigame[D_8010C9BC_mpiq];
        if (D_8010C9C2_mpiq == 1 && D_8010C6B8_mpiq == -1 && (D_8010C9C0_mpiq & 4) && func_8010C4C0_mpiq(D_8010C9BC_mpiq) != 0) {
            pad = D_800D5558_main[GwPlayer[D_8010C9BC_mpiq].pad];
            work = D_8010CAE8_mpiq->data;
            pos.x = obj->trans.x;
            pos.y = obj->trans.y;
            pos.z = obj->trans.z;
            Hu3DCam3DToScreen(0, &pos, &screen);
            work->x = screen.x + 28.0f;
            work->y = screen.y - 46.0f;
            work->scale = 0.0f;
            MPIQ_ANSWER(0x8000, 0, 4)
            MPIQ_ANSWER(0x4000, 1, 8)
            MPIQ_ANSWER(0x2000, 2, 0x10)
        }
        HuPrcVSleep();
    }
}

void func_80109414_mpiq(void) {
    s32 used[64];
    s32 taken[3];
    s32 question;
    s32 choice;
    s32 mess = 0;
    s32 i;
    s32 j;

    for (i = 0; i < 64; i++) {
        used[i] = 0;
    }
    for (i = 0; i < 10; i++) {
        D_8010CBA0_mpiq[i] = 0;
        while (TRUE) {
            question = rand8() % 64;
            if (D_8010C9F8_mpiq != 0) {
                question = D_8010D020_mpiq;
                if (++D_8010D020_mpiq >= 65) {
                    D_8010D020_mpiq = 0;
                }
            }
            if (question >= 0x24) {
                if (question < 0x31) {
                    mess = (question - 0x24) * 2 + 0x5300;
                } else {
                    mess = (question - 0x31) * 2 + 0x5400;
                }
                D_8010CA50_mpiq[i] = mess;
                func_8010A010_mpiq(i);
            }
            if (used[question] != 0 || func_801096C0_mpiq(i, question) == 0) {
                continue;
            }
            if (question < 0x24) {
                mess = question * 4 + 0x5500;
                D_8010CA50_mpiq[i] = mess;
                D_8010CBD0_mpiq[i] = 0x5307;
            }
            if (D_8010C9F8_mpiq == 0) {
                used[question]++;
            }
            for (j = 0; j < 3; j++) {
                taken[j] = 0;
                D_8010CB00_mpiq[i][j] = -1;
            }
            if (question >= 0x24) {
                func_8010A184_mpiq(i);
            }
            D_8010CBCC_mpiq = 0;
            for (j = 0; j < 3; j++) {
                while (TRUE) {
                    choice = (u8)((rand8() & 0xFF) % 3);
                    if (taken[choice] != 0) {
                        continue;
                    }
                    if (question < 0x24) {
                        D_8010CB00_mpiq[i][j] = mess + 1 + choice;
                    } else {
                        D_8010CB00_mpiq[i][j] = func_8010AB44_mpiq(i, choice);
                    }
                    if (choice == 0) {
                        D_8010CA38_mpiq[i] = j;
                    }
                    taken[choice]++;
                    break;
                }
            }
            break;
        }
    }
}

extern s16 D_8010CBB8_mpiq[];
extern s32 D_8010CBF8_mpiq;
extern s32 D_8010CBFC_mpiq[];
extern s32 D_8010CC04_mpiq;
u16 GWMgRecordGet(s16);
s16 func_800E905C_minigame(s16);

s32 func_801096C0_mpiq(s32 arg0, s32 arg1) {
    s32 vals[6];
    s32 idxs[6];
    s32 ret;
    s32 id;
    s32 i;
    s32 j;
    s32 k;
    s32 cnt;
    s32 hits;
    s32 val;
    s32 tmp;

    ret = 1;
    if (D_8010C9F8_mpiq != 0) {
        return 1;
    }
    if (arg1 >= 0x24) {
        if (arg1 >= 0x31 && _CheckFlag(0x1C) != 0) {
            return 0;
        }
        if (arg1 < 0x31) {
            id = arg1 * 2 + 0x52B8;
        } else {
            id = arg1 * 2 + 0x539E;
        }
        switch (id) {
            case 0x5302:
                cnt = D_8010CBB8_mpiq[arg0] - 0x1C60;
                val = func_800E905C_minigame(cnt);
                if (val == -1) {
                    return 0;
                }
                break;
            case 0x5304:
                if (GWMgUnlockCheck(0xC) == 0) {
                    ret = 0;
                }
                break;
            case 0x5306:
                if (GWMgUnlockCheck(0x22) == 0) {
                    ret = 0;
                }
                break;
            case 0x5308:
                if (GWMgUnlockCheck(0x33) == 0) {
                    ret = 0;
                }
                break;
            case 0x530A:
                if (GWMgUnlockCheck(0x2B) == 0) {
                    ret = 0;
                }
                break;
            case 0x530C:
                if (GWMgUnlockCheck(0x46) == 0 || GWMgRecordGet(5) == 1800) {
                    ret = 0;
                }
                break;
            case 0x530E:
                if (GWMgUnlockCheck(0x46) == 0 || GWMgRecordGet(6) == 1800) {
                    ret = 0;
                }
                break;
            case 0x5310:
                if (GWMgUnlockCheck(0x46) == 0 || GWMgRecordGet(7) == 1800) {
                    ret = 0;
                }
                break;
            case 0x5312:
            case 0x5314:
                for (i = 0; i < 6; i++) {
                    if (id == 0x5312) {
                        vals[i] = GwCommon.unk1F[i].total;
                    } else {
                        vals[i] = GwCommon.unk55[i].total;
                    }
                    idxs[i] = i;
                }
                for (i = 0; i < 6; i++) {
                    for (j = i; j < 6; j++) {
                        if (vals[j] >= vals[i]) {
                            tmp = vals[i];
                            vals[i] = vals[j];
                            vals[j] = tmp;
                            tmp = idxs[i];
                            idxs[i] = idxs[j];
                            idxs[j] = tmp;
                        }
                    }
                }
                val = 0;
                for (i = 0; i < 6; i++) {
                    val += (vals[i] == vals[0]);
                }
                if (val >= 5) {
                    return 0;
                }
                k = 0;
                if (val != 0) {
                    k = rand8() % val;
                }
                D_8010CBF8_mpiq = idxs[k];
                for (i = 0; i < 2; i++) {
                    do {
                        k = rand8() % (6 - val) + val;
                        hits = 0;
                        for (j = 0; j < i + 1; j++) {
                            hits += (idxs[k] == (&D_8010CBF8_mpiq)[j]);
                        }
                    } while (hits != 0);
                    D_8010CBFC_mpiq[i] = idxs[k];
                }
                break;
            case 0x5316:
                cnt = 0;
                for (i = 0; i < 6; i++) {
                    if (GwCommon.unk1F[i].total != 0) {
                        vals[cnt++] = i;
                    }
                }
                if (cnt == 0) {
                    ret = 0;
                } else {
                    D_8010CC04_mpiq = vals[rand8() % cnt];
                }
                break;
            case 0x5318:
                cnt = 0;
                for (i = 0; i < 6; i++) {
                    if (GwCommon.unk55[i].total != 0) {
                        vals[cnt++] = i;
                    }
                }
                if (cnt == 0) {
                    ret = 0;
                } else {
                    D_8010CC04_mpiq = vals[rand8() % cnt];
                }
                break;
            case 0x5404:
            case 0x5412:
            case 0x5414:
                cnt = 0;
                for (i = 0; i < 4; i++) {
                    switch (id) {
                        case 0x5404:
                            val = GwPlayer[i].gamePrize;
                            break;
                        case 0x5412:
                            val = GwPlayer[i].star;
                            break;
                        default:
                            val = GwPlayer[i].coin;
                            break;
                    }
                    cnt += (val == 0);
                }
                if (cnt == 4) {
                    ret = 0;
                }
                break;
            case 0x5400:
                cnt = 0;
                for (i = 0; i < 4; i++) {
                    cnt += GwPlayer[i].star;
                }
                if (cnt == 0) {
                    ret = 0;
                }
                break;
            case 0x5402:
                cnt = 0;
                for (i = 0; i < 4; i++) {
                    cnt += GwPlayer[i].coin;
                }
                if (cnt == 0) {
                    ret = 0;
                }
                break;
            case 0x5406:
                cnt = 0;
                for (i = 0; i < 4; i++) {
                    cnt += GwPlayer[i].stats.prize.redPrize;
                }
                if (cnt == 0) {
                    ret = 0;
                }
                break;
            case 0x5408:
                cnt = 0;
                for (i = 0; i < 4; i++) {
                    cnt += GwPlayer[i].stats.prize.bluePrize;
                }
                if (cnt == 0) {
                    ret = 0;
                }
                break;
            case 0x540A:
                cnt = 0;
                for (i = 0; i < 4; i++) {
                    cnt += GwPlayer[i].stats.prize.hatenaPrize;
                }
                if (cnt == 0) {
                    ret = 0;
                }
                break;
            case 0x540C:
                if (GwSystem.bank_coins == 0) {
                    ret = 0;
                }
                break;
            case 0x541A:
                cnt = D_8010CBB8_mpiq[arg0] - 0x1C60;
                for (i = 0; i < 4; i++) {
                    if (GwPlayer[i].chr == cnt) {
                        break;
                    }
                }
                if (GwPlayer[i].coin == 0) {
                    ret = 0;
                }
                break;
            case 0x541C:
                cnt = D_8010CBB8_mpiq[arg0] - 0x1C60;
                for (i = 0; i < 4; i++) {
                    if (GwPlayer[i].chr == cnt) {
                        break;
                    }
                }
                if (GwPlayer[i].star == 0) {
                    ret = 0;
                }
                break;

            case 0x5410:
                ret = 0;
                break;
        }
    } else {
        switch (arg1 * 4) {
            case 0x78:
                if (GwCommon.unk1F[0].total == 0) {
                    ret = 0;
                }
                break;
            case 0x7C:
                if (GwCommon.unk1F[1].total == 0) {
                    ret = 0;
                }
                break;
            case 0x80:
                if (GwCommon.unk1F[2].total == 0) {
                    ret = 0;
                }
                break;
            case 0x84:
                if (GwCommon.unk1F[3].total == 0) {
                    ret = 0;
                }
                break;
            case 0x88:
                if (GwCommon.unk1F[4].total == 0) {
                    ret = 0;
                }
                break;
            case 0x8C:
                if (GwCommon.unk1F[5].total == 0) {
                    ret = 0;
                }
                break;
        }
    }
    return ret;
}

void func_8010A010_mpiq(s32 index) {
    s32 value;

    switch (D_8010CA50_mpiq[index]) {
        case 0x5300:
            value = rand8() & 0xF;
            D_8010CBB8_mpiq[index] = value + 0x531B;
            D_8010CBA0_mpiq[index] |= 2;
            break;
        case 0x5302:
            value = rand8() % 6;
            D_8010CBB8_mpiq[index] = value + 0x1C60;
            D_8010CBA0_mpiq[index] |= 2;
            break;
        case 0x5316:
            value = D_8010CC04_mpiq;
            D_8010CBB8_mpiq[index] = value + 0x532B;
            D_8010CBA0_mpiq[index] |= 2;
            break;
        case 0x5318:
            value = D_8010CC04_mpiq;
            D_8010CBB8_mpiq[index] = value + 0x5331;
            D_8010CBA0_mpiq[index] |= 2;
            break;
        case 0x541A:
        case 0x541C:
            value = rand8() & 3;
            D_8010CBB8_mpiq[index] = GwPlayer[value].chr + 0x1C60;
            D_8010CBA0_mpiq[index] |= 2;
            break;
        default:
            D_8010CBB8_mpiq[index] = 0;
            break;
    }
}

void func_8010A184_mpiq(s32 arg0) {
    s32 list[4];
    s32 i;
    s32 sum;
    s32 cmp;
    s32 cnt;
    s32 val;
    for (i = 0; i < 256; i++) {
        D_8010CC10_mpiq[i] = 0;
    }
    switch (D_8010CA50_mpiq[arg0]) {
        case 0x5300:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x531B;
            D_8010D010_mpiq = D_8010C6BC_mpiq[sum];
            break;
        case 0x5302:
            sum = D_8010CBB8_mpiq[arg0] - 0x1C60;
            cmp = func_800E905C_minigame(sum);
            val = 0x533B;
            D_8010D010_mpiq = val - cmp;
            if (D_8010C9F8_mpiq != 0) {
                D_8010D010_mpiq = 0x5337;
            }
            break;
        case 0x5304:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = GWMgRecordGet(0);
            break;
        case 0x5306:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(2);
            break;
        case 0x5308:
            D_8010CBA0_mpiq[arg0] |= 0x20;
            D_8010D010_mpiq = GWMgRecordGet(4);
            break;
        case 0x530A:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(3) * 2;
            break;
        case 0x530C:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(5);
            break;
        case 0x530E:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(6);
            break;
        case 0x5310:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(7);
            break;
        case 0x5312:
            D_8010D010_mpiq = D_8010CBF8_mpiq + 0x532B;
            break;
        case 0x5314:
            D_8010D010_mpiq = D_8010CBF8_mpiq + 0x5331;
            break;
        case 0x5316:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x532B;
            D_8010D010_mpiq = GwCommon.unk1F[sum].total;
            break;
        case 0x5318:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x5331;
            D_8010D010_mpiq = GwCommon.unk55[sum].total;
            break;
        case 0x5400:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = 0;
            for (i = 0; i < 4; i++) {
                sum += GwPlayer[i].star & 0x7F;
            }
            D_8010D010_mpiq = sum;
            break;
        case 0x5402:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = 0;
            for (i = 0; i < 4; i++) {
                sum += GwPlayer[i].coin;
            }
            D_8010D010_mpiq = sum;
            break;
        case 0x5404:
        case 0x5412:
        case 0x5414:
        case 0x5416:
        case 0x5418:
            sum = 1000;
            if (D_8010CA50_mpiq[arg0] == 0x5404 || D_8010CA50_mpiq[arg0] == 0x5412 || D_8010CA50_mpiq[arg0] == 0x5414) {
                sum = 0;
            }
            for (i = 0; i < 4; i++) {
                switch (D_8010CA50_mpiq[arg0]) {
                    case 0x5404:
                        val = GwPlayer[i].gamePrize;
                        break;
                    case 0x5412:
                    case 0x5416:
                        val = GwPlayer[i].star & 0x7F;
                        break;
                    default:
                        val = GwPlayer[i].coin;
                        break;
                }
                if (D_8010CA50_mpiq[arg0] == 0x5404 || D_8010CA50_mpiq[arg0] == 0x5412 || D_8010CA50_mpiq[arg0] == 0x5414) {
                    cmp = sum < val;
                } else {
                    cmp = val < sum;
                }
                if (cmp) {
                    sum = val;
                }
            }
            cnt = 0;
            for (i = 0; i < 4; i++) {
                switch (D_8010CA50_mpiq[arg0]) {
                    case 0x5404:
                        val = GwPlayer[i].gamePrize;
                        break;
                    case 0x5412:
                    case 0x5416:
                        val = GwPlayer[i].star & 0x7F;
                        break;
                    default:
                        val = GwPlayer[i].coin;
                        break;
                }
                if (val == sum) {
                    list[cnt++] = i;
                }
            }
            sum = rand8() % cnt;
            D_8010D010_mpiq = GwPlayer[list[sum]].chr + 0x1C60;
            break;
        case 0x5406:
        case 0x5408:
        case 0x540A:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = 0;
            for (i = 0; i < 4; i++) {
                switch (D_8010CA50_mpiq[arg0]) {
                    case 0x5406:
                        sum += GwPlayer[i].stats.prize.redPrize & 0x7F;
                        break;
                    case 0x5408:
                        sum += GwPlayer[i].stats.prize.bluePrize & 0x7F;
                        break;
                    default:
                        sum += GwPlayer[i].stats.prize.hatenaPrize & 0x7F;
                        break;
                }
            }
            D_8010D010_mpiq = sum;
            break;
        case 0x540C:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = GwSystem.bank_coins;
            break;
        case 0x540E:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = arg0 + D_8010C9FC_mpiq + 1;
            break;
        case 0x5410:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = (GwSystem.current_turn + 1) & 0x7F;
            break;
        case 0x541A:
        case 0x541C:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x1C60;
            for (i = 0; i < 4; i++) {
                if (GwPlayer[i].chr == sum) {
                    break;
                }
            }
            if (D_8010CA50_mpiq[arg0] == 0x541A) {
                D_8010D010_mpiq = GwPlayer[i].coin;
            } else {
                D_8010D010_mpiq = GwPlayer[i].star & 0x7F;
            }
            break;
    }
    D_8010CBD0_mpiq[arg0] = D_8010CA50_mpiq[arg0] + 1;
}

extern s32 D_8010CA50_mpiq[];
extern s32 D_8010CB00_mpiq[][4];
extern s32 D_8010CBCC_mpiq;
extern s32 D_8010D010_mpiq;
s32 func_8010AEDC_mpiq(s32 index);
s32 func_8010AFAC_mpiq(s32 index, s32 count, s32 offset, s32 step);

s16 func_8010AB44_mpiq(s32 index, s32 slot) {
    s32 value = 0;
    s32 used;
    s32 pick;
    s32 i;

    if (slot == 0) {
        value = D_8010D010_mpiq;
    } else {
        switch (D_8010CA50_mpiq[index]) {
            case 0x5300:
            case 0x540C:
                value = func_8010AFAC_mpiq(index, 11, -5, 1);
                break;
            case 0x5302:
                do {
                    pick = rand8() & 3;
                    used = 0;
                    if (D_8010C9F8_mpiq != 0) {
                        return pick + 0x5337;
                    }
                    for (i = 0; i < 3; i++) {
                        value = pick + 0x5337;
                        if (value == D_8010CB00_mpiq[index][i]) {
                            used++;
                            break;
                        }
                        if (value == D_8010D010_mpiq || value < 0) {
                            used++;
                            break;
                        }
                    }
                } while (used != 0);
                break;
            case 0x5304:
                value = func_8010AFAC_mpiq(index, 16, -5, 10);
                break;
            case 0x5306:
            case 0x530A:
            case 0x530C:
            case 0x530E:
            case 0x5310:
                value = func_8010AFAC_mpiq(index, 9, -3, 60);
                break;
            case 0x5308:
                value = func_8010AFAC_mpiq(index, 16, -5, 100);
                break;
            case 0x5312:
                value = D_8010CBFC_mpiq[D_8010CBCC_mpiq] + 0x532B;
                D_8010CBCC_mpiq++;
                break;
            case 0x5314:
                value = D_8010CBFC_mpiq[D_8010CBCC_mpiq] + 0x5331;
                D_8010CBCC_mpiq++;
                break;
            case 0x5316:
            case 0x5318:
            case 0x540E:
            case 0x541C:
                value = func_8010AFAC_mpiq(index, 4, -1, 1);
                break;
            case 0x5400:
                value = func_8010AFAC_mpiq(index, 5, -2, 1);
                break;
            case 0x5402:
            case 0x541A:
                value = func_8010AFAC_mpiq(index, 21, -10, 1);
                break;
            case 0x5404:
            case 0x5412:
            case 0x5414:
            case 0x5416:
            case 0x5418:
                value = func_8010AEDC_mpiq(index);
                break;
            case 0x5406:
            case 0x5408:
            case 0x540A:
                value = func_8010AFAC_mpiq(index, 7, -3, 1);
                break;
            case 0x5410:
                value = func_8010AFAC_mpiq(index, 9, -3, 1);
                break;
        }
    }
    return value;
}

extern s32 D_8010CB00_mpiq[][4];

s32 func_8010AEDC_mpiq(s32 index) {
    s32 value = 0;
    s32 done;
    s32 chr;
    s32 i;

    do {
        done = 0;
        chr = rand8() & 7;
        for (i = 0; i < 4; i++) {
            if (GwPlayer[i].chr == chr) {
                break;
            }
        }
        if (i == 4) {
            value = chr + 0x1C60;
            for (i = 0; i < 3; i++) {
                if (value == D_8010CB00_mpiq[index][i]) {
                    break;
                }
            }
            if (i == 3) {
                done++;
            }
        }
    } while (done == 0);
    return value;
}

s32 func_8010AFAC_mpiq(s32 index, s32 count, s32 offset, s32 step) {
    s32 tries = 0;
    s32 base;
    s32 value;
    s32 found;
    s32 i;
    s32 done;

    for (;;) {
        base = ((u8)rand8() % count + offset) * step;
        found = 0;
        for (i = 0; i < 3; i++) {
            value = base + D_8010D010_mpiq;
            if (value == D_8010CB00_mpiq[index][i] || value == D_8010D010_mpiq || value <= 0) {
                found++;
                break;
            }
        }
        if (found == 0) {
            break;
        }
        done = D_8010C9F8_mpiq != 0 && tries == 100;
        tries++;
        if (done) {
            break;
        }
    }
    return value;
}

typedef struct {
    char unk00[0xC];
    s32 unkC;
} MpiqB0Work;

extern s16 D_8010CA4C_mpiq;
extern s32 D_8010C6B8_mpiq;
extern s16 D_8010CA38_mpiq[];
extern u16 D_8010C9DC_mpiq[];
extern s16 D_800EB934_minigame;
void func_80106664_mpiq(s32);
extern char D_8010C964_mpiq[];
extern s16 D_8010CAFC_mpiq;
s16 func_8010BB74_mpiq(void);
s16 func_8010BD1C_mpiq(void);
void func_8010C2F0_mpiq(void);
void func_8010BA64_mpiq(omObjData *);
void func_800E6F0C_minigame(s32);

void func_8010B0CC_mpiq(void) {
    s32 timer[4];
    omObjData *obj;
    MpiqB0Work *work;
    s32 round;
    s32 i;
    s32 cnt;
    s32 hits;
    s32 want;

    while ((u8)func_800E6E8C_minigame() != 2) {
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        timer[i] = 0;
    }
    D_8010C9D8_mpiq = -1;
    while (1) {
        for (round = 0; round < 10; round++) {
            D_8010C9C0_mpiq = 0;
            D_8010CA4C_mpiq = round;
            D_8010C6B8_mpiq = -1;
            for (i = 0; i < 4; i++) {
                func_80106664_mpiq(i);
            }
            func_801089A4_mpiq(4);
            D_8010CA00_mpiq = func_8010BB74_mpiq();
            omAddPrcObj(func_8010C2F0_mpiq, 0x4900, 0, 0);
            HuPrcVSleep();
            D_8010C9C2_mpiq = 0;
            omAddObj(6, 0, 0, -1, func_8010BA64_mpiq);
            while (1) {
                if (func_8005E0C0_main(D_8010CA00_mpiq) != 0) {
                    if (D_8010C9C0_mpiq & 4) {
                        break;
                    }
                    HuPrcVSleep();
                } else {
                    if (!(D_8010C9C0_mpiq & 4)) {
                        D_8010C9C0_mpiq |= 0x10;
                        while (D_8010C9C0_mpiq & 0x10) {
                            HuPrcVSleep();
                        }
                    }
                    break;
                }
            }
            func_8005F364_main(D_8010CA00_mpiq);
            D_8010CA00_mpiq = -1;
            if (D_8010C9C0_mpiq & 4) {
                func_8004AC5C_main(0x40D, D_8010C9BC_mpiq);
                func_8004ACE0_main(0xCA, D_8010C9BC_mpiq);
                D_8010CA00_mpiq = func_8010BD1C_mpiq();
                func_801089A4_mpiq(2);
                D_8010C9C0_mpiq |= 0x20;
                while (D_8010C9C0_mpiq & 0x20) {
                    HuPrcVSleep();
                }
                func_8005F364_main(D_8010CA00_mpiq);
                D_8010CA00_mpiq = -1;
                func_80107C50_mpiq(D_8010C9BC_mpiq);
                obj = D_800EC598_minigame[D_8010C9BC_mpiq];
                work = D_8010CA78_mpiq->data;
                if (D_8010C6B8_mpiq == D_8010CA38_mpiq[round]) {
                    func_8004AC5C_main(0x40E, D_8010C9BC_mpiq);
                    func_8004ACE0_main(0x274, D_8010C9BC_mpiq);
                    func_8000BB54_main(D_8010C9DC_mpiq[0]);
                    func_800E5798_minigame(obj, 0x29);
                    func_8001C624_main(*D_8010CA78_mpiq->model, HmfModelData[D_8010CA78_mpiq->motion[1]].unk02, 0, 10, 0);
                    work->unkC |= 1;
                    HuPrcSleep(30);
                    if (D_8010C9F8_mpiq == 0) {
                        func_80107558_mpiq(D_8010C9BC_mpiq, ++D_8010C9C8_mpiq[D_8010C9BC_mpiq]);
                        func_801085F4_mpiq(D_8010C9BC_mpiq);
                        HuPrcSleep(30);
                    }
                } else {
                    func_8004AC5C_main(0x40F, D_8010C9BC_mpiq);
                    func_8004ACE0_main(0x286, D_8010C9BC_mpiq);
                    func_8000BB54_main(D_8010C9DC_mpiq[1]);
                    func_800E5798_minigame(obj, 0x2A);
                    func_8001C624_main(*D_8010CA78_mpiq->model, HmfModelData[D_8010CA78_mpiq->motion[2]].unk02, 0, 10, 0);
                    work->unkC |= 1;
                    HuPrcSleep(30);
                    func_80107C18_mpiq(D_8010C9BC_mpiq);
                    HuPrcSleep(70);
                    if (D_8010C6B8_mpiq == -1) {
                        func_800E58F8_minigame(obj, 0x26, 0);
                    }
                    func_800E5798_minigame(obj, 0x2B);
                    D_8010C9E8_mpiq[D_8010C9BC_mpiq] |= 1;
                    timer[D_8010C9BC_mpiq] = 2;
                    HuPrcSleep(20);
                    func_80107FCC_mpiq(D_8010C9BC_mpiq);
                }
                func_8000BB94_main(D_8010C9DC_mpiq[0]);
                func_8000BB94_main(D_8010C9DC_mpiq[1]);
            }
            cnt = 0;
            for (i = 0; i < 4; i++) {
                obj = D_800EC598_minigame[i];
                if (D_8010C9E8_mpiq[i] & 1) {
                    timer[i]--;
                    if (round == 9) {
                        timer[i] = 0;
                    }
                    if (timer[i] == 0) {
                        func_800E5798_minigame(obj, 0x21);
                        cnt++;
                        func_8010811C_mpiq();
                    }
                }
            }
            if (cnt != 0) {
                HuPrcSleep(30);
            }
            for (i = 0; i < 4; i++) {
                obj = D_800EC598_minigame[i];
                if ((D_8010C9E8_mpiq[i] & 1) && timer[i] == 0) {
                    func_800E5798_minigame(obj, 0);
                    D_8010C9E8_mpiq[i] &= ~1;
                }
            }
            HuPrcSleep(30);
            for (i = 0; i < 4; i++) {
                if (D_8010C9C8_mpiq[i] == 3) {
                    D_8010C9D8_mpiq = i;
                }
            }
            if (D_8010C9D8_mpiq != -1) {
                break;
            }
        }
        if (D_8010C9F8_mpiq == 0) {
            break;
        }
        D_8010C9FC_mpiq += 10;
        func_80109414_mpiq();
    }
    if (D_8010C9D8_mpiq == -1) {
        for (round = 0; round < 2; round++) {
            want = 2 - round;
            hits = 0;
            D_8010C9D8_mpiq = -1;
            for (i = 0; i < 4; i++) {
                if (D_8010C9C8_mpiq[i] == want) {
                    hits++;
                    D_8010C9D8_mpiq = i;
                }
            }
            if (hits == 1) {
                break;
            }
            if (hits >= 2) {
                D_8010C9D8_mpiq = -1;
                break;
            }
        }
    }
    func_800E6F0C_minigame(3);
    func_80107C74_mpiq();
    func_801089A4_mpiq(2);
    for (i = 0; i < 16; i++) {
        for (round = 0; round < 4; round++) {
            D_800EC598_minigame[round]->rot.y = i * 12 + 180.0f;
        }
        HuPrcVSleep();
    }
    while (D_800EB934_minigame != 1) {
        HuPrcVSleep();
    }
    for (round = 0; round < 4; round++) {
        if (round == D_8010C9D8_mpiq) {
            func_800E5798_minigame(D_800EC598_minigame[round], 0xD);
            func_80045ED0_main(D_800A178C_main[GwPlayer[round].chr][0] | 0x2F);
        } else {
            func_800E5798_minigame(D_800EC598_minigame[round], 0xE);
        }
    }
    omDelPrcObj(NULL);
}

void func_8010B900_mpiq(void) {
    s32 players[4];
    s32 count;
    s32 i;
    s32 mask;

    while (!(D_8010C9C0_mpiq & 2)) {
        count = 0;
        for (i = 0; i < 4; i++) {
            if (!(D_8010C9E8_mpiq[i] & 1) && (D_800D5558_main[GwPlayer[i].pad] & 0x8000)) {
                players[count] = i;
                count++;
                mask = ~0x10;
                D_8010C9C0_mpiq &= mask;
                D_8010C9C0_mpiq |= 4;
            }
        }
        if (count != 0) {
            D_8010C9BC_mpiq = players[rand8() % count];
            break;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

void func_8010BA64_mpiq(omObjData *obj) {
    s32 players[4];
    s32 count;
    s32 i;

    s32 mask;

    if (!(D_8010C9C0_mpiq & 2)) {
        count = 0;
        for (i = 0; i < 4; i++) {
            mask = ~0x10;
            if (D_800D5558_main[GwPlayer[i].pad] & 0x8000) {
                players[count] = i;
                count++;
                D_8010C9C0_mpiq = (D_8010C9C0_mpiq & mask) | 4;
            }
        }
        if (count == 0) {
            return;
        }
        D_8010C9BC_mpiq = players[rand8() % count];
    }
    omDelObj(obj);
}

s16 func_8010BB74_mpiq(void) {
    s16 size[4];
    char text[0x100];
    s32 mesg = D_8010CA50_mpiq[D_8010CA4C_mpiq];
    s16 win;
    char *str = text;
    s32 no = D_8010C9FC_mpiq + 1;

    sprintf(str, D_8010C964_mpiq, D_8010CA4C_mpiq + no);
    func_8006022C_main((u32)str, 1);
    if (D_8010CBA0_mpiq[D_8010CA4C_mpiq] & 2) {
        func_8006022C_main(D_8010CBB8_mpiq[D_8010CA4C_mpiq], 0);
    }
    func_80060394_main(1, size, mesg);
    win = func_8005A968_main(79, 45, 165, 80, 0, 0);
    D_8010CAFC_mpiq = win;
    func_8005B63C_main(win, 0x40, 0x40);
    func_8005BDFC_main(win, 5);
    func_80060144_main(win);
    func_8005BEE0_main(win, 0);
    func_8005FE54_main(win, 0x10000 << GwPlayer[0].pad >> 0x10);
    func_8005B6BC_main(win, (u32)text, 1);
    if (D_8010CBA0_mpiq[D_8010CA4C_mpiq] & 2) {
        func_8005B6BC_main(win, D_8010CBB8_mpiq[D_8010CA4C_mpiq], 0);
    }
    func_8005D294_main(win);
    func_8005B43C_main(win, mesg, -1, -1);
    return win;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_21_mpiq/204F90", D_8010C964_mpiq);

s16 func_8010BD1C_mpiq(void) {
    s16 size[4];
    char text0[0x100];
    char text1[0x100];
    char text2[0x100];
    char *str[3];
    s32 mesg = 0x533C;
    s32 count;
    s32 i;
    s32 time;
    s32 min;
    s16 win;

    count = 0;
    if (D_8010CBA0_mpiq[D_8010CA4C_mpiq] & 1) {
        sprintf(text0, D_8010C964_mpiq, D_8010CB00_mpiq[D_8010CA4C_mpiq][0]);
        sprintf(text1, D_8010C964_mpiq, D_8010CB00_mpiq[D_8010CA4C_mpiq][1]);
        sprintf(text2, D_8010C964_mpiq, D_8010CB00_mpiq[D_8010CA4C_mpiq][2]);
        func_8006022C_main((u32)text0, 0);
        func_8006022C_main((u32)text1, 1);
        func_8006022C_main((u32)text2, 2);
        func_8006022C_main(D_8010CBD0_mpiq[D_8010CA4C_mpiq], 3);
        count++;
    }
    if (D_8010CBA0_mpiq[D_8010CA4C_mpiq] & 4) {
        s32 sec;
        s32 frac;
        s32 rest;

        str[0] = text0;
        str[1] = text1;
        str[2] = text2;
        for (i = 0; i < 3; i++) {
            time = D_8010CB00_mpiq[D_8010CA4C_mpiq][i];
            min = time / 3600;
            time %= 3600;
            sec = time / 60;
            rest = time % 60;
            frac = rest * 100 / 60;
            if (D_8010CA50_mpiq[D_8010CA4C_mpiq] == 0x530A) {
                frac = rest * 99 / 60;
            }
            sprintf(str[i], "%02d%c%02d%c%02d", min, 0x5C, sec, 0x5B, frac);
            func_8006022C_main((u32)str[i], i);
        }
        count++;
    }
    if (D_8010CBA0_mpiq[D_8010CA4C_mpiq] & 0x20) {
        str[0] = text0;
        str[1] = text1;
        str[2] = text2;
        for (i = 0; i < 3; i++) {
            time = D_8010CB00_mpiq[D_8010CA4C_mpiq][i];
            min = time / 100;
            time %= 100;
            sprintf(str[i], "%d%c%02d", min, 0x85, time);
            func_8006022C_main((u32)str[i], i);
        }
        count++;
    }
    if (count == 0) {
        for (i = 0; i < 3; i++) {
            func_8006022C_main(D_8010CB00_mpiq[D_8010CA4C_mpiq][i], (s8)i);
        }
    }
    func_80060394_main(1, size, mesg);
    win = func_8005A968_main(79, 45, 165, 80, 0, 0);
    func_8005B63C_main(win, 0x40, 0x40);
    func_8005BDFC_main(win, 0);
    func_80060144_main(win);
    func_8005BEE0_main(win, 0);
    func_8005FE54_main(win, 0x10000 << GwPlayer[0].pad >> 0x10);
    count = 0;
    if (D_8010CBA0_mpiq[D_8010CA4C_mpiq] & 0x21) {
        func_8005B6BC_main(win, (u32)text0, 0);
        func_8005B6BC_main(win, (u32)text1, 1);
        func_8005B6BC_main(win, (u32)text2, 2);
        func_8005B6BC_main(win, D_8010CBD0_mpiq[D_8010CA4C_mpiq], 3);
        count++;
    }
    if (D_8010CBA0_mpiq[D_8010CA4C_mpiq] & 4) {
        func_8005B6BC_main(win, (u32)text0, 0);
        func_8005B6BC_main(win, (u32)text1, 1);
        func_8005B6BC_main(win, (u32)text2, 2);
        count++;
    }
    if (count == 0) {
        for (i = 0; i < 3; i++) {
            func_8005B6BC_main(win, D_8010CB00_mpiq[D_8010CA4C_mpiq][i], i);
        }
        func_8005B6BC_main(win, D_8010CBD0_mpiq[D_8010CA4C_mpiq], 3);
    }
    func_8005D294_main(win);
    func_8005B43C_main(win, mesg, -1, -1);
    return win;
}

void func_8010C2F0_mpiq(void) {
    s32 frames;
    s32 state;
    s32 i;
    s16 flags;

    D_8010CAF8_mpiq = 5;
    frames = 30;
    while (TRUE) {
        if (D_8010C9C0_mpiq & 0x10) {
            state = 1;
            break;
        }
        if (D_8010C9C0_mpiq & 4) {
            state = 2;
            break;
        }
        HuPrcVSleep();
    }
    func_80037114_main(GMesCreate(0x1A, D_8010CAF8_mpiq, 160, 28), 154.0f, 28.0f);
    while (D_8010CAF8_mpiq > 0) {
        if (--frames == 0) {
            frames = 30;
            D_8010CAF8_mpiq--;
        }
        func_8003F578_main(D_8010CAF8_mpiq);
        if (state == 1 && (D_8010C9C0_mpiq & 4)) {
            D_8010CAF8_mpiq = 5;
            frames = 30;
            state = 3;
        }
        if (D_8010C6B8_mpiq != -1 || D_8010CAF8_mpiq == 0) {
            break;
        }
        HuPrcVSleep();
    }
    flags = D_8010C9C0_mpiq | 2;
    flags &= ~0x14;
    D_8010C9C0_mpiq = flags;
    D_8010C9C2_mpiq = 1;
    if (D_8010CAF8_mpiq == 0) {
        D_8010C9C0_mpiq = flags & ~0x34;
        for (i = 0; i < 4; i++) {
            func_800E12EC_minigame(D_800EC598_minigame[i], 1000.0f);
        }
    }
    func_8003F5C0_main();
    omDelPrcObj(NULL);
}

s32 func_8010C4C0_mpiq(s32 index) {
    s32 result = 0;

    if (D_800EC598_minigame[index]->trans.y == D_8010CA80_mpiq[index]->trans.y) {
        result = 1;
    }
    return result;
}

void func_8010C504_mpiq(void) {
    omObjData *obj = omAddObj(10, 0, 0, -1, func_8010C558_mpiq);
    s32 *work = HuMemAllocTag(sizeof(s32), 31000);

    obj->data = work;
    *work = 0;
}

void func_8010C558_mpiq(omObjData *obj) {
    s32 *timer = obj->data;

    if (++*timer & 0x10) {
        fontcolor = 15;
        sprintf(D_800D5218_main, "ENDLESS");
        print8(232, 16, D_800D5218_main);
    }
}

void func_8010C5B8_mpiq(void) {
    if (((func_80049F98_main() & 0xFFFF) + D_800D6A90_main) != 0) {
        if (D_8010CA00_mpiq != -1) {
            func_8005FE90_main(D_8010CA00_mpiq);
        }
    } else if (D_8010CA00_mpiq != -1) {
        func_8005FFA8_main(D_8010CA00_mpiq);
    }
}

void func_8010C624_mpiq(void) {
    fontcolor = 0xF;
    sprintf(D_800D5218_main, "MOTION ERROR! WINNER=%d\n", D_8010C9D8_mpiq);
    print8(0x20U, 0xB0U, D_800D5218_main);
}

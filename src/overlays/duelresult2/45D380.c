#include "common.h"
#include "game/board.h"

extern u16 D_800D530C_main;

void func_80108B38_duelresult2(omObjData *);

void func_80108BCC_duelresult2(void);

void func_800D7EB8_name_81(void);
void func_800F3F4C_name_81(void);
void func_800F4300_name_81(void);

void func_800F4030_name_81(void);
void func_800D7F0C_name_81(void);
void func_800F4314_name_81(void);

s32 func_800329B4_main(void *);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern s16 D_80108E3E_duelresult2;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

extern s16 D_80108E3C_duelresult2;
void func_80032FC0_main(s16, s32, s32);

extern void *D_80108DB4_duelresult2[3];
extern void *D_80108C30_duelresult2;

typedef struct DuelRes2Spr {
    char pad[0xA];
    s16 group;
} DuelRes2Spr;

void func_80108BF8_duelresult2(void);
void func_80108BA0_duelresult2(void);
void func_801084F4_duelresult2(void);
void func_80108B7C_duelresult2(omObjData *);
s32 func_800EFE20_name_81(f32);
extern s32 D_80108DE8_duelresult2[16];

void func_801059A0_duelresult2(void) {
    u32 i;

    omInitObjMan(80, 80);
    func_80108BF8_duelresult2();
    func_80108BA0_duelresult2();
    func_8005A6B0_main();
    omAddPrcObj(func_801084F4_duelresult2, 0x300, 0x4000, 0);
    omAddObj(0x1000, 0, 0, -1, func_80108B7C_duelresult2);
    for (i = 0; i < 16; i++) {
        do {
            D_80108DE8_duelresult2[i] = func_800EFE20_name_81(7.0f);
        } while (i != 0 && D_80108DE8_duelresult2[i - 1] == D_80108DE8_duelresult2[i]);
    }
}

s16 func_80105A8C_duelresult2(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_80108E3C_duelresult2 = anim;
    func_80032FC0_main(anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_80108E3E_duelresult2 = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_80105B98_duelresult2(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_80108E3E_duelresult2 != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_80108E3E_duelresult2];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_80105C68_duelresult2(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult2/45D380", func_80105CB0_duelresult2);

void func_80106848_duelresult2(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_800F4584_name_81(D_80108DB4_duelresult2[i]);
    }
    func_800F4584_name_81(D_80108DB4_duelresult2[2]);
    if (D_80108C30_duelresult2 != NULL) {
        func_800F4584_name_81(D_80108C30_duelresult2);
    }
}

void func_801068BC_duelresult2(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            HuSprAttrSet(((DuelRes2Spr *)D_80108DB4_duelresult2[i])->group, j, 0x8000);
        }
    }
    HuSprAttrSet(((DuelRes2Spr *)D_80108DB4_duelresult2[2])->group, 0, 0x8000);
    if (D_80108C30_duelresult2 != NULL) {
        HuSprAttrSet(((DuelRes2Spr *)D_80108C30_duelresult2)->group, 0, 0x8000);
    }
}

void func_80106974_duelresult2(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            HuSprAttrReset(((DuelRes2Spr *)D_80108DB4_duelresult2[i])->group, j, 0x8000);
        }
    }
    HuSprAttrReset(((DuelRes2Spr *)D_80108DB4_duelresult2[2])->group, 0, 0x8000);
    if (D_80108C30_duelresult2 != NULL) {
        HuSprAttrReset(((DuelRes2Spr *)D_80108C30_duelresult2)->group, 0, 0x8000);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult2/45D380", func_80106A2C_duelresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108CC8_duelresult2);

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult2/45D380", func_80106F7C_duelresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108D08_duelresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108D28_duelresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108D48_duelresult2);

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult2/45D380", func_80107454_duelresult2);

extern UnkMBGuideData *D_80108DC0_duelresult2;
extern void *D_80108DC4_duelresult2;
extern void *D_80108DC8_duelresult2;
extern void *D_80108DCC_duelresult2;
extern void *D_80108DD0_duelresult2[2];
extern void *D_80108DD8_duelresult2;
extern void *D_80108DDC_duelresult2;
extern void *D_80108DE0_duelresult2;
extern void *D_80108DE4_duelresult2;
void func_800E4E64_name_81(UnkMBGuideData *);

void func_80107FEC_duelresult2(void) {
    s32 i;

    func_800F4584_name_81(D_80108DC4_duelresult2);
    func_800F4584_name_81(D_80108DC8_duelresult2);
    func_800F4584_name_81(D_80108DCC_duelresult2);
    for (i = 0; i < 2; i++) {
        func_800F4584_name_81(D_80108DD0_duelresult2[i]);
    }
    func_800F4584_name_81(D_80108DD8_duelresult2);
    func_800F4584_name_81(D_80108DDC_duelresult2);
    func_800F4584_name_81(D_80108DE0_duelresult2);
    func_800F4584_name_81(D_80108DE4_duelresult2);
    func_800E4E64_name_81(D_80108DC0_duelresult2);
}

void func_800D8F0C_name_81(Object *);

void func_8010809C_duelresult2(void) {
    s32 i;
    s32 j;

    HuSprAttrSet(((DuelRes2Spr *)D_80108DC4_duelresult2)->group, 0, 0x8000);
    HuSprAttrSet(((DuelRes2Spr *)D_80108DC8_duelresult2)->group, 0, 0x8000);
    HuSprAttrSet(((DuelRes2Spr *)D_80108DC8_duelresult2)->group, 1, 0x8000);
    HuSprAttrSet(((DuelRes2Spr *)D_80108DCC_duelresult2)->group, 0, 0x8000);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            HuSprAttrSet(((DuelRes2Spr *)D_80108DD0_duelresult2[i])->group, j, 0x8000);
        }
    }
    for (j = 0; j < 2; j++) {
        HuSprAttrSet(((DuelRes2Spr *)D_80108DD8_duelresult2)->group, j, 0x8000);
    }
    for (j = 0; j < 10; j++) {
        HuSprAttrSet(((DuelRes2Spr *)D_80108DDC_duelresult2)->group, j, 0x8000);
    }
    for (j = 0; j < 64; j++) {
        HuSprAttrSet(((DuelRes2Spr *)D_80108DE0_duelresult2)->group, j, 0x8000);
    }
    HuSprAttrSet(((DuelRes2Spr *)D_80108DE4_duelresult2)->group, 0, 0x8000);
    func_800D8F0C_name_81(D_80108DC0_duelresult2->obj);
    func_8005FE90_main(D_80108DC0_duelresult2->amount);
}

extern s32 D_80108C34_duelresult2;
extern s32 D_80108C38_duelresult2;
void func_800D8E88_name_81(Object *);
void func_80106F7C_duelresult2(void);

void func_80108240_duelresult2(void) {
    s32 i;
    s32 j;

    HuSprAttrReset(((DuelRes2Spr *)D_80108DC4_duelresult2)->group, 0, 0x8000);
    HuSprAttrReset(((DuelRes2Spr *)D_80108DC8_duelresult2)->group, 0, 0x8000);
    HuSprAttrReset(((DuelRes2Spr *)D_80108DC8_duelresult2)->group, 1, 0x8000);
    HuSprAttrReset(((DuelRes2Spr *)D_80108DCC_duelresult2)->group, 0, 0x8000);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            HuSprAttrReset(((DuelRes2Spr *)D_80108DD0_duelresult2[i])->group, j, 0x8000);
        }
    }
    for (j = 0; j < 2; j++) {
        HuSprAttrReset(((DuelRes2Spr *)D_80108DD8_duelresult2)->group, j, 0x8000);
    }
    func_80106F7C_duelresult2();
    HuSprAttrReset(((DuelRes2Spr *)D_80108DE4_duelresult2)->group, 0, 0x8000);
    func_800D8E88_name_81(D_80108DC0_duelresult2->obj);
    func_8005FFA8_main(D_80108DC0_duelresult2->amount);
    if (D_80108C34_duelresult2 == 0 && D_80108C38_duelresult2 == 0) {
        HuSprAttrSet(((DuelRes2Spr *)D_80108DD8_duelresult2)->group, 0, 0x8000);
    }
    if (D_80108C34_duelresult2 == 6 && D_80108C38_duelresult2 == 3) {
        HuSprAttrSet(((DuelRes2Spr *)D_80108DD8_duelresult2)->group, 1, 0x8000);
    }
}

extern s32 D_80108C34_duelresult2;
extern s32 D_80108C38_duelresult2;
extern s16 D_80108E28_duelresult2[];

void func_801083FC_duelresult2(void) {
    s32 messages[10] = {
        0x2800,
        0x2801,
        0x2802,
        0x2803,
        0x2804,
        0x2805,
        0x2806,
        0x2807,
        0x2808,
        0x2809,
    };

    func_8005D294_main(D_80108DC0_duelresult2->amount);
    func_8005B43C_main(D_80108DC0_duelresult2->amount, messages[D_80108C34_duelresult2 + D_80108C38_duelresult2], -1, -1);
    func_80105B98_duelresult2(D_80108DC0_duelresult2->obj->omObj1->model[0],
                              D_80108E28_duelresult2[D_80108DE8_duelresult2[D_80108C34_duelresult2 + D_80108C38_duelresult2]]);
}

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult2/45D380", func_801084F4_duelresult2);

void func_80108B38_duelresult2(omObjData *arg0) {
    if (WipeStatGet() == 0) {
        func_80108C28_duelresult2();
        func_80108BCC_duelresult2();
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_80108B7C_duelresult2(omObjData *arg0) {
    if (D_800D530C_main != 0) {
        arg0->func = func_80108B38_duelresult2;
    }
}

void func_80108BA0_duelresult2(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
    func_800F4300_name_81();
}

void func_80108BCC_duelresult2(void) {
    func_800F4030_name_81();
    func_800D7F0C_name_81();
    func_800F4314_name_81();
}

void func_80108BF8_duelresult2(void) {
    Hu3DCamInit(2U);
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
}

void func_80108C28_duelresult2(void) {
}

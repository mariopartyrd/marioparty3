#include "common.h"

extern omObjData *D_80102BA4_name_81;
extern u32 D_800D2094_main;
extern u32 D_80100F38_name_81;

void func_800E02B4_name_81(s32);

s32 func_800EFE20_name_81(f32 arg0);

void func_800E0D64_name_81(s32);

extern s32 D_80102BB8_name_81;
void func_800DFBF4_name_81(void);
void func_800DF594_name_81(void);

void func_800E03F0_name_81(void);

extern s8 D_80102BD4_name_81;
void func_800E0E70_name_81(s32, s32, s32, s32);

typedef struct NameDF1B0Entry {
    /* 0x00 */ s16 id;
    /* 0x02 */ char unk02[8];
} NameDF1B0Entry; // sizeof 0xA
extern NameDF1B0Entry D_80102B70_name_81[5];
extern s16 D_80102BB0_name_81;
extern s16 D_80102BB2_name_81;
extern s16 D_80102BB4_name_81;
extern s16 D_80102BB6_name_81;

extern s16 D_80102BC0_name_81[2];
extern s16 D_80102BC4_name_81[2][2];
extern s32 D_80102BCC_name_81[2];

typedef struct ItemRect {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} ItemRect;

typedef struct DefinitelyNotItemRect {
    s8 x[100500];
} DefinitelyNotItemRect;

typedef struct ItemRectTable {
    ItemRect *rects[6];
} ItemRectTable; // sizeof 0x18

typedef struct DefinitelyNotItemRectTable {
    DefinitelyNotItemRect *notRects[6];
} DefinitelyNotItemRectTable; // sizeof 0x18

typedef struct Sp18Struct {
    ItemRectTable rectTable;
    DefinitelyNotItemRectTable notRectTable1;
    DefinitelyNotItemRectTable notRectTable2;
} Sp18Struct;

typedef struct ItemSlotEntry {
    /* 0x00 */ s16 obj;
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 w;
    /* 0x08 */ s16 h;
} ItemSlotEntry;

void func_800DD9A0_name_81(void) {
    if ((u32)D_800D2094_main >= (u32)(D_80100F38_name_81 + 4)) {
        HuAudFXPlay(0x104);
        D_80100F38_name_81 = D_800D2094_main;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DD9EC_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DE4D0_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF154_name_81);

void func_800DF1B0_name_81(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        D_80102B70_name_81[i].id = -1;
    }
    D_80102BA4_name_81 = 0;
    D_80102BB2_name_81 = -1;
    D_80102BB0_name_81 = -1;
    D_80102BB6_name_81 = -1;
    D_80102BB4_name_81 = -1;
}

void func_800DF210_name_81(void) {
    ItemSlotEntry *entry;
    s32 i;

    for (i = 0; i < ARRAY_COUNT(D_80102B70_name_81); i++) {
        entry = &D_80102B70_name_81[i];
        if (entry->obj != -1) {
            func_8005F364_main(entry->obj);
            entry->obj = -1;
        }
    }

    if (D_80102BA4_name_81 != NULL) {
        omDelObj(D_80102BA4_name_81);
        D_80102BA4_name_81 = NULL;
    }

    if (D_80102BB0_name_81 != -1) {
        HuSprGrpKill(D_80102BB0_name_81);
        D_80102BB0_name_81 = -1;
    }

    if (D_80102BB2_name_81 != -1) {
        HuSprKill(D_80102BB2_name_81);
        D_80102BB2_name_81 = -1;
    }

    if (D_80102BB4_name_81 != -1) {
        HuSprGrpKill(D_80102BB4_name_81);
        D_80102BB4_name_81 = -1;
    }

    if (D_80102BB6_name_81 != -1) {
        HuSprKill(D_80102BB6_name_81);
        D_80102BB6_name_81 = -1;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF348_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF49C_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/C5770", D_801023C8_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/C5770", D_801023D8_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DF594_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800DFBF4_name_81);

void func_800E02B4_name_81(s32 mode) {
    D_80102BB8_name_81 = mode;
    if (mode != 1) {
        omAddPrcObj(func_800DFBF4_name_81, 0, 0, 0);
    } else {
        func_800DF594_name_81();
    }
}

void func_800E0300_name_81(void) {
    D_80102BA4_name_81->work[0] = 0;
}

void func_800E0310_name_81(u8 *output, s32 count) {
    s8 pool[256];
    s32 i;
    s32 j;
    s32 randIndex;

    for (i = 0; i <= count; i++) {
        pool[i] = i;
    }

    for (i = 0; i <= count; i++) {
        randIndex = func_800EFE20_name_81((f32)(count - i + 1));
        output[i] = pool[randIndex];

        /* Remove picked element by shifting the rest down */
        for (j = randIndex; j < count; j++) {
            pool[j] = pool[j + 1];
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E03F0_name_81);

Process *func_800E0888_name_81(void) {
    Process *process;
    s32 *work;

    process = omAddPrcObj(func_800E03F0_name_81, 0, 0x2000, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    *work = 0;
    return process;
}

void func_800E08D8_name_81(void) {
    func_800E02B4_name_81(1);
    HuPrcVSleep();
    func_800E0300_name_81();
    do {
        HuPrcVSleep();
    } while (D_80102BA4_name_81 != NULL);
    omDelPrcObj(NULL);
}

Process *func_800E0924_name_81(void) {
    return omAddPrcObj(func_800E08D8_name_81, 0, 0x2000, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0950_name_81);

void func_800E0CEC_name_81(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        D_80102BC0_name_81[i] = -1;
        D_80102BCC_name_81[i] = 0;
        for (j = 0; j < 2; j++) {
            D_80102BC4_name_81[i][j] = -1;
        }
    }
}

void func_800E0D64_name_81(s32 arg0) {
    s32 i;

    if (D_80102BC0_name_81[arg0] != -1) {
        HuSprGrpKill(D_80102BC0_name_81[arg0]);
        D_80102BC0_name_81[arg0] = -1;
    }
    if (D_80102BCC_name_81[arg0] != 0) {
        omDelObj(D_80102BCC_name_81[arg0]);
        D_80102BCC_name_81[arg0] = 0;
    }

    for (i = 0; i < 2; i++) {
        if (D_80102BC4_name_81[arg0][i] != -1) {
            HuSprKill(D_80102BC4_name_81[arg0][i]);
            D_80102BC4_name_81[arg0][i] = -1;
        }
    }
}

void func_800E0E38_name_81(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_800E0D64_name_81(i);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E0E70_name_81);

void func_800E14B0_name_81(s32 arg0, s32 arg1) {
    D_80102BD4_name_81 = 0;
    func_800E0E70_name_81(arg0, arg1, -1, -1);
}

void func_800E14D8_name_81(s32 arg0, s32 arg1) {
    D_80102BD4_name_81 = 1;
    func_800E0E70_name_81(arg0, arg1, -1, -1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/C5770", func_800E1504_name_81);

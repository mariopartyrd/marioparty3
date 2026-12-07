#include "common.h"

typedef struct UnkTemp { // is this just a copy of PlayerResult ?
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ char unk_01;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
} UnkTemp; // sizeof 0xC

extern UnkTemp D_8010AFB0_mgresultboard[];

void func_80108330_mgresultboard(omObjData *);
void func_8010A4A0_mgresultboard(omObjData *);

typedef struct MgResultBoardSlot {
    /* 0x00 */ u8 active;
    /* 0x01 */ char unk01;
    /* 0x02 */ s16 value;
    /* 0x04 */ s16 timer;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
} MgResultBoardSlot; // sizeof 0xC
extern MgResultBoardSlot D_8010AFE8_mgresultboard[];

extern MgResultBoardSlot D_8010AEA8_mgresultboard[][5];

extern UnkTemp D_8010B048_mgresultboard[4];
s32 func_8010A454_mgresultboard(s32, s8, s8);

void func_80109744_mgresultboard(omObjData *, s8, s16);
void func_80109DAC_mgresultboard(omObjData *, s8, s16);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80107D00_mgresultboard);

void func_801080C4_mgresultboard(void) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010AFE8_mgresultboard[i].active = 0;
        D_8010AFE8_mgresultboard[i].value = 0;
        D_8010AFE8_mgresultboard[i].timer = -1;
        D_8010AFE8_mgresultboard[i].unk06 = i;
        D_8010AFE8_mgresultboard[i].unk08 = i + 4;
        D_8010AFE8_mgresultboard[i].unk0A = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80108150_mgresultboard);

void func_801081CC_mgresultboard(omObjData *arg0) {
    func_80108330_mgresultboard(arg0);
}

void func_801081E8_mgresultboard(void) {
}

s32 func_801081F0_mgresultboard(omObjData *obj, s8 index, s8 row, s8 col) {
    D_8010AFE8_mgresultboard[index].value = row * 3 + col;
    D_8010AFE8_mgresultboard[index].timer = -1;
    D_8010AFE8_mgresultboard[index].active = 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80108250_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80108330_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80108700_mgresultboard);

void func_80108BBC_mgresultboard(void) {
}

void func_80108BC4_mgresultboard(omObjData *obj) {
    s8 i;

    for (i = 0; i < 4; i++) {
        func_80109744_mgresultboard(obj, i, D_8010B048_mgresultboard[i].unk_04);
        func_80109DAC_mgresultboard(obj, i, D_8010B048_mgresultboard[i].unk_06);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80108C60_mgresultboard);

void func_8010913C_mgresultboard(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80109144_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_801092E0_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80109498_mgresultboard);

s32 func_80109650_mgresultboard(s32 unused, s8 row) {
    s8 i;

    if (D_8010AEA8_mgresultboard[row][0].timer >= 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        D_8010AEA8_mgresultboard[row][i].active = 0;
    }
    return 1;
}

s32 func_801096E0_mgresultboard(omObjData *obj, s8 row) {
    s8 i;

    for (i = 0; i < 2; i++) {
        D_8010AEA8_mgresultboard[row][i].active = 1;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80109744_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80109878_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80109A90_mgresultboard);

s32 func_80109CB0_mgresultboard(omObjData *obj, s8 row) {
    s8 i;

    if (D_8010AEA8_mgresultboard[row][2].timer >= 0) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        D_8010AEA8_mgresultboard[row][i + 2].active = 0;
    }
    return 1;
}

s32 func_80109D44_mgresultboard(omObjData *obj, s8 row) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010AEA8_mgresultboard[row][i + 2].active = 1;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80109DAC_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_80109F30_mgresultboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultboard/4E9120", D_8010AD58_mgresultboard);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_8010A000_mgresultboard);

void func_8010A334_mgresultboard(omObjData *arg0) {
    func_8010A4A0_mgresultboard(arg0);
}

void func_8010A350_mgresultboard(void) {
}

void func_8010A358_mgresultboard(void) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010AFB0_mgresultboard[i].unk_00 = 0;
        D_8010AFB0_mgresultboard[i].unk_02 = 0;
        D_8010AFB0_mgresultboard[i].unk_04 = -1;
        D_8010AFB0_mgresultboard[i].unk_06 = i;
        D_8010AFB0_mgresultboard[i].unk_08 = i + 4;
        D_8010AFB0_mgresultboard[i].unk_0A = 0;
    }
}

void func_8010A3E4_mgresultboard(s32 arg0) {
    s8 i;

    for (i = 0; i < 4; i++) {
        func_8010A454_mgresultboard(arg0, i, D_8010B048_mgresultboard[i].unk_01);
    }
}

s32 func_8010A454_mgresultboard(s32 unused, s8 index, s8 value) {
    D_8010AFB0_mgresultboard[index].unk_02 = value;
    D_8010AFB0_mgresultboard[index].unk_04 = -1;
    D_8010AFB0_mgresultboard[index].unk_00 = 0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E9120", func_8010A4A0_mgresultboard);

s32 func_8010A864_mgresultboard(omObjData *arg0, s8 arg1, s8 arg2) {
    if (D_8010AFB0_mgresultboard[arg1].unk_04 >= 0) {
        return 0;
    }

    D_8010AFB0_mgresultboard[arg1].unk_04 = arg2;

    if (D_8010AFB0_mgresultboard[arg1].unk_08 >= 0) {
        func_8001C258_main(arg0->model[D_8010AFB0_mgresultboard[arg1].unk_08 + 1], 4, 0);
    }

    D_8010AFB0_mgresultboard[arg1].unk_00 = 1;
    return 1;
}

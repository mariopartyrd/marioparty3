#include "common.h"

typedef struct UnkStruct_800D59F8 {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u8 *unk08;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ char unk12[2];
} UnkStruct_800D59F8; // size: 0x14

extern UnkStruct_800D59F8 *D_800D59F8_main;
void func_80030178_main(s32);
void *HuMemAlloc(s32 size);

void func_80030040_main(void) {
    s16 i;

    D_800D59F8_main = HuMemAlloc(0x140);
    for (i = 0; i < 0x10; i++) {
        D_800D59F8_main[i].unk08 = 0;
    }
}

s32 func_800300A4_main(void *arg0, u8 *data) {
    UnkStruct_800D59F8 *entry;
    s16 i;

    for (i = 0; i < 16; i++) {
        if (D_800D59F8_main[i].unk08 == NULL) {
            break;
        }
    }
    if (i == 16) {
        return -1;
    }
    entry = &D_800D59F8_main[i];
    entry->unk00 = arg0;
    entry->unk04 = data;
    entry->unk0C = (data[8] << 8) + data[9];
    entry->unk0E = (data[10] << 8) + data[11];
    entry->unk10 = (data[12] << 8) + data[13];
    entry->unk08 = data + 14;
    return i;
}

void func_80030178_main(s32 arg0) {
    D_800D59F8_main[arg0].unk08 = 0;
}

void func_80030198_main(void) {
    s16 i;

    for (i = 0; i < 0x10; i++) {
        if (D_800D59F8_main[i].unk08 != 0) {
            func_80030178_main(i);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/30C40", func_80030208_main);

INCLUDE_ASM("asm/nonmatchings/30C40", func_800303C8_main);

INCLUDE_ASM("asm/nonmatchings/30C40", func_80030414_main);

INCLUDE_ASM("asm/nonmatchings/30C40", func_800308C0_main);

INCLUDE_ASM("asm/nonmatchings/30C40", func_80031324_main);

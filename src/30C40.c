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

typedef struct UnkStruct_80030208_Unk58 {
    /* 0x00 */ s16 count;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 *pos;
    /* 0x0C */ s16 *unk0C;
    /* 0x10 */ u8 *color;
    /* 0x14 */ u8 *unk14;
    /* 0x18 */ u8 *flags;
} UnkStruct_80030208_Unk58; // size: 0x1C

typedef struct UnkStruct_80030208 {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ u16 vtxNum;
    /* 0x1A */ char unk1A[0x26];
    /* 0x40 */ Vtx *vtx;
    /* 0x44 */ char unk44[0x14];
    /* 0x58 */ UnkStruct_80030208_Unk58 *unk58;
} UnkStruct_80030208;

extern s16 D_800CDD6A_main;

void func_80030208_main(UnkStruct_80030208 *arg0) {
    UnkStruct_80030208_Unk58 *work;
    Vtx *vtx;
    s16 *pos;
    u8 *color;
    s16 count;
    s16 i;

    if (arg0->unk58 != NULL) {
        work = arg0->unk58;
        HuMemFree(work->pos);
        HuMemFree(work->unk0C);
        HuMemFree(work->color);
        HuMemFree(work->unk14);
        HuMemFree(work->flags);
        HuMemFree(work);
    }
    count = arg0->vtxNum;
    work = HuMemAllocTag(sizeof(UnkStruct_80030208_Unk58), D_800CDD6A_main);
    arg0->unk58 = work;
    work->count = count;
    work->pos = pos = HuMemAllocTag(count * 6, D_800CDD6A_main);
    work->color = color = HuMemAllocTag(count * 3, D_800CDD6A_main);
    work->unk0C = HuMemAllocTag(count * 6, D_800CDD6A_main);
    work->unk14 = HuMemAllocTag(count * 3, D_800CDD6A_main);
    work->flags = HuMemAllocTag((count + 7) / 8, D_800CDD6A_main);
    work->unk04 = -1;
    work->unk02 = -1;
    work->unk06 = 0;
    vtx = arg0->vtx;
    for (i = 0; i < count; i++) {
        pos[0] = vtx->v.ob[0];
        pos[1] = vtx->v.ob[1];
        pos[2] = vtx->v.ob[2];
        color[0] = vtx->v.cn[0];
        color[1] = vtx->v.cn[1];
        color[2] = vtx->v.cn[2];
        vtx++;
        pos += 3;
        color += 3;
    }
}

INCLUDE_ASM("asm/nonmatchings/30C40", func_800303C8_main);

INCLUDE_ASM("asm/nonmatchings/30C40", func_80030414_main);

INCLUDE_ASM("asm/nonmatchings/30C40", func_800308C0_main);

INCLUDE_ASM("asm/nonmatchings/30C40", func_80031324_main);

#include "common.h"

extern s32 D_801168C8_marios_puzzle_party[];
extern s16 D_801168B6_marios_puzzle_party;
extern omObjData *D_801168C4_marios_puzzle_party;

typedef struct MppPieceEntry {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ char unk12[2];
} MppPieceEntry; // sizeof 0x14
typedef struct MppPieceGroup {
    /* 0x00 */ MppPieceEntry *entries;
    /* 0x04 */ char unk04[8];
} MppPieceGroup; // sizeof 0xC
extern MppPieceGroup *D_801168B0_marios_puzzle_party;

void func_8010F810_marios_puzzle_party(omObjData *);
extern u8 D_800D2008_main;
extern s16 D_801168B4_marios_puzzle_party;
extern Gfx *D_801168B8_marios_puzzle_party[];

void func_8010F570_marios_puzzle_party(s16 count) {
    Gfx *dl;
    omObjData *obj;
    s16 i;

    D_801168B0_marios_puzzle_party = HuMemAllocTag(count * 12, 0x7918);
    D_801168B4_marios_puzzle_party = 0;
    for (i = 0; i < 3; i++) {
        dl = HuMemAllocTag(0x3E80, 0x7918);
        D_801168B8_marios_puzzle_party[i] = dl;
        gSPEndDisplayList(dl);
    }
    obj = omAddObj(2000, 0, 0, -1, func_8010F810_marios_puzzle_party);
    D_801168C4_marios_puzzle_party = obj;
    omSetStatBit(obj, 0xA0);
    D_801168B6_marios_puzzle_party = func_8001A894_main(0, D_801168B8_marios_puzzle_party[D_800D2008_main], 2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1FD760", func_8010F678_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1FD760", func_8010F810_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1FD760", func_8010FEDC_marios_puzzle_party);

void func_8010FF78_marios_puzzle_party(s32 id, s32 arg1, s32 arg2) {
    MppPieceEntry *entries = D_801168B0_marios_puzzle_party[(s16)id >> 10].entries;
    MppPieceEntry *entry = &entries[id & 0x3FF];

    entry->unk00 = arg1;
    entry->unk04 = arg2;
}

void func_8010FFBC_marios_puzzle_party(s32 id, s32 arg1, s32 arg2) {
    MppPieceEntry *entries = D_801168B0_marios_puzzle_party[(s16)id >> 10].entries;
    MppPieceEntry *entry = &entries[id & 0x3FF];

    entry->unk08 = arg1;
    entry->unk0C = arg2;
}

void func_80110000_marios_puzzle_party(s32 id) {
    MppPieceEntry *entries = D_801168B0_marios_puzzle_party[(s16)id >> 10].entries;
    MppPieceEntry *entry = &entries[id & 0x3FF];

    entry->unk10 = 0;
}

void func_80110040_marios_puzzle_party(void) {
    func_8001ACDC_main(D_801168B6_marios_puzzle_party);
    omDelObj(D_801168C4_marios_puzzle_party);
}

void func_8011006C_marios_puzzle_party(s32 arg0, s32 arg1) {
    D_801168C8_marios_puzzle_party[arg0] = arg1;
}

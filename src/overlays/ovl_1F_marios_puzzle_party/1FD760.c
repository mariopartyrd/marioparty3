#include "common.h"

extern s32 D_801168C8_marios_puzzle_party[];
extern s16 D_801168B6_marios_puzzle_party;
extern omObjData *D_801168C4_marios_puzzle_party;

typedef struct MppPieceEntry {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 scaleX;
    /* 0x0C */ f32 scaleY;
    /* 0x10 */ s16 active;
    /* 0x12 */ char unk12[2];
} MppPieceEntry; // sizeof 0x14
typedef struct MppPieceGroup {
    /* 0x00 */ MppPieceEntry *entries;
    /* 0x04 */ s16 sprite;
    /* 0x06 */ s16 group;
    /* 0x08 */ s16 count;
    /* 0x0A */ char unk0A[2];
} MppPieceGroup; // sizeof 0xC
extern MppPieceGroup *D_801168B0_marios_puzzle_party;

void func_8010F810_marios_puzzle_party(omObjData *);
extern u8 D_800D2008_main;
extern s16 D_801168B4_marios_puzzle_party;
extern Gfx *D_801168B8_marios_puzzle_party[];

extern Gfx D_80110230_marios_puzzle_party[];
extern u8 D_800D6A90_main;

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

void func_8010F678_marios_puzzle_party(s32 dataNum, s16 count) {
    MppPieceEntry *entries;
    s16 sprite;
    s16 group;
    s16 i;

    D_801168B0_marios_puzzle_party[D_801168B4_marios_puzzle_party].entries = entries = HuMemAllocTag(count * sizeof(MppPieceEntry), 0x7918);
    sprite = func_8000B838_main(dataNum);
    D_801168B0_marios_puzzle_party[D_801168B4_marios_puzzle_party].sprite = sprite;
    group = HuSprGrpCreate(1, 0);
    D_801168B0_marios_puzzle_party[D_801168B4_marios_puzzle_party].group = group;
    func_80055024_main(group, 0, sprite, 0);
    HuSprAttrReset(group, 0, 0xFFFF);
    HuSprAttrSet(group, 0, 0x8000);
    D_801168B0_marios_puzzle_party[D_801168B4_marios_puzzle_party].count = count;
    for (i = 0; i < count; i++) {
        entries->active = 0;
        entries++;
    }
    D_801168B4_marios_puzzle_party++;
}

void func_8010F810_marios_puzzle_party(omObjData *obj) {
    Gfx *gfx;
    MppPieceGroup *group;
    MppPieceEntry *entry;
    HuSprite_Unk84_Struct *anim;
    void *image;
    s16 w;
    s16 h;
    s16 ofsY;
    s16 i;
    s16 j;

    gfx = (Gfx *)(HmfModelData[D_801168B6_marios_puzzle_party].hmf->unk3C = (void *)D_801168B8_marios_puzzle_party[D_800D2008_main]);
    if (D_801168B4_marios_puzzle_party == 0) {
        gSPEndDisplayList(gfx++);
        return;
    }
    group = D_801168B0_marios_puzzle_party;
    gSPDisplayList(gfx++, osVirtualToPhysical(D_80110230_marios_puzzle_party));
    gDPSetTextureLUT(gfx++, G_TT_NONE);
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        for (i = 0; i < D_801168B4_marios_puzzle_party; i++, group++) {
            entry = group->entries;
            anim = HuSprGet(group->group, 0)->unk_84;
            image = anim->unk00->unk00;
            h = anim->unk16;
            w = anim->unk14;
            gDPLoadTextureTile(gfx++, image, G_IM_FMT_RGBA, G_IM_SIZ_16b, w, h, 0, 0, w, h, 0, G_TX_CLAMP, G_TX_CLAMP, 0, 0, 0, 0);
            for (j = 0; j < group->count; j++, entry++) {
                if (entry->active & 1) {
                    ofsY = 0;
                    if (i < 28) {
                        ofsY = D_801168C8_marios_puzzle_party[(s16)(i / 7)];
                    }
                    gSPScisTextureRectangle(gfx++, entry->x * 4.0f, (ofsY + entry->y - h * entry->scaleY) * 4.0f, (w * entry->scaleX + entry->x) * 4.0f, (ofsY + entry->y) * 4.0f, 0, 0, 0, 1024.0f / entry->scaleX, 1024.0f / entry->scaleY);
                }
            }
        }
    }
    gSPEndDisplayList(gfx++);
}

s16 func_8010FEDC_marios_puzzle_party(s16 grp, f32 x, f32 y) {
    MppPieceGroup *group = &D_801168B0_marios_puzzle_party[grp];
    MppPieceEntry *entry = group->entries;
    s16 i;

    for (i = 0; i < group->count; i++, entry++) {
        if (entry->active == 0) {
            entry->active = 1;
            entry->x = x;
            entry->y = y;
            entry->scaleX = entry->scaleY = 1.0f;
            break;
        }
    }
    return i + (grp << 10);
}

void func_8010FF78_marios_puzzle_party(s32 id, f32 x, f32 y) {
    MppPieceEntry *entries = D_801168B0_marios_puzzle_party[(s16)id >> 10].entries;
    MppPieceEntry *entry = &entries[id & 0x3FF];

    entry->x = x;
    entry->y = y;
}

void func_8010FFBC_marios_puzzle_party(s32 id, f32 scaleX, f32 scaleY) {
    MppPieceEntry *entries = D_801168B0_marios_puzzle_party[(s16)id >> 10].entries;
    MppPieceEntry *entry = &entries[id & 0x3FF];

    entry->scaleX = scaleX;
    entry->scaleY = scaleY;
}

void func_80110000_marios_puzzle_party(s32 id) {
    MppPieceEntry *entries = D_801168B0_marios_puzzle_party[(s16)id >> 10].entries;
    MppPieceEntry *entry = &entries[id & 0x3FF];

    entry->active = 0;
}

void func_80110040_marios_puzzle_party(void) {
    func_8001ACDC_main(D_801168B6_marios_puzzle_party);
    omDelObj(D_801168C4_marios_puzzle_party);
}

void func_8011006C_marios_puzzle_party(s32 arg0, s32 arg1) {
    D_801168C8_marios_puzzle_party[arg0] = arg1;
}

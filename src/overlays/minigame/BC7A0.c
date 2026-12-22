#include "common.h"

typedef struct MinigameEntry18 {
    /* 0x00 */ u16 *sprA;
    /* 0x04 */ u16 *sprB;
    /* 0x08 */ f32 min;
    /* 0x0C */ f32 max;
    /* 0x10 */ f32 value;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
} MinigameEntry18;
void func_800EA2A8_minigame(s16 index);
void func_8000BBFC_main(u16, s16);
extern MinigameEntry18 *D_800EBDF4_minigame;
extern u16 D_800EBDFC_minigame;

extern s16 D_800EBDF0_minigame;
extern s16 D_800EBDF8_minigame;
extern s16 D_800EBDFA_minigame;
void func_800E9F40_minigame(s16, s16, s16, s16);
void func_800EA0FC_minigame(s16 index, f32 min, f32 max);
void func_800EA178_minigame(s16 index, f32 value);
void func_800EA1E4_minigame(s16 index, s32 attr);
void func_800EA444_minigame(s16 index);

void func_800E9C20_minigame(s16 count, u16 size) {
    s32 i;
    s32 j;

    D_800EBDF0_minigame = count;
    D_800EBDFC_minigame = size;
    D_800EBDF4_minigame = HuMemAllocTag(count * sizeof(MinigameEntry18), 0x7918);
    D_800EBDF8_minigame = func_8000B838_main(0x210018);
    D_800EBDFA_minigame = func_8000B838_main(0x210019);
    for (i = 0; i < count; i++) {
        D_800EBDF4_minigame[i].sprA = HuMemAllocTag(size * sizeof(u16), 0x7918);
        D_800EBDF4_minigame[i].sprB = HuMemAllocTag(size * sizeof(u16), 0x7918);
        D_800EBDF4_minigame[i].unk14 = D_800EBDF4_minigame[i].unk16 = 0;
        for (j = 0; j < size; j++) {
            D_800EBDF4_minigame[i].sprA[j] = InitEspriteSlot(D_800EBDF8_minigame, 0, 0);
            D_800EBDF4_minigame[i].sprB[j] = InitEspriteSlot(D_800EBDFA_minigame, 0, 0);
        }
        func_800E9F40_minigame(i, 0x18, 0x10, 0);
        func_800EA0FC_minigame(i, 0.0f, 100.0f);
        func_800EA178_minigame(i, 0.0f);
        func_800EA1E4_minigame(i, 0x8000);
        func_800EA444_minigame(i);
    }
}

extern s16 D_800EBDF0_minigame;
extern s16 D_800EBDF8_minigame;
extern s16 D_800EBDFA_minigame;

void func_800E9E28_minigame(void) {
    s32 i;
    s32 j;

    for (i = 0; i < D_800EBDF0_minigame; i++) {
        for (j = 0; j < D_800EBDFC_minigame; j++) {
            func_8000C184_main(D_800EBDF4_minigame[i].sprA[j]);
            func_8000C184_main(D_800EBDF4_minigame[i].sprB[j]);
        }
        HuMemFree(D_800EBDF4_minigame[i].sprA);
        HuMemFree(D_800EBDF4_minigame[i].sprB);
    }
    HuSprKill(D_800EBDF8_minigame);
    HuSprKill(D_800EBDFA_minigame);
}

void func_800E9F40_minigame(s16 index, s16 x, s16 y, s16 reverse) {
    MinigameEntry18 *entry = &D_800EBDF4_minigame[index];
    s32 i;
    s32 next;

    switch (reverse) {
        case 0:
            for (i = 0; i < D_800EBDFC_minigame; i++) {
                func_8000BBD4_main(entry->sprA[i], x + (i * 10 + 5U), y + 5);
                func_8000BBD4_main(entry->sprB[i], x + (i * 10 + 5U), y + 5);
            }
            break;
        case 1:
            for (i = D_800EBDFC_minigame - 1; i >= 0; i--) {
                func_8000BBD4_main(entry->sprA[i], x + ((D_800EBDFC_minigame - (next = i + 1)) * 10 + 5U), y + 5);
                func_8000BBD4_main(entry->sprB[i], x + ((D_800EBDFC_minigame - next) * 10 + 5U), y + 5);
            }
            break;
    }
}

void func_800EA0FC_minigame(s16 index, f32 min, f32 max) {
    D_800EBDF4_minigame[index].min = min;
    D_800EBDF4_minigame[index].max = max;
}

void func_800EA128_minigame(s16 index, f32 value) {
    D_800EBDF4_minigame[index].value = value;
    if (!(D_800EBDF4_minigame[index].unk14 & 1)) {
        func_800EA2A8_minigame(index);
    }
}

void func_800EA178_minigame(s16 index, f32 value) {
    f32 range = D_800EBDF4_minigame[index].max - D_800EBDF4_minigame[index].min;

    D_800EBDF4_minigame[index].value = (value - D_800EBDF4_minigame[index].min) / range;
    if (!(D_800EBDF4_minigame[index].unk14 & 1)) {
        func_800EA2A8_minigame(index);
    }
}

void func_800EA1E4_minigame(s16 index, s32 attr) {
    s32 i;

    for (i = 0; i < D_800EBDFC_minigame; i++) {
        func_8000BCC8_main(D_800EBDF4_minigame[index].sprA[i], (u16)(attr + 1));
        func_8000BCC8_main(D_800EBDF4_minigame[index].sprB[i], (u16)attr);
    }
}

void func_800EA2A8_minigame(s16 index) {
    MinigameEntry18 *entry = &D_800EBDF4_minigame[index];
    s32 full;
    f32 step;
    f32 frac;
    s32 i;

    entry->unk14 &= ~1;
    if (!(entry->unk14 & 2)) {
        full = D_800EBDFC_minigame * entry->value;
        step = 1.0f / D_800EBDFC_minigame;
        frac = (entry->value - step * full) / step;
        for (i = 0; i < D_800EBDFC_minigame; i++) {
            func_8000BB54_main(entry->sprA[i]);
            if (i < full) {
                func_8000BB54_main(entry->sprB[i]);
                func_8000BBFC_main(entry->sprB[i], 0x100);
            } else if (i == full) {
                func_8000BB54_main(entry->sprB[i]);
                func_8000BBFC_main(entry->sprB[i], frac * 256.0f);
            } else {
                func_8000BB94_main(entry->sprB[i]);
            }
        }
    }
}

void func_800EA444_minigame(s16 index) {
    s32 i;

    D_800EBDF4_minigame[index].unk14 |= 1;
    for (i = 0; i < D_800EBDFC_minigame; i++) {
        func_8000BB94_main(D_800EBDF4_minigame[index].sprA[i]);
        func_8000BB94_main(D_800EBDF4_minigame[index].sprB[i]);
    }
}

void func_800EA518_minigame(void) {
    s32 i;
    s32 j;

    for (i = 0; i < D_800EBDF0_minigame; i++) {
        MinigameEntry18 *entry = &D_800EBDF4_minigame[i];

        if (!(entry->unk14 & 1)) {
            if (entry->value >= 1.0f) {
                if (!(entry->unk14 & 2)) {
                    entry->unk14 |= 2;
                    entry->unk16 = 0;
                }
                if (entry->unk16 < 2) {
                    for (j = 0; j < D_800EBDFC_minigame; j++) {
                        func_8000BB94_main(entry->sprB[j]);
                    }
                } else {
                    for (j = 0; j < D_800EBDFC_minigame; j++) {
                        func_8000BB54_main(entry->sprB[j]);
                    }
                }
                entry->unk16 = (entry->unk16 + 1) & 3;
            } else if (entry->unk14 & 2) {
                entry->unk14 &= ~2;
                func_800EA2A8_minigame(i);
            }
        }
    }
}

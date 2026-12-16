#include "common.h"

void func_80107DFC_selmenu(omObjData *);

typedef struct SelmenuSe {
    /* 0x00 */ s16 seNo;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 pitch;
} SelmenuSe;
extern SelmenuSe D_80109740_selmenu[];

extern GW_PLAYER D_8010A098_selmenu[];

extern s32 fontcolor;

extern u8 D_80108C90_selmenu[][16];
extern s16 D_8010A070_selmenu;
extern s16 D_8010A072_selmenu;

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_801059A0_selmenu);

void func_80105F30_selmenu(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    func_8000B5F0_main(1U);
    CZoom = arg0;
    CRot.x = arg1;
    CRot.y = arg2;
    CRot.z = arg3;
    Center.x = arg4;
    Center.y = arg5;
    Center.z = arg6;
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80105FC8_selmenu);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80106770_selmenu);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80106A10_selmenu);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80106DEC_selmenu);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80107924_selmenu);

void func_80107DEC_selmenu(omObjData *arg0) {
    arg0->func = func_80107DFC_selmenu;
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80107DFC_selmenu);

void func_801087C8_selmenu(u16 index) {
    func_8004AAD0_main(HuAudFXPlay(D_80109740_selmenu[index].seNo), D_80109740_selmenu[index].pitch);
}

void func_80108814_selmenu(s32 dir) {
    s16 col = D_8010A072_selmenu;

    do {
        col += dir;
        if (col >= 10) {
            col = 0;
        } else if (col < 0) {
            col = 9;
        }
    } while (D_80108C90_selmenu[D_8010A070_selmenu * 10 + col][0] == 1);
    D_8010A072_selmenu = col;
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80108890_selmenu);

void func_801089C0_selmenu(u16 x, u16 y, char *str, u16 color, u16 shadow) {
    fontcolor = shadow;
    print8(x + 1, y + 1, str);
    fontcolor = color;
    print8(x, y, str);
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu/552F50", func_80108A40_selmenu);

void func_80108AB4_selmenu(void) {
    GW_PLAYER *src;
    GW_PLAYER *dst;
    s32 i;

    for (i = 0; i < 4; i++) {
        src = &D_8010A098_selmenu[i];
        dst = &GwPlayer[i];
        dst->stat = src->stat;
        dst->group = src->group;
        dst->pad = src->pad;
        dst->cpu_difficulty = src->cpu_difficulty;
        dst->coin = src->coin;
    }
}

void func_80108B1C_selmenu(void) {
    u8 groups[4];
    u8 used[4];
    s32 i;
    s32 r;

    for (i = 0; i < 4; i++) {
        groups[i] = D_8010A098_selmenu[i].group;
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        do {
            r = rand8() & 3;
        } while (used[r] == 1);
        used[r] = 1;
        D_8010A098_selmenu[i].group = groups[r];
    }
}

void func_80108BE8_selmenu(void) {
    u8 used[4];
    s32 i;
    s32 pad;

    for (i = 0; i < 4; i++) {
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        do {
            pad = rand8() & 3;
        } while (used[pad] == 1);
        used[pad] = 1;
        D_8010A098_selmenu[i].pad = pad;
    }
}

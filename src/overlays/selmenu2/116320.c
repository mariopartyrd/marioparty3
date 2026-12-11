#include "common.h"

void func_80107DA4_selmenu2(omObjData *);

typedef struct Selmenu2Se {
    /* 0x00 */ s16 seNo;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 pitch;
} Selmenu2Se;
extern Selmenu2Se D_801092F0_selmenu2[];

extern GW_PLAYER D_80109B20_selmenu2[];

extern s32 fontcolor;

extern u8 D_80108BE0_selmenu2[][16];
extern s16 D_80109B00_selmenu2;
extern s16 D_80109B02_selmenu2;

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_801059A0_selmenu2);

void func_80105F74_selmenu2(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    func_8000B5F0_main(1U);
    CZoom = arg0;
    CRot.x = arg1;
    CRot.y = arg2;
    CRot.z = arg3;
    Center.x = arg4;
    Center.y = arg5;
    Center.z = arg6;
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_8010600C_selmenu2);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_801067B4_selmenu2);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_80106A54_selmenu2);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_80106D94_selmenu2);

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_801078CC_selmenu2);

void func_80107D94_selmenu2(omObjData *arg0) {
    arg0->func = func_80107DA4_selmenu2;
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_80107DA4_selmenu2);

void func_80108718_selmenu2(u16 index) {
    func_8004AAD0_main(HuAudFXPlay(D_801092F0_selmenu2[index].seNo), D_801092F0_selmenu2[index].pitch);
}

void func_80108764_selmenu2(s32 dir) {
    s16 col = D_80109B02_selmenu2;

    do {
        col += dir;
        if (col >= 10) {
            col = 0;
        } else if (col < 0) {
            col = 9;
        }
    } while (D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + col][0] == 1);
    D_80109B02_selmenu2 = col;
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_801087E0_selmenu2);

void func_80108910_selmenu2(u16 x, u16 y, char *str, u16 color, u16 shadow) {
    fontcolor = shadow;
    print8(x + 1, y + 1, str);
    fontcolor = color;
    print8(x, y, str);
}

INCLUDE_ASM("asm/nonmatchings/overlays/selmenu2/116320", func_80108990_selmenu2);

void func_80108A04_selmenu2(void) {
    GW_PLAYER *src;
    GW_PLAYER *dst;
    s32 i;

    for (i = 0; i < 4; i++) {
        src = &D_80109B20_selmenu2[i];
        dst = &GwPlayer[i];
        dst->stat = src->stat;
        dst->group = src->group;
        dst->pad = src->pad;
        dst->cpu_difficulty = src->cpu_difficulty;
        dst->coin = src->coin;
    }
}

void func_80108A6C_selmenu2(void) {
    u8 groups[4];
    u8 used[4];
    s32 i;
    s32 r;

    for (i = 0; i < 4; i++) {
        groups[i] = D_80109B20_selmenu2[i].group;
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        do {
            r = rand8() & 3;
        } while (used[r] == 1);
        used[r] = 1;
        D_80109B20_selmenu2[i].group = groups[r];
    }
}

void func_80108B38_selmenu2(void) {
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
        D_80109B20_selmenu2[i].pad = pad;
    }
}

#include "common.h"

void func_8010648C_fridged_bridges(s32, s32);

void func_80109D6C_fridged_bridges(s32, s32, s32);

extern s32 D_8010D360_fridged_bridges;
extern s32 D_8010D35C_fridged_bridges;
extern s16 D_8010DA68_fridged_bridges;
extern s16 D_8010DA60_fridged_bridges;
void func_80105F34_fridged_bridges(omObjData *);

typedef struct FridgedPlayerData {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 player;
    /* 0x04 */ char unk04[0x52];
    /* 0x56 */ u16 bumped;
    /* 0x58 */ s16 bumpTimer;
} FridgedPlayerData;
extern omObjData *D_8010DA78_fridged_bridges[];

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801059A0_fridged_bridges);

void func_80105F00_fridged_bridges(omObjData *obj) {
    D_8010D360_fridged_bridges = 0;
    D_8010D35C_fridged_bridges = 0;
    D_8010DA68_fridged_bridges = 0;
    D_8010DA60_fridged_bridges = -1;
    obj->func = func_80105F34_fridged_bridges;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80105F34_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D268_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D27C_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D290_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D2A4_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801061C4_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801062F8_fridged_bridges);

void func_8010641C_fridged_bridges(s32 arg0) {
    func_8010648C_fridged_bridges(arg0, 0);
}

void func_80106438_fridged_bridges(s32 arg0) {
    func_8010648C_fridged_bridges(arg0, 1);
}

void func_80106454_fridged_bridges(s32 arg0) {
    func_8010648C_fridged_bridges(arg0, 2);
}

void func_80106470_fridged_bridges(s32 arg0) {
    func_8010648C_fridged_bridges(arg0, 3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010648C_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801068F4_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80107164_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010733C_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80107510_fridged_bridges);

void func_801075A4_fridged_bridges(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801075AC_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010775C_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80107870_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D2D8_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801079CC_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108050_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801082D0_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801084E0_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108648_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108720_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108B08_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108BEC_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108C60_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108EBC_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80108FBC_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80109154_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_801091F8_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80109390_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80109988_fridged_bridges);

void func_80109D4C_fridged_bridges(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80109D6C_fridged_bridges(arg3, arg1 - 2, arg2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80109D6C_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_80109F84_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010A0F4_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010A1A4_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010A360_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010ADC0_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010AE0C_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010AE98_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010B164_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010B3EC_fridged_bridges);

void func_8010B7CC_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;
    omObjData *other = D_8010DA78_fridged_bridges[data->player];
    f32 dx = obj->trans.x - other->trans.x;
    f32 dz;
    f32 dist;
    f32 minDist;

    dx = dx * dx;
    dz = obj->trans.z - other->trans.z;
    dz = dz * dz;
    dist = HuSqrtf(dx + dz);
    minDist = HuSqrtf(12100.0f);
    if (minDist < dist) {
        return;
    }
    dist = minDist - dist;
    obj->trans.x = sindf(other->rot.y) * dist + obj->trans.x;
    obj->trans.z = cosdf(other->rot.y) * dist + obj->trans.z;
    if (data->bumped == 0) {
        data->bumped = 1;
        data->bumpTimer = 20;
        omVibrate(data->player, 20, 0, 20);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010B8CC_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", func_8010BB18_fridged_bridges);

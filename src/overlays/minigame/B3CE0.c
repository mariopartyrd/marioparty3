#include "overlays/minigame.h"
#include "gcc/memory.h"
#include "game/gamework_data.h"
#include "game/util.h"
#include "game/hmfman.h"
#include "mallocblock.h"
#include "include_asm.h"
#include "macros.h"

// EXTERN

s16 func_8000B0D4_main(s32, s32);
void func_800DDD94_minigame(omObjData *);

// LOCAL

void func_800E3584_minigame(s16);

extern s8 D_800EB735_minigame;
extern u8 D_800EB739_minigame;
extern u8 D_800EB73A_minigame;
extern f32 D_800EB73C_minigame;
extern f32 D_800EB740_minigame;
extern f32 D_800EB744_minigame;
extern f32 D_800EB748_minigame;
extern f32 D_800EB74C_minigame;
extern f32 D_800EB750_minigame;
extern f32 D_800EB75C_minigame;
extern f32 D_800EB760_minigame;
extern f32 D_800EB764_minigame;
extern f32 D_800EB768_minigame;
extern f32 D_800EB76C_minigame;
extern s32 D_800EB770_minigame;
extern f32 D_800EB774_minigame;
extern f32 D_800EB778_minigame;
extern f32 D_800EB77C_minigame;
extern s16 D_800EB784_minigame[][14];
extern u8 D_800EB734_minigame;
extern s32 D_800EB730_minigame;
extern s32 D_800EBE24_minigame;

void func_800E1160_minigame(omObjData *, u16, u16, s32, s32, f32);
typedef struct MinigameE1370Work {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ u16 flags;
    /* 0x08 */ char unk08[0xC];
    /* 0x14 */ f32 value;
} MinigameE1370Work;

typedef struct MinigameE12B0Work {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 value;
} MinigameE12B0Work;
f32 func_800202A8_main(f32);

typedef struct MinigameE13CCWork {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ u16 flags;
    /* 0x08 */ char unk08[0xC];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[0x80];
    /* 0x98 */ s32 unk98;
    /* 0x9C */ char unk9C[4];
    /* 0xA0 */ s32 unkA0;
    /* 0xA4 */ Vec unkA4;
} MinigameE13CCWork;

typedef struct MinigameE2E98Work {
    /* 0x000 */ char unk00[0x50];
    /* 0x050 */ u16 flags;
    /* 0x052 */ char unk52[0x22];
    /* 0x074 */ f32 unk74;
    /* 0x078 */ char unk78[8];
    /* 0x080 */ omObjData *holder;
    /* 0x084 */ char unk84[0x30];
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unkB8[0x10];
    /* 0x0C8 */ omObjData *held;
    /* 0x0CC */ char unkCC[0x84];
    /* 0x150 */ s32 (*releaseFunc)(omObjData *, omObjData *);
} MinigameE2E98Work;

typedef struct MinigameE1B3CWork {
    /* 0x00 */ char unk00[0xC5];
    /* 0xC5 */ s8 seNo;
} MinigameE1B3CWork;
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];

void func_800202FC_main(Vec *);
f32 HuVecDot3F(Vec *, Vec *);

typedef struct MinigameE23E0Work {
    /* 0x00 */ char unk00[0x58];
    /* 0x58 */ u8 index;
    /* 0x59 */ char unk59[0x1B];
    /* 0x74 */ s32 unk74[6];
} MinigameE23E0Work;

void func_8001F450_main(s16, s16, f32);

typedef struct MinigameArea {
    /* 0x00 */ char unk00[0x42];
    /* 0x42 */ s16 minX;
    /* 0x44 */ char unk44[2];
    /* 0x46 */ s16 minZ;
    /* 0x48 */ s16 maxX;
    /* 0x4A */ char unk4A[2];
    /* 0x4C */ s16 maxZ;
} MinigameArea;

typedef struct MinigameSeWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 rotY;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[8];
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ u16 flags;
    /* 0x52 */ char unk52[5];
    /* 0x57 */ s8 unk57;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 unk59;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ char unk64[0x60];
    /* 0xC4 */ s8 unkC4;
    /* 0xC5 */ s8 unkC5;
} MinigameSeWork;
extern s16 D_800EBE10_minigame[];
void func_800E341C_minigame(MinigameSeWork *, f32, f32);

typedef struct MinigameMtxWork {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ u16 flags;
    /* 0x08 */ char unk08[0x10];
    /* 0x18 */ f32 rotMtx[4][4];
    /* 0x58 */ f32 worldMtx[4][4];
} MinigameMtxWork;
extern u8 D_800D2008_main;
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
void func_8002367C_main(f32 (*)[4], f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_8008A070_main(f32 (*)[4]);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_8007DE20_main(void *, f32 (*)[4], f32 (*)[4]);
void func_80018F18_main(f32 (*)[4], f32 (*)[4]);
s32 func_800E2250_minigame(omObjData *, s16, s16);
void func_800E2308_minigame(s16 *, s16 *);
f32 func_800E2ED4_minigame(f32, f32, f32, f32);

extern s32 D_800EB800_minigame[];
s16 func_80017790_main(s16 model, s16 arg1, s16 arg2, s32 arg3);
void func_80017954_main(s16, s16, s16, s16);

typedef struct MinigameE1510Work {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u8 player;
    /* 0x05 */ char unk05[1];
    /* 0x06 */ u16 flags;
} MinigameE1510Work;

void func_800E1160_minigame(omObjData *obj, u16 index, u16 player, s32 dataNum, s32 attr, f32 speed) {
    s32 base = D_800EB800_minigame[GwPlayer[player].chr];
    s16 motion;

    obj->model[index] = func_8000B108_main(dataNum, attr & ~0x11);
    motion = func_80017790_main(obj->model[index], 0, GwPlayer[player].chr, base);
    func_80017954_main(obj->model[index], 0, GwPlayer[player].chr, motion);
}

void func_800E123C_minigame(omObjData *obj, u16 index, s32 dataNum, s32 attr, f32 speed) {
    s16 model = func_8000B108_main(dataNum, attr);

    obj->model[index] = model;
    func_8001F450_main(obj->model[0], model, speed);
}

void func_800E12B0_minigame(omObjData *obj, f32 value) {
    MinigameE12B0Work *work = obj->data;

    work->value = func_800202A8_main(value);
}

void func_800E12E0_minigame(omObjData *arg0, s32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk40 = arg1;
}

void func_800E12EC_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk38 = arg1;
}

void func_800E12F8_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk44 = arg1;
}

void func_800E1304_minigame(omObjData *arg0, s32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk08 = arg1;
}

void func_800E1310_minigame(omObjData *arg0, s32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk0C = arg1;
}

void func_800E131C_minigame(omObjData *arg0, s32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk10 = arg1;
}

void func_800E1328_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk48 = arg1;
}

void func_800E1334_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk34 = arg1;
}

void func_800E1340_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk64 = arg1;
}

void func_800E134C_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk68 = arg1;
}

void func_800E1358_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk6C = arg1;
}

void func_800E1364_minigame(omObjData *arg0, f32 arg1) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk70 = arg1;
}

void func_800E1370_minigame(omObjData *obj, u8 flags, f32 value) {
    MinigameE1370Work *work = obj->data;

    work->flags |= flags;
    if (flags & 2) {
        work->value = value;
    }
}

void func_800E139C_minigame(omObjData *obj, s32 a, s32 b, f32 x, f32 y, f32 z) {
    MinigameE13CCWork *work = obj->data;

    work->flags |= 8;
    work->unk14 = a;
    work->unkA0 = b;
    work->unkA4.x = x;
    work->unkA4.y = y;
    work->unkA4.z = z;
}

void func_800E13CC_minigame(omObjData *obj, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z) {
    MinigameE13CCWork *work = obj->data;

    work->flags |= 0x10;
    work->unk14 = a;
    work->unk98 = b;
    work->unkA0 = c;
    work->unkA4.x = x;
    work->unkA4.y = y;
    work->unkA4.z = z;
}

void func_800E1404_minigame(omObjData *arg0, s32 arg1, f32 arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk06 |= 0x20;
    temp_data->unk14 = arg1;
    temp_data->unk9C = arg2;
}

void func_800E1420_minigame(omObjData *arg0, s32 arg1, f32 arg2, f32 arg3) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk06 |= 0x40;
    temp_data->unk14 = arg1;
    temp_data->unk98 = arg2;
    temp_data->unk9C = arg3;
}

void func_800E1440_minigame(omObjData *arg0) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk06 |= 0x80;
}

void func_800E1454_minigame(omObjData *arg0) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk06 |= 0x100;
}

void func_800E1468_minigame(omObjData *arg0) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk06 |= 0x200;
}

void func_800E147C_minigame(omObjData *arg0) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk06 |= 0x400;
}

void func_800E1490_minigame(u8 arg0) {
    D_800EB734_minigame = arg0;
}

void func_800E149C_minigame(omObjData *arg0, u8 arg1, s8 arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    temp_data->unk00[arg1] = arg2;
}

void func_800E14B0_minigame(omObjData *obj, u8 index, u8 loop) {
    if (loop == 0) {
        func_8001C258_main(obj->model[index], 4, 4);
    } else {
        func_8001C258_main(obj->model[index], 4, 0);
    }
}

s32 func_800E1510_minigame(s8 player) {
    MinigameE1510Work *work;
    s32 i;

    if (player < 0) {
        return FALSE;
    }
    for (i = 0; i < (u16)D_800EBE28_minigame; i++) {
        work = D_800EC1C0_minigame[i]->data;
        if (work->player == player) {
            if (work->flags & 0x200) {
                return FALSE;
            }
            break;
        }
    }
    return TRUE;
}

typedef struct MinigameSprModel {
    /* 0x00 */ u16 model;
    /* 0x02 */ u8 pad[0x22];
} MinigameSprModel;
extern MinigameSprModel *D_800CBB60_main;
s16 SprModelRead(s32, s32, s32);

void func_800E1594_minigame(omObjData *obj, s32 dataNum, s32 arg2, s32 arg3) {
    func_800E1BA8_minigame_ObjData *work = obj->data;

    work->unk55 = SprModelRead(dataNum, arg2, arg3);
    obj->model[0] = D_800CBB60_main[work->unk55].model;
    func_8001C2FC_main(obj->model[0], 0x70000000, 0x70000000);
}

s16 HmfAnimRead(HmfData *, s32, char *);
void func_80032FC0_main(s16, s32, s32);

void func_800E1610_minigame(omObjData *obj, u8 index, s32 dataNum, s32 animFile, char *animName, s32 attr) {
    func_800E1BA8_minigame_ObjData *work = obj->data;
    HmfModel *model;
    u8 anim;

    obj->model[index] = func_8000B0D4_main(dataNum, attr);
    model = &HmfModelData[obj->model[index]];
    anim = HmfAnimRead(model->hmf, animFile, animName);
    work->unk21[index] = anim;
    func_8001C448_main(obj->model[index]);
    func_80032FC0_main(anim, 1, 1);
    func_80032FC0_main(anim, 2, 2);
    Hu3DModelScaleSet(obj->model[index], 2.0f, 2.0f, 2.0f);
}

void func_800146DC_main(s16, s32, s32);

void func_800E1718_minigame(omObjData *obj, u8 index, s32 dataNum, s32 arg3, s32 arg4) {
    func_800E1BA8_minigame_ObjData *work = obj->data;
    u8 spr = SprModelRead(dataNum, arg3, arg4);

    obj->model[index] = D_800CBB60_main[spr].model;
    work->unk21[index] = spr;
    func_8001C2FC_main(D_800CBB60_main[spr].model, 0x70000000, 0x70000000);
    func_800146DC_main(spr, 4, 4);
}

void func_800E17D4_minigame(omObjData *arg0, f32 x, f32 y, f32 z) {
    arg0->trans.x = x;
    arg0->trans.y = y;
    arg0->trans.z = z;
}

void func_800E17E4_minigame(omObjData *arg0, f32 x, f32 y, f32 z) {
    arg0->rot.x = x;
    arg0->rot.y = y;
    arg0->rot.z = z;
}

void func_800E17F4_minigame(omObjData *arg0, f32 x, f32 y, f32 z) {
    arg0->scale.x = x;
    arg0->scale.y = y;
    arg0->scale.z = z;
}

void func_800E1804_minigame(void) {
    D_800EB730_minigame = 0;
}

void func_800E1810_minigame(void) {
    D_800EB730_minigame = 2;
}

void func_800E1820_minigame(void) {
    D_800EB730_minigame = 3;
}

void func_800E1830_minigame(void) {
    D_800EB730_minigame = 1;
}

void func_800E1840_minigame(void) {
    D_800EBE24_minigame = D_800EB730_minigame;
}

s32 func_800E1854_minigame(s32 arg0) {
    s32 i;

    for (i = 0; i < (u16)D_800EBE28_minigame; i++) {
        if ((u8)(u32)D_800EC1C0_minigame[i]->data == arg0) {
            return i;
        }
    }
    return D_800EB734_minigame;
}

void func_800E18B4_minigame(void) {
    u8 sp10;

    memset(&sp10, 0, sizeof(sp10));
}

void func_800E18D8_minigame(void) {
    D_800EB73C_minigame = 15.0f;
    D_800EB740_minigame = 0.5f;
    D_800EB744_minigame = 1.45f;
    D_800EB748_minigame = 0.15f;
    D_800EB74C_minigame = 7.0f;
    D_800EB750_minigame = 30.0f;
    D_800EB778_minigame = 0.5f;
    D_800EB75C_minigame = 3.3333333f;
    D_800EB760_minigame = 18.0f;
    D_800EB764_minigame = 13.5f;
    D_800EB768_minigame = 9.0f;
    D_800EB76C_minigame = 4.5f;
    D_800EB770_minigame = 0;
    D_800EB774_minigame = 1.6f;
    D_800EB77C_minigame = 0.14500001f;
    D_800EB735_minigame = 1;
    D_800EB73A_minigame = 0;
}

void func_800E19E4_minigame(u8 arg0) {
    D_800EB73A_minigame = arg0;
}

void func_800E19F0_minigame(s8 arg0) {
    D_800EB739_minigame = arg0;
}

void func_800E19FC_minigame(MinigameSeWork *work, s32 se) {
    s8 player = work->unk59;
    s16 id = D_800EB784_minigame[player][se];

    if (id >= 0) {
        if (work->unkC4 != se) {
            work->unkC5 = func_8004AC98_main(id, player);
            work->unkC4 = se;
            D_800EBE10_minigame[work->unk59] = id;
        }
    } else {
        work->unkC4 = -1;
    }
}

void func_800E1A9C_minigame(MinigameSeWork *work, s32 se) {
    s8 player = work->unk59;
    s16 id = D_800EB784_minigame[player][se];

    if (id >= 0) {
        if (work->unkC4 != se) {
            work->unkC5 = func_8004AC98_main(id, player);
            work->unkC4 = se;
            D_800EBE10_minigame[work->unk59] = id;
        }
    } else {
        work->unkC4 = -1;
    }
}

void func_800E1B3C_minigame(void) {
    s32 i;

    for (i = 0; i < D_800EC280_minigame; i++) {
        MinigameE1B3CWork *work = D_800EC598_minigame[i]->data;

        HuAudFXStop(work->seNo);
    }
}

void func_800E1BA8_minigame(omObjData *arg0, u32 arg1, s32 arg2, u16 arg3, s32 arg4, s32 arg5) {
    func_800E1BA8_minigame_ObjData *temp_s0;
    s32 var_a0;

    for (var_a0 = 0; var_a0 < arg0->mdlcnt; var_a0++) {
        arg0->model[var_a0] = 0;
    }
    arg0->data = HuMemAllocTag(sizeof(func_800E1BA8_minigame_ObjData), 31000);
    memset(arg0->data, 0, sizeof(func_800E1BA8_minigame_ObjData));
    temp_s0 = arg0->data;
    temp_s0->unkE8 = HuMemAllocTag(arg0->mtncnt * sizeof(func_800E1BA8_minigame_UnkE8_ObjData), 31000);
    if (D_800EB73A_minigame == 1) {
        func_800E1160_minigame(arg0, 0, arg3, arg1 | arg2, arg4, 750.0f);
    } else {
        arg0->model[0] = func_8000B108_main(arg1 | arg2, arg4);
    }
    arg0->model[1] = func_8000B0D4_main((D_800EB739_minigame != 0) ? 9 : 0, arg5);
    func_800E3584_minigame(arg0->model[1]);
    for (var_a0 = 0; var_a0 < arg0->mtncnt; var_a0++) {
        arg0->motion[var_a0] = -1;
    }
    for (var_a0 = 0; var_a0 < 21; var_a0++) {
        temp_s0->unk104[var_a0] = 0;
    }
    for (var_a0 = 0; var_a0 < arg0->mtncnt; var_a0++) {
        temp_s0->unkE8[var_a0].unk00 = 0;
        temp_s0->unkE8[var_a0].unk02 = 0;
        temp_s0->unkE8[var_a0].unk04 = -1;
        temp_s0->unkE8[var_a0].unk08 = -1;
    }
    temp_s0->unk57 = GwPlayer[arg3].pad;
    arg0->func = func_800DDD94_minigame;
    temp_s0->unk52 = 0;
    temp_s0->unkB4 = 1.0f;
    temp_s0->unk8C = 65536.0f;
    temp_s0->unkD0 = 0xFFFF;
    temp_s0->unk4C = 0.5f;
    temp_s0->unkCC = 1.0f;
    temp_s0->unk60 = 0;
    func_800E1328_minigame(arg0, 60.0f);
    func_800E1334_minigame(arg0, 150.0f);
    func_800E1340_minigame(arg0, 20.0f);
    func_800E134C_minigame(arg0, 30.0f);
    func_800E1358_minigame(arg0, 50.0f);
    func_800E1364_minigame(arg0, 40.0f);
    func_800E12EC_minigame(arg0, 1000.0f);
    temp_s0->unk9C = temp_s0->unkA0 = temp_s0->unkA4 = 0.0f;
    temp_s0->unk59 = (s8)arg3;
    temp_s0->unkC3 = -1;
    temp_s0->unkC4 = -1;
    temp_s0->unkB0 = 1.0f;
    switch (arg1 >> 16) {
        case 6:
            temp_s0->unkAC = 0.7f;
            break;
        case 4:
            temp_s0->unkAC = 0.9f;
            break;
        case 5:
            temp_s0->unkAC = 0.8f;
            break;
        default:
            temp_s0->unkAC = 1.0f;
            break;
    }
    var_a0 = GwPlayer[arg3].chr + 1;
    D_800EB784_minigame[temp_s0->unk59][0] = var_a0 + 0x1F;
    D_800EB784_minigame[temp_s0->unk59][1] = var_a0 + 0x28;
    D_800EB784_minigame[temp_s0->unk59][2] = var_a0 + 0x43;
    D_800EB784_minigame[temp_s0->unk59][3] = var_a0 + 0x3A;
    D_800EB784_minigame[temp_s0->unk59][4] = var_a0 + 0x31;
    D_800EB784_minigame[temp_s0->unk59][5] = var_a0 + 0x4C;
    D_800EB784_minigame[temp_s0->unk59][6] = var_a0 + 0x55;
    D_800EB784_minigame[temp_s0->unk59][7] = var_a0 + 0x9D;
    D_800EB784_minigame[temp_s0->unk59][8] = var_a0 + 0x94;
    D_800EB784_minigame[temp_s0->unk59][9] = var_a0 + 0xA6;
    D_800EB784_minigame[temp_s0->unk59][10] = var_a0 + 0x5E;
    D_800EB784_minigame[temp_s0->unk59][11] = var_a0 + 0x67;
    D_800EB784_minigame[temp_s0->unk59][12] = var_a0 + 0xAF;
    D_800EB784_minigame[temp_s0->unk59][13] = var_a0 + 0xB8;
}

extern s32 D_800A178C_main[][6];

s16 func_80017790_main(s16 model, s16 arg1, s16 arg2, s32 arg3);
s32 func_80017B6C_main(s16, s16, s16);

void func_800E210C_minigame(omObjData *obj, s32 model, s32 motion) {
    func_800E1BA8_minigame_ObjData *work = obj->data;
    s32 chr;
    s32 base;

    work->unk5A = model;
    work->unk5B = motion;
    chr = GwPlayer[work->unk59].chr;
    base = D_800A178C_main[chr][0];
    func_80017790_main(model, motion, chr, base | func_80017B6C_main(chr, motion, 0));
}

extern s32 D_800EB820_minigame[][7];
extern s32 D_800A178C_main[][6];
u8 func_80017AD8_main(s32);

void func_800E21B8_minigame(omObjData *obj, s32 player, s32 index) {
    func_800E1BA8_minigame_ObjData *work = obj->data;

    work->unkF2[index] = func_80017AD8_main(D_800EB820_minigame[GwPlayer[player].chr][index] | D_800A178C_main[GwPlayer[0].chr][0]);
}

s32 func_800E2250_minigame(omObjData *obj, s16 x, s16 z) {
    MinigameE23E0Work *work = obj->data;
    s32 sumX;
    s16 sumZ;
    u8 i;

    sumX = (x << 16) | (z & 0xFFFF);
    work->unk74[work->index++] = sumX;
    if (work->index >= 6) {
        work->index = 0;
    }
    sumZ = 0;
    sumX = 0;
    for (i = 0; i < 6; i++) {
        sumX += work->unk74[i] >> 16;
        sumZ += work->unk74[i];
    }
    sumX <<= 16;
    x = (sumX >> 16) / 6;
    sumZ /= 6;
    return (x << 16) | (sumZ & 0xFFFF);
}

void func_800E2308_minigame(s16 *stickX, s16 *stickY) {
    f32 x = *stickX;
    f32 y = *stickY;
    Vec dir;

    if (HuSqrtf(x * x + y * y) > 60.0f) {
        dir.x = x;
        dir.y = 0.0f;
        dir.z = y;
        func_800202FC_main(&dir);
        *stickX = dir.x * 60.0f;
        *stickY = dir.z * 60.0f;
    }
}

void func_800E23E0_minigame(omObjData *obj) {
    MinigameE23E0Work *work = obj->data;
    s32 i;

    for (i = 0; i < 6; i++) {
        work->unk74[i] = 0;
    }
}

extern s16 D_800EBE18_minigame[];
extern u8 D_800EBE20_minigame[];
extern s8 D_800EC1BA_minigame[];
extern s8 D_800EC282_minigame[];
extern s16 D_800EC28A_minigame[];
extern u8 D_800EC5DC_minigame[];

s16 func_800E240C_minigame(s16 index, s16 limit, s8 x, s8 y) {
    s16 scale = 1;
    s16 dir;
    s16 diff;
    s8 sign;

    if (x == 0 && y == 0) {
        return 0;
    }
    dir = atan2df(y, x);
    if (dir < 0) {
        dir += 360;
    }
    dir /= 90;
    if (dir == D_800EBE20_minigame[index]) {
        if (++D_800EC282_minigame[index] > limit) {
            D_800EC282_minigame[index] = limit;
            D_800EC1BA_minigame[index] = 0;
            D_800EC5DC_minigame[index] = dir;
            D_800EBE18_minigame[index] = 0;
            return 0;
        }
        D_800EBE18_minigame[index]++;
        return D_800EC1BA_minigame[index];
    }
    D_800EBE18_minigame[index]++;
    D_800EC282_minigame[index] = 0;
    if (D_800EC5DC_minigame[index] == dir) {
        scale = 2;
        D_800EC28A_minigame[index] = D_800EBE18_minigame[index];
        D_800EBE18_minigame[index] = 0;
    }
    diff = dir - D_800EBE20_minigame[index];
    if ((diff < 0 ? -diff : diff) == 3) {
        diff = -diff;
    }
    sign = diff < 0 ? -1 : 1;
    if (sign != 0 && sign != D_800EC1BA_minigame[index]) {
        D_800EC1BA_minigame[index] = sign;
        D_800EBE20_minigame[index] = dir;
        D_800EC282_minigame[index] = 0;
        D_800EC5DC_minigame[index] = dir;
        D_800EBE18_minigame[index] = 0;
        return 0;
    }
    D_800EBE18_minigame[index]++;
    if (((D_800EBE20_minigame[index] + D_800EC1BA_minigame[index]) & 3) == dir) {
        D_800EBE20_minigame[index] = dir;
        return D_800EC1BA_minigame[index] * scale;
    }
    D_800EC1BA_minigame[index] = sign;
    D_800EBE20_minigame[index] = dir;
    D_800EC282_minigame[index] = 0;
    D_800EBE18_minigame[index] = 0;
    return 0;
}

void func_800E2780_minigame(omObjData *obj) {
    s32 model = obj->model[0];
    MinigameMtxWork *data = obj->data;

    if (obj->trans.x != 0.0f || obj->trans.y != 0.0f || obj->trans.z != 0.0f) {
        func_80088800_main(data->rotMtx, obj->trans.x, obj->trans.y, obj->trans.z);
    } else {
        func_8008A070_main(data->rotMtx);
    }
    if (obj->rot.x != 0.0f || obj->rot.y != 0.0f || obj->rot.z != 0.0f) {
        func_80017D24_main(data->rotMtx, obj->rot.x, obj->rot.y, obj->rot.z);
    }
    if (data->flags & 0x100) {
        func_8007DE20_main(HmfModelData[model].mtx, data->rotMtx, data->rotMtx);
    }
    func_80018F18_main(data->rotMtx, data->worldMtx);
}

void func_800E28BC_minigame(f32 (*work)[4], f32 (*mtx)[4], Vec *pos, omObjData *obj) {
    MinigameMtxWork *data = obj->data;
    s32 model = obj->model[0];
    f32 rotX = obj->rot.x;
    f32 rotY = obj->rot.y;
    f32 rotZ = obj->rot.z;
    f32 transX = obj->trans.x;
    f32 transY = obj->trans.y;
    f32 transZ = obj->trans.z;
    f32 x = pos->x;
    f32 y = pos->y;
    f32 z = pos->z;

    if (data->flags & 0x80) {
        func_8002367C_main(work, data->rotMtx);
        func_8002367C_main(mtx, data->worldMtx);
    } else {
        if (transX != 0.0f || transY != 0.0f || transZ != 0.0f) {
            func_80088800_main(work, transX, transY, transZ);
        } else {
            func_8008A070_main(work);
        }
        if (rotX != 0.0f || rotY != 0.0f || rotZ != 0.0f) {
            func_80017D24_main(work, rotX, rotY, rotZ);
        }
        if (data->flags & 0x100) {
            func_8007DE20_main(HmfModelData[model].mtx, work, work);
        }
        func_80018F18_main(work, mtx);
    }
    pos->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0] + mtx[3][0];
    pos->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1] + mtx[3][1];
    pos->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2] + mtx[3][2];
}

void func_800E2B58_minigame(f32 mtx[4][4], Vec *vec) {
    f32 x = vec->x;
    f32 y = vec->y;
    f32 z = vec->z;

    vec->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    vec->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    vec->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

void func_800E2BD4_minigame(f32 mtx[4][4], Vec *v) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;

    v->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0] + mtx[3][0];
    v->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1] + mtx[3][1];
    v->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2] + mtx[3][2];
}

void func_800E2C68_minigame(f32 mtx[4][4], Vec *vec) {
    f32 x = vec->x;
    f32 y = vec->y;
    f32 z = vec->z;

    vec->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1] + mtx[3][1];
}

void func_800E2CA4_minigame(omObjData *obj, f32 arg1) {
    MinigameE2E98Work *work = obj->data;
    omObjData *held;
    MinigameE2E98Work *heldWork;

    if (work->flags & 0x10) {
        held = work->held;
        heldWork = held->data;
        if (work->releaseFunc == NULL || work->releaseFunc(obj, held) != 1) {
            work->flags &= ~0x150;
            heldWork->flags &= ~0x10;
            func_8001C258_main(held->model[0], 0x4000, 0);
            HmfModelData[obj->model[0]].unk06 = 0xFF;
            if (held->model[1] != 0) {
                func_8001C258_main(held->model[1], 4, 0);
            }
            func_800D853C_minigame(obj, held);
            work->held = NULL;
            work->unkB4 = 1.0f;
        }
    }
}

void func_8001EF6C_main(s16, s16, char *);

s32 func_800E2DA4_minigame(omObjData *obj, omObjData *other) {
    MinigameE2E98Work *work = obj->data;
    MinigameE2E98Work *otherWork = other->data;

    if (!(otherWork->flags & 0x20)) {
        return FALSE;
    }
    if (otherWork->flags & 0x10) {
        return FALSE;
    }
    if (work->flags & 0x10) {
        return FALSE;
    }
    work->flags |= 0x110;
    otherWork->flags |= 0x10;
    if (otherWork->flags & 0x40) {
        work->flags |= 0x40;
    }
    work->held = other;
    otherWork->holder = obj;
    func_8001EF6C_main(other->model[0], obj->model[0], "item_hook");
    func_8001C258_main(other->model[0], 0x4000, 0x4000);
    work->unkB4 = otherWork->unk74;
    if (other->model[1] != 0) {
        func_8001C258_main(other->model[1], 4, 4);
    }
    return TRUE;
}

void func_800E2E98_minigame(omObjData *obj) {
    MinigameE2E98Work *work = obj->data;

    HmfModelData[obj->model[0]].unk06 = 0xFF;
    work->flags &= ~0x100;
}

f32 func_800E2ED4_minigame(f32 ax, f32 az, f32 bx, f32 bz) {
    Vec a;
    Vec b;

    a.x = ax;
    a.y = 0.0f;
    a.z = az;
    func_800202FC_main(&a);
    b.x = bx;
    b.y = 0.0f;
    b.z = bz;
    func_800202FC_main(&b);
    return HuVecDot3F(&b, &a);
}

s32 func_800E2F40_minigame(MinigameArea *area, Vec *pos) {
    f32 minX = area->minX;
    f32 minZ = area->minZ;
    f32 maxX = area->maxX;
    f32 maxZ = area->maxZ;

    if (minX <= pos->x && minZ <= pos->z && pos->x <= maxX && pos->z <= maxZ) {
        return 1;
    }
    return 0;
}

s32 func_800E2FD8_minigame(MinigameArea *area, Vec *pos, f32 margin) {
    f32 maxX, minX;
    f32 maxZ, minZ;
    f32 x = pos->x;
    f32 z = pos->z;

    minX = area->minX - margin;
    minZ = area->minZ - margin;
    maxX = area->maxX + margin;
    maxZ = area->maxZ + margin;

    if ((minX <= x) & (minZ <= z)) {
        if ((x <= maxX) & (z <= maxZ)) {
            return 1;
        }
    }
    return 0;
}

typedef struct MinigameE30B8Work {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ u16 flags;
    /* 0x08 */ char unk08[0x94];
    /* 0x9C */ f32 radius;
    /* 0xA0 */ f32 minX;
    /* 0xA4 */ f32 minZ;
    /* 0xA8 */ f32 maxX;
    /* 0xAC */ f32 maxZ;
} MinigameE30B8Work;

s32 func_800E30B8_minigame(Vec *pos, MinigameE30B8Work *work) {
    f32 x;
    f32 z;

    if (!(work->flags & 0x50)) {
        return TRUE;
    }
    x = pos->x;
    z = pos->z;
    if (work->flags & 0x10) {
        if (work->minX <= x && x <= work->maxX && work->minZ <= z && z <= work->maxZ) {
            return TRUE;
        }
    } else if (HuSqrtf(x * x + z * z) <= work->radius) {
        return TRUE;
    }
    return FALSE;
}

void func_800E317C_minigame(omObjData *obj, f32 x, f32 z) {
    MinigameSeWork *work = obj->data;
    s16 stickX;
    s16 stickY;
    s32 stick;
    f32 dirX;

    if (work->unk5C & 0x200) {
        work->unk4C = 0.7f;
    } else {
        work->unk4C = 0.6f;
    }
    func_800E5690_minigame(obj, 6);
    if (abs(D_800CBB6E_main[work->unk57]) > 8 || abs(D_800D20A1_main[work->unk57]) > 8) {
        stickX = D_800CBB6E_main[work->unk57];
        stickY = D_800D20A1_main[work->unk57];
        if (stickX > 60) {
            stickX = 60;
        }
        if (stickY > 60) {
            stickY = 60;
        }
        if (stickX < -60) {
            stickX = -60;
        }
        if (stickY < -60) {
            stickY = -60;
        }
        func_800E2308_minigame(&stickX, &stickY);
        func_800E2250_minigame(obj, stickX, stickY);
        func_800E2250_minigame(obj, stickX, stickY);
        func_800E2250_minigame(obj, stickX, stickY);
        func_800E2250_minigame(obj, stickX, stickY);
        func_800E2250_minigame(obj, stickX, stickY);
        stick = func_800E2250_minigame(obj, stickX, stickY);
        stickX = stick >> 16;
        stickY = stick;
        work->rotY = atan2df(stickX, -stickY) + work->unk60;
        work->speed = D_800EB760_minigame;
    } else {
        dirX = sindf(work->rotY);
        if (func_800E2ED4_minigame(dirX, cosdf(work->rotY), x, z) < 0.0f) {
            work->speed = D_800EB760_minigame;
        } else {
            work->speed = -D_800EB760_minigame;
        }
    }
    work->unk38 = -D_800EB744_minigame * 0.9f;
    work->flags |= 8;
}

void func_800E341C_minigame(MinigameSeWork *work, f32 x, f32 z) {
    if (func_800E2ED4_minigame(sindf(work->rotY), cosdf(work->rotY), x, z) >= 0.0f) {
        work->speed = D_800EB764_minigame;
    } else {
        work->speed = -D_800EB764_minigame;
    }
    work->flags |= 8;
    func_800E19FC_minigame(work, 7);
}

void func_800E34D8_minigame(omObjData *a, omObjData *b) {
    void *bData = b->data;

    func_800E341C_minigame(a->data, a->trans.x - b->trans.x, a->trans.z - b->trans.z);
    func_800E341C_minigame(bData, b->trans.x - a->trans.x, b->trans.z - a->trans.z);
}

void func_800E3568_minigame(func_800E1BA8_minigame_ObjData *arg0, s32 arg1, s32 arg2) {
    if (arg1 < ARRAY_COUNT(arg0->unk104)) {
        arg0->unk104[arg1] = arg2;
    }
}

void func_800E3584_minigame(s16 model) {
    HmfData *hmf;
    s16 i;

    func_8001C954_main(model);
    hmf = HmfModelData[model].hmf;
    for (i = 0; i < D_800D1FF0_main; i++) {
        bcopy(hmf->unk40, hmf->unk44[i], hmf->unk18 * sizeof(Vtx));
    }
}

void func_800E3628_minigame(s16 modelNo, Vec *normal) {
    HmfModel *model = &HmfModelData[modelNo];
    Vtx *dst = model->hmf->unk44[D_800D2008_main];
    Vtx *src = model->hmf->unk40;
    f32 plane = normal->x * model->pos.x + normal->y * model->pos.y + normal->z * model->pos.z;
    f32 x;
    f32 y;
    f32 z;
    f32 scale;
    Vec unused;
    s16 i;

    for (i = 0; i < model->hmf->unk18; i++) {
        x = dst->v.ob[0] + model->pos.x;
        z = dst->v.ob[2] + model->pos.z;
        y = plane - x * normal->x - z * normal->z;
        y /= normal->y;
        dst->v.ob[1] = y - model->pos.y + 0.5f;
        x = src->v.ob[0];
        y = dst->v.ob[1];
        z = src->v.ob[2];
        scale = (src->v.ob[0] * src->v.ob[0] + dst->v.ob[2] * dst->v.ob[2]) / (x * x + y * y + z * z);
        dst->v.ob[0] = x * scale;
        dst->v.ob[1] = dst->v.ob[1] * scale;
        dst->v.ob[2] = src->v.ob[2] * scale;
        dst++;
        src++;
    }
}

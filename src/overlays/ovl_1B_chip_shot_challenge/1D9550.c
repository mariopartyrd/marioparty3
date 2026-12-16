#include "common.h"

typedef struct ChipShotWork53 {
    /* 0x00 */ char unk00[0x53];
    /* 0x53 */ u8 unk53;
} ChipShotWork53;
ChipShotWork53 *func_80108274_chip_shot_challenge(omObjData *, s32);
extern s32 D_8010A928_chip_shot_challenge;

extern s32 D_8010A92C_chip_shot_challenge;

extern s32 D_8010A930_chip_shot_challenge;

extern s32 D_8010A934_chip_shot_challenge;

typedef struct ChipShotSlot {
    /* 0x00 */ s32 model;
} ChipShotSlot;
extern s16 D_8010AAE8_chip_shot_challenge;
extern ChipShotSlot D_8010AAD8_chip_shot_challenge[];
void func_80107238_chip_shot_challenge(s16);

typedef struct FallParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} FallParticle; // sizeof 0x30
typedef struct FallParticleOwner {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 init;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ FallParticle *list;
} FallParticleOwner;

extern s16 D_8010AAC2_chip_shot_challenge;
extern s16 D_8010AAC6_chip_shot_challenge;
extern s16 D_8010AACA_chip_shot_challenge;
extern s16 D_8010AACE_chip_shot_challenge;
extern s16 D_8010AAD2_chip_shot_challenge;

typedef struct Vec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;
f32 func_80109DE0_chip_shot_challenge(omObjData *, Vec4f *);
typedef struct ChipShotWork4C {
    /* 0x00 */ char unk00[0x48];
    /* 0x48 */ f32 unk48;
} ChipShotWork4C;

typedef struct ChipShotBallWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ s8 unk53;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ char unk55[7];
    /* 0x5C */ Vec slide;
    /* 0x68 */ char unk68[0xC];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char unk80[4];
    /* 0x84 */ s32 unk84[9];
    /* 0xA8 */ char unkA8[4];
} ChipShotBallWork; // sizeof 0xAC
s16 func_8000B0D4_main(s32, s32);
void func_800E3584_minigame(s16);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_801094D8_chip_shot_challenge(omObjData *);

extern const Vec D_8010AA2C_chip_shot_challenge;
f32 func_8010A04C_chip_shot_challenge(Vec4f *, Vec *);
void func_8010A3DC_chip_shot_challenge(omObjData *, Vec *);
void func_80109EF0_chip_shot_challenge(omObjData *, f32, f32, f32, f32, Vec *);

typedef struct ChipShotFileTable {
    s32 file[4];
} ChipShotFileTable;
extern const ChipShotFileTable D_8010A9D8_chip_shot_challenge;
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_801073D4_chip_shot_challenge(s16);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_801059A0_chip_shot_challenge);

s32 func_80105DE0_chip_shot_challenge(s32 player) {
    s32 score[4];
    s32 i;
    s32 rank;

    for (i = 0; i < 4; i++) {
        score[i] = GwPlayer[i].star * 1000 + GwPlayer[i].coin;
    }
    for (i = 0, rank = 0; i < 4; i++) {
        if (i != player && score[player] < score[i]) {
            rank++;
        }
    }
    return rank;
}

void func_80105E8C_chip_shot_challenge(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80105EB8_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010646C_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80106B84_chip_shot_challenge);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", D_8010A9D8_chip_shot_challenge);

void func_80107048_chip_shot_challenge(void) {
    ChipShotFileTable files = D_8010A9D8_chip_shot_challenge;
    s16 i;
    s16 model;

    for (i = 0; i < 4; i++) {
        model = func_8000B108_main(files.file[i], 0xAA9);
        D_8010AAD8_chip_shot_challenge[i].model = model;
        func_8003302C_main(HmfAnimRead(HmfModelData[model].hmf, 0xB0048, "e268p01_I8"), i * 2);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        func_8001C2FC_main(model, 0x20000, 0x20000);
        func_8001C448_main(model);
        func_8001C954_main(model);
        func_8001C514_main(model);
        func_80013390_main(model, -1, 0, func_801073D4_chip_shot_challenge);
    }
}

void func_801071A8_chip_shot_challenge(void) {
    s16 i = 0;
    ChipShotSlot *slots = D_8010AAD8_chip_shot_challenge;

    for (; i < 4; i++) {
        if (((D_8010AAE8_chip_shot_challenge + i) & 3) == 0) {
            func_80107238_chip_shot_challenge(slots[i].model);
        }
    }
    D_8010AAE8_chip_shot_challenge++;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107238_chip_shot_challenge);

void func_801073D4_chip_shot_challenge(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    FallParticleOwner *owner = (FallParticleOwner *)HmfModelData[model].unkBC;
    u16 count = hmf->unk1A;
    FallParticle *p;
    s16 i;

    if (owner->init == 0) {
        owner->flags &= ~4;
        p = owner->list;
        for (i = 0; i < (s16)count; i++, p++) {
            p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->rot.x = p->rot.y = p->rot.z = 0.0f;
            p->life = 0.0f;
            p->scale = 1.0f;
        }
        owner->init++;
    }
    p = owner->list;
    for (i = 0; i < (s16)count; i++, p++) {
        if (p->pos.y > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y = (p->vel.y - 15.0f) + p->pos.y;
            p->pos.z += p->vel.z;
        } else {
            p->life = 0.0f;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107520_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107960_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107BB0_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107E94_chip_shot_challenge);

void func_8010802C_chip_shot_challenge(void) {
    s16 *spr = &D_8010AAC2_chip_shot_challenge;

    HuSprAttrSet(*spr, 0, 0x8000);
    HuSprAttrSet(*spr, 1, 0x8000);
    HuSprAttrSet(*spr, 2, 0x8000);
    HuSprAttrSet(*spr, 3, 0x8000);
    spr = &D_8010AAC6_chip_shot_challenge;
    HuSprAttrSet(*spr, 0, 0x8000);
    HuSprAttrSet(*spr, 1, 0x8000);
    func_8001C258_main(D_8010AACE_chip_shot_challenge, 4, 4);
    func_8001C258_main(D_8010AACA_chip_shot_challenge, 4, 4);
    if ((u32)(func_800E6E8C_minigame() & 0xFF) >= 2) {
        func_8001C258_main(D_8010AAD2_chip_shot_challenge, 4, 4);
    }
}

void func_80108108_chip_shot_challenge(omObjData *obj) {
    ChipShotBallWork *work;
    s32 i;

    obj->data = HuMemAllocTag(sizeof(ChipShotBallWork), 31000);
    memset(obj->data, 0, sizeof(ChipShotBallWork));
    work = obj->data;
    obj->model[0] = func_8000B0A0_main(0x3C0008, 0xAB9);
    obj->model[1] = func_8000B0D4_main(9, 0xAB9);
    func_800E3584_minigame(obj->model[1]);
    work->unk44 = 0.3f;
    work->unk48 = 60.0f;
    work->unk34 = 50.0f;
    work->unk3C = 0;
    work->unk78 = 0;
    work->unk52 = 7;
    work->unk7C = 0;
    work->unk50 = 0;
    work->unk40 = 0;
    work->unk38 = 1000.0f;
    work->unk74 = 0.5f;
    work->unk54 = 1;
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
    func_800E149C_minigame(obj, 0, 2);
    obj->scale.x = obj->scale.y = obj->scale.z = 0.5f;
    Hu3DModelScaleSet(obj->model[1], 0.4f, 0.4f, 0.4f);
    obj->func = func_801094D8_chip_shot_challenge;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80108274_chip_shot_challenge);

void func_801085C0_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A928_chip_shot_challenge);

    obj->trans.x = -300.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 0;
}

void func_80108638_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A92C_chip_shot_challenge);

    obj->trans.x = -600.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 1;
}

void func_801086B4_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A930_chip_shot_challenge);

    obj->trans.x = -900.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 2;
}

void func_80108730_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A934_chip_shot_challenge);

    obj->trans.x = -1200.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", D_8010AA00_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_801087AC_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_801091E8_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_801094D8_chip_shot_challenge);

void func_80109AD0_chip_shot_challenge(omObjData *obj, f32 x, f32 y, f32 z) {
    f32 new_var2;
    Vec4f sp10;
    ChipShotWork4C *new_var;
    if (x) {
        new_var = (ChipShotWork4C *)obj->data;
        sp10.x = x;
        sp10.y = y;
        sp10.z = z;
        new_var2 = new_var->unk48;
        sp10.w = new_var2;
        func_80109B24_chip_shot_challenge();
        func_80109DE0_chip_shot_challenge(obj, &sp10);
    } else {
        new_var = (ChipShotWork4C *)obj->data;
        sp10.x = x;
        sp10.y = y;
        sp10.z = z;
        new_var2 = new_var->unk48;
        sp10.w = new_var2;
        func_80109B24_chip_shot_challenge();
        func_80109DE0_chip_shot_challenge(obj, &sp10);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80109B24_chip_shot_challenge);

f32 func_80109DE0_chip_shot_challenge(omObjData *obj, Vec4f *pos) {
    ChipShotBallWork *work = obj->data;
    Vec up = D_8010AA2C_chip_shot_challenge;
    f32 y = pos->y;
    f32 ground = func_8010A04C_chip_shot_challenge(pos, &up);
    f32 height = ground;

    if (ground < y - work->unk34 || y + work->unk34 <= ground) {
        if (work->unk38 == 1000.0f) {
            work->unk38 = 0.0f;
        }
        height = y;
    }
    func_8010A3DC_chip_shot_challenge(obj, &up);
    func_80109EF0_chip_shot_challenge(obj, pos->x, height, pos->z, ground, &up);
    return height;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", D_8010AA2C_chip_shot_challenge);

void func_80109EF0_chip_shot_challenge(omObjData *obj, f32 x, f32 y, f32 z, f32 groundY, Vec *arg5) {
    ChipShotBallWork *work = obj->data;
    f32 scale = 0.5f;
    f32 height = y - groundY;

    if (groundY == -65536.0f) {
        func_8001C258_main(obj->model[1], 4, 4);
    } else {
        if (height != 0.0f) {
            if (height > 400.0f) {
                scale = 0.1f;
            } else {
                scale = 0.5 - fabs(height) / 1000.0;
            }
            work->unk53 = -1;
        }
        Hu3DModelPosSet(obj->model[1], x, groundY + 3.0f, z);
        Hu3DModelScaleSet(obj->model[1], scale, 0.5f, scale);
        func_800E3628_minigame(obj->model[1], arg5);
        func_8001C258_main(obj->model[1], 4, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010A04C_chip_shot_challenge);

extern f32 D_8010A834_chip_shot_challenge;
extern s32 D_8010AAA0_chip_shot_challenge;

void func_8010A3DC_chip_shot_challenge(omObjData *obj, Vec *up) {
    ChipShotBallWork *work = obj->data;

    if (D_8010AAA0_chip_shot_challenge == 1 && work->unk38 == 1000.0f) {
        work->slide.x = up->x * D_8010A834_chip_shot_challenge;
        work->slide.y = up->y;
        work->slide.z = up->z * D_8010A834_chip_shot_challenge;
    } else {
        work->slide.x = 0.0f;
        work->slide.y = 0.0f;
        work->slide.z = 0.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010A454_chip_shot_challenge);

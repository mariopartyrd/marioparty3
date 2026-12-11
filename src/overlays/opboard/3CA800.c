#include "common.h"
#include "../ovl_80_shared_board/FA250.h"

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_800EE700_shared_board(void);
void func_800F2A20_shared_board(void);

void func_800F2A34_shared_board(void);
void func_800EE740_shared_board(void);
void func_800F27C4_shared_board(void);
void MBModelClose(void);

GW_PLAYER *MBPlayerGet(s32 playerIndex);

void func_80108C8C_opboard(void);
extern s32 D_80108D70_opboard;
void func_800F4730_shared_board(void);

typedef struct OpSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} OpSwirlParticle; // size 0x30

typedef struct OpSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ OpSwirlParticle *particles;
} OpSwirlWork;

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_80105DC4_opboard(s16);

typedef struct OpboardBobWork {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ f32 angle;
    /* 0x28 */ f32 base;
} OpboardBobWork;
typedef struct OpboardBobTarget {
    /* 0x00 */ char unk00[0x30];
    /* 0x30 */ f32 unk30;
} OpboardBobTarget;
extern OpboardBobTarget *D_80108F1C_opboard;

typedef struct OpBobPos {
    char unk00[0x10];
    f32 y;
} OpBobPos;
typedef struct OpBobEnt {
    char unk00[0x24];
    OpBobPos *pos;
} OpBobEnt;
typedef struct OpBobWave {
    char unk00[0x24];
    f32 angle;
    f32 speed;
    f32 base;
} OpBobWave;
extern OpBobEnt *D_80109068_opboard[];

extern s32 D_80108F40_opboard;
void func_801060A8_opboard(omObjData *obj);
void func_80007EC0_main(s32);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801059A0_opboard);

s16 func_80105AE0_opboard(s32 arg0, s32 arg1) {
    s16 model = func_8000B108_main(arg0, arg1);
    HmfData *hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    f32 radius;
    f32 radiusSpeed;
    f32 angleSpeed;
    s16 i;

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_80105DC4_opboard);
    hmf = HmfModelData[model].hmf;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->duration = 30.0f;
    work->totalAngle = 720.0f;
    work->maxRadius = 80.0f;
    work->riseSpeed = 5.0f;
    radius = work->maxRadius / 10.0f;
    radiusSpeed = (work->maxRadius - radius) / work->duration;
    angleSpeed = work->totalAngle / work->duration;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        particle->angle = particle->pos.x = particle->pos.y = particle->pos.z = 0.0f;
        particle->radius = radius;
        particle->radiusSpeed = radiusSpeed;
        particle->angleSpeed = angleSpeed;
        particle->height = particle->xzScale = particle->yScale = 0.0f;
        particle->riseAngle = 180.0f;
    }
    return model;
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80105C60_opboard);

void func_80105DC4_opboard(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work = (OpSwirlWork *)HmfModelData[model].unkBC;
    OpSwirlParticle *particle = work->particles;
    s16 i = 0;
    s16 count = hmf->unk1A;
    f32 r;

    for (; i < count; i++, particle++) {
        if (particle->riseAngle < 180.0f) {
            particle->angle += particle->angleSpeed;
            if (particle->angle < 0.0f) {
                particle->angle += 360.0f;
            } else if (particle->angle >= 360.0f) {
                particle->angle -= 360.0f;
            }
            particle->radius += particle->radiusSpeed;
            r = particle->radius * particle->xzScale;
            particle->pos.x = r * sindf(particle->angle) + work->center.x;
            particle->pos.z = r * cosdf(particle->angle) + work->center.z;
            particle->pos.y = particle->radius * particle->yScale + work->center.y;
            particle->riseAngle += work->riseSpeed;
            if (particle->riseAngle > 180.0f) {
                particle->riseAngle = 180.0f;
            }
            particle->height = sindf(particle->riseAngle) * work->riseSpeed;
        }
    }
    work->frame++;
}

void func_80105F8C_opboard(s32 arg0, s32 arg1) {
    GW_PLAYER *temp_s1;
    GW_PLAYER *temp_s2;
    void *temp_v0;

    temp_s1 = MBPlayerGet(arg0);
    temp_s2 = MBPlayerGet(arg1);
    temp_v0 = HuMemMemoryAllocPerm(0x38U);
    bcopy(temp_s1, temp_v0, 0x38);
    bcopy(temp_s2, temp_s1, 0x38);
    bcopy(temp_v0, temp_s2, 0x38);
    HuMemMemoryFreePerm(temp_v0);
}

void func_80106014_opboard(void) {
    s32 i;
    s32 j;

    for (i = 3; i > 0; i--) {
        for (j = 0; j < i; j++) {
            if (GwPlayer[j].turn > GwPlayer[j + 1].turn) {
                func_80105F8C_opboard(j, j + 1);
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801060A8_opboard);

void func_801061FC_opboard(omObjData *obj) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (!(GwPlayer[i].stat & 1) && (D_800C9520_main[GwPlayer[i].pad] & 0x1000)) {
            break;
        }
    }
    if (i != 4) {
        D_80108F40_opboard = 1;
        WipeColorSet(0xFF, 0xFF, 0xFF);
        WipeCreateOut(0xB, 0x10);
        HuAudSeqFadeOut(0x20);
        func_80007EC0_main(0x20);
        obj->func = func_801060A8_opboard;
    }
}

void func_801062CC_opboard(OpBobWave *wave) {
    s32 i;

    ((f32 *)D_80108F1C_opboard)[4] = sindf(wave->angle) * 5.0f + wave->base;
    for (i = 0; i < 4; i++) {
        D_80109068_opboard[i]->pos->y = ((f32 *)D_80108F1C_opboard)[4];
    }
    wave->angle += wave->speed;
    if (wave->angle >= 360.0f) {
        wave->angle -= 360.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80106388_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801066F0_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80106CFC_opboard);

void func_801071F4_opboard(OpboardBobWork *work) {
    D_80108F1C_opboard->unk30 = sindf(work->angle) * 20.0f + work->base;
    work->angle += 5.0f;
    if (work->angle >= 360.0f) {
        work->angle -= 360.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_8010727C_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80107580_opboard);

void func_80107E28_opboard(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80107E58_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80108B3C_opboard);

void func_80108BB0_opboard(void) {
    if (WipeStatGet() == 0) {
        func_80108D44_opboard();
        func_80108C8C_opboard();
        func_8005F524_main();
        if (D_80108D70_opboard != 0) {
            func_800F4730_shared_board();
        }
        omOvlReturnEx(1);
    }
}

void func_80108C0C_opboard(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        HuAudSeqFadeOut(60);
        obj->func = (void *)func_80108BB0_opboard;
    }
}

void func_80108C58_opboard(void) {
    MBModelInit();
    func_800F26E8_shared_board();
    func_800EE700_shared_board();
    func_800F2A20_shared_board();
}

void func_80108C8C_opboard(void) {
    func_800F2A34_shared_board();
    func_800EE740_shared_board();
    func_800F27C4_shared_board();
    MBModelClose();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108F80_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108F98_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FB0_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FC0_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FD8_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FF0_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80109008_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80109020_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80109038_opboard);

void func_80108CC0_opboard(void) {
    s32 sp10[] = { 3, 6, 9, 0xC, 0xF, 0x12 };

    Hu3DCamInit(1);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    MBBackLoad(sp10[GwSystem.current_board_index]);
}

void func_80108D44_opboard() {
    MBBackKill();
    MBBackClose();
}

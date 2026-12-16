#include "common.h"

void func_80106DA0_treadmill_grill(omObjData *, s32, s32, s32, s32, f32, f32);
extern s32 D_800A178C_main[][6];
extern s32 D_800A1790_main[][6];
extern Vec D_8010AFB0_treadmill_grill[];
typedef struct TreadmillExtra {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rotY;
} TreadmillExtra;

extern f32 D_8010B17C_treadmill_grill[];
extern f32 D_8010B1B4_treadmill_grill[];
extern f32 D_8010B1C4_treadmill_grill[];
extern s32 D_8010B19C_treadmill_grill;
extern s32 D_8010B1D4_treadmill_grill;
extern s32 D_8010B1D8_treadmill_grill;
extern s32 D_8010B1DC_treadmill_grill;
extern s32 D_8010B258_treadmill_grill;

extern omObjData *D_800EC1C0_minigame[];
u8 func_800E6E8C_minigame(void);
extern f32 D_8010AFAC_treadmill_grill;
extern Vec D_8010B378_treadmill_grill[];

typedef struct TreadmillVert {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 y;
    /* 0x0A */ char unk0A[6];
} TreadmillVert; // sizeof 0x10
typedef struct TreadmillVertGroup {
    /* 0x00 */ u8 count;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ s16 vert[10];
} TreadmillVertGroup; // sizeof 0x18
typedef struct TreadmillHmfView {
    /* 0x00 */ char unk00[0x1A];
    /* 0x1A */ s16 groupCount;
    /* 0x1C */ char unk1C[0x24];
    /* 0x40 */ TreadmillVert *verts;
    /* 0x44 */ char unk44[0x6C];
    /* 0xB0 */ TreadmillVertGroup *groups;
} TreadmillHmfView;
extern f32 D_8010AF8C_treadmill_grill[];
extern f32 D_8010AF9C_treadmill_grill[];

extern s32 D_8010B224_treadmill_grill[];
extern f32 D_8010B234_treadmill_grill[];
extern s16 D_8010B24C_treadmill_grill[];

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801059A0_treadmill_grill);

void func_80106008_treadmill_grill(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80106034_treadmill_grill);

void func_801061E8_treadmill_grill(omObjData *obj) {
    s32 i;
    f32 scale;

    for (i = 0; i < 3; i++) {
        scale = HmfModelData[obj->model[i + 10]].scale.x;
        scale -= 0.1f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        Hu3DModelScaleSet(obj->model[i + 10], scale, scale, scale);
        Hu3DModelScaleSet(obj->model[i + 13], scale, scale, scale);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801062DC_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801065DC_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801067A8_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80106DA0_treadmill_grill);

s32 func_80107230_treadmill_grill(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80107238_treadmill_grill);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", D_8010B288_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80107454_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80107798_treadmill_grill);

void func_801084B4_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[0].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 0, 0, 250.0f, -500.0f);
    ext = obj->data;
    i = rand8() & 3;
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

void func_801085D8_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[1].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 1, 0, 250.0f, -300.0f);
    ext = obj->data;
    do {
        i = rand8() & 3;
    } while (D_8010AFB0_treadmill_grill[i].x == 0.0f);
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

void func_80108730_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[2].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 2, 0, 250.0f, -300.0f);
    ext = obj->data;
    do {
        i = rand8() & 3;
    } while (D_8010AFB0_treadmill_grill[i].x == 0.0f);
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

void func_80108888_treadmill_grill(omObjData *obj) {
    TreadmillExtra *ext;
    s32 i;
    s32 chr = GwPlayer[3].chr;
    s32 b = D_800A1790_main[chr][0];
    s32 a = D_800A178C_main[chr][0];

    func_80106DA0_treadmill_grill(obj, a, b, 3, 0, 250.0f, -300.0f);
    ext = obj->data;
    do {
        i = rand8() & 3;
    } while (D_8010AFB0_treadmill_grill[i].x == 0.0f);
    obj->trans.x = D_8010AFB0_treadmill_grill[i].x;
    obj->trans.y = D_8010AFB0_treadmill_grill[i].y;
    obj->trans.z = D_8010AFB0_treadmill_grill[i].z;
    D_8010AFB0_treadmill_grill[i].x = D_8010AFB0_treadmill_grill[i].y = D_8010AFB0_treadmill_grill[i].z = 0.0f;
    ext->rotY = i * 90.0f + 135.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801089E0_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80108C64_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80108DE0_treadmill_grill);

typedef struct TreadmillPoseWork {
    /* 0x00 */ char pad00[0x56];
    /* 0x56 */ u16 index;
} TreadmillPoseWork;

void func_80108FCC_treadmill_grill(omObjData *obj) {
    omObjData *player = D_800EC1C0_minigame[1];
    TreadmillPoseWork *work = obj->data;
    f32 scale;

    if (func_800E6E8C_minigame() == 2) {
        obj->trans.x = D_8010B378_treadmill_grill[work->index].x;
        obj->trans.y = D_8010B378_treadmill_grill[work->index].y;
        obj->trans.z = D_8010B378_treadmill_grill[work->index].z;
        obj->rot.y = atan2df(player->trans.x - obj->trans.x, player->trans.z - obj->trans.z);
        scale = sindf(D_8010AFAC_treadmill_grill * 5.0f + work->index * 30) * 0.3f + 2.2f;
        obj->scale.x = obj->scale.y = obj->scale.z = scale;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80109108_treadmill_grill);

void func_801093E0_treadmill_grill(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_801093E8_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010980C_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_80109FA8_treadmill_grill);

void func_8010A548_treadmill_grill(void) {
    s32 i;
    s32 speed;
    f32 target;
    f32 *speeds;

    HuAudFXPlay(0x39C);
    for (i = 0; i < 4; i++) {
        speeds = D_8010B1B4_treadmill_grill;
        do {
            speed = (u8)(rand8() % 6);
            target = D_8010B234_treadmill_grill[speed];
        } while (speeds[i] == target * 0.5f);
        D_8010B17C_treadmill_grill[i] = (target - speeds[i]) / 20.0f;
        D_8010B1C4_treadmill_grill[i] = (target - speeds[i]) / 20.0f;
        if (D_8010B224_treadmill_grill[i] >= 0) {
            HuAudFXPitchSet((s16)D_8010B224_treadmill_grill[i], D_8010B24C_treadmill_grill[speed]);
        }
    }
    D_8010B1D8_treadmill_grill = 20;
    D_8010B1D4_treadmill_grill = 0;
}

void func_8010A6A4_treadmill_grill(void) {
    s32 i;

    if (D_8010B258_treadmill_grill++ < 2) {
        D_8010B19C_treadmill_grill = 50;
        D_8010B1DC_treadmill_grill = 0;
        for (i = 0; i < 4; i++) {
            D_8010B17C_treadmill_grill[i] = -D_8010B1B4_treadmill_grill[i] / 20.0f;
            D_8010B1C4_treadmill_grill[i] = -D_8010B1B4_treadmill_grill[i] / 20.0f;
        }
        D_8010B1D8_treadmill_grill = 20;
        D_8010B1D4_treadmill_grill = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010A754_treadmill_grill);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010A9AC_treadmill_grill);

s32 func_8010AA2C_treadmill_grill(f32 x, f32 z) {
    s32 lane = -1;

    if ((x <= 550.0f) & (x >= -550.0f)) {
        if ((z <= 150.0f) & (z > -150.0f)) {
            lane = 0;
        } else if ((z <= -150.0f) & (z > -450.0f)) {
            lane = 1;
        } else if ((z <= -450.0f) & (z > -750.0f)) {
            lane = 2;
        } else {
            lane = 3;
        }
    }
    return lane;
}

s32 func_8010AB9C_treadmill_grill(f32 z) {
    if (z <= 150.0f & z > -150.0f) {
        return 0;
    }
    if (z <= -150.0f & z > -450.0f) {
        return 1;
    }
    if (z <= -450.0f & z > -750.0f) {
        return 2;
    }
    return 3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_15_treadmill_grill/1B4F10", func_8010ACBC_treadmill_grill);

void func_8010AE6C_treadmill_grill(omObjData *obj) {
    TreadmillHmfView *hmf;
    TreadmillVertGroup *group;
    TreadmillVert *vert;
    f32 scale;
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < 4; i++) {
        hmf = (TreadmillHmfView *)HmfModelData[obj->model[i]].hmf;
        scale = D_8010AF8C_treadmill_grill[i] / D_8010AF9C_treadmill_grill[i];
        for (j = 0; j < hmf->groupCount; j++) {
            group = &hmf->groups[j];
            for (k = 0; k < group->count; k++) {
                vert = &hmf->verts[group->vert[k]];
                vert->y = vert->y * scale;
            }
        }
    }
}

#include "common.h"
#include "overlays/minigame.h"

void func_8010B6E0_crazy_cogs(void);

extern u8 D_8010B9E3_crazy_cogs[4];

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010B064_crazy_cogs(omObjData *obj);

void func_80106270_crazy_cogs(omObjData *);

extern omObjData *D_8010BA74_crazy_cogs;
void func_80106688_crazy_cogs(omObjData *);

extern omObjData *D_8010BAF8_crazy_cogs;
void func_8010683C_crazy_cogs(omObjData *);

extern omObjData *D_8010BB7C_crazy_cogs;
void func_801069DC_crazy_cogs(omObjData *);

extern omObjData *D_8010C5CC_crazy_cogs;
void func_8010AA10_crazy_cogs(omObjData *);

extern omObjData *D_8010C650_crazy_cogs;
void func_8010AE08_crazy_cogs(omObjData *);

extern s8 D_8010B9A6_crazy_cogs;
extern s8 D_8010DE60_crazy_cogs;
extern s8 D_8010DEB4_crazy_cogs;

extern s16 D_8010B99E_crazy_cogs;
extern s16 D_8010B994_crazy_cogs;
extern s8 D_8010B9B0_crazy_cogs[];
extern s8 D_8010B9E2_crazy_cogs;
extern s8 D_8010B990_crazy_cogs;
extern s16 D_8010DE22_crazy_cogs;
void func_8010A67C_crazy_cogs(omObjData *);

void func_801064AC_crazy_cogs(omObjData *);
typedef struct CrazyCogsObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x10];
    /* 0x16 */ s16 sfx;
    /* 0x18 */ char unk18[0x6C];
} CrazyCogsObjSlot84; // sizeof 0x84
extern CrazyCogsObjSlot84 D_8010C8E4_crazy_cogs[];

void func_8010908C_crazy_cogs(omObjData *);
extern CrazyCogsObjSlot84 D_8010C338_crazy_cogs[];

void func_80109F64_crazy_cogs(omObjData *);
extern CrazyCogsObjSlot84 D_8010BE10_crazy_cogs[];

typedef struct CogsSlotFull84 {
    omObjData *obj;
    s16 unk4[10];
    f32 unk18[10];
    s16 unk40;
    s16 unk42;
    Vec unk44;
    Vec unk50;
    Vec unk5C;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    Vec unk78;
} CogsSlotFull84;
extern CogsSlotFull84 D_8010B9F0_crazy_cogs[];
extern CogsSlotFull84 D_8010BC84_crazy_cogs[];
extern CogsSlotFull84 D_8010C6D4_crazy_cogs[];

void func_801067AC_crazy_cogs(omObjData *);

void func_8010694C_crazy_cogs(omObjData *);

f32 func_80105BD0_crazy_cogs(omObjData *);
extern s8 D_8010B996_crazy_cogs;

void func_801074A0_crazy_cogs(omObjData *);
extern CogsSlotFull84 D_8010BC00_crazy_cogs;
extern u8 D_8010DE64_crazy_cogs;
extern u8 D_8010DE69_crazy_cogs;

extern s16 D_800EC1B8_minigame;
extern s16 D_800EBE28_minigame;
extern const s16 D_8010B97C_crazy_cogs[];
extern u8 D_8010B830_crazy_cogs[];
void func_8010B46C_crazy_cogs(omObjData *obj);
void func_8010B570_crazy_cogs(void);

extern s8 D_8010DE68_crazy_cogs;
extern s16 D_8010B860_crazy_cogs[];

extern s8 D_8010B9A1_crazy_cogs;

void func_8010ABE0_crazy_cogs(omObjData *);
extern f32 D_8010B998_crazy_cogs;
extern s16 D_8010B9A4_crazy_cogs;
extern CrazyCogsObjSlot84 D_8010C020_crazy_cogs;
extern CogsSlotFull84 *D_8010DEB0_crazy_cogs;

void func_80088800_main(f32 *mtx, f32 x, f32 y, f32 z);

typedef struct CrazyCogsPlayerWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} CrazyCogsPlayerWork; // sizeof 0xB4
extern s16 D_8010BA30_crazy_cogs;
extern s16 D_8010BA32_crazy_cogs;
extern f32 D_8010BA34_crazy_cogs;
extern f32 D_8010BA38_crazy_cogs;
extern omObjData *D_800EC1C0_minigame[];
void func_8000BC48_main(u16, s32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E1404_minigame(omObjData *, f32, f32);

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010B898_crazy_cogs[];

extern s8 D_8010DE6A_crazy_cogs[];

extern s8 D_8010DE6A_crazy_cogs[];
extern s16 D_8010B858_crazy_cogs[];

extern f32 D_8010B9A8_crazy_cogs;

extern f32 D_8010DE14_crazy_cogs;

f32 func_80105E4C_crazy_cogs(f32, f32);
void func_80106AEC_crazy_cogs(s8);
extern s8 D_8010B9A2_crazy_cogs;
#define COGS_ABS(x) ((x) < 0.0f ? -(x) : (x))

#define COGS_ABS(x) ((x) < 0.0f ? -(x) : (x))

f32 func_80105E4C_crazy_cogs(f32, f32);
extern s8 D_8010B9A2_crazy_cogs;
#define COGS_ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_8004AD8C_main(s16);
extern s16 D_8010DE0E_crazy_cogs;

extern s8 D_8010B99C_crazy_cogs;
extern s8 D_8010B9A0_crazy_cogs;
extern s32 D_8010B810_crazy_cogs[];
void func_80106B24_crazy_cogs(omObjData *);
void func_80106D54_crazy_cogs(omObjData *);
void func_80106F54_crazy_cogs(omObjData *);
void func_80107078_crazy_cogs(omObjData *);

extern s8 D_8010B9A1_crazy_cogs;
extern s16 D_8010B86E_crazy_cogs[][2];
extern s16 D_8010BC0A_crazy_cogs;
void func_8010728C_crazy_cogs(omObjData *);
extern s32 D_800A178C_main[][6];

extern s32 D_800A178C_main[][6];
void func_8010787C_crazy_cogs(void);

void func_800DDD94_minigame(omObjData *);
extern s16 D_8010DE08_crazy_cogs[];

void func_801097EC_crazy_cogs(omObjData *);
void func_80109388_crazy_cogs(omObjData *);
void func_80109B88_crazy_cogs(omObjData *, s32);
extern f32 D_8010DE88_crazy_cogs[];

void func_80109298_crazy_cogs(omObjData *);
void func_80109388_crazy_cogs(omObjData *);
void func_80109D24_crazy_cogs(void);
void func_8010AAE0_crazy_cogs(void);
extern f32 D_8010DE88_crazy_cogs[];

void func_80107884_crazy_cogs(omObjData *);

void func_80109388_crazy_cogs(omObjData *);
extern s8 D_8010B997_crazy_cogs;

typedef struct CogsWobble {
    /* 0x00 */ s8 time;
    /* 0x01 */ s8 timeMax;
    /* 0x02 */ s8 speed;
    /* 0x03 */ s8 dir;
} CogsWobble;
extern CogsWobble D_8010DE28_crazy_cogs[][2];
s8 func_80109A44_crazy_cogs(omObjData *);
extern s8 D_8010DE70_crazy_cogs[][6];

extern s8 D_8010B9A0_crazy_cogs;
void func_80107E00_crazy_cogs(omObjData *);
void func_80108464_crazy_cogs(omObjData *);
#define COGS_IABS(x) ((x) < 0 ? -(x) : (x))

extern s16 D_8010DE66_crazy_cogs;
extern s16 D_8010DE62_crazy_cogs;
extern s16 D_8010DE20_crazy_cogs;
extern u8 D_8010B991_crazy_cogs[];
extern u8 D_8010DE10_crazy_cogs[];

extern s16 D_8010DE62_crazy_cogs;
extern f32 D_8010B88C_crazy_cogs[];

extern s8 D_8010DE6A_crazy_cogs[];

extern s32 D_8010DE18_crazy_cogs[2];

void func_801059A0_crazy_cogs(void) {
    func_8010B6E0_crazy_cogs();
}

f32 func_801059BC_crazy_cogs(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

void func_80105A3C_crazy_cogs(void) {
    CogsSlotFull84 *p;
    u32 i;

    for (i = 0, p = D_8010B9F0_crazy_cogs; i < 70; i++, p++) {
        p->obj = NULL;
        p->unk4[0] = 0;
        p->unk4[1] = 0;
        p->unk4[2] = 0;
        p->unk4[3] = 0;
        p->unk4[4] = 0;
        p->unk4[5] = 0;
        p->unk4[6] = 0;
        p->unk4[7] = 0;
        p->unk4[8] = 0;
        p->unk4[9] = 0;
        p->unk18[0] = 0;
        p->unk18[1] = 0;
        p->unk18[2] = 0;
        p->unk18[3] = 0;
        p->unk18[4] = 0;
        p->unk18[5] = 0;
        p->unk18[6] = 0;
        p->unk18[7] = 0;
        p->unk18[8] = 0;
        p->unk18[9] = 0;
        p->unk40 = -1;
        p->unk42 = -1;
        p->unk44.x = p->unk44.y = p->unk44.z = 0.0f;
        p->unk50.x = p->unk50.y = p->unk50.z = 0.0f;
        p->unk5C.x = p->unk5C.y = p->unk5C.z = 0.0f;
        p->unk68 = 0.0f;
        p->unk6C = 0.0f;
        p->unk70 = 0.0f;
        p->unk74 = 0.0f;
        p->unk78.x = p->unk78.y = p->unk78.z = 0.0f;
    }
}

void func_80105B04_crazy_cogs(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

s32 func_80105B7C_crazy_cogs(s32 arg0) {
    return (s32)(rand8() & 0xFF) % arg0;
}

f32 func_80105BD0_crazy_cogs(omObjData *obj) {
    f32 dx;
    f32 dz;
    f32 dist;
    f32 rate;

    dx = (s32)COGS_ABS(obj->trans.x);
    dz = (s32)COGS_ABS(obj->trans.z);
    dist = sqrtf(dx * dx + dz * dz);
    if (dist > 480.0f) {
        rate = 1.0f;
        dx = (s32)COGS_ABS(obj->trans.x - 580.0f);
        dz = (s32)COGS_ABS(obj->trans.z + 450.0f);
        if (sqrtf(dx * dx + dz * dz) <= 380.0f) {
            rate = 55.0f;
        }
    } else {
        if ((dist <= 480.0f) & (dist > 350.0f)) {
            rate = 55.0f;
        } else {
            rate = 28.0f;
        }
    }
    return rate;
}

f32 func_80105E4C_crazy_cogs(f32 x, f32 z) {
    s32 quadrant = 0;
    f32 angle = 0.0f;
    f32 ax;
    f32 az;

    if (x >= 0.0f) {
        quadrant |= 1;
    } else {
        quadrant |= 2;
    }
    if (z < 0.0f) {
        quadrant |= 4;
    } else {
        quadrant |= 8;
    }
    ax = x;
    if (ax < 0.0f) {
        ax = -ax;
    }
    az = z;
    if (az < 0.0f) {
        az = -az;
    }
    switch (quadrant) {
        case 5:
            if (x == 0.0f) {
                return 0.0f;
            }
            angle = 90.0f / (ax + az) * ax;
            break;
        case 9:
            if (x == 0.0f) {
                return 180.0f;
            }
            if (z == 0.0f) {
                return 90.0f;
            }
            angle = 90.0f / (ax + az) * az + 90.0f;
            break;
        case 10:
            if (x == 0.0f) {
                return 270.0f;
            }
            angle = 90.0f / (ax + az) * ax + 180.0f;
            break;
        case 6:
            angle = 90.0f / (ax + az) * az + 270.0f;
            break;
    }
    return angle;
}

void func_80106034_crazy_cogs(omObjData *obj, u16 motion, s16 attr) {
    if (motion < 10) {
        func_8001C5B4_main(obj->model[0], obj->motion[motion]);
        func_8001C814_main(obj->model[0], attr, attr);
    }
}

void func_801060A0_crazy_cogs(omObjData *obj, u16 motion, s16 start, s16 end, s16 attr) {
    if (motion < 10) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
    }
}

f32 func_8010611C_crazy_cogs(f32 angle) {
    f32 delta;

    if ((angle > 5.0f) & (angle < 355.0f)) {
        if (angle < 180.0f) {
            delta = -6.0f;
        } else {
            delta = 6.0f;
        }
        angle = func_801059BC_crazy_cogs(angle, delta);
    } else {
        angle = 0.0f;
    }
    return angle;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B8F0_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B8F8_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B904_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B90C_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B918_crazy_cogs);

extern char D_8010B8F0_crazy_cogs[];
extern char D_8010B8F8_crazy_cogs[];
extern char D_8010B904_crazy_cogs[];
extern char D_8010B90C_crazy_cogs[];
extern char D_8010B918_crazy_cogs[];

void func_801061CC_crazy_cogs(s16 ch, s16 type) {
    switch (type) {
        case 0:
            osSyncPrintf(D_8010B8F0_crazy_cogs);
            break;
        case 1:
            osSyncPrintf(D_8010B8F8_crazy_cogs);
            break;
        case 2:
            osSyncPrintf(D_8010B904_crazy_cogs);
            break;
        case 3:
            osSyncPrintf(D_8010B90C_crazy_cogs);
            break;
        case 4:
            osSyncPrintf(D_8010B918_crazy_cogs);
            break;
    }
    osSyncPrintf("ch=%d\n", ch);
}

void func_80106268_crazy_cogs(void) {
}

void func_80106270_crazy_cogs(omObjData *obj) {
    CrazyCogsPlayerWork *work;

    D_8010BA34_crazy_cogs = 160.0f;
    D_8010BA38_crazy_cogs = 120.0f;
    D_8010BA30_crazy_cogs = func_8000B838_main(0x260000);
    D_8010BA32_crazy_cogs = InitEspriteSlot(D_8010BA30_crazy_cogs, 0, 0);
    func_8000BC48_main(D_8010BA32_crazy_cogs, 0x5000);
    func_8000BBD4_main(D_8010BA32_crazy_cogs, D_8010BA34_crazy_cogs, D_8010BA38_crazy_cogs);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    work = HuMemAllocTag(sizeof(CrazyCogsPlayerWork), 31000);
    obj->data = work;
    memset(work, 0, sizeof(CrazyCogsPlayerWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E1404_minigame(D_800EC1C0_minigame[0], 0.0f, 360.0f);
    obj->model[0] = -1;
    obj->func = (void (*)(omObjData *))func_80106268_crazy_cogs;
}

void func_801063DC_crazy_cogs(void) {
    D_8010B9F0_crazy_cogs[0].obj = omAddObj(500, 1, 0, -1, func_80106270_crazy_cogs);
}

void func_80106418_crazy_cogs(omObjData *obj) {
    s8 id = obj->work[0];
    CrazyCogsObjSlot84 *slot = &D_8010C8E4_crazy_cogs[id];

    if (D_8010DE6A_crazy_cogs[id] != 0) {
        if (slot->unk04 & 1) {
            obj->trans.y = 10.0f;
        } else {
            obj->trans.y = 0.0f;
        }
        if (++slot->unk04 >= 20) {
            slot->unk04 = 0;
            D_8010DE6A_crazy_cogs[id] = 0;
        }
    }
}

void func_801064AC_crazy_cogs(omObjData *obj) {
    s8 id = obj->work[0];

    obj->model[0] = func_8000B108_main(D_8010B858_crazy_cogs[id] | 0x260000, 0xB9);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    D_8010DE6A_crazy_cogs[id] = 0;
    obj->func = func_80106418_crazy_cogs;
}

void func_8010654C_crazy_cogs(void) {
    s8 i;
    CrazyCogsObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        slot = &D_8010C8E4_crazy_cogs[i];
        obj = omAddObj(0x6A4, 1, 0, -1, func_801064AC_crazy_cogs);
        slot->obj = obj;
        obj->work[0] = i;
    }
}

void func_801065F0_crazy_cogs(omObjData *obj) {
    switch (D_8010DE60_crazy_cogs) {
        case 1:
            obj->rot.y = func_801059BC_crazy_cogs(obj->rot.y, -3.3f);
            break;
        case 2:
            obj->rot.y = func_801059BC_crazy_cogs(obj->rot.y, 3.3f);
            break;
        case 0:
            break;
    }
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
}

void func_80106688_crazy_cogs(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x260002, 0xB9);
    obj->model[1] = func_8000B108_main(0x260005, 0xB9);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_801065F0_crazy_cogs;
    D_8010B9A8_crazy_cogs = 4.4f;
    D_8010DE14_crazy_cogs = 6.6000004f;
}

void func_80106770_crazy_cogs(void) {
    D_8010BA74_crazy_cogs = omAddObj(1000, 2, 0, -1, func_80106688_crazy_cogs);
}

void func_801067AC_crazy_cogs(omObjData *obj) {
    switch (D_8010DE60_crazy_cogs) {
        case 1:
            obj->rot.y = func_801059BC_crazy_cogs(obj->rot.y, D_8010B9A8_crazy_cogs);
            break;
        case 2:
            obj->rot.y = func_801059BC_crazy_cogs(obj->rot.y, -D_8010B9A8_crazy_cogs);
            break;
        case 0:
            break;
    }
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
}

void func_8010683C_crazy_cogs(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x260003, 0xB9);
    obj->model[1] = func_8000B108_main(0x260006, 0xB9);
    obj->trans.x = 580.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -450.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_801067AC_crazy_cogs;
}

void func_80106910_crazy_cogs(void) {
    D_8010BAF8_crazy_cogs = omAddObj(1100, 2, 0, -1, func_8010683C_crazy_cogs);
}

void func_8010694C_crazy_cogs(omObjData *obj) {
    switch (D_8010DE60_crazy_cogs) {
        case 1:
            obj->rot.y = func_801059BC_crazy_cogs(obj->rot.y, -D_8010DE14_crazy_cogs);
            break;
        case 2:
            obj->rot.y = func_801059BC_crazy_cogs(obj->rot.y, D_8010DE14_crazy_cogs);
            break;
        case 0:
            break;
    }
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
}

void func_801069DC_crazy_cogs(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x260004, 0xB9);
    obj->model[1] = func_8000B108_main(0x260007, 0xB9);
    obj->trans.x = 185.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -800.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_8010694C_crazy_cogs;
}

void func_80106AB0_crazy_cogs(void) {
    D_8010BB7C_crazy_cogs = omAddObj(1200, 2, 0, -1, func_801069DC_crazy_cogs);
}

void func_80106AEC_crazy_cogs(s8 arg0) {
    D_8010DE60_crazy_cogs = arg0;
    D_8010B9A6_crazy_cogs = 0;
    D_8010DEB4_crazy_cogs = func_80105B7C_crazy_cogs(5) + 10;
}

void func_80106B24_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *cog = &D_8010B9F0_crazy_cogs[D_8010B9B0_crazy_cogs[D_8010B990_crazy_cogs] + 8];
    CogsSlotFull84 *ai = &D_8010B9F0_crazy_cogs[4];
    CogsSlotFull84 *player;
    s16 diff;
    f32 cogAngle;
    f32 playerAngle;

    if (cog->unk4[0] == 0) {
        ai->unk4[1] = 0;
        ai->unk4[2] = 0;
        ai->unk4[3] = 0;
        ai->unk4[4] = 0;
        D_8010DE68_crazy_cogs = 0;
        D_8010B990_crazy_cogs++;
        return;
    }
    player = &D_8010B9F0_crazy_cogs[D_8010B9A2_crazy_cogs];
    if (player->unk4[5] != 0) {
        D_8010DE68_crazy_cogs = 1;
        return;
    }
    cogAngle = func_80105E4C_crazy_cogs(cog->obj->trans.x, cog->obj->trans.z);
    playerAngle = func_80105E4C_crazy_cogs(player->obj->trans.x, player->obj->trans.z);
    diff = COGS_ABS(cogAngle - playerAngle);
    if (diff < 5 || diff > 355) {
        D_8010DE60_crazy_cogs = 0;
        return;
    }
    if (D_8010B9A6_crazy_cogs > D_8010DEB4_crazy_cogs) {
        if (cogAngle - playerAngle >= 0.0f) {
            if (COGS_ABS(cogAngle - playerAngle) >= 180.0f) {
                func_80106AEC_crazy_cogs(2);
            } else {
                func_80106AEC_crazy_cogs(1);
            }
        } else {
            if (COGS_ABS(cogAngle - playerAngle) >= 180.0f) {
                func_80106AEC_crazy_cogs(1);
            } else {
                func_80106AEC_crazy_cogs(2);
            }
        }
    } else {
        D_8010B9A6_crazy_cogs++;
    }
}

void func_80106D54_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *cog = &D_8010B9F0_crazy_cogs[D_8010B9B0_crazy_cogs[D_8010B990_crazy_cogs] + 8];
    CogsSlotFull84 *ai = &D_8010B9F0_crazy_cogs[4];
    CogsSlotFull84 *player;
    s16 diff;
    s16 i;
    f32 cogAngle;
    f32 angle;

    if (cog->unk4[0] == 0) {
        ai->unk4[1] = 0;
        ai->unk4[2] = 0;
        ai->unk4[3] = 0;
        ai->unk4[4] = 0;
        D_8010DE68_crazy_cogs = 0;
        D_8010B990_crazy_cogs++;
        return;
    }
    cogAngle = func_80105E4C_crazy_cogs(cog->obj->trans.x, cog->obj->trans.z);
    for (i = 0; i < 3; i++) {
        player = &D_8010B9F0_crazy_cogs[i + 5];
        if (player->unk4[5] == 0) {
            angle = func_80105E4C_crazy_cogs(player->obj->trans.x, player->obj->trans.z);
            diff = COGS_ABS(cogAngle - angle);
            if (diff < 20 || diff > 340) {
                ai->unk4[4] = 0;
                D_8010B9A2_crazy_cogs = i + 5;
                D_8010DE68_crazy_cogs = 2;
                return;
            }
        }
    }
    if (D_8010B9A6_crazy_cogs > D_8010DEB4_crazy_cogs) {
        switch (ai->unk4[4]) {
            case 0:
                ai->unk4[4] = func_80105B7C_crazy_cogs(2);
                break;
            case 1:
                func_80106AEC_crazy_cogs(1);
                break;
            case 2:
                func_80106AEC_crazy_cogs(2);
                break;
        }
    } else {
        D_8010B9A6_crazy_cogs++;
    }
}

void func_80106F54_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *ai = &D_8010BC00_crazy_cogs;
    s8 cog = D_8010B9B0_crazy_cogs[D_8010B990_crazy_cogs];

    switch (cog) {
        case -1:
            break;
        case 4:
        case 5:
        case 6:
            D_8010DE68_crazy_cogs = 1;
            return;
    }
    if (++ai->unk4[1] >= ai->unk4[2]) {
        ai->unk4[1] = 0;
        ai->unk4[2] = D_8010B860_crazy_cogs[func_80105B7C_crazy_cogs(5)];
        ai->unk4[3] = func_80105B7C_crazy_cogs(2);
    }
    if (D_8010B9A6_crazy_cogs > D_8010DEB4_crazy_cogs) {
        switch (ai->unk4[3]) {
            case 0:
                func_80106AEC_crazy_cogs(1);
                break;
            case 1:
                func_80106AEC_crazy_cogs(2);
                break;
        }
    } else {
        D_8010B9A6_crazy_cogs++;
    }
}

void func_80107078_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *ai = &D_8010B9F0_crazy_cogs[4];
    s16 frame;

    switch (D_8010DE60_crazy_cogs) {
        case 0:
            if (D_8010DE0E_crazy_cogs < 0) {
                D_8010DE0E_crazy_cogs += 5;
            }
            if (D_8010DE0E_crazy_cogs > 0) {
                D_8010DE0E_crazy_cogs -= 5;
            }
            if (ai->unk4[5] != 0 || ai->unk4[6] != 0) {
                func_8004AD8C_main(0x323);
                ai->unk4[5] = ai->unk4[6] = 0;
            }
            break;
        case 1:
            if (D_8010DE0E_crazy_cogs < 30) {
                D_8010DE0E_crazy_cogs += 5;
            }
            if (ai->unk4[5] == 0) {
                HuAudFXPlay(0x322);
                func_8004AC98_main(0x323, obj->work[0]);
                ai->unk4[5] = 1;
                ai->unk4[6] = 0;
            }
            break;
        case 2:
            if (D_8010DE0E_crazy_cogs > -30) {
                D_8010DE0E_crazy_cogs -= 5;
            }
            if (ai->unk4[6] == 0) {
                HuAudFXPlay(0x322);
                func_8004AC98_main(0x323, obj->work[0]);
                ai->unk4[5] = 0;
                ai->unk4[6] = 1;
            }
            break;
    }
    frame = D_8010DE0E_crazy_cogs + 30;
    func_801060A0_crazy_cogs(obj, 0, frame, 1, 1);
    func_8001C6A8_main(obj->model[1], frame);
    Hu3DModelPosSet(obj->model[2], D_8010DE0E_crazy_cogs * 2.5f + obj->trans.x, obj->trans.y, obj->trans.z + 40.0f);
}

void func_8010728C_crazy_cogs(omObjData *obj) {
    s8 chr = GwPlayer[obj->work[0]].chr;

    switch (D_8010B99C_crazy_cogs) {
        case 6:
            Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
            if (D_8010B9A0_crazy_cogs < 0) {
                func_80106034_crazy_cogs(obj, 3, 0);
                func_80045ED0_main((D_8010B810_crazy_cogs[chr] << 16) | 0x30);
            }
            if (D_8010B9A0_crazy_cogs > 0) {
                func_80106034_crazy_cogs(obj, 4, 0);
            }
            break;
        default:
            func_80107078_crazy_cogs(obj);
            break;
        case 2:
            func_80107078_crazy_cogs(obj);
            if (GwPlayer[obj->work[0]].stat & 1) {
                switch (D_8010DE68_crazy_cogs) {
                    case 0:
                        func_80106F54_crazy_cogs(obj);
                        break;
                    case 1:
                        func_80106D54_crazy_cogs(obj);
                        break;
                    case 2:
                        func_80106B24_crazy_cogs(obj);
                        break;
                }
            } else {
                if ((D_800CBB6E_main[obj->work[3]] < 0 ? -D_800CBB6E_main[obj->work[3]] : D_800CBB6E_main[obj->work[3]]) < 15) {
                    D_8010DE60_crazy_cogs = 0;
                } else if (D_800CBB6E_main[obj->work[3]] > 30) {
                    D_8010DE60_crazy_cogs = 1;
                } else if (D_800CBB6E_main[obj->work[3]] < -30) {
                    D_8010DE60_crazy_cogs = 2;
                }
            }
            break;
    }
}

void func_801074A0_crazy_cogs(omObjData *obj) {
    u16 chr = GwPlayer[obj->work[0]].chr;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][1], 0x2B9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x3F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x30));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, D_8010B86E_crazy_cogs[chr][0]));
    func_80106034_crazy_cogs(obj, 0, 1);
    func_8001C6A8_main(obj->model[0], 30.0f);
    func_8001C92C_main(obj->model[0], 1.0f);
    func_8001C6A8_main(obj->model[1], 30.0f);
    func_8001C92C_main(obj->model[1], 1.0f);
    obj->model[1] = func_8000B108_main(0x260001, 0xD9);
    obj->model[2] = func_8000B0A0_main(0, 0x14C9);
    func_8001C2FC_main(obj->model[2], 0x80000000, 0);
    func_8001C448_main(obj->model[2]);
    func_8001C514_main(obj->model[2]);
    func_80088800_main(HmfModelData[obj->model[2]].mtx, 0.0f, 0.0f, 0.0f);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_8001C8A8_main(obj->model[2], 1);
    obj->trans.x = -600.0f;
    obj->trans.y = 50.0f;
    obj->trans.z = -600.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    D_8010B9A6_crazy_cogs = 20;
    D_8010DEB4_crazy_cogs = 0;
    D_8010B9A1_crazy_cogs = GwPlayer[obj->work[0]].cpu_difficulty;
    D_8010BC0A_crazy_cogs = func_80105B7C_crazy_cogs(2);
    obj->work[3] = GwPlayer[obj->work[0]].pad;
    obj->func = func_8010728C_crazy_cogs;
}

void func_80107778_crazy_cogs(void) {
    omObjData *obj;
    u16 type;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    switch (i) {
        case 1:
            type = 1;
            break;
        case 2:
            type = 2;
            break;
        case 3:
            type = 3;
            break;
        case 0:
        default:
            type = 0;
            break;
    }
    obj = omAddObj(0x2BC, 3, 4, -1, func_801074A0_crazy_cogs);
    obj->work[0] = type;
    D_8010BC00_crazy_cogs.obj = obj;
    D_8010DE64_crazy_cogs = ((u8 *)obj->work)[3];
    D_8010DE69_crazy_cogs = GwPlayer[obj->work[0]].chr;
}

void func_8010787C_crazy_cogs(void) {
}

void func_80107884_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010C6D4_crazy_cogs[obj->work[1]];
    u16 chr = GwPlayer[obj->work[0]].chr;
    f32 angle;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][1], 0x2B9);
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 2));
    func_80106034_crazy_cogs(obj, 1, 2);
    obj->model[1] = func_8000B0A0_main(0, 0x14C9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    angle = func_801059BC_crazy_cogs(0.0f, slot->unk4[0] * 120);
    obj->trans.x = sindf(angle) * 90.0f;
    obj->trans.y = 28.0f;
    obj->trans.z = cosdf(angle) * 90.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->func = (void (*)(omObjData *))func_8010787C_crazy_cogs;
}

void func_80107AB8_crazy_cogs(void) {
    s8 order[3];
    s8 unused[3];
    CogsSlotFull84 *slot;
    omObjData *obj;
    s8 *pick;
    u16 type;
    s32 j;
    s8 count;
    s8 k;
    s8 i;

    for (i = 0; i < 3; i++) {
        order[i] = i;
        unused[i] = 1;
    }
    type = 0;
    j = 0;
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group != 0) {
            switch (i) {
                case 0:
                    type = 0;
                    break;
                case 1:
                    type = 1;
                    break;
                case 2:
                    type = 2;
                    break;
                case 3:
                    type = 3;
                    break;
            }
            slot = &D_8010C6D4_crazy_cogs[j];
            obj = omAddObj(800, 3, 3, -1, func_80107884_crazy_cogs);
            obj->work[0] = type;
            slot->obj = obj;
            obj->work[1] = j;
            pick = &order[(s8)func_80105B7C_crazy_cogs(3 - j)];
            slot->unk4[0] = *pick;
            unused[*pick] = 0;
            for (k = 0, count = 0; k < 3; k++) {
                if (unused[k]) {
                    order[count] = k;
                    count++;
                }
            }
            j++;
        }
    }
}

void func_80107CA8_crazy_cogs(f32 *x, f32 *z, f32 delta) {
    f32 dist = sqrtf(*x * *x + *z * *z);
    f32 angle = func_801059BC_crazy_cogs(atan2df(*x, *z), delta);

    *x = dist * sindf(angle);
    *z = dist * cosdf(angle);
}

void func_80107D58_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010C6D4_crazy_cogs[obj->work[1]];

    if (obj->work[2] == 0) {
        if (slot->unk4[9] != 0) {
            HuAudFXStop(slot->unk4[9]);
        }
        slot->unk4[9] = func_8004ACE0_main(0x28, (s16)obj->work[0]);
    }
    obj->work[2] = (obj->work[2] + 1) % 11;
}

void func_80107E00_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010B9F0_crazy_cogs[obj->work[1] + 5];
    CogsSlotFull84 *rider = &D_8010B9F0_crazy_cogs[obj->work[1] + 25];

    switch (slot->unk4[7]) {
        case 0:
            if (++slot->unk4[9] == 20) {
                slot->unk4[7] = 1;
                slot->unk4[9] = 0;
                D_8010DE60_crazy_cogs = 1;
                func_80106034_crazy_cogs(rider->obj, 2, 2);
            }
            break;
        case 1:
            rider->obj->rot.y = D_8010B88C_crazy_cogs[rider->unk4[0]];
            func_80107D58_crazy_cogs(obj);
            if (++slot->unk4[9] == 40) {
                slot->unk4[7] = 4;
                slot->unk4[9] = 0;
                D_8010DE60_crazy_cogs = 2;
            }
            break;
        case 2:
            rider->obj->rot.y = func_801059BC_crazy_cogs(D_8010B88C_crazy_cogs[rider->unk4[0]], -180.0f);
            func_80107D58_crazy_cogs(obj);
            if (++slot->unk4[9] == 40) {
                slot->unk4[7]++;
                slot->unk4[9] = 0;
                D_8010DE60_crazy_cogs = 1;
            }
            break;
        case 3:
            rider->obj->rot.y = D_8010B88C_crazy_cogs[rider->unk4[0]];
            func_80107D58_crazy_cogs(obj);
            if (++slot->unk4[9] == 30) {
                slot->unk4[7]++;
                slot->unk4[9] = 0;
                D_8010DE60_crazy_cogs = 2;
            }
            break;
        case 4:
            rider->obj->rot.y = func_801059BC_crazy_cogs(D_8010B88C_crazy_cogs[rider->unk4[0]], -180.0f);
            func_80107D58_crazy_cogs(obj);
            if (++slot->unk4[9] == 30) {
                slot->unk4[7]++;
                slot->unk4[9] = 0;
                D_8010DE60_crazy_cogs = 0;
                obj->trans.x = rider->obj->trans.x;
                obj->trans.y = rider->obj->trans.y;
                obj->trans.z = rider->obj->trans.z;
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(obj->model[1], 4, 0);
                func_8001C258_main(rider->obj->model[0], 4, 4);
                func_8001C258_main(rider->obj->model[1], 4, 4);
            }
            break;
        case 5:
            switch (rider->unk4[0]) {
                case 0:
                    D_800D20A1_main[obj->work[3]] = -67;
                    break;
                case 1:
                    D_800CBB6E_main[obj->work[3]] = 60;
                    D_800D20A1_main[obj->work[3]] = 30;
                    break;
                case 2:
                    D_800CBB6E_main[obj->work[3]] = -60;
                    D_800D20A1_main[obj->work[3]] = 30;
                    break;
            }
            if (++slot->unk4[9] == 18) {
                slot->unk4[7] = 0;
                D_8010DE62_crazy_cogs = 1;
            }
            break;
        case 6:
            if (++slot->unk4[9] == 30) {
                slot->unk4[7] = 0;
                D_8010DE62_crazy_cogs = 1;
            }
            break;
    }
}

void func_80108190_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010BC84_crazy_cogs[obj->work[1]];

    switch (slot->unk4[7]) {
        case 0:
            if (slot->unk4[6] != 0) {
                slot->unk44.x = obj->trans.x + 650.0f;
                slot->unk18[1] = -5.0f;
                slot->unk18[2] = 180.0f;
            } else {
                slot->unk44.x = obj->trans.x - 650.0f;
                slot->unk18[1] = 5.0f;
                slot->unk18[2] = 0.0f;
            }
            slot->unk44.y = obj->trans.y;
            slot->unk4[7]++;
            func_800E5690_minigame(obj, 0x12);
            HmfModelData[obj->model[0]].unk40 = 0.0f;
            HmfModelData[obj->model[0]].unk44 = 0.0f;
            func_80105B04_crazy_cogs(obj->work[1]);
            func_800DDD94_minigame(obj);
            HuAudFXStop((s16)(obj->work[3] * 2 + 2));
            func_8004AC98_main(0x325, obj->work[0]);
            func_8004ACE0_main(0x286, obj->work[0]);
            D_8010DE08_crazy_cogs[obj->work[1]] = 0;
        case 1:
            slot->unk18[2] = func_801059BC_crazy_cogs(slot->unk18[2], slot->unk18[1]);
            obj->trans.x = cosdf(slot->unk18[2]) * 650.0f + slot->unk44.x;
            obj->trans.y = sindf(slot->unk18[2]) * 590.0f + slot->unk44.y;
            obj->rot.y = func_801059BC_crazy_cogs(obj->rot.y, 33.0f);
            obj->rot.x = func_801059BC_crazy_cogs(obj->rot.x, 33.0f);
            D_8010DE08_crazy_cogs[obj->work[1]]++;
            if (obj->trans.y < 0.0f) {
                slot->unk4[7]++;
            }
            break;
        case 2:
            return;
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, func_80105BD0_crazy_cogs(obj), obj->trans.z);
}

void func_80108464_crazy_cogs(omObjData *obj) {
    s8 *stick = D_8010DE70_crazy_cogs[obj->work[1]];
    CogsSlotFull84 *slot = &D_8010BC84_crazy_cogs[obj->work[1]];
    CrazyCogsObjSlot84 *cog;
    omObjData *other;
    s16 i;

    if (++stick[0] >= stick[1]) {
        stick[0] = 0;
        stick[1] = func_80105B7C_crazy_cogs(30) + 10;
        stick[2] = func_80105B7C_crazy_cogs(20) + 30;
        if (func_80105B7C_crazy_cogs(2) == 1) {
            stick[2] *= 1;
        } else {
            stick[2] = -stick[2];
        }
        slot->unk4[4] = 0;
    }
    if (++stick[3] >= stick[4]) {
        stick[3] = 0;
        stick[4] = func_80105B7C_crazy_cogs(30) + 10;
        stick[5] = func_80105B7C_crazy_cogs(20) + 30;
        if (func_80105B7C_crazy_cogs(2) == 1) {
            stick[5] *= 1;
        } else {
            stick[5] = -stick[5];
        }
        slot->unk4[4] = 0;
    }
    if (slot->unk4[4] == 0 && slot->unk4[8] != 0) {
        for (i = 0; i < 7; i++) {
            cog = &D_8010BE10_crazy_cogs[i];
            if (cog->unk04 != 0) {
                other = cog->obj;
                if (slot->unk4[8] + other->trans.x > obj->trans.x && other->trans.x - slot->unk4[8] < obj->trans.x && slot->unk4[8] + other->trans.z > obj->trans.z && other->trans.z - slot->unk4[8] < obj->trans.z) {
                    if (obj->trans.x >= 0.0f && obj->trans.z < 0.0f) {
                        stick[2] = -40;
                        stick[5] = -40;
                    } else if (obj->trans.x >= 0.0f && obj->trans.z >= 0.0f) {
                        stick[2] = -40;
                        stick[5] = 40;
                    } else if (obj->trans.x < 0.0f && obj->trans.z >= 0.0f) {
                        stick[2] = 40;
                        stick[5] = 40;
                    } else if (obj->trans.x < 0.0f && obj->trans.z < 0.0f) {
                        stick[2] = 40;
                        stick[5] = -40;
                    }
                    stick[0] = stick[3] = 0;
                    stick[1] = stick[4] = 17;
                    slot->unk4[4] = 1;
                }
            }
        }
    }
    D_800CBB6E_main[obj->work[3]] = stick[2];
    D_800D20A1_main[obj->work[3]] = stick[5];
}

void func_801087B8_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010BC84_crazy_cogs[obj->work[1]];
    func_800E1BA8_minigame_ObjData *data = obj->data;

    if (slot->unk4[5] != 0) {
        func_80108190_crazy_cogs(obj);
        return;
    }
    if (((s8 *)D_8010B9E3_crazy_cogs)[obj->work[0]] != 0) {
        if (!(GwPlayer[obj->work[0]].stat & 1)) {
            omVibrate((s16)obj->work[0], 10, 0, 10);
        }
        D_8010B9E3_crazy_cogs[obj->work[0]] = 0;
    }
    if (D_8010B99C_crazy_cogs != 2) {
        func_80105B04_crazy_cogs(obj->work[0]);
        if (D_8010B99C_crazy_cogs == 0) {
            func_80107E00_crazy_cogs(obj);
        }
        if (D_8010B99C_crazy_cogs == 3) {
            data->unk3C = 0;
            data->unk40 = 0;
        }
        if (D_8010B9A0_crazy_cogs > 0) {
            func_800E5690_minigame(obj, 0xD);
            func_80045ED0_main((D_8010B810_crazy_cogs[GwPlayer[obj->work[0]].chr] << 0x10) | 0x30);
        }
    } else {
        if (GwPlayer[obj->work[0]].stat & 1) {
            func_80108464_crazy_cogs(obj);
        }
        switch (D_8010DE60_crazy_cogs) {
            case 0:
                break;
            case 1:
                func_80107CA8_crazy_cogs(&obj->trans.x, &obj->trans.z, -3.3f);
                if (COGS_IABS(D_800CBB6E_main[obj->work[3]]) < 20 && COGS_IABS(D_800D20A1_main[obj->work[3]]) < 20) {
                    data->unk3C = func_801059BC_crazy_cogs(data->unk3C, -3.3f);
                }
                break;
            case 2:
                func_80107CA8_crazy_cogs(&obj->trans.x, &obj->trans.z, 3.3f);
                if (COGS_IABS(D_800CBB6E_main[obj->work[3]]) < 20 && COGS_IABS(D_800D20A1_main[obj->work[3]]) < 20) {
                    data->unk3C = func_801059BC_crazy_cogs(data->unk3C, 3.3f);
                }
                break;
        }
    }
    func_800DDD94_minigame(obj);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
}

typedef struct CogsObjData {
    /* 0x00 */ char unk00[0xEC];
    /* 0xEC */ s32 unkEC;
} CogsObjData;
extern s32 D_800A178C_main[][6];
extern s32 D_800EBE24_minigame;
extern s8 D_8010DE70_crazy_cogs[][6];
void func_801087B8_crazy_cogs(omObjData *);

void func_80108B0C_crazy_cogs(omObjData *obj) {
    s8 *flags;
    CogsSlotFull84 *slot;
    s32 m0;
    s32 m1;
    u16 chr;

    flags = D_8010DE70_crazy_cogs[obj->work[1]];
    slot = &D_8010BC84_crazy_cogs[obj->work[1]];
    chr = GwPlayer[obj->work[0]].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    func_800E18D8_minigame();
    func_800E1BA8_minigame(obj, m0, m1, (u16)obj->work[0], 0x299, 0x289);
    ((CogsObjData *)obj->data)->unkEC = 0;
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C258_main(obj->model[1], 0x60, 0x20);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    obj->model[3] = func_8000B108_main(3, 0x2BD);
    obj->model[4] = func_8000B108_main(4, 0x2BD);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, 0xF), 2, 0);
    func_800E5978_minigame(obj, 3, func_80017BB8_main(chr, 0x1D), 1, 0);
    func_800E5978_minigame(obj, 4, func_80017BB8_main(chr, 0x1E), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x30), 1, 0x78);
    func_800E5690_minigame(obj, 0);
    D_800EBE24_minigame = 1;
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_8001C8A8_main(obj->model[3], 1);
    func_8001C8A8_main(obj->model[4], 1);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 700.0f;
    obj->trans.y = 28.0f;
    obj->trans.z = 700.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    flags[0] = flags[1] = flags[2] = 0;
    flags[3] = flags[4] = flags[5] = 0;
    switch (GwPlayer[obj->work[0]].cpu_difficulty) {
        case 0:
            slot->unk4[8] = 0;
            break;
        case 1:
            slot->unk4[8] = 0x21;
            break;
        case 2:
            slot->unk4[8] = 0x42;
            break;
        case 3:
            slot->unk4[8] = 0x64;
            break;
    }
    obj->work[3] = GwPlayer[obj->work[0]].pad;
    obj->work[2] = 0;
    obj->func = func_801087B8_crazy_cogs;
}

extern omObjData *D_800EC598_minigame[];
extern u8 D_8010B991_crazy_cogs[];
extern u8 D_8010DE10_crazy_cogs[];

void func_80108EE8_crazy_cogs(void) {
    s16 k = 0;
    u16 type = 0;
    s32 j = 0;
    s16 i;
    CogsSlotFull84 *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group != 0) {
            switch (i) {
                case 0:
                    type = 0;
                    break;
                case 1:
                    type = 1;
                    break;
                case 2:
                    type = 2;
                    break;
                case 3:
                    type = 3;
                    break;
            }
            slot = &D_8010BC84_crazy_cogs[j];
            obj = omAddObj(900, 9, 60, -1, func_80108B0C_crazy_cogs);
            obj->work[0] = type;
            slot->obj = obj;
            obj->work[1] = j;
            j++;
            D_800EC598_minigame[(u16)D_800EC280_minigame] = obj;
            D_800EC280_minigame++;
            D_8010B991_crazy_cogs[k] = GwPlayer[obj->work[0]].chr;
            D_8010DE10_crazy_cogs[k] = obj->work[0];
            k++;
        }
    }
}

void func_80109084_crazy_cogs(void) {
}

void func_8010908C_crazy_cogs(omObjData *obj) {
    obj->model[0] = func_8000B0A0_main(0x260008, 0x89);
    func_8001C2FC_main(obj->model[0], 0x80000000, 0);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_80088800_main(HmfModelData[obj->model[0]].mtx, 0.0f, 0.0f, 0.0f);
    obj->trans.x = obj->trans.z = obj->trans.y = 1000.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->scale.x = obj->scale.y = obj->scale.z = 2.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    obj->rot.x = 290.0f;
    obj->rot.y = obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    func_8001C92C_main(obj->model[0], 2.0f);
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = (void (*)(omObjData *))func_80109084_crazy_cogs;
}

void func_801091F4_crazy_cogs(void) {
    s8 i;
    CrazyCogsObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 5; i++) {
        slot = &D_8010C338_crazy_cogs[i];
        obj = omAddObj(0x5DC, 1, 1, -1, func_8010908C_crazy_cogs);
        slot->obj = obj;
        obj->work[0] = i;
    }
}

void func_80109298_crazy_cogs(omObjData *src) {
    omObjData *obj = D_8010C338_crazy_cogs[D_8010B996_crazy_cogs].obj;

    HuAudFXPlay(0x321);
    obj->trans.x = src->trans.x;
    obj->trans.y = func_80105BD0_crazy_cogs(src) + src->trans.y + 70.0f;
    obj->trans.z = src->trans.z + 70.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C6A8_main(obj->model[0], 0.0f);
    D_8010B996_crazy_cogs = (D_8010B996_crazy_cogs + 1) % 5;
}

void func_80109388_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010B9F0_crazy_cogs[obj->work[0] + 8];
    s32 ofs;

    if (obj->work[0] < 7) {
        if (obj->trans.x > 0.0f) {
            if (obj->trans.z > -50.0f) {
                D_8010DE6A_crazy_cogs[3] = 1;
            } else {
                D_8010DE6A_crazy_cogs[1] = 1;
            }
        } else {
            if (obj->trans.z > -50.0f) {
                D_8010DE6A_crazy_cogs[2] = 1;
            } else {
                D_8010DE6A_crazy_cogs[0] = 1;
            }
        }
    }
    obj->trans.x = slot->unk44.x;
    obj->trans.y = slot->unk44.y;
    if (obj->work[0] == 9) {
        slot->unk18[0] = func_80105B7C_crazy_cogs(5);
        if (func_80105B7C_crazy_cogs(2)) {
            slot->unk18[0] = 0.0f - slot->unk18[0];
        }
        obj->trans.z = -1300.0f;
    } else {
        obj->trans.x = slot->unk44.x;
        obj->trans.z = 0.0f;
    }
    D_8010DE88_crazy_cogs[obj->work[0]] = 0.1f;
    slot->unk4[0] = 0;
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    if (obj->work[0] < 4) {
        ofs = func_80105B7C_crazy_cogs(54);
        ofs = ofs * 10 + func_80105B7C_crazy_cogs(100);
        if (func_80105B7C_crazy_cogs(2)) {
            obj->trans.x += ofs;
        } else {
            obj->trans.x -= ofs;
        }
    } else if ((obj->work[0] < 3) & (obj->work[0] < 7)) {
        ofs = func_80105B7C_crazy_cogs(20);
        ofs = ofs * 10 + func_80105B7C_crazy_cogs(100);
        if (func_80105B7C_crazy_cogs(2)) {
            obj->trans.x += ofs;
        } else {
            obj->trans.x -= ofs;
        }
        ofs = func_80105B7C_crazy_cogs(20);
        ofs = ofs * 10 + func_80105B7C_crazy_cogs(100);
        if (func_80105B7C_crazy_cogs(2)) {
            obj->trans.z += ofs;
        } else {
            obj->trans.z -= ofs;
        }
    } else if ((obj->work[0] == 7) & (obj->work[0] == 8)) {
        ofs = func_80105B7C_crazy_cogs(20);
        ofs = ofs * 10 + func_80105B7C_crazy_cogs(100);
        if (obj->work[0] == 7) {
            obj->trans.x -= ofs;
        } else {
            obj->trans.x += ofs;
        }
        ofs = func_80105B7C_crazy_cogs(30) * 10;
        if (func_80105B7C_crazy_cogs(3)) {
            obj->trans.z += (f32)ofs + (f32)func_80105B7C_crazy_cogs(200);
        } else {
            obj->trans.z -= ofs;
        }
    } else if (obj->work[0] == 9) {
        ofs = func_80105B7C_crazy_cogs(150);
        if (func_80105B7C_crazy_cogs(2)) {
            obj->trans.x -= ofs;
        } else {
            obj->trans.x += ofs;
        }
        ofs = func_80105B7C_crazy_cogs(150);
        if (func_80105B7C_crazy_cogs(2)) {
            obj->trans.z += ofs;
        } else {
            obj->trans.z -= ofs;
        }
    }
}

void func_801097EC_crazy_cogs(omObjData *obj) {
    s16 hits[4];
    CogsSlotFull84 *slot;
    func_800E1BA8_minigame_ObjData *data;
    f32 dx;
    f32 dz;
    s16 count;
    s16 i;

    if (D_8010B99C_crazy_cogs == 2) {
        count = 0;
        for (i = 0; i < 3; i++) {
            slot = &D_8010BC84_crazy_cogs[i];
            data = slot->obj->data;
            if (slot->unk4[5] == 0 && obj->trans.y <= data->unk34) {
                dx = obj->trans.x - slot->obj->trans.x;
                dz = obj->trans.z - slot->obj->trans.z;
                if (sqrtf(dx * dx + dz * dz) < data->unk48 + 40.0f) {
                    hits[count] = slot->obj->work[1];
                    count++;
                }
            }
        }
        if (count != 0) {
            slot = &D_8010BC84_crazy_cogs[hits[(s16)func_80105B7C_crazy_cogs(count)]];
            func_80109298_crazy_cogs(obj);
            if (!(GwPlayer[slot->obj->work[0]].stat & 1)) {
                omVibrate(slot->obj->work[0], 20, 0, 20);
            }
            func_80109388_crazy_cogs(obj);
            slot->unk4[5] = 1;
            D_8010B997_crazy_cogs++;
            switch (obj->work[0]) {
                case 0:
                case 1:
                    slot->unk4[6] = 1;
                    break;
                case 2:
                case 3:
                    slot->unk4[6] = 0;
                    break;
                default:
                    if (obj->trans.x > slot->obj->trans.x) {
                        slot->unk4[6] = 0;
                    } else {
                        slot->unk4[6] = 1;
                    }
                    break;
            }
        }
    }
}

s8 func_80109A44_crazy_cogs(omObjData *obj) {
    switch (obj->work[0]) {
        case 4:
        case 5:
        case 6:
            if (obj->trans.x > -600.0f && obj->trans.x < 600.0f && obj->trans.z > -350.0f && obj->trans.z < 600.0f) {
                return FALSE;
            }
            if (obj->trans.x > -350.0f && obj->trans.x < 600.0f && obj->trans.z > -600.0f && obj->trans.z < -350.0f) {
                return FALSE;
            }
            return TRUE;
        case 0:
        case 1:
        case 2:
        case 3:
            if (obj->trans.z > -350.0f && obj->trans.z < 500.0f) {
                return FALSE;
            }
            return TRUE;
    }
    return TRUE;
}

void func_80109B88_crazy_cogs(omObjData *obj, s32 arg1) {
    CogsWobble *wobble;

    if (obj->work[0] >= 7) {
        return;
    }
    wobble = D_8010DE28_crazy_cogs[obj->work[0]];
    if (func_80109A44_crazy_cogs(obj)) {
        wobble[0].time = 0;
        wobble[0].dir *= -1;
        wobble[1].time = 0;
        wobble[1].dir *= -1;
    } else {
        if (++wobble[0].time >= wobble[0].timeMax) {
            wobble[0].time = 0;
            wobble[0].timeMax = func_80105B7C_crazy_cogs(20) + 5;
            wobble[0].speed = func_80105B7C_crazy_cogs(8);
            wobble[0].dir = func_80105B7C_crazy_cogs(2) == 1 ? 1 : -1;
        }
        if (++wobble[1].time >= wobble[1].timeMax) {
            wobble[1].time = 0;
            wobble[1].timeMax = func_80105B7C_crazy_cogs(20) + 5;
            wobble[1].speed = func_80105B7C_crazy_cogs(8);
            wobble[1].dir = func_80105B7C_crazy_cogs(2) == 1 ? 1 : -1;
        }
    }
    switch (obj->work[0]) {
        case 4:
        case 5:
        case 6:
            obj->trans.x += wobble[0].speed * wobble[0].dir;
        case 0:
        case 1:
        case 2:
        case 3:
            obj->trans.z += wobble[1].speed * wobble[1].dir;
            break;
    }
}

void func_80109D24_crazy_cogs(void) {
    D_8010B9E3_crazy_cogs[0] = 1;
    D_8010B9E3_crazy_cogs[1] = 1;
    D_8010B9E3_crazy_cogs[2] = 1;
    D_8010B9E3_crazy_cogs[3] = 1;
}

void func_80109D44_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010B9F0_crazy_cogs[obj->work[0] + 8];

    func_801097EC_crazy_cogs(obj);
    if (slot->unk4[0] != 0) {
        switch (D_8010B99C_crazy_cogs) {
            case 0:
            case 1:
                break;
            case 2:
                if (obj->trans.y > 25.0f) {
                    obj->trans.x -= slot->unk18[0];
                    obj->trans.y -= slot->unk18[1];
                    D_8010DE88_crazy_cogs[obj->work[0]] += slot->unk18[2];
                } else {
                    func_80109298_crazy_cogs(obj);
                    func_80109388_crazy_cogs(obj);
                    func_80109D24_crazy_cogs();
                }
                if (obj->work[0] == 9) {
                    if (obj->trans.z < 600.0f) {
                        obj->trans.z += 35.0f;
                    } else {
                        func_80109388_crazy_cogs(obj);
                        func_80109D24_crazy_cogs();
                    }
                }
                func_80109B88_crazy_cogs(obj, 0);
                break;
            default:
                if (slot->unk4[0] != 0) {
                    func_80109298_crazy_cogs(obj);
                    func_8001C258_main(obj->model[0], 4, 4);
                    func_8001C258_main(obj->model[1], 4, 4);
                    slot->unk4[0] = 0;
                }
                break;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, func_80105BD0_crazy_cogs(obj), obj->trans.z);
        if (D_8010DE88_crazy_cogs[obj->work[0]] > 1.0f) {
            D_8010DE88_crazy_cogs[obj->work[0]] = 1.0f;
        }
        Hu3DModelScaleSet(obj->model[1], D_8010DE88_crazy_cogs[obj->work[0]], 1.0f, D_8010DE88_crazy_cogs[obj->work[0]]);
    }
}

void func_80109F64_crazy_cogs(omObjData *obj) {
    CogsSlotFull84 *slot = &D_8010B9F0_crazy_cogs[obj->work[0] + 8];
    f32 speed;
    f32 angle;

    if (obj->work[0] == 0) {
        obj->model[0] = func_8000B0A0_main(0xA0062, 0x89);
        func_8001C448_main(obj->model[0]);
        func_8001C514_main(obj->model[0]);
        obj->model[1] = func_8000B0A0_main(0, 0x14C9);
        func_8001C2FC_main(obj->model[1], 0x80000000, 0);
        func_8001C448_main(obj->model[1]);
        func_8001C514_main(obj->model[1]);
        func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
        D_8010DE18_crazy_cogs[0] = obj->model[0];
        D_8010DE18_crazy_cogs[1] = obj->model[1];
    } else {
        obj->model[0] = Hu3DModelLink(D_8010DE18_crazy_cogs[0]);
        obj->model[1] = Hu3DModelLink(D_8010DE18_crazy_cogs[1]);
    }
    if (obj->work[0] < 4) {
        angle = 60.0f;
        speed = cosdf(0.0f) * cosdf(angle) * 36.0f;
        slot->unk18[1] = sindf(angle) * 36.0f;
        switch (obj->work[0]) {
            case 0:
            case 1:
                slot->unk18[0] = 0.0f - speed;
                slot->unk44.x = 0.0f - cosdf(0.0f) * cosdf(angle) * 2900.0f;
                slot->unk50.y = 90.0f;
                slot->unk50.z = 300.0f;
                break;
            case 2:
            case 3:
                slot->unk18[0] = speed;
                slot->unk44.x = cosdf(0.0f) * cosdf(angle) * 2900.0f;
                slot->unk50.y = 270.0f;
                slot->unk50.z = angle;
                break;
        }
        slot->unk44.y = sindf(angle) * 2900.0f;
    } else if (obj->work[0] < 7) {
        slot->unk18[0] = 0.0f;
        slot->unk18[1] = 36.0f;
        slot->unk44.x = 0.0f;
        slot->unk44.y = 2900.0f;
        slot->unk50.x = 90.0f;
    }
    if (obj->work[0] == 7) {
        slot->unk18[0] = 45.0f;
        slot->unk18[1] = 45.0f;
        slot->unk44.x = 1400.0f;
        slot->unk44.y = 2000.0f;
        slot->unk44.z = 0.0f;
        slot->unk50.y = 270.0f;
        slot->unk50.z = 45.0f;
    }
    if (obj->work[0] == 8) {
        slot->unk18[0] = -45.0f;
        slot->unk18[1] = 45.0f;
        slot->unk44.x = -1400.0f;
        slot->unk44.y = 2000.0f;
        slot->unk44.z = 0.0f;
        slot->unk50.y = 90.0f;
        slot->unk50.z = 315.0f;
    }
    if (obj->work[0] == 9) {
        slot->unk18[0] = 5.0f;
        slot->unk18[1] = 30.0f;
        slot->unk44.x = 0.0f;
        slot->unk44.y = 1800.0f;
        slot->unk44.z = 0.0f;
        slot->unk50.y = 0.0f;
        slot->unk50.x = 30.0f;
    }
    obj->trans.x = slot->unk44.x;
    obj->trans.y = slot->unk44.y;
    obj->trans.z = slot->unk44.z;
    obj->rot.x = slot->unk50.x;
    obj->rot.y = slot->unk50.y;
    obj->rot.z = slot->unk50.z;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    slot->unk18[2] = 0.0112499995f;
    Hu3DModelScaleSet(obj->model[1], 0.1f, 1.0f, 0.1f);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_80109388_crazy_cogs(obj);
    obj->func = func_80109D44_crazy_cogs;
}

void func_8010A4A4_crazy_cogs(void) {
    s16 i;
    CrazyCogsObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 0xA; i++) {
        slot = &D_8010BE10_crazy_cogs[i];
        obj = omAddObj(0x578, 0x14, 0, -1, func_80109F64_crazy_cogs);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_8010A548_crazy_cogs(CogsSlotFull84 *slot) {
    if (slot->obj->work[0] >= 4) {
        D_8010DE22_crazy_cogs++;
        switch (D_8010B9A1_crazy_cogs) {
            case 0:
                return;
            case 1:
                if (D_8010DE22_crazy_cogs % 3 != 1) {
                    return;
                }
                break;
            case 2:
                if (D_8010DE22_crazy_cogs % 3 == 1) {
                    return;
                }
                break;
        }
        D_8010B9B0_crazy_cogs[D_8010B9E2_crazy_cogs] = slot->obj->work[0];
        D_8010B9E2_crazy_cogs++;
    }
}

void func_8010A67C_crazy_cogs(omObjData *obj) {
    CrazyCogsObjSlot84 *slot;
    s16 phase;
    s16 idx;
    s16 i;

    if (D_8010B99C_crazy_cogs != 2) {
        return;
    }
    if (D_8010B99E_crazy_cogs >= D_8010B994_crazy_cogs) {
        D_8010B99E_crazy_cogs = 0;
        D_8010B994_crazy_cogs = func_80105B7C_crazy_cogs(2) == 0 ? 30 : func_80105B7C_crazy_cogs(10) + 30;
        idx = func_80105B7C_crazy_cogs(7);
        slot = &D_8010BE10_crazy_cogs[idx];
        if (slot->unk04 == 0) {
            slot->unk04 = 1;
            func_8010A548_crazy_cogs(slot);
            func_8001C258_main(slot->obj->model[0], 4, 0);
            func_8001C258_main(slot->obj->model[1], 4, 0);
        } else {
            idx++;
            for (i = 0; i < 6; i++) {
                if (idx != 7) {
                    slot = &D_8010BE10_crazy_cogs[idx];
                    if (slot->unk04 == 0) {
                        slot->unk04 = 1;
                        func_8010A548_crazy_cogs(slot);
                        func_8001C258_main(slot->obj->model[0], 4, 0);
                        func_8001C258_main(slot->obj->model[1], 4, 0);
                        break;
                    }
                } else {
                    idx--;
                    i--;
                }
                idx = (idx + 1) % 7;
            }
        }
    }
    phase = D_8010B99E_crazy_cogs % 27;
    if (phase == 0 && func_80105B7C_crazy_cogs(5) == 0) {
        slot = &D_8010BE10_crazy_cogs[7];
        if (slot->unk04 == 0) {
            slot->unk04 = 1;
            func_8001C258_main(slot->obj->model[0], 4, 0);
            func_8001C258_main(slot->obj->model[1], 4, 0);
        }
    }
    if ((D_8010B99E_crazy_cogs + 15) % 27 == 0 && func_80105B7C_crazy_cogs(5) == 0) {
        slot = &D_8010BE10_crazy_cogs[8];
        if (slot->unk04 == 0) {
            slot->unk04 = 1;
            func_8001C258_main(slot->obj->model[0], 4, 0);
            func_8001C258_main(slot->obj->model[1], 4, 0);
        }
    }
    phase = D_8010B99E_crazy_cogs % 15;
    if (phase == 0 && func_80105B7C_crazy_cogs(5) == 0) {
        slot = &D_8010BE10_crazy_cogs[9];
        if (slot->unk04 == 0) {
            slot->unk04 = 1;
            func_8001C258_main(slot->obj->model[0], 4, 0);
            func_8001C258_main(slot->obj->model[1], 4, 0);
        }
    }
    D_8010B99E_crazy_cogs++;
}

void func_8010AA10_crazy_cogs(omObjData *obj) {
    s16 i;

    D_8010B99E_crazy_cogs = 0;
    D_8010B994_crazy_cogs = 5;
    for (i = 0; i < 50; i++) {
        D_8010B9B0_crazy_cogs[i] = -1;
    }
    D_8010B9B0_crazy_cogs[i] = -1;
    D_8010B9E2_crazy_cogs = 0;
    D_8010B990_crazy_cogs = 0;
    D_8010DE22_crazy_cogs = 0;
    obj->model[0] = -1;
    obj->func = func_8010A67C_crazy_cogs;
}

void func_8010AAA4_crazy_cogs(void) {
    D_8010C5CC_crazy_cogs = omAddObj(1300, 1, 1, -1, func_8010AA10_crazy_cogs);
}

void func_8010AAE0_crazy_cogs(void) {
}

void func_8010AAE8_crazy_cogs(void) {
}

void func_8010AAF0_crazy_cogs(omObjData *obj) {
    if (D_8010DEB0_crazy_cogs->obj->trans.y >= 1500.0f) {
        D_8010DEB0_crazy_cogs->obj->trans.x = 0.0f;
        D_8010DEB0_crazy_cogs->obj->trans.y = 2400.0f;
        D_8010DEB0_crazy_cogs->obj->trans.z = 560.0f;
        D_8010DEB0_crazy_cogs->obj->rot.x = D_8010DEB0_crazy_cogs->unk50.x;
        D_8010DEB0_crazy_cogs->obj->rot.y = D_8010DEB0_crazy_cogs->unk50.y;
        D_8010DEB0_crazy_cogs->obj->rot.z = D_8010DEB0_crazy_cogs->unk50.z;
        D_8010DE88_crazy_cogs[D_8010DEB0_crazy_cogs->obj->work[0]] = 0.2f;
        obj->func = (void *)func_8010AAE8_crazy_cogs;
    } else {
        D_8010DEB0_crazy_cogs->obj->trans.y += 42.0f;
        D_8010DEB0_crazy_cogs->obj->trans.z += 14.0f;
    }
}

void func_8010ABE0_crazy_cogs(omObjData *obj) {
    omObjData *cog = D_8010DEB0_crazy_cogs->obj;

    if (++D_8010B9A4_crazy_cogs == 15) {
        HuAudFXPlay(0x326);
    }
    if (D_8010B9A4_crazy_cogs >= 25 && D_8010B9A4_crazy_cogs < 100) {
        cog->trans.x -= 30.0f;
        cog->trans.y -= 8.0f;
        cog->trans.z += 30.0f;
        if (cog->trans.z >= 900.0f) {
            cog->trans.x = 0.0f;
            cog->trans.y = D_8010DEB0_crazy_cogs->unk44.y;
            cog->trans.z = 0.0f;
            cog->rot.x = 90.0f;
            cog->rot.y = 0.0f;
            cog->rot.z = 0.0f;
            D_8010B9A4_crazy_cogs = 100;
        }
    }
    if (D_8010B9A4_crazy_cogs >= 100) {
        if (cog->trans.y > 25.0f) {
            cog->trans.x -= D_8010DEB0_crazy_cogs->unk18[0];
            cog->trans.y -= D_8010DEB0_crazy_cogs->unk18[1] + 10.0f;
            D_8010DE88_crazy_cogs[cog->work[0]] += D_8010DEB0_crazy_cogs->unk18[2];
        } else {
            func_80109298_crazy_cogs(cog);
            func_80109388_crazy_cogs(cog);
            func_80109D24_crazy_cogs();
            D_8010DE6A_crazy_cogs[0] = D_8010DE6A_crazy_cogs[1] = D_8010DE6A_crazy_cogs[2] = D_8010DE6A_crazy_cogs[3] = 1;
            obj->func = (void (*)(omObjData *))func_8010AAE0_crazy_cogs;
        }
        Hu3DModelPosSet(cog->model[1], cog->trans.x, func_80105BD0_crazy_cogs(cog), cog->trans.z);
        Hu3DModelScaleSet(cog->model[1], D_8010DE88_crazy_cogs[cog->work[0]], 1.0f, D_8010DE88_crazy_cogs[cog->work[0]]);
    }
}

void func_8010AE08_crazy_cogs(omObjData *obj) {
    CrazyCogsObjSlot84 *slot = &D_8010C020_crazy_cogs;
    omObjData *cog;

    D_8010DEB0_crazy_cogs = slot;
    D_8010B9A4_crazy_cogs = 0;
    D_8010B998_crazy_cogs = 820.0f;
    slot->obj->trans.x = 400.0f;
    slot->obj->trans.y = 900.0f;
    slot->obj->trans.z = 300.0f;
    slot->obj->rot.x = 15.0f;
    slot->obj->rot.y = 315.0f;
    slot->obj->rot.z = 0.0f;
    Hu3DModelPosSet(slot->obj->model[0], slot->obj->trans.x, slot->obj->trans.y, slot->obj->trans.z);
    cog = D_8010DEB0_crazy_cogs->obj;
    Hu3DModelRotSet(cog->model[0], cog->rot.x, cog->rot.y, cog->rot.z);
    func_8001C258_main(D_8010DEB0_crazy_cogs->obj->model[0], 4, 0);
    func_8001C258_main(D_8010DEB0_crazy_cogs->obj->model[1], 4, 0);
    obj->model[0] = -1;
    obj->func = func_8010ABE0_crazy_cogs;
}

void func_8010AF58_crazy_cogs(void) {
    D_8010C650_crazy_cogs = omAddObj(1600, 1, 1, -1, func_8010AE08_crazy_cogs);
}

void func_8010AF94_crazy_cogs(void) {
    u32 i;

    for (i = 0; i < 2; i++) {
        CZoomM[i] = 1648.63f;
        CRotM[i].x = 314.034f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = -20.0f;
        CenterM[i].z = -50.0f;
    }
}

void func_8010B040_crazy_cogs(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010B064_crazy_cogs(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010B040_crazy_cogs;
    }
}

void func_8010B09C_crazy_cogs(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010B064_crazy_cogs;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010B0F4_crazy_cogs(omObjData *obj) {
    switch (D_8010B99C_crazy_cogs) {
        case 0:
            if (D_8010DE62_crazy_cogs == 1) {
                GMesCreate(4);
                D_8010B99C_crazy_cogs = 1;
                D_8010DE20_crazy_cogs = 0;
            }
            break;
        case 1:
            if (GMesStatGet() == 0) {
                D_8010B99C_crazy_cogs = 2;
                GMesCreate(0x1A, 30, 160, 28);
                D_8010DE66_crazy_cogs = 901;
            }
            if (++D_8010DE20_crazy_cogs == 57) {
                HuAudSeqPlay(0x2F);
            }
            break;
        case 2:
            if (D_8010DE66_crazy_cogs <= 0) {
                D_8010B99C_crazy_cogs = 3;
                func_8003F5C0_main();
                D_8010DE66_crazy_cogs = 0;
                D_8010DE60_crazy_cogs = 0;
                GMesCreate(0xF);
                HuAudSeqFadeOut(120);
            } else {
                D_8010DE66_crazy_cogs--;
                func_8003F578_main((D_8010DE66_crazy_cogs + 29) / 30);
                if (D_8010B997_crazy_cogs == 3) {
                    func_8003F5C0_main();
                    D_8010B99C_crazy_cogs = 3;
                    D_8010DE60_crazy_cogs = 0;
                    GMesCreate(0xF);
                    HuAudSeqFadeOut(120);
                }
            }
            break;
        case 3:
            if (GMesStatGet() == 0) {
                D_8010DE66_crazy_cogs = 0;
                if (D_8010B997_crazy_cogs == 3) {
                    D_8010B99C_crazy_cogs = 4;
                } else {
                    D_8010B99C_crazy_cogs = 5;
                }
            }
            break;
        case 4:
            if (++D_8010DE66_crazy_cogs >= 15) {
                D_8010B9A0_crazy_cogs = -1;
                HuAudSeqPlay(0x65);
                GMesCreate(0x16, (s8)D_8010DE69_crazy_cogs);
                GwPlayer[(s8)D_8010DE64_crazy_cogs].bonusCoin = 10;
                D_8010DE66_crazy_cogs = 15;
                D_8010B99C_crazy_cogs = 6;
            }
            break;
        case 5:
            if (++D_8010DE66_crazy_cogs >= 15) {
                D_8010B9A0_crazy_cogs = 1;
                HuAudSeqPlay(0x66);
                GMesCreate(0x22, ((s8 *)D_8010B991_crazy_cogs)[0], ((s8 *)D_8010B991_crazy_cogs)[1], ((s8 *)D_8010B991_crazy_cogs)[2]);
                GwPlayer[((s8 *)D_8010DE10_crazy_cogs)[0]].bonusCoin = 10;
                GwPlayer[((s8 *)D_8010DE10_crazy_cogs)[1]].bonusCoin = 10;
                GwPlayer[((s8 *)D_8010DE10_crazy_cogs)[2]].bonusCoin = 10;
                D_8010DE66_crazy_cogs = 15;
                D_8010B99C_crazy_cogs = 6;
            }
            break;
        case 6:
            D_8010B9A0_crazy_cogs = 0;
            if (GMesStatGet() == 0) {
                D_8010DE66_crazy_cogs--;
                if (D_8010DE66_crazy_cogs <= 0) {
                    WipeCreateOut(0, 20);
                    obj->func = func_8010B064_crazy_cogs;
                }
            }
            break;
    }
}

extern s8 D_8010B99C_crazy_cogs;
extern s8 D_8010B997_crazy_cogs;
extern s16 D_8010DE66_crazy_cogs;
extern s16 D_8010DE62_crazy_cogs;
extern s16 D_8010DE0E_crazy_cogs;
extern s8 D_8010B9A0_crazy_cogs;
void func_8010B0F4_crazy_cogs(omObjData *);

void func_8010B46C_crazy_cogs(omObjData *obj) {
    func_800E6F0C_minigame(2);
    D_8010B99C_crazy_cogs = 0;
    D_8010B997_crazy_cogs = 0;
    D_8010DE66_crazy_cogs = 0;
    D_8010DE62_crazy_cogs = 0;
    D_8010DE0E_crazy_cogs = 0;
    D_8010B9A0_crazy_cogs = 0;
    D_8010DE60_crazy_cogs = 0;
    D_8010B9E3_crazy_cogs[0] = D_8010B9E3_crazy_cogs[1] = D_8010B9E3_crazy_cogs[2] = D_8010B9E3_crazy_cogs[3] = 0;
    D_8010B996_crazy_cogs = 0;
    func_8010AF94_crazy_cogs();
    func_801063DC_crazy_cogs();
    func_80106770_crazy_cogs();
    func_80106910_crazy_cogs();
    func_80106AB0_crazy_cogs();
    func_80107778_crazy_cogs();
    func_80107AB8_crazy_cogs();
    func_80108EE8_crazy_cogs();
    func_8010AAA4_crazy_cogs();
    func_8010A4A4_crazy_cogs();
    func_801091F4_crazy_cogs();
    func_8010AF58_crazy_cogs();
    func_8010654C_crazy_cogs();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010B0F4_crazy_cogs;
}

void func_8010B568_crazy_cogs(void) {
}

void func_8010B570_crazy_cogs(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010B898_crazy_cogs[i].scissor[0], D_8010B898_crazy_cogs[i].scissor[1], D_8010B898_crazy_cogs[i].scissor[2], D_8010B898_crazy_cogs[i].scissor[3]);
        ViewportSet(i, D_8010B898_crazy_cogs[i].viewport[0], D_8010B898_crazy_cogs[i].viewport[1], D_8010B898_crazy_cogs[i].viewport[2], D_8010B898_crazy_cogs[i].viewport[3], D_8010B898_crazy_cogs[i].viewport[4], D_8010B898_crazy_cogs[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010B898_crazy_cogs[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010B6E0_crazy_cogs(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x20);
    omInitObjMan(0x32, 0);
    func_8004A208_main();
    func_8010B570_crazy_cogs();
    HmfLightMaxSet(1);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010B97C_crazy_cogs, 0);
    func_80045010_main(D_8010B97C_crazy_cogs, 1);
    omAddObj(0x7D0, 0, 0, -1, func_8010B46C_crazy_cogs);
    omAddObj(0x7D0, 0, 0, -1, func_8010B09C_crazy_cogs);
    func_80105A3C_crazy_cogs();
    func_800E5EA0_minigame((D_80111B50_vine_with_me_Struct *)D_8010B830_crazy_cogs);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B97C_crazy_cogs);

#include "common.h"

typedef struct CogsSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x80];
} CogsSlot; // sizeof 0x84
void func_80108B0C_crazy_cogs(omObjData *);
extern omObjData *D_800EC598_minigame[];
extern u8 D_8010B991_crazy_cogs[];
extern CogsSlot D_8010BC84_crazy_cogs[];
extern u8 D_8010DE10_crazy_cogs[];

void func_801065F0_crazy_cogs(omObjData *);
extern f32 D_8010B9A8_crazy_cogs;
extern f32 D_8010DE14_crazy_cogs;

typedef struct crazy_cogsHostWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} crazy_cogsHostWork; // sizeof 0xB4
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1404_minigame(omObjData *, s32, f32);
extern omObjData *D_800EC1C0_minigame[];
extern s16 D_8010BA30_crazy_cogs;
extern u16 D_8010BA32_crazy_cogs;
extern f32 D_8010BA34_crazy_cogs;
extern f32 D_8010BA38_crazy_cogs;

void func_800E5EA0_minigame(void *);
void func_8010B46C_crazy_cogs(omObjData *obj);
void func_8010B570_crazy_cogs(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s32 D_8010B830_crazy_cogs;
extern s16 D_8010B97C_crazy_cogs;

void func_8010694C_crazy_cogs(omObjData *);

void func_801067AC_crazy_cogs(omObjData *);

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84

void func_8010B6E0_crazy_cogs(void);

extern u8 D_8010B9E3_crazy_cogs[4];

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010B064_crazy_cogs(omObjData *obj);

extern CoconutConkWork D_8010B9F0_crazy_cogs[70];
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
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010B9F0_crazy_cogs; i < 70; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80105BD0_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80105E4C_crazy_cogs);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010611C_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B8F0_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B8F8_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B904_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B90C_crazy_cogs);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B918_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_801061CC_crazy_cogs);

void func_80106268_crazy_cogs(void) {
}

void func_80106270_crazy_cogs(omObjData *obj) {
    crazy_cogsHostWork *work;

    D_8010BA34_crazy_cogs = 160.0f;
    D_8010BA38_crazy_cogs = 120.0f;
    D_8010BA30_crazy_cogs = func_8000B838_main(0x260000);
    D_8010BA32_crazy_cogs = InitEspriteSlot(D_8010BA30_crazy_cogs, 0, 0);
    func_8000BC48_main(D_8010BA32_crazy_cogs, 0x5000);
    func_8000BBD4_main(D_8010BA32_crazy_cogs, D_8010BA34_crazy_cogs, D_8010BA38_crazy_cogs);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    work = HuMemAllocTag(0xB4, 31000);
    obj->data = work;
    memset(work, 0, 0xB4);
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E1404_minigame(D_800EC1C0_minigame[0], 0, 360.0f);
    obj->model[0] = -1;
    obj->func = (void (*)(omObjData *))func_80106268_crazy_cogs;
}

void func_801063DC_crazy_cogs(void) {
    D_8010B9F0_crazy_cogs[0].obj = omAddObj(500, 1, 0, -1, func_80106270_crazy_cogs);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80106418_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_801064AC_crazy_cogs);

extern CoconutConkWork D_8010C8E4_crazy_cogs[];
void func_801064AC_crazy_cogs(omObjData *obj);

void func_8010654C_crazy_cogs(void) {
    s8 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        slot = &D_8010C8E4_crazy_cogs[i];
        obj = omAddObj(1700, 1, 0, -1, func_801064AC_crazy_cogs);
        slot->obj = obj;
        obj->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_801065F0_crazy_cogs);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_801067AC_crazy_cogs);

void func_8010683C_crazy_cogs(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x260003, 0xB9);
    obj->model[1] = func_8000B108_main(0x260006, 0xB9);
    obj->trans.x = 580.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -450.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, -450.0f);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_801067AC_crazy_cogs;
}

void func_80106910_crazy_cogs(void) {
    D_8010BAF8_crazy_cogs = omAddObj(1100, 2, 0, -1, func_8010683C_crazy_cogs);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010694C_crazy_cogs);

void func_801069DC_crazy_cogs(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x260004, 0xB9);
    obj->model[1] = func_8000B108_main(0x260007, 0xB9);
    obj->trans.x = 185.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -800.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, -800.0f);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80106B24_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80106D54_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80106F54_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80107078_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010728C_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_801074A0_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80107778_crazy_cogs);

void func_8010787C_crazy_cogs(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80107884_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80107AB8_crazy_cogs);

void func_80107CA8_crazy_cogs(f32 *x, f32 *z, f32 delta) {
    f32 dist = sqrtf(*x * *x + *z * *z);
    f32 angle = func_801059BC_crazy_cogs(atan2df(*x, *z), delta);

    *x = dist * sindf(angle);
    *z = dist * cosdf(angle);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80107D58_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80107E00_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80108190_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80108464_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_801087B8_crazy_cogs);

typedef struct CogsSlotSetup {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x10];
    /* 0x14 */ s16 level;
    /* 0x16 */ char unk16[0x6E];
} CogsSlotSetup;

typedef struct CogsObjData {
    /* 0x00 */ char unk00[0xEC];
    /* 0xEC */ s32 unkEC;
} CogsObjData;

extern s32 D_800A178C_main[][6];
extern s32 D_800EBE24_minigame;
extern u8 D_8010DE70_crazy_cogs[][6];
void func_801087B8_crazy_cogs(omObjData *);

void func_80108B0C_crazy_cogs(omObjData *obj) {
    u8 *flags;
    CogsSlotSetup *slot;
    s32 m0;
    s32 m1;
    u16 chr;

    flags = D_8010DE70_crazy_cogs[obj->work[1]];
    slot = (CogsSlotSetup *)&D_8010BC84_crazy_cogs[obj->work[1]];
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
            slot->level = 0;
            break;
        case 1:
            slot->level = 0x21;
            break;
        case 2:
            slot->level = 0x42;
            break;
        case 3:
            slot->level = 0x64;
            break;
    }
    obj->work[3] = GwPlayer[obj->work[0]].pad;
    obj->work[2] = 0;
    obj->func = func_801087B8_crazy_cogs;
}

void func_80108EE8_crazy_cogs(void) {
    s16 k = 0;
    u16 type = 0;
    s32 j = 0;
    s16 i;
    CogsSlot *slot;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010908C_crazy_cogs);

extern CoconutConkWork D_8010C338_crazy_cogs[];
void func_8010908C_crazy_cogs(omObjData *obj);

void func_801091F4_crazy_cogs(void) {
    s8 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 5; i++) {
        slot = &D_8010C338_crazy_cogs[i];
        obj = omAddObj(1500, 1, 1, -1, func_8010908C_crazy_cogs);
        slot->obj = obj;
        obj->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80109298_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80109388_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_801097EC_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80109A44_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80109B88_crazy_cogs);

void func_80109D24_crazy_cogs(void) {
    D_8010B9E3_crazy_cogs[0] = 1;
    D_8010B9E3_crazy_cogs[1] = 1;
    D_8010B9E3_crazy_cogs[2] = 1;
    D_8010B9E3_crazy_cogs[3] = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80109D44_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_80109F64_crazy_cogs);

extern CoconutConkWork D_8010BE10_crazy_cogs[];
void func_80109F64_crazy_cogs(omObjData *obj);

void func_8010A4A4_crazy_cogs(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 10; i++) {
        slot = &D_8010BE10_crazy_cogs[i];
        obj = omAddObj(1400, 20, 0, -1, func_80109F64_crazy_cogs);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010A548_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010A67C_crazy_cogs);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010AAF0_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010ABE0_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010AE08_crazy_cogs);

void func_8010AF58_crazy_cogs(void) {
    D_8010C650_crazy_cogs = omAddObj(1600, 1, 1, -1, func_8010AE08_crazy_cogs);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010AF94_crazy_cogs);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010B0F4_crazy_cogs);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", func_8010B46C_crazy_cogs);

void func_8010B568_crazy_cogs(void) {
}

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_8010B898_crazy_cogs[];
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
    func_80045010_main(&D_8010B97C_crazy_cogs, 0);
    func_80045010_main(&D_8010B97C_crazy_cogs, 1);
    omAddObj(0x7D0, 0, 0, -1, func_8010B46C_crazy_cogs);
    omAddObj(0x7D0, 0, 0, -1, func_8010B09C_crazy_cogs);
    func_80105A3C_crazy_cogs();
    func_800E5EA0_minigame(&D_8010B830_crazy_cogs);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_05_crazy_cogs/131C10", D_8010B97C_crazy_cogs);

#include "common.h"
#include "../ovl_81_name/ovl_81.h"
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_800138EC_main(s16, s32, s32);
s32 func_80013928_main(s16);
void func_80013954_main(s16, s32);
void func_8010F04C_staff(s16, u32);
void func_8010F3E4_staff(s16, f32, f32, f32, f32, f32, f32, s32, s32, s32);
void func_8010F4C4_staff(s16);
void func_8010F9D4_staff(s16);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct UnkStaff {
    char unk_00[0x18];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
} UnkStaff;

typedef struct UnkStaff_1 {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ s16 unk_2A;
} UnkStaff_1; // sizeof 0x2C

typedef struct UnkStaff_2 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
} UnkStaff_2;

typedef struct StaffModelDef {
    /* 0x00 */ s32 dir;
    /* 0x04 */ s32 file;
    /* 0x08 */ char unk08[2];
    /* 0x0A */ s16 motion;
    /* 0x0C */ char unk0C[0x1C];
} StaffModelDef; // sizeof 0x28

void func_80105E6C_staff(StaffModelDef *, s16 *, s32);
void func_8010C680_staff(s16 *, s32 *, f32 *, void *);
void func_8010C8F4_staff(UnkStaff_1 *);
void func_8010CD74_staff(UnkStaff_1 *);
void func_8010CFD4_staff(UnkStaff *);
extern f32 D_80110534_staff;
extern s8 D_80110538_staff;
extern StaffModelDef D_80110FF4_staff[];
extern Vec D_80111534_staff;
extern Vec D_80111540_staff;
extern f32 D_80111560_staff;
extern f32 D_80111564_staff;
extern s32 D_8011053C_staff;

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

static void func_8010615C_staff(void);

typedef struct ResultFadeWork {
    char unk_00[0x18];
    s32 unk_18;
    f32 unk_1C;
    s32 unk_20;
    char unk_24[0x28];
} ResultFadeWork;
void func_8010FB88_staff(void);

typedef struct StaffSprEntry {
    /* 0x00 */ void *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s16 group;
    /* 0x0E */ s16 sprite;
    /* 0x10 */ char unk10[4];
} StaffSprEntry; // sizeof 0x14

typedef struct StaffResultWork {
    /* 0x00 */ u32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ Vec unk_24;
    /* 0x30 */ Vec unk_30;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
} StaffResultWork; // sizeof 0x4C
void func_8010DF34_staff(void);

extern Vec D_80110FA0_staff[];

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_801059A0_staff);

extern s16 D_80111510_staff;
extern s16 D_80111512_staff;
extern s16 D_8011155C_staff;
extern u16 D_80110530_staff;
extern s16 D_80111530_staff;
extern s16 D_8011154C_staff;
void func_80105CB4_staff(omObjData *);

void func_80105BD4_staff(omObjData *obj) {
    if (D_80111512_staff == 0 && (D_800D5558_main[D_80111510_staff] & 0x1000)) {
        D_8011155C_staff = 0;
        D_80110530_staff = 1;
    }
    if (D_80110530_staff == 0) {
        if (D_800D530C_main != 0) {
            goto end;
        }
        return;
    }
    if (D_80110530_staff != 1) {
        D_80110530_staff--;
        return;
    }
end:
    if (D_80111530_staff >= 0) {
        WipeCreateOut(D_80111530_staff, D_8011154C_staff);
    }
    HuAudSeqFadeOut(15);
    obj->func = func_80105CB4_staff;
}

extern s16 D_80111516_staff;
extern s16 D_80111532_staff;

void func_80105CB4_staff(omObjData *obj) {
    s32 stat;

    if (WipeStatGet() != 0) {
        return;
    }
    func_8005F524_main();
    stat = 0x14;
    switch (D_8011155C_staff) {
        case 0:
        default:
            if (D_80111512_staff != 0) {
                omovlhisidx = -1;
                omOvlCallEx(0x58, 0, 0x84);
            } else {
                omOvlReturnEx(1);
            }
            break;
        case 2:
            omOvlCallEx(D_80111516_staff, D_80111532_staff, stat);
            break;
        case 1:
            omOvlGotoEx(D_80111516_staff, D_80111532_staff, stat);
            break;
        case 3:
            omOvlGotoEx(D_80111516_staff, D_80111532_staff, 0x4090);
            break;
        case 4:
            omOvlGotoEx(D_80111516_staff, D_80111532_staff, 0x92);
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_80105DB8_staff);

void func_80105DB8_staff(StaffModelDef *def, s16 model);

void func_80105E6C_staff(StaffModelDef *def, s16 *slot, s32 count) {
    s16 model;
    s16 i;

    if (def == NULL || slot == NULL) {
        return;
    }
    for (i = 0; i < count; def++, i++, slot += 2) {
        model = slot[0] = func_8000B108_main(def->dir, def->file);
        func_80105DB8_staff(def, model);
        slot[1] = HmfModelData[model].unk02;
        if (slot[1] >= 0) {
            func_8001C814_main(model, -1, def->motion);
        }
    }
}

s32 func_80105F48_staff(u32 seed) {
    u32 hi;
    u32 lo;

    if (seed == 0) {
        seed = rand8();
        seed ^= osGetCount();
        seed ^= 0xD826BC89;
    }
    hi = seed / 127773;
    lo = seed % 127773;
    seed = hi * 2836;
    return seed - lo * 16807;
}

s32 func_8010601C_staff(void) {
    return D_8011053C_staff = func_80105F48_staff(D_8011053C_staff);
}

u32 func_80106044_staff(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_80105F48_staff(D_8011053C_staff);
    D_8011053C_staff = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010609C_staff);

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010615C_staff);

void func_80106720_staff(void) {
    while (1) {
        func_8010615C_staff();
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/staff/542220", func_8010674C_staff);

typedef struct StaffPadSetup {
    /* 0x00 */ u8 pad[4];
    /* 0x04 */ u8 player[4];
    /* 0x08 */ u8 unk08[4];
    /* 0x0C */ u8 unk0C[4];
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 padCount;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
} StaffPadSetup;
extern StaffPadSetup D_80111518_staff;

void func_80106C50_staff(void) {
    s16 i;
    s16 j;
    s16 k;
    s16 n;

    for (i = 0; i < 4; i++) {
        D_80111518_staff.pad[i] = 0xFF;
        D_80111518_staff.player[i] = i;
        D_80111518_staff.unk08[i] = 0xFF;
        D_80111518_staff.unk0C[i] = 0;
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (CheckControllerRead(i)) {
            D_80111518_staff.pad[n] = i;
            n++;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_80111518_staff.pad[i] == 0xFF) {
            for (j = 0; j < 4; j++) {
                for (k = 0; k < 4; k++) {
                    if (D_80111518_staff.pad[k] == j) {
                        break;
                    }
                }
                if (k == 4) {
                    break;
                }
            }
            D_80111518_staff.pad[i] = j;
        }
    }
    D_80111518_staff.unk12 = 0;
    D_80111518_staff.unk16 = 0;
    D_80111518_staff.unk13 = 0;
    D_80111518_staff.padCount = n;
    D_80111518_staff.unk10 = 0;
    D_80111518_staff.unk11 = 4;
    D_80111518_staff.unk15 = 0;
    D_80111510_staff = D_80111518_staff.pad[0];
}

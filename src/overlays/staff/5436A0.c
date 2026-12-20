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
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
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
void func_8010C680_staff(s16 *, f32 *, f32 *, UnkStaff *);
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

s32 func_8010601C_staff(void);
u32 func_80106044_staff(u32 arg0);
typedef struct StaffMes {
    /* 0x00 */ char unk00[0x20];
    /* 0x20 */ s16 group[0x2C];
} StaffMes; // sizeof 0x78

extern s32 D_80110560_staff[];
extern s16 D_80111530_staff;
extern s16 D_80110530_staff;
void func_8010609C_staff(s32 *);
void func_8010B514_staff(s32, s32);
void func_8010B794_staff(s16 type);
void func_80107EB8_staff(void);
void func_801095E4_staff(void);
void func_8010BF84_staff(void);
void func_80109264_staff(void);
void func_80107508_staff(void);
void func_8010D1E8_staff(void);
void func_8010D998_staff(void);

void func_80106E20_staff(void) {
    StaffMes mes;
    s16 flag[7];
    s16 grp;
    s16 t;
    s32 i;

    D_800CD280_main = 1;
    func_8010609C_staff(D_80110560_staff);
    func_8010B514_staff(0, 6);
    func_8010B514_staff(1, 12);
    flag[0] = 0;
    omAddPrcObj(func_80107EB8_staff, 0x4200, 0x800, 0)->user_data = &flag[0];
    flag[1] = 0;
    omAddPrcObj(func_801095E4_staff, 0x4000, 0, 0)->user_data = &flag[1];
    flag[2] = 0;
    omAddPrcObj(func_8010BF84_staff, 0x4000, 0, 0)->user_data = &flag[2];
    flag[3] = 0;
    omAddPrcObj(func_80109264_staff, 0x4000, 0, 0)->user_data = &flag[3];
    flag[4] = 0;
    omAddPrcObj(func_80107508_staff, 0x1000, 0, 0)->user_data = &flag[4];
    grp = mes.group[func_8003A308_main((char *)&mes, "MARIO PARTY 3 STAFF", 0, -1, -1)];
    func_80054904_main(grp, 0, 160, 120);
    for (i = 1; i < 20; i++) {
        func_80055458_main(grp, i, 0);
        HuSprAttrSet(grp, i, 0x8000);
    }
    WipeCreateIn(D_80111530_staff, 16);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    HuAudSeqPlay(6);
    flag[4] = 1;
    for (t = 30; t != 0; t--) {
        HuPrcVSleep();
    }
    for (i = 1; i < 20; i++) {
        HuSprAttrReset(grp, i, 0x8000);
    }
    for (t = 0x40; t <= 0x100; t += 0x40) {
        for (i = 1; i < 20; i++) {
            func_80055458_main(grp, i, t);
        }
        HuPrcVSleep();
    }
    flag[4] = 2;
    for (t = 180; t != 0; t--) {
        HuPrcVSleep();
    }
    for (t = 0xF0; t >= 0; t -= 0x10) {
        for (i = 1; i < 20; i++) {
            func_80055458_main(grp, i, t);
        }
        HuPrcVSleep();
    }
    func_8003B128_main((char *)&mes);
    flag[0] = 2;
    HuPrcVSleep();
    flag[3] = 1;
    while (flag[3] >= 0) {
        HuPrcVSleep();
    }
    flag[1] = 1;
    flag[0] = 1;
    for (t = 120; t != 0; t--) {
        HuPrcVSleep();
    }
    flag[2] = 1;
    while (flag[2] != 0) {
        HuPrcVSleep();
    }
    flag[1] = 2;
    HuAudFXPlay(0x229);
    HuAudSeqFadeOut(240);
    for (t = 75; t != 0; t--) {
        HuPrcVSleep();
    }
    WipeColorSet(0, 0, 0);
    WipeCreateOut(11, 4);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    func_8010B794_staff(0);
    func_8010B794_staff(1);
    flag[1] = -1;
    flag[0] = -1;
    HuPrcSleep(2);
    flag[5] = 1;
    omAddPrcObj(func_8010D1E8_staff, 0x4000, 0x1800, 0)->user_data = &flag[5];
    while (flag[5] != 0) {
        HuPrcVSleep();
    }
    HuAudSeqPlay(0x4E);
    WipeCreateIn(11, 4);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    for (t = 180; t != 0; t--) {
        HuPrcVSleep();
    }
    HuAudSeqFadeOut(0x4A);
    WipeCreateOut(11, 0x18);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    flag[5] = -1;
    flag[6] = 1;
    omAddPrcObj(func_8010D998_staff, 0x4000, 0x1000, 0)->user_data = &flag[6];
    while (flag[6] != 0) {
        HuPrcVSleep();
    }
    WipeCreateIn(11, 0x18);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    flag[6] = 1;
    HuAudFXPlay(0x22A);
    while (flag[6] != 0) {
        HuPrcVSleep();
    }
    while (1) {
        if ((D_800D5558_main[0] & 0xD000) || (D_800D5558_main[1] & 0xD000) || (D_800D5558_main[2] & 0xD000) ||
            (D_800D5558_main[3] & 0xD000)) {
            break;
        }
        HuPrcVSleep();
    }
    D_80110530_staff = 1;
    while (1) {
        HuPrcVSleep();
    }
}

void func_8010DEE4_staff(UnkStaff_2 *arg0, f32 x, f32 y, f32 z);
void func_8010DEF4_staff(UnkStaff_2 *arg0, f32 x, f32 y, f32 z);
void func_8010DF04_staff(UnkStaff_2 *arg0, s16 arg1);

void func_801073EC_staff(UnkStaff_2 *obj, s32 index) {
    u32 rand;
    s32 x;
    s32 y;

    rand = func_8010601C_staff();
    x = (rand & 0xFF) - 0x80;
    y = -500 - ((rand >> 8) & 0xFF);
    func_8010DEF4_staff(obj, x, y, 0.0f);
    x = func_80106044_staff(100) + index * 500 - 550;
    y = (func_8010601C_staff() & 0x3F) + 218;
    func_8010DEE4_staff(obj, x, y, (s32)func_80106044_staff(500) - 800);
    func_8010DF04_staff(obj, func_80106044_staff(60) + 30);
}

UnkStaff_2 *func_8010DE50_staff(s32 arg0);
void func_8010DF0C_staff(UnkStaff_2 *arg0, s32 mask, s32 value);
s16 func_8010DF24_staff(UnkStaff_2 *arg0);
extern s32 D_80110540_staff[];
extern u16 D_80111514_staff;

void func_80107508_staff(void) {
    UnkStaff_2 *obj[4];
    s16 timer[3];
    s16 *flag;
    s32 i;
    u16 idx;
    s32 setNo;

    flag = HuPrcCurrentGet()->user_data;
    setNo = D_80111514_staff;
    idx = setNo;
    if (idx >= 6) {
        idx = 0;
    }
    for (i = 0; i < 3; i++) {
        obj[i] = func_8010DE50_staff(D_80110540_staff[(s16)idx]);
        func_801073EC_staff(obj[i], i);
        func_8010DF0C_staff(obj[i], 1, 1);
        timer[i] = 0;
    } while (*flag >= 0) {
        switch (*flag) {
            case 0:
            break;
            case 1:
            for (i = 0; i < 3; i++) {
                timer[i] = 1;
            }
            timer[0] = 1;
            break;
            case 2:
            for (i = 0; i < 3; i++) {
                func_8010DF0C_staff(obj[i], 4, 4);
            }
            *flag = -1;
            break;
        }
        if (*flag == 1) {
            for (i = 0; i < 3; i++) {
                if (timer[i] != 0) {
                    if (--timer[i] == 0) {
                        func_8010DF0C_staff(obj[i], 1, 0);
                    }
                } else if (func_8010DF24_staff(obj[i]) & 1) {
                    timer[i] = (rand8() & 0xF) + 1;
                }
            }
        }
        HuPrcVSleep();
    }
    omDelPrcObj(0);
    while (1) {
        HuPrcVSleep();
    }
}

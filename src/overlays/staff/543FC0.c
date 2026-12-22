#include "common.h"
#include "../ovl_81_name/ovl_81.h"
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_800138EC_main(s16, s32, s32);
s32 func_80013928_main(s16);
void func_80013954_main(s16, s32);
void func_8010F04C_staff(s16, u32);
typedef struct Particle30 {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ char unk03[5];
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ Vec vel;
} Particle30; // sizeof 0x30
Particle30 *func_8010F3E4_staff(s16 model, f32 x, f32 y, f32 z, f32 vx, f32 vy, f32 vz, u8 r, u8 g, u8 b);
typedef struct StaffResultParticle {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 a;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
} StaffResultParticle; // sizeof 0x30
void func_8010F4C4_staff(s16 model);
void func_8010F9D4_staff(s16 modelId);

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
void func_8010C680_staff(s16 *state, f32 *angle, f32 *rotY, UnkStaff *statue);
void func_8010C8F4_staff(UnkStaff_1 *arg0);
void func_8010CD74_staff(UnkStaff_1 *actors);
void func_8010CFD4_staff(UnkStaff *arg0);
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
    /* 0x10 */ s16 count;
    /* 0x12 */ char unk12[2];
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

typedef struct StaffSparkPos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} StaffSparkPos;
void *HuMemAllocTag(s32, s16);
extern s32 D_8011058C_staff[];
extern u8 D_8011059C_staff[];
extern u16 D_801105A0_staff[];
extern f32 D_801105A8_staff[];

StaffSprEntry *func_80107740_staff(void) {
    StaffSprEntry *entries;
    StaffSprEntry *entry;
    StaffSparkPos *pos;
    f32 *speed;
    f32 *baseSpeed;
    f32 fall;
    f32 step;
    s16 i;
    s16 group;
    s16 sprite;
    u16 prio;
    s16 count;
    s16 j;
    s32 x;
    s32 y;
    u8 r;
    u8 g;
    u8 b;
    u32 rand;

    entries = HuMemAllocTag(sizeof(StaffSprEntry) * 4, 0x7918);
    memset(entries, 0, sizeof(StaffSprEntry) * 4);
    for (i = 0, entry = entries; i < 4; i++, entry++) {
        count = D_8011059C_staff[i];
        pos = HuMemAllocTag(count * sizeof(StaffSparkPos), 0x7918);
        speed = HuMemAllocTag(count * sizeof(f32), 0x7918);
        baseSpeed = HuMemAllocTag(count * sizeof(f32), 0x7918);
        group = HuSprGrpCreate(count, 0);
        sprite = func_8000B838_main(D_8011058C_staff[i]);
        prio = D_801105A0_staff[i];
        entry->unk00 = pos;
        entry->group = group;
        entry->sprite = sprite;
        entry->unk04 = speed;
        entry->unk08 = baseSpeed;
        entry->count = count;
        fall = D_801105A8_staff[i];
        for (j = 0; j < count; j++, pos++, speed++, baseSpeed++) {
            func_80055458_main(group, j, 0x100);
            HuSprAttrReset(group, j, 0xFFFF);
            HuSprAttrSet(group, j, 0x5000);
            HuSprScaleSet(group, j, 1.0f, 1.0f);
            func_800550F4_main(group, j, 0);
            func_80055024_main(group, j, sprite, 0);
            HuSprPriSet(group, j, prio);
            rand = func_8010601C_staff();
            r = rand | 0xC0;
            rand >>= 7;
            g = rand | 0xC0;
            rand >>= 7;
            b = rand | 0xC0;
            func_80055420_main(group, j, r, g, b);
            rand = func_8010601C_staff() & 0x7FFFFFFF;
            x = rand % 320;
            rand >>= 6;
            y = rand % 304 - 64;
            pos->x = x;
            pos->y = y;
            func_80054904_main(group, j, x, y);
            *speed = 0.0f;
            step = fall / 16.0f;
            rand >>= 6;
            x = (rand & 3) - 1;
            *baseSpeed = fall + step * x;
        }
    }
    return entries;
}

void func_80107A9C_staff(StaffSprEntry *entries) {
    StaffSprEntry *entry;
    s32 i;

    for (i = 0, entry = entries; i < 4; i++, entry++) {
        HuSprGrpKill(entry->group);
        HuSprKill(entry->sprite);
        HuMemFree(entry->unk00);
        HuMemFree(entry->unk04);
        HuMemFree(entry->unk08);
    }
    HuMemFree(entries);
}

typedef struct StaffScale14 {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ f32 *dst;
    /* 0x08 */ f32 *src;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ u16 count;
} StaffScale14;

void func_80107B1C_staff(StaffScale14 *entry, f32 scale) {
    s16 i;
    s16 j;
    u16 count;
    f32 *dst;
    f32 *src;

    for (i = 0; i < 4; i++, entry++) {
        dst = entry->dst;
        src = entry->src;
        count = entry->count;
        for (j = 0; j < (s16)count; j++, dst++, src++) {
            *dst = scale * *src;
        }
    }
}

typedef struct StaffSprRow {
    /* 0x00 */ StaffSparkPos *pos;
    /* 0x04 */ f32 *speed;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ s16 group;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ s16 count;
    /* 0x12 */ char unk12[2];
} StaffSprRow; // sizeof 0x14

void func_80107BA0_staff(StaffSprRow *rows) {
    StaffSprRow *row;
    s16 i;
    s16 j;
    StaffSparkPos *pos;
    f32 *speed;
    s16 group;
    s16 count;
    s16 x;
    u32 rand;

    for (i = 0, row = rows; i < 4; i++, row++) {
        speed = row->speed;
        group = row->group;
        pos = row->pos;
        for (j = 0, count = row->count; j < count; j++, pos++, speed++) {
            pos->y += *speed;
            if (pos->y >= 240.0f) {
                rand = func_8010601C_staff() & 0x7FFFFFFF;
                if (i == 0) {
                    x = rand % 160;
                    rand >>= 5;
                    x += rand % 160;
                    pos->x = x;
                } else {
                    pos->x = rand % 320;
                }
                rand >>= 6;
                pos->y = -(s32)(rand & 0x1F);
            }
            func_80054904_main(group, j, pos->x, pos->y);
        }
    }
}

const s32 pad_80111228_staff[2] = { 0, 0 };

void func_80107DBC_staff(StaffSprRow *rows) {
    StaffSprRow *row;
    u32 bits = 0;
    s16 left = 0;
    s16 i;
    s16 j;
    u16 attr;
    u32 nibble;
    s16 group;
    s16 count;

    for (i = 0, row = rows; i < 4; i++, row++) {
        group = row->group;
        count = row->count;
        for (j = 0; j < count; j++) {
            if ((left -= 4) < 0) {
                left = 31;
                bits = func_8010601C_staff();
            }
            nibble = bits & 0xF;
            bits >>= 4;
            attr = 0x100;
            if (nibble == 0) {
                attr = 0xB4;
            }
            func_80055458_main(group, j, attr);
        }
    }
}

typedef struct StaffSprPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} StaffSprPos;
void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BEAC_main(u16, s32, s32, s32);
extern s16 D_801105B8_staff[];
extern u16 D_801105C0_staff[];
extern StaffSprPos D_801105C8_staff[];
extern s32 D_801105D4_staff[];
extern s32 D_801105E0_staff[];

void func_80107EB8_staff(void) {
    s16 textSpr[3];
    s16 textFile[3];
    s16 unused[3]; /* never used, but needed for the stack layout to match */
    s16 textX[3];
    f32 textY[3];
    s16 dropSpr[2];
    s16 dropFile[2];
    s16 dropWait[2];
    StaffSprPos drop[2];
    s16 *state;
    StaffSprEntry *rows;
    f32 rowScale;
    f32 rowSpeed;
    f32 logoAlpha;
    f32 logoSpeed;
    f32 fall;
    f32 fallSpeed;
    s16 active;
    s16 logoFile;
    s16 logo;
    s16 logoOn;
    s16 textOn;
    s16 prev;
    s16 cur;
    s16 count;
    s16 slot;
    s32 i;

    state = HuPrcCurrentGet()->user_data;
    rows = func_80107740_staff();
    for (i = 0; i < 2; i++) {
        dropFile[i] = func_8000B838_main(D_801105E0_staff[i]);
        dropSpr[i] = InitEspriteSlot(dropFile[i], 0, 0);
        func_8000BEAC_main(dropSpr[i], 255, 255, 255);
        func_8000BC48_main(dropSpr[i], 0x4000);
        func_8000BB94_main(dropSpr[i]);
        dropWait[i] = (rand8() & 0x7F) + 120;
    }
    func_8000BEAC_main(dropSpr[1], 255, 200, 200);
    logoFile = func_8000B838_main(0x16001A);
    logo = InitEspriteSlot(logoFile, 0, 0);
    func_8000BC48_main(logo, 0x4000);
    func_8000BBD4_main(logo, 160, 120);
    func_8000BCC8_main(logo, 0xFFF0);
    logoOn = TRUE;
    for (i = 0; i < 3; i++) {
        textFile[i] = func_8000B838_main(D_801105D4_staff[i]);
        textSpr[i] = count = InitEspriteSlot(textFile[i], 0, 0);
        func_8000BCC8_main(count, D_801105C0_staff[i]);
        textX[i] = D_801105C8_staff[i].x;
        textY[i] = D_801105C8_staff[i].y;
        func_8000BBD4_main(count, textX[i], textY[i]);
    }
    textOn = TRUE;
    rowSpeed = logoSpeed = fallSpeed = 0.0f;
    active = FALSE;
    prev = *state;
    while (prev >= 0) {
        cur = *state;
        if (prev != cur) {
            switch (cur) {
                case -1:
                    prev = -1;
                    continue;
                case 0:
                    break;
                case 1:
                    active = TRUE;
                    rowSpeed = 1.0f / 120.0f;
                    rowScale = 0.0f;
                    *state = 0;
                    if (logoOn) {
                        logoAlpha = 256.0f;
                        logoSpeed = -256.0f / 480.0f;
                    }
                    if (textOn) {
                        fallSpeed = 1.0f / 120.0f;
                        fall = 0.0f;
                    }
                    break;
                case 2:
                    for (i = 0; i < 3; i++) {
                        func_8000BC48_main(textSpr[i], 0x4000);
                    }
                    break;
            }
            prev = *state;
        }
        if (rowSpeed != 0.0f) {
            rowScale += rowSpeed;
            if (rowScale >= 1.0f) {
                rowScale = 1.0f;
                rowSpeed = 0.0f;
            } else if (rowScale <= 0.0f) {
                rowScale = 0.0f;
                rowSpeed = 0.0f;
                active = FALSE;
            }
            func_80107B1C_staff((StaffScale14 *)rows, rowScale);
        }
        if (active) {
            func_80107BA0_staff((StaffSprRow *)rows);
            for (i = 0; i < 2; i++) {
                if (--dropWait[i] == 0) {
                    func_8000BB54_main(dropSpr[i]);
                    cur = func_80106044_staff(160);
                    cur += func_80106044_staff(160);
                    drop[i].x = cur;
                    drop[i].y = -128;
                    func_8000BBD4_main(dropSpr[i], drop[i].x, drop[i].y);
                } else if (dropWait[i] < 0) {
                    drop[i].y += 8;
                    func_8000BBD4_main(dropSpr[i], drop[i].x, drop[i].y);
                    if (drop[i].y > 240) {
                        func_8000BB94_main(dropSpr[i]);
                        dropWait[i] = (rand8() & 0x7F) + 1;
                    }
                }
            }
        }
        func_80107DBC_staff((StaffSprRow *)rows);
        if (logoOn) {
            if (logoSpeed != 0.0f) {
                logoAlpha += logoSpeed;
                if (logoAlpha <= 0.0f) {
                    logoAlpha = 0.0f;
                    logoSpeed = 0.0f;
                }
                func_8000BBFC_main(logo, logoAlpha);
                if (logoAlpha == 0.0f) {
                    func_8000C184_main(logo);
                    HuSprKill(logoFile);
                    logoFile = logo = -1;
                    logoOn = FALSE;
                }
            }
        }
        if (textOn) {
            if (fallSpeed != 0.0f) {
                fall += fallSpeed;
                if (fall >= 1.0f) {
                    fall = 1.0f;
                }
                count = 3;
                for (i = 0; i < 3; i++) {
                    if (textY[i] < 304.0f) {
                        textY[i] += fall * D_801105B8_staff[i];
                        func_8000BBD4_main(textSpr[i], textX[i], textY[i]);
                    } else {
                        count--;
                        if (textSpr[i] >= 0) {
                            func_8000C184_main(textSpr[i]);
                            HuSprKill(textFile[i]);
                            textSpr[i] = textFile[i] = -1;
                        }
                    }
                }
                if (count == 0) {
                    textOn = FALSE;
                }
            }
        }
        HuPrcVSleep();
    }
    func_80107A9C_staff(rows);
    for (i = 0; i < 2; i++) {
        func_8000C184_main(dropSpr[i]);
        HuSprKill(dropFile[i]);
    }
    *state = 0;
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

typedef struct PathSeg {
    f32 start;
    f32 end;
} PathSeg;
typedef struct PathInfo {
    s16 count;
    s16 flags;
    s32 unk4;
    Vec *pts;
    PathSeg *segs;
} PathInfo;

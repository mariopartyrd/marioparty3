#include "common.h"
#include "mallocblock.h"

typedef struct UnkStruct_800D1714 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char unk8[2];
    /* 0x0A */ u8 unkA;
    /* 0x0B */ u8 unkB;
} UnkStruct_800D1714; // size: 0xC

typedef struct UnkStruct_800D408C_Frame {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 unk6;
    /* 0x07 */ char unk7;
} UnkStruct_800D408C_Frame; // size: 0x8

typedef struct UnkStruct_800D408C_Entry {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ UnkStruct_800D408C_Frame *unk4;
} UnkStruct_800D408C_Entry; // size: 0x8

typedef struct UnkStruct_800D408C_Tex {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u16 unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ void *unk10;
} UnkStruct_800D408C_Tex; // size: 0x14

typedef struct UnkStruct_800D408C {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ UnkStruct_800D408C_Tex *unk0C;
    /* 0x10 */ UnkStruct_800D408C_Entry *unk10;
    /* 0x14 */ void *unk14;
} UnkStruct_800D408C; // size: 0x18

extern UnkStruct_800D1714 *D_800D1714_main;
extern UnkStruct_800D408C *D_800D408C_main;

typedef struct {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ u8 unk1C;
    /* 0x1D */ char unk1D;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char unk22[2];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u16 *unk28;
} UnkStruct_800CD2F8;

extern UnkStruct_800CD2F8 *D_800CD2F8_main;

typedef struct {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ u8 unk1C;
    /* 0x1D */ u8 unk1D;
    /* 0x1E */ char unk1E;
    /* 0x1F */ u8 unk1F;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ u16 unk24;
    /* 0x26 */ u16 unk26;
    /* 0x28 */ void *unk28;
    /* 0x2C */ void *unk2C;
    /* 0x30 */ UnkStruct_800CD2F8 *unk30;
} UnkStruct_800D1FCC;

extern UnkStruct_800D1FCC *D_800D1FCC_main;

extern HmfData_Unk84_Entry2 D_800A1190_main;
extern u8 D_800CCF85_main;
s32 func_80011460_main(char *arg0);
void func_8003235C_main(void);
s32 func_80011334_main(char *arg0, char *arg1, s16 arg2);
void func_80032950_main(void);

UnkStruct_800D1FCC *func_80031A60_main(s32 arg0, char *name);

void func_80031560_main(void) {
    s16 i;

    D_800D1FCC_main = HuMemAlloc(0x1A00);
    D_800CD2F8_main = HuMemAlloc(0x1600);
    for (i = 0; i < 128; i++) {
        D_800D1FCC_main[i].unk22 = 0;
    }
    for (i = 0; i < 128; i++) {
        D_800CD2F8_main[i].unk20 = 0;
    }
    D_800CCF85_main = 0;
    func_8003235C_main();
}

typedef struct {
    /* 0x00 */ char unk00[0x30];
    /* 0x30 */ u8 *unk30;
    /* 0x34 */ u8 *unk34;
} UnkTexLoad32160;

u8 *func_80010A38_main(s32, void *, void *);
u8 *func_80010AC8_main(void *);
void func_80031B30_main(u8 *chunk, UnkTexLoad32160 *load, UnkStruct_800D1FCC *entry);
void func_80031DF4_main(UnkTexLoad32160 *load);
void func_80019C00_main(void *data);

void func_80031630_main(UnkTexLoad32160 *load) {
    char name[32];
    u8 *chunk;
    s16 id;
    s16 i;
    UnkStruct_800D1FCC *entry;

    func_80031DF4_main(load);
    for (chunk = load->unk34; chunk < load->unk30; chunk = func_80010AC8_main(chunk + 4)) {
        chunk = func_80010A38_main(0x424D5031, chunk, load->unk30);
        if (chunk == NULL) {
            break;
        }
        id = func_80011334_main((char *)load, name, (chunk[8] << 8) + chunk[9]);
        for (i = 0; i < 128; i++) {
            if ((u16)D_800D1FCC_main[i].unk22 == id && strcmp(D_800D1FCC_main[i].unk00, name) == 0) {
                break;
            }
        }
        if (i == 128) {
            for (i = 0; i < 128; i++) {
                if ((u16)D_800D1FCC_main[i].unk22 == 0) {
                    break;
                }
            }
            if (i == 128) {
                osSyncPrintf("TEXTURE OVER!\n");
                return;
            }
            entry = &D_800D1FCC_main[i];
            entry->unk22 = id;
            strcpy(entry->unk00, name);
            entry->unk2C = load;
            func_80031B30_main(chunk, load, entry);
        } else {
            entry = &D_800D1FCC_main[i];
            if (D_800CCF85_main & 2) {
                func_80019C00_main(entry->unk28);
                entry->unk2C = load;
                func_80031B30_main(chunk, load, entry);
            }
        }
    }
}

void func_8003186C_main(HmfData *hmf) {
    HmfData_Unk84_Entry2 *tex;
    HmfData *other;
    s16 i;
    s16 j;
    s16 k;

    if (hmf->unk84 == NULL) {
        return;
    }
    for (i = 0; i < hmf->unk12; i++) {
        tex = hmf->unk84[i].unkC;
        if (tex->unk_22 == 0) {
            continue;
        }
        for (j = 0; j < 128; j++) {
            other = HmfModelData[j].hmf;
            if (other == NULL || (u8)HmfModelData[j].unk00 != 0 || hmf == other) {
                continue;
            }
            if (other->unk84 == NULL) {
                continue;
            }
            for (k = 0; k < other->unk12; k++) {
                if (other->unk84[k].unkC == tex) {
                    break;
                }
            }
            if (k != other->unk12) {
                break;
            }
        }
        if (j == 128) {
            tex->unk_22 = 0;
            tex->unk_2C = 0;
            if (tex->unk_1C == 2) {
                func_80032194_main((UnkStruct_800CD2F8 *)tex->unk_30);
            }
            func_80019C00_main(tex->unk_28);
        }
    }
}

UnkStruct_800D1FCC *func_80031A60_main(s32 arg0, char *name);

UnkStruct_800D1FCC *func_80031A08_main(s32 arg0, s16 arg1) {
    char name[0x20];

    func_80011334_main((char *)arg0, name, arg1);
    return func_80031A60_main(arg0, name);
}

void func_80031A44_main(s32 arg0, char *name) {
    func_80031A60_main(arg0, name);
}

UnkStruct_800D1FCC *func_80031A60_main(s32 arg0, char *name) {
    u16 id;
    u16 i;

    id = func_80011460_main(name);
    for (i = 0; i < 128; i++) {
        if ((u16)D_800D1FCC_main[i].unk22 != 0 && (u16)D_800D1FCC_main[i].unk22 == id && strcmp(D_800D1FCC_main[i].unk00, name) == 0) {
            break;
        }
    }
    if (i == 128) {
        return NULL;
    }
    return &D_800D1FCC_main[i];
}

UnkStruct_800CD2F8 *func_80032038_main(char *arg0, s16 arg1);

void func_80031B30_main(u8 *chunk, UnkTexLoad32160 *load, UnkStruct_800D1FCC *entry) {
    u8 *dst;
    s32 size;
    u16 bpp;
    u16 i;
    u16 c;
    u8 r;

    chunk += 11;
    entry->unk24 = (chunk[2] << 8) + chunk[3];
    entry->unk26 = (chunk[4] << 8) + chunk[5];
    if (chunk[0] == 0x28) {
        entry->unk1C = 2;
        entry->unk30 = func_80032038_main((char *)load, (chunk[6] << 8) + chunk[7]);
        entry->unk20 = (chunk[8] << 8) + chunk[9];
        entry->unk1D = 1;
        if (entry->unk30->unk1E <= 16) {
            bpp = 1;
        } else {
            bpp = 2;
        }
        chunk += 4;
    } else {
        switch (chunk[1]) {
            case 8:
                entry->unk1D = 1;
                bpp = 2;
                break;
            case 16:
                entry->unk1D = 2;
                bpp = 4;
                break;
            case 4:
                entry->unk1D = 0;
                bpp = 1;
                break;
            case 32:
                entry->unk1D = 3;
                bpp = 8;
                break;
            default:
                entry->unk1D = 2;
                bpp = 6;
                break;
        }
        switch (chunk[0]) {
            case 0x26:
                entry->unk1C = 0;
                break;
            case 0x27:
                entry->unk1C = 0;
                break;
            case 0x25:
                entry->unk1C = 3;
                break;
            default:
                entry->unk1C = 4;
                break;
        }
    }
    size = entry->unk24 * entry->unk26 * bpp / 2;
    entry->unk1F = 0;
    if (bpp != 6) {
        if ((entry->unk1C == 2 && size > 0x800) || size > 0x1000) {
            entry->unk1F |= 1;
        }
        entry->unk28 = HuMemAllocTag(size, 15000);
        bcopy(chunk + 10, entry->unk28, size);
    } else {
        size = size / 3 * 2;
        if (size > 0x1000) {
            entry->unk1F |= 1;
        }
        dst = entry->unk28 = HuMemAllocTag(size, 15000);
        chunk += 10;
        for (i = 0; i < size; i += 2) {
            r = chunk[0] & 0xF8;
            c = (r << 8) + (r << 3) + (r >> 2) + 1;
            chunk++;
            chunk++;
            chunk++;
            *dst++ = c >> 8;
            *dst++ = c;
        }
    }
}

u8 *func_80010A38_main(s32, void *, void *);
u8 *func_80010AC8_main(void *);
void func_800321B8_main(u8 *p, s32 arg1, UnkStruct_800CD2F8 *out);
void func_80019C00_main(void *data);

void func_80031DF4_main(UnkTexLoad32160 *load) {
    char name[32];
    u8 *chunk;
    s16 id;
    s16 i;
    UnkStruct_800CD2F8 *entry;

    for (chunk = load->unk34; chunk < load->unk30; chunk = func_80010AC8_main(chunk + 4)) {
        chunk = func_80010A38_main(0x50414C31, chunk, load->unk30);
        if (chunk == NULL) {
            break;
        }
        id = func_80011334_main((char *)load, name, (chunk[8] << 8) + chunk[9]);
        for (i = 0; i < 128; i++) {
            if (D_800CD2F8_main[i].unk20 == id && strcmp(D_800CD2F8_main[i].unk00, name) == 0) {
                break;
            }
        }
        if (i == 128) {
            for (i = 0; i < 128; i++) {
                if (D_800CD2F8_main[i].unk20 == 0) {
                    break;
                }
            }
            if (i == 128) {
                return;
            }
            entry = &D_800CD2F8_main[i];
            entry->unk20 = id;
            strcpy(entry->unk00, name);
            entry->unk24 = (s32)load;
            entry->unk1C = 1;
            func_800321B8_main(chunk, (s32)load, entry);
        } else {
            entry = &D_800CD2F8_main[i];
            if (D_800CCF85_main & 2) {
                func_80019C00_main(entry->unk28);
                entry->unk24 = (s32)load;
                func_800321B8_main(chunk, (s32)load, entry);
            }
            entry->unk1C++;
        }
    }
}

UnkStruct_800CD2F8 *func_80032038_main(char *arg0, s16 arg1) {
    char name[0x20];
    u16 id;
    u16 i;

    id = func_80011334_main(arg0, name, arg1);
    for (i = 0; i < 128; i++) {
        if ((u16)D_800CD2F8_main[i].unk20 != 0 && (u16)D_800CD2F8_main[i].unk20 == id && strcmp(D_800CD2F8_main[i].unk00, name) == 0) {
            break;
        }
    }
    if (i == 128) {
        return NULL;
    }
    return &D_800CD2F8_main[i];
}

void func_80032194_main(UnkStruct_800CD2F8 *);

void func_80032104_main(s32 arg0) {
    s16 i;

    for (i = 0; i < 128; i++) {
        if (D_800CD2F8_main[i].unk20 != 0 && D_800CD2F8_main[i].unk24 == arg0) {
            func_80032194_main(&D_800CD2F8_main[i]);
        }
    }
}

void func_80032194_main(UnkStruct_800CD2F8 *arg0) {
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    func_80019C00_main(arg0->unk28);
}

void func_800321B8_main(u8 *p, s32 arg1, UnkStruct_800CD2F8 *out) {
    s16 count;
    u16 *pal;
    s16 i;

    p += 0xA;
    count = (p[0] << 8) + p[1];
    out->unk28 = HuMemAllocTag(count * 2, 0x3A98);
    out->unk1E = count;
    p += 2;
    pal = out->unk28;
    for (i = 0; i < count; i++) {
        pal[i] = ((p[i * 4] & 0xF8) << 8) + ((p[i * 4 + 1] & 0xF8) << 3) + ((p[i * 4 + 2] & 0xF8) >> 2) + (p[i * 4 + 3] >= 0x80 ? 1 : 0);
    }
}

void func_800322AC_main(HmfData_Unk84_Entry2 *arg0) {
    HmfData *hmf;
    s16 i;
    s16 j;

    for (i = 0; i < 128; i++) {
        if (HmfModelData[i].hmf != NULL) {
            hmf = HmfModelData[i].hmf;
            for (j = 0; j < hmf->unk12; j++) {
                if (hmf->unk84[j].unkC == arg0) {
                    hmf->unk84[j].unkC = &D_800A1190_main;
                }
            }
        }
    }
}

void func_8003235C_main(void) {
    s16 i;

    D_800D1714_main = HuMemAlloc(0x600);
    for (i = 0; i < 0x80; i++) {
        D_800D1714_main[i].unk0 = -1;
    }
    func_80032950_main();
}

s16 func_800329B4_main(void *);

s32 HmfAnimCreate(HmfData *hmf, void *data, s32 arg2, char *name) {
    s16 a2 = arg2;

    s16 id;
    s16 i;
    s16 j;
    s16 k;
    UnkStruct_800D1FCC *tex;

    id = func_80011460_main(name);
    for (i = 0; i < 128; i++) {
        if ((u16)D_800D1FCC_main[i].unk22 == id && strcmp(D_800D1FCC_main[i].unk00, name) == 0) {
            break;
        }
    }
    if (i == 128) {
        osSyncPrintf("Can't Find TextureName! EntryAnimMAn\n");
        return -1;
    }
    for (j = 0; j < 128; j++) {
        if (D_800D1714_main[j].unk0 == -1) {
            break;
        }
    }
    if (j == 128) {
        return -1;
    }
    D_800D1714_main[j].unk0 = func_800329B4_main(data);
    D_800D1714_main[j].unk4 = a2;
    D_800D1714_main[j].unk2 = 0;
    D_800D1714_main[j].unk6 = 0;
    D_800D1714_main[j].unkB = 0x10;
    D_800D1714_main[j].unkA = 0;
    tex = &D_800D1FCC_main[i];
    if (hmf != (HmfData *)-1) {
        for (i = 0; i < hmf->unk12; i++) {
            if ((void *)hmf->unk84[i].unkC == tex) {
                hmf->unk84[i].unk9 = j;
            }
        }
    } else {
        for (k = 0; k < 128; k++) {
            if (HmfModelData[k].hmf != NULL && (u8)HmfModelData[k].unk00 == 0) {
                hmf = HmfModelData[k].hmf;
                for (i = 0; i < hmf->unk12; i++) {
                    if ((void *)hmf->unk84[i].unkC == tex) {
                        hmf->unk84[i].unk9 = j;
                    }
                }
            }
        }
    }
    return j;
}

s16 func_80033F8C_main(void);

s16 func_80032694_main(HmfData *hmf, u16 arg1, s16 arg2, char *name) {
    s16 i;
    s16 j;
    s16 id;
    s16 idx;
    UnkStruct_800D1FCC *entry;
    UnkStruct_800D1714 *p;

    id = func_80011460_main(name);
    for (i = 0; i < 128; i++) {
        if ((u16)D_800D1FCC_main[i].unk22 == id && strcmp(D_800D1FCC_main[i].unk00, name) == 0) {
            break;
        }
    }
    if (i == 128) {
        osSyncPrintf("Can't Find TextureName! LinkAnimMAn\n");
        return -1;
    }
    idx = func_80033F8C_main();
    if (idx == -1) {
        return -1;
    }
    p = &D_800D1714_main[idx];
    p->unk0 = D_800D1714_main[arg1].unk0;
    p->unk4 = arg2;
    p->unkA = 0;
    p->unk6 = 0;
    p->unk2 = 0;
    p->unkB = 16;
    D_800D408C_main[p->unk0].unk08++;
    entry = &D_800D1FCC_main[i];
    if (hmf != (HmfData *)-1) {
        for (i = 0; i < hmf->unk12; i++) {
            if (hmf->unk84[i].unkC == (HmfData_Unk84_Entry2 *)entry) {
                hmf->unk84[i].unk9 = idx;
            }
        }
    } else {
        for (j = 0; j < 128; j++) {
            if (HmfModelData[j].hmf != NULL && (u8)HmfModelData[j].unk00 == 0) {
                hmf = HmfModelData[j].hmf;
                for (i = 0; i < hmf->unk12; i++) {
                    if (hmf->unk84[i].unkC == (HmfData_Unk84_Entry2 *)entry) {
                        hmf->unk84[i].unk9 = idx;
                    }
                }
            }
        }
    }
    return idx;
}

typedef struct MinigameInfo {
    /* 0x00 */ s32 overlay;
    /* 0x04 */ u8 type;
    /* 0x06 */ u16 flags; // the low 11 bits are the name's message id
    /* 0x08 */ s16 messages[6];
} MinigameInfo; // sizeof 0x14

// Other files also refer to the fields at 0x04 (D_800A6D44_main) and 0x06 (D_800A6D46_main).
const MinigameInfo D_800A6D40_main[] = {
    { 1, 2, 0x0048, { 0x3200, 0x3201, 0x3202, -1, -1, 0x3203 } },
    { 2, 2, 0x804A, { 0x3204, 0x3205, 0x3206, -1, -1, 0x3207 } },
    { 3, 2, 0x804C, { 0x3208, 0x3209, 0x320A, -1, -1, 0x320B } },
    { 4, 2, 0x804E, { 0x320C, 0x320D, 0x320E, -1, -1, 0x320F } },
    { 5, 2, 0x8050, { 0x3210, 0x3211, 0x3212, -1, -1, 0x3213 } },
    { 6, 2, 0x8052, { 0x3214, 0x3215, 0x3216, -1, -1, 0x3217 } },
    { 7, 2, 0x0054, { 0x3218, 0x3219, 0x321A, 0x321B, 0x321C, 0x321D } },
    { 8, 2, 0x0056, { 0x321E, 0x321F, 0x3220, 0x3221, 0x3222, 0x3223 } },
    { 9, 2, 0x8058, { 0x3224, 0x3225, -1, -1, -1, 0x3226 } },
    { 0xA, 2, 0x805A, { 0x3227, 0x3228, 0x3229, -1, -1, 0x322A } },
    { 0xB, 1, 0x805C, { 0x3300, 0x3301, -1, -1, -1, 0x3302 } },
    { 0xC, 1, 0x805E, { 0x3303, 0x3304, -1, -1, -1, 0x3305 } },
    { 0xD, 1, 0x0060, { 0x3306, 0x3307, -1, -1, -1, 0x3308 } },
    { 0xE, 1, 0x0062, { 0x3309, 0x330A, 0x330B, -1, -1, 0x330C } },
    { 0xF, 1, 0x0064, { 0x330D, 0x330E, -1, -1, -1, 0x330F } },
    { 0x10, 1, 0x8066, { 0x3310, 0x3311, -1, -1, -1, 0x3312 } },
    { 0x11, 1, 0x8068, { 0x3313, 0x3314, -1, -1, -1, 0x3315 } },
    { 0x12, 1, 0x006A, { 0x3316, 0x3317, -1, -1, -1, 0x3318 } },
    { 0x13, 1, 0x806C, { 0x3319, 0x331A, 0x331B, -1, -1, 0x331C } },
    { 0x14, 1, 0x006E, { 0x331D, 0x331E, -1, -1, -1, 0x331F } },
    { 0x15, 0, 0x8070, { 0x3400, 0x3401, -1, -1, -1, 0x3402 } },
    { 0x16, 0, 0x0072, { 0x3403, 0x3404, 0x3405, -1, -1, 0x3406 } },
    { 0x17, 0, 0x0074, { 0x3407, 0x3408, -1, -1, -1, 0x3409 } },
    { 0x18, 0, 0x0076, { 0x340A, 0x340B, -1, -1, -1, 0x340C } },
    { 0x19, 0, 0x8078, { 0x340D, 0x340E, -1, -1, -1, 0x340F } },
    { 0x1A, 3, 0x007A, { 0x3410, 0x3411, -1, -1, -1, 0x3412 } },
    { 0x1B, 0, 0x007C, { 0x3413, 0x3414, -1, -1, -1, 0x3415 } },
    { 0x1C, 0, 0x807E, { 0x3416, 0x3417, -1, -1, -1, 0x3418 } },
    { 0x1D, 0, 0x8080, { 0x3419, 0x341A, -1, -1, -1, 0x341B } },
    { 0x1E, 0, 0xD882, { 0x341C, 0x341D, -1, -1, -1, 0x341E } },
    { 0x1F, 0, 0x0088, { 0x341F, 0x3420, -1, -1, -1, 0x3421 } },
    { 0x20, 0, 0x008A, { 0x3422, 0x3423, -1, -1, -1, 0x3424 } },
    { 0x21, 0, 0x808C, { 0x3425, 0x3426, -1, -1, -1, 0x3427 } },
    { 0x22, 0, 0x808E, { 0x3428, 0x3429, -1, -1, -1, 0x342A } },
    { 0x23, 0, 0x0090, { 0x342B, 0x342C, -1, -1, -1, 0x342D } },
    { 0x24, 0, 0x0092, { 0x342E, 0x342F, -1, -1, -1, 0x3430 } },
    { 0x25, 0, 0x0094, { 0x3431, 0x3432, -1, -1, -1, 0x3433 } },
    { 0x26, 0, 0x8096, { 0x3434, 0x3435, -1, -1, -1, 0x3436 } },
    { 0x27, 0, 0x0098, { 0x3437, 0x3438, -1, -1, -1, 0x3439 } },
    { 0x28, 0, 0x809A, { 0x343A, 0x343B, -1, -1, -1, 0x343C } },
    { 0x29, 3, 0x009C, { 0x3500, 0x3501, -1, -1, -1, 0x3502 } },
    { 0x2A, 3, 0x809E, { 0x3503, 0x3504, -1, -1, -1, 0x3505 } },
    { 0x2B, 3, 0x80A0, { 0x3506, 0x3507, -1, -1, -1, 0x3508 } },
    { 0x2C, 0, 0x00A2, { 0x3509, 0x350A, -1, -1, -1, 0x350B } },
    { 0x2D, 3, 0x80A4, { 0x350C, 0x350D, -1, -1, -1, 0x350E } },
    { 0x2E, 3, 0x80A6, { 0x350F, 0x3510, -1, -1, -1, 0x3511 } },
    { 0x2F, 3, 0x00A8, { 0x3512, 0x3513, -1, -1, -1, 0x3514 } },
    { 0x30, 3, 0x00AA, { 0x3515, 0x3516, -1, -1, -1, 0x3517 } },
    { 0x31, 4, 0x80AC, { 0x3600, 0x3602, -1, -1, -1, 0x3603 } },
    { 0x32, 4, 0x80AE, { 0x3605, 0x3607, -1, -1, -1, 0x3608 } },
    { 0x33, 4, 0x80B0, { 0x360A, 0x360C, -1, -1, -1, 0x360D } },
    { 0x34, 4, 0x00B2, { 0x360F, 0x3611, -1, -1, -1, 0x3612 } },
    { 0x35, 4, 0x80B4, { 0x3614, 0x3616, -1, -1, -1, 0x3617 } },
    { 0x36, 4, 0x00B6, { 0x3619, 0x361B, -1, -1, -1, 0x361C } },
    { 0x37, 4, 0x80B8, { 0x361E, 0x3620, -1, -1, -1, 0x3621 } },
    { 0x38, 4, 0xD8BA, { 0x3623, 0x3625, -1, -1, -1, 0x3626 } },
    { 0x39, 4, 0x80C0, { 0x3628, 0x362A, -1, -1, -1, 0x362B } },
    { 0x3A, 4, 0x00C2, { 0x362D, 0x362F, -1, -1, -1, 0x3630 } },
    { 0x3B, 5, 0x00C4, { 0x3700, 0x3701, -1, -1, -1, 0x3702 } },
    { 0x3C, 5, 0x00C6, { 0x3703, 0x3704, -1, -1, -1, 0x3705 } },
    { 0x3D, 5, 0x00C8, { 0x3706, 0x3707, -1, -1, -1, 0x3708 } },
    { 0x3E, 5, 0x00CA, { 0x3709, 0x370A, -1, -1, -1, 0x370B } },
    { 0x3F, 5, 0x00CC, { 0x370C, 0x370D, -1, -1, -1, 0x370E } },
    { 0x40, 5, 0x00CE, { 0x370F, 0x3710, -1, -1, -1, 0x3711 } },
    { 0x70, 5, 0x00D0, { 0x3200, 0x3201, -1, -1, -1, 0x3203 } },
    { 0x41, 8, 0x00D2, { 0x3800, 0x3801, -1, -1, -1, 0x3802 } },
    { 0x42, 6, 0x00D4, { 0x3200, 0x3201, -1, -1, -1, 0x3203 } },
    { 0x43, 6, 0x00D6, { 0x3200, 0x3201, -1, -1, -1, 0x3203 } },
    { 0x44, 6, 0x00D8, { 0x3200, 0x3201, -1, -1, -1, 0x3203 } },
    { 0x45, 6, 0x00DA, { 0x3200, 0x3201, -1, -1, -1, 0x3203 } },
    { 0x46, 7, 0x58DC, { 0x3807, 0x3808, -1, -1, -1, 0x3809 } },
    { 0x1F, 7, 0x00E2, { 0x380E, 0x380F, -1, -1, -1, 0x3810 } },
    { -1, 0, 0x0000, { -1, -1, -1, -1, -1, -1 } },
};

// Zero padding up to the 16-byte boundary where the next file's constants start.
const s32 D_800A72F4_main[3] = { 0, 0, 0 };

void func_80032950_main(void) {
    s16 i;

    D_800D408C_main = HuMemAlloc(0x300);
    for (i = 0; i < 0x20; i++) {
        D_800D408C_main[i].unk0C = NULL;
    }
}

s16 func_800329B4_main(void *arg0) {
    u8 *data = arg0;
    UnkStruct_800D408C *anim;
    UnkStruct_800D408C_Tex *tex;
    UnkStruct_800D408C_Frame *frame;
    u8 *p;
    u8 *src;
    u8 *img;
    s16 id;
    s16 i;
    s16 j;
    s16 count;
    s16 w;
    s16 h;
    s16 n;
    s16 total;
    s16 dur;
    s16 v;
    s16 bpp;
    s32 npal;

    for (id = 0; id < 32; id++) {
        if (D_800D408C_main[id].unk0C == NULL) {
            break;
        }
    }
    if (id == 32) {
        return -1;
    }
    anim = &D_800D408C_main[id];
    anim->unk06 = (data[0x18] << 8) + data[0x19];
    bpp = anim->unk06 & 0xFF;
    anim->unk04 = npal = data[0x1A];
    p = data + (data[0xD] << 16) + (data[0xE] << 8) + data[0xF];
    if (bpp < 9) {
        if (npal >= 2 && !(anim->unk06 & 0x8000)) {
            npal *= 2;
            anim->unk14 = HuMemAllocTag(npal, id + 20000);
            bcopy(p, anim->unk14, npal);
        } else {
            anim->unk04 = 0;
            anim->unk14 = NULL;
        }
    } else {
        anim->unk04 = 0;
        anim->unk14 = NULL;
    }
    anim->unk00 = count = (data[0x10] << 8) + data[0x11];
    anim->unk0C = HuMemAllocTag(count * sizeof(UnkStruct_800D408C_Tex), id + 20000);
    p = data + (data[1] << 16) + (data[2] << 8) + data[3];
    for (i = 0; i < count; i++, p += 12) {
        tex = &anim->unk0C[i];
        img = data + (p[1] << 16) + (p[2] << 8) + p[3];
        w = tex->unk0 = (p[4] << 8) + p[5];
        h = tex->unk2 = (p[6] << 8) + p[7];
        tex->unk4 = (p[8] << 8) + p[9];
        tex->unk6 = (p[10] << 8) + p[11];
        tex->unk10 = HuMemAllocTag(w * h * bpp / 8, id + 20000);
        bcopy(img, tex->unk10, w * h * bpp / 8);
        tex->unkC = anim->unk14;
        tex->unk8 = anim->unk04;
    }
    anim->unk02 = n = (data[0x12] << 8) + data[0x13];
    if (n != 0) {
        anim->unk10 = HuMemAllocTag(n * sizeof(UnkStruct_800D408C_Entry), id + 20000);
        p = data + (data[5] << 16) + (data[6] << 8) + data[7];
        for (i = 0; i < n; i++) {
            src = data + (p[i * 4 + 1] << 16) + (p[i * 4 + 2] << 8) + p[i * 4 + 3];
            anim->unk10[i].unk0 = v = (src[0] << 8) + src[1];
            anim->unk10[i].unk4 = HuMemAllocTag(v * sizeof(UnkStruct_800D408C_Frame), id + 20000);
            src += 2;
            total = 0;
            for (j = 0; j < v; j++, src += 7) {
                frame = &anim->unk10[i].unk4[j];
                frame->unk0 = (src[0] << 8) + src[1];
                frame->unk2 = dur = (src[2] << 8) + src[3];
                if (dur > 0) {
                    total += dur;
                }
                frame->unk4 = src[4];
                frame->unk5 = src[5];
                frame->unk6 = src[6];
            }
            anim->unk10[i].unk2 = total;
        }
    } else {
        anim->unk02 = 1;
        anim->unk10 = HuMemAllocTag(sizeof(UnkStruct_800D408C_Entry), id + 20000);
        anim->unk10->unk0 = v = count;
        anim->unk10->unk4 = HuMemAllocTag(v * sizeof(UnkStruct_800D408C_Frame), id + 20000);
        for (j = 0; j < v; j++) {
            frame = &anim->unk10->unk4[j];
            frame->unk0 = j;
            frame->unk2 = 1;
            frame->unk5 = 0;
            frame->unk4 = 0;
            frame->unk6 = 0;
        }
        anim->unk10->unk2 = v;
    }
    D_800D408C_main[id].unk08 = 1;
    return id;
}


void func_80032FC0_main(s16 arg0, s32 arg1, s32 arg2) {
    UnkStruct_800D1714 *p = &D_800D1714_main[arg0];

    p->unkA = arg2 | (p->unkA & ~arg1);
}

void func_80032FF8_main(s32 arg0, u8 arg1) {
    UnkStruct_800D1714 *p = &D_800D1714_main[(s16)arg0];

    p->unk4 = arg1;
    p->unk2 = 0;
    p->unk6 = 0;
}

void func_8003302C_main(s32 arg0, u8 arg1) {
    UnkStruct_800D1714 *p = &D_800D1714_main[(s16)arg0];
    UnkStruct_800D408C_Entry *e;

    p->unk2 = arg1;
    e = &D_800D408C_main[p->unk0].unk10[p->unk4];
    if (e->unk0 <= arg1) {
        p->unk2 = arg1 % e->unk0;
    }
    p->unk6 = 0;
    p->unkB = 16;
}

u8 func_800330D4_main(s16 arg0) {
    UnkStruct_800D1714 *p = &D_800D1714_main[arg0];
    UnkStruct_800D408C_Entry *e = &D_800D408C_main[p->unk0].unk10[p->unk4];

    return e->unk0;
}

void func_80033128_main(u16 arg0) {
    s16 i;
    s16 j;
    UnkStruct_800D1714 *p;
    UnkStruct_800D1714 *q;
    UnkStruct_800D408C_Entry *e;

    for (i = 0; i < 0x80; i++) {
        if (D_800D1714_main[i].unk0 == -1 || (D_800D1714_main[i].unkA & 4)) {
            continue;
        }
        p = &D_800D1714_main[i];
        if (p->unkA & 1) {
            continue;
        }
        e = &D_800D408C_main[p->unk0].unk10[p->unk4];
        for (j = 0; j < arg0; j++) {
            p->unk6 += p->unkB;
            while (p->unk6 >= e->unk4[p->unk2].unk2 * 16) {
                p->unk6 -= e->unk4[p->unk2].unk2 * 16;
                p->unk2++;
                if (e->unk0 <= p->unk2) {
                    if ((p->unkA & 2) || e->unk4[p->unk2 - 1].unk2 != -1) {
                        p->unk2--;
                    } else {
                        p->unk2 = 0;
                        p->unk6 = 0;
                    }
                }
            }
        }
    }
}

void func_800332D4_main(s16 arg0, f32 arg1) {
    D_800D1714_main[arg0].unkB = arg1 * 16.0f;
}

void func_80033354_main(s16 arg0) {
    UnkStruct_800D1714 *p = &D_800D1714_main[arg0];

    if (p->unk0 != -1) {
        func_800333B0_main(p->unk0);
        p->unk0 = -1;
    }
}

void func_800333B0_main(s16 arg0) {
    if (D_800D408C_main[arg0].unk0C != NULL) {
        D_800D408C_main[arg0].unk08--;
        if (D_800D408C_main[arg0].unk08 == 0) {
            func_80019C68_main(arg0 + 20000);
            D_800D408C_main[arg0].unk0C = NULL;
        }
    }
}

void func_80033430_main(s16 arg0) {
    func_80033354_main(arg0);
}

void func_80019C68_main(s16 arg0);

void func_80033450_main(void) {
    s16 i;

    for (i = 0; i < 32; i++) {
        if (D_800D408C_main[i].unk0C != NULL) {
            D_800D408C_main[i].unk0C = NULL;
            func_80019C68_main(i + 20000);
        }
    }
    for (i = 0; i < 128; i++) {
        D_800D1714_main[i].unk0 = -1;
    }
}

void func_80019C68_main(s16 arg0);

void func_80033510_main(void) {
    s16 i;

    for (i = 0; i < 128; i++) {
        D_800D1FCC_main[i].unk22 = 0;
    }
    for (i = 0; i < 128; i++) {
        D_800CD2F8_main[i].unk20 = 0;
    }
    func_80019C68_main(15000);
}

void func_800335BC_main(char *name, u16 *out) {
    u16 id = func_80011460_main(name);
    u16 i;
    UnkStruct_800D1FCC *entry;

    for (i = 0; i < 128; i++) {
        if ((u16)D_800D1FCC_main[i].unk22 == id && strcmp(D_800D1FCC_main[i].unk00, name) == 0) {
            break;
        }
    }
    if (i != 128) {
        entry = D_800D1FCC_main;
        out[0] = entry[i].unk24;
        out[1] = entry[i].unk26;
    }
}

extern Gfx *gMainGfxPos;

typedef struct UnkStruct_80033694_Tex {
    /* 0x00 */ char unk00[0x28];
    /* 0x28 */ void *unk28;
    /* 0x2C */ char unk2C[4];
    /* 0x30 */ struct UnkStruct_80033694_Tex *unk30;
} UnkStruct_80033694_Tex;

typedef struct UnkStruct_80033694_Entry {
    /* 0x00 */ char unk0[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ char unk5[4];
    /* 0x09 */ u8 unk9;
    /* 0x0A */ char unkA[2];
    /* 0x0C */ UnkStruct_80033694_Tex *unkC;
} UnkStruct_80033694_Entry; // size: 0x10

typedef struct UnkStruct_80033694 {
    /* 0x00 */ char unk00[0x12];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char unk14[0x70];
    /* 0x84 */ UnkStruct_80033694_Entry *unk84;
} UnkStruct_80033694;

void func_80033694_main(UnkStruct_80033694 *hmf) {
    UnkStruct_800D1714 *p;
    UnkStruct_800D408C *q;
    UnkStruct_80033694_Tex *tex;
    s16 i;
    s32 id;
    s32 frame;
    UnkStruct_800D408C_Entry *e;
    s32 no;

    for (i = 0; i < hmf->unk12; i++) {
        if (hmf->unk84[i].unk3 == -1) {
            continue;
        }
        no = hmf->unk84[i].unk9;
        if (!(no & 0x80)) {
            if (D_800D1714_main[no].unk0 != -1) {
                p = &D_800D1714_main[no];
                id = D_800D1714_main[no].unk0;
                e = &D_800D408C_main[id].unk10[p->unk4];
                frame = e->unk4[p->unk2].unk0;
                q = &D_800D408C_main[id];
                id = frame;
                if (id != -1) {
                    gSPSegment(gMainGfxPos++, hmf->unk84[i].unk3, osVirtualToPhysical(q->unk0C[id].unk10));
                    if (D_800D408C_main[p->unk0].unk14 != 0) {
                        gSPSegment(gMainGfxPos++, hmf->unk84[i].unk4, osVirtualToPhysical(q->unk0C[id].unkC));
                    }
                    continue;
                }
            }
        }
        tex = hmf->unk84[i].unkC;
        gSPSegment(gMainGfxPos++, hmf->unk84[i].unk3, osVirtualToPhysical(tex->unk28));
        if (tex->unk30 != 0) {
            gSPSegment(gMainGfxPos++, hmf->unk84[i].unk4, osVirtualToPhysical(tex->unk30->unk28));
            // Does nothing, but the original's register choice needs these two extra reads
            if (hmf->unk84[i].unk3 && hmf->unk84[i].unk4) {}
        }
    }
}

typedef struct UnkStruct_80033910_Entry {
    /* 0x00 */ char unk0[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ char unk4[5];
    /* 0x09 */ u8 unk9;
    /* 0x0A */ char unkA[6];
} UnkStruct_80033910_Entry; // size: 0x10

typedef struct UnkStruct_80033910 {
    /* 0x00 */ char unk00[0x12];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char unk14[0x70];
    /* 0x84 */ UnkStruct_80033910_Entry *unk84;
} UnkStruct_80033910;

void func_80033910_main(UnkStruct_80033910 *arg0) {
    s16 i;

    for (i = 0; i < arg0->unk12; i++) {
        if (arg0->unk84[i].unk3 != -1) {
            arg0->unk84[i].unk9 |= 0x80;
        }
    }
}

void func_80033970_main(UnkStruct_80033910 *arg0) {
    s16 i;

    for (i = 0; i < arg0->unk12; i++) {
        if (arg0->unk84[i].unk3 != -1) {
            arg0->unk84[i].unk9 &= 0x7F;
        }
    }
}

typedef struct UnkMtnTexRef {
    /* 0x00 */ char unk0[9];
    /* 0x09 */ u8 unk9;
    /* 0x0A */ char unkA[2];
    /* 0x0C */ UnkStruct_800D1FCC *unkC;
} UnkMtnTexRef; // size: 0x10

typedef struct UnkMtnHmf {
    /* 0x00 */ char unk00[0xE];
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ char unk10[2];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char unk14[0x16];
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ char unk2C[4];
    /* 0x30 */ u8 *unk30;
    /* 0x34 */ u8 *unk34;
    /* 0x38 */ char unk38[0x4C];
    /* 0x84 */ UnkMtnTexRef *unk84;
    /* 0x88 */ char unk88[0x40];
    /* 0xC8 */ u8 *unkC8;
} UnkMtnHmf;

s16 func_80033D0C_main(s32 arg0, u8 *data);

s32 func_800339D0_main(UnkMtnHmf *hmf) {
    u8 buf[32];
    u8 *chunk;
    u8 *p;
    u8 *q;
    s16 count;
    s16 i;
    s16 n;
    s16 idx;
    s16 id;
    s16 k;
    UnkMtnTexRef *ref;
    UnkStruct_800D1FCC *tex;

    count = 0;
    chunk = hmf->unk34;
    while (1) {
        chunk = func_80010A38_main(0x4D544E31, chunk, hmf->unk30);
        if (chunk == NULL) {
            break;
        }
        p = chunk + 13;
        n = chunk[10];
        for (i = 0; i < n; i++) {
            q = p;
            p += (p[0] << 8) + p[1] + 2;
            if (q[2] == 'V' && q[3] == 'X') {
                q += 4;
                idx = func_80033F8C_main();
                if (idx == -1) {
                    break;
                }
                buf[count] = idx;
                D_800D1714_main[idx].unk0 = func_80033D0C_main((s32)hmf, q);
                D_800D1714_main[idx].unk4 = 0;
                D_800D1714_main[idx].unk2 = 0;
                D_800D1714_main[idx].unk6 = 0;
                D_800D1714_main[idx].unkB = 0x10;
                D_800D1714_main[idx].unkA = 4;
                D_800D408C_main[D_800D1714_main[idx].unk0].unk08 = 1;
                ref = &hmf->unk84[(q[2] << 8) + q[3]];
                id = ref->unkC->unk22;
                for (k = 0; k < 128; k++) {
                    if ((u16)D_800D1FCC_main[k].unk22 == id && strcmp(D_800D1FCC_main[k].unk00, ref->unkC->unk00) == 0) {
                        break;
                    }
                }
                tex = &D_800D1FCC_main[k];
                for (k = 0; k < hmf->unk12; k++) {
                    if (hmf->unk84[k].unkC == tex) {
                        hmf->unk84[k].unk9 = idx;
                    }
                }
                count++;
            }
        }
        chunk = func_80010AC8_main(chunk + 4);
    }
    if (count == 0) {
        hmf->unkC8 = NULL;
        return 0;
    }
    hmf->unkC8 = HuMemAllocTag(count, hmf->unk0E + 1);
    for (k = 0; k < count; k++) {
        hmf->unkC8[k] = buf[k];
    }
    hmf->unk2A = count;
    return 1;
}

s16 func_80033FEC_main(void);

s16 func_80033D0C_main(s32 arg0, u8 *data) {
    UnkStruct_800D408C *b;
    UnkStruct_800D408C_Frame *f = NULL;
    UnkStruct_800D408C_Tex *t;
    UnkStruct_800D1FCC *src;
    u8 *p;
    s16 id;
    s16 count;
    s16 tag;
    s16 i;
    s16 total;

    id = func_80033FEC_main();
    if (id == -1) {
        return -1;
    }
    b = &D_800D408C_main[id];
    b->unk00 = count = (data[4] << 8) + data[5];
    b->unk0C = HuMemAllocTag(count * sizeof(UnkStruct_800D408C_Tex), tag = id + 20000);
    p = data + 6;
    b->unk06 = (data[0x18] << 8) + data[0x19];
    b->unk02 = 1;
    b->unk10 = HuMemAllocTag(sizeof(UnkStruct_800D408C_Entry), tag);
    b->unk10->unk0 = count + 1;
    b->unk10->unk4 = HuMemAllocTag((count + 1) * sizeof(UnkStruct_800D408C_Frame), tag);
    total = 0;
    for (i = 0; i < count; i++, p += 4) {
        t = &b->unk0C[i];
        f = &b->unk10->unk4[i];
        src = func_80031A08_main(arg0, (p[0] << 8) + p[1]);
        t->unk0 = src->unk24;
        t->unk2 = src->unk26;
        t->unk6 = 0;
        t->unk4 = 0;
        t->unk10 = src->unk28;
        f->unk0 = i;
        f->unk2 = (p[2] << 8) + p[3];
        if (f->unk2 == 0) {
            f->unk2 = 1;
        }
        if (f->unk2 > 0) {
            total += f->unk2;
        }
        f->unk4 = f->unk5 = f->unk6 = 0;
        if (src->unk1C == 2) {
            t->unk8 = src->unk30->unk1E;
            t->unkC = src->unk30->unk28;
        }
    }
    f++;
    f->unk0 = 0;
    f->unk2 = -1;
    b->unk10->unk2 = total;
    b->unk04 = b->unk0C->unk8;
    b->unk14 = b->unk0C->unkC;
    return id;
}

s16 func_80033F8C_main(void) {
    s16 i;

    for (i = 0; i < 0x80; i++) {
        if (D_800D1714_main[i].unk0 == -1) {
            return i;
        }
    }
    return -1;
}

s16 func_80033FEC_main(void) {
    s16 i;

    for (i = 0; i < 0x20; i++) {
        if (D_800D408C_main[i].unk0C == NULL) {
            return i;
        }
    }
    return -1;
}

void func_80034048_main(s16 idx, s16 count) {
    UnkStruct_800D1714 *p;
    UnkStruct_800D408C_Entry *e;
    s16 j;

    if (D_800D1714_main[idx].unk0 == -1) {
        return;
    }
    p = &D_800D1714_main[idx];
    e = &D_800D408C_main[p->unk0].unk10[p->unk4];
    p->unk2 = 0;
    p->unk6 = 0;
    for (j = 0; j < count; j++) {
        p->unk6++;
        while (p->unk6 >= e->unk4[p->unk2].unk2) {
            p->unk6 -= e->unk4[p->unk2].unk2;
            p->unk2++;
            if (e->unk0 <= p->unk2) {
                if ((p->unkA & 2) || e->unk4[p->unk2 - 1].unk2 != -1) {
                    p->unk2--;
                } else {
                    p->unk2 = 0;
                    p->unk6 = 0;
                }
            }
        }
    }
}

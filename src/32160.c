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

const s32 D_800A6D40_main = 1;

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

INCLUDE_RODATA("asm/nonmatchings/32160", D_800A6D44_main);

const s16 D_800A6D4C_main[] = { 12802, -1 };

const s16 D_800A6D50_main[] = {
    -1, 12803, 0, 2, 512, -32694, 12804, 12805, 12806, -1, -1, 12807, 0, 3, 512, -32692, 12808, 12809,
    12810, -1, -1, 12811, 0, 4, 512, -32690, 12812, 12813, 12814, -1, -1, 12815, 0, 5, 512, -32688, 12816,
    12817, 12818, -1, -1, 12819, 0, 6, 512, -32686, 12820, 12821, 12822, -1, -1, 12823, 0, 7, 512, 84,
    12824, 12825, 12826, 12827, 12828, 12829, 0, 8, 512, 86, 12830, 12831, 12832, 12833, 12834, 12835, 0,
    9, 512, -32680, 12836, 12837, -1, -1, -1, 12838, 0, 10, 512, -32678, 12839, 12840, 12841, -1, -1,
    12842, 0, 11, 256, -32676, 13056, 13057, -1, -1, -1, 13058, 0, 12, 256, -32674, 13059, 13060, -1, -1,
    -1, 13061, 0, 13, 256, 96, 13062, 13063, -1, -1, -1, 13064, 0, 14, 256, 98, 13065, 13066, 13067, -1,
    -1, 13068, 0, 15, 256, 100, 13069, 13070, -1, -1, -1, 13071, 0, 16, 256, -32666, 13072, 13073, -1, -1,
    -1, 13074, 0, 17, 256, -32664, 13075, 13076, -1, -1, -1, 13077, 0, 18, 256, 106, 13078, 13079, -1, -1,
    -1, 13080, 0, 19, 256, -32660, 13081, 13082, 13083, -1, -1, 13084, 0, 20, 256, 110, 13085, 13086, -1,
    -1, -1, 13087, 0, 21, 0, -32656, 13312, 13313, -1, -1, -1, 13314, 0, 22, 0, 114, 13315, 13316, 13317,
    -1, -1, 13318, 0, 23, 0, 116, 13319, 13320, -1, -1, -1, 13321, 0, 24, 0, 118, 13322, 13323, -1, -1,
    -1, 13324, 0, 25, 0, -32648, 13325, 13326, -1, -1, -1, 13327, 0, 26, 768, 122, 13328, 13329, -1, -1,
    -1, 13330, 0, 27, 0, 124, 13331, 13332, -1, -1, -1, 13333, 0, 28, 0, -32642, 13334, 13335, -1, -1, -1,
    13336, 0, 29, 0, -32640, 13337, 13338, -1, -1, -1, 13339, 0, 30, 0, -10110, 13340, 13341, -1, -1, -1,
    13342, 0, 31, 0, 136, 13343, 13344, -1, -1, -1, 13345, 0, 32, 0, 138, 13346, 13347, -1, -1, -1, 13348,
    0, 33, 0, -32628, 13349, 13350, -1, -1, -1, 13351, 0, 34, 0, -32626, 13352, 13353, -1, -1, -1, 13354,
    0, 35, 0, 144, 13355, 13356, -1, -1, -1, 13357, 0, 36, 0, 146, 13358, 13359, -1, -1, -1, 13360, 0, 37,
    0, 148, 13361, 13362, -1, -1, -1, 13363, 0, 38, 0, -32618, 13364, 13365, -1, -1, -1, 13366, 0, 39, 0,
    152, 13367, 13368, -1, -1, -1, 13369, 0, 40, 0, -32614, 13370, 13371, -1, -1, -1, 13372, 0, 41, 768,
    156, 13568, 13569, -1, -1, -1, 13570, 0, 42, 768, -32610, 13571, 13572, -1, -1, -1, 13573, 0, 43, 768,
    -32608, 13574, 13575, -1, -1, -1, 13576, 0, 44, 0, 162, 13577, 13578, -1, -1, -1, 13579, 0, 45, 768,
    -32604, 13580, 13581, -1, -1, -1, 13582, 0, 46, 768, -32602, 13583, 13584, -1, -1, -1, 13585, 0, 47,
    768, 168, 13586, 13587, -1, -1, -1, 13588, 0, 48, 768, 170, 13589, 13590, -1, -1, -1, 13591, 0, 49,
    1024, -32596, 13824, 13826, -1, -1, -1, 13827, 0, 50, 1024, -32594, 13829, 13831, -1, -1, -1, 13832,
    0, 51, 1024, -32592, 13834, 13836, -1, -1, -1, 13837, 0, 52, 1024, 178, 13839, 13841, -1, -1, -1,
    13842, 0, 53, 1024, -32588, 13844, 13846, -1, -1, -1, 13847, 0, 54, 1024, 182, 13849, 13851, -1, -1,
    -1, 13852, 0, 55, 1024, -32584, 13854, 13856, -1, -1, -1, 13857, 0, 56, 1024, -10054, 13859, 13861,
    -1, -1, -1, 13862, 0, 57, 1024, -32576, 13864, 13866, -1, -1, -1, 13867, 0, 58, 1024, 194, 13869,
    13871, -1, -1, -1, 13872, 0, 59, 1280, 196, 14080, 14081, -1, -1, -1, 14082, 0, 60, 1280, 198, 14083,
    14084, -1, -1, -1, 14085, 0, 61, 1280, 200, 14086, 14087, -1, -1, -1, 14088, 0, 62, 1280, 202, 14089,
    14090, -1, -1, -1, 14091, 0, 63, 1280, 204, 14092, 14093, -1, -1, -1, 14094, 0, 64, 1280, 206, 14095,
    14096, -1, -1, -1, 14097, 0, 112, 1280, 208, 12800, 12801, -1, -1, -1, 12803, 0, 65, 2048, 210, 14336,
    14337, -1, -1, -1, 14338, 0, 66, 1536, 212, 12800, 12801, -1, -1, -1, 12803, 0, 67, 1536, 214, 12800,
    12801, -1, -1, -1, 12803, 0, 68, 1536, 216, 12800, 12801, -1, -1, -1, 12803, 0, 69, 1536, 218, 12800,
    12801, -1, -1, -1, 12803, 0, 70, 1792, 22748, 14343, 14344, -1, -1, -1, 14345, 0, 31, 1792, 226,
    14350, 14351, -1, -1, -1, 14352, -1, -1, 0, 0, -1, -1, -1, -1, -1, -1, 0, 0, 0, 0, 0, 0,
};

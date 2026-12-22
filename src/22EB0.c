#include "common.h"
#include "mallocblock.h"

extern Gfx *gMainGfxPos;
extern u8 D_800CC0A8_main;
extern s32 D_800A0AE8_main[];
extern u32 D_800D1F74_main;
extern Gfx D_800A0A80_main[];
extern u8 D_800CE1C6_main;
void func_8002C0EC_main(s32 arg0, s16 arg1);
void func_8002B104_main(HmfData *, s16);

void func_80018544_main(s32, s32);
void func_80019C00_main(void *data);
void func_80022660_main(HmfData *);
extern s16 D_800CDD6A_main;
extern u16 D_800D5204_main;
extern f32 D_800D2120_main;
extern s16 D_800A1160_main;
extern s16 D_800A0A78_main;
extern s16 D_800CE2B4_main;
s32 func_8002D5B0_main(D_800CCF58_main_Struct *, s32);
s32 func_8002DF2C_main(D_800CCF58_main_Struct *, void *);

typedef struct {
    /* 0x00 */ char unk00[9];
    /* 0x09 */ u8 unk09;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18[1];
} UnkSprFileHeader;
typedef struct {
    /* 0x00 */ u8 n;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ s16 idx[4];
    /* 0x0C */ f32 x;
    /* 0x10 */ f32 y;
    /* 0x14 */ f32 z;
} HmfFace;
s32 func_80011460_main(const char *arg0);
void func_80030030_main(f32 arg0);
void func_80089980_main(Mtx *, Mtx *);
void func_80024DF0_main(HmfData *, s16, Mtx *, Mtx *);
s16 func_8002C834_main(HmfData *, const char *);
void func_8002C960_main(HmfData *, s16, HmfData *);
void func_8002FE08_main(s16, s16, s32, s16, s16, s16);
s32 func_8002D2D8_main(void *, HmfData *);
s32 func_8002D3D0_main(s32 arg0, u8 *data, s16 slot);

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ char unk1[7];
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ char unkA[2];
    /* 0x0C */ f32 unkC;
} UnkStruct_800D2070;

extern UnkStruct_800D2070 *D_800D2070_main[];
extern u8 D_800D2008_main;
extern void *D_800D6A98_main[];
extern void *D_800CD1B8_main[];
extern Gfx *D_800D1F38_main[];

extern u16 D_800D1FEE_main;
extern u16 D_800C9528_main;
extern u16 D_800D5306_main;
extern u8 D_800A0AD0_main[];
extern void *D_800CC0BC_main;
extern s32 D_800CE1D4_main;
extern u8 D_800CB8B0_main;
extern u8 D_800D10F0_main;
extern f32 D_800D5410_main;
extern f32 D_800D51FC_main;
extern u8 D_800CDA84_main;
extern u8 D_800D41C4_main;
extern u8 D_800D0599_main;
extern s16 D_800D6B64_main;
extern s16 D_800CC0B6_main;
void HmfLightInit(void);
void func_80031560_main(void);
void func_80030040_main(void);

void func_800222B0_main(HuAllocFunc malloc, HuFreeFunc free, u16 arg2, u16 arg3, u16 arg4, u8 arg5) {
    s16 i;

    D_800D1FF0_main = arg5;
    D_800D2008_main = 0;
    HuMemInit(malloc, free);
    D_800D1FEE_main = arg2;
    D_800C9528_main = arg4;
    D_800D5306_main = arg3;
    for (i = 0; i < arg5; i++) {
        D_800D6A98_main[i] = HuMemAlloc(arg2 * 16);
        D_800CD1B8_main[i] = HuMemAlloc(arg4 * 64);
        D_800D1F38_main[i] = HuMemAlloc(arg3 * 8);
    }
    for (i = 0; i < 8; i++) {
        D_800D2070_main[i] = HuMemAlloc(D_800A0AD0_main[i] * 8);
    }
    D_800CC0BC_main = HuMemAlloc(0x8400);
    D_800CE1D4_main = 0;
    HmfLightInit();
    func_80031560_main();
    func_80030040_main();
    D_800CB8B0_main = 1;
    D_800D10F0_main = 2;
    D_800D5410_main = 1.0f;
    D_800D51FC_main = 1.0f;
    D_800CE1C6_main = 0;
    D_800CDA84_main = 0xFF;
    D_800D41C4_main = 0xFF;
    D_800D0599_main = 0xFF;
    D_800D6B64_main = 950;
    D_800CC0B6_main = 1000;
    D_800CC0A8_main = 1;
}

typedef struct {
    /* 0x00 */ char unk00[0x60];
} UnkStruct_800D1408; // size 0x60

extern u16 D_800D20EE_main;
extern void *D_800D5308_main;
extern void *MTXBuf;
extern Gfx *D_800D1FF8_main;
extern UnkStruct_800D1408 D_800D1408_main[];
extern UnkStruct_800D1408 *D_800CE20C_main;
extern s16 D_800CE1CE_main;
extern s16 MTXBufNum;
extern s16 D_800D1FD8_main;
extern s16 D_800D6A92_main;
extern u8 D_800CE19A_main;
void func_800123F4_main(void);
void HmfLightClose(void);

void func_800224BC_main(void) {
    HuMemCleanUp();
    if (D_800D20EE_main != 0) {
        D_800D5308_main = D_800D6A98_main[D_800D2008_main];
        MTXBuf = D_800CD1B8_main[D_800D2008_main];
        D_800D1FF8_main = gMainGfxPos = D_800D1F38_main[D_800D2008_main];
        D_800CE20C_main = &D_800D1408_main[D_800D2008_main];
        if (++D_800D2008_main >= D_800D1FF0_main) {
            D_800D2008_main = 0;
        }
        HmfLightClose();
        D_800CE1CE_main = 0;
        MTXBufNum = 0;
        D_800D1FD8_main = 0;
        D_800D6A92_main = 0;
        D_800CE19A_main = 0;
        func_800123F4_main();
        D_800D20AC_main++;
    }
}

extern s16 D_800D6AC8_main[];
extern s16 D_800D5564_main;

void func_800225D4_main(void) {
    s16 i;

    for (i = 0; i < 8; i++) {
        D_800D6AC8_main[i] = 2;
        D_800D2070_main[i]->unk0 = 1;
        D_800D2070_main[i]->unk9 = 0;
        D_800D2070_main[i]->unk8 = 0;
        D_800D2070_main[i]->unkC = 200000.0f;
    }
    D_800D5564_main = 0;
}

extern s32 D_800C9940_main;
extern s32 D_800D0440_main;
extern u64 D_800CE2F0_main;
extern u64 D_800D1FD0_main;
extern Light *D_800CB8A8_main;
extern u16 D_800D1F78_main;
extern u16 D_800D1FE2_main;
extern u16 D_800CDA76_main;
extern u16 D_800CDA86_main;
extern u16 D_800CE170_main;
extern u16 D_800CDD5A_main;
extern Gfx *D_800D6A88_main;
extern u8 D_800D5544_main;
extern s32 D_800CC0AC_main;
extern u16 D_800D5562_main;
void func_80022F08_main(HmfData *hmf);
void func_80022FF4_main(HmfData *hmf);
void func_800230F8_main(HmfData *hmf);
void func_80030208_main(HmfData *hmf);
void HmfLightReset(void);
void func_8002D094_main(Gfx **gfx, s16 n, u32 color);
void func_800257BC_main(HmfData *hmf, s16 idx);

void func_80022660_main(HmfData *hmf) {
    s16 savedVtxNum;
    s16 maxGfx;
    Gfx *savedGfx;
    void *savedVtx;
    HmfModelData_Unk64_Unk60_Struct *model;
    Gfx *gfxBuf;
    Gfx *subBuf;
    s32 size;
    s32 flags;
    s16 vtxNum;
    s16 i;
    s16 j;
    s32 gfxSize;
    Vtx *vtx;
    u16 *buf;

    maxGfx = 0;
    if (hmf->unk10 == 0 || hmf->unk14 == 0) {
        return;
    }
    savedGfx = gMainGfxPos;
    savedVtx = D_800D5308_main;
    savedVtxNum = D_800CE1CE_main;
    hmf->unk3C = HuMemAllocTag(hmf->unk10 * 4, D_800CDD6A_main);
    subBuf = HuMemAlloc(200);
    size = hmf->unk1C * 4 + hmf->unk10 * 8;
    D_800D5308_main = HuMemAlloc(size * 16);
    if (hmf->unkB4 != 0 || (D_800C9940_main & 0x400000)) {
        if (hmf->unk5C != NULL) {
            HuMemFree(hmf->unk5C);
        }
        hmf->unk5C = HuMemAlloc(hmf->unk14 * 2);
        hmf->unk28 = 0;
    }
    if (D_800D5308_main == NULL) {
        D_800D5308_main = hmf->unk40 = (void *)(D_800CE1CE_main << 4);
    }
    i = 0;
    for (j = 0; i < hmf->unk12; i++) {
        if (hmf->unk84[i].unkC->unk_1F & 1) {
            j++;
            break;
        }
    }
    gfxSize = hmf->unk1C * (j == 0 ? 32 : 128);
    gfxBuf = HuMemAlloc(gfxSize + 4000);
    if (gfxBuf == NULL) {
        gfxBuf = gMainGfxPos;
    }
    if (hmf->unkCC != NULL) {
        for (i = 0; i < hmf->unk10; i++) {
            if ((*hmf->unkCC)[i] != NULL) {
                func_80019C00_main((*hmf->unkCC)[i]);
            }
        }
        HuMemFree(*hmf->unkCC);
        HuMemFree(hmf->unkCC);
        hmf->unkCC = NULL;
    }
    func_80022F08_main(hmf);
    D_800CE1CE_main = 0;
    D_800D5562_main = 0;
    HmfLightReset();
    func_800230F8_main(hmf);
    model = hmf->unk60;
    for (i = 0; i < hmf->unk10; i++, model++) {
        gMainGfxPos = gfxBuf;
        D_800D6A88_main = subBuf;
        D_800D5544_main = 0;
        vtxNum = D_800CE1CE_main;
        D_800CDD5A_main = D_800CE170_main = D_800CDA86_main = 0;
        D_800D1FD0_main = D_800CE2F0_main = 0xFFFFFFFF;
        D_800D0440_main = 0;
        func_8002D094_main(&gMainGfxPos, 1, 0);
        if (D_800C9940_main & 0x200) {
            gSPLight(gMainGfxPos++, D_800CB8A8_main, *(s16 *)D_800CE1D4_main + 1);
            D_800D1F78_main = D_800CB8A8_main->l.col[0];
            D_800D1FE2_main = D_800CB8A8_main->l.col[1];
            D_800CDA76_main = D_800CB8A8_main->l.col[2];
        }
        flags = model->unk50;
        model->unk28 = D_800CE1CE_main;
        model->unk2C = D_800D5562_main;
        model->unk50 &= ~0x06000000;
        func_800257BC_main(hmf, i);
        flags &= 0x06000000;
        if (flags) {
            model->unk50 |= flags;
        }
        model->unk2A = D_800CE1CE_main - model->unk28;
        model->unk2E = D_800D5562_main - model->unk2C;
        gSPEndDisplayList(gMainGfxPos++);
        model->unk60 = D_800D0440_main;
        if (D_800D6A88_main == subBuf) {
            size = (gMainGfxPos - gfxBuf) * sizeof(Gfx);
            ((Gfx **)hmf->unk3C)[i] = HuMemAllocTag(size, D_800CDD6A_main);
            bcopy(gfxBuf, ((Gfx **)hmf->unk3C)[i], size);
            model->unk5C = 0;
            *(Gfx **)model->unk64 = NULL;
        } else {
            gSPEndDisplayList(D_800D6A88_main++);
            model->unk5C = D_800CC0AC_main;
            ((Gfx **)hmf->unk3C)[i] = HuMemAllocTag((gMainGfxPos - gfxBuf + D_800D6A88_main - subBuf) * sizeof(Gfx), D_800CDD6A_main);
            bcopy(gfxBuf, ((Gfx **)hmf->unk3C)[i], (gMainGfxPos - gfxBuf) * sizeof(Gfx));
            *(Gfx **)model->unk64 = ((Gfx **)hmf->unk3C)[i] + (gMainGfxPos - gfxBuf);
            bcopy(subBuf, *(Gfx **)model->unk64, (D_800D6A88_main - subBuf) * sizeof(Gfx));
        }
        if (maxGfx < gMainGfxPos - gfxBuf) {
            maxGfx = gMainGfxPos - gfxBuf;
        }
        if (model->unk50 & 0x06000000) {
            if (hmf->unkCC == NULL) {
                hmf->unkCC = HuMemAllocTag(4, D_800CDD6A_main);
                *hmf->unkCC = HuMemAllocTag(hmf->unk10 * 4, D_800CDD6A_main);
                for (j = 0; j < hmf->unk10; j++) {
                    (*hmf->unkCC)[j] = NULL;
                }
            }
            gMainGfxPos = gfxBuf;
            D_800CE1CE_main = vtxNum;
            D_800D1F78_main = D_800D1FE2_main = D_800CDA76_main = D_800CDD5A_main = D_800CE170_main = D_800CDA86_main = 0;
            D_800D1FD0_main = D_800CE2F0_main = 0xFFFFFFFF;
            D_800D0440_main = 0;
            func_800257BC_main(hmf, i);
            gSPEndDisplayList(gMainGfxPos++);
            (*hmf->unkCC)[i] = HuMemAllocTag((gMainGfxPos - gfxBuf) * sizeof(Gfx), D_800CDD6A_main);
            bcopy(gfxBuf, (*hmf->unkCC)[i], (gMainGfxPos - gfxBuf) * sizeof(Gfx));
        }
    }
    hmf->unk18 = D_800CE1CE_main;
    hmf->unk1A = D_800D5562_main;
    vtx = HuMemAllocTag(D_800CE1CE_main * sizeof(Vtx), D_800CDD6A_main);
    bcopy(D_800D5308_main, vtx, D_800CE1CE_main * sizeof(Vtx));
    hmf->unk40 = vtx;
    func_80022FF4_main(hmf);
    for (i = 0; i < 3; i++) {
        hmf->unk44[i] = vtx;
    }
    if (hmf->unk5C != NULL) {
        buf = HuMemAllocTag(hmf->unk14 * 2, D_800CDD6A_main);
        bcopy(hmf->unk5C, buf, hmf->unk14 * 2);
        HuMemFree(hmf->unk5C);
        hmf->unk5C = buf;
    }
    if (hmf->unkB4 != 0 || (D_800C9940_main & 0x400000)) {
        func_80030208_main(hmf);
    }
    if (hmf->unk1C * 4 + hmf->unk10 * 8 < D_800CE1CE_main) {
        osSyncPrintf("Vertex Over!\n");
    }
    HuMemFree(D_800D5308_main);
    HuMemFree(gfxBuf);
    HuMemFree(subBuf);
    D_800CE1CE_main = savedVtxNum;
    D_800D5308_main = savedVtx;
    gMainGfxPos = savedGfx;
}

void func_80022F08_main(HmfData *hmf) {
    s16 flag;
    s16 i;
    u16 total;

    flag = 0;
    i = 0;
    total = 0;

    for (; i < hmf->unk10; i++) {
        if (hmf->unk60[i].unk50 & 0x20000) {
            flag = 1;
        }
        total += (u16)hmf->unk60[i].unk22;
    }
    if (flag && hmf->unkB0 == NULL) {
        hmf->unkB0 = HuMemAllocTag(total * 0x18, D_800CDD6A_main);
    }
}

void func_80022FF4_main(HmfData *hmf) {
    HmfFace *face;
    s16 *idx;
    Vtx *v;
    s16 i;
    s16 j;
    u16 n;
    f32 x;
    f32 y;
    f32 z;

    if (hmf->unkB0 != NULL) {
        face = hmf->unkB0;
        for (i = 0; i < (s16)hmf->unk1A; i++, face++) {
            idx = face->idx;
            n = face->n;
            x = y = z = 0.0f;
            for (j = 0; j < n; j++, idx++) {
                v = &((Vtx *)hmf->unk40)[*idx];
                x += v->v.ob[0];
                y += v->v.ob[1];
                z += v->v.ob[2];
            }
            face->x = x / n;
            face->y = y / n;
            face->z = z / n;
        }
    }
}

void func_800230F8_main(HmfData *arg0) {
    s16 textureIndex;
    s16 i, j;

    textureIndex = 4; // TODO: why does this start at 4?

    for (i = 0; i < arg0->unk12; i++) {
        /* Skip entries marked as 0xFF */
        if (arg0->unk84[i].unk9 == 0xFF) {
            continue;
        }

        /* Find first entry with different unkC value */
        for (j = 0; j < i; j++) {
            if (arg0->unk84[i].unkC == arg0->unk84[j].unkC) {
                break;
            }
        }

        /* Copy or assign texture indices */
        if (j != i) {
            arg0->unk84[i].unk3 = arg0->unk84[j].unk3;
            arg0->unk84[i].unk4 = arg0->unk84[j].unk4;
        } else {
            arg0->unk84[i].unk3 = textureIndex++;
            if (arg0->unk84[i].unkC->unk_30 != NULL) {
                arg0->unk84[i].unk4 = textureIndex++;
            }

            if (textureIndex > 16) {
                osSyncPrintf("Texture Anime Over\n");
                return;
            }
        }
    }
}

s32 func_80023264_main(HmfData *arg0) {
    s32 var_s2;
    s16 i;

    var_s2 = 0;
    if (arg0->unk40 != NULL) {
        for (i = 0; i < ARRAY_COUNT(arg0->unk44); i++) {
            if (arg0->unk40 != arg0->unk44[i]) {
                if (arg0->unk0A != 0) {
                    func_80019C00_main(arg0->unk44[i]);
                } else {
                    HuMemFree(arg0->unk44[i]);
                }
                arg0->unk44[i] = arg0->unk40;
                var_s2 = 1;
            }
        }

        if (arg0->unk0A != 0) {
            func_80019C00_main(arg0->unk40);
        } else {
            HuMemFree(arg0->unk40);
        }
    }
    if (arg0->unk3C != NULL) {
        for (i = 0; i < arg0->unk10; i++) {
            if (arg0->unk0A != 0) {
                func_80019C00_main(arg0->unk3C->unk00[i]);
            } else {
                HuMemFree(arg0->unk3C->unk00[i]);
            }
        }

        if (arg0->unk0A != 0) {
            func_80019C00_main(arg0->unk3C);
        } else {
            HuMemFree(arg0->unk3C);
        }
    }
    D_800D5204_main = arg0->unk0E;
    D_800CDD6A_main = arg0->unk0E + 1;
    func_80022660_main(arg0);
    return var_s2;
}

extern u8 D_800CD6A6_main;
extern f32 D_800D41F0_main[][4][4];
extern s16 D_800D5214_main;
extern s16 D_800D138A_main;
extern f32 D_800D5A00_main[][4][4];
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_80023700_main(HmfData *, s16);
void func_80023AF8_main(HmfData *, s32);
void func_8002404C_main(HmfData *, s32);
void func_80024354_main(HmfData *, s32);
void func_8002DFF8_main(HmfData *, f32, HmfModelData_Unk64_Unk8C_Struct *, s32);
void func_8002EAC0_main(HmfData *, f32, f32);
s32 func_8002C4C0_main(HmfData *arg0, s16 arg1, s32 arg2, s32 arg3);

void func_80023404_main(HmfData *hmf, f32 (*arg1)[4], f32 (*arg2)[4]) {
    f32 mtx[4][4];

    if (hmf->unk14 == 0) {
        return;
    }
    func_8002367C_main(D_800D5A00_main[0], arg1);
    D_800D138A_main = 1;
    guMtxIdentF(D_800D5A00_main[1]);
    D_800D5214_main = 0;
    func_8002367C_main(D_800D41F0_main[0], arg2);
    if (hmf->unk01 & 4) {
        if (hmf->unk60->unk50 & 0x70000000) {
            func_8002C4C0_main(hmf, 0, (s32)arg1, (s32)mtx);
            func_80018044_main(arg2, mtx, arg1);
        }
        func_800898F0_main((Mtx *)arg1, (Mtx *)MTXBuf + MTXBufNum);
        func_80024DF0_main(hmf, 0, (Mtx *)MTXBuf + MTXBufNum++, (Mtx *)arg1);
        return;
    }
    if (hmf->unk80 == (HmfData_Unk80_Entry *)-1) {
        if (hmf->unk8C != NULL) {
            func_8002DFF8_main(hmf, hmf->unkA0, hmf->unk8C, 1);
            if (hmf->unk90 != NULL) {
                func_8002EAC0_main(hmf, hmf->unkA4, hmf->unkA8);
            }
            if (hmf->unk94 != NULL) {
                func_8002DFF8_main(hmf, hmf->unkAC, hmf->unk94, 0);
            }
        }
        if (hmf->unk64 == 0) {
            return;
        }
        func_80023700_main(hmf, 0);
    } else {
        if (hmf->unk16 == 0) {
            return;
        }
        if (D_800CD6A6_main != 0 && (u8)hmf->unk0B == 1 && (u8)hmf->unk0C != 0) {
            func_8002404C_main(hmf, 0);
        } else {
            if (hmf->unk8C != NULL) {
                func_8002DFF8_main(hmf, hmf->unkA0, hmf->unk8C, 1);
                if (hmf->unk90 != NULL) {
                    func_8002EAC0_main(hmf, hmf->unkA4, hmf->unkA8);
                }
                if (hmf->unk94 != NULL) {
                    func_8002DFF8_main(hmf, hmf->unkAC, hmf->unk94, 0);
                }
            }
            if (hmf->unk16 == 1) {
                func_80024354_main(hmf, 0);
            } else {
                func_80023AF8_main(hmf, 0);
            }
        }
    }
    if (D_800C9528_main <= MTXBufNum) {
        osSyncPrintf("Mtx Over\n");
    }
}

void func_8002367C_main(f32 (*dst)[4], f32 (*src)[4]) {
    dst[0][0] = src[0][0];
    dst[0][1] = src[0][1];
    dst[0][2] = src[0][2];
    dst[0][3] = src[0][3];
    dst[1][0] = src[1][0];
    dst[1][1] = src[1][1];
    dst[1][2] = src[1][2];
    dst[1][3] = src[1][3];
    dst[2][0] = src[2][0];
    dst[2][1] = src[2][1];
    dst[2][2] = src[2][2];
    dst[2][3] = src[2][3];
    dst[3][0] = src[3][0];
    dst[3][1] = src[3][1];
    dst[3][2] = src[3][2];
    dst[3][3] = src[3][3];
}

typedef struct UnkHmfJoint {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1A];
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ HmfData *unk48;
    /* 0x4C */ f32 unk4C[4][4];
} UnkHmfJoint; // size: 0x8C

void func_8008A070_main(f32 (*)[4]);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);

void func_80023700_main(HmfData *hmf, s16 idx) {
    f32 mtx[4][4];
    f32 tmp[4][4];
    UnkHmfJoint *joint = &((UnkHmfJoint *)hmf->unk68)[idx];
    s32 model = joint->unk00;
    s32 scaled = 0;
    s32 pushed = 0;

    if (hmf->unk8C == NULL) {
        func_80018044_main(joint->unk4C, D_800D5A00_main[0], mtx);
    } else {
        func_8008A070_main(mtx);
        if (joint->unk2C != 0.0f || joint->unk30 != 0.0f || joint->unk34 != 0.0f) {
            func_80017C10_main((Mtx *)mtx, joint->unk2C, joint->unk30, joint->unk34);
            pushed = 1;
        }
        if (joint->unk38 != 0.0f || joint->unk3C != 0.0f || joint->unk40 != 0.0f) {
            hmf->unkD4(mtx, joint->unk38, joint->unk3C, joint->unk40);
            pushed = 1;
        }
        if (joint->unk20 != 1.0f || joint->unk24 != 1.0f || joint->unk28 != 1.0f) {
            func_80017CD0_main(mtx, joint->unk20, joint->unk24, joint->unk28);
            func_8008A070_main(tmp);
            func_80017CD0_main(tmp, joint->unk20, joint->unk24, joint->unk28);
            D_800D5214_main++;
            func_80018044_main(tmp, D_800D41F0_main[D_800D5214_main - 1], D_800D41F0_main[D_800D5214_main]);
            scaled = 1;
            pushed = 1;
        }
        if (pushed) {
            D_800D138A_main++;
            func_80018044_main(mtx, D_800D5A00_main[D_800D138A_main - 1], D_800D5A00_main[D_800D138A_main]);
        }
        func_80018044_main(D_800D5A00_main[D_800D138A_main], D_800D5A00_main[0], mtx);
    }
    if (model >= 0) {
        if (joint->unk48->unk60[model].unk50 & 0x70000000) {
            func_8002C4C0_main(joint->unk48, model, (s32)mtx, (s32)tmp);
            func_80018044_main(D_800D41F0_main[D_800D5214_main], tmp, mtx);
        }
        func_800898F0_main((Mtx *)mtx, (Mtx *)MTXBuf + MTXBufNum);
        func_80024DF0_main(joint->unk48, model, (Mtx *)MTXBuf + MTXBufNum, (Mtx *)mtx);
        MTXBufNum++;
    }
    if (joint->unk04 != 0) {
        func_80023700_main(hmf, idx + joint->unk04);
    }
    if (pushed) {
        D_800D138A_main--;
    }
    if (scaled) {
        D_800D5214_main--;
    }
    if (model >= 0 && joint->unk48 == hmf && hmf->unk60[model].unk58 != NULL) {
        func_80023700_main(hmf->unk60[model].unk58, 0);
    }
    if (joint->unk02 != 0) {
        func_80023700_main(hmf, idx + joint->unk02);
    }
}

typedef struct UnkHmfNode {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ char unk02[0x1A];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ s16 *unk50;
    /* 0x54 */ HmfData *unk54;
    /* 0x58 */ f32 unk58[4][4];
} UnkHmfNode; // size: 0x98

extern s16 D_800C9932_main;
void func_80088700_main(f32 (*)[4], f32, f32, f32);
void func_80088800_main(f32 (*)[4], f32, f32, f32);

void func_80023AF8_main(HmfData *hmf, s32 idx) {
    f32 mtx[4][4];
    f32 tmp[4][4];
    UnkHmfNode *node;
    s16 *children;
    s32 scaled;
    s32 pushed;
    s32 i;
    s32 child;
    s32 mtxIdx;
    s32 count;
    HmfModelData_Unk64_Unk60_Struct *model;

    node = &((UnkHmfNode *)hmf->unk80)[idx & 0x7FFF];
    scaled = 0;
    pushed = 0;
    if (hmf->unk8C == NULL) {
        func_80018044_main(node->unk58, D_800D5A00_main[0], mtx);
        if (node->unk1C != 1.0f || node->unk20 != 1.0f || node->unk24 != 1.0f) {
            func_80088700_main(tmp, node->unk1C, node->unk20, node->unk24);
            D_800D5214_main++;
            func_80018044_main(tmp, D_800D41F0_main[D_800D5214_main - 1], D_800D41F0_main[D_800D5214_main]);
            scaled = 1;
        }
    } else {
        if (node->unk28 != 0.0f || node->unk2C != 0.0f || node->unk30 != 0.0f) {
            func_80088800_main(mtx, node->unk28, node->unk2C, node->unk30);
            pushed = 1;
        }
        if (node->unk34 != 0.0f || node->unk38 != 0.0f || node->unk3C != 0.0f) {
            (!pushed ? hmf->unkD8 : hmf->unkD4)(mtx, node->unk34, node->unk38, node->unk3C);
            pushed = 1;
        }
        if (node->unk40 != 1.0f || node->unk44 != 1.0f || node->unk48 != 1.0f) {
            if (pushed) {
                func_80017CD0_main(mtx, node->unk40, node->unk44, node->unk48);
            } else {
                func_80088700_main(mtx, node->unk40, node->unk44, node->unk48);
            }
            func_80088700_main(tmp, node->unk40, node->unk44, node->unk48);
            D_800D5214_main++;
            func_80018044_main(tmp, D_800D41F0_main[D_800D5214_main - 1], D_800D41F0_main[D_800D5214_main]);
            scaled = 1;
            pushed = 1;
        }
        if (pushed) {
            D_800D138A_main++;
            func_80018044_main(mtx, D_800D5A00_main[D_800D138A_main - 1], D_800D5A00_main[D_800D138A_main]);
        }
        if (D_800C9932_main != 1 && (u8)hmf->unk0B == 1) {
            func_8002367C_main(node->unk58, D_800D5A00_main[D_800D138A_main]);
        }
        func_80018044_main(D_800D5A00_main[D_800D138A_main], D_800D5A00_main[0], mtx);
    }
    func_800898F0_main((Mtx *)mtx, (Mtx *)MTXBuf + MTXBufNum);
    mtxIdx = MTXBufNum++;
    count = node->unk00;
    children = node->unk50;
    for (i = 0; i < count; i++) {
        child = *children++;
        if (child & 0x8000) {
            if (child != -1) {
                func_80023AF8_main(hmf, child & 0x7FFF);
            }
        } else {
            model = &node->unk54->unk60[child];
            if (model->unk24 == 1) {
                break;
            }
            if (model->unk50 & 0x70000000) {
                func_8002C4C0_main(node->unk54, child, (s32)mtx, (s32)tmp);
                func_80018044_main(D_800D41F0_main[D_800D5214_main], tmp, mtx);
                func_800898F0_main((Mtx *)mtx, (Mtx *)MTXBuf + MTXBufNum);
                mtxIdx = MTXBufNum++;
            }
            func_80024DF0_main(node->unk54, child, (Mtx *)MTXBuf + mtxIdx, (Mtx *)mtx);
            if (hmf->unk60[child].unk58 != NULL && hmf == node->unk54) {
                func_80023AF8_main(hmf->unk60[child].unk58, 0);
            }
        }
    }
    if (pushed) {
        D_800D138A_main--;
    }
    if (scaled) {
        D_800D5214_main--;
    }
}

void func_80088700_main(f32 (*)[4], f32, f32, f32);

void func_8002404C_main(HmfData *hmf, s32 idx) {
    f32 mtx[4][4];
    f32 tmp[4][4];
    UnkHmfNode *node;
    s16 *children;
    s8 scaled;
    s16 i;
    s16 child;
    s16 mtxIdx;
    s16 count;
    HmfModelData_Unk64_Unk60_Struct *model;

    node = &((UnkHmfNode *)hmf->unk80)[idx & 0x7FFF];
    scaled = 0;
    func_80018044_main(node->unk58, D_800D5A00_main[0], mtx);
    if (node->unk1C != 1.0f || node->unk20 != 1.0f || node->unk24 != 1.0f) {
        func_80088700_main(tmp, node->unk1C, node->unk20, node->unk24);
        D_800D5214_main++;
        func_80018044_main(tmp, D_800D41F0_main[D_800D5214_main - 1], D_800D41F0_main[D_800D5214_main]);
        scaled = 1;
    }
    func_800898F0_main((Mtx *)mtx, (Mtx *)MTXBuf + MTXBufNum);
    mtxIdx = MTXBufNum++;
    children = node->unk50;
    count = node->unk00;
    for (i = 0; i < count; i++) {
        child = *children++;
        if (child & 0x8000) {
            if (child != -1) {
                func_8002404C_main(hmf, child & 0x7FFF);
            }
        } else {
            model = &node->unk54->unk60[child];
            if (model->unk24 == 1) {
                break;
            }
            if (model->unk50 & 0x70000000) {
                func_8002C4C0_main(node->unk54, child, (s32)mtx, (s32)tmp);
                func_80018044_main(D_800D41F0_main[D_800D5214_main], tmp, mtx);
                func_800898F0_main((Mtx *)mtx, (Mtx *)MTXBuf + MTXBufNum);
                mtxIdx = MTXBufNum++;
            }
            func_80024DF0_main(node->unk54, child, (Mtx *)MTXBuf + mtxIdx, (Mtx *)mtx);
            if (hmf->unk60[child].unk58 != NULL && hmf == node->unk54) {
                func_8002404C_main(hmf->unk60[child].unk58, 0);
            }
        }
    }
    if (scaled) {
        D_800D5214_main--;
    }
}

void func_80024354_main(HmfData *hmf, s32 idx) {
    f32 mtx[4][4];
    f32 tmp[4][4];
    UnkHmfNode *node;
    s32 child;
    HmfModelData_Unk64_Unk60_Struct *model;
    s32 hasHook;
    s32 pushed;
    s32 mtxIdx;

    node = &((UnkHmfNode *)hmf->unk80)[idx & 0x7FFF];
    child = *node->unk50;
    model = &node->unk54->unk60[child];
    if (model->unk24 == 1) {
        return;
    }
    hasHook = model->unk50 & 0x70000000;
    pushed = 0;
    if (hmf->unk8C == NULL) {
        func_80018044_main(node->unk58, D_800D5A00_main[0], mtx);
        if (hasHook && (node->unk1C != 1.0f || node->unk20 != 1.0f || node->unk24 != 1.0f)) {
            func_80088700_main(tmp, node->unk1C, node->unk20, node->unk24);
            D_800D5214_main++;
            func_80018044_main(tmp, D_800D41F0_main[D_800D5214_main - 1], D_800D41F0_main[D_800D5214_main]);
        }
    } else {
        if (node->unk28 != 0.0f || node->unk2C != 0.0f || node->unk30 != 0.0f) {
            func_80088800_main(mtx, node->unk28, node->unk2C, node->unk30);
            pushed = 1;
        }
        if (node->unk34 != 0.0f || node->unk38 != 0.0f || node->unk3C != 0.0f) {
            (!pushed ? hmf->unkD8 : hmf->unkD4)(mtx, node->unk34, node->unk38, node->unk3C);
            pushed = 1;
        }
        if (node->unk40 != 1.0f || node->unk44 != 1.0f || node->unk48 != 1.0f) {
            if (pushed) {
                func_80017CD0_main(mtx, node->unk40, node->unk44, node->unk48);
            } else {
                func_80088700_main(mtx, node->unk40, node->unk44, node->unk48);
            }
            if (hasHook) {
                func_80088700_main(tmp, node->unk40, node->unk44, node->unk48);
                D_800D5214_main++;
                func_80018044_main(tmp, D_800D41F0_main[D_800D5214_main - 1], D_800D41F0_main[D_800D5214_main]);
            }
            pushed = 1;
        }
        if (pushed) {
            D_800D138A_main++;
            func_80018044_main(mtx, D_800D5A00_main[D_800D138A_main - 1], D_800D5A00_main[D_800D138A_main]);
        }
        if (D_800C9932_main != 1 && (u8)hmf->unk0B == 1) {
            func_8002367C_main(node->unk58, D_800D5A00_main[D_800D138A_main]);
        }
        func_80018044_main(D_800D5A00_main[D_800D138A_main], D_800D5A00_main[0], mtx);
    }
    func_800898F0_main((Mtx *)mtx, (Mtx *)MTXBuf + MTXBufNum);
    mtxIdx = MTXBufNum++;
    if (model->unk50 & 0x70000000) {
        func_8002C4C0_main(node->unk54, child, (s32)mtx, (s32)tmp);
        func_80018044_main(D_800D41F0_main[D_800D5214_main], tmp, mtx);
        func_800898F0_main((Mtx *)mtx, (Mtx *)MTXBuf + MTXBufNum);
        mtxIdx = MTXBufNum++;
    }
    func_80024DF0_main(node->unk54, child, (Mtx *)MTXBuf + mtxIdx, (Mtx *)mtx);
    if (hmf->unk60[child].unk58 != NULL && hmf == node->unk54) {
        func_80023AF8_main(hmf->unk60[child].unk58, 0);
    }
}

typedef struct {
    /* 0x00 */ char unk00[0x44];
    /* 0x44 */ Mtx *unk44;
} UnkHmfDrawArg;

extern s32 D_800C9940_main;
extern s32 D_800D0440_main;
void func_8002AFEC_main(s32 arg0, u32 flags, s16 arg2);
void func_80033694_main(HmfData *hmf);
void func_800257BC_main(HmfData *hmf, s16 idx);

void func_80024814_main(HmfData *hmf, s16 idx, UnkHmfDrawArg *arg2) {
    HmfModelData_Unk64_Unk60_Struct *model;
    HmfData_Unk88_Entry *color;
    s32 flags = hmf->unk60[idx].unk50;

    if (flags & 0x06000000) {
        if (D_800C9940_main == 0) {
            hmf->unk60[idx].unk50 = flags & ~0x06000000;
            gSPSegment(gMainGfxPos++, 1, osVirtualToPhysical(D_800D5308_main));
            func_80024814_main(hmf, idx, arg2);
            hmf->unk60[idx].unk50 = flags;
        } else {
            model = &hmf->unk60[idx];
            func_8002AFEC_main((s32)hmf, model->unk50 & ~0x06000000, idx);
            gSPSegment(gMainGfxPos++, 1, osVirtualToPhysical(hmf->unk44[D_800D2008_main]));
            if (model->unk5C) {
                if (D_800D0440_main != model->unk5C && model->unk5C != -1) {
                    gSPDisplayList(gMainGfxPos++, *(Gfx **)model->unk64);
                }
                D_800D0440_main = model->unk60;
            } else {
                D_800D0440_main = 0;
            }
            gSPDisplayList(gMainGfxPos++, ((Gfx **)hmf->unk3C)[idx]);
            func_8002AFEC_main((s32)hmf, model->unk50, idx);
            gSPMatrix(gMainGfxPos++, osVirtualToPhysical(arg2->unk44), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
            gSPDisplayList(gMainGfxPos++, (*hmf->unkCC)[idx]);
            return;
        }
    }
    model = &hmf->unk60[idx];
    func_8002AFEC_main((s32)hmf, model->unk50, idx);
    if (model->unk50 & 0x40000) {
        func_80033694_main(hmf);
    }
    if (model->unk20 != -1 || (hmf->unk98 != NULL && (hmf->unk88[model->unk1E].unk09 & 4))) {
        color = &hmf->unk88[model->unk1E];
        gDPSetPrimColor(gMainGfxPos++, 0, 0, color->unk05, color->unk06, color->unk07, model->unk20);
    }
    if (D_800C9940_main & 0x10000) {
        gDPSetEnvColor(gMainGfxPos++, hmf->unk02[4], hmf->unk02[5], hmf->unk02[6], hmf->unk02[7]);
        gDPSetPrimColor(gMainGfxPos++, 0, 0, hmf->unk02[0], hmf->unk02[1], hmf->unk02[2], hmf->unk02[3]);
    }
    if (D_800C9940_main & 1) {
        if (((Gfx **)hmf->unk3C)[idx] == NULL) {
            return;
        }
        if (model->unk5C) {
            if (D_800D0440_main != model->unk5C && model->unk5C != -1) {
                gSPDisplayList(gMainGfxPos++, *(Gfx **)model->unk64);
            }
            D_800D0440_main = model->unk60;
        } else {
            D_800D0440_main = 0;
        }
        gSPSegment(gMainGfxPos++, 1, osVirtualToPhysical(hmf->unk44[D_800D2008_main]));
        gSPDisplayList(gMainGfxPos++, ((Gfx **)hmf->unk3C)[idx]);
    } else {
        gSPSegment(gMainGfxPos++, 1, osVirtualToPhysical(D_800D5308_main));
        func_800257BC_main(hmf, idx);
    }
    if (gMainGfxPos >= D_800D1FF8_main + D_800D5306_main * 8) {
        osSyncPrintf("GfxMax Over\n");
    }
}

void func_80024D94_main(s32 arg0, s16 arg1, Mtx *arg2) {
    Mtx sp10;

    func_80089980_main(&sp10, arg2);
    func_80024DF0_main((HmfData *)arg0, arg1, arg2, &sp10);
}

typedef struct {
    /* 0x00 */ u8 next;
    /* 0x01 */ u8 prev;
    /* 0x02 */ s16 idx;
    /* 0x04 */ f32 dist;
} HmfSortNode;

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ char unk02[0x42];
    /* 0x44 */ Mtx *unk44;
    /* 0x48 */ HmfData *unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
} HmfSortEntry;

extern s32 D_800C9940_main;

void func_80024DF0_main(HmfData *hmf, s16 arg1, Mtx *arg2, Mtx *arg3) {
    f32(*mf)[4] = (f32(*)[4])arg3;
    HmfSortNode *nodes;
    HmfSortNode *node;
    HmfSortEntry *entry;
    s16 kind;
    s16 count;
    s16 i;
    s32 flags;
    f32 dist;
    f32 x, y, z;

    kind = hmf->unk00;
    count = D_800D6AC8_main[kind];
    if (count >= D_800A0AD0_main[kind]) {
        osSyncPrintf("Model Object Entry Over!! UCODE%d\n", kind);
        return;
    }
    nodes = (HmfSortNode *)D_800D2070_main[kind];
    if (hmf->unk60[arg1].unk50 & 0x81210000) {
        x = mf[3][0];
        y = mf[3][1];
        z = mf[3][2];
        dist = x * x + y * y + z * z;
        if (dist != 0.0f) {
            dist = HuSqrtf(dist);
        } else {
            dist = 0.0f;
        }
        flags = hmf->unk60[arg1].unk50;
        if (flags & 0x80210000) {
            dist = 100000.0f - dist;
        } else if (flags & 0x01000000) {
            dist = -dist;
        }
        for (i = nodes[0].next; nodes[i].next != 0; i = nodes[i].next) {
            if (dist < nodes[i].dist) {
                break;
            }
        }
    } else {
        i = nodes[0].next;
        dist = 0.0f;
    }
    hmf->unk60[arg1].unk1D = count;
    i = nodes[i].prev;
    node = &nodes[count];
    node->prev = i;
    node->next = nodes[i].next;
    nodes[i].next = count;
    nodes[node->next].prev = count;
    D_800D6AC8_main[kind]++;
    node->dist = dist;
    entry = &((HmfSortEntry *)D_800CC0BC_main)[D_800D5564_main];
    node->idx = D_800D5564_main++;
    entry->unk44 = arg2;
    entry->unk48 = hmf;
    entry->unk00 = arg1;
    entry->unk50 = D_800C9940_main;
    entry->unk4C = hmf->unk60[arg1].unk50;
    entry->unk54 = hmf->unkD0;
}

extern u16 D_800D1F78_main;
extern u16 D_800D1FE2_main;
extern u16 D_800CDA76_main;
extern u16 D_800CDA86_main;
extern u16 D_800CE170_main;
extern u16 D_800CDD5A_main;
extern u8 D_800CD2A0_main;
extern u8 D_800D1F2A_main;
extern u8 D_800D211C_main;
extern Light *D_800CB8A8_main;
extern u64 D_800CE2F0_main;
extern u64 D_800D1FD0_main;
void HmfLightExec(s16);
void func_800127C4_main(s16 camIndex, Gfx **dispList);
u8 func_8000EF64_main(void *arg0, u16 arg1, s32 arg2, void *arg3, s32 arg4);
void func_8002D094_main(Gfx **gfx, s16 n, u32 color);
void func_8002AC5C_main(u32 flags);
void func_8002AF40_main(void);

Gfx *func_800250D4_main(s16 camera, Gfx *setup, Gfx *init) {
    s16 numLights;
    s16 drawn;
    u8 r;
    u8 g;
    u8 b;
    Gfx *start;
    s32 flush;
    HmfSortNode *node;
    HmfSortEntry *entry;
    HmfData *hmf;
    s16 i;
    s16 j;
    s16 k;
    s16 n;
    s16 prev;

    start = gMainGfxPos;
    if (init != NULL) {
        gSPDisplayList(gMainGfxPos++, init);
    }
    flush = D_800CE19A_main != 0;
    HmfLightExec(camera);
    r = D_800CB8A8_main->l.col[0];
    g = D_800CB8A8_main->l.col[1];
    b = D_800CB8A8_main->l.col[2];
    numLights = *(s16 *)D_800CE1D4_main + 1;
    for (i = 0, drawn = 0; i < 8; i++) {
        if (D_800D6AC8_main[i] == 2) {
            continue;
        }
        if (flush) {
            gDPFullSync(gMainGfxPos++);
            gSPEndDisplayList(gMainGfxPos++);
            func_8000EF64_main(start, D_800CE19A_main, 0, NULL, 0);
            start = gMainGfxPos;
        }
        func_800127C4_main(camera, &gMainGfxPos);
        drawn++;
        flush = 1;
        D_800CE19A_main = i;
        gSPDisplayList(gMainGfxPos++, setup);
        D_800D1FD0_main = D_800CE2F0_main = 0xFFFFFFFF;
        D_800D1F74_main = -1;
        D_800D0440_main = 0;
        gSPNumLights(gMainGfxPos++, numLights - 1);
        for (k = 1; k < numLights; k++) {
            gSPLight(gMainGfxPos++, &D_800CB8A8_main[k], k);
        }
        gSPLight(gMainGfxPos++, &D_800CB8A8_main[0], numLights);
        D_800D1F2A_main = D_800D211C_main = D_800CD2A0_main = 0xFF;
        func_8002AF40_main();
        prev = -1;
        node = &((HmfSortNode *)D_800D2070_main[i])[((HmfSortNode *)D_800D2070_main[i])->next];
        n = D_800D6AC8_main[i];
        for (j = 2; j < n; j++) {
            entry = &((HmfSortEntry *)D_800CC0BC_main)[node->idx];
            hmf = entry->unk48;
            D_800D1F78_main = r;
            D_800D1FE2_main = g;
            D_800CDA76_main = b;
            D_800CDD5A_main = D_800CE170_main = D_800CDA86_main = 0;
            func_8002D094_main(&gMainGfxPos, numLights, (D_800D1F78_main << 24) + (D_800D1FE2_main << 16) + (D_800CDA76_main << 8));
            func_8002D094_main(&gMainGfxPos, 1, 0);
            if (entry->unk54) {
                gSPLight(gMainGfxPos++, &((HmfData_UnkD0 *)hmf->unkD0)->unk08[D_800D2008_main], 2);
            }
            if (prev != entry->unk4C) {
                prev = entry->unk4C;
                func_8002AC5C_main((u16)prev);
            }
            gSPMatrix(gMainGfxPos++, osVirtualToPhysical(entry->unk44), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
            D_800C9940_main = entry->unk50;
            func_80024814_main(hmf, entry->unk00, (UnkHmfDrawArg *)entry);
            if (entry->unk54) {
                gSPLight(gMainGfxPos++, &D_800CB8A8_main[2], 2);
            }
            node = &((HmfSortNode *)D_800D2070_main[i])[node->next];
            if (node->next == 0) {
                break;
            }
        }
    }
    if (drawn == 0) {
        gSPDisplayList(gMainGfxPos++, setup);
        gSPNumLights(gMainGfxPos++, numLights - 1);
        for (k = 1; k < numLights; k++) {
            gSPLight(gMainGfxPos++, &D_800CB8A8_main[k], k);
        }
        gSPLight(gMainGfxPos++, &D_800CB8A8_main[0], numLights);
    }
    return start;
}

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2[4];
    /* 0x0A */ u8 unkA;
    /* 0x0C */ HmfData_Unk88_Entry *unkC;
    /* 0x10 */ HmfData_Unk84_Entry *unk10;
} UnkHmfPoly; // size: 0x14

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ s16 unk4[10];
} UnkHmfPolyInfo; // size: 0x18

extern HmfModelData_Unk64_Unk60_Struct *D_800B19F0_main;
extern s32 D_800B19F4_main;
extern s16 D_800D0A44_main;
extern s16 D_800CDD66_main;
extern u8 D_800A0AD8_main[];
extern UnkHmfPoly D_800CD6B0_main[];
typedef struct HmfTexture {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ u8 fmt;
    /* 0x1D */ u8 siz;
    /* 0x1E */ s16 numColors;
    /* 0x20 */ char unk20[4];
    /* 0x24 */ u16 width;
    /* 0x26 */ u16 height;
    /* 0x28 */ void *img;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ struct HmfTexture *pal;
} HmfTexture;

void func_800260F0_main(HmfData *hmf, s32 *flags);
void func_80029FB4_main(HmfData *hmf, s16 idx);

void func_800257BC_main(HmfData *hmf, s16 idx) {
    s16 i;
    s16 count;
    u16 maxVtx;
    HmfData_Unk88_Entry *prevMat;
    HmfData_Unk84_Entry *prevTex;
    HmfModelData_Unk64_Unk60_Unk54_Struct *node;
    HmfData_Unk88_Entry *mat;
    HmfData_Unk84_Entry *tex;
    s32 flags;
    s16 hasInfo;
    s16 lit;
    s16 prevLit;
    s16 flush;
    UnkHmfPoly *poly;
    s16 n;
    s16 j;
    s16 k;
    s16 *pos;
    s8 *col;
    s16 tw;
    s16 th;
    s16 s;
    s16 t;
    Vtx *v;
    s16 vi;

    D_800B19F0_main = &hmf->unk60[idx];
    count = D_800B19F0_main->unk22;
    D_800D0A44_main = 0;
    D_800B19F4_main = -1;
    D_800CDD66_main = D_800CE1CE_main;
    node = D_800B19F0_main->unk54;
    prevMat = &hmf->unk88[node->unk30];
    flags = D_800B19F0_main->unk50 &= ~0x40000;
    hasInfo = (flags & 0x6020000) == 0x20000;
    if ((D_800C9940_main & 0x2001) == 0x2001) {
        func_80029FB4_main(hmf, idx);
    }
    prevLit = lit = node->unk00 & 0x80;
    if (lit) {
        gSPClearGeometryMode(gMainGfxPos++, G_LIGHTING);
    } else {
        gSPSetGeometryMode(gMainGfxPos++, G_LIGHTING);
    }
    if (node->unk32 >= 0) {
        prevTex = &hmf->unk84[node->unk32];
    } else {
        prevTex = (HmfData_Unk84_Entry *)-1;
    }
    maxVtx = D_800A0AD8_main[(D_800C9940_main & 0x1C00U) >> 10];
    for (i = 0, flush = 0; i < count; i++) {
        node = &hmf->unk60[idx].unk54[i];
        if (node->unk00 < 3) {
            continue;
        }
        mat = &hmf->unk88[node->unk30];
        if (node->unk32 >= 0) {
            tex = &hmf->unk84[node->unk32];
        } else {
            tex = (HmfData_Unk84_Entry *)-1;
        }
        lit = node->unk00 & 0x80;
        if (D_800CE1CE_main - D_800CDD66_main > maxVtx || prevMat != mat || prevTex != tex || D_800D0A44_main >= 0x30 ||
            lit != prevLit || flush) {
            prevMat = mat;
            prevTex = tex;
            func_800260F0_main(hmf, &D_800B19F0_main->unk50);
            if (lit != prevLit) {
                if (lit) {
                    gSPClearGeometryMode(gMainGfxPos++, G_LIGHTING);
                } else {
                    gSPSetGeometryMode(gMainGfxPos++, G_LIGHTING);
                }
                prevLit = lit;
            }
            D_800D0A44_main = 0;
            flush = 0;
        }
        poly = &D_800CD6B0_main[D_800D0A44_main];
        n = poly->unk0 = (u8)(node->unk00 & 0x7F);
        if (n == 2) {
            continue;
        }
        poly->unkC = mat;
        poly->unk10 = tex;
        if (tex != (HmfData_Unk84_Entry *)-1) {
            tw = tex->unkC->unk_24 << 5;
            th = tex->unkC->unk_26 << 5;
            if (tex->unkC->unk_1F & 1) {
                flush = 1;
            }
        } else {
            tw = th = 0;
        }
        if (hasInfo) {
            ((UnkHmfPolyInfo *)hmf->unkB0)[(s16)D_800D5562_main].unk0 = n;
            ((UnkHmfPolyInfo *)hmf->unkB0)[(s16)D_800D5562_main].unk1 = node->unk01;
            ((UnkHmfPolyInfo *)hmf->unkB0)[(s16)D_800D5562_main].unk2 = node->unk02;
            ((UnkHmfPolyInfo *)hmf->unkB0)[(s16)D_800D5562_main].unk3 = node->unk03;
        }
        for (j = 0; j < n; j++) {
            k = node->unk04[j];
            pos = (s16 *)hmf->unk50 + k * 3;
            if (lit) {
                col = (s8 *)&hmf->unk88[node->unk2C[j]].unk05;
            } else {
                col = (s8 *)hmf->unk54 + k * 3;
            }
            s = node->unk0C[j] * tw;
            t = node->unk1C[j] * th;
            vi = D_800CE1CE_main;
            v = &((Vtx *)D_800D5308_main)[vi - 1];
            if (flags & 0x20000) {
                if (hasInfo) {
                    ((UnkHmfPolyInfo *)hmf->unkB0)[(s16)D_800D5562_main].unk4[j] = vi;
                }
                vi = D_800CDD66_main;
            } else {
                for (vi = D_800CE1CE_main - 1; vi >= D_800CDD66_main; vi--, v--) {
                    if (v->n.ob[0] == pos[0] && v->n.ob[1] == pos[1] && v->n.ob[2] == pos[2] && v->n.n[0] == col[0] &&
                        v->n.n[1] == col[1] && v->n.n[2] == col[2] && v->n.tc[0] == s && v->n.tc[1] == t) {
                        break;
                    }
                }
            }
            if (vi <= D_800CDD66_main) {
                v = (Vtx *)D_800D5308_main + D_800CE1CE_main;
                v->n.ob[0] = pos[0];
                v->n.ob[1] = pos[1];
                v->n.ob[2] = pos[2];
                v->n.n[0] = col[0];
                v->n.n[1] = col[1];
                v->n.n[2] = col[2];
                v->n.tc[0] = s;
                v->n.tc[1] = t;
                v->n.a = 0xFF;
                poly->unk2[j] = D_800CE1CE_main - D_800CDD66_main;
                poly->unkA = lit;
                if (hmf->unk5C != NULL) {
                    hmf->unk5C[k] = D_800CE1CE_main;
                }
                D_800CE1CE_main++;
            } else {
                poly->unk2[j] = vi - D_800CDD66_main;
                if (hmf->unk5C != NULL) {
                    hmf->unk5C[k] = vi;
                }
            }
        }
        if (hasInfo) {
            D_800D5562_main++;
        }
        D_800D0A44_main++;
    }
    if (D_800CE1CE_main != D_800CDD66_main) {
        if (lit != prevLit) {
            if (lit) {
                gSPClearGeometryMode(gMainGfxPos++, G_LIGHTING);
            } else {
                gSPSetGeometryMode(gMainGfxPos++, G_LIGHTING);
            }
        }
        func_800260F0_main(hmf, &D_800B19F0_main->unk50);
        if (lit) {
            gSPSetGeometryMode(gMainGfxPos++, G_LIGHTING);
        }
    }
}

extern s32 D_800C9940_main;
extern u16 D_800D1F78_main;
extern u16 D_800D1FE2_main;
extern u16 D_800CDA76_main;
extern u16 D_800CDA86_main;
extern u16 D_800CE170_main;
extern u16 D_800CDD5A_main;
extern s32 D_800D0440_main;
extern Gfx *D_800D6A88_main;
extern u8 D_800D5544_main;
extern s32 D_800CC0AC_main;
extern u32 D_800CCF88_main;
extern u32 D_800CD2FC_main;
extern u32 D_800D1FFC_main;
extern u32 D_800D6A20_main;
extern u32 D_800C952C_main;
void func_8002A358_main(HmfData_Unk88_Entry *mat, HmfData_Unk84_Entry *tex, u32 flags);
void func_8002D094_main(Gfx **gfx, s16 n, u32 color);

#ifndef TEX_MASK
#define TEX_MASK(n) ((n) < 3 ? 1 : (n) < 5 ? 2 \
                               : (n) < 9   ? 3 \
                               : (n) < 17  ? 4 \
                               : (n) < 33  ? 5 \
                               : (n) < 65  ? 6 \
                               : (n) < 129 ? 7 \
                               : (n) < 257 ? 8 \
                                           : 9)
#endif

void func_800260F0_main(HmfData *hmf, s32 *flags) {
    HmfData_Unk88_Entry *mat;
    HmfData_Unk84_Entry *tex;
    HmfData_Unk84_Entry2 *tex2;
    Gfx **gfx;
    void *img;
    void *pal;
    u16 r;
    u16 g;
    u16 b;
    s16 flag;
    s16 minS;
    s16 maxS;
    s16 minT;
    s16 maxT;
    s16 s;
    s16 t;
    s16 i;
    Vtx *v;
    UnkHmfPoly *p;

    if (D_800D0A44_main == 0) {
        return;
    }
    mat = D_800CD6B0_main[0].unkC;
    tex = D_800CD6B0_main[0].unk10;
    if (!(*flags & 0x06000000)) {
        func_8002A358_main(mat, tex, *flags);
        r = g = b = 0;
        if (tex == (HmfData_Unk84_Entry *)-1) {
            flag = 0;
            if (D_800C9940_main & 0x200) {
                r = mat->unk01 * D_800D5410_main;
                if (r > 255) {
                    r = 255;
                }
                g = mat->unk02 * D_800D5410_main;
                if (g > 255) {
                    g = 255;
                }
                b = mat->unk03 * D_800D5410_main;
                if (b > 255) {
                    b = 255;
                }
                if (D_800D1F78_main != r || D_800D1FE2_main != g || D_800CDA76_main != b) {
                    D_800D1F78_main = r;
                    D_800D1FE2_main = g;
                    D_800CDA76_main = b;
                    func_8002D094_main(&gMainGfxPos, *(s16 *)D_800CE1D4_main + 1,
                                       (D_800D1F78_main << 24) + (D_800D1FE2_main << 16) + (D_800CDA76_main << 8));
                    flag = 1;
                }
            }
            r = mat->unk05 * D_800D51FC_main;
            if (r > 255) {
                r = 255;
            }
            g = mat->unk06 * D_800D51FC_main;
            if (g > 255) {
                g = 255;
            }
            b = mat->unk07 * D_800D51FC_main;
            if (b > 255) {
                b = 255;
            }
            if (D_800CDD5A_main != r || D_800CE170_main != g || D_800CDA86_main != b) {
                D_800CDD5A_main = r;
                D_800CE170_main = g;
                D_800CDA86_main = b;
                func_8002D094_main(&gMainGfxPos, 1, (D_800CDD5A_main << 24) + (D_800CE170_main << 16) + (D_800CDA86_main << 8));
                flag = 1;
            }
            if (flag) {
                gDPPipeSync(gMainGfxPos++);
            }
        } else {
            tex2 = tex->unkC;
            if (tex2->unk_1F & 1) {
                minS = minT = 32000;
                maxS = maxT = -32000;
                v = (Vtx *)D_800D5308_main + D_800CDD66_main;
                for (i = 0; i < D_800CE1CE_main - D_800CDD66_main; i++, v++) {
                    t = v->v.tc[1];
                    s = v->v.tc[0];
                    if (minS > s) {
                        minS = s;
                    }
                    if (maxS < s) {
                        maxS = s;
                    }
                    if (minT > t) {
                        minT = t;
                    }
                    if (maxT < t) {
                        maxT = t;
                    }
                }
                minS >>= 5;
                minT >>= 5;
                maxS >>= 5;
                maxT >>= 5;
                flag = 1;
            } else {
                maxS = minS = maxT = minT = 0;
                flag = 0;
            }
            switch ((s8)tex->unk0[0]) {
                case 0x2A:
                case 0x2B:
                    r = mat->unk01 * D_800D5410_main;
                    if (r > 255) {
                        r = 255;
                    }
                    g = mat->unk02 * D_800D5410_main;
                    if (g > 255) {
                        g = 255;
                    }
                    b = mat->unk03 * D_800D5410_main;
                    if (b > 255) {
                        b = 255;
                    }
                    break;
                case 0x29:
                    r = D_800D5410_main * 255.0f;
                    if (r > 255) {
                        r = 255;
                    }
                    g = b = r;
                    break;
            }
            if ((D_800C9940_main & 0x200) && (D_800D1F78_main != r || D_800D1FE2_main != g || D_800CDA76_main != b)) {
                D_800D1F78_main = r;
                D_800D1FE2_main = g;
                D_800CDA76_main = b;
                func_8002D094_main(&gMainGfxPos, *(s16 *)D_800CE1D4_main + 1,
                                   (D_800D1F78_main << 24) + (D_800D1FE2_main << 16) + (D_800CDA76_main << 8));
            }
            switch ((s8)tex->unk0[0]) {
                case 0x2B:
                    r = tex->unk5[0] * D_800D51FC_main;
                    if (r > 255) {
                        r = 255;
                    }
                    g = tex->unk5[1] * D_800D51FC_main;
                    if (g > 255) {
                        g = 255;
                    }
                    b = tex->unk5[2] * D_800D51FC_main;
                    if (b > 255) {
                        b = 255;
                    }
                    break;
                case 0x29:
                    r = D_800D51FC_main * 255.0f;
                    if (r > 255) {
                        r = 255;
                    }
                    g = b = r;
                    break;
                default:
                    r = mat->unk05 * D_800D51FC_main;
                    if (r > 255) {
                        r = 255;
                    }
                    g = mat->unk06 * D_800D51FC_main;
                    if (g > 255) {
                        g = 255;
                    }
                    b = mat->unk07 * D_800D51FC_main;
                    if (b > 255) {
                        b = 255;
                    }
                    break;
            }
            if (D_800CDD5A_main != r || D_800CE170_main != g || D_800CDA86_main != b) {
                D_800CDD5A_main = r;
                D_800CE170_main = g;
                D_800CDA86_main = b;
                func_8002D094_main(&gMainGfxPos, 1, (D_800CDD5A_main << 24) + (D_800CE170_main << 16) + (D_800CDA86_main << 8));
            }
            if (flag || (tex != (HmfData_Unk84_Entry *)D_800D0440_main && !(*flags & 0x08000000))) {
                D_800D0440_main = (s32)tex;
                if ((s8)tex->unk3 != -1) {
                    img = (void *)((s8)tex->unk3 << 24);
                    *flags |= 0x40000;
                    gfx = &gMainGfxPos;
                    D_800D5544_main = 1;
                } else {
                    img = tex2->unk_28;
                    if (D_800D5544_main == 0 && !(D_800C9940_main & 0x2000) && !flag) {
                        gfx = &D_800D6A88_main;
                        D_800CC0AC_main = D_800D0440_main;
                    } else {
                        gfx = &gMainGfxPos;
                    }
                }
                if (tex2->unk_1C != G_IM_FMT_CI) {
                    if (D_800B19F4_main != G_TT_NONE) {
                        D_800B19F4_main = G_TT_NONE;
                        gDPSetTextureLUT(gMainGfxPos++, G_TT_NONE);
                    }
                    if (tex2->unk_1D != G_IM_SIZ_4b) {
                        if (tex2->unk_1F & 1) {
                            gDPSetTextureImage((*gfx)++, tex2->unk_1C, tex2->unk_1D, tex2->unk_24, img);
                            switch (tex2->unk_1D) {
                                case G_IM_SIZ_16b:
                                    D_800CD2FC_main = 2;
                                    D_800D6A20_main = 2;
                                    break;
                                case G_IM_SIZ_8b:
                                    D_800CD2FC_main = 1;
                                    D_800D6A20_main = 1;
                                    break;
                                case G_IM_SIZ_4b:
                                    D_800CD2FC_main = 0;
                                    D_800D6A20_main = 0;
                                    break;
                                default:
                                    D_800CD2FC_main = 2;
                                    D_800D6A20_main = 2;
                                    break;
                            }
                            gDPSetTile((*gfx)++, tex2->unk_1C, tex2->unk_1D, (((maxS - minS + 1) * D_800CD2FC_main) + 7) >> 3, 0,
                                       G_TX_LOADTILE, 0, tex->unk0[2], TEX_MASK(tex2->unk_26), 0, tex->unk0[1],
                                       TEX_MASK(tex2->unk_24), 0);
                            gDPLoadSync((*gfx)++);
                            gDPLoadTile((*gfx)++, G_TX_LOADTILE, minS << G_TEXTURE_IMAGE_FRAC, minT << G_TEXTURE_IMAGE_FRAC,
                                        maxS << G_TEXTURE_IMAGE_FRAC, maxT << G_TEXTURE_IMAGE_FRAC);
                            gDPPipeSync((*gfx)++);
                            gDPSetTile((*gfx)++, tex2->unk_1C, tex2->unk_1D, (((maxS - minS + 1) * D_800D6A20_main) + 7) >> 3, 0,
                                       G_TX_RENDERTILE, 0, tex->unk0[2], TEX_MASK(tex2->unk_26), 0, tex->unk0[1],
                                       TEX_MASK(tex2->unk_24), 0);
                            gDPSetTileSize((*gfx)++, G_TX_RENDERTILE, minS << G_TEXTURE_IMAGE_FRAC, minT << G_TEXTURE_IMAGE_FRAC,
                                           maxS << G_TEXTURE_IMAGE_FRAC, maxT << G_TEXTURE_IMAGE_FRAC);
                        } else {
                            switch (tex2->unk_1D) {
                                case G_IM_SIZ_16b:
                                    D_800CCF88_main = G_IM_SIZ_16b;
                                    D_800CD2FC_main = 0;
                                    D_800D6A20_main = 2;
                                    D_800C952C_main = 2;
                                    D_800D1FFC_main = 0;
                                    break;
                                case G_IM_SIZ_8b:
                                    D_800CCF88_main = G_IM_SIZ_16b;
                                    D_800CD2FC_main = 1;
                                    D_800D6A20_main = 1;
                                    D_800C952C_main = 1;
                                    D_800D1FFC_main = 1;
                                    break;
                                case G_IM_SIZ_4b:
                                    D_800CCF88_main = G_IM_SIZ_16b;
                                    D_800CD2FC_main = 3;
                                    D_800D6A20_main = 0;
                                    D_800C952C_main = 0;
                                    D_800D1FFC_main = 2;
                                    break;
                                default:
                                    D_800CCF88_main = G_IM_SIZ_32b;
                                    D_800CD2FC_main = 0;
                                    D_800D6A20_main = 4;
                                    D_800C952C_main = 2;
                                    D_800D1FFC_main = 0;
                                    break;
                            }
                            gDPSetTextureImage((*gfx)++, tex2->unk_1C, D_800CCF88_main, 1, img);
                            gDPSetTile((*gfx)++, tex2->unk_1C, D_800CCF88_main, 0, 0, G_TX_LOADTILE, 0, tex->unk0[2],
                                       TEX_MASK(tex2->unk_26), 0, tex->unk0[1], TEX_MASK(tex2->unk_24), 0);
                            gDPLoadSync((*gfx)++);
                            gDPLoadBlock((*gfx)++, G_TX_LOADTILE, 0, 0,
                                         ((tex2->unk_24 * tex2->unk_26 + D_800CD2FC_main) >> D_800D1FFC_main) - 1,
                                         ((1 << G_TX_DXT_FRAC) + MAX(1, tex2->unk_24 * D_800D6A20_main / 8) - 1) /
                                             MAX(1, tex2->unk_24 * D_800D6A20_main / 8));
                            gDPPipeSync((*gfx)++);
                            gDPSetTile((*gfx)++, tex2->unk_1C, tex2->unk_1D, ((tex2->unk_24 * D_800C952C_main) + 7) >> 3, 0,
                                       G_TX_RENDERTILE, 0, tex->unk0[2], TEX_MASK(tex2->unk_26), 0, tex->unk0[1],
                                       TEX_MASK(tex2->unk_24), 0);
                            gDPSetTileSize((*gfx)++, G_TX_RENDERTILE, 0, 0, (tex2->unk_24 - 1) << G_TEXTURE_IMAGE_FRAC,
                                           (tex2->unk_26 - 1) << G_TEXTURE_IMAGE_FRAC);
                        }
                    } else if (tex2->unk_24 < 16) {
                        gDPLoadTextureTile_4b((*gfx)++, img, tex2->unk_1C, tex2->unk_24, tex2->unk_26, 0, 0, tex2->unk_24,
                                              tex2->unk_26, 0, tex->unk0[1], tex->unk0[2], TEX_MASK(tex2->unk_24),
                                              TEX_MASK(tex2->unk_26), 0, 0);
                    } else if (tex2->unk_1F & 1) {
                        gDPLoadTextureTile_4b((*gfx)++, img, tex2->unk_1C, tex2->unk_24, tex2->unk_26, minS, minT, maxS + 1,
                                              maxT + 1, 0, tex->unk0[1], tex->unk0[2], TEX_MASK(tex2->unk_24),
                                              TEX_MASK(tex2->unk_26), 0, 0);
                    } else {
                        gDPLoadTextureBlock_4b((*gfx)++, img, tex2->unk_1C, tex2->unk_24, tex2->unk_26, 0, tex->unk0[1],
                                               tex->unk0[2], TEX_MASK(tex2->unk_24), TEX_MASK(tex2->unk_26), 0, 0);
                    }
                } else {
                    if ((s8)tex->unk4 != -1) {
                        pal = (void *)((s8)tex->unk4 << 24);
                        *flags |= 0x40000;
                        gfx = &gMainGfxPos;
                        D_800D5544_main = 1;
                    } else {
                        pal = ((HmfTexture *)tex2->unk_30)->img;
                        if (D_800D5544_main == 0 && !(D_800C9940_main & 0x2000) && !flag) {
                            gfx = &D_800D6A88_main;
                            D_800CC0AC_main = D_800D0440_main;
                        } else {
                            gfx = &gMainGfxPos;
                        }
                    }
                    if (D_800B19F4_main != G_TT_RGBA16) {
                        D_800B19F4_main = G_TT_RGBA16;
                        gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
                    }
                    if (((HmfTexture *)tex2->unk_30)->numColors <= 16) {
                        gDPLoadTLUT_pal16((*gfx)++, 0, pal);
                        if (tex2->unk_24 < 16) {
                            gDPLoadTextureTile_4b((*gfx)++, img, tex2->unk_1C, tex2->unk_24, tex2->unk_26, 0, 0, tex2->unk_24,
                                                  tex2->unk_26, 0, tex->unk0[1], tex->unk0[2], TEX_MASK(tex2->unk_24),
                                                  TEX_MASK(tex2->unk_26), 0, 0);
                        } else if (tex2->unk_1F & 1) {
                            gDPLoadTextureTile_4b((*gfx)++, img, tex2->unk_1C, tex2->unk_24, tex2->unk_26, minS, minT,
                                                  maxS + 1, maxT + 1, 0, tex->unk0[1], tex->unk0[2], TEX_MASK(tex2->unk_24),
                                                  TEX_MASK(tex2->unk_26), 0, 0);
                        } else {
                            gDPLoadTextureBlock_4b((*gfx)++, img, tex2->unk_1C, tex2->unk_24, tex2->unk_26, 0, tex->unk0[1],
                                                   tex->unk0[2], TEX_MASK(tex2->unk_24), TEX_MASK(tex2->unk_26), 0, 0);
                        }
                    } else {
                        gDPLoadTLUT_pal256((*gfx)++, pal);
                        if (tex2->unk_24 < 8) {
                            gfx = &gMainGfxPos;
                            gDPLoadTextureTile((*gfx)++, img, tex2->unk_1C, G_IM_SIZ_8b, tex2->unk_24, tex2->unk_26, 0, 0,
                                               tex2->unk_24, tex2->unk_26, 0, tex->unk0[1], tex->unk0[2],
                                               TEX_MASK(tex2->unk_24), TEX_MASK(tex2->unk_26), 0, 0);
                        } else if (tex2->unk_1F & 1) {
                            gDPLoadTextureTile((*gfx)++, img, tex2->unk_1C, G_IM_SIZ_8b, tex2->unk_24, tex2->unk_26, minS, minT,
                                               maxS, maxT, 0, tex->unk0[1], tex->unk0[2], TEX_MASK(tex2->unk_24),
                                               TEX_MASK(tex2->unk_26), 0, 0);
                        } else {
                            gDPLoadTextureBlock((*gfx)++, img, tex2->unk_1C, G_IM_SIZ_8b, tex2->unk_24, tex2->unk_26, 0,
                                                tex->unk0[1], tex->unk0[2], TEX_MASK(tex2->unk_24), TEX_MASK(tex2->unk_26),
                                                0, 0);
                        }
                    }
                }
                D_800D5544_main = 1;
            }
        }
    }
    if (D_800CE1CE_main - D_800CDD66_main > 32) {
        gSPVertex(gMainGfxPos++, (Vtx *)0x01000000 + D_800CDD66_main, 32, 0);
        gSPVertex(gMainGfxPos++, (Vtx *)(((D_800CDD66_main + 32) << 4) + 0x01000000), D_800CE1CE_main - D_800CDD66_main - 32, 32);
    } else {
        gSPVertex(gMainGfxPos++, (Vtx *)0x01000000 + D_800CDD66_main, D_800CE1CE_main - D_800CDD66_main, 0);
    }
    for (i = 0, p = D_800CD6B0_main; i < D_800D0A44_main; i++) {
        if (p->unk0 == 3) {
            if (i + 1 < D_800D0A44_main && p[1].unk0 == p->unk0) {
                gSP2Triangles(gMainGfxPos++, p->unk2[0], p->unk2[1], p->unk2[2], 0, p[1].unk2[0], p[1].unk2[1], p[1].unk2[2], 0);
                i++;
                p += 2;
                continue;
            }
            gSP1Triangle(gMainGfxPos++, p->unk2[0], p->unk2[1], p->unk2[2], 0);
        } else {
            gSP1Quadrangle(gMainGfxPos++, p->unk2[0], p->unk2[1], p->unk2[2], p->unk2[3], 0);
        }
        p++;
    }
    D_800CDD66_main = D_800CE1CE_main;
}

extern s16 D_800CDD66_main;

void func_80029FB4_main(HmfData *hmf, s16 idx) {
    s16 *p;

    gSPClearGeometryMode(gMainGfxPos++, G_LIGHTING);
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk42;
    *p++ = hmf->unk60[idx].unk44;
    *p = hmf->unk60[idx].unk46;
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk42;
    *p++ = hmf->unk60[idx].unk4A;
    *p = hmf->unk60[idx].unk46;
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk48;
    *p++ = hmf->unk60[idx].unk4A;
    *p = hmf->unk60[idx].unk46;
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk48;
    *p++ = hmf->unk60[idx].unk44;
    *p = hmf->unk60[idx].unk46;
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk42;
    *p++ = hmf->unk60[idx].unk44;
    *p = hmf->unk60[idx].unk4C;
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk42;
    *p++ = hmf->unk60[idx].unk4A;
    *p = hmf->unk60[idx].unk4C;
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk48;
    *p++ = hmf->unk60[idx].unk4A;
    *p = hmf->unk60[idx].unk4C;
    p = (s16 *)((Vtx *)D_800D5308_main + D_800CE1CE_main++);
    *p++ = hmf->unk60[idx].unk48;
    *p++ = hmf->unk60[idx].unk44;
    *p = hmf->unk60[idx].unk4C;
    gSPVertex(gMainGfxPos++, (Vtx *)0x01000000 + D_800CDD66_main, D_800CE1CE_main - D_800CDD66_main, 0);
    D_800CDD66_main = D_800CE1CE_main;
    gSPCullDisplayList(gMainGfxPos++, 0, 7);
}

#define RM_BLEND(m1b, m2a, m2b, flags, mode)                  \
    ((GBL_c1(G_BL_CLR_IN, m1b, m2a, m2b) | (flags) | (mode)) | \
     (GBL_c2(G_BL_CLR_IN, m1b, m2a, m2b) | (flags) | (mode)))
#define RM_BLEND_FOG(m1b, m2a, m2b, flags, mode) \
    (G_RM_FOG_SHADE_A | (GBL_c2(G_BL_CLR_IN, m1b, m2a, m2b) | (flags) | (mode)))
#define RM_XLU(flags, mode) RM_BLEND(G_BL_A_IN, G_BL_CLR_MEM, G_BL_1MA, flags, mode)
#define RM_OPA(flags, mode) RM_BLEND(G_BL_A_IN, G_BL_CLR_MEM, G_BL_A_MEM, flags, mode)
#define RM_PASS(flags, mode) RM_BLEND(G_BL_0, G_BL_CLR_IN, G_BL_1, flags, mode)
#define RM_FOG_XLU(flags, mode) RM_BLEND_FOG(G_BL_A_IN, G_BL_CLR_MEM, G_BL_1MA, flags, mode)
#define RM_FOG_OPA(flags, mode) RM_BLEND_FOG(G_BL_A_IN, G_BL_CLR_MEM, G_BL_A_MEM, flags, mode)
#define RM_FOG_PASS(flags, mode) RM_BLEND_FOG(G_BL_0, G_BL_CLR_IN, G_BL_1, flags, mode)

#define SET_COMBINE(hi, lo)   \
    {                         \
        cc = (u64)(hi) << 32; \
        cc |= (lo);           \
    }

void func_8002A358_main(HmfData_Unk88_Entry *mat, HmfData_Unk84_Entry *tex, u32 flags) {
    u8 mflags;
    s32 xlu;
    u64 cc;
    u64 om;
    s16 cvg;
    s32 zbits;
    Gfx *g;

    mflags = mat->unk09;
    if ((D_800C9940_main & 0x180) == 0x100) {
        xlu = ((flags >> 24) ^ 1) & 1;
    } else {
        xlu = D_800C9940_main & 0x180;
    }
    if (flags & 0x80000) {
        return;
    }
    if (D_800C9940_main & 0x80000) {
        SET_COMBINE(0xFCFFFFFF, 0xFFFFFFFF);
    } else if (D_800C9940_main & 0x10000) {
        SET_COMBINE(0xFC127E24, 0x55FDF2F9);
    } else if (flags & 0x200000) {
        SET_COMBINE(0xFCFFFFFF, 0xFFFE793C);
    } else if (tex == (HmfData_Unk84_Entry *)-1) {
        if (mat->unk09 & 1) {
            SET_COMBINE(0xFC327E64, 0xFFFFF7FB);
        } else {
            if (!(mflags & 4)) {
                gDPSetPrimColor(gMainGfxPos++, 0, 0, mat->unk05, mat->unk06, mat->unk07, 1);
            }
            if (!D_800CE1C6_main) {
                SET_COMBINE(0xFC327E64, 0xFFFFFDFE);
            } else {
                SET_COMBINE(0xFC327FFF, 0xFFFFFC38);
            }
        }
    } else if (tex->unkC->unk_1C == 3) {
        if (!D_800CE1C6_main) {
            SET_COMBINE(0xFC119623, 0xFF2FFFFF);
        } else {
            SET_COMBINE(0xFC1197FF, 0xFFFFFE38);
        }
        mflags |= 1;
    } else if (tex->unkC->unk_1C == 4) {
        if (!D_800CE1C6_main) {
            SET_COMBINE(0xFCFF97FF, 0xFF2DFEFF);
        } else {
            SET_COMBINE(0xFCFF97FF, 0xFFFDFE38);
        }
        mflags |= 1;
    } else if (tex->unkC->unk_1D == 3) {
        if (!D_800CE1C6_main) {
            SET_COMBINE(0xFC121624, 0xFF2FFFFF);
        } else {
            SET_COMBINE(0xFC1217FF, 0xFFFFFE38);
        }
        mflags |= 1;
    } else if (mflags & 1) {
        if (!D_800CE1C6_main) {
            SET_COMBINE(0xFC121624, 0xFF2FFFFF);
        } else {
            SET_COMBINE(0xFC1217FF, 0xFFFFFE38);
        }
    } else {
        if (!D_800CE1C6_main) {
            SET_COMBINE(0xFC127E24, 0xFFFFF3F9);
        } else {
            SET_COMBINE(0xFC127FFF, 0xFFFFF238);
        }
    }
    zbits = D_800C9940_main & 0x60;
    if (zbits == 0x20) {
        cvg = IM_RD | AA_EN;
    } else if (zbits == 0x40) {
        cvg = AA_EN;
    } else {
        cvg = 0;
    }
    if (D_800C9940_main & 0x80000) {
        om = RM_OPA(FORCE_BL | CVG_X_ALPHA | CVG_DST_SAVE | CLR_ON_CVG | IM_RD | Z_UPD | Z_CMP, 0);
    } else if (flags & 0x8000) {
        gDPSetBlendColor(gMainGfxPos++, 0, 0, 0, 1);
        gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
        if (!(mflags & 4)) {
            gDPSetPrimColor(gMainGfxPos++, 0, 0, mat->unk05, mat->unk06, mat->unk07, mat->unk0A);
        }
        om = tex == (HmfData_Unk84_Entry *)-1 ? 0x50007B : 0x50307B;
        D_800CE2F0_main = 0;
    } else if (flags & 0x200000) {
        om = RM_XLU(FORCE_BL | ALPHA_CVG_SEL | CVG_X_ALPHA | ZMODE_XLU | IM_RD | Z_CMP | AA_EN, 0);
    } else if ((s32)flags < 0) {
        if (mflags & 1) {
            gDPSetBlendColor(gMainGfxPos++, 0, 0, 0, 1);
            gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
            if (!(mflags & 4)) {
                gDPSetPrimColor(gMainGfxPos++, 0, 0, mat->unk05, mat->unk06, mat->unk07, mat->unk0A);
            }
            if (!D_800CE1C6_main) {
                om = RM_XLU(FORCE_BL | ZMODE_DEC | CVG_DST_WRAP | CLR_ON_CVG | IM_RD | Z_CMP | AA_EN, 0);
            } else {
                om = RM_FOG_XLU(FORCE_BL | ZMODE_DEC | CVG_DST_WRAP | CLR_ON_CVG | IM_RD | Z_CMP | AA_EN, 0);
            }
        } else {
            gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
            if (!D_800CE1C6_main) {
                om = RM_OPA(ALPHA_CVG_SEL | CVG_X_ALPHA | ZMODE_DEC | CVG_DST_WRAP | Z_CMP | AA_EN, cvg);
            } else {
                om = RM_FOG_OPA(ALPHA_CVG_SEL | CVG_X_ALPHA | ZMODE_DEC | CVG_DST_WRAP | Z_CMP | AA_EN, cvg);
            }
        }
        D_800B19F0_main->unk1E = mat->unk00;
    } else if (mflags & 1) {
        gDPSetBlendColor(gMainGfxPos++, 0, 0, 0, 1);
        gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
        if (!(mflags & 4)) {
            gDPSetPrimColor(gMainGfxPos++, 0, 0, mat->unk05, mat->unk06, mat->unk07, mat->unk0A);
        }
        if (cvg != 0) {
            cvg |= CVG_DST_WRAP | CLR_ON_CVG;
        } else {
            cvg |= CVG_DST_FULL;
        }
        if (xlu) {
            if (!D_800CE1C6_main) {
                om = RM_XLU(FORCE_BL | ZMODE_XLU | IM_RD | Z_CMP, cvg);
            } else {
                om = RM_FOG_XLU(FORCE_BL | ZMODE_XLU | IM_RD | Z_CMP, cvg);
            }
        } else {
            if (!D_800CE1C6_main) {
                om = RM_XLU(FORCE_BL | IM_RD, cvg);
            } else {
                om = RM_FOG_XLU(FORCE_BL | IM_RD, cvg);
            }
        }
        D_800B19F0_main->unk1E = mat->unk00;
    } else {
        gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
        if (tex == (HmfData_Unk84_Entry *)-1) {
            if (cvg == 0) {
                cvg |= CVG_DST_FULL;
            }
            if (xlu) {
                if (!D_800CE1C6_main) {
                    om = RM_OPA(ALPHA_CVG_SEL | Z_UPD | Z_CMP, cvg);
                } else {
                    om = RM_FOG_OPA(ALPHA_CVG_SEL | Z_UPD | Z_CMP, cvg);
                }
            } else {
                if (!D_800CE1C6_main) {
                    om = RM_OPA(ALPHA_CVG_SEL, cvg);
                } else {
                    om = RM_FOG_OPA(ALPHA_CVG_SEL, cvg);
                }
            }
        } else if (D_800C9940_main & 0x20000) {
            if (cvg == 0) {
                cvg |= CVG_DST_FULL;
            }
            if (xlu) {
                if (!D_800CE1C6_main) {
                    om = RM_OPA(ALPHA_CVG_SEL | Z_UPD | Z_CMP, cvg);
                } else {
                    om = RM_FOG_OPA(ALPHA_CVG_SEL | Z_UPD | Z_CMP, cvg);
                }
            } else {
                if (!D_800CE1C6_main) {
                    om = RM_OPA(ALPHA_CVG_SEL, cvg);
                } else {
                    om = RM_FOG_OPA(ALPHA_CVG_SEL, cvg);
                }
            }
        } else {
            if (xlu) {
                if (!D_800CE1C6_main) {
                    om = RM_OPA(ALPHA_CVG_SEL | CVG_X_ALPHA | Z_UPD | Z_CMP | AA_EN, cvg);
                } else {
                    om = RM_FOG_OPA(ALPHA_CVG_SEL | CVG_X_ALPHA | Z_UPD | Z_CMP | AA_EN, cvg);
                }
            } else {
                if (!D_800CE1C6_main) {
                    om = RM_PASS(FORCE_BL | ALPHA_CVG_SEL | CVG_X_ALPHA | AA_EN, cvg);
                } else {
                    om = RM_FOG_PASS(FORCE_BL | ALPHA_CVG_SEL | CVG_X_ALPHA | AA_EN, cvg);
                }
            }
        }
    }
    if (D_800D1FD0_main != cc || D_800CE2F0_main != om) {
        gDPPipeSync(gMainGfxPos++);
        if (D_800D1FD0_main != cc) {
            D_800D1FD0_main = cc;
            g = gMainGfxPos++;
            g->words.w0 = cc >> 32;
            g->words.w1 = cc;
        }
        if (D_800CE2F0_main != om) {
            gSPSetOtherMode(gMainGfxPos++, G_SETOTHERMODE_L, G_MDSFT_RENDERMODE, 29, om);
            D_800CE2F0_main = om;
        }
    }
}

#undef SET_COMBINE

extern s16 D_800A0AE0_main[];
extern u8 D_800CD2A0_main;
extern u8 D_800D1F2A_main;
extern u8 D_800D20A0_main;
extern u8 D_800D211C_main;

void func_8002AC5C_main(u32 flags) {
    u8 mode;

    mode = (flags >> 7) & 3;
    if (mode != D_800D1F2A_main) {
        D_800D1F2A_main = mode;
        gDPSetTextureFilter(gMainGfxPos++, D_800A0AE0_main[mode]);
    }
    if (D_800D20A0_main != D_800D211C_main) {
        D_800D211C_main = D_800D20A0_main;
        if (D_800D20A0_main == 0) {
            gSPSetGeometryMode(gMainGfxPos++, G_SHADING_SMOOTH);
        } else {
            gSPClearGeometryMode(gMainGfxPos++, G_SHADING_SMOOTH);
        }
    }
    mode = (flags >> 9) & 3;
    if (mode != D_800CD2A0_main) {
        D_800CD2A0_main = mode;
        switch (mode) {
            case 0:
                gDPSetColorDither(gMainGfxPos++, G_CD_DISABLE);
                break;
            case 1:
                gDPSetColorDither(gMainGfxPos++, G_CD_NOISE);
                break;
            case 2:
                gDPSetColorDither(gMainGfxPos++, G_CD_BAYER);
                break;
            case 3:
                gDPSetColorDither(gMainGfxPos++, G_CD_MAGICSQ);
                break;
        }
    }
    if (D_800CE1C6_main != 0) {
        gSPFogPosition(gMainGfxPos++, D_800D6B64_main, D_800CC0B6_main);
        gDPSetFogColor(gMainGfxPos++, D_800D0599_main, D_800D41C4_main, D_800CDA84_main, 0xFF);
    }
}

void func_8002AF40_main(void) {
    gMoveWd(gMainGfxPos++, G_MW_CLIP, G_MWO_CLIP_RNX, D_800A0AE8_main[D_800CC0A8_main * 2]);
    gMoveWd(gMainGfxPos++, G_MW_CLIP, G_MWO_CLIP_RNY, D_800A0AE8_main[D_800CC0A8_main * 2]);
    gMoveWd(gMainGfxPos++, G_MW_CLIP, G_MWO_CLIP_RPX, D_800A0AE8_main[D_800CC0A8_main * 2 + 1]);
    gMoveWd(gMainGfxPos++, G_MW_CLIP, G_MWO_CLIP_RPY, D_800A0AE8_main[D_800CC0A8_main * 2 + 1]);
}

void func_8002AFEC_main(s32 arg0, u32 flags, s16 arg2) {
    if (D_800D1F74_main != flags || (flags & 0x0E000000)) {
        D_800D1F74_main = flags;
        gSPDisplayList(gMainGfxPos++, D_800A0A80_main);
        if (flags & 0x2000) {
            gSPSetGeometryMode(gMainGfxPos++, G_CULL_BACK);
        }
        if (D_800CE1C6_main) {
            gDPSetCycleType(gMainGfxPos++, G_CYC_2CYCLE);
            gSPSetGeometryMode(gMainGfxPos++, G_FOG);
        }
        if (flags & 0x06000000) {
            func_8002C0EC_main(arg0, arg2);
        } else if (flags & 0x08000000) {
            func_8002B104_main((HmfData *)arg0, arg2);
        }
    }
}

extern HuCamera *D_800D10F4_main;

void func_8002B2AC_main(HmfTexture *tex, u8 cms, u8 cmt);
void func_8007AB68_main(Mtx *m, LookAt *l, f32 xEye, f32 yEye, f32 zEye, f32 xAt, f32 yAt, f32 zAt, f32 xUp, f32 yUp, f32 zUp);

void func_8002B104_main(HmfData *hmf, s16 index) {
    Mtx mtx;

    if (hmf->unk60[index].unk1C != 0xFF) {
        gDPPipeSync(gMainGfxPos++);
        func_8007AB68_main(&mtx, (LookAt *)&D_800CE20C_main->unk00[0x40],
                           D_800D10F4_main->pos.x, D_800D10F4_main->pos.y, D_800D10F4_main->pos.z,
                           D_800D10F4_main->at.x, D_800D10F4_main->at.y, D_800D10F4_main->at.z,
                           D_800D10F4_main->up.x, D_800D10F4_main->up.y, D_800D10F4_main->up.z);
        gSPLookAt(gMainGfxPos++, &D_800CE20C_main->unk00[0x40]);
        gSPTexture(gMainGfxPos++, 0x07C0, 0x07C0, 0, G_TX_RENDERTILE, G_ON);
        if (hmf->unk9C == NULL) {
            func_8002B2AC_main(hmf->unk84[hmf->unk60[index].unk1C].unkC, 0, 0);
        } else {
            func_8002B2AC_main(hmf->unk9C, 0, 0);
        }
        gSPSetGeometryMode(gMainGfxPos++, G_LIGHTING | G_TEXTURE_GEN);
    }
}

extern u32 D_800CCF88_main;
extern u32 D_800CD2FC_main;
extern u32 D_800D1FFC_main;
extern u32 D_800D6A20_main;
extern u32 D_800C952C_main;

#define TEX_MASK(n) ((n) < 3 ? 1 : (n) < 5 ? 2 \
                               : (n) < 9   ? 3 \
                               : (n) < 17  ? 4 \
                               : (n) < 33  ? 5 \
                               : (n) < 65  ? 6 \
                               : (n) < 129 ? 7 \
                               : (n) < 257 ? 8 \
                                           : 9)

void func_8002B2AC_main(HmfTexture *tex, u8 cms, u8 cmt) {

    if (tex->fmt != G_IM_FMT_CI) {
        gDPSetTextureLUT(gMainGfxPos++, G_TT_NONE);
        switch (tex->siz) {
            case G_IM_SIZ_16b:
                D_800CCF88_main = G_IM_SIZ_16b;
                D_800CD2FC_main = 0;
                D_800D6A20_main = 2;
                D_800C952C_main = 2;
                D_800D1FFC_main = 0;
                break;
            case G_IM_SIZ_8b:
                D_800CCF88_main = G_IM_SIZ_16b;
                D_800CD2FC_main = 1;
                D_800D6A20_main = 1;
                D_800C952C_main = 1;
                D_800D1FFC_main = 1;
                break;
            case G_IM_SIZ_4b:
                D_800CCF88_main = G_IM_SIZ_16b;
                D_800CD2FC_main = 3;
                D_800D6A20_main = 0;
                D_800C952C_main = 0;
                D_800D1FFC_main = 2;
                break;
            default:
                D_800CCF88_main = G_IM_SIZ_32b;
                D_800CD2FC_main = 0;
                D_800D6A20_main = 4;
                D_800C952C_main = 2;
                D_800D1FFC_main = 0;
                break;
        }
        gDPSetTextureImage(gMainGfxPos++, tex->fmt, D_800CCF88_main, 1, tex->img);
        gDPSetTile(gMainGfxPos++, tex->fmt, D_800CCF88_main, 0, 0, G_TX_LOADTILE, 0, cmt, TEX_MASK(tex->height), 0, cms,
                   TEX_MASK(tex->width), 0);
        gDPLoadSync(gMainGfxPos++);
        gDPLoadBlock(gMainGfxPos++, G_TX_LOADTILE, 0, 0, ((tex->width * tex->height + D_800CD2FC_main) >> D_800D1FFC_main) - 1,
                     ((1 << G_TX_DXT_FRAC) + MAX(1, tex->width * D_800D6A20_main / 8) - 1) / MAX(1, tex->width * D_800D6A20_main / 8));
        gDPPipeSync(gMainGfxPos++);
        gDPSetTile(gMainGfxPos++, tex->fmt, tex->siz, ((tex->width * D_800C952C_main) + 7) >> 3, 0, G_TX_RENDERTILE, 0, cmt,
                   TEX_MASK(tex->height), 0, cms, TEX_MASK(tex->width), 0);
        gDPSetTileSize(gMainGfxPos++, G_TX_RENDERTILE, 0, 0, (tex->width - 1) << G_TEXTURE_IMAGE_FRAC,
                       (tex->height - 1) << G_TEXTURE_IMAGE_FRAC);
    } else {
        gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
        if (tex->pal->numColors <= 16) {
            gDPLoadTLUT_pal16(gMainGfxPos++, 0, tex->pal->img);
            gDPLoadTextureBlock_4b(gMainGfxPos++, tex->img, tex->fmt, tex->width, tex->height, 0, cms, cmt,
                                   TEX_MASK(tex->width), TEX_MASK(tex->height), 0, 0);
        } else {
            gDPLoadTLUT_pal256(gMainGfxPos++, tex->pal->img);
            gDPLoadTextureBlock(gMainGfxPos++, tex->img, tex->fmt, G_IM_SIZ_8b, tex->width, tex->height, 0, cms, cmt,
                                TEX_MASK(tex->width), TEX_MASK(tex->height), 0, 0);
        }
    }
}

extern Gfx D_800A1118_main[];
extern u8 *D_800A114C_main[];
extern Light *D_800CB8A8_main;
extern s16 D_800CC0B4_main;
extern s32 D_800D0440_main;
extern u64 D_800CE2F0_main;
extern u64 D_800D1FD0_main;

void func_8002C0EC_main(s32 arg0, s16 index) {
    HmfData *hmf = (HmfData *)arg0;
    Mtx mtx;
    Light *light;
    u8 *timg;
    HmfModelData_Unk64_Unk60_Struct *entry;

    gSPDisplayList(gMainGfxPos++, D_800A1118_main);
    light = &D_800CB8A8_main[D_800CC0B4_main];
    guLookAtHilite(&mtx, (LookAt *)&D_800CE20C_main->unk00[0x40], (Hilite *)D_800CE20C_main,
                   D_800D10F4_main->pos.x, D_800D10F4_main->pos.y, D_800D10F4_main->pos.z,
                   D_800D10F4_main->at.x, D_800D10F4_main->at.y, D_800D10F4_main->at.z,
                   D_800D10F4_main->up.x, D_800D10F4_main->up.y, D_800D10F4_main->up.z,
                   light->l.dir[0], light->l.dir[1], light->l.dir[2], 0.0f, 0.0f, 115.0f, 32, 32);
    gSPLookAt(gMainGfxPos++, &D_800CE20C_main->unk00[0x40]);
    entry = &hmf->unk60[index];
    gDPSetPrimColor(gMainGfxPos++, 0, 0, light->l.col[0], light->l.col[1], light->l.col[2], 0xFF);
    gDPSetEnvColor(gMainGfxPos++, 0x40, 0x40, 0x40, 0x80);
    timg = D_800A114C_main[((u32)hmf->unk60[index].unk50 >> 25) & 3];
    gDPLoadTextureBlock_4b(gMainGfxPos++, timg, G_IM_FMT_I, 32, 32, 0,
                           G_TX_WRAP | G_TX_NOMIRROR, G_TX_WRAP | G_TX_NOMIRROR, 5, 5, G_TX_NOLOD, G_TX_NOLOD);
    gDPSetHilite1Tile(gMainGfxPos++, G_TX_RENDERTILE, (Hilite *)D_800CE20C_main, 32, 32);
    if (hmf->unk60[index].unk50 & 0x10000) {
        gDPSetRenderMode(gMainGfxPos++, G_RM_ZB_CLD_SURF, G_RM_ZB_CLD_SURF2);
    } else {
        gDPSetRenderMode(gMainGfxPos++, G_RM_ZB_OVL_SURF, G_RM_ZB_OVL_SURF2);
    }
    D_800D0440_main = 0;
    D_800D1FD0_main = D_800CE2F0_main = 0xFFFFFFFF;
}

s32 func_8002C4C0_main(HmfData *arg0, s16 arg1, s32 arg2, s32 arg3) {
    if (!(arg0->unk60[arg1].unk50 & 0x70000000)) {
        return 0;
    }
    func_80018544_main(arg2, arg3);
    return 1;
}

typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char unk18[0x4C];
    /* 0x64 */ s16 unk64;
    /* 0x66 */ char unk66[2];
    /* 0x68 */ struct UnkHmfObjXform *unk68;
    /* 0x6C */ char unk6C[0x14];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ char unk84[8];
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ char unk90[0x44];
    /* 0xD4 */ void (*unkD4)(f32 (*)[4], f32, f32, f32);
} UnkStruct_8002CAE4;

typedef struct UnkHmfObjXform {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ char unk2C[0x20];
    /* 0x4C */ f32 unk4C[4][4];
} UnkHmfObjXform; // size: 0x8C

typedef struct UnkHmfObjXform2 {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0x28];
    /* 0x50 */ s16 *unk50;
    /* 0x54 */ char unk54[4];
    /* 0x58 */ f32 unk58[4][4];
} UnkHmfObjXform2; // size: 0x98

extern s16 D_800D5214_main;
extern s16 D_800D138A_main;
extern f32 D_800D5A00_main[][4][4];
void func_8008A070_main(f32 (*)[4]);
void func_8002CB6C_main(UnkStruct_8002CAE4 *, s16);
void func_8002CDF4_main(UnkStruct_8002CAE4 *, s16);

s32 func_8002C5B8_main(UnkStruct_8002CAE4 *, s16, s16);

void func_8002C520_main(UnkStruct_8002CAE4 *arg0, s16 arg1, f32 (*arg2)[4]) {
    D_800D138A_main = 0;
    guMtxIdentF(D_800D5A00_main[0]);
    if (arg0->unk80 == -1 && arg0->unk64 != 0) {
        func_8002C5B8_main(arg0, 0, arg1);
        func_8002367C_main(arg2, D_800D5A00_main[D_800D138A_main]);
    }
}

void func_80017CD0_main(f32 (*)[4], f32, f32, f32);

s32 func_8002C5B8_main(UnkStruct_8002CAE4 *arg0, s16 idx, s16 target) {
    f32 mtx[4][4];
    UnkHmfObjXform *obj = &arg0->unk68[idx];
    s8 pushed = 0;

    guMtxIdentF(mtx);
    if (obj->unk08 != 0.0f || obj->unk0C != 0.0f || obj->unk10 != 0.0f) {
        func_80017C10_main((Mtx *)mtx, obj->unk08, obj->unk0C, obj->unk10);
        pushed = 1;
    }
    if (obj->unk14 != 0.0f || obj->unk18 != 0.0f || obj->unk1C != 0.0f) {
        arg0->unkD4(mtx, obj->unk14, obj->unk18, obj->unk1C);
        pushed = 1;
    }
    if (obj->unk20 != 1.0f || obj->unk24 != 1.0f || obj->unk28 != 1.0f) {
        func_80017CD0_main(mtx, obj->unk20, obj->unk24, obj->unk28);
        pushed = 1;
    }
    if (pushed) {
        D_800D138A_main++;
        func_80018044_main(mtx, D_800D5A00_main[D_800D138A_main - 1], D_800D5A00_main[D_800D138A_main]);
    }
    if (target == idx) {
        return 0;
    }
    if (obj->unk04 != 0 && func_8002C5B8_main(arg0, idx + obj->unk04, target) == 0) {
        return 0;
    }
    if (pushed) {
        D_800D138A_main--;
    }
    if (obj->unk02 != 0 && func_8002C5B8_main(arg0, idx + obj->unk02, target) == 0) {
        return 0;
    }
    return 1;
}

s16 func_8002C834_main(HmfData *hmf, const char *name) {
    s16 id = func_80011460_main(name);
    s16 i;

    for (i = 0; i < hmf->unk10; i++) {
        if (hmf->unk60[i].unk26 == id && strcmp(hmf->unk60[i].unk00, name) == 0) {
            break;
        }
    }
    if (i == hmf->unk10) {
        osSyncPrintf("Can't find ObjName %s\n", name);
        return -1;
    }
    return i;
}

void func_8002C914_main(HmfData *hmf, const char *name, HmfData *arg2) {
    s16 index = func_8002C834_main(hmf, name);

    if (index != -1) {
        func_8002C960_main(hmf, index, arg2);
    }
}

void func_8002C960_main(HmfData *hmf, s16 index, HmfData *other) {
    s16 key = hmf->unk60[index].unk26;
    s16 i;
    s16 j;
    HmfData_Unk68_Entry *entry;

    for (i = 0; i < other->unk10; i++) {
        if (other->unk60[i].unk26 == key && strcmp(other->unk60[i].unk00, hmf->unk60[index].unk00) == 0) {
            break;
        }
    }
    if (i != other->unk10) {
        for (j = 0; j < hmf->unk64; j++) {
            entry = &hmf->unk68[j];
            if (entry->unk00 == index) {
                entry->unk48 = other;
                entry->unk00 = i;
            }
        }
    }
}

void func_8002CAE4_main(UnkStruct_8002CAE4 *arg0) {
    if (arg0->unk14 != 0) {
        D_800D5214_main = 0;
        D_800D138A_main = 0;
        func_8008A070_main(D_800D5A00_main[0]);
        if (arg0->unk80 == -1) {
            if (arg0->unk64 != 0) {
                func_8002CB6C_main(arg0, 0);
            }
        } else if (arg0->unk16 != 0) {
            func_8002CDF4_main(arg0, 0);
        }
    }
}

void func_8002CB6C_main(UnkStruct_8002CAE4 *arg0, s16 idx) {
    f32 mtx[4][4];
    UnkHmfObjXform *obj = &arg0->unk68[idx];
    s8 scaled = 0;
    s8 pushed = 0;

    func_8008A070_main(mtx);
    if (arg0->unk8C == 0) {
        if (obj->unk08 != 0.0f || obj->unk0C != 0.0f || obj->unk10 != 0.0f) {
            func_80017C10_main((Mtx *)mtx, obj->unk08, obj->unk0C, obj->unk10);
            pushed = 1;
        }
        if (obj->unk14 != 0.0f || obj->unk18 != 0.0f || obj->unk1C != 0.0f) {
            arg0->unkD4(mtx, obj->unk14, obj->unk18, obj->unk1C);
            pushed = 1;
        }
    }
    if (obj->unk20 != 1.0f || obj->unk24 != 1.0f || obj->unk28 != 1.0f) {
        func_80017CD0_main(mtx, obj->unk20, obj->unk24, obj->unk28);
        scaled = 1;
        pushed = 1;
    }
    if (pushed) {
        D_800D138A_main++;
        func_80018044_main(mtx, D_800D5A00_main[D_800D138A_main - 1], D_800D5A00_main[D_800D138A_main]);
    }
    func_8002367C_main(obj->unk4C, D_800D5A00_main[D_800D138A_main]);
    if (obj->unk04 != 0) {
        func_8002CB6C_main(arg0, idx + obj->unk04);
    }
    if (pushed) {
        D_800D138A_main--;
    }
    if (scaled) {
        D_800D5214_main--;
    }
    if (obj->unk02 != 0) {
        func_8002CB6C_main(arg0, idx + obj->unk02);
    }
}

void func_8002CDF4_main(UnkStruct_8002CAE4 *arg0, s16 idx) {
    f32 mtx[4][4];
    UnkHmfObjXform2 *obj = &((UnkHmfObjXform2 *)arg0->unk80)[idx];
    s8 scaled = 0;
    s8 pushed = 0;
    s16 i;
    s16 child;

    func_8008A070_main(mtx);
    if (obj->unk04 != 0.0f || obj->unk08 != 0.0f || obj->unk0C != 0.0f) {
        func_80017C10_main((Mtx *)mtx, obj->unk04, obj->unk08, obj->unk0C);
        pushed = 1;
    }
    if (obj->unk10 != 0.0f || obj->unk14 != 0.0f || obj->unk18 != 0.0f) {
        arg0->unkD4(mtx, obj->unk10, obj->unk14, obj->unk18);
        pushed = 1;
    }
    if (obj->unk1C != 1.0f || obj->unk20 != 1.0f || obj->unk24 != 1.0f) {
        func_80017CD0_main(mtx, obj->unk1C, obj->unk20, obj->unk24);
        scaled = 1;
        pushed = 1;
    }
    if (pushed) {
        D_800D138A_main++;
        func_80018044_main(mtx, D_800D5A00_main[D_800D138A_main - 1], D_800D5A00_main[D_800D138A_main]);
    }
    func_8002367C_main(obj->unk58, D_800D5A00_main[D_800D138A_main]);
    for (i = 0; i < obj->unk00; i++) {
        child = obj->unk50[i];
        if (child & 0x8000) {
            if (child != -1) {
                func_8002CDF4_main(arg0, child & 0x7FFF);
            }
        }
    }
    if (pushed) {
        D_800D138A_main--;
    }
    if (scaled) {
        D_800D5214_main--;
    }
}

void func_8002D094_main(Gfx **gfx, s16 n, u32 col) {
    switch (n) {
        case 0:
        case 1:
            gSPLightColor((*gfx)++, LIGHT_1, col);
            break;
        case 2:
            gSPLightColor((*gfx)++, LIGHT_2, col);
            break;
        case 3:
            gSPLightColor((*gfx)++, LIGHT_3, col);
            break;
        case 4:
            gSPLightColor((*gfx)++, LIGHT_4, col);
            break;
        case 5:
            gSPLightColor((*gfx)++, LIGHT_5, col);
            break;
        case 6:
            gSPLightColor((*gfx)++, LIGHT_6, col);
            break;
        case 7:
            gSPLightColor((*gfx)++, LIGHT_7, col);
            break;
        default:
            gSPLightColor((*gfx)++, LIGHT_8, col);
            break;
    }
}

const s32 pad_800A6CC8_main[2] = { 0, 0 };

void func_8002D260_main(void) {
    s16 i;

    func_80030030_main(1.0f);
    D_800CCF58_main = HuMemAlloc(0xC00);
    for (i = 0; i < 0x80; i++) {
        D_800CCF58_main[i].unk02 = -1;
    }
}

s32 func_8002D2D8_main(void *data, HmfData *hmf) {
    s16 i;
    s32 slot;

    for (i = 0; i < 128; i++) {
        if (D_800CCF58_main[i].unk02 == -1) {
            break;
        }
    }
    if (i == 128) {
        return -1;
    }
    slot = i;
    if ((s16)func_8002D3D0_main((s32)hmf, data, slot) != 0) {
        if (hmf == NULL) {
            return slot;
        }
        hmf->unkA0 = 0.0f;
        return i;
    }
    return -1;
}

s32 func_8002D3AC_main(void *arg0) {
    return (s16)func_8002D2D8_main(arg0, NULL);
}

s32 func_8002D3D0_main(s32 arg0, u8 *data, s16 slot) {
    s32 size;
    void *buf;

    D_800CE2B4_main = slot + 0x2874;
    D_800CCF58_main[slot].unk00 = 0;
    if (arg0 != 0) {
        return func_8002D5B0_main(&D_800CCF58_main[slot], arg0) != 0;
    }
    size = ((s32 *)data)[1] + 8;
    buf = HuMemAllocTag(size, D_800CE2B4_main);
    bcopy(data, buf, size);
    func_8002DF2C_main(&D_800CCF58_main[slot], buf);
    return 1;
}

void func_8002D4B8_main(s16 arg0) {
    if (arg0 != 0xFF) {
        HuMemFreeAllWithTag((s16)(arg0 + 0x2874));
        D_800CCF58_main[arg0].unk02 = -1;
    }
}

void func_8002D514_main(void) {
    s16 i;

    for (i = 0; i < 128; i++) {
        if (D_800CCF58_main[i].unk02 != -1) {
            HuMemFreeAllWithTag(i + 10356);
            D_800CCF58_main[i].unk02 = -1;
        }
    }
}

typedef struct UnkMtnHmf {
    /* 0x00 */ char unk00[0xE];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ char unk10[0x20];
    /* 0x30 */ u8 *unk30;
    /* 0x34 */ u8 *unk34;
    /* 0x38 */ char unk38[0x60];
    /* 0x98 */ void *unk98;
} UnkMtnHmf;

typedef struct UnkMtnTrack {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
} UnkMtnTrack; // size: 0x10

typedef struct UnkMtnAnimEntry {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char unk08[8];
} UnkMtnAnimEntry; // size: 0x10

typedef struct UnkMtnAnimBlock {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ UnkMtnAnimEntry entries[1];
} UnkMtnAnimBlock;

extern u16 D_800B1A00_main;
extern u16 D_800B1A02_main;
u8 *func_80010A38_main(s32, void *, void *);
u8 *func_80010AC8_main(void *);
s16 func_8000FDAC_main(void *, s16);
s32 func_8002DA98_main(D_800CCF58_main_Struct *, s16, u8 *);
s32 func_8002DD4C_main(HmfData *, s16, u8 *);

s32 func_8002D5B0_main(D_800CCF58_main_Struct *esp, s32 arg1) {
    UnkMtnHmf *hmf = (UnkMtnHmf *)arg1;
    u8 *chunk;
    u8 *p;
    s16 total;
    UnkMtnTrack *tracks;
    s16 i;
    s16 id;
    s16 nchunks;
    s16 maxLen;
    void *buf2;
    void *buf1;
    s16 j;
    s16 k;
    s16 nAnim;
    s16 n;
    s16 type;

    chunk = hmf->unk34;
    total = 0;
    nchunks = 0;
    while ((chunk = func_80010A38_main(0x4D544E31, chunk, hmf->unk30)) != NULL) {
        type = chunk[2];
        if (type == 'N' || type == 0xD || type == 8) {
            total += chunk[10];
        }
        nchunks++;
        chunk = func_80010AC8_main(chunk + 4);
    }
    if (total == 0) {
        return 0;
    }
    esp->unk08 = HuMemAllocTag(total * 4, D_800CE2B4_main);
    esp->unk0C = HuMemAllocTag(total, D_800CE2B4_main);
    buf1 = esp->unk10 = HuMemAllocTag(0x2000, D_800CE2B4_main);
    buf2 = esp->unk14 = HuMemAllocTag(0x4000, D_800CE2B4_main);
    D_800B1A02_main = 0;
    D_800B1A00_main = 0;
    maxLen = 0;
    chunk = hmf->unk34;
    for (i = 0, k = 0, nAnim = 0; i < nchunks; i++) {
        chunk = func_80010A38_main(0x4D544E31, chunk, hmf->unk30);
        p = chunk;
        id = func_8000FDAC_main(hmf, (chunk[8] << 8) + chunk[9]);
        n = chunk[10];
        if (n != 0) {
            if ((chunk[11] << 8) + chunk[12] > maxLen) {
                maxLen = (chunk[11] << 8) + chunk[12];
            }
            p += 13;
            tracks = HuMemAllocTag(n * 16, D_800CE2B4_main);
            for (j = 0; j < n; j++) {
                type = p[2];
                ((u8 *)esp->unk0C)[k] = type;
                esp->unk08[k] = &tracks[j];
                switch (type) {
                    case 'N':
                        if (func_8002DA98_main(esp, k, p + 2)) {
                            k++;
                        }
                        break;
                    case 0xD:
                        if (func_8002DA98_main(esp, k, p + 2)) {
                            ((UnkMtnTrack *)esp->unk08[k])->unk8 = id;
                            if (id == -1) {
                                ((u8 *)esp->unk0C)[k] = 'N';
                            }
                            k++;
                        }
                        break;
                    case 8:
                        if (nAnim == 0) {
                            hmf->unk98 = HuMemAllocTag(0x10C, hmf->unkE + 1);
                        }
                        if (func_8002DD4C_main((HmfData *)hmf, nAnim, p + 4)) {
                            nAnim++;
                        }
                        break;
                }
                p += (p[0] << 8) + p[1] + 2;
            }
            chunk = func_80010AC8_main(chunk + 4);
        }
    }
    if (nAnim != 0) {
        ((UnkMtnAnimBlock *)hmf->unk98)->unk0 = nAnim;
        ((UnkMtnAnimBlock *)hmf->unk98)->unk8 = 0;
        for (j = 0, i = 0; j < nAnim; j++) {
            if (((UnkMtnAnimEntry *)((u8 *)hmf->unk98 + 0xC))[j].unk6 > i) {
                i = ((UnkMtnAnimEntry *)((u8 *)hmf->unk98 + 0xC))[j].unk6;
            }
        }
        ((UnkMtnAnimBlock *)hmf->unk98)->unk4 = i;
        ((UnkMtnAnimBlock *)hmf->unk98)->unk2 = 0;
    }
    esp->unk10 = HuMemAllocTag(D_800B1A00_main * 2, D_800CE2B4_main);
    bcopy(buf1, esp->unk10, D_800B1A00_main * 2);
    HuMemFree(buf1);
    esp->unk14 = HuMemAllocTag(D_800B1A02_main * 4, D_800CE2B4_main);
    bcopy(buf2, esp->unk14, D_800B1A02_main * 4);
    HuMemFree(buf2);
    esp->unk02 = maxLen;
    esp->unk00 = k;
    return 1;
}

s32 func_8002DA98_main(D_800CCF58_main_Struct *anim, s16 idx, u8 *data) {
    UnkMtnTrack *track;
    u16 temp; // holds the chunk type first, then the key time index
    s16 i;
    f32 scale;
    f32 *val;
    union {
        s32 i;
        f32 f;
    } u;

    track = anim->unk08[idx];
    temp = *data++;
    track->unk0 = data[0];
    scale = 1.0f;
    track->unk4 = (data[1] << 8) + data[2];
    track->unk6 = (data[3] << 8) + data[4];
    track->unk1 = data[5];
    if ((s16)temp == 'N') {
        track->unk8 = data[6];
        data++;
    }
    track->unk2 = data[6];
    data += 7;
    if (track->unk2 == 0x49) {
        track->unk3 = data[0];
        track->unkE = data[1];
        data += 2;
        track->unkA = D_800B1A00_main;
        track->unkC = D_800B1A02_main;
        for (i = 0; i < track->unkE; i++) {
            temp = D_800B1A00_main++;
            ((u16 *)anim->unk10)[temp] = (data[0] << 8) + data[1];
            u.i = (data[2] << 24) + (data[3] << 16) + (data[4] << 8) + data[5];
            ((f32 *)anim->unk14)[D_800B1A02_main++] = scale * u.f;
            data += 6;
        }
    } else if (track->unk2 == 0x23) {
        data++;
        track->unkE = data[0];
        data++;
        track->unkA = D_800B1A00_main;
        track->unkC = D_800B1A02_main;
        val = &((f32 *)anim->unk14)[D_800B1A02_main];
        for (i = 0; i < track->unkE; i++) {
            temp = D_800B1A00_main++;
            ((u16 *)anim->unk10)[temp] = (data[0] << 8) + data[1];
            ((u8 *)val)[0] = data[2];
            ((u8 *)val)[1] = data[3];
            ((u8 *)val)[2] = data[4];
            ((u8 *)val)[3] = data[5];
            ((u8 *)val)[4] = data[6];
            ((u8 *)val)[5] = data[7];
            ((u8 *)val)[6] = data[8];
            ((u8 *)val)[7] = data[9];
            ((u8 *)val)[8] = data[10];
            ((u8 *)val)[9] = data[11];
            ((u8 *)val)[10] = data[12];
            ((u8 *)val)[11] = data[13];
            val[0] = scale * val[0];
            val += 3;
            D_800B1A02_main += 3;
            data += 14;
        }
    }
    return 1;
}

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u16 *unk8;
    /* 0x0C */ u8 (*unkC)[4];
} UnkHmfAnimEntry; // size: 0x10

typedef struct {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ UnkHmfAnimEntry entries[1];
} UnkHmfAnimBlock;

s32 func_8002DD4C_main(HmfData *hmf, s16 idx, u8 *data) {
    UnkHmfAnimEntry *ent = &((UnkHmfAnimBlock *)hmf->unk98)->entries[idx];
    s16 count;
    s16 i;
    u16 total;

    ent->unk4 = (data[0] << 8) + data[1];
    ent->unk0 = (data[2] << 8) + data[3];
    hmf->unk88[ent->unk0].unk09 |= 5;
    count = ent->unk2 = (data[6] << 8) + data[7];
    ent->unk8 = HuMemAllocTag(count * 2, hmf->unk0E + 1);
    ent->unkC = HuMemAllocTag(count * 4, hmf->unk0E + 1);
    data += 8;
    for (i = 0, total = 0; i < count; i++) {
        ent->unkC[i][0] = data[0];
        ent->unkC[i][1] = data[1];
        ent->unkC[i][2] = data[2];
        ent->unkC[i][3] = data[3];
        ent->unk8[i] = (data[4] << 8) + data[5];
        total += ent->unk8[i];
        data += 6;
    }
    ent->unk8[i - 1]++;
    ent->unk6 = total + 1;
    return 1;
}

s32 func_8002DF2C_main(D_800CCF58_main_Struct *esp, void *data) {
    u8 *buf = data;
    s16 count;
    void **tbl;
    s32 *offs;
    s16 i;

    count = esp->unk00 = buf[9];
    esp->unk02 = *(u16 *)(buf + 0xA);
    esp->unk0C = buf + *(s32 *)(buf + 0xC);
    esp->unk10 = buf + *(s32 *)(buf + 0x10);
    esp->unk14 = buf + *(s32 *)(buf + 0x14);
    esp->unk08 = HuMemAllocTag(count * 4, D_800CE2B4_main);
    offs = (s32 *)(buf + 0x18);
    tbl = esp->unk08;
    for (i = 0; i < count; i++) {
        *tbl = buf + *offs;
        tbl++;
        offs++;
    }
    return 1;
}

typedef struct UnkAnimTrack {
    /* 0x00 */ u8 type;
    /* 0x01 */ u8 axis;
    /* 0x02 */ u8 interp;
    /* 0x03 */ char unk03;
    /* 0x04 */ s16 flags;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ u16 target;
    /* 0x0A */ s16 timeIdx;
    /* 0x0C */ s16 valueIdx;
    /* 0x0E */ s16 count;
} UnkAnimTrack;

typedef struct UnkAnimKeys {
    /* 0x00 */ u8 count;
    /* 0x01 */ char unk01[7];
    /* 0x08 */ UnkAnimTrack **tracks;
    /* 0x0C */ u8 *kinds;
    /* 0x10 */ s16 *times;
    /* 0x14 */ f32 *values;
} UnkAnimKeys;

typedef struct {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos0;
    /* 0x14 */ Vec rot0;
    /* 0x20 */ char unk20[0xC];
    /* 0x2C */ Vec pos;
    /* 0x38 */ Vec rot;
    /* 0x44 */ u8 posDirty;
    /* 0x45 */ u8 rotDirty;
    /* 0x46 */ char unk46[0x46];
} UnkAnimObj; // size: 0x8C

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ Vec pos0;
    /* 0x10 */ Vec rot0;
    /* 0x1C */ Vec scale0;
    /* 0x28 */ Vec pos;
    /* 0x34 */ Vec rot;
    /* 0x40 */ Vec scale;
    /* 0x4C */ u8 posDirty;
    /* 0x4D */ u8 rotDirty;
    /* 0x4E */ u8 scaleDirty;
    /* 0x4F */ char unk4F[0x49];
} UnkAnimNode; // size: 0x98

typedef struct {
    /* 0x00 */ s16 idx[3];
    /* 0x06 */ char unk06[2];
    /* 0x08 */ Vec v[3];
} UnkAnimCam;

typedef struct {
    /* 0x00 */ char unk00[0x20];
    /* 0x20 */ Vec pos;
    /* 0x2C */
} UnkAnimCamPoint; // size: 0x2C

f32 func_8002E78C_main(UnkAnimKeys *keys, UnkAnimTrack *track, f32 time);
f32 func_8002E8E8_main(UnkAnimKeys *keys, UnkAnimTrack *track, f32 time);

void func_8002DFF8_main(HmfData *hmf, f32 time, HmfModelData_Unk64_Unk8C_Struct *arg2, s32 reset) {
    UnkAnimKeys *keys = (UnkAnimKeys *)arg2;
    UnkAnimCam *cam = NULL;
    UnkAnimTrack *track;
    UnkAnimObj *obj;
    UnkAnimObj *target;
    UnkAnimNode *node;
    f32 *dst;
    s32 i;
    s32 n;
    s32 idx;

    if (reset) {
        if (hmf->unk80 == (HmfData_Unk80_Entry *)-1) {
            idx = hmf->unk64;
            obj = (UnkAnimObj *)hmf->unk68;
            for (i = 0; i < idx; i++, obj++) {
                if (obj->posDirty) {
                    obj->pos = obj->pos0;
                }
                if (obj->rotDirty) {
                    obj->rot = obj->rot0;
                }
                obj->rotDirty = obj->posDirty = 0;
            }
        } else {
            node = (UnkAnimNode *)hmf->unk80;
            n = hmf->unk16;
            for (i = 0; i < n; i++, node++) {
                if (node->posDirty) {
                    node->pos = node->pos0;
                }
                if (node->rotDirty) {
                    node->rot = node->rot0;
                }
                if (node->scaleDirty) {
                    node->scale = node->scale0;
                }
                node->posDirty = node->rotDirty = node->scaleDirty = 0;
            }
        }
        if (hmf->unkC4 != NULL) {
            cam = hmf->unkBC;
            cam->v[0].x = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[0]].pos.x;
            cam->v[0].y = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[0]].pos.y;
            cam->v[0].z = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[0]].pos.z;
            cam->v[1].x = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[1]].pos.x;
            cam->v[1].y = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[1]].pos.y;
            cam->v[1].z = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[1]].pos.z;
            cam->v[2].x = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[2]].pos.x;
            cam->v[2].y = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[2]].pos.y;
            cam->v[2].z = ((UnkAnimCamPoint *)hmf->unkC4)[cam->idx[2]].pos.z;
        }
    }
    if (keys == (UnkAnimKeys *)-1) {
        return;
    }
    n = keys->count;
    for (i = 0; i < n; i++) {
        track = keys->tracks[i];
        if (track->flags & 0x8000) {
            continue;
        }
        idx = track->target & 0x7FFF;
        if (idx == 0x7FFF) {
            idx = 0;
        }
        if ((idx >> 14) && cam != NULL) {
            idx &= 0x3FFF;
            if (cam->idx[0] == idx) {
                dst = &cam->v[0].x;
            } else if (cam->idx[1] == idx) {
                dst = &cam->v[1].x;
            } else {
                dst = &cam->v[2].x;
            }
            if (track->axis != 'E') {
                if (track->axis == 'F') {
                    dst += 1;
                } else {
                    dst += 2;
                }
            }
            if (track->interp == 'I') {
                *dst = func_8002E78C_main(keys, track, time);
            } else {
                *dst = func_8002E8E8_main(keys, track, time);
            }
            continue;
        }
        if (time < keys->times[track->timeIdx]) {
            continue;
        }
        switch (keys->kinds[i]) {
            case 'N':
                switch (track->type) {
                    case 0x4C:
                        target = &((UnkAnimObj *)hmf->unk68)[idx];
                        dst = &target->rot.x;
                        if (track->axis != 'E') {
                            if (track->axis == 'F') {
                                dst = &target->rot.y;
                            } else {
                                dst += 2;
                            }
                        }
                        if (track->interp == 'I') {
                            *dst = func_8002E78C_main(keys, track, time);
                        } else {
                            *dst = func_8002E8E8_main(keys, track, time);
                        }
                        ((UnkAnimObj *)hmf->unk68)[idx].rotDirty = 0x80;
                        break;
                    case 0x4F:
                        dst = &((UnkAnimObj *)hmf->unk68)[idx].pos.x;
                        if (track->axis != 'E') {
                            if (track->axis == 'F') {
                                dst += 1;
                            } else {
                                dst += 2;
                            }
                        }
                        if (track->interp == 'I') {
                            *dst = func_8002E78C_main(keys, track, time);
                        } else {
                            *dst = func_8002E8E8_main(keys, track, time);
                        }
                        ((UnkAnimObj *)hmf->unk68)[idx].posDirty = 0x80;
                        break;
                    case 0x17:
                        dst = &((UnkAnimObj *)hmf->unk68)[idx].pos.x;
                        if (track->axis != 'E') {
                            if (track->axis == 'F') {
                                dst += 1;
                            } else {
                                dst += 2;
                            }
                        }
                        if (track->interp == 'I') {
                            *dst = func_8002E78C_main(keys, track, time);
                        } else {
                            *dst = func_8002E8E8_main(keys, track, time);
                        }
                        ((UnkAnimObj *)hmf->unk68)[idx].posDirty = 0x80;
                        break;
                    default:
                        continue;
                }
                break;
            case 0xD:
                node = &((UnkAnimNode *)hmf->unk80)[idx];
                switch (track->type) {
                    case 0x17:
                        dst = &node->pos.x;
                        if (track->axis == 'F') {
                            dst = &node->pos.y;
                        } else if (track->axis == 'G') {
                            dst += 2;
                        }
                        if (track->interp == 'I') {
                            *dst = func_8002E78C_main(keys, track, time);
                        } else {
                            *dst = func_8002E8E8_main(keys, track, time);
                        }
                        node->posDirty = 0x80;
                        break;
                    case 0x4C:
                        dst = &node->rot.x;
                        if (track->axis == 'F') {
                            dst = &node->rot.y;
                        } else if (track->axis == 'G') {
                            dst += 2;
                        }
                        if (track->interp == 'I') {
                            *dst = func_8002E78C_main(keys, track, time);
                        } else {
                            *dst = func_8002E8E8_main(keys, track, time);
                        }
                        node->rotDirty = 0x80;
                        break;
                    case 0x1B:
                        dst = &node->scale.x;
                        if (track->axis == 'F') {
                            dst = &node->scale.y;
                        } else if (track->axis == 'G') {
                            dst += 2;
                        }
                        if (track->interp == 'I') {
                            *dst = func_8002E78C_main(keys, track, time);
                        } else {
                            *dst = func_8002E8E8_main(keys, track, time);
                        }
                        node->scaleDirty = 0x80;
                        break;
                    default:
                        continue;
                }
                break;
            default:
                continue;
        }
    }
}

f32 func_8002E78C_main(UnkAnimKeys *keys, UnkAnimTrack *track, f32 time) {
    f32 *values = &keys->values[track->valueIdx];
    s16 *times;
    s16 i;
    s16 j;
    s16 dt;

    if (time == 0.0f || track->count == 1) {
        return values[0];
    }
    times = &keys->times[track->timeIdx];
    for (i = 0; i < track->count; i++) {
        if (time < times[i]) {
            break;
        }
    }
    if (i == track->count) {
        return values[track->count - 1];
    }
    j = i - 1;
    dt = times[i] - times[j];
    return (values[i] - values[j]) / dt * (time - times[j]) + values[j];
}

typedef struct UnkMotKey {
    /* 0x00 */ f32 v;
    /* 0x04 */ f32 t0;
    /* 0x08 */ f32 t1;
} UnkMotKey;

const f64 D_800A6CD0_main = 1.0;
const f64 D_800A6CD8_main = 3.0;

f32 func_8002E8E8_main(UnkAnimKeys *data, UnkAnimTrack *track, f32 frame) {
    UnkMotKey *keys;
    UnkMotKey *p0;
    UnkMotKey *p1;
    s16 *frames;
    s32 i;
    s32 n;
    s16 *fp;
    s32 f0;
    s32 f1;
    f32 t;
    f32 inv;
    f32 inv2;
    f32 t2;
    f32 a;
    f32 b;
    f32 h;
    f32 g;

    keys = (UnkMotKey *)&data->values[track->valueIdx];
    if (frame == 0.0f || track->count == 1) {
        return keys->v;
    }
    frames = &data->times[track->timeIdx];
    n = track->count;
    for (i = 0, fp = frames; i < n; i++) {
        if (frame < *fp++) {
            break;
        }
    }
    if (i == n) {
        return keys[track->count - 1].v;
    }
    p1 = &keys[i];
    f1 = frames[i];
    i--;
    p0 = &keys[i];
    f0 = frames[i];
    t = frame - f0;
    inv = D_800A6CD0_main / (f1 - f0);
    inv2 = inv * inv;
    t2 = t * t;
    a = t2 * inv;
    b = t2 * t * inv2;
    h = 2.0 * b * inv;
    g = t2 * D_800A6CD8_main * inv2;
    return (h - g + 1.0f) * p0->v + (-h + g) * p1->v + (b - a - a + t) * p0->t0 + (b - a) * p0->t1;
}

void func_8002EAC0_main(HmfData *hmf, f32 time, f32 t) {
    UnkAnimKeys *keys = (UnkAnimKeys *)hmf->unk90;
    UnkAnimTrack *track;
    UnkAnimObj *obj;
    UnkAnimNode *node;
    f32 *dst;
    f32 inv;
    f32 val;
    s16 i;
    s16 idx;
    s32 c;
    u8 flags;
    s32 v;

    inv = 1.0f - t;
    for (i = 0; i < keys->count; i++) {
        track = keys->tracks[i];
        if (!(track->flags & 0x8000)) {
            v = track->target & 0x7FFF;
            if (v == 0x7FFF) {
                v = 0;
            }
            idx = v;
            if (!(idx & 0x4000) && !(time < keys->times[track->timeIdx])) {
                c = (track->axis != 'E') ? ((track->axis == 'F') ? 1 : 2) : 0;
                switch (keys->kinds[i]) {
                    case 'N':
                        switch (track->type) {
                            case 0x4C:
                                dst = &((UnkAnimObj *)hmf->unk68)[idx].rot.x + c;
                                if (track->interp == 'I') {
                                    val = func_8002E78C_main(keys, track, time);
                                } else {
                                    val = func_8002E8E8_main(keys, track, time);
                                }
                                if (val < -180.0f) {
                                    val += 360.0f;
                                }
                                if (*dst < -180.0f) {
                                    *dst += 360.0f;
                                }
                                if (val > 180.0f) {
                                    val -= 360.0f;
                                }
                                if (*dst > 180.0f) {
                                    *dst -= 360.0f;
                                }
                                *dst = inv * *dst + val * t;
                                ((UnkAnimObj *)hmf->unk68)[idx].rotDirty |= (1 << c) | 0x40;
                                break;
                            case 0x4F:
                                dst = &((UnkAnimObj *)hmf->unk68)[idx].pos.x + c;
                                if (track->interp == 'I') {
                                    val = func_8002E78C_main(keys, track, time);
                                } else {
                                    val = func_8002E8E8_main(keys, track, time);
                                }
                                *dst = inv * *dst + val * t;
                                ((UnkAnimObj *)hmf->unk68)[idx].posDirty |= (1 << c) | 0x40;
                                break;
                        }
                        break;
                    case 0xD:
                        switch (track->type) {
                            case 0x17:
                                dst = &((UnkAnimNode *)hmf->unk80)[idx].pos.x + c;
                                if (track->interp == 'I') {
                                    val = func_8002E78C_main(keys, track, time);
                                } else {
                                    val = func_8002E8E8_main(keys, track, time);
                                }
                                *dst = inv * *dst + val * t;
                                ((UnkAnimNode *)hmf->unk80)[idx].posDirty |= (1 << c) | 0x40;
                                break;
                            case 0x4C:
                                dst = &((UnkAnimNode *)hmf->unk80)[idx].rot.x + c;
                                if (track->interp == 'I') {
                                    val = func_8002E78C_main(keys, track, time);
                                } else {
                                    val = func_8002E8E8_main(keys, track, time);
                                }
                                if (val < 0.0f) {
                                    val += 360.0f;
                                }
                                if (*dst < 0.0f) {
                                    *dst += 360.0f;
                                }
                                if (val < 180.0f) {
                                    if (val + 180.0f < *dst) {
                                        *dst -= 360.0f;
                                    }
                                } else if (*dst < val - 180.0f) {
                                    val -= 360.0f;
                                }
                                *dst = inv * *dst + val * t;
                                ((UnkAnimNode *)hmf->unk80)[idx].rotDirty |= (1 << c) | 0x40;
                                break;
                            case 0x1B:
                                dst = &((UnkAnimNode *)hmf->unk80)[idx].scale.x + c;
                                if (track->interp == 'I') {
                                    val = func_8002E78C_main(keys, track, time);
                                } else {
                                    val = func_8002E8E8_main(keys, track, time);
                                }
                                *dst = inv * *dst + val * t;
                                ((UnkAnimNode *)hmf->unk80)[idx].scaleDirty |= (1 << c) | 0x40;
                                break;
                        }
                        break;
                }
            }
        }
    }
    if (hmf->unk80 == (HmfData_Unk80_Entry *)-1) {
        obj = (UnkAnimObj *)hmf->unk68;
        idx = hmf->unk64;
        for (i = 0; i < idx; i++, obj++) {
            if (obj->posDirty) {
                flags = obj->posDirty;
                dst = &obj->pos.x;
                if (!(flags & 0x40)) {
                    obj->pos.x = inv * obj->pos.x + t * obj->pos0.x;
                    obj->pos.y = inv * obj->pos.y + t * obj->pos0.y;
                    obj->pos.z = inv * obj->pos.z + t * obj->pos0.z;
                } else {
                    if (!(flags & 1)) {
                        dst[0] = inv * dst[0] + t * obj->pos0.x;
                    }
                    if (!(flags & 2)) {
                        dst[1] = inv * dst[1] + t * obj->pos0.y;
                    }
                    if (!(flags & 4)) {
                        dst[2] = inv * dst[2] + t * obj->pos0.z;
                    }
                }
            }
            if (obj->rotDirty) {
                flags = obj->rotDirty;
                dst = &obj->rot.x;
                if (!(flags & 0x40)) {
                    obj->rot.x = inv * obj->rot.x + t * obj->rot0.x;
                    obj->rot.y = inv * obj->rot.y + t * obj->rot0.y;
                    obj->rot.z = inv * obj->rot.z + t * obj->rot0.z;
                } else {
                    if (!(flags & 1)) {
                        dst[0] = inv * dst[0] + t * obj->rot0.x;
                    }
                    if (!(flags & 2)) {
                        dst[1] = inv * dst[1] + t * obj->rot0.y;
                    }
                    if (!(flags & 4)) {
                        dst[2] = inv * dst[2] + t * obj->rot0.z;
                    }
                }
            }
        }
    } else {
        for (i = 0; i < hmf->unk16; i++) {
            node = &((UnkAnimNode *)hmf->unk80)[i];
            if (node->posDirty) {
                flags = node->posDirty;
                dst = &node->pos.x;
                if (!(flags & 0x40)) {
                    node->pos.x = inv * node->pos.x + t * node->pos0.x;
                    node->pos.y = inv * node->pos.y + t * node->pos0.y;
                    node->pos.z = inv * node->pos.z + t * node->pos0.z;
                } else {
                    if (!(flags & 1)) {
                        dst[0] = inv * dst[0] + t * node->pos0.x;
                    }
                    if (!(flags & 2)) {
                        dst[1] = inv * dst[1] + t * node->pos0.y;
                    }
                    if (!(flags & 4)) {
                        dst[2] = inv * dst[2] + t * node->pos0.z;
                    }
                }
            }
            if (node->rotDirty) {
                flags = node->rotDirty;
                dst = &node->rot.x;
                if (!(flags & 0x40)) {
                    node->rot.x = inv * node->rot.x + t * node->rot0.x;
                    node->rot.y = inv * node->rot.y + t * node->rot0.y;
                    node->rot.z = inv * node->rot.z + t * node->rot0.z;
                } else {
                    if (!(flags & 1)) {
                        dst[0] = inv * dst[0] + t * node->rot0.x;
                    }
                    if (!(flags & 2)) {
                        dst[1] = inv * dst[1] + t * node->rot0.y;
                    }
                    if (!(flags & 4)) {
                        dst[2] = inv * dst[2] + t * node->rot0.z;
                    }
                }
            }
            if (node->scaleDirty) {
                flags = node->scaleDirty;
                dst = &node->scale.x;
                if (!(flags & 0x40)) {
                    node->scale.x = inv * node->scale.x + t * node->scale0.x;
                    node->scale.y = inv * node->scale.y + t * node->scale0.y;
                    node->scale.z = inv * node->scale.z + t * node->scale0.z;
                } else {
                    if (!(flags & 1)) {
                        dst[0] = inv * dst[0] + t * node->scale0.x;
                    }
                    if (!(flags & 2)) {
                        dst[1] = inv * dst[1] + t * node->scale0.y;
                    }
                    if (!(flags & 4)) {
                        dst[2] = inv * dst[2] + t * node->scale0.z;
                    }
                }
            }
        }
    }
}

typedef struct {
    /* 0x00 */ s16 count;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 frame;
    /* 0x0C */ UnkHmfAnimEntry entries[1];
} UnkHmfColorAnimBlock;

s32 func_8002F60C_main(HmfData *hmf) {
    UnkHmfAnimEntry *ent;
    s16 i;
    s16 j;
    s16 k;
    s16 frame;
    s16 sum;
    s16 t;
    f32 alpha;

    for (i = 0; i < ((UnkHmfColorAnimBlock *)hmf->unk98)->count; i++) {
        ent = &((UnkHmfColorAnimBlock *)hmf->unk98)->entries[i];
        frame = ((UnkHmfColorAnimBlock *)hmf->unk98)->frame;
        sum = 0;
        for (j = 0; j < ent->unk2; j++) {
            sum += ent->unk8[j];
            if (!(sum < frame)) {
                break;
            }
        }
        if (j < ent->unk2 - 1) {
            sum -= ent->unk8[j];
            t = frame - sum;
            alpha = ent->unkC[j + 1][0] - ent->unkC[j][0];
            hmf->unk88[ent->unk0].unk05 = ent->unkC[j][0] + alpha / (s16)ent->unk8[j] * t;
            alpha = ent->unkC[j + 1][1] - ent->unkC[j][1];
            hmf->unk88[ent->unk0].unk06 = ent->unkC[j][1] + alpha / (s16)ent->unk8[j] * t;
            alpha = ent->unkC[j + 1][2] - ent->unkC[j][2];
            hmf->unk88[ent->unk0].unk07 = ent->unkC[j][2] + alpha / (s16)ent->unk8[j] * t;
            alpha = ent->unkC[j + 1][3] - ent->unkC[j][3];
            alpha = ent->unkC[j][3] + alpha / (s16)ent->unk8[j] * t;
        } else {
            hmf->unk88[ent->unk0].unk05 = ent->unkC[j][0];
            hmf->unk88[ent->unk0].unk06 = ent->unkC[j][1];
            hmf->unk88[ent->unk0].unk07 = ent->unkC[j][2];
            alpha = ent->unkC[j][3];
        }
        for (k = 0; k < hmf->unk10; k++) {
            if (hmf->unk60[k].unk1E == ent->unk0) {
                hmf->unk60[k].unk20 = alpha;
            }
        }
    }
    return 1;
}

void func_8002FB08_main(HmfData *arg0, f32 arg1) {
    if (!(arg0->unk98->unk02 & 1)) {
        arg0->unk98->unk08 += arg1 * D_800D2120_main;
        if (arg0->unk98->unk04 <= arg0->unk98->unk08) {
            if (arg0->unk98->unk02 & 2) {
                arg0->unk98->unk08 = 0.0f;
            } else {
                arg0->unk98->unk08 = arg0->unk98->unk04;
            }
        }
    }
}

void func_8002FB98_main(HmfData *arg0, f32 arg1) {
    arg0->unkA0 += arg1 * D_800D2120_main;
    if (arg0->unkA0 >= arg0->unk8C->unk02) {
        if (D_800A1160_main != 0) {
            arg0->unkA0 = 0.0f;
        } else {
            arg0->unkA0 = arg0->unk8C->unk02;
        }
    }
}

void func_8002FC14_main(HmfData *arg0, f32 arg1) {
    arg0->unkA0 -= arg1 * D_800D2120_main;
    if (arg0->unkA0 < 0.0f) {
        if (D_800A1160_main != 0) {
            arg0->unkA0 = arg0->unk8C->unk02;
        } else {
            arg0->unkA0 = 0.0f;
        }
    }
}

f32 func_8002FC7C_main(HmfModelData_Unk64_Unk8C_Struct *arg0, u16 flags, f32 cur, f32 start, f32 speed) {
    speed *= D_800A0A78_main * D_800D2120_main;
    if (!(flags & 9)) {
        if (!(flags & 4)) {
            cur += speed;
            if (arg0->unk02 <= cur) {
                if (flags & 2) {
                    return start;
                }
                return arg0->unk02;
            }
        } else {
            cur -= speed;
            if (cur < start) {
                if (flags & 2) {
                    return arg0->unk02 - speed;
                }
                return start;
            }
        }
    }
    return cur;
}

void func_8002FD48_main(HmfData *arg0) {
    arg0->unkA0 = 0;
}

void func_8002FD50_main(HmfData *arg0) {
    arg0->unkA0 = arg0->unk8C->unk02 - 1;
}

s16 func_8002FD70_main(HmfData *arg0) {
    return arg0->unkA0;
}

void func_8002FD8C_main(s16 arg0, s16 arg1, s32 arg2, s16 arg3, s16 arg4) {
    func_8002FE08_main(arg0, arg1, arg2, arg3, arg4, -0x8000);
}

void func_8002FDCC_main(s16 arg0, s16 arg1, s32 arg2, s16 arg3, s16 arg4) {
    func_8002FE08_main(arg0, arg1, arg2, arg3, arg4, 0);
}

typedef struct UnkEspAnim {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ u16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ u16 unk08;
} UnkEspAnim;

void func_8002FE08_main(s16 arg0, s16 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5) {
    D_800CCF58_main_Struct *esp;
    HmfData *hmf;
    UnkEspAnim *e;
    s16 id;
    s16 i;
    s16 j;

    esp = &D_800CCF58_main[arg1];
    hmf = HmfModelData[arg0].hmf;
    id = func_8002C834_main(hmf, (const char *)arg2);
    for (i = 0; i < hmf->unk16; i++) {
        for (j = 0; j < hmf->unk80[i].unk00; j++) {
            if (hmf->unk80[i].unk50[j] == id) {
                break;
            }
        }
        if (j != hmf->unk80[i].unk00) {
            break;
        }
    }
    for (j = 0; j < esp->unk00; j++) {
        e = esp->unk08[j];
        if ((e->unk08 & 0x7FFF) == i && e->unk00 == arg3 && e->unk01 == arg4) {
            e->unk04 = arg5 | (e->unk04 & 0x7FFF);
            return;
        }
    }
}

void func_80030030_main(f32 arg0) {
    D_800D2120_main = arg0;
}

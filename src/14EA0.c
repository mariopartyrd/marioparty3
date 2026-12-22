#include "common.h"

extern u8 D_800D20B8_main[][3];
extern s16 D_800A06FC_main[];
extern s32 D_800A0728_main[];
extern u16 D_800A0748_main[];
s16 func_800183A0_main(f32 (*)[4], f32 (*)[4]);
void func_8007DE20_main(f32 (*)[4], s32, f32 (*)[4]);
void func_80032FC0_main(s16, u8, u8);

void func_80018DD8_main(f32 (*)[4], s32, s32, f32 (*)[3]);
f32 func_80018D68_main(f32 *);

typedef struct UnkStruct_800CBB60 {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 unk19;
    /* 0x1A */ u8 unk1A;
    /* 0x1B */ u8 unk1B;
    /* 0x1C */ u8 unk1C;
    /* 0x1D */ u8 unk1D;
    /* 0x1E */ char unk1E[2];
    /* 0x20 */ s32 unk20;
} UnkStruct_800CBB60; // size: 0x24

extern UnkStruct_800CBB60 *D_800CBB60_main;
extern u8 D_800A0620_main;
extern u16 D_800CDD4E_main;
void func_800146DC_main(s16, s32, s32);

typedef struct UnkStruct_800D1714 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char unk8[2];
    /* 0x0A */ u8 unkA;
    /* 0x0B */ u8 unkB;
} UnkStruct_800D1714; // size: 0xC

extern UnkStruct_800D1714 *D_800D1714_main;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);

typedef struct UnkStruct_80016784 {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
} UnkStruct_80016784; // size: 0xC

extern void *D_800D1358_main;
extern void *D_800D04B4_main;
extern s16 D_800CD1B0_main;
extern f32 D_800D5A00_main[][4][4];
extern s16 D_800D138A_main;
void func_8002DFF8_main(HmfData *, f32, D_800CCF58_main_Struct *, s32);
void func_80016C2C_main(HmfData *, s16, s16);
void func_800169E0_main(s16, s16, UnkStruct_80016784 *, s16);
s32 func_8002C834_main(HmfData *, s32);

extern u8 D_800D1FF0_main;
extern void *D_800CC080_main[];
void func_800143F0_main(void);

void func_800142A0_main(s32 arg0) {
    s16 count = arg0;
    s16 i;

    D_800CDD4E_main = count;
    for (i = 0; i < D_800D1FF0_main; i++) {
        D_800CC080_main[i] = HuMemAllocTag(count * 128, 30000);
        ((void **)&D_800D1360)[i] = HuMemAllocTag(count * 256, 30000);
    }
    D_800CBB60_main = HuMemAllocTag(count * sizeof(UnkStruct_800CBB60), 30000);
    for (i = 0; i < count; i++) {
        D_800CBB60_main[i].unk00 = -1;
    }
    D_800A0620_main = 1;
    func_800143F0_main();
}

extern u8 D_800D2008_main;
extern void *D_800CC080_main[];
extern Vtx *D_800CDD54_main;
extern Gfx *D_800D1F30_main;

void func_800143F0_main(void) {
    if (D_800A0620_main != 0) {
        D_800CDD54_main = D_800CC080_main[D_800D2008_main];
        D_800D1F30_main = ((void **)&D_800D1360)[D_800D2008_main];
    }
}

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
    /* 0x06 */ u16 unk6;
    /* 0x08 */ u16 unk8;
    /* 0x0C */ void *unkC;
    /* 0x10 */ void *unk10;
} UnkStruct_800D408C_Tex; // size: 0x14

typedef struct UnkStruct_800D408C {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ UnkStruct_800D408C_Tex *unk0C;
    /* 0x10 */ UnkStruct_800D408C_Entry *unk10;
    /* 0x14 */ void *unk14;
} UnkStruct_800D408C; // size: 0x18

extern UnkStruct_800D408C *D_800D408C_main;

s16 func_800329B4_main(void *);

s32 HmfSprModelCreate(void *data, s32 model, u16 attr) {
    s16 i;
    s16 id;

    for (i = 0; i < D_800CDD4E_main; i++) {
        if (D_800CBB60_main[i].unk00 == -1) {
            break;
        }
    }
    if (i == D_800CDD4E_main) {
        return 0xFFFF;
    }
    id = func_8001A894_main(model, NULL, 4);
    if (id == -1) {
        return 0xFFFF;
    }
    D_800CBB60_main[i].unk00 = id;
    if (data != (void *)-1) {
        id = func_800329B4_main(data);
        D_800D408C_main[id].unk08 = 1;
        if (id == -1) {
            func_8001ACDC_main(D_800CBB60_main[i].unk00);
            D_800CBB60_main[i].unk00 = -1;
        }
    } else {
        id = -1;
    }
    D_800CBB60_main[i].unk02 = id;
    D_800CBB60_main[i].unk10 = attr;
    D_800CBB60_main[i].unk12 = D_800CBB60_main[i].unk13 = D_800CBB60_main[i].unk14 = D_800CBB60_main[i].unk15 = 0xFF;
    D_800CBB60_main[i].unk08 = D_800CBB60_main[i].unk0A = 0;
    D_800CBB60_main[i].unk06 = D_800CBB60_main[i].unk04 = 0;
    D_800CBB60_main[i].unk20 = 0;
    return (u16)i;
}

u16 func_80014618_main(s16 arg0, u16 arg1) {
    s16 id = HmfSprModelCreate((void *)-1, HmfModelData[D_800CBB60_main[arg0].unk00].unk18, arg1);

    D_800CBB60_main[id].unk02 = D_800CBB60_main[arg0].unk02;
    D_800D408C_main[(s16)D_800CBB60_main[id].unk02].unk08++;
    return id;
}

void func_800146DC_main(s16 arg0, s32 arg1, s32 arg2) {
    UnkStruct_800CBB60 *p = &D_800CBB60_main[arg0];

    p->unk10 = arg2 | (p->unk10 & ~arg1);
}

void func_80014714_main(s16 arg0, s16 arg1) {
    D_800CBB60_main[arg0].unk04 = arg1;
}

void func_8001473C_main(s16 arg0, s16 arg1) {
    D_800CBB60_main[arg0].unk06 = arg1;
    D_800CBB60_main[arg0].unk04 = 0;
    D_800CBB60_main[arg0].unk08 = 0;
}

u16 func_8001476C_main(s16 arg0) {
    return D_800CBB60_main[arg0].unk04;
}

void func_80014794_main(s16 arg0, u8 arg1) {
    s32 flag;

    if (arg0 != -1) {
        D_800CBB60_main[arg0].unk12 = arg1;
        flag = (arg1 != 0xFF) ? 0x10000 : 0;
        func_8001C2FC_main(D_800CBB60_main[arg0].unk00, 0x10000, flag);
    }
}

void func_800147FC_main(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != -1) {
        D_800CBB60_main[arg0].unk13 = arg1;
        D_800CBB60_main[arg0].unk14 = arg2;
        D_800CBB60_main[arg0].unk15 = arg3;
    }
}

void func_80014850_main(s16 arg0) {
    UnkStruct_800CBB60 *p = &D_800CBB60_main[arg0];

    p->unk0A = 0;
    p->unk04 = 0;
    p->unk10 &= 0xFF7F;
    func_8001C258_main(p->unk00, 4, 0);
}

void func_800148A8_main(s16 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8) {
    if (arg0 != -1) {
        func_800146DC_main(arg0, 0x40, 0x40);
        D_800CBB60_main[arg0].unk16 = arg1;
        D_800CBB60_main[arg0].unk17 = arg2;
        D_800CBB60_main[arg0].unk18 = arg3;
        D_800CBB60_main[arg0].unk19 = arg4;
        D_800CBB60_main[arg0].unk1A = arg5;
        D_800CBB60_main[arg0].unk1B = arg6;
        D_800CBB60_main[arg0].unk1C = arg7;
        D_800CBB60_main[arg0].unk1D = arg8;
    }
}

void func_800149D0_main(s16 arg0, s32 arg1) {
    if (arg0 != -1) {
        func_800146DC_main(arg0, 0x40, 0x40);
        D_800CBB60_main[arg0].unk20 = arg1;
        D_800CBB60_main[arg0].unk0E = 0;
        D_800CBB60_main[arg0].unk0C = 0;
    }
}

extern s16 D_800A0624_main[];
extern s8 HmfPauseF;
#define HMFSPR_TEX_MASK(n) ((n) < 3 ? 1 : (n) < 5 ? 2 : (n) < 9 ? 3 : (n) < 17 ? 4 : (n) < 33 ? 5 : (n) < 65 ? 6 : (n) < 129 ? 7 : (n) < 257 ? 8 : 9)

void func_80014A3C_main(s32 steps) {
    s16 i;
    s16 j;
    UnkStruct_800CBB60 *p;
    HmfData *hmf;
    UnkStruct_800D408C *anim;
    UnkStruct_800D408C_Entry *entry;
    UnkStruct_800D408C_Tex *tex;
    u8 *key;
    u16 end;
    u8 *prev;
    s16 num;
    s16 den;
    f32 t;
    s16 w;
    s16 h;
    s16 x;
    s16 y;
    s16 nh;

    if (D_800A0620_main == 0) {
        return;
    }
    for (i = 0; i < D_800CDD4E_main; i++) {
        if (D_800CBB60_main[i].unk00 == -1) {
            continue;
        }
        p = &D_800CBB60_main[i];
        if (HmfModelData[p->unk00].unk18 & 4) {
            continue;
        }
        if (p->unk02 == 0xFFFF) {
            continue;
        }
        if (p->unk10 & 0x80) {
            func_8001C258_main(p->unk00, 4, 4);
            p->unk10 &= 0xFF7F;
            continue;
        }
        hmf = HmfModelData[p->unk00].hmf;
        *hmf->unk3C->unk00 = D_800D1F30_main;
        anim = &D_800D408C_main[p->unk02];
        entry = &anim->unk10[p->unk06];
        gDPSetCycleType(D_800D1F30_main++, G_CYC_1CYCLE);
        if (p->unk10 & 0x40) {
            if (p->unk20 != 0) {
                key = (u8 *)p->unk20;
                for (; *key != 0xFF; key += 5) {
                    if (p->unk0A < *key) {
                        break;
                    }
                }
                if (*key == 0xFF) {
                    end = entry->unk2;
                } else {
                    end = *key;
                }
                prev = key - 5;
                num = p->unk0A - prev[0];
                den = end - prev[0];
                t = (f32)num / (f32)den;
                p->unk13 = prev[1] + (key[1] - prev[1]) * t;
                p->unk14 = prev[2] + (key[2] - prev[2]) * t;
                p->unk15 = prev[3] + (key[3] - prev[3]) * t;
                p->unk12 = prev[4] + (key[4] - prev[4]) * t;
            } else {
                t = (f32)p->unk0A / (f32)entry->unk2;
                p->unk13 = p->unk16 + (p->unk1A - p->unk16) * t;
                p->unk14 = p->unk17 + (p->unk1B - p->unk17) * t;
                p->unk15 = p->unk18 + (p->unk1C - p->unk18) * t;
                p->unk12 = p->unk19 + (p->unk1D - p->unk19) * t;
            }
        }
        if (anim->unk04 == 0) {
            if (anim->unk06 & 0x8000) {
                gDPSetCombine(D_800D1F30_main++, 0xFF97FF, 0xFF2DFEFF);
            } else {
                gDPSetCombine(D_800D1F30_main++, 0x119623, 0xFF2FFFFF);
            }
            hmf->unk60->unk50 |= 0x10000;
            if (p->unk10 & 0x100) {
                gDPSetRenderMode(D_800D1F30_main++, 0x5041C8, 0);
            } else {
                gDPSetRenderMode(D_800D1F30_main++, 0x5049D8, 0);
            }
            gDPSetAlphaCompare(D_800D1F30_main++, G_AC_THRESHOLD);
            gDPSetBlendColor(D_800D1F30_main++, 0, 0, 0, 1);
            gDPSetPrimColor(D_800D1F30_main++, 0, 0, p->unk13, p->unk14, p->unk15, p->unk12);
        } else if (p->unk12 == 0xFF) {
            if (p->unk10 & 0x100) {
                gDPSetRenderMode(D_800D1F30_main++, 0x553048, 0);
            } else {
                gDPSetRenderMode(D_800D1F30_main++, 0x553078, 0);
            }
            gDPSetCombine(D_800D1F30_main++, 0xFFFFFF, 0xFFFCF279);
        } else {
            hmf->unk60->unk50 |= 0x10000;
            gDPSetAlphaCompare(D_800D1F30_main++, G_AC_THRESHOLD);
            gDPSetBlendColor(D_800D1F30_main++, 0, 0, 0, 1);
            gDPSetPrimColor(D_800D1F30_main++, 0, 0, 0, 0, 0, p->unk12);
            if (p->unk10 & 0x100) {
                gDPSetRenderMode(D_800D1F30_main++, 0x5041C8, 0);
            } else {
                gDPSetRenderMode(D_800D1F30_main++, 0x5049D8, 0);
            }
            gDPSetCombine(D_800D1F30_main++, 0x121624, 0xFF2FFFFF);
        }
        gDPSetTextureFilter(D_800D1F30_main++, D_800A0624_main[(p->unk10 & 0x18) >> 3]);
        gSPClearGeometryMode(D_800D1F30_main++, G_LIGHTING | G_CULL_BACK);
        gSPSetGeometryMode(D_800D1F30_main++, G_ZBUFFER);
        tex = &anim->unk0C[entry->unk4[p->unk04].unk0];
        w = tex->unk0;
        h = tex->unk2;
        if (anim->unk04 == 0) {
            gDPSetTextureLUT(D_800D1F30_main++, G_TT_NONE);
            if (anim->unk06 & 0x8000) {
                gDPLoadTextureBlock_4b(D_800D1F30_main++, tex->unk10, G_IM_FMT_I, w, h, 0, G_TX_CLAMP,
                                       G_TX_CLAMP, HMFSPR_TEX_MASK((s16)tex->unk0),
                                       HMFSPR_TEX_MASK((s16)tex->unk2), G_TX_NOLOD, G_TX_NOLOD);
            } else {
                gDPLoadTextureBlock(D_800D1F30_main++, tex->unk10, G_IM_FMT_IA, G_IM_SIZ_8b, w, h, 0,
                                    G_TX_CLAMP, G_TX_CLAMP,
                                    HMFSPR_TEX_MASK((s16)tex->unk0), HMFSPR_TEX_MASK((s16)tex->unk2), G_TX_NOLOD,
                                    G_TX_NOLOD);
            }
        } else {
            gDPSetTextureLUT(D_800D1F30_main++, G_TT_RGBA16);
            if (anim->unk04 < 17) {
                gDPLoadTLUT_pal16(D_800D1F30_main++, 0, anim->unk14);
                gDPLoadTextureBlock_4b(D_800D1F30_main++, tex->unk10, G_IM_FMT_CI, w, h, 0, G_TX_CLAMP,
                                       G_TX_CLAMP, HMFSPR_TEX_MASK((s16)tex->unk0),
                                       HMFSPR_TEX_MASK((s16)tex->unk2), G_TX_NOLOD, G_TX_NOLOD);
            } else {
                gDPLoadTLUT_pal256(D_800D1F30_main++, anim->unk14);
                gDPLoadTextureBlock(D_800D1F30_main++, tex->unk10, G_IM_FMT_CI, G_IM_SIZ_8b, w, h, 0,
                                    G_TX_CLAMP, G_TX_CLAMP,
                                    HMFSPR_TEX_MASK((s16)tex->unk0), HMFSPR_TEX_MASK((s16)tex->unk2), G_TX_NOLOD,
                                    G_TX_NOLOD);
            }
        }
        gSPVertex(D_800D1F30_main++, osVirtualToPhysical(D_800CDD54_main), 4, 0);
        gSP1Quadrangle(D_800D1F30_main++, 0, 1, 2, 3, 0);
        nh = -h;
        x = -tex->unk4;
        y = tex->unk6;
        D_800CDD54_main->v.ob[0] = x;
        D_800CDD54_main->v.ob[1] = y;
        D_800CDD54_main->v.ob[2] = 0;
        D_800CDD54_main->n.n[0] = D_800CDD54_main->n.n[1] = D_800CDD54_main->n.n[2] = -1;
        D_800CDD54_main->v.tc[0] = 0;
        D_800CDD54_main->v.tc[1] = 0;
        D_800CDD54_main->n.a = 255;
        D_800CDD54_main++;
        D_800CDD54_main->v.ob[0] = x;
        D_800CDD54_main->v.ob[1] = nh + y;
        D_800CDD54_main->v.ob[2] = 0;
        D_800CDD54_main->n.n[0] = D_800CDD54_main->n.n[1] = D_800CDD54_main->n.n[2] = -1;
        D_800CDD54_main->v.tc[0] = 0;
        D_800CDD54_main->v.tc[1] = (-nh - 1) << 5;
        D_800CDD54_main->n.a = 255;
        D_800CDD54_main++;
        D_800CDD54_main->v.ob[0] = w + x;
        D_800CDD54_main->v.ob[1] = nh + y;
        D_800CDD54_main->v.ob[2] = 0;
        D_800CDD54_main->n.n[0] = D_800CDD54_main->n.n[1] = D_800CDD54_main->n.n[2] = -1;
        D_800CDD54_main->v.tc[0] = (w - 1) << 5;
        D_800CDD54_main->v.tc[1] = (-nh - 1) << 5;
        D_800CDD54_main->n.a = 255;
        D_800CDD54_main++;
        D_800CDD54_main->v.ob[0] = w + x;
        D_800CDD54_main->v.ob[1] = y;
        D_800CDD54_main->v.ob[2] = 0;
        D_800CDD54_main->n.n[0] = D_800CDD54_main->n.n[1] = D_800CDD54_main->n.n[2] = -1;
        D_800CDD54_main->v.tc[0] = (w - 1) << 5;
        D_800CDD54_main->v.tc[1] = 0;
        D_800CDD54_main->n.a = 255;
        D_800CDD54_main++;
        gSPEndDisplayList(D_800D1F30_main++);
        if (!(p->unk10 & 1) && (HmfPauseF == 0 || (HmfModelData[p->unk00].unk18 & 0x8000))) {
            for (j = 0; j < steps; j++) {
                p->unk08++;
                p->unk0A++;
                if (p->unk08 >= entry->unk4[p->unk04].unk2) {
                    p->unk04++;
                    p->unk08 = 0;
                    if (entry->unk0 <= p->unk04) {
                        if (p->unk10 & 4) {
                            p->unk10 |= 0x80;
                        }
                        if ((p->unk10 & 2) || entry->unk4[p->unk04 - 1].unk2 != -1) {
                            p->unk04--;
                            p->unk0A--;
                            break;
                        }
                        p->unk04 = 0;
                        p->unk0A = 0;
                    }
                }
            }
        }
    }
}


void func_80016638_main(s32 arg0) {
    if (D_800A0620_main != 0) {
        if (D_800CBB60_main[arg0].unk02 != 0xFFFF) {
            func_800333B0_main(D_800CBB60_main[arg0].unk02);
        }
        func_8001ACDC_main(D_800CBB60_main[arg0].unk00);
        D_800CBB60_main[arg0].unk00 = -1;
    }
}

void func_800166D0_main(void) {
    s16 i;

    if (D_800A0620_main != 0) {
        for (i = 0; i < D_800CDD4E_main; i++) {
            if (D_800CBB60_main[i].unk00 != -1) {
                func_800333B0_main(D_800CBB60_main[i].unk02);
            }
        }
        func_80019C68_main(30000);
        D_800A0620_main = 0;
    }
}

UnkStruct_80016784 *func_80016784_main(s16 arg0, s16 arg1) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    D_800CCF58_main_Struct *s = &D_800CCF58_main[HmfModelData[arg0].unk02];
    UnkStruct_80016784 *p = HuMemMemoryAllocPerm(sizeof(UnkStruct_80016784));

    p->unk08 = HuMemMemoryAllocPerm(((s->unk02 + arg1) / arg1) * (s32)sizeof(Mtx) * hmf->unk16);
    p->unk04 = HuMemMemoryAllocPerm(hmf->unk16 * sizeof(s16));
    p->unk00 = s->unk02;
    p->unk02 = arg1;
    func_800169E0_main(arg0, arg1, p, -1);
    return p;
}

UnkStruct_80016784 *func_800168A8_main(s16 arg0, s16 arg1, s32 arg2) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    D_800CCF58_main_Struct *s = &D_800CCF58_main[HmfModelData[arg0].unk02];
    s32 idx = func_8002C834_main(hmf, arg2);
    UnkStruct_80016784 *p = HuMemMemoryAllocPerm(sizeof(UnkStruct_80016784));

    p->unk08 = HuMemMemoryAllocPerm((s->unk02 + arg1) / arg1 * sizeof(Mtx));
    p->unk04 = HuMemMemoryAllocPerm(hmf->unk16 * sizeof(s16));
    p->unk00 = s->unk02;
    p->unk02 = arg1;
    func_800169E0_main(arg0, arg1, p, idx);
    return p;
}

void func_800169E0_main(s16 arg0, s16 arg1, UnkStruct_80016784 *arg2, s16 arg3) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    D_800CCF58_main_Struct *s = &D_800CCF58_main[HmfModelData[arg0].unk02];
    s16 i;

    D_800D1358_main = arg2->unk08;
    D_800D04B4_main = arg2->unk04;
    D_800CD1B0_main = 0;
    guMtxIdentF(D_800D5A00_main[0]);
    for (i = 0; i < s->unk02; i += arg1) {
        func_8002DFF8_main(hmf, i, s, 1);
        D_800D138A_main = 0;
        func_80016C2C_main(hmf, 0, arg3);
    }
}

void func_80016B00_main(s16 arg0, s16 arg1, s32 arg2, void *arg3) {
    HmfData *hmf = HmfModelData[arg0].hmf;
    s32 idx = func_8002C834_main(hmf, arg2);
    D_800CCF58_main_Struct *s = &D_800CCF58_main[HmfModelData[arg0].unk02];
    s16 buf[4];

    D_800D1358_main = arg3;
    D_800D04B4_main = buf;
    D_800CD1B0_main = 0;
    guMtxIdentF(D_800D5A00_main[0]);
    func_8002DFF8_main(hmf, arg1, s, 1);
    D_800D138A_main = 0;
    func_80016C2C_main(hmf, 0, idx);
    if (D_800CD1B0_main >= 2) {
        osSyncPrintf("Mtx Made Over\n");
    }
}

void func_8002367C_main(f32 (*dst)[4], f32 (*src)[4]);
void func_8008A070_main(Mtx *);
void func_80017D24_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_80017CD0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_80018044_main(const f32 a[4][4], const f32 b[4][4], f32 dst[4][4]);

void func_80016C2C_main(HmfData *hmf, s16 arg1, s16 arg2) {
    HmfData_Unk80_Entry *node = &hmf->unk80[arg1];
    f32 mtx[4][4];
    s8 changed;
    s16 i;

    changed = 0;
    func_8008A070_main((Mtx *)mtx);
    if (node->unk28.x != 0.0f || node->unk28.y != 0.0f || node->unk28.z != 0.0f) {
        func_80017C10_main((Mtx *)mtx, node->unk28.x, node->unk28.y, node->unk28.z);
        changed = 1;
    }
    if (node->unk34.x != 0.0f || node->unk34.y != 0.0f || node->unk34.z != 0.0f) {
        func_80017D24_main(mtx, node->unk34.x, node->unk34.y, node->unk34.z);
        changed = 1;
    }
    if (node->unk40.x != 1.0f || node->unk40.y != 1.0f || node->unk40.z != 1.0f) {
        func_80017CD0_main(mtx, node->unk40.x, node->unk40.y, node->unk40.z);
        changed = 1;
    }
    if (changed) {
        D_800D138A_main++;
        func_80018044_main(mtx, D_800D5A00_main[D_800D138A_main - 1], D_800D5A00_main[D_800D138A_main]);
    }
    for (i = 0; i < node->unk00; i++) {
        if (node->unk50[i] & 0x8000) {
            if (node->unk50[i] == -1) {
                if (D_800CD1B0_main < hmf->unk16 & arg2 == -1) {
                    ((s16 *)D_800D04B4_main)[D_800CD1B0_main] = arg1;
                    func_8002367C_main((f32(*)[4])((Mtx *)D_800D1358_main + D_800CD1B0_main++), D_800D5A00_main[D_800D138A_main]);
                }
            } else {
                func_80016C2C_main(hmf, node->unk50[i] & 0x7FFF, arg2);
            }
        } else if (arg2 == -1 || arg2 == (node->unk50[i] & 0x7FFF)) {
            if (D_800CD1B0_main < hmf->unk16) {
                ((s16 *)D_800D04B4_main)[D_800CD1B0_main] = arg1;
            }
            func_8002367C_main((f32(*)[4])((Mtx *)D_800D1358_main + D_800CD1B0_main++), D_800D5A00_main[D_800D138A_main]);
        }
    }
    if (changed) {
        D_800D138A_main--;
    }
}

void func_8002367C_main(f32 (*dst)[4], f32 (*src)[4]);

void func_80016FB4_main(s16 arg0, UnkStruct_80016784 *arg1, s16 arg2) {
    HmfData *hmf;
    s16 i;
    s16 idx;

    if (arg2 >= arg1->unk00) {
        arg2 = arg1->unk00 - 1;
    }
    if (arg2 < 0) {
        arg2 = 0;
    }
    hmf = HmfModelData[arg0].hmf;
    HmfModelData[arg0].unk02 = 0xFF;
    idx = hmf->unk16 * (arg2 / arg1->unk02);
    D_800CD1B0_main = 0;
    D_800D1358_main = (Mtx *)arg1->unk08 + idx;
    for (i = 0; i < hmf->unk16; i++) {
        func_8002367C_main(hmf->unk80[i].unk58, (f32(*)[4])((Mtx *)D_800D1358_main + ((s16 *)arg1->unk04)[i]));
    }
}

typedef struct UnkMtxAnim {
    /* 0x00 */ s16 count;
    /* 0x02 */ s16 step;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 (*mtx)[4][4];
} UnkMtxAnim;

void func_8008A070_main(Mtx *);
void func_80017D24_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_80017CD0_main(f32 mf[4][4], f32 x, f32 y, f32 z);

void func_80017128_main(s16 model, UnkMtxAnim *anim, Mtx *mtx, s16 frame) {
    HmfModel *m = &HmfModelData[model];

    if (frame >= anim->count) {
        frame = anim->count - 1;
    }
    if (frame < 0) {
        frame = 0;
    }
    func_8008A070_main(mtx);
    if (m->pos.x != 0.0f || m->pos.y != 0.0f || m->pos.z != 0.0f) {
        func_80017C10_main(mtx, m->pos.x, m->pos.y, m->pos.z);
    }
    if (m->rot.x != 0.0f || m->rot.y != 0.0f || m->rot.z != 0.0f) {
        func_80017D24_main((f32(*)[4])mtx, m->rot.x, m->rot.y, m->rot.z);
    }
    if (m->scale.x != 1.0f || m->scale.y != 1.0f || m->scale.z != 1.0f) {
        func_80017CD0_main((f32(*)[4])mtx, m->scale.x, m->scale.y, m->scale.z);
    }
    func_8007DE20_main(anim->mtx[frame / anim->step], (s32)mtx, (f32(*)[4])mtx);
}

typedef struct UnkStruct_80017320 {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
} UnkStruct_80017320;

void func_80017320_main(UnkStruct_80017320 *arg0) {
    HuMemMemoryFreePerm(arg0->unk08);
    HuMemMemoryFreePerm(arg0->unk04);
    HuMemMemoryFreePerm(arg0);
}

void func_80017358_main(s16 arg0, char *name1, s16 arg2, char *name2) {
    HmfData *src;
    HmfData *dst;
    s16 key;
    s16 key2;
    s16 i;
    s16 j;
    s16 k;
    s16 m;
    HmfData_Unk68_Entry *entry;
    HmfData_Unk80_Entry *node;

    src = HmfModelData[arg0].hmf;
    dst = HmfModelData[arg2].hmf;
    key = func_80011460_main(name1);
    for (i = 0; i < src->unk10; i++) {
        if (src->unk60[i].unk26 == key && strcmp(dst->unk60[i].unk00, (char *)&name1) != 0) {
            break;
        }
    }
    if (i == src->unk10) {
        osSyncPrintf("Can't find ObjName %s\n", name1);
        return;
    }
    key2 = func_80011460_main(name2);
    for (j = 0; j < dst->unk10; j++) {
        if (dst->unk60[j].unk26 == key2 && strcmp(dst->unk60[j].unk00, (char *)&name2) != 0) {
            break;
        }
    }
    if (j == dst->unk10) {
        osSyncPrintf("Can't find ObjName %s\n", name2);
        return;
    }
    if (dst->unk80 == (HmfData_Unk80_Entry *)-1) {
        for (k = 0; k < dst->unk64; k++) {
            entry = &dst->unk68[k];
            if (entry->unk00 == j) {
                entry->unk48 = src;
                entry->unk00 = i;
                return;
            }
        }
    } else {
        for (k = 0; k < dst->unk16; k++) {
            node = &dst->unk80[k];
            for (m = 0; m < node->unk00; m++) {
                if (node->unk50[m] == j) {
                    node->unk54 = src;
                    node->unk50[m] = i;
                    break;
                }
            }
        }
    }
}

extern u8 D_800D6A50_main[];
extern s16 D_800D4090_main[][3][7];

void func_8001766C_main(void) {
    s16 i, j, k;

    for (i = 0; i < 6; i++) {
        D_800D6A50_main[i] = 0;
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 7; k++) {
                D_800D4090_main[i][j][k] = -1;
            }
        }
    }
    for (k = 0; k < 16; k++) {
        D_800D20B8_main[k][0] = D_800D20B8_main[k][1] = D_800D20B8_main[k][2] = 0xFF;
    }
}

extern u8 D_800D5570_main[][3];
extern char *D_800A063C_main[];

s16 func_80017790_main(s16 model, s16 motion, s16 chr, s32 dataNum) {
    void *data;
    s32 anim;
    u16 frame;

    if (D_800D20B8_main[chr][motion] != 0xFF) {
        func_80033354_main(D_800D20B8_main[chr][motion]);
        func_80033354_main(D_800D5570_main[chr][motion]);
    }
    data = DataRead(dataNum);
    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, D_800A063C_main[chr + motion * 16]);
    D_800D5570_main[chr][motion] = anim;
    func_80032FC0_main((s16)anim, 1, 1);
    DataClose(data);
    frame = D_800D1714_main[(s16)anim].unk0;
    D_800D20B8_main[chr][motion] = func_80032694_main(HmfModelData[model].hmf, anim, 0, D_800A063C_main[chr + motion * 16]);
    func_8001C448_main(model);
    return frame;
}

void func_80017954_main(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    UnkStruct_800D1714 *p;

    if (D_800D20B8_main[arg2][arg1] != 0xFF) {
        if (arg3 == -1) {
            func_80033910_main(HmfModelData[arg0].hmf);
        } else {
            func_80033970_main(HmfModelData[arg0].hmf);
            p = &D_800D1714_main[D_800D20B8_main[arg2][arg1]];
            p->unk0 = arg3;
            p->unk4 = 0;
            p->unkA = 0;
            p->unk6 = 0;
            p->unk2 = 0;
        }
    }
}

void func_80017A84_main(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    UnkStruct_800D1714 *p = &D_800D1714_main[D_800D20B8_main[arg2][arg1]];

    p->unk2 = arg3;
    p->unk6 = arg4;
}

s16 func_80017AD8_main(s32 id) {
    void *data = DataRead(id);
    s16 ret = func_800329B4_main(data);

    DataClose(data);
    return ret;
}

void func_80017B20_main(s16 arg0, s16 arg1, u8 arg2, u8 arg3) {
    func_80032FC0_main(D_800D20B8_main[arg1][arg0], arg2, arg3);
}

void func_80017B6C_main(s16 arg0, s16 arg1, s16 arg2) {
    func_80017BB8_main(arg0, D_800A06FC_main[arg2 * 3 + arg1]);
}

s32 func_80017BB8_main(s16 arg0, s16 arg1) {
    u16 value;

    if (arg0 == 7) {
        value = D_800A0748_main[arg1];
        return ((value & 0xFF00) << 8) | (value & 0xFF);
    }
    return D_800A0728_main[arg0] | arg1;
}

void func_80017C10_main(Mtx *mtx, f32 x, f32 y, f32 z) {
    f32(*m)[4] = (f32(*)[4])mtx;

    m[3][0] = x * m[0][0] + y * m[1][0] + z * m[2][0] + m[3][0];
    m[3][1] = x * m[0][1] + y * m[1][1] + z * m[2][1] + m[3][1];
    m[3][2] = x * m[0][2] + y * m[1][2] + z * m[2][2] + m[3][2];
    m[3][3] = x * m[0][3] + y * m[1][3] + z * m[2][3] + m[3][3];
}

void func_80017CD0_main(f32 mf[4][4], f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 0; i < 3; i++) {
        mf[0][i] = x * mf[0][i];
        mf[1][i] = y * mf[1][i];
        mf[2][i] = z * mf[2][i];
    }
}

void func_80017D24_main(f32 m[4][4], f32 x, f32 y, f32 z) {
    f32 rot[3][3];
    f32 sx, cx;
    f32 sy, cy;
    f32 sz, cz;
    f32 n00, n01, n02, n10, n11, n12;

    sincosdf(x, &sx, &cx);
    if (x == y) {
        sy = sx;
        cy = cx;
    } else {
        sincosdf(y, &sy, &cy);
    }
    if (x == z) {
        sz = sx;
        cz = cx;
    } else if (y == z) {
        sz = sy;
        cz = cy;
    } else {
        sincosdf(z, &sz, &cz);
    }
    rot[0][0] = cy * cz;
    rot[0][1] = cy * sz;
    rot[0][2] = -sy;
    rot[1][0] = sx * sy * cz - cx * sz;
    rot[1][1] = sx * sy * sz + cx * cz;
    rot[1][2] = sx * cy;
    rot[2][0] = cx * sy * cz + sx * sz;
    rot[2][1] = cx * sy * sz - sx * cz;
    rot[2][2] = cx * cy;
    n00 = rot[0][0] * m[0][0] + rot[0][1] * m[1][0] + rot[0][2] * m[2][0];
    n01 = rot[0][0] * m[0][1] + rot[0][1] * m[1][1] + rot[0][2] * m[2][1];
    n02 = rot[0][0] * m[0][2] + rot[0][1] * m[1][2] + rot[0][2] * m[2][2];
    n10 = rot[1][0] * m[0][0] + rot[1][1] * m[1][0] + rot[1][2] * m[2][0];
    n11 = rot[1][0] * m[0][1] + rot[1][1] * m[1][1] + rot[1][2] * m[2][1];
    n12 = rot[1][0] * m[0][2] + rot[1][1] * m[1][2] + rot[1][2] * m[2][2];
    m[2][0] = rot[2][0] * m[0][0] + rot[2][1] * m[1][0] + rot[2][2] * m[2][0];
    m[2][1] = rot[2][0] * m[0][1] + rot[2][1] * m[1][1] + rot[2][2] * m[2][1];
    m[2][2] = rot[2][0] * m[0][2] + rot[2][1] * m[1][2] + rot[2][2] * m[2][2];
    m[0][0] = n00;
    m[0][1] = n01;
    m[0][2] = n02;
    m[1][0] = n10;
    m[1][1] = n11;
    m[1][2] = n12;
}

void func_80018044_main(const f32 a[4][4], const f32 b[4][4], f32 dst[4][4]) {
    s32 i;

    if (a[0][3] != 0.0f || a[1][3] != 0.0f || a[2][3] != 0.0f || a[3][3] != 1.0f) {
        for (i = 0; i < 4; i++) {
            dst[i][0] = a[i][0] * b[0][0] + a[i][1] * b[1][0] + a[i][2] * b[2][0] + a[i][3] * b[3][0];
            dst[i][1] = a[i][0] * b[0][1] + a[i][1] * b[1][1] + a[i][2] * b[2][1] + a[i][3] * b[3][1];
            dst[i][2] = a[i][0] * b[0][2] + a[i][1] * b[1][2] + a[i][2] * b[2][2] + a[i][3] * b[3][2];
            dst[i][3] = a[i][0] * b[0][3] + a[i][1] * b[1][3] + a[i][2] * b[2][3] + a[i][3] * b[3][3];
        }
    } else {
        for (i = 0; i < 3; i++) {
            dst[i][0] = a[i][0] * b[0][0] + a[i][1] * b[1][0] + a[i][2] * b[2][0];
            dst[i][1] = a[i][0] * b[0][1] + a[i][1] * b[1][1] + a[i][2] * b[2][1];
            dst[i][2] = a[i][0] * b[0][2] + a[i][1] * b[1][2] + a[i][2] * b[2][2];
            dst[i][3] = a[i][0] * b[0][3] + a[i][1] * b[1][3] + a[i][2] * b[2][3];
        }
        dst[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
        dst[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b[3][1];
        dst[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b[3][2];
        dst[3][3] = a[3][0] * b[0][3] + a[3][1] * b[1][3] + a[3][2] * b[2][3] + b[3][3];
    }
}

s16 func_800183A0_main(f32 (*src)[4], f32 (*dst)[4]) {
    f32 c00, c10, c20;
    f32 det;

    c00 = src[1][1] * src[2][2] - src[1][2] * src[2][1];
    c10 = src[1][2] * src[2][0] - src[1][0] * src[2][2];
    c20 = src[1][0] * src[2][1] - src[1][1] * src[2][0];
    det = c00 * src[0][0] + c10 * src[0][1] + c20 * src[0][2];
    if (det == 0.0f) {
        return 0;
    }
    det = 1.0f / det;
    dst[0][0] = c00 * det;
    dst[1][0] = c10 * det;
    dst[2][0] = c20 * det;
    dst[0][1] = (src[0][2] * src[2][1] - src[0][1] * src[2][2]) * det;
    dst[0][2] = (src[0][1] * src[1][2] - src[0][2] * src[1][1]) * det;
    dst[1][1] = (src[0][0] * src[2][2] - src[0][2] * src[2][0]) * det;
    dst[1][2] = (src[0][2] * src[1][0] - src[0][0] * src[1][2]) * det;
    dst[2][1] = (src[0][1] * src[2][0] - src[0][0] * src[2][1]) * det;
    dst[2][2] = (src[0][0] * src[1][1] - src[0][1] * src[1][0]) * det;
    dst[0][3] = dst[1][3] = dst[2][3] = dst[3][0] = dst[3][1] = dst[3][2] = 0.0f;
    dst[3][3] = 1.0f;
    return 1;
}

s32 func_80018544_main(s32 arg0, f32 arg1[4][4]) {
    f32 mtx[4][4];
    s32 ret;

    if (func_800183A0_main(arg0, mtx)) {
        func_8007DE20_main(mtx, arg0, arg1);
        ret = 1;
    } else {
        guMtxIdentF(arg1);
        ret = 0;
    }
    return ret;
}

void func_800185A4_main(Mtx *mtx, f32 angle) {
    f32(*m)[4];
    f32 tmp[3];
    f32 s;
    f32 c;
    s32 i;

    s = sindf(angle);
    c = cosdf(angle);
    m = (f32(*)[4])mtx;
    for (i = 0; i < 3; i++) {
        tmp[i] = m[0][i];
    }
    for (i = 0; i < 3; i++) {
        m[0][i] = c * tmp[i] - s * m[2][i];
        m[2][i] = s * tmp[i] + c * m[2][i];
    }
}

void func_8001866C_main(f32 mtx[4][4], f32 x, f32 y, f32 z) {
    f32 tmp[4][4];
    f32 sx, cx;
    f32 sy, cy;
    f32 sz, cz;
    f32 a, b, c;

    sincosdf(x, &sx, &cx);
    sincosdf(y, &sy, &cy);
    sincosdf(z, &sz, &cz);
    tmp[0][0] = mtx[0][0];
    tmp[0][1] = mtx[0][1];
    tmp[0][2] = mtx[0][2];
    tmp[0][3] = mtx[0][3];
    tmp[1][0] = mtx[1][0];
    tmp[1][1] = mtx[1][1];
    tmp[1][2] = mtx[1][2];
    tmp[1][3] = mtx[1][3];
    tmp[2][0] = mtx[2][0];
    tmp[2][1] = mtx[2][1];
    tmp[2][2] = mtx[2][2];
    tmp[2][3] = mtx[2][3];
    a = cx * sz;
    b = -cz * sy + cy * sx * sz;
    c = cy * cz + sx * sy * sz;
    mtx[0][0] = a * tmp[1][0] + b * tmp[2][0] + c * tmp[0][0];
    mtx[0][1] = a * tmp[1][1] + b * tmp[2][1] + c * tmp[0][1];
    mtx[0][2] = a * tmp[1][2] + b * tmp[2][2] + c * tmp[0][2];
    mtx[0][3] = a * tmp[1][3] + b * tmp[2][3] + c * tmp[0][3];
    a = cx * cz;
    b = cz * sx * sy - cy * sz;
    c = cy * cz * sx + sy * sz;
    mtx[1][0] = a * tmp[1][0] + b * tmp[0][0] + tmp[2][0] * c;
    mtx[1][1] = a * tmp[1][1] + b * tmp[0][1] + tmp[2][1] * c;
    mtx[1][2] = a * tmp[1][2] + b * tmp[0][2] + tmp[2][2] * c;
    mtx[1][3] = a * tmp[1][3] + b * tmp[0][3] + tmp[2][3] * c;
    a = cx * cy;
    b = cx * sy;
    mtx[2][0] = a * tmp[2][0] - tmp[1][0] * sx + b * tmp[0][0];
    mtx[2][1] = a * tmp[2][1] - tmp[1][1] * sx + b * tmp[0][1];
    mtx[2][2] = a * tmp[2][2] - tmp[1][2] * sx + b * tmp[0][2];
    mtx[2][3] = a * tmp[2][3] - tmp[1][3] * sx + b * tmp[0][3];
}

void func_80018978_main(f32 mtx[4][4], f32 x, f32 y, f32 z) {
    f32 sx, cx;
    f32 sy, cy;
    f32 sz, cz;

    sincosdf(x, &sx, &cx);
    sincosdf(y, &sy, &cy);
    sincosdf(z, &sz, &cz);
    mtx[0][0] = cy * cz + sx * sy * sz;
    mtx[1][0] = -cx * sz;
    mtx[2][0] = cz * sy + cy * sx * sz;
    mtx[0][1] = cz * sx * sy + cy * sz;
    mtx[1][1] = cx * cz;
    mtx[2][1] = -cy * cz * sx + sy * sz;
    mtx[0][2] = -cx * sy;
    mtx[1][2] = sx;
    mtx[2][2] = cx * cy;
    mtx[0][3] = mtx[1][3] = mtx[2][3] = 0.0f;
    mtx[3][0] = mtx[3][1] = mtx[3][2] = 0.0f;
    mtx[3][3] = 1.0f;
}

f32 func_80018ACC_main(f32 *v, f32 *t, f32 x) {
    f32 d[2];
    f32 tm;
    f32 dd;
    f32 m;
    f32 u;
    f32 a;
    f32 dt;
    f32 ym;
    f32 km;
    f32 s;
    f32 e;
    f32 y0;
    f32 y1;
    f32 k0;
    f32 k1;
    f32 dk;
    s32 i;
    s32 flag;
    if (v[0] == v[1] && v[0] == v[2] && v[0] == v[3]) {
        return v[0];
    }
    for (i = 1; i < 3; i++) {
        d[i - 1] = ((v[i] - v[i - 1]) / (t[i] - t[i - 1]) + (v[i + 1] - v[i]) / (t[i + 1] - t[i])) * 0.5f;
    }
    flag = 0;
    tm = (t[2] + t[1]) * 0.5f;
    dd = d[1] - d[0];
    if (dd != 0.0f) {
        m = (d[1] * t[2] - d[0] * t[1] - (v[2] - v[1])) / dd;
        if (t[1] <= m && m <= t[2]) {
            flag = 1;
        }
    }
    if (flag == 1) {
        u = tm - t[1];
        a = (v[2] - v[1]) / (t[2] - t[1]) - (d[1] - d[0]) / 2.0f;
        ym = (d[1] - d[0]) / ((t[2] - t[1]) * 2) * u * u + a * u + v[1];
        km = (d[1] - d[0]) / (t[2] - t[1]) * u + a;
    } else {
        u = tm - t[1];
        ym = (v[2] + v[1]) * (u / (t[2] - t[1]));
        km = (v[2] - v[1]) * 2 / (t[2] - t[1]) - (d[1] + d[0]) * (u / (t[2] - t[1]));
    }
    if (x < tm) {
        e = tm;
        s = t[1];
        y0 = v[1];
        y1 = ym;
        k0 = d[0];
        k1 = km;
    } else {
        s = tm;
        y0 = ym;
        k0 = km;
        e = t[2];
        y1 = v[2];
        k1 = d[1];
    }
    dk = k1 - k0;
    dt = e - s;
    return dk / (dt * 2) * (x - s) * (x - s) + ((y1 - y0) / dt - dk / 2.0f) * (x - s) + y0;
}

f32 func_80018D68_main(f32 *m) {
    f32 m3 = m[3];
    f32 m4 = m[4];
    f32 m5 = m[5];
    f32 m6 = m[6];
    f32 m7 = m[7];
    f32 m8 = m[8];

    return (m4 * m8 - m5 * m7) * m[0] + (m5 * m6 - m3 * m8) * m[1] + (m3 * m7 - m4 * m6) * m[2];
}

void func_80018DD8_main(f32 (*m)[4], s32 row, s32 col, f32 (*dst)[3]) {
    s32 i;
    s32 j;
    s32 di;
    s32 dj;

    di = 0;
    for (i = 0; i < 4; i++) {
        if (i == row) {
            continue;
        }
        dj = 0;
        for (j = 0; j < 4; j++) {
            if (j == col) {
                continue;
            }
            dst[di][dj] = m[i][j];
            dj++;
        }
        di++;
    }
}

f32 func_80018E50_main(f32 (*arg0)[4], s32 arg1, s32 arg2) {
    f32 sp10[3][3];

    func_80018DD8_main(arg0, arg1, arg2, sp10);
    return func_80018D68_main((f32 *)sp10);
}

f32 func_80018E74_main(f32 (*arg0)[4]) {
    f32 sum = 0.0f;
    s32 sign;
    s32 i;

    for (i = 0; i < 4; i++) {
        sign = (i - i / 2 * 2) ? -1 : 1;
        sum += func_80018E50_main(arg0, 0, i) * arg0[0][i] * sign;
    }
    return sum;
}

s32 func_80018F18_main(f32 (*src)[4], f32 (*dst)[4]) {
    f32 det;
    s32 sign;
    s32 i;
    s32 j;

    det = func_80018E74_main(src);
    if (det == 0.0f) {
        return 0;
    }
    det = 1.0f / det;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            sign = ((i + j) - (i + j) / 2 * 2) ? -1 : 1;
            dst[j][i] = func_80018E50_main(src, i, j) * det * sign;
        }
    }
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6A98_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6AA4_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6AB0_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6ABC_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6AC8_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6AD4_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6AE0_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6AEC_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6AF8_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B04_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B10_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B1C_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B28_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B34_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B40_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B4C_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B58_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B64_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B70_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B7C_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B88_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6B94_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6BA0_main);

INCLUDE_RODATA("asm/nonmatchings/14EA0", D_800A6BAC_main);

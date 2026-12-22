#include "common.h"

extern u16 D_80106DB0_mchar2;
void func_80106D80_mchar2(void);

extern Vec D_80107048_mchar2;

void func_80105B7C_mchar2(omObjData *);
void func_801067C4_mchar2(omObjData *);
void func_80106CA8_mchar2(void);
void func_80106D24_mchar2(omObjData *);
void func_80045C2C_main(void);
extern u16 omdispinfo;
extern s16 D_800A1786_main;
extern u16 D_80106DC4_mchar2[];
extern u8 D_80106EC0_mchar2;

extern s32 D_80106DF8_mchar2[][2];

extern s32 D_80106DF8_mchar2[][2];
extern s32 D_80106DFC_mchar2[][2];

static inline u16 LoadCharModel(s32 *file, s32 tag) {
    return func_8000B108_main(*file, tag);
}

void func_801059A0_mchar2(void) {
    s16 i;

    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(0x19);
    omInitObjMan(0x33, 0);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    if (omdispinfo != 0) {
        omdispinfo = 0;
        func_8004DEC8_main(D_800A1786_main);
        D_800A1786_main = -1;
    }
    omAddObj(0x2710, 0, 0, -1, func_80106D24_mchar2);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x78, 0x78, 0x78);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, -100.0f, 100.0f, 100.0f);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    func_80106CA8_mchar2();
    omAddObj(0x7D0, 10, 10, -1, func_80105B7C_mchar2);
    omAddObj(0x7D0, 0, 0, -1, func_801067C4_mchar2);
    WipeCreateIn(0, 0x10);
    D_800CD280_main = 1;
    func_8001F38C_main(0xC0, 0xE0, 0xFF);
    for (i = 0; D_80106DC4_mchar2[i] != 0xFFFF; i++) {
    }
    D_80106EC0_mchar2 = i;
    func_80045C2C_main();
}

extern s32 D_80106EC8_mchar2[8][2];
extern s32 D_80106F08_mchar2[8][2];
extern s16 D_80106DEC_mchar2;
extern s16 D_80106DF0_mchar2;
extern s16 D_80106DF2_mchar2;
void func_80105C90_mchar2(void);
void func_80106428_mchar2(s32 arg0);

void func_80105B7C_mchar2(omObjData *obj) {
    s16 i;

    obj->model[0] = -1;
    for (i = 0; i < 8; i++) {
        D_80106EC8_mchar2[i][0] = D_80106EC8_mchar2[i][1] = D_80106F08_mchar2[i][0] = D_80106F08_mchar2[i][1] = -1;
    }
    D_80106DF2_mchar2 = 0;
    func_80106428_mchar2(0);
    func_8001C258_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 4, 0);
    func_8001C814_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 2, 2);
    obj->func = func_80105C90_mchar2;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E10_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E1C_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E28_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E34_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E40_mchar2);

INCLUDE_RODATA("asm/nonmatchings/overlays/mchar2/3D5C30", D_80106E4C_mchar2);

extern u8 D_80106DB2_mchar2;
extern s16 D_80106DB4_mchar2[];
extern char *D_80106DD4_mchar2[];
extern s16 D_80106DEE_mchar2;
extern u8 D_80106DF4_mchar2;
extern u8 D_80106DF5_mchar2;
extern s16 D_80106F0A_mchar2[][4];
extern char D_80106F48_mchar2[];
extern s32 fontcolor;
f32 func_8002FC7C_main(D_800CCF58_main_Struct *, u8, f32, f32, f32);
void func_80045ED0_main(s32);
void func_80106630_mchar2(s32);

void func_80105C90_mchar2(void) {
    HmfModel *m;

    if (D_80106DF5_mchar2 != 0) {
        D_80106DF5_mchar2--;
        if (D_80106DF5_mchar2 == 0) {
            func_80106428_mchar2(D_80106DF2_mchar2);
            func_8001C258_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 4, 0);
            func_8001C814_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 2, 2);
        }
    }
    if ((u16)D_800D0590_main[0] & 0x8000) {
        D_80106DEE_mchar2++;
        if (D_80106DC4_mchar2[D_80106DEE_mchar2] == 0xFFFF) {
            D_80106DEE_mchar2 = 0;
        }
        func_80106630_mchar2((s16)D_80106DC4_mchar2[D_80106DEE_mchar2]);
    }
    if (D_800D0590_main[0] & 0x4000) {
        D_80106DEE_mchar2--;
        if (D_80106DEE_mchar2 < 0) {
            D_80106DEE_mchar2 = D_80106EC0_mchar2 - 1;
        }
        func_80106630_mchar2((s16)D_80106DC4_mchar2[D_80106DEE_mchar2]);
    }
    if (D_800D5558_main[0] & 0x1000) {
        D_80106DF4_mchar2++;
    }
    if (D_800D5558_main[0] & 2) {
        func_8001C258_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 4, 4);
        D_80106DEC_mchar2++;
        if (D_80106DEC_mchar2 >= 2) {
            D_80106DEC_mchar2 = 0;
        }
        func_8001C258_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 4, 0);
        func_8001F304_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], D_80106F0A_mchar2[D_80106DEC_mchar2][0]);
        func_8001C814_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 2, 2);
        func_80045ED0_main((D_80106DB4_mchar2[D_80106DEC_mchar2] << 16) | D_80106DEE_mchar2);
    }
    if (D_800D5558_main[0] & 1) {
        func_8001C258_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 4, 4);
        D_80106DEC_mchar2--;
        if (D_80106DEC_mchar2 < 0) {
            D_80106DEC_mchar2 = 1;
        }
        func_8001C258_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 4, 0);
        func_8001F304_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], D_80106F0A_mchar2[D_80106DEC_mchar2][0]);
        func_8001C814_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], 2, 2);
        func_80045ED0_main((D_80106DB4_mchar2[D_80106DEC_mchar2] << 16) | D_80106DEE_mchar2);
    }
    if ((u16)D_800D0590_main[1] & 0xC000) {
        m = &HmfModelData[D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2]];
        if ((u16)D_800D0590_main[1] & 0x4000) {
            m->unk03 |= 4;
        }
        m->unk03 &= ~1;
        m->unk40 = func_8002FC7C_main(&D_800CCF58_main[m->unk02], m->unk03, m->unk40, m->unk48, 2.0f * m->unk44);
        if (m->unk04 != 0xFF) {
            m->unk4C = func_8002FC7C_main(&D_800CCF58_main[m->unk04], m->unk05, m->unk4C, m->unk54, 2.0f * m->unk50);
        }
        m->unk03 = (m->unk03 & ~4) | 1;
    }
    if (((u16)D_800CDA7C_main[0] & 0x30) == 0x30) {
        D_80106DB0_mchar2 = 1;
    }
    if (D_800D5558_main[1] & 0x1000) {
        D_80106DB2_mchar2 = !D_80106DB2_mchar2;
    }
    if (D_80106DB2_mchar2 != 0) {
        m = &HmfModelData[D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2]];
        fontcolor = 9;
        sprintf(D_80106F48_mchar2, "MOTIONNO.%3d <%s>", D_80106DEE_mchar2, D_80106DD4_mchar2[D_80106DEE_mchar2]);
        print8(24, 182, D_80106F48_mchar2);
        sprintf(D_80106F48_mchar2, "CENTER:%3.3f,%3.3f,%3.3f", Center.x, Center.y, Center.z);
        print8(24, 190, D_80106F48_mchar2);
        sprintf(D_80106F48_mchar2, "ROTATE:%3.3f,%3.3f,%3.3f", CRot.x, CRot.y, CRot.z);
        print8(24, 198, D_80106F48_mchar2);
        sprintf(D_80106F48_mchar2, "ZOOM:  %3.3f", CZoom);
        print8(24, 206, D_80106F48_mchar2);
        sprintf(D_80106F48_mchar2, "M_TIME:%d", (u16)(u32)m->unk40);
        print8(24, 214, D_80106F48_mchar2);
    }
}

// DECLS_END
void func_80106428_mchar2(s32 arg0) {
    s16 i = 0;
    s16 tag = 0x2AC;
    s16 chr;
    void *data;

    for (; i < 2; i++) {
        D_80106EC8_mchar2[i][0] = func_8000B108_main(D_80106DF8_mchar2[0][i * 2], tag);
        chr = i + 6;
        func_80017790_main(D_80106EC8_mchar2[i][0], 0, chr, func_80017BB8_main(chr, 0xA3));
        func_8001C514_main(D_80106EC8_mchar2[i][0]);
        D_80106EC8_mchar2[i][1] = func_8000B108_main(D_80106DF8_mchar2[0][i * 2 + 1], tag);
        func_80017790_main(D_80106EC8_mchar2[i][1], 1, chr, func_80017BB8_main(chr, 0xA4));
        func_8001C514_main(D_80106EC8_mchar2[i][1]);
        if (D_80106F08_mchar2[i][0] != -1) {
            func_8002D4B8_main(D_80106F08_mchar2[i][0]);
        }
        if (D_80106F08_mchar2[i][1] != -1) {
            func_8002D4B8_main(D_80106F08_mchar2[i][1]);
        }
        data = DataReadTemp(func_80017BB8_main(i + 6, 0));
        D_80106F08_mchar2[i][0] = func_8001F1FC_main(data, 0);
        DataCloseTemp(data);
        D_80106F08_mchar2[i][1] = -1;
        func_8001F304_main(D_80106EC8_mchar2[i][0], D_80106F0A_mchar2[i][0]);
    }
}

void func_80106630_mchar2(s32 arg0) {
    void *data;
    s16 i;

    for (i = 0; i < 2; i++) {
        if (D_80106F08_mchar2[i][1] != -1) {
            func_8002D4B8_main(D_80106F08_mchar2[i][1]);
        }
        D_80106F08_mchar2[i][1] = D_80106F08_mchar2[i][0];
        data = DataReadTemp(func_80017BB8_main(i + 6, arg0 & 0x7FFF));
        D_80106F08_mchar2[i][0] = func_8001F1FC_main(data, 0);
        DataCloseTemp(data);
    }
    if (arg0 & 0x8000) {
        func_8001C624_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], D_80106F08_mchar2[D_80106DEC_mchar2][0], 0, 10, 0);
    } else {
        func_8001C624_main(D_80106EC8_mchar2[D_80106DEC_mchar2][D_80106DF0_mchar2], D_80106F08_mchar2[D_80106DEC_mchar2][0], 0, 10, 2);
    }
}

void func_801067C4_mchar2(omObjData *obj) {
    f32 rx;
    f32 ry;
    f32 spd;
    f32 len;
    f32 s;

    if (D_800CDA7C_main[0] & 0x1000) {
        func_80106CA8_mchar2();
    }
    if (D_800CDA7C_main[0] & 0x20) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom + 30.0f : CZoom + 10.0f;
    }
    if ((D_800CDA7C_main[0] & 0x10) && CZoom - 10.0f != 0.0f) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom - 30.0f : CZoom - 10.0f;
    }
    rx = D_80107048_mchar2.x;
    ry = D_80107048_mchar2.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 5.0f : 2.0f;
    ry += (-D_800CBB6E_main[0] / 30) * spd;
    if (ry >= 360.0f) {
        ry -= 360.0f;
    } else if (ry < 0.0f) {
        ry += 360.0f;
    }
    D_80107048_mchar2.y = ry;
    rx += (s8)(D_800D20A1_main[0] / 30) * spd;
    if (rx >= 360.0f) {
        rx -= 360.0f;
    } else if (rx < 0.0f) {
        rx += 360.0f;
    }
    D_80107048_mchar2.x = rx;
    CRot.x = (s16)rx;
    CRot.y = (s16)D_80107048_mchar2.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 10.0f : 2.0f;
    if (D_800CDA7C_main[0] & 0x800) {
        Center.x += sindf(ry) * sindf(rx) * -spd;
        Center.y += cosdf(rx) * -spd;
        Center.z += cosdf(ry) * sindf(rx) * -spd;
    } else if (D_800CDA7C_main[0] & 0x400) {
        Center.x += sindf(ry) * sindf(rx) * spd;
        Center.y += cosdf(rx) * spd;
        Center.z += cosdf(ry) * sindf(rx) * spd;
    } else if (D_800CDA7C_main[0] & 0x200) {
        rx = gCameraList->pos.z - Center.z;
        s = -(gCameraList->pos.x - Center.x);
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    } else if (D_800CDA7C_main[0] & 0x100) {
        rx = -(gCameraList->pos.z - Center.z);
        s = gCameraList->pos.x - Center.x;
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    }
}

void func_80106CA8_mchar2(void) {
    D_80107048_mchar2.x = D_80107048_mchar2.y = D_80107048_mchar2.z = 0.0f;
    CRot.x = CRot.y = CRot.z = 0.0f;
    CZoom = 400.0f;
    Center.x = Center.z = 0.0f;
    Center.y = 64.0f;
    gCameraList->fov[0] = 45.0f;
}

void func_80106D24_mchar2(omObjData *obj) {
    if (D_80106DB0_mchar2 != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 8);
        obj->func = (void *)func_80106D80_mchar2;
        HuAudSeqFadeOut(60);
    }
}

void func_80106D80_mchar2(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

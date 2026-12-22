#include "common.h"

void func_80034998_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_800341D0_main(Gfx **, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

typedef struct MgTexImg {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ s32 unk08;
} MgTexImg;

typedef struct MgTexInfo {
    /* 0x00 */ MgTexImg *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
} MgTexInfo;

extern s32 D_8010C804_crowd_cover[];
extern s16 D_8010C814_crowd_cover[];
extern s16 D_8010C94C_crowd_cover[];
void func_8010949C_crowd_cover(Gfx **, MgTexImg *, u8, u8, u16, u16, u16, u16, u16, u16, u16, u16, u16, s32);
void *memcpy(void *, const void *, unsigned int);

typedef struct CrowdCoverEntity {
    /* 0x00 */ s16 id;
    /* 0x02 */ s16 model;
    /* 0x04 */ s16 dir;
    /* 0x06 */ u8 unk06;
    /* 0x07 */ u8 unk07;
    /* 0x08 */ u8 state;
    /* 0x09 */ u8 timer;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ Vec pos;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char unk24[4];
    /* 0x28 */ f32 velX;
    /* 0x2C */ f32 velY;
    /* 0x30 */ f32 velZ;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
} CrowdCoverEntity; // sizeof 0x44

extern CrowdCoverEntity D_8010CFE0_crowd_cover[];
extern s16 D_8010D866_crowd_cover;
extern s16 D_8010C6C0_crowd_cover;
extern s16 D_8010C714_crowd_cover[][13];
extern D_800CCF58_main_Struct *D_800CCF58_main;
u32 func_80108F1C_crowd_cover(void);
f32 func_80108F74_crowd_cover(f32, f32);
f32 func_80108FDC_crowd_cover(Vec *, Vec *);
void func_8010AD3C_crowd_cover(s16, s16);
void func_8010AE5C_crowd_cover(s16, f32, f32, f32);
void func_8010AF14_crowd_cover(s16, f32, f32, f32);
void func_8010AFB4_crowd_cover(s16, s32);
void func_8010B1DC_crowd_cover(s16, s32, s32, s32, u16);

extern u32 D_8010C800_crowd_cover;

void func_80107E40_crowd_cover(omObjData *);

typedef struct MgEntityWork {
    /* 0x00 */ void *unk_00;
    /* 0x04 */ Vtx *unk_04;
    /* 0x08 */ void *unk_08;
    /* 0x0C */ char unk_0C[8];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18;
    /* 0x19 */ char unk_19;
    /* 0x1A */ u8 unk_1A;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 unk_1C;
    /* 0x1D */ u8 unk_1D;
    /* 0x1E */ u8 unk_1E;
    /* 0x1F */ u8 unk_1F;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ u16 unk_22;
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ char unk_26[2];
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ f32 unk_38;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ Vec unk_40;
    /* 0x4C */ Vec unk_4C;
    /* 0x58 */ Vec unk_58;
    /* 0x64 */ char unk_64[4];
} MgEntityWork; // sizeof 0x68
extern MgEntityWork *D_8010D8EC_crowd_cover;

extern f32 D_8010D8E8_crowd_cover;
extern f32 D_8010D868_crowd_cover[4][4];
extern f32 D_8010D8A8_crowd_cover[4][4];
void func_80105CD4_crowd_cover(f32 (*)[4], f32 (*)[4]);

s32 func_8010980C_crowd_cover(MgEntityWork *);

extern s16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern u8 D_800CE20A_main;
extern s16 D_8010D860_crowd_cover;
extern s16 D_8010CFD8_crowd_cover;
void func_80106144_crowd_cover(omObjData *);

extern void *D_800C9530_main[];

void func_800E18D8_minigame(void);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_80106D4C_crowd_cover(omObjData *);

extern s32 D_8010D904_crowd_cover;
extern void *D_8010D8F0_crowd_cover[];
void func_8010B228_crowd_cover(s16);

extern u8 D_800EBEB0_minigame[];
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);

void func_801059A0_crowd_cover(void) {
    omObjData *obj;
    u8 cam;
    s32 n;

    Hu3DAnimInit(1);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    omInitObjMan(0x10, 0);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 45.0f, 80.0f, 8000.0f);
    func_800E1804_minigame();
    func_80105B58_crowd_cover(obj);
    func_801060C4_crowd_cover();
    func_80109354_crowd_cover(0x80);
    func_80106CB8_crowd_cover();
    func_80107E0C_crowd_cover();
    n = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 16.0) - 1;
    while (n != 0) {
        n--;
        func_80108F1C_crowd_cover();
    }
    func_8001F38C_main(0xB4, 0xB4, 0xB4);
    WipeCreateIn(0xFF, 0x10);
}

void func_80105B58_crowd_cover(omObjData *obj) {
    HuCamera *camera;

    CZoom = 400.0f;
    CRot.x = -45.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 200.0f;
    Center.z = 0.0f;
    omOutView(obj);
    camera = gCameraList;
    D_8010D8E8_crowd_cover = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_8010D868_crowd_cover, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_8010D8A8_crowd_cover, &camera->mtxs[0].lookAtMtx);
    func_80105CD4_crowd_cover(D_8010D8A8_crowd_cover, D_8010D8A8_crowd_cover);
}

void func_80105C54_crowd_cover(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

void func_80105CD4_crowd_cover(HuMtx4F src, HuMtx4F dst) {
    HuMtx4F m;
    f32 a;
    f32 b;
    f32 c;
    f32 det;

    func_8002367C_main(m, src);
    a = m[1][1] * m[2][2] - m[1][2] * m[2][1];
    b = m[1][2] * m[2][0] - m[1][0] * m[2][2];
    c = m[1][0] * m[2][1] - m[1][1] * m[2][0];
    det = a * m[0][0] + b * m[0][1] + c * m[0][2];
    if (det != 0.0f) {
        det = 1.0f / det;
        dst[0][0] = a * det;
        dst[1][0] = b * det;
        dst[2][0] = c * det;
        dst[0][1] = (m[0][2] * m[2][1] - m[0][1] * m[2][2]) * det;
        dst[0][2] = (m[0][1] * m[1][2] - m[0][2] * m[1][1]) * det;
        dst[1][1] = (m[0][0] * m[2][2] - m[0][2] * m[2][0]) * det;
        dst[1][2] = (m[0][2] * m[1][0] - m[0][0] * m[1][2]) * det;
        dst[2][1] = (m[0][1] * m[2][0] - m[0][0] * m[2][1]) * det;
        dst[2][2] = (m[0][0] * m[1][1] - m[0][1] * m[1][0]) * det;
        dst[0][3] = dst[1][3] = dst[2][3] = 0.0f;
        dst[3][3] = 1.0f;
        func_80105C54_crowd_cover(dst, -m[3][0], -m[3][1], -m[3][2], (Vec *)dst[3]);
    }
}

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);

void func_80105EC4_crowd_cover(Vec *pos, Vec *out) {
    f32 mf[4][4];
    f32 z;

    func_8007DFE0_main(mf, pos->x, pos->y, pos->z);
    func_8007DE20_main(mf, D_8010D868_crowd_cover, mf);
    z = fabs(mf[3][2] * D_8010D8E8_crowd_cover);
    if (z != 0.0) {
        out->x = mf[3][0] * 160.0f / z / 1.3333333333333333;
        out->y = -mf[3][1] * 120.0f / z;
    }
    out->x = out->x + 160.0;
    out->y = out->y + 120.0;
    out->z = z;
}

extern f32 D_8010D8A0_crowd_cover;

void func_80105FD0_crowd_cover(f32 x, f32 y, f32 dist, Vec *out) {
    f32 mf[4][4];
    f32 z = dist + D_8010D8A0_crowd_cover;
    f32 t = fabs(z * D_8010D8E8_crowd_cover);
    f32 px;
    f32 py;
    f32 sx;

    x = x - 160.0;
    y = y - 120.0;
    px = 2.0f * x * t;
    sx = px * 1.3333333333333333 / 320.0;
    py = -((2.0f * y * t) / 240.0f);

    func_8007DFE0_main(mf, sx, py, z);
    func_8007DE20_main(mf, D_8010D8A8_crowd_cover, mf);
    out->x = mf[3][0];
    out->y = mf[3][1];
    out->z = mf[3][2];
}

void func_801060C4_crowd_cover(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_8010D860_crowd_cover = D_800CE20A_main;
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106144_crowd_cover);
    D_8010CFD8_crowd_cover = 0;
}

typedef struct CrowdSpr3 {
    u16 v[3];
} CrowdSpr3;

typedef struct CrowdSprTbl {
    s16 v[6][3];
} CrowdSprTbl;

typedef struct CrowdPt {
    s16 x;
    s16 y;
} CrowdPt;

extern CrowdPt D_8010C6C4_crowd_cover[];
extern s16 D_8010CF88_crowd_cover[];
extern s16 D_8010CFA8_crowd_cover[];
extern s16 D_8010D862_crowd_cover;
void func_80106580_crowd_cover(omObjData *);
s16 func_801091FC_crowd_cover(s32);
s16 func_80109244_crowd_cover(s16, s16);

void func_80106144_crowd_cover(omObjData *obj) {
    CrowdSpr3 file = { { 4, 5, 6 } };
    CrowdSpr3 file2 = { { 7, 8, 9 } };
    CrowdSprTbl tbl = { { { 0, 1, 2 }, { 0, 2, 1 }, { 1, 0, 2 }, { 1, 2, 0 }, { 2, 1, 0 }, { 2, 0, 1 } } };
    s32 pad[8];
    s32 i;
    s16 k;

    omSetStatBit(obj, 0xA0);
    D_8010CF88_crowd_cover[0] = func_801091FC_crowd_cover(0x590000);
    D_8010CFA8_crowd_cover[0] = func_80109244_crowd_cover(D_8010CF88_crowd_cover[0], 1);
    func_80054904_main(D_8010CFA8_crowd_cover[0], 0, 160, 120);
    HuSprAttrSet(D_8010CFA8_crowd_cover[0], 0, 0x4000);
    D_8010CF88_crowd_cover[3] = func_801091FC_crowd_cover(0x59000A);
    D_8010CFA8_crowd_cover[4] = func_80109244_crowd_cover(D_8010CF88_crowd_cover[3], 1);
    func_80054904_main(D_8010CFA8_crowd_cover[4], 0, 160, 198);
    HuSprAttrSet(D_8010CFA8_crowd_cover[4], 0, 0x100C);
    D_8010CF88_crowd_cover[2] = func_801091FC_crowd_cover(file2.v[D_8010D860_crowd_cover] | 0x590000);
    D_8010CFA8_crowd_cover[2] = func_80109244_crowd_cover(D_8010CF88_crowd_cover[2], 3);
    k = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 6.0);
    for (i = 0; i < 3; i++) {
        func_80054904_main(D_8010CFA8_crowd_cover[2], i, D_8010C6C4_crowd_cover[i].x, D_8010C6C4_crowd_cover[i].y);
        HuSprAttrSet(D_8010CFA8_crowd_cover[2], i, 0x1008);
        func_80054FF8_main(D_8010CFA8_crowd_cover[2], i, tbl.v[k][i]);
    }
    D_8010CF88_crowd_cover[1] = func_801091FC_crowd_cover(file.v[D_8010D860_crowd_cover] | 0x590000);
    D_8010CFA8_crowd_cover[1] = func_80109244_crowd_cover(D_8010CF88_crowd_cover[1], 1);
    func_80054904_main(D_8010CFA8_crowd_cover[1], 0, 160, 110);
    D_8010D862_crowd_cover = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 3.0);
    func_80054FF8_main(D_8010CFA8_crowd_cover[1], 0, tbl.v[k][D_8010D862_crowd_cover]);
    HuSprAttrSet(D_8010CFA8_crowd_cover[1], 0, 0x405808);
    D_8010CF88_crowd_cover[4] = func_801091FC_crowd_cover(0x59000B);
    D_8010CFA8_crowd_cover[5] = func_80109244_crowd_cover(D_8010CF88_crowd_cover[4], 1);
    func_80054904_main(D_8010CFA8_crowd_cover[5], 0, 160, 110);
    HuSprScaleSet(D_8010CFA8_crowd_cover[5], 0, 1.2f, 1.2f);
    HuSprAttrSet(D_8010CFA8_crowd_cover[5], 0, 0x940C);
    obj->func = func_80106580_crowd_cover;
}

typedef struct CrowdSetupEnt {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ char unk0C[8];
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char unk22[2];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 unk28;
    /* 0x29 */ u8 unk29;
    /* 0x2A */ u8 unk2A;
    /* 0x2B */ u8 unk2B;
    /* 0x2C */ u8 unk2C;
    /* 0x2D */ u8 unk2D;
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ u8 unk2F;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ u8 unk31;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
} CrowdSetupEnt;

typedef struct CrowdSetupWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[0x118];
    /* 0x158 */ CrowdSetupEnt *unk158;
} CrowdSetupWork;

typedef struct CrowdSnd3 {
    s16 v[3];
} CrowdSnd3;

#define CROWD_ENT(n) (((CrowdSetupWork *)D_800EC598_minigame[n]->data)->unk158)

extern s16 D_8010CF80_crowd_cover;
extern s16 D_8010CF82_crowd_cover;
extern s32 D_8010C6D0_crowd_cover;
extern s32 D_8010C6D4_crowd_cover;
extern s32 D_8010C6D8_crowd_cover;
extern u16 D_800D530C_main;
void func_8010BB4C_crowd_cover();
extern s8 HmfPauseF;
void func_8010C61C_crowd_cover(void);

void func_80106580_crowd_cover(omObjData *obj) {
    CrowdSnd3 snd = { { 1208, 1209, 1210 } };

    if (HmfPauseF != 0) {
        HuSprAttrSet(D_8010CFA8_crowd_cover[1], 0, 0x8000);
        return;
    }
    HuSprAttrReset(D_8010CFA8_crowd_cover[1], 0, 0x8000);
    switch (D_8010CFD8_crowd_cover) {
        case 0:
            func_8001AC8C_main(0xC0, func_8010BB4C_crowd_cover, 2);
            D_8010CF80_crowd_cover = 0;
            func_80055458_main(D_8010CFA8_crowd_cover[1], 0, 0);
            GMesCreate(6);
            D_8010C6C0_crowd_cover = 900;
            D_8010CFD8_crowd_cover++;
            HuAudFXPlay(snd.v[D_8010D860_crowd_cover]);
            D_8010CF82_crowd_cover = 45;
        case 1:
            if (--D_8010CF82_crowd_cover == 0) {
                HuAudSeqPlay(0x31);
            }
            if (GMesStatGet() == 0) {
                D_8010CFD8_crowd_cover++;
                GMesCreate(0x1A, (D_8010C6C0_crowd_cover + 29) / 30, 160, 32);
                HuAudFXPlay(0xE);
            }
            break;
        case 2:
            if (D_8010CF80_crowd_cover < 0x100) {
                D_8010CF80_crowd_cover += 8;
                func_80055458_main(D_8010CFA8_crowd_cover[1], 0, D_8010CF80_crowd_cover);
            } else {
                func_80055458_main(D_8010CFA8_crowd_cover[1], 0, 0x100);
            }
            D_8010C6C0_crowd_cover--;
            func_8003F578_main((D_8010C6C0_crowd_cover + 29) / 30);
            if (D_8010C6C0_crowd_cover == 0) {
                D_8010CFD8_crowd_cover = 3;
            }
            if (CROWD_ENT(0)->unk32 | CROWD_ENT(1)->unk32) {
                D_8010CFD8_crowd_cover = 3;
                if (CROWD_ENT(0)->unk32 != 0 && CROWD_ENT(1)->unk32 != 0) {
                    CROWD_ENT(func_80108F1C_crowd_cover() & 1)->unk32 = 0;
                }
            }
            break;
        case 3:
            if (CROWD_ENT(0)->unk32 != 0) {
                if (CROWD_ENT(0)->unk32 == D_8010D862_crowd_cover + 1) {
                    D_8010C6D4_crowd_cover = 0;
                    CROWD_ENT(0)->unk2C = 1;
                    CROWD_ENT(1)->unk2C = 0;
                } else {
                    D_8010C6D4_crowd_cover = 1;
                    D_8010C6D8_crowd_cover = CROWD_ENT(0)->unk32;
                    CROWD_ENT(0)->unk2C = 0;
                    CROWD_ENT(1)->unk2C = 1;
                }
                D_8010C6D0_crowd_cover = 36;
            } else if (CROWD_ENT(1)->unk32 != 0) {
                if (CROWD_ENT(1)->unk32 == D_8010D862_crowd_cover + 1) {
                    D_8010C6D4_crowd_cover = 1;
                    CROWD_ENT(0)->unk2C = 0;
                    CROWD_ENT(1)->unk2C = 1;
                } else {
                    D_8010C6D4_crowd_cover = 0;
                    D_8010C6D8_crowd_cover = CROWD_ENT(1)->unk32;
                    CROWD_ENT(0)->unk2C = 1;
                    CROWD_ENT(1)->unk2C = 0;
                }
            } else {
                D_8010C6D4_crowd_cover = -1;
            }
            D_8010C6D0_crowd_cover = 15;
            func_8003F5C0_main();
            GMesCreate(0x11);
            HuAudSeqFadeOut(120);
            D_8010CFD8_crowd_cover++;
            break;
        case 4:
            if (D_8010CF80_crowd_cover < 0x100) {
                D_8010CF80_crowd_cover += 8;
                func_80055458_main(D_8010CFA8_crowd_cover[1], 0, D_8010CF80_crowd_cover);
            } else {
                func_80055458_main(D_8010CFA8_crowd_cover[1], 0, 0x100);
            }
            D_8010C6C0_crowd_cover -= 10;
            if (D_8010C6C0_crowd_cover <= 0) {
                D_8010C6C0_crowd_cover = 0;
                if (GMesStatGet() == 0) {
                    if (D_8010C6D0_crowd_cover == 15) {
                        HuSprAttrReset(D_8010CFA8_crowd_cover[5], 0, 0x8000);
                        if (D_8010C6D8_crowd_cover == 0) {
                            HuAudFXPlay((D_8010C6D4_crowd_cover == -1) ? 0x4B6 : 0x4B5);
                            func_80054904_main(D_8010CFA8_crowd_cover[5], 0, D_8010C6C4_crowd_cover[D_8010D862_crowd_cover].x, D_8010C6C4_crowd_cover[D_8010D862_crowd_cover].y);
                        } else {
                            HuAudFXPlay(0x4B6);
                            func_80054FF8_main(D_8010CFA8_crowd_cover[5], 0, 1);
                            func_80054904_main(D_8010CFA8_crowd_cover[5], 0, D_8010C6C4_crowd_cover[D_8010C6D8_crowd_cover - 1].x, D_8010C6C4_crowd_cover[D_8010C6D8_crowd_cover - 1].y);
                        }
                    }
                    if (--D_8010C6D0_crowd_cover == 0) {
                        if (D_8010C6D4_crowd_cover == -1) {
                            GMesCreate(0x20);
                            HuAudSeqPlay(0x6C);
                        } else {
                            GMesCreate(0x16, CROWD_ENT(D_8010C6D4_crowd_cover)->unk29);
                            HuAudSeqPlay(0x67);
                        }
                        D_8010C6D0_crowd_cover = 15;
                        D_8010CFD8_crowd_cover++;
                    }
                }
            }
            break;
        case 5:
            if (GMesStatGet() == 0) {
                if (--D_8010C6D0_crowd_cover == 0) {
                    D_8010CFD8_crowd_cover++;
                }
            }
            break;
        case 6:
            if (D_8010C6D0_crowd_cover != 0) {
                if (--D_8010C6D0_crowd_cover == 0) {
                    D_8010CFD8_crowd_cover++;
                }
            } else {
                D_8010C6D0_crowd_cover = 16;
                WipeCreateOut(0, D_8010C6D0_crowd_cover);
                HuAudSeqFadeOut(D_8010C6D0_crowd_cover);
                func_8004AB0C_main(D_8010C6D0_crowd_cover);
            }
            break;
        case 7:
            func_8004A950_main();
            omOvlReturnEx(1);
            func_8010C61C_crowd_cover();
            break;
    }
    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010C6D0_crowd_cover = 0;
        D_8010CFD8_crowd_cover = 6;
    }
}

void func_80106CB8_crowd_cover(void) {
    s32 i;

    func_800E18D8_minigame();
    D_800EC280_minigame = 0;
    for (i = 0; i < 2; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 11, 50, -1, func_80106D4C_crowd_cover);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CB70_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CB78_crowd_cover);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CBD8_crowd_cover);

const char D_8010CBE0_crowd_cover[] = "item_hook";

typedef struct CrowdIdx8 {
    u8 v[8];
} CrowdIdx8;

typedef struct CrowdMot3 {
    s32 v[3][8];
} CrowdMot3;

typedef struct CrowdMdl3 {
    s16 v[3];
} CrowdMdl3;

extern s32 D_800A178C_main[][6];
extern u8 D_8010C6E4_crowd_cover;
extern s16 D_8010C6EC_crowd_cover[][3];
extern f32 D_8010C704_crowd_cover[];
extern CrowdIdx8 D_8010CB70_crowd_cover;
extern CrowdMot3 D_8010CB78_crowd_cover;
extern CrowdMdl3 D_8010CBD8_crowd_cover;
extern const char D_8010CBE0_crowd_cover[];
void func_80107298_crowd_cover(omObjData *obj, u32 dataNum, u32 dataNum2, u16 player, u16 attr);
void func_80107554_crowd_cover(omObjData *);
void func_8001EF6C_main(s16, s16, char *);

void func_80106D4C_crowd_cover(omObjData *obj) {
    CrowdIdx8 idx = D_8010CB70_crowd_cover;
    CrowdMot3 mot = D_8010CB78_crowd_cover;
    CrowdMdl3 mdl = D_8010CBD8_crowd_cover;
    CrowdSetupWork *data;
    s32 pad[4];
    CrowdSetupEnt *e;
    s32 i;
    u8 player;
    s8 chr;
    u32 m0;
    u32 m2;
    s32 k;
    s32 j;

    for (i = 0; i < 4; i++) {
        if (D_8010C6E4_crowd_cover == GwPlayer[i].group) {
            break;
        }
    }
    player = i;
    chr = GwPlayer[player].chr;
    m0 = D_800A178C_main[chr][0];
    m2 = D_800A178C_main[chr][2];
    func_800E19F0_minigame(1);
    func_80107298_crowd_cover(obj, m0, m2, player, 0x2C9);
    data = obj->data;
    obj->trans.x = D_8010C6EC_crowd_cover[D_8010C6E4_crowd_cover][0];
    obj->trans.y = D_8010C6EC_crowd_cover[D_8010C6E4_crowd_cover][1];
    obj->trans.z = D_8010C6EC_crowd_cover[D_8010C6E4_crowd_cover][2];
    data->unk3C = D_8010C704_crowd_cover[D_8010C6E4_crowd_cover];
    obj->rot.y = obj->rot.x = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.65f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 4.0, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], -50.0f, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    e = data->unk158;
    e->unk28 = i;
    e->unk29 = chr;
    e->unk2A = D_8010C6E4_crowd_cover;
    e->unk18 = e->unk14 = data->unk3C;
    e->unk2D = GwPlayer[player].stat & 1;
    e->unk2E = 0;
    e->unk2B = GwPlayer[player].cpu_difficulty;
    e->unk24 = m0 | 0x2F;
    e->unk2C = 0;
    e->unk1C = 11.0f;
    e->x = obj->trans.x;
    e->y = obj->trans.y;
    e->z = obj->trans.z;
    e->unk20 = 0;
    e->unk31 = func_80017790_main(obj->model[0], 2, idx.v[chr], m0 | mot.v[2][chr]);
    e->unk2F = func_80017AD8_main(m0 | mot.v[0][chr]);
    e->unk30 = func_80017AD8_main(m0 | mot.v[1][chr]);
    func_8001C514_main(obj->model[0]);
    k = 0x2BD;
    for (i = 0; i < 3; i++) {
        j = i + 2;
        obj->model[j] = func_8000B108_main(mdl.v[i] | 0x590000, (u16)k);
        func_8001EF6C_main(obj->model[j], obj->model[0], D_8010CBE0_crowd_cover);
        func_8001C258_main(obj->model[j], 0x4000, 0x4000);
    }
    func_8001C258_main(obj->model[2], 4, 0);
    obj->model[9] = func_8000B0A0_main(7, 0x2DD);
    obj->func = func_80107554_crowd_cover;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0x66), 1, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x67), 1, 0x3C);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 2, 0x78);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 2, 0x78);
    func_800E5690_minigame(obj, 0x26);
    D_8010C6E4_crowd_cover++;
}

typedef struct CrowdCoverInitMot {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk4[8];
} CrowdCoverInitMot;

typedef struct CrowdCoverInitWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[0xC];
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char unk050[2];
    /* 0x052 */ u8 unk52;
    /* 0x053 */ char unk053[4];
    /* 0x057 */ u8 unk57;
    /* 0x058 */ char unk058[1];
    /* 0x059 */ u8 unk59;
    /* 0x05A */ char unk05A[0x42];
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ f32 unkA4;
    /* 0x0A8 */ char unk0A8[4];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ char unk0B0[4];
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unk0B8[0x14];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ char unk0D2[0x16];
    /* 0x0E8 */ CrowdCoverInitMot *unkE8;
    /* 0x0EC */ char unk0EC[0x6C];
    /* 0x158 */ void *unk158;
} CrowdCoverInitWork; // size 0x15C

void func_800E12EC_minigame(omObjData *, f32);
void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);
void func_800E3584_minigame(s16);

void func_80107298_crowd_cover(omObjData *obj, u32 dataNum, u32 dataNum2, u16 player, u16 attr) {
    CrowdCoverInitWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(CrowdCoverInitWork), 0x7918);
    memset(obj->data, 0, sizeof(CrowdCoverInitWork));
    work = obj->data;
    work->unkE8 = HuMemAllocTag(obj->mtncnt * sizeof(CrowdCoverInitMot), 0x7918);
    memset(work->unkE8, 0, obj->mtncnt * sizeof(CrowdCoverInitMot));
    work->unk158 = HuMemAllocTag(0x54, 0x7918);
    memset(work->unk158, 0, 0x54);
    obj->model[0] = func_8000B108_main(dataNum | dataNum2, attr);
    obj->model[1] = func_8000B0D4_main(9, attr);
    func_800E3584_minigame(obj->model[1]);
    for (i = 0; i < obj->mtncnt; i++) {
        obj->motion[i] = -1;
    }
    for (i = 0; i < obj->mtncnt; i++) {
        work->unkE8[i].unk0 = work->unkE8[i].unk2 = 0;
    }
    work->unk57 = GwPlayer[player].pad;
    work->unk52 = 0;
    work->unkB4 = 1.0f;
    work->unkD0 = 0xFFFF;
    work->unk4C = 0.5f;
    work->unkCC = 1.0f;
    work->unkA0 = work->unk9C = work->unkA4 = 0.0f;
    work->unk59 = player;
    work->unk3C = atan2df(-obj->trans.x, -obj->trans.z);
    func_800E1328_minigame(obj, 60.0f);
    func_800E1334_minigame(obj, 150.0f);
    func_800E1340_minigame(obj, 20.0f);
    func_800E12EC_minigame(obj, 1000.0f);
    switch (dataNum >> 16) {
        case 6:
            work->unkAC = 0.8f;
            break;
        case 5:
            work->unkAC = 0.9f;
            break;
        case 4:
        default:
            work->unkAC = 1.0f;
            break;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_38_crowd_cover/2B5830", D_8010CBF8_crowd_cover);

typedef struct CrowdS16x4 {
    s16 v[4];
} CrowdS16x4;

extern CrowdS16x4 D_8010CBF8_crowd_cover;
u16 func_80107C5C_crowd_cover(omObjData *);
void func_801090CC_crowd_cover(s16 model, char *name, s16 part, Vec *out);
void func_80045F1C_main(s32, s32, s32);
void func_8008A120_main(f32 (*)[4], f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_800E4A90_minigame(omObjData *);
void func_800E4E30_minigame(omObjData *);
void func_800E5690_minigame(omObjData *, s32);

void func_80107554_crowd_cover(omObjData *obj) {
    CrowdIdx8 idx = D_8010CB70_crowd_cover;
    CrowdS16x4 wait = D_8010CBF8_crowd_cover;
    CrowdS16x4 unused = { { 180, 150, 90, 60 } };
    CrowdSnd3 ans = { { -32768, 16384, 8192 } };
    s32 pad[3];
    Vec pos;
    CrowdCoverInitWork *work;
    CrowdSetupEnt *e;
    f32(*mtx)[4];
    f32 rot;
    s8 port;
    u16 btn;
    s32 mdl;

    work = obj->data;
    e = work->unk158;
    port = work->unk57;
    rot = work->unk3C;
    func_800E4A90_minigame(obj);
    switch (D_8010CFD8_crowd_cover) {
        case 0:
            if (e->unk2D != 0) {
                e->unk34 = wait.v[e->unk2B] + (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * wait.v[e->unk2B]);
                if ((s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 100.0) < (e->unk2B + 1) * 20) {
                    e->unk36 = ans.v[D_8010D862_crowd_cover];
                } else {
                    e->unk36 = ans.v[(s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 3.0)];
                }
            }
            break;
        case 2:
            if (e->unk2D == 0) {
                btn = D_800D5558_main[port];
            } else {
                btn = func_80107C5C_crowd_cover(obj);
            }
            if (btn & 0xE000) {
                if (btn & 0x8000) {
                    e->unk32 = 3;
                } else if (btn & 0x4000) {
                    e->unk32 = 2;
                } else if (btn & 0x2000) {
                    e->unk32 = 1;
                }
            }
            break;
        case 3:
            if (e->unk32 != 0) {
                HuAudFXPlay(0x4B4);
                func_8001C258_main(obj->model[2], 4, 4);
                func_8001C258_main(obj->model[e->unk32 + 1], 4, 0);
            } else {
                func_800E5690_minigame(obj, 0);
                mdl = obj->model[9];
                func_801090CC_crowd_cover(obj->model[0], D_8010CBE0_crowd_cover, (s32)HmfModelData[obj->model[0]].unk40, &pos);
                func_8001C258_main(mdl, 4, 0);
                Hu3DModelPosSet(mdl, pos.x, pos.y, pos.z + 10.0);
                Hu3DModelScaleSet(mdl, 0.4f, 0.4f, 0.4f);
                func_8001C6A8_main(mdl, 0.0f);
                func_8001C92C_main(mdl, 2.0f);
                func_8001C814_main(mdl, 1, 0);
                func_8001C258_main(obj->model[2], 4, 4);
            }
        case 4:
            if (rot > 0.0) {
                rot -= 30.0;
            } else if (e->unk32 != 0) {
                rot = 0.0f;
                func_800E5690_minigame(obj, 0x27);
                if (HmfModelData[obj->model[0]].unk40 == D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0) {
                    omVibrate((s8)work->unk59, 2, 3, 10);
                }
            }
            break;
        case 5:
            if (e->unk20 == 0) {
                if (e->unk32 != 0) {
                    mdl = obj->model[9];
                    func_801090CC_crowd_cover(obj->model[0], D_8010CBE0_crowd_cover, (s32)HmfModelData[obj->model[0]].unk40, &pos);
                    func_8001C258_main(mdl, 4, 0);
                    Hu3DModelPosSet(mdl, pos.x, pos.y, pos.z + 10.0);
                    Hu3DModelScaleSet(mdl, 0.4f, 0.4f, 0.4f);
                    func_8001C6A8_main(mdl, 0.0f);
                    func_8001C92C_main(mdl, 2.0f);
                    func_8001C814_main(mdl, 1, 0);
                    func_8001C258_main(obj->model[e->unk32 + 1], 4, 4);
                }
                if (e->unk2C != 0) {
                    GwPlayer[(s8)work->unk59].bonusCoin += 10;
                    func_80017954_main(obj->model[0], 2, idx.v[e->unk29], e->unk2F);
                    func_800E5690_minigame(obj, 0xD);
                    func_80045F1C_main(e->unk24, -1, e->unk2A);
                } else {
                    func_80017954_main(obj->model[0], 2, idx.v[e->unk29], e->unk30);
                    func_800E5690_minigame(obj, 0xE);
                }
                e->unk20++;
            }
            break;
        case 6:
            if (work != NULL) {
                HuMemFree(work->unkE8);
                HuMemFree(work->unk158);
                HuMemFree(work);
                obj->data = NULL;
                obj->func = NULL;
            }
            return;
        case 7:
            return;
    }
    mtx = HmfModelData[obj->model[0]].mtx;
    guMtxIdentF(mtx);
    func_8008A120_main(mtx, -50.0f);
    func_80017D24_main(mtx, 0.0f, rot, 0.0f);
    work->unk3C = rot;
    func_800E4E30_minigame(obj);
}

u16 func_80107C5C_crowd_cover(omObjData *obj) {
    CrowdSetupEnt *e;
    s16 unused[9] = { -1, -1, -1, -1, -1, -1, -1, -1, -1 };
    u16 ret = 0;

    e = ((CrowdSetupWork *)obj->data)->unk158;
    if (--e->unk34 == 0) {
        ret = e->unk36;
    }
    return ret;
}

extern s16 D_8010CFB8_crowd_cover[16];

s16 func_80107CE0_crowd_cover(s16 id, s16 x, s16 y, f32 scale) {
    s16 grp;
    s32 i;

    if (id == -1) {
        return -1;
    }
    for (i = 0; i < 16; i++) {
        if (D_8010CFB8_crowd_cover[i] == 0) {
            break;
        }
    }
    if (i >= 16) {
        return -1;
    }
    D_8010CFB8_crowd_cover[i] = 1;
    func_80055024_main(grp, i, id, 0);
    func_800550F4_main(grp, i, 2);
    func_80054904_main(grp, i, x, y);
    func_800552DC_main(grp, i, scale);
    HuSprAttrReset(grp, i, 0x8000);
    return i;
}

void func_80107E0C_crowd_cover(void) {
    omAddObj(3, 11, 50, -1, func_80107E40_crowd_cover);
}

typedef struct CrowdPos30 {
    Vec v[30];
} CrowdPos30;

typedef struct CrowdFile3 {
    u16 v[3];
} CrowdFile3;

extern s16 D_8010D864_crowd_cover;
void func_80108238_crowd_cover(omObjData *);
s16 func_801091FC_crowd_cover(s32);
s16 func_8010A12C_crowd_cover(s16 index, s32 flags);
void func_8010ADBC_crowd_cover(s16 id, f32 x, f32 y, f32 z);

void func_80107E40_crowd_cover(omObjData *obj) {
    CrowdPos30 pos = {
        {
            { 180.0f, 0.0f, -80.0f },
            { 170.0f, 0.0f, -160.0f },
            { 160.0f, 0.0f, -280.0f },
            { 136.0f, 0.0f, -140.0f },
            { 120.0f, 0.0f, -110.0f },
            { 120.0f, 0.0f, -180.0f },
            { 100.0f, 0.0f, -300.0f },
            { 90.0f, 0.0f, -210.0f },
            { 80.0f, 0.0f, -80.0f },
            { 80.0f, 0.0f, -260.0f },
            { 80.0f, 0.0f, -320.0f },
            { 50.0f, 0.0f, -240.0f },
            { 40.0f, 0.0f, -80.0f },
            { 10.0f, 0.0f, -320.0f },
            { 0.0f, 0.0f, -120.0f },
            { 0.0f, 0.0f, -260.0f },
            { -10.0f, 0.0f, -200.0f },
            { -40.0f, 0.0f, -320.0f },
            { -50.0f, 0.0f, -80.0f },
            { -86.0f, 0.0f, -140.0f },
            { -90.0f, 0.0f, -64.0f },
            { -80.0f, 0.0f, -220.0f },
            { -100.0f, 0.0f, -170.0f },
            { -120.0f, 0.0f, -360.0f },
            { -130.0f, 0.0f, -180.0f },
            { -136.0f, 0.0f, -240.0f },
            { -124.0f, 0.0f, -290.0f },
            { -140.0f, 0.0f, -240.0f },
            { -160.0f, 0.0f, -140.0f },
            { -190.0f, 0.0f, -100.0f },
        },
    };
    s16 order[30];
    CrowdFile3 file = { { 1, 2, 3 } };
    CrowdCoverEntity *e;
    s32 i;
    s16 j;
    s16 tmp;

    D_8010D864_crowd_cover = func_801091FC_crowd_cover(file.v[D_8010D860_crowd_cover] | 0x590000);
    D_8010D866_crowd_cover = 30;
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.8f;
    for (i = 0; i < D_8010D866_crowd_cover; i++) {
        order[i] = i;
    }
    for (i = D_8010D866_crowd_cover; i > 0; i--) {
        j = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * i);
        tmp = order[i - 1];
        order[i - 1] = order[j];
        order[j] = tmp;
    }
    e = D_8010CFE0_crowd_cover;
    for (i = 0; i < D_8010D866_crowd_cover; i++, e++) {
        e->id = func_8010A12C_crowd_cover(D_8010D864_crowd_cover, 0x401808);
        e->model = func_8000B0D4_main(9, 0x2C9);
        func_8001FA68_main(e->model);
        func_8001F9E4_main(e->model, 0xFF);
        e->pos.x = pos.v[order[i]].x;
        e->pos.y = pos.v[order[i]].y;
        e->pos.z = pos.v[order[i]].z;
        e->state = 1;
        e->dir = 0;
        e->timer = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 30.0) + 1;
        e->velX = e->velY = e->velZ = 0.0f;
        e->unk06 = e->unk07 = 0;
        e->unk0C = 0.0f;
        e->unk34 = (f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 360.0;
        e->unk38 = e->unk3C = e->unk40 = 0.0f;
        if (D_8010D860_crowd_cover == 1) {
            e->unk34 = (u16)func_8000B0A0_main(0x10013, 0x2DD);
        } else if (D_8010D860_crowd_cover == 2) {
            e->unk3C = e->dir * 4;
        }
        func_8010ADBC_crowd_cover(e->id, 16.0f, 32.0f, 0.0f);
        func_8010AE5C_crowd_cover(e->id, e->pos.x, e->pos.y, e->pos.z);
        func_8010AF14_crowd_cover(e->id, 2.5f, 2.5f, 1.0f);
        Hu3DModelScaleSet(e->model, 0.45f, 0.45f, 0.45f);
    }
    obj->func = func_80108238_crowd_cover;
}

void func_80108238_crowd_cover(omObjData *obj) {
    CrowdCoverEntity *e;
    CrowdCoverEntity *o;
    f32 angle;
    s16 mdl;
    s32 frame;
    s32 i;
    s32 j;

    e = D_8010CFE0_crowd_cover;
    for (i = 0; i < D_8010D866_crowd_cover; i++, e++) {
        e->timer--;
        switch (e->state) {
            case 0:
                e->timer = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 10.0) + 15;
                e->state = 1;
                e->velX = e->velZ = 0.0f;
                if (func_80108F1C_crowd_cover() & 1) {
                    break;
                }
                e->dir = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 8.0);
                if (func_80108F1C_crowd_cover() & 1) {
                    break;
                }
            case 2:
                e->velX = sindf(e->dir * 45.0) * 4.0;
                e->velZ = cosdf(e->dir * 45.0) * 4.0;
                e->timer = 20;
                e->state = 3;
                break;
            case 1:
                e->unk06 = e->dir & 7;
                if (e->timer == 0) {
                    e->state = 0;
                }
                break;
            case 3:
                e->unk0C += 0.5;
                if (e->timer == 0) {
                    e->state = 0;
                }
                break;
            case 4:
                switch (D_8010D860_crowd_cover) {
                    case 0:
                        if (e->pos.x >= 0.0) {
                            e->velX = 8.0f;
                            e->dir = 2;
                            if (e->pos.x >= 500.0) {
                                e->state = 6;
                            }
                        } else {
                            e->velX = -8.0f;
                            e->dir = 6;
                            if (e->pos.x <= -500.0) {
                                e->state = 6;
                            }
                        }
                        e->unk0C += 1.0;
                        break;
                    case 1:
                        e->dir = 8;
                        e->unk0C += 0.5;
                        e->unk07 = e->unk0C;
                        func_8010AF14_crowd_cover(e->id, e->unk0C * 0.1 + 2.5, e->unk0C * 0.1 + 2.5, 1.0f);
                        if (e->unk07 >= 8) {
                            func_8010AFB4_crowd_cover(e->id, 0x8000);
                            func_8001C258_main(e->model, 4, 4);
                            mdl = e->unk34;
                            HuAudFXPlay(0x4B7);
                            func_8001C258_main(mdl, 4, 0);
                            Hu3DModelPosSet(mdl, e->pos.x, e->pos.y + 40.0, e->pos.z);
                            Hu3DModelScaleSet(mdl, obj->scale.x, obj->scale.y, obj->scale.z);
                            func_8001C6A8_main(mdl, 0.0f);
                            func_8001C92C_main(mdl, 1.5f);
                            func_8001C814_main(mdl, 1, 0);
                            e->state = 5;
                        }
                        break;
                    case 2:
                        e->dir = 0;
                        e->pos.y += 8.0;
                        e->unk34 = 0.0f;
                        e->unk38 += 20.0;
                        if (e->unk38 >= 360.0) {
                            e->unk38 -= 360.0;
                        }
                        e->unk1C = sindf(e->unk38) * 6.0;
                        e->timer -= 9;
                        func_8010B1DC_crowd_cover(e->id, 0, 0, 0, e->timer);
                        func_8001F9E4_main(e->model, e->timer);
                        if (e->timer == 0) {
                            e->state = 6;
                        }
                        break;
                }
                break;
            case 5:
                frame = e->unk34;
                if (HmfModelData[frame].unk40 >= D_800CCF58_main[HmfModelData[frame].unk02].unk02) {
                    func_8001ACDC_main(frame);
                    e->state = 6;
                }
                continue;
            case 6:
                func_8010AFB4_crowd_cover(e->id, 0x8000);
                func_8001C258_main(e->model, 4, 4);
                continue;
        }
        e->pos.x += e->velX;
        e->pos.z += e->velZ;
        if (e->state < 4) {
            if (i >= (s16)(D_8010C6C0_crowd_cover / 30)) {
                e->velX = e->velZ = 0.0f;
                e->state = 4;
                e->unk38 = e->unk0C = 0.0f;
                e->timer = 250;
            }
            for (j = 0; j < D_8010D866_crowd_cover; j++) {
                if (i == j) {
                    continue;
                }
                o = &D_8010CFE0_crowd_cover[j];
                if (o->state >= 4) {
                    continue;
                }
                if (func_80108FDC_crowd_cover(&e->pos, &o->pos) >= 40.0) {
                    continue;
                }
                angle = func_80108F74_crowd_cover(o->pos.x - e->pos.x, o->pos.z - e->pos.z) + 180.0;
                e->state = 0;
                if (angle >= 360.0) {
                    angle -= 360.0;
                }
                e->pos.x = o->pos.x + sindf(angle) * 42.0;
                e->pos.z = o->pos.z + cosdf(angle) * 42.0;
            }
            if (e->pos.x > 200.0) {
                e->state = func_80108F1C_crowd_cover() & 1;
                e->dir = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 3.0) + 5;
                e->pos.x = 200.0f;
            } else if (e->pos.x < -200.0) {
                e->state = func_80108F1C_crowd_cover() & 1;
                e->dir = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 3.0) + 1;
                e->pos.x = -200.0f;
            }
            if (e->pos.z > -60.0) {
                e->state = func_80108F1C_crowd_cover() & 1;
                e->dir = (s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 3.0) + 3;
                e->pos.z = -60.0f;
            } else if (e->pos.z < -500.0) {
                e->state = func_80108F1C_crowd_cover() & 1;
                e->dir = ((s32)((f32)(s32)func_80108F1C_crowd_cover() * (1.0 / 65536) * 3.0) + 7) & 7;
                e->pos.z = -500.0f;
            }
        }
        e->unk06 = e->dir;
        e->unk07 = e->unk0C;
        frame = D_8010C714_crowd_cover[e->unk06][e->unk07];
        if (frame == -1) {
            e->unk07 = 0;
            e->unk0C = 0.0f;
            frame = D_8010C714_crowd_cover[e->unk06][e->unk07];
        }
        if (D_8010D860_crowd_cover == 2) {
            e->unk34 += 10.0;
            if (e->unk34 >= 360.0) {
                e->unk34 -= 360.0;
            }
            e->unk20 = sindf(e->unk34) * 8.0 + 20.0;
            e->pos.x -= e->velX * 0.5;
            e->pos.z -= e->velZ * 0.5;
            frame = e->dir * 4;
            if (frame != (s32)e->unk3C) {
                if ((s32)e->unk3C < frame) {
                    if (frame - (s32)e->unk3C < 16) {
                        e->unk3C += 1.0;
                    } else {
                        e->unk3C -= 1.0;
                    }
                } else if (frame < (s32)e->unk3C) {
                    if (frame - (s32)e->unk3C >= -15) {
                        e->unk3C -= 1.0;
                    } else {
                        e->unk3C += 1.0;
                    }
                }
                if (e->unk3C >= 30.0) {
                    e->unk3C -= 30.0;
                } else if (e->unk3C < 0.0) {
                    e->unk3C += 30.0;
                }
                frame = e->unk3C;
            }
        }
        func_8010AE5C_crowd_cover(e->id, e->pos.x + e->unk1C, e->pos.y + e->unk20, e->pos.z);
        func_8010AD3C_crowd_cover(e->id, frame);
        Hu3DModelPosSet(e->model, e->pos.x, 0.0f, e->pos.z - 5.0);
    }
}

u32 func_80108F1C_crowd_cover(void) {
    u32 temp_v0;

    D_8010C800_crowd_cover = (D_8010C800_crowd_cover * 0x41C64E6D) + 0x3039;
    temp_v0 = (rand8() & 0xFF) + D_8010C800_crowd_cover;
    D_8010C800_crowd_cover = temp_v0;
    return temp_v0 >> 0x10;
}

f32 func_80108F74_crowd_cover(f32 x, f32 z) {
    f32 full = 360.0f;
    f32 angle = atan2df(x, z);

    if (angle < 0.0f) {
        angle += full;
    } else if (angle >= full) {
        angle -= full;
    }
    return angle;
}

f32 func_80108FDC_crowd_cover(Vec *a, Vec *b) {
    return sqrtf((a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z));
}

void func_80109044_crowd_cover(Vec *dir, f32 *out) {
    f32 xz = sqrtf(dir->x * dir->x + dir->z * dir->z);

    *out++ = func_80108F74_crowd_cover(xz, -dir->y);
    *out++ = func_80108F74_crowd_cover(dir->z, dir->x);
    *out = 0.0f;
}

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_8002367C_main(f32 (*)[4], void *);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

void func_801090CC_crowd_cover(s16 model, char *name, s16 part, Vec *out) {
    f32 xform[4][4];
    f32 world[4][4];
    f32 local[4][4];
    HmfModel *m;
    f32(*lp)[4];

    func_80016B00_main(model, part, name, lp = local);
    m = &HmfModelData[model];
    func_8002367C_main(xform, m->mtx);
    func_80017C10_main((Mtx *)xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(lp, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
}

s16 func_801091FC_crowd_cover(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_80109244_crowd_cover(s16 sprite, s16 count) {
    s16 group;
    s32 i;

    if (sprite == -1) {
        return -1;
    }
    group = HuSprGrpCreate(count, 0);
    if (group == -1) {
        return -1;
    }
    for (i = 0; i < count; i++) {
        func_80055024_main(group, i, sprite, 0);
    }
    return group;
}

HuSprite_Unk84_Unk00_Struct *func_8010930C_crowd_cover(s16 sprite, s16 index) {
    return &func_80055194_main(sprite)->unk00[index];
}

void func_80109354_crowd_cover(u16 count) {
    MgEntityWork *work;
    s16 i;

    D_8010D904_crowd_cover = count;
    D_8010D8EC_crowd_cover = HuMemAlloc(count * sizeof(MgEntityWork));
    for (i = 0; i < 3; i++) {
        D_8010D8F0_crowd_cover[i] = NULL;
    }
    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        work = &D_8010D8EC_crowd_cover[i];
        work->unk_08 = NULL;
        work->unk_14 = 0;
        work->unk_28 = 0;
        work->unk_20 = 0x100;
        work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
        work->unk_2C = 0;
        work->unk_24 = 0;
        work->unk_30 = 1.0f;
        work->unk_1C = 0;
        work->unk_1B = 0;
        work->unk_34 = work->unk_38 = work->unk_3C = 0.0f;
        work->unk_40.x = work->unk_40.y = work->unk_40.z = 0.0f;
        work->unk_4C.x = work->unk_4C.y = work->unk_4C.z = 1.0f;
        work->unk_58.x = work->unk_58.y = work->unk_58.z = 0.0f;
    }
}

void func_8010949C_crowd_cover(Gfx **gdl, MgTexImg *img, u8 fmt, u8 siz, u16 lines, u16 uls, u16 ult, u16 lrs, u16 lrt, u16 cms, u16 cmt, u16 masks, u16 maskt, s32 mode) {
    Gfx *gfx = *gdl;

    switch (mode) {
        case 0:
            gDPLoadTextureTile_4b(gfx++, 0x0C000000, fmt, img->unk04, lines, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 1:
            func_80034998_main(&gfx, (void *)0x0C000000, fmt, img->unk04, lines, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 2:
            func_800341D0_main(&gfx, (void *)0x0C000000, fmt, siz, img->unk04, img->unk06, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
        case 3:
            func_8003465C_main(&gfx, (void *)0x0C000000, fmt, siz, img->unk04, lines, uls, ult, lrs, lrt, 0, cms, cmt, masks, maskt, 0, 0);
            break;
    }
    *gdl = gfx;
}

s32 func_8010980C_crowd_cover(MgEntityWork *arg0) {
    MgTexImg info;
    Gfx *gfx;
    Gfx *buf;
    Gfx *start;
    MgTexImg *img;
    s32 fmt;
    s32 siz;
    s32 mode;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 shifts;
    s32 masks;
    s32 shiftt;
    s32 maskt;

    img = ((MgTexInfo *)arg0->unk_08)->unk00;
    gfx = buf = HuMemAlloc(0x1000);
    gSPSegment(gfx++, 0x0C, img->unk00);
    gSPSegment(gfx++, 0x0E, arg0->unk_04);
    start = gfx;
    gDPPipeSync(gfx++);
    switch (((MgTexInfo *)arg0->unk_08)->unk18) {
        case 4:
            siz = 0;
            if (((MgTexInfo *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal16(gfx++, 0, ((MgTexInfo *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 0;
            break;
        case 8:
            siz = 1;
            if (((MgTexInfo *)arg0->unk_08)->unk1A == 1) {
                fmt = 3;
                gDPSetTextureLUT(gfx++, G_TT_NONE);
            } else {
                fmt = 2;
                gDPLoadTLUT_pal256(gfx++, ((MgTexInfo *)arg0->unk_08)->unk0C);
                gDPSetTextureLUT(gfx++, G_TT_RGBA16);
            }
            mode = 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((MgTexInfo *)arg0->unk_08)->unk1A == 1) ? 3 : 0;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 2;
            break;
        case 0x20:
            siz = 3;
            fmt = 0;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 2;
            break;
        case 0x8004:
            siz = 0;
            fmt = 4;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 0;
            break;
        case 0x8008:
            siz = 1;
            fmt = 4;
            gDPSetTextureLUT(gfx++, G_TT_NONE);
            mode = 2;
            break;
    }
    w = ((img->unk04 << siz) >> 4 << 4) >> siz;
    if (w < img->unk04) {
        w += 16 >> siz;
    }
    switch (fmt) {
        case 2:
            if ((0x1000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x1000 >> siz) / w;
            }
            break;
        case 4:
            if (img->unk06 * w <= 0x1000) {
                lines = img->unk06;
            } else {
                lines = 0x1000 / w;
            }
            break;
        default:
            if ((0x2000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x2000 >> siz) / w;
            }
            break;
    }
    n = img->unk06 / lines;
    rem = img->unk06 - n * lines;
    if (img->unk04 % (16 >> siz) == 0 && (u32)((lines * img->unk04) << siz) <= 0x1000 && (D_8010C814_crowd_cover[img->unk04 >> D_8010C804_crowd_cover[siz]] >= lines || lines == D_8010C94C_crowd_cover[img->unk04 >> D_8010C804_crowd_cover[siz]])) {
        mode++;
    }
    if (arg0->unk_28 & 0xC0000) {
        masks = arg0->unk_1B;
        shifts = (arg0->unk_28 >> 18) - 1;
    } else {
        masks = 0;
        shifts = 0;
    }
    if (arg0->unk_28 & 0x300000) {
        maskt = arg0->unk_1C;
        shiftt = (arg0->unk_28 >> 20) - 1;
    } else {
        maskt = 0;
        shiftt = 0;
    }
    gDPPipeSync(gfx++);
    info = *img;
    info.unk00 = (void *)0x0C000000;
    if ((((arg0->unk_28 >> 31) == -1) & (n == 1)) && rem == 0) {
        func_8010949C_crowd_cover(&gfx, &info, fmt, siz, lines, 0, 0, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
        gSPVertex(gfx++, 0x0E000000, 5, 0);
        gSP2Triangles(gfx++, 0, 2, 4, 0, 2, 3, 4, 0);
        gSP2Triangles(gfx++, 0, 4, 1, 0, 4, 3, 1, 0);
    } else {
        for (i = 0; i < n; i++) {
            func_8010949C_crowd_cover(&gfx, &info, fmt, siz, lines, 0, i * lines, img->unk04 - 1, (i + 1) * lines - 1, shifts, shiftt, masks, maskt, mode);
            gSPVertex(gfx++, 0x0E000000 + i * 32, 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        }
        if (rem != 0) {
            func_8010949C_crowd_cover(&gfx, &info, fmt, siz, rem, 0, i * lines, img->unk04 - 1, img->unk06 - 1, shifts, shiftt, masks, maskt, mode);
            gSPVertex(gfx++, 0x0E000000 + i * 32, 4, 0);
            gSP2Triangles(gfx++, 0, 2, 3, 0, 0, 3, 1, 0);
        }
    }
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    arg0->unk_22 = (gfx - start);
    arg0->unk_00 = HuMemAlloc(arg0->unk_22 * 8);
    memcpy(arg0->unk_00, start, arg0->unk_22 * 8);
    HuMemFree(buf);
    return 1;
}

s16 func_8010A12C_crowd_cover(s16 index, s32 flags) {
    MgEntityWork *work;
    MgTexImg *img;
    s32 fmt;
    s32 siz;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 j;
    s32 id;

    for (id = 0; id < D_8010D904_crowd_cover; id++) {
        if (D_8010D8EC_crowd_cover[id].unk_08 == NULL) {
            break;
        }
    }
    if (id == D_8010D904_crowd_cover) {
        return -1;
    }
    work = &D_8010D8EC_crowd_cover[id];
    work->unk_08 = D_800C9530_main[index];
    work->unk_28 = flags;
    work->unk_1A = 7;
    img = ((MgTexInfo *)work->unk_08)->unk00;
    switch (((MgTexInfo *)work->unk_08)->unk18) {
        case 4:
            siz = 0;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 8:
            siz = 1;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 0;
            break;
        case 0x20:
            siz = 3;
            fmt = 0;
            break;
        case 0x8004:
            siz = 0;
            fmt = 4;
            break;
        case 0x8008:
            siz = 1;
            fmt = 4;
            break;
    }
    w = ((img->unk04 << siz) >> 4 << 4) >> siz;
    if (w < img->unk04) {
        w += 16 >> siz;
    }
    switch (fmt) {
        case 2:
            if ((0x1000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x1000 >> siz) / w;
            }
            break;
        case 4:
            if (img->unk06 * w <= 0x1000) {
                lines = img->unk06;
            } else {
                lines = 0x1000 / w;
            }
            break;
        default:
            if ((0x2000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x2000 >> siz) / w;
            }
            break;
    }
    n = img->unk06 / lines;
    rem = img->unk06 - n * lines;
    work->unk_18 = n + 2;
    work->unk_19 = lines;
    work->unk_04 = HuMemAlloc((n + 2) * 32);
    for (i = 0; i < n + 1; i++) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = -i * lines;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = (i * lines) << 6;
        work->unk_04[i * 2 + 1].v.tc[1] = (i * lines) << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    }
    if (rem != 0) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = img->unk06;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = img->unk06 << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    } else if (n == 1) {
        work->unk_04[4].v.ob[0] = img->unk04 * 0.5;
        work->unk_04[4].v.ob[1] = -img->unk06 * 0.5;
        work->unk_04[4].v.ob[2] = 0;
        work->unk_04[4].v.tc[0] = img->unk04 * 0.5 * 64.0;
        work->unk_04[4].v.tc[1] = img->unk06 * 0.5 * 64.0;
        work->unk_04[4].v.cn[0] = 0xFF;
        work->unk_04[4].v.cn[1] = 0xFF;
        work->unk_04[4].v.cn[2] = 0xFF;
        work->unk_04[4].v.cn[3] = 0xFF;
    }
    if ((s16)func_8010980C_crowd_cover(work) == 0) {
        HuMemFree(work->unk_04);
        id = -1;
    }
    return id;
}

void func_8010A734_crowd_cover(s16 id, s16 index) {
    MgEntityWork *work;
    MgTexImg *img;
    s32 fmt;
    s32 siz;
    s32 w;
    u32 lines;
    u32 n;
    u32 i;
    s32 rem;
    s32 j;

    work = &D_8010D8EC_crowd_cover[id];
    work->unk_08 = D_800C9530_main[index];
    img = ((MgTexInfo *)work->unk_08)->unk00;
    HuMemFree(work->unk_04);
    HuMemFree(work->unk_00);
    switch (((MgTexInfo *)work->unk_08)->unk18) {
        case 4:
            siz = 0;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 8:
            siz = 1;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 2;
            break;
        case 0x10:
            siz = 2;
            fmt = (((MgTexInfo *)work->unk_08)->unk1A == 1) ? 3 : 0;
            break;
        case 0x20:
            siz = 3;
            fmt = 0;
            break;
        case 0x8004:
            siz = 0;
            fmt = 4;
            break;
        case 0x8008:
            siz = 1;
            fmt = 4;
            break;
    }
    w = ((img->unk04 << siz) >> 4 << 4) >> siz;
    if (w < img->unk04) {
        w += 16 >> siz;
    }
    switch (fmt) {
        case 2:
            if ((0x1000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x1000 >> siz) / w;
            }
            break;
        case 4:
            if (img->unk06 * w <= 0x1000) {
                lines = img->unk06;
            } else {
                lines = 0x1000 / w;
            }
            break;
        default:
            if ((0x2000 >> siz) >= img->unk06 * w) {
                lines = img->unk06;
            } else {
                lines = (0x2000 >> siz) / w;
            }
            break;
    }
    n = img->unk06 / lines;
    rem = img->unk06 - n * lines;
    work->unk_18 = n + 2;
    work->unk_19 = lines;
    work->unk_04 = HuMemAlloc((n + 2) * 32);
    for (i = 0; i < n + 1; i++) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = -i * lines;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = (i * lines) << 6;
        work->unk_04[i * 2 + 1].v.tc[1] = (i * lines) << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    }
    if (rem != 0) {
        work->unk_04[i * 2].v.ob[0] = 0;
        work->unk_04[i * 2 + 1].v.ob[0] = img->unk04;
        work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = img->unk06;
        work->unk_04[i * 2].v.tc[0] = 0;
        work->unk_04[i * 2 + 1].v.tc[0] = img->unk04 << 6;
        work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = img->unk06 << 6;
        for (j = 0; j < 2; j++) {
            work->unk_04[i * 2 + j].v.ob[2] = 0;
            work->unk_04[i * 2 + j].v.cn[0] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[1] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[2] = 0xFF;
            work->unk_04[i * 2 + j].v.cn[3] = 0xFF;
        }
    } else if (n == 1) {
        work->unk_04[4].v.ob[0] = img->unk04 * 0.5;
        work->unk_04[4].v.ob[1] = -img->unk06 * 0.5;
        work->unk_04[4].v.ob[2] = 0;
        work->unk_04[4].v.tc[0] = img->unk04 * 0.5 * 64.0;
        work->unk_04[4].v.tc[1] = img->unk06 * 0.5 * 64.0;
        work->unk_04[4].v.cn[0] = 0xFF;
        work->unk_04[4].v.cn[1] = 0xFF;
        work->unk_04[4].v.cn[2] = 0xFF;
        work->unk_04[4].v.cn[3] = 0xFF;
    }
    func_8010980C_crowd_cover(work);
}

void func_8010ACBC_crowd_cover(s16 id, s16 index) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_08 = D_800C9530_main[index];
        work->unk_20 = 0x100;
        work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
        work->unk_2C = 0;
        work->unk_24 = 0;
        work->unk_30 = 1.0f;
    }
}

void func_8010AD3C_crowd_cover(s16 id, s16 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_24 = value;
        work->unk_2C = 0;
    }
}

void func_8010AD7C_crowd_cover(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_30 = value;
    }
}

void func_8010ADBC_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_28 |= 0x4000000;
        work->unk_34 = x;
        work->unk_38 = y;
        work->unk_3C = z;
    }
}

void func_8010AE1C_crowd_cover(s16 id, f32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_3C = value;
    }
}

void func_8010AE5C_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_40.x = x;
        work->unk_40.y = y;
        work->unk_40.z = z;
    }
}

void func_8010AEAC_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_40.x += x;
        work->unk_40.y += y;
        work->unk_40.z += z;
    }
}

void func_8010AF14_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_4C.x = x;
        work->unk_4C.y = y;
        work->unk_4C.z = z;
    }
}

void func_8010AF64_crowd_cover(s16 id, f32 x, f32 y, f32 z) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_58.x = x;
        work->unk_58.y = y;
        work->unk_58.z = z;
    }
}

void func_8010AFB4_crowd_cover(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_28 |= flag;
    }
}

void func_8010AFF8_crowd_cover(s16 id, s32 flag) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_28 &= ~flag;
    }
}

s32 func_8010B040_crowd_cover(s16 id) {
    MgEntityWork *entity;

    if (id != -1) {
        entity = &D_8010D8EC_crowd_cover[id];
        return entity->unk_28;
    }
}

void func_8010B080_crowd_cover(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_1A = value;
    }
}

MgEntityWork *func_8010B0BC_crowd_cover(s16 id) {
    if (id == -1) {
        return NULL;
    }
    return &D_8010D8EC_crowd_cover[id];
}

void *func_8010B0FC_crowd_cover(s16 id) {
    MgEntityWork *work;

    if (id == -1) {
        return NULL;
    }
    work = &D_8010D8EC_crowd_cover[id];
    return work->unk_04;
}

s32 func_8010B140_crowd_cover(s16 id, s32 x, s32 y) {
    MgEntityWork *work;
    Vtx *vtx;
    s32 s;
    s32 t;

    if (id == -1) {
        return 0;
    }
    work = &D_8010D8EC_crowd_cover[id];
    if (work->unk_18 != 3) {
        return 0;
    }
    work->unk_28 |= 0x80000000;
    vtx = &work->unk_04[4];
    vtx->v.ob[0] = x;
    vtx->v.ob[1] = -y;
    vtx->v.ob[2] = 0;
    s = (s16)x << 6;
    vtx->v.tc[0] = s;
    t = (s16)y << 6;
    vtx->v.tc[1] = t;
    return 1;
}

void func_8010B1DC_crowd_cover(s16 id, s32 r, s32 g, s32 b, u16 a) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_1D = r;
        work->unk_1E = g;
        work->unk_1F = b;
        work->unk_20 = a;
    }
}

void func_8010B228_crowd_cover(s16 id) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        if (work->unk_08 != NULL) {
            HuMemFree(work->unk_00);
            HuMemFree(work->unk_04);
            work->unk_08 = NULL;
            work->unk_28 = 0;
            work->unk_20 = 0x100;
            work->unk_1D = work->unk_1E = work->unk_1F = 0xFF;
            work->unk_2C = 0;
            work->unk_24 = 0;
            work->unk_1C = 0;
            work->unk_1B = 0;
            work->unk_34 = work->unk_38 = work->unk_3C = 0.0f;
            work->unk_40.x = work->unk_40.y = work->unk_40.z = 0.0f;
            work->unk_4C.x = work->unk_4C.y = work->unk_4C.z = 1.0f;
            work->unk_58.x = work->unk_58.y = work->unk_58.z = 0.0f;
            work->unk_30 = 1.0f;
        }
    }
}

void func_8010B308_crowd_cover(s32 id, s32 dark) {
    MgEntityWork *work;
    s32 i;

    work = &D_8010D8EC_crowd_cover[id];
    if (dark) {
        work->unk_28 |= 0x10000;
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i].v.cn[0] = 0;
            work->unk_04[i].v.cn[1] = 0;
            work->unk_04[i].v.cn[2] = 0x80;
        }
    } else {
        work->unk_28 &= ~0x10000;
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i].v.cn[0] = 0xFF;
            work->unk_04[i].v.cn[1] = 0xFF;
            work->unk_04[i].v.cn[2] = 0xFF;
            work->unk_04[i].v.cn[3] = 0xFF;
        }
    }
}

void func_8010B408_crowd_cover(s32 id, s32 flip) {
    MgEntityWork *work;
    s32 i;

    work = &D_8010D8EC_crowd_cover[id];
    if (flip) {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = ((MgTexInfo *)work->unk_08)->unk00->unk04 << 6;
            work->unk_04[i * 2 + 1].v.tc[0] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18; i++) {
            work->unk_04[i * 2].v.tc[0] = 0;
            work->unk_04[i * 2 + 1].v.tc[0] = ((MgTexInfo *)work->unk_08)->unk00->unk04 << 6;
        }
    }
}

void func_8010B4D8_crowd_cover(s32 id, s32 vertical) {
    MgEntityWork *work;
    s32 rem;
    s32 i;

    work = &D_8010D8EC_crowd_cover[id];
    rem = ((MgTexInfo *)work->unk_08)->unk00->unk06 - (work->unk_18 - 2) * (u8)work->unk_19;
    if (vertical) {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = ((MgTexInfo *)work->unk_08)->unk00->unk06 - i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.tc[1] = work->unk_04[i * 2 + 1].v.tc[1] = 0;
        }
    } else {
        for (i = 0; i < work->unk_18 - 1; i++) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = i * (u8)work->unk_19;
        }
        if (rem != 0) {
            work->unk_04[i * 2].v.ob[1] = work->unk_04[i * 2 + 1].v.ob[1] = ((MgTexInfo *)work->unk_08)->unk00->unk06;
        }
    }
}

void func_8010B610_crowd_cover(s16 id, s32 value) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_14 = value;
    }
}

void func_8010B64C_crowd_cover(s16 id, u8 a, u8 b, s32 flags) {
    MgEntityWork *work;

    if (id != -1) {
        work = &D_8010D8EC_crowd_cover[id];
        work->unk_1B = a;
        work->unk_1C = b;
        work->unk_28 |= flags;
        HuMemFree(work->unk_00);
        func_8010980C_crowd_cover(work);
    }
}

void func_8010B6BC_crowd_cover(s16 id, s32 shade) {
    MgEntityWork *entity;
    s32 i;
    s32 blue;

    if (id != -1) {
        entity = &D_8010D8EC_crowd_cover[id];
        if (shade) {
            shade = 0;
            blue = 0x70;
        } else {
            shade = -1;
            blue = -1;
        }
        for (i = 0; i < entity->unk_18; i++) {
            entity->unk_04[i].v.cn[0] = entity->unk_04[i].v.cn[1] = entity->unk_04[i].v.cn[3] = shade;
            entity->unk_04[i].v.cn[2] = blue;
        }
    }
}

extern s32 D_8010CA9C_crowd_cover;
extern void *D_8010D8FC_crowd_cover;
extern s32 D_8010D900_crowd_cover;

void func_8010B754_crowd_cover(void) {
    MgEntityWork *work;
    s32 i;

    D_8010CA9C_crowd_cover++;
    if (D_8010CA9C_crowd_cover >= 3) {
        D_8010CA9C_crowd_cover = 0;
    }
    D_8010D900_crowd_cover = 0;
    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        work = &D_8010D8EC_crowd_cover[i];
        if (work->unk_08 != NULL) {
            D_8010D900_crowd_cover += 0x40 + (work->unk_22 * 8 + work->unk_18 * 32);
        }
    }
    if (D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover] != NULL) {
        HuMemFree(D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover]);
    }
    if (D_8010D900_crowd_cover != 0) {
        D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover] = HuMemAlloc(D_8010D900_crowd_cover);
    } else {
        D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover] = NULL;
    }
    D_8010D8FC_crowd_cover = D_8010D8F0_crowd_cover[D_8010CA9C_crowd_cover];
}

typedef struct CrowdCoverDrawCam {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec at;
    /* 0x28 */ Vec up;
} CrowdCoverDrawCam; // sizeof 0x34

typedef struct CrowdCoverSortNode {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ void *unk08;
    /* 0x0C */ struct CrowdCoverSortNode *prev;
    /* 0x10 */ struct CrowdCoverSortNode *next;
    /* 0x14 */ char unk14[0xC];
    /* 0x20 */ u16 unk20;
    /* 0x22 */ char unk22[6];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ char unk2C[0x14];
    /* 0x40 */ Vec pos;
    /* 0x4C */ char unk4C[0x18];
    /* 0x64 */ f32 depth;
} CrowdCoverSortNode; // sizeof 0x68

extern CrowdCoverSortNode D_8010D918_crowd_cover;
extern CrowdCoverSortNode D_8010D980_crowd_cover;

void func_8007DE20_main(void *, void *, void *);

void func_8010B8A8_crowd_cover(CrowdCoverDrawCam *cam, void *view) {
    CrowdCoverSortNode tail1;
    CrowdCoverSortNode tail2;
    u8 pad[0x400];
    f32 mtx[4][4];
    CrowdCoverSortNode *node;
    CrowdCoverSortNode *p;
    f32 xmin;
    f32 xmax;
    f32 zmin;
    f32 zmax;
    f64 z;
    s32 i;

    xmin = cam->at.x - 640.0;
    xmax = cam->at.x + 640.0;
    zmin = cam->at.z - 640.0;
    zmax = cam->at.z + 640.0;
    D_8010D918_crowd_cover.depth = 0.0f;
    D_8010D980_crowd_cover.depth = 99999.9f;
    tail1.depth = -99999.9f;
    tail2.depth = 0.0f;
    D_8010D980_crowd_cover.prev = NULL;
    D_8010D918_crowd_cover.prev = NULL;
    D_8010D918_crowd_cover.next = &tail1;
    D_8010D980_crowd_cover.next = &tail2;
    tail1.prev = &D_8010D918_crowd_cover;
    tail2.prev = &D_8010D980_crowd_cover;
    tail2.next = NULL;
    tail1.next = NULL;
    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        node = (CrowdCoverSortNode *)&D_8010D8EC_crowd_cover[i];
        if (node->unk08 == NULL) {
            continue;
        }
        if (node->pos.x < xmin || xmax < node->pos.x) {
            continue;
        }
        if (node->pos.z < zmin || zmax < node->pos.z) {
            continue;
        }
        func_8007DFE0_main(mtx, node->pos.x, node->pos.y, node->pos.z);
        func_8007DE20_main(mtx, view, mtx);
        node->depth = mtx[3][2];
        z = node->depth;
        if (z > 0.0) {
            continue;
        }
        if ((node->unk28 & 0x1000) && node->unk20 < 0x100) {
            node->depth = -z;
            p = &D_8010D980_crowd_cover;
        } else {
            p = &D_8010D918_crowd_cover;
        }
        for (p = p->next; p->depth > node->depth; p = p->next) {
        }
        p->prev->next = node;
        node->prev = p->prev;
        node->next = p;
        p->prev = node;
    }
    tail1.prev->next = tail2.prev->next = NULL;
}

// CrowdCoverDrawCam is defined above func_8010B8A8_crowd_cover

typedef struct CrowdCoverDrawEntry {
    /* 0x00 */ u32 seg;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ u16 x;
    /* 0x0A */ u16 y;
} CrowdCoverDrawEntry; // sizeof 0xC

typedef struct CrowdCoverDrawModel {
    /* 0x00 */ CrowdCoverDrawEntry *entries;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ u16 flags;
} CrowdCoverDrawModel;

typedef struct CrowdCoverDrawNode {
    /* 0x00 */ Gfx *gfx;
    /* 0x04 */ void *vtx;
    /* 0x08 */ CrowdCoverDrawModel *model;
    /* 0x0C */ char unk0C[4];
    /* 0x10 */ struct CrowdCoverDrawNode *next;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ u8 nvtx;
    /* 0x19 */ char unk19;
    /* 0x1A */ u8 mode;
    /* 0x1B */ char unk1B[2];
    /* 0x1D */ u8 r;
    /* 0x1E */ u8 g;
    /* 0x1F */ u8 b;
    /* 0x20 */ union {
        u16 h;
        struct {
            u8 hi;
            u8 a;
        } c;
    } unk20;
    /* 0x22 */ u16 ngfx;
    /* 0x24 */ s16 entry;
    /* 0x26 */ char unk26[2];
    /* 0x28 */ s32 flags;
    /* 0x2C */ char unk2C[8];
    /* 0x34 */ f32 x;
    /* 0x38 */ f32 y;
    /* 0x3C */ f32 z;
    /* 0x40 */ Vec trans;
    /* 0x4C */ Vec scale;
    /* 0x58 */ Vec rot;
} CrowdCoverDrawNode;

extern CrowdCoverDrawNode *D_8010D928_crowd_cover;
extern CrowdCoverDrawNode *D_8010D990_crowd_cover;
void func_80079480_main(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_80109044_crowd_cover(Vec *, f32 *);
void func_8010B754_crowd_cover(void);
void func_8010B8A8_crowd_cover(CrowdCoverDrawCam *, void *);
Gfx *func_8010BD74_crowd_cover(Gfx *, CrowdCoverDrawNode *, void *, f32 *);
void func_8010C45C_crowd_cover(void);
extern s8 HmfPauseF;

void func_8010BB4C_crowd_cover(Gfx **gfxp, s32 arg1, CrowdCoverDrawCam *cam) {
    u8 pad0[0x80];
    u8 mtx[0x140];
    f32 dirn[4];
    Vec dir;
    u8 pad[0x800];
    Gfx *gfx;
    CrowdCoverDrawNode *node;

    gfx = *gfxp;
    func_80079480_main(mtx, cam->pos.x, cam->pos.y, cam->pos.z, cam->at.x, cam->at.y, cam->at.z, cam->up.x, cam->up.y, cam->up.z);
    dir.x = cam->pos.x - cam->at.x;
    dir.y = cam->pos.y - cam->at.y;
    dir.z = cam->pos.z - cam->at.z;
    func_80109044_crowd_cover(&dir, dirn);
    func_8010B754_crowd_cover();
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_2CYCLE);
    gDPSetTexturePersp(gfx++, G_TP_PERSP);
    gSPTexture(gfx++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gSPClearGeometryMode(gfx++, 0x060600);
    gSPSetGeometryMode(gfx++, 0x280004);
    gDPSetAlphaDither(gfx++, G_AD_PATTERN);
    func_8010B8A8_crowd_cover(cam, mtx);
    for (node = D_8010D928_crowd_cover; node != NULL; node = node->next) {
        gfx = func_8010BD74_crowd_cover(gfx, node, mtx, dirn);
    }
    for (node = D_8010D990_crowd_cover; node != NULL; node = node->next) {
        gfx = func_8010BD74_crowd_cover(gfx, node, mtx, dirn);
    }
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    *gfxp = gfx;
    if (!HmfPauseF) {
        func_8010C45C_crowd_cover();
    }
}

extern s16 D_8010CA84_crowd_cover[];
extern s16 D_8010CA8C_crowd_cover[];
extern s16 D_8010CA94_crowd_cover[];
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_8008A120_main(f32 (*)[4], f32);
void func_80018544_main(f32 (*)[4], f32 (*)[4]);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

#define PGD_W(a, b)               \
    {                             \
        Gfx *_g = (Gfx *)(gfx++); \
        _g->words.w0 = (a);       \
        _g->words.w1 = (b);       \
    }

Gfx *func_8010BD74_crowd_cover(Gfx *gfx, CrowdCoverDrawNode *node, void *view, f32 *dirn) {
    f32 s[4][4];
    f32 m[4][4];
    f32 mf[4][4];
    f32 tmp[4][4];
    CrowdCoverDrawEntry *entry;
    u8 *vtx;
    Mtx *mtx;
    Gfx *dl;
    u16 mflags;
    s32 cc;
    s32 rm;

    entry = &node->model->entries[node->entry];
    PGD_W(0xE7000000, 0);
    PGD_W(0xE3001201, D_8010CA8C_crowd_cover[(node->flags >> 2) & 3]);
    PGD_W(0xE3001801, D_8010CA84_crowd_cover[(node->flags >> 4) & 3]);
    PGD_W(0xE2001E01, D_8010CA94_crowd_cover[(node->flags >> 22) & 3]);
    if (node->flags & 0x10000) {
        PGD_W(0xD9FFFFFF, 0x20000);
    } else {
        PGD_W(0xD9FDFFFF, 0);
    }
    mflags = node->model->flags;
    rm = 0x110000;
    if (node->flags & 0x8000000) {
        rm = 0xC8004000;
    }
    if (node->flags & 0x1000) {
        if (mflags & 0x8000) {
            cc = 0x4850;
            rm = 0x100000;
            if (node->unk20.h == 0x100) {
                PGD_W(0xFCFFFE04, 0xFFFDF3F8);
            } else {
                PGD_W(0xFCFF9604, 0xFF11FFFF);
            }
        } else if (node->unk20.h == 0x100) {
            cc = 0x3038;
            if (node->flags & 0x2000000) {
                PGD_W(0xFC60FE04, 0x3FFDF3F8);
            } else {
                PGD_W(0xFC127E04, 0xFFFFF3F8);
            }
        } else {
            cc = 0x4850;
            rm = 0x100000;
            if (node->flags & 0x2000000) {
                PGD_W(0xFC609604, 0x3F11FFFF);
            } else {
                PGD_W(0xFC121604, 0xFF13FFFF);
            }
        }
    } else {
        cc = 0x2030;
        if (node->flags & 0x2000000) {
            PGD_W(0xFC6097FF, 0x3FFDFE38);
        } else {
            PGD_W(0xFC1217FF, 0xFFFFFE38);
        }
    }
    switch ((node->flags >> 10) & 3) {
        case 0:
            cc |= 0x200;
            break;
        case 2:
            cc |= 0x40;
            if (node->flags & 0x1000) {
                cc |= 0x180;
            }
        case 1:
            cc |= 8;
            break;
    }
    if (node->flags & 0x2000) {
        cc |= 0xC00;
    }
    if (node->flags & 0x8000000) {
        PGD_W(0xD9FFFFFF, 0x10000);
        PGD_W(0xE200001C, cc | rm | 0xC8000000);
    } else {
        PGD_W(0xD9FEFFFF, 0);
        PGD_W(0xE200001C, cc | rm | 0x0C080000);
    }
    PGD_W(0xFA000000, (node->r << 24) | (node->g << 16) | (node->b << 8) | node->unk20.c.a);
    vtx = D_8010D8FC_crowd_cover;
    mtx = (Mtx *)(vtx + node->nvtx * 32);
    dl = (Gfx *)(mtx + 1);
    D_8010D8FC_crowd_cover = dl + node->ngfx;
    guMtxIdentF(mf);
    if (node->flags & 0x4000000) {
        mf[3][0] = -node->x;
        mf[3][1] = node->y;
    } else {
        mf[3][0] = -entry->x;
        mf[3][1] = entry->y;
    }
    mf[3][2] = node->z;
    func_8002367C_main(m, view);
    func_80017C10_main((Mtx *)m, node->trans.x, node->trans.y, node->trans.z);
    func_80017D24_main(m, node->rot.x, node->rot.y, node->rot.z);
    func_80017CD0_main(m, node->scale.x, node->scale.y, node->scale.z);
    switch (node->mode) {
        case 1:
            func_8008A120_main(m, dirn[0]);
            break;
        case 2:
            func_8008A2A0_main((f32 *)m, dirn[1]);
            break;
        case 7:
            s[0][0] = node->scale.x;
            s[1][1] = node->scale.y;
            s[2][2] = node->scale.z;
            s[3][3] = 1.0f;
            s[0][1] = s[0][2] = s[0][3] = s[1][0] = s[1][2] = s[1][3] = s[2][0] = s[2][1] = s[2][3] = s[3][0] = s[3][1] = s[3][2] = 0.0f;
            func_80018544_main(m, tmp);
            func_80018044_main(s, tmp, m);
            break;
        case 4:
            break;
    }
    func_8007DE20_main(mf, m, m);
    guMtxF2L(m, mtx);
    PGD_W(0xE7000000, 0);
    PGD_W(0xDA380003, osVirtualToPhysical(mtx));
    PGD_W(0xE7000000, 0);
    PGD_W(0xDB060030, entry->seg);
    PGD_W(0xDB060038, (u32)vtx);
    PGD_W(0xE7000000, 0);
    memcpy(vtx, node->vtx, node->nvtx * 32);
    memcpy(dl, node->gfx, node->ngfx * 8);
    if (!(node->flags & 0x8000)) {
        PGD_W(0xDE000000, (u32)dl);
    }
    return gfx;
}

typedef struct CrowdCoverAnimData {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ u16 frameNum;
} CrowdCoverAnimData;

typedef struct CrowdCoverAnimEnt {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ CrowdCoverAnimData *anim;
    /* 0x0C */ char unk0C[8];
    /* 0x14 */ void (*func)(struct CrowdCoverAnimEnt *);
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ s16 frame;
    /* 0x26 */ char unk26[2];
    /* 0x28 */ s32 attr;
    /* 0x2C */ f32 time;
    /* 0x30 */ f32 speed;
    /* 0x34 */ char unk34[0x34];
} CrowdCoverAnimEnt; // sizeof 0x68

void func_8010B228_crowd_cover(s16);

void func_8010C45C_crowd_cover(void) {
    CrowdCoverAnimEnt *ent;
    CrowdCoverAnimData *anim;
    s32 i;
    s32 num;

    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        ent = (CrowdCoverAnimEnt *)&D_8010D8EC_crowd_cover[i];
        if (ent->func != NULL) {
            ent->func(ent);
        }
        anim = ent->anim;
        if (anim == NULL) {
            continue;
        }
        if (ent->attr & 0x8000) {
            continue;
        }
        if (ent->attr & 0x10000000) {
            continue;
        }
        num = anim->frameNum;
        ent->time += ent->speed;
        if (ent->time >= 1.0) {
            do {
                ent->frame++;
                ent->time -= 1.0f;
                if (ent->frame >= num) {
                    if (ent->attr & 0x20000000) {
                        ent->attr |= 0x8000;
                        ent->frame--;
                        ent->time += 1.0f;
                        if (ent->attr & 0x40000000) {
                            func_8010B228_crowd_cover(i);
                        }
                        break;
                    } else if (ent->attr & 0x40000000) {
                        ent->frame--;
                        break;
                    } else {
                        ent->frame = 0;
                    }
                }
            } while (ent->time >= 1.0);
        }
    }
}

void func_8010C61C_crowd_cover(void) {
    s32 i;

    for (i = 0; i < D_8010D904_crowd_cover; i++) {
        func_8010B228_crowd_cover(i);
    }
    for (i = 0; i < 3; i++) {
        if (D_8010D8F0_crowd_cover[i] != NULL) {
            HuMemFree(D_8010D8F0_crowd_cover[i]);
        }
    }
    HuMemFree(D_8010D8EC_crowd_cover);
}

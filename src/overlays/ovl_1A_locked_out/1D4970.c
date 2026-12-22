#include "common.h"
#include "overlays/minigame.h"

void func_80106424_locked_out(omObjData *);
void func_800E1490_minigame(s32);
void func_80106134_locked_out(omObjData *obj);

extern s32 D_8010A164_locked_out;
extern s16 D_8010A166_locked_out;
extern u16 D_8010A168_locked_out;
extern s32 D_8010A16C_locked_out;
extern s16 D_8010A170_locked_out;
extern s8 D_8010A172_locked_out;
extern s8 D_8010A173_locked_out;
extern u8 D_8010A174_locked_out;
extern s32 D_8010A580_locked_out;
extern s16 D_8010A584_locked_out;
extern s16 D_8010A678_locked_out;
extern Vec D_8010A110_locked_out[];
void func_80109110_locked_out(void);
u32 func_80109D70_locked_out(void);
void func_80109CDC_locked_out(void);
void func_800E6F0C_minigame(s8);

typedef struct LockedOutPlayer {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ Vec pos;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ char unk1A[2];
    /* 0x1C */ u32 unk1C;
    /* 0x20 */ u8 unk20;
    /* 0x21 */ u8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ u8 unk27;
    /* 0x28 */ u8 unk28;
    /* 0x29 */ u8 unk29;
    /* 0x2A */ char unk2A[2];
    /* 0x2C */ u16 unk2C;
    /* 0x2E */ u16 unk2E;
    /* 0x30 */ u16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ char unk34[8];
    /* 0x3C */ s16 unk3C;
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s16 unk40;
} LockedOutPlayer;

typedef struct LockedOutTarget {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ u8 unk02;
} LockedOutTarget;

typedef struct LockedOutTbl {
    u8 v[8];
} LockedOutTbl;

extern const LockedOutTbl D_8010A298_locked_out;
extern u8 D_8010A180_locked_out;
extern Vec D_8010A1C4_locked_out[];
extern omObjData *D_8010A60C_locked_out[];
extern s16 D_8010A674_locked_out;
extern s16 D_8010A67A_locked_out;
s32 func_800E4A90_minigame(omObjData *);
void func_800DDD94_minigame(omObjData *);
void func_800E5138_minigame(omObjData *);
void func_8001EED8_main(s16, s16, s32);
void func_80088910_main(f32 *, f32, f32, f32);
u16 func_80108A90_locked_out(omObjData *);
void func_80109858_locked_out(omObjData *, u8, u8);

extern u32 D_8010A1E8_locked_out;

extern f32 D_8010A700_locked_out;
extern f32 D_8010A680_locked_out[4][4];
extern f32 D_8010A6C0_locked_out[4][4];
void func_80105CB4_locked_out(f32 (*)[4], f32 (*)[4]);

typedef struct LockedOutBlock {
    /* 0x00 */ Vec pos;
    /* 0x0C */ u8 active;
    /* 0x0D */ u8 unk0D;
    /* 0x0E */ u8 model;
    /* 0x0F */ u8 unk0F;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ char unk11[3];
} LockedOutBlock; // sizeof 0x14
extern LockedOutBlock D_8010A638_locked_out[];
extern D_800CCF58_main_Struct *D_800CCF58_main;
f32 func_80109DBC_locked_out(f32, f32);
f32 func_80109E34_locked_out(Vec *, Vec *);

extern omObjData *D_8010A610_locked_out[];
extern s16 D_8010A676_locked_out;

void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);

void func_800E18D8_minigame(void);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_801071D8_locked_out(omObjData *);

extern u8 D_800EBEB0_minigame[];
extern D_80111B50_vine_with_me_Struct D_8010A588_locked_out;
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_80105B38_locked_out(omObjData *obj);
void func_80106040_locked_out(void);
void func_8010713C_locked_out(void);

void func_801059A0_locked_out(void) {
    omObjData *obj;
    u8 cam;

    Hu3DAnimInit(2);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    omInitObjMan(0x20, 0);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 45.0f, 80.0f, 8000.0f);
    func_800E1804_minigame();
    func_80105B38_locked_out(obj);
    func_80106040_locked_out();
    memset(&D_8010A588_locked_out, 0, 0x28);
    D_8010A588_locked_out.unk01 = 4;
    func_800E5EA0_minigame(&D_8010A588_locked_out);
    func_8010713C_locked_out();
    D_8010A676_locked_out = 9;
    D_8010A678_locked_out = 0;
    func_80109110_locked_out();
    func_8001F38C_main(0, 0, 0);
    WipeCreateIn(0xFF, 0x10);
}

void func_80105B38_locked_out(omObjData *obj) {
    HuCamera *camera;

    CZoom = 1400.0f;
    CRot.x = -40.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 110.0f;
    Center.z = 0.0f;
    omOutView(obj);
    camera = gCameraList;
    D_8010A700_locked_out = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_8010A680_locked_out, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_8010A6C0_locked_out, &camera->mtxs[0].lookAtMtx);
    func_80105CB4_locked_out(D_8010A6C0_locked_out, D_8010A6C0_locked_out);
}

void func_80105C34_locked_out(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

void func_80105CB4_locked_out(HuMtx4F src, HuMtx4F dst) {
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
        func_80105C34_locked_out(dst, -m[3][0], -m[3][1], -m[3][2], (Vec *)dst[3]);
    }
}

void func_8007DFE0_main(void *, f32, f32, f32);
void func_8007DE20_main(void *, void *, void *);

void func_80105EA4_locked_out(Vec *in, Vec2f *out) {
    f32 mtx[4][4];
    f32 s;

    func_8007DFE0_main(mtx, in->x, in->y, in->z);
    func_8007DE20_main(mtx, D_8010A680_locked_out, mtx);
    s = __builtin_fabs(mtx[3][2] * D_8010A700_locked_out);
    if (s != 0.0) {
        out->x = mtx[3][0] * 160.0f / s / 1.3333334f;
        out->y = -mtx[3][1] * 120.0f / s;
    }
}

extern f32 D_8010A6B8_locked_out;

void func_80105F74_locked_out(f32 x, f32 y, f32 z, Vec *out) {
    f32 mtx[4][4];
    f32 d;
    f32 s;

    d = z + D_8010A6B8_locked_out;
    s = __builtin_fabsf(d * D_8010A700_locked_out);
    x = 2.0f * x * s * 1.3333334f;
    func_8007DFE0_main(mtx, x / 320.0f, -(2.0f * y * s / 240.0f), d);
    func_8007DE20_main(mtx, D_8010A6C0_locked_out, mtx);
    out->x = mtx[3][0];
    out->y = mtx[3][1];
    out->z = mtx[3][2];
}

void func_80106040_locked_out(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_8010A67A_locked_out = (f32)(s32)func_80109D70_locked_out() * 1.52587890625e-05 * 3.0;
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 8, 0, -1, func_80106134_locked_out);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80106424_locked_out);
    D_8010A674_locked_out = 0;
}

typedef struct LockedOutWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} LockedOutWork; // sizeof 0xB4
void func_800E131C_minigame(omObjData *, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E139C_minigame(omObjData *, s32, f32, f32, f32, f32);
void func_801064E0_locked_out(omObjData *obj);

void func_80106134_locked_out(omObjData *obj) {
    LockedOutWork *work = HuMemAllocTag(sizeof(LockedOutWork), 0x7918);
    s32 i;
    s32 attr;

    obj->data = work;
    memset(work, 0, sizeof(LockedOutWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E139C_minigame(obj, 0, -600.0f, -615.0f, 600.0f, 615.0f);
    attr = 0x2D9;
    obj->model[0] = func_8000B108_main(0x3B0000, attr);
    obj->model[1] = func_8000B108_main(0x3B0003, attr);
    obj->model[6] = func_8000B108_main(0x3B0010, 0x2DD);
    obj->model[7] = func_8000B108_main(0x3B0011, 0x2DD);
    for (i = 0; i < 3; i++) {
        D_8010A638_locked_out[i].pos.x = D_8010A110_locked_out[i * 3].x;
        D_8010A638_locked_out[i].pos.y = D_8010A110_locked_out[i * 3].y;
        D_8010A638_locked_out[i].pos.z = D_8010A110_locked_out[i * 3].z;
        D_8010A638_locked_out[i].active = 0;
        D_8010A638_locked_out[i].unk10 = 1;
        D_8010A638_locked_out[i].unk0D = obj->model[i + 2] = func_8000B108_main((D_8010A67A_locked_out + 4) | 0x3B0000, attr);
        Hu3DModelPosSet(obj->model[i + 2], D_8010A638_locked_out[i].pos.x, D_8010A638_locked_out[i].pos.y, D_8010A638_locked_out[i].pos.z);
        func_8001C92C_main(obj->model[i + 2], 0.0f);
        D_8010A638_locked_out[i].unk0F = func_8000B0A0_main(7, 0x2DD);
        func_8001C92C_main(D_8010A638_locked_out[i].unk0F, 0.0f);
        Hu3DModelRotSet(D_8010A638_locked_out[i].unk0F, 90.0f, 0.0f, 0.0f);
        D_8010A638_locked_out[i].model = Hu3DModelLink(obj->model[6]);
        func_8001C258_main(D_8010A638_locked_out[i].model, 4, 4);
        func_8001C92C_main(D_8010A638_locked_out[i].model, 0.0f);
    }
    obj->model[5] = func_8000B108_main(0x3B000A, 0x2B9);
    obj->func = func_801064E0_locked_out;
}

/* LockedOutWork is defined above func_80106134_locked_out */

void func_80106424_locked_out(omObjData *obj) {
    LockedOutWork *work = HuMemAllocTag(sizeof(LockedOutWork), 0x7918);

    obj->data = work;
    memset(work, 0, sizeof(LockedOutWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E139C_minigame(obj, 0, -600.0f, -615.0f, 600.0f, 665.0f);
    obj->func = NULL;
}

#define LO_PLAYER(i) ((LockedOutPlayer *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[i]->data)->unk158)

void func_801064E0_locked_out(omObjData *obj) {
    LockedOutPlayer *p;
    f32 s;
    f32 c;
    s32 i;
    s32 j;
    s32 found;
    u8 cnt;
    s32 n;
    s32 attr;

    cnt = 0;
    switch (D_8010A674_locked_out) {
        case 0:
            GMesCreate(7);
            D_8010A168_locked_out = 300;
            D_8010A674_locked_out++;
            D_8010A584_locked_out = 20;
        case 1:
            if (--D_8010A584_locked_out == 0) {
                HuAudSeqPlay(0x35);
            }
            if (GMesStatGet() == 0) {
                func_800E6F0C_minigame(2);
                D_8010A674_locked_out++;
                GMesCreate(0x1A, (D_8010A168_locked_out + 29) / 30, 0xA0, 0x20);
                HuAudFXPlay(0xE);
                HuAudSeqPlay(0x35);
            }
            break;
        case 2:
            n = 0;
            for (i = 0; i < D_8010A173_locked_out; i++) {
                n += D_8010A638_locked_out[i].unk10 == 0;
            }
            if (n >= D_8010A172_locked_out - 1) {
                D_8010A674_locked_out = 3;
            }
            D_8010A168_locked_out--;
            func_8003F578_main((D_8010A168_locked_out + 29) / 30);
            if (D_8010A168_locked_out == 0) {
                D_8010A674_locked_out = 3;
            }
            break;
        case 3:
            D_8010A172_locked_out = 0;
            D_8010A16C_locked_out = -1;
            for (i = 0; i < 4; i++) {
                if (LO_PLAYER(i)->unk23 != 0) {
                    D_8010A172_locked_out++;
                    cnt++;
                    D_8010A16C_locked_out = i;
                }
                if (LO_PLAYER(i)->unk3C != 0 && LO_PLAYER(i)->unk3C < 5) {
                    break;
                }
            }
            if (i >= 4) {
                for (i = 0; i < 4; i++) {
                    p = LO_PLAYER(i);
                    if (p->unk23 == 0 && p->unk24 == 0) {
                        p->unk24 = cnt;
                    }
                }
                if (D_8010A172_locked_out >= 2) {
                    WipeCreateOut(12, 30);
                    D_8010A674_locked_out = 4;
                    D_8010A174_locked_out = 0;
                } else {
                    func_8003F5C0_main();
                    GMesCreate(0x12);
                    HuAudSeqFadeOut(120);
                    D_8010A674_locked_out = 6;
                }
            }
            break;
        case 4:
            if (WipeStatGet() == 0) {
                func_8001ACDC_main(obj->model[1]);
                attr = 0x2B9;
                obj->model[1] = func_8000B108_main(0x3B0002, 0x2B9);
                D_8010A67A_locked_out = (f32)(s32)func_80109D70_locked_out() * 1.52587890625e-05 * 3.0;
                D_8010A173_locked_out = 2;
                for (i = 0; i < 3; i++) {
                    if (obj->model[i + 2] != 0) {
                        func_8001ACDC_main(obj->model[i + 2]);
                        func_8001ACDC_main(D_8010A638_locked_out[i].model);
                        obj->model[i + 2] = 0;
                        D_8010A638_locked_out[i].unk10 = 0;
                    }
                    if (i < 2) {
                        D_8010A638_locked_out[i].pos.x = D_8010A110_locked_out[i * 3 + 1].x;
                        D_8010A638_locked_out[i].pos.y = D_8010A110_locked_out[i * 3 + 1].y;
                        D_8010A638_locked_out[i].pos.z = D_8010A110_locked_out[i * 3 + 1].z;
                        D_8010A638_locked_out[i].active = 0;
                        D_8010A638_locked_out[i].unk10 = 1;
                        if (D_8010A172_locked_out == 2) {
                            D_8010A638_locked_out[i].unk0D = obj->model[i + 2] = func_8000B108_main((D_8010A67A_locked_out + 13) | 0x3B0000, (u16)attr);
                        } else {
                            D_8010A638_locked_out[i].unk0D = obj->model[i + 2] = func_8000B108_main((D_8010A67A_locked_out + 4) | 0x3B0000, (u16)attr);
                        }
                        if (D_8010A172_locked_out == 2) {
                            D_8010A638_locked_out[i].model = Hu3DModelLink(obj->model[7]);
                        } else {
                            D_8010A638_locked_out[i].model = Hu3DModelLink(obj->model[6]);
                        }
                        func_8001C92C_main(D_8010A638_locked_out[i].model, 0.0f);
                        func_8001C92C_main(D_8010A638_locked_out[i].unk0F, 0.0f);
                        func_8001C6A8_main(D_8010A638_locked_out[i].unk0F, 0.0f);
                        func_8001C258_main(D_8010A638_locked_out[i].unk0F, 4, 4);
                        Hu3DModelPosSet(obj->model[i + 2], D_8010A638_locked_out[i].pos.x, D_8010A638_locked_out[i].pos.y, D_8010A638_locked_out[i].pos.z);
                        func_8001C92C_main(obj->model[i + 2], 0.0f);
                    }
                }
                func_8001ACDC_main(obj->model[5]);
                obj->model[5] = func_8000B108_main((14 - D_8010A172_locked_out) | 0x3B0000, (u16)attr);
                func_80109CDC_locked_out();
                D_8010A676_locked_out = (D_8010A172_locked_out - 1) * 3;
                D_8010A678_locked_out = 0;
                func_80109110_locked_out();
                func_8003F578_main(10);
                WipeCreateIn(12, 30);
                D_8010A674_locked_out++;
            }
            break;
        case 5:
            if (WipeStatGet() == 0) {
                D_8010A168_locked_out = 300;
                D_8010A674_locked_out = 2;
            }
            break;
        case 6:
            if (D_8010A16C_locked_out != -1) {
                if (D_8010A170_locked_out != 0) {
                    s = sindf(D_8010A170_locked_out * 0.5);
                    c = cosdf(D_8010A170_locked_out * 0.5);
                    CZoom = (s * 47.0 + 23.0) * 20.0;
                    CRot.x = -(s * 22.0 + 18.0);
                    Center.x = c * D_8010A638_locked_out[LO_PLAYER(D_8010A16C_locked_out)->unk3E].pos.x;
                    Center.y = (s * 1.5 + 4.0) * 20.0;
                    Center.z = c * D_8010A638_locked_out[LO_PLAYER(D_8010A16C_locked_out)->unk3E].pos.z;
                    D_8010A170_locked_out -= 6;
                }
            }
            if (D_8010A16C_locked_out == -1 && D_8010A174_locked_out != 0) {
                for (i = 0; i < 4; i++) {
                    LO_PLAYER(i)->unk24 = 3;
                }
            } else {
                cnt = 0;
                for (j = 0; j < 4; j++) {
                    found = 0;
                    for (i = 0; i < 4; i++) {
                        p = LO_PLAYER(i);
                        if (p->unk24 == j) {
                            p->unk24 = cnt;
                            found = 1;
                        }
                    }
                    cnt += found;
                }
            }
            if (GMesStatGet() == 0) {
                if (D_8010A16C_locked_out == -1) {
                    D_8010A164_locked_out = 0x9F;
                } else {
                    D_8010A164_locked_out = 0x71;
                }
                D_8010A580_locked_out = 15;
                D_8010A674_locked_out++;
                func_800E6F0C_minigame(4);
            }
            break;
        case 7:
            if (--D_8010A164_locked_out == 0) {
                D_8010A674_locked_out++;
            }
            if (--D_8010A580_locked_out == 0) {
                if (D_8010A16C_locked_out == -1) {
                    HuAudSeqPlay(0x6C);
                } else {
                    HuAudSeqPlay(0x65);
                }
            }
            break;
        case 8:
            if (D_8010A164_locked_out != 0) {
                if (--D_8010A164_locked_out == 0) {
                    D_8010A674_locked_out++;
                }
            } else {
                func_800E6F0C_minigame(5);
                D_8010A164_locked_out = 16;
                WipeCreateOut(0, (s16)D_8010A164_locked_out);
                HuAudSeqFadeOut((s16)D_8010A164_locked_out);
                func_8004AB0C_main((s16)D_8010A164_locked_out);
            }
            break;
        case 9:
            func_8004A950_main();
            omOvlReturnEx(1);
            break;
    }
    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8010A674_locked_out = 8;
    }
}

void func_80106FBC_locked_out(omObjData *obj) {
    Vec pos;
    LockedOutBlock *block;
    f32 radius;
    f32 angle;
    f32 size;
    s32 i;

    for (i = 0; i < 3; i++) {
        block = &D_8010A638_locked_out[i];
        if (!block->active) {
            continue;
        }
        size = D_800CCF58_main[HmfModelData[block->model].unk02].unk02;
        radius = HmfModelData[block->model].unk40 * 175.0 / size + 50.0;
        pos.x = block->pos.x - 86.5;
        pos.y = block->pos.y;
        pos.z = block->pos.z;
        if (radius < func_80109E34_locked_out(&pos, &obj->trans)) {
            continue;
        }
        angle = func_80109DBC_locked_out(pos.x - obj->trans.x, pos.z - obj->trans.z);
        obj->trans.x = pos.x - radius * sindf(angle);
        obj->trans.z = pos.z - radius * cosdf(angle);
    }
}

void func_8010713C_locked_out(void) {
    s32 i;

    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EC280_minigame = 0;
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 15, 50, -1, func_801071D8_locked_out);
    }
}

const LockedOutTbl D_8010A298_locked_out = { { 0, 1, 2, 3, 4, 5, 6, 7 } };

typedef struct LockedSetupMot {
    s32 v[3][8];
} LockedSetupMot;

typedef struct LockedSetupEnt {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ char unk0C[0x10];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ u8 unk20;
    /* 0x21 */ s8 unk21;
    /* 0x22 */ u8 unk22;
    /* 0x23 */ u8 unk23;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ u8 unk25;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ u8 unk27;
    /* 0x28 */ u8 unk28;
    /* 0x29 */ u8 unk29;
    /* 0x2A */ u8 unk2A;
    /* 0x2B */ u8 unk2B;
} LockedSetupEnt;

typedef struct LockedSetupWork {
    /* 0x000 */ char unk000[0x3C];
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ char unk040[8];
    /* 0x048 */ f32 unk48;
    /* 0x04C */ char unk04C[4];
    /* 0x050 */ u16 unk50;
    /* 0x052 */ char unk052[0x9A];
    /* 0x0EC */ s32 unkEC;
    /* 0x0F0 */ char unk0F0[0x68];
    /* 0x158 */ LockedSetupEnt *unk158;
} LockedSetupWork;

extern s32 D_800A178C_main[][6];
extern u8 D_8010A179_locked_out[];
extern Vec D_8010A184_locked_out[];
extern f32 D_8010A1B4_locked_out[];
void func_80107ABC_locked_out(omObjData *obj);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_801071D8_locked_out(omObjData *obj) {
    LockedOutTbl idx = D_8010A298_locked_out;
    LockedSetupMot mot = {
        {
            { 165, 165, 165, 165, 165, 165, 165, 28 },
            { 166, 166, 166, 166, 166, 166, 166, 29 },
            { 164, 164, 164, 164, 164, 164, 164, 27 },
        },
    };
    LockedSetupWork *data;
    LockedSetupEnt *e;
    u8 player;
    s8 chr;
    u32 m0;
    u32 m2;
    u32 m1;

    player = D_8010A179_locked_out[D_8010A180_locked_out * 2];
    chr = GwPlayer[player].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    m2 = D_800A178C_main[chr][2];
    func_800E1BA8_minigame(obj, m0, m1, player, 0x2D9, 0x2D9);
    obj->model[9] = func_8000B108_main(m0 | m2, 0x2ED);
    data = obj->data;
    data->unk50 &= ~1;
    data->unkEC = 0;
    obj->trans.x = D_8010A184_locked_out[D_8010A180_locked_out].x;
    obj->trans.y = D_8010A184_locked_out[D_8010A180_locked_out].y;
    obj->trans.z = D_8010A184_locked_out[D_8010A180_locked_out].z;
    data->unk3C = D_8010A1B4_locked_out[D_8010A180_locked_out];
    switch (m0 >> 16) {
        case 6:
            data->unk48 *= 1.25f;
            break;
        case 4:
            data->unk48 *= 1.1f;
            break;
        case 5:
            data->unk48 *= 1.2f;
            break;
    }
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    obj->trans.x = D_8010A184_locked_out[D_8010A180_locked_out].x;
    obj->trans.y = D_8010A184_locked_out[D_8010A180_locked_out].y;
    obj->trans.z = D_8010A184_locked_out[D_8010A180_locked_out].z;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    data->unk158 = HuMemAllocTag(0x4C, 0x7918);
    memset(data->unk158, 0, 0x4C);
    e = data->unk158;
    e->unk20 = player;
    e->unk21 = chr;
    e->unk27 = GwPlayer[player].stat & 1;
    e->unk22 = GwPlayer[player].cpu_difficulty;
    e->unk1C = m0 | 0x2F;
    e->unk23 = 0;
    e->unk24 = 0;
    e->x = obj->trans.x;
    e->y = obj->trans.y;
    e->z = obj->trans.z;
    e->unk25 = 0;
    e->unk28 = 0;
    e->unk2B = func_80017790_main(obj->model[9], 2, idx.v[chr], m0 | mot.v[2][chr]);
    e->unk29 = func_80017AD8_main(m0 | mot.v[0][chr]);
    e->unk2A = func_80017AD8_main(m0 | mot.v[1][chr]);
    func_8001C514_main(obj->model[9]);
    func_800E149C_minigame(obj, 0, 2);
    data->unk50 |= 0x8000;
    obj->func = func_80107ABC_locked_out;
    obj->model[3] = func_8000B108_main(3, 0x2DD);
    obj->model[6] = func_8000B108_main(5, 0x2DD);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 5, func_80017BB8_main(chr, 3), 0, 0);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 0, 0);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5A00_minigame(obj, 0x1E, func_80017BB8_main(chr, 0x20), 2, 0);
    func_800E5A00_minigame(obj, 0x1F, func_80017BB8_main(chr, 0x21), 2, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5A00_minigame(obj, 0xF, func_80017BB8_main(chr, 0x38), 1, 0x64);
    switch (m0 >> 16) {
        case 2:
        case 5:
        case 7:
            func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x39), 1, 0x3C);
            break;
        case 3:
        case 4:
        case 6:
        case 8:
        case 9:
            func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x3A), 1, 0x3C);
            break;
    }
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0x8D), 1, 0);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x8E), 0, 0);
    func_800E5690_minigame(obj, 0);
    D_8010A180_locked_out++;
}

typedef struct LockedOutInitMot {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ char unk4[8];
} LockedOutInitMot;

typedef struct LockedOutInitWork {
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
    /* 0x0E8 */ LockedOutInitMot *unkE8;
    /* 0x0EC */ char unk0EC[0x70];
} LockedOutInitWork; // size 0x15C

void func_800E12EC_minigame(omObjData *, f32);
void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);

void func_80107844_locked_out(omObjData *obj, u32 dataNum, u32 dataNum2, u16 player, u16 attr) {
    LockedOutInitWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(LockedOutInitWork), 0x7918);
    memset(obj->data, 0, sizeof(LockedOutInitWork));
    work = obj->data;
    work->unkE8 = HuMemAllocTag(obj->mtncnt * sizeof(LockedOutInitMot), 0x7918);
    memset(work->unkE8, 0, obj->mtncnt * sizeof(LockedOutInitMot));
    obj->model[0] = func_8000B108_main(dataNum | dataNum2, attr);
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

void func_80107ABC_locked_out(omObjData *obj) {
    LockedOutTbl tbl = D_8010A298_locked_out;
    Vec pos;
    s32 flags;
    func_800E1BA8_minigame_ObjData *data;
    LockedOutPlayer *p;
    LockedOutBlock *blk;
    omObjData *other;
    LockedOutTarget *target;
    u16 *btn;
    u16 held;
    s32 pad;
    s32 hit;
    s32 i;
    f32 angle;
    f32 radius;
    f32 frame;
    s32 tmp;

    data = obj->data;
    p = (LockedOutPlayer *)data->unk158;
    pad = (u8)data->unk57;
    hit = 0;
    if (D_8010A674_locked_out != 2) {
        D_800D20A1_main[(u8)pad] = 0;
        D_800CBB6E_main[(u8)pad] = 0;
        D_800D5558_main[(u8)pad] = 0;
        D_800CDA7C_main[(u8)pad] = 0;
    }
    switch (D_8010A674_locked_out) {
        case 0:
            p->unk3E = 0;
            p->unk3C = 0;
            p->unk40 = 0;
            p->unk2C = p->unk2E = p->unk30 = p->unk32 = 0;
            p->unk28 = 0;
            break;
        case 1:
            break;
        case 2:
            if (p->unk27 != 0 && p->unk3C == 0) {
                D_800D20A1_main[(u8)pad] = 0;
                D_800CBB6E_main[(u8)pad] = 0;
                D_800D5558_main[(u8)pad] = 0;
                D_800CDA7C_main[(u8)pad] = 0;
                func_80108A90_locked_out(obj);
            }
            break;
        case 3:
            if (p->unk25 != 0) {
                hit = 1;
            }
            if (p->unk23 == 0) {
                func_800E5690_minigame(obj, 15);
            }
            D_8010A180_locked_out = 0;
            break;
        case 4:
            if (p->unk23 == 0 && p->unk40 == 0) {
                func_8004AC5C_main(p->unk21 + 0x287, data->unk59);
                p->unk40 = 1;
            }
            if (WipeStatGet() == 0) {
                if (p->unk23 == 0) {
                    func_8001C258_main(obj->model[0], 4, 4);
                    func_8001C258_main(obj->model[1], 4, 4);
                    data->unk50 |= 0x600;
                    p->unk3C = 6;
                    return;
                }
                obj->trans.x = D_8010A1C4_locked_out[D_8010A180_locked_out].x;
                obj->trans.y = D_8010A1C4_locked_out[D_8010A180_locked_out].y;
                obj->trans.z = D_8010A1C4_locked_out[D_8010A180_locked_out++].z;
                data->unk3C = 180.0f;
                data->unk40 = 0;
                data->unk50 &= ~0x200;
                p->unk23 = 0;
                p->unk3E = 0;
                p->unk3C = 0;
                p->unk2C = p->unk2E = p->unk30 = p->unk32 = 0;
                p->unk28 = 0;
            }
            break;
        case 5:
            data->unk3C = 180.0f;
            break;
        case 6:
            if (p->unk23 != 0) {
                if (p->unk40 == 0) {
                    p->unk40 = 1;
                    func_8004AC5C_main(0x3D7, data->unk59);
                }
                func_8001C92C_main(D_8010A638_locked_out[p->unk3E].model, 1.0f);
                D_8010A638_locked_out[p->unk3E].active = 1;
                data->unk3C = 0.0f;
                func_8001C92C_main(obj->model[0], 1.0f);
            }
            if (p->unk3C != 6) {
                func_8001C258_main(obj->model[0], 4, 4);
                tmp = obj->model[0];
                obj->model[0] = obj->model[9];
                obj->model[9] = tmp;
                func_8001C258_main(obj->model[0], 4, 0);
                func_800E5690_minigame(obj, 0);
            }
            p->unk3C = 6;
            break;
        case 7:
            if (p->unk23 == 1) {
                func_80045ED0_main(p->unk1C);
                GwPlayer[data->unk59].bonusCoin += 10;
                GwPlayer[data->unk59].bonusCoin = p->unk24;
                func_800E5690_minigame(obj, 13);
                func_80017954_main(obj->model[0], 2, tbl.v[p->unk21], p->unk29);
                p->unk23++;
            } else if (p->unk23 == 0) {
                GwPlayer[data->unk59].bonusCoin = p->unk24;
                p->unk23--;
            }
            break;
        case 8:
            if (data != NULL) {
                HuMemFree((void *)data->unk158);
                obj->data = NULL;
                obj->func = NULL;
            }
            return;
        case 9:
            return;
    }
    held = D_800D5558_main[pad];
    flags = func_800E4A90_minigame(obj);
    p->pos.x = obj->trans.x;
    p->pos.y = obj->trans.y;
    p->pos.z = obj->trans.z;
    if (p->unk25 != 0) {
        D_800D5558_main[pad] &= 0xBFFF;
    } else {
        HmfModelData[obj->model[0]].unk06 = 0xFF;
    }
    blk = &D_8010A638_locked_out[p->unk3E];
    switch (p->unk3C) {
        case 0:
            if (flags & 0x200000) {
                D_800D20A1_main[(u8)pad] = 0;
                D_800CBB6E_main[(u8)pad] = 0;
                D_800D5558_main[(u8)pad] = 0;
                D_800CDA7C_main[(u8)pad] = 0;
                data->unk40 = 0;
                frame = HmfModelData[obj->model[0]].unk40;
                if (frame >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
                    p->unk26 = 0;
                    if (p->unk25 != 0) {
                        func_8001EED8_main(obj->model[0], obj->motion[38], 0);
                    }
                } else if (p->unk25 == 0) {
                    if (fabs(frame - 15.0) <= 1.0) {
                        hit = 1;
                    }
                }
            } else {
                p->unk26 = 0;
            }
            if (held & 0x8000) {
                if (p->unk25 == 0) {
                    if (p->unk26 == 0) {
                        if (func_800E5690_minigame(obj, 0x27)) {
                            func_8001C6A8_main(obj->model[0], 0.0f);
                            p->unk26 = 1;
                        }
                    }
                } else {
                    hit = 1;
                }
            }
            if ((flags & 0x8000) && p->unk25 != 0) {
                hit = 1;
            }
            func_800DDD94_minigame(obj);
            if (p->unk25 != 0) {
                for (i = 0; i < 3; i++) {
                    if (D_8010A638_locked_out[i].unk10 != 0) {
                        other = D_8010A60C_locked_out[p->unk25];
                        target = other->data;
                        if (target->unk02 == D_8010A67A_locked_out) {
                            if (!(func_80109E34_locked_out(&obj->trans, &D_8010A638_locked_out[i].pos) > data->unk48 + 20.0)) {
                                func_8001C258_main(D_8010A638_locked_out[i].model, 4, 0);
                                func_8001C258_main(D_8010A638_locked_out[i].unk0D, 4, 4);
                                hit = 1;
                                Hu3DModelPosSet(D_8010A638_locked_out[i].model, D_8010A638_locked_out[i].pos.x, D_8010A638_locked_out[i].pos.y, D_8010A638_locked_out[i].pos.z);
                                func_8001C92C_main(D_8010A638_locked_out[i].unk0F, 1.0f);
                                func_8001C258_main(D_8010A638_locked_out[i].unk0F, 4, 0);
                                Hu3DModelPosSet(D_8010A638_locked_out[i].unk0F, D_8010A638_locked_out[i].pos.x, D_8010A638_locked_out[i].pos.y + 200.0, D_8010A638_locked_out[i].pos.z);
                                func_8004AC5C_main(0x3D9, 4);
                                D_8010A638_locked_out[i].unk10 = 0;
                                p->unk23 = 1;
                                p->unk3C = 1;
                                p->unk3E = i;
                                data->unk50 |= 0x200;
                                func_8001C258_main(other->model[0], 4, 4);
                                target->unk00 = 4;
                            }
                        }
                    }
                }
            }
            func_80109858_locked_out(obj, 1, hit);
            func_80106FBC_locked_out(obj);
            pos.x = -610.5f;
            pos.y = 0.0f;
            pos.z = -607.0f;
            if (func_80109E34_locked_out(&pos, &obj->trans) <= data->unk48 + 90.0) {
                angle = func_80109DBC_locked_out(pos.x - obj->trans.x, pos.z - obj->trans.z);
                obj->trans.x = pos.x - (data->unk48 + 90.0) * sindf(angle);
                obj->trans.z = pos.z - (data->unk48 + 90.0) * cosdf(angle);
            }
            pos.x = 610.5f;
            pos.y = 0.0f;
            pos.z = -607.0f;
            if (func_80109E34_locked_out(&pos, &obj->trans) <= data->unk48 + 80.0) {
                angle = func_80109DBC_locked_out(pos.x - obj->trans.x, pos.z - obj->trans.z);
                obj->trans.x = pos.x - (data->unk48 + 90.0) * sindf(angle);
                obj->trans.z = pos.z - (data->unk48 + 90.0) * cosdf(angle);
            }
            break;
        case 1:
            func_800E5690_minigame(obj, 1);
            data->unk3C = 180.0f;
            angle = func_80109DBC_locked_out(obj->trans.x - (blk->pos.x + data->unk48 * 1.75), obj->trans.z - (blk->pos.z + data->unk48 * 1.4));
            obj->trans.x = p->pos.x - sindf(angle) * 4.0;
            obj->trans.z = p->pos.z - cosdf(angle) * 4.0;
            pos.x = blk->pos.x + data->unk48 * 1.75;
            pos.y = blk->pos.y;
            pos.z = blk->pos.z + data->unk48 * 1.4;
            if (func_80109E34_locked_out(&obj->trans, &pos) < 5.0) {
                func_8001C92C_main(blk->model, 0.5f);
                func_8004AC5C_main(0x3D7, data->unk59);
                blk->active = 1;
                data->unk3C = 180.0f;
                p->unk3C++;
            }
            break;
        case 2:
            if (data->unk3C < 250.0) {
                data->unk3C += 6.0;
            } else {
                func_800E5690_minigame(obj, 0);
            }
            if (HmfModelData[blk->model].unk40 >= D_800CCF58_main[HmfModelData[blk->model].unk02].unk02) {
                p->unk3C++;
                p->unk40 = 30;
            }
            break;
        case 3:
            func_800E5690_minigame(obj, 1);
            if (data->unk3C > 180.0) {
                data->unk3C += -3.0;
            }
            angle = data->unk3C;
            if (p->unk21 == 4 || p->unk21 == 5) {
                radius = 10.2f;
            } else {
                radius = 6.8f;
            }
            obj->trans.x = radius * sindf(angle) + p->pos.x;
            obj->trans.z = radius * cosdf(angle) + p->pos.z;
            if (--p->unk40 == 0) {
                func_8004AC5C_main(0x3D8, data->unk59);
                p->unk3C++;
            }
            break;
        case 4:
            func_8001C92C_main(blk->model, 0.0f);
            func_8001C6A8_main((s16)blk->model, HmfModelData[blk->model].unk40 - 1.5);
            if (HmfModelData[blk->model].unk40 < 0.0) {
                func_8001C6A8_main((s16)blk->model, 0.0f);
                omVibrate(data->unk59, 2, 3, 10);
                blk->active = 0;
                p->unk3C++;
            }
            break;
        case 5:
            return;
        case 6:
            if (p->unk23 == 0) {
                func_80109858_locked_out(obj, 1, hit);
                func_80106FBC_locked_out(obj);
            }
            break;
    }
    p->unk18 = flags;
    if (p->unk3C != 0) {
        func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, data->unk3C, 0.0f);
        func_800E4E30_minigame(obj);
        func_800E5138_minigame(obj);
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.0f, obj->trans.z);
}

void func_801089F8_locked_out(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 9; i < 12; i++) {
        if (HmfModelData[obj->model[i]].unk18 & 4) {
            func_800E4C88_minigame(obj, i, x, y, z, 0, 0);
            break;
        }
    }
}

void func_801090FC_locked_out(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2);
typedef struct LockedOutBallWork2 {
    /* 0x00 */ u8 state;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk02;
    /* 0x03 */ u8 timer;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 velX;
    /* 0x0C */ f32 velY;
    /* 0x10 */ f32 velZ;
    /* 0x14 */ omObjData *holder;
} LockedOutBallWork2;

#define LO_RAND(n) ((s32)((f32)(s32)func_80109D70_locked_out() * 1.52587890625e-05 * (n)))

u16 func_80108A90_locked_out(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *data;
    LockedOutPlayer *p;
    f32 unused[4][4];
    omObjData *holder;
    LockedOutBlock *blk;
    LockedOutBallWork2 *ball;
    omObjData *target;
    f32 angle;
    s16 pad;
    u8 idx;
    s32 i;
    u16 buttons;

    func_801090FC_locked_out(obj, &data, (s32 *)&p);
    pad = data->unk57;
    func_800E4A90_minigame(obj);
    switch (p->unk28) {
        case 0:
            if (p->unk25 != 0) {
                D_800D5558_main[pad] |= 0x8000;
            }
            p->unk2C = 0;
            p->unk2E = 0;
            idx = LO_RAND(D_8010A676_locked_out);
            target = D_8010A610_locked_out[idx];
            ball = target->data;
            if (ball->unk02 != D_8010A67A_locked_out) {
                if (LO_RAND(100.0) < p->unk22 * 5 + 5) {
                    break;
                }
                p->unk2E = 1;
            }
            p->unk2C = idx;
            p->unk28++;
            break;
        case 1:
            target = D_8010A610_locked_out[p->unk2C];
            ball = target->data;
            if (p->unk25 != 0) {
                p->unk28 = 2;
                break;
            }
            if (ball->state == 1) {
                holder = ball->holder;
                angle = func_80109DBC_locked_out(holder->trans.x - obj->trans.x, holder->trans.z - obj->trans.z);
                if (func_80109E34_locked_out(&obj->trans, &holder->trans) < data->unk48 * 2.2 + data->unk64) {
                    D_800D5558_main[pad] |= 0x4000;
                }
                for (i = 0; i < D_8010A678_locked_out; i++) {
                    ball = D_8010A610_locked_out[i]->data;
                    if (ball->unk02 == D_8010A67A_locked_out && ball->state == 0) {
                        break;
                    }
                }
                if (i < D_8010A678_locked_out && LO_RAND(100.0) < p->unk22 * 5 + 5) {
                    p->unk28 = 0;
                }
            } else if (ball->state == 4) {
                p->unk28 = 0;
                break;
            } else {
                angle = func_80109DBC_locked_out(target->trans.x - obj->trans.x, target->trans.z - obj->trans.z);
                if (func_80109E34_locked_out(&obj->trans, &target->trans) <= data->unk48 + ball->unk4 + 2.0 && fabs(angle - data->unk3C) < 40.0) {
                    D_800D5558_main[pad] |= 0x8000;
                }
            }
            goto stick;
        case 2:
            if (p->unk25 != p->unk2C + 1) {
                D_800D5558_main[pad] |= 0x8000;
                p->unk28 = 1;
                break;
            }
            p->unk30 = LO_RAND((s16)(D_8010A676_locked_out / 3));
            if (D_8010A638_locked_out[p->unk30].unk10 == 0) {
                break;
            }
            p->unk28++;
        case 3:
            if (p->unk25 == 0) {
                p->unk28 = 1;
            }
            blk = &D_8010A638_locked_out[p->unk30];
            if (blk->unk10 == 0) {
                p->unk28 = 2;
            }
            angle = func_80109DBC_locked_out(blk->pos.x - obj->trans.x, blk->pos.z - obj->trans.z);
        stick:
            D_800CBB6E_main[pad] = (p->unk22 * 6.0 + 46.0) * sindf(angle);
            D_800D20A1_main[pad] = (p->unk22 * 6.0 + 46.0) * -cosdf(angle);
            break;
        case 4:
            break;
    }
    if (p->unk2E != 0 && LO_RAND(100.0) < p->unk22 * 5 + 5) {
        p->unk28 = 0;
    }
    return buttons;
}

void func_801090FC_locked_out(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    *arg1 = temp_data;
    *arg2 = temp_data->unk158;
}

extern u8 D_8010A704_locked_out[];
void func_80109264_locked_out(omObjData *);

void func_80109110_locked_out(void) {
    s32 i;
    s16 j;
    u8 tmp;

    for (i = 0; i < D_8010A676_locked_out; i++) {
        D_8010A610_locked_out[i] = omAddObj(3, 5, 5, -1, func_80109264_locked_out);
    }
    for (i = 0; i < D_8010A676_locked_out; i++) {
        D_8010A704_locked_out[i] = i;
    }
    for (i = D_8010A676_locked_out; i > 0; i--) {
        j = (f32)(s32)func_80109D70_locked_out() * 1.52587890625e-05 * i;
        tmp = D_8010A704_locked_out[i - 1];
        D_8010A704_locked_out[i - 1] = D_8010A704_locked_out[j];
        D_8010A704_locked_out[j] = tmp;
    }
}

typedef struct LockedOutPos9 {
    Vec v[9];
} LockedOutPos9;
typedef struct LockedOutDoorWork {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ char pad3;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ char pad8[0xC];
    /* 0x14 */ s32 unk14;
} LockedOutDoorWork;
extern const LockedOutPos9 D_8010A468_locked_out;
void func_80109444_locked_out(omObjData *);
s16 func_8000B0D4_main(s32, s32);

void func_80109264_locked_out(omObjData *obj) {
    LockedOutPos9 pos = D_8010A468_locked_out;
    LockedOutDoorWork *work;

    obj->data = work = HuMemAllocTag(sizeof(LockedOutDoorWork), 0x7918);
    memset(work, 0, sizeof(LockedOutDoorWork));
    work->unk0 = 0;
    work->unk2 = D_8010A678_locked_out % 3;
    work->unk4 = 20.0f;
    work->unk14 = 0;
    work->unk1 = 0;
    obj->model[0] = func_8000B108_main((work->unk2 + 7) | 0x3B0000, 0x2D9);
    obj->model[1] = func_8000B0D4_main(9, 0x2D9);
    Hu3DModelScaleSet(obj->model[1], 0.75f, 0.75f, 0.75f);
    obj->trans.x = pos.v[D_8010A704_locked_out[D_8010A678_locked_out]].x;
    obj->trans.y = pos.v[D_8010A704_locked_out[D_8010A678_locked_out]].y;
    obj->trans.z = pos.v[D_8010A704_locked_out[D_8010A678_locked_out]].z;
    obj->rot.x = -90.0f;
    obj->func = func_80109444_locked_out;
    D_8010A678_locked_out++;
}

const LockedOutPos9 D_8010A468_locked_out = {
    {
        { 50.0f, 50.0f, 60.0f },
        { -50.0f, 50.0f, -60.0f },
        { 150.0f, 50.0f, -60.0f },
        { -150.0f, 50.0f, 60.0f },
        { 250.0f, 50.0f, 60.0f },
        { -250.0f, 50.0f, -60.0f },
        { 350.0f, 50.0f, -60.0f },
        { -350.0f, 50.0f, 60.0f },
        { 450.0f, 50.0f, 60.0f },
    },
};

typedef struct LockedOutBallWork {
    /* 0x00 */ u8 state;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ char unk02;
    /* 0x03 */ u8 timer;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 velX;
    /* 0x0C */ f32 velY;
    /* 0x10 */ f32 velZ;
    /* 0x14 */ omObjData *holder;
} LockedOutBallWork;

void func_80109444_locked_out(omObjData *obj) {
    LockedOutBallWork *work = obj->data;
    Vec pos;
    f32 angle;

    func_8001C258_main(obj->model[1], 4, 0);
    switch (work->state) {
        case 0:
            work->unk1 = 1;
            break;
        case 2:
            work->unk1 = 0;
            work->timer--;
            if (work->timer == 0) {
                work->state = 3;
            }
        case 3:
            work->unk1 = 1;
            work->velY += -2.0f;
            obj->trans.x += work->velX;
            obj->trans.y += work->velY;
            obj->trans.z += work->velZ;
            if (obj->trans.y < 50.0) {
                work->state = 0;
                obj->trans.y = 50.0f;
                work->velY = 6.0f;
            }
            break;
        case 1:
        case 4:
            func_8001C258_main(obj->model[1], 4, 4);
            work->unk1 = 0;
            break;
    }
    pos.x = -610.5f;
    pos.y = 0.0f;
    pos.z = -607.0f;
    if (func_80109E34_locked_out(&pos, &obj->trans) <= work->unk4 + 90.0) {
        angle = func_80109DBC_locked_out(pos.x - obj->trans.x, pos.z - obj->trans.z);
        obj->trans.x = pos.x - (work->unk4 + 90.0) * sindf(angle);
        obj->trans.z = pos.z - (work->unk4 + 90.0) * cosdf(angle);
    }
    pos.x = 610.5f;
    pos.y = 0.0f;
    pos.z = -607.0f;
    if (func_80109E34_locked_out(&pos, &obj->trans) <= work->unk4 + 80.0) {
        angle = func_80109DBC_locked_out(pos.x - obj->trans.x, pos.z - obj->trans.z);
        obj->trans.x = pos.x - (work->unk4 + 90.0) * sindf(angle);
        obj->trans.z = pos.z - (work->unk4 + 90.0) * cosdf(angle);
    }
    if (obj->trans.x < -600.0) {
        obj->trans.x = -600.0f;
    }
    if (obj->trans.x > 600.0) {
        obj->trans.x = 600.0f;
    }
    if (obj->trans.z < -575.0) {
        obj->trans.z = -575.0f;
    }
    if (obj->trans.z > 575.0) {
        obj->trans.z = 575.0f;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.0f, obj->trans.z);
    func_80109858_locked_out(obj, 0, 0);
    func_80106FBC_locked_out(obj);
}

void func_80109E88_locked_out(s16 model, char *name, s32 arg2, Vec *out);
void func_8001EF6C_main(s16, s16, char *);

void func_80109858_locked_out(omObjData *obj, u8 player, u8 grab) {
    func_800E1BA8_minigame_ObjData *data;
    LockedSetupEnt *ent;
    Vec pos;
    omObjData *other;
    LockedOutBallWork *self;
    LockedOutBallWork *ow;
    f32 radius;
    f32 dist;
    f32 angle;
    f32 a;
    s32 i;

    self = NULL;
    if (D_8010A678_locked_out == 0) {
        return;
    }
    if (player) {
        func_801090FC_locked_out(obj, &data, (s32 *)&ent);
        radius = data->unk48;
    } else {
        self = obj->data;
        radius = self->unk4;
        grab = 0;
    }
    if (grab && ent->unk25 != 0) {
        other = D_8010A60C_locked_out[ent->unk25];
        ow = other->data;
        func_8001C258_main(other->model[0], 0x4000, 0);
        ow->velX = sindf(data->unk3C) * 4.0;
        ow->velY = 15.0f;
        ow->velZ = cosdf(data->unk3C) * 4.0;
        func_80109E88_locked_out(obj->model[0], "item_hook", (s16)HmfModelData[obj->model[0]].unk40, &pos);
        other->trans.x = ow->velX * 20.0f + pos.x;
        other->trans.y = pos.y + 50.0;
        other->trans.z = ow->velZ * 20.0f + pos.z;
        ent->unk25 = 0;
        if (ow->state != 4) {
            ow->state = 2;
        }
        ow->unk1 = 0;
        ow->timer = 5;
        grab = 0;
    }
    for (i = 0; i < D_8010A676_locked_out; i++) {
        other = D_8010A610_locked_out[i];
        ow = other->data;
        if (ow == self) {
            continue;
        }
        dist = func_80109E34_locked_out(&obj->trans, &other->trans);
        if (!(dist < radius + ow->unk4 + 24.0)) {
            continue;
        }
        angle = func_80109DBC_locked_out(other->trans.x - obj->trans.x, other->trans.z - obj->trans.z);
        if (dist < radius + ow->unk4 && (ow->state != 1 || ow->state != 4)) {
            a = func_80109DBC_locked_out(obj->trans.x - other->trans.x, obj->trans.z - other->trans.z);
            other->trans.x = obj->trans.x - (radius + ow->unk4) * sindf(a);
            other->trans.z = obj->trans.z - (radius + ow->unk4) * cosdf(a);
        }
        if (grab && ent->unk25 == 0 && ow->unk1 != 0) {
            angle -= data->unk3C;
            while (angle < -180.0) {
                angle += 360.0;
            }
            while (angle > 180.0) {
                angle -= 360.0;
            }
            if (fabs(angle) < 45.0) {
                func_8001EF6C_main(other->model[0], obj->model[0], "item_hook");
                func_8001C258_main(other->model[0], 0x4000, 0x4000);
                func_8004AC5C_main(0x3D6, data->unk59);
                ent->unk25 = i + 1;
                ow->state = 1;
                ow->unk1 = 0;
                ow->holder = obj;
            }
        }
    }
}

void func_80109CDC_locked_out(void) {
    s32 i;
    omObjData *obj;

    for (i = 0; i < D_8010A676_locked_out; i++) {
        obj = D_8010A610_locked_out[i];
        func_8001ACDC_main(obj->model[0]);
        func_8001ACDC_main(obj->model[1]);
        HuMemFree(obj->data);
        obj->data = NULL;
        omDelObj(obj);
    }
}

u32 func_80109D70_locked_out(void) {
    u32 temp_v0;

    temp_v0 = (((rand8() & 0xFF) + D_8010A1E8_locked_out) * 0x41C64E6D) + 0x3039;
    D_8010A1E8_locked_out = temp_v0;
    return temp_v0 >> 0x10;
}

f32 func_80109DBC_locked_out(f32 y, f32 x) {
    f32 range = 360.0f;
    f32 angle = atan2df(y, x);

    if (angle < -180.0f) {
        angle += range;
    } else if (angle >= 180.0) {
        angle -= range;
    }
    return angle;
}

f32 func_80109E34_locked_out(Vec *a, Vec *b) {
    return sqrtf((a->x - b->x) * (a->x - b->x) + (a->z - b->z) * (a->z - b->z));
}

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

void func_80109E88_locked_out(s16 model, char *name, s32 arg2, Vec *out) {
    f32 mtx[4][4];
    f32 res[4][4];
    f32 hook[4][4];
    HmfModel *m;

    func_80016B00_main(model, arg2, name, hook);
    m = &HmfModelData[model];
    func_80088800_main(mtx, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(mtx, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(mtx, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(hook, mtx, res);
    out->x = res[0][0] + res[1][0] + res[2][0] + res[3][0];
    out->y = res[0][1] + res[1][1] + res[2][1] + res[3][1];
    out->z = res[0][2] + res[1][2] + res[2][2] + res[3][2];
}

s16 func_80109FAC_locked_out(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_80109FF4_locked_out(s16 sprite, s16 count) {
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

HuSprite_Unk84_Unk00_Struct *func_8010A0BC_locked_out(s16 sprite, s16 index) {
    return &func_80055194_main(sprite)->unk00[index];
}

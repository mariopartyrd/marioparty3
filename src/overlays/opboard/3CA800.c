#include "common.h"
#include "../ovl_80_shared_board/FA250.h"
#include "../ovl_80_shared_board/EE660.h"
#include "../ovl_80_shared_board/101840.h"
#include "../ovl_80_shared_board/106A50.h"
#include "../ovl_80_shared_board/113520.h"
#include "../ovl_80_shared_board/ECA50.h"
#include "../ovl_80_shared_board/F5B90.h"
#include "../ovl_80_shared_board/FFB10.h"

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

extern Object *D_80108F1C_opboard;

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_800EE700_shared_board(void);
void func_800F2A20_shared_board(void);

void func_800F2A34_shared_board(void);
void func_800EE740_shared_board(void);
void func_800F27C4_shared_board(void);
void MBModelClose(void);

GW_PLAYER *MBPlayerGet(s32 playerIndex);

void func_80108C8C_opboard(void);
extern s32 D_80108D70_opboard;
void func_800F4730_shared_board(void);

typedef struct OpSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} OpSwirlParticle; // size 0x30

typedef struct OpSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ OpSwirlParticle *particles;
} OpSwirlWork;

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_80105DC4_opboard(s16);

extern u32 D_80108E34_opboard[];
extern s32 *D_80108EF4_opboard[];
extern u8 D_80109060_opboard;
void func_800D95C4_shared_board(f32);
void func_80108B3C_opboard(void);
void func_80108C0C_opboard(omObjData *obj);
void func_80108C58_opboard(void);
void func_80108CC0_opboard(void);

void func_801059A0_opboard(void) {
    s32 i;
    s32 j;

    D_80109060_opboard = GwSystem.current_board_index;
    omInitObjMan(0x32, 0x32);
    func_80108CC0_opboard();
    func_80108C58_opboard();
    func_800D95C4_shared_board(1000.0f);
    func_8005A6B0_main();
    omAddPrcObj(func_80108B3C_opboard, 0x300, 0x2000, 0);
    omAddObj(0x1000, 0, 0, -1, func_80108C0C_opboard);

    for (i = 1; i < 8; i++) {
        for (j = 0; j < D_80108E34_opboard[0]; j++) {
            D_80108EF4_opboard[i][j + 1] = func_80017BB8_main(i, D_80108E34_opboard[j + 1]);
        }
    }
    func_8004A208_main();
}

s16 func_80105AE0_opboard(s32 arg0, s32 arg1) {
    s16 model = func_8000B108_main(arg0, arg1);
    HmfData *hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    f32 radius;
    f32 radiusSpeed;
    f32 angleSpeed;
    s16 i;

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_80105DC4_opboard);
    hmf = HmfModelData[model].hmf;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->duration = 30.0f;
    work->totalAngle = 720.0f;
    work->maxRadius = 80.0f;
    work->riseSpeed = 5.0f;
    radius = work->maxRadius / 10.0f;
    radiusSpeed = (work->maxRadius - radius) / work->duration;
    angleSpeed = work->totalAngle / work->duration;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        particle->angle = particle->pos.x = particle->pos.y = particle->pos.z = 0.0f;
        particle->radius = radius;
        particle->radiusSpeed = radiusSpeed;
        particle->angleSpeed = angleSpeed;
        particle->height = particle->xzScale = particle->yScale = 0.0f;
        particle->riseAngle = 180.0f;
    }
    return model;
}

s32 MBRand(f32);
s32 func_80105C60_opboard(s16 model, f32 x, f32 y, f32 z) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work = (OpSwirlWork *)HmfModelData[model].unkBC;
    OpSwirlParticle *particle = work->particles;
    f32 a;
    s16 i;

    work->center.x = x;
    work->center.y = y;
    work->center.z = z;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        if (particle->riseAngle >= 180.0f) {
            particle->angle = MBRand(360.0f);
            particle->radius = work->maxRadius / 10.0f;
            a = MBRand(150.0f);
            a -= 75.0f;
            if (a < 0.0f) {
                a += 360.0f;
            }
            particle->yScale = sindf(a);
            particle->xzScale = cosdf(a);
            particle->height = 0;
            particle->riseAngle = 0.0f;
            return 1;
        }
    }
    return 0;
}

void func_80105DC4_opboard(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work = (OpSwirlWork *)HmfModelData[model].unkBC;
    OpSwirlParticle *particle = work->particles;
    s16 i = 0;
    s16 count = hmf->unk1A;
    f32 r;

    for (; i < count; i++, particle++) {
        if (particle->riseAngle < 180.0f) {
            particle->angle += particle->angleSpeed;
            if (particle->angle < 0.0f) {
                particle->angle += 360.0f;
            } else if (particle->angle >= 360.0f) {
                particle->angle -= 360.0f;
            }
            particle->radius += particle->radiusSpeed;
            r = particle->radius * particle->xzScale;
            particle->pos.x = r * sindf(particle->angle) + work->center.x;
            particle->pos.z = r * cosdf(particle->angle) + work->center.z;
            particle->pos.y = particle->radius * particle->yScale + work->center.y;
            particle->riseAngle += work->riseSpeed;
            if (particle->riseAngle > 180.0f) {
                particle->riseAngle = 180.0f;
            }
            particle->height = sindf(particle->riseAngle) * work->riseSpeed;
        }
    }
    work->frame++;
}

void func_80105F8C_opboard(s32 arg0, s32 arg1) {
    GW_PLAYER *temp_s1;
    GW_PLAYER *temp_s2;
    void *temp_v0;

    temp_s1 = MBPlayerGet(arg0);
    temp_s2 = MBPlayerGet(arg1);
    temp_v0 = HuMemMemoryAllocPerm(0x38U);
    bcopy(temp_s1, temp_v0, 0x38);
    bcopy(temp_s2, temp_s1, 0x38);
    bcopy(temp_v0, temp_s2, 0x38);
    HuMemMemoryFreePerm(temp_v0);
}

void func_80106014_opboard(void) {
    s32 i;
    s32 j;

    for (i = 3; i > 0; i--) {
        for (j = 0; j < i; j++) {
            if (GwPlayer[j].turn > GwPlayer[j + 1].turn) {
                func_80105F8C_opboard(j, j + 1);
            }
        }
    }
}

extern s16 D_80108F2C_opboard;
extern Object *D_80108F24_opboard;
extern omObjData *D_80108F28_opboard;
extern Process *D_80108F30_opboard;
extern UnkBoard8 *D_80108F34_opboard;
extern UnkBoard8 *D_80108F38_opboard;
extern GW_PLAYER *D_80109068_opboard[4];
void MBModelKill(Object *);
void MBModelDispOff(Object *);
void func_800F2CA4_shared_board(UnkBoard8 *arg0);

void func_801060A8_opboard(omObjData *obj) {
    s32 i;

    if (WipeStatGet() == 0) {
        if (D_80108F2C_opboard != -1) {
            func_8000D044_main(D_80108F2C_opboard);
            D_80108F2C_opboard = -1;
        }
        if (D_80108F1C_opboard != NULL) {
            MBModelKill(D_80108F1C_opboard);
            D_80108F1C_opboard = NULL;
        }
        if (D_80108F24_opboard != NULL) {
            MBModelKill(D_80108F24_opboard);
            D_80108F24_opboard = NULL;
        }
        if (D_80108F28_opboard != NULL) {
            omDelObj(D_80108F28_opboard);
            D_80108F28_opboard = NULL;
        }
        if (D_80108F30_opboard != NULL) {
            omDelPrcObj(D_80108F30_opboard);
            D_80108F30_opboard = NULL;
        }
        if (D_80108F34_opboard != 0) {
            func_800F2CA4_shared_board(D_80108F34_opboard);
            D_80108F34_opboard = 0;
        }
        if (D_80108F38_opboard != 0) {
            func_800F2CA4_shared_board(D_80108F38_opboard);
            D_80108F38_opboard = 0;
        }
        for (i = 0; i < 4; i++) {
            MBModelDispOff(D_80109068_opboard[i]->player_obj);
        }
        omDelObj(obj);
    }
}

extern s32 D_80108F40_opboard;
void func_80007EC0_main(s32);

void func_801061FC_opboard(omObjData *obj) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (!(GwPlayer[i].stat & 1) && (D_800C9520_main[GwPlayer[i].pad] & 0x1000)) {
            break;
        }
    }
    if (i != 4) {
        D_80108F40_opboard = 1;
        WipeColorSet(0xFF, 0xFF, 0xFF);
        WipeCreateOut(0xB, 0x10);
        HuAudSeqFadeOut(0x20);
        func_80007EC0_main(0x20);
        obj->func = func_801060A8_opboard;
    }
}

extern GW_PLAYER *D_80109068_opboard[4];
void func_801062CC_opboard(omObjData *obj) {
    s32 i;

    D_80108F1C_opboard->coords.y = sindf(obj->rot.x) * 5.0f + obj->rot.z;
    for (i = 0; i < 4; i++) {
        D_80109068_opboard[i]->player_obj->coords.y = D_80108F1C_opboard->coords.y;
    }
    obj->rot.x += obj->rot.y;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

UnkBoard8 *func_800F2C48_shared_board(s16 arg0, s16 arg1);

void func_80106388_opboard(void) {
    s32 logos[6] = { 0x130016, 0x130017, 0x130018, 0x130019, 0x13001A, 0x13001B };
    s32 names[6] = { 0x13001C, 0x13001D, 0x13001E, 0x13001F, 0x130020, 0x130021 };
    void *data;
    f32 scale;
    f32 angle;

    HuPrcSleep(10);
    D_80108F34_opboard = func_800F2C48_shared_board(1, 0);
    data = DataRead(logos[GwSystem.current_board_index]);
    D_80108F34_opboard->model[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108F34_opboard->spriteGroup, 0, D_80108F34_opboard->model[0], 0);
    HuSprPriSet(D_80108F34_opboard->spriteGroup, 0, 10);
    HuSprAttrSet(D_80108F34_opboard->spriteGroup, 0, 0);
    func_80054904_main(D_80108F34_opboard->spriteGroup, 0, 160, 100);
    HuSprScaleSet(D_80108F34_opboard->spriteGroup, 0, 0.0f, 0.0f);
    scale = 0.5f;
    for (angle = 0.0f; angle <= 720.0f; angle += 45.0f) {
        HuSprScaleSet(D_80108F34_opboard->spriteGroup, 0, sindf(angle) * scale + 1.0f, sindf(angle) * scale + 1.0f);
        scale -= 0.03125f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    HuSprScaleSet(D_80108F34_opboard->spriteGroup, 0, 1.0f, 1.0f);
    D_80108F38_opboard = func_800F2C48_shared_board(1, 0);
    data = DataRead(names[GwSystem.current_board_index]);
    D_80108F38_opboard->model[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108F38_opboard->spriteGroup, 0, D_80108F38_opboard->model[0], 0);
    HuSprPriSet(D_80108F38_opboard->spriteGroup, 0, 9);
    HuSprAttrSet(D_80108F38_opboard->spriteGroup, 0, 0);
    func_80054904_main(D_80108F38_opboard->spriteGroup, 0, 160, 70);
    HuPrcSleep(75);
    func_800F2CA4_shared_board(D_80108F38_opboard);
    func_800F2CA4_shared_board(D_80108F34_opboard);
    D_80108F38_opboard = NULL;
    D_80108F34_opboard = NULL;
}

Object *MBModelFileCreate(s32 arg0, s32 arg1, f32 arg2, f32 arg3, u32 *arg4);
extern Vec D_80108DA4_opboard[4];
extern Vec D_80108D74_opboard;
extern omObjData *D_80108F3C_opboard;
void MBPlayerModelCreate(s16 playerNo, u32 *arg1, s32 arg2);
void MBModelTempAllocFree(Object *arg0);
void MBBackTPLvlSet(u8 arg0);
void func_800138EC_main(s16, s32, s32);

void func_801066F0_opboard(void) {
    s32 i;
    f32 s;
    f32 scale;

    for (i = 0; i < 4; i++) {
        D_80109068_opboard[i] = MBPlayerGet(i);
        MBPlayerModelCreate(i, D_80108EF4_opboard[GwPlayer[i].chr], 2);
        HuVecCopy3F(&D_80109068_opboard[i]->player_obj->coords, &D_80108DA4_opboard[i]);
        MBModelTempAllocFree(D_80109068_opboard[i]->player_obj);
        D_80109068_opboard[i]->stat |= 4;
    }
    D_80108F1C_opboard = MBModelFileCreate(0x1301FE, -1, 1.0f, 0.0f, NULL);
    D_80108F24_opboard = MBModelFileCreate(0x1301FD, -1, 1.0f, 0.0f, NULL);
    HuVecCopy3F(&D_80108F1C_opboard->coords, &D_80108D74_opboard);
    HuVecCopy3F(&D_80108F24_opboard->coords, &D_80108D74_opboard);
    D_80108F24_opboard->coords.y = 0.0f;
    HuVecCopyXYZ(&D_80108F24_opboard->scale, D_80108F24_opboard->coords.y, D_80108F24_opboard->coords.y, D_80108F24_opboard->coords.y);
    D_80108F2C_opboard = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80108F2C_opboard, 2.0f, 20.0f, 1.0f);
    func_8000D018_main(D_80108F2C_opboard, 40.0f);
    func_800138EC_main(D_80108F2C_opboard, 1, 0);
    MBBackTPLvlSet(0x80);
    WipeCreateIn(2, 0x10);
    HuPrcSleep(17);
    D_80108F3C_opboard = omAddObj(0x1000, 0, 0, -1, func_801061FC_opboard);
    HuAudSeqPlay(0x6E);
    func_80106388_opboard();
    for (i = 0x80; i < 0x100; i += 8) {
        MBBackTPLvlSet(i);
        HuPrcVSleep();
    }
    MBBackTPLvlSet(0xFF);
    HuAudFXPlay(0x2ED);
    while (D_80108F1C_opboard->coords.y >= 10.0f) {
        D_80108F1C_opboard->coords.y -= 3.0f;
        for (i = 0; i < 4; i++) {
            D_80109068_opboard[i]->player_obj->coords.y -= 3.0f;
        }
        {
            Vec *sc = &D_80108F24_opboard->scale;
            s = 1.0f - D_80108F1C_opboard->coords.y / 250.0f;
            HuVecCopyXYZ(sc, s, s, s);
        }
        HuPrcVSleep();
    }
    D_80108F28_opboard = omAddObj(0x1000, 0, 0, -1, func_801062CC_opboard);
    D_80108F28_opboard->rot.x = 180.0f;
    D_80108F28_opboard->rot.y = 5.0f;
    D_80108F28_opboard->rot.z = D_80108F1C_opboard->coords.y;
    HuPrcSleep(30);
    func_8000CFA4_main(D_80108F2C_opboard, D_80108F1C_opboard->coords.x, D_80108F1C_opboard->coords.y + 40.0f, D_80108F1C_opboard->coords.z);
    func_800138EC_main(D_80108F2C_opboard, 0, 1);
    HuAudFXPlay(0x2E4);
    HuPrcSleep(30);
    for (scale = 1.0f; scale >= 0.0f; scale -= 0.1f) {
        for (i = 0; i < 4; i++) {
            HuVecCopyXYZ(&D_80109068_opboard[i]->player_obj->scale, scale, 1.0f, scale);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        MBModelDispOff(D_80109068_opboard[i]->player_obj);
    }
    func_800138EC_main(D_80108F2C_opboard, 1, 0);
    HuPrcSleep(20);
    if (D_80108F40_opboard) {
        HuPrcSleep(-1);
    } else {
        omDelObj(D_80108F3C_opboard);
        D_80108F3C_opboard = NULL;
    }
    for (i = 0, scale = 1.0f; scale < 10.0f; i++) {
        HuVecCopyXYZ(&D_80108F1C_opboard->scale, scale, scale, scale);
        HuPrcVSleep();
        if (i == 5) {
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(0xB, 0x10);
        }
        scale += 0.5f;
    }
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    func_8000D044_main(D_80108F2C_opboard);
    D_80108F2C_opboard = -1;
    MBModelKill(D_80108F1C_opboard);
    D_80108F1C_opboard = NULL;
    MBModelKill(D_80108F24_opboard);
    D_80108F24_opboard = NULL;
    omDelObj(D_80108F28_opboard);
    D_80108F28_opboard = NULL;
    omDelPrcObj(NULL);
}

extern s32 D_80100D90_shared_board;
extern s32 mbCharNameMesTbl[];
void *func_800E210C_minigame(s32, s32, s32);

void func_80106CFC_opboard(void) {
    s32 val[4];
    s32 cnt[4];
    s32 wait[4];
    s32 order[4];
    void *win;
    s32 i;
    s32 j;

    func_800DB5DC_shared_board();
    func_800DB56C_shared_board();
    for (i = 0; i < 4; i++) {
        if (i != 0) {
            D_80100D90_shared_board = 0;
        }
        func_800DC128_shared_board(i);
        func_800DB6A8_shared_board(i);
    }
    func_800DCCE0_shared_board();
    HuPrcSleep(20);
    win = func_800E210C_minigame(2, 0xBE, 1);
    for (i = 0; i < 4; i++) {
        val[i] = 1;
        cnt[i] = 0;
        wait[i] = rand8() % 30 + 5;
    }
    while (1) {
        for (i = 0; i < 4; i++) {
            wait[i]--;
            if (val[i] == 1) {
                if ((GwPlayer[i].stat & 1) ? wait[i] <= 0 : (D_800C9520_main[GwPlayer[i].pad] & 0x8000)) {
                    val[i] = 2;
                    MBMotionSet(D_80109068_opboard[i]->player_obj, 2, 0);
                    func_800EE884_shared_board(D_80109068_opboard[i]->player_obj, -1, 2);
                }
            } else if (val[i] == 2) {
                if (++cnt[i] == 5) {
                    func_800DCBCC_shared_board(i);
                    val[i] = 0;
                }
            }
        }
        for (i = 0; i < 4; i++) {
            if (val[i] != 0) {
                break;
            }
        }
        if (i == 4) {
            break;
        }
        HuPrcVSleep();
    }
    MBHelpWinKill(win);
    HuPrcSleep(20);
    for (i = 0; i < 4; i++) {
        val[i] = func_800DCD9C_shared_board(i);
        order[i] = i;
    }
    for (i = 0; i < 4; i++) {
        for (j = i; j < 4; j++) {
            if (val[i] < val[j]) {
                s32 tmp = val[i];
                val[i] = val[j];
                val[j] = tmp;
                tmp = order[i];
                order[i] = order[j];
                order[j] = tmp;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[order[i]].turn = i;
        func_800DBE6C_shared_board(i);
    }
    func_80106014_opboard();
    func_800F453C_shared_board();
    D_80108D70_opboard = 1;
    for (i = 0; i < 4; i++) {
        MBStatusDispSideSet(i, 1);
    }
    HuPrcSleep(5);
    for (i = 0; i < 4; i++) {
        s32 mes[4] = { 0x1812, 0x1813, 0x1814, 0x1815 };

        MBMotionShiftSet(D_80108F1C_opboard, 0, 0, 5, 2);
        func_800EC92C_shared_board(-1, mes[i], mbCharNameMesTbl[GwPlayer[i].chr], 0, 0, 0, 0);
        MBDlgWinClose();
        MBDlgWinKill();
        MBMotionShiftSet(D_80108F1C_opboard, -1, 0, 5, 2);
        func_8004ACE0_main(0x274, i);
        func_800EE94C_shared_board(D_80109068_opboard[i]->player_obj, 3, 0);
        func_800EE884_shared_board(D_80109068_opboard[i]->player_obj, -1, 2);
        func_800DBEC0_shared_board(order[i]);
        MBStatusDispMoveSet(i + 10);
        while (func_800F5278_shared_board()) {
            HuPrcVSleep();
        }
        MBPlayerVibrate(i, 3);
        HuPrcSleep(20);
    }
}

void func_801071F4_opboard(omObjData *obj) {
    D_80108F1C_opboard->velocity.x = sindf(obj->rot.x) * 20.0f + obj->rot.y;
    obj->rot.x += 5.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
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
SplinePath *func_8010727C_opboard(Vec *pts, s16 flags) {
    PathInfo *info;
    Vec *a;
    Vec *b;
    PathSeg *seg;
    f32 total;
    f32 dist;
    f32 len;
    f32 end;
    f32 dx;
    f32 dy;
    f32 dz;
    s16 count;
    s16 i;

    info = HuMemAllocTag(sizeof(PathInfo), 0x7918);
    info->flags = flags;
    info->pts = pts;
    a = pts;
    b = pts + 1;
    total = 0.0f;
    count = 0;
    while (b->x != 9999.0f || b->y != 9999.0f || b->z != 9999.0f) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
        count++;
        b++;
        a++;
    }
    if (flags & 1) {
        dx = pts->x - a->x;
        dy = pts->y - a->y;
        dz = pts->z - a->z;
        total += HuSqrtf(dx * dx + dy * dy + dz * dz);
    }
    count = count + 1;
    info->count = count;
    seg = HuMemAllocTag(count * sizeof(PathSeg), 0x7918);
    info->segs = seg;
    a = pts;
    b = pts + 1;
    dist = 0.0f;
    i = 0;
    while (i < count) {
        dx = b->x - a->x;
        dy = b->y - a->y;
        dz = b->z - a->z;
        if ((flags & 1) && i == count - 1) {
            dx = pts->x - a->x;
            dy = pts->y - a->y;
            dz = pts->z - a->z;
        }
        len = HuSqrtf(dx * dx + dy * dy + dz * dz);
        seg->start = dist / total;
        seg->end = end = (dist + len) / total;
        if (end > 1.0f) {
            seg->end = 1.0001f;
        }
        dist += len;
        i++;
        a++;
        b++;
        seg++;
    }
    return (SplinePath *)info;
}

void func_80107580_opboard(SplinePath *sp, f32 t, Vec *out) {
    f32 p[4];
    f32 k[4];
    f32(*tm)[2];
    Vec *pos;
    f32 *tp;
    s16 i;

    if (t >= 1.0f) {
        out->x = sp->pos[sp->n - 1].x;
        out->y = sp->pos[sp->n - 1].y;
        out->z = sp->pos[sp->n - 1].z;
        return;
    }
    tm = sp->time;
    for (i = 0; i < sp->n; i++, tm++) {
        if (t <= tm[0][0]) {
            break;
        }
    }
    i--;
    if (i < 0) {
        i = 0;
    }
    if (i >= sp->n - 1) {
        i--;
    }
    tm = sp->time;
    if (sp->flags & 1) {
        if (i == 0) {
            k[0] = -(1.0f - tm[sp->n - 1][0]);
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[sp->n - 1].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[0].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[0].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[0].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    } else {
        if (i == 0) {
            k[0] = -1.0f;
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[0].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    }
    out->z = func_80018ACC_main(p, k, t);
}

void func_80107E28_opboard(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

extern Object *D_80108F20_opboard;
extern s16 D_80108F2C_opboard;
extern Vec D_80108D98_opboard;
extern Vec D_80108DD4_opboard[4];
extern Vec D_80108E04_opboard[4];
extern u32 D_80108F14_opboard;
extern Vec D_80108F44_opboard[];
extern GW_PLAYER *D_80109068_opboard[4];
extern s32 mbCharNameMesTbl[];
s32 func_80105C60_opboard(s16, f32, f32, f32);
void func_80106CFC_opboard(void);
SplinePath *func_8010727C_opboard(Vec *, s16);
void func_801071F4_opboard(omObjData *obj);
void func_80107580_opboard(SplinePath *sp, f32 t, Vec *out);
void func_80107E28_opboard(UnkBufferHeader *arg0);
Object *MBModelFileCreate(s32 arg0, s32 arg1, f32 arg2, f32 arg3, u32 *arg4);

void func_80107E58_opboard(void) {
    s32 bg[6] = { 4, 7, 10, 13, 16, 19 };
    Vec dir[4];
    s16 models[4];
    omObjData *obj;
    s32 i;
    s32 j;
    f32 f;
    f32 t;

    MBBackKill();
    MBBackLoad(bg[GwSystem.current_board_index]);
    func_800E9344_shared_board(1000.0f, 10000.0f);
    D_80108F1C_opboard = MBModelCreate(0x3A, &D_80108F14_opboard);
    func_800461B4_main(D_80108F1C_opboard->omObj1->model[0]);
    HuVecCopy3F(&D_80108F1C_opboard->coords, &D_80108D98_opboard);
    D_80108F1C_opboard->velocity.x = 1000.0f;
    D_80108F2C_opboard = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80108F2C_opboard, 10.0f, 20.0f, 10.0f);
    func_8000D018_main(D_80108F2C_opboard, 300.0f);
    func_800138EC_main(D_80108F2C_opboard, 1, 0);
    for (i = 0; i < 4; i++) {
        HuVecCopy3F(&D_80109068_opboard[i]->player_obj->coords, &D_80108DD4_opboard[i]);
        models[i] = func_80105AE0_opboard(0xB0004, 0x689);
    }
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(0xB, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x2DB);
    for (j = 0; j < 20; j++) {
        for (i = 0; i < 4; i++) {
            func_80105C60_opboard(models[i], D_80109068_opboard[i]->player_obj->coords.x, D_80109068_opboard[i]->player_obj->coords.y + 50.0f, D_80109068_opboard[i]->player_obj->coords.z);
            if (j == 0) {
                MBPlayerVibrate((s16)i, 1);
            }
        }
        HuPrcVSleep();
    }
    for (f = 0.0f; f <= 1.0f; f += 0.1f) {
        for (i = 0; i < 4; i++) {
            MBModelDispOn(D_80109068_opboard[i]->player_obj);
            HuVecCopyXYZ(&D_80109068_opboard[i]->player_obj->scale, f, 1.0f, f);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        HuVecCopyXYZ(&D_80109068_opboard[i]->player_obj->scale, 1.0f, 1.0f, 1.0f);
    }
    func_800138EC_main(D_80108F2C_opboard, 1, 0);
    HuPrcSleep(20);
    j = 0;
    func_8000CD00_main(D_80108F2C_opboard, 10.0f, 20.0f, 15.0f);
    func_8000D018_main(D_80108F2C_opboard, 300.0f);
    func_800138EC_main(D_80108F2C_opboard, 0, 1);
    HuAudFXPlay(0x157);
    while (D_80108F1C_opboard->velocity.x >= 400.0f) {
        D_80108F1C_opboard->velocity.x -= 10.0f;
        func_8000CFA4_main(D_80108F2C_opboard, D_80108F1C_opboard->coords.x, D_80108F1C_opboard->velocity.x - 100.0f, D_80108F1C_opboard->coords.z);
        j++;
        if (j == 20) {
            for (i = 0; i < 4; i++) {
                MBVecDirGet(&D_80109068_opboard[i]->player_obj->coords, &D_80108E04_opboard[i], &D_80109068_opboard[i]->player_obj->rot);
                MBPlayerPosMoveCreate(&D_80109068_opboard[i]->player_obj->coords, &D_80108E04_opboard[i], &D_80109068_opboard[i]->player_obj->coords, 20);
                MBMotionSet(D_80109068_opboard[i]->player_obj, 1, 2);
            }
        }
        if (j == 40) {
            for (i = 0; i < 4; i++) {
                MBVecDirGet(&D_80109068_opboard[i]->player_obj->coords, &D_80108F1C_opboard->coords, &dir[i]);
                func_800ED128_shared_board(&D_80109068_opboard[i]->player_obj->rot, &dir[i], &D_80109068_opboard[i]->player_obj->rot, 10);
                MBMotionShiftSet(D_80109068_opboard[i]->player_obj, -1, 0, 5, 2);
            }
        }
        HuPrcVSleep();
    }
    obj = omAddObj(0x1000, 0, 0, -1, func_801071F4_opboard);
    obj->rot.y = D_80108F1C_opboard->velocity.x;
    obj->rot.x = 180.0f;
    HuAudSeqPlay(0xD);
    HuAudFXPlay(0x159);
    if (GwSystem.playMode & 4) {
        s32 msg[6] = { 0x1800, 0x1802, 0x1804, 0x1806, 0x1808, 0x180A };

        MBMotionShiftSet(D_80108F1C_opboard, 0, 0, 5, 2);
        func_800EC92C_shared_board(-1, msg[GwSystem.current_board_index], mbCharNameMesTbl[GwStory.unk1], 0, 0, 0, 0);
        func_800ECA38_shared_board();
        func_800ECA38_shared_board();
        if (GwSystem.current_board_index == 5) {
            func_800ECA38_shared_board();
        }
        MBDlgWinClose();
        MBDlgWinKill();
        MBMotionShiftSet(D_80108F1C_opboard, -1, 0, 5, 2);
        {
            s32 mdl[6] = { 0x1D0003, 0x1D0004, 0x1D0005, 0x1D0006, 0x1D0007, 0x1D0008 };

            if (GwSystem.current_board_index != 5) {
                SplinePath *path;
                s16 cam;
                Vec pos;
                s32 k;

                D_80108F20_opboard = MBModelFileCreate(mdl[GwSystem.current_board_index], -1, 1.0f, 0, 0);
                path = func_8010727C_opboard(D_80108F44_opboard, 0);
                cam = func_8000CED8_main(0xB0004, 0x6A9);
                func_8000CD00_main(cam, 4.0f, 20.0f, 4.0f);
                func_8000D018_main(cam, 60.0f);
                func_800138EC_main(cam, 1, 1);
                func_8001C258_main(cam, 4, 0);
                HuAudFXPlay(0x215);
                for (k = 0; k < 50; k++) {
                    t = k * 0.02f;
                    func_80107580_opboard(path, t * t, &pos);
                    HuVecCopy3F(&D_80108F20_opboard->coords, &pos);
                    func_8000CFA4_main(cam, pos.x, pos.y - 50.0f, pos.z);
                    HuPrcVSleep();
                }
                func_80107E28_opboard((UnkBufferHeader *)path);
            }
            {
                s32 msg2[6] = { 0x1801, 0x1803, 0x1805, 0x1807, 0x1809, 0x180B };

                if (GwSystem.current_board_index != 5) {
                    MBMotionShiftSet(D_80108F1C_opboard, 0, 0, 5, 2);
                    func_800EC92C_shared_board(-1, msg2[GwSystem.current_board_index], 0, 0, 0, 0, 0);
                    func_800ECA38_shared_board();
                    MBDlgWinClose();
                    MBDlgWinKill();
                    MBMotionShiftSet(D_80108F1C_opboard, -1, 0, 5, 2);
                }
            }
        }
    } else {
        {
            s32 msg3[6] = { 0x180C, 0x180D, 0x180E, 0x180F, 0x1810, 0x1811 };

            MBMotionShiftSet(D_80108F1C_opboard, 0, 0, 5, 2);
            func_800EC92C_shared_board(-1, msg3[GwSystem.current_board_index], 0, 0, 0, 0, 0);
            func_800ECA38_shared_board();
            func_800ECA38_shared_board();
            MBDlgWinClose();
            MBDlgWinKill();
            MBMotionShiftSet(D_80108F1C_opboard, -1, 0, 5, 2);
        }
    }
    for (i = 0; i < 4; i++) {
        MBVecDirGet(&D_80109068_opboard[i]->player_obj->coords, &D_80108DD4_opboard[i], &D_80109068_opboard[i]->player_obj->rot);
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&D_80109068_opboard[i]->player_obj->coords, &D_80108DD4_opboard[i], &D_80109068_opboard[i]->player_obj->coords, 20));
        MBMotionSet(D_80109068_opboard[i]->player_obj, 1, 2);
    }
    HuPrcChildWait();
    for (i = 0; i < 4; i++) {
        f32 ang[4] = { 5.0f, 0.0f, 0.0f, -5.0f };

        dir[i].x = sindf(ang[i]);
        dir[i].z = cosdf(ang[i]);
        dir[i].y = 0.0f;
        HuPrcChildLink(HuPrcCurrentGet(), func_800ED128_shared_board(&D_80109068_opboard[i]->player_obj->rot, &dir[i], &D_80109068_opboard[i]->player_obj->rot, 10));
        MBMotionShiftSet(D_80109068_opboard[i]->player_obj, -1, 0, 5, 2);
    }
    HuPrcChildWait();
    func_80106CFC_opboard();
    MBMotionShiftSet(D_80108F1C_opboard, 0, 0, 5, 2);
    func_800EC92C_shared_board(-1, 0x1816, 0, 0, 0, 0, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    MBMotionShiftSet(D_80108F1C_opboard, -1, 0, 5, 2);
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            MBCoinTakeCreate(i, 10);
        } else {
            MBCoinTakeCreateSound(i, 10, 0);
        }
        func_800EE94C_shared_board(D_80109068_opboard[i]->player_obj, 4, 0);
    }
    HuPrcSleep(60);
    for (i = 0; i < 4; i++) {
        func_800EE94C_shared_board(D_80109068_opboard[i]->player_obj, -1, 2);
    }
    MBMotionShiftSet(D_80108F1C_opboard, 0, 0, 5, 2);
    func_800EC92C_shared_board(-1, 0x1817, 0, 0, 0, 0, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    MBMotionShiftSet(D_80108F1C_opboard, -1, 0, 5, 2);
    func_8000D044_main(D_80108F2C_opboard);
}

void func_80108B3C_opboard(void) {
    D_80108F30_opboard = omAddPrcObj(func_801066F0_opboard, 0x300, 0x2000, 0);
    HuPrcChildLink(HuPrcCurrentGet(), D_80108F30_opboard);
    HuPrcChildWait();
    func_80107E58_opboard();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80108BB0_opboard(void) {
    if (WipeStatGet() == 0) {
        func_80108D44_opboard();
        func_80108C8C_opboard();
        func_8005F524_main();
        if (D_80108D70_opboard != 0) {
            func_800F4730_shared_board();
        }
        omOvlReturnEx(1);
    }
}

void func_80108C0C_opboard(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        HuAudSeqFadeOut(60);
        obj->func = (void *)func_80108BB0_opboard;
    }
}

void func_80108C58_opboard(void) {
    MBModelInit();
    func_800F26E8_shared_board();
    func_800EE700_shared_board();
    func_800F2A20_shared_board();
}

void func_80108C8C_opboard(void) {
    func_800F2A34_shared_board();
    func_800EE740_shared_board();
    func_800F27C4_shared_board();
    MBModelClose();
}

void func_80108CC0_opboard(void) {
    s32 sp10[] = { 3, 6, 9, 0xC, 0xF, 0x12 };

    Hu3DCamInit(1);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    MBBackLoad(sp10[GwSystem.current_board_index]);
}

void func_80108D44_opboard() {
    MBBackKill();
    MBBackClose();
}

#include "common.h"

#define TITAN_TBL(row) (tbl.v[row][pl->difficulty])

#define TITAN_RAND(row) (TITAN_TBL(row) + (u8)rand8() % TITAN_TBL((row) + 1))

#define TITAN_DEC(a) a[idx] -= (a[idx] > 0) ? 1 : 0;

#define TITAN_LEN(dx, dz, def) ((((dx) != 0.0f) | ((dz) != 0.0f)) ? HuSqrtf((dx) * (dx) + (dz) * (dz)) : (def))

#define TITAN_ABS(x) (((x) > 0.0f) ? (x) : -(x))

typedef struct TitanPlayerEntry {
    /* 0x00 */ s8 chr;
    /* 0x01 */ s8 player;
    /* 0x02 */ s8 group;
    /* 0x03 */ s8 pad;
    /* 0x04 */ s8 difficulty;
    /* 0x05 */ char unk05;
    /* 0x06 */ s16 face;    // probably the face shown during play
    /* 0x08 */ s16 winFace; // probably
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ s32 winMotion; // with the character in the upper half; also played as a voice
} TitanPlayerEntry;

typedef struct TitanCtlWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52;
    /* 0x53 */ s8 floorBox; // stage box stood on, -1 none (in the air)
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 unk59;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ char unk60[0x5E];
    /* 0xBE */ s16 unkBE;
    /* 0xC0 */ char unkC0[5];
    /* 0xC5 */ s8 unkC5;
} TitanCtlWork;

typedef struct TitanAiTbl {
    s16 v[22][4];
} TitanAiTbl;

extern u8 toadstoolTitan_PlayerGroup[4];
extern TitanPlayerEntry *toadstoolTitan_Player[];
extern omObjData *toadstoolTitan_PlayerObj[];
extern u8 toadstoolTitan_PlayerStateTbl[4];
extern const TitanAiTbl toadstoolTitan_ComParamTbl;
extern u8 toadstoolTitan_ComState[];
extern s16 toadstoolTitan_ItemState;
extern u32 toadstoolTitan_ItemTime;
extern s8 toadstoolTitan_GiantPlayerNo;
extern s16 toadstoolTitan_ComTarget[];
extern s16 toadstoolTitan_ComWait[];
extern u8 toadstoolTitan_BlockState[];
extern omObjData *toadstoolTitan_BlockObj[];
extern f32 toadstoolTitan_ComAimOfsX[];
extern f32 toadstoolTitan_ComAimOfsZ[];
extern u8 toadstoolTitan_GiantChargeF;
extern u8 toadstoolTitan_HumanCount;
extern omObjData *toadstoolTitan_StageObj;
extern f32 D_800EB73C_minigame; // MgAccelDiv
extern f32 D_800EB75C_minigame; // MgStickSpeedDiv
extern f32 D_800EB760_minigame; // MgSpeedMax
extern f32 D_800EB764_minigame; // MgSpeedRun
extern f32 D_800EB768_minigame; // MgSpeedWalk
extern f32 D_800EB76C_minigame; // MgSpeedSlow
extern f32 toadstoolTitan_GiantChargeAngle;
extern s16 toadstoolTitan_State;
extern u32 toadstoolTitan_StateTime;
extern s16 toadstoolTitan_MotionTime[];
extern u8 toadstoolTitan_ShakeTime;
extern f32 toadstoolTitan_ShakeAngle;

extern s16 D_800D1244_main[]; // HuPadBtnRep
extern s16 D_800D056A_main[]; // HuPadStkXAccum
extern s16 D_800D1382_main[]; // HuPadStkYAccum

void toadstoolTitan_PlayerMain(omObjData *);
void func_800DDD94_minigame(omObjData *); // MgPlayerMain

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_801059A0_toadstool_titan);

void func_80105E48_toadstool_titan(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80105E50_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EE80_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EECC_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_801060AC_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80106984_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF10_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF34_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_801069DC_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80106C98_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF68_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF80_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF88_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80107360_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010AD8C_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010B4D4_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010B510_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010B658_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010B99C_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010BA80_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010BB64_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_8010BC48_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F218_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F238_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", toadstoolTitan_ComParamTbl);

// One player, controlled by the pad or the computer. The pad values are saved, replaced by what
// the computer player wants to press, and put back at the end.
//
// toadstoolTitan_ComState:
//    0, 1  wait, then pick the nearest block
//    2, 3  walk to the block / in the air after jumping at it
//    4     as the giant: wait, then pick the nearest player
//    5, 6  as the giant: chase the player / charging
//    7     someone else is the giant: wait
//    8, 9  run to the safest corner / the same while the giant charges
//   10     the item is out: wait
//   11, 12 walk to the item / in the air after jumping at it
//   13     out of the game
void toadstoolTitan_PlayerMain(omObjData *obj) {
    s8 status[4];
    TitanAiTbl tbl;
    TitanCtlWork *work;
    TitanPlayerEntry *pl;
    s16 idx;
    s32 i;
    s32 best;
    f32 bestDist;
    f32 dz;
    f32 dx;
    f32 len;
    s16 saveHeld;
    u16 savePressed;
    s16 saveRepeat;
    s8 saveStickX;
    s8 saveStickY;
    s16 saveAccumX;
    s16 saveAccumY;

    work = obj->data;
    idx = toadstoolTitan_PlayerGroup[work->unk59];
    pl = toadstoolTitan_Player[idx];
    // status is filled but never read
    if (idx == 0) {
        for (i = 0; i < 4; i++) {
            status[i] = (toadstoolTitan_PlayerObj[i]->trans.y <= 0.0f) ? 1 : (toadstoolTitan_PlayerStateTbl[i] != 0) * 2;
        }
    }
    saveHeld = D_800CDA7C_main[pl->pad];
    savePressed = D_800D5558_main[pl->pad];
    saveRepeat = D_800D1244_main[pl->pad];
    saveStickX = D_800CBB6E_main[pl->pad];
    saveStickY = D_800D20A1_main[pl->pad];
    saveAccumX = D_800D056A_main[pl->pad];
    saveAccumY = D_800D1382_main[pl->pad];
    if (pl->difficulty != -1) {
        tbl = toadstoolTitan_ComParamTbl;
        D_800CDA7C_main[pl->pad] = 0;
        D_800D5558_main[pl->pad] = 0;
        D_800D1244_main[pl->pad] = 0;
        D_800CBB6E_main[pl->pad] = 0;
        D_800D20A1_main[pl->pad] = 0;
        D_800D056A_main[pl->pad] = 0;
        D_800D1382_main[pl->pad] = 0;
        if (toadstoolTitan_PlayerStateTbl[idx] != 0) {
            toadstoolTitan_ComState[idx] = 13;
        }
        if (toadstoolTitan_ItemState == 2) {
            if (toadstoolTitan_ItemTime >= ((toadstoolTitan_GiantPlayerNo == idx) ? 10U : 30U)) {
                if (toadstoolTitan_ComState[idx] >= 1 && toadstoolTitan_ComState[idx] <= 3) {
                    toadstoolTitan_ComState[idx] = 10;
                    toadstoolTitan_ComTarget[idx] = 0;
                }
            }
        }
        if (toadstoolTitan_ItemState == 3 && ((toadstoolTitan_ComState[idx] >= 1 && toadstoolTitan_ComState[idx] <= 3) || (toadstoolTitan_ComState[idx] >= 10 && toadstoolTitan_ComState[idx] <= 12))) {
            toadstoolTitan_ComState[idx] = (toadstoolTitan_GiantPlayerNo == idx) ? 4 : 7;
            toadstoolTitan_ComTarget[idx] = 0;
        }
        if (toadstoolTitan_ItemState == 7 && ((toadstoolTitan_ComState[idx] >= 4 && toadstoolTitan_ComState[idx] <= 6) || (toadstoolTitan_ComState[idx] >= 7 && toadstoolTitan_ComState[idx] <= 9))) {
            toadstoolTitan_ComState[idx] = 1;
            toadstoolTitan_ComTarget[idx] = TITAN_RAND(12);
            toadstoolTitan_ComWait[idx] = 0;
        }
        switch (toadstoolTitan_ComState[idx]) {
            case 0:
                toadstoolTitan_ComState[idx] = 1;
                toadstoolTitan_ComTarget[idx] = 5;
            case 1:
                TITAN_DEC(toadstoolTitan_ComTarget);
                if (toadstoolTitan_ComTarget[idx] > 0) {
                    break;
                }
                i = 0;
                bestDist = 16777216.0f;
                best = -1;
                for (; i < 9; i++) {
                    if (toadstoolTitan_BlockState[i] != 0) {
                        dx = obj->trans.x - toadstoolTitan_BlockObj[i]->trans.x;
                        dz = obj->trans.z - toadstoolTitan_BlockObj[i]->trans.z;
                        len = dx * dx + dz * dz + (u8)rand8() / 255.0 * TITAN_TBL(1) * TITAN_TBL(1);
                        if (len < bestDist) {
                            bestDist = len;
                            best = i;
                        }
                    }
                }
                if (best == -1) {
                    goto retry;
                }
                toadstoolTitan_ComState[idx] = 2;
                toadstoolTitan_ComTarget[idx] = best;
                toadstoolTitan_ComWait[idx] = 0;
                break;
            case 2:
            case 3:
                dx = toadstoolTitan_BlockObj[toadstoolTitan_ComTarget[idx]]->trans.x - obj->trans.x;
                dz = toadstoolTitan_BlockObj[toadstoolTitan_ComTarget[idx]]->trans.z - obj->trans.z;
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 33.0f) ? 1.0 : len / 33.0) * TITAN_TBL(10);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 33.0f) ?: len / 33.0) * TITAN_TBL(10));
                if (obj->trans.y > 375.0f && work->unk38 == 1000.0f) {
                    D_800CBB6E_main[pl->pad] = 0;
                    D_800D20A1_main[pl->pad] = 66;
                }
                if (toadstoolTitan_ComState[idx] == 3 && toadstoolTitan_ComWait[idx] == 0 && obj->trans.y <= 0.0f) {
                    toadstoolTitan_ComState[idx] = 2;
                    toadstoolTitan_ComWait[idx] = 0;
                } else if (toadstoolTitan_ComState[idx] == 2 && toadstoolTitan_ComWait[idx] == 0 && obj->trans.y <= 0.0f && (len < 50.0f || work->unk54 != -1)) {
                    switch ((len < 50.0f) ? 1 : (u8)((u8)rand8() % 5) >> 1) {
                        case 0:
                            break;
                        case 1:
                            toadstoolTitan_ComState[idx] = 3;
                            D_800D5558_main[pl->pad] |= 0x8000U;
                            toadstoolTitan_ComWait[idx] = TITAN_RAND(4);
                            break;
                        case 2:
                            toadstoolTitan_ComState[idx] = 1;
                            toadstoolTitan_ComTarget[idx] = TITAN_RAND(2);
                            break;
                    }
                }
                if (toadstoolTitan_ComState[idx] == 3) {
                    D_800CDA7C_main[pl->pad] |= 0x8000U;
                }
                TITAN_DEC(toadstoolTitan_ComWait);
                if (toadstoolTitan_BlockState[toadstoolTitan_ComTarget[idx]] == 0) {
                    toadstoolTitan_ComState[idx] = 1;
                    toadstoolTitan_ComTarget[idx] = TITAN_RAND(2);
                }
                break;
            case 4:
                TITAN_DEC(toadstoolTitan_ComTarget);
                {
                    TitanCtlWork *w = toadstoolTitan_PlayerObj[idx]->data;
                    if (toadstoolTitan_ComTarget[idx] > 0) {
                        break;
                    }
                    if (w->unk5C == 0x8000) {
                        break;
                    }
                }
                i = 0;
                bestDist = 16777216.0f;
                best = -1;
                for (; i < 4; i++) {
                    if (i != idx && toadstoolTitan_PlayerStateTbl[i] == 0) {
                        dx = obj->trans.x - toadstoolTitan_PlayerObj[i]->trans.x;
                        dz = obj->trans.z - toadstoolTitan_PlayerObj[i]->trans.z;
                        len = dx * dx + dz * dz + TITAN_TBL(6) + (u8)rand8() % TITAN_TBL(7);
                        if (len < bestDist) {
                            bestDist = len;
                            best = i;
                        }
                    }
                }
                if (best == -1) {
                retry:
                    toadstoolTitan_ComTarget[idx] = 1;
                    break;
                }
                toadstoolTitan_ComState[idx] = 5;
                toadstoolTitan_ComTarget[idx] = best;
                if (TITAN_RAND(14) >= 8) {
                    dx = TITAN_ABS(toadstoolTitan_PlayerObj[best]->trans.x) - 350.0f;
                    dz = TITAN_ABS(toadstoolTitan_PlayerObj[best]->trans.z) - 350.0f;
                    if (dx * dx + dz * dz < 62500.0f) {
                        toadstoolTitan_ComTarget[idx] += 4;
                        toadstoolTitan_ComAimOfsX[idx] = toadstoolTitan_ComAimOfsZ[idx] = 0.0f;
                        if (TITAN_ABS(toadstoolTitan_PlayerObj[best]->trans.x - obj->trans.x) < TITAN_ABS(toadstoolTitan_PlayerObj[best]->trans.z - obj->trans.z)) {
                            toadstoolTitan_ComAimOfsX[idx] = (u8)rand8() / 255.0 * 200.0 * ((toadstoolTitan_PlayerObj[best]->trans.x < 0.0f) ? 1 : -1);
                        } else {
                            toadstoolTitan_ComAimOfsZ[idx] = (u8)rand8() / 255.0 * 200.0 * ((toadstoolTitan_PlayerObj[best]->trans.z < 0.0f) ? 1 : -1);
                        }
                    }
                }
                break;
            case 5:
            case 6:
                dx = toadstoolTitan_PlayerObj[(s16)(toadstoolTitan_ComTarget[idx] % 4)]->trans.x - obj->trans.x + ((toadstoolTitan_ComTarget[idx] >= 4) ? toadstoolTitan_ComAimOfsX[idx] : 0.0f);
                dz = toadstoolTitan_PlayerObj[(s16)(toadstoolTitan_ComTarget[idx] % 4)]->trans.z - obj->trans.z + ((toadstoolTitan_ComTarget[idx] >= 4) ? toadstoolTitan_ComAimOfsZ[idx] : 0.0f);
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 33.0f) ? 66.0f : 2.0f * len);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 33.0f) ? 66.0f : 2.0f * len));
                if (toadstoolTitan_ComState[idx] == 5 && toadstoolTitan_ComWait[idx] <= 0 && toadstoolTitan_GiantChargeF != 0) {
                    toadstoolTitan_ComState[idx] = 6;
                    toadstoolTitan_ComWait[idx] = 0;
                }
                TITAN_DEC(toadstoolTitan_ComWait);
                if (toadstoolTitan_ComState[idx] == 6 && toadstoolTitan_GiantChargeF == 0) {
                    toadstoolTitan_ComState[idx] = 4;
                    toadstoolTitan_ComTarget[idx] = TITAN_RAND(8);
                }
                break;
            case 7:
                TITAN_DEC(toadstoolTitan_ComTarget);
                if (toadstoolTitan_ComTarget[idx] <= 0) {
                    toadstoolTitan_ComState[idx] = 8;
                    toadstoolTitan_ComTarget[idx] = -1;
                    toadstoolTitan_ComWait[idx] = 0;
                }
                break;
            case 8:
            case 9:
                if (toadstoolTitan_ComTarget[idx] == -1) {
                    f32 bestScore;
                    f32 nx;
                    f32 nz;

                    bestScore = 100.0f;
                    dx = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.x - obj->trans.x;
                    dz = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.z - obj->trans.z;
                    len = ((dx != 0.0f) | (dz != 0.0f)) ? 1.0f / HuSqrtf(dx * dx + dz * dz) : 0.000001f;
                    nx = dx * len;
                    nz = dz * len;
                    for (i = 0, best = 0; i < 4; i++) {
                        f32 cx;
                        f32 cz;
                        f32 score;
                        f32 near;
                        f32 ux;
                        f32 uz;

                        cx = (i < 2) ? -400.0f : 400.0f;
                        dx = cx - obj->trans.x;
                        cz = ((i + 1) % 4 < 2) ? -350.0f : 350.0f;
                        dz = cz - obj->trans.z;
                        len = TITAN_LEN(dx, dz, 16777216.0f);
                        ux = dx / len;
                        uz = dz / len;
                        score = nx * ux + nz * uz + 1.0f;
                        if (len != 16777216.0f) {
                            if (len > 500.0f) {
                                near = 0.0f;
                            } else {
                                near = 1.0 - len / 500.0;
                            }
                        } else {
                            near = 10.0f;
                        }
                        score = score * score + near * near * 4.0f;
                        if (toadstoolTitan_ComState[idx] == 9) {
                            TitanCtlWork *ow = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->data;
                            f32 s;
                            f32 c;
                            f32 sx;
                            f32 sz;
                            f32 hz;
                            f32 hx;
                            f32 ex;
                            f32 ez;

                            s = sindf(ow->unk3C);
                            c = cosdf(ow->unk3C);
                            dx = TITAN_ABS(s);
                            sx = (s < 0.0f) ? -1.0f : 1.0f;
                            dz = TITAN_ABS(c);
                            sz = (c < 0.0f) ? -1.0f : 1.0f;
                            hz = 1000.0f;
                            if (dz < dx) {
                                hz = (401.0f - sx * toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.x) / dx * dz + sz * toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.z;
                            }
                            if (hz > 351.0f) {
                                hx = (351.0f - sz * toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.z) / dz * dx + sx * toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.x;
                                if (hx > 401.0f) {
                                    hz = (401.0f - sx * toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.x) / dx * dz + sz * toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.z;
                                    hx = 401.0f;
                                } else {
                                    hz = 351.0f;
                                }
                            } else {
                                hx = 401.0f;
                            }
                            hx = hx * sx - cx;
                            hz = hz * sz - cz;
                            len = ((hx != 0.0f) | (hz != 0.0f)) ? HuSqrtf(hx * hx + hz * hz) : 0.0f;
                            score = score + ((len > 600.0f) ? 0.0 : (1.0 - len / 600.0) * 8.0);
                        }
                        if ((toadstoolTitan_ComState[idx] == 8 || toadstoolTitan_ComState[idx] == 9) & (score < bestScore)) {
                            best = i;
                            bestScore = score;
                        }
                        if (bestScore != 100.0f) {
                            toadstoolTitan_ComTarget[idx] = best;
                        }
                    }
                }
                dx = ((toadstoolTitan_ComTarget[idx] < 2) ? -400.0f : 400.0f) - obj->trans.x;
                dz = (((toadstoolTitan_ComTarget[idx] + 1) % 4 < 2) ? -350.0f : 350.0f) - obj->trans.z;
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 70.0f) ? 70.0f : (len > 35.0f) ? len
                                                                                             : 0.0f);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 70.0f) ? 70.0f : (len > 35.0f) ? len
                                                                                               : 0.0f));
                if (toadstoolTitan_GiantChargeF != 0) {
                    TITAN_DEC(toadstoolTitan_ComWait);
                    if (toadstoolTitan_ComWait[idx] <= 0) {
                        toadstoolTitan_ComState[idx] = 9;
                        toadstoolTitan_ComTarget[idx] = -1;
                        {
                            s16 *p = &toadstoolTitan_ComWait[idx];
                            s32 b = TITAN_TBL(19);
                            s32 r = (u8)rand8();
                            s32 a = TITAN_TBL(18);

                            *p = (toadstoolTitan_HumanCount == 0) ? (a += 5) + r % (b + 12) : a + r % b;
                        }
                    }
                } else {
                    TITAN_DEC(toadstoolTitan_ComWait);
                    if (toadstoolTitan_ComWait[idx] <= 0) {
                        toadstoolTitan_ComState[idx] = 8;
                        toadstoolTitan_ComTarget[idx] = -1;
                        toadstoolTitan_ComWait[idx] = TITAN_RAND(18);
                    }
                }
                if (work->unk38 != 1000.0f) {
                    D_800CDA7C_main[pl->pad] |= 0x8000U;
                } else if (toadstoolTitan_HumanCount != 0 && TITAN_RAND(16) >= 32) {
                    TitanCtlWork *ow;
                    f32 x0;
                    f32 z0;
                    f32 x1;
                    f32 z1;
                    f32 vx0;
                    f32 vz0;
                    f32 vx1;
                    f32 vz1;
                    s32 n;

                    x0 = obj->trans.x;
                    z0 = obj->trans.z;
                    x1 = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.x;
                    z1 = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->trans.z;
                    ow = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->data;
                    n = 0;
                    vx0 = sindf(work->unk3C) * work->unk40;
                    vz0 = cosdf(work->unk3C) * work->unk40;
                    vx1 = sindf(ow->unk3C) * ow->unk40;
                    vz1 = cosdf(ow->unk3C) * ow->unk40;
                    for (; n < 6; n++) {
                        if ((x0 - x1) * (x0 - x1) + (z0 - z1) * (z0 - z1) < 22500.0f) {
                            D_800CDA7C_main[pl->pad] |= 0x8000U;
                            D_800D5558_main[pl->pad] |= 0x8000U;
                            D_800D1244_main[pl->pad] |= 0x8000U;
                            break;
                        }
                        x0 += vx0;
                        z0 += vz0;
                        x1 += vx1;
                        z1 += vz1;
                    }
                }
                break;
            case 10:
                TITAN_DEC(toadstoolTitan_ComTarget);
                if (toadstoolTitan_ComTarget[idx] <= 0) {
                    toadstoolTitan_ComState[idx] = 11;
                    toadstoolTitan_ComTarget[idx] = 0;
                    toadstoolTitan_ComWait[idx] = 0;
                }
                break;
            case 11:
            case 12:
                dx = HmfModelData[toadstoolTitan_StageObj->model[1]].pos.x - obj->trans.x;
                dz = HmfModelData[toadstoolTitan_StageObj->model[1]].pos.z - obj->trans.z;
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 33.0f) ? 1.0 : len / 33.0) * TITAN_TBL(10);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 33.0f) ?: len / 33.0) * TITAN_TBL(10));
                if (toadstoolTitan_ComState[idx] == 12 && toadstoolTitan_ComWait[idx] == 0 && obj->trans.y <= 0.0f) {
                    toadstoolTitan_ComState[idx] = 11;
                    toadstoolTitan_ComWait[idx] = 0;
                } else if (toadstoolTitan_ComState[idx] == 11 && toadstoolTitan_ComWait[idx] == 0 && obj->trans.y <= 0.0f && (pl->difficulty > 0) & (len < 50.0f) && (u32)toadstoolTitan_ItemTime >= 42) {
                    s32 ok = 1;

                    if (!(len < 50.0f)) {
                        ok = (rand8() & 3) < 3;
                    }
                    if (ok == 1) {
                        toadstoolTitan_ComState[idx] = 12;
                        D_800D5558_main[pl->pad] |= 0x8000U;
                        toadstoolTitan_ComWait[idx] = TITAN_RAND(4);
                    }
                }
                if (toadstoolTitan_ComState[idx] == 12) {
                    D_800CDA7C_main[pl->pad] |= 0x8000U;
                }
                TITAN_DEC(toadstoolTitan_ComWait);
                break;
        }
        D_800D056A_main[pl->pad] = D_800CBB6E_main[pl->pad] * 2;
        D_800D1382_main[pl->pad] = D_800D20A1_main[pl->pad] * 2;
    }
    if (toadstoolTitan_ItemState == 3 && toadstoolTitan_GiantPlayerNo == idx) {
        D_800CDA7C_main[pl->pad] = 0;
        D_800D5558_main[pl->pad] = 0;
        D_800D1244_main[pl->pad] = 0;
        D_800CBB6E_main[pl->pad] = 0;
        D_800D20A1_main[pl->pad] = 0;
        D_800D056A_main[pl->pad] = 0;
        D_800D1382_main[pl->pad] = 0;
    } else if (toadstoolTitan_ItemState == 5 && toadstoolTitan_GiantPlayerNo == idx) {
        D_800CDA7C_main[pl->pad] = 0;
        D_800D5558_main[pl->pad] = 0;
        D_800D1244_main[pl->pad] = 0;
    }
    if (toadstoolTitan_ItemState == 5 && toadstoolTitan_GiantPlayerNo == idx) {
        D_800EB73C_minigame = 30.0f;
        D_800EB75C_minigame = 1.6666666f;
        {
            f32 walk = 18.0f;
            f32 slow;

            D_800EB760_minigame = 36.0f;
            D_800EB764_minigame = 27.0f;
            slow = 9.0f;
            D_800EB768_minigame = walk;
            D_800EB76C_minigame = slow;
        }
    }
    if (toadstoolTitan_ItemState == 5 && toadstoolTitan_GiantPlayerNo == idx) {
        if (toadstoolTitan_GiantChargeF == 0 && work->unk40 > 9.0f) {
            f32 ang;

            toadstoolTitan_GiantChargeF = 1;
            if (D_800CBB6E_main[pl->pad] * D_800CBB6E_main[pl->pad] + D_800D20A1_main[pl->pad] * D_800D20A1_main[pl->pad] >= 1601) {
                if (D_800CBB6E_main[pl->pad] == 0) {
                    ang = 0.0f;
                    if (D_800D20A1_main[pl->pad] >= 0) {
                        ang = 180.0f;
                    }
                } else {
                    ang = atan2df(D_800CBB6E_main[pl->pad], -D_800D20A1_main[pl->pad]);
                }
                work->unk3C = ang;
            }
            toadstoolTitan_GiantChargeAngle = work->unk3C;
        }
        if (toadstoolTitan_GiantChargeF != 0) {
            D_800CBB6E_main[pl->pad] = sindf(toadstoolTitan_GiantChargeAngle) * 63.0f + (s8)(D_800CBB6E_main[pl->pad] / 6);
            D_800D20A1_main[pl->pad] = cosdf(toadstoolTitan_GiantChargeAngle) * -63.0f + (s8)(D_800D20A1_main[pl->pad] / 6);
            D_800D056A_main[pl->pad] = D_800CBB6E_main[pl->pad] * 2;
            D_800D1382_main[pl->pad] = D_800D20A1_main[pl->pad] * 2;
        }
    } else if (toadstoolTitan_ItemState != 5) {
        toadstoolTitan_GiantChargeF = 0;
    }
    if ((toadstoolTitan_ItemState == 3 || toadstoolTitan_ItemState == 4 || toadstoolTitan_ItemState == 6) && idx != toadstoolTitan_GiantPlayerNo) {
        TitanCtlWork *ow = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->data;

        ow->unkBE = 1;
        ow->unk50 |= 0x200;
    }
    if (toadstoolTitan_State >= 3 && work->floorBox == -1) {
        D_800CBB6E_main[pl->pad] = (u8)rand8() % 40;
        D_800D20A1_main[pl->pad] = (u8)rand8() % 40;
        D_800D056A_main[pl->pad] = D_800CBB6E_main[pl->pad] * 2;
        D_800D1382_main[pl->pad] = D_800D20A1_main[pl->pad] * 2;
    }
    if (work->floorBox >= 5 && work->floorBox <= 6 && obj->trans.z > 330.0f) {
        obj->trans.z = 330.0f;
    }
    if (obj->trans.y >= 425.0f && obj->trans.z > 345.0f) {
        obj->trans.z = 345.0f;
    }
    if ((toadstoolTitan_State != 0 || !(toadstoolTitan_StateTime >= 46 && toadstoolTitan_StateTime <= 54)) && ((toadstoolTitan_ItemState != 4 && toadstoolTitan_ItemState != 6) || toadstoolTitan_GiantPlayerNo != idx) && toadstoolTitan_PlayerStateTbl[idx] == 0) {
        func_800DDD94_minigame(obj);
        toadstoolTitan_MotionTime[idx] = -1;
    } else if (toadstoolTitan_MotionTime[idx] == -1 || toadstoolTitan_MotionTime[idx] > HmfModelData[obj->model[0]].unk40) {
        toadstoolTitan_MotionTime[idx] = HmfModelData[obj->model[0]].unk40;
    } else {
        func_8001C6A8_main(obj->model[0], toadstoolTitan_MotionTime[idx]);
    }
    if (toadstoolTitan_State == 0 && (toadstoolTitan_StateTime < 10 || idx != 0)) {
        HuAudFXStop(work->unkC5);
    }
    if ((toadstoolTitan_ItemState == 3 || toadstoolTitan_ItemState == 4 || toadstoolTitan_ItemState == 6) && idx != toadstoolTitan_GiantPlayerNo) {
        TitanCtlWork *ow = toadstoolTitan_PlayerObj[toadstoolTitan_GiantPlayerNo]->data;

        ow->unkBE = 0;
        ow->unk50 &= ~0x200;
    }
    if (toadstoolTitan_State == 0 && toadstoolTitan_StateTime < 10) {
        work->unk38 = 0.0f;
    }
    if (toadstoolTitan_GiantPlayerNo == idx && toadstoolTitan_ItemState == 5) {
        omSetSca(obj, 2.0f, 2.0f, 2.0f);
        if (toadstoolTitan_GiantChargeF != 0 && ((work->unk3C > -145.0f && work->unk3C < -35.0f && obj->trans.x <= -400.0f) || (work->unk3C > 35.0f && work->unk3C < 145.0f && obj->trans.x >= 400.0f) || ((work->unk3C > 125.0f || work->unk3C < -125.0f) && obj->trans.z <= -350.0f) || (work->unk3C > -55.0f && work->unk3C < 55.0f && obj->trans.z >= 350.0f))) {
            obj->trans.x = (obj->trans.x <= -400.0f) ? -400.0f : (obj->trans.x >= 400.0f) ? 400.0f
                                                                                          : obj->trans.x;
            obj->trans.z = (obj->trans.z <= -350.0f) ? -350.0f : (obj->trans.z >= 350.0f) ? 350.0f
                                                                                          : obj->trans.z;
            work->unk40 = -D_800EB768_minigame;
            func_800E5690_minigame(obj, 0x1E);
            omVibrate(work->unk59, 20, 0, 20);
            for (i = 0; i < 4; i++) {
                if (toadstoolTitan_PlayerStateTbl[i] == 0 && toadstoolTitan_Player[i]->player != work->unk59) {
                    omVibrate(toadstoolTitan_Player[i]->player, 10, 0, 10);
                }
            }
            toadstoolTitan_GiantChargeF = 0;
            toadstoolTitan_ShakeTime = 13;
            toadstoolTitan_ShakeAngle = work->unk3C;
            HuAudFXPlay(0x3AA);
        }
    }
    D_800EB73C_minigame = 15.0f;
    D_800EB75C_minigame = 3.3333333f;
    D_800EB760_minigame = 18.0f;
    D_800EB764_minigame = 13.5f;
    D_800EB768_minigame = 9.0f;
    D_800EB76C_minigame = 4.5f;
    D_800CDA7C_main[pl->pad] = saveHeld;
    D_800D5558_main[pl->pad] = savePressed;
    D_800D1244_main[pl->pad] = saveRepeat;
    D_800CBB6E_main[pl->pad] = saveStickX;
    D_800D20A1_main[pl->pad] = saveStickY;
    D_800D056A_main[pl->pad] = saveAccumX;
    D_800D1382_main[pl->pad] = saveAccumY;
    if (toadstoolTitan_PlayerStateTbl[idx] >= 60) {
        func_8001C258_main(obj->model[0], 4, 4);
    }
    if (toadstoolTitan_PlayerStateTbl[idx] != 0) {
        func_8001C258_main(obj->model[1], 4, 4);
    } else {
        Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    }
}

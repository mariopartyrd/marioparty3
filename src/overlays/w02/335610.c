#include "common.h"
#include "../ovl_80_shared_board/F5E80.h"
#include "../ovl_80_shared_board/101840.h"
#include "../ovl_80_shared_board/113750.h"
#include "../ovl_80_shared_board/ECA50.h"
#include "../ovl_80_shared_board/FA250.h"
#include "../ovl_80_shared_board/10C230.h"
#include "../ovl_80_shared_board/EAB00.h"

void func_80105CA4_w02(void);
void func_80106094_w02(omObjData **arg);
extern s32 D_8011C6B0_w02[];
extern s32 D_8011C6CC_w02[];
extern Object *D_8011EBD8_w02[];
extern Process *D_8011EC18_w02;
extern Object *D_8011EC1C_w02;
extern s16 D_8011C6A0_w02[]; // mb2ev_StarGuideMasu
extern s32 D_8011D958_w02;
extern s16 D_8011ED00_w02;
extern omObjData *D_8011ED04_w02;
extern Object *D_8011C8E0_w02;
extern Object *D_8011C8DC_w02;

void func_80108620_w02(s32);

s32 func_80107438_w02(u8 *, s32, s32);

void func_80107830_w02(void);

void func_800EC3E4_shared_board(void);

void func_801199EC_w02(void);

void func_8010D854_w02(void);

void func_801127F0_w02(void);

void func_80108570_w02(void);

void func_801064DC_w02(void);

void func_801059F8_w02(void);

extern s32 D_8011EC34_w02;

void func_80107170_w02(void);
extern s32 D_8011EC34_w02;
extern s32 D_8011EC38_w02;

extern Object *D_8011EC70_w02;
extern Object *D_8011EC74_w02[];
void func_80108280_w02(s16 arg0);

extern Object *D_8011EC74_w02[];
extern s32 D_8011C844_w02[];
extern s32 D_8011C868_w02[];
void func_8010844C_w02(void);

extern Object *D_8011EC74_w02[];
extern s32 D_8011C8B0_w02[];

extern Object *D_8011EC70_w02;
extern s16 D_8011C8D4_w02[];
extern s16 D_8011C72C_w02[][2];

extern s16 D_8011C8D8_w02[];
extern s16 D_8011C734_w02[][2];

extern u8 *D_8011EC98_w02;
extern s8 D_8011D45C_w02[2][5][7];
extern s32 D_8011EC90_w02;
extern s32 D_8011EC94_w02;

extern Object *D_8011ECB0_w02;

extern omObjData *D_8011ECE8_w02[];
extern Object *D_8011ECD8_w02[];

void func_801162C0_w02(omObjData *obj);
extern omObjData *D_8011ECE8_w02[];

Process *func_8010F6BC_w02(s32 spriteGroup, s16 startX, s16 startY, s16 endX, s16 endY,
                           s16 duration);

extern s32 D_8011ECA8_w02;
extern s32 D_8011ECA4_w02;
void func_80112124_w02(void);

extern Object *D_8011EC48_w02[10];

extern RectF D_8011DADC_w02;

extern s16 D_8011D190_w02[3][3];
extern s32 D_8011D1A4_w02[];
extern void *D_8011CDD8_w02[];
void func_80115FEC_w02(s16 (*)[3], s32 *, void **);

extern s16 D_8011D070_w02[3][3];
extern s32 D_8011D084_w02[];
extern void *D_8011C994_w02[];
void func_80115FEC_w02(s16 (*)[3], s32 *, void **);

extern s16 D_8011D100_w02[3][3];
extern s32 D_8011D114_w02[];
extern void *D_8011CB8C_w02[];

extern s16 D_8011D1D8_w02[3][3];
extern s32 D_8011D1EC_w02[];
extern void *D_8011CE68_w02[];

extern s16 D_8011D220_w02[3][3];
extern s32 D_8011D234_w02[];
extern void *D_8011CEEC_w02[];

extern s16 D_8011D268_w02[3][3];
extern s32 D_8011D27C_w02[];
extern void *D_8011CF58_w02[];

extern s16 D_8011D2B0_w02[3][3];
extern s32 D_8011D2B8_w02[];
extern void *D_8011CFA0_w02[];

typedef struct {
    /* 0x00 */ Object *obj1;
    /* 0x04 */ Object *obj2;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 flag;
} ModelAnimWork;

typedef struct {
    /* 0x00 */ Vec unk00;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ Object *model;
    /* 0x1C */ u16 unk1C;
} ModelFadeWork;

typedef struct {
    u8 unk[4];
} Unk4Bytes;
extern const u8 D_8011EA70_w02[];
s32 func_8011C274_w02(void);

typedef struct UnkStar {
    /* 0x00 */ char unk_00[8];
    /* 0x08 */ Vec pos;
} UnkStar; // sizeof?

typedef struct UnkStarWork {
    /* 0x00 */ char pad00[0xC];
    /* 0x0C */ Vec unk_0C;
} UnkStarWork; /* size >= 0x18 */

typedef struct UnkChillyWaters {
    Vec coords;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    Object *unk_18;
    u16 unk_1C;
    char unk_1E[2];
} UnkChillyWaters; // sizeof 0x20
void func_8010ED4C_w02(omObjData *);

GW_PLAYER *MBPlayerGet(s32 playerIndex);

s16 MBComTreeExec(void *);
extern s32 D_8011E914_w02;
extern s32 D_8011D594_w02;
extern void *D_8011EA68_w02[];

extern s32 D_8011EC3C_w02;
extern s32 D_8011EC40_w02[1];
void func_80107E34_w02(s16);

s16 MBMasuLinkMasuIdGet(u16 linkIdx, u16 spaceIdx);

void MBMoveNextMasuSet(s16 playerNo, s16 arg1, s16 arg2);

extern s32 D_8011EC80_w02[4];
void func_801088EC_w02(s16);
void func_80108870_w02(void);

extern s16 D_8011ECA2_w02;
extern s32 D_8011D7FC_w02[];

void func_8010F9BC_w02(void);
s32 func_80112ECC_w02(u8 *, s32);
extern Vec2f D_8011D770_w02[];
extern Vec2f D_8011D750_w02[];
extern u32 *D_80101734_shared_board[];
void MBDlgWinClose(void);
void MBDlgWinInsertCreate(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void MBDlgWinKill(void);
s32 MBItemFindEmpty(s32 arg0);
void MBItemRemoveEmpty(s32 arg0);
s32 MBItemSelNoGet(void);
Object *MBModelCreate(u8 arg0, u32 *arg1);
void MBModelKill(Object *arg0);
void MBPlayerMotionLoad(s32 arg0, s32 arg1, s32 arg2);
void MBPlayerVibrate(s16 playerIndex, s16 vibrationStrength);
s32 MBRand(f32 arg0);
void MBStatusItemPosSet(s32 playerNo, s32 arg1, s16 arg2, s16 arg3);
void MBStatusItemPriSet(s32 playerNo, s32 arg1, u16 arg2);
void MBStatusItemSprKill(s32 playerIndex);
void MBStatusItemTPLvlSet(s32 playerNo, s32 arg1, s16 arg2);
void MBWinInsertOpen(s32 arg0, char *arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
void func_800E2260_shared_board(s32 arg0, char *arg1);
void func_800EC3C0_shared_board(s32 arg0);
s32 func_800EF0D8_shared_board(s32 arg0);

extern s16 D_8011C670_w02[];
extern s16 D_8011C660_w02[];

extern s16 D_8011C680_w02[];
extern s16 D_8011C690_w02[];
void MBMasuTypeSet(s16 spaceIdx, s32 newSpaceType);

extern Unk3 *D_8011EC20_w02;
extern Unk3 *D_8011EC24_w02;
extern Unk3 *D_8011EC30_w02;
extern Unk3 *D_8011EC28_w02;
extern Unk3 *D_8011EC2C_w02;
s32 MBCameraStopCheck(void);
Unk3 *func_800E210C_shared_board(s16 arg0, s16 arg1, u8 arg2);

extern Unk3 *D_8011EC20_w02;
extern Unk3 *D_8011EC24_w02;
extern Unk3 *D_8011EC30_w02;
extern Unk3 *D_8011EC28_w02;
extern Unk3 *D_8011EC2C_w02;
void MBHelpWinKill(Unk3 *arg0);

extern Object *D_8011EBD0_w02;
extern Process *D_8011EBF8_w02[8];
extern s16 D_8011C74C_w02[];
extern s16 D_8011C704_w02[][2];
SpaceData *MBMasuGet(s16 arg0);
s32 func_800D771C_shared_board(s8 arg0, Object *arg1, s16 arg2, s16 arg3);
Process *func_800EDB98_shared_board(Object *arg0, f32 arg1, f32 arg2);

extern s16 D_8011C76C_w02[];
extern s16 D_8011C724_w02[][2];
SpaceData *MBMasuGet(s16 arg0);
void MBModelDispOff(Object *arg0);
Object *MBModelLinkCreate(Object *src);
s32 func_800D771C_shared_board(s8 arg0, Object *arg1, s16 arg2, s16 arg3);

extern Object *D_8011EC44_w02;
extern s16 D_8011C770_w02[];
extern Vec D_8011C774_w02[];
extern Vec D_8011C7B0_w02[];
SpaceData *MBMasuGet(s16 arg0);
void MBModelDispOff(Object *arg0);
Object *MBModelLinkCreate(Object *src);
void MBModelTempAllocFree(Object *arg0);

extern s32 D_8011C88C_w02[];

extern s16 D_8011C690_w02[];
s32 MBMasuEventCall(s16 arg0, s16 arg1);
s16 func_800FF834_shared_board(void);

extern Vec2f D_8011D5C8_w02[];
extern Vec2f D_8011D5A8_w02[];
extern Vec2f D_8011D81C_w02[];
void MBStatusItemPosGet(s32 playerIndex, s32 itemIndex, s32 *xPos, s32 *yPos);

extern s32 D_8011ECB4_w02;
extern s32 D_8011ECB8_w02;
s32 func_800EDC40_shared_board(void);

void MBStatusItemPosGet(s32 playerIndex, s32 itemIndex, s32 *xPos, s32 *yPos);
void MBStatusItemScaleSet(s32 playerNo, s32 arg1, f32 arg2, f32 arg3);

extern s32 D_8011ECC0_w02[4];

extern RGB D_8011D874_w02[];
extern s32 D_8011ECC0_w02[4];

extern DecisionTreeNonLeafNode *D_8011E338_w02[];
extern DecisionTreeNonLeafNode D_8011E254_w02[];
void func_800DA778_shared_board(s32 arg0);

extern DecisionTreeNonLeafNode *D_8011E73C_w02[];
extern DecisionTreeNonLeafNode *D_8011E75C_w02[];
void func_800DA778_shared_board(s32 arg0);

s16 MBRandCheck100(s8 arg0);

extern GW_PLAYER GwPlayer[5]; // 5 players due to remnants of mp2's bowser bomb
extern GW_SYSTEM GwSystem;
extern s16 mbDlgWinId;

typedef struct ChanceTable {
    /* 0x00 */ s32 entries[4];
} ChanceTable; // size 0x10

typedef struct StarChaseWork {
    /* 0x00 */ Vec dir;
    /* 0x0C */ char pad0C[4];
    /* 0x10 */ Vec pos;
    /* 0x1C */ char pad1C[4];
    /* 0x20 */ ChanceTable chaseChanceA;
    /* 0x30 */ ChanceTable chaseChanceB;
    /* 0x40 */ ChanceTable eventTableA;
    /* 0x50 */ ChanceTable eventTableB;
} StarChaseWork; // size 0x60

typedef struct WarpBlockSwapWork {
    /* 0x00 */ s16 startX;
    /* 0x02 */ s16 startY;
    /* 0x04 */ s16 endX;
    /* 0x06 */ s16 endY;
    /* 0x08 */ s16 duration;
    /* 0x0A */ s16 spriteGroup;
} WarpBlockSwapWork;
void func_800F6848_shared_board(s32 playerNo, s32 arg1, f32 *arg2, f32 *arg3);

typedef struct W02ModelWork {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ char unk10[0xC];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ HmfModelData_UnkBC_Unk58_Struct *unk58;
} W02ModelWork; // sizeof 0x5C

extern s32 D_8011D95C_w02;
void func_8011946C_w02(s16);

extern event_table_entry D_8011D688_w02[];
extern event_table_entry D_8011D9CC_w02[];
extern event_table_entry D_8011D700_w02[];
extern event_table_entry D_8011D894_w02[];
void func_8011B8A0_w02(void);

void func_80119DB0_w02(void);
void func_8011B038_w02(s16);

extern s32 D_8011ECA0_w02;
extern s32 D_8011D790_w02[];
void func_80110048_w02(void);
void func_8010B1C8_w02(void);

void func_80112340_w02(void);

extern s32 D_8011ECFC_w02;

extern s32 D_8011ECF8_w02;

extern Vec2f D_8011D730_w02[4];

extern Vec2f D_8011D710_w02[4];

extern Vec2f D_8011D710_w02[4];
extern DecisionTreeNonLeafNode D_8011D810_w02[1];
extern u8 D_800CB99C_main;
extern s32 D_8010197C_shared_board[];

extern Object *D_801011FC_shared_board;
extern HmfModel *HmfModelData;

extern Object *D_8011ECD0_w02;
extern HmfModel *HmfModelData;

void MBStatusItemRotSet(s32 playerNo, s32 arg1, f32 arg2);

void *MBPlayerVibrateObjCreate(s16 playerNo, s16 vibrateStrength, s32 sleepTime);
void *MBPlayerVibrateObjCreate(s16 playerNo, s16 vibrateStrength, s32 sleepTime);
extern u8 D_8011D5E8_w02[6][3];
extern u8 D_8011D5FC_w02[14][3];
extern u16 D_800C9520_main[];
extern s32 D_80101040_shared_board[];

u16 func_800D9E80_shared_board(Object *arg0);
extern u32 D_8011D58C_w02[2];
extern u32 D_8011D584_w02[2];
extern s32 D_8011D574_w02[2];
extern s32 D_8011D56C_w02[2];
extern s32 D_8011D564_w02[2];
extern s32 D_8011D55C_w02[2];
extern u8 D_8011D444_w02[2][3][4];
extern s32 D_8011D534_w02[5][2];
extern u8 D_8011D4A4_w02[2][3][4];
extern s8 D_8011D4BC_w02[2][5][10];
extern u8 D_8011D520_w02[2][10];
extern s32 D_8011D57C_w02[2];
extern D_800CCF58_main_Struct *D_800CCF58_main;
extern u8 D_80100F94_shared_board[];

typedef struct {
    /* 0x00 */ u16 multiplier;
    /* 0x02 */ u16 threshold;
} GameGuyReward;
void func_801141B8_w02(void);
extern Object *D_8011ECBC_w02;
extern s32 D_8011D84C_w02;
extern GameGuyReward D_8011D858_w02[7];
extern const char D_8011EA74_w02[5];
extern u8 D_8011D854_w02[4];
extern u8 D_8011D850_w02[4];

typedef struct BranchLink {
    /* 0x00 */ s16 link;
    /* 0x02 */ s16 idx;
    /* 0x04 */ s16 rev;
} BranchLink;
typedef BranchLink BranchPair[2];
typedef s16 SpaceTriple[3];

s32 func_8011C5D8_w02(void);

extern s32 D_8011D63C_w02[7];
extern s32 D_8011D630_w02[3];
extern const char D_8011EA74_w02[5];
extern u8 D_8011D628_w02[8];
extern Object *D_8011EC9C_w02;
extern s32 D_8011C6E8_w02;
void func_8001ED54_main(s16 arg0);
void func_800D9F5C_name_81(Object *arg0, Vec *arg1, s32 arg2);

extern s8 *D_8011EA38_w02[8];
extern u8 *D_8011E998_w02[8];
extern DecisionTreeNonLeafNode *D_8011EA58_w02[2];
extern DecisionTreeNonLeafNode *D_8011EA60_w02[2];

extern Object *D_8011ECAC_w02;

f32 MBVecAngleGet(Vec *arg0);
extern s16 D_8011C6F0_w02[24];
void func_8010D9E4_w02(void);
void func_8010EE64_w02(void);
void func_8010F22C_w02(void);
void func_8010F298_w02(void);
void func_801177C8_w02(void);
void func_801104A4_w02(void);
void func_80110730_w02(void);
void func_8010F78C_w02(void);
void func_8010FCFC_w02(void);
void func_80116AC4_w02(void);
void func_80117344_w02(void);
void func_80110B80_w02(void);
void func_80110E40_w02(void);
void func_801111E0_w02(void);
void func_80111BDC_w02(void);
void func_80112734_w02(void);
void func_8011344C_w02(void);
void func_801146E8_w02(void);
void func_801156E8_w02(void);
void func_80116914_w02(void);
void func_8011720C_w02(void);
s32 func_8011BC6C_w02(void);
extern s16 D_8011C6EC_w02[2];

typedef struct VecTbl8 {
    Vec v[8];
} VecTbl8;
extern const VecTbl8 D_8011EA80_w02;

extern const VecTbl8 D_8011EA80_w02;
extern s16 D_800CDBC8_main;

extern const f64 D_8011EAE0_w02;

extern u32 D_8011D42C_w02[2];
extern DecisionTreeNonLeafNode D_8011D414_w02[2];

void MBStatusItemOfsApply(s32 playerNo, s32 arg1, f32 arg2, f32 arg3);

extern u8 D_8011C7F1_w02[][2];
extern u32 *D_8011C82C_w02[];
extern s16 D_8011C7EC_w02[];
extern s16 D_8011C744_w02[][2];
extern s16 D_8011C73C_w02[][2];

void MBModelDispOn(Object *);

void func_80013390_main(s16, s32, s32, void *);
void func_80119408_w02(s16, f32, f32);
void func_80119680_w02(s16);
void func_80119360_w02(void);
void func_80119438_w02(s16, f32, f32, f32);

Process *MBPlayerPosMoveCreate(Vec *arg0, Vec *arg1, Vec *outVec, s32 interpolationTime);
Process *func_800ED5E0_shared_board(Vec *, Vec *, Vec *, f32);
void func_800EB24C_shared_board(s16 arg0, s8 *chainOut, s8 *linkOut);
void func_800E9AF0_shared_board(Vec *arg0, s32 arg1);
void func_80007EC0_main(s32);
s32 MBPlayerComCheck(s16 playerNo);
typedef struct {
    s16 unk0;
    s16 masuId;
} W02MasuEntry;
extern W02MasuEntry D_8011D960_w02[];
extern W02MasuEntry D_8011D96C_w02[2][3];
extern Vec2f D_8011D984_w02[];

UnkBoard8 *func_800F2C48_shared_board(s16, s16);
void func_800F2CA4_shared_board(UnkBoard8 *);
s16 MBPlayerTurnGet(void);

extern s16 D_8011D9A4_w02[20];

// Sets a model's rotation matrix to a turn of "angle" degrees around the Z axis.
#define MODEL_MTX_ROT_Z(obj, angle)                                                                                       \
    sincosdf(angle, &HmfModelData[(obj)->omObj1->model[0]].mtx[1], &HmfModelData[(obj)->omObj1->model[0]].mtx[0]);        \
    HmfModelData[(obj)->omObj1->model[0]].mtx[4] = -HmfModelData[(obj)->omObj1->model[0]].mtx[1];                         \
    HmfModelData[(obj)->omObj1->model[0]].mtx[5] = HmfModelData[(obj)->omObj1->model[0]].mtx[0];                          \
    HmfModelData[(obj)->omObj1->model[0]].mtx[2] = HmfModelData[(obj)->omObj1->model[0]].mtx[3] =                         \
        HmfModelData[(obj)->omObj1->model[0]].mtx[7] = HmfModelData[(obj)->omObj1->model[0]].mtx[6] =                     \
            HmfModelData[(obj)->omObj1->model[0]].mtx[8] = HmfModelData[(obj)->omObj1->model[0]].mtx[9] =                 \
                HmfModelData[(obj)->omObj1->model[0]].mtx[11] = HmfModelData[(obj)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(obj)->omObj1->model[0]].mtx[13] = HmfModelData[(obj)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(obj)->omObj1->model[0]].mtx[10] = HmfModelData[(obj)->omObj1->model[0]].mtx[15] = 1.0f;

extern s16 D_8011D8A4_w02[1][3];
extern s32 D_8011D8AC_w02[];
extern void *D_8011CFE8_w02[];
extern s32 D_8011CFF4_w02[];
extern s32 D_8011D00C_w02[];
extern s32 D_8011D030_w02[];
extern s32 D_8011D048_w02[];
extern u32 D_8011D8B8_w02[];
extern u32 *D_8011D8F8_w02[];
extern u8 D_8011D91B_w02[][4];
extern s16 D_8011D938_w02[];
extern s16 D_8011D940_w02[];

s16 func_801059D0_w02(void) {
    return D_8011C6A0_w02[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]];
}

void func_801059F8_w02(void) {
    s32 i;
    s32 idx1;
    s32 idx2;
    GW_SYSTEM *loc = &GwSystem;

    for (i = 0; i < 0x3C; i++) {
        idx1 = rand8() & 7;
        idx2 = rand8() & 7;

        if (idx1 != idx2) {
            if (idx1 < D_8011C670_w02[idx2]) {
                continue;
            }
            if (idx2 < D_8011C670_w02[idx1]) {
                continue;
            }
            {
                s32 temp = D_8011C660_w02[idx1];
                D_8011C660_w02[idx1] = D_8011C660_w02[idx2];
                D_8011C660_w02[idx2] = temp;
                temp = D_8011C670_w02[idx1];
                D_8011C670_w02[idx1] = D_8011C670_w02[idx2];
                D_8011C670_w02[idx2] = temp;
            }
        }
    }

    for (i = 0; i < 8; i++) {
        loc->star_spawn_indices[i] = D_8011C660_w02[i];
    }
}

void func_80105B00_w02(void) {
    GW_SYSTEM *loc;
    s32 sp7;
    s32 sp0;

    loc = &GwSystem;
    loc->current_star_spawn++;
    if (loc->current_star_spawn >= 8) {
        sp7 = loc->star_spawn_indices[7];
        loc->current_star_spawn = 0;
        GWBoardFlagSet(4);
        func_801059F8_w02();
        sp0 = loc->star_spawn_indices[0];
        if ((sp7 ^ sp0) == 0) {
            loc->star_spawn_indices[0] = loc->star_spawn_indices[7];
            loc->star_spawn_indices[7] = sp0;
        }
    }
}

void func_80105B8C_w02(void) {
    s32 i;
    GW_SYSTEM *loc = &GwSystem;

    for (i = 0; i < 8; i++) {
        GWBoardFlagSet(D_8011C680_w02[i]);
    }
    MBMasuTypeSet(D_8011C690_w02[loc->star_spawn_indices[loc->current_star_spawn]], 0xE);
    GWBoardFlagClear(D_8011C680_w02[loc->star_spawn_indices[loc->current_star_spawn]]);
}

s32 func_80105C30_w02(s16 space) {
    GW_SYSTEM *sys = &GwSystem;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (space == D_8011C690_w02[i]) {
            if (i == sys->star_spawn_indices[sys->current_star_spawn]) {
                sys->unk_0E = D_8011C680_w02[i];
                return 1;
            }
            break;
        }
    }
    return 0;
}

void func_80105CA4_w02(void) {
    SpaceData *space = HuPrcCurrentGet()->user_data;
    Object *model;
    s32 obj;
    f32 scale;
    f32 angle;
    s32 i;

    HuAudFXPlay(0x11B);
    D_8011EC1C_w02 = MBModelCreate(0x3A, NULL);
    model = D_8011EC1C_w02;
    func_800461B4_main(model->omObj1->model[0]);
    model->flags |= 4;
    func_800ECC54_shared_board(model);
    HuVecCopy3F(&model->coords, &space->coords);
    model->velocity.x = 50.0f;
    obj = func_8000CED8_main(0xB0004, 0xAA9);
    func_8000CD00_main(obj, 2.0f, 20.0f, 1.0f);
    func_8000D018_main(obj, 30.0f);
    func_8000CFA4_main(obj, model->coords.x, model->coords.y + model->velocity.x, model->coords.z);
    func_8001C8A8_main(obj, 1);

    scale = 0.0f;
    for (i = 0; i < 6; i++) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        scale += 0.5f;
        func_8000D018_main(obj, scale * 30.0f);
        HuPrcVSleep();
    }

    for (i = 0; i < 3; i++) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        scale -= 0.4f;
        func_8000D018_main(obj, scale * 30.0f);
        HuPrcVSleep();
    }

    func_8000D018_main(obj, scale * 30.0f);
    HuPrcSleep(30);
    HuAudFXPlay(0x132);

    angle = 0.0f;
    while (1) {
        func_8008A2A0_main(HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        if (scale > 0.6f) {
            scale -= 0.04f;
        }
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        if (model->velocity.x > 10.0f) {
            model->velocity.x -= 1.2f;
        }
        func_8000D018_main(obj, scale * 30.0f);
        func_8000CFA4_main(obj, model->coords.x, model->coords.y + model->velocity.x, model->coords.z);
        if ((model->velocity.x <= 10.0f) & (scale <= 0.6f)) {
            if (angle == 0.0f) {
                break;
            }
        }
        HuPrcVSleep();
    }

    func_8008A2A0_main(HmfModelData[model->omObj1->model[0]].mtx, 0.0f);
    func_8000D044_main(obj);
    D_8011EC18_w02 = 0;
    omDelPrcObj(NULL);
}

void func_80106094_w02(omObjData **arg) {
    omObjData *s0 = *arg;

    s0->scale.y = 4.0f;
    s0->scale.z = -0.6f;
    HuPrcSleep(3);
    while (s0->scale.z != 0.0f) {
        HuPrcVSleep();
    }
}

#define GET_STAR_MODEL() D_8011EBD8_w02[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]]
// MB3Ev_StarMapView
void func_80106120_w02(void) {
    UnkMBGuideData *guide;
    Process *proc;
    SpaceData *space;
    s32 face;
    s32 mesNum;
    GW_SYSTEM *system = &GwSystem;

    D_800A12D4_main = 0;
    guide = MBGuideCreate(0, 0);
    HuAudSeqPlay(0x12);
    MBGuideFaceCreate(guide->obj, 2, 0xF, D_8011C6B0_w02[0]);
    func_800FFF44_shared_board();
    MBModelDispOff(GET_STAR_MODEL());
    WipeCreateIn(2, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    func_800E6FCC_shared_board();
    func_800E9730_shared_board(3.0f);
    func_80106094_w02(guide);

    if ((system->current_star_spawn == 0) && (GWBoardFlagCheck(4) == 0)) {
        if (system->current_board_index == 2) {
            mesNum = 0x5E09;
        } else {
            mesNum = 0x5E00;
        }
    } else {
        if (system->current_board_index == 2) {
            mesNum = 0x5E09;
        } else {
            mesNum = 0x5E01;
        }
    }
    func_8005B43C_main(guide->amount, mesNum, -1, -1);
    func_80060C14_main(guide->amount, 1);
    HuAudFXPlay(0x2A7);
    func_800EE2C0_shared_board(guide->amount);
    MBMotionShiftSet(guide->obj, -1, 0, 6, 2);
    func_80060EA8_main(guide->amount, 1);
    func_8001FDE8_main(guide->obj->omObj1->model[0]);

    if ((system->current_board_index != SPINY_DESERT) || (rand8() & 1)) {
        space = MBMasuGet(D_8011C6A0_w02[system->star_spawn_indices[system->current_star_spawn]]);
    }
    MBCameraPos3DSet(&space->coords);
    MBCameraSpeedSet(5.0f);
    HuPrcSleep(5);
    while (MBCameraStopCheck() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(5);

    face = MBRand(7.0f);
    MBGuideFaceSet(guide->obj, D_8011C6B0_w02[face]);
    MBMotionSet(guide->obj, -1, 2);

    if (system->current_board_index != 2) {
        proc = omAddPrcObj(func_80105CA4_w02, 0x4800, 0, 0);
        D_8011EC18_w02 = proc;
        proc->user_data = space;
        HuPrcSleep(30);
    } else {
        D_8011EC18_w02 = NULL;
    }

    func_8005B43C_main(guide->amount, D_8011C6CC_w02[face], -1, -1);
    func_80060C14_main(guide->amount, 1);
    func_800EE2C0_shared_board(guide->amount);
    MBMotionShiftSet(guide->obj, -1, 0, 6, 2);
    func_80060EA8_main(guide->amount, 1);

    HuAudSeqFadeOut(0x5A);
    HuPrcSleep(30);
    WipeCreateOut(2, 0x10);
    HuPrcSleep(0x11);
    D_800A12D4_main = 1;
    func_80100130_shared_board();
    func_80046558_main(D_8011EC1C_w02->omObj1->model[0]);
    MBModelKill(D_8011EC1C_w02);
    MBModelDispOn(GET_STAR_MODEL());
    MBGuideKill(guide);
    MBExit();
    omOvlReturnEx(1);
    omOvlKill();
    HuPrcVSleep();
}

void func_801064DC_w02(void) {
    Object *playerModel = HuPrcCurrentGet()->user_data;
    GW_PLAYER *player = MBPlayerGet(-1);
    Object *model;
    Vec camPos;
    f32 scale;
    f32 angle;
    s32 obj;
    s32 i;

    HuAudFXPlay(0x11B);
    model = MBModelCreate(0x1A, NULL);
    model->flags |= 4;
    func_800ECC54_shared_board(model);
    if (MBMasuLinkMasuIdGet(MBPlayerGet(-1)->clink, MBPlayerGet(-1)->cidx) == 0x79) {
        HuVecCopyXYZ(&model->coords, playerModel->coords.x, playerModel->coords.y + 10.0f, playerModel->coords.z);
        HuVecCopyXYZ(&camPos, gCameraList->pos.x, gCameraList->pos.y, gCameraList->pos.z);
        model->velocity.x = 15.0f;
    } else {
        HuVecCopyXYZ(&model->coords, playerModel->coords.x, playerModel->coords.y + 10.0f, playerModel->coords.z + 30.0f);
        HuVecCopyXYZ(&camPos, gCameraList->pos.x, gCameraList->pos.y, gCameraList->pos.z);
        model->velocity.x = 35.0f;
    }

    obj = func_8000CED8_main(0xB0004, 0xAA9);
    func_8000CD00_main(obj, 1.0f, 20.0f, 1.0f);
    func_8000D018_main(obj, 15.0f);
    func_8001C8A8_main(obj, 1);
    func_8000CFA4_main(obj, model->coords.x, model->coords.y + model->velocity.x, model->coords.z);

    scale = 0.0f;
    for (i = 0; i < 6; i++) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        scale += 0.5f;
        func_8000D018_main(obj, scale * 15.0f);
        HuPrcVSleep();
    }

    for (i = 0; i < 3; i++) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        scale -= 0.4f;
        func_8000D018_main(obj, scale * 15.0f);
        HuPrcVSleep();
    }

    func_8000D018_main(obj, scale * 15.0f);
    HuPrcSleep(20);
    HuAudFXPlay(0x132);

    angle = 0.0f;
    HuVecCopyXYZ(&camPos, player->player_obj->coords.x, player->player_obj->coords.y - 10.0f, player->player_obj->coords.z);
    MBPlayerPosMoveCreate(&model->coords, &camPos, &model->coords, 40);

    for (i = 0; i < 40; i++) {
        func_8008A2A0_main(HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        scale -= 0.05f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8000D018_main(obj, scale * 15.0f);
        func_8000CFA4_main(obj, model->coords.x, model->coords.y + model->velocity.x, model->coords.z);
        HuPrcVSleep();
    }

    MBModelKill(model);
    func_8000D044_main(obj);
    MBVecForwardSet(&player->player_obj->rot);
    MBPlayerVibrate(-1, 5);
    if (D_8011C6E8_w02 != 0) {
        func_8004A670_main(0xE);
    } else {
        HuAudSeqPlay(0x6F);
    }

    GwPlayer[GwSystem.current_player_index].star += 1;
    if (GwPlayer[GwSystem.current_player_index].star >= 100) {
        GwPlayer[GwSystem.current_player_index].star = 99;
    }

    MBPlayerMotionSet(-1, 6, 0);
    func_8004ACE0_main(0x262, GwSystem.current_player_index);
    if (D_8011C6E8_w02 != 0) {
        HuPrcSleep(16);
        func_80003A70_main(D_800CDBC8_main);
        func_8004A918_main(0x6F);
        func_8004A880_main(0);
        HuPrcSleep(110);
        func_80003B70_main(D_800CDBC8_main, 0);
        func_8004A72C_main(0xF);
    } else {
        HuPrcSleep(60);
    }
    omDelPrcObj(NULL);
}

void func_80106A3C_w02(void *arg0) {
    Process *temp_v0;

    mbItemBtnF = 0;
    temp_v0 = omAddPrcObj(func_801064DC_w02, 0x4800U, 0, 0);
    temp_v0->user_data = arg0;
    HuPrcChildLink(HuPrcCurrentGet(), temp_v0);
    HuPrcChildWait();
    mbItemBtnF = 1;
}

void func_80106AB0_w02(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    MBMapScrollExec(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80106B38_w02(void) {
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    MBMapScrollExec(GwPlayer[GwSystem.current_player_index].pad);
    mbItemBtnF = 1;
}

void func_80106B94_w02(void) {
    while (MBCameraStopCheck() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_8011EC20_w02 = func_800E210C_shared_board(0, 0x92, 1);
    D_8011EC24_w02 = func_800E210C_shared_board(1, 0xA0, 1);
    D_8011EC30_w02 = func_800E210C_shared_board(0xD, 0xAE, 1);
    D_8011EC28_w02 = func_800E210C_shared_board(3, 0xBC, 1);
    D_8011EC2C_w02 = func_800E210C_shared_board(0xB, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80106C64_w02(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    MBHelpWinKill(D_8011EC20_w02);
    MBHelpWinKill(D_8011EC24_w02);
    MBHelpWinKill(D_8011EC30_w02);
    MBHelpWinKill(D_8011EC28_w02);
    MBHelpWinKill(D_8011EC2C_w02);
}

const u8 D_8011EA70_w02[] = { 1, 2, 4, 8 };

s32 func_80106CC4_w02(u8 *arg0) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_8011EA70_w02;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                var_s2 = func_8011C274_w02();
                sp18[GwPlayer[GwSystem.current_player_index].pad] = 0x400;
            } else {
                func_8005FE54_main(mbDlgWinId, sp20[GwPlayer[i].pad]);
                sp18[GwPlayer[i].pad] = -1;
            }
        } else {
            sp18[GwPlayer[i].pad] = 0;
        }
    }

    if (var_s2 != 0) {
        func_8005B63C_main(mbDlgWinId, 2, 2);
        for (j = 0; var_s2 != 0; j++) {
            if (--var_s2 == 0) {
                sp18[GwPlayer[GwSystem.current_player_index].pad] = -0x8000;
            }
            if (j == 0) {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], func_800EDC40_shared_board());
            } else {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], 5);
            }
        }
    } else {
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
    }

    for (i = 0; i < 9; i++) {
        if (arg0[i] == 0) {
            func_8006010C_main(mbDlgWinId, i);
        }
    }

    i = 0;
    do {
        i = func_8005E1D8_main(mbDlgWinId, i, 0);
        if (i == -1) {
            return -1;
        }
    } while (arg0[i] == 0);
    return i;
}

s32 func_80106F58_w02(void) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_8011EA70_w02;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                var_s2 = 1; // dead store; matches func_800FA104_shared_board
                var_s2 = func_8011C5D8_w02();
                sp18[GwPlayer[i].pad] = 0x400;
            } else {
                func_8005FE54_main(mbDlgWinId, sp20[GwPlayer[i].pad]);
                sp18[GwPlayer[i].pad] = -1;
            }
        } else {
            sp18[GwPlayer[i].pad] = 0;
        }
    }

    if (var_s2 != 0) {
        func_8005B63C_main(mbDlgWinId, 2, 2);
        for (j = 0; var_s2 != 0; j++) {
            if (--var_s2 == 0) {
                sp18[GwPlayer[GwSystem.current_player_index].pad] = -0x8000;
            }
            if (j == 0) {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], func_800EDC40_shared_board());
            } else {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], 5);
            }
        }
    } else {
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
    }

    func_8005E1D8_main(mbDlgWinId, 0, 1);
}

void func_80107170_w02(void) {
    s32 current;
    s32 i;
    s32 j;

    current = GwSystem.current_player_index;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if ((i != current) && (GwPlayer[i].star != 0)) {
            break;
        }
    }

    if (i != MB_MAX_PLAYERS) {
        if (GwPlayer[current].coin >= 50) {
            if (MBRand(100.0f) < (GwPlayer[current].coin + 10)) {
                D_8011EC34_w02 = 1;
                if (GwPlayer[current].star < STARS_MAX) {
                    return;
                }
            }
        }
    }

    for (j = 0; j < MB_MAX_PLAYERS; j++) {
        if ((j != current) && (GwPlayer[j].coin >= 5)) {
            break;
        }
    }

    if (j != MB_MAX_PLAYERS) {
        D_8011EC34_w02 = 0;
        return;
    }
    D_8011EC34_w02 = 2;
}

void func_801072A0_w02(void) {
    s32 sp10[MB_MAX_PLAYERS];
    s32 current;
    s32 target;
    s32 rank;
    s32 i;

    current = GwSystem.current_player_index;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        sp10[i] = -1;
    }

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        rank = MBPlayerStealRankGet(i);
        while (1) {
            if (sp10[rank] == -1) {
                break;
            }
            rank++;
        }
        sp10[rank] = i;
    }

    func_80107170_w02();

    if (D_8011EC34_w02 == 1) {
        for (i = 0; i < MB_MAX_PLAYERS; i++) {
            target = sp10[i];
            if ((target != current) && (GwPlayer[target].star != 0)) {
                D_8011EC38_w02 = target;
                break;
            }
        }
    } else if (D_8011EC34_w02 == 0) {
        for (i = 0; i < MB_MAX_PLAYERS; i++) {
            target = sp10[i];
            if ((target != current) && (GwPlayer[target].coin >= 5)) {
                D_8011EC38_w02 = target;
                break;
            }
        }
    }

    if (i == MB_MAX_PLAYERS) {
        D_8011EC34_w02 = 2;
    }
}

s32 func_80107438_w02(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_8011EA70_w02;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                if (arg1 == 0) {
                    func_801072A0_w02();
                    var_s2 = D_8011EC34_w02 + 1;
                } else {
                    var_s2 = D_8011EC38_w02 + 1;
                }
                sp18[GwPlayer[GwSystem.current_player_index].pad] = 0x400;
            } else {
                func_8005FE54_main(mbDlgWinId, sp20[GwPlayer[i].pad]);
                sp18[GwPlayer[i].pad] = -1;
            }
        } else {
            sp18[GwPlayer[i].pad] = 0;
        }
    }

    if (var_s2 != 0) {
        func_8005B63C_main(mbDlgWinId, 2, 2);
        for (j = 0; var_s2 != 0; j++) {
            if (--var_s2 == 0) {
                sp18[GwPlayer[GwSystem.current_player_index].pad] = -0x8000;
            }
            if (j == 0) {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], func_800EDC40_shared_board());
            } else {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], 5);
            }
        }
    } else {
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
    }

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (arg0[i] == 0) {
            func_8006010C_main(mbDlgWinId, i);
        }
    }

    i = 0;
    while (1) {
        i = func_8005E1D8_main(mbDlgWinId, i, arg2);
        if (arg2 == 0) {
            if (i == -1) {
                return -1;
            }
        }
        if (arg0[i] != 0) {
            return i;
        }
    }
}

s32 func_80107704_w02(s32 arg0) {
    return func_80107438_w02(arg0, 0, 1);
}

s32 func_80107724_w02(s32 arg0) {
    return func_80107438_w02(arg0, 1, 0);
}

void func_80107744_w02(void) {
    GwSystem.current_board_index = 1;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x47, 0, 0x192U);
}

void func_80107780_w02(void) {
    omInitObjMan(10, 0);
    MBMoveMasuSet(0, 11, 0);
    MBMoveMasuSet(1, 11, 0);
    MBMoveMasuSet(2, 11, 0);
    MBMoveMasuSet(3, 11, 0);
    GWBoardFlagSet(3);
    func_801059F8_w02();
    GwSystem.bank_coins = 0;
    GwSystem.slow_dice_flags = 0;
    GwSystem.forceShopHost = 0;
    GwSystem.wackyWatchUsedState = 0;
    GwSystem.boardData.halfWordBytes[0] = 0;
    GwSystem.boardData.halfWordBytes[1] = MBRand(4.0f);
    omOvlReturnEx(1);
}

void func_80107830_w02(void) {
    Vec sp10;
    SpaceData *space;
    s32 i;

    omInitObjMan(0xA0, 0x28);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(2, 0xC8, 0xC8, 0xC8);
    MBObjectSetup(6, 0x23B, 8, 0);
    MBMasuBlockTblExtSet(D_8011C6EC_w02);
    MBMasuBlockTblSet(D_8011C6F0_w02);
    space = MBMasuGet(0x69);
    MBVecDirGet(&space->coords, &MBMasuGet(0x6D)->coords, &sp10);
    MBMasuArrowAngleAdd(MBVecAngleGet(&sp10) + 180.0f);
    space = MBMasuGet(0x73);
    MBVecDirGet(&space->coords, &MBMasuGet(0x6C)->coords, &sp10);
    MBMasuArrowAngleAdd(MBVecAngleGet(&sp10) + 180.0f);
    MBItemHookSet(0, &func_8010D9E4_w02); // boo event
    MBItemHookSet(1, &func_8010EE64_w02); // magic lamp
    MBItemHookSet(9, &func_8010F22C_w02);
    MBItemHookSet(2, &func_8010F298_w02); // warp block
    MBItemHookSet(3, &func_801177C8_w02); // plunder chest
    MBItemHookSet(4, &func_801104A4_w02); // activate bowser suit
    MBItemHookSet(5, &func_80110730_w02); // when landing on a space as bowser suit
    MBItemHookSet(6, &func_8010F78C_w02); // mushroom/golden mushroom/bowser suit
    MBItemHookSet(7, &func_8010FCFC_w02); // dueling glove/boo bell (?)
    MBItemHookSet(8, &func_80110048_w02);
    MBItemHookSet(0xA, &func_80116AC4_w02); // poison mushroom
    MBItemHookSet(0xB, &func_80117344_w02); // reverse mushroom
    MBItemHookSet(0xE, &func_80110B80_w02);
    MBItemHookSet(0xF, &func_80110E40_w02);  // bowser phone
    MBItemHookSet(0x10, &func_801111E0_w02); // lucky lamp
    MBItemHookSet(0x11, &func_80111BDC_w02); // skeleton key throw away event
    MBItemHookSet(0x12, &func_80112734_w02); // boo repellant/koopa kard thrown away
    MBItemHookSet(0x13, &func_8011344C_w02); // barter box
    MBItemHookSet(0x14, &func_801146E8_w02); // game guy coin
    MBItemHookSet(0x15, &func_801156E8_w02); // wacky watch
    MBItemHookSet(0xC, &func_80116914_w02);
    MBItemHookSet(0xD, &func_8011720C_w02);
    MBComItemDecideHookSet(func_8011BC6C_w02);

    for (i = 0; i < 8; i++) {
        MBMasuStarSet(i, D_8011C6A0_w02[i]);
    }

    if (GWBoardFlagCheck(0xE) != 0) {
        GWBoardFlagClear(0xE);
        func_80105B00_w02();
    }

    func_80105B8C_w02();
    func_80107D88_w02();
    func_80107F54_w02();
    func_80108218_w02();
    func_801083EC_w02();
    func_8010865C_w02();
    func_801086DC_w02();
    func_801087F8_w02();
    func_80108754_w02();
    func_801089C0_w02();
    func_80116608_w02();
    func_800EBDAC_shared_board();
}

void func_80107B4C_w02(void) {
    HuAudSeqPlay(0x19);
    D_800CE198_main = 0x19;
    func_800F8D6C_shared_board(0x19);
    Hu3DCamInit(2);
    func_80107830_w02();
    MBMasuEventTblAdd(D_8011D688_w02);
    MBMasuEventTblAdd(D_8011D9CC_w02);
    MBHatenaFuncSet(func_8011B8A0_w02);
    MBMasuEventTblAdd(D_8011D700_w02);
    MBMasuEventTblAdd(D_8011D894_w02);
    MBStart(0);
}

void func_80107BD0_w02(void) {
    Hu3DCamInit(1U);
    func_80107830_w02();
    MBStart(1U);
}

void func_80107BFC_w02(s16 arg0) {
    Object *obj;

    if (D_8011EBD8_w02[arg0] != NULL) {
        return;
    }
    obj = MBModelCreate(0x3A, NULL);
    func_800461B4_main(obj->omObj1->model[0]);
    if (D_8011EBD0_w02 == NULL) {
        D_8011EBD0_w02 = obj;
    }
    D_8011EBD8_w02[arg0] = obj;
    obj->flags |= 2;
    HuVecCopyXYZ(&obj->scale, 0.6f, 0.6f, 0.6f);
    obj->velocity.x = 10.0f;
    D_8011EBF8_w02[arg0] = func_800EDB98_shared_board(obj, 6.0f, 2.0f);
    HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011C74C_w02[arg0])->coords);
    func_800D771C_shared_board(0xB, obj, D_8011C704_w02[arg0][0], D_8011C704_w02[arg0][1]);
}

void func_80107D24_w02(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_8011EBF8_w02[i] != NULL) {
            omDelPrcObj(D_8011EBF8_w02[i]);
            D_8011EBF8_w02[i] = NULL;
        }
    }
}

extern s16 D_8011C75C_w02[];
void func_80107D24_w02(void);

void func_80107D88_w02(void) {
    s32 i;

    D_8011EBD0_w02 = NULL;
    for (i = 0; i < 8; i++) {
        D_8011EBD8_w02[i] = NULL;
        D_8011EBF8_w02[i] = NULL;
        MBKinokoEffKillHookSet(func_80107D24_w02);
        if (GWBoardFlagCheck(D_8011C75C_w02[i]) == 0) {
            func_80107BFC_w02(i);
        }
    }
}

void func_80107E34_w02(s16 arg0) {
    Object *obj;

    if (D_8011EC40_w02[arg0] != NULL) {
        return;
    }
    if (D_8011EC3C_w02 == NULL) {
        obj = MBModelCreate(0xA, NULL);
        func_8001FA68_main(obj->omObj1->model[0]);
        func_8001FA68_main(obj->omObj2->model[0]);
        D_8011EC3C_w02 = obj;
    } else {
        obj = MBModelLinkCreate(D_8011EC3C_w02);
    }
    MBModelDispOff(obj);
    D_8011EC40_w02[arg0] = obj;
    obj->flags |= 2;
    obj->velocity.x = 15.0f;
    HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011C76C_w02[arg0])->coords);
    func_800D771C_shared_board(0xA, obj, D_8011C724_w02[arg0][0], D_8011C724_w02[arg0][1]);
}

void func_80107F54_w02(void) {
    s32 i;

    D_8011EC3C_w02 = 0;
    for (i = 0; i < 1; i++) {
        D_8011EC40_w02[i] = 0;
        func_80107E34_w02(i);
    }
}

void func_80107FB0_w02(void) {
    s32 count;
    s32 i;
    s32 bank;

    for (bank = 0; bank < 2; bank++) {
        count = (GwSystem.bank_coins + 9) / 10;
        if (count > 5) {
            count = 5;
        }
        for (i = 0; i < count; i++) {
            MBModelDispOn(D_8011EC48_w02[(bank * 5) + i]);
        }
        for (; i < 5; i++) {
            MBModelDispOff(D_8011EC48_w02[(bank * 5) + i]);
        }
    }
}

void func_801080AC_w02(s16 arg0) {
    Object *obj;

    if (D_8011EC48_w02[arg0] != NULL) {
        return;
    }
    if (D_8011EC44_w02 == NULL) {
        obj = MBModelCreate(0x1E, NULL);
        MBModelTempAllocFree(obj);
        D_8011EC44_w02 = obj;
    } else {
        obj = MBModelLinkCreate(D_8011EC44_w02);
    }
    D_8011EC48_w02[arg0] = obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011C770_w02[arg0 / 5])->coords);
    HuVecAdd(&obj->coords, &D_8011C774_w02[arg0 % 5], &obj->coords);
    obj->omObj1->rot.x = D_8011C7B0_w02[arg0 % 5].x;
    obj->omObj1->rot.z = D_8011C7B0_w02[arg0 % 5].z;
    MBModelDispOff(obj);
}

void func_80108218_w02(void) {
    s32 i;

    D_8011EC44_w02 = NULL;
    for (i = 0; i < 10; i++) {
        D_8011EC48_w02[i] = NULL;
        func_801080AC_w02(i);
    }
    func_80107FB0_w02();
}

void func_80108280_w02(s16 arg0) {
    Object *obj;
    SpaceData *space;
    char pad[4];

    if (D_8011EC74_w02[arg0] == NULL) {
        if (D_8011EC70_w02 == NULL) {
            obj = MBModelCreate(D_8011C7F1_w02[GwSystem.current_board_index][0],
                                D_8011C82C_w02[GwSystem.current_board_index]);
            MBModelTempAllocFree(obj);
            D_8011EC70_w02 = obj;
        } else {
            obj = MBModelLinkCreate(D_8011EC70_w02);
        }
        D_8011EC74_w02[arg0] = obj;
        obj->flags |= 2;
        func_8001C814_main(obj->omObj1->model[0], 2, 1);
        HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011C7EC_w02[arg0])->coords);

        space = MBMasuGet(D_8011C744_w02[arg0][0]);
        MBVecDirGet(&MBMasuGet(D_8011C744_w02[arg0][1])->coords,
                    &space->coords, &obj->rot);
        func_800D771C_shared_board(0xC, obj,
                                   D_8011C73C_w02[arg0][0],
                                   D_8011C73C_w02[arg0][1]);
    }
}

void func_801083EC_w02(void) {
    s32 i;

    D_8011EC70_w02 = NULL;
    for (i = 0; i < 2; i++) {
        D_8011EC74_w02[i] = 0;
        func_80108280_w02(i);
    }
}

void func_8010844C_w02(void) {
    HuPrcSleep(D_8011C88C_w02[GwSystem.current_board_index]);
    HuAudFXPlay((s16)D_8011C868_w02[GwSystem.current_board_index]);
    omDelPrcObj(NULL);
}

void func_801084A8_w02(s32 arg0, s32 arg1) {
    MBMotionSet(D_8011EC74_w02[arg0], (arg1 - 1), 0);
    func_8001C814_main(D_8011EC74_w02[arg0]->omObj1->model[0], 5, 0);

    if (D_8011C844_w02[GwSystem.current_board_index] != -1) {
        HuAudFXPlay(D_8011C844_w02[GwSystem.current_board_index]);
    }

    if (D_8011C868_w02[GwSystem.current_board_index] != -1) {
        omAddPrcObj(func_8010844C_w02, 0x1000U, 0, 0);
    }
}

void func_80108570_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    s32 temp_s0 = (s32)HuPrcCurrentGet()->user_data;
    s32 sleepTime;

    switch (system->walk_speed) {
        case 0:
            HuPrcSleep(5);
            break;
        case 1:
            HuPrcSleep(10);
            break;
        default:
            HuPrcSleep(15);
            break;
    }

    func_8001C814_main(D_8011EC74_w02[temp_s0]->omObj1->model[0], 1, 4);

    if (D_8011C8B0_w02[GwSystem.current_board_index] != -1) {
        HuAudFXPlay(D_8011C8B0_w02[GwSystem.current_board_index]);
    }

    omDelPrcObj(NULL);
}

void func_80108620_w02(s32 arg0) {
    Process *process = omAddPrcObj(func_80108570_w02, 0x1000, 0, 0);

    process->user_data = (void *)arg0;
}

void func_8010865C_w02(void) {
    s32 i;

    D_8011EC70_w02 = NULL;
    for (i = 0; i < 2; i++) {
        func_800D7790_shared_board(8, &MBMasuGet(D_8011C8D4_w02[i])->coords, D_8011C72C_w02[i][0], D_8011C72C_w02[i][1]);
    }
}

void func_801086DC_w02(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_800D7790_shared_board(9, &MBMasuGet(D_8011C8D8_w02[i])->coords, D_8011C734_w02[i][0], D_8011C734_w02[i][1]);
    }
}

void func_80108754_w02(void) {
    Object *temp_v0;
    SpaceData *temp_s1;

    temp_s1 = MBMasuGet(0x81);
    temp_v0 = MBModelFileCreate(0x13016D, -1, 0.8f, 0.0f, NULL);
    MBModelTempAllocFree(temp_v0);
    D_8011C8DC_w02 = temp_v0;
    temp_v0->flags |= 2;
    temp_v0->rot.x = sindf(-138.0f);
    temp_v0->rot.z = cosdf(-138.0f);
    HuVecCopy3F(&temp_v0->coords, &temp_s1->coords);
}

void func_801087F8_w02(void) {
    Object *temp_v0;
    SpaceData *temp_s1;

    temp_s1 = MBMasuGet(0x7B);
    temp_v0 = MBModelFileCreate(0x13016B, -1, 1.0f, 0.0f, NULL);
    MBModelTempAllocFree(temp_v0);
    D_8011C8E0_w02 = temp_v0;
    temp_v0->flags |= 2;
    HuVecCopy3F(&temp_v0->coords, &temp_s1->coords);
}

void func_80108870_w02(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if ((GwSystem.boardData.halfWordBytes[0] >> i) & 1) {
            MBModelDispOn((Object *)D_8011EC80_w02[i]);
        } else {
            MBModelDispOff((Object *)D_8011EC80_w02[i]);
        }
    }
}

extern s16 D_8011C8E4_w02[];

void func_801088EC_w02(s16 index) {
    Object *obj;

    if (D_8011EC80_w02[index] == 0) {
        obj = MBModelFileCreate(0x13016C, -1, 1.0f, 0.0f, NULL);
        MBModelTempAllocFree(obj);
        D_8011EC80_w02[index] = (s32)obj;
        obj->flags |= 2;
        HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011C8E4_w02[index])->coords);
        obj->coords.x -= 4.0f;
        obj->coords.z -= 2.0f;
    }
}

void func_801089C0_w02(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_8011EC80_w02[i] = 0;
        func_801088EC_w02(i);
    }
    func_80108870_w02();
}

s32 func_80108A20_w02(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        count += (GwSystem.boardData.halfWordBytes[0] >> i) & 1;
    }
    return count >= 3;
}

void func_80108A58_w02(void) {
    MBMoveNextMasuSet(-1, 0, 0xF);
    MBMoveBackMasuSet(-1, 0, 0xF);
}

void func_80108A8C_w02(void) {
    func_80115FEC_w02(D_8011D070_w02, D_8011D084_w02, D_8011C994_w02);
    omDelPrcObj(NULL);
}

extern s16 D_8011D0B8_w02[3][3];
extern s32 D_8011D0CC_w02[];
extern void *D_8011CA3C_w02[];

void func_80108AC4_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x26 && !(player->rev & 0x80)) {
        MBMoveNextMasuSet(-1, 0, 0);
        player->rev &= ~1;
    } else {
        func_80115FEC_w02(D_8011D0B8_w02, D_8011D0CC_w02, D_8011CA3C_w02);
    }
}

void func_80108B6C_w02(void) {
    func_80115FEC_w02(D_8011D100_w02, D_8011D114_w02, D_8011CB8C_w02);
    omDelPrcObj(NULL);
}

extern s16 D_8011D148_w02[3][3];
extern s32 D_8011D15C_w02[];
extern void *D_8011CCA0_w02[];

void func_80108BA4_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x59 && !(player->rev & 0x80)) {
        MBMoveNextMasuSet(-1, 10, 0);
        player->rev &= ~1;
    } else {
        func_80115FEC_w02(D_8011D148_w02, D_8011D15C_w02, D_8011CCA0_w02);
    }
}

void func_80108C4C_w02(void) {
    func_80115FEC_w02(D_8011D190_w02, D_8011D1A4_w02, D_8011CDD8_w02);
}

void func_80108C7C_w02(void) {
    if ((MBPlayerGet(-1)->rev & 0x80) && mbWalkNum != 0) {
        func_80108C4C_w02();
    }
}

void func_80108CC0_w02(void) {
    func_80115FEC_w02(D_8011D1D8_w02, D_8011D1EC_w02, D_8011CE68_w02);
}

void func_80108CF0_w02(void) {
    if ((MBPlayerGet(-1)->rev & 0x80) && mbWalkNum != 0) {
        func_80108CC0_w02();
    }
}

void func_80108D34_w02(void) {
    func_80115FEC_w02(D_8011D220_w02, D_8011D234_w02, D_8011CEEC_w02);
}

void func_80108D64_w02(void) {
    if ((MBPlayerGet(-1)->rev & 0x80) && mbWalkNum != 0) {
        func_80108D34_w02();
    }
}

void func_80108DA8_w02(void) {
    func_80115FEC_w02(D_8011D268_w02, D_8011D27C_w02, D_8011CF58_w02);
}

void func_80108DD8_w02(void) {
    if ((MBPlayerGet(-1)->rev & 0x80) && mbWalkNum != 0) {
        func_80108DA8_w02();
    }
}

void func_80108E1C_w02(void) {
    func_80115FEC_w02(D_8011D2B0_w02, D_8011D2B8_w02, D_8011CFA0_w02);
}

void func_80108E4C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if ((player->rev & 0x80) && mbWalkNum != 0 && MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x67) {
        func_80108E1C_w02();
    } else if ((player->rev & 0x80) && MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x67) {
        MBMoveBackMasuSet(-1, 0, 16);
        MBMoveNextMasuSet(-1, 0, 14);
    } else if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x67) {
        MBMoveBackMasuSet(-1, 0, 14);
    }
}

void func_80108F8C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x12) {
        MBMoveNextMasuSet(-1, 4, 5);
    }
}

void func_80108FEC_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x23) {
        MBMoveNextMasuSet(-1, 0, 0x14);
    }
}

void func_8010904C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x24) {
        MBMoveNextMasuSet(-1, 0, 5);
    }
}

void func_801090AC_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x42) {
        MBMoveNextMasuSet(-1, 0, 0x14);
    }
}

void func_8010910C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 9) {
        MBMoveNextMasuSet(-1, 5, 0);
    }
}

void func_8010916C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x85) {
        MBMoveNextMasuSet(-1, 4, 5);
    }
}

void func_801091CC_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x28) {
        MBMoveNextMasuSet(-1, 2, 7);
    }
}

void func_8010922C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0xd) {
        MBMoveNextMasuSet(-1, 5, 0);
    }
}

void func_8010928C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x2b) {
        MBMoveNextMasuSet(-1, 5, 0);
    }
}

void func_801092EC_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x38) {
        MBMoveNextMasuSet(-1, 6, 0xb);
    }
}

void func_8010934C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x69) {
        MBMoveNextMasuSet(-1, 6, 0xb);
    }
}

void func_801093AC_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x5c) {
        MBMoveNextMasuSet(-1, 7, 0x12);
    }
}

void func_8010940C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x87) {
        MBMoveNextMasuSet(-1, 7, 0x16);
    }
}

void func_8010946C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x88) {
        MBMoveNextMasuSet(-1, 6, 5);
    }
}

void func_801094CC_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x50) {
        MBMoveNextMasuSet(-1, 7, 0x16);
    }
}

void func_8010952C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x56) {
        MBMoveNextMasuSet(-1, 5, 0);
    }
}

void func_8010958C_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x2a) {
        MBMoveNextMasuSet(-1, 5, 0);
    }
}

void func_801095EC_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0xc) {
        MBMoveNextMasuSet(-1, 5, 0);
    }
}

s32 func_8010964C_w02(s32 arg0) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_8011EA70_w02;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                var_s2 = 1;
                sp18[GwPlayer[i].pad] = 0x400;
            } else {
                func_8005FE54_main(mbDlgWinId, sp20[GwPlayer[i].pad]);
                sp18[GwPlayer[i].pad] = -1;
            }
        } else {
            sp18[GwPlayer[i].pad] = 0;
        }
    }

    if (var_s2 != 0) {
        func_8005B63C_main(mbDlgWinId, 2, 2);
        for (j = 0; var_s2 != 0; j++) {
            if (--var_s2 == 0) {
                sp18[GwPlayer[GwSystem.current_player_index].pad] = -0x8000;
            }
            if (j == 0) {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], func_800EDC40_shared_board());
            } else {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], 0x10);
            }
        }
    } else {
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
    }

    func_8005E1D8_main(mbDlgWinId, 0, 1);
}

void func_8010985C_w02(void) {
    GW_SYSTEM *loc;
    GW_PLAYER *player;
    s32 flag;
    s32 choice;
    void *prc;
    s16 sp18;
    s16 masuId;

    loc = &GwSystem;
    player = MBPlayerGet(GwSystem.current_player_index);
    flag = 1;

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) != 0x6A) {
        if (MBMasuLinkMasuIdGet(player->blink, player->bidx) != 0x6B) {
            if (MBItemFind(GwSystem.current_player_index, 1) != -1) {
                func_800DBEC0_shared_board(GwSystem.current_player_index);
                MBPlayerMotionSet(-1, -1, 2);
                sp18 = MBMasuLinkMasuIdGet(player->clink, player->cidx);
                switch (sp18) {
                    case 0x85:
                    case 0x86:
                        func_800ED20C_shared_board(-1, 8, 0x6A);
                        break;
                    default:
                        func_800ED20C_shared_board(-1, 8, 0x6B);
                        break;
                }
                HuPrcChildLink(HuPrcCurrentGet(), MBCameraZoomMotStart(1.6f));
                HuPrcChildWait();
                MBPlayerVibrate(-1, 1);

                while (1) {
                    MBDlgWinCreate(0x38, 0x4103);
                    choice = func_8010964C_w02(0);
                    MBDlgWinClose();
                    MBDlgWinKill();

                    switch (choice) {
                        case 0:
                            MBDlgWinExec(0x38, 0x4104);
                            GwPlayer[loc->current_player_index].itemNo[MBItemFind(loc->current_player_index, 1)] = -1;
                            MBItemRemoveEmpty(GwSystem.current_player_index);
                            MBStatusItemIconSprReinit(-1);
                            sp18 = MBMasuLinkMasuIdGet(player->clink, player->cidx);
                            switch (sp18) {
                                case 0x85:
                                    func_801084A8_w02(0, 0);
                                    break;
                                case 0x86:
                                    func_801084A8_w02(0, 1);
                                    break;
                                case 0x87:
                                    func_801084A8_w02(1, 0);
                                    break;
                                default:
                                    func_801084A8_w02(1, 1);
                                    break;
                            }
                            flag = 0;
                            prc = MBPlayerVibrateObjCreate(-1, 2, 5);
                            HuPrcSleep(0x14);
                            MBPlayerVibrateObjKill(prc);
                            break;
                        case 1:
                            MBDlgWinExec(0x38, 0x4105);
                            break;
                        case 2:
                            func_80106AB0_w02();
                            continue;
                        default:
                            break;
                    }
                    break;
                }

                func_800DB884_shared_board(loc->current_player_index);
                HuPrcChildLink(HuPrcCurrentGet(), MBCameraZoomMotStart(1.3f));
                HuPrcChildWait();
            } else {
                MBDlgWinExec(-1, 0x4106);
            }
        }
    }

    if (flag != 0) {
        masuId = MBMasuLinkMasuIdGet(player->clink, player->cidx);
        switch (masuId) {
            case 0x85:
                MBMoveNextMasuSet(-1, 3, 0);
                player->rev |= 1;
                break;
            case 0x86:
                MBMoveNextMasuSet(-1, 3, 4);
                player->rev &= ~1;
                break;
            case 0x87:
                MBMoveNextMasuSet(-1, 9, 0);
                player->rev |= 1;
                break;
            default:
                MBMoveNextMasuSet(-1, 9, 4);
                player->rev &= ~1;
                break;
        }
    }

    omDelPrcObj(NULL);
}

void func_80109C80_w02(void) {
}

void func_80109C88_w02(void) {
}

void func_80109C90_w02(void) {
}

s32 func_80109C98_w02(s32 arg0, s32 arg1) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_8011EA70_w02;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                switch (arg0) {
                    case 0:
                        var_s2 = func_800EF0D8_shared_board(0) + 1;
                        break;
                    case 1:
                        var_s2 = func_800EF0D8_shared_board(1) + 1;
                        break;
                    case 2:
                        var_s2 = arg1 + 1;
                        break;
                    default:
                        var_s2 = MBComTreeExec((void *)arg0) + 1;
                        break;
                }
                sp18[GwPlayer[i].pad] = 0x400;
            } else {
                func_8005FE54_main(mbDlgWinId, sp20[GwPlayer[i].pad]);
                sp18[GwPlayer[i].pad] = -1;
            }
        } else {
            sp18[GwPlayer[i].pad] = 0;
        }
    }

    if (var_s2 != 0) {
        func_8005B63C_main(mbDlgWinId, 2, 2);
        for (j = 0; var_s2 != 0; j++) {
            if (--var_s2 == 0) {
                sp18[GwPlayer[GwSystem.current_player_index].pad] = -0x8000;
            }
            if (j == 0) {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], func_800EDC40_shared_board());
            } else {
                func_8005F698_main(sp18[0], sp18[1], sp18[2], sp18[3], 5);
            }
        }
    } else {
        func_8005F744_main(sp18[0], sp18[1], sp18[2], sp18[3]);
    }

    return func_8005E1D8_main(mbDlgWinId, 0, 1);
}

void func_80109F1C_w02(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    s16 sp10[2];
    s16 temp_v0;

    func_80060394_main(1, sp10, arg1);
    temp_v0 = MBWinCreate(arg0, sp10, arg2);
    mbDlgWinId = temp_v0;
    func_8005B43C_main(temp_v0, arg1, -1, -1);
    func_80061388_main(temp_v0);
    func_800EBF98_shared_board(temp_v0, arg3);
    func_80061A5C_main(temp_v0, 0);
    func_8005F364_main(temp_v0);
}

void func_80109FD8_w02(void) {
    while (TRUE) {
        MBStatusItemAttrSet(GwSystem.current_player_index, MBItemSelNoGet(), 0x8000);
        HuPrcVSleep();
    }
}

void func_8010A018_w02(void) {
    GW_SYSTEM *loc;
    s16 spaceIdx;
    s16 choice;

    spaceIdx = MBMasuCurGet();
    loc = &GwSystem;
    spaceIdx = func_80105C30_w02(spaceIdx);
    if (spaceIdx == 1) {
        func_800DBEC0_shared_board(loc->current_player_index);
        MBPlayerMotionSet(-1, -1, 2);
        func_800ED20C_shared_board(-1, 8, func_801059D0_w02());
        HuPrcChildLink(HuPrcCurrentGet(), MBCameraZoomMotStart(1.6f));
        HuPrcChildWait();
        HuAudFXPlay(0x159);

        if (GwPlayer[loc->current_player_index].itemTurn != 0) {
            MBDlgWinInsertCreate(0x16, 0x4805, GwPlayer[loc->current_player_index].chr + 0x1C00, 0, 0, 0, 0);
            func_800EC9DC_shared_board();
            MBDlgWinClose();
            MBDlgWinKill();
        }

        if (GwPlayer[loc->current_player_index].star >= 99) {
            MBDlgWinExec(0x16, 0x4804);
        } else {
            if (GwPlayer[loc->current_player_index].coin >= 20) {
            purchaseMenu:
                MBDlgWinInsertCreate(0x16, 0x4800, GwPlayer[loc->current_player_index].chr + 0x1C00, 0, 0, 0, 0);
                choice = func_80109C98_w02(2, 0);
                MBDlgWinClose();
                MBDlgWinKill();

                switch (choice) {
                    case 0:
                        MBCoinChangeCreate(loc->current_player_index, -20);
                        MBCoinTakeCreate(loc->current_player_index, -20);
                        HuPrcSleep(30);
                        MBDlgWinExec(0x16, 0x4802);
                        if (D_800A12D0_main != 0) {
                            func_8004A950_main();
                            func_800039A4_main(D_800C9930_main, 60);
                            D_800C9930_main = -1;
                        } else {
                            HuAudSeqFadeOut(0x5A);
                        }
                        func_80106A3C_w02(D_8011EBD0_w02);
                        HuPrcSleep(30);
                        func_800EDA58_shared_board();
                        func_800FF7F0_shared_board(2);
                        func_80109C88_w02();
                        return;
                    case 1:
                        if (D_800A12D0_main != 0) {
                            func_800039A4_main(D_800C9930_main, 60);
                            func_80003310_main(D_800CE198_main);
                            func_8004A670_main(0);
                            func_8004A72C_main(0x5A);
                            D_800C9930_main = -1;
                        }
                        MBDlgWinExec(0x16, 0x4803);
                        func_800DB884_shared_board(loc->current_player_index);
                        HuPrcChildLink(HuPrcCurrentGet(), MBCameraZoomMotStart(1.3f));
                        HuPrcChildWait();
                        func_80109C88_w02();
                        return;
                    case 2:
                        func_80106AB0_w02();
                        goto purchaseMenu;
                    default:
                        func_80109C88_w02();
                        return;
                }
            } else {
                MBDlgWinExec(0x16, 0x4801);
            }
        }

        if (D_800A12D0_main != 0) {
            func_800039A4_main(D_800C9930_main, 60);
            func_80003310_main(D_800CE198_main);
            func_8004A670_main(0);
            func_8004A72C_main(0x5A);
            D_800C9930_main = -1;
        }

        func_800DB884_shared_board(loc->current_player_index);
        HuPrcChildLink(HuPrcCurrentGet(), MBCameraZoomMotStart(1.3f));
        HuPrcChildWait();
    }

    func_80109C88_w02();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/w02/335610", D_8011EA74_w02);

void func_8010A3C4_w02(void) {
    Object *model;
    Object *effectModel;
    SpaceData *spaceA;
    SpaceData *spaceB;
    GW_SYSTEM *sys;
    Vec *vec;
    s16 mgId;
    s32 choice;
    s32 flag;
    f32 angle;
    f32 speed;
    f32 scaleK;
    f32 scaleBase;
    f32 scaleStep;
    f32 scaleLimit;
    f32 sp38;
    char sp20[0x10];
    char sp30[0x10];
    Vec sp40;

    flag = 0;
    mgId = MBMasuCurGet();
    sys = &GwSystem;
    spaceA = NULL;
    spaceB = NULL;
    if (func_800DCD9C_shared_board(sys->current_player_index) <= 0) {
        MBPlayerVibrate(-1, 3);
    }
    MBPlayerMotionSet(-1, -1, 2);

    switch (mgId) {
        case 0x21:
            func_800ED20C_shared_board(-1, 8, 0x6E);
            spaceA = MBMasuGet(0x6E);
            spaceB = MBMasuGet(0x21);
            break;
        case 0x4B:
            func_800ED20C_shared_board(-1, 8, 0x70);
            spaceA = MBMasuGet(0x70);
            spaceB = MBMasuGet(0x4B);
            break;
    }

    HuPrcSleep(8);
    if (func_800DCD9C_shared_board(sys->current_player_index) > 0) {
        func_800DBEC0_shared_board(sys->current_player_index);
    }
    HuAudFXPlay(0x114);

    model = MBModelCreate(0x32, NULL);
    MBModelTempAllocFree(model);
    vec = &sp40;
    HuVecSubtract(vec, &spaceB->coords, &spaceA->coords);
    MBVecNormalize(vec);
    HuVecCopy3F(&model->rot, vec);
    model->scale.y = 0.0f;
    HuVecCopy3F(&model->coords, &spaceA->coords);
    MBMotionSet(model, -1, 1);
    func_800D9A40_shared_board(model);

    effectModel = MBModelCreate(0x35, D_8011D42C_w02);
    MBModelTempAllocFree(effectModel);
    HuVecCopy3F(&effectModel->rot, vec);
    HuVecCopy3F(&effectModel->coords, &spaceA->coords);
    effectModel->scale.y = effectModel->scale.x = effectModel->scale.z = 1.2f;
    MBModelDispOff(effectModel);

    speed = 1.0f / sindf(50.0f);
    angle = 0.0f;
    scaleK = 0.2f;
    scaleBase = 0.8f;
    scaleStep = 11.25f;
    scaleLimit = 90.0f;
    for (; angle < scaleLimit; angle += scaleStep) {
        model->scale.y = sindf(angle) * speed;
        sp38 = sindf(angle) * speed;
        model->scale.x = sp38 * scaleK + scaleBase;
        sp38 = sindf(angle) * speed;
        model->scale.z = sp38 * scaleK + scaleBase;
        HuPrcVSleep();
    }

    if (50.0f < angle) {
        scaleK = 0.2f;
        scaleBase = 0.8f;
        scaleStep = 11.25f;
        do {
            model->scale.y = sindf(angle) * speed;
            sp38 = sindf(angle) * speed;
            model->scale.x = sp38 * scaleK + scaleBase;
            sp38 = sindf(angle) * speed;
            model->scale.z = sp38 * scaleK + scaleBase;
            HuPrcVSleep();
            angle -= scaleStep;
        } while (50.0f < angle);
    }

    model->scale.z = model->scale.x = model->scale.y = 1.0f;
    func_800D9A40_shared_board(effectModel);

    if (MBItemFind(-1, 0xF) != -1) {
    dialogLoop:
        MBDlgWinInsertCreate(-1, 0x3A1D, 0, 0, 0, 0, 0);
        choice = func_80109C98_w02((s32)D_8011D414_w02, 0);
        MBDlgWinClose();
        MBDlgWinKill();
        switch (choice) {
            case 0:
                flag = 1;
                break;
            case 2:
                func_80106AB0_w02();
                goto dialogLoop;
        }
    }

    MBMotionSet(model, -1, 0);
    func_8001C92C_main(model->omObj1->model[0], 1.2f);
    while (MBMotionCheck(model) == 0) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x259);
    MBMotionSet(effectModel, 0, 0);
    while (MBMotionCheck(effectModel) == 0) {
        HuPrcVSleep();
    }
    MBMotionSet(effectModel, -1, 2);

    if (flag != 0) {
        sprintf(sp20, D_8011EA74_w02, GwSystem.bank_coins);
        if (GwSystem.bank_coins != 0) {
            MBDlgWinInsertCreate(2, 0x3A1E, (s32)sp20, 0, 0, 0, 0);
        } else {
            MBDlgWinInsertCreate(2, 0x3A1F, 0, 0, 0, 0, 0);
        }
        func_800EC9DC_shared_board();
        MBDlgWinClose();
        MBDlgWinKill();

        if (GwSystem.bank_coins != 0) {
            mbItemBtnF = 0;
            func_80112B10_w02();
            mbItemBtnF = 1;
        } else {
            MBDlgWinInsertCreate(2, 0x3A21, 0, 0, 0, 0, 0);
            func_800EC9DC_shared_board();
            MBDlgWinClose();
            MBDlgWinKill();
            GwPlayer[sys->current_player_index].itemNo[MBItemFind(-1, 0xF)] = -1;
            MBItemRemoveEmpty(sys->current_player_index);
            MBStatusItemIconSprReinit(sys->current_player_index);
        }

        if (func_800DCD9C_shared_board(sys->current_player_index) > 0) {
            func_800DB884_shared_board(sys->current_player_index);
        }
    } else {
        if (func_800DCD9C_shared_board(sys->current_player_index) > 0) {
            if ((GwPlayer[sys->current_player_index].coin != 0) && (GwPlayer[sys->current_player_index].coin < 5)) {
                sprintf(sp20, D_8011EA74_w02, GwPlayer[sys->current_player_index].coin);
                sprintf(sp30, D_8011EA74_w02, GwSystem.bank_coins + GwPlayer[sys->current_player_index].coin);
                MBDlgWinInsertCreate(2, 0x1201, (s32)sp20, (s32)sp30, 0, 0, 0);
                MBDlgWinClose();
                GwSystem.bank_coins += GwPlayer[sys->current_player_index].coin;
                func_80107FB0_w02();
                MBCoinChangeCreate(sys->current_player_index, -GwPlayer[sys->current_player_index].coin);
                MBCoinTakeCreate(sys->current_player_index, -GwPlayer[sys->current_player_index].coin);
                HuPrcSleep(30);
                func_800EC6A8_shared_board();
            } else if (GwPlayer[sys->current_player_index].coin == 0) {
                sprintf(sp20, D_8011EA74_w02, GwSystem.bank_coins);
                MBDlgWinInsertCreate(2, 0x1202, (s32)sp20, 0, 0, 0, 0);
            } else {
                sprintf(sp20, D_8011EA74_w02, GwSystem.bank_coins + 5);
                MBDlgWinInsertCreate(2, 0x1200, (s32)sp20, 0, 0, 0, 0);
                MBDlgWinClose();
                GwSystem.bank_coins += 5;
                func_80107FB0_w02();
                MBCoinChangeCreate(sys->current_player_index, -5);
                MBCoinTakeCreate(sys->current_player_index, -5);
                HuPrcSleep(30);
                func_800EC6A8_shared_board();
            }
            func_800EC9DC_shared_board();
            MBDlgWinClose();
            MBDlgWinKill();
            func_800DB884_shared_board(sys->current_player_index);
            HuPrcSleep(10);
        } else {
            if (GwSystem.bank_coins != 0) {
                sprintf(sp20, D_8011EA74_w02, GwSystem.bank_coins);
                MBDlgWinInsertCreate(2, 0x1203, (s32)sp20, 0, 0, 0, 0);
                func_800EC9DC_shared_board();
                MBDlgWinClose();
                MBCoinChangeCreate(sys->current_player_index, GwSystem.bank_coins);
                MBCoinTakeCreate(sys->current_player_index, GwSystem.bank_coins);
                GwSystem.bank_coins = 0;
                func_80107FB0_w02();
                MBVecForwardSet(&MBPlayerGet(-1)->player_obj->rot);
                MBPlayerMotionSet(-1, 5, 0);
                func_8004ACE0_main(0x274, sys->current_player_index);
                HuPrcSleep(30);
                MBPlayerMotionSet(-1, -1, 2);
                func_800EC6A8_shared_board();
                func_800EC9DC_shared_board();
                MBDlgWinClose();
                MBDlgWinKill();
            } else {
                MBDlgWinExec(2, 0x1204);
            }
        }
    }

    HuAudFXPlay(0x115);
    MBMotionSet(model, -1, 4);
    func_8001C92C_main(model->omObj1->model[0], 1.2f);
    func_8001C6A8_main(
        model->omObj1->model[0], D_800CCF58_main[HmfModelData[model->omObj1->model[0]].unk02].unk02);
    while (func_800D9E80_shared_board(model) == 0) {
        HuPrcVSleep();
    }
    MBModelDispOff(effectModel);

    speed = 1.0f / sindf(50.0f);
    angle = 50.0f;
    scaleK = 0.2f;
    scaleBase = 0.8f;
    scaleStep = 11.25f;
    scaleLimit = 90.0f;
    for (; angle < scaleLimit; angle += scaleStep) {
        model->scale.y = sindf(angle) * speed;
        sp38 = sindf(angle) * speed;
        model->scale.x = sp38 * scaleK + scaleBase;
        sp38 = sindf(angle) * speed;
        model->scale.z = sp38 * scaleK + scaleBase;
        HuPrcVSleep();
    }

    angle = 90.0f;
    scaleK = 0.2f;
    scaleBase = 0.8f;
    scaleStep = 11.25f;
    scaleLimit = 0.0f;
    for (; scaleLimit < angle; angle -= scaleStep) {
        model->scale.y = sindf(angle) * speed;
        sp38 = sindf(angle) * speed;
        model->scale.x = sp38 * scaleK + scaleBase;
        sp38 = sindf(angle) * speed;
        model->scale.z = sp38 * scaleK + scaleBase;
        HuPrcVSleep();
    }

    model->scale.y = 0;
    model->scale.x = 0;
    model->scale.z = 0;
    MBModelKill(model);
    MBModelKill(effectModel);
    func_80109C80_w02();
}

s32 func_8010AF00_w02(s32 arg0) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (D_8011EC98_w02[i] != 0) {
            if (D_8011D45C_w02[D_8011EC90_w02]
                              [D_8011EC94_w02][i] == arg0) {
                return i;
            }
        }
    }
    return -1;
}

s32 func_8010AF88_w02(void) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (D_8011D45C_w02[D_8011EC90_w02]
                          [D_8011EC94_w02][i] == -1) {
            break;
        }
    }
    return i;
}

void func_8010AFF0_w02(void) {
    s32 sprite = (s32)HuPrcCurrentGet()->user_data;
    f32 angle;
    f32 scaleX;

    MBPlayerGet(GwSystem.current_player_index);
    MBPlayerVibrate(-1, 2);
    HuAudFXPlay(0x15A);
    for (angle = 0.0f; angle < 180.0f; angle += 20.0f) {
        scaleX = sindf(angle) * 1.5f + 1.0f;
        HuSprScaleSet(sprite, 0, scaleX, 1.0f - sindf(angle) * 0.5f);
        HuPrcVSleep();
    }
    for (; angle < 360.0f; angle += 20.0f) {
        scaleX = sindf(angle) * 0.5f + 1.0f;
        HuSprScaleSet(sprite, 0, scaleX, 1.0f - sindf(angle) * 0.25f);
        HuPrcVSleep();
    }
    HuSprScaleSet(sprite, 0, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010B1C8_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    SpaceData *spaceA;
    SpaceData *spaceB;
    Object *model;
    Object *playerObj;
    Unk3 *helpWin;
    void *data;
    Process *prc;
    u8 enabled[9];
    u8 itemFlags[6][4];
    Vec sp48;
    s32 dlgWin;
    s16 shopIdx;
    s32 flag2;
    s32 id;
    s32 slot;
    s32 row;
    s32 row2;
    s32 sel;
    s32 choice;
    s32 count;
    s32 item;
    s8 *itemPtr;
    s8(*shopTable)[5][7];
    s8(*shopItems)[7];
    s32 timer;
    s32 randVal;
    s32 i;
    s32 j;
    s32 grp;
    s32 grp2;
    s16 spriteId;
    s32 spriteId2;
    s16 sprY;
    s16 masuId;
    s16 camMasu;
    GW_PLAYER *player;
    Object *effectModel;
    f32 angle;
    f32 speed;
    f32 scaleK;
    f32 scaleBase;
    f32 scaleStep;
    f32 scaleLimit;
    f32 sp38;
    f32 scale;
    player = MBPlayerGet(-1);
    spaceA = NULL;
    spaceB = NULL;
    model = NULL;
    effectModel = NULL;
    MBPlayerMotionSet(-1, -1, 2);

    masuId = MBMasuLinkMasuIdGet(player->clink, player->cidx);
    switch (masuId) {
        case 0x73:
            camMasu = 0x6C;
            spaceA = MBMasuGet(0x6C);
            spaceB = MBMasuGet(0x73);
            D_8011D594_w02 = 0;
            break;
        case 0x69:
            camMasu = 0x6D;
            spaceA = MBMasuGet(0x6D);
            spaceB = MBMasuGet(0x69);
            D_8011D594_w02 = 1;
            break;
        default:
            camMasu = -1;
            break;
    }

    if (camMasu != -1) {
        func_800ED20C_shared_board(-1, 8, camMasu);
        HuPrcSleep(8);
    }
    func_800DBEC0_shared_board(system->current_player_index);

    switch (GwSystem.forceShopHost) {
        case 0:
            shopIdx = !MBRandCheck100(0x42);
            break;
        case 1:
            shopIdx = 0;
            break;
        default:
            shopIdx = 1;
            break;
    }

    dlgWin = 3;
    if (shopIdx != 0) {
        dlgWin = 5;
    }

    if (camMasu != -1) {
        flag2 = (shopIdx << 1) >> 1;
        id = (-shopIdx & 0x31) | 0x30;
        HuAudFXPlay(0x114);
        model = MBModelCreate(id, NULL);
        MBModelTempAllocFree(model);
        HuVecSubtract(&sp48, &spaceB->coords, &spaceA->coords);
        MBVecNormalize(&sp48);
        HuVecCopy3F(&model->rot, &sp48);
        model->scale.y = 0.0f;
        MBMotionSet(model, -1, 1);
        func_800D9A40_shared_board(model);
        HuVecCopy3F(&model->coords, &spaceA->coords);

        if (flag2 != 0) {
            effectModel = MBModelCreate(0x39, D_8011D58C_w02);
        } else {
            effectModel = MBModelCreate(0x1B, D_8011D584_w02);
        }
        MBModelTempAllocFree(effectModel);
        HuVecCopy3F(&effectModel->rot, &sp48);
        HuVecCopy3F(&effectModel->coords, &spaceA->coords);
        effectModel->scale.y = effectModel->scale.x = effectModel->scale.z = 1.2f;
        MBModelDispOff(effectModel);

        speed = 1.0f / sindf(50.0f);
        angle = 0.0f;
        scaleK = 0.2f;
        scaleBase = 0.8f;
        scaleStep = 11.25f;
        scaleLimit = 90.0f;
        for (; angle < scaleLimit; angle += scaleStep) {
            model->scale.y = sindf(angle) * speed;
            sp38 = sindf(angle) * speed;
            model->scale.x = sp38 * scaleK + scaleBase;
            sp38 = sindf(angle) * speed;
            model->scale.z = sp38 * scaleK + scaleBase;
            HuPrcVSleep();
        }

        for (; 50.0f < angle; angle -= scaleStep) {
            scaleK = 0.2f;
            scaleBase = 0.8f;
            scaleStep = 11.25f;
            model->scale.y = sindf(angle) * speed;
            sp38 = sindf(angle) * speed;
            model->scale.x = sp38 * scaleK + scaleBase;
            sp38 = sindf(angle) * speed;
            model->scale.z = sp38 * scaleK + scaleBase;
            HuPrcVSleep();
        }

        model->scale.y = model->scale.x = model->scale.z = 1.0f;
        func_800D9A40_shared_board(effectModel);
        MBMotionSet(model, -1, 0);
        func_8001C92C_main(model->omObj1->model[0], 1.2f);
        while (MBMotionCheck(model) == 0) {
            HuPrcVSleep();
        }
        MBMotionSet(effectModel, 0, 0);

        if (shopIdx != 0) {
            HuAudFXPlay(0x2A0);
        } else {
            if (GwPlayer[system->current_player_index].coin < 5 || MBItemFindEmpty(system->current_player_index) == -1) {
                HuAudFXPlay(0x29A);
            } else if (system->current_turn != system->total_turns) {
                HuAudFXPlay(0x298);
            } else {
                HuAudFXPlay(0x29A);
            }
        }

        while (MBMotionCheck(effectModel) == 0) {
            HuPrcVSleep();
        }
        MBMotionSet(effectModel, -1, 2);
    }

    if (system->current_turn == system->total_turns) {
        MBDlgWinExec(dlgWin, D_8011D574_w02[shopIdx]);
        goto end;
    }
    if (MBItemFindEmpty(system->current_player_index) == -1) {
        MBDlgWinExec(dlgWin, D_8011D56C_w02[shopIdx]);
        goto end;
    }
    if (GwPlayer[system->current_player_index].coin < 5) {
        MBDlgWinExec(dlgWin, D_8011D564_w02[shopIdx]);
        goto end;
    }

itemSelect:
    MBDlgWinCreate(dlgWin, D_8011D55C_w02[shopIdx]);
    choice = func_80106F58_w02();
    MBDlgWinClose();
    MBDlgWinKill();

    switch (choice) {
        case 0:

        restart:
            i = BoardGetTurnTier(-1);
            row = D_8011D444_w02[shopIdx][i][BoardPlayerRankCalc(system->current_player_index)];
            count = 0;
            for (j = 0; j < 7; j++) {
                if (D_8011D45C_w02[shopIdx][row][j] == -1) {
                    continue;
                }
                if (D_8011D45C_w02[shopIdx][row][j] >= 6) {
                    break;
                }
                enabled[j] = 1;
                count++;
            }
            i = 0;
            for (; j < 7; j++, i++) {
                enabled[j] = 1;
                itemFlags[i][0] = 0;
                if (D_8011D45C_w02[shopIdx][row][j] == -1) {
                    continue;
                }
                if (D_80100F94_shared_board[D_8011D45C_w02[shopIdx][row][j]] >
                    GwPlayer[system->current_player_index].coin) {
                    enabled[j] = 0;
                    itemFlags[i][0] = 1;
                }
                itemFlags[i][1] = 0;
                count++;
            }
            for (; j < 9; j++) {
                enabled[j] = 1;
            }

            MBDlgWinInsertCreate(dlgWin, D_8011D534_w02[row][slot = shopIdx], (s32)itemFlags[0],
                                 (s32)itemFlags[1], (s32)itemFlags[2], (s32)itemFlags[3], (s32)itemFlags[4]);
            func_800ECAA8_shared_board(0);
            D_8011EC90_w02 = slot;
            D_8011EC94_w02 = row;
            D_8011EC98_w02 = enabled;
            sel = func_80106CC4_w02(enabled);
            MBDlgWinClose();
            MBDlgWinKill();

            if (sel == count) {
                mbItemBtnF = 0;
                MBItemSelNoClear();
                MBItemDescExec(system->current_player_index);
                mbItemBtnF = 1;
                goto restart;
            }
            if (sel == count + 1 || sel == -1) {
                goto itemSelect;
            }

            playerObj = player->player_obj;
            i = shopIdx;
            shopTable = D_8011D45C_w02;
            shopItems = shopTable[i];
            itemPtr = (s8 *)(row * 7);
            itemPtr += (s32)shopItems;
            itemPtr += sel;
            MBCoinChangeCreate(system->current_player_index, -D_80100F94_shared_board[*itemPtr]);
            MBCoinTakeCreate(system->current_player_index, -D_80100F94_shared_board[*itemPtr]);
            HuPrcSleep(30);

            if (*itemPtr == 0x13) {
                item = i + 0x13;
            } else {
                GwPlayer[system->current_player_index].itemNo[MBItemFindEmpty(system->current_player_index)] =
                    D_8011D45C_w02[shopIdx][row][sel];
                item = D_8011D45C_w02[shopIdx][row][sel];
            }

            grp = HuSprGrpCreate(1, 5);
            i = 0;
            data = DataRead(D_8010197C_shared_board[item]);
            spriteId = func_80055810_main(data);
            DataClose(data);
            func_80055024_main(grp, 0, spriteId, 0);
            HuSprPriSet(grp, 0, 0xA);
            func_800550F4_main(grp, 0, 0);
            HuSprAttrSet(grp, 0, 0x180C);
            func_80054904_main(grp, 0, 0xA0, 0x5A);
            func_80055458_main(grp, 0, 0);
            MBVecForwardSet(&sp48);
            func_800ED128_shared_board(&player->player_obj->rot, &sp48, &player->player_obj->rot, 0xA);
            HuAudFXPlay(0x19);
            for (; i < 10; i++) {
                func_80055458_main(grp, 0, i * 25);
                HuPrcVSleep();
            }
            func_80055458_main(grp, 0, 0x100);

            if (D_8011D45C_w02[shopIdx][row][sel] == 0x13) {
                while (MBItemFindEmpty(system->current_player_index) != -1) {
                    row2 = D_8011D4A4_w02[shopIdx][BoardGetTurnTier(-1)]
                                         [BoardPlayerRankCalc(system->current_player_index)];
                    randVal = MBRand(100.0f);
                    for (i = 0; i < 10; i++) {
                        if (randVal < D_8011D4BC_w02[shopIdx][row2][i]) {
                            break;
                        }
                    }
                    item = D_8011D520_w02[shopIdx][i];

                    if (camMasu != -1) {
                        helpWin = func_800E210C_shared_board(0x15, 0xA0, 1);
                    } else {
                        playerObj->flags |= 0x10;
                        helpWin = func_800E210C_shared_board(0x15, 0xA0, 0);
                    }
                    timer = 30;

                    if ((*(u16 *)((u8 *)D_800C9520_main + (GwPlayer[system->current_player_index].pad << 1)) & 0x8000) == 0) {
                        row = (s32)D_800C9520_main;
                        while (1) {
                            if (MBPlayerComCheck(-1) != 0) {
                                timer--;
                                if (timer == -1) {
                                    break;
                                }
                            }
                            HuPrcVSleep();
                            if (((u16 *)row)[GwPlayer[system->current_player_index].pad] & 0x8000) {
                                break;
                            }
                        }
                    }
                    MBHelpWinKill(helpWin);

                    MBPlayerMotionSet(system->current_player_index, 2, 0);
                    func_800EE688_shared_board(playerObj, 2.0f, -0.3f);
                    HuPrcSleep(5);
                    prc = omAddPrcObj(func_8010AFF0_w02, 0x4002, 0, 0);
                    prc->user_data = (void *)grp;
                    func_800EE6C0_shared_board(playerObj);
                    MBPlayerMotionSet(-1, -1, 2);

                    grp2 = HuSprGrpCreate(1, 5);
                    i = 0;
                    data = DataRead(D_8010197C_shared_board[item]);
                    spriteId2 = func_80055810_main(data);
                    DataClose(data);
                    func_80055024_main(grp2, 0, spriteId2, 0);
                    HuSprPriSet(grp2, 0, 0xB);
                    func_800550F4_main(grp2, 0, 0);
                    HuSprAttrSet(grp2, 0, 0x1000);
                    func_80054904_main(grp2, 0, 0xA0, 0x5A);
                    func_80055458_main(grp2, 0, 0);
                    MBVecForwardSet(&sp48);
                    func_800ED128_shared_board(&player->player_obj->rot, &sp48, &player->player_obj->rot, 0xA);

                    sprY = 0x5A;
                    scale = 0.0f;
                    do {
                        func_80054904_main(grp2, 0, 0xA0, sprY);
                        func_80055458_main(grp2, 0, i * 25);
                        HuSprScaleSet(grp2, 0, scale, scale);
                        i++;
                        HuPrcVSleep();
                        sprY -= 3;
                        scale += 0.1f;
                    } while (i < 10);
                    HuSprScaleSet(grp2, 0, 1.0f, 1.0f);
                    func_80055458_main(grp2, 0, 0x100);
                    HuPrcSleep(10);
                    GwPlayer[system->current_player_index].itemNo[MBItemFindEmpty(system->current_player_index)] = item;
                    HuSprGrpKill(grp2);
                    HuSprKill(spriteId2);
                }
                if (camMasu == -1) {
                    playerObj->flags &= ~0x10;
                }
            }

            HuPrcSleep(5);
            MBPlayerMotionSet(-1, 5, 0);
            HuPrcSleep(5);
            func_8004ACE0_main(0x274, system->current_player_index);
            HuPrcSleep(20);
            HuPrcVSleep();
            func_800F2388_shared_board(-1, -1, 0, 5, 2);
            HuPrcSleep(10);
            HuSprGrpKill(grp);
            HuSprKill(spriteId);
            break;
        case 1:
            MBDlgWinExec(dlgWin, D_8011D57C_w02[shopIdx]);
            break;
        case 2:
            if (camMasu == -1) {
                func_80106B38_w02();
                D_800CB99C_main = 1;
                func_80049FB8_main();
            } else {
                func_80106AB0_w02();
            }
            goto itemSelect;
    }

end:
    if (camMasu != -1) {
        HuAudFXPlay(0x115);
        MBMotionSet(model, -1, 4);
        func_8001C92C_main(model->omObj1->model[0], 1.2f);
        func_8001C6A8_main(
            model->omObj1->model[0], D_800CCF58_main[HmfModelData[model->omObj1->model[0]].unk02].unk02);
        while (func_800D9E80_shared_board(model) == 0) {
            HuPrcVSleep();
        }
        MBModelDispOff(effectModel);

        speed = 1.0f / sindf(50.0f);
        angle = 50.0f;
        scaleK = 0.2f;
        scaleBase = 0.8f;
        scaleStep = 11.25f;
        scaleLimit = 90.0f;
        for (; angle < scaleLimit; angle += scaleStep) {
            model->scale.y = sindf(angle) * speed;
            sp38 = sindf(angle) * speed;
            model->scale.x = sp38 * scaleK + scaleBase;
            sp38 = sindf(angle) * speed;
            model->scale.z = sp38 * scaleK + scaleBase;
            HuPrcVSleep();
        }

        angle = 90.0f;
        scaleK = 0.2f;
        scaleBase = 0.8f;
        scaleStep = 11.25f;
        scaleLimit = 0.0f;
        for (; scaleLimit < angle; angle -= scaleStep) {
            model->scale.y = sindf(angle) * speed;
            sp38 = sindf(angle) * speed;
            model->scale.x = sp38 * scaleK + scaleBase;
            sp38 = sindf(angle) * speed;
            model->scale.z = sp38 * scaleK + scaleBase;
            HuPrcVSleep();
        }

        model->scale.y = 0;
        model->scale.x = 0;
        model->scale.z = 0;
        MBModelKill(model);
        MBModelKill(effectModel);
    }
    func_800DB884_shared_board(system->current_player_index);
    HuPrcSleep(10);
}

void func_8010C47C_w02(Object *arg0) {
    s32 i;

    MBModelDispOn(arg0);

    for (i = 0; i < 256; i += 12, HuPrcVSleep()) {
        func_8001F9E4_main(arg0->omObj1->model[0], i);
        func_8001F9E4_main(arg0->omObj2->model[0], i);
    }
    func_8001F9E4_main(arg0->omObj1->model[0], 0xFF);
    func_8001F9E4_main(arg0->omObj2->model[0], 0xFF);
}

void func_8010C51C_w02(Object *arg0) {
    s32 i;

    for (i = 255; i >= 0; i -= 12, HuPrcVSleep()) {
        func_8001F9E4_main(arg0->omObj1->model[0], i);
        func_8001F9E4_main(arg0->omObj2->model[0], i);
    }

    func_8001F9E4_main(arg0->omObj1->model[0], 0);
    func_8001F9E4_main(arg0->omObj2->model[0], 0);
    MBModelDispOff(arg0);
}

s32 func_8010C5BC_w02(s32 playerIndex) {
    s32 hasRareItem = 0;
    s16 grp;
    void *data;
    s16 spriteId;
    s32 i;
    s32 duration;
    Process *process;

    grp = HuSprGrpCreate(1, 5);
    data = DataRead(0x13020E);
    spriteId = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(grp, 0, spriteId, 0);
    HuSprPriSet(grp, 0, 0xA);
    func_800550F4_main(grp, 0, 0);
    HuSprAttrSet(grp, 0, 0x1000);
    func_80054904_main(grp, 0, D_8011D5A8_w02[playerIndex].x,
                       D_8011D5A8_w02[playerIndex].y);
    func_80055458_main(grp, 0, 0);
    HuAudFXPlay(0x134);

    for (i = 0; i < 0x11; i++) {
        func_80054904_main(grp, 0,
                           (i * D_8011D5C8_w02[playerIndex].x) +
                               D_8011D5A8_w02[playerIndex].x,
                           (i * D_8011D5C8_w02[playerIndex].y) +
                               D_8011D5A8_w02[playerIndex].y);
        func_80055458_main(grp, 0, i << 4);
        HuPrcVSleep();
    }
    func_80055458_main(grp, 0, 0xFF);

    if (MBItemFind(playerIndex, 0xC) != -1) {
        hasRareItem = 1;
        process = omAddPrcObj(func_80112340_w02, 0x4002, 0, 0);
        process->user_data = (void *)playerIndex;
    }

    if (!hasRareItem) {
        GwPlayer[playerIndex].star--;
    }
    MBPlayerVibrate(playerIndex, 5);
    HuAudFXPlay(0x257);

    duration = hasRareItem ? 0x78 : 0x1E;
    for (i = 0; i < duration; i++) {
        func_80054904_main(grp, 0,
                           (D_8011D5C8_w02[playerIndex].x * 16.0f) +
                               D_8011D5A8_w02[playerIndex].x,
                           (D_8011D5C8_w02[playerIndex].y * 16.0f) +
                               D_8011D5A8_w02[playerIndex].y +
                               (sindf(i * 90) * 4.0f));
        HuPrcVSleep();
    }

    for (i = 0x10; i >= 0; i--) {
        func_80054904_main(grp, 0,
                           (i * D_8011D5C8_w02[playerIndex].x) +
                               D_8011D5A8_w02[playerIndex].x,
                           (i * D_8011D5C8_w02[playerIndex].y) +
                               D_8011D5A8_w02[playerIndex].y);
        func_80055458_main(grp, 0, i << 4);
        HuPrcVSleep();
    }
    HuSprGrpKill(grp);
    HuSprKill(spriteId);
    return !hasRareItem;
}

void func_8010CA04_w02(void) {
    func_800EC3E4_shared_board();
    omDelPrcObj(NULL);
}

s32 func_8010CA28_w02(s32 playerIndex) {
    s32 hasRareItem;
    s16 grp;
    void *data;
    s16 spriteId;
    s16 playerGrp;
    s16 playerSpriteId;
    s32 i;
    s32 state;
    s32 playerSpriteVisible;
    s16 delay;
    s32 angle;
    s32 attempts;
    void *dialog;
    Process *process;

    hasRareItem = 0;
    grp = HuSprGrpCreate(1, 5);
    data = DataRead(0x13020E);
    spriteId = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(grp, 0, spriteId, 0);
    HuSprPriSet(grp, 0, 0xA);
    func_800550F4_main(grp, 0, 0);
    HuSprAttrSet(grp, 0, 0x1000);
    func_80054904_main(grp, 0, D_8011D5A8_w02[playerIndex].x,
                       D_8011D5A8_w02[playerIndex].y);
    func_80055458_main(grp, 0, 0);

    {
        playerGrp = HuSprGrpCreate(1, 5);
        playerSpriteVisible = 0;
        data = DataRead(D_80101040_shared_board[GwPlayer[playerIndex].chr]);
        playerSpriteId = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(playerGrp, 0, playerSpriteId, 0);
        HuSprPriSet(playerGrp, 0, 0xA);
        func_800550F4_main(playerGrp, 0, 1);
        if (playerIndex & 1) {
            HuSprAttrSet(playerGrp, 0, 0x1001);
        } else {
            HuSprAttrSet(playerGrp, 0, 0x1000);
        }
        if (MBItemFind(playerIndex, 0xC) != -1) {
            HuSprAttrSet(playerGrp, 0, 0x8000);
        }
        func_80054904_main(playerGrp, 0,
                           D_8011D5A8_w02[playerIndex].x -
                               (D_8011D5C8_w02[playerIndex].x * 16.0f) - 8.0f,
                           D_8011D5A8_w02[playerIndex].y +
                               (D_8011D5C8_w02[playerIndex].y * 16.0f));
        func_80055458_main(playerGrp, 0, 0);
        HuAudFXPlay(0x133);

        for (i = 0; i < 0x11; i++) {
            func_80054904_main(grp, 0,
                               (i * D_8011D5C8_w02[playerIndex].x) +
                                   D_8011D5A8_w02[playerIndex].x,
                               (i * D_8011D5C8_w02[playerIndex].y) +
                                   D_8011D5A8_w02[playerIndex].y);
            func_80055458_main(grp, 0, i << 4);
            func_80055458_main(playerGrp, 0, i << 4);
            HuPrcVSleep();
        }
        func_80055458_main(grp, 0, 0xFF);
        func_80055458_main(playerGrp, 0, 0xFF);

        MBWinInsertOpen(MBItemFind(playerIndex, 0xC) == -1 ? 0x620E : 0x620F,
                        (char *)mbCharNameMesTbl[GwPlayer[playerIndex].chr], 0, 0, 0, 0);
        MBPlayerVibrate(playerIndex, 2);
        func_800EC3C0_shared_board(playerIndex);
        if (MBItemFind(playerIndex, 0xC) != -1) {
            omAddPrcObj(func_8010CA04_w02, 0x1000, 0, 0);
            HuPrcSleep(0x14);
        }

        attempts = 0;
        state = 0;
        if (MBItemFind(playerIndex, 0xC) != -1) {
            attempts = 1;
            hasRareItem = 1;
            process = omAddPrcObj(func_80112340_w02, 0x4002, 0, 0);
            process->user_data = (void *)playerIndex;
        }
        HuAudFXPlay(0x133);
        dialog = MBPlayerVibrateObjCreate(playerIndex, 3, 5);
        delay = MBRand(10.0f) + 1;
        i = 0;
        angle = 0;

        for (; i < 0x78; i++, delay--) {
            if (delay == 0) {
                HuAudFXPlay(0x257);
                delay = MBRand(15.0f) + 0x1E;
            }
            state -= !(state < 2);
            if (state == 0) {
                func_80054904_main(
                    grp, 0,
                    (D_8011D5C8_w02[playerIndex].x * 16.0f) +
                        D_8011D5A8_w02[playerIndex].x,
                    (D_8011D5C8_w02[playerIndex].y * 16.0f) +
                        D_8011D5A8_w02[playerIndex].y + (sindf(i * 90) * 2.0f));
            } else if (state == 9) {
                func_80054904_main(
                    grp, 0,
                    (D_8011D5C8_w02[playerIndex].x * 16.0f) +
                        D_8011D5A8_w02[playerIndex].x + (sindf(angle * 90) * 2.0f),
                    (D_8011D5C8_w02[playerIndex].y * 16.0f) +
                        D_8011D5A8_w02[playerIndex].y);
                func_80054904_main(
                    playerGrp, 0,
                    D_8011D5A8_w02[playerIndex].x - 8.0f +
                        (sindf(angle * 90) * 2.0f),
                    (D_8011D5C8_w02[playerIndex].y * 16.0f) +
                        D_8011D5A8_w02[playerIndex].y);
                angle++;
            }

            if (GwPlayer[playerIndex].stat & 1) {
                if (state == 0) {
                    goto tryInput;
                } else {
                    if (GwPlayer[playerIndex].cpu_difficulty == 0) {
                        if ((6 - MBRand(3.0f)) >= state) {
                            goto tryInput;
                        }
                    } else if (GwPlayer[playerIndex].cpu_difficulty == 1) {
                        if ((7 - MBRand(3.0f)) >= state) {
                            goto tryInput;
                        }
                    } else if (GwPlayer[playerIndex].cpu_difficulty == 2) {
                        if ((8 - MBRand(3.0f)) >= state) {
                            goto tryInput;
                        }
                    } else if ((9 - MBRand(2.0f)) >= state) {
                        goto tryInput;
                    }
                }
            } else if (D_800C9520_main[GwPlayer[playerIndex].pad] & 0x8000) {
            tryInput:
                if (!hasRareItem) {
                    attempts++;
                    state = 10;
                    if (!playerSpriteVisible) {
                        func_80055140_main(playerGrp, 0, 1, 0);
                        func_800550F4_main(playerGrp, 0, 1);
                        playerSpriteVisible = 1;
                        func_80054904_main(
                            playerGrp, 0, D_8011D5A8_w02[playerIndex].x - 8.0f,
                            (D_8011D5C8_w02[playerIndex].y * 16.0f) +
                                D_8011D5A8_w02[playerIndex].y);
                    }
                }
            }
            if ((state == 0) && (playerSpriteVisible == 1)) {
                func_80055140_main(playerGrp, 0, 0, 0);
                func_800550F4_main(playerGrp, 0, 1);
                playerSpriteVisible = 0;
                func_80054904_main(
                    playerGrp, 0,
                    D_8011D5A8_w02[playerIndex].x -
                        (D_8011D5C8_w02[playerIndex].x * 16.0f) - 8.0f,
                    (D_8011D5C8_w02[playerIndex].y * 16.0f) +
                        D_8011D5A8_w02[playerIndex].y);
            }
            HuPrcVSleep();
        }
    }

    MBPlayerVibrateObjKill(dialog);
    if (!hasRareItem) {
        omAddPrcObj(func_8010CA04_w02, 0x1000, 0, 0);
    }

    if (attempts == 0) {
        for (i = 0x10; i >= 0; i -= 2) {
            func_80054904_main(grp, 0,
                               (i * D_8011D5C8_w02[playerIndex].x) +
                                   D_8011D5A8_w02[playerIndex].x,
                               (i * D_8011D5C8_w02[playerIndex].y) +
                                   D_8011D5A8_w02[playerIndex].y);
            func_80055458_main(grp, 0, i << 4);
            func_80055458_main(playerGrp, 0, i << 4);
            HuPrcVSleep();
        }
    } else {
        for (i = 0x10; i >= -0x10; i -= 2) {
            func_80054904_main(grp, 0,
                               (i * D_8011D5C8_w02[playerIndex].x) +
                                   D_8011D5A8_w02[playerIndex].x,
                               (i * D_8011D5C8_w02[playerIndex].y) +
                                   D_8011D5A8_w02[playerIndex].y);
            func_80054904_main(playerGrp, 0,
                               ((i - 0x10) * D_8011D5C8_w02[playerIndex].x) +
                                   D_8011D5A8_w02[playerIndex].x - 8.0f,
                               (i * D_8011D5C8_w02[playerIndex].y) +
                                   D_8011D5A8_w02[playerIndex].y);
            if (hasRareItem) {
                i -= 2;
            }
            HuPrcVSleep();
        }
        func_80055140_main(playerGrp, 0, 0, 0);
        func_800550F4_main(playerGrp, 0, 1);
        for (i = 0x10; i >= 0; i -= 2) {
            func_80055458_main(grp, 0, i << 4);
            HuPrcVSleep();
        }
    }

    HuSprGrpKill(grp);
    HuSprKill(spriteId);
    HuSprGrpKill(playerGrp);
    HuSprKill(playerSpriteId);

    playerSpriteVisible = -2;
    if (!hasRareItem) {
        for (i = 0; i < ARRAY_COUNTU(D_8011D5E8_w02); i++) {
            if ((GwSystem.current_turn >= D_8011D5E8_w02[i][0]) &&
                (GwSystem.current_turn <= D_8011D5E8_w02[i][1])) {
                break;
            }
        }
        playerSpriteVisible = D_8011D5E8_w02[i][2];
        for (i = 0; i < ARRAY_COUNTU(D_8011D5FC_w02); i++) {
            if ((attempts >= D_8011D5FC_w02[i][0]) &&
                (attempts <= D_8011D5FC_w02[i][1])) {
                break;
            }
        }
        playerSpriteVisible -= D_8011D5FC_w02[i][2];
        if (playerSpriteVisible >= GwPlayer[playerIndex].coin) {
            playerSpriteVisible = -1;
        }
    }
    return playerSpriteVisible;
}

void func_8010D854_w02(void) {
    Object *src = HuPrcCurrentGet()->user_data;
    Object *obj = MBModelLinkCreate(D_8011EC9C_w02);
    f32 angle;

    HuVecCopy3F(&obj->coords, &src->coords);
    HuVecCopyXYZ(&obj->scale, 2.0f, 2.0f, 2.0f);
    obj->velocity.x = src->velocity.x + 10.0f;
    MBModelDispOn(obj);
    angle = MBRand(360.0f);
    while (TRUE) {
        HuPrcVSleep();
        obj->velocity.x += 1.5;
        if (src->velocity.x + 35.0f <= obj->velocity.x) {
            break;
        }
        angle += 40.0f;
        func_8008A2A0_main(HmfModelData[obj->omObj1->model[0]].mtx, angle);
    }
    MBModelKill(obj);
    omDelPrcObj(NULL);
}

void func_8010D9A8_w02(void *arg0) {
    Process *process = omAddPrcObj(func_8010D854_w02, 0x1000, 0, 0);

    process->user_data = arg0;
}

void func_8010D9E4_w02(void) {
    char inserts[4][16];
    u8 choices[8];
    Vec direction;
    s32 rankedPlayers[3];
    Object *model = NULL;
    SpaceData *space;
    Vec *spaceCoords;
    GW_PLAYER *player;
    GW_SYSTEM *sys;
    Process *process;
    void *coinEffect;
    s32 resultAmount;
    s32 selectedByCpu;
    s16 target;
    s32 menuResult;
    s32 playerChoice;
    s32 rank;
    s32 count;
    s32 i;
    s32 j;
    s32 amountDifference;
    s16 spaceId;
    f32 angle;
    f32 scale;
    f32 rate;
    f32 booVelocity;
    Object *boo;
    s32 modelIsLinked;
    s32 estimatedAmount;
    s16 camMasu;
    s16 menu;
    s32 cameraSet;

    resultAmount = 0;
    estimatedAmount = resultAmount;
    MBMasuCurGet();
    sys = &GwSystem;
    player = MBPlayerGet(-1);
    cameraSet = func_800DBEC0_shared_board(sys->current_player_index);
    MBPlayerMotionSet(-1, -1, 2);
    menu = 0;
    spaceId = MBMasuLinkMasuIdGet(player->clink, player->cidx);
    if (spaceId != 0x79) {
        modelIsLinked = -1;
        camMasu = -1;
        boo = MBModelLinkCreate(D_8011EC3C_w02);
        MBModelDispOff(boo);
        booVelocity = 30.0f;
        boo->velocity.x = booVelocity;
        space = MBMasuGet(spaceId);
        HuVecCopyXYZ(&boo->coords, space->coords.x, space->coords.y + 10.0f, space->coords.z);
    } else {
        modelIsLinked = 0;
        camMasu = 0x66;
        space = MBMasuGet(0x66);
        boo = D_8011EC40_w02[0];
        HuAudFXPlay(0x125);
        model = MBModelCreate(0x33, NULL);
        if (D_8011D63C_w02[sys->current_board_index] != 0) {
            func_8001ED54_main(model->omObj1->model[0]);
        }
        func_8001C448_main(model->omObj1->model[0]);
        MBModelTempAllocFree(model);
        spaceCoords = &space->coords;
        HuVecSubtract(&direction, &MBMasuGet(spaceId)->coords, spaceCoords);
        MBVecNormalize(&direction);
        HuVecCopy3F(&model->rot, &direction);
        model->scale.y = 0.0f;
        HuVecCopy3F(&model->coords, spaceCoords);
        MBMotionSet(model, -1, 1);
        MBModelDispOn(model);
        scale = 1.0f / sindf(50.0f);
        for (angle = 0.0f; angle < 90.0f; angle += 11.25f) {
            model->scale.y = sindf(angle) * scale;
            model->scale.x = sindf(angle) * scale * 0.99f + 0.01f;
            model->scale.z = sindf(angle) * scale * 0.99f + 0.01f;
            if (D_8011D63C_w02[sys->current_board_index] != 0) {
                model->scale.x = -model->scale.x;
            }
            HuPrcVSleep();
        }
        for (; angle > 50.0f; angle -= 11.25f) {
            model->scale.y = sindf(angle) * scale;
            model->scale.x = sindf(angle) * scale * 0.99f + 0.01f;
            model->scale.z = sindf(angle) * scale * 0.99f + 0.01f;
            if (D_8011D63C_w02[sys->current_board_index] != 0) {
                model->scale.x = -model->scale.x;
            }
            HuPrcVSleep();
        }
        model->scale.y = 1.0f;
        model->scale.x = 1.0f;
        model->scale.z = 1.0f;
        if (D_8011D63C_w02[sys->current_board_index] != 0) {
            model->scale.x = -1.0f;
        }
        MBMotionSet(model, -1, 0);
        func_8001C92C_main(model->omObj1->model[0], 1.2f);
        while (MBMotionCheck(model) == 0) {
            HuPrcVSleep();
        }
    }
    HuAudFXPlay(0x257);
    func_8010C47C_w02(boo);
    space = MBMasuGet(spaceId);
    spaceId = camMasu;
    if (spaceId != -1) {
        func_800D9F5C_name_81(boo, &space->coords, 5);
        func_800ED20C_shared_board(-1, 5, spaceId);
        HuPrcSleep(5);
        process = HuPrcCurrentGet();
        HuPrcChildLink(process, MBCameraZoomMotStart(1.6f));
        HuPrcChildWait();
    }

    if (GwPlayer[sys->current_player_index].coin < 5) {
        MBDlgWinExec(7, 0x6201);
        goto finishMenu;
    }

restartMenu:
    for (i = 0; i < 4; i++) {
        if (i != sys->current_player_index &&
            (GwPlayer[i].coin != 0 || GwPlayer[i].star != 0)) {
            break;
        }
    }
    if (i >= 4) {
        MBDlgWinExec(7, 0x6202);
        goto finishMenu;
    }
    for (i = 0; i < 4; i++) {
        if (i != sys->current_player_index && GwPlayer[i].coin != 0) {
            break;
        }
    }
    if (i == 4) {
        inserts[0][0] = 1;
        choices[0] = 0;
    } else {
        inserts[0][0] = 8;
        choices[0] = 1;
    }
    inserts[0][1] = 0;
    for (i = 0; i < 4; i++) {
        if (i != sys->current_player_index && GwPlayer[i].star != 0) {
            break;
        }
    }
    if (i == 4) {
        goto starChoiceUnavailable;
    }
    if (GwPlayer[sys->current_player_index].coin < 50) {
        goto starChoiceUnavailable;
    }
    if (GwPlayer[sys->current_player_index].star < 99) {
        goto starChoiceAvailable;
    }

starChoiceUnavailable: {
    inserts[1][0] = 1;
    choices[1] = 0;
    goto starChoiceDone;
}

starChoiceAvailable: {
    inserts[1][0] = 8;
    choices[1] = 1;
}

starChoiceDone:
    inserts[1][1] = 0;
    choices[3] = 1;
    choices[2] = 1;
    MBDlgWinInsertCreate(7, 0x6200, (s32)inserts[0], (s32)inserts[1], 0, 0, 0);
    menuResult = func_80107704_w02(choices);
    menu = menuResult;
    MBDlgWinClose();
    MBDlgWinKill();
    switch ((s16)menuResult) {
        case 0:
        case 1:
            goto selectPlayer;
        case 2:
            goto menuResultTwo;
        case 3:
            goto menuResultThree;
        default:
            goto finishMenu;
    }

selectPlayer:
    i = 0;
    j = 0;
    while (i < 4) {
        if (i == sys->current_player_index) {
            choices[j] = 0;
            inserts[j][0] = 1;
        } else if (menu == 0) {
            if (GwPlayer[i].coin == 0) {
                choices[j] = 0;
                inserts[j][0] = 1;
            } else {
                choices[j] = 1;
                inserts[j][0] = 8;
            }
        } else {
            if (GwPlayer[i].star == 0) {
                choices[j] = 0;
                inserts[j][0] = 1;
            } else {
                choices[j] = 1;
                inserts[j][0] = 8;
            }
        }
        func_800E2260_shared_board(i, &inserts[j][1]);
        i++;
        j++;
    }
    choices[4] = 1;
    choices[5] = 1;
    MBDlgWinInsertCreate(7, 0x5C02, (s32)inserts[0], (s32)inserts[1], (s32)inserts[2], (s32)inserts[3], 0);
    playerChoice = func_80107724_w02(choices);
    target = playerChoice;
    MBDlgWinClose();
    selectedByCpu = 0;
    MBDlgWinKill();
    switch ((s16)playerChoice) {
        case -1:
            goto restartMenu;
        case 4:
            goto selectCpuPlayer;
        case 5:
            if (modelIsLinked == -1) {
                func_80106B38_w02();
                D_800CB99C_main = 1;
                func_80049FB8_main();
            } else {
                func_80106AB0_w02();
            }
            goto selectPlayer;
        default:
            goto playerSelected;
    }

selectCpuPlayer: {
    i = 0;
    count = 0;
    while (i < 4) {
        for (j = 0; j < 4; j++) {
            if (i == BoardPlayerRankCalc(j) && sys->current_player_index != j) {
                rankedPlayers[count++] = j;
            }
        }
        i++;
    }
    rank = MBRand(100.0f);
    for (i = 0; i < 3; i++) {
        if (rank < D_8011D630_w02[i]) {
            break;
        }
    }
    if (menu != 0) {
        while (GwPlayer[rankedPlayers[i]].star == 0 || rankedPlayers[i] == sys->current_player_index) {
            i--;
        }
    } else {
        while (i >= 0 &&
               (GwPlayer[rankedPlayers[i]].coin == 0 || rankedPlayers[i] == sys->current_player_index)) {
            i--;
        }
        i = 2;
        while (i >= 0 &&
               (GwPlayer[rankedPlayers[i]].coin == 0 || rankedPlayers[i] == sys->current_player_index)) {
            i--;
        }
    }
    target = rankedPlayers[i];
    selectedByCpu = 1;
}

playerSelected:
    if (menu == 0) {
        MBCoinChangeCreate(sys->current_player_index, -5);
        MBCoinTakeCreate(sys->current_player_index, -5);
    } else {
        MBCoinChangeCreate(sys->current_player_index, -50);
        MBCoinTakeCreate(sys->current_player_index, -50);
    }
    HuPrcSleep(30);
    if (menu == 1) {
        if (selectedByCpu != 0) {
            MBDlgWinExec(7, 0x6206);
        }
    } else {
        for (i = 0; (u32)i < 6; i++) {
            if (GwSystem.current_turn >= D_8011D5E8_w02[i][0] &&
                GwSystem.current_turn <= D_8011D5E8_w02[i][1]) {
                break;
            }
        }
        estimatedAmount = D_8011D5E8_w02[i][2];
        if (selectedByCpu == 0) {
            MBDlgWinExec(7, MBRand(6.0f) + 0x6207);
        } else {
            MBDlgWinExec(7, 0x620D);
        }
    }
    func_8010C51C_w02(boo);
    if (menu == 0) {
        resultAmount = func_8010CA28_w02(target);
        func_8010C47C_w02(boo);
        if (resultAmount != -2) {
            if (resultAmount == -1) {
                resultAmount = GwPlayer[target].coin;
                sprintf(inserts[0], D_8011EA74_w02, resultAmount);
                MBDlgWinInsertCreate(7, 0x6214, (s32)inserts[0], 0, 0, 0, 0);
            } else {
                sprintf(inserts[0], D_8011EA74_w02, resultAmount);
                amountDifference = estimatedAmount - resultAmount;
                for (i = 0; i < 4; i++) {
                    if (amountDifference >= D_8011D628_w02[i]) {
                        break;
                    }
                }
                MBDlgWinInsertCreate(7, i + 0x6210, (s32)inserts[0], 0, 0, 0, 0);
            }
            MBDlgWinClose();
            MBDlgWinKill();
        }
        if (resultAmount != -2) {
            mbItemBtnF = 0;
            rate = (f32)resultAmount / 90.0f;
            angle = 0.0f;
            D_8011EC9C_w02 = MBModelCreate(0x19, NULL);
            MBModelTempAllocFree(D_8011EC9C_w02);
            MBModelDispOff(D_8011EC9C_w02);
            coinEffect = MBPlayerVibrateObjCreate(target, 3, 5);
            while (resultAmount != 0) {
                angle += rate;
                if (angle >= 1.0f) {
                    angle -= 1.0f;
                    func_8010D9A8_w02((s32)boo);
                    MBCoinTakeCreate(sys->current_player_index, 1);
                    MBCoinTakeCreateSound(target, -1, 0);
                    resultAmount--;
                }
                HuPrcVSleep();
            }
            MBPlayerVibrateObjKill(coinEffect);
            HuPrcSleep(20);
            MBModelKill(D_8011EC9C_w02);
            MBVecForwardSet(&MBPlayerGet(-1)->player_obj->rot);
            MBPlayerMotionSet(-1, 5, 0);
            HuPrcSleep(5);
            func_8004ACE0_main(0x274, sys->current_player_index);
            HuPrcSleep(45);
            mbItemBtnF = 1;
            goto outcomeDone;
        }
    } else {
        i = func_8010C5BC_w02(target);
        func_8010C47C_w02(boo);
        if (i != 0) {
            MBDlgWinExec(7, 0x6205);
            D_8011C6E8_w02 = 1;
            func_80106A3C_w02(boo);
            D_8011C6E8_w02 = 0;
            goto outcomeDone;
        } else {
            resultAmount = -2;
        }
    }

outcomeDone:
    if (modelIsLinked == -1) {
        HuPrcSleep(20);
        MBPlayerMotionSet(-1, -1, 2);
    }
    if (resultAmount == -2) {
        HuPrcSleep(30);
        MBDlgWinExec(7, 0x6215);
    }
    goto finishMenu;

menuResultTwo:
    func_8010C51C_w02(boo);
    MBDlgWinExec(7, 0x6203);
    goto finishMenu;

menuResultThree:
    if (modelIsLinked == -1) {
        func_80106B38_w02();
        D_800CB99C_main = 1;
        func_80049FB8_main();
    } else {
        func_80106AB0_w02();
    }
    goto restartMenu;

finishMenu:
    if (menu != 2) {
        func_8010C51C_w02(boo);
    }
    MBVecForwardSet(&boo->rot);
    if (modelIsLinked == -1) {
        MBModelKill(boo);
    }
    if (camMasu != -1) {
        HuAudFXPlay(0x126);
        MBMotionSet(model, -1, 4);
        func_8001C92C_main(model->omObj1->model[0], 1.2f);
        func_8001C6A8_main(
            model->omObj1->model[0], D_800CCF58_main[HmfModelData[model->omObj1->model[0]].unk02].unk02);
        while (func_800D9E80_shared_board(model) == 0) {
            HuPrcVSleep();
        }
        scale = 1.0f / sindf(50.0f);
        for (angle = 50.0f; angle < 90.0f; angle += 11.25f) {
            model->scale.y = sindf(angle) * scale;
            model->scale.x = sindf(angle) * scale * 0.2f + 0.8f;
            model->scale.z = sindf(angle) * scale * 0.2f + 0.8f;
            if (D_8011D63C_w02[sys->current_board_index] != 0) {
                model->scale.x = -model->scale.x;
            }
            HuPrcVSleep();
        }
        for (angle = 90.0f; angle > 0.0f; angle -= 11.25f) {
            model->scale.y = sindf(angle) * scale;
            model->scale.x = sindf(angle) * scale * 0.2f + 0.8f;
            model->scale.z = sindf(angle) * scale * 0.2f + 0.8f;
            if (D_8011D63C_w02[sys->current_board_index] != 0) {
                model->scale.x = -model->scale.x;
            }
            HuPrcVSleep();
        }
        model->scale.y = 0.0f;
        model->scale.x = 0.0f;
        model->scale.z = 0.0f;
        MBModelKill(model);
    }
    if (cameraSet != 0) {
        func_800DB884_shared_board(sys->current_player_index);
    }
    if (modelIsLinked != -1) {
        process = HuPrcCurrentGet();
        HuPrcChildLink(process, MBCameraZoomMotStart(1.3f));
        HuPrcChildWait();
    }
    func_80109C90_w02();
}

void func_8010EBB8_w02(void) {
    func_80108620_w02(0);
}

void func_8010EBD4_w02(void) {
    func_80108620_w02(1);
}

omObjData *func_8010EBF0_w02(Vec *arg0, f32 arg1, f32 arg2, s16 arg3, Vec *arg4, s32 arg5) {
    Object *temp_v0_2;
    UnkChillyWaters *temp_v0;
    omObjData *temp_s4;
    s32 var_a0;

    temp_s4 = omAddObj(0x1F4, 0, 0, -1, func_8010ED4C_w02);
    temp_v0 = temp_s4->data = HuMemAllocTag(sizeof(UnkChillyWaters), 0x7918);
    temp_v0->unk_0C = 255.0f;
    temp_v0->unk_10 = arg1;
    temp_v0->unk_14 = arg2;

    HuVecCopy3F(&temp_v0->coords, arg4);
    if (arg5 != 0) {
        temp_v0_2 = MBModelFileCreate(0x1301F8, 0, 1.0f, 0.0f, 0);
    } else {
        temp_v0_2 = MBModelFileCreate(0x1301F7, 0, 1.0f, 0.0f, 0);
    }

    Hu3DModelScaleSet(temp_v0_2->omObj1->model[0], 0.0f, 0.0f, 0.0f);
    temp_v0_2->coords.x = arg0->x;
    temp_v0_2->coords.y = arg0->y;
    temp_v0_2->coords.z = arg0->z;
    func_8001FA68_main(temp_v0_2->omObj1->model[0]);
    func_8001F9E4_main(temp_v0_2->omObj1->model[0], 0xFF);
    temp_v0->unk_18 = temp_v0_2;
    temp_v0->unk_1C = arg3;
    return temp_s4;
}

void func_8010ED4C_w02(omObjData *arg0) {
    ModelFadeWork *data = arg0->data;
    Object *model = data->model;
    f32 scale;
    f32 alpha;

    HuVecAdd(&model->coords, &model->coords, &data->unk00);
    scale = model->scale.z + data->unk10;
    model->scale.z = scale;
    model->scale.y = scale;
    model->scale.x = scale;
    alpha = data->unk0C - data->unk14;
    data->unk0C = alpha;
    if (alpha < 0.0f) {
        data->unk0C = 0.0f;
        if (data->unk1C != 0) {
            MBModelKill(data->model);
            omDelObj(arg0);
            return;
        }
        omSetStatBit(arg0, 8);
    }
    func_8001F9E4_main(model->omObj1->model[0], (u8)data->unk0C);
}

const VecTbl8 D_8011EA80_w02 = {
    {
        { 1.0f, 1.0f, 1.0f },
        { 1.0f, 2.0f, 1.0f },
        { 0.0f, 2.0f, 1.0f },
        { -1.0f, 1.0f, 1.0f },
        { -1.0f, -1.0f, 1.0f },
        { 0.0f, -1.0f, 1.0f },
        { -1.0f, 2.0f, 1.0f },
        { 1.0f, -1.0f, 1.0f },
    },
};

const f64 D_8011EAE0_w02 = 0.3;

void func_8010EE64_w02(void) {
    Vec pos;
    s8 link;
    s8 index;
    GW_PLAYER *player;
    Object *lamp;
    UnkVibrateProcess *vib;
    s32 angle;
    s32 i;
    GW_SYSTEM *system = &GwSystem;

    player = MBPlayerGet(CUR_PLAYER);
    func_8010F9BC_w02();
    lamp = MBModelCreate(0x24, NULL);
    Hu3DModelScaleSet(lamp->omObj1->model[0], 0.0f, 0.0f, 0.0f);
    HuVecCopy3F(&lamp->coords, &player->player_obj->coords);
    for (lamp->coords.y = 100.0f; lamp->coords.y > 30.0f;) {
        lamp->coords.y -= 1.0f;
        HuPrcVSleep();
    }

    HuAudFXPlay(0x127);
    func_8004A7C4_main(0xB4);
    vib = MBPlayerVibrateObjCreate(CUR_PLAYER, 4, 5);

    angle = 0xB4;
    i = 0;
    while (angle < 0x438) {
        VecTbl8 particleDir = D_8011EA80_w02;

        lamp->coords.y = (2.0f * sindf(angle)) + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, lamp->coords.x, lamp->coords.y, lamp->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010EBF0_w02(&pos, 0.1f, 2.0f, 1, &particleDir.v[(i / 2) & 7], 0);
        }
        angle += 0x14;
        HuPrcVSleep();
        i++;
    }

    MBPlayerVibrateObjKill(vib);
    WipeColorSet(0xFF, 0xFF, 0xFF);
    func_800EB24C_shared_board(
        D_8011C690_w02[system->star_spawn_indices[system->current_star_spawn]], &link, &index);
    player->clink = link;
    player->cidx = index;
    player->nlink = link;
    player->nidx = index + 1;
    player->blink = link;
    player->bidx = index - 1;
    player->rev &= ~FLAG_REV;
    func_800FC9E0_shared_board();
    HuAudFXPlay(0x128);
    func_8004A0E0_main();

    while (1) {
        VecTbl8 particleDir2 = D_8011EA80_w02;

        lamp->coords.y = (2.0f * sindf(angle)) + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, lamp->coords.x, lamp->coords.y, lamp->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010EBF0_w02(&pos, 0.1f, 2.0f, 1, &particleDir2.v[(i / 2) & 7], 0);
        }
        i++;
        HuPrcVSleep();
        angle += 0x14;
        if (angle == 0x500) {
            func_80003A70_main(0);
        }
    }
}

void func_8010F22C_w02(void) {
    s16 ret;

    D_800A12D0_main = 1;
    MBMasuEventCall(D_8011C690_w02[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]], 1);
    D_800A12D0_main = 0;
    ret = func_800FF834_shared_board();
    if (ret >= 0) {
        HuPrcSleep(-1);
    }
}

void func_8010F298_w02(void) {
    s32 currentPlayerIndex;
    GW_PLAYER *player;
    s16 playerIndex;
    s16 spaceIndex;
    s16 fxId;
    s16 ret;

    currentPlayerIndex = GwSystem.current_player_index;
    player = MBPlayerGet(CUR_PLAYER);
    func_8010F9BC_w02();
    func_800DCA64_shared_board(currentPlayerIndex);
    MBPlayerVibrate(CUR_PLAYER, 3);
    GWBoardFlagSet(0x11);
    func_800DC128_shared_board(currentPlayerIndex);
    playerIndex = func_800EF0D8_shared_board(1);
    func_8004A0E0_main();
    func_800FC8A4_shared_board();
    HuPrcSleep(5);
    HuPrcSleep(25);
    MBPlayerMotionSet(currentPlayerIndex, 2, 0);
    func_800EE688_shared_board(GwPlayer[currentPlayerIndex].player_obj, 2.0f, -0.3f);
    HuPrcSleep(5);
    func_800DCBCC_shared_board(currentPlayerIndex);
    func_800F2388_shared_board(currentPlayerIndex, CUR_PLAYER, 0, 10, 2);
    HuPrcSleep(20);
    MBItemWarpBlockSwapInit();
    MBItemWarpBlockSwapPlayerSet(playerIndex);
    MBItemWarpBlockSwapCreate();
    GWBoardFlagClear(0x11);
    fxId = func_800DC128_shared_board(currentPlayerIndex);
    HuAudFXStop(fxId);
    func_800DC06C_shared_board(currentPlayerIndex);
    MBStatusShrink(CUR_PLAYER);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(CUR_PLAYER);
    func_800DCD2C_shared_board(currentPlayerIndex, CUR_PLAYER);
    spaceIndex = MBMasuLinkMasuIdGet(player->clink, player->cidx);
    MBMasuCurSet(spaceIndex);
    MBMasuEventCall(spaceIndex, 1);
    ret = func_800FF834_shared_board();
    if (ret >= 0) {
        HuPrcSleep(CUR_PLAYER);
    }
    func_800DAA40_shared_board(currentPlayerIndex);
}

void func_8010F458_w02(void) {
    Process *process = HuPrcCurrentGet();
    WarpBlockSwapWork *work = process->user_data;
    f32 deltaX;
    f32 deltaY;
    f32 spriteX;
    f32 spriteY;
    s32 i;

    deltaX = (f32)(work->endX - work->startX) / (f32)work->duration;
    deltaY = (f32)(work->endY - work->startY) / (f32)work->duration;
    func_800F6848_shared_board(GwSystem.current_player_index, MBItemSelNoGet(), &spriteX, &spriteY);

    for (i = 1; i <= work->duration; i++) {
        if (work->spriteGroup != -1) {
            func_80054904_main(work->spriteGroup, 0,
                               work->startX + (deltaX * i), work->startY + (deltaY * i));
        }

        MBStatusItemPosSet(GwSystem.current_player_index, MBItemSelNoGet(),
                           spriteX + (deltaX * i), spriteY + (deltaY * i));
        HuPrcVSleep();
    }

    if (work->spriteGroup != -1) {
        func_80054904_main(work->spriteGroup, 0, work->endX, work->endY);
    }

    MBStatusItemPosSet(GwSystem.current_player_index, MBItemSelNoGet(),
                       work->endX + spriteX - work->startX,
                       work->endY + spriteY - work->startY);
    omDelPrcObj(NULL);
}

Process *func_8010F6BC_w02(s32 spriteGroup, s16 startX, s16 startY, s16 endX, s16 endY, s16 duration) {
    Process *process;
    WarpBlockSwapWork *work;

    process = omAddPrcObj(func_8010F458_w02, 0x4002, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    work->startX = startX;
    work->startY = startY;
    work->endX = endX;
    work->endY = endY;
    if (duration == -1) {
        duration = 25;
    }
    work->duration = duration;
    work->spriteGroup = spriteGroup;
    return process;
}

void func_8010F78C_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    Process *process;
    f32 position[2];
    s32 i;

    func_80055140_main(mbItemCursorGrpId, 0, 1, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuPrcSleep(20);
    HuAudFXPlay(0x145);
    MBStatusSprPosGet(mbItemCursorGrpId, 0, &position[0], &position[1]);
    process = HuPrcCurrentGet();
    HuPrcChildLink(process, func_8010F6BC_w02(
                                mbItemCursorGrpId, position[0], position[1],
                                D_8011D710_w02[system->current_player_index].x,
                                D_8011D710_w02[system->current_player_index].y, -1));
    HuPrcChildWait();
    HuPrcSleep(10);
    func_80055140_main(mbItemCursorGrpId, 0, 0, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);

    for (i = 1; i < 10; i++) {
        MBStatusItemTPLvlSet(system->current_player_index,
                             MBItemSelNoGet(), 255 - (i * 25));
        MBStatusItemOfsApply(system->current_player_index,
                             MBItemSelNoGet(), 0, 2.0f);
        HuPrcVSleep();
    }

    MBStatusItemTPLvlSet(system->current_player_index,
                         MBItemSelNoGet(), 0);
    MBPlayerMotionSet(-1, 5, 0);
    func_8004ACE0_main(0x274, system->current_player_index);
    HuPrcSleep(50);
    MBPlayerMotionSet(-1, -1, 2);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
}

void func_8010F9BC_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    f32 position[2];
    s32 i;

    func_80055140_main(mbItemCursorGrpId, 0, 1, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuPrcSleep(20);
    HuAudFXPlay(0x145);
    MBStatusSprPosGet(mbItemCursorGrpId, 0, &position[0], &position[1]);
    func_8010F6BC_w02(
        mbItemCursorGrpId, position[0], position[1],
        D_8011D730_w02[system->current_player_index].x,
        D_8011D730_w02[system->current_player_index].y, -1);
    HuPrcSleep(20);

    for (i = 1; i < 10; i++) {
        MBStatusItemTPLvlSet(system->current_player_index,
                             MBItemSelNoGet(), 255 - (i * 25));
        func_80055458_main(mbItemCursorGrpId, 0, 255 - (i * 25));
        HuPrcVSleep();
    }

    MBStatusItemTPLvlSet(system->current_player_index,
                         MBItemSelNoGet(), 0);
    func_80055458_main(mbItemCursorGrpId, 0, 0);
    HuPrcSleep(2);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
}

void func_8010FB8C_w02(void) {
    f32 position[2];
    s32 targetX;
    s32 targetY;
    Process *process;
    s32 i;

    func_80055140_main(mbItemCursorGrpId, 0, 1, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuPrcSleep(20);
    HuAudFXPlay(0x145);
    func_800F6848_shared_board(GwSystem.current_player_index,
                               MBItemSelNoGet(), &position[0], &position[1]);
    MBStatusItemPosGet(-1, MBItemSelNoGet(), &targetX, &targetY);
    process = HuPrcCurrentGet();
    HuPrcChildLink(process,
                   func_8010F6BC_w02(mbItemCursorGrpId, position[0], position[1],
                                     targetX, targetY, -1));
    HuPrcChildWait();

    for (i = 1; i < 10; i++) {
        func_80055458_main(mbItemCursorGrpId, 0, 255 - (i * 25));
        HuPrcVSleep();
    }

    func_80055458_main(mbItemCursorGrpId, 0, 0);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
}

void func_8010FCFC_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    f32 position[2];
    Process *process;
    s32 i;
    s32 j;

    func_80055140_main(mbItemCursorGrpId, 0, 1, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuPrcSleep(20);
    HuAudFXPlay(0x145);
    MBStatusSprPosGet(mbItemCursorGrpId, 0, &position[0], &position[1]);
    process = HuPrcCurrentGet();
    HuPrcChildLink(process,
                   func_8010F6BC_w02(mbItemCursorGrpId, position[0], position[1],
                                     D_8011D710_w02[system->current_player_index].x,
                                     D_8011D710_w02[system->current_player_index].y, -1));
    HuPrcChildWait();
    HuPrcSleep(10);
    func_80055140_main(mbItemCursorGrpId, 0, 0, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);

    for (i = 1; i < 10; i++) {
        func_80055458_main(mbItemCursorGrpId, 0, 255 - (i * 25));
        HuPrcVSleep();
    }

    func_80055458_main(mbItemCursorGrpId, 0, 0);
    if ((GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] == 0xB) ||
        (GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] == 8)) {
        HuAudFXPlay(0x141);
    }

    for (i = 0; i <= 1080; i += 30) {
        MBStatusItemRotSet(system->current_player_index,
                           MBItemSelNoGet(), sindf(i) * 30.0f);
        HuPrcVSleep();
    }

    for (j = 1; j < 10; j++) {
        MBStatusItemTPLvlSet(system->current_player_index,
                             MBItemSelNoGet(), 255 - (j * 25));
        MBStatusItemRotSet(system->current_player_index,
                           MBItemSelNoGet(), sindf(i) * 30.0f);
        HuPrcVSleep();
        i += 30;
    }

    MBStatusItemTPLvlSet(system->current_player_index,
                         MBItemSelNoGet(), 0);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
}

void func_80110048_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    f32 position[2];
    Process *process;
    s32 i;

    func_80055140_main(mbItemCursorGrpId, 0, 1, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuPrcSleep(20);
    HuAudFXPlay(0x145);
    MBStatusSprPosGet(mbItemCursorGrpId, 0, &position[0], &position[1]);
    process = HuPrcCurrentGet();
    HuPrcChildLink(process,
                   func_8010F6BC_w02(mbItemCursorGrpId, position[0], position[1],
                                     D_8011D710_w02[system->current_player_index].x,
                                     D_8011D710_w02[system->current_player_index].y, -1));
    HuPrcChildWait();
    HuPrcSleep(10);
    func_80055140_main(mbItemCursorGrpId, 0, 0, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);

    for (i = 1; i < 10; i++) {
        func_80055458_main(mbItemCursorGrpId, 0, 255 - (i * 25));
        HuPrcVSleep();
    }

    func_80055458_main(mbItemCursorGrpId, 0, 0);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
}

void func_8011020C_w02(s32 arg0, s32 arg1, s32 duration, f32 *target, s32 mode) {
    f32 position[2];
    f32 stepX;
    f32 stepY;
    f32 scale;
    s32 i;

    if (mode == 2) {
        HuAudFXPlay(0x145);
    }

    func_800F6848_shared_board(arg0, arg1, &position[0], &position[1]);
    stepX = (target[0] - position[0]) / duration;
    stepY = (target[1] - position[1]) / duration;

    for (i = 2; duration != 0; duration--, i++) {
        position[0] += stepX;
        position[1] += stepY;
        MBStatusItemPosSet(arg0, arg1, position[0], position[1]);

        if ((mode == 1) && (i < 11)) {
            MBStatusItemTPLvlSet(arg0, arg1, i * 25);
            scale = i * 0.07f;
            MBStatusItemScaleSet(arg0, arg1, scale + 0.3f,
                                 (f32)((f64)scale + D_8011EAE0_w02));
        }
        HuPrcVSleep();
    }

    MBStatusItemPosSet(arg0, arg1, target[0], target[1]);

    if (mode == 0) {
        for (i = 1; i < 10; i++) {
            MBStatusItemTPLvlSet(arg0, arg1, 255 - (i * 25));
            MBStatusItemScaleSet(arg0, arg1, 1.0f - (i * 0.1f), 1.0f - (i * 0.1f));
            HuPrcVSleep();
        }
        MBStatusItemTPLvlSet(arg0, arg1, 0);
    }
}

void func_801104A4_w02(void) {
    GW_PLAYER *player;
    Object *model;
    f32 scale;
    f32 angle;

    player = MBPlayerGet(-1);
    MBKSuitCreate();
    MBModelDispOff(D_801011FC_shared_board);
    D_801011FC_shared_board->omObj1->scale.x = 0.0f;
    D_801011FC_shared_board->omObj1->scale.y = 0.0f;
    D_801011FC_shared_board->omObj1->scale.z = 0.0f;
    MBPlayerVibrate(-1, 3);
    HuAudFXPlay(0x143);

    model = MBModelCreate(0x22, NULL);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0x1800);
    func_8001C448_main(model->omObj1->model[0]);
    HuVecCopy3F(&model->coords, &player->player_obj->coords);

    angle = 0.0f;
    for (scale = 1.0f; scale < 10.0f; scale = (f32)((f64)scale + 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    MBModelDispOff(player->player_obj);
    MBModelDispOn(D_801011FC_shared_board);

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    MBModelKill(model);
    HuPrcSleep(20);
    func_8004ACE0_main(0x274, GwSystem.current_player_index);
    MBKSuitMotionSet(5, 2);
    HuPrcSleep(40);
    MBKSuitMotionSet(-1, 2);
    MBDlgResultWinExec(0x3A14);
}

void func_80110730_w02(void) {
    Vec direction;
    GW_PLAYER *player;
    Object *model;
    f32 scale;
    f32 angle;

    player = MBPlayerGet(-1);
    MBKSuitMotionSet(-1, 2);
    MBVecForwardSet(&direction);
    func_800ED128_shared_board(&player->player_obj->rot, &direction, &player->player_obj->rot, 8);
    HuPrcSleep(8);
    HuAudFXPlay(0x143);

    model = MBModelCreate(0x22, NULL);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0x1800);
    func_8001C448_main(model->omObj1->model[0]);
    HuVecCopy3F(&model->coords, &player->player_obj->coords);

    angle = 0.0f;
    for (scale = 1.0f; scale < 10.0f; scale = (f32)((f64)scale + 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    MBModelDispOn(player->player_obj);
    MBKSuitKill();

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 0.5)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    MBModelKill(model);
}

void func_80110970_w02(void) {
    s32 item = (s32)HuPrcCurrentGet()->user_data;
    void *vibrate = MBPlayerVibrateObjCreate(-1, 1, 5);
    s32 group = (s16)HuSprGrpCreate(1, 0);
    s32 alpha;
    f32 angle;
    f32 x;
    f32 y;

    func_80055024_main(group, 0, D_8011ECA2_w02, 0);
    HuSprPriSet(group, 0, 0x4780);
    HuSprAttrSet(group, 0, 0x1000);
    func_800F6848_shared_board(GwSystem.current_player_index, MBItemSelNoGet(), &x, &y);
    x += 20.0f;
    y -= 20.0f;
    func_80054904_main(group, 0, x, y);
    func_80055420_main(group, 0, 0xFF, 0xFF, 0);
    alpha = 255;
    angle = D_8011D7FC_w02[item];
    do {
        x += cosdf(angle) * 5.0f;
        y -= sindf(angle) * 5.0f;
        func_80054904_main(group, 0, x, y);
        func_80055458_main(group, 0, alpha);
        HuPrcVSleep();
        alpha -= 20;
    } while (alpha >= 0);
    func_80055458_main(group, 0, 0);
    MBPlayerVibrateObjKill(vibrate);
    HuSprGrpKill(group);
    omDelPrcObj(NULL);
}

void func_80110B80_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    void *data;
    s32 choice;
    s32 i;
    Process *proc;
    s32 sfx;

    data = DataRead(0x1301B8);
    D_8011ECA0_w02 = func_80055810_main(data);
    DataClose(data);
    func_80110048_w02();
retry:
    MBDlgWinInsertCreate(-1, 0x3A01, 0, 0, 0, 0, 0);
    choice = func_80109C98_w02((s32)D_8011D790_w02, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    if (choice < 2) {
        if (choice >= 0) {
            GwSystem.forceShopHost = choice + 1;
            goto chosen;
        }
    }
    {
        proc = omAddPrcObj(func_80109FD8_w02, 0, 0, 0);
        omPrcSetStatBit(proc, 0x80);
        func_80106B38_w02();
        D_800CB99C_main = 1;
        func_80049FB8_main();
        omDelPrcObj(proc);
        func_800FC8A4_shared_board();
        goto retry;
    }
chosen:
    HuPrcSleep(30);
    HuAudFXPlay(0x147);
    for (i = 0; i < 5; i++) {
        proc = omAddPrcObj(func_80110970_w02, 0x4002, 0, 0);
        proc->user_data = (void *)i;
        HuPrcChildLink(HuPrcCurrentGet(), proc);
        HuPrcSleep(3);
    }
    HuPrcChildWait();
    HuPrcSleep(20);
    for (i = 0; i < 5; i++) {
        proc = omAddPrcObj(func_80110970_w02, 0x4002, 0, 0);
        proc->user_data = (void *)i;
        HuPrcChildLink(HuPrcCurrentGet(), proc);
        HuPrcSleep(3);
    }
    HuPrcChildWait();
    HuPrcSleep(20);
    GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] = -1;
    MBItemRemoveEmpty(system->current_player_index);
    MBStatusItemTPLvlSet(system->current_player_index, MBItemSelNoGet(), 0);
    HuSprKill(D_8011ECA2_w02);
    MBStatusShrink(-1);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(-1);
    sfx = 0x2A0;
    if (choice == 0) {
        sfx = 0x29A;
        if (GwPlayer[system->current_player_index].coin >= 5) {
            sfx = 0x298;
            if (system->current_turn == system->total_turns) {
                goto last_turn;
            }
        }
    }
    HuAudFXPlay(sfx);
    goto done;
last_turn:
    HuAudFXPlay(0x29A);
done:
    func_8010B1C8_w02();
    GwSystem.forceShopHost = 0;
}

void func_80110E40_w02(void) {
    GW_SYSTEM *loc;
    void *data;
    s32 choice;
    Process *process;
    s32 one;

    loc = &GwSystem;
    data = DataRead(0x001301B8);
    D_8011ECA0_w02 = func_80055810_main(data);
    DataClose(data);
    func_80110048_w02();

    {
        s32 i;

        HuPrcSleep(30);
        HuAudFXPlay(0x147);
        for (i = 0; i < 5; i++) {
            process = omAddPrcObj(func_80110970_w02, 0x4002, 0, 0);
            process->user_data = (void *)i;
            HuPrcChildLink(HuPrcCurrentGet(), process);
            HuPrcSleep(3);
        }
        HuPrcChildWait();
        HuPrcSleep(20);

        for (i = 0; i < 5; i++) {
            process = omAddPrcObj(func_80110970_w02, 0x4002, 0, 0);
            process->user_data = (void *)i;
            HuPrcChildLink(HuPrcCurrentGet(), process);
            HuPrcSleep(3);
        }
        HuPrcChildWait();
        HuPrcSleep(20);
    }

    HuAudFXPlay(0x29F);
retry:
    MBDlgWinInsertCreate(4, 0x3A0A,
                         mbCharNameMesTbl[GwPlayer[0].chr],
                         mbCharNameMesTbl[GwPlayer[1].chr],
                         mbCharNameMesTbl[GwPlayer[2].chr],
                         mbCharNameMesTbl[GwPlayer[3].chr], 0);
    if (GwPlayer[loc->current_player_index].coin != 0) {
        choice = func_80109C98_w02(1, 0);
    } else {
        choice = func_80109C98_w02(2, loc->current_player_index);
    }
    MBDlgWinClose();
    MBDlgWinKill();

    switch (choice) {
        case 4:
            choice = func_800EF0D8_shared_board(0);
            MBDlgWinInsertCreate(4, 0x3A0C, 0, 0, 0, 0, 0);
            break;
        case 5:
            process = omAddPrcObj(func_80109FD8_w02, 0, 0, 0);
            omPrcSetStatBit(process, 0x80);
            func_80106B38_w02();
            one = 1;
            D_800CB99C_main = one;
            func_80049FB8_main();
            omDelPrcObj(process);
            func_800FC8A4_shared_board();
            goto retry;
        default:
            MBDlgWinInsertCreate(4, 0x3A0B,
                                 (s32)((char **)0x801014A0)[GwPlayer[choice].chr],
                                 0, 0, 0, 0);
            break;
    }
    MBDlgWinClose();
    MBDlgWinKill();

    HuAudFXPlay(0x29C);
    GwPlayer[loc->current_player_index].itemNo[MBItemSelNoGet()] = -1;
    MBItemRemoveEmpty(loc->current_player_index);
    MBStatusItemTPLvlSet(loc->current_player_index,
                         MBItemSelNoGet(), 0);
    HuSprKill(D_8011ECA0_w02);

    if (func_800DEB2C_shared_board(loc->current_player_index) == 3) {
        GWBoardFlagSet(0x17);
    } else {
        GWBoardFlagClear(0x17);
    }
    GwSystem.playerIndexVisitingBowser = choice;
    func_800FCA4C_shared_board();
    func_800FF794_shared_board(0x50, 0, 3, 1);
    func_800FC8A4_shared_board();
    func_800FF7F0_shared_board(2);
    func_8004A0E0_main();
    HuPrcSleep(-1);
}

void func_801111E0_w02(void) {
    s32 i;
    s32 j;
    s32 wipeStarted;
    GW_SYSTEM *system = &GwSystem;
    Object *lamp;
    Object *starModel;
    Object *targetStar;
    Process *process;
    Process *dialogProcess;
    Vec direction;
    Vec pos;
    Vec destination;
    s32 angle;
    s32 alpha;
    f32 speed;
    f32 rotation;
    void *dialog;

    {
        GW_PLAYER *player;

        player = MBPlayerGet(-1);
        lamp = MBModelCreate(0x3C, NULL);
        MBMotionSet(lamp, -1, 1);
        Hu3DModelScaleSet(lamp->omObj1->model[0], 0.0f, 0.0f, 0.0f);
        HuVecCopy3F(&lamp->coords, &player->player_obj->coords);
        lamp->velocity.x = 30.0f;
        lamp->flags |= 1;
        HuVecCopyXYZ(&lamp->scale, 0.0f, 0.0f, 0.0f);
        MBModelDispOff(lamp);
        func_8010F9BC_w02();

        {
            s32 itemSlot = MBItemFind(-1, 9);

            GwPlayer[system->current_player_index].itemNo[itemSlot] = -1;
        }
        MBItemRemoveEmpty(system->current_player_index);

        starModel = MBModelCreate(0x3D, NULL);
        func_8001FA68_main(starModel->omObj1->model[0]);
        func_8001F9E4_main(starModel->omObj1->model[0], 0xFF);
        Hu3DModelScaleSet(starModel->omObj1->model[0], 0.0f, 0.0f, 0.0f);
        HuVecCopy3F(&starModel->coords, &player->player_obj->coords);
        starModel->coords.y = 100.0f;
        while (starModel->coords.y > 30.0f) {
            starModel->coords.y -= 1.0f;
            HuPrcVSleep();
        }
    }

    HuAudFXPlay(0x127);
    func_800039A4_main(D_800CDBC8_main, 0xB4);
    dialog = MBPlayerVibrateObjCreate(-1, 3, 5);

    for (angle = 180, i = 0; angle < 1080; angle += 20, i++) {
        VecTbl8 velocities = D_8011EA80_w02;

        starModel->coords.y = sindf((f32)angle) * 2.0f + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, starModel->coords.x, starModel->coords.y, starModel->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010EBF0_w02(&pos, 0.1f, 2.0f, 1,
                              &velocities.v[(i / 2) & 7], 1);
        }
        HuPrcVSleep();
    }

    alpha = 0xFF;
    speed = 0.0f;
    while (1) {
        VecTbl8 velocities2 = D_8011EA80_w02;

        starModel->coords.y = sindf((f32)angle) * 2.0f + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, starModel->coords.x, starModel->coords.y, starModel->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010EBF0_w02(&pos, 0.1f, 2.0f, 1,
                              &velocities2.v[(i / 2) & 7], 1);
        }

        if (alpha > 0) {
            func_8001F9E4_main(starModel->omObj1->model[0], alpha & 0xFF);
            alpha -= 12;
        } else {
            MBModelDispOff(starModel);
            func_800D9A40_shared_board(lamp);
            speed += 0.1f;
            lamp->scale.z = speed;
            lamp->scale.y = speed;
            lamp->scale.x = speed;
            if (speed > 1.0f) {
                HuAudSeqPlay(0x3D);
                break;
            }
        }
        i++;
        HuPrcVSleep();
    }

    lamp->scale.x = lamp->scale.y = lamp->scale.z = 1.0f;
    dialogProcess = func_800EDB98_shared_board(lamp, 3.0f, 2.0f);
    MBPlayerVibrateObjKill(dialog);
    HuPrcSleep(30);
    MBDlgWinExec(0x3C, 0x3A2F);
    omDelPrcObj(dialogProcess);

    i = 1;
    lamp->coords.y -= lamp->velocity.x;
    HuVecSubtract(&direction, &gCameraList->pos, &lamp->coords);
    MBVecNormalize(&direction);
    lamp->coords.y += lamp->velocity.x;

    while (lamp->velocity.x < 1800.0f) {
        lamp->coords.x += direction.x * 40.2f;
        lamp->velocity.x += direction.y * 40.0f;
        lamp->coords.z += direction.z * 40.2f;
        if ((lamp->velocity.x > 300.0f) && (i != 0)) {
            i = 0;
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(0xB, 0x32);
            HuAudFXPlay(0x128);
        }
        HuPrcVSleep();
    }

    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    {
        SpaceData *space;
        SpaceData *nextSpace;

        space = MBMasuGet(D_8011C690_w02[system->star_spawn_indices[system->current_star_spawn]]);
        nextSpace = MBMasuGet(D_8011C6A0_w02[system->star_spawn_indices[system->current_star_spawn]]);
        HuVecCopy3F(&destination, &space->coords);
        MBCameraPos3DSet(&destination);
        MBCameraFocusModeSet(4);
        MBCameraFocusVecSet(&destination);
        lamp->flags &= ~1;
        HuVecCopy3F(&lamp->coords, &space->coords);
        HuVecSubtract(&direction, &nextSpace->coords, &space->coords);
        MBVecNormalize(&direction);
        lamp->coords.x -= direction.x * 20.0f;
        lamp->coords.z -= direction.z * 20.0f;
    }

    HuAudFXPlay(0x129);
    WipeCreateIn(0xB, 0x32);
    lamp->velocity.x = 100.0f;
    while (lamp->velocity.x > 30.0f) {
        HuPrcVSleep();
        lamp->velocity.x -= 3.0f;
    }

    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    process = HuPrcCurrentGet();
    HuPrcChildLink(process,
                   func_800ED128_shared_board(&lamp->rot,
                                              &direction,
                                              &lamp->rot, 0x10));
    i = 0;
    HuPrcChildWait();
    dialogProcess = func_800EDB98_shared_board(lamp, 3.0f, 2.0f);
    MBDlgWinExec(0x3C, 0x3A30);
    HuAudFXPlay(0x12C);
    MBMotionSet(lamp, -1, 0);
    HuPrcSleep(20);

    wipeStarted = 1;
    for (j = 0; j < 8; j++) {
        if (D_8011EBF8_w02[j] != NULL) {
            omDelPrcObj(D_8011EBF8_w02[j]);
            D_8011EBF8_w02[j] = NULL;
        }
    }

    targetStar = D_8011EBD8_w02[system->star_spawn_indices[system->current_star_spawn]];
    HuAudSeqFadeOut(0x5A);
    rotation = 0.0f;
    while (targetStar->velocity.x < 400.0f) {
        targetStar->velocity.x += 3.0f;
        targetStar->coords.x += direction.x * 3.0f;
        targetStar->coords.z += direction.z * 3.0f;
        targetStar->rot.x = -sindf(rotation);
        targetStar->rot.z = cosdf(rotation);
        rotation += 45.0f;
        if (rotation > 360.0f) {
            rotation -= 360.0f;
        }
        if ((targetStar->velocity.x > 50.0f) && (wipeStarted != 0)) {
            if (func_800DEB2C_shared_board(system->current_player_index) == 3) {
                GWBoardFlagSet(0x17);
            } else {
                GWBoardFlagClear(0x17);
            }
            wipeStarted = 0;
            WipeColorSet(0, 0, 0);
            omDelPrcObj(dialogProcess);
            func_800EDA58_shared_board();
            func_800FC8A4_shared_board();
            func_800FF7F0_shared_board(2);
            func_800FCA14_shared_board();
            func_8004A0E0_main();
        }
        HuPrcVSleep();
    }
    HuPrcSleep(-1);
}

void func_80111BDC_w02(void) {
    GW_SYSTEM *system = &GwSystem;
    s32 player;
    Process *process;
    s32 group;
    void *sprite;
    s32 spriteCount;
    s32 i;
    f32 position[2];
    s32 result;

    player = GwSystem.current_player_index;
    group = HuSprGrpCreate(1, 0);
    sprite = DataRead(D_8010197C_shared_board[1]);
    spriteCount = func_80055810_main(sprite);
    DataClose(sprite);
    func_80055024_main(group, 0, spriteCount, 0);
    HuSprPriSet(group, 0, 0x4780);
    HuSprAttrSet(group, 0, 0x9000);
    func_80055140_main(mbItemCursorGrpId, 0, 1, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuPrcSleep(20);
    HuAudFXPlay(0x145);
    MBStatusSprPosGet(mbItemCursorGrpId, 0, &position[0], &position[1]);
    process = HuPrcCurrentGet();
    HuPrcChildLink(process,
                   func_8010F6BC_w02(mbItemCursorGrpId, position[0], position[1],
                                     D_8011D710_w02[system->current_player_index].x,
                                     D_8011D710_w02[system->current_player_index].y, -1));
    HuPrcChildWait();
    HuPrcSleep(10);
    func_80055140_main(mbItemCursorGrpId, 0, 0, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    for (i = 1; i < 10; i++) {
        func_80055458_main(mbItemCursorGrpId, 0, 255 - i * 25);
        HuPrcVSleep();
    }
    func_80055458_main(mbItemCursorGrpId, 0, 0);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
    GwPlayer[player].itemNo[MBItemSelNoGet()] = -1;
    MBStatusItemTPLvlSet(player, MBItemSelNoGet(), 0);
    func_800F6848_shared_board(player, MBItemSelNoGet(), &position[0], &position[1]);
    func_80054904_main(group, 0, position[0], position[1]);
    HuSprAttrReset(group, 0, 0x8000);
    MBItemRemoveEmpty(player);
    MBStatusShrink(-1);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(-1);
retry:
    MBDlgWinInsertCreate(0x38, 0x4100, 0, 0, 0, 0, 0);
    result = func_80109C98_w02((s32)&D_8011D810_w02, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    switch (result) {
        case 0:
            MBDlgWinInsertCreate(0x38, 0x4101, 0, 0, 0, 0, 0);
            break;
        case 1:
            MBDlgWinInsertCreate(0x38, 0x4102, 0, 0, 0, 0, 0);
            HuSprAttrSet(group, 0, 0x8000);
            GwPlayer[player].itemNo[MBItemFindEmpty(player)] = 1;
            MBItemRemoveEmpty(player);
            GwSystem.cur_player_used_item &= ~1;
            break;
        default:
            HuSprAttrSet(group, 0, 0x8000);
            func_80106B38_w02();
            D_800CB99C_main = 1;
            func_80049FB8_main();
            HuSprAttrReset(group, 0, 0x8000);
            goto retry;
    }
    MBDlgWinClose();
    MBDlgWinKill();
    if (result == 0) {
        HuPrcSleep(10);
        for (i = 1; i < 0x40; i++) {
            func_80055458_main(group, 0, (u16)(255.0f - (f32)i * 3.984f));
            HuPrcVSleep();
        }
        func_80055458_main(group, 0, 0);
    }
    HuSprGrpKill(group);
    HuSprKill(spriteCount);
}

void func_80112124_w02(void) {
    s32 playerIndex;
    s32 group;
    s16 setupGroup;
    s32 xPos;
    s16 fadeGroup;
    s32 yPos;
    f32 scale;
    s32 alpha;

    playerIndex = (s32)HuPrcCurrentGet()->user_data;
    group = HuSprGrpCreate(1, 0);
    setupGroup = group;
    func_80055024_main(setupGroup, 0, D_8011ECA8_w02, 0);
    HuSprPriSet(setupGroup, 0, 9);
    HuSprAttrSet(setupGroup, 0, 0x1000);
    MBStatusItemPosGet(D_8011ECA4_w02, 0, &xPos, &yPos);

    xPos = (s32)((D_8011D5C8_w02[D_8011ECA4_w02].x * 16.0f) +
                 D_8011D5A8_w02[D_8011ECA4_w02].x);
    yPos = (s32)((D_8011D5C8_w02[D_8011ECA4_w02].y * 16.0f) +
                 D_8011D5A8_w02[D_8011ECA4_w02].y);
    func_80054904_main(
        setupGroup, 0, (f32)xPos + D_8011D81C_w02[playerIndex].x,
        (f32)yPos + D_8011D81C_w02[playerIndex].y);
    func_80055420_main(group, 0, 0xFF, 0xFF, 0xFF);
    func_80055458_main(group, 0, 0xFF);

    scale = 0.0f;
    alpha = 0xFF;
    while (alpha >= 0) {
        HuSprScaleSet(group, 0, scale, scale);
        func_80055458_main(group, 0, alpha);
        HuPrcVSleep();
        alpha -= 10;
        scale += 0.1f;
    }

    func_80055458_main(group, 0, 0);
    HuSprGrpKill(group);
    omDelPrcObj(NULL);
}

void func_80112340_w02(void) {
    Process *proc;
    void *file;
    s32 grpId;
    s32 charmSpr;
    s32 booSpr;
    s32 sfx;
    s32 x;
    s32 startX;
    s32 playerNo;
    s32 y;
    s32 i;
    s32 j;
    s32 alpha;

    playerNo = (s32)HuPrcCurrentGet()->user_data;

    file = DataRead(0x21002C);
    booSpr = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x1301BA);
    charmSpr = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x1301B9);
    D_8011ECA8_w02 = func_80055810_main(file);
    DataClose(file);

    grpId = HuSprGrpCreate(2, 2);
    func_800550F4_main(grpId, 0, 1);
    func_80055024_main(grpId, 0, booSpr, 0xC);
    HuSprPriSet(grpId, 0, 9);
    HuSprAttrSet(grpId, 0, 0x1000);
    func_800554C4_main(grpId, 0, -1);
    func_80055024_main(grpId, 1, charmSpr, 0);
    HuSprPriSet(grpId, 1, 9);
    HuSprAttrSet(grpId, 1, 0x9000);
    func_80055420_main(grpId, 1, 0xFF, 0xFF, 0xFF);
    func_80055458_main(grpId, 1, 0xFF);
    HuSprScaleSet(grpId, 1, 2.0f, 2.0f);
    func_800554C4_main(grpId, 1, 0);

    if (playerNo & 1) {
        x = 0xC8;
        HuSprAttrSet(grpId, 0, 1);
        HuSprAttrSet(grpId, 1, 1);
        func_80054904_main(grpId, 1, 0x14, -5);
    } else {
        x = 0x78;
        func_80054904_main(grpId, 1, -0x14, -5);
    }

    if (playerNo < 2) {
        y = -0x20;
    } else {
        y = 0x110;
    }

    HuPrcSleep(0x14);
    GwPlayer[playerNo].itemNo[MBItemFind(playerNo, ITEM_BOO_REPELLENT)] = ITEM_NONE;
    MBItemRemoveEmpty(playerNo);
    MBStatusItemIconSprReinit(playerNo);

    // TODO: this sure is some cod...
    while (1) {
        if (playerNo < 2) {
            y += 5;
            if (y > 50) {
                break;
            }
        } else {
            y -= 5;
            if (y < 210) {
                break;
            }
        }
    loop:
        func_80054904_main(grpId, 0, x, y);
        HuPrcVSleep();

        if (playerNo < 2) {
            y += 5;
            if (y < 51) {
                goto loop;
            }
            break;
        }
    }

    HuPrcSleep(0xA);
    HuSprAttrReset(grpId, 1, 0x8000);
    sfx = HuAudFXPlay(0x14C);
    D_8011ECA4_w02 = playerNo;

    for (j = 0; j < 4; j++) {
        for (i = 0; i < 6; i++) {
            proc = omAddPrcObj(func_80112124_w02, 0x4002, 0, 0);
            proc->user_data = (void *)i;
            HuPrcSleep(2);
        }
        HuPrcSleep(5);
    }

    HuPrcChildLink(HuPrcCurrentGet(), proc);
    HuPrcChildWait();
    HuAudFXStop(sfx);
    func_80055458_main(grpId, 1, 0);

    for (alpha = 0xFF; alpha >= 0; alpha -= 30) {
        func_80055458_main(grpId, 0, alpha);
        HuPrcVSleep();
    }

    func_80055458_main(grpId, 0, 0);
    HuSprGrpKill(grpId);
    HuSprKill(D_8011ECA8_w02);
    HuSprKill(charmSpr);
    HuSprKill(booSpr);
    omDelPrcObj(NULL);
}

void func_80112734_w02(void) {
    s32 i;

    HuPrcSleep(10);
    for (i = 1; i < 64; i++) {
        MBStatusItemTPLvlSet(GwSystem.current_player_index, MBItemSelNoGet(), 255.0f - (i * 3.984f));
        HuPrcVSleep();
    }
    MBStatusItemTPLvlSet(GwSystem.current_player_index, MBItemSelNoGet(), 0);
}

void func_801127F0_w02(void) {
    Object *src = HuPrcCurrentGet()->user_data;
    Object *obj = MBModelLinkCreate(D_8011ECAC_w02);
    f32 angle;

    HuVecCopy3F(&obj->coords, &src->coords);
    HuVecCopyXYZ(&obj->scale, 2.0f, 2.0f, 2.0f);
    obj->velocity.x = src->velocity.x + 10.0f;
    MBModelDispOn(obj);
    angle = MBRand(360.0f);
    while (TRUE) {
        HuPrcVSleep();
        obj->velocity.x += 1.5;
        if (src->velocity.x + 35.0f <= obj->velocity.x) {
            break;
        }
        angle += 40.0f;
        func_8008A2A0_main(HmfModelData[obj->omObj1->model[0]].mtx, angle);
    }
    MBModelKill(obj);
    omDelPrcObj(NULL);
}

void func_80112944_w02(void *arg0) {
    Process *process = omAddPrcObj(func_801127F0_w02, 0x1000, 0, 0);

    process->user_data = arg0;
}

void func_80112980_w02(void) {
    s32 *done = HuPrcCurrentGet()->user_data;
    f32 angle = 0.0f;
    f32 scale = 1.0f;
    GW_SYSTEM *system = &GwSystem;

    while (1) {
        D_8011ECB0_w02->rot.x = -sindf(angle);
        D_8011ECB0_w02->rot.z = cosdf(angle);
        angle += 30.0f;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }

        if (*done != 0) {
            D_8011ECB0_w02->scale.x =
                D_8011ECB0_w02->scale.y =
                    D_8011ECB0_w02->scale.z = scale;
            scale -= 0.1f;
            if (scale <= 0.0f) {
                break;
            }
        }
        HuPrcVSleep();
    }

    D_8011ECB0_w02->scale.x =
        D_8011ECB0_w02->scale.y =
            D_8011ECB0_w02->scale.z = 0.0f;
    GwPlayer[system->current_player_index].itemNo[MBItemFind(CUR_PLAYER, ITEM_KOOPA_KARD)] = ITEM_NONE;
    MBItemRemoveEmpty(system->current_player_index);
    MBStatusItemIconSprReinit(system->current_player_index);
    MBModelKill(D_8011ECB0_w02);
    omDelPrcObj(NULL);
}

void func_80112B10_w02(void) {
    s32 flag = 0;
    GW_SYSTEM *system = &GwSystem;
    void *data;
    UnkVibrateProcess *process;
    s32 positionX;
    s32 positionY;
    s32 bankCoins;
    s32 coinCount;
    s32 spriteId;
    f32 coinStep;
    f32 coinProgress;

    mbItemCursorGrpId = HuSprGrpCreate(1, 5);
    data = DataRead(D_80101040_shared_board[GwPlayer[system->current_player_index].chr]);
    spriteId = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(mbItemCursorGrpId, 0, spriteId, 0);
    HuSprPriSet(mbItemCursorGrpId, 0, 10);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
    MBStatusItemPosGet(-1, 0, &positionX, &positionY);
    func_80054904_main(mbItemCursorGrpId, 0, positionX, positionY);
    MBStatusShrink(-1);
    MBStatusItemDispSetAll(1);
    MBStatusGrow(-1);
    MBItemSelNoSet(MBItemFind(-1, 0xF));
    func_8010F9BC_w02();

    D_8011ECB0_w02 = MBModelCreate(0x44, NULL);
    HuVecCopy3F(&D_8011ECB0_w02->coords, &MBPlayerGet(-1)->player_obj->coords);
    D_8011ECB0_w02->velocity.x = 100.0f;
    while (30.0f < D_8011ECB0_w02->velocity.x) {
        D_8011ECB0_w02->velocity.x -= 1.0f;
        HuPrcVSleep();
    }
    MBStatusShrink(-1);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(-1);
    omAddPrcObj(func_80112980_w02, 0x4002, 0, 0)->user_data = &flag;
    process = MBPlayerVibrateObjCreate(-1, 4, 5);

    bankCoins = GwSystem.bank_coins;
    coinStep = (f32)bankCoins / 30.0f;
    coinProgress = 0.0f;
    D_8011ECAC_w02 = MBModelCreate(0x19, NULL);
    MBModelTempAllocFree(D_8011ECAC_w02);
    MBModelDispOff(D_8011ECAC_w02);
    if (bankCoins != 0) {
        while (bankCoins != 0) {
            coinProgress += coinStep;
            coinCount = 0;
            while (coinProgress >= 1.0f) {
                coinProgress -= 1.0f;
                coinCount++;
            }
            if (coinCount != 0) {
                func_80112944_w02(D_8011ECB0_w02);
                if (bankCoins - coinCount < 0) {
                    coinCount = bankCoins;
                }
                bankCoins -= coinCount;
                MBPlayerCoinAdd(system->current_player_index, coinCount);
                HuAudFXPlay(0x106);
                GwSystem.bank_coins -= coinCount;
                func_80107FB0_w02();
                HuPrcSleep(5);
            }
        }
    }

    MBPlayerVibrateObjKill(process);
    flag = 1;
    HuPrcSleep(20);
    MBModelKill(D_8011ECAC_w02);
    MBVecForwardSet(&MBPlayerGet(-1)->player_obj->rot);
    MBPlayerMotionSet(-1, 5, 0);
    HuPrcSleep(5);
    func_8004ACE0_main(0x274, system->current_player_index);
    HuPrcSleep(0x2D);
    MBPlayerMotionSet(-1, -1, 2);
}

s32 func_80112ECC_w02(u8 *arg0, s32 arg1) {
    s32 delay = 0;
    s16 inputs[MB_MAX_PLAYERS];
    u8 buttons[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)buttons = *(Unk4Bytes *)D_8011EA70_w02;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                delay = 1; // Required for matching register allocation.
                if (arg1 != 0) {
                    delay = D_8011ECB4_w02 + 1;
                } else {
                    delay = D_8011ECB8_w02 + 1;
                }
                inputs[GwPlayer[i].pad] = 0x400;
            } else {
                func_8005FE54_main(mbDlgWinId, buttons[GwPlayer[i].pad]);
                inputs[GwPlayer[i].pad] = -1;
            }
        } else {
            inputs[GwPlayer[i].pad] = 0;
        }
    }

    if (delay != 0) {
        func_8005B63C_main(mbDlgWinId, 2, 2);
        for (j = 0; delay != 0; j++) {
            if (--delay == 0) {
                inputs[GwPlayer[GwSystem.current_player_index].pad] = 0x8000;
            }
            if (j == 0) {
                func_8005F698_main(inputs[0], inputs[1], inputs[2], inputs[3],
                                   func_800EDC40_shared_board());
            } else {
                func_8005F698_main(inputs[0], inputs[1], inputs[2], inputs[3], 5);
            }
        }
    } else {
        func_8005F744_main(inputs[0], inputs[1], inputs[2], inputs[3]);
    }

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (arg0[i] == 0) {
            func_8006010C_main(mbDlgWinId, i);
        }
    }

    i = 0;
    do {
        i = func_8005E1D8_main(mbDlgWinId, i, 1);
    } while (arg0[i] == 0);
    return i;
}

void func_80113164_w02(void) {
    Process *prc = HuPrcCurrentGet();
    s32 playerIdx = (s32)prc->user_data;
    s32 j;
    s32 val;
    s32 unk[2]; // unreferenced; preserves an 8-byte stack slot

    MBPlayerVibrate(((s16 *)&prc->user_data)[1], 4);

    for (val = 0x80; val > 0; val -= 0xA) {
        for (j = 0; j < 3; j++) {
            if (GwPlayer[playerIdx].itemNo[j] != -1) {
                MBStatusItemTPLvlSet(playerIdx, j, val);
            }
        }
        HuPrcVSleep();
    }

    for (j = 0; j < 3; j++) {
        if (GwPlayer[playerIdx].itemNo[j] != -1) {
            MBStatusItemTPLvlSet(playerIdx, j, 0);
        }
    }
    omDelPrcObj(NULL);
}

void func_80113270_w02(void) {
    Process *process = HuPrcCurrentGet();
    s32 playerIndex = (s32)process->user_data;
    GW_SYSTEM *system = &GwSystem;
    s32 i;
    s32 alpha;
    s32 itemIndex;
    s32 xPos;
    s16 fadeGroup;
    s32 yPos;

    for (i = 0, itemIndex = 0; i < 3; i++) {
        if (GwPlayer[system->current_player_index].itemNo[i] != -1) {
            MBStatusItemScaleSet(system->current_player_index, i, 1.0f, 1.0f);
            MBStatusItemPosGet(playerIndex, itemIndex, &xPos, &yPos);
            MBStatusItemPosSet(system->current_player_index, i, xPos, yPos);
            itemIndex += (i != MBItemSelNoGet());
        }
    }

    for (alpha = 0; alpha < 0x80; alpha += 0x14) {
        for (i = 0; i < 3; i++) {
            if (GwPlayer[system->current_player_index].itemNo[i] != -1) {
                if (i != MBItemSelNoGet()) {
                    MBStatusItemTPLvlSet(system->current_player_index, i, alpha);
                }
            }
        }
        HuPrcVSleep();
    }

    for (i = 0; i < 3; i++) {
        if (GwPlayer[system->current_player_index].itemNo[i] != -1) {
            if (i != MBItemSelNoGet()) {
                MBStatusItemTPLvlSet(system->current_player_index, i, 0x80);
            }
        }
    }
    omDelPrcObj(NULL);
}

void func_8011344C_w02(void) {
    char playerNames[4][16];
    u8 choices[16];
    Vec2f position;
    Vec2f target;
    s32 xPos;
    s16 fadeGroup;
    s32 yPos;
    u16 spriteId;
    Object *box;
    Process *process;
    GW_SYSTEM *system = &GwSystem;
    s32 targetPlayer;
    s32 noAnimation = 0;
    s32 itemCount;
    s32 itemSlot;
    s32 sleepTime;
    s32 i;
    s32 j;
    s32 item;
    f32 angle;
    f32 angleStep;
    f32 spinStep;
    f32 scale;
    f32 scaleY;
    f32 itemAngle;
    f32 scaleZ;
    f32 finalScale;

    func_8010F9BC_w02();
    box = MBModelCreate(0x20, NULL);
    func_8001C2FC_main(box->omObj1->model[0], 0x20000, 0x20000);
    func_8001C448_main(box->omObj1->model[0]);
    func_8001C954_main(box->omObj1->model[0]);
    func_8001C514_main(box->omObj1->model[0]);
    Hu3DModelScaleSet(box->omObj1->model[0], 0.0f, 0.0f, 0.0f);
    HuVecCopy3F(&box->coords, &MBPlayerGet(-1)->player_obj->coords);
    func_8001C814_main(box->omObj1->model[0], 2, 1);
    box->velocity.x = 100.0f;
    HuAudFXPlay(0x142);
    while (box->velocity.x > 30.0f) {
        box->velocity.x -= 1.0f;
        HuPrcVSleep();
    }

    for (itemSlot = 0; itemSlot < 4; itemSlot++) {
        if (GwSystem.current_player_index == itemSlot) {
            playerNames[itemSlot][0] = 1;
            choices[itemSlot] = 0;
        } else {
            playerNames[itemSlot][0] = 8;
            choices[itemSlot] = 1;
        }
        func_800E2260_shared_board(itemSlot, &playerNames[itemSlot][1]);
    }
    choices[4] = 1;
    choices[5] = 1;
    MBDlgWinInsertCreate(-1, 0x5C01, (s32)playerNames[0], (s32)playerNames[1], (s32)playerNames[2],
                         (s32)playerNames[3], 0);
    targetPlayer = func_80112ECC_w02(choices, 1);
    MBDlgWinClose();
    MBDlgWinKill();
    if (targetPlayer == 4) {
        targetPlayer = func_800EF0D8_shared_board(1);
    }

    itemSlot = MBItemSelNoGet();
    if (GwPlayer[GwSystem.current_player_index].itemNo[itemSlot] == 0x10 &&
        MBItemFindEmpty(GwSystem.current_player_index) == 1 && MBItemFindEmpty(targetPlayer) == 0) {
        noAnimation = 1;
    }

    if (!noAnimation) {
        HuAudFXPlay(0x149);
        func_8001C814_main(box->omObj1->model[0], 1, 0);
        HuPrcSleep(20);
        position.x = 160.0f;
        position.y = 84.0f;
        for (itemSlot = 0; itemSlot < 3; itemSlot++) {
            for (j = 0; j < 3; j++) {
                spriteId = 0x4790;
                if (j == itemSlot) {
                    spriteId = 0x4786;
                }
                MBStatusItemPriSet(system->current_player_index, j, spriteId);
            }
            if (GwPlayer[system->current_player_index].itemNo[itemSlot] != -1) {
                if (itemSlot != MBItemSelNoGet()) {
                    func_8011020C_w02(system->current_player_index, itemSlot, 10, &position.x, 0);
                    HuPrcSleep(2);
                }
            }
        }
        func_8001C814_main(box->omObj1->model[0], 4, 4);
        while (HmfModelData[box->omObj1->model[0]].unk40 != 0.0f) {
            HuPrcVSleep();
        }
        HuAudFXPlay(0x150);
        HuPrcSleep(20);
        process = omAddPrcObj(func_80113164_w02, 0x4800, 0, 0);
        process->user_data = (void *)targetPlayer;
        HuAudFXPlay(0x151);

        angle = 0.0f;
        spinStep = 5.0f;
        i = 0;
        while (1) {
            box->rot.x = -sindf(angle);
            box->rot.z = cosdf(angle);
            angle += spinStep;
            if (angle > 360.0f) {
                angle -= 360.0f;
            }
            spinStep += 2.0f;
            if (spinStep > 45.0f) {
                spinStep = 45.0f;
                if (i++ >= 31) {
                    break;
                }
            }
            HuPrcVSleep();
        }

        i = 0;
        while (1) {
            box->rot.x = -sindf(angle);
            box->rot.z = cosdf(angle);
            angle += spinStep;
            if (angle > 360.0f) {
                angle -= 360.0f;
                if (++i >= 2) {
                    break;
                }
            }
            spinStep -= 2.0f;
            if (spinStep < 5.0f) {
                spinStep = 5.0f;
            }
            HuPrcVSleep();
        }
        box->rot.x = 0.0f;
        box->rot.z = 1.0f;
        HuAudFXPlay(0x152);
        for (itemSlot = 0; itemSlot < 1441; itemSlot += 40) {
            scale = itemSlot;
            angleStep = sindf(scale) / 1.5f + 1.0f;
            scaleY = sindf(scale) / 1.5f + 1.0f;
            scaleZ = sindf(scale) / 1.5f + 1.0f;
            HuVecCopyXYZ(&box->scale, angleStep, scaleY, scaleZ);
            HuPrcVSleep();
        }

        HuAudFXPlay(0x149);
        func_8001C814_main(box->omObj1->model[0], 4, 0);
        HuPrcSleep(20);
        process = omAddPrcObj(func_80113270_w02, 0x4800, 0, 0);
        process->user_data = (void *)targetPlayer;
        itemCount = MBItemFindEmpty(targetPlayer);
        target.y = 70.0f;

        switch (itemCount) {
            case 0:
                break;
            case 1:
                target.x = 160.0f;
                MBStatusItemPosSet(targetPlayer, 0, 160, 84);
                func_8011020C_w02(targetPlayer, 0, 10, &target.x, 1);
                HuPrcSleep(20);
                MBStatusItemPosGet(system->current_player_index, 0, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 0, 0x4790);
                func_8011020C_w02(targetPlayer, 0, 7, &target.x, 2);
                break;
            case 2:
                target.x = 130.0f;
                MBStatusItemPosSet(targetPlayer, 0, 160, 84);
                func_8011020C_w02(targetPlayer, 0, 10, &target.x, 1);
                target.x = 190.0f;
                MBStatusItemPosSet(targetPlayer, 1, 160, 84);
                func_8011020C_w02(targetPlayer, 1, 10, &target.x, 1);
                HuPrcSleep(20);
                MBStatusItemPosGet(system->current_player_index, 0, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 0, 0x4790);
                func_8011020C_w02(targetPlayer, 0, 7, &target.x, 2);
                MBStatusItemPosGet(system->current_player_index, 1, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 1, 0x478F);
                func_8011020C_w02(targetPlayer, 1, 7, &target.x, 2);
                break;
            default:
                target.x = 110.0f;
                MBStatusItemPosSet(targetPlayer, 0, 160, 84);
                func_8011020C_w02(targetPlayer, 0, 10, &target.x, 1);
                target.x = 210.0f;
                MBStatusItemPosSet(targetPlayer, 1, 160, 84);
                func_8011020C_w02(targetPlayer, 1, 10, &target.x, 1);
                target.x = 160.0f;
                MBStatusItemPosSet(targetPlayer, 2, 160, 84);
                func_8011020C_w02(targetPlayer, 2, 10, &target.x, 1);
                HuPrcSleep(20);
                MBStatusItemPosGet(system->current_player_index, 0, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 0, 0x4790);
                func_8011020C_w02(targetPlayer, 0, 7, &target.x, 2);
                MBStatusItemPosGet(system->current_player_index, 1, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 1, 0x478F);
                func_8011020C_w02(targetPlayer, 1, 7, &target.x, 2);
                MBStatusItemPosGet(system->current_player_index, 2, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 2, 0x478E);
                func_8011020C_w02(targetPlayer, 2, 7, &target.x, 2);
                break;
        }
        HuPrcSleep(2);
    }

    itemSlot = MBItemSelNoGet();
    GwPlayer[system->current_player_index].itemNo[itemSlot] = -1;
    MBItemRemoveEmpty(system->current_player_index);
    for (itemSlot = 0; itemSlot < 3; itemSlot++) {
        item = GwPlayer[targetPlayer].itemNo[itemSlot];
        GwPlayer[targetPlayer].itemNo[itemSlot] = GwPlayer[system->current_player_index].itemNo[itemSlot];
        GwPlayer[system->current_player_index].itemNo[itemSlot] = item;
    }
    if (!noAnimation) {
        MBStatusItemSprKill(-1);
        MBStatusItemSprKill(targetPlayer);
        sleepTime = 10;
    } else {
        sleepTime = 20;
    }
    HuPrcSleep(sleepTime);
    HuAudFXPlay(0x15B);
    finalScale = 0.1f;
    for (i = 0; i < 20; i++) {
        finalScale += 0.044999998f;
        func_8001D558_main(box->omObj1->model[0], finalScale, finalScale * 10.0f, 1);
        HuPrcVSleep();
    }
    MBModelKill(box);

    if (noAnimation) {
        func_8004ACE0_main(0x286, system->current_player_index);
        MBPlayerMotionSet(-1, 3, 0);
        HuPrcSleep(70);
    } else {
        func_8004ACE0_main(0x274, system->current_player_index);
        MBPlayerMotionSet(-1, 5, 0);
        HuPrcSleep(50);
    }
    func_800F2388_shared_board(-1, -1, 0, 10, 2);
    MBDlgWinInsertCreate(-1, noAnimation ? 0x3A2E : 0x3A2D,
                         mbCharNameMesTbl[GwPlayer[system->current_player_index].chr],
                         mbCharNameMesTbl[GwPlayer[targetPlayer].chr], 0, 0, 0);
    MBDlgWinClose();
    MBDlgWinKill();
}

void func_801140F8_w02(void) {
    ModelAnimWork *data = HuPrcCurrentGet()->user_data;
    Object *obj1 = data->obj1;
    Object *obj2 = data->obj2;

    MBMotionSet(obj1, -1, data->state);
    HuVecCopy3F(&obj1->coords, &obj2->coords);
    obj1->coords.y += obj2->velocity.x - 10.0f;
    func_800D9A40_shared_board(obj1);
    while (MBMotionCheck(obj1) == 0 && data->flag == 0) {
        HuPrcVSleep();
    }
    MBModelKill(obj1);
    omDelPrcObj(0);
}

void func_801141B8_w02(void) {
    s32 *processFlag = HuPrcCurrentGet()->user_data;
    Object *gameGuyModel = D_8011ECBC_w02;
    Object *model;
    Process *process;
    ModelAnimWork *work;
    s32 effect;
    f32 angle;
    f32 angleStep;
    f32 fallSpeed;
    f32 scale;
    s32 i;

    model = MBModelCreate(0x45, NULL);
    MBModelDispOff(model);
    effect = func_8000CED8_main(0xB0004, 0xAA9);
    func_8000CD00_main(effect, 1.0f, 20.0f, 1.0f);
    func_8000D018_main(effect, 10.0f);
    func_8001C8A8_main(effect, 1);
    HuAudFXPlay(0x24C);

    angle = 0.0f;
    angleStep = 2.0f;
    while (angleStep < 80.0f) {
        gameGuyModel->rot.x = -sindf(angle);
        gameGuyModel->rot.z = cosdf(angle);
        angle += angleStep;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        angleStep += 1.0f;
        if (angleStep > 80.0f) {
            angleStep = 80.0f;
        }
        func_8000CFA4_main(effect, gameGuyModel->coords.x,
                           gameGuyModel->coords.y + gameGuyModel->velocity.x, gameGuyModel->coords.z);
        HuPrcVSleep();
    }

    HuAudFXPlay(0x14A);
    while (gameGuyModel->velocity.x < 110.0f) {
        gameGuyModel->velocity.x += 7.0f;
        gameGuyModel->rot.x = -sindf(angle);
        gameGuyModel->rot.z = cosdf(angle);
        angle += angleStep;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        func_8000CFA4_main(effect, gameGuyModel->coords.x,
                           gameGuyModel->coords.y + gameGuyModel->velocity.x, gameGuyModel->coords.z);
        HuPrcVSleep();
    }

    *processFlag = 0;
    while (*processFlag == 0) {
        if (D_8011D84C_w02 != -1) {
            HuVecCopy3F(&gameGuyModel->coords,
                        &MBPlayerGet(D_8011D84C_w02)->player_obj->coords);
            func_8000CFA4_main(effect, gameGuyModel->coords.x,
                               gameGuyModel->coords.y + gameGuyModel->velocity.x, gameGuyModel->coords.z);
        }
        HuPrcVSleep();
    }

    HuAudFXPlay(0x14B);
    fallSpeed = 3.0f;
    while (gameGuyModel->velocity.x > 30.0f) {
        gameGuyModel->velocity.x -= fallSpeed;
        if (fallSpeed > 1.0f) {
            fallSpeed -= 0.2f;
        }
        gameGuyModel->rot.x = -sindf(angle);
        gameGuyModel->rot.z = cosdf(angle);
        angle += angleStep;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        func_8000CFA4_main(effect, gameGuyModel->coords.x,
                           gameGuyModel->coords.y + gameGuyModel->velocity.x, gameGuyModel->coords.z);
        HuPrcVSleep();
    }

    while (1) {
        gameGuyModel->rot.x = -sindf(angle);
        gameGuyModel->rot.z = cosdf(angle);
        angle += angleStep;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        if (angleStep > 15.0f) {
            angleStep -= 3.0f;
        } else {
            angleStep -= 0.5f;
        }
        if (angleStep < 1.0f) {
            break;
        }
        func_8000CFA4_main(effect, gameGuyModel->coords.x,
                           gameGuyModel->coords.y + gameGuyModel->velocity.x, gameGuyModel->coords.z);
        HuPrcVSleep();
    }

    func_8000D044_main(effect);
    process = omAddPrcObj(func_801140F8_w02, 0x4800, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x20);
    process->user_data = work;
    work->obj1 = model;
    work->obj2 = gameGuyModel;
    work->state = 0;
    work->flag = 0;
    HuPrcSleep(3);
    *processFlag = 0;
    HuAudFXPlay(0x24D);

    i = 0;
    scale = 0.1f;
    for (; i < 20; i++) {
        scale += 0.044999998f;
        func_8001D558_main(gameGuyModel->omObj1->model[0], scale, scale * 10.0f, 1);
        HuPrcVSleep();
    }
    MBModelKill(gameGuyModel);
    omDelPrcObj(NULL);
}

void func_801146E8_w02(void) {
    Object *coinModel;
    Object *gameGuyModel;
    Object *playerObj;
    Process *process;
    GW_SYSTEM *system;
    s32 choice;
    s32 itemSlot;
    s32 rewardIndex;
    s32 randomValue;
    s32 rewardAmount;
    s32 i;
    struct {
        s32 processFlag;
        s32 pad;
        char rewardText[0x10];
    } locals;

    system = &GwSystem;
    func_8010F9BC_w02();
    itemSlot = MBItemFind(-1, 0x11);
    GwPlayer[system->current_player_index].itemNo[itemSlot] = -1;
    MBItemRemoveEmpty(system->current_player_index);
    MBStatusItemIconSprReinit(system->current_player_index);
    MBStatusShrink(-1);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(-1);

    coinModel = MBModelCreate(0x3E, 0);
    Hu3DModelScaleSet(coinModel->omObj1->model[0], 0, 0, 0);
    MBModelTempAllocFree(coinModel);
    coinModel->velocity.x = 30.0f;
    MBModelDispOff(coinModel);

    gameGuyModel = MBModelCreate(0x43, 0);
    D_8011ECBC_w02 = gameGuyModel;
    func_8001C2FC_main(gameGuyModel->omObj1->model[0], 0x20000, 0x20000);
    func_8001C448_main(gameGuyModel->omObj1->model[0]);
    func_8001C954_main(gameGuyModel->omObj1->model[0]);
    func_8001C514_main(gameGuyModel->omObj1->model[0]);
    HuVecCopy3F(&gameGuyModel->coords, &MBPlayerGet(-1)->player_obj->coords);
    func_8001C814_main(gameGuyModel->omObj1->model[0], 2, 1);
    gameGuyModel->velocity.x = 100.0f;
    HuAudFXPlay(0x14B);
    while (gameGuyModel->velocity.x > 30.0f) {
        gameGuyModel->velocity.x -= 1.0f;
        HuPrcVSleep();
    }

selectPlayer:
    MBDlgWinInsertCreate(-1, 0x5C00, GwPlayer[0].chr + 0x1C00, GwPlayer[1].chr + 0x1C00,
                         GwPlayer[2].chr + 0x1C00, GwPlayer[3].chr + 0x1C00, 0);
    choice = func_80109C98_w02(0, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    if (choice >= 0) {
        if (choice < 4) {
            goto validChoice;
        }
        if (choice == 4) {
            choice = func_800EF0D8_shared_board(0);
            goto validChoice;
        }
    }
    func_80106B38_w02();
    D_800CB99C_main = 1;
    func_80049FB8_main();
    goto selectPlayer;

validChoice:
    locals.processFlag = 1;
    process = omAddPrcObj(func_801141B8_w02, 0x4002, 0, 0);
    process->user_data = &locals.processFlag;
    while (locals.processFlag != 0) {
        HuPrcVSleep();
    }

    if (choice != system->current_player_index) {
        WipeCreateOut(0, 0x10);
        HuPrcSleep(0x10);
        D_8011D84C_w02 = choice;
        MBCameraFocusModeSet(2);
        MBCameraFocusStaticPosSet(&MBPlayerGet(choice)->player_obj->coords);
        MBCameraPos3DSet(&MBPlayerGet(choice)->player_obj->coords);
        HuPrcVSleep();
        HuPrcSleep(10);
        WipeCreateIn(0, 0x10);
        HuPrcSleep(0x10);
    } else {
        HuPrcSleep(30);
        D_8011D84C_w02 = choice;
    }

    locals.processFlag = 1;
    while (locals.processFlag != 0) {
        HuPrcVSleep();
    }

    playerObj = MBPlayerGet(choice)->player_obj;
    process = func_800EDB98_shared_board(coinModel, 5.0f, 2.0f);
    HuVecCopy3F(&coinModel->coords, &playerObj->coords);
    func_800D9A40_shared_board(coinModel);
    coinModel->scale.x = coinModel->scale.y = coinModel->scale.z = 0.0f;
    while (coinModel->scale.x < 1.0f) {
        coinModel->scale.x = coinModel->scale.y = coinModel->scale.z += 0.2f;
        HuPrcVSleep();
    }

    MBPlayerVibrate(choice, 4);
    HuAudFXPlay(0x2A1);
    if (GwPlayer[choice].coin != 0) {
        func_80109F1C_w02(10, 0x2F00, -1, choice);
        GwPlayer[choice].gameCoin = GwPlayer[choice].coin;
        MBCoinChangeCreate(choice, -GwPlayer[choice].coin);
        MBCoinTakeCreate(choice, -GwPlayer[choice].coin);
        HuPrcSleep(30);
        func_80109F1C_w02(10, 0x2F02, -1, choice);
        omDelPrcObj(process);
        while (coinModel->velocity.x >= 10.0f) {
            coinModel->velocity.x -= 2.0f;
            HuPrcVSleep();
        }
        HuPrcSleep(30);
        while (coinModel->velocity.x < 100.0f) {
            coinModel->velocity.x += 4.0f;
            playerObj->velocity.x += 4.0f;
            HuPrcVSleep();
        }
    } else {
        func_80109F1C_w02(10, 0x2F01, -1, choice);
        omDelPrcObj(process);
        while (coinModel->velocity.x <= 100.0f) {
            coinModel->velocity.x += 4.0f;
            HuPrcVSleep();
        }
        MBModelKill(coinModel);
        WipeCreateOut(9, 0x10);
        HuPrcSleep(0x11);
        MBCameraFocusModeSet(1);
        MBCameraPos3DSet(&MBPlayerGet(-1)->player_obj->coords);
        HuPrcSleep(5);
        WipeCreateIn(9, 0x10);
        HuPrcSleep(0x11);
        return;
    }

    if (MBPlayerComCheck((s16)choice) != 0 && system->show_com_minigames != 0) {
        WipeCreateOut(9, 0x10);
        HuPrcSleep(0x11);
        MBModelKill(coinModel);
        func_800EE688_shared_board(playerObj, 0, 0);
        playerObj->velocity.x = 0.0f;
        HuPrcSleep(5);
        WipeCreateIn(9, 0x10);
        HuPrcSleep(0x11);
        randomValue = MBRand(100.0f) + 1;
        for (rewardIndex = 0; rewardIndex < 7; rewardIndex++) {
            if (randomValue <= D_8011D858_w02[rewardIndex].threshold) {
                break;
            }
        }
        if (D_8011D858_w02[rewardIndex].multiplier != 0) {
            rewardAmount = GwPlayer[choice].gameCoin * D_8011D858_w02[rewardIndex].multiplier;
            if (rewardAmount >= 1000) {
                rewardAmount = 999;
            }
            sprintf(locals.rewardText, D_8011EA74_w02, rewardAmount);
            MBDlgWinInsertCreate(-1, 0x2F03, (s32)locals.rewardText, 0, 0, 0, 0);
            MBDlgWinClose();
            MBDlgWinKill();
            MBCoinChangeCreate(choice, rewardAmount);
            MBCoinTakeCreate(choice, rewardAmount);
            HuPrcSleep(20);
        } else {
            MBDlgWinExec(-1, 0x2F04);
        }
        HuPrcSleep(10);
        WipeCreateOut(9, 0x10);
        HuPrcSleep(0x11);
        MBCameraFocusModeSet(1);
        MBCameraPos3DSet(&MBPlayerGet(-1)->player_obj->coords);
        HuPrcSleep(5);
        WipeCreateIn(9, 0x10);
        HuPrcSleep(0x11);
        return;
    }

    if (func_800DEB2C_shared_board(system->current_player_index) == 3) {
        GWBoardFlagSet(0x17);
    } else {
        GWBoardFlagClear(0x17);
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[i].group = 1;
    }
    MBPlayerGet(choice)->group = 0;
    randomValue = MBRand(100.0f);
    for (rewardIndex = 0; (u32)rewardIndex < 3; rewardIndex++) {
        if (randomValue < D_8011D854_w02[rewardIndex]) {
            break;
        }
    }
    if (rewardIndex == 3) {
        rewardIndex = 2;
    }
    system->minigame_index = D_8011D850_w02[rewardIndex];
    GwSystem.playerIndexVisitingBowser = choice;
    func_800FC998_shared_board();
    func_8004A0E0_main();
    func_800FF7F0_shared_board(2);
    HuPrcSleep(-1);
}

void func_80114FF4_w02(s32 arg0, s32 arg1, f32 *arg2) {
    f32 curX;
    f32 curY;
    f32 stepX;
    f32 stepY;

    MBStatusSprPosGet((s16)arg0, 0, &curX, &curY);
    stepX = (arg2[0] - curX) / arg1;
    stepY = (arg2[1] - curY) / arg1;
    while (arg1 != 0) {
        curX += stepX;
        curY += stepY;
        func_80054904_main(arg0, 0, curX, curY);
        HuPrcVSleep();
        arg1--;
    }
    func_80054904_main(arg0, 0, arg2[0], arg2[1]);
}

void func_8011512C_w02(void) {
    s32 idx;
    s32 divisor;
    s32 i;

    idx = (s32)HuPrcCurrentGet()->user_data;
    divisor = 10;

    switch (idx) {
        case 0:
            func_80054904_main(D_8011ECC0_w02[idx], 0, 0xB1, 0x2C);
            break;
        case 1:
            func_80054904_main(D_8011ECC0_w02[idx], 0, 0x7A, 0x39);
            break;
        default:
            func_80054904_main(D_8011ECC0_w02[idx], 0, 0xA0, 0x98);
            divisor = 30;
            break;
    }

    HuSprAttrReset(D_8011ECC0_w02[idx], 0, 0x8000U);
    for (i = 0; i < 255; i += 255 / divisor) {
        func_80055458_main(D_8011ECC0_w02[idx], 0, i & 0xFFFF);
        HuPrcVSleep();
    }

    func_80055458_main(D_8011ECC0_w02[idx], 0, 0xFF);
    omDelPrcObj(0);
}

void func_8011529C_w02(omObjData *obj) {
    RGB2 sp18;
    RGB2 sp28;
    s32 i;
    s32 j;

    for (i = 0; i <= 0; i++) {
        sp18.r = D_8011D874_w02[i].r;
        sp18.g = D_8011D874_w02[i].g;
        sp18.b = D_8011D874_w02[i].b;

        sp28.r = (D_8011D874_w02[i + 1].r - sp18.r) / 30;
        sp28.g = (D_8011D874_w02[i + 1].g - sp18.g) / 30;
        sp28.b = (D_8011D874_w02[i + 1].b - sp18.b) / 30;

        for (j = 0; j < 30; j++) {
            func_80055420_main(D_8011ECC0_w02[3], 0, sp18.r, sp18.g, sp18.b);
            sp18.r += sp28.r;
            sp18.g += sp28.g;
            sp18.b += sp28.b;
            HuPrcVSleep();
        }
        func_80055420_main(D_8011ECC0_w02[3], 0, D_8011D874_w02[i + 1].r, D_8011D874_w02[i + 1].g, D_8011D874_w02[i + 1].b);
        HuPrcSleep(0xA);
    }

    omDelPrcObj(0);
}

void func_80115464_w02(void) {
    s32 *state = HuPrcCurrentGet()->user_data;
    Object *model;
    f32 scale;
    f32 angle;
    f32 wait_angle_step;

    HuAudFXPlay(0x143);
    model = D_8011ECD0_w02;
    func_800D9A40_shared_board(model);

    angle = 0.0f;
    for (scale = 1.0f; scale < 18.0f; scale = (f32)((f64)scale + 0.8)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    if (*state != 1) {
        wait_angle_step = 20.0f;
        while (*state != 1) {
            func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
            angle += wait_angle_step;
            HuPrcVSleep();
        }
    }

    for (; scale < 40.0f; scale = (f32)((f64)scale + 0.8)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    if (*state != 2) {
        scale = 20.0f;
        while (*state != 2) {
            func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
            angle += scale;
            HuPrcVSleep();
        }
    }

    MBModelKill(model);
    omDelPrcObj(0);
}

void func_801156E8_w02(void) {
    s32 sp18[4];
    f32 sp28[2];
    s32 sp30;
    s32 sp34;
    f32 sp38;
    f32 sp3C;
    s32 sp40;
    Process *temp_v0_4;
    f32 temp_f20;
    f32 var_f20;
    s32 temp_s0_3;
    s32 temp_s4;
    s32 temp_s7;
    void *temp_s1_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;
    Object *temp_v0_3;
    s32 i;
    s32 j;
    GW_SYSTEM *system = &GwSystem;
    s32 temp;
    s16 grp;

    temp_s4 = HuSprGrpCreate(1, 0);
    temp_v0 = DataRead(D_8010197C_shared_board[18]);
    temp_s7 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    func_80055024_main(temp_s4, 0, temp_s7, 0);
    HuSprPriSet(temp_s4, 0, 0x4776U);
    HuSprAttrSet(temp_s4, 0, 0x1000U);
    for (i = 0; i < 4; i++) {
        D_8011ECC0_w02[i] = HuSprGrpCreate(1, 0);
        temp_v0 = DataRead((i + 0x1BB) | 0x130000);
        sp18[i] = func_80055810_main(temp_v0);
        DataClose(temp_v0);
        func_80055024_main(D_8011ECC0_w02[i], 0, sp18[i], 0);
        HuSprPriSet(D_8011ECC0_w02[i], 0, 0x4780U);
        HuSprAttrSet(D_8011ECC0_w02[i], 0, 0x980CU);
        func_80055458_main(D_8011ECC0_w02[i], 0, 0U);
        func_80055420_main(D_8011ECC0_w02[i], 0, 0xFF, 0xFF, 0);
    }
    temp_v0_3 = MBModelCreate(0x46, NULL);
    D_8011ECD0_w02 = temp_v0_3;
    func_8001C258_main(temp_v0_3->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(temp_v0_3->omObj1->model[0], 0x1800);
    func_8001C448_main(temp_v0_3->omObj1->model[0]);
    grp = temp_s4;
    Hu3DModelScaleSet(temp_v0_3->omObj1->model[0], 0.0f, 0.0f, 0.0f);
    HuVecCopy3F(&temp_v0_3->coords, &MBPlayerGet(CUR_PLAYER)->player_obj->coords);
    MBModelTempAllocFree(temp_v0_3);
    MBModelDispOff(temp_v0_3);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000U);
    MBStatusItemTPLvlSet(system->current_player_index, MBItemSelNoGet(), 0);
    MBStatusItemPosGet(system->current_player_index, MBItemSelNoGet(), &sp30, &sp34);
    func_80054904_main(grp, 0, sp30, sp34);
    sp28[0] = 160.0f;
    sp28[1] = 76.0f;
    HuAudFXPlay(0x145);
    func_80114FF4_w02(temp_s4, 0x1E, sp28);
    GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] = -1;
    MBItemRemoveEmpty(system->current_player_index);
    MBStatusShrink(CUR_PLAYER);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(CUR_PLAYER);
    HuPrcSleep(0x1E);
    sp28[0] = 203.0f;
    sp28[1] = 44.0f;
    func_80114FF4_w02(temp_s4, 0xA, sp28);
    temp_v0_4 = omAddPrcObj(func_8011512C_w02, 0x4002U, 0, 0);
    temp_v0_4->user_data = NULL;
    HuPrcChildLink(HuPrcCurrentGet(), temp_v0_4);
    sp28[0] -= 76.0f;
    HuAudFXPlay(0x14D);
    func_80114FF4_w02(temp_s4, 0xA, sp28);
    HuPrcChildWait();
    HuPrcSleep(0xA);
    temp_v0_4 = omAddPrcObj(func_8011512C_w02, 0x4002U, 0, 0);
    temp_v0_4->user_data = (void *)1;
    HuPrcChildLink(HuPrcCurrentGet(), temp_v0_4);
    sp28[1] += 64.0f;
    HuAudFXPlay(0x14D);
    func_80114FF4_w02(temp_s4, 0xA, sp28);
    HuPrcChildWait();
    HuPrcSleep(0xA);
    HuAudFXPlay(0x14E);
    MBStatusSprPosGet(grp, 0, &sp38, &sp3C);
    for (var_f20 = 0.0f, var_s1 = 0; var_f20 < 90.0f; var_f20 += 3.6f) {
        func_80054904_main(temp_s4, 0, ((cosdf((2.0f * var_f20) + 270.0f) * 80.0f) + sp38), (((1.0f - cosdf(var_f20)) * 90.0f) + sp3C));
        if (!(var_f20 > 54.0f)) {
            var_v1 = 0;
        } else {
            var_v1 = 1;
        }
        temp = var_v1 != 0;
        if (temp && var_s1 == 0) {
            var_s1 = 1;
            temp_v0_4 = omAddPrcObj(func_8011512C_w02, 0x4002U, 0, 0);
            temp_v0_4->user_data = (void *)2;
            HuPrcChildLink(HuPrcCurrentGet(), temp_v0_4);
        }
        HuPrcVSleep();
    }

    temp_s0_3 = (s16)(s32)((cosdf(450.0f) * 80.0f) + sp38);
    func_80054904_main(temp_s4, 0, temp_s0_3, (((1.0f - cosdf(90.0f)) * 90.0f) + sp3C));

    for (j = 255; j > 0; j -= 0x19, HuPrcVSleep()) {
        func_80055458_main(temp_s4, 0, j);
    }

    HuSprGrpKill(temp_s4);
    HuSprKill(temp_s7);
    HuPrcChildWait();

    for (i = 0; i < 3; i++) {
        HuSprAttrSet(D_8011ECC0_w02[i], 0, 0x8000);
    }

    HuSprAttrReset(D_8011ECC0_w02[3], 0, 0x8000U);
    func_80055458_main(D_8011ECC0_w02[3], 0, 0xFFU);
    func_80054904_main(D_8011ECC0_w02[3], 0, 0xA0, 0x78);
    HuPrcChildLink(HuPrcCurrentGet(), omAddPrcObj(func_8011529C_w02, 0x4002U, 0, 0));
    sp40 = 0;
    omAddPrcObj(func_80115464_w02, 0x4002U, 0, 0)->user_data = &sp40;
    HuPrcChildWait();
    HuAudFXPlay(0x14F);
    temp_s1_2 = MBPlayerVibrateObjCreate(-1, 4, 5);

    for (i = 0; i <= 2880; i += 50) {
        temp_f20 = (sindf(i) / 2.0f) + 1.0f;
        HuSprScaleSet(D_8011ECC0_w02[3], 0, temp_f20, (sindf(i) / 3.0f) + 1.0f);
        if (i >= (2880 / 2 + 1)) {
            sp40 = 1;
        }
        HuPrcVSleep();
    }

    HuAudFXPlay(0x129);
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateOut(0xB, 0x32);
    MBPlayerVibrateObjKill(temp_s1_2);

    for (var_f20 = 0.0f; WipeStatGet() != 0; var_f20 += 0.1f) {
        HuSprScaleSet(D_8011ECC0_w02[3], 0, var_f20, var_f20);
        HuPrcVSleep();
    }

    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    sp40 = 2;
    for (i = 0; i < 4; i++) {
        HuSprGrpKill(D_8011ECC0_w02[i]);
        HuSprKill(sp18[i]);
    }

    WipeCreateIn(0xB, 0x5A);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    MBDlgResultWinExec(0x3A23);
    GwSystem.wackyWatchUsedState = 2;
}

void func_80115FEC_w02(SpaceTriple *masu, s32 *arg1, void **arg2) {
    BranchPair *links = (BranchPair *)arg1;
    DecisionTreeNonLeafNode **trees = (DecisionTreeNonLeafNode **)arg2;
    GW_PLAYER *player;
    UnkEA790Struct *win;
    BranchLink *link;
    s32 back;
    s32 sel;
    s32 count;
    s32 row;
    s32 col;
    s32 i;
    s16 *temp;
    DecisionTreeNonLeafNode **tree;

    link = links[0];
    tree = trees;
    MBPlayerMotionSet(-1, -1, 2);
    HuPrcVSleep();
    func_80106B94_w02();
    player = MBPlayerGet(GwSystem.current_player_index);
    back = MBMasuLinkMasuIdGet(player->blink, player->bidx);

    for (row = 0; row < 3; row++) {
        for (col = 0; col < 2; col++) {
            if (masu[row][col] == back) {
                break;
            }
        }
        if (col == 2) {
            break;
        }
    }

    temp = masu[row];
    link += row * 2;
    win = func_800D76A0_shared_board(GwSystem.current_player_index, temp);
    func_800D742C_shared_board(win, GwSystem.current_player_index, 0);

    if (MBPlayerComCheck(-1)) {
        count = MBComTreeExec(tree[row]);
        for (i = 0; i < count; i++) {
            func_800D7250_shared_board(win, -2);
        }
        func_800D7250_shared_board(win, -4);
    }

    sel = func_800D7518_shared_board(win);
    func_800D6CA0_shared_board(win);
    func_80106C64_w02();

    if (sel) {
        link++;
    }

    MBMoveNextMasuSet(-1, link->link, link->idx);
    switch (link->rev) {
        case 0:
            player->rev &= ~1;
            break;
        case 1:
            player->rev |= 1;
            break;
    }
}

void func_801161E4_w02(s32 arg0) {
    if (D_8011ECE8_w02[arg0] != NULL) {
        omDelObj(D_8011ECE8_w02[arg0]);
        D_8011ECE8_w02[arg0] = NULL;
    }
    if (D_8011ECD8_w02[arg0] != NULL) {
        MBModelKill(D_8011ECD8_w02[arg0]);
        D_8011ECD8_w02[arg0] = NULL;
    }
}

void func_8011625C_w02(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_8011ECE8_w02[i] != NULL) {
            omDelObj(D_8011ECE8_w02[i]);
            D_8011ECE8_w02[i] = NULL;
        }
    }
}

void func_801162C0_w02(omObjData *obj) {
    GW_PLAYER *player;
    Object *model;
    s32 playerNo;

    playerNo = obj->work[0];

    if ((GwSystem.current_player_index == 4) && (obj->work[2] == 0)) {
        if (obj->work[1] == 0) {
            obj->work[1] = 0x28;
            return;
        }
        obj->work[1]--;
        if (obj->work[1] != 0) {
            return;
        }
        obj->work[2] = 1;
    }

    player = MBPlayerGet(playerNo);
    model = D_8011ECD8_w02[playerNo];
    HuVecCopy3F(&model->coords, &player->player_obj->coords);
    model->velocity.x = player->player_obj->velocity.x + 20.0f;
    HuVecCopy3F(&model->rot, &player->player_obj->rot);
    model->coords.x += sindf(obj->rot.x) * obj->trans.x;
    model->coords.z += cosdf(obj->rot.x) * obj->trans.x;

    obj->rot.x += 5.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
    if (obj->trans.x <= 5.0f) {
        obj->trans.x += 0.25f;
    }

    if (player->player_obj->flags & 8) {
        func_800D9A40_shared_board(model);
    } else {
        MBModelDispOff(model);
    }
}

void func_8011646C_w02(s32 playerNo, s32 type) {
    GW_PLAYER *player;
    Object *obj;
    s32 modelId;

    player = MBPlayerGet(playerNo);

    if (D_8011ECD8_w02[playerNo] == NULL) {
        switch (type) {
            case 0:
                modelId = 0x3F;
                break;
            case 1:
                modelId = 0x40;
                break;
            case 2:
                modelId = 0x41;
                break;
            default:
                modelId = 0x42;
                break;
        }

        obj = MBModelCreate(modelId, NULL);
        MBModelTempAllocFree(obj);
        D_8011ECD8_w02[playerNo] = obj;
        obj->flags |= 2;
        HuVecCopy3F(&obj->coords, &player->player_obj->coords);
        obj->velocity.x = 20.0f;
        MBVecForwardSet(&obj->rot);
    } else {
        func_800D9A40_shared_board(D_8011ECD8_w02[playerNo]);
    }
}

void func_8011656C_w02(u32 arg0) {
    omObjData *temp_v0 = omAddObj(0x3FFF, 0, 0, -1, func_801162C0_w02);

    D_8011ECE8_w02[arg0] = temp_v0;
    temp_v0->work[0] = arg0;
    D_8011ECE8_w02[arg0]->work[1] = 0;
    D_8011ECE8_w02[arg0]->work[2] = 0;
    D_8011ECE8_w02[arg0]->rot.x = MBRand(360.0f);
    D_8011ECE8_w02[arg0]->trans.x = 0.0f;
}

void func_80116608_w02(void) {
    s32 var_s1;
    s32 i;

    for (i = 0; i < 4; i++) {
        D_8011ECE8_w02[i] = 0;
        D_8011ECD8_w02[i] = 0;

        if (MBPlayerGet(i)->rev & 2) {
            var_s1 = 0;
        } else {
            var_s1 = -1;
        }

        if (MBPlayerGet(i)->rev & 4) {
            var_s1 = 1;
        }
        if (MBPlayerGet(i)->rev & 0x20) {
            var_s1 = 2;
        }
        if (MBPlayerGet(i)->rev & 0x40) {
            var_s1 = 3;
        }
        if (var_s1 != -1) {
            func_8011646C_w02(i, var_s1);
            func_8011656C_w02(i);
        }
    }

    func_800F8D54_shared_board(&func_8011625C_w02);
}

void func_80116708_w02(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    s16 *slowDiceFlags = &loc->slow_dice_flags;
    f32 scale;

    if ((((*slowDiceFlags >> loc->current_player_index) & 1))) {
        GWBoardFlagSet(0x10);
        *slowDiceFlags &= ~(1 << loc->current_player_index);
        if ((player->rev & 0x20) || ((player->rev & 8) && !(player->rev & 2))) {
            MBDlgWinExec(-1, 0x4219);
        } else {
            MBDlgWinExec(-1, 0x3A07);
        }

        if (player->rev & 2) {
            if (D_8011ECD8_w02[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_8011ECD8_w02[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_801161E4_w02(loc->current_player_index);
        }
        if (player->rev & 8) {
            if (D_8011ECD8_w02[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_8011ECD8_w02[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_801161E4_w02(loc->current_player_index);
        }
        player->rev &= 0xD5;
    }
}

void func_800DCA64_shared_board(s32);
void func_800DC128_shared_board(s32);
void func_801161E4_w02(s32);

void func_80116914_w02(void) {
    GW_SYSTEM *sys = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    f32 scale;

    if (player->rev & 8) {
        func_800DCA64_shared_board(sys->current_player_index);
        GWBoardFlagSet(0x10);
        GwSystem.slow_dice_flags &= ~(1 << sys->current_player_index);
        MBDlgWinExec(-1, 0x4219);
        if (D_8011ECD8_w02[sys->current_player_index] != NULL) {
            for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                HuVecCopyXYZ(&D_8011ECD8_w02[sys->current_player_index]->scale, scale, scale, scale);
                HuPrcVSleep();
            }
        }
        func_801161E4_w02(sys->current_player_index);
        player->rev &= ~0x28;
        MBPlayerVibrate(-1, 2);
        func_800DC128_shared_board(sys->current_player_index);
        HuPrcSleep(15);
    }
}

void func_80116A74_w02() {
    void *data;
    s32 i;

    i = 0x3C;
    data = HuPrcCurrentGet()->user_data;

    while (i != 0) {
        HuPrcVSleep();
        i--;
    }

    MBPlayerVibrateObjKill(data);
    omDelPrcObj(NULL);
}

void func_80116AC4_w02(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player;
    s32 choice;
    s16 targetPlayer;
    UnkVibrateProcess *vib;
    s16 previousPlayer;
    f32 scale;
    f32 hudScale;

    MBDlgWinInsertCreate(-1, 0x5C01, GwPlayer[0].chr + 0x1C00, GwPlayer[1].chr + 0x1C00,
                         GwPlayer[2].chr + 0x1C00, GwPlayer[3].chr + 0x1C00, 0);
    choice = func_80109C98_w02(2, D_8011ECFC_w02);
    MBDlgWinClose();
    MBDlgWinKill();

    if (choice >= MB_MAX_PLAYERS) {
        targetPlayer = func_800EF0D8_shared_board(0);
    } else if (choice < 0) {
        targetPlayer = func_800EF0D8_shared_board(0);
    } else {
        targetPlayer = choice;
    }

    GwSystem.slow_dice_flags |= 1 << targetPlayer;
    player = MBPlayerGet(targetPlayer);

    for (scale = 1.0f, hudScale = 1.0f; scale > 0.0f;) {
        scale -= 0.1f;
        hudScale += 0.07f;
        MBStatusItemScaleSet(loc->current_player_index, MBItemSelNoGet(), scale, hudScale);
        HuPrcVSleep();
    }

    MBStatusItemTPLvlSet(loc->current_player_index, MBItemSelNoGet(), 0);
    MBStatusShrink(-1);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(-1);

    if (targetPlayer != loc->current_player_index) {
        WipeCreateOut(0, 0x10);
        HuPrcSleep(0x10);
        MBCameraFocusModeSet(2);
        MBCameraFocusStaticPosSet(&player->player_obj->coords);
        MBCameraPos3DSet(&player->player_obj->coords);
        HuPrcVSleep();
        WipeCreateIn(0, 0x10);
        D_800A12D8_main = 1;
        HuPrcSleep(0x10);
    }

    func_801161E4_w02(targetPlayer);
    player->rev = (player->rev & 0x99) | 2;
    func_8011646C_w02(targetPlayer, 0);
    for (scale = 0.0f; scale <= 1.0f; scale += 0.08f) {
        HuVecCopyXYZ(&D_8011ECD8_w02[targetPlayer]->scale, scale, scale, scale);
        HuPrcVSleep();
    }
    HuVecCopyXYZ(&D_8011ECD8_w02[targetPlayer]->scale, 1.0f, 1.0f, 1.0f);

    if (targetPlayer == loc->current_player_index) {
        MBPlayerMotionSet(targetPlayer, 4, 2);
    } else {
        MBMotionSet(MBPlayerGet(targetPlayer)->player_obj, 4, 2);
    }
    CharFXPlay(0x286, GwPlayer[targetPlayer].chr);
    func_8011656C_w02(targetPlayer);
    vib = MBPlayerVibrateObjCreate(targetPlayer, 1, 5);
    omAddPrcObj(func_80116A74_w02, 0x4002, 0, 0)->user_data = vib;
    HuPrcSleep(0x14);

    previousPlayer = loc->current_player_index;
    loc->current_player_index = targetPlayer;
    if (player->rev & 0x80) {
        MBDlgWinExec(-1, 0x3A09);
    }
    MBDlgWinExec(-1, 0x3A06);
    loc->current_player_index = previousPlayer;
    if (targetPlayer == (s8)previousPlayer) {
        MBPlayerMotionSet(-1, -1, 2);
    } else {
        MBMotionSet(MBPlayerGet(targetPlayer)->player_obj, -1, 2);
        D_800A12D8_main = 0;
    }

    if (targetPlayer != loc->current_player_index) {
        WipeCreateOut(0, 0x10);
        HuPrcSleep(0x10);
        MBCameraFocusModeSet(1);
        MBCameraPos3DSet(&MBPlayerGet(-1)->player_obj->coords);
        HuPrcVSleep();
        WipeCreateIn(0, 0x10);
        HuPrcSleep(0x10);
    }

    if (targetPlayer == loc->current_player_index) {
        GWBoardFlagSet(0x10);
        MBDlgWinExec(-1, 0x3A07);
        for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
            HuVecCopyXYZ(&D_8011ECD8_w02[targetPlayer]->scale, scale, scale, scale);
            HuPrcVSleep();
        }
        HuVecCopyXYZ(&D_8011ECD8_w02[targetPlayer]->scale, 0.0f, 0.0f, 0.0f);
        func_801161E4_w02(loc->current_player_index);
        func_800DCA64_shared_board(GwSystem.current_player_index);
        MBPlayerVibrate(-1, 2);
        func_800DC128_shared_board(GwSystem.current_player_index);
        HuPrcSleep(0xF);
        GwSystem.slow_dice_flags &= ~(1 << GwSystem.current_player_index);
        player->rev &= ~2;
    }
}

void func_8011703C_w02(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    f32 scale;

    if (player->rev & 0x80) {
        if ((player->rev & 0x40) || ((player->rev & 0x10) && !(player->rev & 4))) {
            MBDlgWinExec(-1, 0x421C);
        } else {
            MBDlgWinExec(-1, 0x3A03);
        }
        if (player->rev & 4) {
            if (D_8011ECD8_w02[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_8011ECD8_w02[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_801161E4_w02(loc->current_player_index);
        }
        if (player->rev & 0x10) {
            if (D_8011ECD8_w02[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_8011ECD8_w02[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_801161E4_w02(loc->current_player_index);
        }
        player->rev &= 0xAB;
    }
}

void func_8011720C_w02(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    f32 scale;

    if (player->rev & 0x10) {
        func_800DCA64_shared_board(loc->current_player_index);
        MBDlgWinExec(-1, 0x421C);
        if (D_8011ECD8_w02[loc->current_player_index] != NULL) {
            for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                HuVecCopyXYZ(&D_8011ECD8_w02[loc->current_player_index]->scale, scale, scale, scale);
                HuPrcVSleep();
            }
        }
        func_801161E4_w02(loc->current_player_index);
        player->rev &= 0xAF;
        MBPlayerVibrate(-1, 2);
        func_800DC128_shared_board(loc->current_player_index);
        HuPrcSleep(0xF);
    }
}

void func_80117344_w02(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player;
    s32 choice;
    s16 targetPlayer;
    s16 previousPlayer;
    f32 scale;
    f32 hudScale;
    UnkVibrateProcess *vib;

    MBDlgWinInsertCreate(-1, 0x5C01, GwPlayer[0].chr + 0x1C00, GwPlayer[1].chr + 0x1C00,
                         GwPlayer[2].chr + 0x1C00, GwPlayer[3].chr + 0x1C00, 0);
    choice = func_80109C98_w02(2, D_8011ECF8_w02);
    MBDlgWinClose();
    MBDlgWinKill();

    if (choice >= MB_MAX_PLAYERS) {
        targetPlayer = func_800EF0D8_shared_board(0);
    } else if (choice < 0) {
        targetPlayer = func_800EF0D8_shared_board(0);
    } else {
        targetPlayer = choice;
    }

    player = MBPlayerGet(targetPlayer);
    player->rev |= 0x80;

    for (scale = 1.0f, hudScale = 1.0f; scale > 0.0f;) {
        scale -= 0.1f;
        hudScale += 0.07f;
        MBStatusItemScaleSet(loc->current_player_index, MBItemSelNoGet(), scale, hudScale);
        HuPrcVSleep();
    }
    MBStatusItemTPLvlSet(loc->current_player_index, MBItemSelNoGet(), 0);

    if (targetPlayer != loc->current_player_index) {
        WipeCreateOut(0, 0x10);
        HuPrcSleep(0x10);
        MBCameraFocusModeSet(2);
        MBCameraFocusStaticPosSet(&player->player_obj->coords);
        MBCameraPos3DSet(&player->player_obj->coords);
        HuPrcVSleep();
        WipeCreateIn(0, 0x10);
        D_800A12D8_main = 1;
        HuPrcSleep(0x10);
    }

    func_801161E4_w02(targetPlayer);
    player->rev = (player->rev & 0x99) | 4;
    MBPlayerVibrate(targetPlayer, 3);
    func_8011646C_w02(targetPlayer, 1);
    for (scale = 0.0f; scale <= 1.0f; scale += 0.08f) {
        HuVecCopyXYZ(&D_8011ECD8_w02[targetPlayer]->scale, scale, scale, scale);
        HuPrcVSleep();
    }
    HuVecCopyXYZ(&D_8011ECD8_w02[targetPlayer]->scale, 1.0f, 1.0f, 1.0f);

    if (targetPlayer == loc->current_player_index) {
        MBPlayerMotionSet(targetPlayer, 4, 2);
    } else {
        MBMotionSet(MBPlayerGet(targetPlayer)->player_obj, 4, 2);
    }
    CharFXPlay(0x286, GwPlayer[targetPlayer].chr);
    vib = MBPlayerVibrateObjCreate(targetPlayer, 1, 5);
    func_8011656C_w02(targetPlayer);
    omAddPrcObj(func_80116A74_w02, 0x4002, 0, 0)->user_data = vib;
    HuPrcSleep(0x14);

    previousPlayer = loc->current_player_index;
    loc->current_player_index = targetPlayer;
    if (((previousPlayer == targetPlayer) && (func_800DEB2C_shared_board(previousPlayer) == 3)) ||
        ((GwSystem.slow_dice_flags >> targetPlayer) & 1)) {
        MBDlgWinExec(-1, 0x3A05);
    }
    MBDlgWinExec(-1, 0x3A02);
    loc->current_player_index = previousPlayer;
    if (targetPlayer == (s8)previousPlayer) {
        MBPlayerMotionSet(-1, -1, 2);
    } else {
        MBMotionSet(MBPlayerGet(targetPlayer)->player_obj, -1, 2);
        D_800A12D8_main = 0;
    }

    if (targetPlayer != loc->current_player_index) {
        WipeCreateOut(0, 0x10);
        HuPrcSleep(0x10);
        MBCameraFocusModeSet(1);
        MBCameraPos3DSet(&MBPlayerGet(-1)->player_obj->coords);
        HuPrcVSleep();
        WipeCreateIn(0, 0x10);
        HuPrcSleep(0x10);
    }

    if (targetPlayer == loc->current_player_index) {
        func_8011703C_w02();
    }
}

void func_801177C8_w02(void) {
    char playerNames[4][16];
    u8 choices[16];
    Object *chest;
    Process *process;
    GW_SYSTEM *system = &GwSystem;
    s32 targetPlayer = 0;
    s32 itemSlot;
    s32 i;
    f32 angle;
    u32 *motion;

    func_8010F9BC_w02();
    chest = MBModelCreate(0x21, NULL);
    Hu3DModelScaleSet(chest->omObj1->model[0], 0.0f, 0.0f, 0.0f);
    HuVecCopy3F(&chest->coords, &MBPlayerGet(-1)->player_obj->coords);
    func_8001C814_main(chest->omObj1->model[0], 2, 1);
    chest->velocity.x = 100.0f;
    HuAudFXPlay(0x142);
    while (chest->velocity.x > 30.0f) {
        chest->velocity.x -= 1.0f;
        HuPrcVSleep();
    }

    if (targetPlayer != 0) {
        for (i = 0; i < 1081; i += 30) {
            angle = sindf((f32)i) / 2.0f + 1.0f;
            HuVecCopyXYZ(&chest->scale, angle, sindf((f32)i) / 2.0f + 1.0f,
                         sindf((f32)i) / 2.0f + 1.0f);
            HuPrcVSleep();
        }
    }

    HuAudFXPlay(0x149);
    func_8001C814_main(chest->omObj1->model[0], 1, 0);
    HuPrcSleep(20);

    for (i = 0; i < 4; i++) {
        if (GwSystem.current_player_index == i) {
            playerNames[i][0] = 1;
            choices[i] = 0;
        } else {
            playerNames[i][0] = 8;
            choices[i] = 1;
        }
        func_800E2260_shared_board(i, &playerNames[i][1]);
    }
    choices[4] = 1;
    choices[5] = 1;
    MBDlgWinInsertCreate(-1, 0x5C01, (s32)playerNames[0], (s32)playerNames[1], (s32)playerNames[2],
                         (s32)playerNames[3], 0);
    targetPlayer = func_80112ECC_w02(choices, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    if (targetPlayer == 4) {
        targetPlayer = func_800EF0D8_shared_board(1);
    }

    if (GwPlayer[targetPlayer].itemNo[0] == -1) {
        MBPlayerMotionSet(-1, 3, 0);
        func_8004ACE0_main(0x286, system->current_player_index);
        HuPrcSleep(60);
        func_800E2260_shared_board(targetPlayer, playerNames[0]);
        MBWinInsertOpen(0x3A0F, playerNames[0], 0, 0, 0, 0);
        func_800EC3C0_shared_board(system->current_player_index);
        func_800EC3E4_shared_board();
        func_800F2388_shared_board(-1, -1, 0, 10, 2);
        MBModelKill(chest);
        GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] = -1;
        MBItemRemoveEmpty(system->current_player_index);
        return;
    }

    itemSlot = MBItemFindEmpty(targetPlayer);
    if (itemSlot == -1) {
        itemSlot = 3;
    }
    itemSlot = MBRand((f32)itemSlot);
    GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] =
        GwPlayer[targetPlayer].itemNo[itemSlot];
    GwPlayer[targetPlayer].itemNo[itemSlot] = -1;
    MBItemRemoveEmpty(targetPlayer);
    MBPlayerVibrate((s16)targetPlayer, 3);
    if (MBItemSelNoGet() == itemSlot) {
        MBStatusItemTPLvlSet(targetPlayer, MBItemSelNoGet(), 0);
    }
    MBStatusItemSprKill(-1);
    MBStatusItemPosSet(system->current_player_index, MBItemSelNoGet(),
                       D_8011D770_w02[system->current_player_index].x,
                       D_8011D770_w02[system->current_player_index].y);
    MBStatusItemTPLvlSet(system->current_player_index, MBItemSelNoGet(), 0x100);
    MBStatusItemTPLvlSet(targetPlayer, itemSlot, 0);
    MBStatusItemPriSet(system->current_player_index, MBItemSelNoGet(), 0x4786);
    process = HuPrcCurrentGet();
    HuPrcChildLink(process,
                   func_8010F6BC_w02(-1,
                                     D_8011D770_w02[system->current_player_index].x,
                                     D_8011D770_w02[system->current_player_index].y,
                                     D_8011D750_w02[system->current_player_index].x,
                                     D_8011D750_w02[system->current_player_index].y, 5));
    HuPrcChildWait();
    func_8004ACE0_main(0x274, system->current_player_index);
    MBPlayerMotionLoad(system->current_player_index, 5, 0x31);
    MBPlayerMotionSet(-1, 5, 0);
    HuPrcSleep(50);
    func_800F2388_shared_board(system->current_player_index, -1, 0, 10, 2);
    HuPrcSleep(11);
    motion = D_80101734_shared_board[0];
    for (i = 6; i != 0; i--) {
        motion++;
    }
    MBPlayerMotionLoad(system->current_player_index, 5, ((u16 *)motion)[1]);
    MBModelKill(chest);
    MBDlgWinInsertCreate(-1, 0x3A0D, GwPlayer[targetPlayer].chr + 0x1C00,
                         GwPlayer[system->current_player_index].chr + 0x1C00, 0, 0, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    func_8010FB8C_w02();
}

s32 func_80117E70_w02(void) {
    s32 playerNo = (s16)MBPlayerTurnGet();
    s32 files[5] = { 0x1301E1, 0x1301E2, 0x1301E3, 0x1301E4, 0x1301E5 };
    Vec2f pos[5] = {
        { 160.0f, 120.0f },
        { -68.0f, -8.0f },
        { -23.0f, -8.0f },
        { 23.0f, -8.0f },
        { 68.0f, -8.0f },
    };
    UnkBoard8 *window;
    UnkBoard8 *cursor;
    Unk3 *helpA;
    Unk3 *helpB;
    void *data;
    s32 timer;
    s32 sel;
    s32 old;
    s32 i;

    window = func_800F2C48_shared_board(5, 2);
    for (i = 0; i < 5; i++) {
        data = DataRead(files[i]);
        window->model[i] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(window->spriteGroup, i, window->model[i], 0);
        HuSprAttrReset(window->spriteGroup, i, 0xFFFF);
        HuSprAttrSet(window->spriteGroup, i, 0);
        HuSprPriSet(window->spriteGroup, i, 0x1000);
        func_80054904_main(window->spriteGroup, i, pos[i].x, pos[i].y);
    }
    for (i = 1; i < 5; i++) {
        if ((GwSystem.boardData.halfWordBytes[0] >> (i - 1)) & 1) {
            HuSprAttrSet(window->spriteGroup, i, 0x8000);
        }
    }
    cursor = func_800F2C48_shared_board(1, 2);
    data = DataRead(0x1301E6);
    cursor->model[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(cursor->spriteGroup, 0, cursor->model[0], 0);
    HuSprAttrReset(cursor->spriteGroup, 0, 0xFFFF);
    HuSprAttrSet(cursor->spriteGroup, 0, 0);
    HuSprPriSet(cursor->spriteGroup, 0, 0xFFF);
    for (i = 0; i < 4; i++) {
        if (!((GwSystem.boardData.halfWordBytes[0] >> i) & 1)) {
            break;
        }
    }
    sel = i;
    func_80054904_main(cursor->spriteGroup, 0, pos[0].x + pos[sel + 1].x, pos[0].y + pos[sel + 1].y - 36.0f);
    helpA = func_800E210C_shared_board(0, 0xB4, 1);
    helpB = func_800E210C_shared_board(1, 0xC2, 1);
    timer = 10;
    while (1) {
        old = sel;
        HuPrcVSleep();
        if (MBPlayerComCheck(-1) != 0) {
            timer--;
            if (timer == 0) {
                HuAudFXPlay(0x18E);
                break;
            }
            if (timer % 3 != 0) {
                continue;
            }
            if (MBRand(5.0f) == 0) {
                goto left;
            }
            if (MBRand(5.0f) == 0) {
                goto right;
            }
            continue;
        }
        if (D_800C9520_main[GwPlayer[playerNo].pad] & 0x8000) {
            HuAudFXPlay(0x18E);
            break;
        }
        if (D_800C9520_main[GwPlayer[playerNo].pad] & 0x200) {
        left:
            do {
                sel--;
                if (sel < 0) {
                    sel = 3;
                }
            } while ((GwSystem.boardData.halfWordBytes[0] >> sel) & 1);
        }
        if (D_800C9520_main[GwPlayer[playerNo].pad] & 0x100) {
        right:
            do {
                sel++;
                if (sel >= 4) {
                    sel = 0;
                }
            } while ((GwSystem.boardData.halfWordBytes[0] >> sel) & 1);
        }
        if (old != sel) {
            func_80054904_main(cursor->spriteGroup, 0, pos[0].x + pos[sel + 1].x, pos[0].y + pos[sel + 1].y - 36.0f);
        }
    }
    GwSystem.boardData.halfWordBytes[0] |= 1 << sel;
    func_80108870_w02();
    func_80054904_main(cursor->spriteGroup, 0, pos[0].x + pos[sel + 1].x, pos[0].y + pos[sel + 1].y - 16.0f);
    HuSprAttrSet(window->spriteGroup, sel + 1, 0x8000);
    HuPrcSleep(20);
    MBHelpWinKill(helpA);
    MBHelpWinKill(helpB);
    func_800F2CA4_shared_board(window);
    func_800F2CA4_shared_board(cursor);
    return sel;
}

void func_80118480_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);
    s16 prevMasu = MBMasuLinkMasuIdGet(player->blink, player->bidx);
    GW_SYSTEM *system = &GwSystem;
    Vec focus;
    Vec dir;
    s16 masuTbl[2] = { 0x82, 0x83 };
    s32 side;
    SpaceData *space;
    SpaceData *destSpace;
    Object *model;
    Object *effect;
    UnkEA790Struct *choice;
    u32 *motion;
    f32 scale;
    s32 result;
    s32 i;
    s32 j;
    s32 k;

    switch (prevMasu) {
        case 0xA:
        case 0x57:
            func_80115FEC_w02(D_8011D8A4_w02, D_8011D8AC_w02, D_8011CFE8_w02);
            side = MBMasuLinkMasuIdGet(player->nlink, player->nidx) != 0x2A;
            func_800DBEC0_shared_board(system->current_player_index);
            MBPlayerMotionSet(-1, -1, 2);
            func_800ED20C_shared_board(-1, 5, 0x77);
            MBDlgWinExec(0x3B, 0x600);
            if (func_80117E70_w02() == GwSystem.boardData.halfWordBytes[1]) {
                MBPlayerMotionLoad(system->current_player_index, 5, 0x1A);
                MBPlayerMotionLoad(system->current_player_index, 6, 0xF);
                if (GwPlayer[system->current_player_index].itemTurn == 0) {
                    HuPrcVSleep();
                    for (i = 1; i < 8; i++) {
                        for (j = 0; j < D_8011D8B8_w02[0]; j++) {
                            D_8011D8F8_w02[i][j + 1] = func_80017BB8_main(i, D_8011D8B8_w02[j + 1]);
                        }
                    }
                    model = MBModelCreate(D_8011D91B_w02[GwPlayer[system->current_player_index].chr][0],
                                          D_8011D8F8_w02[GwPlayer[system->current_player_index].chr]);
                    MBModelTempAllocFree(model);
                    model->flags |= 1;
                    MBMotionSet(model, 0, 2);
                    func_8001C92C_main(model->omObj1->model[0], 0.5f);
                    MBModelDispOff(model);
                } else {
                    model = player->player_obj;
                }
                space = MBMasuGet(masuTbl[side]);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 20));
                MBPlayerMotionSet(-1, 0, 2);
                func_8001C92C_main(player->player_obj->omObj1->model[0], 0.5f);
                MBVecDirGet(&player->player_obj->coords, &space->coords, &player->player_obj->rot);
                HuPrcChildWait();
                HuAudFXPlay(0x18F);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&D_8011C8E0_w02->coords, &space->coords, &D_8011C8E0_w02->coords, 10));
                HuPrcSleep(2);
                MBVecDirGet(&player->player_obj->coords, &D_8011C8E0_w02->coords, &dir);
                func_800ED128_shared_board(&player->player_obj->rot, &dir, &player->player_obj->rot, 5);
                HuPrcSleep(6);
                MBModelDispOff(D_8011C8E0_w02);
                HuAudFXPlay(0x190);
                effect = MBModelFileCreate(0xB0013, -1, 10.0f, 0.0f, NULL);
                func_8001C8E4_main(effect->omObj1->model[0], 0);
                func_8001C258_main(effect->omObj1->model[0], 0x180, 0);
                func_8001C448_main(effect->omObj1->model[0]);
                func_8001C814_main(effect->omObj1->model[0], 2, 0);
                func_8001C92C_main(effect->omObj1->model[0], 0.5f);
                HuVecCopy3F(&effect->coords, &player->player_obj->coords);
                space = MBMasuGet(masuTbl[side]);
                destSpace = MBMasuGet(masuTbl[side ^ 1]);
                HuVecCopy3F(&focus, &player->player_obj->coords);
                MBCameraFocusModeSet(4);
                MBCameraFocusVecSet(&focus);
                MBPlayerPosMoveCreate(&focus, &destSpace->coords, &focus, 60);
                MBPlayerVibrate(-1, 4);
                MBVecForwardSet(&player->player_obj->rot);
                MBPlayerMotionSet(GwSystem.current_player_index, 5, 2);
                func_8001C92C_main(player->player_obj->omObj1->model[0], 0.5f);
                player->player_obj->flags |= 1;
                HuVecSubtract(&dir, &destSpace->coords, &space->coords);
                player->stat |= 4;
                mbItemBtnF = 0;
                func_8004ACE0_main(0x286, system->current_player_index);
                if (GwPlayer[system->current_player_index].itemTurn == 0) {
                    MBModelDispOff(player->player_obj);
                    HuVecCopy3F(&model->coords, &player->player_obj->coords);
                    HuVecCopy3F(&model->rot, &player->player_obj->rot);
                    MBModelDispOn(model);
                } else {
                    model = player->player_obj;
                }
                for (i = 0; i <= 180; i += 3) {
                    player->player_obj->velocity.x = sindf(i) * 100.0f;
                    model->velocity.x = sindf(i) * 100.0f;
                    if (i < 90) {
                        player->player_obj->coords.z = sindf(i) * 100.0f + space->coords.z + i * dir.z / 90.0f;
                        player->player_obj->coords.x = sindf(i) * 10.0f + space->coords.x + i * dir.x / 90.0f;
                        model->coords.z = sindf(i) * 100.0f + space->coords.z + i * dir.z / 90.0f;
                        model->coords.x = sindf(i) * 10.0f + space->coords.x + i * dir.x / 90.0f;
                    } else {
                        player->player_obj->coords.z = sindf(i) * 100.0f + destSpace->coords.z;
                        player->player_obj->coords.x = sindf(i) * 10.0f + destSpace->coords.x;
                        model->coords.z = sindf(i) * 100.0f + destSpace->coords.z;
                        model->coords.x = sindf(i) * 10.0f + destSpace->coords.x;
                    }
                    if (i < 90) {
                        scale = i / 40.0f + 1.0f;
                    } else {
                        scale = (180 - i) / 40.0f + 1.0f;
                    }
                    if (scale < 1.0f) {
                        scale = 1.0f;
                    }
                    HuVecCopyXYZ(&player->player_obj->scale, scale, scale, scale);
                    HuVecCopyXYZ(&model->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
                if (GwPlayer[system->current_player_index].itemTurn == 0) {
                    MBModelDispOn(player->player_obj);
                    MBModelKill(model);
                }
                mbItemBtnF = 1;
                player->stat &= ~4;
                player->player_obj->flags &= ~1;
                HuVecCopy3F(&player->player_obj->coords, &destSpace->coords);
                player->player_obj->velocity.x = 0.0f;
                MBCameraFocusModeSet(1);
                MBPlayerMotionSet(GwSystem.current_player_index, 4, 2);
                func_8001C92C_main(player->player_obj->omObj1->model[0], 1.0f);
                HuPrcSleep(20);
                space = MBMasuGet(0x7B);
                HuVecCopy3F(&D_8011C8E0_w02->coords, &space->coords);
                MBModelDispOn(D_8011C8E0_w02);
                MBModelKill(effect);
                MBDlgResultWinExec(0x601);
                MBPlayerMotionSet(GwSystem.current_player_index, 6, 0);
                MBPlayerMotionWait(GwSystem.current_player_index);
                MBPlayerMotionSet(GwSystem.current_player_index, -1, 2);
                motion = D_80101734_shared_board[0];
                for (i = 6; i != 0; i--) {
                    motion++;
                }
                MBPlayerMotionLoad(system->current_player_index, 5, ((u16 *)motion)[1]);
                motion = D_80101734_shared_board[0];
                for (i = 7; i != 0; i--) {
                    motion++;
                }
                MBPlayerMotionLoad(system->current_player_index, 6, ((u16 *)motion)[1]);
                GwSystem.boardData.halfWordBytes[0] = 0;
                GwSystem.boardData.halfWordBytes[1] = MBRand(4.0f);
                func_80108870_w02();
                if (side == 0) {
                    MBMoveMasuSet(system->current_player_index, 13, 0);
                    MBMoveNextMasuSet(system->current_player_index, 4, 0);
                } else {
                    MBMoveMasuSet(system->current_player_index, 12, 0);
                    MBMoveNextMasuSet(system->current_player_index, 6, 0);
                }
            } else {
                HuPrcSleep(2);
                space = MBMasuGet(masuTbl[side]);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 20));
                MBPlayerMotionSet(-1, 0, 2);
                func_8001C92C_main(player->player_obj->omObj1->model[0], 0.5f);
                MBVecDirGet(&player->player_obj->coords, &space->coords, &player->player_obj->rot);
                HuPrcChildWait();
                if (side == 0) {
                    MBMoveMasuSet(system->current_player_index, 12, 0);
                    MBMoveNextMasuSet(system->current_player_index, 6, 0);
                } else {
                    MBMoveMasuSet(system->current_player_index, 13, 0);
                    MBMoveNextMasuSet(system->current_player_index, 4, 0);
                }
                HuPrcSleep(5);
            }
            func_800DB884_shared_board(system->current_player_index);
            HuPrcSleep(10);
            break;
        case 0xC:
        case 0x83:
            MBPlayerMotionSet(-1, -1, 2);
            func_800ED20C_shared_board(-1, 8, 0x77);
            HuPrcSleep(8);
            MBDlgResultWinExec(0x602);
            MBPlayerMotionSet(-1, -1, 2);
            HuPrcVSleep();
            func_80106B94_w02();
            choice = func_800D76A0_shared_board(GwSystem.current_player_index, D_8011D938_w02);
            func_800D742C_shared_board(choice, GwSystem.current_player_index, 0);
            if (MBPlayerComCheck(-1) != 0) {
                if (MBComTreeExec(D_8011CFF4_w02) == 0) {
                    j = 0;
                } else {
                    j = 1;
                    if (MBComTreeExec(D_8011D00C_w02) != 0) {
                        j = 2;
                    }
                }
                for (k = 0; k < j; k++) {
                    func_800D7250_shared_board(choice, -2);
                }
                func_800D7250_shared_board(choice, -4);
            }
            result = func_800D7518_shared_board(choice);
            func_800D6CA0_shared_board(choice);
            func_80106C64_w02();
            switch (result) {
                case 0:
                    MBMoveNextMasuSet(-1, 2, 14);
                    player->rev |= 1;
                    break;
                case 1:
                    MBMoveNextMasuSet(-1, 10, 8);
                    player->rev |= 1;
                    break;
                default:
                    MBMoveNextMasuSet(-1, 6, 0);
                    player->rev &= ~1;
                    break;
            }
            break;
        case 0x2A:
        case 0x82:
            MBPlayerMotionSet(-1, -1, 2);
            func_800ED20C_shared_board(-1, 8, 0x77);
            HuPrcSleep(8);
            MBDlgResultWinExec(0x602);
            MBPlayerMotionSet(-1, -1, 2);
            HuPrcVSleep();
            func_80106B94_w02();
            choice = func_800D76A0_shared_board(GwSystem.current_player_index, D_8011D940_w02);
            func_800D742C_shared_board(choice, GwSystem.current_player_index, 0);
            if (MBPlayerComCheck(-1) != 0) {
                if (MBComTreeExec(D_8011D030_w02) == 0) {
                    j = 0;
                } else {
                    j = 1;
                    if (MBComTreeExec(D_8011D048_w02) != 0) {
                        j = 2;
                    }
                }
                for (k = 0; k < j; k++) {
                    func_800D7250_shared_board(choice, -2);
                }
                func_800D7250_shared_board(choice, -4);
            }
            result = func_800D7518_shared_board(choice);
            func_800D6CA0_shared_board(choice);
            func_80106C64_w02();
            switch (result) {
                case 0:
                    MBMoveNextMasuSet(-1, 4, 0);
                    player->rev &= ~1;
                    break;
                case 1:
                    MBMoveNextMasuSet(-1, 2, 14);
                    player->rev |= 1;
                    break;
                default:
                    MBMoveNextMasuSet(-1, 10, 8);
                    player->rev |= 1;
                    break;
            }
            break;
    }
}

void func_80119244_w02(void) {
    SpaceData *space = MBMasuGet(0x78);
    s16 model;

    model = func_8000B108_main(0xB0033, 0xAA9);
    D_8011ED00_w02 = model;
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C8A8_main(model, 1);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_80119680_w02);
    func_80119438_w02(model, space->coords.x + 142.0f, space->coords.y, space->coords.z);
    func_80119408_w02(model, 1.0f, 1000.0f);
    D_8011D958_w02 = 0;
    D_8011ED04_w02 = omAddObj(2000, 10, 10, -1, (omObjFunc)func_80119360_w02);
}

void func_80119360_w02(void) {
    s32 i;

    if (D_8011D958_w02 != 0) {
        for (i = 0; i < D_8011D95C_w02; i++) {
            func_8011946C_w02(D_8011ED00_w02);
        }
    }
}

void func_801193C0_w02(void) {
    D_8011D958_w02 = 1;
}

void func_801193D0_w02(void) {
    D_8011D958_w02 = 0;
}

void func_801193DC_w02(void) {
    func_8001ACDC_main(D_8011ED00_w02);
    omDelObj(D_8011ED04_w02);
}

void func_80119408_w02(s16 model, f32 a, f32 b) {
    W02ModelWork *work = (W02ModelWork *)HmfModelData[model].unkBC;

    work->unk08 = b;
    work->unk0C = a;
}

void func_80119438_w02(s16 model, f32 a, f32 b, f32 c) {
    W02ModelWork *work = (W02ModelWork *)HmfModelData[model].unkBC;

    work->unk1C = a;
    work->unk20 = b;
    work->unk24 = c;
}

void func_8011946C_w02(s16 model) {
    HmfData *data = HmfModelData[model].hmf;
    W02ModelWork *work = (W02ModelWork *)HmfModelData[model].unkBC;
    HmfModelData_UnkBC_Unk58_Struct *p = work->unk58;
    s16 i;
    s16 count;

    i = 0;
    count = data->unk1A;
    for (; i < count; i++, p++) {
        if (p->unk08 <= 0.0f) {
            f32 radius = (u8)(rand8() / 10) + 300;
            f32 angle = ((rand8() * 50) >> 8) + 15;

            p->unk0C = sindf(angle) * radius + work->unk1C;
            p->unk10 = 0.0f;
            p->unk14 = cosdf(angle) * radius + work->unk24;
            if (work->unk0C > 0.0f) {
                p->unk18 = p->unk1C = p->unk20 = 0.0f;
            } else {
                f32 dx = work->unk1C - p->unk0C;
                f32 dy = work->unk20 - p->unk10;
                f32 dz = work->unk24 - p->unk14;

                radius = HuSqrtf(dx * dx + dy * dy + dz * dz);

                p->unk18 = dx / radius * work->unk0C;
                p->unk1C = dy / radius * work->unk0C;
                p->unk20 = dz / radius * work->unk0C;
                p->unk0C = work->unk1C;
                p->unk10 = work->unk20;
                p->unk14 = work->unk24;
            }
            p->unk08 = 1.0f;
            break;
        }
    }
}

void func_80119680_w02(s16 modelId) {
    HmfData *hmf = HmfModelData[modelId].hmf;
    HmfModelData_UnkBC_Struct *effect = HmfModelData[modelId].unkBC;
    s16 count = hmf->unk1A;
    HmfModelData_UnkBC_Unk58_Struct *particle;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 size;
    f32 speed;
    s16 i;

    if (effect->unk02 == 0) {
        effect->unk04 &= ~4;
        particle = effect->unk58;
        for (i = 0; i < count; i++, particle++) {
            particle->unk0C = particle->unk10 = particle->unk14 = 0.0f;
            particle->unk24 = particle->unk28 = particle->unk2C = 0.0f;
            particle->unk08 = 0.0f;
            particle->unk04 = 1.0f;
        }
        effect->unk02++;
    }
    particle = effect->unk58;
    for (i = 0; i < count; i++, particle++) {
        if (particle->unk08 > 0.0f) {
            if (effect->unk0C > 0.0f) {
                particle->unk0C += particle->unk18;
                particle->unk10 += particle->unk1C;
                particle->unk14 += particle->unk20;
                dx = effect->unk1C.x - particle->unk0C;
                dy = effect->unk1C.y - particle->unk10;
                dz = effect->unk1C.z - particle->unk14;
                speed = HuSqrtf(dx * dx + dy * dy + dz * dz);
                dist = speed;
                size = speed / 1000.0f * 3.0f;
                if (speed < 100.0f || size < 0.1f) {
                    particle->unk08 = 0.0f;
                } else {
                    particle->unk08 = size;
                    speed = (effect->unk08 - speed) / speed;
                    if (speed < 0.05f) {
                        speed = 0.05f;
                    }
                    speed *= effect->unk0C;
                    particle->unk18 = dx / dist * speed;
                    particle->unk1C = dy / dist * speed;
                    particle->unk20 = dz / dist * speed;
                }
            } else {
                particle->unk0C += particle->unk18;
                particle->unk10 += particle->unk1C;
                particle->unk14 += particle->unk20;
                particle->unk18 *= 0.98;
                particle->unk1C *= 0.98f;
                particle->unk20 *= 0.98f;
                particle->unk08 -= 0.001f;
                if (particle->unk08 < 0.0f) {
                    particle->unk08 = 0.0f;
                }
            }
        } else {
            particle->unk08 = 0.0f;
        }
    }
}

void func_801199EC_w02(void) {
    void *data;
    s32 spriteId;
    s32 grp;
    s32 count;
    s32 wrapped;
    s32 fading;
    s32 mask;
    s32 clampedAlpha;
    s32 alpha;
    f32 angle;
    f32 speed;

    data = DataRead(0x1300F7);
    spriteId = func_80055810_main(data);
    DataClose(data);
    grp = HuSprGrpCreate(1, 5);
    func_80055024_main(grp, 0, spriteId, 0);
    HuSprAttrReset(grp, 0, 0xFFFF);
    HuSprAttrSet(grp, 0, 0x1008);
    HuSprPriSet(grp, 0, 0x1000);
    func_80054904_main(grp, 0, 0xA0, 0x5A);

    angle = 0.0f;
    speed = 30.0f;
    count = 0;
    wrapped = 0;

    while (1) {
        if (angle >= 90.0f && wrapped == 0) {
            wrapped = 1;
            count++;
        }
        if (angle >= 360.0f) {
            wrapped = 0;
            angle -= 360.0f;
        }
        if (angle >= 180.0f && angle <= 360.0f) {
            HuSprAttrSet(grp, 0, 2);
        } else {
            HuSprAttrReset(grp, 0, 2);
        }
        HuSprScaleSet(grp, 0, 1.0f, sindf(angle >= 180.0f ? angle - 180.0f : angle));
        if (count >= 2) {
            break;
        }
        HuPrcVSleep();
        angle += speed;
    }

    HuSprAttrReset(grp, 0, 2);
    HuSprScaleSet(grp, 0, 1.0f, 1.0f);
    HuPrcSleep(20);

    angle = 90.0f;
    count = 0;
    fading = 0;
    wrapped = 0;
    alpha = 255;

    while (1) {
        if (angle >= 360.0f && wrapped == 0) {
            wrapped = 1;
            count++;
        }
        if (angle >= 360.0f) {
            wrapped = 0;
            angle -= 360.0f;
        }
        if (fading == 0 && count != 0) {
            if (angle >= 90.0f && angle < 180.0f) {
                fading = 1;
            }
        }
        if (fading != 0) {
            alpha -= 21;
            mask = -(alpha > 0);
            clampedAlpha = mask & alpha;
            alpha = clampedAlpha;
        }
        func_80055458_main(grp, 0, alpha);
        if (count >= 2) {
            break;
        }
        HuPrcVSleep();
        angle += speed;
    }

    HuSprScaleSet(grp, 0, 1.0f, 0.0f);
    HuSprGrpKill(grp);
    HuSprKill(spriteId);
    omDelPrcObj(NULL);
}

Process *func_80119D84_w02(void) {
    return omAddPrcObj(func_801199EC_w02, 4096, 0, 0);
}

void func_80119DB0_w02(void) {
    Vec camPos;
    Vec target;
    Vec home[4];
    Vec move[4];
    Vec step[4];
    f32 scale[4];
    s32 presses[4];
    void *vib[4];
    SpaceData *space;
    SpaceData *exitSpace;
    GW_PLAYER *current;
    GW_PLAYER *player;
    Object *model;
    Unk3 *help;
    u32 *motion;
    f32 stretch;
    W02MasuEntry *entry;
    s32 result;
    s32 mask;
    s32 caught;
    s16 win;
    s32 angle;
    s32 played;
    s32 i;
    s32 j;

    space = MBMasuGet(0x78);
    exitSpace = MBMasuGet(0x52);
    current = MBPlayerGet(-1);
    MBStatusHideAll();
    HuVecAdd(&target, &space->coords, &exitSpace->coords);
    HuVecMulScalar(&target, 0.5f, &target);
    target.z -= 40.0f;
    HuVecCopy3F(&camPos, &current->player_obj->coords);
    MBCameraFocusModeSet(4);
    MBCameraFocusVecSet(&camPos);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&camPos, &target, &camPos, 40));
    HuPrcChildWait();
    MBDlgWinExec(0x39, 0x400);

    result = MBRand(7.0f);
    if (result >= 1 && result <= 3) {
        result = 1;
    }
    if (result >= 4 && result <= 6) {
        result = 2;
    }
    j = 0;
    i = 0;
    angle = -138;
    HuAudFXPlay(0x192);
    while (TRUE) {
        D_8011C8DC_w02->rot.x = sindf(angle);
        D_8011C8DC_w02->rot.z = cosdf(angle);
        if (j >= 5) {
            if (result == 0) {
                if (angle >= -180 && angle + i < -179) {
                    angle = -180;
                    break;
                }
            }
            if (result == 1) {
                if (angle >= -90 && angle + i < -89) {
                    angle = -90;
                    break;
                }
            }
            if (result == 2) {
                if (angle >= -135 && angle + i < -134) {
                    angle = -135;
                    break;
                }
            }
        }
        angle += i;
        i -= 2;
        if (angle < -360) {
            j++;
            angle += 360;
        }
        if (i < -50) {
            i = -50;
        }
        HuPrcVSleep();
    }
    HuAudFXPlay(0x193);
    D_8011C8DC_w02->rot.x = sindf(angle);
    D_8011C8DC_w02->rot.z = cosdf(angle);

    angle = 0;
    for (i = 0; i < 30; i++) {
        angle += 39.0f;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        stretch = cosdf(angle) * 0.3f + 1.0f;
        cosdf(angle);
        HuVecCopyXYZ(&D_8011C8DC_w02->scale, 1.0f, 1.0f, stretch);
        HuPrcVSleep();
    }

    D_8011D95C_w02 = 1;
    mask = 0;
    func_80119244_w02();
    exitSpace = MBMasuGet(0x53);
    HuVecCopy3F(&target, &exitSpace->coords);
    target.z -= 20.0f;
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&camPos, &target, &camPos, 30));
    HuPrcChildWait();
    model = MBModelFileCreate(0x130169, -1, 1.0f, 0.0f, NULL);
    func_8001C258_main(model->omObj1->model[0], 0x80000, 0x80000);
    func_8001C448_main(model->omObj1->model[0]);
    MBModelTempAllocFree(model);
    for (i = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
                mask |= 1 << i;
                vib[i] = MBPlayerVibrateObjCreate(i, 1, 5);
                break;
        }
    }
    D_800A12D8_main = 1;
    func_801193C0_w02();
    HuAudFXPlay(0x194);
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            player = MBPlayerGet(i);
            MBPlayerMotionLoad(i, 5, 0x3D);
            MBPlayerMotionLoad(i, 6, 0x3B);
            MBMotionSet(player->player_obj, 5, 2);
            MBVecDirGet(&space->coords, &player->player_obj->coords, &player->player_obj->rot);
            HuVecCopy3F(&home[i], &player->player_obj->coords);
            HuVecSubtract(&move[i], &space->coords, &player->player_obj->coords);
            HuVecMulScalar(&move[i], 0.1f, &move[i]);
            HuVecAdd(&move[i], &move[i], &player->player_obj->coords);
            move[i].y = (i - 1) * 7.0f + move[i].y;
            HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &move[i], &player->player_obj->coords, 20));
            player->player_obj->flags |= 1;
        }
    }
    HuPrcChildWait();
    HuPrcChildLink(HuPrcCurrentGet(), func_80119D84_w02());
    HuPrcSleep(30);
    win = func_8005A968_main(0x66, 0xB2, 0x74, 0x18, 0, 0);
    func_8005BEE0_main(win, 0x100);
    func_8005FBF8_main(win, 0x8C, 0xC8, 0x3C);
    help = func_800E210C_shared_board(0x16, 0xB4, 1);
    HuPrcChildWait();
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            MBMotionSet(MBPlayerGet(i)->player_obj, 6, 2);
        }
    }
    HuPrcSleep(10);
    for (i = 0; i < 4; i++) {
        presses[i] = 0;
        scale[i] = 1.0f;
        player = MBPlayerGet(i);
        HuVecSubtract(&move[i], &space->coords, &player->player_obj->coords);
        HuVecMulScalar(&move[i], 0.002f, &move[i]);
    }
    for (j = 0; j < 120; j++) {
        for (i = 0; i < 4; i++) {
            player = MBPlayerGet(i);
            if (mask & (1 << i)) {
                if (MBPlayerComCheck(i)) {
                    if (MBRand(5.0f) == 0 || GwSystem.star_spawn_indices[GwSystem.current_star_spawn] == 7) {
                        presses[i]++;
                        if (scale[i] == 0.0f) {
                            scale[i] = 1.0f;
                        } else {
                            scale[i] += 0.3f;
                        }
                        if (scale[i] > 3.0f) {
                            scale[i] = 3.0f;
                        }
                    }
                } else if (D_800C9520_main[GwPlayer[i].pad] & 0x8000) {
                    presses[i]++;
                    if (scale[i] == 0.0f) {
                        scale[i] = 1.0f;
                    } else {
                        scale[i] += 0.3f;
                    }
                    if (scale[i] > 3.0f) {
                        scale[i] = 3.0f;
                    }
                }
                HuVecCopy3F(&step[i], &move[i]);
                if (scale[i] < 1.0f) {
                    HuVecMulScalar(&step[i], 1.0f - scale[i] / 2.0f, &step[i]);
                } else {
                    HuVecMulScalar(&step[i], 0.3f, &step[i]);
                }
                HuVecAdd(&player->player_obj->coords, &step[i], &player->player_obj->coords);
                scale[i] -= 0.1f;
                if (scale[i] < 0.0f) {
                    scale[i] = 0.0f;
                }
                func_8001C92C_main(player->player_obj->omObj1->model[0], scale[i]);
            }
        }
        func_80119408_w02(D_8011ED00_w02, j / 24.0f + 1.0f, 1000.0f);
        HuPrcVSleep();
    }
    func_801193D0_w02();
    played = 0;
    func_80007EC0_main(30);
    MBHelpWinKill(help);
    func_8005F364_main(win);
    for (i = 0, caught = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        if (mask & (1 << i)) {
            MBPlayerVibrateObjKill(vib[i]);
            if (presses[i] >= 25) {
                func_8001C92C_main(player->player_obj->omObj1->model[0], 2.0f);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &home[i], &player->player_obj->coords, 20));
            } else {
                func_8001C92C_main(player->player_obj->omObj1->model[0], 2.0f);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 10));
                caught |= 1 << i;
                if (played == 0) {
                    played = 1;
                    HuAudFXPlay(0x195);
                }
            }
        }
    }
    HuPrcSleep(20);
    for (i = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        if (!(caught & (1 << i))) {
            player->player_obj->flags &= ~1;
        }
    }
    for (i = 0; i < 4; i++) {
        if (mask & (1 << i)) {
            player = MBPlayerGet(i);
            MBMotionSet(player->player_obj, -1, 2);
            motion = D_80101734_shared_board[0];
            for (j = 6; j != 0; j--) {
                motion++;
            }
            MBPlayerMotionLoad(i, 5, ((u16 *)motion)[1]);
            motion = D_80101734_shared_board[0];
            for (j = 7; j != 0; j--) {
                motion++;
            }
            MBPlayerMotionLoad(i, 6, ((u16 *)motion)[1]);
            MBVecForwardSet(&player->player_obj->rot);
        }
    }

    if (caught != 0) {
        D_8011D95C_w02 = 2;
        func_80119408_w02(D_8011ED00_w02, -40.0f, 1000.0f);
        func_801193C0_w02();
        HuAudFXPlay(0x196);
        HuPrcSleep(30);
        for (i = 0; i < 4; i++) {
            player = MBPlayerGet(i);
            if (caught & (1 << i)) {
                MBPlayerMotionLoad(i, 5, 0x3C);
                MBPlayerMotionLoad(i, 6, 7);
                MBMotionSet(player->player_obj, 5, 0);
                HuPrcVSleep();
                func_8001C814_main(player->player_obj->omObj1->model[0], 2, 1);
                exitSpace = MBMasuGet(0x7A);
                HuVecCopy3F(&player->player_obj->coords, &exitSpace->coords);
                HuVecSubtract(&move[i], &MBMasuGet((D_8011D960_w02 + result)->masuId)->coords, &player->player_obj->coords);
                HuVecMulScalar(&move[i], 2.5f, &move[i]);
                HuVecAdd(&move[i], &move[i], &player->player_obj->coords);
                HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &move[i], &player->player_obj->coords, 15));
                MBVecDirGet(&player->player_obj->coords, &move[i], &player->player_obj->rot);
                HuAudFXPlay(0x197);
                HuPrcSleep(5);
            }
        }
        HuPrcSleep(5);
        WipeCreateOut(4, 16);
        while (WipeStatGet()) {
            HuPrcVSleep();
        }
        HuPrcChildWait();
        func_801193DC_w02();
        MBModelKill(model);
        entry = D_8011D96C_w02[1];
        entry += result;
        space = MBMasuGet(entry->masuId);
        exitSpace = MBMasuGet(D_8011D96C_w02[0][result].masuId);
        MBCameraFocusVecSet(&exitSpace->coords);
        func_800E9AF0_shared_board(&exitSpace->coords, 0);
        HuPrcVSleep();
        MBCameraFocusModeSet(3);
        for (i = 0; i < 4; i++) {
            player = MBPlayerGet(i);
            if (caught & (1 << i)) {
                func_800EB24C_shared_board((D_8011D96C_w02[0] + result)->masuId, &player->clink, &player->cidx);
                player->nlink = player->blink = player->clink;
                player->nidx = player->cidx + 1;
                player->bidx = player->cidx - 1;
            }
        }
        for (i = 0; i < 4; i++) {
            if (!(caught & (1 << i))) {
                MBPlayerPosFixSet(i, 1);
            }
        }
        WipeCreateIn(4, 16);
        while (WipeStatGet()) {
            HuPrcVSleep();
        }
        j = 0;
        for (i = 0; i < 4; i++) {
            if (caught & (1 << i)) {
                player = MBPlayerGet(i);
                {
                    s32 speeds[3] = { 20, 20, 30 };

                    HuPrcChildLink(HuPrcCurrentGet(),
                                   func_800ED5E0_shared_board(&player->player_obj->coords, &space->coords, &player->player_obj->coords, speeds[result]));
                    MBVecDirGet(&player->player_obj->coords, &space->coords, &player->player_obj->rot);
                    HuPrcChildWait();
                    HuAudFXPlay(GwPlayer[i].chr + 0x287);
                    MBPlayerVibrate(i, 3);
                    MBMotionSet(player->player_obj, 6, 0);
                    player->player_obj->flags &= ~1;
                    MBVecForwardSet(&player->player_obj->rot);
                    HuVecCopy3F(&move[i], &exitSpace->coords);
                    move[i].x += D_8011D984_w02[j].x;
                    move[i].z += D_8011D984_w02[j].y;
                    j++;
                    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &move[i], &player->player_obj->coords, 16));
                    func_800EE688_shared_board(player->player_obj, 15.0f, -1.875f);
                    HuPrcChildWait();
                    func_800EE6C0_shared_board(player->player_obj);
                    MBMotionSet(player->player_obj, 4, 2);
                }
            }
        }
        HuPrcSleep(20);
        for (i = 0; i < 4; i++) {
            if (caught & (1 << i)) {
                player = MBPlayerGet(i);
                motion = D_80101734_shared_board[0];
                for (j = 6; j != 0; j--) {
                    motion++;
                }
                MBPlayerMotionLoad(i, 5, ((u16 *)motion)[1]);
                motion = D_80101734_shared_board[0];
                for (j = 7; j != 0; j--) {
                    motion++;
                }
                MBPlayerMotionLoad(i, 6, ((u16 *)motion)[1]);
            }
        }
        MBStatusShowAll();
    } else {
        HuVecCopy3F(&target, &current->player_obj->coords);
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&camPos, &target, &camPos, 20));
        HuPrcChildWait();
        MBStatusShowAll();
        MBCameraFocusModeSet(3);
        func_801193DC_w02();
        MBModelKill(model);
    }
    HuVecCopyXYZ(&D_8011C8DC_w02->scale, 1.0f, 1.0f, 1.0f);
    D_8011C8DC_w02->rot.x = sindf(-138.0f);
    D_8011C8DC_w02->rot.z = cosdf(-138.0f);
    D_800A12D8_main = 0;
}

void func_8011B038_w02(s16 masu) {
    GW_PLAYER *player = MBPlayerGet(-1);
    SpaceData *space = MBMasuGet(0x72);
    SpaceData *destSpace;
    Vec2f scr;
    Vec focus;
    Vec target;
    Object *obj;
    void *vib;
    s32 offScreen;
    s32 dest;
    s32 i;

    dest = 0;
    for (i = 0; i < ARRAY_COUNTU(D_8011D9A4_w02); i += 2) {
        if (D_8011D9A4_w02[i] == masu) {
            dest = D_8011D9A4_w02[i + 1];
            break;
        }
    }
    destSpace = MBMasuGet(dest);
    MBCamera3Dto2D(&space->coords, &scr);
    if (scr.x >= 24.0f && scr.x <= 296.0f && scr.y >= 12.0f && scr.y <= 228.0f) {
        offScreen = 0;
        HuVecCopy3F(&target, &space->coords);
        HuVecCopy3F(&focus, &player->player_obj->coords);
        MBCameraFocusModeSet(4);
        MBCameraFocusVecSet(&focus);
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&focus, &target, &focus, 20));
        HuPrcChildWait();
    } else {
        offScreen = 1;
        WipeCreateOut(4, 16);
        while (WipeStatGet() != 0) {
            HuPrcVSleep();
        }
        HuVecCopy3F(&focus, &space->coords);
        MBCameraFocusModeSet(4);
        MBCameraFocusVecSet(&focus);
        func_800E9AF0_shared_board(&focus, 0);
        HuPrcVSleep();
        WipeCreateIn(4, 16);
        while (WipeStatGet() != 0) {
            HuPrcVSleep();
        }
    }
    MBDlgWinExec(0x3A, 0x500);
    HuVecAdd(&target, &player->player_obj->coords, &destSpace->coords);
    HuVecMulScalar(&target, 0.5f, &target);
    if (offScreen == 0) {
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&focus, &target, &focus, 20));
        HuPrcChildWait();
    } else {
        WipeCreateOut(4, 16);
        while (WipeStatGet() != 0) {
            HuPrcVSleep();
        }
        HuVecCopy3F(&focus, &target);
        func_800E9AF0_shared_board(&focus, 0);
        HuPrcVSleep();
        WipeCreateIn(4, 16);
        while (WipeStatGet() != 0) {
            HuPrcVSleep();
        }
    }
    obj = MBModelFileCreate(0x13016A, -1, 1.0f, 0.0f, NULL);
    HuVecCopy3F(&obj->coords, &player->player_obj->coords);
    obj->velocity.x = 150.0f;
    for (i = 90; i <= 180; i += 3) {
        obj->velocity.x = sindf(i) * 150.0f;
        MODEL_MTX_ROT_Z(obj, 180 - i)
        HuPrcVSleep();
    }
    func_800EB24C_shared_board(dest, &player->clink, &player->cidx);
    MBMoveMasuSet(MBPlayerTurnGet(), player->clink, player->cidx);
    for (i = 0; i < 4; i++) {
        if (MBPlayerTurnGet() != i) {
            MBPlayerPosFixSet(i, 5);
        }
    }
    HuAudFXPlay(0x191);
    vib = MBPlayerVibrateObjCreate(-1, 2, 5);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &destSpace->coords, &player->player_obj->coords, 18));
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&obj->coords, &destSpace->coords, &obj->coords, 18));
    for (i = 0; i <= 180; i += 10) {
        obj->velocity.x = sindf(i) * 50.0f;
        MODEL_MTX_ROT_Z(obj, -sindf(i) * 30.0f)
        player->player_obj->velocity.x = sindf(i) * 50.0f;
        HuPrcVSleep();
    }
    MBPlayerVibrateObjKill(vib);
    player->player_obj->velocity.x = 0.0f;
    for (i = 0; i <= 90; i += 10) {
        obj->velocity.x = sindf(i) * 150.0f;
        MODEL_MTX_ROT_Z(obj, i)
        HuPrcVSleep();
    }
    MBModelKill(obj);
    MBCameraFocusModeSet(3);
    HuPrcSleep(5);
}

void func_8011B8A0_w02(void) {
    GW_PLAYER *player = MBPlayerGet(-1);
    s16 masu = MBMasuLinkMasuIdGet(player->clink, player->cidx);

    HuPrcSleep(8);
    if (masu < 0x56) {
        if (masu >= 0x50) {
            func_80119DB0_w02();
        } else {
            func_8011B038_w02(masu);
        }
    } else {
        func_8011B038_w02(masu);
    }
    omDelPrcObj(NULL);
}

void func_8011B934_w02() {
    Hu3DCamInit(2);
    CameraScissorSet(1, &D_8011DADC_w02);
    func_80107830_w02();
    MBStart(2);
    omAddPrcObj(func_80106120_w02, 0x1005, 0x1000, 0);
}

s32 func_8011B988_w02(void) {
    s32 i;
    DecisionTreeNonLeafNode *data;
    GW_SYSTEM *loc = &GwSystem;

    data = D_8011E338_w02[loc->star_spawn_indices[loc->current_star_spawn]];
    func_800DA778_shared_board(loc->current_player_index);
    if (MBComTreeExec(D_8011E254_w02) == 0) {
        return loc->current_player_index;
    }
    for (i = 0; i < 4; i++) {
        if (i != loc->current_player_index) {
            func_800DA778_shared_board(i);
            if (MBComTreeExec(data) == 0) {
                return i;
            }
        }
    }
    MBRand(4.0f);
}

s32 func_8011BA58_w02(void) {
    s32 i;
    DecisionTreeNonLeafNode *data1;
    DecisionTreeNonLeafNode *data2;
    GW_SYSTEM *loc = &GwSystem;

    data1 = D_8011E73C_w02[loc->star_spawn_indices[loc->current_star_spawn]];
    data2 = D_8011E75C_w02[loc->star_spawn_indices[loc->current_star_spawn]];
    func_800DA778_shared_board(loc->current_player_index);
    if (MBComTreeExec(data1) == 0) {
        return loc->current_player_index;
    }
    for (i = 0; i < 4; i++) {
        if (i != loc->current_player_index) {
            func_800DA778_shared_board(i);
            if (MBComTreeExec(data2) == 0) {
                return i;
            }
        }
    }
    MBRand(4.0f);
}

s32 func_8011BB30_w02() {
    s32 temp_s0;
    s32 phi_v1;
    GW_SYSTEM *loc;
    loc = &GwSystem;

    temp_s0 = loc->total_turns - loc->current_turn + 1;

    phi_v1 = MBItemFindEmpty(-1);
    if (phi_v1 == -1) {
        phi_v1 = 3;
    }

    return (phi_v1 < temp_s0) ? 0 : 1;
}

s32 func_8011BB84_w02(s32 arg0, s32 arg1) {
    s32 result = 1;
    s32 i;

    for (i = 0; i < 4; i++) {
        s32 j;

        if (i == GwSystem.current_player_index) {
            continue;
        }
        for (j = 0; j < 3; j++) {
            if (GwPlayer[i].itemNo[j] == ITEM_PLUNDER_CHEST || GwPlayer[i].itemNo[j] == ITEM_BARTER_BOX) {
                break;
            }
        }
        if (j < 3) {
            break;
        }
    }
    if (i < 4) {
        result &= -!MBRandCheck100((s8)(arg0 + arg1 * GwPlayer[i].cpu_difficulty));
    }
    return result;
}

extern DecisionTreeNonLeafNode D_8011DD2C_w02[];
extern DecisionTreeNonLeafNode D_8011DD98_w02[];
extern DecisionTreeNonLeafNode D_8011DF3C_w02[];
extern DecisionTreeNonLeafNode D_8011E1C4_w02[];
extern DecisionTreeNonLeafNode D_8011E4E4_w02[];
extern DecisionTreeNonLeafNode D_8011E0A4_w02[];
extern DecisionTreeNonLeafNode D_8011E77C_w02[];
s16 MBPlayerTurnGet(void);

s32 func_8011BC6C_w02(void) {
    s32 curPlayer = MBPlayerTurnGet();
    GW_SYSTEM *loc = &GwSystem;
    s32 results[3];
    s32 item;
    s32 i;
    s32 j;
    s32 count;
    s32 best;
    s32 slot;

    if (GwSystem.cur_player_used_item & 1) {
        return -1;
    }
    for (slot = 0; slot < 3; slot++) {
        results[slot] = -1;
        item = GwPlayer[curPlayer].itemNo[slot];
        switch (item) {
            case ITEM_NONE:
                continue;
            case ITEM_SKELETON_KEY:
            case ITEM_BOO_REPELLENT:
            case ITEM_KOOPA_KARD:
                for (i = 0, count = 0; i < 3; i++) {
                    if (GwPlayer[curPlayer].itemNo[i] == item) {
                        count++;
                    }
                }
                if (count < 2) {
                    continue;
                }
                break;
            case ITEM_WACKY_WATCH:
                if (loc->total_turns == loc->current_turn) {
                    if (MBPlayerStealRankGet(loc->current_player_index) != 0) {
                        break;
                    }
                }
                if (loc->total_turns - loc->current_turn < 6) {
                    continue;
                }
                if (MBPlayerStealRankGet(loc->current_player_index) == 0) {
                    break;
                }
                continue;
            case ITEM_MUSHROOM:
            case ITEM_LUCKY_CHARM:
                if (func_8011BB30_w02() != 0) {
                    break;
                }
                if (MBRandCheck100(80) == 0) {
                    continue;
                }
                break;
            case ITEM_BOWSER_PHONE:
                if (GwPlayer[curPlayer].coin == 0) {
                    break;
                }
                for (i = 0; i < 4; i++) {
                    if (i != curPlayer && GwPlayer[i].coin == 0) {
                        break;
                    }
                }
                if (i >= 4) {
                    break;
                }
                if (MBRandCheck100(70) != 0 && func_8011BB30_w02() == 0) {
                    continue;
                }
                break;
            case ITEM_GOLDEN_MUSHROOM:
                if (func_8011BB30_w02() != 0) {
                    break;
                }
                if (MBComTreeExec(D_8011DD2C_w02) != 0) {
                    continue;
                }
                break;
            case ITEM_BOWSER_SUIT:
                if (func_8011BB30_w02() != 0) {
                    break;
                }
                if (MBComTreeExec(D_8011DD98_w02) != 0) {
                    continue;
                }
                break;
            case ITEM_WARP_BLOCK:
                if (MBComTreeExec(D_8011DF3C_w02) != 0) {
                    continue;
                }
                break;
            case ITEM_POISON_MUSHROOM:
                if (MBComTreeExec(D_8011E1C4_w02) == 0) {
                    s32 target = func_8011B988_w02();

                    D_8011ECFC_w02 = target;
                    if ((GwSystem.slow_dice_flags >> target) & 1) {
                        continue;
                    }
                    break;
                }
                continue;
            case ITEM_REVERSE_MUSHROOM:
                if (MBComTreeExec(D_8011E4E4_w02) == 0) {
                    s32 target = func_8011BA58_w02();

                    D_8011ECF8_w02 = target;
                    if (GwPlayer[target].rev & 0x80) {
                        continue;
                    }
                    break;
                }
                continue;
            case ITEM_PLUNDER_CHEST:
                for (i = 0, best = 0, D_8011ECB8_w02 = -1; i < 4; i++) {
                    if (i != curPlayer) {
                        for (j = 0; j < 3; j++) {
                            s8 it = GwPlayer[i].itemNo[j];

                            if (it != -1) {
                                if (best < D_80100FA8_shared_board[it]) {
                                    best = D_80100FA8_shared_board[it];
                                    D_8011ECB8_w02 = i;
                                }
                            }
                        }
                    }
                }
                if (D_8011ECB8_w02 == -1) {
                    continue;
                }
                if (best >= 4) {
                    break;
                }
                if (MBRandCheck100(5) == 0) {
                    continue;
                }
                break;
            case ITEM_BARTER_BOX:
                for (i = 0, best = 0; i < 3; i++) {
                    if (i != slot) {
                        s8 it = GwPlayer[loc->current_player_index].itemNo[i];

                        if (it != -1) {
                            best += D_80100FA8_shared_board[it];
                        }
                    }
                }
                for (i = 0, D_8011ECB4_w02 = -1; i < 4; i++) {
                    if (i != curPlayer) {
                        count = 0;
                        for (j = 0; j < 3; j++) {
                            s8 it = GwPlayer[i].itemNo[j];

                            if (it != -1) {
                                count += D_80100FA8_shared_board[it];
                            }
                        }
                        if (best < count) {
                            D_8011ECB4_w02 = i;
                            best = count;
                        }
                    }
                }
                if (D_8011ECB4_w02 == -1) {
                    continue;
                }
                break;
            case ITEM_BOO_BELL:
                if (func_8011BB84_w02(0x32, 0xA) == 0) {
                    break;
                }
                if (GwPlayer[curPlayer].coin < 5) {
                    continue;
                }
                break;
            case ITEM_CELLULAR_SHOPPER:
                if (loc->total_turns == loc->current_turn) {
                    continue;
                }
                if (GwPlayer[curPlayer].coin < 5) {
                    continue;
                }
                break;
            case ITEM_MAGIC_LAMP:
                if (func_8011BB84_w02(0x3C, 0xA) == 0) {
                    break;
                }
                if (GwPlayer[curPlayer].coin < 20) {
                    continue;
                }
                if (MBComTreeExec(D_8011E0A4_w02) != 0) {
                    continue;
                }
                break;
            case ITEM_DUEL_GLOVE:
                if (GwPlayer[curPlayer].coin < 10 && func_8011BB30_w02() == 0) {
                    continue;
                }
                break;
            case ITEM_LUCKY_LAMP:
                if (MBComTreeExec(D_8011E77C_w02) != 0) {
                    continue;
                }
                break;
        }
        results[slot] = GwPlayer[curPlayer].itemNo[slot];
    }
    slot = 0;
    i = 0;
    for (j = 0; j < 3; j++) {
        item = results[j];
        if (item == -1) {
            continue;
        }
        if (loc->total_turns == loc->current_turn) {
            if (item == ITEM_WACKY_WATCH) {
                return j;
            }
        }
        if (slot < D_80100FF4_shared_board[results[j]]) {
            i = j;
            slot = D_80100FF4_shared_board[results[j]];
        }
    }
    if (slot == 0) {
        return -1;
    }
    return i;
}

s32 func_8011C274_w02(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    s32 found;
    s32 i;
    u32 flag = 1;

    for (i = 0; i < 16; i++) {
        u8 val = D_8011E998_w02[player->chr][i];

        found = func_8010AF00_w02(val);
        if (found == -1) {
            continue;
        }
        if (D_80100F94_shared_board[val] + 20 > GwPlayer[loc->current_player_index].coin) {
            continue;
        }
        if (MBRandCheck100(D_8011EA38_w02[player->chr][i]) != 0) {
            break;
        }
    }
    if (i == 16) {
        found = -1;
    }

    if (found != -1) {
        if (func_8010AF00_w02(0xE) == found) {
            return found + 1;
        }
        if (func_8010AF00_w02(0xB) == found && D_80100F94_shared_board[0xB] + 50 <= GwPlayer[loc->current_player_index].coin) {
            return found + 1;
        }
        if (func_8010AF00_w02(0x4) == found && MBItemFind(loc->current_player_index, 0x4) != -1) {
            found = -1;
            flag = 0;
        }
    }

    if (MBComTreeExec(D_8011EA58_w02[D_8011D594_w02]) == 0 && GwPlayer[loc->current_player_index].coin >= D_80100F94_shared_board[1]) {
        s32 route = func_8010AF00_w02(1);

        if (route != -1) {
            return route + 1;
        }
    }
    if (found != -1) {
        return found + 1;
    }

    i = MBComTreeExec(D_8011EA60_w02[D_8011D594_w02]);
    if (i == 0) {
        for (; i < 16; i++) {
            u8 val = D_8011E998_w02[player->chr][i];

            if (val == 4 && flag == 0) {
                continue;
            }
            found = func_8010AF00_w02(val);
            if (found == -1) {
                continue;
            }
            if (D_80100F94_shared_board[val] > GwPlayer[loc->current_player_index].coin) {
                continue;
            }
            if (MBRandCheck100(D_8011EA38_w02[player->chr][i]) != 0) {
                return found + 1;
            }
        }
    }

    found = func_8010AF00_w02(0);
    if (found != -1) {
        return found + 1;
    }
    D_8011E914_w02 = 1;
    return func_8010AF88_w02() + 2;
}

s32 func_8011C5D8_w02(void) {
    if (D_8011E914_w02 != 0) {
        D_8011E914_w02 = 0;
        return 2;
    }
    return MBComTreeExec(D_8011EA68_w02[D_8011D594_w02]) + 1;
}

#include "common.h"

void func_80108664_w05(s32);

s32 func_80107438_w05(u8 *, s32, s32);

void func_80108830_w05(s32, s32, s32);

void func_80108830_w05(s32, s32, s32);
void func_8011BB74_w05(void);

void func_800EC3E4_shared_board(void);

extern s16 D_8011D080_w05[];

void func_8010D298_w05(void);

void func_80112234_w05(void);

void func_801085B4_w05(void);

void func_801059F8_w05(void);

void func_80107170_w05(void);
extern s32 D_801207A4_w05;
extern s32 D_801207A8_w05;

void func_8010782C_w05(void);

extern Object *D_80120818_w05;
extern Object *D_8012081C_w05[];
void func_801082C4_w05(s16 arg0);

extern Object *D_8012081C_w05[];
extern s32 D_8011D294_w05[];

extern u8 *D_8012082C_w05;
extern s8 D_8011EA00_w05[2][5][7];
extern s32 D_80120824_w05;
extern s32 D_80120828_w05;

extern Object *D_80120844_w05;

extern omObjData *D_80120880_w05[];
extern Object *D_80120870_w05[];

extern s32 D_8012083C_w05;
extern s32 D_80120838_w05;
void func_80111B68_w05(void);

extern Object *D_801207F0_w05[10];

extern RectF D_8011F128_w05;
void func_80106120_w05(void);

extern Object *D_8012078C_w05;
extern Process *D_80120788_w05;

void func_80115A30_w05(s16 (*)[3], s32 *, void **);
extern s16 D_8011E3F0_w05[3][3];
extern s32 D_8011E404_w05[];
extern void *D_8011D6BC_w05[];

void func_80115A30_w05(s16 (*)[3], s32 *, void **);
extern s16 D_8011E480_w05[3][3];
extern s32 D_8011E494_w05[];
extern void *D_8011D7A0_w05[];

void func_80115A30_w05(s16 (*)[3], s32 *, void **);
extern s16 D_8011E4C8_w05[3][3];
extern s32 D_8011E4DC_w05[];
extern void *D_8011D818_w05[];

void func_80115A30_w05(s16 (*)[3], s32 *, void **);
extern s16 D_8011E510_w05[3][3];
extern s32 D_8011E524_w05[];
extern void *D_8011D8D8_w05[];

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
void func_8010EE9C_w05(void);

extern s16 D_8011E5E8_w05[3][3];
extern s32 D_8011E5FC_w05[];
extern void *D_8011DB0C_w05[];
void func_801088B8_w05(s16 (*)[3], s32 *, void **);

extern s16 D_8011E630_w05[3][3];
extern s32 D_8011E644_w05[];
extern void *D_8011DBF0_w05[];

extern s16 D_8011E678_w05[3][3];
extern s32 D_8011E68C_w05[];
extern void *D_8011DCB0_w05[];

extern s16 D_8011E6C0_w05[3][3];
extern s32 D_8011E6D4_w05[];
extern void *D_8011DDAC_w05[];

extern s16 D_8011E708_w05[3][3];
extern s32 D_8011E71C_w05[];
extern void *D_8011DE30_w05[];

extern s16 D_8011E750_w05[3][3];
extern s32 D_8011E764_w05[];
extern void *D_8011DE60_w05[];

extern s16 D_8011E798_w05[3][3];
extern s32 D_8011E7AC_w05[];
extern void *D_8011DE90_w05[];

SpaceData *MBMasuGet(s16);
void func_8011BC40_w05(s32, SpaceData *);

extern s32 D_801207E0_w05;
extern s32 D_801207E4_w05[1];
void func_80107E78_w05(s16);

extern s16 mbItemBtnF;

s32 MBRand(f32);

s16 MBComTreeExec(void *);
extern s32 D_801204B8_w05;
extern s32 D_8011EB38_w05;
extern void *D_8012060C_w05[];

GW_PLAYER *MBPlayerGet(s32 playerIndex);
s16 MBMasuLinkMasuIdGet(u16, u16);
void func_801184C0_w05(void);

void MBMoveBackMasuSet(s16 playerNo, s16 arg1, s16 arg2);

extern s16 D_80120836_w05;
extern s32 D_8011EDA0_w05[];

void func_8010F400_w05(void);
s32 func_80112910_w05(u8 *arg0, s32 arg1);
void func_8010F5D0_w05(void);
extern Vec2f D_8011ED14_w05[];
extern Vec2f D_8011ECF4_w05[];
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
void MBStatusItemPosSet(s32 playerNo, s32 arg1, s16 arg2, s16 arg3);
void MBStatusItemPriSet(s32 playerNo, s32 arg1, u16 arg2);
void MBStatusItemSprKill(s32 playerIndex);
void MBStatusItemTPLvlSet(s32 playerNo, s32 arg1, s16 arg2);
void MBWinInsertOpen(s32 arg0, char *arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
void func_800E2260_shared_board(s32 arg0, char *arg1);
void func_800EC3C0_shared_board(s32 arg0);
s32 func_800EF0D8_shared_board(s32 arg0);

extern s16 D_8011D050_w05[];
extern s16 D_8011D040_w05[];

extern s16 D_8011D060_w05[];
extern s16 D_8011D070_w05[];
void MBMasuTypeSet(s16 spaceIdx, s32 newSpaceType);

void func_801064DC_w05(void);

extern Object *D_80120748_w05[8];
extern Object *D_80120740_w05;
extern Process *D_80120768_w05[8];
extern s16 D_8011D130_w05[];
extern s16 D_8011D0E8_w05[][2];
s32 func_800D771C_shared_board(s8 arg0, Object *arg1, s16 arg2, s16 arg3);
Process *func_800EDB98_shared_board(Object *arg0, f32 arg1, f32 arg2);

extern s16 D_8011D150_w05[];
extern s16 D_8011D108_w05[][2];
void MBModelDispOff(Object *arg0);
Object *MBModelLinkCreate(Object *src);
s32 func_800D771C_shared_board(s8 arg0, Object *arg1, s16 arg2, s16 arg3);

extern Object *D_801207E8_w05;
extern s16 D_8011D154_w05[];
extern Vec D_8011D158_w05[];
extern Vec D_8011D194_w05[];
void MBModelDispOff(Object *arg0);
Object *MBModelLinkCreate(Object *src);
void MBModelTempAllocFree(Object *arg0);

extern s32 D_8011D270_w05[];
extern s32 D_8011D24C_w05[];

extern s32 D_8011D228_w05[];
extern s32 D_8011D24C_w05[];
void func_80108490_w05(void);
void MBMotionSet(Object *arg0, s16 arg1, u16 arg2);

extern s16 D_8011D2B8_w05[];
extern s16 D_8011D110_w05[][2];
void func_800D7790_shared_board(s8 arg0, Vec *arg1, s16 arg2, s16 arg3);

extern s16 D_8011D2BC_w05[];
extern s16 D_8011D118_w05[][2];
void func_800D7790_shared_board(s8 arg0, Vec *arg1, s16 arg2, s16 arg3);

extern s16 D_8011D070_w05[];
s32 MBMasuEventCall(s16 arg0, s16 arg1);
s16 func_800FF834_shared_board(void);

void func_800F6848_shared_board(s32 playerNo, s32 arg1, f32 *arg2, f32 *arg3);

extern Vec2f D_8011EB6C_w05[];
extern Vec2f D_8011EB4C_w05[];
extern Vec2f D_8011EDC0_w05[];
void MBStatusItemPosGet(s32 playerIndex, s32 itemIndex, s32 *xPos, s32 *yPos);

void MBStatusItemPosGet(s32 playerIndex, s32 itemIndex, s32 *xPos, s32 *yPos);
void MBStatusItemScaleSet(s32 playerNo, s32 arg1, f32 arg2, f32 arg3);

u16 MBMotionCheck(Object *arg0);
void MBMotionSet(Object *arg0, s16 arg1, u16 arg2);
void func_800D9A40_shared_board(Object *arg0);

extern s32 D_80120858_w05[4];

extern RGB D_8011EE18_w05[];
extern s32 D_80120858_w05[4];

s16 MBRandCheck100(s8 arg0);

void MBMapScrollExec(s32 arg0);
extern GW_PLAYER GwPlayer[5]; // 5 players due to remnants of mp2's bowser bomb
extern GW_SYSTEM GwSystem;
extern s16 mbCameraBtnF;

extern Unk3 *D_80120790_w05;
extern Unk3 *D_80120794_w05;
extern Unk3 *D_801207A0_w05;
extern Unk3 *D_80120798_w05;
extern Unk3 *D_8012079C_w05;
s32 MBCameraStopCheck(void);
Unk3 *func_800E210C_shared_board(s16 arg0, s16 arg1, u8 arg2);
extern s16 mbCameraBtnF;

extern Unk3 *D_80120790_w05;
extern Unk3 *D_80120794_w05;
extern Unk3 *D_801207A0_w05;
extern Unk3 *D_80120798_w05;
extern Unk3 *D_8012079C_w05;
void MBHelpWinKill(Unk3 *arg0);
extern s16 mbCameraBtnF;

extern const u8 D_80120620_w05[];
s32 func_800EDC40_shared_board(void);
extern GW_PLAYER GwPlayer[5]; // 5 players due to remnants of mp2's bowser bomb
extern GW_SYSTEM GwSystem;
extern s16 mbDlgWinId;

s16 MBWinCreate(s16 arg0, s16 *arg1, s16 arg2);
void func_800EBF98_shared_board(s16 arg0, s32 arg1);
extern s16 mbDlgWinId;

extern const u8 D_80120620_w05[];
extern s32 D_80120848_w05;
extern s32 D_8012084C_w05;
s32 func_800EDC40_shared_board(void);
extern GW_PLAYER GwPlayer[5]; // 5 players due to remnants of mp2's bowser bomb
extern GW_SYSTEM GwSystem;
extern s16 mbDlgWinId;

#include "game/board.h"
extern DecisionTreeNonLeafNode D_8011FCC0_w05;
s32 BoardPlayerRankCalc(s32 player);
s16 MBPlayerTurnGet(void);
void func_800DA778_shared_board(s32 arg0);

#include "game/board.h"
extern DecisionTreeNonLeafNode D_8011FFA8_w05;
extern DecisionTreeNonLeafNode D_80120344_w05;
s32 BoardPlayerRankCalc(s32 player);
s16 MBPlayerTurnGet(void);
void func_800DA778_shared_board(s32 arg0);

extern s16 D_8011E810_w05[][3];
extern s32 D_8011E824_w05;
extern void *D_8011DEC0_w05[];

void func_800ED20C_shared_board(s32, s32, s32);

extern event_table_entry D_8011EC2C_w05[];
extern event_table_entry D_8011EFA8_w05[];
extern event_table_entry D_8011ECA4_w05[];
extern event_table_entry D_8011EE38_w05[];
void func_80118364_w05(void);

extern s16 D_8011E438_w05[][3];
extern s32 D_8011E44C_w05[];
extern void *D_8011D74C_w05[];

extern s16 D_8011E5A0_w05[][3];
extern s32 D_8011E5B4_w05[];
extern void *D_8011DA88_w05[];

extern s32 D_80120834_w05;
extern s32 D_8011ED34_w05[];
void func_8010FA8C_w05(void);
void func_8010AC0C_w05(void);

void func_80111D84_w05(void);

extern s32 D_80120894_w05;

extern s32 D_80120890_w05;

extern Object *D_80120868_w05;

extern s32 D_8011D0C8_w05;

extern Vec2f D_8011ECD4_w05[4];

extern Vec2f D_8011ECB4_w05[4];

extern Vec2f D_8011ECB4_w05[4];
extern DecisionTreeNonLeafNode D_8011EDB4_w05[1];
extern u8 D_800CB99C_main;
extern s32 D_8010197C_shared_board[];

void MBStatusItemRotSet(s32 playerNo, s32 arg1, f32 arg2);

void func_800EE688_shared_board(Object *arg0, f32 arg1, f32 arg2);

void MBStatusItemOfsApply(s32 playerNo, s32 arg1, f32 arg2, f32 arg3);

void *MBPlayerVibrateObjCreate(s16 playerNo, s16 vibrateStrength, s32 sleepTime);
void *MBPlayerVibrateObjCreate(s16 playerNo, s16 vibrateStrength, s32 sleepTime);
extern u8 D_8011EB8C_w05[6][3];
extern u8 D_8011EBA0_w05[14][3];
extern u16 D_800C9520_main[];
extern s32 D_80101040_shared_board[];

Process *MBCameraZoomMotStart(f32 arg0);
extern s8 D_800A12D0_main;
extern s16 D_800C9930_main;
extern s16 D_800CE198_main;

u16 func_800D9E80_shared_board(Object *arg0);
extern u32 D_8011EB30_w05[2];
extern u32 D_8011EB28_w05[2];
extern s32 D_8011EB18_w05[2];
extern s32 D_8011EB10_w05[2];
extern s32 D_8011EB08_w05[2];
extern s32 D_8011EB00_w05[2];
extern u8 D_8011E9E8_w05[2][3][4];
extern s32 D_8011EAD8_w05[5][2];
extern u8 D_8011EA48_w05[2][3][4];
extern s8 D_8011EA60_w05[2][5][10];
extern u8 D_8011EAC4_w05[2][10];
extern s32 D_8011EB20_w05[2];
extern D_800CCF58_main_Struct *D_800CCF58_main;
extern u8 D_80100F94_shared_board[];
extern HmfModel *HmfModelData;

typedef struct {
    /* 0x00 */ u16 multiplier;
    /* 0x02 */ u16 threshold;
} GameGuyReward;
void func_80113BFC_w05(void);
extern Object *D_80120850_w05;
extern s32 D_8011EDF0_w05;
extern GameGuyReward D_8011EDFC_w05[7];
extern const char D_80120624_w05[5];
extern u8 D_8011EDF8_w05[4];
extern u8 D_8011EDF4_w05[4];

typedef struct BranchLink {
    /* 0x00 */ s16 link;
    /* 0x02 */ s16 idx;
    /* 0x04 */ s16 rev;
} BranchLink;
typedef BranchLink BranchPair[2];
typedef s16 SpaceTriple[3];

s32 func_8011CFB4_w05(void);

extern s32 D_8011EBE0_w05[7];
extern s32 D_8011EBD4_w05[3];
extern const char D_80120624_w05[5];
extern u8 D_8011EBCC_w05[8];
extern Object *D_80120830_w05;
void func_8001ED54_main(s16 arg0);
void func_800D9F5C_name_81(Object *arg0, Vec *arg1, s32 arg2);

extern s8 *D_801205DC_w05[8];
extern u8 *D_8012053C_w05[8];
extern DecisionTreeNonLeafNode *D_801205FC_w05[2];
extern DecisionTreeNonLeafNode *D_80120604_w05[2];

s32 func_8011CC50_w05(void);

extern Object *D_80120840_w05;

omObjData *func_8010E634_w05(Vec *arg0, f32 arg1, f32 arg2, s16 arg3, Vec *arg4, s32 arg5);
typedef struct VecTbl8 {
    Vec v[8];
} VecTbl8;
extern const VecTbl8 D_80120630_w05;

omObjData *func_8010E634_w05(Vec *arg0, f32 arg1, f32 arg2, s16 arg3, Vec *arg4, s32 arg5);
extern const VecTbl8 D_80120630_w05;
extern s16 D_800CDBC8_main;

extern const f64 D_80120690_w05;

extern u32 D_8011E9D0_w05[2];
extern DecisionTreeNonLeafNode D_8011E9B8_w05[2];

void MBCameraSpeedSet(f32 arg0);
void func_800E9730_shared_board(f32 arg0);
extern s32 D_8011D090_w05[7];
extern s32 D_8011D0AC_w05[7];
extern s32 D_800A12D4_main;

extern u8 D_8011D1D5_w05[][2];
extern u32 *D_8011D210_w05[];
extern s16 D_8011D1D0_w05[];
extern s16 D_8011D128_w05[][2];
extern s16 D_8011D120_w05[][2];

void Hu3DModelScaleSet(s16, f32, f32, f32);
Object *MBModelFileCreate(s32 arg0, s32 arg1, f32 arg2, f32 arg3, u32 *arg4);
void func_8010E790_w05(omObjData *);
extern void *HuMemAllocTag(s32 size, s16 tag);

void MBModelDispOn(Object *);

extern s16 D_8011E3A8_w05[][3];
extern s32 D_8011E3BC_w05[];
extern void *D_8011D524_w05[];

extern s16 D_8011E558_w05[][3];
extern s32 D_8011E56C_w05[];
extern void *D_8011DA28_w05[];

void func_80118BBC_w05();

extern s32 D_8011D0CC_w05;
void func_800E6FBC_shared_board(void);
void func_800E6FCC_shared_board(void);

extern s16 D_8011EF78_w05[];
extern s16 D_8011EF80_w05[];
extern s16 D_8011EF88_w05[];
extern s16 D_8011EF90_w05[];
extern s32 D_8011E2B0_w05[];
extern s32 D_8011E31C_w05[];
extern s32 D_8011E34C_w05[];
extern s32 D_8011E370_w05[];

extern Object *D_801207CC_w05;
void func_8004AE00_main(s16, s16);
#define W05_ABS(x) ((x) < 0.0f ? -(x) : (x))

s16 func_801059D0_w05(void) {
    return D_8011D080_w05[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]];
}

void func_801059F8_w05(void) {
    s32 i;
    s32 idx1;
    s32 idx2;
    GW_SYSTEM *loc = &GwSystem;

    for (i = 0; i < 0x3C; i++) {
        idx1 = rand8() & 7;
        idx2 = rand8() & 7;

        if (idx1 != idx2) {
            if (idx1 < D_8011D050_w05[idx2]) {
                continue;
            }
            if (idx2 < D_8011D050_w05[idx1]) {
                continue;
            }
            {
                s32 temp = D_8011D040_w05[idx1];
                D_8011D040_w05[idx1] = D_8011D040_w05[idx2];
                D_8011D040_w05[idx2] = temp;
                temp = D_8011D050_w05[idx1];
                D_8011D050_w05[idx1] = D_8011D050_w05[idx2];
                D_8011D050_w05[idx2] = temp;
            }
        }
    }

    for (i = 0; i < 8; i++) {
        loc->star_spawn_indices[i] = D_8011D040_w05[i];
    }
}

void func_80105B00_w05(void) {
    GW_SYSTEM *loc;
    s32 sp7;
    s32 sp0;

    loc = &GwSystem;
    loc->current_star_spawn++;
    if (loc->current_star_spawn >= 8) {
        sp7 = loc->star_spawn_indices[7];
        loc->current_star_spawn = 0;
        GWBoardFlagSet(4);
        func_801059F8_w05();
        sp0 = loc->star_spawn_indices[0];
        if ((sp7 ^ sp0) == 0) {
            loc->star_spawn_indices[0] = loc->star_spawn_indices[7];
            loc->star_spawn_indices[7] = sp0;
        }
    }
}

void func_80105B8C_w05(void) {
    s32 i;
    GW_SYSTEM *loc = &GwSystem;

    for (i = 0; i < 8; i++) {
        GWBoardFlagSet(D_8011D060_w05[i]);
    }
    MBMasuTypeSet(D_8011D070_w05[loc->star_spawn_indices[loc->current_star_spawn]], 0xE);
    GWBoardFlagClear(D_8011D060_w05[loc->star_spawn_indices[loc->current_star_spawn]]);
}

s32 func_80105C30_w05(s16 space) {
    GW_SYSTEM *sys = &GwSystem;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (space == D_8011D070_w05[i]) {
            if (i == sys->star_spawn_indices[sys->current_star_spawn]) {
                sys->unk_0E = D_8011D060_w05[i];
                return 1;
            }
            break;
        }
    }
    return 0;
}

void func_80105CA4_w05(void) {
    SpaceData *space = HuPrcCurrentGet()->user_data;
    Object *model;
    s32 obj;
    f32 scale;
    f32 angle;
    s32 i;

    HuAudFXPlay(0x11B);
    D_8012078C_w05 = MBModelCreate(0x3A, NULL);
    model = D_8012078C_w05;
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
    D_80120788_w05 = 0;
    omDelPrcObj(NULL);
}

void func_80106094_w05(omObjData **arg) {
    omObjData *s0 = *arg;

    s0->scale.y = 4.0f;
    s0->scale.z = -0.6f;
    HuPrcSleep(3);
    while (s0->scale.z != 0.0f) {
        HuPrcVSleep();
    }
}

void func_80106120_w05(void) {
    struct UnkMBGuideData *data;
    GW_SYSTEM *loc = &GwSystem;
    SpaceData *space;
    s32 idx;

    D_800A12D4_main = 0;
    data = MBGuideCreate(0, 0);
    HuAudSeqPlay(0x12);
    MBGuideFaceCreate(data->obj, 2, 0xF, D_8011D090_w05[0]);
    func_800FFF44_shared_board();
    MBModelDispOff(D_80120748_w05[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]]);
    WipeCreateIn(2, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_800E6FCC_shared_board();
    func_800E9730_shared_board(3.0f);
    func_80106094_w05((omObjData **)data);
    func_8005B43C_main(
        data->amount,
        (loc->current_star_spawn == 0 && GWBoardFlagCheck(4) == 0)
            ? (((loc->current_board_index == 2) ? 0x5E09 : 0) | 0x5E00)
            : (((loc->current_board_index == 2) ? 0x5E09 : 0) | 0x5E01),
        -1, -1);
    func_80060C14_main(data->amount, 1);
    HuAudFXPlay(0x2A7);
    func_800EE2C0_shared_board(data->amount);
    MBMotionShiftSet(data->obj, -1, 0, 6, 2);
    func_80060EA8_main(data->amount, 1);
    func_8001FDE8_main(data->obj->omObj1->model[0]);
    if (loc->current_board_index != 2 || (rand8() & 1)) {
        space = MBMasuGet(D_8011D080_w05[loc->star_spawn_indices[loc->current_star_spawn]]);
    }
    MBCameraPos3DSet(&space->coords);
    MBCameraSpeedSet(5.0f);
    HuPrcSleep(5);
    while (MBCameraStopCheck() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(5);
    idx = MBRand(7.0f);
    MBGuideFaceSet(data->obj, D_8011D090_w05[idx]);
    MBMotionSet(data->obj, -1, 2);
    if (loc->current_board_index != 2) {
        Process *prc = omAddPrcObj(func_80105CA4_w05, 0x4800, 0, 0);
        D_80120788_w05 = (s32)prc;
        prc->user_data = space;
        HuPrcSleep(30);
    } else {
        D_80120788_w05 = 0;
    }
    func_8005B43C_main(data->amount, D_8011D0AC_w05[idx], -1, -1);
    func_80060C14_main(data->amount, 1);
    func_800EE2C0_shared_board(data->amount);
    MBMotionShiftSet(data->obj, -1, 0, 6, 2);
    func_80060EA8_main(data->amount, 1);
    HuAudSeqFadeOut(0x5A);
    HuPrcSleep(30);
    WipeCreateOut(2, 0x10);
    HuPrcSleep(0x11);
    D_800A12D4_main = 1;
    func_80100130_shared_board();
    func_80046558_main(D_8012078C_w05->omObj1->model[0]);
    MBModelKill(D_8012078C_w05);
    MBModelDispOn(D_80120748_w05[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]]);
    MBGuideKill(data);
    MBExit();
    omOvlReturnEx(1);
    omOvlKill();
    HuPrcVSleep();
}

void func_801064DC_w05(void) {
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
    if (MBMasuLinkMasuIdGet(MBPlayerGet(-1)->clink, MBPlayerGet(-1)->cidx) == 0x4F) {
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
    if (D_8011D0C8_w05 != 0) {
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
    if (D_8011D0C8_w05 != 0) {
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

void func_80106A3C_w05(Object *arg) {
    Process *prc;

    mbItemBtnF = 0;
    prc = omAddPrcObj(func_801064DC_w05, 0x4800, 0, 0);
    prc->user_data = arg;
    HuPrcChildLink(HuPrcCurrentGet(), prc);
    HuPrcChildWait();
    mbItemBtnF = 1;
}

void func_80106AB0_w05(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    MBMapScrollExec(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80106B38_w05(void) {
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    MBMapScrollExec(GwPlayer[GwSystem.current_player_index].pad);
    mbItemBtnF = 1;
}

void func_80106B94_w05(void) {
    while (MBCameraStopCheck() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_80120790_w05 = func_800E210C_shared_board(0, 0x92, 1);
    D_80120794_w05 = func_800E210C_shared_board(1, 0xA0, 1);
    D_801207A0_w05 = func_800E210C_shared_board(0xD, 0xAE, 1);
    D_80120798_w05 = func_800E210C_shared_board(3, 0xBC, 1);
    D_8012079C_w05 = func_800E210C_shared_board(0xB, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80106C64_w05(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    MBHelpWinKill(D_80120790_w05);
    MBHelpWinKill(D_80120794_w05);
    MBHelpWinKill(D_801207A0_w05);
    MBHelpWinKill(D_80120798_w05);
    MBHelpWinKill(D_8012079C_w05);
}

const u8 D_80120620_w05[] = { 1, 2, 4, 8 };

s32 func_80106CC4_w05(u8 *arg0) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_80120620_w05;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                var_s2 = func_8011CC50_w05();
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

s32 func_80106F58_w05(void) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_80120620_w05;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                var_s2 = 1; // dead store; matches func_800FA104_shared_board
                var_s2 = func_8011CFB4_w05();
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

void func_80107170_w05(void) {
    s32 i;
    s32 cur = GwSystem.current_player_index;

    for (i = 0; i < 4; i++) {
        if (i != cur && GwPlayer[i].star != 0) {
            break;
        }
    }
    if (i != 4) {
        if (GwPlayer[cur].coin >= 50) {
            if (MBRand(100.0f) < GwPlayer[cur].coin + 10) {
                D_801207A4_w05 = 1;
                if (GwPlayer[cur].star < 99) {
                    return;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (i != cur && GwPlayer[i].coin >= 5) {
            break;
        }
    }
    if (i != 4) {
        D_801207A4_w05 = 0;
    } else {
        D_801207A4_w05 = 2;
    }
}

void func_801072A0_w05(void) {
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

    func_80107170_w05();

    if (D_801207A4_w05 == 1) {
        for (i = 0; i < MB_MAX_PLAYERS; i++) {
            target = sp10[i];
            if ((target != current) && (GwPlayer[target].star != 0)) {
                D_801207A8_w05 = target;
                break;
            }
        }
    } else if (D_801207A4_w05 == 0) {
        for (i = 0; i < MB_MAX_PLAYERS; i++) {
            target = sp10[i];
            if ((target != current) && (GwPlayer[target].coin >= 5)) {
                D_801207A8_w05 = target;
                break;
            }
        }
    }

    if (i == MB_MAX_PLAYERS) {
        D_801207A4_w05 = 2;
    }
}

s32 func_80107438_w05(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_80120620_w05;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                if (arg1 == 0) {
                    func_801072A0_w05();
                    var_s2 = D_801207A4_w05 + 1;
                } else {
                    var_s2 = D_801207A8_w05 + 1;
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

s32 func_80107704_w05(s32 arg0) {
    return func_80107438_w05(arg0, 0, 1);
}

s32 func_80107724_w05(s32 arg0) {
    return func_80107438_w05(arg0, 1, 0);
}

void func_80107744_w05(void) {
    GwSystem.current_board_index = 4;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x47, 0, 0x192U);
}

void func_80118464_w05(void);

void func_80107780_w05(void) {
    omInitObjMan(10, 0);
    MBMoveMasuSet(0, 0, 0);
    MBMoveMasuSet(1, 0, 0);
    MBMoveMasuSet(2, 0, 0);
    MBMoveMasuSet(3, 0, 0);
    GWBoardFlagSet(3);
    func_801059F8_w05();
    GwSystem.bank_coins = 0;
    GwSystem.slow_dice_flags = 0;
    GwSystem.forceShopHost = 0;
    GwSystem.wackyWatchUsedState = 0;
    GwSystem.boardData.halfWordBytes[0] = 0;
    func_80118464_w05();
    GwSystem.boardData.halfWordBytes[3] = 0;
    GwSystem.boardData.halfWordBytes[4] = 1;
    omOvlReturnEx(1);
}

void MBObjectSetup(s32 arg0, s16 arg1, s32 arg2, s32 unused);
void MBMasuBlockTblExtSet(s16 *arg0);
void MBMasuBlockTblSet(s16 *arg0);
void MBMasuStarSet(s32 arg0, s16 arg1);
void func_800EBDAC_shared_board(void);
void MBMasuArrowAngleAdd(f32 arg0);
f32 MBVecAngleGet(Vec *arg0);
extern s16 D_8011D080_w05[];
extern s16 D_8011D0D0_w05[];
extern s16 D_8011D0D4_w05[];
void func_80107DCC_w05(void);
void func_80107F98_w05(void);
void func_8010825C_w05(void);
void func_80108430_w05(void);
void func_801086A0_w05(void);
void func_80108720_w05(void);
void func_8010D428_w05(void);
void func_8010E8A8_w05(void);
void func_8010EC70_w05(void);
void func_8010ECDC_w05(void);
void func_8010F1D0_w05(void);
void func_8010F740_w05(void);
void func_8010FEE8_w05(void);
void func_80110174_w05(void);
void func_801105C4_w05(void);
void func_80110884_w05(void);
void func_80110C24_w05(void);
void func_80111620_w05(void);
void func_80112178_w05(void);
void func_80112E90_w05(void);
void func_8011412C_w05(void);
void func_8011512C_w05(void);
void func_8011604C_w05(void);
void func_80116358_w05(void);
void func_80116508_w05(void);
void func_80116C50_w05(void);
void func_80116D88_w05(void);
void func_8011720C_w05(void);
void func_80118E2C_w05(void);
void func_801191C0_w05(void);
s32 func_8011C648_w05(void);

void func_8010782C_w05(void) {
    Vec sp10;
    SpaceData *space;
    s32 i;

    omInitObjMan(0xA0, 0x28);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(2, 0xC8, 0xC8, 0xC8);
    MBObjectSetup(0xF, 0x23E, 0x11, 0);
    MBMasuBlockTblExtSet(D_8011D0D0_w05);
    MBMasuBlockTblSet(D_8011D0D4_w05);
    MBMasuArrowAngleAdd(0.0f);
    space = MBMasuGet(0x93);
    MBVecDirGet(&space->coords, &MBMasuGet(0x94)->coords, &sp10);
    MBMasuArrowAngleAdd(MBVecAngleGet(&sp10) + 180.0f);
    MBMasuArrowAngleAdd(0.0f);
    MBMasuArrowAngleAdd(0.0f);
    space = MBMasuGet(0x76);
    MBVecDirGet(&space->coords, &MBMasuGet(0x77)->coords, &sp10);
    MBMasuArrowAngleAdd(MBVecAngleGet(&sp10) + 180.0f);
    MBMasuArrowAngleAdd(0.0f);
    MBItemHookSet(0, &func_8010D428_w05);
    MBItemHookSet(1, &func_8010E8A8_w05);
    MBItemHookSet(9, &func_8010EC70_w05);
    MBItemHookSet(2, &func_8010ECDC_w05);
    MBItemHookSet(3, &func_8011720C_w05);
    MBItemHookSet(4, &func_8010FEE8_w05);
    MBItemHookSet(5, &func_80110174_w05);
    MBItemHookSet(6, &func_8010F1D0_w05);
    MBItemHookSet(7, &func_8010F740_w05);
    MBItemHookSet(8, &func_8010FA8C_w05);
    MBItemHookSet(0xA, &func_80116508_w05);
    MBItemHookSet(0xB, &func_80116D88_w05);
    MBItemHookSet(0xE, &func_801105C4_w05);
    MBItemHookSet(0xF, &func_80110884_w05);
    MBItemHookSet(0x10, &func_80110C24_w05);
    MBItemHookSet(0x11, &func_80111620_w05);
    MBItemHookSet(0x12, &func_80112178_w05);
    MBItemHookSet(0x13, &func_80112E90_w05);
    MBItemHookSet(0x14, &func_8011412C_w05);
    MBItemHookSet(0x15, &func_8011512C_w05);
    MBItemHookSet(0xC, &func_80116358_w05);
    MBItemHookSet(0xD, &func_80116C50_w05);
    MBComItemDecideHookSet(func_8011C648_w05);

    for (i = 0; i < 8; i++) {
        MBMasuStarSet(i, D_8011D080_w05[i]);
    }

    if (GWBoardFlagCheck(0xE) != 0) {
        GWBoardFlagClear(0xE);
        func_80105B00_w05();
    }

    func_80105B8C_w05();
    func_80107DCC_w05();
    func_80107F98_w05();
    func_8010825C_w05();
    func_80108430_w05();
    func_801086A0_w05();
    func_80108720_w05();
    func_8011604C_w05();
    func_800EBDAC_shared_board();
    omAddPrcObj(func_80118E2C_w05, 0x4800, 0, 0);
    omAddPrcObj(func_801191C0_w05, 0x4800, 0, 0);
}

void func_80107B90_w05(void) {
    HuAudSeqPlay(0x1c);
    D_800CE198_main = 0x1c;
    func_800F8D6C_shared_board(0x1c);
    Hu3DCamInit(2);
    func_8010782C_w05();
    MBMasuEventTblAdd(D_8011EC2C_w05);
    MBMasuEventTblAdd(D_8011EFA8_w05);
    MBHatenaFuncSet(func_80118364_w05);
    MBMasuEventTblAdd(D_8011ECA4_w05);
    MBMasuEventTblAdd(D_8011EE38_w05);
    MBStart(0);
}

void func_80107C14_w05(void) {
    Hu3DCamInit(1U);
    func_8010782C_w05();
    MBStart(1U);
}

void func_80107C40_w05(s16 arg0) {
    Object *obj;

    if (D_80120748_w05[arg0] != NULL) {
        return;
    }
    obj = MBModelCreate(0x3A, NULL);
    func_800461B4_main(obj->omObj1->model[0]);
    if (D_80120740_w05 == NULL) {
        D_80120740_w05 = obj;
    }
    D_80120748_w05[arg0] = obj;
    obj->flags |= 2;
    HuVecCopyXYZ(&obj->scale, 0.6f, 0.6f, 0.6f);
    obj->velocity.x = 10.0f;
    D_80120768_w05[arg0] = func_800EDB98_shared_board(obj, 6.0f, 2.0f);
    HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011D130_w05[arg0])->coords);
    func_800D771C_shared_board(0xB, obj, D_8011D0E8_w05[arg0][0], D_8011D0E8_w05[arg0][1]);
}

void func_80107D68_w05(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_80120768_w05[i] != NULL) {
            omDelPrcObj(D_80120768_w05[i]);
            D_80120768_w05[i] = NULL;
        }
    }
}

extern s16 D_8011D140_w05[];
void func_80107D68_w05(void);
void func_80107C40_w05(s16 arg0);

void func_80107DCC_w05(void) {
    s32 i;

    D_80120740_w05 = NULL;
    for (i = 0; i < 8; i++) {
        D_80120748_w05[i] = NULL;
        D_80120768_w05[i] = NULL;
        MBKinokoEffKillHookSet(func_80107D68_w05);
        if (GWBoardFlagCheck(D_8011D140_w05[i]) == 0) {
            func_80107C40_w05(i);
        }
    }
}

void func_80107E78_w05(s16 arg0) {
    Object *obj;

    if (D_801207E4_w05[arg0] != NULL) {
        return;
    }
    if (D_801207E0_w05 == NULL) {
        obj = MBModelCreate(0xA, NULL);
        func_8001FA68_main(obj->omObj1->model[0]);
        func_8001FA68_main(obj->omObj2->model[0]);
        D_801207E0_w05 = obj;
    } else {
        obj = MBModelLinkCreate(D_801207E0_w05);
    }
    MBModelDispOff(obj);
    D_801207E4_w05[arg0] = obj;
    obj->flags |= 2;
    obj->velocity.x = 15.0f;
    HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011D150_w05[arg0])->coords);
    func_800D771C_shared_board(0xA, obj, D_8011D108_w05[arg0][0], D_8011D108_w05[arg0][1]);
}

void func_80107F98_w05(void) {
    s32 i;

    D_801207E0_w05 = 0;
    for (i = 0; i < 1; i++) {
        D_801207E4_w05[i] = 0;
        func_80107E78_w05(i);
    }
}

void func_80107FF4_w05(void) {
    s32 count;
    s32 i;
    s32 bank;

    for (bank = 0; bank < 2; bank++) {
        count = (GwSystem.bank_coins + 9) / 10;
        if (count > 5) {
            count = 5;
        }
        for (i = 0; i < count; i++) {
            MBModelDispOn(D_801207F0_w05[(bank * 5) + i]);
        }
        for (; i < 5; i++) {
            MBModelDispOff(D_801207F0_w05[(bank * 5) + i]);
        }
    }
}

void func_801080F0_w05(s16 arg0) {
    Object *obj;

    if (D_801207F0_w05[arg0] != NULL) {
        return;
    }
    if (D_801207E8_w05 == NULL) {
        obj = MBModelCreate(0x1E, NULL);
        MBModelTempAllocFree(obj);
        D_801207E8_w05 = obj;
    } else {
        obj = MBModelLinkCreate(D_801207E8_w05);
    }
    D_801207F0_w05[arg0] = obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011D154_w05[arg0 / 5])->coords);
    HuVecAdd(&obj->coords, &D_8011D158_w05[arg0 % 5], &obj->coords);
    obj->omObj1->rot.x = D_8011D194_w05[arg0 % 5].x;
    obj->omObj1->rot.z = D_8011D194_w05[arg0 % 5].z;
    MBModelDispOff(obj);
}

void func_8010825C_w05(void) {
    s32 i;

    D_801207E8_w05 = NULL;
    for (i = 0; i < 10; i++) {
        D_801207F0_w05[i] = NULL;
        func_801080F0_w05(i);
    }
    func_80107FF4_w05();
}

void func_801082C4_w05(s16 arg0) {
    Object *obj;
    SpaceData *space;
    char pad[4];

    if (D_8012081C_w05[arg0] == NULL) {
        if (D_80120818_w05 == NULL) {
            obj = MBModelCreate(D_8011D1D5_w05[GwSystem.current_board_index][0],
                                D_8011D210_w05[GwSystem.current_board_index]);
            MBModelTempAllocFree(obj);
            D_80120818_w05 = obj;
        } else {
            obj = MBModelLinkCreate(D_80120818_w05);
        }
        D_8012081C_w05[arg0] = obj;
        obj->flags |= 2;
        func_8001C814_main(obj->omObj1->model[0], 2, 1);
        HuVecCopy3F(&obj->coords, &MBMasuGet(D_8011D1D0_w05[arg0])->coords);

        space = MBMasuGet(D_8011D128_w05[arg0][0]);
        MBVecDirGet(&MBMasuGet(D_8011D128_w05[arg0][1])->coords,
                    &space->coords, &obj->rot);
        func_800D771C_shared_board(0xC, obj,
                                   D_8011D120_w05[arg0][0],
                                   D_8011D120_w05[arg0][1]);
    }
}

void func_80108430_w05(void) {
    s32 i;

    D_80120818_w05 = NULL;
    for (i = 0; i < 2; i++) {
        D_8012081C_w05[i] = 0;
        func_801082C4_w05(i);
    }
}

void func_80108490_w05(void) {
    HuPrcSleep(D_8011D270_w05[GwSystem.current_board_index]);
    HuAudFXPlay((s16)D_8011D24C_w05[GwSystem.current_board_index]);
    omDelPrcObj(NULL);
}

void func_801084EC_w05(s32 arg0, s32 arg1) {
    MBMotionSet(D_8012081C_w05[arg0], arg1 - 1, 0);
    func_8001C814_main(D_8012081C_w05[arg0]->omObj1->model[0], 5, 0);
    if (D_8011D228_w05[GwSystem.current_board_index] != -1) {
        HuAudFXPlay(D_8011D228_w05[GwSystem.current_board_index]);
    }

    if (D_8011D24C_w05[GwSystem.current_board_index] != -1) {
        omAddPrcObj(func_80108490_w05, 0x1000, 0, 0);
    }
}

void func_801085B4_w05(void) {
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

    func_8001C814_main(D_8012081C_w05[temp_s0]->omObj1->model[0], 1, 4);

    if (D_8011D294_w05[GwSystem.current_board_index] != -1) {
        HuAudFXPlay(D_8011D294_w05[GwSystem.current_board_index]);
    }

    omDelPrcObj(NULL);
}

void func_80108664_w05(s32 arg0) {
    Process *process = omAddPrcObj(func_801085B4_w05, 0x1000, 0, 0);

    process->user_data = (void *)arg0;
}

void func_801086A0_w05(void) {
    s32 i;

    D_80120818_w05 = 0;
    for (i = 0; i < 2; i++) {
        func_800D7790_shared_board(8, &MBMasuGet(D_8011D2B8_w05[i])->coords,
                                   D_8011D110_w05[i][0], D_8011D110_w05[i][1]);
    }
}

void func_80108720_w05(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_800D7790_shared_board(9, &MBMasuGet(D_8011D2BC_w05[i])->coords,
                                   D_8011D118_w05[i][0], D_8011D118_w05[i][1]);
    }
}

s32 func_80108798_w05(void) {
    s32 ret = 1;
    s32 i;
    s32 item;

    for (i = 0; i < 3; i++) {
        item = GwPlayer[GwSystem.current_player_index].itemNo[i];
        switch (GwSystem.boardData.halfWordBytes[2]) {
            case 0:
                if (item == 1) {
                    ret = 0;
                }
                break;
            case 1:
                if (item == 0) {
                    ret = 0;
                }
                break;
            case 2:
                if (item == 2) {
                    ret = 0;
                }
                break;
        }
    }
    return ret;
}

void func_80108830_w05(s32 masu, s32 nextLink, s32 nextIdx) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == masu) {
        MBMoveNextMasuSet(-1, (s16)nextLink, (s16)nextIdx);
    }
}

void func_801088B8_w05(s16 (*spaces)[3], s32 *count, void **list) {
    if ((MBPlayerGet(-1)->rev & 0x80) && mbWalkNum != 0) {
        func_80115A30_w05(spaces, count, list);
    }
}

void func_80108924_w05(void) {
    MBMoveNextMasuSet(-1, 1, 2);
}

void func_80108948_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x6c) {
        MBMoveBackMasuSet(-1, 1, 2);
    }
}

void func_801089A8_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);
    s16 masu = MBMasuLinkMasuIdGet(player->blink, player->bidx);

    if (masu == 0x2A && !(player->rev & 0x80)) {
        MBMoveNextMasuSet(-1, 3, 0);
        player->rev &= ~1;
    } else {
        func_80115A30_w05(D_8011E3A8_w05, D_8011E3BC_w05, D_8011D524_w05);
    }
    omDelPrcObj(NULL);
}

void func_80108A58_w05(void) {
    func_80115A30_w05(D_8011E3F0_w05, D_8011E404_w05, D_8011D6BC_w05);
    omDelPrcObj(NULL);
}

void func_80108A90_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) != 0x8d) {
        func_801184C0_w05();
    } else {
        func_80115A30_w05(D_8011E438_w05, D_8011E44C_w05, D_8011D74C_w05);
    }
    omDelPrcObj(NULL);
}

void func_80108B18_w05(void) {
    func_80115A30_w05(D_8011E480_w05, D_8011E494_w05, D_8011D7A0_w05);
    omDelPrcObj(NULL);
}

void func_80108B50_w05(void) {
    func_80115A30_w05(D_8011E4C8_w05, D_8011E4DC_w05, D_8011D818_w05);
    omDelPrcObj(NULL);
}

void func_80108B88_w05(void) {
    func_80115A30_w05(D_8011E510_w05, D_8011E524_w05, D_8011D8D8_w05);
    omDelPrcObj(NULL);
}

void func_80108BC0_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);
    s16 masu = MBMasuLinkMasuIdGet(player->blink, player->bidx);

    if (masu == 0x61 && !(player->rev & 0x80)) {
        MBMoveNextMasuSet(-1, 0xF, 0);
        player->rev &= ~1;
    } else {
        func_80115A30_w05(D_8011E558_w05, D_8011E56C_w05, D_8011DA28_w05);
    }
    omDelPrcObj(NULL);
}

void func_80108C70_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) != 0x8a) {
        func_801184C0_w05();
    } else {
        func_80115A30_w05(D_8011E5A0_w05, D_8011E5B4_w05, D_8011DA88_w05);
    }
    omDelPrcObj(NULL);
}

void func_80108CF8_w05(void) {
    func_801088B8_w05(D_8011E5E8_w05, D_8011E5FC_w05, D_8011DB0C_w05);
}

void func_80108D28_w05(void) {
    func_801088B8_w05(D_8011E630_w05, D_8011E644_w05, D_8011DBF0_w05);
}

void func_80108D58_w05(void) {
    func_801088B8_w05(D_8011E678_w05, D_8011E68C_w05, D_8011DCB0_w05);
}

void func_80108D88_w05(void) {
    func_801088B8_w05(D_8011E6C0_w05, D_8011E6D4_w05, D_8011DDAC_w05);
}

void func_80108DB8_w05(void) {
    func_801088B8_w05(D_8011E708_w05, D_8011E71C_w05, D_8011DE30_w05);
}

void func_80108DE8_w05(void) {
    func_801088B8_w05(D_8011E750_w05, D_8011E764_w05, D_8011DE60_w05);
}

void func_80108E18_w05(void) {
    func_801088B8_w05(D_8011E798_w05, D_8011E7AC_w05, D_8011DE90_w05);
}

void func_80108E48_w05(void) {
    func_80108830_w05(0x1C, 4, 9);
}

void func_80108E6C_w05(void) {
    func_80108830_w05(0x96, 4, 9);
}

void func_80108E90_w05(void) {
    func_80108830_w05(0x1F, 3, 0);
}

void func_80108EB4_w05(void) {
    if ((MBPlayerGet(-1)->rev & 0x80) && mbWalkNum != 0) {
        func_80115A30_w05(D_8011E810_w05, &D_8011E824_w05, D_8011DEC0_w05);
    } else {
        func_80108830_w05(0x58, 1, 9);
    }
}

void func_80108F20_w05(void) {
    func_80108830_w05(0x23, 3, 4);
}

void func_80108F44_w05(void) {
    func_80108830_w05(0x8C, 3, 4);
}

void func_80108F68_w05(void) {
    func_80108830_w05(0x70, 0xE, 0x10);
}

void func_80108F8C_w05(void) {
    func_80108830_w05(0x28, 0xE, 4);
}

void func_80108FB0_w05(void) {
    func_80108830_w05(0x12, 0xE, 0x10);
}

void func_80108FD4_w05(void) {
    func_80108830_w05(0x13, 4, 3);
}

void func_80108FF8_w05(void) {
    func_80108830_w05(0x73, 1, 9);
}

void func_8010901C_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) != 0x8b) {
        func_801184C0_w05();
    }
}

void func_80109078_w05(void) {
    func_80108830_w05(0x54, 0x10, 0x11);
    func_8011BB74_w05();
}

void func_801090A4_w05(void) {
    func_80108830_w05(0x56, 0x10, 4);
}

void func_801090C8_w05(void) {
    func_80108830_w05(0x38, 0x10, 0x11);
}

void func_801090EC_w05(void) {
    func_80108830_w05(0x5E, 9, 0xC);
    func_8011BB74_w05();
}

void func_80109118_w05(void) {
    func_80108830_w05(0x5F, 0xF, 2);
}

void func_8010913C_w05(void) {
    func_80108830_w05(0x44, 9, 0xC);
}

void func_80109160_w05(void) {
    func_80108830_w05(0x4A, 0xB, 6);
}

void func_80109184_w05(void) {
    func_80108830_w05(0x8A, 0x10, 0);
}

void func_801091A8_w05(void) {
    func_80108830_w05(0x5A, 0xF, 4);
}

void func_801091CC_w05(void) {
    func_80108830_w05(0x5C, 9, 4);
}

void func_801091F0_w05(void) {
    func_80108830_w05(0x87, 0xB, 6);
}

void func_80109214_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    if (MBMasuLinkMasuIdGet(player->blink, player->bidx) != 0x8c) {
        func_801184C0_w05();
    }
}

s32 func_801096DC_w05(s32, s32);

void func_80109270_w05(void) {
    GW_PLAYER *player;
    Process *proc;
    UnkVibrateProcess *vib;
    s32 masu;
    s32 ret;
    s32 blocked = 1;
    GW_SYSTEM *system = &GwSystem;

    player = MBPlayerGet(CUR_PLAYER);
    masu = MBMasuLinkMasuIdGet(player->clink, player->cidx);

    switch (masu) {
        case 0x74:
        case 0x88:
            switch (MBMasuLinkMasuIdGet(player->blink, player->bidx)) {
                case 0x75:
                    MBMoveNextMasuSet(-1, 0x10, 7);
                    omDelPrcObj(NULL);
                    return;
                case 0x89:
                    MBMoveNextMasuSet(-1, 0xE, 5);
                    omDelPrcObj(NULL);
                    return;
            }
            break;
        case 0x73:
        case 0x87:
            switch (MBMasuLinkMasuIdGet(player->blink, player->bidx)) {
                case 0x75:
                case 0x89:
                    omDelPrcObj(NULL);
                    return;
            }
            break;
    }
    MBPlayerMotionSet(-1, -1, 2);

    if (MBItemFind(system->current_player_index, ITEM_SKELETON_KEY) != -1) {
        func_800DBEC0_shared_board(system->current_player_index);
        switch (masu) {
            case 0x73:
            case 0x74:
                func_800ED20C_shared_board(-1, 8, 0x75);
                break;
            default:
                func_800ED20C_shared_board(-1, 8, 0x89);
        }

        proc = HuPrcCurrentGet();
        HuPrcChildLink(proc, MBCameraZoomMotStart(1.6f));
        HuPrcChildWait();
        MBPlayerVibrate(-1, 1);

        while (1) {
            MBDlgWinCreate(0x38, 0x4103);
            ret = func_801096DC_w05(2, 0);
            MBDlgWinClose();
            MBDlgWinKill();
            switch (ret) {
                case 0:
                    MBDlgWinExec(0x38, 0x4104);
                    GwPlayer[system->current_player_index]
                        .itemNo[MBItemFind(system->current_player_index, ITEM_SKELETON_KEY)] = ITEM_NONE;

                    MBItemRemoveEmpty(GwSystem.current_player_index);
                    MBStatusItemIconSprReinit(-1);

                    switch (masu) {
                        case 0x73:
                            func_801084EC_w05(0, 0);
                            break;
                        case 0x74:
                            func_801084EC_w05(0, 1);
                            break;
                        case 0x87:
                            func_801084EC_w05(1, 0);
                            break;
                        default:
                            func_801084EC_w05(1, 1);
                            break;
                    }
                    blocked = 0;
                    vib = MBPlayerVibrateObjCreate(-1, 2, 5);
                    HuPrcSleep(0x14);
                    MBPlayerVibrateObjKill(vib);
                    break;
                case 1:
                    MBDlgWinExec(0x38, 0x4105);
                    break;
                case 2:
                    func_80106AB0_w05();
                    continue;
            }
            break;
        }
        func_800DB884_shared_board(system->current_player_index);
        proc = HuPrcCurrentGet();
        HuPrcChildLink(proc, MBCameraZoomMotStart(1.3f));
        HuPrcChildWait();
    } else {
        MBDlgWinExec(-1, 0x4106);
    }

    if (blocked != 0) {
        switch (masu) {
            case 0x73:
                MBMoveNextMasuSet(-1, 7, 0);
                player->rev |= 1;
                break;
            case 0x74:
                MBMoveNextMasuSet(-1, 0x10, 7);
                player->rev &= ~1;
                break;
            case 0x87:
                MBMoveNextMasuSet(-1, 0xD, 0);
                player->rev |= 1;
                break;
            default:
                MBMoveNextMasuSet(-1, 0xE, 5);
                player->rev &= ~1;
                break;
        }
    }
    omDelPrcObj(NULL);
}

void func_801096C4_w05(void) {
}

void func_801096CC_w05(void) {
}

void func_801096D4_w05(void) {
}

s32 func_801096DC_w05(s32 arg0, s32 arg1) {
    s32 var_s2 = 0;
    s16 sp18[MB_MAX_PLAYERS];
    u8 sp20[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)sp20 = *(Unk4Bytes *)D_80120620_w05;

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

void func_80109960_w05(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    s16 sp10[2];
    s16 winId;

    func_80060394_main(1, sp10, arg1);
    winId = MBWinCreate(arg0, sp10, arg2);
    mbDlgWinId = winId;
    func_8005B43C_main(winId, arg1, -1, -1);
    func_80061388_main(winId);
    func_800EBF98_shared_board(winId, arg3);
    func_80061A5C_main(winId, 0);
    func_8005F364_main(winId);
}

void func_80109A1C_w05(void) {
    while (TRUE) {
        MBStatusItemAttrSet(GwSystem.current_player_index, MBItemSelNoGet(), 0x8000);
        HuPrcVSleep();
    }
}

void func_80109A5C_w05(void) {
    GW_SYSTEM *loc;
    s16 spaceIdx;
    s16 choice;

    spaceIdx = MBMasuCurGet();
    loc = &GwSystem;
    spaceIdx = func_80105C30_w05(spaceIdx);
    if (spaceIdx == 1) {
        func_800DBEC0_shared_board(loc->current_player_index);
        MBPlayerMotionSet(-1, -1, 2);
        func_800ED20C_shared_board(-1, 8, func_801059D0_w05());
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
                choice = func_801096DC_w05(2, 0);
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
                        func_80106A3C_w05(D_80120740_w05);
                        HuPrcSleep(30);
                        func_800EDA58_shared_board();
                        func_800FF7F0_shared_board(2);
                        func_801096CC_w05();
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
                        func_801096CC_w05();
                        return;
                    case 2:
                        func_80106AB0_w05();
                        goto purchaseMenu;
                    default:
                        func_801096CC_w05();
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

    func_801096CC_w05();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/w05/37FFB0", D_80120624_w05);

void func_80109E08_w05(void) {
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
            func_800ED20C_shared_board(-1, 8, 0x6D);
            spaceA = MBMasuGet(0x6D);
            spaceB = MBMasuGet(0x21);
            break;
        case 0x45:
            func_800ED20C_shared_board(-1, 8, 0x79);
            spaceA = MBMasuGet(0x79);
            spaceB = MBMasuGet(0x45);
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

    effectModel = MBModelCreate(0x35, D_8011E9D0_w05);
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
        choice = func_801096DC_w05((s32)D_8011E9B8_w05, 0);
        MBDlgWinClose();
        MBDlgWinKill();
        switch (choice) {
            case 0:
                flag = 1;
                break;
            case 2:
                func_80106AB0_w05();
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
        sprintf(sp20, D_80120624_w05, GwSystem.bank_coins);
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
            func_80112554_w05();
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
                sprintf(sp20, D_80120624_w05, GwPlayer[sys->current_player_index].coin);
                sprintf(sp30, D_80120624_w05, GwSystem.bank_coins + GwPlayer[sys->current_player_index].coin);
                MBDlgWinInsertCreate(2, 0x1201, (s32)sp20, (s32)sp30, 0, 0, 0);
                MBDlgWinClose();
                GwSystem.bank_coins += GwPlayer[sys->current_player_index].coin;
                func_80107FF4_w05();
                MBCoinChangeCreate(sys->current_player_index, -GwPlayer[sys->current_player_index].coin);
                MBCoinTakeCreate(sys->current_player_index, -GwPlayer[sys->current_player_index].coin);
                HuPrcSleep(30);
                func_800EC6A8_shared_board();
            } else if (GwPlayer[sys->current_player_index].coin == 0) {
                sprintf(sp20, D_80120624_w05, GwSystem.bank_coins);
                MBDlgWinInsertCreate(2, 0x1202, (s32)sp20, 0, 0, 0, 0);
            } else {
                sprintf(sp20, D_80120624_w05, GwSystem.bank_coins + 5);
                MBDlgWinInsertCreate(2, 0x1200, (s32)sp20, 0, 0, 0, 0);
                MBDlgWinClose();
                GwSystem.bank_coins += 5;
                func_80107FF4_w05();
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
                sprintf(sp20, D_80120624_w05, GwSystem.bank_coins);
                MBDlgWinInsertCreate(2, 0x1203, (s32)sp20, 0, 0, 0, 0);
                func_800EC9DC_shared_board();
                MBDlgWinClose();
                MBCoinChangeCreate(sys->current_player_index, GwSystem.bank_coins);
                MBCoinTakeCreate(sys->current_player_index, GwSystem.bank_coins);
                GwSystem.bank_coins = 0;
                func_80107FF4_w05();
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
    func_801096C4_w05();
}

s32 func_8010A944_w05(s32 arg0) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (D_8012082C_w05[i] != 0) {
            if (D_8011EA00_w05[D_80120824_w05]
                              [D_80120828_w05][i] == arg0) {
                return i;
            }
        }
    }
    return -1;
}

s32 func_8010A9CC_w05(void) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if (D_8011EA00_w05[D_80120824_w05]
                          [D_80120828_w05][i] == -1) {
            break;
        }
    }
    return i;
}

void func_8010AA34_w05(void) {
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

void func_8010AC0C_w05(void) {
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
        case 0x93:
            camMasu = 0x94;
            spaceA = MBMasuGet(0x94);
            spaceB = MBMasuGet(0x93);
            D_8011EB38_w05 = 0;
            break;
        case 0x76:
            camMasu = 0x77;
            spaceA = MBMasuGet(0x77);
            spaceB = MBMasuGet(0x76);
            D_8011EB38_w05 = 1;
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
            effectModel = MBModelCreate(0x39, D_8011EB30_w05);
        } else {
            effectModel = MBModelCreate(0x1B, D_8011EB28_w05);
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
        MBDlgWinExec(dlgWin, D_8011EB18_w05[shopIdx]);
        goto end;
    }
    if (MBItemFindEmpty(system->current_player_index) == -1) {
        MBDlgWinExec(dlgWin, D_8011EB10_w05[shopIdx]);
        goto end;
    }
    if (GwPlayer[system->current_player_index].coin < 5) {
        MBDlgWinExec(dlgWin, D_8011EB08_w05[shopIdx]);
        goto end;
    }

itemSelect:
    MBDlgWinCreate(dlgWin, D_8011EB00_w05[shopIdx]);
    choice = func_80106F58_w05();
    MBDlgWinClose();
    MBDlgWinKill();

    switch (choice) {
        case 0:

        restart:
            i = BoardGetTurnTier(-1);
            row = D_8011E9E8_w05[shopIdx][i][BoardPlayerRankCalc(system->current_player_index)];
            count = 0;
            for (j = 0; j < 7; j++) {
                if (D_8011EA00_w05[shopIdx][row][j] == -1) {
                    continue;
                }
                if (D_8011EA00_w05[shopIdx][row][j] >= 6) {
                    break;
                }
                enabled[j] = 1;
                count++;
            }
            i = 0;
            for (; j < 7; j++, i++) {
                enabled[j] = 1;
                itemFlags[i][0] = 0;
                if (D_8011EA00_w05[shopIdx][row][j] == -1) {
                    continue;
                }
                if (D_80100F94_shared_board[D_8011EA00_w05[shopIdx][row][j]] >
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

            MBDlgWinInsertCreate(dlgWin, D_8011EAD8_w05[row][slot = shopIdx], (s32)itemFlags[0],
                                 (s32)itemFlags[1], (s32)itemFlags[2], (s32)itemFlags[3], (s32)itemFlags[4]);
            func_800ECAA8_shared_board(0);
            D_80120824_w05 = slot;
            D_80120828_w05 = row;
            D_8012082C_w05 = enabled;
            sel = func_80106CC4_w05(enabled);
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
            shopTable = D_8011EA00_w05;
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
                    D_8011EA00_w05[shopIdx][row][sel];
                item = D_8011EA00_w05[shopIdx][row][sel];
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

            if (D_8011EA00_w05[shopIdx][row][sel] == 0x13) {
                while (MBItemFindEmpty(system->current_player_index) != -1) {
                    row2 = D_8011EA48_w05[shopIdx][BoardGetTurnTier(-1)]
                                         [BoardPlayerRankCalc(system->current_player_index)];
                    randVal = MBRand(100.0f);
                    for (i = 0; i < 10; i++) {
                        if (randVal < D_8011EA60_w05[shopIdx][row2][i]) {
                            break;
                        }
                    }
                    item = D_8011EAC4_w05[shopIdx][i];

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
                    prc = omAddPrcObj(func_8010AA34_w05, 0x4002, 0, 0);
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
            MBDlgWinExec(dlgWin, D_8011EB20_w05[shopIdx]);
            break;
        case 2:
            if (camMasu == -1) {
                func_80106B38_w05();
                D_800CB99C_main = 1;
                func_80049FB8_main();
            } else {
                func_80106AB0_w05();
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

void func_8010BEC0_w05(Object *arg0) {
    s32 i;

    MBModelDispOn(arg0);

    for (i = 0; i < 256; i += 12, HuPrcVSleep()) {
        func_8001F9E4_main(arg0->omObj1->model[0], i);
        func_8001F9E4_main(arg0->omObj2->model[0], i);
    }
    func_8001F9E4_main(arg0->omObj1->model[0], 0xFF);
    func_8001F9E4_main(arg0->omObj2->model[0], 0xFF);
}

void func_8010BF60_w05(Object *arg0) {
    s32 i;

    for (i = 255; i >= 0; i -= 12, HuPrcVSleep()) {
        func_8001F9E4_main(arg0->omObj1->model[0], i);
        func_8001F9E4_main(arg0->omObj2->model[0], i);
    }

    func_8001F9E4_main(arg0->omObj1->model[0], 0);
    func_8001F9E4_main(arg0->omObj2->model[0], 0);
    MBModelDispOff(arg0);
}

s32 func_8010C000_w05(s32 playerIndex) {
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
    func_80054904_main(grp, 0, D_8011EB4C_w05[playerIndex].x,
                       D_8011EB4C_w05[playerIndex].y);
    func_80055458_main(grp, 0, 0);
    HuAudFXPlay(0x134);

    for (i = 0; i < 0x11; i++) {
        func_80054904_main(grp, 0,
                           (i * D_8011EB6C_w05[playerIndex].x) +
                               D_8011EB4C_w05[playerIndex].x,
                           (i * D_8011EB6C_w05[playerIndex].y) +
                               D_8011EB4C_w05[playerIndex].y);
        func_80055458_main(grp, 0, i << 4);
        HuPrcVSleep();
    }
    func_80055458_main(grp, 0, 0xFF);

    if (MBItemFind(playerIndex, 0xC) != -1) {
        hasRareItem = 1;
        process = omAddPrcObj(func_80111D84_w05, 0x4002, 0, 0);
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
                           (D_8011EB6C_w05[playerIndex].x * 16.0f) +
                               D_8011EB4C_w05[playerIndex].x,
                           (D_8011EB6C_w05[playerIndex].y * 16.0f) +
                               D_8011EB4C_w05[playerIndex].y +
                               (sindf(i * 90) * 4.0f));
        HuPrcVSleep();
    }

    for (i = 0x10; i >= 0; i--) {
        func_80054904_main(grp, 0,
                           (i * D_8011EB6C_w05[playerIndex].x) +
                               D_8011EB4C_w05[playerIndex].x,
                           (i * D_8011EB6C_w05[playerIndex].y) +
                               D_8011EB4C_w05[playerIndex].y);
        func_80055458_main(grp, 0, i << 4);
        HuPrcVSleep();
    }
    HuSprGrpKill(grp);
    HuSprKill(spriteId);
    return !hasRareItem;
}

void func_8010C448_w05(void) {
    func_800EC3E4_shared_board();
    omDelPrcObj(NULL);
}

s32 func_8010C46C_w05(s32 playerIndex) {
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
    func_80054904_main(grp, 0, D_8011EB4C_w05[playerIndex].x,
                       D_8011EB4C_w05[playerIndex].y);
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
                           D_8011EB4C_w05[playerIndex].x -
                               (D_8011EB6C_w05[playerIndex].x * 16.0f) - 8.0f,
                           D_8011EB4C_w05[playerIndex].y +
                               (D_8011EB6C_w05[playerIndex].y * 16.0f));
        func_80055458_main(playerGrp, 0, 0);
        HuAudFXPlay(0x133);

        for (i = 0; i < 0x11; i++) {
            func_80054904_main(grp, 0,
                               (i * D_8011EB6C_w05[playerIndex].x) +
                                   D_8011EB4C_w05[playerIndex].x,
                               (i * D_8011EB6C_w05[playerIndex].y) +
                                   D_8011EB4C_w05[playerIndex].y);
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
            omAddPrcObj(func_8010C448_w05, 0x1000, 0, 0);
            HuPrcSleep(0x14);
        }

        attempts = 0;
        state = 0;
        if (MBItemFind(playerIndex, 0xC) != -1) {
            attempts = 1;
            hasRareItem = 1;
            process = omAddPrcObj(func_80111D84_w05, 0x4002, 0, 0);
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
                    (D_8011EB6C_w05[playerIndex].x * 16.0f) +
                        D_8011EB4C_w05[playerIndex].x,
                    (D_8011EB6C_w05[playerIndex].y * 16.0f) +
                        D_8011EB4C_w05[playerIndex].y + (sindf(i * 90) * 2.0f));
            } else if (state == 9) {
                func_80054904_main(
                    grp, 0,
                    (D_8011EB6C_w05[playerIndex].x * 16.0f) +
                        D_8011EB4C_w05[playerIndex].x + (sindf(angle * 90) * 2.0f),
                    (D_8011EB6C_w05[playerIndex].y * 16.0f) +
                        D_8011EB4C_w05[playerIndex].y);
                func_80054904_main(
                    playerGrp, 0,
                    D_8011EB4C_w05[playerIndex].x - 8.0f +
                        (sindf(angle * 90) * 2.0f),
                    (D_8011EB6C_w05[playerIndex].y * 16.0f) +
                        D_8011EB4C_w05[playerIndex].y);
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
                            playerGrp, 0, D_8011EB4C_w05[playerIndex].x - 8.0f,
                            (D_8011EB6C_w05[playerIndex].y * 16.0f) +
                                D_8011EB4C_w05[playerIndex].y);
                    }
                }
            }
            if ((state == 0) && (playerSpriteVisible == 1)) {
                func_80055140_main(playerGrp, 0, 0, 0);
                func_800550F4_main(playerGrp, 0, 1);
                playerSpriteVisible = 0;
                func_80054904_main(
                    playerGrp, 0,
                    D_8011EB4C_w05[playerIndex].x -
                        (D_8011EB6C_w05[playerIndex].x * 16.0f) - 8.0f,
                    (D_8011EB6C_w05[playerIndex].y * 16.0f) +
                        D_8011EB4C_w05[playerIndex].y);
            }
            HuPrcVSleep();
        }
    }

    MBPlayerVibrateObjKill(dialog);
    if (!hasRareItem) {
        omAddPrcObj(func_8010C448_w05, 0x1000, 0, 0);
    }

    if (attempts == 0) {
        for (i = 0x10; i >= 0; i -= 2) {
            func_80054904_main(grp, 0,
                               (i * D_8011EB6C_w05[playerIndex].x) +
                                   D_8011EB4C_w05[playerIndex].x,
                               (i * D_8011EB6C_w05[playerIndex].y) +
                                   D_8011EB4C_w05[playerIndex].y);
            func_80055458_main(grp, 0, i << 4);
            func_80055458_main(playerGrp, 0, i << 4);
            HuPrcVSleep();
        }
    } else {
        for (i = 0x10; i >= -0x10; i -= 2) {
            func_80054904_main(grp, 0,
                               (i * D_8011EB6C_w05[playerIndex].x) +
                                   D_8011EB4C_w05[playerIndex].x,
                               (i * D_8011EB6C_w05[playerIndex].y) +
                                   D_8011EB4C_w05[playerIndex].y);
            func_80054904_main(playerGrp, 0,
                               ((i - 0x10) * D_8011EB6C_w05[playerIndex].x) +
                                   D_8011EB4C_w05[playerIndex].x - 8.0f,
                               (i * D_8011EB6C_w05[playerIndex].y) +
                                   D_8011EB4C_w05[playerIndex].y);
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
        for (i = 0; i < ARRAY_COUNTU(D_8011EB8C_w05); i++) {
            if ((GwSystem.current_turn >= D_8011EB8C_w05[i][0]) &&
                (GwSystem.current_turn <= D_8011EB8C_w05[i][1])) {
                break;
            }
        }
        playerSpriteVisible = D_8011EB8C_w05[i][2];
        for (i = 0; i < ARRAY_COUNTU(D_8011EBA0_w05); i++) {
            if ((attempts >= D_8011EBA0_w05[i][0]) &&
                (attempts <= D_8011EBA0_w05[i][1])) {
                break;
            }
        }
        playerSpriteVisible -= D_8011EBA0_w05[i][2];
        if (playerSpriteVisible >= GwPlayer[playerIndex].coin) {
            playerSpriteVisible = -1;
        }
    }
    return playerSpriteVisible;
}

void func_8010D298_w05(void) {
    Object *src = HuPrcCurrentGet()->user_data;
    Object *obj = MBModelLinkCreate(D_80120830_w05);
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

void func_8010D3EC_w05(void *arg0) {
    Process *process = omAddPrcObj(func_8010D298_w05, 0x1000, 0, 0);

    process->user_data = arg0;
}

void func_8010D428_w05(void) {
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
    if (spaceId != 0x4F) {
        modelIsLinked = -1;
        camMasu = -1;
        boo = MBModelLinkCreate(D_801207E0_w05);
        MBModelDispOff(boo);
        booVelocity = 30.0f;
        boo->velocity.x = booVelocity;
        space = MBMasuGet(spaceId);
        HuVecCopyXYZ(&boo->coords, space->coords.x, space->coords.y + 10.0f, space->coords.z);
    } else {
        modelIsLinked = 0;
        camMasu = 0x63;
        space = MBMasuGet(0x63);
        boo = D_801207E4_w05[0];
        HuAudFXPlay(0x125);
        model = MBModelCreate(0x33, NULL);
        if (D_8011EBE0_w05[sys->current_board_index] != 0) {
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
            if (D_8011EBE0_w05[sys->current_board_index] != 0) {
                model->scale.x = -model->scale.x;
            }
            HuPrcVSleep();
        }
        for (; angle > 50.0f; angle -= 11.25f) {
            model->scale.y = sindf(angle) * scale;
            model->scale.x = sindf(angle) * scale * 0.99f + 0.01f;
            model->scale.z = sindf(angle) * scale * 0.99f + 0.01f;
            if (D_8011EBE0_w05[sys->current_board_index] != 0) {
                model->scale.x = -model->scale.x;
            }
            HuPrcVSleep();
        }
        model->scale.y = 1.0f;
        model->scale.x = 1.0f;
        model->scale.z = 1.0f;
        if (D_8011EBE0_w05[sys->current_board_index] != 0) {
            model->scale.x = -1.0f;
        }
        MBMotionSet(model, -1, 0);
        func_8001C92C_main(model->omObj1->model[0], 1.2f);
        while (MBMotionCheck(model) == 0) {
            HuPrcVSleep();
        }
    }
    HuAudFXPlay(0x257);
    func_8010BEC0_w05(boo);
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
    menuResult = func_80107704_w05(choices);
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
    playerChoice = func_80107724_w05(choices);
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
                func_80106B38_w05();
                D_800CB99C_main = 1;
                func_80049FB8_main();
            } else {
                func_80106AB0_w05();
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
        if (rank < D_8011EBD4_w05[i]) {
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
            if (GwSystem.current_turn >= D_8011EB8C_w05[i][0] &&
                GwSystem.current_turn <= D_8011EB8C_w05[i][1]) {
                break;
            }
        }
        estimatedAmount = D_8011EB8C_w05[i][2];
        if (selectedByCpu == 0) {
            MBDlgWinExec(7, MBRand(6.0f) + 0x6207);
        } else {
            MBDlgWinExec(7, 0x620D);
        }
    }
    func_8010BF60_w05(boo);
    if (menu == 0) {
        resultAmount = func_8010C46C_w05(target);
        func_8010BEC0_w05(boo);
        if (resultAmount != -2) {
            if (resultAmount == -1) {
                resultAmount = GwPlayer[target].coin;
                sprintf(inserts[0], D_80120624_w05, resultAmount);
                MBDlgWinInsertCreate(7, 0x6214, (s32)inserts[0], 0, 0, 0, 0);
            } else {
                sprintf(inserts[0], D_80120624_w05, resultAmount);
                amountDifference = estimatedAmount - resultAmount;
                for (i = 0; i < 4; i++) {
                    if (amountDifference >= D_8011EBCC_w05[i]) {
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
            D_80120830_w05 = MBModelCreate(0x19, NULL);
            MBModelTempAllocFree(D_80120830_w05);
            MBModelDispOff(D_80120830_w05);
            coinEffect = MBPlayerVibrateObjCreate(target, 3, 5);
            while (resultAmount != 0) {
                angle += rate;
                if (angle >= 1.0f) {
                    angle -= 1.0f;
                    func_8010D3EC_w05((s32)boo);
                    MBCoinTakeCreate(sys->current_player_index, 1);
                    MBCoinTakeCreateSound(target, -1, 0);
                    resultAmount--;
                }
                HuPrcVSleep();
            }
            MBPlayerVibrateObjKill(coinEffect);
            HuPrcSleep(20);
            MBModelKill(D_80120830_w05);
            MBVecForwardSet(&MBPlayerGet(-1)->player_obj->rot);
            MBPlayerMotionSet(-1, 5, 0);
            HuPrcSleep(5);
            func_8004ACE0_main(0x274, sys->current_player_index);
            HuPrcSleep(45);
            mbItemBtnF = 1;
            goto outcomeDone;
        }
    } else {
        i = func_8010C000_w05(target);
        func_8010BEC0_w05(boo);
        if (i != 0) {
            MBDlgWinExec(7, 0x6205);
            D_8011D0C8_w05 = 1;
            func_80106A3C_w05(boo);
            D_8011D0C8_w05 = 0;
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
    func_8010BF60_w05(boo);
    MBDlgWinExec(7, 0x6203);
    goto finishMenu;

menuResultThree:
    if (modelIsLinked == -1) {
        func_80106B38_w05();
        D_800CB99C_main = 1;
        func_80049FB8_main();
    } else {
        func_80106AB0_w05();
    }
    goto restartMenu;

finishMenu:
    if (menu != 2) {
        func_8010BF60_w05(boo);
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
            if (D_8011EBE0_w05[sys->current_board_index] != 0) {
                model->scale.x = -model->scale.x;
            }
            HuPrcVSleep();
        }
        for (angle = 90.0f; angle > 0.0f; angle -= 11.25f) {
            model->scale.y = sindf(angle) * scale;
            model->scale.x = sindf(angle) * scale * 0.2f + 0.8f;
            model->scale.z = sindf(angle) * scale * 0.2f + 0.8f;
            if (D_8011EBE0_w05[sys->current_board_index] != 0) {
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
    func_801096D4_w05();
}

void func_8010E5FC_w05(void) {
    func_80108664_w05(0);
}

void func_8010E618_w05(void) {
    func_80108664_w05(1);
}

omObjData *func_8010E634_w05(Vec *arg0, f32 arg1, f32 arg2, s16 arg3, Vec *arg4, s32 arg5) {
    Object *temp_v0_2;
    UnkChillyWaters *temp_v0;
    omObjData *temp_s4;
    s32 var_a0;

    temp_s4 = omAddObj(0x1F4, 0, 0, -1, func_8010E790_w05);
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

void func_8010E790_w05(omObjData *arg0) {
    Object *obj;
    UnkChillyWaters *temp_s0;
    f32 temp_f0;

    temp_s0 = arg0->data;
    obj = temp_s0->unk_18;
    HuVecAdd(&obj->coords, &obj->coords, &temp_s0->coords);
    temp_f0 = obj->scale.z + temp_s0->unk_10;
    obj->scale.z = temp_f0;
    obj->scale.y = temp_f0;
    obj->scale.x = temp_f0;
    temp_s0->unk_0C = temp_s0->unk_0C - temp_s0->unk_14;
    if (temp_s0->unk_0C < 0.0f) {
        temp_s0->unk_0C = 0.0f;
        if (temp_s0->unk_1C != 0) {
            MBModelKill(temp_s0->unk_18);
            omDelObj(arg0);
            return;
        }
        omSetStatBit(arg0, 8);
    }
    func_8001F9E4_main(obj->omObj1->model[0], temp_s0->unk_0C);
}

const VecTbl8 D_80120630_w05 = {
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

void func_8010E8A8_w05(void) {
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
    func_8010F400_w05();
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
        VecTbl8 particleDir = D_80120630_w05;

        lamp->coords.y = (2.0f * sindf(angle)) + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, lamp->coords.x, lamp->coords.y, lamp->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010E634_w05(&pos, 0.1f, 2.0f, 1, &particleDir.v[(i / 2) & 7], 0);
        }
        angle += 0x14;
        HuPrcVSleep();
        i++;
    }

    MBPlayerVibrateObjKill(vib);
    WipeColorSet(0xFF, 0xFF, 0xFF);
    func_800EB24C_shared_board(
        D_8011D070_w05[system->star_spawn_indices[system->current_star_spawn]], &link, &index);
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
        VecTbl8 particleDir2 = D_80120630_w05;

        lamp->coords.y = (2.0f * sindf(angle)) + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, lamp->coords.x, lamp->coords.y, lamp->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010E634_w05(&pos, 0.1f, 2.0f, 1, &particleDir2.v[(i / 2) & 7], 0);
        }
        i++;
        HuPrcVSleep();
        angle += 0x14;
        if (angle == 0x500) {
            func_80003A70_main(0);
        }
    }
}

void func_8010EC70_w05(void) {
    s16 ret;

    D_800A12D0_main = 1;
    MBMasuEventCall(D_8011D070_w05[GwSystem.star_spawn_indices[GwSystem.current_star_spawn]], 1);
    D_800A12D0_main = 0;
    ret = func_800FF834_shared_board();
    if (ret >= 0) {
        HuPrcSleep(-1);
    }
}

void func_8010ECDC_w05(void) {
    s32 currentPlayerIndex;
    GW_PLAYER *player;
    s16 playerIndex;
    s16 spaceIndex;
    s16 fxId;
    s16 ret;

    currentPlayerIndex = GwSystem.current_player_index;
    player = MBPlayerGet(CUR_PLAYER);
    func_8010F400_w05();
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

void func_8010EE9C_w05(void) {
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

Process *func_8010F100_w05(s32 spriteGroup, s16 startX, s16 startY, s16 endX, s16 endY,
                           s16 duration) {
    Process *process;
    WarpBlockSwapWork *work;

    process = omAddPrcObj(func_8010EE9C_w05, 0x4002, 0, 0x40);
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

void func_8010F1D0_w05(void) {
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
    HuPrcChildLink(process, func_8010F100_w05(
                                mbItemCursorGrpId, position[0], position[1],
                                D_8011ECB4_w05[system->current_player_index].x,
                                D_8011ECB4_w05[system->current_player_index].y, -1));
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

void func_8010F400_w05(void) {
    GW_SYSTEM *system = &GwSystem;
    f32 position[2];
    s32 i;

    func_80055140_main(mbItemCursorGrpId, 0, 1, 0);
    func_800550F4_main(mbItemCursorGrpId, 0, 1);
    HuPrcSleep(20);
    HuAudFXPlay(0x145);
    MBStatusSprPosGet(mbItemCursorGrpId, 0, &position[0], &position[1]);
    func_8010F100_w05(
        mbItemCursorGrpId, position[0], position[1],
        D_8011ECD4_w05[system->current_player_index].x,
        D_8011ECD4_w05[system->current_player_index].y, -1);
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

void func_8010F5D0_w05(void) {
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
                   func_8010F100_w05(mbItemCursorGrpId, position[0], position[1],
                                     targetX, targetY, -1));
    HuPrcChildWait();

    for (i = 1; i < 10; i++) {
        func_80055458_main(mbItemCursorGrpId, 0, 255 - (i * 25));
        HuPrcVSleep();
    }

    func_80055458_main(mbItemCursorGrpId, 0, 0);
    HuSprAttrSet(mbItemCursorGrpId, 0, 0x8000);
}

void func_8010F740_w05(void) {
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
                   func_8010F100_w05(mbItemCursorGrpId, position[0], position[1],
                                     D_8011ECB4_w05[system->current_player_index].x,
                                     D_8011ECB4_w05[system->current_player_index].y, -1));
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

void func_8010FA8C_w05(void) {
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
                   func_8010F100_w05(mbItemCursorGrpId, position[0], position[1],
                                     D_8011ECB4_w05[system->current_player_index].x,
                                     D_8011ECB4_w05[system->current_player_index].y, -1));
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

void func_8010FC50_w05(s32 arg0, s32 arg1, s32 duration, f32 *target, s32 mode) {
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
                                 (f32)((f64)scale + D_80120690_w05));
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

const f64 D_80120690_w05 = 0.3;

void func_8010FEE8_w05(void) {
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

void func_80110174_w05(void) {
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

void func_801103B4_w05(void) {
    s32 item = (s32)HuPrcCurrentGet()->user_data;
    void *vibrate = MBPlayerVibrateObjCreate(-1, 1, 5);
    s32 group = (s16)HuSprGrpCreate(1, 0);
    s32 alpha;
    f32 angle;
    f32 x;
    f32 y;

    func_80055024_main(group, 0, D_80120836_w05, 0);
    HuSprPriSet(group, 0, 0x4780);
    HuSprAttrSet(group, 0, 0x1000);
    func_800F6848_shared_board(GwSystem.current_player_index, MBItemSelNoGet(), &x, &y);
    x += 20.0f;
    y -= 20.0f;
    func_80054904_main(group, 0, x, y);
    func_80055420_main(group, 0, 0xFF, 0xFF, 0);
    alpha = 255;
    angle = D_8011EDA0_w05[item];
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

void func_801105C4_w05(void) {
    GW_SYSTEM *system = &GwSystem;
    void *data;
    s32 choice;
    s32 i;
    Process *proc;
    s32 sfx;

    data = DataRead(0x1301B8);
    D_80120834_w05 = func_80055810_main(data);
    DataClose(data);
    func_8010FA8C_w05();
retry:
    MBDlgWinInsertCreate(-1, 0x3A01, 0, 0, 0, 0, 0);
    choice = func_801096DC_w05((s32)D_8011ED34_w05, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    if (choice < 2) {
        if (choice >= 0) {
            GwSystem.forceShopHost = choice + 1;
            goto chosen;
        }
    }
    {
        proc = omAddPrcObj(func_80109A1C_w05, 0, 0, 0);
        omPrcSetStatBit(proc, 0x80);
        func_80106B38_w05();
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
        proc = omAddPrcObj(func_801103B4_w05, 0x4002, 0, 0);
        proc->user_data = (void *)i;
        HuPrcChildLink(HuPrcCurrentGet(), proc);
        HuPrcSleep(3);
    }
    HuPrcChildWait();
    HuPrcSleep(20);
    for (i = 0; i < 5; i++) {
        proc = omAddPrcObj(func_801103B4_w05, 0x4002, 0, 0);
        proc->user_data = (void *)i;
        HuPrcChildLink(HuPrcCurrentGet(), proc);
        HuPrcSleep(3);
    }
    HuPrcChildWait();
    HuPrcSleep(20);
    GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] = -1;
    MBItemRemoveEmpty(system->current_player_index);
    MBStatusItemTPLvlSet(system->current_player_index, MBItemSelNoGet(), 0);
    HuSprKill(D_80120836_w05);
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
    func_8010AC0C_w05();
    GwSystem.forceShopHost = 0;
}

void func_80110884_w05(void) {
    GW_SYSTEM *loc;
    void *data;
    s32 choice;
    Process *process;
    s32 one;

    loc = &GwSystem;
    data = DataRead(0x001301B8);
    D_80120834_w05 = func_80055810_main(data);
    DataClose(data);
    func_8010FA8C_w05();

    {
        s32 i;

        HuPrcSleep(30);
        HuAudFXPlay(0x147);
        for (i = 0; i < 5; i++) {
            process = omAddPrcObj(func_801103B4_w05, 0x4002, 0, 0);
            process->user_data = (void *)i;
            HuPrcChildLink(HuPrcCurrentGet(), process);
            HuPrcSleep(3);
        }
        HuPrcChildWait();
        HuPrcSleep(20);

        for (i = 0; i < 5; i++) {
            process = omAddPrcObj(func_801103B4_w05, 0x4002, 0, 0);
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
        choice = func_801096DC_w05(1, 0);
    } else {
        choice = func_801096DC_w05(2, loc->current_player_index);
    }
    MBDlgWinClose();
    MBDlgWinKill();

    switch (choice) {
        case 4:
            choice = func_800EF0D8_shared_board(0);
            MBDlgWinInsertCreate(4, 0x3A0C, 0, 0, 0, 0, 0);
            break;
        case 5:
            process = omAddPrcObj(func_80109A1C_w05, 0, 0, 0);
            omPrcSetStatBit(process, 0x80);
            func_80106B38_w05();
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
    HuSprKill(D_80120834_w05);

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

void func_80110C24_w05(void) {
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
        func_8010F400_w05();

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
        VecTbl8 velocities = D_80120630_w05;

        starModel->coords.y = sindf((f32)angle) * 2.0f + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, starModel->coords.x, starModel->coords.y, starModel->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010E634_w05(&pos, 0.1f, 2.0f, 1,
                              &velocities.v[(i / 2) & 7], 1);
        }
        HuPrcVSleep();
    }

    alpha = 0xFF;
    speed = 0.0f;
    while (1) {
        VecTbl8 velocities2 = D_80120630_w05;

        starModel->coords.y = sindf((f32)angle) * 2.0f + 30.0f;
        if (i & 1) {
            HuVecCopyXYZ(&pos, starModel->coords.x, starModel->coords.y, starModel->coords.z);
            pos.x -= 15.0f;
            pos.y += 15.0f;
            func_8010E634_w05(&pos, 0.1f, 2.0f, 1,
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

        space = MBMasuGet(D_8011D070_w05[system->star_spawn_indices[system->current_star_spawn]]);
        nextSpace = MBMasuGet(D_8011D080_w05[system->star_spawn_indices[system->current_star_spawn]]);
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
        if (D_80120768_w05[j] != NULL) {
            omDelPrcObj(D_80120768_w05[j]);
            D_80120768_w05[j] = NULL;
        }
    }

    targetStar = D_80120748_w05[system->star_spawn_indices[system->current_star_spawn]];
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

void func_80111620_w05(void) {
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
                   func_8010F100_w05(mbItemCursorGrpId, position[0], position[1],
                                     D_8011ECB4_w05[system->current_player_index].x,
                                     D_8011ECB4_w05[system->current_player_index].y, -1));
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
    result = func_801096DC_w05((s32)&D_8011EDB4_w05, 0);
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
            func_80106B38_w05();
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

void func_80111B68_w05(void) {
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
    func_80055024_main(setupGroup, 0, D_8012083C_w05, 0);
    HuSprPriSet(setupGroup, 0, 9);
    HuSprAttrSet(setupGroup, 0, 0x1000);
    MBStatusItemPosGet(D_80120838_w05, 0, &xPos, &yPos);

    xPos = (s32)((D_8011EB6C_w05[D_80120838_w05].x * 16.0f) +
                 D_8011EB4C_w05[D_80120838_w05].x);
    yPos = (s32)((D_8011EB6C_w05[D_80120838_w05].y * 16.0f) +
                 D_8011EB4C_w05[D_80120838_w05].y);
    func_80054904_main(
        setupGroup, 0, (f32)xPos + D_8011EDC0_w05[playerIndex].x,
        (f32)yPos + D_8011EDC0_w05[playerIndex].y);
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

void func_80111D84_w05(void) {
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
    D_8012083C_w05 = func_80055810_main(file);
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
    D_80120838_w05 = playerNo;

    for (j = 0; j < 4; j++) {
        for (i = 0; i < 6; i++) {
            proc = omAddPrcObj(func_80111B68_w05, 0x4002, 0, 0);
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
    HuSprKill(D_8012083C_w05);
    HuSprKill(charmSpr);
    HuSprKill(booSpr);
    omDelPrcObj(NULL);
}

void func_80112178_w05(void) {
    s32 i;

    HuPrcSleep(10);
    for (i = 1; i < 64; i++) {
        MBStatusItemTPLvlSet(GwSystem.current_player_index, MBItemSelNoGet(), 255.0f - (i * 3.984f));
        HuPrcVSleep();
    }
    MBStatusItemTPLvlSet(GwSystem.current_player_index, MBItemSelNoGet(), 0);
}

void func_80112234_w05(void) {
    Object *src = HuPrcCurrentGet()->user_data;
    Object *obj = MBModelLinkCreate(D_80120840_w05);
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

void func_80112388_w05(void *arg0) {
    Process *process = omAddPrcObj(func_80112234_w05, 0x1000, 0, 0);

    process->user_data = arg0;
}

void func_801123C4_w05(void) {
    s32 *done = HuPrcCurrentGet()->user_data;
    f32 angle = 0.0f;
    f32 scale = 1.0f;
    GW_SYSTEM *system = &GwSystem;

    while (1) {
        D_80120844_w05->rot.x = -sindf(angle);
        D_80120844_w05->rot.z = cosdf(angle);
        angle += 30.0f;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }

        if (*done != 0) {
            D_80120844_w05->scale.x =
                D_80120844_w05->scale.y =
                    D_80120844_w05->scale.z = scale;
            scale -= 0.1f;
            if (scale <= 0.0f) {
                break;
            }
        }
        HuPrcVSleep();
    }

    D_80120844_w05->scale.x =
        D_80120844_w05->scale.y =
            D_80120844_w05->scale.z = 0.0f;
    GwPlayer[system->current_player_index].itemNo[MBItemFind(CUR_PLAYER, ITEM_KOOPA_KARD)] = ITEM_NONE;
    MBItemRemoveEmpty(system->current_player_index);
    MBStatusItemIconSprReinit(system->current_player_index);
    MBModelKill(D_80120844_w05);
    omDelPrcObj(NULL);
}

void func_80112554_w05(void) {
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
    func_8010F400_w05();

    D_80120844_w05 = MBModelCreate(0x44, NULL);
    HuVecCopy3F(&D_80120844_w05->coords, &MBPlayerGet(-1)->player_obj->coords);
    D_80120844_w05->velocity.x = 100.0f;
    while (30.0f < D_80120844_w05->velocity.x) {
        D_80120844_w05->velocity.x -= 1.0f;
        HuPrcVSleep();
    }
    MBStatusShrink(-1);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(-1);
    omAddPrcObj(func_801123C4_w05, 0x4002, 0, 0)->user_data = &flag;
    process = MBPlayerVibrateObjCreate(-1, 4, 5);

    bankCoins = GwSystem.bank_coins;
    coinStep = (f32)bankCoins / 30.0f;
    coinProgress = 0.0f;
    D_80120840_w05 = MBModelCreate(0x19, NULL);
    MBModelTempAllocFree(D_80120840_w05);
    MBModelDispOff(D_80120840_w05);
    if (bankCoins != 0) {
        while (bankCoins != 0) {
            coinProgress += coinStep;
            coinCount = 0;
            while (coinProgress >= 1.0f) {
                coinProgress -= 1.0f;
                coinCount++;
            }
            if (coinCount != 0) {
                func_80112388_w05(D_80120844_w05);
                if (bankCoins - coinCount < 0) {
                    coinCount = bankCoins;
                }
                bankCoins -= coinCount;
                MBPlayerCoinAdd(system->current_player_index, coinCount);
                HuAudFXPlay(0x106);
                GwSystem.bank_coins -= coinCount;
                func_80107FF4_w05();
                HuPrcSleep(5);
            }
        }
    }

    MBPlayerVibrateObjKill(process);
    flag = 1;
    HuPrcSleep(20);
    MBModelKill(D_80120840_w05);
    MBVecForwardSet(&MBPlayerGet(-1)->player_obj->rot);
    MBPlayerMotionSet(-1, 5, 0);
    HuPrcSleep(5);
    func_8004ACE0_main(0x274, system->current_player_index);
    HuPrcSleep(0x2D);
    MBPlayerMotionSet(-1, -1, 2);
}

s32 func_80112910_w05(u8 *arg0, s32 arg1) {
    s32 delay = 0;
    s16 inputs[MB_MAX_PLAYERS];
    u8 buttons[MB_MAX_PLAYERS];
    s32 i;
    s32 j;

    *(Unk4Bytes *)buttons = *(Unk4Bytes *)D_80120620_w05;

    for (i = 0; i < MB_MAX_PLAYERS; i++) {
        if (i == GwSystem.current_player_index) {
            if (GwPlayer[i].stat & 1) {
                delay = 1; // Required for matching register allocation.
                if (arg1 != 0) {
                    delay = D_80120848_w05 + 1;
                } else {
                    delay = D_8012084C_w05 + 1;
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

void func_80112BA8_w05(void) {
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

void func_80112CB4_w05(void) {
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

void func_80112E90_w05(void) {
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

    func_8010F400_w05();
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
    targetPlayer = func_80112910_w05(choices, 1);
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
                    func_8010FC50_w05(system->current_player_index, itemSlot, 10, &position.x, 0);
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
        process = omAddPrcObj(func_80112BA8_w05, 0x4800, 0, 0);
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
        process = omAddPrcObj(func_80112CB4_w05, 0x4800, 0, 0);
        process->user_data = (void *)targetPlayer;
        itemCount = MBItemFindEmpty(targetPlayer);
        target.y = 70.0f;

        switch (itemCount) {
            case 0:
                break;
            case 1:
                target.x = 160.0f;
                MBStatusItemPosSet(targetPlayer, 0, 160, 84);
                func_8010FC50_w05(targetPlayer, 0, 10, &target.x, 1);
                HuPrcSleep(20);
                MBStatusItemPosGet(system->current_player_index, 0, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 0, 0x4790);
                func_8010FC50_w05(targetPlayer, 0, 7, &target.x, 2);
                break;
            case 2:
                target.x = 130.0f;
                MBStatusItemPosSet(targetPlayer, 0, 160, 84);
                func_8010FC50_w05(targetPlayer, 0, 10, &target.x, 1);
                target.x = 190.0f;
                MBStatusItemPosSet(targetPlayer, 1, 160, 84);
                func_8010FC50_w05(targetPlayer, 1, 10, &target.x, 1);
                HuPrcSleep(20);
                MBStatusItemPosGet(system->current_player_index, 0, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 0, 0x4790);
                func_8010FC50_w05(targetPlayer, 0, 7, &target.x, 2);
                MBStatusItemPosGet(system->current_player_index, 1, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 1, 0x478F);
                func_8010FC50_w05(targetPlayer, 1, 7, &target.x, 2);
                break;
            default:
                target.x = 110.0f;
                MBStatusItemPosSet(targetPlayer, 0, 160, 84);
                func_8010FC50_w05(targetPlayer, 0, 10, &target.x, 1);
                target.x = 210.0f;
                MBStatusItemPosSet(targetPlayer, 1, 160, 84);
                func_8010FC50_w05(targetPlayer, 1, 10, &target.x, 1);
                target.x = 160.0f;
                MBStatusItemPosSet(targetPlayer, 2, 160, 84);
                func_8010FC50_w05(targetPlayer, 2, 10, &target.x, 1);
                HuPrcSleep(20);
                MBStatusItemPosGet(system->current_player_index, 0, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 0, 0x4790);
                func_8010FC50_w05(targetPlayer, 0, 7, &target.x, 2);
                MBStatusItemPosGet(system->current_player_index, 1, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 1, 0x478F);
                func_8010FC50_w05(targetPlayer, 1, 7, &target.x, 2);
                MBStatusItemPosGet(system->current_player_index, 2, &xPos, &yPos);
                target.x = xPos;
                target.y = yPos;
                MBStatusItemPriSet(targetPlayer, 2, 0x478E);
                func_8010FC50_w05(targetPlayer, 2, 7, &target.x, 2);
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

void func_80113B3C_w05(void) {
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

void func_80113BFC_w05(void) {
    s32 *processFlag = HuPrcCurrentGet()->user_data;
    Object *gameGuyModel = D_80120850_w05;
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
        if (D_8011EDF0_w05 != -1) {
            HuVecCopy3F(&gameGuyModel->coords,
                        &MBPlayerGet(D_8011EDF0_w05)->player_obj->coords);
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
    process = omAddPrcObj(func_80113B3C_w05, 0x4800, 0, 0x40);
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

void func_8011412C_w05(void) {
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
    func_8010F400_w05();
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
    D_80120850_w05 = gameGuyModel;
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
    choice = func_801096DC_w05(0, 0);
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
    func_80106B38_w05();
    D_800CB99C_main = 1;
    func_80049FB8_main();
    goto selectPlayer;

validChoice:
    locals.processFlag = 1;
    process = omAddPrcObj(func_80113BFC_w05, 0x4002, 0, 0);
    process->user_data = &locals.processFlag;
    while (locals.processFlag != 0) {
        HuPrcVSleep();
    }

    if (choice != system->current_player_index) {
        WipeCreateOut(0, 0x10);
        HuPrcSleep(0x10);
        D_8011EDF0_w05 = choice;
        MBCameraFocusModeSet(2);
        MBCameraFocusStaticPosSet(&MBPlayerGet(choice)->player_obj->coords);
        MBCameraPos3DSet(&MBPlayerGet(choice)->player_obj->coords);
        HuPrcVSleep();
        HuPrcSleep(10);
        WipeCreateIn(0, 0x10);
        HuPrcSleep(0x10);
    } else {
        HuPrcSleep(30);
        D_8011EDF0_w05 = choice;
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
        func_80109960_w05(10, 0x2F00, -1, choice);
        GwPlayer[choice].gameCoin = GwPlayer[choice].coin;
        MBCoinChangeCreate(choice, -GwPlayer[choice].coin);
        MBCoinTakeCreate(choice, -GwPlayer[choice].coin);
        HuPrcSleep(30);
        func_80109960_w05(10, 0x2F02, -1, choice);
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
        func_80109960_w05(10, 0x2F01, -1, choice);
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
            if (randomValue <= D_8011EDFC_w05[rewardIndex].threshold) {
                break;
            }
        }
        if (D_8011EDFC_w05[rewardIndex].multiplier != 0) {
            rewardAmount = GwPlayer[choice].gameCoin * D_8011EDFC_w05[rewardIndex].multiplier;
            if (rewardAmount >= 1000) {
                rewardAmount = 999;
            }
            sprintf(locals.rewardText, D_80120624_w05, rewardAmount);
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
        if (randomValue < D_8011EDF8_w05[rewardIndex]) {
            break;
        }
    }
    if (rewardIndex == 3) {
        rewardIndex = 2;
    }
    system->minigame_index = D_8011EDF4_w05[rewardIndex];
    GwSystem.playerIndexVisitingBowser = choice;
    func_800FC998_shared_board();
    func_8004A0E0_main();
    func_800FF7F0_shared_board(2);
    HuPrcSleep(-1);
}

void func_80114A38_w05(s32 arg0, s32 arg1, f32 *arg2) {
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

void func_80114B70_w05(void) {
    s32 idx;
    s32 divisor;
    s32 i;

    idx = (s32)HuPrcCurrentGet()->user_data;
    divisor = 10;

    switch (idx) {
        case 0:
            func_80054904_main(D_80120858_w05[idx], 0, 0xB1, 0x2C);
            break;
        case 1:
            func_80054904_main(D_80120858_w05[idx], 0, 0x7A, 0x39);
            break;
        default:
            func_80054904_main(D_80120858_w05[idx], 0, 0xA0, 0x98);
            divisor = 30;
            break;
    }

    HuSprAttrReset(D_80120858_w05[idx], 0, 0x8000U);
    for (i = 0; i < 255; i += 255 / divisor) {
        func_80055458_main(D_80120858_w05[idx], 0, i & 0xFFFF);
        HuPrcVSleep();
    }

    func_80055458_main(D_80120858_w05[idx], 0, 0xFF);
    omDelPrcObj(0);
}

void func_80114CE0_w05(omObjData *obj) {
    RGB2 sp18;
    RGB2 sp28;
    s32 i;
    s32 j;

    for (i = 0; i <= 0; i++) {
        sp18.r = D_8011EE18_w05[i].r;
        sp18.g = D_8011EE18_w05[i].g;
        sp18.b = D_8011EE18_w05[i].b;

        sp28.r = (D_8011EE18_w05[i + 1].r - sp18.r) / 30;
        sp28.g = (D_8011EE18_w05[i + 1].g - sp18.g) / 30;
        sp28.b = (D_8011EE18_w05[i + 1].b - sp18.b) / 30;

        for (j = 0; j < 30; j++) {
            func_80055420_main(D_80120858_w05[3], 0, sp18.r, sp18.g, sp18.b);
            sp18.r += sp28.r;
            sp18.g += sp28.g;
            sp18.b += sp28.b;
            HuPrcVSleep();
        }
        func_80055420_main(D_80120858_w05[3], 0, D_8011EE18_w05[i + 1].r, D_8011EE18_w05[i + 1].g, D_8011EE18_w05[i + 1].b);
        HuPrcSleep(0xA);
    }

    omDelPrcObj(0);
}

void func_80114EA8_w05(void) {
    s32 *state = HuPrcCurrentGet()->user_data;
    Object *model;
    f32 scale;
    f32 angle;
    f32 wait_angle_step;

    HuAudFXPlay(0x143);
    model = D_80120868_w05;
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

void func_8011512C_w05(void) {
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
        D_80120858_w05[i] = HuSprGrpCreate(1, 0);
        temp_v0 = DataRead((i + 0x1BB) | 0x130000);
        sp18[i] = func_80055810_main(temp_v0);
        DataClose(temp_v0);
        func_80055024_main(D_80120858_w05[i], 0, sp18[i], 0);
        HuSprPriSet(D_80120858_w05[i], 0, 0x4780U);
        HuSprAttrSet(D_80120858_w05[i], 0, 0x980CU);
        func_80055458_main(D_80120858_w05[i], 0, 0U);
        func_80055420_main(D_80120858_w05[i], 0, 0xFF, 0xFF, 0);
    }
    temp_v0_3 = MBModelCreate(0x46, NULL);
    D_80120868_w05 = temp_v0_3;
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
    func_80114A38_w05(temp_s4, 0x1E, sp28);
    GwPlayer[system->current_player_index].itemNo[MBItemSelNoGet()] = -1;
    MBItemRemoveEmpty(system->current_player_index);
    MBStatusShrink(CUR_PLAYER);
    MBStatusItemDispSetAll(0);
    MBStatusGrow(CUR_PLAYER);
    HuPrcSleep(0x1E);
    sp28[0] = 203.0f;
    sp28[1] = 44.0f;
    func_80114A38_w05(temp_s4, 0xA, sp28);
    temp_v0_4 = omAddPrcObj(func_80114B70_w05, 0x4002U, 0, 0);
    temp_v0_4->user_data = NULL;
    HuPrcChildLink(HuPrcCurrentGet(), temp_v0_4);
    sp28[0] -= 76.0f;
    HuAudFXPlay(0x14D);
    func_80114A38_w05(temp_s4, 0xA, sp28);
    HuPrcChildWait();
    HuPrcSleep(0xA);
    temp_v0_4 = omAddPrcObj(func_80114B70_w05, 0x4002U, 0, 0);
    temp_v0_4->user_data = (void *)1;
    HuPrcChildLink(HuPrcCurrentGet(), temp_v0_4);
    sp28[1] += 64.0f;
    HuAudFXPlay(0x14D);
    func_80114A38_w05(temp_s4, 0xA, sp28);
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
            temp_v0_4 = omAddPrcObj(func_80114B70_w05, 0x4002U, 0, 0);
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
        HuSprAttrSet(D_80120858_w05[i], 0, 0x8000);
    }

    HuSprAttrReset(D_80120858_w05[3], 0, 0x8000U);
    func_80055458_main(D_80120858_w05[3], 0, 0xFFU);
    func_80054904_main(D_80120858_w05[3], 0, 0xA0, 0x78);
    HuPrcChildLink(HuPrcCurrentGet(), omAddPrcObj(func_80114CE0_w05, 0x4002U, 0, 0));
    sp40 = 0;
    omAddPrcObj(func_80114EA8_w05, 0x4002U, 0, 0)->user_data = &sp40;
    HuPrcChildWait();
    HuAudFXPlay(0x14F);
    temp_s1_2 = MBPlayerVibrateObjCreate(-1, 4, 5);

    for (i = 0; i <= 2880; i += 50) {
        temp_f20 = (sindf(i) / 2.0f) + 1.0f;
        HuSprScaleSet(D_80120858_w05[3], 0, temp_f20, (sindf(i) / 3.0f) + 1.0f);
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
        HuSprScaleSet(D_80120858_w05[3], 0, var_f20, var_f20);
        HuPrcVSleep();
    }

    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    sp40 = 2;
    for (i = 0; i < 4; i++) {
        HuSprGrpKill(D_80120858_w05[i]);
        HuSprKill(sp18[i]);
    }

    WipeCreateIn(0xB, 0x5A);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }

    MBDlgResultWinExec(0x3A23);
    GwSystem.wackyWatchUsedState = 2;
}

void func_80115A30_w05(SpaceTriple *masu, s32 *arg1, void **arg2) {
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
    func_80106B94_w05();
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
    func_80106C64_w05();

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

void func_80115C28_w05(s32 arg0) {
    if (D_80120880_w05[arg0] != NULL) {
        omDelObj(D_80120880_w05[arg0]);
        D_80120880_w05[arg0] = NULL;
    }
    if (D_80120870_w05[arg0] != NULL) {
        MBModelKill(D_80120870_w05[arg0]);
        D_80120870_w05[arg0] = NULL;
    }
}

void func_80115CA0_w05(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_80120880_w05[i] != NULL) {
            omDelObj(D_80120880_w05[i]);
            D_80120880_w05[i] = NULL;
        }
    }
}

void func_80115D04_w05(omObjData *obj) {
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
    model = D_80120870_w05[playerNo];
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

void func_80115EB0_w05(s32 arg0, s32 arg1) {
    GW_PLAYER *player = MBPlayerGet(arg0);
    Object *obj;
    u8 modelId;

    if (D_80120870_w05[arg0] == NULL) {
        switch (arg1) {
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
        D_80120870_w05[arg0] = obj;
        obj->flags |= 2;
        HuVecCopy3F(&obj->coords, &player->player_obj->coords);
        obj->velocity.x = 20.0f;
        MBVecForwardSet(&obj->rot);
    } else {
        func_800D9A40_shared_board(D_80120870_w05[arg0]);
    }
}

void func_80115FB0_w05(s32 index) {
    D_80120880_w05[index] = omAddObj(0x3FFF, 0, 0, -1, func_80115D04_w05);
    D_80120880_w05[index]->work[0] = index;
    D_80120880_w05[index]->work[1] = 0;
    D_80120880_w05[index]->work[2] = 0;
    D_80120880_w05[index]->rot.x = MBRand(360.0f);
    D_80120880_w05[index]->trans.x = 0.0f;
}

void func_8011604C_w05(void) {
    s32 var_s1;
    s32 i;

    for (i = 0; i < 4; i++) {
        D_80120880_w05[i] = 0;
        D_80120870_w05[i] = 0;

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
            func_80115EB0_w05(i, var_s1);
            func_80115FB0_w05(i);
        }
    }

    func_800F8D54_shared_board(&func_80115CA0_w05);
}

void func_8011614C_w05(void) {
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
            if (D_80120870_w05[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_80120870_w05[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_80115C28_w05(loc->current_player_index);
        }
        if (player->rev & 8) {
            if (D_80120870_w05[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_80120870_w05[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_80115C28_w05(loc->current_player_index);
        }
        player->rev &= 0xD5;
    }
}

void func_800DCA64_shared_board(s32);
void func_800DC128_shared_board(s32);
void func_80115C28_w05(s32);

void func_80116358_w05(void) {
    GW_SYSTEM *sys = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    f32 scale;

    if (player->rev & 8) {
        func_800DCA64_shared_board(sys->current_player_index);
        GWBoardFlagSet(0x10);
        GwSystem.slow_dice_flags &= ~(1 << sys->current_player_index);
        MBDlgWinExec(-1, 0x4219);
        if (D_80120870_w05[sys->current_player_index] != NULL) {
            for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                HuVecCopyXYZ(&D_80120870_w05[sys->current_player_index]->scale, scale, scale, scale);
                HuPrcVSleep();
            }
        }
        func_80115C28_w05(sys->current_player_index);
        player->rev &= ~0x28;
        MBPlayerVibrate(-1, 2);
        func_800DC128_shared_board(sys->current_player_index);
        HuPrcSleep(15);
    }
}

void func_801164B8_w05() {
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

void func_80116508_w05(void) {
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
    choice = func_801096DC_w05(2, D_80120894_w05);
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

    func_80115C28_w05(targetPlayer);
    player->rev = (player->rev & 0x99) | 2;
    func_80115EB0_w05(targetPlayer, 0);
    for (scale = 0.0f; scale <= 1.0f; scale += 0.08f) {
        HuVecCopyXYZ(&D_80120870_w05[targetPlayer]->scale, scale, scale, scale);
        HuPrcVSleep();
    }
    HuVecCopyXYZ(&D_80120870_w05[targetPlayer]->scale, 1.0f, 1.0f, 1.0f);

    if (targetPlayer == loc->current_player_index) {
        MBPlayerMotionSet(targetPlayer, 4, 2);
    } else {
        MBMotionSet(MBPlayerGet(targetPlayer)->player_obj, 4, 2);
    }
    CharFXPlay(0x286, GwPlayer[targetPlayer].chr);
    func_80115FB0_w05(targetPlayer);
    vib = MBPlayerVibrateObjCreate(targetPlayer, 1, 5);
    omAddPrcObj(func_801164B8_w05, 0x4002, 0, 0)->user_data = vib;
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
            HuVecCopyXYZ(&D_80120870_w05[targetPlayer]->scale, scale, scale, scale);
            HuPrcVSleep();
        }
        HuVecCopyXYZ(&D_80120870_w05[targetPlayer]->scale, 0.0f, 0.0f, 0.0f);
        func_80115C28_w05(loc->current_player_index);
        func_800DCA64_shared_board(GwSystem.current_player_index);
        MBPlayerVibrate(-1, 2);
        func_800DC128_shared_board(GwSystem.current_player_index);
        HuPrcSleep(0xF);
        GwSystem.slow_dice_flags &= ~(1 << GwSystem.current_player_index);
        player->rev &= ~2;
    }
}

void func_80116A80_w05(void) {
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
            if (D_80120870_w05[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_80120870_w05[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_80115C28_w05(loc->current_player_index);
        }
        if (player->rev & 0x10) {
            if (D_80120870_w05[loc->current_player_index] != NULL) {
                for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                    HuVecCopyXYZ(&D_80120870_w05[loc->current_player_index]->scale, scale, scale, scale);
                    HuPrcVSleep();
                }
            }
            func_80115C28_w05(loc->current_player_index);
        }
        player->rev &= 0xAB;
    }
}

void func_80116C50_w05(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    f32 scale;

    if (player->rev & 0x10) {
        func_800DCA64_shared_board(loc->current_player_index);
        MBDlgWinExec(-1, 0x421C);
        if (D_80120870_w05[loc->current_player_index] != NULL) {
            for (scale = 1.0f; scale >= 0.0f; scale -= 0.08f) {
                HuVecCopyXYZ(&D_80120870_w05[loc->current_player_index]->scale, scale, scale, scale);
                HuPrcVSleep();
            }
        }
        func_80115C28_w05(loc->current_player_index);
        player->rev &= 0xAF;
        MBPlayerVibrate(-1, 2);
        func_800DC128_shared_board(loc->current_player_index);
        HuPrcSleep(0xF);
    }
}

void func_80116D88_w05(void) {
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
    choice = func_801096DC_w05(2, D_80120890_w05);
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

    func_80115C28_w05(targetPlayer);
    player->rev = (player->rev & 0x99) | 4;
    MBPlayerVibrate(targetPlayer, 3);
    func_80115EB0_w05(targetPlayer, 1);
    for (scale = 0.0f; scale <= 1.0f; scale += 0.08f) {
        HuVecCopyXYZ(&D_80120870_w05[targetPlayer]->scale, scale, scale, scale);
        HuPrcVSleep();
    }
    HuVecCopyXYZ(&D_80120870_w05[targetPlayer]->scale, 1.0f, 1.0f, 1.0f);

    if (targetPlayer == loc->current_player_index) {
        MBPlayerMotionSet(targetPlayer, 4, 2);
    } else {
        MBMotionSet(MBPlayerGet(targetPlayer)->player_obj, 4, 2);
    }
    CharFXPlay(0x286, GwPlayer[targetPlayer].chr);
    vib = MBPlayerVibrateObjCreate(targetPlayer, 1, 5);
    func_80115FB0_w05(targetPlayer);
    omAddPrcObj(func_801164B8_w05, 0x4002, 0, 0)->user_data = vib;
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
        func_80116A80_w05();
    }
}

void func_8011720C_w05(void) {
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

    func_8010F400_w05();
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
    targetPlayer = func_80112910_w05(choices, 0);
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
                       D_8011ED14_w05[system->current_player_index].x,
                       D_8011ED14_w05[system->current_player_index].y);
    MBStatusItemTPLvlSet(system->current_player_index, MBItemSelNoGet(), 0x100);
    MBStatusItemTPLvlSet(targetPlayer, itemSlot, 0);
    MBStatusItemPriSet(system->current_player_index, MBItemSelNoGet(), 0x4786);
    process = HuPrcCurrentGet();
    HuPrcChildLink(process,
                   func_8010F100_w05(-1,
                                     D_8011ED14_w05[system->current_player_index].x,
                                     D_8011ED14_w05[system->current_player_index].y,
                                     D_8011ECF4_w05[system->current_player_index].x,
                                     D_8011ECF4_w05[system->current_player_index].y, 5));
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
    func_8010F5D0_w05();
}

void func_801178B4_w05(u8 *dst, s32 index, u8 *table) {
    u8 *entry = &table[index * 12];

    dst[0xF] = entry[1];
    entry += 2;
    dst[0x10] = entry[1];
    entry += 2;
    dst[0x11] = entry[1];
    entry += 2;
    dst[0x12] = entry[1];
    entry += 2;
    dst[0x15] = entry[1];
    dst[0x16] = entry[3];
}

extern s32 D_801207B0_w05[4];

void func_80117908_w05(void) {
    s32 spr[3][4];
    s32 base;
    s32 num;
    s32 grp;
    Process *proc;
    Unk3 *help;
    void *data;
    s32 cgrp;
    f32 f;
    f32 angle;
    f32 step;
    s32 i;
    s32 j;
    s32 count;
    s32 flag;
    s32 done;
    s32 alpha;

    i = 0;
    proc = HuPrcCurrentGet();
    data = DataRead(0x1300F7);
    base = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300F8);
    spr[0][0] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300FB);
    spr[0][1] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300F9);
    spr[0][2] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300FA);
    spr[0][3] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300FC);
    num = func_80055810_main(data);
    DataClose(data);
    do {
        data = DataRead((GwPlayer[i].chr + 8) | 0x210000);
        spr[1][i] = func_80055810_main(data);
        DataClose(data);
        i++;
    } while (i < 4);

    grp = HuSprGrpCreate(1, 5);
    func_80055024_main(grp, 0, base, 0);
    HuSprAttrReset(grp, 0, 0xFFFF);
    HuSprAttrSet(grp, 0, 0x1008);
    HuSprPriSet(grp, 0, 0x1000);
    func_80054904_main(grp, 0, 0xA0, 0x5A);

    f = 0.0f;
    step = 30.0f;
    count = 0;
    flag = 0;
    while (TRUE) {
        if (f >= 90.0f && flag == 0) {
            flag = 1;
            count++;
        }
        if (f >= 360.0f) {
            flag = 0;
            f -= 360.0f;
        }
        if (f >= 180.0f && f <= 360.0f) {
            HuSprAttrSet(grp, 0, 2);
        } else {
            HuSprAttrReset(grp, 0, 2);
        }
        angle = f;
        if (f >= 180.0f) {
            angle = f - 180.0f;
        }
        HuSprScaleSet(grp, 0, 1.0f, sindf(angle));
        if (count >= 2) {
            break;
        }
        HuPrcVSleep();
        f += step;
    }
    HuSprAttrReset(grp, 0, 2);
    HuSprScaleSet(grp, 0, 1.0f, 1.0f);

    help = func_800E210C_shared_board(0x14, 0xA0, 1);
    for (i = 0; i < 4; i++) {
        cgrp = spr[2][i] = HuSprGrpCreate(6, 5);
        func_80055024_main(cgrp, 0, num, 0);
        func_800550F4_main(cgrp, 0, 0);
        HuSprAttrReset(cgrp, 0, 0xFFFF);
        if (D_801207B0_w05[i] != 0) {
            HuSprAttrSet(cgrp, 0, 8);
        } else {
            HuSprAttrSet(cgrp, 0, 0x8000);
        }
        HuSprPriSet(cgrp, 0, 0x1000);
        func_800554C4_main(cgrp, 0, -1);
        func_80055024_main(cgrp, 1, spr[1][i], 0);
        func_800550F4_main(cgrp, 1, 0);
        HuSprAttrReset(cgrp, 1, 0xFFFF);
        if (D_801207B0_w05[i] != 0) {
            HuSprAttrSet(cgrp, 1, 8);
        } else {
            HuSprAttrSet(cgrp, 1, 0x8000);
        }
        HuSprPriSet(cgrp, 1, 0x1000);
        func_80054904_main(cgrp, 1, 0, -9);
        func_800554C4_main(cgrp, 1, 0);
        for (j = 0; j < 4; j++) {
            func_80055024_main(cgrp, j + 2, spr[0][j], 0);
            func_800550F4_main(cgrp, j + 2, 1);
            HuSprAttrReset(cgrp, j + 2, 0xFFFF);
            if (D_801207B0_w05[i] == j + 1) {
                HuSprAttrSet(cgrp, j + 2, 8);
            } else {
                HuSprAttrSet(cgrp, j + 2, 0x8000);
            }
            HuSprPriSet(cgrp, j + 2, 0x1000);
            func_80054904_main(cgrp, j + 2, 0, 9);
            func_800554C4_main(cgrp, j + 2, 0);
        }
        func_80054904_main(cgrp, 0, i * 70 + 55, 200);
    }
    HuPrcSleep(20);

    f = 90.0f;
    count = 0;
    done = 0;
    flag = 0;
    alpha = 255;
    while (TRUE) {
        if (f >= 360.0f && flag == 0) {
            flag = 1;
            count++;
        }
        if (f >= 360.0f) {
            flag = 0;
            f -= 360.0f;
        }
        if (done == 0 && count != 0) {
            if (f >= 90.0f && f < 180.0f) {
                done = 1;
            }
        }
        if (done != 0) {
            alpha -= 21;
            if (alpha <= 0) {
                alpha = 0;
            }
        }
        func_80055458_main(grp, 0, alpha);
        if (count >= 2) {
            break;
        }
        HuPrcVSleep();
        f += step;
    }
    HuSprScaleSet(grp, 0, 1.0f, 0.0f);
    HuSprGrpKill(grp);
    HuSprKill(base);
    proc->user_data = (void *)1;

    i = 0;
    while (TRUE) {
        switch (D_801207B0_w05[i]) {
            case 0:
                for (j = 0; j < 6; j++) {
                    HuSprAttrSet(spr[2][i], j, 0x8000);
                }
                break;
            case 1:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 2, 0x8000);
                break;
            case 2:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 3, 0x8000);
                break;
            case 3:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 4, 0x8000);
                break;
            case 4:
                for (j = 0; j < 6; j++) {
                    HuSprAttrReset(spr[2][i], j, 0x8000);
                }
                for (j = 0; j < 4; j++) {
                    HuSprAttrSet(spr[2][i], j + 2, 0x8000);
                }
                HuSprAttrReset(spr[2][i], 5, 0x8000);
                break;
            default:
                goto end;
        }
        i++;
        if (i >= 4) {
            i = 0;
            HuPrcVSleep();
        }
    }
end:
    MBHelpWinKill(help);
    HuSprKill(num);
    for (i = 0; i < 4; i++) {
        HuSprKill(spr[0][i]);
        HuSprKill(spr[1][i]);
        HuSprGrpKill(spr[2][i]);
    }
    omDelPrcObj(NULL);
}

void func_80118364_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 0x2:
        case 0x4C:
            func_80118BBC_w05();
            break;
        case 0x1A:
        case 0x1E:
        case 0x35:
        case 0x4D:
        case 0x51:
        case 0x57:
            func_8011C2A8_w05();
            break;
        default:
            func_8011C2F8_w05();
            break;
    }
    omDelPrcObj(NULL);
}

void func_80118464_w05(void) {
    s32 roll = MBRand(10.0f);
    s16 value;

    if (roll < 6) {
        value = 0;
    } else if (roll < 8) {
        value = 1;
    } else {
        value = 2;
    }
    GwSystem.boardData.halfWordBytes[1] = value;
    GwSystem.boardData.halfWordBytes[2] = -1;
}

extern s32 D_8011DF38_w05[];
extern s32 D_8011DF68_w05[];
extern s32 D_8011E004_w05[];
extern s32 D_8011E028_w05[];

void func_801184C0_w05(void) {
    GW_SYSTEM *system = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    void *data;
    s32 *tree;
    s32 item;
    s32 choice;
    s32 i;
    s32 grp;
    s32 sprite;

    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 0x8E:
            if (GwSystem.boardData.halfWordBytes[0] != 0) {
                func_80115A30_w05(D_8011E438_w05, D_8011E44C_w05, D_8011D74C_w05);
                return;
            }
            break;
        case 0x7C:
            if (GwSystem.boardData.halfWordBytes[0] == 0) {
                func_80115A30_w05(D_8011E5A0_w05, D_8011E5B4_w05, D_8011DA88_w05);
                return;
            }
            break;
        case 3:
            if (GwSystem.boardData.halfWordBytes[0] != 0) {
                return;
            }
            break;
        default:
            if (GwSystem.boardData.halfWordBytes[0] == 0) {
                MBMoveNextMasuSet(-1, 0xF, 6);
                player->rev |= 1;
                return;
            }
            break;
    }
    func_800DBEC0_shared_board(system->current_player_index);
    MBPlayerMotionSet(-1, -1, 2);
    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 3:
        case 0x8E:
            func_800ED20C_shared_board(-1, 8, 0x8D);
            break;
        default:
            func_800ED20C_shared_board(-1, 8, 0x8B);
            break;
    }
    HuPrcSleep(8);
    switch (GwSystem.boardData.halfWordBytes[1]) {
        case 0:
            item = 1;
            break;
        case 1:
            item = 0;
            break;
        default:
            item = 2;
            break;
    }
    GwSystem.boardData.halfWordBytes[2] = GwSystem.boardData.halfWordBytes[1];
    HuAudFXPlay(0x1AC);
    if (MBItemFind(system->current_player_index, item) != -1) {
        MBDlgWinExec(0xC, 0xC01);
    retry:
        MBDlgWinInsertCreate(0xC, 0xC02, GwSystem.boardData.halfWordBytes[1] + 0xC03, 0, 0, 0, 0);
        switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
            case 0x8E:
                tree = D_8011DF38_w05;
                break;
            case 3:
                tree = D_8011DF68_w05;
                break;
            case 0x7C:
                tree = D_8011E004_w05;
                break;
            default:
                tree = D_8011E028_w05;
                break;
        }
        choice = func_801096DC_w05((s32)tree, 0);
        MBDlgWinClose();
        MBDlgWinKill();
        switch (choice) {
            case 0:
                HuPrcSleep(0x14);
                grp = HuSprGrpCreate(1, 5);
                data = DataRead(D_8010197C_shared_board[item]);
                sprite = func_80055810_main(data);
                DataClose(data);
                func_80055024_main(grp, 0, sprite, 0);
                HuSprPriSet(grp, 0, 0xA);
                func_800550F4_main(grp, 0, 0);
                HuSprAttrSet(grp, 0, 0x180C);
                func_80054904_main(grp, 0, 0xA0, 0x5A);
                func_80055458_main(grp, 0, 0);
                GwPlayer[system->current_player_index].itemNo[MBItemFind(system->current_player_index, item)] = ITEM_NONE;
                MBItemRemoveEmpty(system->current_player_index);
                MBStatusItemIconSprReinit(-1);
                HuAudFXPlay(0x145);
                for (i = 0; i < 0x100; i += 0x19) {
                    func_80055458_main(grp, 0, i);
                    HuPrcVSleep();
                }
                func_80055458_main(grp, 0, 0x100);
                HuPrcSleep(0x1E);
                for (i = 0x100; i > 0; i -= 0xC) {
                    func_80055458_main(grp, 0, i);
                    HuPrcVSleep();
                }
                HuSprKill(sprite);
                HuSprGrpKill(grp);
                MBDlgWinExec(0xC, 0xC06);
                D_8011D0CC_w05 = 1;
                do {
                    HuPrcVSleep();
                } while (D_8011D0CC_w05 != 0);
                func_80118464_w05();
                func_800DB884_shared_board(system->current_player_index);
                HuPrcSleep(0xA);
                switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
                    case 0x8E:
                        func_80115A30_w05(D_8011E438_w05, D_8011E44C_w05, D_8011D74C_w05);
                        break;
                    case 0x7C:
                        func_80115A30_w05(D_8011E5A0_w05, D_8011E5B4_w05, D_8011DA88_w05);
                        break;
                    case 3:
                        break;
                    default:
                        MBMoveNextMasuSet(-1, 0xF, 6);
                        player->rev |= 1;
                        break;
                }
                return;
            case 1:
                MBDlgWinExec(0xC, 0xC07);
                break;
            default:
                func_80106AB0_w05();
                goto retry;
        }
    } else {
        MBDlgWinInsertCreate(0xC, 0xC08, GwSystem.boardData.halfWordBytes[1] + 0xC03, 0, 0, 0, 0);
        func_800EC9DC_shared_board();
        MBDlgWinClose();
        MBDlgWinKill();
    }
    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 0x8E:
            if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 2) {
                MBMoveNextMasuSet(-1, 4, 0);
                player->rev &= ~1;
            } else {
                MBMoveNextMasuSet(-1, 3, 3);
                player->rev |= 1;
            }
            break;
        case 0x7C:
            if (MBMasuLinkMasuIdGet(player->blink, player->bidx) == 0x4C) {
                MBMoveNextMasuSet(-1, 0xC, 0);
                player->rev &= ~1;
            } else {
                MBMoveNextMasuSet(-1, 0xF, 3);
                player->rev |= 1;
            }
            break;
        case 3:
            MBMoveNextMasuSet(-1, 0xE, 3);
            player->rev &= ~1;
            break;
        default:
            MBMoveNextMasuSet(-1, 0x10, 1);
            player->rev &= ~1;
            break;
    }
    func_800DB884_shared_board(system->current_player_index);
    HuPrcSleep(0xA);
}

void func_80118BBC_w05(void) {
    Vec pos;
    GW_PLAYER *player;
    SpaceData *space;

    player = MBPlayerGet(-1);
    HuPrcSleep(0x14);
    func_800E6FCC_shared_board();
    space = MBMasuGet(0x62);
    HuVecCopy3F(&pos, &player->player_obj->coords);
    MBCameraFocusModeSet(4);
    MBCameraFocusVecSet(&pos);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&pos, &space->coords, &pos, 0xA));
    HuPrcChildWait();
    MBCameraFocusModeSet(2);
    MBCameraFocusStaticPosSet(&pos);
    D_8011D0CC_w05 = 1;
    while (D_8011D0CC_w05 != 0) {
        HuPrcVSleep();
    }
    MBDlgResultWinExec(0xC00);
    MBCameraFocusModeSet(4);
    MBCameraFocusVecSet(&pos);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&pos, &player->player_obj->coords, &pos, 0xA));
    HuPrcChildWait();
    MBCameraFocusModeSet(1);
    func_800E6FBC_shared_board();
}

void func_80118CF8_w05(void) {
    s32 side = (s32)HuPrcCurrentGet()->user_data;
    Object *model = MBModelCreate(0x4D, NULL);

    MBModelTempAllocFree(model);
    HuVecCopy3F(&model->coords, &MBMasuGet(0x62)->coords);
    model->velocity.x = 150.0f;
    switch (side) {
        case 0:
            model->coords.z -= 30.0f;
            HuPrcSleep(2);
            break;
        case 1:
            model->coords.x += 20.0f;
            model->coords.z += 30.0f;
            break;
        default:
            model->coords.x -= 15.0f;
            model->coords.z += 40.0f;
            HuPrcSleep(5);
            break;
    }
    func_800EE688_shared_board(model, 0.0f, -1.0f);
    func_800EE6C0_shared_board(model);
    MBModelKill(model);
    omDelPrcObj(NULL);
}

void func_80118CF8_w05(void);
s16 MBCameraFocusModeGet(void);
extern u32 D_8011EE78_w05[];
extern Vec D_8010125C_shared_board;

void func_80118E2C_w05(void) {
    Vec pos;
    Object *obj;
    GW_PLAYER *player;
    Process *process;
    f32 angle;
    f32 z;
    s32 i;
    s32 moved;
    s32 mode;

    obj = MBModelCreate(0xB, D_8011EE78_w05);
    MBModelTempAllocFree(obj);
    HuVecCopy3F(&obj->coords, &MBMasuGet(0x62)->coords);
    HuVecCopyXYZ(&obj->scale, 2.5f, 2.5f, 2.5f);
    HuVecCopyXYZ(&obj->rot, -1.0f, 0.0f, 0.0f);
    if (GwSystem.boardData.halfWordBytes[0] != 0) {
        MBMotionSet(obj, 1, 2);
    } else {
        MBMotionSet(obj, 2, 2);
    }
    while (TRUE) {
        if (D_8011D0CC_w05 != 0) {
            player = MBPlayerGet(-1);
            HuAudFXPlay(0x1AC);
            if (GwSystem.boardData.halfWordBytes[0] != 0) {
                MBMotionSet(obj, 0, 0);
                while (MBMotionCheck(obj) == 0) {
                    HuPrcVSleep();
                }
                GwSystem.boardData.halfWordBytes[0] = 0;
            } else {
                MBMotionSet(obj, 0, 4);
                func_8001C6A8_main(*obj->omObj1->model, D_800CCF58_main[HmfModelData[*obj->omObj1->model].unk02].unk02);
                while (func_800D9E80_shared_board(obj) == 0) {
                    HuPrcVSleep();
                }
                GwSystem.boardData.halfWordBytes[0] = 1;
            }
            HuAudFXPlay(0x1AD);
            for (i = 0; i < 3; i++) {
                process = omAddPrcObj(func_80118CF8_w05, 0x4800, 0, 0);
                process->user_data = (void *)i;
                HuPrcChildLink(HuPrcCurrentGet(), process);
            }
            MBPlayerVibrate(-1, 3);
            HuVecCopyXYZ(&pos, D_8010125C_shared_board.x, D_8010125C_shared_board.y, D_8010125C_shared_board.z);
            moved = 0;
            mode = MBCameraFocusModeGet();
            MBCameraFocusModeSet(4);
            MBCameraFocusVecSet(&pos);
            z = pos.z;
            for (angle = 0.0f; angle < 900.0f; angle += 90.0f) {
                HuVecCopyXYZ(&pos, pos.x, pos.y, z + sindf(angle) * 3.0f);
                if (moved == 0 && angle > 450.0f) {
                    moved = 1;
                    func_800EE688_shared_board(player->player_obj, 5.0f, -1.0f);
                }
                HuPrcVSleep();
            }
            HuVecCopyXYZ(&pos, pos.x, pos.y, pos.z);
            MBCameraFocusModeSet(mode);
            func_800EE6C0_shared_board(player->player_obj);
            HuPrcChildWait();
            if (GwSystem.boardData.halfWordBytes[0] != 0) {
                MBMotionSet(obj, 1, 2);
            } else {
                MBMotionSet(obj, 2, 2);
            }
            D_8011D0CC_w05 = 0;
        }
        HuPrcVSleep();
    }
}

extern Object *D_801207C4_w05;
extern Object *D_801207C8_w05;

void func_801191C0_w05(void) {
    Object *obj;
    s16 space;

    obj = MBModelCreate(13, NULL);
    D_801207C4_w05 = obj;
    MBModelTempAllocFree(obj);
    space = 0x97;
    if (GwSystem.boardData.halfWordBytes[3] != 0) {
        space = 0x7F;
    }
    HuVecCopy3F(&obj->coords, &MBMasuGet(space)->coords);
    HuVecCopyXYZ(&obj->scale, 1.3f, 1.3f, 1.3f);
    obj = MBModelCreate(13, NULL);
    D_801207C8_w05 = obj;
    MBModelTempAllocFree(obj);
    space = 0x71;
    if (GwSystem.boardData.halfWordBytes[4] != 0) {
        space = 0x85;
    }
    HuVecCopy3F(&obj->coords, &MBMasuGet(space)->coords);
    HuVecCopyXYZ(&obj->scale, 1.3f, 1.3f, 1.3f);
    while (TRUE) {
        HuPrcVSleep();
    }
}

typedef struct W05MasuEventWork {
    /* 0x00 */ s32 player;
    /* 0x04 */ s32 arg;
    /* 0x08 */ s32 order;
    /* 0x0C */ s32 kind;
    /* 0x10 */ char unk10[0x10];
} W05MasuEventWork;
extern Object *D_801207CC_w05;
Process *func_800ED75C_shared_board(Vec *, Vec *, Vec *, f32);
Process *func_800ED5E0_shared_board(Vec *, Vec *, Vec *, f32);
extern Vec2f D_8011EF38_w05[];
extern u8 D_8011EE48_w05[];

void func_801192AC_w05(void) {
    Vec pos;
    W05MasuEventWork *work;
    Object *target;
    Object *obj;
    GW_PLAYER *player;
    Process *proc;
    SpaceData *from;
    SpaceData *to;
    void *vib;
    Vec *dst;
    Vec2f *offset;
    s32 base;
    s32 order;
    s32 type;
    s32 mess;

    work = HuPrcCurrentGet()->user_data;
    target = D_801207CC_w05;
    player = MBPlayerGet(work->player);
    obj = player->player_obj;
    base = work->arg;
    order = work->order;
    type = work->kind;
    proc = HuPrcCurrentGet();
    switch (type) {
        case 0:
            mess = 0x92;
            break;
        case 1:
            mess = 0x91;
            break;
        case 2:
            mess = 0x90;
            break;
        default:
            mess = 0x8F;
            break;
    }
    func_800ED20C_shared_board((s16)work->player, 8, mess);
    while (HuVecDistance(&obj->coords, &target->coords) > order * 20.0f + 30.0f) {
        HuPrcVSleep();
    }
    vib = MBPlayerVibrateObjCreate(work->player, 0, 5);
    func_8004ACE0_main(0x286, work->player);
    if (work->player == GwSystem.current_player_index) {
        MBPlayerMotionSet(-1, 1, 2);
    } else {
        MBMotionSet(obj, 1, 2);
    }
    switch (type) {
        case 0:
            from = MBMasuGet(0x35);
            to = MBMasuGet(0x36);
            break;
        case 1:
            from = MBMasuGet(0x1A);
            to = MBMasuGet(0x1B);
            break;
        case 2:
            from = MBMasuGet(0x82);
            to = MBMasuGet(0x43);
            break;
        default:
            from = MBMasuGet(0x6F);
            to = MBMasuGet(0x11);
            break;
    }
    HuVecCopy3F(&pos, &from->coords);
    MBVecDirGet(&obj->coords, &pos, &obj->rot);
    HuPrcChildLink(proc, func_800ED75C_shared_board(&obj->coords, &pos, &obj->coords, 2.0f));
    HuPrcChildWait();
    HuVecCopy3F(&pos, &to->coords);
    dst = &pos;
    // Both checks on type have identical arms and compile to nothing. They are needed to match
    // (func_80119610_w05 picks its offset by type at the same step).
    if (type == 2) {
        offset = &D_8011EF38_w05[base + order];
    } else {
        offset = &D_8011EF38_w05[base + order];
    }
    if (type == 2) {
        dst->x += offset->x;
        dst->z += offset->y;
    } else {
        dst->x += offset->x;
        dst->z += offset->y;
    }
    MBVecDirGet(&obj->coords, &pos, &obj->rot);
    HuPrcChildLink(proc, func_800ED5E0_shared_board(&obj->coords, &pos, &obj->coords, 2.0f));
    HuPrcChildWait();
    MBPlayerVibrateObjKill(vib);
    if (work->player == GwSystem.current_player_index) {
        MBPlayerMotionSet(-1, -1, 2);
    } else {
        MBMotionSet(obj, -1, 2);
    }
    HuVecCopyXYZ(&pos, 0.0f, 0.0f, 1.0f);
    func_800ED128_shared_board(&player->player_obj->rot, &pos, &player->player_obj->rot, 5);
    // Do-nothing check, needed to match: the extra use of proc keeps it in s7.
    if (proc != NULL) {
        func_801178B4_w05((u8 *)player, type, D_8011EE48_w05);
    } else {
        func_801178B4_w05((u8 *)player, type, D_8011EE48_w05);
    }
    omDelPrcObj(NULL);
}

extern Object *D_801207CC_w05;
Process *func_800ED75C_shared_board(Vec *, Vec *, Vec *, f32);
Process *func_800ED5E0_shared_board(Vec *, Vec *, Vec *, f32);
extern Vec2f D_8011EF50_w05;
extern Vec2f D_8011EF70_w05;
extern u8 D_8011EE48_w05[];

void func_80119610_w05(void) {
    Vec pos;
    W05MasuEventWork *work;
    Object *target;
    Object *obj;
    GW_PLAYER *player;
    Process *proc;
    SpaceData *from;
    SpaceData *to;
    Vec2f *offset;
    s32 order;
    s32 type;
    s32 mess;

    work = HuPrcCurrentGet()->user_data;
    target = D_801207CC_w05;
    player = MBPlayerGet(work->player);
    obj = player->player_obj;
    order = work->order;
    type = work->kind;
    proc = HuPrcCurrentGet();
    switch (type) {
        case 0:
            mess = 0x92;
            break;
        case 1:
            mess = 0x91;
            break;
        case 2:
            mess = 0x90;
            break;
        default:
            mess = 0x8F;
            break;
    }
    func_800ED20C_shared_board((s16)work->player, 8, mess);
    while (HuVecDistance(&obj->coords, &target->coords) > order * 20.0f + 30.0f) {
        HuPrcVSleep();
    }
    func_8004ACE0_main(0x286, work->player);
    if (work->player == GwSystem.current_player_index) {
        MBPlayerMotionSet(-1, 1, 2);
    } else {
        MBMotionSet(obj, 1, 2);
    }
    switch (type) {
        case 0:
            from = MBMasuGet(0x35);
            to = MBMasuGet(0x36);
            break;
        case 1:
            from = MBMasuGet(0x1A);
            to = MBMasuGet(0x1B);
            break;
        case 2:
            from = MBMasuGet(0x40);
            to = MBMasuGet(0x43);
            break;
        default:
            from = MBMasuGet(0x10);
            to = MBMasuGet(0x11);
            break;
    }
    HuVecCopy3F(&pos, &from->coords);
    MBVecDirGet(&obj->coords, &pos, &obj->rot);
    HuPrcChildLink(proc, func_800ED75C_shared_board(&obj->coords, &pos, &obj->coords, 2.0f));
    HuPrcChildWait();
    HuVecCopy3F(&pos, &from->coords);
    if (type == 2) {
        pos.z += -30.0f;
    } else {
        pos.z += 30.0f;
    }
    MBVecDirGet(&obj->coords, &pos, &obj->rot);
    HuPrcChildLink(proc, func_800ED5E0_shared_board(&obj->coords, &pos, &obj->coords, 2.0f));
    HuPrcChildWait();
    MBPlayerMotionSet(-1, -1, 2);
    if (type == 2) {
        HuVecCopyXYZ(&pos, -1.0f, 0.0f, 0.5f);
    } else {
        HuVecCopyXYZ(&pos, 1.0f, 0.0f, -0.5f);
    }
    func_800ED128_shared_board(&player->player_obj->rot, &pos, &player->player_obj->rot, 5);
    HuPrcSleep(0x1E);
    MBPlayerMotionSet(-1, 0, 2);
    HuVecCopy3F(&pos, &to->coords);
    if (type == 2) {
        pos.x += D_8011EF50_w05.x;
        pos.z += D_8011EF50_w05.y;
    } else {
        pos.x += D_8011EF70_w05.x;
        pos.z += D_8011EF70_w05.y;
    }
    MBVecDirGet(&obj->coords, &pos, &obj->rot);
    HuPrcChildLink(proc, func_800ED5E0_shared_board(&obj->coords, &pos, &obj->coords, 1.5f));
    HuPrcChildWait();
    if (work->player == GwSystem.current_player_index) {
        MBPlayerMotionSet(-1, -1, 2);
    } else {
        MBMotionSet(obj, -1, 2);
    }
    HuVecCopyXYZ(&pos, 0.0f, 0.0f, 1.0f);
    func_800ED128_shared_board(&player->player_obj->rot, &pos, &player->player_obj->rot, 5);
    func_801178B4_w05((u8 *)player, type, D_8011EE48_w05);
    omDelPrcObj(NULL);
}

void func_80119A4C_w05(void) {
    Object *obj;
    SpaceData *space;
    f32 angle;

    switch ((s32)HuPrcCurrentGet()->user_data) {
        case 0:
            space = MBMasuGet(0x80);
            obj = D_801207C4_w05;
            break;
        case 1:
            space = MBMasuGet(0x6E);
            obj = D_801207C4_w05;
            break;
        case 2:
            space = MBMasuGet(0x86);
            obj = D_801207C8_w05;
            break;
        default:
            space = MBMasuGet(0x72);
            obj = D_801207C8_w05;
            break;
    }
    angle = 0.0f;
    while (TRUE) {
        obj->omObj1->rot.x = sindf(angle) * 5.0f;
        angle += 45.0f;
        if (angle < 360.0f) {
            angle -= 360.0f;
        }
        if ((space->coords.x - obj->coords.x < 0.0f ? -(space->coords.x - obj->coords.x) : space->coords.x - obj->coords.x) <= 2.0f) {
            break;
        }
        HuPrcVSleep();
    }
    obj->omObj1->rot.x = 0.0f;
    omDelPrcObj(NULL);
}

extern Object *D_801207CC_w05;

void func_80119BC4_w05(void) {
    Vec pos;
    s32 type;
    s32 passed;
    s32 masu;
    f32 speed;
    f32 a;
    f32 b;
    Object *obj;
    Object *target;
    SpaceData *space;

    type = (s32)HuPrcCurrentGet()->user_data;
    target = D_801207CC_w05;
    switch (type) {
        case 0:
        case 1:
            obj = D_801207C4_w05;
            break;
        default:
            obj = D_801207C8_w05;
            break;
    }
    HuVecCopy3F(&pos, &obj->coords);
    pos.z = target->coords.z;
    while (TRUE) {
        switch (type) {
            case 0:
            case 2:
                a = target->coords.x;
                b = obj->coords.x;
                break;
            default:
                a = obj->coords.x;
                b = target->coords.x;
                break;
        }
        if (a - b < -5.0f) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&obj->coords, &pos, &obj->coords, 10));
    passed = 0;
    speed = 10.0f;
    while (TRUE) {
        obj->velocity.x = speed + obj->velocity.x;
        if (passed != 0 && obj->velocity.x <= 7.5f) {
            break;
        }
        if (obj->velocity.x > 7.5f) {
            passed = 1;
        }
        HuPrcVSleep();
        speed -= 2.0f;
    }
    obj->velocity.x = 7.5f;
    HuAudFXPlay(0x1AE);
    HuAudFXPlay(0x1AF);
    switch (type) {
        case 0:
            masu = 0x80;
            break;
        case 1:
            masu = 0x6E;
            break;
        case 2:
            masu = 0x86;
            break;
        default:
            masu = 0x72;
            break;
    }
    space = MBMasuGet(masu);
    HuVecCopy3F(&pos, &space->coords);
    omAddPrcObj(func_80119A4C_w05, 0x4800, 0, 0)->user_data = (void *)type;
    while (TRUE) {
        switch (type) {
            case 0:
            case 2:
                obj->coords.x -= 2.0f;
                break;
            default:
                obj->coords.x += 2.0f;
                break;
        }
        if ((space->coords.x - obj->coords.x < 0.0f ? -(space->coords.x - obj->coords.x) : space->coords.x - obj->coords.x) <= 2.0f) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&obj->coords, &pos, &obj->coords, 10));
    passed = 0;
    speed = 8.0f;
    while (TRUE) {
        obj->velocity.x = speed + obj->velocity.x;
        if (passed != 0 && obj->velocity.x <= 0.0f) {
            break;
        }
        if (obj->velocity.x > 0.0f) {
            passed = 1;
        }
        HuPrcVSleep();
        speed -= 2.0f;
    }
    obj->velocity.x = 0.0f;
    HuAudFXPlay(0x1AE);
    HuAudFXPlay(0x1AF);
    HuPrcChildWait();
    omDelPrcObj(NULL);
}

void func_80119F04_w05(void) {
    s32 type = (s32)HuPrcCurrentGet()->user_data;
    s32 mess;

    HuPrcSleep(10);
    switch (type) {
        case 0:
            mess = 0x91;
            break;
        case 1:
            mess = 0x92;
            break;
        case 2:
            mess = 0x8F;
            break;
        default:
            mess = 0x90;
            break;
    }
    func_800ED20C_shared_board(-1, 8, mess);
    omDelPrcObj(NULL);
}

extern s32 D_801207C0_w05;
extern s32 D_8011E2A4_w05[];

void func_80119F7C_w05(void) {
    GW_SYSTEM *sys;
    Vec pos;
    Vec rot;
    GW_PLAYER *player;
    Object *cart;
    SpaceData *space;
    f32 speed;
    s32 type;
    s32 state;
    s32 pressed;
    s32 passed;
    s32 turned;
    s32 masu;

    pressed = 0;
    type = (s32)HuPrcCurrentGet()->user_data;
    sys = &GwSystem;
    player = MBPlayerGet(-1);
    cart = D_801207CC_w05;
    HuVecCopy3F(&pos, &player->player_obj->coords);
    pos.z = cart->coords.z;
    state = 0;
    while (TRUE) {
        switch (type) {
            case 0:
            case 2:
                if (cart->coords.x - player->player_obj->coords.x < 46.0f && state != 2) {
                    D_801207B0_w05[sys->current_player_index] = 2;
                }
                if (cart->coords.x - player->player_obj->coords.x < 42.0f) {
                    if ((D_800C9520_main[GwPlayer[sys->current_player_index].pad] & 0x8000) && state == 0) {
                        state = 1;
                        pressed = 1;
                    }
                }
                if (cart->coords.x - player->player_obj->coords.x < 22.0f) {
                    goto reached;
                }
                if (pressed == 0) {
                    if ((D_800C9520_main[GwPlayer[sys->current_player_index].pad] & 0x8000) && state != 2) {
                        func_8004ACE0_main(0x286, sys->current_player_index);
                        state = 2;
                        D_801207B0_w05[sys->current_player_index] = 4;
                        MBPlayerMotionSet(-1, 4, 2);
                    }
                } else {
                    pressed = 0;
                }
                break;
            default:
                if (player->player_obj->coords.x - cart->coords.x < 46.0f && state != 2) {
                    D_801207B0_w05[sys->current_player_index] = 2;
                }
                if (player->player_obj->coords.x - cart->coords.x < 42.0f) {
                    if ((D_800C9520_main[GwPlayer[sys->current_player_index].pad] & 0x8000) && state == 0) {
                        state = 1;
                        pressed = 1;
                    }
                }
                if (player->player_obj->coords.x - cart->coords.x < 22.0f) {
                    goto reached;
                }
                if (pressed == 0) {
                    if ((D_800C9520_main[GwPlayer[sys->current_player_index].pad] & 0x8000) && state != 2) {
                        func_8004ACE0_main(0x286, sys->current_player_index);
                        state = 2;
                        D_801207B0_w05[sys->current_player_index] = 4;
                        MBPlayerMotionSet(-1, 4, 2);
                    }
                } else {
                    pressed = 0;
                }
                break;
        }
        HuPrcVSleep();
    }
reached:
    if (MBPlayerComCheck(sys->current_player_index) != 0) {
        if (MBComTreeExec(D_8011E2A4_w05) == 0) {
            state = 1;
        }
    }
    if (state == 1) {
        func_8004ACE0_main(0x3A, sys->current_player_index);
        D_801207B0_w05[sys->current_player_index] = 3;
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &pos, &player->player_obj->coords, 10));
        MBPlayerMotionSet(-1, 2, 0);
        passed = 0;
        speed = 10.0f;
        while (TRUE) {
            player->player_obj->velocity.x = speed + player->player_obj->velocity.x;
            if (passed != 0 && player->player_obj->velocity.x <= 7.5f) {
                break;
            }
            if (player->player_obj->velocity.x > 7.5f) {
                passed = 1;
            }
            HuPrcVSleep();
            speed -= 2.0f;
        }
        player->player_obj->velocity.x = 7.5f;
        func_8004ACE0_main(0x31, sys->current_player_index);
        func_8004ACE0_main(0x274, sys->current_player_index);
        MBPlayerMotionSet(-1, -1, 2);
        omAddPrcObj(func_80119F04_w05, 0x4800, 0, 0)->user_data = (void *)type;
        D_801207C0_w05 = 1;
        switch (type) {
            case 0:
                masu = 0x7F;
                break;
            case 1:
                masu = 0x97;
                break;
            case 2:
                masu = 0x85;
                break;
            default:
                masu = 0x71;
                break;
        }
        space = MBMasuGet(masu);
        HuVecCopy3F(&pos, &space->coords);
        turned = 0;
        while (TRUE) {
            switch (type) {
                case 0:
                case 2:
                    player->player_obj->coords.x -= 2.0f;
                    break;
                default:
                    player->player_obj->coords.x += 2.0f;
                    break;
            }
            if (W05_ABS(player->player_obj->coords.x - space->coords.x) <= 2.0f) {
                break;
            }
            if (W05_ABS(player->player_obj->coords.x - space->coords.x) <= 24.0f && turned == 0) {
                turned = 1;
                HuVecCopyXYZ(&rot, 0.0f, 0.0f, -1.0f);
                func_800ED128_shared_board(&player->player_obj->rot, &rot, &player->player_obj->rot, 5);
            }
            HuPrcVSleep();
        }
        func_8004ACE0_main(0x3A, sys->current_player_index);
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &pos, &player->player_obj->coords, 10));
        MBPlayerMotionSet(-1, 2, 0);
        passed = 0;
        speed = 8.0f;
        while (TRUE) {
            player->player_obj->velocity.x = speed + player->player_obj->velocity.x;
            if (passed != 0 && player->player_obj->velocity.x <= 0.0f) {
                break;
            }
            if (player->player_obj->velocity.x > 0.0f) {
                passed = 1;
            }
            HuPrcVSleep();
            speed -= 2.0f;
        }
        player->player_obj->velocity.x = 0.0f;
        func_8004ACE0_main(0x31, sys->current_player_index);
        func_8004ACE0_main(0x274, sys->current_player_index);
        MBPlayerMotionSet(-1, -1, 2);
        HuVecCopyXYZ(&pos, 0.0f, 0.0f, 1.0f);
        func_800ED128_shared_board(&player->player_obj->rot, &pos, &player->player_obj->rot, 10);
    } else if (state == 0) {
        func_8004ACE0_main(0x286, sys->current_player_index);
        D_801207B0_w05[sys->current_player_index] = 4;
        MBPlayerMotionSet(-1, 4, 2);
    }
    omDelPrcObj(NULL);
}

void func_8011A6E8_w05(void) {
    s32 type;
    s16 snd;
    Object *obj;
    SpaceData *start;
    SpaceData *end;
    SpaceData *goal;
    s32 pan;

    type = (s32)HuPrcCurrentGet()->user_data;
    obj = D_801207CC_w05;
    snd = HuAudFXPlay(0x1B0);
    switch (type) {
        case 0:
        case 1:
            start = MBMasuGet(0x91);
            end = MBMasuGet(0x92);
            break;
        default:
            start = MBMasuGet(0x8F);
            end = MBMasuGet(0x90);
            break;
    }
    switch (type) {
        case 0:
            goal = MBMasuGet(0x91);
            break;
        case 1:
            goal = MBMasuGet(0x92);
            break;
        case 2:
            goal = MBMasuGet(0x8F);
            break;
        default:
            goal = MBMasuGet(0x90);
            break;
    }
    while (obj->coords.x != goal->coords.x) {
        pan = W05_ABS(start->coords.x - obj->coords.x) * 64.0f / W05_ABS(start->coords.x - end->coords.x) + 32.0f;
        func_8004AE00_main(snd, pan);
        HuPrcVSleep();
    }
    HuAudFXStop(snd);
    omDelPrcObj(NULL);
}

void func_8011A8D8_w05(void) {
    GW_SYSTEM *sys = &GwSystem;
    GW_PLAYER *player;
    s16 *masu;
    s32 *tree;
    s32 win;
    s32 count;
    s32 i;

    func_80106B94_w05();
    player = MBPlayerGet(-1);
    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 0x7E:
            masu = D_8011EF78_w05;
            break;
        case 0x96:
            masu = D_8011EF80_w05;
            break;
        case 0x84:
            masu = D_8011EF88_w05;
            break;
        default:
            masu = D_8011EF90_w05;
            break;
    }
    win = func_800D76A0_shared_board(sys->current_player_index, masu);
    func_800D742C_shared_board(win, sys->current_player_index, 0);
    if (MBPlayerComCheck(-1) != 0) {
        switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
            case 0x7E:
                tree = D_8011E2B0_w05;
                break;
            case 0x96:
                tree = D_8011E31C_w05;
                break;
            case 0x84:
                tree = D_8011E34C_w05;
                break;
            default:
                tree = D_8011E370_w05;
                break;
        }
        count = MBComTreeExec(tree);
        for (i = 0; i < count; i++) {
            func_800D7250_shared_board(win, -2);
        }
        func_800D7250_shared_board(win, -4);
    }
    i = func_800D7518_shared_board(win);
    func_800D6CA0_shared_board(win);
    func_80106C64_w05();
    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 0x7E:
            if (i == 0) {
                MBMoveNextMasuSet(-1, 0x10, 0x11);
                player->rev |= 1;
            } else {
                MBMoveNextMasuSet(-1, 8, 1);
                player->rev &= ~1;
            }
            break;
        case 0x96:
            if (i == 0) {
                MBMoveNextMasuSet(-1, 2, 0);
                player->rev |= 1;
            } else {
                MBMoveNextMasuSet(-1, 2, 2);
                player->rev &= ~1;
            }
            break;
        case 0x84:
            if (i == 0) {
                MBMoveNextMasuSet(-1, 9, 0xC);
                player->rev |= 1;
            } else {
                MBMoveNextMasuSet(-1, 0xA, 1);
                player->rev &= ~1;
            }
            break;
        default:
            if (i == 0) {
                MBMoveNextMasuSet(-1, 5, 0);
                player->rev |= 1;
            } else {
                MBMoveNextMasuSet(-1, 5, 2);
                player->rev &= ~1;
            }
            break;
    }
    omDelPrcObj(NULL);
}

void func_801192AC_w05(void);
void func_80119610_w05(void);

void func_8011ABEC_w05(s16 *spaces, s32 kind, s32 mode, s32 arg) {
    s32 count = 0;
    GW_PLAYER *player;
    Process *process;
    W05MasuEventWork *work;
    GW_SYSTEM *sys = &GwSystem;
    s32 i;

    do {
        for (i = 0; i < 4; i++) {
            if (i == sys->current_player_index && mode == 0) {
                continue;
            }
            player = MBPlayerGet(i);
            if (*spaces == MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
                if (mode == 2) {
                    process = omAddPrcObj(func_80119610_w05, 0x4800, 0, 0x40);
                } else {
                    process = omAddPrcObj(func_801192AC_w05, 0x4800, 0, 0x40);
                }
                work = HuMemMemoryAlloc(process->heap, sizeof(W05MasuEventWork));
                process->user_data = work;
                work->player = i;
                work->arg = arg;
                work->order = count;
                work->kind = kind;
                count++;
            }
        }
        spaces++;
    } while (*spaces != -1);
}

extern Vec2f D_8011EF38_w05[];
Process *func_800ED5E0_shared_board(Vec *, Vec *, Vec *, f32);

s32 func_8011AD34_w05(s32 which) {
    Vec pos[4];
    GW_PLAYER *player;
    SpaceData *space;
    s32 id;
    s32 count;
    s32 i;

    switch (which) {
        case 0:
            id = 0x36;
            space = MBMasuGet(0x36);
            break;
        case 1:
            id = 0x1B;
            space = MBMasuGet(0x1B);
            break;
        case 2:
            id = 0x43;
            space = MBMasuGet(0x43);
            break;
        default:
            id = 0x11;
            space = MBMasuGet(0x11);
            break;
    }
    for (i = 0, count = 0; i < 4; i++) {
        player = MBPlayerGet(i);
        if (id == MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
            HuVecCopy3F(&pos[i], &space->coords);
            pos[i].x += D_8011EF38_w05[count].x;
            pos[i].z += D_8011EF38_w05[count].y;
            func_800ED5E0_shared_board(&player->player_obj->coords, &pos[i], &player->player_obj->coords, 2.0f);
            count++;
        }
    }
    return count;
}

extern s32 D_801207C0_w05;
extern Process *D_801207D0_w05;
extern s32 D_8011E0D0_w05[];
extern s32 D_8011E124_w05[];
extern s32 D_8011E1C0_w05[];
extern s32 D_8011E274_w05[];
extern s16 *D_8011EF10_w05[];
void func_80119F7C_w05(void);

void func_8011AEA4_w05(void) {
    GW_SYSTEM *sys = &GwSystem;
    Vec pos;
    GW_PLAYER *player;
    Object *gate;
    Object *cart;
    SpaceData *space;
    SpaceData *target;
    s32 *tree;
    s32 choice;
    s32 type;
    s32 i;

    player = MBPlayerGet(-1);
    D_801207C0_w05 = 0;
    func_800DBEC0_shared_board(sys->current_player_index);
    MBPlayerMotionSet(-1, -1, 2);
    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 0x96:
            func_800ED20C_shared_board(-1, 8, 0x97);
            space = MBMasuGet(0x6E);
            target = MBMasuGet(0x97);
            gate = D_801207C4_w05;
            type = 0;
            break;
        case 0x7E:
            func_800ED20C_shared_board(-1, 8, 0x7F);
            space = MBMasuGet(0x80);
            target = MBMasuGet(0x7F);
            gate = D_801207C4_w05;
            type = 1;
            break;
        case 0x70:
            func_800ED20C_shared_board(-1, 8, 0x71);
            space = MBMasuGet(0x72);
            target = MBMasuGet(0x71);
            gate = D_801207C8_w05;
            type = 2;
            break;
        default:
            func_800ED20C_shared_board(-1, 8, 0x85);
            space = MBMasuGet(0x86);
            target = MBMasuGet(0x85);
            gate = D_801207C8_w05;
            type = 3;
            break;
    }
    HuPrcSleep(8);
    if (GwPlayer[sys->current_player_index].coin < 5) {
        MBDlgWinExec(8, 0xD01);
        func_800DB884_shared_board(sys->current_player_index);
        goto end;
    }
    HuAudFXPlay(0x1AE);
retry:
    MBDlgWinInsertCreate(8, 0xD00, 0, 0, 0, 0, 0);
    switch (type) {
        case 0:
            tree = D_8011E0D0_w05;
            break;
        case 1:
            tree = D_8011E124_w05;
            break;
        case 2:
            tree = D_8011E1C0_w05;
            break;
        default:
            tree = D_8011E274_w05;
            break;
    }
    choice = func_801096DC_w05((s32)tree, 0);
    MBDlgWinClose();
    MBDlgWinKill();
    switch (choice) {
        case 0:
            MBCoinChangeCreate(sys->current_player_index, -5);
            MBCoinTakeCreate(sys->current_player_index, -5);
            HuPrcSleep(30);
            MBDlgWinExec(8, 0xD03);
            break;
        case 1:
            MBDlgWinExec(8, 0xD02);
            func_800DB884_shared_board(sys->current_player_index);
            goto end;
        default:
            func_80106AB0_w05();
            goto retry;
    }
    mbItemBtnF = 0;
    D_800A12D8_main = 1;
    MBStatusHideAll();
    func_800E6FCC_shared_board();
    HuVecCopy3F(&pos, &player->player_obj->coords);
    MBCameraFocusModeSet(4);
    MBCameraFocusVecSet(&pos);
    HuPrcChildLink(HuPrcCurrentGet(), MBCameraZoomMotStart(1.2f));
    HuPrcChildWait();
    func_800EE688_shared_board(gate, 10.0f, -1.0f);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&gate->coords, &space->coords, &gate->coords, 20));
    MBPlayerMotionSet(-1, 0, 2);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &target->coords, &player->player_obj->coords, 20));
    HuPrcChildWait();
    func_800EE6C0_shared_board(gate);
    HuAudFXPlay(0x1AE);
    HuAudFXPlay(0x1AF);
    MBPlayerMotionSet(-1, -1, 2);
    func_800ED20C_shared_board(-1, 8, MBMasuLinkMasuIdGet(player->clink, player->cidx));
    HuPrcSleep(8);
    for (i = 0; i < 4; i++) {
        D_801207B0_w05[i] = 0;
    }
    D_801207D0_w05 = omAddPrcObj(func_80117908_w05, 0x4800, 0, 0);
    while (D_801207D0_w05->user_data == NULL) {
        HuPrcVSleep();
    }
    D_801207B0_w05[sys->current_player_index] = 1;
    switch (type) {
        case 0:
            space = MBMasuGet(0x92);
            target = MBMasuGet(0x91);
            break;
        case 1:
            space = MBMasuGet(0x91);
            target = MBMasuGet(0x92);
            break;
        case 2:
            space = MBMasuGet(0x90);
            target = MBMasuGet(0x8F);
            break;
        default:
            space = MBMasuGet(0x8F);
            target = MBMasuGet(0x90);
            break;
    }
    func_8011ABEC_w05(D_8011EF10_w05[type], type, 0, func_8011AD34_w05(type));
    cart = MBModelCreate(0x4C, NULL);
    D_801207CC_w05 = cart;
    MBModelTempAllocFree(cart);
    HuVecCopy3F(&cart->coords, &space->coords);
    switch (type) {
        case 0:
            cart->coords.x += 0.8f;
            HuVecCopyXYZ(&cart->rot, -1.0f, 0.0f, 0.0f);
            break;
        case 1:
            HuVecCopyXYZ(&cart->rot, 1.0f, 0.0f, 0.0f);
            break;
        case 2:
            cart->coords.x += 1.5f;
            HuVecCopyXYZ(&cart->rot, -1.0f, 0.0f, 0.0f);
            break;
        default:
            cart->coords.x -= 1.5f;
            HuVecCopyXYZ(&cart->rot, 1.0f, 0.0f, 0.0f);
            break;
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED5E0_shared_board(&cart->coords, &target->coords, &cart->coords, 2.0f));
    omAddPrcObj(func_8011A6E8_w05, 0x4800, 0, 0)->user_data = (void *)type;
    omAddPrcObj(func_80119BC4_w05, 0x4800, 0, 0)->user_data = (void *)type;
    omAddPrcObj(func_80119F7C_w05, 0x4800, 0, 0)->user_data = (void *)type;
    space = MBMasuGet(MBMasuLinkMasuIdGet(player->clink, player->cidx));
    switch (type) {
        case 0:
            while (cart->coords.x - space->coords.x > -10.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x7E);
            target = MBMasuGet(0x7F);
            break;
        case 1:
            while (space->coords.x - cart->coords.x > -10.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x96);
            target = MBMasuGet(0x97);
            break;
        case 2:
            while (cart->coords.x - space->coords.x > -10.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x84);
            target = MBMasuGet(0x85);
            break;
        default:
            while (space->coords.x - cart->coords.x > -10.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x70);
            target = MBMasuGet(0x71);
            break;
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED5E0_shared_board(&pos, &space->coords, &pos, 2.0f));
    HuPrcChildWait();
    MBModelKill(cart);
    D_801207B0_w05[0] = -1;
    if (D_801207C0_w05 != 0) {
        MBPlayerMotionSet(-1, 0, 2);
        func_800EE688_shared_board(gate, 10.0f, -1.0f);
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&gate->coords, &target->coords, &gate->coords, 20));
        func_800DB884_shared_board(sys->current_player_index);
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 20));
        HuPrcChildWait();
        func_800DB884_shared_board(sys->current_player_index);
        HuAudFXPlay(0x1AE);
        HuAudFXPlay(0x1AF);
        MBPlayerMotionSet(-1, -1, 2);
        MBCameraFocusModeSet(1);
        func_800EE6C0_shared_board(gate);
        func_800E6FBC_shared_board();
        MBStatusShowAll();
        D_800A12D8_main = 0;
        mbItemBtnF = 1;
        switch (type) {
            case 0:
                player->clink = 8;
                player->cidx = 0;
                player->nlink = 8;
                player->nidx = 1;
                player->blink = 0x10;
                player->bidx = 0x11;
                break;
            case 1:
                player->clink = 2;
                player->cidx = 1;
                player->nlink = 2;
                player->nidx = 2;
                player->blink = 2;
                player->bidx = 0;
                break;
            case 2:
                player->clink = 0xA;
                player->cidx = 0;
                player->nlink = 0xA;
                player->nidx = 1;
                player->blink = 9;
                player->bidx = 0xC;
                break;
            default:
                player->clink = 5;
                player->cidx = 1;
                player->nlink = 5;
                player->nidx = 2;
                player->blink = 5;
                player->bidx = 0;
                break;
        }
        if (player->rev & 0x80) {
            HuPrcChildLink(HuPrcCurrentGet(), omAddPrcObj(func_8011A8D8_w05, 0x4800, 0, 0));
            HuPrcChildWait();
        }
    } else {
        WipeCreateOut(0xB, 0x10);
        while (WipeStatGet() != 0) {
            HuPrcVSleep();
        }
        func_800E6FBC_shared_board();
        HuVecCopy3F(&gate->coords, &target->coords);
        HuVecCopy3F(&pos, &player->player_obj->coords);
        MBCameraFocusVecSet(&pos);
        HuPrcSleep(5);
        MBCameraFocusModeSet(1);
        WipeCreateIn(0xB, 0x10);
        while (WipeStatGet() != 0) {
            HuPrcVSleep();
        }
        MBPlayerMotionSet(-1, 0, 2);
        func_800DB884_shared_board(sys->current_player_index);
        switch (type) {
            case 0:
                space = MBMasuGet(0x96);
                break;
            case 1:
                space = MBMasuGet(0x7E);
                break;
            case 2:
                space = MBMasuGet(0x70);
                break;
            default:
                space = MBMasuGet(0x84);
                break;
        }
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 20));
        HuPrcChildWait();
        MBStatusShowAll();
        D_800A12D8_main = 0;
        mbItemBtnF = 1;
    }
    switch (type) {
        case 0:
        case 1:
            GwSystem.boardData.halfWordBytes[3] ^= 1;
            break;
        default:
            GwSystem.boardData.halfWordBytes[4] ^= 1;
            break;
    }
end:
    HuPrcSleep(10);
}

void func_8011AEA4_w05(void);

void func_8011BB74_w05(void) {
    GW_PLAYER *player = MBPlayerGet(-1);

    switch (MBMasuLinkMasuIdGet(player->clink, player->cidx)) {
        case 0x96:
            if (GwSystem.boardData.halfWordBytes[3] == 0) {
                func_8011AEA4_w05();
            }
            break;
        case 0x7E:
            if (GwSystem.boardData.halfWordBytes[3] != 0) {
                func_8011AEA4_w05();
            }
            break;
        case 0x70:
            if (GwSystem.boardData.halfWordBytes[4] == 0) {
                func_8011AEA4_w05();
            }
            break;
        default:
            if (GwSystem.boardData.halfWordBytes[4] != 0) {
                func_8011AEA4_w05();
            }
            break;
    }
}

extern s32 D_8011EF28_w05[];
extern Vec D_801207D4_w05;

void func_8011BC40_w05(s32 type, SpaceData *start) {
    Vec pos;
    GW_PLAYER *player = MBPlayerGet(-1);
    SpaceData *from;
    SpaceData *to;
    SpaceData *home;
    SpaceData *space;
    Object *gate;
    Object *cart;

    D_800A12D8_main = 1;
    WipeCreateOut(4, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuVecCopy3F(&D_801207D4_w05, &start->coords);
    MBCameraFocusModeSet(4);
    MBCameraFocusVecSet(&D_801207D4_w05);
    HuPrcSleep(5);
    func_800E6FCC_shared_board();
    func_8011ABEC_w05(D_8011EF10_w05[type], type, 1, func_8011AD34_w05(type));
    if (type == 2 || type == 3) {
        func_8011ABEC_w05(D_8011EF28_w05[type], type, 2, 0);
    }
    switch (type) {
        case 0:
            from = MBMasuGet(0x92);
            to = MBMasuGet(0x91);
            gate = D_801207C4_w05;
            home = MBMasuGet(0x7F);
            break;
        case 1:
            from = MBMasuGet(0x91);
            to = MBMasuGet(0x92);
            home = MBMasuGet(0x97);
            gate = D_801207C4_w05;
            break;
        case 2:
            from = MBMasuGet(0x90);
            to = MBMasuGet(0x8F);
            home = MBMasuGet(0x85);
            gate = D_801207C8_w05;
            break;
        default:
            from = MBMasuGet(0x8F);
            to = MBMasuGet(0x90);
            gate = D_801207C8_w05;
            home = MBMasuGet(0x71);
            break;
    }
    D_801207CC_w05 = cart = MBModelCreate(0x4C, NULL);
    MBModelTempAllocFree(cart);
    HuVecCopy3F(&cart->coords, &from->coords);
    switch (type) {
        case 0:
            cart->coords.x += 0.8f;
            HuVecCopyXYZ(&cart->rot, -1.0f, 0.0f, 0.0f);
            break;
        case 1:
            HuVecCopyXYZ(&cart->rot, 1.0f, 0.0f, 0.0f);
            break;
        case 2:
            cart->coords.x += 1.5f;
            HuVecCopyXYZ(&cart->rot, -1.0f, 0.0f, 0.0f);
            break;
        default:
            cart->coords.x -= 2.0f;
            HuVecCopyXYZ(&cart->rot, 1.0f, 0.0f, 0.0f);
            break;
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED5E0_shared_board(&cart->coords, &to->coords, &cart->coords, 2.0f));
    omAddPrcObj(func_8011A6E8_w05, 0x4800, 0, 0)->user_data = (void *)type;
    omAddPrcObj(func_80119BC4_w05, 0x4800, 0, 0)->user_data = (void *)type;
    WipeCreateIn(4, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuVecCopy3F(&pos, &start->coords);
    switch (type) {
        case 0:
            while (cart->coords.x - pos.x > 20.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x35);
            break;
        case 1:
            while (pos.x - cart->coords.x > 20.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x1A);
            break;
        case 2:
            while (cart->coords.x - pos.x > 20.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x40);
            break;
        default:
            while (pos.x - cart->coords.x > 20.0f) {
                HuPrcVSleep();
            }
            space = MBMasuGet(0x10);
            break;
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED5E0_shared_board(&D_801207D4_w05, &space->coords, &D_801207D4_w05, 2.0f));
    HuPrcChildWait();
    MBModelKill(cart);
    func_800EE688_shared_board(gate, 10.0f, -1.0f);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&gate->coords, &home->coords, &gate->coords, 20));
    HuPrcChildWait();
    HuAudFXPlay(0x1AE);
    HuAudFXPlay(0x1AF);
    switch (type) {
        case 0:
        case 1:
            GwSystem.boardData.halfWordBytes[3] ^= 1;
            break;
        default:
            GwSystem.boardData.halfWordBytes[4] ^= 1;
            break;
    }
    if (MBKettouPlayerBitGet(0) != 0) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800ED5E0_shared_board(&D_801207D4_w05, &player->player_obj->coords, &D_801207D4_w05, 2.0f));
        HuPrcChildWait();
    }
    func_800E6FBC_shared_board();
    D_800A12D8_main = 0;
}

void func_8011C2A8_w05(void) {
    s32 type;
    s32 space;

    if (GwSystem.boardData.halfWordBytes[3] == 0) {
        type = 0;
        space = 0x1A;
    } else {
        type = 1;
        space = 0x35;
    }
    func_8011BC40_w05(type, MBMasuGet(space));
}

void func_8011C2F8_w05(void) {
    s32 type;
    s32 space;

    if (GwSystem.boardData.halfWordBytes[4] == 0) {
        type = 2;
        space = 0x10;
    } else {
        type = 3;
        space = 0x40;
    }
    func_8011BC40_w05(type, MBMasuGet(space));
}

void func_8011C348_w05() {
    Hu3DCamInit(2);
    CameraScissorSet(1, &D_8011F128_w05);
    func_8010782C_w05();
    MBStart(2);
    omAddPrcObj(func_80106120_w05, 0x1005, 0x1000, 0);
}

s32 func_8011C39C_w05(void) {
    s32 best;
    s32 bestRank;
    s32 i;

    for (i = 0, bestRank = 99, best = MBPlayerTurnGet(); i < 4; i++) {
        if (i != MBPlayerTurnGet()) {
            func_800DA778_shared_board(i);
            if ((MBComTreeExec(&D_8011FCC0_w05) == 0) &&
                (BoardPlayerRankCalc(i) < bestRank)) {
                bestRank = BoardPlayerRankCalc(i);
                best = i;
            }
        }
    }
    return best;
}

s32 func_8011C448_w05(void) {
    s32 best;
    s32 bestRank;
    s32 i;

    best = MBPlayerTurnGet();
    if (MBComTreeExec(&D_8011FFA8_w05) != 0) {
        for (i = 0, bestRank = 99; i < 4; i++) {
            if (i != MBPlayerTurnGet()) {
                func_800DA778_shared_board(i);
                if ((MBComTreeExec(&D_80120344_w05) == 0) &&
                    (BoardPlayerRankCalc(i) < bestRank)) {
                    bestRank = BoardPlayerRankCalc(i);
                    best = i;
                }
            }
        }
    }
    return best;
}

s32 func_8011C50C_w05() {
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

s32 func_8011C560_w05(s32 arg0, s32 arg1) {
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

extern DecisionTreeNonLeafNode D_8011F5DC_w05[];
extern DecisionTreeNonLeafNode D_8011F648_w05[];
extern DecisionTreeNonLeafNode D_8011F924_w05[];
extern DecisionTreeNonLeafNode D_8011FD50_w05[];
extern DecisionTreeNonLeafNode D_801201D0_w05[];
extern s32 D_80100FA8_shared_board[];
extern DecisionTreeNonLeafNode D_8011FB04_w05[];
extern DecisionTreeNonLeafNode D_801203B0_w05[];
extern s32 D_80100FF4_shared_board[];

s32 func_8011C648_w05(void) {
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
                if (func_8011C50C_w05() != 0) {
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
                if (MBRandCheck100(70) != 0 && func_8011C50C_w05() == 0) {
                    continue;
                }
                break;
            case ITEM_GOLDEN_MUSHROOM:
                if (func_8011C50C_w05() != 0) {
                    break;
                }
                if (MBComTreeExec(D_8011F5DC_w05) != 0) {
                    continue;
                }
                break;
            case ITEM_BOWSER_SUIT:
                if (func_8011C50C_w05() != 0) {
                    break;
                }
                if (MBComTreeExec(D_8011F648_w05) != 0) {
                    continue;
                }
                break;
            case ITEM_WARP_BLOCK:
                if (MBComTreeExec(D_8011F924_w05) != 0) {
                    continue;
                }
                break;
            case ITEM_POISON_MUSHROOM:
                if (MBComTreeExec(D_8011FD50_w05) == 0) {
                    s32 target = func_8011C39C_w05();

                    D_80120894_w05 = target;
                    if ((GwSystem.slow_dice_flags >> target) & 1) {
                        continue;
                    }
                    break;
                }
                continue;
            case ITEM_REVERSE_MUSHROOM:
                if (MBComTreeExec(D_801201D0_w05) == 0) {
                    s32 target = func_8011C448_w05();

                    D_80120890_w05 = target;
                    if (GwPlayer[target].rev & 0x80) {
                        continue;
                    }
                    break;
                }
                continue;
            case ITEM_PLUNDER_CHEST:
                for (i = 0, best = 0, D_8012084C_w05 = -1; i < 4; i++) {
                    if (i != curPlayer) {
                        for (j = 0; j < 3; j++) {
                            s8 it = GwPlayer[i].itemNo[j];

                            if (it != -1) {
                                if (best < D_80100FA8_shared_board[it]) {
                                    best = D_80100FA8_shared_board[it];
                                    D_8012084C_w05 = i;
                                }
                            }
                        }
                    }
                }
                if (D_8012084C_w05 == -1) {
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
                for (i = 0, D_80120848_w05 = -1; i < 4; i++) {
                    if (i != curPlayer) {
                        count = 0;
                        for (j = 0; j < 3; j++) {
                            s8 it = GwPlayer[i].itemNo[j];

                            if (it != -1) {
                                count += D_80100FA8_shared_board[it];
                            }
                        }
                        if (best < count) {
                            D_80120848_w05 = i;
                            best = count;
                        }
                    }
                }
                if (D_80120848_w05 == -1) {
                    continue;
                }
                break;
            case ITEM_BOO_BELL:
                if (func_8011C560_w05(0x32, 0xA) == 0) {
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
                if (func_8011C560_w05(0x3C, 0xA) == 0) {
                    break;
                }
                if (GwPlayer[curPlayer].coin < 20) {
                    continue;
                }
                if (MBComTreeExec(D_8011FB04_w05) != 0) {
                    continue;
                }
                break;
            case ITEM_DUEL_GLOVE:
                if (GwPlayer[curPlayer].coin < 10 && func_8011C50C_w05() == 0) {
                    continue;
                }
                break;
            case ITEM_LUCKY_LAMP:
                if (MBComTreeExec(D_801203B0_w05) != 0) {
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

s32 func_8011CC50_w05(void) {
    GW_SYSTEM *loc = &GwSystem;
    GW_PLAYER *player = MBPlayerGet(-1);
    s32 found;
    s32 i;
    u32 flag = 1;

    for (i = 0; i < 16; i++) {
        u8 val = D_8012053C_w05[player->chr][i];

        found = func_8010A944_w05(val);
        if (found == -1) {
            continue;
        }
        if (D_80100F94_shared_board[val] + 20 > GwPlayer[loc->current_player_index].coin) {
            continue;
        }
        if (MBRandCheck100(D_801205DC_w05[player->chr][i]) != 0) {
            break;
        }
    }
    if (i == 16) {
        found = -1;
    }

    if (found != -1) {
        if (func_8010A944_w05(0xE) == found) {
            return found + 1;
        }
        if (func_8010A944_w05(0xB) == found && D_80100F94_shared_board[0xB] + 50 <= GwPlayer[loc->current_player_index].coin) {
            return found + 1;
        }
        if (func_8010A944_w05(0x4) == found && MBItemFind(loc->current_player_index, 0x4) != -1) {
            found = -1;
            flag = 0;
        }
    }

    if (MBComTreeExec(D_801205FC_w05[D_8011EB38_w05]) == 0 && GwPlayer[loc->current_player_index].coin >= D_80100F94_shared_board[1]) {
        s32 route = func_8010A944_w05(1);

        if (route != -1) {
            return route + 1;
        }
    }
    if (found != -1) {
        return found + 1;
    }

    i = MBComTreeExec(D_80120604_w05[D_8011EB38_w05]);
    if (i == 0) {
        for (; i < 16; i++) {
            u8 val = D_8012053C_w05[player->chr][i];

            if (val == 4 && flag == 0) {
                continue;
            }
            found = func_8010A944_w05(val);
            if (found == -1) {
                continue;
            }
            if (D_80100F94_shared_board[val] > GwPlayer[loc->current_player_index].coin) {
                continue;
            }
            if (MBRandCheck100(D_801205DC_w05[player->chr][i]) != 0) {
                return found + 1;
            }
        }
    }

    found = func_8010A944_w05(0);
    if (found != -1) {
        return found + 1;
    }
    D_801204B8_w05 = 1;
    return func_8010A9CC_w05() + 2;
}

s32 func_8011CFB4_w05(void) {
    if (D_801204B8_w05 != 0) {
        D_801204B8_w05 = 0;
        return 2;
    }
    return MBComTreeExec(D_8012060C_w05[D_8011EB38_w05]) + 1;
}

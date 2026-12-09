#ifndef _PLAYER_H
#define _PLAYER_H

#include "common.h"
#include "process.h"
#include "math.h"
#include "game/object.h"

#define CUR_PLAYER -1
#define CUR_TURN -1

#define MBD_MAX_PLAYERS 2
#define MB_MAX_PLAYERS 4

#define    OS_K0_TO_PHYSICAL(x)    (u32)(((char *)(x)-0x80000000))
#define    OS_PHYSICAL_TO_K0(x)    (void *)(((u32)(x)+0x80000000))

#define STAR_POSITIONS_TOTAL 8

#define DICE_TOTAL 3

typedef struct Vec2f {
/* 0x00 */ f32 x;
/* 0x04 */ f32 y;
} Vec2f;

typedef struct objectIndirect3t {
/* 0x00 */ struct objectt *unk0;
/* 0x04 */ f32 unk4;
} objectIndirect3;

typedef struct DiceInstance {
    /* 0x00 */ char pad0[0x18];
    /* 0x18 */ Vec  coords;
    /* 0x24 */ char pad24[0x28];
    /* 0x4C */ s32  unk_4C;     // state; 2 = settled
} DiceInstance;                 /* size = 0x50 */

typedef struct UnkDiceRelated {
    /* 0x00 */ s16        unk_00;
    /* 0x02 */ s8         predecidedRollValue[DICE_TOTAL];   // forced roll values, indexed by unk_08
    /* 0x05 */ s8         rollValue[DICE_TOTAL];   // rolled values, indexed by unk_08
    /* 0x08 */ s8         rollValueIdx;      // current roll index (0-2)
    /* 0x09 */ s8         unk_09;
    /* 0x0A */ s8         unk_0A;      // dice mode; 5 = blank face
    /* 0x0B */ s8         unk_0B;
    /* 0x0C */ s8         unk_0C;
    /* 0x0D */ s8         unk_0D;
    /* 0x0E */ s16        sprites[DICE_TOTAL];   // sprite groups, indexed by unk_08
    /* 0x14 */ s16        unk_14;
    /* 0x16 */ s16        unk_16;      // model/anim handle, -1 = none
    /* 0x18 */ s16        unk_18;      // model/anim handle, -1 = none
    /* 0x1A */ s16        unk_1A[6];   // sub-handles, -1 = none
    /* 0x26 */ s16        unk_26;      // handle, -1 = none
    /* 0x28 */ s16        unk28;      // sound handle, -1 = none
    /* 0x2A */ s16        unk2A;
    /* 0x2C */ void      *unk_2C;      // DataRead blob
    /* 0x30 */ void      *unk_30;      // DataRead blob
    /* 0x34 */ omObjData *dice;
    /* 0x38 */ omObjData *unk_38;
    /* 0x3C */ omObjData *omObj;
    /* 0x40 */ f32 unk40;                           /* inferred */
    /* 0x44 */ f32 unk44;                           /* inferred */
    /* 0x48 */ f32 unk48;                           /* inferred */
} UnkDiceRelated;               /* size = 0x4C */

typedef struct SpaceData {
/* 0x00 */ s8 unk_00;
/* 0x01 */ u8 space_type; // enum board_space_type
/* 0x02 */ u16 unk_02;
/* 0x04 */ s32 unk_04;
/* 0x08 */ Vec coords;
/* 0x14 */ Vec rot;
/* 0x20 */ void* event_list;
} SpaceData; //sizeof 0x24

typedef struct omOvlHisData { //Object Manager History Data
/* 0x00 */ s32 overlayID;
/* 0x04 */ s16 event;
/* 0x06 */ s16 stat;
} omOvlHisData; //sizeof 0x08

typedef struct MinigameTable {
    /* 0x00 */ u8 minigameType;
    /* 0x01 */ char unk_01[5];
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ char unk_0E[6];
} MinigameTable;

typedef struct OvlEntrypoint {
/* 0x00 */ s16 index;
/* 0x04 */ void (*fn)(void);
} OvlEntrypoint; //sizeof 0x08

typedef struct RGB2 {
    s32 r;
    s32 g;
    s32 b;
} RGB2;

typedef struct RGB {
/* 0x00 */ u8 r;
/* 0x01 */ u8 g;
/* 0x02 */ u8 b;
} RGB; //sizeof 0x3

typedef struct str800D5298 {
    s32 unk0;
    s32 unk4;
    void *unk8; // mbf0 rom
    void *unkC; // sbf0 rom
    void *unk10; // fxd0 rom
    void *unk14; // audio ram location?
    s32 unk18; // audio ram size?
    s32 unks1C24[3];
    s32 unk28;
    s32 unk2C;
    s32 unks3040[4];
    s32 unk40;
    s32 unk44;
    s32 unks4858[3];
    s16 unk54;
    s16 unk56;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s16 unk70;
    s16 unk72;
    s16 unk74;
} str800D5298;

typedef struct HeapNode {
/* 0x00 */ s32 size;
/* 0x04 */ u8 heap_constant;
/* 0x05 */ u8 active;
/* 0x08 */ struct HeapNode* prev;
/* 0x0C */ struct HeapNode* next;
} HeapNode;

typedef struct UnkOvl81 {
/* 0x00 */ void* unk0;
/* 0x04 */ void* unk4;
/* 0x08 */ void* unk8;
/* 0x0C */ char unk_0C[0x14];
/* 0x20 */ s16 unk_20;
/* 0x22 */ char unk_22[2];
} UnkOvl81;

typedef struct UnkOvl81_1 {
    s32 unk_00;
    char unk_04[0xC];
} UnkOvl81_1;

typedef struct Unk800D6B48 {
    void* unk_00;
    void* unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s16 unk_18;
} Unk800D6B48; //sizeof 0x18

typedef struct Unk3 {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    omObjData* unk_04;
    s16 winID;
    char unk_0A[2];
    char* unk_0C; //messageID / pointer to message?
} Unk3; //sizeof 0x10

typedef struct {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ char unk01[1];
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ void **unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ void *unk10;
    /* 0x14 */ void *unk14;
} D_800CCF58_main_Struct; // Size 0x18

#endif

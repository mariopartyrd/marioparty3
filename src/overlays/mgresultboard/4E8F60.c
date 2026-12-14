#include "common.h"
#include "../ovl_80_shared_board/105D50.h"

typedef struct PlayerResult {
    /* 0x00 */ s8 idx;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ s8 unk_03;
    /* 0x04 */ s16 score;
    /* 0x06 */ s16 coin;
    /* 0x08 */ s16 gameCoin;
    /* 0x0A */ s16 bonusCoin;
} PlayerResult; // sizeof 0x0C
extern PlayerResult D_8010B018_mgresultboard[4];
extern PlayerResult D_8010B048_mgresultboard[4];
extern s8 D_8010AAFC_mgresultboard;

void func_8000BBFC_main(u16, u8);
void func_8000BC48_main(u16, u16);
void func_8000BEAC_main(u16, u8, u8, u8);
void func_8010705C_mgresultboard(Gfx **, s32, s32);
void func_80107B40_mgresultboard(void);
void func_80107D00_mgresultboard(void);
void func_80108700_mgresultboard(void);
void func_8010A000_mgresultboard(void);
void func_8010A930_mgresultboard(void);
void func_80105C08_mgresultboard(void);
void func_80105CE8_mgresultboard(omObjData *);
void func_80106DE8_mgresultboard(void);
void func_80106F40_mgresultboard(omObjData *);
void func_80106FC8_mgresultboard(void);
void func_80107188_mgresultboard(void);
void func_80107234_mgresultboard(void);
void func_800E6630_shared_board(u32);
void MBBackCreate(s32, s32);
void func_80107024_mgresultboard(void);
extern s32 D_8010AD0C_mgresultboard[];
void MBBackClose(void);
void MBBackKill(void);
s32 func_80106A80_mgresultboard(s8);
s32 func_80106C80_mgresultboard(s8);
s32 func_80106D50_mgresultboard(s32, s32);
s32 func_80106D88_mgresultboard(s32, s16);
s32 func_80106DB8_mgresultboard(s8, s16);
void func_80107234_mgresultboard(void);
void func_80107650_mgresultboard(s8);
void func_80107800_mgresultboard(s32);
void func_801079B0_mgresultboard(s32);
void func_80107A58_mgresultboard(void);
s32 func_80109A90_mgresultboard(s32, s8, s16);

typedef struct Unk {
    s32 unk_00;
} Unk;

extern Unk D_8010AEA0_mgresultboard; // unknown size
extern u32 D_8010AAF0_mgresultboard;
extern f32 D_8010AAF4_mgresultboard;
extern s32 D_8010AAF8_mgresultboard;
extern s32 D_8010AD90_mgresultboard;
extern s8 D_8010AD94_mgresultboard;
s32 func_8010A864_mgresultboard(omObjData *, s8, s8); /* extern */
extern omObjData *D_8010AFE0_mgresultboard;

// updates mg star coins on results scene load

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultboard/4E8F60", func_80107B40_mgresultboard);

void func_80107CEC_mgresultboard(void) {
}

void func_80107CF4_mgresultboard(void) {
}

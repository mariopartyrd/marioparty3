#ifndef _OVL_MINIGAME_H
#define _OVL_MINIGAME_H

#include "ultra64.h"
#include "game/object.h"

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x08 */ s32 unk08;
} func_800E1BA8_minigame_UnkE8_ObjData; // Size 0xC

typedef struct {
    /* 0x000 */ s8 unk00[6];
    /* 0x006 */ u16 unk06;
    /* 0x008 */ s32 unk08;
    /* 0x00C */ s32 unk0C;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ s32 unk14;
    /* 0x018 */ char unk18[9];
    /* 0x021 */ u8 unk21[0x13];
    /* 0x034 */ f32 unk34;
    /* 0x038 */ f32 unk38;
    /* 0x03C */ f32 unk3C;
    /* 0x040 */ s32 unk40;
    /* 0x044 */ f32 unk44;
    /* 0x048 */ f32 unk48;
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ u16 unk50;
    /* 0x052 */ s8 unk52;
    /* 0x053 */ char unk53[2];
    /* 0x055 */ u8 unk55;
    /* 0x056 */ char unk56[1];
    /* 0x057 */ s8 unk57;
    /* 0x058 */ char unk58[1];
    /* 0x059 */ s8 unk59;
    /* 0x05A */ s8 unk5A;
    /* 0x05B */ s8 unk5B;
    /* 0x05C */ char unk5C[4];
    /* 0x060 */ s32 unk60;
    /* 0x064 */ f32 unk64;
    /* 0x068 */ f32 unk68;
    /* 0x06C */ f32 unk6C;
    /* 0x070 */ f32 unk70;
    /* 0x074 */ char unk74[0x18];
    /* 0x08C */ f32 unk8C;
    /* 0x090 */ char unk90[8];
    /* 0x098 */ f32 unk98;
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ f32 unkA4;
    /* 0x0A8 */ s16 unkA8;
    /* 0x0AA */ char unkAA[2];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ f32 unkB0;
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unkB8[0xB];
    /* 0x0C3 */ s8 unkC3;
    /* 0x0C4 */ s8 unkC4;
    /* 0x0C5 */ char unkC5[7];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ s16 unkD2;
    /* 0x0D4 */ char unkD4[2];
    /* 0x0D6 */ s16 unkD6;
    /* 0x0D8 */ u16 unkD8;
    /* 0x0DA */ u16 unkDA;
    /* 0x0DC */ char unkDC[0xC];
    /* 0x0E8 */ func_800E1BA8_minigame_UnkE8_ObjData *unkE8;
    /* 0x0EC */ char unkEC[6];
    /* 0x0F2 */ u8 unkF2[0x12];
    /* 0x104 */ s32 unk104[21];
    /* 0x158 */ s32 unk158;
} func_800E1BA8_minigame_ObjData; // Size 0x15C

typedef struct {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ s8 unk01;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 unk03;
    /* 0x04 */ s8 unk04;
    /* 0x05 */ s8 unk05;
    /* 0x06 */ s8 unk06;
    /* 0x07 */ char unk07[1];
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s8 unk18;
    /* 0x19 */ char unk19[3];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
} D_80111B50_vine_with_me_Struct; // Size unknown (>= 0x26 and <= 0x28)

void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s8);
void func_800E1BA8_minigame(omObjData *, u32, s32, u16, s32, s32);
void func_800E4E30_minigame(omObjData *);
s32 func_800E5690_minigame(omObjData *, u16);
void func_800E5A00_minigame(omObjData *, u16, s32, s32, u16);
void func_800E5EA0_minigame(D_80111B50_vine_with_me_Struct *);
u8 func_800E6E8C_minigame(void);
void func_800E6F1C_minigame(void);
void func_800E6F34_minigame(s32);
u8 func_800E6F40_minigame(void);

extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];

#endif

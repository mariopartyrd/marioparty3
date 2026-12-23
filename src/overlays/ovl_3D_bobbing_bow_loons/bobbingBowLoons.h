#ifndef BOBBINGBOWLOONS_H
#define BOBBINGBOWLOONS_H

#include "ultra64.h"
#include "game/object.h"

// Bobbing Bow-loons (overlay bobbing_bow_loons).
//
// One player, hanging from a balloon on the right, shoots an arrow to the left at five balloons
// that bob up and down, each carrying a prize. The player presses A once. If the arrow hits a
// balloon, its prize moves over to the player. If it misses, it comes down on the player's own
// balloon and the player falls. After 10 seconds the arrow is shot anyway, but it can't hit.
// The result goes back in the player's bonusCoin: the item number, or -1 for nothing.
//
// bobbingBowLoons_ArrowState: 0 missed, 2 time up, 3 A pressed, 4 arrow shot.
// bobbingBowLoons_Prize is -1 until a balloon is caught.
//
// A computer player aims at one balloon, chosen at the start, and shoots when that balloon's
// swing angle is in a window. The lower the level, the wider the random error.
//
// bobbingBowLoons_Main waits on the shared minigame flow (func_800E6F40_minigame).

typedef struct BobbingBowLoonsWork {
    /* 0x00 */ u32 flags[5];
    /* 0x14 */ f32 x[5];
    /* 0x28 */ f32 y[5];
    /* 0x3C */ char unk3C[0x3C];
    /* 0x78 */ s32 riseSpeed;
} BobbingBowLoonsWork;

typedef struct BobbingBowLoonsArrow {
    /* 0x00 */ u32 flags;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
} BobbingBowLoonsArrow;

typedef struct BobbingBowLoonsPlayerWork {
    /* 0x00 */ u32 flags;
    /* 0x04 */ Vec pos;
    /* 0x10 */ f32 scale;
    /* 0x14 */ f32 angle;
} BobbingBowLoonsPlayerWork;

typedef struct BobbingBowLoonsCamWork {
    /* 0x00 */ f32 x;
    /* 0x04 */ char unk04[0x10];
    /* 0x14 */ f32 y;
    /* 0x18 */ char unk18[0x10];
    /* 0x28 */ f32 z;
} BobbingBowLoonsCamWork;

typedef struct BobbingBowLoonsShotWork {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 y[5];
    /* 0x28 */ f32 z[5];
    /* 0x3C */ u32 flags[5];
    /* 0x50 */ f32 angle;
    /* 0x54 */ f32 ropeX;
    /* 0x58 */ f32 ropeY;
} BobbingBowLoonsShotWork;

typedef struct BowLoonPop {
    Vec pos;
    s32 flags;
    f32 scale;
    s32 timer;
} BowLoonPop;

typedef struct BblBowserPos {
    f32 height;
    f32 headAngle;
} BblBowserPos;

typedef struct BbArrowWork {
    u32 flags;
    f32 x;
    f32 y;
    f32 z;
    f32 rot;
} BbArrowWork;

typedef struct BowLoonsPartPos {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 y[5];
    /* 0x28 */ f32 z[5];
} BowLoonsPartPos;

typedef struct BblBalloons {
    /* 0x00 */ u32 flags[5];
    /* 0x14 */ f32 x[5];
    /* 0x28 */ f32 y[5];
    /* 0x3C */ f32 z[5];
    /* 0x50 */ f32 angle[5];
    /* 0x64 */ f32 speed[5];
    /* 0x78 */ f32 riseSpeed;
} BblBalloons;

typedef struct BblBalloonFx {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 y[5];
    /* 0x28 */ f32 z[5];
} BblBalloonFx;

typedef struct BblClouds {
    /* 0x00 */ f32 x[8];
    /* 0x20 */ f32 y[8];
    /* 0x40 */ f32 z[8];
} BblClouds;

typedef struct BblStrings {
    /* 0x00 */ f32 x[7];
    /* 0x1C */ f32 y[7];
    /* 0x38 */ f32 z[7];
} BblStrings;

typedef struct BblEsprite {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} BblEsprite; // sizeof 0x24

s32 func_8000B638_main(void);
void bobbingBowLoons_FallEffectStart(void);
double fabs(double);
void bobbingBowLoons_MissStart(void);
#endif

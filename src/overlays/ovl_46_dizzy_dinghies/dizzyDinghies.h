#ifndef DIZZYDINGHIES_H
#define DIZZYDINGHIES_H

#include "ultra64.h"
#include "game/object.h"
#include "mallocblock.h"

// Dizzy Dinghies (overlay dizzy_dinghies).
//
// A one-player rowing race along one of three water courses. Holding A builds up speed, letting go
// loses it, and the stick turns the boat. The water is a moving surface made of two circular waves;
// the boat tilts with its slope, bounces off the walls and leaves a wake. The race ends when the
// boat crosses the finish line, or when the shared mini-game flow ends it first (a different tune
// plays). This overlay gives no coins or items itself.
//
// dizzyDinghies_Course (0 to 2) picks the course. dizzyDinghies_Level (from D_800CB894_main, 0 to
// 2) picks one of three boats: a higher one has a higher top speed but builds up and keeps speed
// less well, loses more on hitting a wall, and boat 2 leaves a double wake.

typedef struct BoatMoveWork {
    /* 0x000 */ char unk00[0x3C];
    /* 0x03C */ f32 rot;
    /* 0x040 */ f32 speed;
    /* 0x044 */ char unk44[8];
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char unk50[2];
    /* 0x052 */ s8 unk52;
    /* 0x053 */ char unk53[4];
    /* 0x057 */ s8 pad;
    /* 0x058 */ char unk58[1];
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[6];
    /* 0x060 */ s32 unk60;
    /* 0x064 */ char unk64[0x28];
    /* 0x08C */ f32 unk8C;
    /* 0x090 */ char unk90[0xC];
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ f32 unkA4;
    /* 0x0A8 */ char unkA8[4];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ f32 unkB0;
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unkB8[0xB];
    /* 0x0C3 */ s8 unkC3;
    /* 0x0C4 */ s8 unkC4;
    /* 0x0C5 */ char unkC5[7];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ char unkD2[0x8A];
} BoatMoveWork; // sizeof 0x15C

typedef struct BoatTiltData {
    /* 0x00 */ char unk00[0x90];
    /* 0x90 */ Vec tilt;
} BoatTiltData;

typedef struct DinghyHist {
    f32 x;
    f32 y;
    f32 z;
} DinghyHist;

typedef struct DinghyGate {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec front;
    /* 0x18 */ Vec side;
} DinghyGate; // sizeof 0x24

double fabs(double);
#endif

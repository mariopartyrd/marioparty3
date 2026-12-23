#ifndef ICERINKRISK_H
#define ICERINKRISK_H

#include "ultra64.h"
#include "game/object.h"

// Ice Rink Risk (overlay ice_rink_risk).
//
// Four players skate on an ice rink while red Koopa shells slide around and bounce off the walls
// and each other. Shells start at frames 0, 300 and 600. A player who is hit flies off the rink.
// The game ends when at most one player is left or after 30 seconds. Everyone still on the rink
// gets 10 coins.
//
// Computer players jump away from the nearest shell; how close they let it come depends on their
// level.

typedef struct IceRinkShellFloorWork {
    /* 0x00 */ char unk00[0x53];
    /* 0x53 */ s8 floorBox; // stage box under the shell
} IceRinkShellFloorWork;

typedef struct IceRinkStageWork {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ f32 floorY;
} IceRinkStageWork;

typedef struct IceRinkShellBounceWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 velY; // 1000 while on the ice
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 speed; // grows by 1 at each bounce
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 radius;
    /* 0x4C */ char unk4C[0xA];
    /* 0x56 */ u16 slot;
} IceRinkShellBounceWork;

float fabsf(float);
#endif

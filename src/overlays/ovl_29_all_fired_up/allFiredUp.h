#ifndef OVL_29_ALL_FIRED_UP_H
#define OVL_29_ALL_FIRED_UP_H
#include "mallocblock.h"
#include "game/pause.h"

// All Fired Up (4 player minigame).
//
// The players stand on a round arena with fireballs. The fireballs cycle through phases: wander
// about, gather in the middle, spread into a formation (a ring, a cross or an arch) and move in it.
// After each cycle one more fireball joins, up to 21, and they wander faster. Touching one knocks
// a player out. The game ends when three or four players are out, or after 30 seconds. Those who
// lasted longest win; if all four lasted the same time, nobody does.
// bonusCoin is set to each player's final place (0 for first), not to a number of coins.
//
// Names and comments come from reading the code. The original names are not known.

// allFiredUp_Phase
enum {
    PHASE_WANDER = 0,
    PHASE_GATHER = 1,
    PHASE_SPREAD = 2,
    PHASE_FORMATION = 3
};

// allFiredUp_Formation
enum {
    FORMATION_RING = 0,
    FORMATION_CROSS = 1,
    FORMATION_ARCH = 2
};

// A player's state, in obj->work[0].
enum {
    PLAYER_IN = 0,
    PLAYER_HIT = 1,    // Just touched a fireball.
    PLAYER_FLYING = 2, // Flying off the arena.
    PLAYER_GONE = 3
};

s32 func_8000B638_main(void);
s16 HmfAnimRead(HmfData*, s32, char*);
void allFiredUp_HitFxUpdate(omObjData *);
#endif

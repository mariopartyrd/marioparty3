#include "common.h"
#include "PR/sndp.h"

void func_8006DC40_main(s16 id, u8 priority) {
    ALSoundState *sState = D_800A2884_main->sndp->sndState;

    sState[id].priority = priority;
}

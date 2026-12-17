#include "common.h"

typedef struct UnkSndState6E {
    /* 0x00 */ char unk00[0x28];
    /* 0x28 */ s32 state;
    /* 0x2C */ char unk2C[4];
} UnkSndState6E;

typedef struct UnkSndp6E {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ ALEventQueue evtq;
    /* 0x28 */ char unk28[0x14];
    /* 0x3C */ s32 target;
    /* 0x40 */ UnkSndState6E *sndState;
} UnkSndp6E;

typedef struct UnkSyn6E {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ UnkSndp6E *sndp;
} UnkSyn6E;

typedef struct {
    s16 type;
    UnkSndState6E *state;
    s32 val;
} UnkSndEvt6E;

extern UnkSyn6E *D_800A2884_main;

void func_8006DAB0_main(void) {
    UnkSndEvt6E evt;
    UnkSndp6E *sndp = D_800A2884_main->sndp;
    UnkSndState6E *sState = sndp->sndState;

    if (sState[sndp->target].state == 0) {
        evt.type = 0;
        evt.state = &sState[sndp->target];
        alEvtqPostEvent(&sndp->evtq, (ALEvent *)&evt, 0);
    }
}

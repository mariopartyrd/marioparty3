#include "common.h"

INCLUDE_ASM("asm/nonmatchings/527E0", func_80051BE0_main);

typedef struct {
    /* 0x00 */ s16 type;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ void *state;
    /* 0x08 */ char unk08[8];
} UnkSndpEvent;

typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ ALEventQueue evtq;
    /* 0x28 */ UnkSndpEvent nextEvent;
    /* 0x38 */ char unk38[0x10];
    /* 0x48 */ s32 frameTime;
    /* 0x4C */ s32 nextDelta;
    /* 0x50 */ s32 curTime;
} UnkSndPlayer;

void func_800758C4_main(ALEventQueue *, void *, s32);
s32 func_8007582C_main(ALEventQueue *, void *);
void func_80051DB4_main(UnkSndPlayer *, UnkSndpEvent *);

s32 func_80051D20_main(UnkSndPlayer *sndp) {
    UnkSndpEvent evt;

    do {
        switch (sndp->nextEvent.type) {
            case 5:
                evt.type = 5;
                evt.state = (void *)-1;
                func_800758C4_main(&sndp->evtq, &evt, sndp->frameTime);
                break;
            default:
                func_80051DB4_main(sndp, &sndp->nextEvent);
                break;
        }
        sndp->nextDelta = func_8007582C_main(&sndp->evtq, &sndp->nextEvent);
    } while (sndp->nextDelta == 0);
    sndp->curTime += sndp->nextDelta;
    return sndp->nextDelta;
}

INCLUDE_ASM("asm/nonmatchings/527E0", func_80051DB4_main);

INCLUDE_ASM("asm/nonmatchings/527E0", func_8005222C_main);

INCLUDE_ASM("asm/nonmatchings/527E0", func_800522D4_main);

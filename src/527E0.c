#include "common.h"

typedef struct {
    /* 0x00 */ s16 type;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ void *state;
    /* 0x08 */ char unk08[8];
} UnkSndpEvent;

typedef struct {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ void *sound;
    /* 0x20 */ char unk20[0x10];
} UnkSndState; // size 0x30

typedef struct {
    /* 0x00 */ s32 maxSounds;
    /* 0x04 */ s32 maxEvents;
    /* 0x08 */ ALHeap *heap;
} UnkSndpConfig;

typedef struct {
    /* 0x00 */ ALPlayer node;
    /* 0x14 */ ALEventQueue evtq;
    /* 0x28 */ UnkSndpEvent nextEvent;
    /* 0x38 */ ALSynth *drvr;
    /* 0x3C */ s32 target;
    /* 0x40 */ UnkSndState *sndState;
    /* 0x44 */ s32 maxSounds;
    /* 0x48 */ s32 frameTime;
    /* 0x4C */ s32 nextDelta;
    /* 0x50 */ s32 curTime;
} UnkSndPlayer;

typedef struct {
    /* 0x00 */ ALLink node;
    /* 0x08 */ s32 delta;
    /* 0x0C */ UnkSndpEvent evt;
} UnkSndpEventListItem;

void func_800758C4_main(ALEventQueue *, void *, s32);
s32 func_8007582C_main(ALEventQueue *, void *);
void func_80051DB4_main(UnkSndPlayer *, UnkSndpEvent *);

s32 func_80051D20_main(UnkSndPlayer *sndp);
void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void func_800757B0_main(ALEventQueue *evtq, UnkSndpEventListItem *items, s32 itemCount);

void func_80051BE0_main(UnkSndPlayer *sndp, UnkSndpConfig *c) {
    u8 *ptr;
    UnkSndpEvent evt;
    u32 i;

    sndp->maxSounds = c->maxSounds;
    sndp->target = -1;
    sndp->frameTime = 16000;
    ptr = func_80077290_main(0, 0, c->heap, 1, c->maxSounds * sizeof(UnkSndState));
    sndp->sndState = (UnkSndState *)ptr;
    for (i = 0; i < c->maxSounds; i++) {
        ((UnkSndState *)ptr)[i].sound = 0;
    }

    ptr = func_80077290_main(0, 0, c->heap, 1, c->maxEvents * sizeof(UnkSndpEventListItem));
    func_800757B0_main(&sndp->evtq, (UnkSndpEventListItem *)ptr, c->maxEvents);

    sndp->drvr = &alGlobals->drvr;
    sndp->node.next = NULL;
    sndp->node.handler = (ALVoiceHandler)func_80051D20_main;
    sndp->node.clientData = sndp;
    alSynAddPlayer(sndp->drvr, &sndp->node);

    evt.type = 5;
    func_800758C4_main(&sndp->evtq, &evt, sndp->frameTime);
    sndp->nextDelta = func_8007582C_main(&sndp->evtq, &sndp->nextEvent);
}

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

void func_8005222C_main(ALEventQueue *evtq, void *state) {
    ALLink *thisNode;
    ALLink *nextNode;
    UnkSndpEventListItem *thisItem;
    UnkSndpEventListItem *nextItem;
    OSIntMask mask;

    mask = osSetIntMask(OS_IM_NONE);
    thisNode = evtq->allocList.next;
    while (thisNode != NULL) {
        nextNode = thisNode->next;
        thisItem = (UnkSndpEventListItem *)thisNode;
        nextItem = (UnkSndpEventListItem *)nextNode;
        if (thisItem->evt.state == state) {
            if (nextItem != NULL) {
                nextItem->delta += thisItem->delta;
            }
            alUnlink(thisNode);
            alLink(thisNode, &evtq->freeList);
        }
        thisNode = nextNode;
    }
    osSetIntMask(mask);
}

s32 func_800522D4_main(s32 a, f32 b) {
    f64 d = (f32)a / b;
    s32 r;

    if (d > 2147483647.0) {
        r = 0x7FFFFFFF;
    } else {
        r = d;
    }
    return r;
}

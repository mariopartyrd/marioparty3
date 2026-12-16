#include "common.h"
#include "PR/sndp.h"

typedef struct UnkSndpEvent6DFD0 {
    /* 0x00 */ s16 type;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ void *state;
    /* 0x08 */ char unk08[8];
} UnkSndpEvent6DFD0;

void func_8006D578_main(ALEvent *event);
ALMicroTime func_8006DDDC_main(ALEventQueue *evtq, ALEvent *evt);

void func_8006DD60_main(ALEventQueue *evtq, ALEventListItem *items, s32 itemCount);
void func_8006F8BC_main(ALPlayer *client);
void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
ALMicroTime func_8006D4E8_main(ALSndPlayer *sndp);

void func_8006D3D0_main(ALSndPlayer *sndp, ALSndpConfig *c) {
    u8 *ptr;
    ALEvent evt;
    u32 i;
    ALSoundState *sState;

    sndp->maxSounds = c->maxSounds;
    sndp->target = -1;
    sndp->frameTime = AL_USEC_PER_FRAME;
    ptr = func_80077290_main(0, 0, c->heap, 1, c->maxSounds * sizeof(ALSoundState));
    sndp->sndState = ptr;
    sState = (ALSoundState *)ptr;
    for (i = 0; i < c->maxSounds; i++) {
        sState[i].sound = 0;
    }
    func_8006DD60_main(&sndp->evtq, func_80077290_main(0, 0, c->heap, 1, c->maxEvents * sizeof(ALEventListItem)), c->maxEvents);
    sndp->node.next = NULL;
    sndp->node.handler = (ALVoiceHandler)func_8006D4E8_main;
    sndp->node.clientData = sndp;
    func_8006F8BC_main(&sndp->node);
    evt.type = 5;
    alEvtqPostEvent(&sndp->evtq, &evt, sndp->frameTime);
    sndp->nextDelta = func_8006DDDC_main(&sndp->evtq, &sndp->nextEvent);
}

ALMicroTime func_8006D4E8_main(ALSndPlayer *sndp) {
    UnkSndpEvent6DFD0 evt;

    do {
        switch (sndp->nextEvent.type) {
            case 5:
                evt.type = 5;
                evt.state = (void *)-1;
                alEvtqPostEvent(&sndp->evtq, (ALEvent *)&evt, sndp->frameTime);
                break;
            default:
                func_8006D578_main(&sndp->nextEvent);
                break;
        }
        sndp->nextDelta = func_8006DDDC_main(&sndp->evtq, &sndp->nextEvent);
    } while (sndp->nextDelta == 0);
    sndp->curTime += sndp->nextDelta;
    return sndp->nextDelta;
}

INCLUDE_ASM("asm/nonmatchings/6DFD0", func_8006D578_main);

void func_8006D9B0_main(ALEventQueue *evtq, void *state) {
    ALLink *thisNode;
    ALLink *nextNode;
    ALEventListItem *thisItem;
    ALEventListItem *nextItem;
    UnkSndpEvent6DFD0 *thisEvent;
    OSIntMask mask;

    mask = osSetIntMask(OS_IM_NONE);
    thisNode = evtq->allocList.next;
    while (thisNode != 0) {
        nextNode = thisNode->next;
        thisItem = (ALEventListItem *)thisNode;
        nextItem = (ALEventListItem *)nextNode;
        thisEvent = (UnkSndpEvent6DFD0 *)&thisItem->evt;
        if (thisEvent->state == state) {
            if (nextItem) {
                nextItem->delta += thisItem->delta;
            }
            alUnlink(thisNode);
            alLink(thisNode, &evtq->freeList);
        }
        thisNode = nextNode;
    }
    osSetIntMask(mask);
}

s32 func_8006DA58_main(s32 i, f32 f) {
    f64 rd;
    int ri;

    rd = i / f;
    if (rd > 2147483647) {
        ri = 2147483647;
    } else {
        ri = rd;
    }
    return ri;
}

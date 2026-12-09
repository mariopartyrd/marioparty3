#include "common.h"

typedef struct UnkStruct_8006CF20_18 {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
} UnkStruct_8006CF20_18;

typedef struct UnkStruct_8006CF20 {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ UnkStruct_8006CF20_18 *unk18;
    /* 0x1C */ char unk1C[8];
    /* 0x24 */ s32 unk24;
} UnkStruct_8006CF20;

extern ALSynth *D_800A2884_main;
void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);
void func_800714E4_main(ALSeqPlayer *seqp);
void func_8006DD60_main(ALEventQueue *evtq, ALEventListItem *items, s32 itemCount);
void func_8006F914_main(ALPlayer *client);
ALMicroTime func_8006BF60_main(void *node);

void func_8006BDF0_main(ALSeqPlayer *seqp, ALSeqpConfig *c) {
    s32 i;
    ALEventListItem *items;
    ALVoiceState *vs;
    ALVoiceState *voices;
    ALHeap *hp = c->heap;

    seqp->bank = 0;
    seqp->target = NULL;
    seqp->drvr = D_800A2884_main;
    seqp->chanMask = 0xFF;
    seqp->uspt = 488;
    seqp->nextDelta = 0;
    seqp->state = AL_STOPPED;
    seqp->vol = 0x7FFF;
    seqp->debugFlags = c->debugFlags;
    seqp->frameTime = AL_USEC_PER_FRAME;
    seqp->curTime = 0;
    seqp->initOsc = c->initOsc;
    seqp->updateOsc = c->updateOsc;
    seqp->stopOsc = c->stopOsc;
    seqp->nextEvent.type = AL_SEQP_API_EVT;
    seqp->maxChannels = c->maxChannels;
    seqp->chanState = func_80077290_main(0, 0, hp, c->maxChannels, sizeof(ALChanState));
    func_800714E4_main(seqp);
    voices = func_80077290_main(0, 0, hp, c->maxVoices, sizeof(ALVoiceState));
    seqp->vFreeList = 0;
    for (i = 0; i < c->maxVoices; i++) {
        vs = &voices[i];
        vs->next = seqp->vFreeList;
        seqp->vFreeList = vs;
    }
    seqp->vAllocHead = 0;
    seqp->vAllocTail = 0;
    items = func_80077290_main(0, 0, hp, c->maxEvents, sizeof(ALEventListItem));
    func_8006DD60_main(&seqp->evtq, items, c->maxEvents);
    seqp->node.next = 0;
    seqp->node.handler = func_8006BF60_main;
    seqp->node.clientData = seqp;
    func_8006F914_main((ALPlayer *)seqp);
}

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006BF60_main);

#include "PR/n_libaudio.h"

void func_8006E13C_main(void *seq, void *evt);
void func_8006C4C8_main(N_ALCSPlayer *seqp, N_ALEvent *evt);
void func_8006CD00_main(N_ALCSPlayer *seqp, N_ALEvent *evt);
void func_8006CF54_main(N_ALCSPlayer *seqp);

void func_8006C408_main(N_ALCSPlayer *seqp) {
    N_ALEvent evt;

    if (seqp->target == NULL) {
        return;
    }
    func_8006E13C_main(seqp->target, &evt);
    switch (evt.type) {
        case AL_SEQ_MIDI_EVT:
            func_8006C4C8_main(seqp, &evt);
            func_8006CF54_main(seqp);
            break;
        case AL_TEMPO_EVT:
            func_8006CD00_main(seqp, &evt);
            func_8006CF54_main(seqp);
            break;
        case AL_SEQ_END_EVT:
            seqp->state = AL_STOPPING;
            evt.type = AL_SEQP_STOP_EVT;
            alEvtqPostEvent(&seqp->evtq, (ALEvent *)&evt, AL_EVTQ_END);
            break;
        case AL_TRACK_END:
        case AL_CSP_LOOPSTART:
        case AL_CSP_LOOPEND:
            func_8006CF54_main(seqp);
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006C4C8_main);

void func_8006CE90_main(ALEventQueue *evtq, ALEventListItem *item);
void func_8006CF20_main(N_ALCSPlayer *seqp, f32 tempo);

void func_8006CD00_main(N_ALCSPlayer *seqp, N_ALEvent *event) {
    ALTempoEvent *tevt = &event->msg.tempo;
    N_ALEvent evt;
    s32 tempo;
    s32 oldUspt;
    u32 ticks;
    ALMicroTime tempDelta, curDelta = 0;
    ALEventListItem *thisNode, *nextNode, *firstTemp = 0;

    if (event->msg.tempo.status == AL_MIDI_Meta) {
        if (event->msg.tempo.type == AL_MIDI_META_TEMPO) {
            oldUspt = seqp->uspt;
            tempo = (tevt->byte1 << 16) | (tevt->byte2 << 8) | (tevt->byte3 << 0);
            func_8006CF20_main(seqp, (f32)tempo);

            thisNode = (ALEventListItem *)seqp->evtq.allocList.next;
            while (thisNode) {
                curDelta += thisNode->delta;
                nextNode = (ALEventListItem *)thisNode->node.next;
                if (thisNode->evt.type == AL_CSP_NOTEOFF_EVT) {
                    alUnlink((ALLink *)thisNode);

                    if (firstTemp) {
                        alLink((ALLink *)thisNode, (ALLink *)firstTemp);
                    } else {
                        thisNode->node.next = 0;
                        thisNode->node.prev = 0;
                        firstTemp = thisNode;
                    }
                    tempDelta = curDelta;
                    if (nextNode) {
                        curDelta -= thisNode->delta;
                        nextNode->delta += thisNode->delta;
                    }
                    thisNode->delta = tempDelta;
                }
                thisNode = nextNode;
            }

            thisNode = firstTemp;
            while (thisNode) {
                nextNode = (ALEventListItem *)thisNode->node.next;
                ticks = thisNode->delta / oldUspt;
                thisNode->delta = ticks * seqp->uspt;
                func_8006CE90_main(&seqp->evtq, thisNode);
                thisNode = nextNode;
            }
        }
    }
}

void func_8006CE90_main(ALEventQueue *evtq, ALEventListItem *item) {
    OSIntMask mask;
    ALLink *node;
    ALEventListItem *nextItem;

    mask = osSetIntMask(OS_IM_NONE);
    for (node = &evtq->allocList; node != 0; node = node->next) {
        if (!node->next) {
            alLink((ALLink *)item, node);
            break;
        } else {
            nextItem = (ALEventListItem *)node->next;
            if (item->delta < nextItem->delta) {
                nextItem->delta -= item->delta;
                alLink((ALLink *)item, node);
                break;
            }
            item->delta -= nextItem->delta;
        }
    }
    osSetIntMask(mask);
}

#include "PR/n_libaudio.h"

void func_8006CF20_main(N_ALCSPlayer *seqp, f32 tempo) {
    if (seqp->target) {
        seqp->uspt = (s32)((f32)tempo * seqp->target->qnpt);
    } else {
        seqp->uspt = 488;
    }
}

char func_80077520_main(void *seq, s32 *deltaTicks);

void func_8006CF54_main(N_ALCSPlayer *seqp) {
    N_ALEvent evt;
    s32 deltaTicks;

    if (seqp->state != AL_PLAYING || seqp->target == NULL) {
        return;
    }
    if (!func_80077520_main(seqp->target, &deltaTicks)) {
        return;
    }
    evt.type = AL_SEQ_REF_EVT;
    alEvtqPostEvent((ALEventQueue *)&seqp->evtq, (ALEvent *)&evt, deltaTicks * seqp->uspt);
}

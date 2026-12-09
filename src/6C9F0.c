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

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006BDF0_main);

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

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006CD00_main);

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

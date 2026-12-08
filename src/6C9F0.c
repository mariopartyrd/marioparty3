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

INCLUDE_ASM("asm/nonmatchings/6C9F0", func_8006C408_main);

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

#include "common.h"

void func_800772E0_main(void *src, void *dst, s32 len);

void func_800757B0_main(ALEventQueue *evtq, ALEventListItem *items, s32 itemCount) {
    s32 i;

    evtq->eventCount = 0;
    evtq->allocList.next = 0;
    evtq->allocList.prev = 0;
    evtq->freeList.next = 0;
    evtq->freeList.prev = 0;
    for (i = 0; i < itemCount; i++) {
        alLink((ALLink *)&items[i], &evtq->freeList);
    }
}

ALMicroTime func_8007582C_main(ALEventQueue *evtq, ALEvent *evt) {
    ALEventListItem *item;
    ALMicroTime delta;
    OSIntMask mask;

    mask = osSetIntMask(OS_IM_NONE);
    item = (ALEventListItem *)evtq->allocList.next;
    if (item) {
        alUnlink((ALLink *)item);
        func_800772E0_main(&item->evt, evt, sizeof(*evt));
        alLink((ALLink *)item, &evtq->freeList);
        delta = item->delta;
    } else {
        evt->type = -1;
        delta = 0;
    }
    osSetIntMask(mask);
    return delta;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/event", func_800758C4_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/event", func_800759D0_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/event", func_80075A48_main);

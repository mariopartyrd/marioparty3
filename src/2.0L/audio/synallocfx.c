#include "common.h"
#include "PR/synthInternals.h"

void func_80073484_main(void *fx, ALSynConfig *c, ALHeap *hp);
s32 func_800762B4_main(void *filter, s32 paramID, void *param);
s32 func_80075C60_main(void *filter, s32 paramID, void *param);

ALFxRef func_80078AA0_main(ALSynth *s, s16 bus, ALSynConfig *c, ALHeap *hp) {
    func_80073484_main(&s->auxBus[bus].fx, c, hp);
    func_800762B4_main(&s->auxBus[bus].fx, AL_FILTER_SET_SOURCE, &s->auxBus[bus]);
    func_80075C60_main(s->mainBus, AL_FILTER_ADD_SOURCE, &s->auxBus[bus].fx);

    return (ALFxRef)(&s->auxBus[bus].fx);
}

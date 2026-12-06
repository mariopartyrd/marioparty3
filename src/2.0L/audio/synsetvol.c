#include "common.h"
#include "PR/synthInternals.h"

void func_800788B0_main(ALSynth *synth, ALVoice *v, s16 volume, ALMicroTime t) {
    ALParam *update;
    ALFilter *f;

    if (v->pvoice != NULL) {
        update = func_8007825C_main();
        if (update != NULL) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = AL_FILTER_SET_VOLUME;
            update->data.i = volume;
            update->moredata.i = func_8007837C_main(synth, t);
            update->next = NULL;
            f = v->pvoice->channelKnob;
            (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);
        }
    }
}

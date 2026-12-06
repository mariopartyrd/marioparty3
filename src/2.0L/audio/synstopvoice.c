#include "common.h"
#include "PR/synthInternals.h"

void func_80078700_main(ALSynth *synth, ALVoice *v) {
    ALParam *update;
    ALFilter *f;

    if (v->pvoice != NULL) {
        update = func_8007825C_main();
        if (update != NULL) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = AL_FILTER_STOP_VOICE;
            update->next = NULL;
            f = v->pvoice->channelKnob;
            (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);
        }
    }
}

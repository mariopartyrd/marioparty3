#include "common.h"
#include "PR/synthInternals.h"

void func_80078780_main(ALSynth *synth, ALVoice *v, ALWaveTable *table) {
    ALParam *update;
    ALFilter *f;

    if (v->pvoice != NULL) {
        update = func_8007825C_main();
        if (update != NULL) {
            update->delta = synth->paramSamples + v->pvoice->offset;
            update->type = AL_FILTER_START_VOICE;
            update->data.i = (s32)table;
            update->next = NULL;
            update->unity = v->unityPitch;
            f = v->pvoice->channelKnob;
            (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);
        }
    }
}

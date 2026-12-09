#include "common.h"
#include "PR/synthInternals.h"

void func_80078480_main(ALSynth *drvr, ALVoice *voice) {
    ALFilter *f;
    ALFreeParam *update;

    if (voice->pvoice != NULL) {
        if (voice->pvoice->offset != 0) {
            update = (ALFreeParam *)func_8007825C_main();
            if (update != NULL) {
                update->delta = drvr->paramSamples + voice->pvoice->offset;
                update->type = AL_FILTER_FREE_VOICE;
                update->pvoice = voice->pvoice;
                f = voice->pvoice->channelKnob;
                (*f->setParam)(f, AL_FILTER_ADD_UPDATE, update);
                voice->pvoice = NULL;
            }
        } else {
            func_800782F4_main(drvr, voice->pvoice);
            voice->pvoice = NULL;
        }
    }
}

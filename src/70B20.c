#include "common.h"

#include "PR/n_libaudio.h"
#include "PR/synthInternals.h"

struct N_PVoice_s {
    /* 0x00 */ char unk00[0x88];
    /* 0x88 */ s32 offset;
};

extern N_ALSynth *D_800A2884_main;
ALParam *func_8006BBBC_main(void);
s32 func_8006A9C8_main(void *filter, s32 paramID, void *param);

void func_8006FF20_main(N_ALVoice *voice, ALWaveTable *w) {
    ALStartParam *update;

    if (voice->pvoice) {
        update = (ALStartParam *)func_8006BBBC_main();
        if (!update) {
            return;
        }
        update->delta = D_800A2884_main->paramSamples + voice->pvoice->offset;
        update->type = AL_FILTER_START_VOICE;
        update->wave = w;
        update->next = 0;
        update->unity = voice->unityPitch;
        func_8006A9C8_main(voice->pvoice, AL_FILTER_ADD_UPDATE, update);
    }
}

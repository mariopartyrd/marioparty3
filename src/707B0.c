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
void func_8006BC60_main(struct N_PVoice_s *pvoice);

void func_8006FBB0_main(N_ALVoice *voice) {
    ALFreeParam *update;

    if (voice->pvoice) {
        if (voice->pvoice->offset) {
            update = (ALFreeParam *)func_8006BBBC_main();
            if (!update) {
                return;
            }
            update->delta = D_800A2884_main->paramSamples + voice->pvoice->offset;
            update->type = AL_FILTER_FREE_VOICE;
            update->pvoice = (struct PVoice_s *)voice->pvoice;
            func_8006A9C8_main(voice->pvoice, AL_FILTER_ADD_UPDATE, update);
        } else {
            func_8006BC60_main(voice->pvoice);
        }
        voice->pvoice = 0;
    }
}

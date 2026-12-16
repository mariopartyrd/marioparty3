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

void func_8006FDE0_main(N_ALVoice *v, f32 pitch) {
    ALParam *update;

    if (v->pvoice) {
        update = func_8006BBBC_main();
        if (!update) {
            return;
        }
        update->delta = D_800A2884_main->paramSamples + v->pvoice->offset;
        update->type = AL_FILTER_SET_PITCH;
        update->data.f = pitch;
        update->next = 0;
        func_8006A9C8_main(v->pvoice, AL_FILTER_ADD_UPDATE, update);
    }
}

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
s32 func_8006BCE8_main(ALMicroTime t);

void func_8006FE70_main(N_ALVoice *v, s16 volume, ALMicroTime t) {
    ALParam *update;

    if (v->pvoice) {
        update = func_8006BBBC_main();
        if (!update) {
            return;
        }
        update->delta = D_800A2884_main->paramSamples + v->pvoice->offset;
        update->type = AL_FILTER_SET_VOLUME;
        update->data.i = volume;
        update->moredata.i = func_8006BCE8_main(t);
        update->next = 0;
        func_8006A9C8_main(v->pvoice, AL_FILTER_ADD_UPDATE, update);
    }
}

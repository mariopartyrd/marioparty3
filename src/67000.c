#include "common.h"

#include "PR/n_libaudio.h"
#include "PR/synthInternals.h"

struct N_PVoice_s {
    /* 0x00 */ char unk00[0x88];
    /* 0x88 */ s32 offset;
};

extern N_ALSynth *D_800A2884_main;
extern u8 D_800CB8AC_main;
ALParam *func_8006BBBC_main(void);
s32 func_8006A9C8_main(void *filter, s32 paramID, void *param);

void func_80066400_main(N_ALVoice *v, u8 pan) {
    ALParam *update;

    if (v->pvoice) {
        update = func_8006BBBC_main();
        if (!update) {
            return;
        }
        update->delta = D_800A2884_main->paramSamples + v->pvoice->offset;
        update->type = AL_FILTER_SET_PAN;
        if (D_800CB8AC_main & 1) {
            update->data.i = AL_PAN_CENTER;
        } else {
            update->data.i = pan;
        }
        update->next = 0;
        func_8006A9C8_main(v->pvoice, AL_FILTER_ADD_UPDATE, update);
    }
}

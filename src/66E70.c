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
s32 func_8006BCE8_main(ALMicroTime t);

void func_80066270_main(N_ALVoice *v, ALWaveTable *w, f32 pitch, s16 vol, ALPan pan, u8 fxmix, ALMicroTime t) {
    ALStartParamAlt *update;

    if (v->pvoice) {
        update = (ALStartParamAlt *)func_8006BBBC_main();
        if (!update) {
            return;
        }
        if ((s8)fxmix < 0) {
            fxmix = -fxmix;
        }
        update->delta = D_800A2884_main->paramSamples + v->pvoice->offset;
        update->next = 0;
        update->type = AL_FILTER_START_VOICE_ALT;
        update->unity = v->unityPitch;
        if (D_800CB8AC_main & 1) {
            update->pan = AL_PAN_CENTER;
        } else {
            update->pan = pan;
        }
        update->volume = vol;
        update->fxMix = fxmix;
        update->pitch = pitch;
        update->samples = func_8006BCE8_main(t);
        update->wave = w;
        func_8006A9C8_main(v->pvoice, AL_FILTER_ADD_UPDATE, update);
    }
}

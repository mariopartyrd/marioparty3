#include "common.h"

#include "PR/sndp.h"
#include "PR/synthInternals.h"

typedef struct UnkPVoice70BB0 {
    /* 0x00 */ char unk00[0x88];
    /* 0x88 */ s32 offset;
} UnkPVoice70BB0;

typedef struct UnkVoice70BB0 {
    /* 0x00 */ ALLink node;
    /* 0x08 */ UnkPVoice70BB0 *pvoice;
} UnkVoice70BB0;

ALParam *func_8006BBBC_main(void);
s32 func_8006A9C8_main(void *filter, s32 paramID, void *param);

void func_8006FFB0_main(UnkVoice70BB0 *v) {
    ALParam *update;

    if (v->pvoice) {
        update = func_8006BBBC_main();
        if (update) {
            update->delta = D_800A2884_main->paramSamples + v->pvoice->offset;
            update->type = AL_FILTER_STOP_VOICE;
            update->next = 0;
            func_8006A9C8_main(v->pvoice, AL_FILTER_ADD_UPDATE, update);
        }
    }
}

#include "common.h"
#include "PR/synthInternals.h"

Acmd *func_80073C10_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p);
Acmd *func_80074054_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p);
void func_800772E0_main(void *src, void *dest, s32 len);

typedef struct {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ ADPCM_STATE *state;
    /* 0x18 */ ADPCM_STATE *lstate;
    /* 0x1C */ ALRawLoop loop;
    /* 0x28 */ ALWaveTable *table;
    /* 0x2C */ s32 bookSize;
    /* 0x30 */ ALDMAproc dma;
    /* 0x34 */ void *dmaState;
    /* 0x38 */ s32 sample;
    /* 0x3C */ s32 lastsam;
    /* 0x40 */ s32 first;
    /* 0x44 */ s32 memin;
} ALLoadFilter;

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/load", func_80073C10_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/load", func_80074054_main);

void func_800743F0_main(void *filter, s32 paramID, void *param) {
    ALLoadFilter *a = (ALLoadFilter *)filter;
    ALFilter *f = (ALFilter *)filter;

    switch (paramID) {
        case AL_FILTER_SET_WAVETABLE:
            a->table = (ALWaveTable *)param;
            a->memin = (s32)a->table->base;
            a->sample = 0;
            switch (a->table->type) {
                case AL_ADPCM_WAVE:
                    f->handler = func_80073C10_main;
                    a->table->len = ADPCMFBYTES * ((s32)(a->table->len / ADPCMFBYTES));
                    a->bookSize = 2 * a->table->waveInfo.adpcmWave.book->order * a->table->waveInfo.adpcmWave.book->npredictors * ADPCMVSIZE;
                    if (a->table->waveInfo.adpcmWave.loop) {
                        a->loop.start = a->table->waveInfo.adpcmWave.loop->start;
                        a->loop.end = a->table->waveInfo.adpcmWave.loop->end;
                        a->loop.count = a->table->waveInfo.adpcmWave.loop->count;
                        func_800772E0_main(a->table->waveInfo.adpcmWave.loop->state, a->lstate, sizeof(ADPCM_STATE));
                    } else {
                        a->loop.start = a->loop.end = a->loop.count = 0;
                    }
                    break;

                case AL_RAW16_WAVE:
                    f->handler = func_80074054_main;
                    if (a->table->waveInfo.rawWave.loop) {
                        a->loop.start = a->table->waveInfo.rawWave.loop->start;
                        a->loop.end = a->table->waveInfo.rawWave.loop->end;
                        a->loop.count = a->table->waveInfo.rawWave.loop->count;
                    } else {
                        a->loop.start = a->loop.end = a->loop.count = 0;
                    }
                    break;

                default:
                    break;
            }
            break;

        case AL_FILTER_RESET:
            a->lastsam = 0;
            a->first = 1;
            a->sample = 0;

            if (a->table) {
                a->memin = (s32)a->table->base;
                if (a->table->type == AL_ADPCM_WAVE) {
                    if (a->table->waveInfo.adpcmWave.loop) {
                        a->loop.count = a->table->waveInfo.adpcmWave.loop->count;
                    }
                } else if (a->table->type == AL_RAW16_WAVE) {
                    if (a->table->waveInfo.rawWave.loop) {
                        a->loop.count = a->table->waveInfo.rawWave.loop->count;
                    }
                }
            }
            break;

        default:
            break;
    }
}

Acmd *func_8007459C_main(Acmd *ptr, ALLoadFilter *f, s32 tsam, s32 nbytes, s16 outp, s16 inp, u32 flags) {
    s32 dramAlign, dramLoc;

    if (nbytes > 0) {
        dramLoc = (f->dma)(f->memin, nbytes, f->dmaState);
        dramAlign = dramLoc & 0x7;
        nbytes += dramAlign;
        aSetBuffer(ptr++, 0, inp, 0, nbytes + 8 - (nbytes & 0x7));
        aLoadBuffer(ptr++, dramLoc - dramAlign);
    } else {
        dramAlign = 0;
    }

    if (flags & A_LOOP) {
        aSetLoop(ptr++, K0_TO_PHYS(f->lstate));
    }

    aSetBuffer(ptr++, 0, inp + dramAlign, outp, tsam << 1);
    aADPCMdec(ptr++, flags, K0_TO_PHYS(f->state));
    f->first = 0;

    return ptr;
}

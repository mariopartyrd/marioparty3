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

Acmd *func_8007459C_main(Acmd *ptr, ALLoadFilter *f, s32 tsam, s32 nbytes, s16 outp, s16 inp, u32 flags);

Acmd *func_80073C10_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    s16 inp;
    s32 nbytes;
    s32 nframes;
    s32 op;
    s32 tsam;
    s32 nLeft;
    s32 bEnd;
    s32 nSam;
    s32 nOver;
    s32 overFlow;
    s32 startZero;
    s32 decoded = 0;
    s32 looped = 0;
    ALLoadFilter *f = (ALLoadFilter *)filter;

    if (outCount == 0) {
        return ptr;
    }

    inp = 0;
    aLoadADPCM(ptr++, f->bookSize, K0_TO_PHYS(f->table->waveInfo.adpcmWave.book->book));

    looped = (outCount + f->sample > f->loop.end) && (f->loop.count != 0);
    if (looped) {
        nSam = f->loop.end - f->sample;
    } else {
        nSam = outCount;
    }

    if (f->lastsam) {
        nLeft = ADPCMFSIZE - f->lastsam;
    } else {
        nLeft = 0;
    }
    tsam = nSam - nLeft;
    if (tsam < 0) {
        tsam = 0;
    }

    nframes = (tsam + ADPCMFSIZE - 1) >> 4;
    nbytes = nframes * ADPCMFBYTES;

    if (looped) {
        ptr = func_8007459C_main(ptr, f, tsam, nbytes, *outp, inp, f->first);

        if (f->lastsam) {
            *outp += (f->lastsam << 1);
        } else {
            *outp += (ADPCMFSIZE << 1);
        }

        f->lastsam = f->loop.start & 0xF;
        f->memin = (s32)f->table->base + ADPCMFBYTES * ((s32)(f->loop.start >> 4) + 1);
        f->sample = f->loop.start;

        bEnd = *outp;
        while (outCount > nSam) {
            outCount -= nSam;
            op = (bEnd + ((nframes + 1) << 5)) & ~0x1F;
            bEnd += (nSam << 1);

            if ((f->loop.count != -1) && (f->loop.count != 0)) {
                f->loop.count--;
            }

            nSam = MIN(outCount, f->loop.end - f->loop.start);
            tsam = nSam - ADPCMFSIZE + f->lastsam;
            if (tsam < 0) {
                tsam = 0;
            }
            nframes = (tsam + ADPCMFSIZE - 1) >> 4;
            nbytes = nframes * ADPCMFBYTES;
            ptr = func_8007459C_main(ptr, f, tsam, nbytes, op, inp, f->first | A_LOOP);

            aDMEMMove(ptr++, op + (f->lastsam << 1), bEnd, nSam << 1);
        }

        f->lastsam = (outCount + f->lastsam) & 0xF;
        f->sample += outCount;
        f->memin += ADPCMFBYTES * nframes;
        return ptr;
    }

    nSam = nframes << 4;

    overFlow = f->memin + nbytes - ((s32)f->table->base + f->table->len);
    if (overFlow < 0) {
        overFlow = 0;
    }
    nOver = (overFlow / ADPCMFBYTES) << 4;
    if (nOver > nSam + nLeft) {
        nOver = nSam + nLeft;
    }

    nbytes -= overFlow;

    if ((nOver - (nOver & 0xF)) < outCount) {
        decoded = 1;
        ptr = func_8007459C_main(ptr, f, nSam - nOver, nbytes, *outp, inp, f->first);

        if (f->lastsam) {
            *outp += (f->lastsam << 1);
        } else {
            *outp += (ADPCMFSIZE << 1);
        }

        f->lastsam = (outCount + f->lastsam) & 0xF;
        f->sample += outCount;
        f->memin += ADPCMFBYTES * nframes;
    } else {
        f->lastsam = 0;
        f->memin += ADPCMFBYTES * nframes;
    }

    if (nOver) {
        f->lastsam = 0;
        if (decoded) {
            startZero = (nLeft + nSam - nOver) << 1;
        } else {
            startZero = 0;
        }
        aClearBuffer(ptr++, startZero + *outp, nOver << 1);
    }

    return ptr;
}

Acmd *func_80074054_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALLoadFilter *f = (ALLoadFilter *)filter;
    s32 dramAlign;
    s32 dramLoc;
    s32 nbytes;
    s32 nSam;
    s32 op;
    s32 overFlow;
    s32 startZero;
    s32 dmemAlign;

    if (outCount == 0) {
        return ptr;
    }

    if ((f->loop.end < outCount + f->sample) && f->loop.count) {
        nSam = f->loop.end - f->sample;
        if (nSam > 0) {
            nbytes = nSam << 1;
            dramLoc = (f->dma)(f->memin, nbytes, f->dmaState);
            dramAlign = dramLoc & 0x7;
            nbytes += dramAlign;
            aSetBuffer(ptr++, 0, *outp, 0, nbytes + 8 - (nbytes & 0x7));
            aLoadBuffer(ptr++, dramLoc - dramAlign);
        } else {
            dramAlign = 0;
        }

        *outp += dramAlign;
        f->memin = (s32)f->table->base + (f->loop.start << 1);
        f->sample = f->loop.start;
        op = *outp;

        while (outCount > nSam) {
            op += (nSam << 1);
            outCount -= nSam;

            if ((f->loop.count != -1) && (f->loop.count != 0)) {
                f->loop.count--;
            }

            nSam = MIN(outCount, f->loop.end - f->loop.start);
            nbytes = nSam << 1;

            dramLoc = (f->dma)(f->memin, nbytes, f->dmaState);
            dramAlign = dramLoc & 0x7;
            nbytes += dramAlign;

            if ((op & 0x7)) {
                dmemAlign = 8 - (op & 0x7);
            } else {
                dmemAlign = 0;
            }

            aSetBuffer(ptr++, 0, op + dmemAlign, 0, nbytes + 8 - (nbytes & 0x7));
            aLoadBuffer(ptr++, dramLoc - dramAlign);

            if (dramAlign || dmemAlign) {
                aDMEMMove(ptr++, op + dramAlign + dmemAlign, op, nSam << 1);
            }
        }

        f->sample += outCount;
        f->memin += (outCount << 1);
        return ptr;
    } else {
        nbytes = outCount << 1;
        overFlow = f->memin + nbytes - ((s32)f->table->base + f->table->len);

        if (overFlow < 0) {
            overFlow = 0;
        }
        if (overFlow > nbytes) {
            overFlow = nbytes;
        }

        if (overFlow < nbytes) {
            if (outCount > 0) {
                nbytes -= overFlow;
                dramLoc = (f->dma)(f->memin, nbytes, f->dmaState);
                dramAlign = dramLoc & 0x7;
                nbytes += dramAlign;
                aSetBuffer(ptr++, 0, *outp, 0, nbytes + 8 - (nbytes & 0x7));
                aLoadBuffer(ptr++, dramLoc - dramAlign);
            } else {
                dramAlign = 0;
            }
            *outp += dramAlign;

            f->sample += outCount;
            f->memin += outCount << 1;
        } else {
            f->memin += outCount << 1;
        }

        if (overFlow) {
            startZero = (outCount << 1) - overFlow;
            if (startZero < 0) {
                startZero = 0;
            }
            aClearBuffer(ptr++, startZero + *outp, overFlow);
        }
    }

    return ptr;
}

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

#include "common.h"

#include "PR/synthInternals.h"

typedef struct UnkLoadFilter6BA20 {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ ADPCM_STATE *lstate;
    /* 0x14 */ ALRawLoop loop;
    /* 0x20 */ ALWaveTable *table;
    /* 0x24 */ s32 bookSize;
    /* 0x28 */ char unk28[8];
    /* 0x30 */ s32 sample;
    /* 0x34 */ s32 lastsam;
    /* 0x38 */ s32 first;
    /* 0x3C */ s32 memin;
} UnkLoadFilter6BA20;

struct UnkDecoder6BA20;
Acmd *func_8006B3F4_main(Acmd *ptr, struct UnkDecoder6BA20 *f, s32 tsam, s32 nbytes, s16 outp, s32 inp, u32 flags);

Acmd *func_8006AE20_main(UnkLoadFilter6BA20 *filter, s16 *outp, s32 outCount, Acmd *p) {
    Acmd *ptr = p;
    s32 tsam;
    s32 nframes;
    s32 nbytes;
    s32 overFlow;
    s32 startZero;
    s32 nOver;
    s32 nSam;
    s32 op;
    s32 nLeft;
    s32 bEnd;
    s32 decoded = 0;
    s32 looped = 0;
    UnkLoadFilter6BA20 *f = filter;
    s16 inp;

    if (outCount == 0) {
        return ptr;
    }

    {
        Acmd *_a = ptr++;

        _a->words.w0 = _SHIFTL(A_LOADADPCM, 24, 8) | _SHIFTL(f->bookSize, 0, 24);
        _a->words.w1 = K0_TO_PHYS(f->table->waveInfo.adpcmWave.book->book);
    }

    inp = 0;
    looped = (outCount + f->sample > f->loop.end) && (f->loop.count != 0);
    if (looped) {
        nSam = f->loop.end - f->sample;
    } else {
        nSam = outCount;
    }

    if (f->lastsam) {
        nLeft = 16 - f->lastsam;
    } else {
        nLeft = 0;
    }
    tsam = nSam - nLeft;
    if (tsam < 0) {
        tsam = 0;
    }

    nframes = (tsam + 15) >> 4;
    nbytes = nframes * 9;

    if (looped) {
        ptr = func_8006B3F4_main(ptr, (struct UnkDecoder6BA20 *)f, tsam, nbytes, *outp, inp, f->first);

        if (f->lastsam) {
            *outp += (f->lastsam << 1);
        } else {
            *outp += (16 << 1);
        }

        f->lastsam = f->loop.start & 0xF;
        f->memin = (s32)f->table->base + 9 * ((s32)(f->loop.start >> 4) + 1);
        f->sample = f->loop.start;

        bEnd = *outp;
        while (outCount > nSam) {
            outCount -= nSam;

            op = (bEnd + ((nframes + 1) << 5) + 16) & ~0x1F;
            bEnd += nSam << 1;

            if (f->loop.count != -1 && f->loop.count != 0) {
                f->loop.count--;
            }

            nSam = MIN(outCount, f->loop.end - f->loop.start);
            tsam = nSam - 16 + f->lastsam;
            if (tsam < 0) {
                tsam = 0;
            }
            nframes = (tsam + 15) >> 4;
            nbytes = nframes * 9;
            ptr = func_8006B3F4_main(ptr, (struct UnkDecoder6BA20 *)f, tsam, nbytes, op, inp, f->first | A_LOOP);

            {
                Acmd *_a = ptr++;

                _a->words.w0 = _SHIFTL(A_DMEMMOVE, 24, 8) | _SHIFTL(op + (f->lastsam << 1), 0, 24);
                _a->words.w1 = _SHIFTL(bEnd, 16, 16) | _SHIFTL(nSam << 1, 0, 16);
            }
        }

        f->lastsam = (outCount + f->lastsam) & 0xF;
        f->sample += outCount;
        f->memin += 9 * nframes;
        return ptr;
    }

    nSam = nframes << 4;

    overFlow = f->memin + nbytes - ((s32)f->table->base + f->table->len);
    if (overFlow < 0) {
        overFlow = 0;
    }
    nOver = (overFlow / 9) << 4;
    if (nOver > nSam + nLeft) {
        nOver = nSam + nLeft;
    }

    nbytes -= overFlow;

    if ((nOver - (nOver & 0xF)) < outCount) {
        decoded = 1;
        ptr = func_8006B3F4_main(ptr, (struct UnkDecoder6BA20 *)f, nSam - nOver, nbytes, *outp, inp, f->first);

        if (f->lastsam) {
            *outp += (f->lastsam << 1);
        } else {
            *outp += (16 << 1);
        }

        f->lastsam = (outCount + f->lastsam) & 0xF;
        f->sample += outCount;
        f->memin += 9 * nframes;
    } else {
        f->lastsam = 0;
        f->memin += 9 * nframes;
    }

    if (nOver) {
        f->lastsam = 0;
        if (decoded) {
            startZero = (nLeft + nSam - nOver) << 1;
        } else {
            startZero = 0;
        }
        {
            Acmd *_a = ptr++;

            _a->words.w0 = _SHIFTL(A_CLEARBUFF, 24, 8) | _SHIFTL(startZero + *outp, 0, 24);
            _a->words.w1 = nOver << 1;
        }
    }
    return ptr;
}

void func_8006B268_main(void *filter, s32 paramID, void *param) {
    UnkLoadFilter6BA20 *a = (UnkLoadFilter6BA20 *)filter;

    switch (paramID) {
        case AL_FILTER_SET_WAVETABLE:
            a->table = (ALWaveTable *)param;
            a->memin = (s32)a->table->base;
            a->sample = 0;
            switch (a->table->type) {
                case AL_ADPCM_WAVE:
                    a->table->len = ADPCMFBYTES * ((s32)(a->table->len / ADPCMFBYTES));
                    a->bookSize = 2 * a->table->waveInfo.adpcmWave.book->order * a->table->waveInfo.adpcmWave.book->npredictors * ADPCMVSIZE;
                    if (a->table->waveInfo.adpcmWave.loop) {
                        a->loop.start = a->table->waveInfo.adpcmWave.loop->start;
                        a->loop.end = a->table->waveInfo.adpcmWave.loop->end;
                        a->loop.count = a->table->waveInfo.adpcmWave.loop->count;
                        bcopy(a->table->waveInfo.adpcmWave.loop->state, a->lstate, sizeof(ADPCM_STATE));
                    } else {
                        a->loop.start = a->loop.end = a->loop.count = 0;
                    }
                    break;
                case AL_RAW16_WAVE:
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

#include "PR/synthInternals.h"

typedef struct UnkDecoder6BA20 {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ void *dc_state;
    /* 0x10 */ void *dc_lstate;
    /* 0x14 */ char unk14[0x14];
    /* 0x28 */ ALDMAproc dc_dmaFunc;
    /* 0x2C */ void *dc_dmaState;
    /* 0x30 */ char unk30[8];
    /* 0x38 */ s32 dc_first;
    /* 0x3C */ s32 dc_memin;
} UnkDecoder6BA20;

Acmd *func_8006B3F4_main(Acmd *ptr, UnkDecoder6BA20 *f, s32 tsam, s32 nbytes, s16 outp, s32 inp, u32 flags) {
    s32 dramAlign;
    s32 dramLoc;

    if (nbytes > 0) {
        dramLoc = (f->dc_dmaFunc)(f->dc_memin, nbytes, f->dc_dmaState);
        dramAlign = dramLoc & 0x7;
        nbytes += dramAlign;
        {
            Acmd *_a = (Acmd *)ptr++;

            _a->words.w0 = _SHIFTL(A_LOADBUFF, 24, 8) | _SHIFTL(nbytes + 8 - (nbytes & 0x7), 12, 12) | _SHIFTL(inp, 0, 12);
            _a->words.w1 = dramLoc - dramAlign;
        }
    } else {
        dramAlign = 0;
    }
    if (flags & A_LOOP) {
        aSetLoop(ptr++, K0_TO_PHYS(f->dc_lstate));
    }
    {
        Acmd *_a = (Acmd *)ptr++;

        _a->words.w0 = _SHIFTL(A_ADPCM, 24, 8) | _SHIFTL(f->dc_state, 0, 24);
        _a->words.w1 = _SHIFTL(flags, 28, 4) | _SHIFTL(tsam << 1, 16, 12) | _SHIFTL(dramAlign, 12, 4) | _SHIFTL(outp, 0, 12);
    }
    f->dc_first = 0;
    return ptr;
}

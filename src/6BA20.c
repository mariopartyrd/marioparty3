#include "common.h"

INCLUDE_ASM("asm/nonmatchings/6BA20", func_8006AE20_main);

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

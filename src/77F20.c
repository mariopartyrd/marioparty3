#include "common.h"

u8 func_80077CB4_main(ALCSeq *seq, u32 track);

INCLUDE_ASM("asm/nonmatchings/77F20", func_80077320_main);

INCLUDE_ASM("asm/nonmatchings/77F20", func_8007742C_main);

char func_80077520_main(ALCSeq *seq, s32 *pDeltaTicks) {
    u32 i;
    u32 firstTime = 0xFFFFFFFF;
    u32 lastTicks = seq->lastDeltaTicks;

    if (!seq->validTracks) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if ((seq->validTracks >> i) & 1) {
            if (seq->deltaFlag) {
                seq->evtDeltaTicks[i] -= lastTicks;
            }
            if (seq->evtDeltaTicks[i] < firstTime) {
                firstTime = seq->evtDeltaTicks[i];
            }
        }
    }
    seq->deltaFlag = 0;
    *pDeltaTicks = firstTime;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/77F20", func_800775A0_main);

f32 func_80077810_main(ALCSeq *seq, s32 ticks, u32 tempo) {
    return (f32)(((f32)ticks * (f32)tempo) / ((f32)seq->base->division * 1000000.0));
}

INCLUDE_ASM("asm/nonmatchings/77F20", func_8007788C_main);

s32 alCSeqGetTicks(ALCSeq *seq) {
    return seq->lastTicks;
}

INCLUDE_ASM("asm/nonmatchings/77F20", func_80077934_main);

void func_80077BCC_main(ALCSeq *seq, ALCSeqMarker *m) {
    s32 i;

    seq->validTracks = m->validTracks;
    seq->lastTicks = m->lastTicks;
    seq->lastDeltaTicks = m->lastDeltaTicks;
    for (i = 0; i < 16; i++) {
        seq->curLoc[i] = m->curLoc[i];
        seq->curBUPtr[i] = m->curBUPtr[i];
        seq->curBULen[i] = m->curBULen[i];
        seq->lastStatus[i] = m->lastStatus[i];
        seq->evtDeltaTicks[i] = m->evtDeltaTicks[i];
    }
}

void func_80077C40_main(ALCSeq *seq, ALCSeqMarker *m) {
    s32 i;

    m->validTracks = seq->validTracks;
    m->lastTicks = seq->lastTicks;
    m->lastDeltaTicks = seq->lastDeltaTicks;
    for (i = 0; i < 16; i++) {
        m->curLoc[i] = seq->curLoc[i];
        m->curBUPtr[i] = seq->curBUPtr[i];
        m->curBULen[i] = seq->curBULen[i];
        m->lastStatus[i] = seq->lastStatus[i];
        m->evtDeltaTicks[i] = seq->evtDeltaTicks[i];
    }
}

INCLUDE_ASM("asm/nonmatchings/77F20", func_80077CB4_main);

u32 func_80077D6C_main(ALCSeq *seq, u32 track) {
    u32 value;
    u32 c;

    value = (u32)func_80077CB4_main(seq, track);
    if (value & 0x00000080) {
        value &= 0x7F;
        do {
            c = (u32)func_80077CB4_main(seq, track);
            value = (value << 7) + (c & 0x7F);
        } while (c & 0x80);
    }
    return value;
}

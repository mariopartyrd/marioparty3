#include "common.h"

u32 func_80077148_main(ALSeq *seq);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/seq", func_80076BB0_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/seq", func_80076C98_main);

s32 func_80076E00_main(ALSeq *seq, s32 *pDeltaTicks) {
    u8 *savedPtr = seq->curPtr;

    if (seq->curPtr >= seq->base + seq->len) {
        return FALSE;
    }
    *pDeltaTicks = func_80077148_main(seq);
    seq->curPtr = savedPtr;
    return TRUE;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/seq", func_80076E68_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/seq", func_80076ED0_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/seq", func_80076F60_main);

s32 alSeqGetTicks(ALSeq *seq) {
    return seq->lastTicks;
}

void func_8007707C_main(ALSeq *seq, ALSeqMarker *m) {
    seq->curPtr = m->curPtr;
    seq->lastStatus = m->lastStatus;
    seq->lastTicks = m->lastTicks;
}

void func_80077098_main(ALSeq *seq, ALSeqMarker *m) {
    m->curPtr = seq->curPtr;
    m->lastStatus = seq->lastStatus;
    m->lastTicks = seq->lastTicks;
}

u8 func_800770B4_main(ALSeq *seq) {
    return *seq->curPtr++;
}

s16 func_800770C8_main(ALSeq *seq) {
    s16 ret = *seq->curPtr++ << 8;

    ret |= *seq->curPtr++;
    return ret;
}

s32 func_800770F8_main(ALSeq *seq) {
    s32 ret = *seq->curPtr++ << 24;

    ret |= *seq->curPtr++ << 16;
    ret |= *seq->curPtr++ << 8;
    ret |= *seq->curPtr++;
    return ret;
}

u32 func_80077148_main(ALSeq *seq) {
    u32 value;
    u32 c;

    value = (u32)*seq->curPtr++;
    if (value & 0x80) {
        value = value & 0x7F;
        do {
            c = (u32)*seq->curPtr++;
            value = (value << 7) + (c & 0x7F);
        } while (c & 0x80);
    }
    return value;
}

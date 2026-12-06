#include "common.h"

void func_80076C98_main(ALSeq *seq, ALEvent *event);

s16 func_800770C8_main(ALSeq *seq);
s32 func_800770F8_main(ALSeq *seq);

u32 func_80077148_main(ALSeq *seq);

void func_80076BB0_main(ALSeq *seq, u8 *ptr, s32 len) {
    seq->base = ptr;
    seq->len = len;
    seq->lastStatus = 0;
    seq->lastTicks = 0;
    seq->curPtr = ptr;

    if (func_800770F8_main(seq) != 0x4D546864) {
        return;
    }
    func_800770F8_main(seq);
    if (func_800770C8_main(seq) != 0) {
        return;
    }
    if (func_800770C8_main(seq) != 1) {
        return;
    }
    seq->division = func_800770C8_main(seq);
    if (seq->division & 0x8000) {
        return;
    }
    seq->qnpt = 1.0 / (f32)seq->division;
    if (func_800770F8_main(seq) != 0x4D54726B) {
        return;
    }
    func_800770F8_main(seq);
    seq->trackStart = seq->curPtr;
}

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

void func_80076F60_main(ALSeq *seq, ALSeqMarker *m, u32 ticks) {
    ALEvent evt;
    u8 *savePtr, *lastPtr;
    s32 saveTicks, lastTicks;
    s16 saveStatus, lastStatus;

    if (ticks == 0) {
        m->curPtr = seq->trackStart;
        m->lastStatus = 0;
        m->lastTicks = 0;
        m->curTicks = 0;
        return;
    }

    savePtr = seq->curPtr;
    saveStatus = seq->lastStatus;
    saveTicks = seq->lastTicks;

    seq->curPtr = seq->trackStart;
    seq->lastStatus = 0;
    seq->lastTicks = 0;

    do {
        lastPtr = seq->curPtr;
        lastStatus = seq->lastStatus;
        lastTicks = seq->lastTicks;

        func_80076C98_main(seq, &evt);

        if (evt.type == AL_SEQ_END_EVT) {
            lastPtr = seq->curPtr;
            lastStatus = seq->lastStatus;
            lastTicks = seq->lastTicks;
            break;
        }
    } while (seq->lastTicks < ticks);

    m->curPtr = lastPtr;
    m->lastStatus = lastStatus;
    m->lastTicks = lastTicks;
    m->curTicks = seq->lastTicks;

    seq->curPtr = savePtr;
    seq->lastStatus = saveStatus;
    seq->lastTicks = saveTicks;
}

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

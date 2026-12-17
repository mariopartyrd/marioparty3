#include "common.h"

u8 func_80071A5C_main(ALSeq *seq);
u32 func_80071A70_main(ALSeq *seq);

void func_800717E0_main(ALSeq *seq, ALEvent *event) {
    u8 status;
    s32 deltaTicks;

    deltaTicks = func_80071A70_main(seq);
    seq->lastTicks += deltaTicks;
    status = func_80071A5C_main(seq);
    if (status == AL_MIDI_Meta) {
        u8 type = func_80071A5C_main(seq);
        if (type == AL_MIDI_META_TEMPO) {
            event->type = AL_TEMPO_EVT;
            event->msg.tempo.ticks = deltaTicks;
            event->msg.tempo.status = status;
            event->msg.tempo.type = type;
            event->msg.tempo.len = func_80071A5C_main(seq);
            event->msg.tempo.byte1 = func_80071A5C_main(seq);
            event->msg.tempo.byte2 = func_80071A5C_main(seq);
            event->msg.tempo.byte3 = func_80071A5C_main(seq);
        } else if (type == AL_MIDI_META_EOT) {
            event->type = AL_SEQ_END_EVT;
            event->msg.end.ticks = deltaTicks;
            event->msg.end.status = status;
            event->msg.end.type = type;
            event->msg.end.len = func_80071A5C_main(seq);
        }
        seq->lastStatus = 0;
    } else {
        event->type = AL_SEQ_MIDI_EVT;
        event->msg.midi.ticks = deltaTicks;
        if (status & 0x80) {
            event->msg.midi.status = status;
            event->msg.midi.byte1 = func_80071A5C_main(seq);
            seq->lastStatus = status;
        } else {
            event->msg.midi.status = seq->lastStatus;
            event->msg.midi.byte1 = status;
        }
        if (((event->msg.midi.status & 0xF0) != AL_MIDI_ProgramChange) &&
            ((event->msg.midi.status & 0xF0) != AL_MIDI_ChannelPressure)) {
            event->msg.midi.byte2 = func_80071A5C_main(seq);
        } else {
            event->msg.midi.byte2 = 0;
        }
    }
}

void func_80071948_main(ALSeq *seq, ALSeqMarker *m, u32 ticks) {
    ALEvent evt;
    u8 *savePtr;
    u8 *lastPtr;
    s32 saveTicks;
    s32 lastTicks;
    s16 saveStatus;
    s16 lastStatus;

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
        func_800717E0_main(seq, &evt);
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

u8 func_80071A5C_main(ALSeq *seq) {
    return *seq->curPtr++;
}

u32 func_80071A70_main(ALSeq *seq) {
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

typedef struct UnkBusFilter723E0 {
    /* 0x00 */ void *source;
    /* 0x04 */ Acmd *(*handler)(s32 sampleOffset, Acmd *p);
} UnkBusFilter723E0;

typedef struct UnkSynth723E0 {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ UnkBusFilter723E0 *mainBus;
} UnkSynth723E0;

extern UnkSynth723E0 *D_800A2884_main;

Acmd *func_80071AC0_main(s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;

    aClearBuffer(ptr++, 0x4E0, 0x2E0);
    ptr = (D_800A2884_main->mainBus->handler)(sampleOffset, ptr);
    aMix(ptr++, 0, 0x7FFF, 0x7C0, 0x4E0);
    aMix(ptr++, 0, 0x7FFF, 0x930, 0x650);
    return ptr;
}

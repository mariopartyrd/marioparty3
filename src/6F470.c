#include "common.h"
#include "PR/sndp.h"
#include "PR/synthInternals.h"

Acmd *func_8006A450_main(ALFilter *source, s32 arg1, Acmd *ptr);

typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ s16 *base;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 length;
} UnkReverb6F470;

#define aSaveBufferCount(pkt, d, c, s)                                                      \
    {                                                                                       \
        Acmd *_a = (Acmd *)pkt;                                                             \
        _a->words.w0 = _SHIFTL(A_SAVEBUFF, 24, 8) | _SHIFTL(c, 12, 12) | _SHIFTL(d, 0, 12); \
        _a->words.w1 = (unsigned int)(s);                                                   \
    }

Acmd *func_8006E870_main(s32 arg0, Acmd *cmdList) {
    Acmd *ptr = cmdList;
    ALMainBus *m = D_800A2884_main->mainBus;
    ALFilter **sources = m->sources;
    s32 i;

    aClearBuffer(ptr++, 0x7C0, 0x2E0);
    for (i = 0; i < m->sourceCount; i++) {
        ptr = func_8006A450_main(sources[i], arg0, ptr);
    }
    return ptr;
}

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006E910_main);

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006ECFC_main);

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006EE30_main);

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006F140_main);

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006F330_main);

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006F540_main);

Acmd *func_8006F668_main(UnkReverb6F470 *r, s16 *curr_ptr, s32 buff, Acmd *p) {
    Acmd *ptr = p;
    s32 after_end, before_end;
    s16 *updated_ptr, *delay_end;

    delay_end = &r->base[r->length];
    if (curr_ptr < r->base) {
        curr_ptr += r->length;
    }
    updated_ptr = curr_ptr + 0xB8;
    if (updated_ptr > delay_end) {
        after_end = updated_ptr - delay_end;
        before_end = delay_end - curr_ptr;
        aSaveBufferCount(ptr++, buff, before_end << 1, osVirtualToPhysical(curr_ptr));
        aSaveBufferCount(ptr++, buff + (before_end << 1), after_end << 1, osVirtualToPhysical(r->base));
    } else {
        aSaveBufferCount(ptr++, buff, 0xB8 << 1, osVirtualToPhysical(curr_ptr));
    }
    return ptr;
}

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006F780_main);

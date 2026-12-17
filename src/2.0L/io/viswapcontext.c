#include "common.h"

#include "PR/viint.h"

extern __OSViContext *D_800A4100_main;
extern u32 __additional_scanline;

void osViSwapContext(void) {
    register OSViMode *vm;
    register __OSViContext *vc;
    u32 origin;
    u32 hStart;
    u32 vstart;
    u32 nomValue;
    u32 field;

    field = 0;
    vc = __osViNext;
    vm = vc->modep;
    field = *(vu32 *)0xA4400010 & 1;
    origin = osVirtualToPhysical(vc->framep) + vm->fldRegs[field].origin;
    if (vc->state & 2) {
        vc->x.scale |= vm->comRegs.xScale & ~0xFFF;
    } else {
        vc->x.scale = vm->comRegs.xScale;
    }
    if (vc->state & 4) {
        nomValue = vm->fldRegs[field].yScale & 0xFFF;
        vc->y.scale = vc->y.factor * nomValue;
        vc->y.scale |= vm->fldRegs[field].yScale & ~0xFFF;
    } else {
        vc->y.scale = vm->fldRegs[field].yScale;
    }
    vstart = vm->fldRegs[field].vStart - (__additional_scanline << 16) + __additional_scanline;
    hStart = vm->comRegs.hStart;
    if (vc->state & 0x20) {
        hStart = 0;
    }
    if (vc->state & 0x40) {
        vc->y.scale = 0;
        origin = osVirtualToPhysical(vc->framep);
    }
    if (vc->state & 0x80) {
        vc->y.scale = (vc->y.offset << 16) & (0x3FF << 16);
        origin = osVirtualToPhysical(vc->framep);
    }
    *(vu32 *)0xA4400004 = origin;
    *(vu32 *)0xA4400008 = vm->comRegs.width;
    *(vu32 *)0xA4400014 = vm->comRegs.burst;
    *(vu32 *)0xA4400018 = vm->comRegs.vSync;
    *(vu32 *)0xA440001C = vm->comRegs.hSync;
    *(vu32 *)0xA4400020 = vm->comRegs.leap;
    *(vu32 *)0xA4400024 = hStart;
    *(vu32 *)0xA4400028 = vstart;
    *(vu32 *)0xA440002C = vm->fldRegs[field].vBurst;
    *(vu32 *)0xA440000C = vm->fldRegs[field].vIntr;
    *(vu32 *)0xA4400030 = vc->x.scale;
    *(vu32 *)0xA4400034 = vc->y.scale;
    *(vu32 *)0xA4400000 = vc->control;
    __osViNext = D_800A4100_main;
    D_800A4100_main = vc;
    *__osViNext = *D_800A4100_main;
}

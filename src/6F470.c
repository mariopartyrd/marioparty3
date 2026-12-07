#include "common.h"
#include "PR/sndp.h"
#include "PR/synthInternals.h"

Acmd *func_8006A450_main(ALFilter *source, s32 arg1, Acmd *ptr);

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

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006F668_main);

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006F780_main);

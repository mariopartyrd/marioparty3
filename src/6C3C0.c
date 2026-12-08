#include "common.h"
#include "PR/sndp.h"

INCLUDE_ASM("asm/nonmatchings/6C3C0", func_8006B7C0_main);

INCLUDE_ASM("asm/nonmatchings/6C3C0", func_8006BA3C_main);

ALLink *func_8006BBBC_main(void) {
    ALLink *p = NULL;

    if (D_800A2884_main->unk_38 != NULL) {
        p = D_800A2884_main->unk_38;
        D_800A2884_main->unk_38 = p->next;
        p->next = NULL;
    }
    return p;
}

void func_8006BBE8_main(ALLink *p) {
    p->next = D_800A2884_main->unk_38;
    D_800A2884_main->unk_38 = p;
}

void func_8006BC00_main(void) {
    ALLink *dl;

    while ((dl = D_800A2884_main->unk_20.next) != NULL) {
        alUnlink(dl);
        alLink(dl, (ALLink *)D_800A2884_main->unk_10);
    }
}

void func_8006BC60_main(ALLink *pvoice) {
    alUnlink(pvoice);
    alLink(pvoice, &D_800A2884_main->unk_20);
}

inline s32 func_8006BC98_main(s32 micros) {
    f32 tmp = ((f32)micros) * D_800A2884_main->outputRate / 1000000.0 + 0.5;

    return (s32)tmp;
}

s32 func_8006BCE8_main(s32 micros) {
    return func_8006BC98_main(micros) & ~0xF;
}

INCLUDE_ASM("asm/nonmatchings/6C3C0", func_8006BD3C_main);

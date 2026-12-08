#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/io/controller", osContInit);

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} UnkPifRam;

extern UnkPifRam D_800CC3F0_main;
extern u8 D_800CE204;

void __osContGetInitData(u8 *pattern, OSContStatus *data) {
    u8 *ptr;
    __OSContRequesFormat requestformat;
    int i;
    u8 bits = 0;

    ptr = (u8 *)D_800CC3F0_main.ramarray;
    for (i = 0; i < D_800CE204; i++, ptr += sizeof(requestformat), data++) {
        requestformat = *(__OSContRequesFormat *)ptr;
        data->errno = (requestformat.rxsize & 0xC0) >> 4;
        if (data->errno == 0) {
            data->type = (requestformat.typel << 8) | requestformat.typeh;
            data->status = requestformat.status;
            bits |= 1 << i;
        }
    }
    *pattern = bits;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/io/controller", __osPackRequestData);

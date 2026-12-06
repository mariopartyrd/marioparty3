#include "common.h"

typedef struct ISVDbg {
    /* 0x00 */ u32 magic;
    /* 0x04 */ u32 get;
    /* 0x08 */ char unk08[0xC];
    /* 0x14 */ u32 put;
    /* 0x18 */ char unk18[8];
    /* 0x20 */ u8 data[0xFFE0];
} ISVDbg;

extern ISVDbg *D_800CCF90_main;
extern OSPiHandle *D_800C4CF0_main;

void isPrintfInit(void) {
    D_800C4CF0_main = osCartRomInit();
    osEPiWriteIo(D_800C4CF0_main, (u32)&D_800CCF90_main->put, 0);
    osEPiWriteIo(D_800C4CF0_main, (u32)&D_800CCF90_main->get, 0);
    osEPiWriteIo(D_800C4CF0_main, (u32)&D_800CCF90_main->magic, 0x49533634); // 'IS64'
}

s32 is_proutSyncPrintf(void *arg, const u8 *str, s32 count) {
    u32 data;
    s32 p;
    s32 start;
    s32 end;

    if (D_800CCF90_main == NULL) {
        return 0;
    }
    osEPiReadIo(D_800C4CF0_main, (u32)&D_800CCF90_main->magic, &data);
    if (data != 0x49533634) {
        return 1;
    }
    osEPiReadIo(D_800C4CF0_main, (u32)&D_800CCF90_main->get, &data);
    p = data;
    osEPiReadIo(D_800C4CF0_main, (u32)&D_800CCF90_main->put, &data);
    start = data;
    end = start + count;
    if (end >= 0xFFE0) {
        end -= 0xFFE0;
        if (end > p || p > start) {
            return 1;
        }
    } else {
        if (start < p && p < end) {
            return 1;
        }
    }
    while (count) {
        if (*str != '\0') {
            s32 shift = start & 3;
            u32 addr = (u32)&D_800CCF90_main->data[start & 0xFFFFFFC];

            shift = (3 - shift) * 8;
            osEPiReadIo(D_800C4CF0_main, addr, &data);
            osEPiWriteIo(D_800C4CF0_main, addr, (data & ~(0xFF << shift)) | (*str << shift));
            start++;
            if (start >= 0xFFE0) {
                start -= 0xFFE0;
            }
        }
        count--;
        str++;
    }
    osEPiWriteIo(D_800C4CF0_main, (u32)&D_800CCF90_main->put, start);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_isv", __checkHardware_isv);

INCLUDE_ASM("asm/nonmatchings/2.0L/os/initialize_isv", __osInitialize_isv);

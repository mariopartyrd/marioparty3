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
extern char *(*__printfunc)(char *dst, const char *src, unsigned int count);
extern u32 D_800D5568_main;
extern u16 D_800D6A24_main;
s32 __checkHardware_isv(void);
void func_80081A20_main(void);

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

extern u32 D_800D1F64_main;

s32 __checkHardware_isv(void) {
    OSPiHandle *hnd;
    u32 i = 0;
    u32 save[4];
    u32 data;

    hnd = osCartRomInit();
    D_800CCF90_main = NULL;
    D_800D1F64_main = 0;
    D_800D5568_main = 0x49533634;
    D_800D6A24_main = 0;
    for (; i < 4; i++) {
        osEPiReadIo(hnd, 0xB0000100 + i * 4, &save[i]);
    }
    osEPiWriteIo(hnd, 0xB000010C, data);
    data = 0x49533634;
    osEPiWriteIo(hnd, 0xB0000100, 0x49533634);
    for (i = 0; i < 0x20000; i++) {
        osEPiReadIo(hnd, 0xB000010C, &data);
        if (data == 0x49533634) {
            data = 0;
            osEPiWriteIo(hnd, 0xB0000100, 0);
            D_800D6A24_main |= 1;
            osEPiReadIo(hnd, 0xB0000104, (u32 *)&D_800CCF90_main);
            osEPiReadIo(hnd, 0xB0000108, &D_800D1F64_main);
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        osEPiWriteIo(hnd, 0xB0000100 + i * 4, save[i]);
    }
    osEPiReadIo(hnd, 0xBFF00000, &data);
    D_800D6A24_main |= (data == 0x49533634) ? 2 : 0;
    return D_800D6A24_main != 0;
}

typedef struct __osExceptionVector {
    /* 0x00 */ u32 inst1;
    /* 0x04 */ u32 inst2;
    /* 0x08 */ u32 inst3;
    /* 0x0C */ u32 inst4;
} __osExceptionVector;

extern __osExceptionVector D_800CD1A0_main;
extern __osExceptionVector __isExpJP;

void __osInitialize_isv(void) {
    void (*fn)(void);
    OSPiHandle *hnd;

    if (D_800D5568_main == 0x49533634 || __checkHardware_isv()) {
        if (D_800CCF90_main != NULL) {
            __printfunc = (char *(*)(char *, const char *, unsigned int))is_proutSyncPrintf;
            isPrintfInit();
        }
        if (D_800D6A24_main & 2) {
            hnd = osCartRomInit();
            D_800CD1A0_main = *(__osExceptionVector *)0x80000180;
            *(__osExceptionVector *)0x80000180 = __isExpJP;
            osWritebackDCache(&D_800CD1A0_main, 0x10);
            osInvalICache(&D_800CD1A0_main, 0x10);
            osWritebackDCache((void *)0x80000000, 0x190);
            osInvalICache((void *)0x80000000, 0x190);
            osEPiReadIo(hnd, 0xBFF00010, (u32 *)&fn);
            fn();
        }
        if (D_800D6A24_main & 2) {
            func_80081A20_main();
        }
    }
}

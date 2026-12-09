#include "common.h"

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
} ContRamReadFmt_;

extern u8 __osPfsPifRam[];
extern u8 D_800D1F58_main;
extern s32 D_800A3F90_main;
extern s32 D_800D55DC_main;
u8 __osContAddressCrc(u16 addr);
u8 __osContDataCrc(u8 *data);
s32 __osPfsGetStatus(OSMesgQueue *queue, int channel);
s32 __osSiRawStartDma(s32 direction, void *dramAddr);
void __osSiGetAccess(void);
void __osSiRelAccess(void);

s32 __osContRamRead(OSMesgQueue *mq, int channel, u16 address, u8 *buffer) {
    s32 ret;
    int i;
    u8 *ptr;
    int retry = 2;

    __osSiGetAccess();
    do {
        ptr = __osPfsPifRam;
        if (D_800D1F58_main != 2 || D_800A3F90_main != channel) {
            D_800D1F58_main = 2;
            D_800A3F90_main = channel;
            for (i = 0; i < channel; i++) {
                *ptr++ = 0;
            }
            D_800D55DC_main = 1;
            ((ContRamReadFmt_ *)ptr)->dummy = 0xFF;
            ((ContRamReadFmt_ *)ptr)->txsize = 3;
            ((ContRamReadFmt_ *)ptr)->rxsize = 0x21;
            ((ContRamReadFmt_ *)ptr)->cmd = 2;
            ((ContRamReadFmt_ *)ptr)->datacrc = 0xFF;
            ptr[sizeof(ContRamReadFmt_)] = 0xFE;
        } else {
            ptr += channel;
        }
        ((ContRamReadFmt_ *)ptr)->addrh = address >> 3;
        ((ContRamReadFmt_ *)ptr)->addrl = (u8)((address << 5) | __osContAddressCrc(address));
        __osSiRawStartDma(1, __osPfsPifRam);
        osRecvMesg(mq, NULL, OS_MESG_BLOCK);
        __osSiRawStartDma(0, __osPfsPifRam);
        osRecvMesg(mq, NULL, OS_MESG_BLOCK);
        ret = (((ContRamReadFmt_ *)ptr)->rxsize & 0xC0) >> 4;
        if (!ret) {
            if (__osContDataCrc(((ContRamReadFmt_ *)ptr)->data) != ((ContRamReadFmt_ *)ptr)->datacrc) {
                ret = __osPfsGetStatus(mq, channel);
                if (ret) {
                    break;
                }
                ret = 4;
            } else {
                bcopy(((ContRamReadFmt_ *)ptr)->data, buffer, 32);
            }
        } else {
            ret = 1;
        }
    } while ((ret == 4) && (retry-- >= 0));
    __osSiRelAccess();
    return ret;
}

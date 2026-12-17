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
} ContRamWriteFmt_;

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

s32 __osContRamWrite(OSMesgQueue *mq, int channel, u16 address, u8 *buffer, int force) {
    s32 ret = 0;
    int i;
    u8 *ptr;
    int retry = 2;
    u8 crc;

    if ((force != TRUE) && (address < 7) && (address != 0)) {
        return 0;
    }
    __osSiGetAccess();
    do {
        ptr = __osPfsPifRam;
        if (D_800D1F58_main != 3 || D_800A3F90_main != channel) {
            D_800D1F58_main = 3;
            D_800A3F90_main = channel;
            for (i = 0; i < channel; i++) {
                *ptr++ = 0;
            }
            D_800D55DC_main = 1;
            ((ContRamWriteFmt_ *)ptr)->dummy = 0xFF;
            ((ContRamWriteFmt_ *)ptr)->txsize = 0x23;
            ((ContRamWriteFmt_ *)ptr)->rxsize = 1;
            ((ContRamWriteFmt_ *)ptr)->cmd = 3;
            ((ContRamWriteFmt_ *)ptr)->datacrc = 0xFF;
            ptr[sizeof(ContRamWriteFmt_)] = 0xFE;
        } else {
            ptr += channel;
        }
        ((ContRamWriteFmt_ *)ptr)->addrh = address >> 3;
        ((ContRamWriteFmt_ *)ptr)->addrl = (u8)((address << 5) | __osContAddressCrc(address));
        bcopy(buffer, ((ContRamWriteFmt_ *)ptr)->data, 32);
        __osSiRawStartDma(1, __osPfsPifRam);
        crc = __osContDataCrc(buffer);
        osRecvMesg(mq, NULL, OS_MESG_BLOCK);
        __osSiRawStartDma(0, __osPfsPifRam);
        osRecvMesg(mq, NULL, OS_MESG_BLOCK);
        ret = (((ContRamWriteFmt_ *)ptr)->rxsize & 0xC0) >> 4;
        if (!ret) {
            if (crc != ((ContRamWriteFmt_ *)ptr)->datacrc) {
                if ((ret = __osPfsGetStatus(mq, channel))) {
                    break;
                } else {
                    ret = 4;
                }
            }
        } else {
            ret = 1;
        }
    } while ((ret == 4) && (retry-- >= 0));
    __osSiRelAccess();
    return ret;
}

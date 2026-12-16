#include "common.h"

typedef struct UnkSeqNode {
    /* 0x00 */ struct UnkSeqNode *next;
} UnkSeqNode;

typedef struct UnkSeqEvt {
    /* 0x00 */ UnkSeqNode node;
    /* 0x04 */ char unk04[0x10];
} UnkSeqEvt; // size: 0x14

typedef struct {
    /* 0x00 */ ALSeqPlayer *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ u8 *unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ char unk1A[6];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ char unk24[4];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ char unk2C[1];
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ char unk2E[1];
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ u8 unk31;
    /* 0x32 */ char unk32[2];
} UnkSeqEntry; // size: 0x34

typedef struct UnkSeqMsg {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ s32 unk04;
} UnkSeqMsg; // size: 0x8

typedef struct UnkSeqBankInfo {
    /* 0x00 */ s32 romAddr;
    /* 0x04 */ s32 size;
    /* 0x08 */ u8 *table;
    /* 0x0C */ char unk0C[4];
} UnkSeqBankInfo; // size: 0x10

typedef struct UnkSeqBank {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ char unk4[4];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
} UnkSeqBank; // size: 0x10

typedef struct {
    /* 0x00 */ UnkSeqEntry *unk00;
    /* 0x04 */ UnkSeqBank *unk04;
    /* 0x08 */ UnkSeqBankInfo *unk08;
    /* 0x0C */ struct UnkSeqEvt *unk0C;
    /* 0x10 */ UnkSeqNode *unk10; // free list
    /* 0x14 */ union {
        s32 word;
        struct {
            s16 unk14;
            s16 unk16;
        } half;
    } unk14;
    /* 0x18 */ s8 unk18;
    /* 0x19 */ s8 unk19;
    /* 0x1A */ s8 unk1A;
    /* 0x1B */ s8 unk1B;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ UnkSeqMsg unk20[64];
} UnkSeq;

extern UnkSeq *D_800A97B8_main;
extern str800D5298 D_800A9740_main;
extern s32 D_800A9730_main;
extern OSMesgQueue D_800A9718_main;
extern OSPiHandle *D_800A97A8_main;
extern OSMesg D_800A9650_main[];
extern u8 D_800CB8AC_main;
typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ u16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s8 unk24;
    /* 0x25 */ s8 unk25;
    /* 0x26 */ s16 unk26;
} UnkAudioConfig;
extern s32 D_800A975C_main;
typedef struct UnkSeqPlayParams {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s32 slot;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} UnkSeqPlayParams;
s32 func_8000332C_main(s32, UnkSeqPlayParams *);
typedef struct {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
} UnkAudioGroupEntry;

typedef struct {
    /* 0x00 */ s8 count;
    /* 0x01 */ char unk01[0xB];
    /* 0x0C */ UnkAudioGroupEntry entries[1];
} UnkAudioGroup;
typedef struct {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
} UnkAudioTblHeader;
void func_80006FC4_main(void);
void func_80002528_main(void);
void func_8000870C_main(str800D5298 *);
str800D5298 *func_80000E9C_main(void);
void func_800025C0_main(void);
void func_80007058_main(void);
void func_8006CFD0_main(ALSeqPlayer *);
void func_8006D370_main(void);
s32 func_8006D3A0_main(void);
s32 func_8000086C_main(str800D5298 *);
void *func_80077290_main(s32, s32, void *, s32, s32);
s32 func_80001134_main(s32 arg0, s32 arg1);
void func_80002300_main(s32, s32, s32);

typedef struct {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
} UnkAudioPlayParams;

s32 func_80007080_main(s32, UnkAudioPlayParams *);
void func_800076B8_main(s32 arg0, s32 slot, u8 arg2, UnkAudioPlayParams *params);

void func_80000540_main(UnkAudioConfig *cfg, s32 base) {
    str800D5298 *p = &D_800A9740_main;

    if (!(p->unk0 & 0x10)) {
        D_800A975C_main = cfg->unk14;
    }
    if (!(p->unk0 & 0x20)) {
        p->unks1C24[1] = cfg->unk16;
    }
    if (!(p->unk0 & 0x40)) {
        p->unks1C24[2] = cfg->unk18;
    }
    if (!(p->unk0 & 0x80)) {
        p->unk28 = cfg->unk1A;
    }
    if (!(p->unk0 & 0x200)) {
        p->unks3040[0] = cfg->unk20;
    }
    if (!(p->unk0 & 0x400)) {
        p->unks3040[1] = cfg->unk24;
    }
    if (!(p->unk0 & 0x800)) {
        p->unks3040[2] = cfg->unk22;
    }
    if (!(p->unk0 & 0x1000)) {
        p->unks3040[3] = cfg->unk25;
    }
    if (!(p->unk0 & 0x8000)) {
        p->unks4858[0] = cfg->unk26;
    }
    if (!(p->unk0 & 0x100)) {
        p->unk2C = 0;
        if (cfg->unk1C != 0) {
            p->unk2C = base + cfg->unk1C;
        }
    }
}

extern s16 D_800A97B0_main;
extern s16 D_800A97B4_main;
void *func_800010B8_main(s32 arg0);
void func_80000FE4_main(s32 arg0, s32 arg1, s32 arg2, s32 chunk);

s32 func_80000650_main(void) {
    str800D5298 *p = &D_800A9740_main;
    s32 *buf = (s32 *)D_800A9740_main.unk6C;
    s32 src;
    s32 tmp;
    s32 size;
    s32 n;

    D_800A9740_main.unk70 = D_800A9740_main.unk74 = 0;
    p->unk4 &= ~3;
    if (p->unk10 != NULL) {
        func_80000FE4_main((s32)buf, (s32)p->unk10, 0x10, 0);
        if (buf[0] == 0x46584430) {
            p->unk70 = ((u16 *)buf)[3];
        }
    }
    if (p->unk0 & 0x100) {
        if (p->unk2C != 0) {
            p->unk4 |= 3;
            return 0;
        }
    } else if (p->unk2C != 0) {
        src = p->unk2C;
        p->unk4 |= 1;
        goto load;
    }
    if (D_800A97B0_main == 0 || p->unk28 == 0) {
        return 0;
    }
    if (D_800A97B0_main < (n = p->unk28)) {
        func_80001134_main(0, 0x20);
        return 1;
    }
    src = (s32)((u8 *)p->unk10 + ((n - 1) * 0x208 + 0x10));
    p->unk4 |= 2;
load:
    func_80000FE4_main((s32)buf, src, 4, 0);
    D_800A97B4_main = buf[0] >> 16;
    buf[0] = ((u8 *)buf)[3];
    tmp = buf[0] << 5;
    size = tmp | 8;
    if ((p->unk2C = (s32)func_800010B8_main(size)) == 0) {
        return 2;
    }
    func_80000FE4_main(p->unk2C, src, size, 0);
    ((s32 *)p->unk2C)[0] = ((u8 *)p->unk2C)[3];
    return 0;
}


void func_800007FC_main(str800D5298 *arg0) {
    osCreateMesgQueue(&D_800A9718_main, D_800A9650_main, 0x32);
    bzero(&D_800A9740_main, 0x6C);
    D_800A9740_main.unk40 = 1;
    D_800A9740_main.unk44 = 60;
    D_800CB8AC_main = 0;
    func_8000086C_main(arg0);
}

typedef struct {
    /* 0x00 */ u32 flags;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
    /* 0x68 */ OSPiHandle *unk68;
} UnkAudioSetup;

typedef struct {
    /* 0x00 */ s32 magic;
    /* 0x04 */ s32 count;
    /* 0x08 */ char unk08[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char unk14[0x14];
    /* 0x28 */ s8 unk28;
} UnkBfHeader;

extern UnkBfHeader *D_800A97AC_main;
void *func_800010B8_main(s32 arg0);
s32 func_80001E10_main(void *arg0, ALHeap *heap, s32 count, s32 arg3);
s32 func_80006A8C_main(void *arg0, void *heap, s32 count, s8 arg3);
s32 func_80000650_main(void);
s32 func_80008320_main(void *config, ALHeap *heap);
void func_80008678_main(str800D5298 *arg0);
void func_80077250_main(void *heap, void *base, s32 len);

s32 func_8000086C_main(str800D5298 *arg0) {
    UnkAudioSetup *cfg = (UnkAudioSetup *)arg0;
    s32 mbfCount = 0;
    s32 sbfCount = 0;
    UnkAudioSetup *p = (UnkAudioSetup *)&D_800A9740_main;
    UnkBfHeader *buf;
    s32 mbfArg;
    s32 sbfArg;
    s32 ret;
    s32 tmp;

    if ((s32)cfg->flags < 0) {
        p->flags = 0;
        cfg->flags &= 0x7FFFFFFF;
    }
    if (cfg->flags & 0x40000000) {
        p->flags &= ~0x184;
        cfg->flags &= ~0x40000000;
    }
    if (cfg->flags & 8) {
        p->unk14 = cfg->unk14;
        p->unk18 = cfg->unk18;
    }
    if (p->unk14 == 0 || p->unk18 == 0) {
        return 1;
    }
    func_80077250_main(&D_800A9730_main, (void *)p->unk14, p->unk18);
    if (cfg->flags & 0x800000) {
        p->unk68 = cfg->unk68;
    } else if (!(p->flags & 0x800000)) {
        p->unk68 = osCartRomInit();
    }
    buf = func_800010B8_main(0x40);
    D_800A97AC_main = buf;
    if (buf == NULL) {
        return 2;
    }
    if (cfg->flags & 1) {
        if ((p->unk08 = cfg->unk08) != 0) {
            p->flags = 0;
        }
    }
    if (cfg->flags & 2) {
        p->unk0C = cfg->unk0C;
        if (!(cfg->flags & 1)) {
            if (p->unk0C != 0) {
                p->flags = 0;
            }
        }
    }
    if (p->unk08 == 0 && p->unk0C == 0) {
        return 3;
    }
    if (p->unk0C != 0) {
        func_80000FE4_main((s32)buf, p->unk0C, 0x40, 0);
        if (buf->magic == 0x53424630) {
            if (p->unk08 == 0) {
                func_80000540_main((UnkAudioConfig *)buf, p->unk0C);
            }
            if (!(p->flags & 0x40000)) {
                p->unk54 = buf->unk10;
            }
            if (!(p->flags & 0x80000)) {
                p->unk58 = buf->unk12;
            }
            sbfArg = buf->unk28;
            sbfCount = buf->count;
        }
    }
    if (p->unk08 != 0) {
        func_80000FE4_main((s32)buf, p->unk08, 0x40, 0);
        if (buf->magic == 0x4D424630) {
            func_80000540_main((UnkAudioConfig *)buf, p->unk08);
            if (!(p->flags & 0x10000)) {
                p->unk4C = buf->unk10;
            }
            if (!(p->flags & 0x20000)) {
                p->unk50 = buf->unk12;
            }
            mbfArg = buf->unk28;
            mbfCount = buf->count;
        }
    }
    if (cfg->flags & 4) {
        p->unk10 = cfg->unk10;
    }
    if (cfg->flags & 0x10) {
        p->unk1C = cfg->unk1C;
    }
    if (cfg->flags & 0x20) {
        p->unk20 = cfg->unk20;
    }
    if (cfg->flags & 0x40) {
        p->unk24 = cfg->unk24;
    }
    if (cfg->flags & 0x80) {
        p->unk28 = cfg->unk28;
    }
    if (cfg->flags & 0x100) {
        p->unk2C = cfg->unk2C;
    }
    if (cfg->flags & 0x200) {
        p->unk30 = cfg->unk30;
    }
    if (cfg->flags & 0x400) {
        p->unk34 = cfg->unk34;
    }
    if (cfg->flags & 0x800) {
        p->unk38 = cfg->unk38;
    }
    if (cfg->flags & 0x1000) {
        p->unk3C = cfg->unk3C;
    }
    if (cfg->flags & 0x2000) {
        p->unk40 = cfg->unk40;
    }
    if (cfg->flags & 0x4000) {
        p->unk44 = cfg->unk44;
    }
    if (cfg->flags & 0x8000) {
        p->unk48 = cfg->unk48;
    }
    if (cfg->flags & 0x10000) {
        p->unk4C = cfg->unk4C;
    }
    if (cfg->flags & 0x20000) {
        p->unk50 = cfg->unk50;
    }
    if (cfg->flags & 0x40000) {
        p->unk54 = cfg->unk54;
    }
    if (cfg->flags & 0x80000) {
        p->unk58 = cfg->unk58;
    }
    if (cfg->flags & 0x100000) {
        p->unk5C = cfg->unk5C;
    }
    if (cfg->flags & 0x200000) {
        p->unk60 = cfg->unk60;
    }
    if (cfg->flags & 0x400000) {
        p->unk64 = cfg->unk64;
    }
    p->flags |= cfg->flags;
    if ((cfg->flags & 0x100) && cfg->unk2C == 0) {
        p->flags &= ~0x100;
    }
    if ((ret = func_80000650_main()) != 0) {
        return ret + 100;
    }
    if ((ret = func_80008320_main(p, (ALHeap *)&D_800A9730_main)) != 0) {
        return ret + 200;
    }
    if ((ret = func_80001E10_main(&D_800A9740_main, (ALHeap *)&D_800A9730_main, mbfCount, mbfArg)) != 0) {
        return ret + 300;
    }
    if ((ret = func_80006A8C_main(&D_800A9740_main, &D_800A9730_main, sbfCount, sbfArg)) != 0) {
        return ret + 400;
    }
    func_80001134_main(100, 0);
    func_80008678_main((str800D5298 *)p);
    return 0;
}


typedef struct {
    /* 0x00 */ s8 cmdType;   // cmdType
    /* 0x01 */ s8 voiceSlot; // voiceSlot
    /* 0x04 */ union {
        s32 i;
        f32 f;
    } cmdArg;
} AudioCmd; // size: 0x8

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
} UnkAudioLink;

typedef struct {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s8 unk1A;
    /* 0x1B */ s8 unk1B;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ s8 unk1D;
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ UnkAudioLink unk20[16];
    /* 0xA0 */ char unkA0[4];
    /* 0xA4 */ f32 unkA4;
    /* 0xA8 */ f32 unkA8;
    /* 0xAC */ char unkAC[0x50];
} UnkAudioEntry; // size: 0xFC

typedef struct {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ UnkAudioEntry *unk08;
    /* 0x0C */ u8 **unk0C;
    /* 0x10 */ s32 *unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20; // fade step
    /* 0x24 */ s32 unk24; // fade frames (>0 out, <0 in)
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ s8 unk2E;
    /* 0x2F */ s8 unk2F;
    /* 0x30 */ s8 unk30;
    /* 0x31 */ s8 unk31; // fade volume
    /* 0x32 */ s8 unk32;
    /* 0x33 */ char unk33[1];
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s32 unk38;           // write index (wraps at 0x80)
    /* 0x3C */ AudioCmd cmds[0x80]; // ring buffer of commands
    /* 0x43C */ f32 unk43C;
    /* 0x440 */ f32 unk440;
    /* 0x444 */ f32 unk444;
    /* 0x448 */ f32 unk448;
    /* 0x44C */ s16 unk44C;
    /* 0x44E */ s16 unk44E;
    /* 0x450 */ f32 unk450;
    /* 0x454 */ f32 unk454;
} UnkAudio;

extern UnkAudio *D_800A97BC_main;
UnkAudio *func_8000704C_main(void);
UnkSeq *func_800025B4_main(void);

s32 func_80000DF0_main(void) {
    UnkSeq *seq = func_800025B4_main();
    UnkAudio *audio;

    if (seq != NULL && seq->unk19 != 0) {
        return 1;
    }
    audio = func_8000704C_main();
    if (audio != NULL) {
        if (audio->unk18 != 0) {
            return 1;
        }
        func_80006FC4_main();
    }
    if (seq != NULL) {
        func_80002528_main();
    }
    func_8000870C_main(func_80000E9C_main());
    if (seq != NULL) {
        func_800025C0_main();
    }
    if (audio != NULL) {
        func_80007058_main();
    }
    return 0;
}

str800D5298 *func_80000E9C_main(void) {
    return &D_800A9740_main;
}

void func_80000EA8_main(str800D5298 *arg0) {
    bcopy(func_80000E9C_main(), arg0, 0x6C);
}

s16 func_80000EDC_main(void) {
    return func_80000E9C_main()->unk70;
}

s32 func_80000EFC_main(void) {
    return 0x660104;
}

s32 func_80000F08_main(s32 arg0) {
    return 0;
}

s16 func_80000F10_main(void) {
    return func_80000E9C_main()->unk72;
}

void func_80000F30_main(u32 arg0) {
    UnkAudio *audio;
    s32 i;

    D_800CB8AC_main = arg0 & 1;
    audio = func_8000704C_main();
    if (audio != NULL) {
        for (i = 0; i < audio->unk14; i++) {
            if (audio->unk08[i].unk00 & 3) {
                audio->unk08[i].unk00 |= 0x20;
            } else {
                audio->unk08[i].unk00 |= 0x8000;
            }
        }
    }
}

s16 func_80000FC4_main(void) {
    return func_80000E9C_main()->unk74;
}

void func_80000FE4_main(s32 arg0, s32 arg1, s32 arg2, s32 chunk) {
    OSIoMesg mb;
    s32 n;
    s32 dev = arg1;
    s32 dram = arg0;
    s32 size = arg2;

    if (chunk == 0) {
        chunk = size;
    }
    chunk += chunk & 1;
    while (size != 0) {
        n = size;
        if (chunk < size) {
            n = chunk;
        }
        mb.hdr.pri = OS_MESG_PRI_NORMAL;
        mb.hdr.retQueue = &D_800A9718_main;
        mb.dramAddr = (void *)dram;
        mb.devAddr = dev;
        mb.size = n;
        osInvalDCache((void *)dram, n);
        osEPiStartDma(D_800A97A8_main, &mb, OS_READ);
        osRecvMesg(&D_800A9718_main, NULL, OS_MESG_BLOCK);
        dev += n;
        size -= n;
        dram += n;
    }
}

void *func_800010B8_main(s32 arg0) {
    void *p = func_80077290_main(0, 0, &D_800A9730_main, 1, arg0);

    if (p == NULL) {
        func_80001134_main(0, 1);
    }
    return p;
}

void func_8000110C_main(s16 arg0) {
    func_80000E9C_main()->unk72 = arg0;
}

s32 func_80001134_main(s32 arg0, s32 arg1) {
    return 0;
}

s16 func_8000113C_main(s32 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    return (arg0 << 8) | 0xFF;
}

void func_80001160_main(UnkSeqEntry *arg0, s8 bank, s32 arg2) {
    UnkSeqBankInfo *info;
    UnkSeqEntry *entry;
    s32 i;

    if (arg0->unk2D != bank) {
        info = &D_800A97B8_main->unk08[bank];
        for (i = 0; i < D_800A97B8_main->unk18; i++) {
            entry = &D_800A97B8_main->unk00[i];
            if (entry->unk2D == bank) {
                bcopy(entry->unk08, arg0->unk08, info->size);
                arg0->unk2D = bank;
                return;
            }
        }
        func_80000FE4_main((s32)arg0->unk08, info->romAddr, info->size, arg2);
        alBnkfNew((ALBankFile *)arg0->unk08, info->table);
        arg0->unk2D = bank;
    }
}

typedef struct UnkStruct_8000124C {
    /* 0x00 */ ALSeqPlayer *seqp;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ char unk8[4];
    /* 0x0C */ ALSeq *seq;
    /* 0x10 */ char unk10[8];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
} UnkStruct_8000124C;

void func_80000FE4_main(s32, s32, s32, s32);
void func_8006E030_main(ALSeq *, s32);

void func_8000124C_main(UnkStruct_8000124C *arg0) {
    UnkSeqBank *bank;

    if (arg0->unk18 != arg0->unk1A) {
        arg0->unk18 = arg0->unk1A;
        bank = &D_800A97B8_main->unk04[arg0->unk1A];
        func_80000FE4_main(arg0->unk4, bank->unk8, bank->unkC, 0x4000);
    }
    func_8006E030_main(arg0->seq, arg0->unk4);
    alSeqpSetSeq(arg0->seqp, arg0->seq);
}

typedef struct {
    /* 0x00 */ char unk00[0x2C];
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ s8 unk2D;
    /* 0x2E */ s8 unk2E;
    /* 0x2F */ s8 unk2F;
} UnkStruct_800012C4;

s32 func_800012C4_main(UnkStruct_800012C4 *arg0) {
    return D_800A97B8_main->unk1B * arg0->unk2F * arg0->unk2E * arg0->unk2C / 2048383 * D_800A97B8_main->unk1A / 127;
}

typedef struct UnkStruct_80001348 {
    /* 0x00 */ ALSeqPlayer *seqp;
    /* 0x04 */ char unk04[0x10];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[8];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s8 unk2C;
} UnkStruct_80001348;

void func_80001348_main(UnkStruct_80001348 *arg0, s32 arg1) {
    s32 flags = arg0->unk14;

    if (!(flags & 0x40)) {
        arg0->unk14 = flags & ~8;
        if (!(flags & 1)) {
            if (arg1 != 0 && arg0->unk28 <= 0) {
                arg0->unk28 = (arg1 > 0) ? -arg1 : -1;
                arg0->unk24 = 0x7F000000 / -arg0->unk28;
                arg0->unk2C = 0;
                alSeqpSetVol(arg0->seqp, 0);
            }
            arg0->unk14 |= 0x10;
        }
    }
}

typedef struct UnkSeqTrack1408 {
    /* 0x00 */ ALSeqPlayer *seqp;
    /* 0x04 */ char unk04[0x10];
    /* 0x14 */ s32 flags;
    /* 0x18 */ char unk18[2];
    /* 0x1A */ s16 bank;
    /* 0x1C */ char unk1C[4];
    /* 0x20 */ s32 state;
    /* 0x24 */ s32 fadeStep;
    /* 0x28 */ s32 fadeTimer;
    /* 0x2C */ s8 fadeVol;
    /* 0x2D */ char unk2D[2];
    /* 0x2F */ s8 vol;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ u8 unk31;
    /* 0x32 */ s8 unk32;
} UnkSeqTrack1408; // size: 0x34

typedef struct UnkSeqCmd1408 {
    /* 0x00 */ s8 type;
    /* 0x01 */ s8 slot;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ union {
        s32 i;
        struct {
            s16 hi;
            s16 lo;
        } s;
        struct {
            u8 b0;
            u8 b1;
            u8 b2;
            u8 b3;
        } b;
    } arg;
} UnkSeqCmd1408; // size: 0x8

void func_80001408_main(void) {
    UnkSeqCmd1408 *msg;
    UnkSeqTrack1408 *e;
    s32 i;
    s32 n;

    for (n = 0; n < D_800A97B8_main->unk1E; n++) {
        msg = (UnkSeqCmd1408 *)&D_800A97B8_main->unk20[n];
        e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[msg->slot];
        switch (msg->type) {
            case 0:
                e->flags |= 2;
                break;
            case 1:
                e->flags = (e->flags & ~0x18) | 1;
                e->bank = msg->arg.s.lo;
                e->unk32 = 0;
                break;
            case 2:
                e->vol = msg->arg.b.b3;
                if (e->flags & 3) {
                    e->flags |= 4;
                } else {
                    alSeqpSetVol(e->seqp, func_8000113C_main(func_800012C4_main((UnkStruct_800012C4 *)e)));
                }
                break;
            case 3:
                for (i = 0; i < D_800A97B8_main->unk18; i++) {
                    e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[i];
                    e->vol = msg->arg.b.b3;
                    if (e->flags & 3) {
                        e->flags |= 4;
                    } else {
                        alSeqpSetVol(e->seqp, func_8000113C_main(func_800012C4_main((UnkStruct_800012C4 *)e)));
                    }
                }
                break;
            case 4:
                D_800A97B8_main->unk1A = msg->arg.b.b3;
                for (i = 0; i < D_800A97B8_main->unk18; i++) {
                    e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[i];
                    e->fadeTimer = 0;
                    e->fadeVol = 0x7F;
                    alSeqpSetVol(e->seqp, func_8000113C_main(func_800012C4_main((UnkStruct_800012C4 *)e)));
                }
                break;
            case 6:
                if (!(e->flags & 1)) {
                    alSeqpStop(e->seqp);
                    e->state = 1;
                }
                e->flags = 0;
                break;
            case 7:
                for (i = 0; i < D_800A97B8_main->unk18; i++) {
                    e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[i];
                    if (!(e->flags & 1)) {
                        alSeqpStop(e->seqp);
                        e->state = 1;
                    }
                    e->flags = 0;
                }
                break;
            case 8:
                e->fadeTimer = (msg->arg.i > 0) ? msg->arg.i : 1;
                e->fadeStep = 0x7F000000 / e->fadeTimer;
                e->fadeVol = 0x7F;
                break;
            case 9:
                for (i = 0; i < D_800A97B8_main->unk18; i++) {
                    e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[i];
                    if (e->state >= 3) {
                        e->fadeTimer = (msg->arg.i > 0) ? msg->arg.i : 1;
                        e->fadeStep = 0x7F000000 / e->fadeTimer;
                        e->fadeVol = 0x7F;
                    }
                }
                break;
            case 10:
                if (!(e->flags & 1)) {
                    alSeqpStop(e->seqp);
                }
                e->flags = (e->flags | 8) & ~0x10;
                break;
            case 11:
                for (i = 0; i < D_800A97B8_main->unk18; i++) {
                    e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[i];
                    if (!(e->flags & 1)) {
                        alSeqpStop(e->seqp);
                    }
                    e->flags = (e->flags | 8) & ~0x10;
                }
                break;
            case 12:
                func_80001348_main((UnkStruct_80001348 *)e, msg->arg.i);
                break;
            case 13:
                for (i = 0; i < D_800A97B8_main->unk18; i++) {
                    e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[i];
                    if (e->flags & 8) {
                        func_80001348_main((UnkStruct_80001348 *)e, msg->arg.i);
                    }
                }
                break;
            case 14:
                if (msg->arg.i != 0) {
                    e->fadeTimer = (msg->arg.i > 0) ? -msg->arg.i : -1;
                    e->fadeStep = 0x7F000000 / -e->fadeTimer;
                    e->fadeVol = 0;
                    if (e->flags & 3) {
                        e->flags |= 0x20;
                    } else {
                        alSeqpSetVol(e->seqp, 0);
                    }
                }
                break;
            case 15:
                e->flags = (e->flags & ~0x18) | 1;
                e->bank = msg->arg.s.lo;
                e->unk32 = 1;
                for (i = 0; i < D_800A97B8_main->unk18; i++) {
                    if (i != msg->slot) {
                        e = (UnkSeqTrack1408 *)&D_800A97B8_main->unk00[i];
                        if (e->state >= 2) {
                            if (e->state == 4) {
                                alSeqpStop(e->seqp);
                            }
                            e->flags = (e->flags | 8) & ~0x10;
                            e->fadeTimer = 0;
                            e->unk30 = msg->slot;
                            e->unk31 = D_800A97B8_main->unk04[e->bank].unk4[0];
                            e->flags |= 0x40;
                        }
                    }
                }
                break;
        }
    }
    D_800A97B8_main->unk1E = 0;
}


typedef struct UnkStruct_80001ADC {
    /* 0x00 */ ALCSPlayer *seqp;
    /* 0x04 */ char unk04[0x18];
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 unk20;
} UnkStruct_80001ADC;

void func_80001ADC_main(UnkStruct_80001ADC *arg0) {
    s32 state = alCSPGetState(arg0->seqp);

    arg0->state = state;
    switch (state) {
        case 1:
            if (arg0->unk20 != 1) {
                arg0->unk20 = 4;
            }
            break;
        case 2:
            arg0->unk20 = 1;
            break;
        default:
            arg0->unk20 = 0;
            break;
    }
}

typedef struct {
    /* 0x00 */ ALSeqPlayer *seqp;
    /* 0x04 */ char unk04[0x10];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} UnkStruct_80001B44;

void func_80001B44_main(UnkStruct_80001B44 *arg0) {
    if (arg0->unk1C < 3) {
        if (arg0->unk1C > 0) {
            if (arg0->unk14 & 0x10) {
                arg0->unk20 = 4;
            }
            if (arg0->unk14 & 8) {
                arg0->unk20 = 2;
            }
            return;
        }
    }
    if (arg0->unk14 & 8) {
        arg0->unk20 = 2;
    }
    if (arg0->unk14 & 0x10) {
        alSeqpPlay(arg0->seqp);
        arg0->unk14 &= ~0x10;
        arg0->unk20 = 4;
    }
}

typedef struct UnkStruct_80001BEC {
    /* 0x00 */ ALSeqPlayer *seqp;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ ALBankFile *bankFile;
    /* 0x0C */ char unk0C[8];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[2];
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ char unk24[4];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s8 unk2C;
    /* 0x2D */ char unk2D[1];
    /* 0x2E */ s8 unk2E;
    /* 0x2F */ s8 unk2F;
} UnkStruct_80001BEC;

void func_80001BEC_main(UnkStruct_80001BEC *arg0) {
    UnkSeqBank *bank;
    s32 vol;
    s32 flags;

    if (arg0->unk14 & 1) {
        arg0->unk20 = 3;
        if (arg0->unk1C == 1) {
            alSeqpStop(arg0->seqp);
        } else if (arg0->unk1C != 2) {
            bank = &D_800A97B8_main->unk04[arg0->unk1A];
            func_80001160_main((UnkSeqEntry *)arg0, bank->unk3, 0x4000);
            alSeqpSetBank(arg0->seqp, arg0->bankFile->bankArray[bank->unk2]);
            func_8000124C_main((UnkStruct_8000124C *)arg0);
            arg0->unk2E = bank->unk1;
            if (!(arg0->unk14 & 4)) {
                arg0->unk2F = 0x7F;
            }
            if (!(arg0->unk14 & 0x20)) {
                arg0->unk2C = 0x7F;
                arg0->unk28 = 0;
                vol = func_800012C4_main((UnkStruct_800012C4 *)arg0);
            } else {
                vol = 0;
            }
            alSeqpSetVol(arg0->seqp, func_8000113C_main(vol));
            flags = arg0->unk14;
            arg0->unk14 = flags & ~0x67;
            if (!(flags & 8)) {
                alSeqpPlay(arg0->seqp);
                arg0->unk20 = 4;
            }
        }
    }
}

void func_80001D20_main(UnkStruct_80001348 *arg0) {
    s32 vol;

    if (arg0->unk28 > 0) {
        arg0->unk28--;
        if (arg0->unk28 != 0) {
            vol = (arg0->unk24 * arg0->unk28) >> 24;
            if (vol != arg0->unk2C) {
                arg0->unk2C = vol;
                alSeqpSetVol(arg0->seqp, func_8000113C_main(func_800012C4_main((UnkStruct_800012C4 *)arg0)));
            }
        } else {
            alSeqpStop(arg0->seqp);
            arg0->unk20 = 1;
        }
    }
    if (arg0->unk28 < 0) {
        arg0->unk28++;
        if (arg0->unk28 != 0) {
            vol = 0x7F - ((-arg0->unk28 * arg0->unk24) >> 24);
        } else {
            vol = 0x7F;
        }
        if (vol != arg0->unk2C) {
            arg0->unk2C = vol;
            alSeqpSetVol(arg0->seqp, func_8000113C_main(func_800012C4_main((UnkStruct_800012C4 *)arg0)));
        }
    }
}

typedef struct UnkSeqInitCfg {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0x40];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} UnkSeqInitCfg;

void func_8006BDF0_main(ALSeqPlayer *seqp, ALSeqpConfig *config);
ALMicroTime func_800025CC_main(void **oscState, f32 *initVal, u8 type, u8 rate, u8 depth, u8 delay);
ALMicroTime func_80002A28_main(void *oscState, f32 *updateVal);
void func_800032B4_main(UnkSeqNode *node);

s32 func_80001E10_main(void *arg0, ALHeap *heap, s32 count, s32 arg3) {
    UnkSeqInitCfg *cfg = arg0;
    s32 rom;
    s32 sizes[5];
    ALSeqpConfig config;
    UnkSeqEntry *e;
    UnkSeqBank *b;
    UnkSeqBankInfo *info;
    UnkSeqNode *node;
    u8 *buf;
    s32 i;
    s32 nbanks;
    s32 nslots;
    s32 maxSize;
    s32 tmp;

    if (count == 0) {
        D_800A97B8_main = NULL;
        return 0;
    }
    D_800A97B8_main = func_800010B8_main(sizeof(UnkSeq));
    if (D_800A97B8_main == NULL) {
        return 1;
    }
    bzero(sizes, sizeof(sizes));
    tmp = count * sizeof(UnkSeqBank);
    D_800A97B8_main->unk04 = func_800010B8_main(tmp);
    if (D_800A97B8_main->unk04 == NULL) {
        return 2;
    }
    rom = cfg->unk08 + 0x40;
    func_80000FE4_main((s32)D_800A97B8_main->unk04, rom, tmp, 0);
    nbanks = 0;
    nslots = 0;
    for (i = 0; i < count; i++) {
        b = &D_800A97B8_main->unk04[i];
        if (b->unk8 != 0 && b->unkC != 0) {
            b->unk8 += cfg->unk08;
            tmp = b->unk0 & 0xF;
            if (nslots < tmp) {
                nslots = tmp;
            }
            if (sizes[tmp] < b->unkC) {
                sizes[tmp] = b->unkC;
            }
            if (nbanks < b->unk3) {
                nbanks = b->unk3;
            }
        }
    }
    nbanks++;
    nslots++;
    tmp = nbanks * sizeof(UnkSeqBankInfo);
    D_800A97B8_main->unk08 = func_800010B8_main(tmp);
    if (D_800A97B8_main->unk08 == NULL) {
        return 3;
    }
    rom = cfg->unk08 + 0x40 + count * sizeof(UnkSeqBank);
    func_80000FE4_main((s32)D_800A97B8_main->unk08, rom, tmp, 0);
    maxSize = 0;
    for (i = 0; i < nbanks; i++) {
        info = &D_800A97B8_main->unk08[i];
        info->romAddr += cfg->unk08;
        info->table += cfg->unk08;
        if (maxSize < info->size) {
            maxSize = info->size;
        }
    }
    if (nbanks == 1) {
        buf = func_800010B8_main(maxSize);
        if (buf == NULL) {
            return 4;
        }
        func_80000FE4_main((s32)buf, info->romAddr, info->size, 0);
        alBnkfNew((ALBankFile *)buf, info->table);
    } else {
        buf = NULL;
    }
    config.maxVoices = cfg->unk4C;
    config.maxEvents = cfg->unk50;
    config.maxChannels = 16;
    config.debugFlags = 0;
    config.heap = heap;
    config.initOsc = func_800025CC_main;
    config.updateOsc = func_80002A28_main;
    config.stopOsc = func_800032B4_main;
    D_800A97B8_main->unk00 = func_800010B8_main(nslots * sizeof(UnkSeqEntry));
    if (D_800A97B8_main->unk00 == NULL) {
        return 5;
    }
    for (i = 0; i < nslots; i++) {
        e = &D_800A97B8_main->unk00[i];
        e->unk14 = 0;
        e->unk20 = 0;
        e->unk28 = 0;
        e->unk18 = -1;
        e->unk00 = func_800010B8_main(0x7C);
        if (e->unk00 == NULL) {
            return 6;
        }
        func_8006BDF0_main(e->unk00, &config);
        e->unk0C = func_800010B8_main(0xF8);
        if (e->unk0C == NULL) {
            return 7;
        }
        if (sizes[i] & 1) {
            sizes[i]++;
        }
        e->unk04 = func_800010B8_main(sizes[i]);
        if (e->unk04 == NULL) {
            return 8;
        }
        e->unk10 = sizes[i];
        if (buf != NULL) {
            e->unk08 = buf;
            e->unk2D = 0;
        } else {
            e->unk08 = func_800010B8_main(maxSize);
            if (e->unk08 == NULL) {
                return 9;
            }
            e->unk2D = -1;
            D_800A97B8_main->unk18 = i;
            func_80001160_main(e, 0, 0);
        }
    }
    tmp = nslots * cfg->unk4C;
    D_800A97B8_main->unk0C = func_800010B8_main(tmp * sizeof(UnkSeqEvt));
    if (D_800A97B8_main->unk0C == NULL) {
        return 10;
    }
    node = D_800A97B8_main->unk10 = (UnkSeqNode *)D_800A97B8_main->unk0C;
    tmp--;
    for (i = 0; i < tmp; i++) {
        node->next = (UnkSeqNode *)&D_800A97B8_main->unk0C[i + 1];
        node = node->next;
    }
    node->next = NULL;
    D_800A97B8_main->unk18 = nslots;
    D_800A97B8_main->unk1C = count;
    D_800A97B8_main->unk1B = arg3;
    D_800A97B8_main->unk1A = 0x7F;
    D_800A97B8_main->unk1E = 0;
    D_800A97B8_main->unk14.half.unk14 = 0;
    D_800A97B8_main->unk14.half.unk16 = 0;
    return 0;
}

void func_80002300_main(s32 arg0, s32 arg1, s32 arg2) {
    s32 mask = osSetIntMask(1);
    UnkSeqMsg *msg = &D_800A97B8_main->unk20[D_800A97B8_main->unk1E];

    msg->unk00 = arg1;
    msg->unk01 = arg0;
    msg->unk04 = arg2;
    if (++D_800A97B8_main->unk1E >= 64) {
        func_80001134_main(0, 0x100);
        D_800A97B8_main->unk1E = 0;
    }
    osSetIntMask(mask);
}

void func_80001408_main(void);

void func_800023B4_main(void) {
    UnkSeqEntry *e;
    s32 i;

    if (D_800A97B8_main != NULL && D_800A97B8_main->unk14.word == 0) {
        D_800A97B8_main->unk14.half.unk16 = 1;
        func_80001408_main();
        D_800A97B8_main->unk19 = 0;
        for (i = 0; i < D_800A97B8_main->unk18; i++) {
            e = &D_800A97B8_main->unk00[i];
            func_80001ADC_main((UnkStruct_80001ADC *)e);
            func_80001BEC_main((UnkStruct_80001BEC *)e);
            func_80001B44_main((UnkStruct_80001B44 *)e);
            if ((e->unk14 & 0x40) && D_800A97B8_main->unk00[e->unk30].unk20 < 2) {
                e->unk14 &= ~0x40;
                func_80001348_main((UnkStruct_80001348 *)e, e->unk31 * 10);
            }
            if (e->unk20 >= 2) {
                D_800A97B8_main->unk19++;
            }
            if (e->unk20 >= 3) {
                func_80001D20_main((UnkStruct_80001348 *)e);
            }
        }
        D_800A97B8_main->unk14.half.unk16 = 0;
    }
}

void func_80002528_main(void) {
    UnkSeqEntry *entry;
    s32 i;

    if (D_800A97B8_main != NULL) {
        for (i = 0; i < D_800A97B8_main->unk18; i++) {
            entry = &D_800A97B8_main->unk00[i];
            alSeqpStop(entry->unk00);
            func_8006CFD0_main(entry->unk00);
        }
    }
}

UnkSeq *func_800025B4_main(void) {
    return D_800A97B8_main;
}

void func_800025C0_main(void) {
    D_800A97B8_main = NULL;
}

typedef struct UnkOsc2A28 {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u8 type;
    /* 0x05 */ u8 phase;
    /* 0x06 */ u16 period;
    /* 0x08 */ u16 count;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ union {
        struct {
            u8 depth;
            u8 center;
            u8 alt;
        } b;
        f32 f;
        s32 i;
    } a;
    /* 0x10 */ union {
        f32 f;
        s32 i;
    } b;
} UnkOsc2A28;

f32 func_800032CC_main(u8 arg0);

ALMicroTime func_800025CC_main(void **oscState, f32 *initVal, u8 type, u8 rate, u8 depth, u8 delay) {
    UnkSeqNode *node;
    UnkOsc2A28 *osc;
    ALMicroTime deltaTime = 0;
    s32 cents;

    node = D_800A97B8_main->unk10;
    if (node != NULL) {
        osc = (UnkOsc2A28 *)node;
        D_800A97B8_main->unk10 = node->next;
        osc->type = type;
        *oscState = osc;
        deltaTime = delay << 14;
        switch (type) {
            case 1:
                osc->count = 0;
                osc->period = 259 - rate;
                osc->a.b.depth = depth >> 1;
                osc->a.b.center = 127 - osc->a.b.depth;
                *initVal = osc->a.b.center;
                break;
            case 2:
                osc->count = osc->period = 256 - rate;
                osc->phase = 0;
                osc->a.b.alt = 127 - depth;
                osc->a.b.depth = osc->a.b.center = 127;
                *initVal = 127.0f;
                break;
            case 3:
                osc->period = 256 - rate;
                osc->count = 0;
                osc->a.b.center = depth;
                osc->a.b.depth = 127;
                *initVal = 127.0f;
                break;
            case 4:
                osc->period = 256 - rate;
                osc->count = 0;
                osc->a.b.center = depth;
                osc->a.b.depth = 127 - depth;
                *initVal = osc->a.b.depth;
                break;
            case 5:
                osc->count = 0;
                osc->period = (259 - rate) / 4;
                osc->a.b.depth = depth >> 1;
                osc->a.b.center = 127 - osc->a.b.depth;
                osc->phase = 0;
                *initVal = osc->a.b.center;
                break;
            case 6:
            case 7:
                osc->count = 0;
                osc->period = 259 - rate;
                osc->a.b.depth = depth >> 1;
                osc->a.b.center = 127;
                *initVal = 127.0f;
                break;
            case 8:
            case 9:
                osc->count = 0;
                osc->period = (259 - rate) / 4;
                osc->a.b.depth = depth >> 1;
                osc->a.b.center = 127;
                osc->phase = 0;
                *initVal = osc->a.b.center;
                break;
            case 0x80:
            case 0x8A:
                osc->a.f = func_800032CC_main(depth);
                osc->count = 0;
                osc->period = 259 - rate;
                *initVal = 1.0f;
                break;
            case 0x81:
                osc->count = osc->period = 256 - rate;
                osc->phase = 0;
                cents = func_800032CC_main(depth);
                osc->a.f = alCents2Ratio(-cents);
                *initVal = osc->b.f = alCents2Ratio(cents);
                break;
            case 0x82:
                osc->count = osc->period = 256 - rate;
                cents = func_800032CC_main(depth);
                osc->a.i = cents;
                osc->b.i = cents * 2;
                *initVal = alCents2Ratio(osc->a.i);
                break;
            case 0x83:
                osc->count = osc->period = 256 - rate;
                cents = func_800032CC_main(depth);
                osc->a.i = -cents;
                osc->b.i = cents * 2;
                *initVal = alCents2Ratio(osc->a.i);
                break;
            case 0x84:
                osc->a.f = func_800032CC_main(depth);
                osc->phase = 0;
                osc->count = 0;
                osc->period = (259 - rate) / 4;
                *initVal = 1.0f;
                break;
            case 0x85:
                osc->count = osc->period = 256 - rate;
                osc->phase = 0;
                cents = func_800032CC_main(depth);
                osc->a.f = alCents2Ratio(-cents);
                osc->b.f = alCents2Ratio(cents);
                *initVal = 1.0f;
                break;
            case 0x86:
                osc->count = osc->period = 256 - rate;
                osc->phase = 1;
                cents = func_800032CC_main(depth);
                osc->a.f = alCents2Ratio(-cents);
                osc->b.f = alCents2Ratio(cents);
                *initVal = 1.0f;
                break;
            case 0x87:
                osc->period = 256 - rate;
                osc->count = 0;
                cents = func_800032CC_main(depth);
                osc->a.i = cents;
                osc->b.i = cents * 2;
                *initVal = 1.0f;
                break;
            case 0x88:
                osc->period = 256 - rate;
                osc->count = 0;
                cents = func_800032CC_main(depth);
                osc->a.i = -cents;
                osc->b.i = cents * 2;
                *initVal = 1.0f;
                break;
            case 0x89:
                osc->a.f = func_800032CC_main(depth);
                osc->phase = 2;
                osc->count = 0;
                osc->period = (259 - rate) / 4;
                *initVal = 1.0f;
                break;
            default:
                deltaTime = 0xFF << 14;
                break;
        }
    }
    return deltaTime;
}


f32 sinf(f32);

ALMicroTime func_80002A28_main(void *oscState, f32 *out) {
    UnkOsc2A28 *osc = oscState;
    f32 t;
    s32 delta = 16000;

    switch (osc->type) {
        case 1:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
            }
            t = sinf((f32)osc->count / (f32)osc->period * 6.2831855f) * osc->a.b.depth;
            *out = osc->a.b.center + t;
            break;
        case 2:
            if (osc->phase == 0) {
                *out = osc->a.b.alt;
                osc->phase = 1;
            } else {
                *out = osc->a.b.center;
                osc->phase = 0;
            }
            delta *= osc->period;
            break;
        case 3:
            osc->count++;
            if (osc->count > osc->period) {
                osc->count = 0;
            }
            t = (f32)osc->count / (f32)osc->period * osc->a.b.center;
            *out = osc->a.b.depth - t;
            break;
        case 4:
            osc->count++;
            if (osc->count > osc->period) {
                osc->count = 0;
            }
            t = (f32)osc->count / (f32)osc->period * osc->a.b.center;
            *out = osc->a.b.depth + t;
            break;
        case 5:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
                osc->phase = (osc->phase + 1) & 3;
            }
            t = (f32)osc->count / (f32)osc->period;
            switch (osc->phase) {
                case 0:
                    t = t * osc->a.b.depth;
                    break;
                case 1:
                    t = (1.0f - t) * osc->a.b.depth;
                    break;
                case 2:
                    t = -t * osc->a.b.depth;
                    break;
                case 3:
                    t = (t - 1.0f) * osc->a.b.depth;
                    break;
            }
            *out = osc->a.b.center + t;
            break;
        case 6:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
            }
            t = sinf((f32)osc->count / (f32)osc->period * 3.1415927f) * osc->a.b.depth;
            if (t < 0.0f) {
                *out = osc->a.b.center + t;
            } else {
                *out = osc->a.b.center - t;
            }
            break;
        case 7:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
            }
            t = sinf((f32)osc->count / (f32)osc->period * 3.1415927f) * osc->a.b.depth;
            if (t < 0.0f) {
                *out = osc->a.b.center - t;
            } else {
                *out = osc->a.b.center + t;
            }
            break;
        case 8:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
                osc->phase = (osc->phase + 1) & 1;
            }
            t = (f32)osc->count / (f32)osc->period;
            switch (osc->phase) {
                case 0:
                    t = -t * osc->a.b.depth;
                    break;
                case 1:
                    t = (t - 1.0f) * osc->a.b.depth;
                    break;
            }
            *out = osc->a.b.center + t;
            break;
        case 9:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
                osc->phase = (osc->phase + 1) & 1;
            }
            t = (f32)osc->count / (f32)osc->period;
            switch (osc->phase) {
                case 0:
                    t = t * osc->a.b.depth;
                    break;
                case 1:
                    t = (1.0f - t) * osc->a.b.depth;
                    break;
            }
            *out = osc->a.b.center + t;
            break;
        case 0x80:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
            }
            t = sinf((f32)osc->count / (f32)osc->period * 6.2831855f) * osc->a.f;
            *out = alCents2Ratio(t);
            break;
        case 0x81:
        case 0x85:
        case 0x86:
            if (osc->phase == 0) {
                osc->phase = 1;
                *out = osc->a.f;
            } else {
                osc->phase = 0;
                *out = osc->b.f;
            }
            delta *= osc->period;
            break;
        case 0x82:
        case 0x87:
            osc->count++;
            if (osc->count > osc->period) {
                osc->count = 0;
            }
            t = (f32)osc->count / (f32)osc->period * (f32)osc->b.i;
            t = (f32)osc->a.i - t;
            *out = alCents2Ratio(t);
            break;
        case 0x83:
        case 0x88:
            osc->count++;
            if (osc->count > osc->period) {
                osc->count = 0;
            }
            t = (f32)osc->count / (f32)osc->period * (f32)osc->b.i;
            t = t + (f32)osc->a.i;
            *out = alCents2Ratio(t);
            break;
        case 0x84:
        case 0x89:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
                osc->phase = (osc->phase + 1) & 3;
            }
            t = (f32)osc->count / (f32)osc->period;
            switch (osc->phase) {
                case 0:
                    t = osc->a.f * t;
                    break;
                case 1:
                    t = 1.0f - t;
                    t = osc->a.f * t;
                    break;
                case 2:
                    t = -t;
                    t = osc->a.f * t;
                    break;
                case 3:
                    t = t - 1.0f;
                    t = osc->a.f * t;
                    break;
            }
            *out = alCents2Ratio(t);
            break;
        case 0x8A:
            osc->count++;
            if (osc->count >= osc->period) {
                osc->count = 0;
            }
            t = sinf((f32)osc->count / (f32)osc->period * 6.2831855f) * -osc->a.f;
            *out = alCents2Ratio(t);
            break;
    }
    return delta;
}


void func_800032B4_main(UnkSeqNode *node) {
    node->next = D_800A97B8_main->unk10;
    D_800A97B8_main->unk10 = node;
}

f32 func_800032CC_main(u8 arg0) {
    f32 base = 1.0309929847717285f;
    f32 result = 1.0f;

    while (arg0 != 0) {
        if (arg0 & 1) {
            result *= base;
        }
        arg0 >>= 1;
        base *= base;
    }
    return result;
}

s32 func_80003310_main(s32 arg0) {
    return func_8000332C_main(arg0, 0);
}

s32 func_8000332C_main(s32 id, UnkSeqPlayParams *params) {
    UnkSeq *seq = func_800025B4_main();
    UnkSeqEntry *entry;
    s32 slot;
    s32 type;

    if (seq == NULL) {
        return 0;
    }
    if (id >= seq->unk1C) {
        return -1;
    }
    slot = seq->unk04[id].unk0 & 0xF;
    type = (seq->unk04[id].unk0 & 0xF0) ? 0xF : 1;
    entry = &seq->unk00[slot];
    if (params != NULL) {
        if (params->flags & 1) {
            slot = params->slot;
            if (slot >= seq->unk18) {
                return -1;
            }
            entry = &seq->unk00[slot];
        }
        if (params->flags & 2) {
            type = params->unk08 ? 0xF : 1;
        }
        func_80002300_main(slot, 0, 0);
        if (params->flags & 4) {
            entry->unk2F = params->unk0C;
            func_80002300_main(slot, 2, params->unk0C);
        }
        if (params->flags & 8) {
            func_80002300_main(slot, 0xE, params->unk10);
        }
    }
    if (seq->unk04[id].unkC > entry->unk10) {
        return -1;
    }
    seq->unk14.half.unk14 = 1;
    func_80002300_main(slot, type, id);
    entry->unk20 = 3;
    seq->unk14.half.unk14 = 0;
    return slot;
}

s32 func_800034D8_main(s32 arg0) {
    UnkSeq *seq = func_800025B4_main();

    if (seq == NULL) {
        return 0;
    }
    return seq->unk00[arg0].unk20;
}

s16 func_80003524_main(void) {
    UnkSeq *seq = func_800025B4_main();

    if (seq == NULL) {
        return 0;
    }
    return seq->unk1C;
}

s16 func_8000354C_main(s32 arg0) {
    UnkSeq *seq = func_800025B4_main();

    if (seq == NULL) {
        return 0;
    }
    return seq->unk00[arg0].unk18;
}

s8 func_80003598_main(void) {
    UnkSeq *seq = func_800025B4_main();

    if (seq == NULL) {
        return 0;
    }
    return seq->unk18;
}

s8 func_800035C0_main(void) {
    UnkSeq *seq = func_800025B4_main();

    if (seq == NULL) {
        return 0;
    }
    return seq->unk19;
}

void func_800035E8_main(s32 slot) {
    UnkSeq *seq;
    UnkSeqEntry *e;
    s32 i;

    seq = func_800025B4_main();
    if (seq != NULL) {
        if (slot < 0) {
            func_80002300_main(0, 7, 0);
            seq->unk14.half.unk14 = 1;
            for (i = 0; i < seq->unk18; i++) {
                e = &seq->unk00[i];
                if (e->unk20 >= 2) {
                    e->unk20 = 1;
                }
            }
        } else {
            e = &seq->unk00[slot];
            if (e->unk20 < 2) {
                return;
            }
            seq->unk14.half.unk14 = 1;
            func_80002300_main(slot, 6, 0);
            e->unk20 = 1;
        }
        seq->unk14.half.unk14 = 0;
    }
}

void func_800036E8_main(s32 arg0, s32 vol) {
    UnkSeq *seq = func_800025B4_main();
    UnkSeqEntry *entry;
    s32 i;

    if (seq != NULL) {
        if (arg0 < 0) {
            func_80002300_main(0, 3, vol);
            for (i = 0; i < seq->unk18; i++) {
                entry = &seq->unk00[i];
                if (entry->unk20 >= 2) {
                    entry->unk2F = vol;
                }
            }
        } else {
            seq->unk00[arg0].unk2F = vol;
            func_80002300_main(arg0, 2, vol);
        }
    }
}

s32 func_800037C4_main(s32 arg0) {
    UnkSeq *seq = func_800025B4_main();

    if (seq == NULL) {
        return 0;
    }
    return seq->unk00[arg0].unk2F;
}

void func_80003810_main(s32 arg0) {
    if (func_800025B4_main() != 0) {
        func_80002300_main(0, 4, arg0);
    }
}

void func_80003848_main(s32 arg0, s32 arg1) {
    UnkSeq *seq = func_800025B4_main();
    f32 tempo;

    if (seq != NULL) {
        if (arg1 <= 0) {
            arg1 = 1;
        }
        tempo = 60.0f / arg1 * 1000.0f * 1000.0f;
        alSeqpSetTempo(seq->unk00[arg0].unk00, tempo);
    }
}

s32 func_800038EC_main(s32 arg0) {
    UnkSeq *seq = func_800025B4_main();
    UnkSeqEntry *entry;
    s32 tempo;

    if (seq == NULL) {
        return 0;
    }
    entry = &seq->unk00[arg0];
    if (entry->unk20 != 4) {
        return 0;
    }
    tempo = alCSPGetTempo((ALCSPlayer *)entry->unk00);
    if (tempo != 0) {
        tempo = 60.0f / (tempo / 1000000.0f);
    }
    return tempo;
}

void func_800039A4_main(s32 arg0, s32 arg1) {
    UnkSeq *seq = func_800025B4_main();

    if (seq != NULL) {
        if (arg0 < 0) {
            func_80002300_main(0, 9, arg1);
        } else if (seq->unk00[arg0].unk20 >= 3) {
            func_80002300_main(arg0, 8, arg1);
        }
    }
}

s32 func_80003A24_main(s32 arg0) {
    UnkSeq *seq = func_800025B4_main();

    if (seq == NULL) {
        return 0;
    }
    return seq->unk00[arg0].unk28;
}

void func_80003A70_main(s32 slot) {
    UnkSeq *seq;
    UnkSeqEntry *e;
    s32 i;

    seq = func_800025B4_main();
    if (seq == NULL) {
        return;
    }
    if (slot < 0) {
        func_80002300_main(0, 11, 0);
        seq->unk14.half.unk14 = 1;
        for (i = 0; i < seq->unk18; i++) {
            e = &seq->unk00[i];
            if (e->unk20 >= 3) {
                e->unk20 = 2;
            }
        }
    } else {
        e = &seq->unk00[slot];
        if (e->unk20 < 3) {
            return;
        }
        seq->unk14.half.unk14 = 1;
        func_80002300_main(slot, 10, 0);
        e->unk20 = 2;
    }
    seq->unk14.half.unk14 = 0;
}

void func_80003B70_main(s32 arg0, s32 arg1) {
    UnkSeq *seq = func_800025B4_main();
    UnkSeqEntry *e;

    if (seq != NULL) {
        if (arg0 < 0) {
            func_80002300_main(0, 13, arg1);
        } else {
            e = &seq->unk00[arg0];
            if (e->unk20 == 2) {
                func_80002300_main(arg0, 12, arg1);
            }
        }
    }
}

typedef struct UnkChlInfo {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 program;
    /* 0x08 */ s32 vol;
    /* 0x0C */ s32 pan;
    /* 0x10 */ s32 fxMix;
} UnkChlInfo;

void func_80003BF4_main(s32 arg0, s32 chan, UnkChlInfo *info) {
    UnkSeq *seq = func_800025B4_main();
    UnkSeqEntry *entry;

    if (seq != NULL) {
        entry = &seq->unk00[arg0];
        if (entry->unk20 == 4) {
            info->program = alCSPGetChlProgram((ALCSPlayer *)entry->unk00, chan);
            info->vol = alCSPGetChlVol((ALCSPlayer *)entry->unk00, chan);
            info->pan = alCSPGetChlPan((ALCSPlayer *)entry->unk00, chan);
            info->fxMix = alCSPGetChlFXMix((ALCSPlayer *)entry->unk00, chan);
        }
    }
}

typedef struct UnkAudioWave {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ char unk04[5];
    /* 0x09 */ u8 unk09;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} UnkAudioWave;

typedef struct UnkAudioSnd {
    /* 0x00 */ u8 *unk00;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ u8 *unk08;
    /* 0x0C */ char unk0C[2];
    /* 0x0E */ u8 unk0E;
    /* 0x0F */ char unk0F[1];
} UnkAudioSnd; // size: 0x10

s32 func_80003CB8_main(s32 base, UnkAudioTblHeader *hdr) {
    UnkAudioSnd *snd;
    UnkAudioWave *wave;
    s32 i;

    if ((D_800A97BC_main->unk04 = func_800010B8_main(hdr->unk0C)) == NULL) {
        return 1;
    }
    hdr->unk08 += base;
    func_80000FE4_main((s32)D_800A97BC_main->unk04, hdr->unk08, hdr->unk0C, 0);
    hdr->unk14 += base;
    for (i = 0; i < hdr->unk04; i++) {
        snd = &((UnkAudioSnd *)D_800A97BC_main->unk04)[i];
        if (snd->unk0E == 0) {
            snd->unk0E = 1;
            snd->unk00 += (s32)D_800A97BC_main->unk04;
            wave = (UnkAudioWave *)(snd->unk08 += (s32)D_800A97BC_main->unk04);
            if (wave->unk09 == 0) {
                wave->unk09 = 1;
                wave->unk00 += hdr->unk14;
                wave->unk10 += (s32)D_800A97BC_main->unk04;
                if (wave->unk0C != 0) {
                    wave->unk0C += (s32)D_800A97BC_main->unk04;
                }
            }
        }
    }
    return 0;
}

s32 func_80003DF4_main(u8 *base, UnkAudioTblHeader *hdr) {
    UnkAudioGroup *grp;
    s32 i;
    s32 j;
    u8 *src;

    if ((D_800A97BC_main->unk0C = func_800010B8_main(hdr->unk24)) == NULL) {
        return 1;
    }
    src = base + hdr->unk20;
    func_80000FE4_main((s32)D_800A97BC_main->unk0C, (s32)src, hdr->unk24, 0);
    for (i = 0; i < hdr->unk1C; i++) {
        if (D_800A97BC_main->unk0C[i] != NULL) {
            grp = (UnkAudioGroup *)(D_800A97BC_main->unk0C[i] += (s32)D_800A97BC_main->unk0C);
            for (j = 0; j < grp->count; j++) {
                grp->entries[j].unk00 += (s32)D_800A97BC_main->unk0C;
            }
        }
    }
    return 0;
}

s32 func_80003EE4_main(u8 *base, UnkAudioTblHeader *hdr) {
    s32 i;
    u8 *src;

    if (hdr->unk28 == 0) {
        D_800A97BC_main->unk10 = NULL;
        return 0;
    }
    if ((D_800A97BC_main->unk10 = func_800010B8_main(hdr->unk30)) == NULL) {
        return 1;
    }
    src = base + hdr->unk2C;
    func_80000FE4_main((s32)D_800A97BC_main->unk10, (s32)src, hdr->unk30, 0);
    for (i = 0; i < hdr->unk28; i++) {
        if (D_800A97BC_main->unk10[i] != 0) {
            D_800A97BC_main->unk10[i] += (s32)D_800A97BC_main->unk10;
        }
    }
    return 0;
}

typedef struct UnkSfxLink3FB4 {
    /* 0x00 */ s32 idx;
    /* 0x04 */ s32 id;
} UnkSfxLink3FB4;

typedef struct UnkSfx3FB4 {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 state;
    /* 0x08 */ char unk08[8];
    /* 0x10 */ s32 id;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ s16 pitch;
    /* 0x1A */ s8 vol;
    /* 0x1B */ s8 pan;
    /* 0x1C */ s8 fxmix;
    /* 0x1D */ char unk1D[1];
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 count;
    /* 0x20 */ UnkSfxLink3FB4 links[16];
    /* 0xA0 */ char unkA0[0x12];
    /* 0xB2 */ u8 unkB2;
    /* 0xB3 */ u8 unkB3;
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ char unkB8[0x44];
} UnkSfx3FB4; // size: 0xFC

typedef struct UnkSfxCmd3FB4 {
    /* 0x00 */ s8 type;
    /* 0x01 */ s8 slot;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ union {
        s32 i;
        f32 f;
        struct {
            s16 hi;
            s16 lo;
        } s;
        struct {
            u8 b0;
            u8 b1;
            u8 b2;
            u8 b3;
        } b;
    } arg;
} UnkSfxCmd3FB4; // size: 0x8

struct UnkStruct_800048D0;
void func_800048D0_main(struct UnkStruct_800048D0 *arg0);

#define SFX(i) ((UnkSfx3FB4 *)&D_800A97BC_main->unk08[i])

void func_80003FB4_main(void) {
    UnkSfxCmd3FB4 *msg;
    UnkSfx3FB4 *e;
    UnkSfx3FB4 *e2;
    s32 i;
    s32 n;

    for (n = 0; n < D_800A97BC_main->unk38; n++) {
        msg = (UnkSfxCmd3FB4 *)&D_800A97BC_main->cmds[n];
        e = SFX(msg->slot);
        switch (msg->type) {
            case 0:
                e->flags = (e->flags & ~1) | 2;
                e->state = 3;
                break;
            case 1:
                e->flags |= 1;
                e->unk1E = msg->arg.b.b3 & 0xF;
                e->count = msg->arg.i >> 4;
                break;
            case 2:
                e->vol = msg->arg.b.b3;
                if (e->flags & 3) {
                    e->flags |= 0x10;
                } else {
                    e->flags |= 0x4000;
                    if (e->count != 0) {
                        for (i = 0; i < e->count; i++) {
                            e2 = SFX(e->links[i].idx);
                            if (e2->id == e->links[i].id) {
                                e2->vol = msg->arg.b.b3;
                                e2->flags |= 0x4000;
                            }
                        }
                    }
                }
                break;
            case 4:
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    e2 = SFX(i);
                    e2->vol = msg->arg.b.b3;
                    if (e2->flags & 3) {
                        e2->flags |= 0x10;
                    } else {
                        e2->flags |= 0x4000;
                    }
                }
                break;
            case 3:
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    e2 = SFX(i);
                    if (e2->state == 4) {
                        e2->flags |= 0x4000;
                    }
                }
                D_800A97BC_main->unk2F = msg->arg.b.b3;
                D_800A97BC_main->unk31 = 0x7F;
                D_800A97BC_main->unk24 = 0;
                break;
            case 5:
                e->pitch = msg->arg.s.lo;
                if (e->flags & 3) {
                    e->flags |= 0x40;
                } else {
                    e->flags |= 0x20000;
                    if (e->count != 0) {
                        for (i = 0; i < e->count; i++) {
                            e2 = SFX(e->links[i].idx);
                            if (e2->id == e->links[i].id) {
                                e2->pitch = msg->arg.s.lo;
                                e2->flags |= 0x20000;
                            }
                        }
                    }
                }
                break;
            case 6:
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    e2 = SFX(i);
                    e2->pitch = msg->arg.s.lo;
                    if (e2->flags & 3) {
                        e2->flags |= 0x40;
                    } else {
                        e2->flags |= 0x20000;
                    }
                }
                break;
            case 7:
                e->pan = msg->arg.b.b3;
                if (e->flags & 3) {
                    e->flags |= 0x20;
                } else {
                    e->flags |= 0x8000;
                    if (e->count != 0) {
                        for (i = 0; i < e->count; i++) {
                            e2 = SFX(e->links[i].idx);
                            if (e2->id == e->links[i].id) {
                                e2->pan = msg->arg.b.b3;
                                e2->flags |= 0x8000;
                            }
                        }
                    }
                }
                break;
            case 8:
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    e2 = SFX(i);
                    e2->pan = msg->arg.b.b3;
                    if (e2->flags & 3) {
                        e2->flags |= 0x20;
                    } else {
                        e2->flags |= 0x8000;
                    }
                }
                break;
            case 9:
                e->fxmix = msg->arg.b.b3;
                if (e->flags & 3) {
                    e->flags |= 0x80;
                } else {
                    e->flags |= 0x10000;
                    if (e->count != 0) {
                        for (i = 0; i < e->count; i++) {
                            e2 = SFX(e->links[i].idx);
                            if (e2->id == e->links[i].id) {
                                e2->fxmix = msg->arg.b.b3;
                                e2->flags |= 0x10000;
                            }
                        }
                    }
                }
                break;
            case 10:
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    e2 = SFX(i);
                    e2->fxmix = msg->arg.b.b3;
                    if (e2->flags & 3) {
                        e2->flags |= 0x80;
                    } else {
                        e2->flags |= 0x10000;
                    }
                }
                break;
            case 11:
                func_800048D0_main((struct UnkStruct_800048D0 *)e);
                if (e->count != 0) {
                    for (i = 0; i < e->count; i++) {
                        e2 = SFX(e->links[i].idx);
                        if (e2->id == e->links[i].id) {
                            func_800048D0_main((struct UnkStruct_800048D0 *)e2);
                        }
                    }
                }
                break;
            case 12:
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    func_800048D0_main((struct UnkStruct_800048D0 *)SFX(i));
                }
                break;
            case 13:
                D_800A97BC_main->unk24 = (msg->arg.i > 0) ? msg->arg.i : 1;
                D_800A97BC_main->unk20 = 0x7F000000 / D_800A97BC_main->unk24;
                D_800A97BC_main->unk31 = 0x7F;
                break;
            case 14:
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    e2 = SFX(i);
                    if (e2->state >= 2) {
                        e2->state = 2;
                    }
                    if (e2->flags & 8) {
                        func_800048D0_main((struct UnkStruct_800048D0 *)e2);
                    }
                }
                D_800A97BC_main->unk32 = 0x7E;
                break;
            case 15:
                D_800A97BC_main->unk32 = 0x7F;
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    e2 = SFX(i);
                    if (e2->state == 2) {
                        e2->state = 4;
                        e2->flags |= 0x4000;
                    }
                }
                if (msg->arg.i != 0 && D_800A97BC_main->unk24 <= 0) {
                    D_800A97BC_main->unk24 = -msg->arg.i;
                    D_800A97BC_main->unk20 = 0x7F000000 / msg->arg.i;
                    D_800A97BC_main->unk31 = 0;
                }
                break;
            case 16:
                if (e->flags & 3) {
                    e->flags |= 0x100;
                } else {
                    e->flags |= 0x4000;
                }
                e->unkB2 = msg->arg.b.b3;
                break;
            case 17:
                if (e->flags & 3) {
                    e->flags |= 0x200;
                } else {
                    e->flags |= 0x8000;
                }
                e->unkB3 = msg->arg.b.b3;
                break;
            case 18:
                if (e->flags & 3) {
                    e->flags |= 0x400;
                } else {
                    e->flags |= 0x20000;
                }
                e->unkB4 = msg->arg.f;
                break;
        }
    }
    D_800A97BC_main->unk38 = 0;
}

#undef SFX


typedef struct UnkStruct_800048D0 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 unkC;
} UnkStruct_800048D0;

void func_8006DD40_main(s16 id);
void func_8006DCE0_main(void);

void func_800048D0_main(UnkStruct_800048D0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    if (arg0->unkC >= 0) {
        func_8006DD40_main(arg0->unkC);
        func_8006DCE0_main();
        arg0->unk4 = 1;
        arg0->unk0 |= 0x800;
    }
}

void func_80004928_main(UnkStruct_800048D0 *arg0) {
    if (arg0->unkC >= 0) {
        func_8006DD40_main(arg0->unkC);
        arg0->unk8 = func_8006D3A0_main();
        if (arg0->unk8 == 0 && (arg0->unk0 & 0x800)) {
            alSndpDeallocate(arg0->unkC);
            arg0->unkC = -1;
            arg0->unk0 &= ~0x800;
        }
    }
}

void func_8000499C_main(UnkStruct_800048D0 *arg0) {
    switch (arg0->unk4) {
        case 2:
        case 3:
        case 4:
            D_800A97BC_main->unk18++;
            break;
        case 1:
            if (arg0->unkC < 0) {
                arg0->unk4 = 0;
            }
            break;
    }
}

typedef struct UnkSeqVoice {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 state;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s8 unk1A;
    /* 0x1B */ s8 unk1B;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ char unk1D[1];
    /* 0x1E */ s8 unk1E;
    /* 0x1F */ s8 unk1F;
    /* 0x20 */ UnkAudioLink links[4];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ char unk44[6];
    /* 0x4A */ s16 unk4A;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ s8 unk50;
    /* 0x51 */ char unk51[1];
    /* 0x52 */ s8 unk52;
    /* 0x53 */ char unk53[1];
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[9];
    /* 0x5E */ s8 unk5E;
    /* 0x5F */ char unk5F[2];
    /* 0x61 */ s8 unk61;
    /* 0x62 */ char unk62[10];
    /* 0x6C */ s8 unk6C;
    /* 0x6D */ char unk6D[8];
    /* 0x75 */ u8 unk75;
    /* 0x76 */ char unk76[2];
    /* 0x78 */ s16 unk78;
    /* 0x7A */ char unk7A[10];
    /* 0x84 */ s8 unk84;
    /* 0x85 */ s8 unk85;
    /* 0x86 */ char unk86[6];
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ char unk90[4];
    /* 0x94 */ f32 unk94;
    /* 0x98 */ char unk98[0x14];
    /* 0xAC */ f32 unkAC;
    /* 0xB0 */ char unkB0[2];
    /* 0xB2 */ s8 unkB2;
    /* 0xB3 */ s8 unkB3;
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ char unkBC[0x10];
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ char unkD0[0x24];
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ char unkF8[4];
} UnkSeqVoice; // size: 0xFC

typedef struct UnkSeqHdr {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u8 flags;
    /* 0x03 */ char unk03[9];
    /* 0x0C */ UnkAudioLink tracks[1];
} UnkSeqHdr;

void func_800049E8_main(UnkSeqVoice *v) {
    UnkSeqHdr *hdr;
    UnkAudioLink *links;
    UnkSeqVoice *e;
    s32 i;
    s32 n;
    s32 flags;

    if (!(v->flags & 1)) {
        return;
    }
    hdr = (UnkSeqHdr *)D_800A97BC_main->unk0C[v->unk0E];
    if (D_800A97BC_main->unk32 < 0x7F && !(hdr->flags & 1)) {
        return;
    }
    v->state = 3;
    if (v->unk08 == 1) {
        v->unkF4 = 184000000 / func_80000E9C_main()->unks1C24[0];
        func_8006DCE0_main();
        v->flags |= 0x800;
        return;
    }
    if (v->unk08 == 2) {
        return;
    }
    if (v->unk0C >= 0) {
        alSndpDeallocate(v->unk0C);
        v->unk0C = -1;
    }
    if (v->unk1E > 0) {
        if (((UnkSeqVoice *)D_800A97BC_main->unk08)[v->links[0].unk0].unk10 != v->links[0].unk4) {
            v->state = 0;
            v->flags = 0;
        }
        return;
    }
    n = v->unk1F;
    links = v->links;
    if (n != 0) {
        for (i = 0; i < n; i++) {
            e = &((UnkSeqVoice *)D_800A97BC_main->unk08)[links[i].unk0];
            if (e->unk10 == links[i].unk4 && e->unk0C >= 0) {
                return;
            }
        }
    }
    i = 0;
    flags = 0;
    if (hdr->flags & 1) {
        flags |= 4;
    }
    if (hdr->flags & 2) {
        flags |= 8;
    }
    do {
        v->unk40 = hdr->tracks[v->unk1E].unk0;
        v->unk4A = 0;
        v->unk50 = 0x7F;
        v->unk52 = 0x40;
        v->unk54 = 0;
        v->unk75 = 0;
        v->unk78 = 0;
        v->unk8C = 0;
        v->unk94 = 1.0f;
        v->unk84 = 0;
        v->unk85 = 0;
        v->unk61 = 0;
        v->unk5E = 0;
        v->unk6C = 0;
        v->unkB8 = 0;
        v->unkCC = 0;
        if (!(v->flags & 0x10)) {
            v->unk1A = D_800A97BC_main->unk2C;
        }
        if (!(v->flags & 0x20)) {
            v->unk1B = D_800A97BC_main->unk2D;
        }
        if (!(v->flags & 0x40)) {
            v->unk18 = D_800A97BC_main->unk2A;
        }
        if (!(v->flags & 0x80)) {
            v->unk1C = D_800A97BC_main->unk2E;
        }
        if (!(v->flags & 0x100)) {
            v->unkB2 = 0x7F;
        }
        if (!(v->flags & 0x200)) {
            v->unkB3 = 0x40;
        }
        if (!(v->flags & 0x400)) {
            v->unkB4 = 1.0f;
        }
        v->unkAC = -1.0f;
        v->flags = flags;
        v->state = 4;
        for (; i < n; i++) {
            v = &((UnkSeqVoice *)D_800A97BC_main->unk08)[links[i].unk0];
            if (v->unk10 == links[i].unk4) {
                break;
            }
        }
        i++;
    } while (i <= n);
}

typedef struct UnkSfxMod4D4C {
    /* 0x00 */ u16 value;
    /* 0x02 */ s16 mode;
} UnkSfxMod4D4C;

typedef struct UnkSfx4D4C {
    /* 0x00 */ u32 flags;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[8];
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x28];
    /* 0x40 */ u8 *pc;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ s16 unk48;
    /* 0x4A */ s16 wait;
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ char unk4E[2];
    /* 0x50 */ s8 unk50;
    /* 0x51 */ char unk51[1];
    /* 0x52 */ s8 unk52;
    /* 0x53 */ char unk53[1];
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[3];
    /* 0x58 */ u16 loopPc[3];
    /* 0x5E */ u8 loopCnt[3];
    /* 0x61 */ s8 loopIdx;
    /* 0x62 */ char unk62[2];
    /* 0x64 */ u8 *stack[2];
    /* 0x6C */ s8 sp;
    /* 0x6D */ char unk6D[8];
    /* 0x75 */ u8 unk75;
    /* 0x76 */ u8 unk76;
    /* 0x77 */ u8 unk77;
    /* 0x78 */ u16 unk78;
    /* 0x7A */ char unk7A[4];
    /* 0x7E */ u16 unk7E;
    /* 0x80 */ char unk80[2];
    /* 0x82 */ u8 unk82;
    /* 0x83 */ char unk83[1];
    /* 0x84 */ s8 unk84;
    /* 0x85 */ u8 unk85;
    /* 0x86 */ u16 unk86;
    /* 0x88 */ u16 unk88;
    /* 0x8A */ u16 unk8A;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ char unk90[4];
    /* 0x94 */ f32 unk94;
    /* 0x98 */ u16 unk98;
    /* 0x9A */ s16 unk9A;
    /* 0x9C */ char unk9C[0x1C];
    /* 0xB8 */ u32 unkB8;
    /* 0xBC */ u8 unkBC;
    /* 0xBD */ u8 unkBD;
    /* 0xBE */ u8 unkBE;
    /* 0xBF */ char unkBF[1];
    /* 0xC0 */ u8 unkC0;
    /* 0xC1 */ u8 unkC1;
    /* 0xC2 */ u8 unkC2;
    /* 0xC3 */ char unkC3[1];
    /* 0xC4 */ u16 unkC4;
    /* 0xC6 */ u16 unkC6;
    /* 0xC8 */ u8 unkC8;
    /* 0xC9 */ char unkC9[3];
    /* 0xCC */ u32 modMask;
    /* 0xD0 */ UnkSfxMod4D4C mods[3];
    /* 0xDC */ char unkDC[0x10];
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ s32 unkF4;
    /* 0xF8 */ u8 unkF8;
    /* 0xF9 */ u8 unkF9;
} UnkSfx4D4C;

struct UnkVarLenReader;
s32 func_80005804_main(struct UnkVarLenReader *reader);

void func_80004D4C_main(UnkSfx4D4C *e) {
    u8 *p;
    u8 *op;
    u8 *cnt;
    s8 i;
    u16 bit;

    if (e->flags & 0x1000) {
        return;
    }
    if (e->wait != 0) {
        e->wait--;
        return;
    }
    p = e->pc;
    if (p == NULL) {
        e->flags |= 0x40000;
        return;
    }
    while (e->wait == 0) {
        op = p++;
        if (!(*op & 0x80)) {
            e->wait = func_80005804_main((struct UnkVarLenReader *)&p);
        }
        switch (*op & 0x7F) {
            case 2:
                cnt = &e->loopCnt[e->loopIdx];
                if (*cnt != 0) {
                    if (((u32)p & 0xFFFF) != e->loopPc[e->loopIdx]) {
                        if (e->loopIdx == 2) {
                            p += 3;
                            break;
                        }
                        e->loopIdx++;
                        cnt = &e->loopCnt[e->loopIdx];
                        *cnt = 0;
                    } else if (*cnt == 1) {
                        (*cnt)--;
                        if (e->loopIdx != 0) {
                            e->loopIdx--;
                        }
                        p += 3;
                        break;
                    } else {
                        (*cnt)--;
                    }
                    if (*cnt != 0) {
                        goto jump;
                    }
                }
                if (*p == 0) {
                    p += 3;
                    break;
                }
                *cnt = *p;
                e->loopPc[e->loopIdx] = (u16)(u32)p;
            jump:
                p++;
                p = op + (s16)((p[0] << 8) | p[1]);
                break;
            case 3:
                p = op + ((p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3]);
                break;
            case 4: {
                s32 off = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];

                p += 4;
                if (e->sp < 2) {
                    e->stack[e->sp++] = p;
                    p = op + off;
                }
                break;
            }
            case 0x10:
                if (e->unk48 < 0 && ((e->flags & 0x1000) || e->unk08 != 0)) {
                    p = op;
                    e->wait = 1;
                    break;
                }
                e->unk4C = (p[0] << 8) | p[1];
                p += 2;
                e->flags |= 0x1000;
                if (e->unk84 & 8) {
                    e->unk84 &= ~8;
                } else {
                    e->unk85 = 0;
                }
                if (e->modMask != 0) {
                    for (i = 0; i < 3; i++) {
                        bit = 1 << i;
                        if (bit & e->modMask) {
                            if (e->mods[i].mode & 8) {
                                e->mods[i].mode &= ~8;
                            } else {
                                e->modMask &= ~bit;
                            }
                        }
                    }
                }
                break;
            case 0x11:
                e->flags |= 0x2000;
                break;
            case 0x12:
                e->unk48 = (p[0] << 8) | p[1];
                p += 2;
                e->flags = (e->flags & 0xFA0FFFFF) | 0x2000000;
                break;
            case 0x13:
                e->unk48 = ((p[0] << 8) | p[1]) | 0x8000;
                p += 2;
                e->flags = (e->flags & 0xFA0FFFFF) | 0x2000000;
                break;
            case 0x14:
                e->unk50 = *p++ & 0x7F;
                e->flags |= 0x4000;
                break;
            case 0x15:
                i = *p++;
                e->unk50 += i;
                if (e->unk50 < 0) {
                    if (i < 0) {
                        e->unk50 = 0;
                    } else {
                        e->unk50 = 0x7F;
                    }
                }
                e->flags |= 0x4000;
                break;
            case 0x16:
                e->unk52 = *p++ & 0x7F;
                e->flags |= 0x8000;
                break;
            case 0x17:
                i = *p++;
                e->unk52 += i;
                if (e->unk52 < 0) {
                    if (i < 0) {
                        e->unk52 = 0;
                    } else {
                        e->unk52 = 0x7F;
                    }
                }
                e->flags |= 0x8000;
                break;
            case 0x19:
                e->unk4C = (p[0] << 8) | p[1];
                p += 2;
                e->flags |= 0x20000;
                break;
            case 0x1A:
                e->unk4C += (p[0] << 8) | p[1];
                p += 2;
                e->flags |= 0x20000;
                break;
            case 0x1B:
                e->unk54 = *p++ & 0x7F;
                e->flags |= 0x10000;
                break;
            case 0x20:
                e->unk75 = p[0];
                e->unk76 = p[1];
                e->unk7E = (p[2] << 8) | p[3];
                e->unk78 = 0;
                e->unk77 = 0;
                e->unk82 = 0;
                p += 4;
                break;
            case 0x21:
                e->unk78 = (p[0] << 8) | p[1];
                p += 2;
                break;
            case 0x22:
                e->unk85 = p[0];
                e->unk86 = (p[1] << 8) | p[2];
                e->unk8A = (p[3] << 8) | p[4];
                e->unk88 = 0;
                e->unk84 |= 8;
                p += 5;
                break;
            case 0x23:
                if (D_800A97BC_main->unk10 != NULL) {
                    e->unk8C = D_800A97BC_main->unk10[p[0]];
                    e->unk98 = (p[1] << 8) | p[2];
                    e->unk9A = -1;
                }
                p += 3;
                break;
            case 0x24:
                e->unk94 = ((p[0] << 8) | p[1]) / 100.0f;
                p += 2;
                break;
            case 0x25:
                e->unk8C = 0;
                break;
            case 0x30:
                e->unkF8 = *p++ & 0x7F;
                if (e->flags & 0x2000000) {
                    e->flags |= 0x100000;
                }
                break;
            case 0x31:
                e->unkF9 = *p++ & 0x7F;
                if (e->flags & 0x2000000) {
                    e->flags |= 0x200000;
                }
                break;
            case 0x32:
                e->unkEC = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
                p += 4;
                if (e->flags & 0x2000000) {
                    e->flags |= 0x400000;
                }
                break;
            case 0x33:
                e->unkF0 = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
                p += 4;
                if (e->flags & 0x2000000) {
                    e->flags |= 0x800000;
                }
                break;
            case 0x34:
                if (e->unk48 < 0) {
                    e->unkF4 = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
                    if (e->flags & 0x2000000) {
                        e->flags |= 0x1000000;
                    }
                }
                p += 4;
                break;
            case 0x35:
                bit = (p[0] << 8) | p[1];
                p += 2;
                e->unk14 = (f32)bit / (f32)func_80000E9C_main()->unks1C24[0];
                if (e->flags & 0x2000000) {
                    e->flags |= 0x4000000;
                }
                break;
            case 0x40:
                e->unkBD = p[0];
                e->unkBC = p[1];
                e->unkBE = p[2];
                e->unkB8 |= 1;
                p += 3;
                break;
            case 0x41:
                e->unkB8 &= ~1;
                break;
            case 0x42:
                e->unkC1 = p[0];
                e->unkC0 = p[1];
                e->unkC2 = p[2];
                e->unkB8 |= 2;
                p += 3;
                break;
            case 0x43:
                e->unkB8 &= ~2;
                break;
            case 0x44:
                e->unkC6 = (p[0] << 8) | p[1];
                e->unkC4 = (p[2] << 8) | p[3];
                e->unkC8 = p[4];
                e->unkB8 |= 4;
                p += 5;
                break;
            case 0x45:
                e->unkB8 &= ~4;
                break;
            case 0x50:
                i = *p++;
                e->mods[i].value = 0;
                break;
            case 0x51:
                i = p[0];
                e->mods[i].value = (p[1] << 8) | p[2];
                p += 3;
                break;
            case 0x52:
                i = p[0];
                e->mods[i].value += (p[1] << 8) | p[2];
                p += 3;
                break;
            case 0x58:
                i = *p++;
                e->mods[i].mode = 9;
                e->modMask |= 1 << i;
                break;
            case 0x59:
                i = *p++;
                e->mods[i].mode = 10;
                e->modMask |= 1 << i;
                break;
            case 0x5A:
                i = *p++;
                e->mods[i].mode = 11;
                e->modMask |= 1 << i;
                break;
            case 1:
                break;
            case 0:
                if (e->sp != 0) {
                    p = e->stack[--e->sp];
                    e->wait = 0;
                    break;
                }
                if (e->unk48 < 0 && ((e->flags & 0x1000) || e->unk08 != 0)) {
                    p = op;
                    e->wait = 1;
                    break;
                }
            default:
                e->flags |= 0x40000;
                e->wait = 1;
                break;
        }
    }
    e->pc = p;
    e->wait--;
}


typedef struct UnkVarLenReader {
    /* 0x00 */ u8 *cur;
} UnkVarLenReader;

s32 func_80005804_main(UnkVarLenReader *reader) {
    s32 value = 0;
    s32 c;

    for (c = *reader->cur++; c & 0x80; c = *reader->cur++) {
        value = ((c & 0x7F) | value) << 7;
    }
    return value + c;
}

typedef struct UnkSndLfo {
    /* 0x00 */ s32 flags;
    /* 0x04 */ char unk04[0x6C];
    /* 0x70 */ f32 rand;
    /* 0x74 */ s8 phase;
    /* 0x75 */ u8 type;
    /* 0x76 */ u8 rate;
    /* 0x77 */ char unk77[3];
    /* 0x7A */ s16 time;
    /* 0x7C */ s16 period;
    /* 0x7E */ s16 delay;
    /* 0x80 */ s16 delayInit;
    /* 0x82 */ s8 active;
} UnkSndLfo;

s32 func_8007B1E0_main(void);

f32 func_80005850_main(UnkSndLfo *lfo) {
    f32 v;
    f32 half;

    if (lfo->type == 0) {
        return 0.0f;
    }
    if (lfo->flags & 0x1000) {
        switch (lfo->type) {
            case 4:
                lfo->phase = 1;
                lfo->period = 0x105 - lfo->rate;
                break;
            case 2:
                lfo->phase = 0;
            case 1:
            case 3:
                lfo->period = 0x105 - lfo->rate;
                break;
            case 5:
                lfo->period = (0x105 - lfo->rate) / 2;
                lfo->rand = 0.0f;
                break;
        }
        lfo->time = 0;
        lfo->delayInit = lfo->delay;
        lfo->active = 1;
    }
    if (lfo->active == 0) {
        return 0.0f;
    }
    if (lfo->delay != 0) {
        lfo->delay--;
        return 0.0f;
    }
    switch (lfo->type) {
        case 1:
            if (lfo->time >= lfo->period) {
                lfo->time = 0;
            }
            v = (f32)lfo->time / (f32)lfo->period;
            v = sinf(v * 6.2831855f);
            break;
        case 2:
            if (lfo->time >= lfo->period / 4) {
                lfo->phase++;
                if (lfo->phase >= 4) {
                    lfo->phase = 0;
                }
                lfo->time = 0;
            }
            v = (f32)lfo->time / (f32)(lfo->period / 4);
            switch (lfo->phase) {
                case 1:
                    v = 1.0f - v;
                    break;
                case 3:
                    v = 1.0f - v;
                case 2:
                    v = -v;
                    break;
            }
            break;
        case 3:
            if (lfo->time > lfo->period) {
                lfo->time = 0;
            }
            half = (f32)lfo->period / 2.0f;
            v = ((f32)lfo->time - half) / half;
            break;
        case 4:
            if (lfo->time >= lfo->period) {
                lfo->time = 0;
                lfo->phase *= -1;
            }
            v = lfo->phase;
            break;
        case 5:
            if (lfo->time >= lfo->period) {
                lfo->time = 0;
                lfo->rand = (100 - func_8007B1E0_main() % 201) / 100.0f;
            }
            v = lfo->rand;
            break;
    }
    lfo->time += 2;
    return v;
}

typedef struct UnkSndModEntry {
    /* 0x00 */ s16 value;
    /* 0x02 */ s16 type;
} UnkSndModEntry;

typedef struct UnkSndEnv {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ char unkE[2];
} UnkSndEnv; // size: 0x10

typedef struct UnkSndVoice {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ char unk0E[6];
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s8 unk1A;
    /* 0x1B */ s8 unk1B;
    /* 0x1C */ s8 unk1C;
    /* 0x1D */ char unk1D[0x2B];
    /* 0x48 */ s16 unk48;
    /* 0x4A */ char unk4A[2];
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ s16 unk4E;
    /* 0x50 */ s8 unk50;
    /* 0x51 */ s8 unk51;
    /* 0x52 */ s8 unk52;
    /* 0x53 */ s8 unk53;
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[0x23];
    /* 0x78 */ s16 unk78;
    /* 0x7A */ char unk7A[0xB];
    /* 0x85 */ s8 unk85;
    /* 0x86 */ s16 unk86;
    /* 0x88 */ s16 unk88;
    /* 0x8A */ s16 unk8A;
    /* 0x8C */ u8 *unk8C;
    /* 0x90 */ u8 *unk90;
    /* 0x94 */ f32 unk94;
    /* 0x98 */ s16 unk98;
    /* 0x9A */ s16 unk9A;
    /* 0x9C */ s16 unk9C;
    /* 0x9E */ s16 unk9E;
    /* 0xA0 */ s8 unkA0;
    /* 0xA1 */ char unkA1[0x11];
    /* 0xB2 */ s8 unkB2;
    /* 0xB3 */ s8 unkB3;
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s8 unkBC;
    /* 0xBD */ s8 unkBD;
    /* 0xBE */ u8 unkBE;
    /* 0xBF */ u8 unkBF;
    /* 0xC0 */ s8 unkC0;
    /* 0xC1 */ s8 unkC1;
    /* 0xC2 */ u8 unkC2;
    /* 0xC3 */ u8 unkC3;
    /* 0xC4 */ s16 unkC4;
    /* 0xC6 */ s16 unkC6;
    /* 0xC8 */ u8 unkC8;
    /* 0xC9 */ u8 unkC9;
    /* 0xCA */ s16 unkCA;
    /* 0xCC */ s32 unkCC;
    /* 0xD0 */ UnkSndModEntry unkD0[3];
    /* 0xDC */ UnkSndEnv *unkDC;
    /* 0xE0 */ s32 unkE0;
    /* 0xE4 */ char unkE4[5];
    /* 0xE9 */ u8 unkE9;
    /* 0xEA */ char unkEA[2];
    /* 0xEC */ UnkSndEnv unkEC;
} UnkSndVoice;

void func_80005BAC_main(UnkSndVoice *v, f32 scale) {
    f32 pitch = 0.0f;
    s32 i;
    s32 n;

    if (v->flags & 0x1000) {
        v->unk4E = 0;
    }
    if (v->unk78 != 0) {
        pitch = v->unk78 * scale + 1e-05f;
    }
    if (v->unk85 == 1) {
        if (v->unk88 >= v->unk8A) {
            v->unk85 = 0;
            v->unk4C += v->unk86;
            pitch += 1e-05f;
        } else {
            pitch += (f32)v->unk88 / (f32)v->unk8A * v->unk86;
        }
        v->unk88++;
    }
    if (v->unk8C != NULL) {
        if (v->flags & 0x1000) {
            v->unk9A = v->unk98;
            v->unk90 = v->unk8C;
            v->unkA0 = 0;
            v->unk9E = 0;
            v->unk9C = 0;
        }
        if (v->unk9A >= 0) {
            if (v->unk9A != 0) {
                v->unk9A--;
            } else {
                if (v->unkA0 == 0) {
                    if ((v->unkA0 = *v->unk90++) == 0) {
                        v->unk90 = v->unk8C;
                        v->unkA0 = *v->unk90++;
                        v->unk9E = 0;
                    }
                    if (v->unkA0 == -0x80) {
                        if (v->unk9C == v->unk9E) {
                            v->unk4C += v->unk9C;
                        } else {
                            v->unk4C += v->unk9E;
                        }
                        v->unk9A = -1;
                        v->unkA0 = 0;
                    } else {
                        v->unk9C = ((v->unk90[0] << 8) | v->unk90[1]) * v->unk94;
                        v->unk90 += 2;
                        if (v->unkA0 < 0) {
                            v->unk9E += v->unk9C;
                        }
                        if (v->unkA0 > 0) {
                            v->unk9E = v->unk9C;
                        }
                        if (v->unkA0 == 0) {
                            v->unk8C = NULL;
                        }
                    }
                }
                if (v->unkA0 > 0) {
                    v->unkA0--;
                    pitch += v->unk9C;
                }
                if (v->unkA0 < 0) {
                    v->unkA0++;
                    pitch += v->unk9E;
                }
                pitch += 1e-05f;
            }
        }
    }
    if (v->unkB8 & 4) {
        v->unkC9--;
        if ((v->flags & 0x1000) || (v->unkC9 == 0 && v->unkC8 != 0)) {
            v->unkC9 = v->unkC8;
            n = v->unkC4 - v->unkC6 + 1;
            v->unkCA = func_8007B1E0_main() % n + v->unkC6;
        }
        pitch += v->unkCA + 1e-05f;
    }
    if (v->unkCC != 0) {
        for (i = 0; i < 3; i++) {
            n = 1 << i;
            if ((n & v->unkCC) && v->unkD0[i].type == 3) {
                pitch += v->unkD0[i].value + 1e-05f;
            }
        }
    }
    if (pitch != 0.0f) {
        v->unk4E = pitch;
        v->flags |= 0x20000;
    }
}

s32 func_8007B1E0_main(void);

void func_80005FE4_main(UnkSndVoice *v) {
    s32 sum = 0;
    s32 found = 0;
    s32 i;
    s32 n;

    if (v->flags & 0x1000) {
        v->unk53 = 0;
    }
    if (v->unkB8 & 2) {
        v->unkC3--;
        if ((v->flags & 0x1000) || (v->unkC3 == 0 && v->unkC2 != 0)) {
            v->unkC3 = v->unkC2;
            n = v->unkC0 - v->unkC1 + 1;
            v->unk52 = v->unkC1 + func_8007B1E0_main() % n;
            v->flags |= 0x8000;
        }
    }
    if (v->unkCC != 0) {
        for (i = 0; i < 3; i++) {
            n = 1 << i;
            if ((n & v->unkCC) && v->unkD0[i].type == 2) {
                sum += v->unkD0[i].value;
                found = 1;
            }
        }
    }
    if (found) {
        v->unk53 = sum;
        v->flags |= 0x8000;
    }
}

void func_80006148_main(UnkSndVoice *v) {
    s32 sum = 0;
    s32 found = 0;
    s32 i;
    s32 n;

    if (v->flags & 0x1000) {
        v->unk51 = 0;
    }
    if (v->unkB8 & 1) {
        v->unkBF--;
        if ((v->flags & 0x1000) || (v->unkBF == 0 && v->unkBE != 0)) {
            v->unkBF = v->unkBE;
            n = v->unkBC - v->unkBD + 1;
            v->unk50 = v->unkBD + func_8007B1E0_main() % n;
            v->flags |= 0x4000;
        }
    }
    if (v->unkCC != 0) {
        for (i = 0; i < 3; i++) {
            n = 1 << i;
            if ((n & v->unkCC) && v->unkD0[i].type == 1) {
                sum += v->unkD0[i].value;
                found = 1;
            }
        }
    }
    if (found) {
        v->unk51 = sum;
        v->flags |= 0x4000;
    }
}

void func_8006DC40_main(s16 id, u8 priority);
void func_8000658C_main(UnkSndVoice *v, s32 force);

void func_800062A8_main(UnkSndVoice *v) {
    s32 start;
    s32 rate;
    s16 id;

    if (v->flags & 0x40000) {
        switch (v->unk08) {
            case 1:
                v->unkEC.unk8 = 184000000 / func_80000E9C_main()->unks1C24[0];
                func_8006DCE0_main();
            case 2:
                v->unk04 = 1;
                break;
            default:
                v->unk04 = 0;
                break;
        }
        v->flags = 0x800;
        return;
    }
    start = 0;
    if (v->flags & 0x1000) {
        if (v->unk08 == 0) {
            start = 1;
            v->flags &= ~0x1000;
        } else if (v->unk48 >= 0) {
            func_8006DCE0_main();
            v->flags |= 0x800;
        }
    }
    if (start) {
        if (v->flags & 0x2000000) {
            rate = v->unk48 & 0x7FFF;
            bcopy(&((UnkAudioSnd *)D_800A97BC_main->unk04)[rate], &v->unkDC, 0x10);
            if (v->flags & 0x1F00000) {
                if (!(v->flags & 0x100000)) {
                    v->unkEC.unkC = v->unkDC->unkC;
                }
                if (!(v->flags & 0x200000)) {
                    v->unkEC.unkD = v->unkDC->unkD;
                }
                if (!(v->flags & 0x400000)) {
                    v->unkEC.unk0 = v->unkDC->unk0;
                }
                if (!(v->flags & 0x800000)) {
                    v->unkEC.unk4 = v->unkDC->unk4;
                }
                if (!(v->flags & 0x1000000)) {
                    v->unkEC.unk8 = v->unkDC->unk8;
                }
            } else {
                bcopy(v->unkDC, &v->unkEC, 0x10);
            }
            v->unkDC = &v->unkEC;
            if (v->unk48 >= 0) {
                v->unkEC.unk8 = 184000000 / func_80000E9C_main()->unks1C24[0];
            }
            if (!(v->flags & 0x4000000)) {
                rate = v->unkE0;
                v->unk14 = (f32)rate / (f32)func_80000E9C_main()->unks1C24[0];
            }
            v->unkE0 = 0;
            v->flags &= 0xF80FFFFF;
        }
        v->unk0C = id = alSndpAllocate((ALSound *)&v->unkDC);
        if (id >= 0) {
            func_8006DC40_main(id, 20);
        }
    }
    func_8000658C_main(v, start);
}

void func_8006DC80_main(s16);
void func_8006DB80_main(u8);
void func_8006DBE0_main(f32);
void func_8006DB20_main(u8);
void func_8006DAB0_main(void);

void func_8000658C_main(UnkSndVoice *v, s32 force) {
    s32 val;
    s32 tmp;
    s32 tmp2;
    s32 tmp3;

    if (v->unk0C >= 0) {
        func_8006DD40_main(v->unk0C);
        if ((v->flags & 0x4000) || force) {
            val = v->unk51 + v->unk50;
            if (val >= 0x80) {
                val = 0x7F;
            }
            if (val < 0) {
                val = 0;
            }
            val = val * D_800A97BC_main->unk31 * v->unk1A * v->unkE9 / 2048383;
            val = val * D_800A97BC_main->unk2F * D_800A97BC_main->unk30 * v->unkB2 / 2048383;
            if (!(v->flags & 4)) {
                val = val * D_800A97BC_main->unk32 / 127;
            }
            func_8006DC80_main(func_8000113C_main(val));
        }
        if ((v->flags & 0x8000) || force) {
            val = 0x40;
            if (!(D_800CB8AC_main & 1)) {
                val = v->unk53 + v->unk52;
                tmp = v->unkB3;
                tmp2 = v->unk1B - 0x40;
                tmp += tmp2;
                tmp3 = val - 0x40;
                val = tmp + tmp3;
                if (val < 0) {
                    val = 0;
                }
                if (val >= 0x80) {
                    val = 0x7F;
                }
            }
            func_8006DB80_main(val);
        }
        if ((v->flags & 0x20000) || force) {
            val = v->unk18 + v->unk4E;
            func_8006DBE0_main(alCents2Ratio(val + v->unk4C) * v->unk14 * v->unkB4);
        }
        if ((v->flags & 0x10000) || force) {
            if (v->unk54 != 0) {
                val = v->unk54;
            } else {
                val = v->unk1C;
            }
            func_8006DB20_main(val);
        }
        if (force && v->unk08 == 0) {
            func_8006DAB0_main();
        }
        if (v->flags & 0x2000) {
            func_8006DCE0_main();
            v->flags |= 0x800;
        }
        v->flags &= ~0x3E000;
    }
}

void func_80006830_main(void) {
    switch (D_800A97BC_main->unk32) {
        case 0x7e:
            D_800A97BC_main->unk32 = 0x40;
            break;
        case 0x40:
            D_800A97BC_main->unk32 = 10;
            break;
        case 10:
            D_800A97BC_main->unk32 = 0;
            break;
        case 0:
            D_800A97BC_main->unk32 = -1;
            break;
    }
}

void func_800068B8_main(void) {
    s32 i;
    UnkAudioEntry *entry;

    if (D_800A97BC_main->unk24 > 0) {
        if (--D_800A97BC_main->unk24 != 0) {
            i = (D_800A97BC_main->unk20 * D_800A97BC_main->unk24) >> 24;
            if (i != D_800A97BC_main->unk31) {
                D_800A97BC_main->unk31 = i;
                for (i = 0; i < D_800A97BC_main->unk14; i++) {
                    entry = &D_800A97BC_main->unk08[i];
                    if (entry->unk04 == 4) {
                        entry->unk00 |= 0x4000;
                    }
                }
            }
        } else {
            for (i = 0; i < D_800A97BC_main->unk14; i++) {
                func_800048D0_main((UnkStruct_800048D0 *)&D_800A97BC_main->unk08[i]);
            }
            D_800A97BC_main->unk31 = 0x7F;
        }
    }
    if (D_800A97BC_main->unk24 < 0) {
        if (++D_800A97BC_main->unk24 != 0) {
            i = 0x7F - ((-D_800A97BC_main->unk24 * D_800A97BC_main->unk20) >> 24);
        } else {
            i = 0x7F;
        }
        if (i != D_800A97BC_main->unk31) {
            D_800A97BC_main->unk31 = i;
            for (i = 0; i < D_800A97BC_main->unk14; i++) {
                entry = &D_800A97BC_main->unk08[i];
                if (entry->unk04 == 4) {
                    entry->unk00 |= 0x4000;
                }
            }
        }
    }
}

typedef struct {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk10[0x44];
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ char unk5C[0x10];
    /* 0x6C */ UnkAudioTblHeader *unk6C;
} UnkAudioInit;

typedef struct {
    /* 0x00 */ s32 maxSounds;
    /* 0x04 */ s32 maxEvents;
    /* 0x08 */ void *heap;
} UnkAudioSndpConfig;

void func_8006D3D0_main(void *sndp, UnkAudioSndpConfig *c);

s32 func_80006A8C_main(void *arg0, void *heap, s32 count, s8 arg3) {
    UnkAudioInit *init = arg0;
    UnkAudioTblHeader *hdr = init->unk6C;
    UnkAudioSndpConfig c;
    s32 size;

    if (count == 0) {
        D_800A97BC_main = NULL;
        return 0;
    }
    if ((D_800A97BC_main = func_800010B8_main(0x458)) == NULL) {
        return 1;
    }
    bzero(D_800A97BC_main, 0x458);
    func_80000FE4_main((s32)hdr, init->unk0C + 0x40, 0x34, 0);
    if (func_80003CB8_main(init->unk0C, hdr) != 0) {
        return 2;
    }
    if (func_80003DF4_main((u8 *)init->unk0C, hdr) != 0) {
        return 3;
    }
    if (func_80003EE4_main((u8 *)init->unk0C, hdr) != 0) {
        return 4;
    }
    size = init->unk54 * sizeof(UnkAudioEntry);
    if ((D_800A97BC_main->unk08 = func_800010B8_main(size)) == NULL) {
        return 5;
    }
    bzero(D_800A97BC_main->unk08, size);
    c.maxSounds = init->unk54;
    c.maxEvents = init->unk58;
    c.heap = heap;
    if ((D_800A97BC_main->unk00 = func_800010B8_main(0x54)) == NULL) {
        return 6;
    }
    func_8006D3D0_main(D_800A97BC_main->unk00, &c);
    D_800A97BC_main->unk14 = init->unk54;
    D_800A97BC_main->unk28 = count;
    D_800A97BC_main->unk30 = arg3;
    D_800A97BC_main->unk2D = 0x40;
    D_800A97BC_main->unk2F = D_800A97BC_main->unk31 = D_800A97BC_main->unk32 = D_800A97BC_main->unk2C = 0x7F;
    D_800A97BC_main->unk43C = 50.0f;
    D_800A97BC_main->unk440 = 500.0f;
    D_800A97BC_main->unk44E = 10;
    D_800A97BC_main->unk450 = 1224.0f;
    D_800A97BC_main->unk454 = 1.0f;
    for (size = 0; size < D_800A97BC_main->unk14; size++) {
        D_800A97BC_main->unk08[size].unk0C = -1;
    }
    return 0;
}

void func_80006CD4_main(s32 voiceSlot, s32 cmdType, s32 cmdArg) {
    u32 temp_s3;
    AudioCmd *cmd;
    s32 temp_v0_2;

    temp_s3 = osSetIntMask(1);
    cmd = &D_800A97BC_main->cmds[D_800A97BC_main->unk38];
    cmd->cmdType = cmdType;
    cmd->voiceSlot = voiceSlot;
    cmd->cmdArg.i = cmdArg;
    if (++D_800A97BC_main->unk38 >= 128) {
        func_80001134_main(0, 0x200);
        D_800A97BC_main->unk38 = 0;
    }
    osSetIntMask(temp_s3);
}

void func_80006D80_main(s32 voiceSlot, s32 cmdType, f32 cmdArg) {
    u32 mask;
    AudioCmd *cmd;

    mask = osSetIntMask(1);
    cmd = &D_800A97BC_main->cmds[D_800A97BC_main->unk38];
    cmd->cmdType = cmdType;
    cmd->voiceSlot = voiceSlot;
    cmd->cmdArg.f = cmdArg;
    if (++D_800A97BC_main->unk38 >= 128) {
        func_80001134_main(0, 0x200);
        D_800A97BC_main->unk38 = 0;
    }
    osSetIntMask(mask);
}

void func_80006E30_main(void) {
    s32 i;
    UnkAudioEntry *entry;

    if (D_800A97BC_main == NULL || *(s32 *)&D_800A97BC_main->unk34 != 0) {
        return;
    }
    D_800A97BC_main->unk36 = 1;
    D_800A97BC_main->unk18 = 0;
    func_80003FB4_main();
    func_80006830_main();
    for (i = 0; i < D_800A97BC_main->unk14; i++) {
        entry = &D_800A97BC_main->unk08[i];
        func_80004928_main((UnkStruct_800048D0 *)entry);
        func_800049E8_main((UnkSeqVoice *)entry);
        func_8000499C_main((UnkStruct_800048D0 *)entry);
        if (entry->unk04 != 4) {
            if (entry->unk04 == 2) {
                if (D_800A97BC_main->unk32 >= 0) {
                    entry->unk00 |= 0x4000;
                    func_8000658C_main((UnkSndVoice *)entry, 0);
                }
            }
        } else {
            func_80004D4C_main((UnkSfx4D4C *)entry);
            func_80005BAC_main((UnkSndVoice *)entry, func_80005850_main((UnkSndLfo *)entry));
            func_80005FE4_main((UnkSndVoice *)entry);
            func_80006148_main((UnkSndVoice *)entry);
            func_800062A8_main((UnkSndVoice *)entry);
            if (entry->unk04 < 2) {
                D_800A97BC_main->unk18--;
            }
        }
    }
    if (D_800A97BC_main->unk32 == 0x7F) {
        func_800068B8_main();
    }
    D_800A97BC_main->unk36 = 0;
}


void func_80006FC4_main(void) {
    UnkAudioEntry *entry;
    s32 i;

    if (D_800A97BC_main != NULL) {
        for (i = 0; i < D_800A97BC_main->unk14; i++) {
            entry = &D_800A97BC_main->unk08[i];
            if (entry->unk0C >= 0) {
                func_8006DD40_main(entry->unk0C);
                func_8006DCE0_main();
            }
        }
        func_8006D370_main();
    }
}

UnkAudio *func_8000704C_main(void) {
    return D_800A97BC_main;
}

void func_80007058_main(void) {
    D_800A97BC_main = NULL;
}

s32 func_80007064_main(s32 arg0) {
    return func_80007080_main(arg0, 0);
}

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ u8 unk1;
} UnkAudioInfo;

s32 func_800072A4_main(s32, s32, s32, s32);

s32 func_80007080_main(s32 arg0, UnkAudioPlayParams *params) {
    s32 ids[4];
    UnkAudio *audio;
    UnkAudioEntry *entry;
    UnkAudioInfo *info;
    s32 mode;
    s32 i;
    s32 n;
    s32 id;

    audio = func_8000704C_main();
    if (audio == NULL) {
        return 0;
    }
    if (arg0 >= audio->unk28) {
        return -1;
    }
    info = (UnkAudioInfo *)audio->unk0C[arg0];
    if (info == NULL) {
        return -1;
    }
    id = -1;
    if (params != NULL && (params->flags & 0x100)) {
        id = params->unk04;
    }
    mode = 0;
    if (params != NULL && (params->flags & 0x200)) {
        mode = params->unk08;
    }
    ids[0] = func_800072A4_main(arg0, 0, id, mode);
    if (ids[0] < 0) {
        return -1;
    }
    func_800076B8_main(arg0, ids[0], 0xFF, params);
    entry = &audio->unk08[ids[0]];
    n = 0;
    for (i = info->unk0 - 1; i > 0; i--) {
        id = ids[i] = func_800072A4_main(arg0, i, -1, mode);
        if (id >= 0) {
            func_800076B8_main(arg0, id, info->unk1, params);
            audio->unk08[id].unk20[0].unk0 = (s8)ids[0];
            audio->unk08[id].unk20[0].unk4 = entry->unk10;
            entry->unk20[n].unk0 = id;
            entry->unk20[n].unk4 = audio->unk08[id].unk10;
            n++;
        }
    }
    entry->unk1D = info->unk1;
    for (i = info->unk0 - 1; i > 0; i--) {
        if (ids[i] >= 0) {
            func_80006CD4_main(ids[i], 1, i);
        }
    }
    func_80006CD4_main(ids[0], 1, n * 16);
    return ids[0];
}

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ char unk4[4];
} UnkAudioVoiceRec; // size: 0x8

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ char unk2[6];
    /* 0x08 */ UnkAudioVoiceRec recs[1];
} UnkAudioVoiceInfo;

typedef struct {
    /* 0x00 */ s32 n;
    /* 0x04 */ s8 ids[20];
} UnkVoiceList; // size: 0x18

s32 func_800072A4_main(s32 arg0, s32 arg1, s32 id, s32 mode) {
    UnkAudio *audio = func_8000704C_main();
    UnkAudioVoiceInfo *info = (UnkAudioVoiceInfo *)audio->unk0C[arg0];
    u32 mask = info->recs[arg1].unk2;
    UnkVoiceList freeList;
    UnkVoiceList sameList;
    UnkVoiceList otherList;
    UnkAudioEntry *e;
    s32 count;
    s32 i;
    s32 j;
    u32 best;

    if (id >= 0) {
        if (id < audio->unk14) {
            e = &audio->unk08[id];
            if (e->unk04 >= 2 && info->unk1 < (u8)e->unk1D) {
                return -1;
            }
            return id;
        }
        return -1;
    }
    if (mode != 0) {
        j = (mode - 1) * (info->recs[arg1].unk1 & 0xF);
        mask <<= j;
    }
    freeList.n = sameList.n = otherList.n = 0;
    i = ((mask & 0x1F) == 0) ? 5 : 0;
    count = 0;
    for (; i < audio->unk14 && mask != 0; i++) {
        j = 1 << i;
        if (mask & j) {
            e = &audio->unk08[i];
            if (e->unk04 >= 2) {
                if (e->unk0E == arg0) {
                    sameList.ids[sameList.n++] = i;
                } else {
                    otherList.ids[otherList.n++] = i;
                }
            } else {
                freeList.ids[freeList.n++] = i;
            }
            count++;
            mask &= ~j;
        }
    }
    if (count >= 2) {
        for (j = 0; j < sameList.n; j++) {
            e = &audio->unk08[sameList.ids[j]];
            if (e->unk04 == 3 && e->unk0E == arg0) {
                return -1;
            }
        }
    }
    if (freeList.n != 0) {
        return freeList.ids[0];
    }
    if (otherList.n != 0) {
        if (otherList.n == 1) {
            i = otherList.ids[0];
            if (info->unk1 >= (u8)audio->unk08[i].unk1D) {
                return i;
            }
        } else {
            for (i = 0; i < otherList.n - 1; i++) {
                best = audio->unk08[otherList.ids[i]].unk10;
                for (j = i + 1; j < otherList.n; j++) {
                    e = &audio->unk08[otherList.ids[j]];
                    if (e->unk10 < best) {
                        best = e->unk10;
                        mask = otherList.ids[i];
                        otherList.ids[i] = otherList.ids[j];
                        otherList.ids[j] = mask;
                    }
                }
            }
            for (j = 0; j < otherList.n; j++) {
                i = otherList.ids[j];
                if (info->unk1 >= (u8)audio->unk08[i].unk1D) {
                    return i;
                }
            }
        }
    }
    if (sameList.n != 0) {
        best = audio->unk08[sameList.ids[0]].unk10;
        i = 0;
        for (j = 1; j < sameList.n; j++) {
            e = &audio->unk08[sameList.ids[j]];
            if (e->unk10 < best) {
                best = e->unk10;
                i = j;
            }
        }
        return sameList.ids[i];
    }
    return -1;
}

typedef struct {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
} UnkAudioFxParams;

void func_8000810C_main(s32, UnkAudioFxParams *);

void func_800076B8_main(s32 arg0, s32 slot, u8 arg2, UnkAudioPlayParams *params) {
    UnkAudioFxParams fx;
    UnkAudio *audio;
    UnkAudioEntry *entry;

    audio = func_8000704C_main();
    func_80006CD4_main(slot, 0, 0);
    entry = &audio->unk08[slot];
    entry->unk04 = 3;
    entry->unk10 = audio->unk1C++;
    entry->unk1D = arg2;
    entry->unk1F = 0;
    entry->unkA4 = entry->unkA8 = 0.0f;
    entry->unk0E = arg0;
    if (params != NULL) {
        if (params->flags & 1) {
            entry->unk1A = params->unk0C;
            func_80006CD4_main(slot, 2, params->unk0C);
        }
        if (params->flags & 2) {
            entry->unk1B = params->unk14;
            func_80006CD4_main(slot, 7, params->unk14);
        }
        if (params->flags & 4) {
            entry->unk18 = params->unk10;
            func_80006CD4_main(slot, 5, params->unk10);
        }
        if (params->flags & 8) {
            entry->unk1C = params->unk18;
            func_80006CD4_main(slot, 9, params->unk18);
        }
        fx.flags = 0;
        if (params->flags & 0x20) {
            fx.flags = 2;
            fx.unk08 = params->unk20;
        }
        if (params->flags & 0x10) {
            fx.flags |= 1;
            fx.unk04 = params->unk1C;
        }
        if (params->flags & 0x40) {
            fx.flags |= 0x10;
            fx.unk0C = params->unk24;
        }
        if (params->flags & 0x80) {
            fx.flags |= 0x20;
            fx.unk10 = params->unk28;
        }
        if (fx.flags & 0x33) {
            func_8000810C_main(slot, &fx);
        }
    }
}

s16 func_800078A4_main(void) {
    UnkAudio *audio = func_8000704C_main();

    if (audio == NULL) {
        return 0;
    }
    return audio->unk28;
}

s32 func_800078CC_main(void) {
    UnkAudio *audio = func_8000704C_main();

    if (audio == NULL) {
        return 0;
    }
    return audio->unk18;
}

s32 func_800078F8_main(s32 arg0) {
    UnkAudio *audio = func_8000704C_main();

    if (audio == NULL) {
        return 0;
    }
    return audio->unk08[arg0].unk04;
}

s32 func_8000793C_main(s32 arg0) {
    UnkAudio *audio = func_8000704C_main();
    UnkAudioEntry *entry;
    s32 i;

    if (audio == NULL) {
        return 0;
    }
    for (i = 0; i < audio->unk14; i++) {
        entry = &audio->unk08[i];
        if (entry->unk04 >= 2 && entry->unk0E == arg0 && entry->unk1E == 0) {
            return i;
        }
    }
    return -1;
}

u8 func_800079CC_main(s32 arg0) {
    UnkAudio *audio = func_8000704C_main();

    if (audio == NULL) {
        return 0;
    }
    return audio->unk0C[arg0][3];
}

void func_80007A10_main(s32 *arg0) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL) {
        arg0[1] = audio->unk2C;
        arg0[2] = audio->unk2A;
        arg0[3] = audio->unk2D;
        arg0[4] = audio->unk2E;
    }
}

typedef struct {
    /* 0x00 */ s32 flags;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} UnkStruct_80007A60;

void func_80007A60_main(UnkStruct_80007A60 *arg0) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL) {
        if (arg0->flags & 1) {
            audio->unk2C = arg0->unk4;
        }
        if (arg0->flags & 4) {
            audio->unk2A = arg0->unk8;
        }
        if (arg0->flags & 2) {
            audio->unk2D = arg0->unkC;
        }
        if (arg0->flags & 8) {
            audio->unk2E = arg0->unk10;
        }
    }
}

void func_80007AF0_main(s32 arg0) {
    if (func_8000704C_main() != NULL) {
        func_80006CD4_main(0, 3, arg0);
    }
}

void func_80007B28_main(s32 arg0, s32 arg1) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL) {
        if (arg0 < 0) {
            for (arg0 = 0; arg0 < audio->unk14; arg0++) {
                audio->unk08[arg0].unk1A = arg1;
            }
            func_80006CD4_main(0, 4, arg1);
        } else {
            audio->unk08[arg0].unk1A = arg1;
            func_80006CD4_main(arg0, 2, arg1);
        }
    }
}

void func_80007BD4_main(s32 arg0, s32 arg1) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL) {
        if (arg0 < 0) {
            for (arg0 = 0; arg0 < audio->unk14; arg0++) {
                audio->unk08[arg0].unk18 = arg1;
            }
            func_80006CD4_main(0, 6, arg1);
        } else {
            audio->unk08[arg0].unk18 = arg1;
            func_80006CD4_main(arg0, 5, arg1);
        }
    }
}

void func_80007C80_main(s32 arg0, s32 arg1) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL) {
        if (arg0 < 0) {
            for (arg0 = 0; arg0 < audio->unk14; arg0++) {
                audio->unk08[arg0].unk1B = arg1;
            }
            func_80006CD4_main(0, 8, arg1);
        } else {
            audio->unk08[arg0].unk1B = arg1;
            func_80006CD4_main(arg0, 7, arg1);
        }
    }
}

void func_80007D2C_main(s32 arg0, s32 arg1) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL) {
        if (arg0 < 0) {
            for (arg0 = 0; arg0 < audio->unk14; arg0++) {
                audio->unk08[arg0].unk1C = arg1;
            }
            func_80006CD4_main(0, 10, arg1);
        } else {
            audio->unk08[arg0].unk1C = arg1;
            func_80006CD4_main(arg0, 9, arg1);
        }
    }
}

void func_80007DD8_main(s32 arg0) {
    UnkAudio *audio = func_8000704C_main();
    UnkAudioEntry *entry;
    s32 i;

    if (audio != NULL) {
        audio->unk34 = 1;
        if (arg0 < 0) {
            func_80006CD4_main(0, 12, 0);
            for (i = 0; i < audio->unk14; i++) {
                entry = &audio->unk08[i];
                if (entry->unk04 >= 2) {
                    entry->unk04 = 1;
                }
            }
        } else {
            entry = &audio->unk08[arg0];
            if (entry->unk04 >= 2) {
                func_80006CD4_main(arg0, 11, 0);
                entry->unk04 = 1;
            }
        }
        audio->unk34 = 0;
    }
}

void func_80007EC0_main(s32 arg0) {
    if (func_8000704C_main() != NULL) {
        func_80006CD4_main(0, 0xD, arg0);
    }
}

s32 func_80007EF8_main(void) {
    UnkAudio *audio = func_8000704C_main();

    if (audio == NULL) {
        return 0;
    }
    return audio->unk24;
}

void func_80007F24_main(void) {
    UnkAudio *audio = func_8000704C_main();
    UnkAudioEntry *entry;
    s32 i;

    if (audio != NULL && audio->unk32 >= 0x7F) {
        func_80006CD4_main(0, 14, 0);
        audio->unk34 = 1;
        for (i = 0; i < D_800A97BC_main->unk14; i++) {
            entry = &D_800A97BC_main->unk08[i];
            if (entry->unk04 >= 2) {
                entry->unk04 = 2;
            }
        }
        audio->unk34 = 0;
    }
}

void func_80007FD4_main(s32 arg0) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL && audio->unk32 != 0x7F) {
        func_80006CD4_main(0, 0xF, arg0);
    }
}

typedef struct UnkAudioParams {
    /* 0x00 */ u32 flags;
    /* 0x04 */ char unk04[2];
    /* 0x06 */ s16 unk06;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ char unk20[2];
    /* 0x22 */ s16 unk22;
} UnkAudioParams;

void func_8000801C_main(UnkAudioParams *params) {
    UnkAudio *audio = func_8000704C_main();

    if (audio != NULL) {
        if (params->flags & 1) {
            audio->unk44C = params->unk06;
        }
        if (params->flags & 2) {
            audio->unk43C = params->unk08;
        }
        if (params->flags & 4) {
            audio->unk440 = params->unk0C;
        }
        if (params->flags & 8) {
            audio->unk444 = params->unk10;
        }
        if (params->flags & 0x10) {
            audio->unk448 = params->unk14;
        }
        if (params->flags & 0x20) {
            audio->unk450 = params->unk18;
        }
        if (params->flags & 0x40) {
            audio->unk454 = params->unk1C;
        }
        if (params->flags & 0x80) {
            audio->unk44E = params->unk22;
        }
    }
}

void func_8000810C_main(s32 slot, UnkAudioFxParams *params) {
    UnkAudio *audio = func_8000704C_main();
    f32 dist;
    f32 range;
    s32 val;

    if (audio == NULL) {
        return;
    }
    if (params->flags & 2) {
        dist = params->unk08;
        if (dist < 0.0f) {
            dist = -dist;
        }
        dist -= audio->unk43C;
        if (dist < 0.0f) {
            dist = 0.0f;
        }
        range = audio->unk440 - audio->unk43C;
        val = 0;
        if (dist <= range) {
            val = (range - dist) * 128.0f / range;
            if (val >= 0x80) {
                val = 0x7F;
            }
        }
        func_80006CD4_main(slot, 0x10, val);
    }
    if (params->flags & 1) {
        val = audio->unk44C + params->unk04;
        if (val >= 360) {
            val -= 360;
        }
        if (val >= 181) {
            val = 360 - val;
        }
        val = (val * 128) / 180;
        if (val >= 0x80) {
            val = 0x7F;
        }
        range = audio->unk448;
        if (range != 0.0f) {
            dist = params->unk08;
            if (dist < 0.0f) {
                dist = -dist;
            }
            dist -= audio->unk444;
            if (dist < 0.0f) {
                dist = 0.0f;
            }
            if (dist < range) {
                val = 64.0f - (64 - val) * (dist / range);
            }
        }
        func_80006CD4_main(slot, 0x11, val);
    }
}

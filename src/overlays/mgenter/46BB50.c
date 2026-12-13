#include "common.h"

#include "malloc.h"
#include "mallocblock.h"
#include "PR/ultratypes.h"

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04; // gid?
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA; // x center
    /* 0x0C */ s16 unkC; // y center
    /* 0x0E */ s16 unkE;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char unk22[2];
} D_800CD1DC_main_Struct; // Size 0x24
extern s16 D_80109B40_mgenter;
extern s16 D_80109B42_mgenter;
extern u16 *D_80109B48_mgenter[3];
extern void *D_80109B54_mgenter;
extern s16 D_80109B44_mgenter;
extern D_800CD1DC_main_Struct *D_800CD1DC_main;

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/46BB50", func_80108A60_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/46BB50", func_80109020_mgenter);

s16 func_801095F4_mgenter(void) {
    s16 sprGrp;
    s16 i;

    D_80109B40_mgenter = func_8000B838_main(0x12000E);
    sprGrp = InitEspriteSlot(D_80109B40_mgenter, 0, 1);
    D_80109B42_mgenter = sprGrp;
    for (i = 0; i < ARRAY_COUNT(D_80109B48_mgenter); i++) {
        D_80109B48_mgenter[i] = HuMemAllocTag(0x6000, 0x7918);
    }
    D_80109B54_mgenter = HuSprGet(D_800CD1DC_main[sprGrp].unk04, 0)->unk_84->unk00->unk00;
    D_80109B44_mgenter = 0;
    func_8000BB94_main(sprGrp);
    return sprGrp;
}

void func_801096EC_mgenter(s16 arg0) {
    HvqImageHeader *imageData;
    HvqFileHeader *decodeData;
    u8 *workBuffer;

    imageData = DataRead(arg0 | 0x170000);
    decodeData = DataRead((arg0 + 1) | 0x170000);
    hvqMpsInit1(0xFF);
    hvqMpsDecodeStart1(decodeData);
    workBuffer = HuMemMemoryAllocPerm(0xC00);
    hvqMpsDecode1(imageData, D_80109B48_mgenter[D_80109B44_mgenter], 0x80, workBuffer);
    HuMemMemoryFreePerm(workBuffer);
    DataClose(imageData);
    DataClose(decodeData);
    HuSprGet(D_800CD1DC_main[D_80109B42_mgenter].unk04, 0)->unk_84->unk00->unk00 =
        D_80109B48_mgenter[D_80109B44_mgenter];
    D_80109B44_mgenter++;
    if (D_80109B44_mgenter >= ARRAY_COUNT(D_80109B48_mgenter)) {
        D_80109B44_mgenter = 0;
    }
    func_8000BB54_main(D_80109B42_mgenter);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/46BB50", func_80109820_mgenter);

extern s16 D_80109B74_mgenter;

void func_801098D8_mgenter(void) {
    f32 y = 0.0f;
    f32 x = 0.0f;
    f32 len;

    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x200) {
        x -= 1.0f;
    }
    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x100) {
        x += 1.0f;
    }
    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x800) {
        y += 1.0f;
    }
    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x400) {
        y += -1.0f;
    }
    if (x == 0.0f && y == 0.0f) {
        return;
    }
    len = HuSqrtf(x * x + y * y);
    D_800CBB6E_main[D_80109B74_mgenter] = x / len * 50.0f;
    D_800D20A1_main[D_80109B74_mgenter] = y / len * 50.0f;
}

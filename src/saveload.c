#include "common.h"
#include "game/gamework_data.h"
#include "game/gamework_data.h"

extern u8 D_800A1E81_main;
extern u8 D_800D09A8_main[];
extern u8 D_800D0E50_main[];
extern u16 D_800CE2C0_main;
extern u8 D_800BBAB0_main;
extern u8 gEncodedSaveBuffer[220];
extern u16 D_800D04B0_main;
extern u16 D_800CBB64_main;
extern u16 D_800CCF54_main;
void func_8004F8BC_main(u8 *encoded, u8 *decoded);
void func_8004F95C_main(u8 *encoded, u8 *decoded);
s32 func_8004F564_main(u8 *sourceData);
void func_80050D38_main(void);
s32 WriteEepromBox(s8 saveFileIndex);
void func_8004F9AC_main(u8 *encoded, u8 *decoded);
s32 ReadEepromBox(s8, u16, void *, u16);
u16 CalcChecksumEeprom(u8 *data, u16 startIndex, u16 size);
void func_8000C6C0_main(s8, u16, void *, u16);
s32 ReadEepromCommonBuf(u8 *buf);

s32 func_80050064_main(s32 arg0);
s32 func_8004F504_main(u8 *sourceData);
s32 SavePlayerStruct(u8 *sourceData);
void ClearBoxBuf(s8 saveFileIndex);

void func_8004FCF0_main(void) {
    GWInit();
    func_8000E978_main();
    GwCommon.languageIndex = 2;
    GwCommon.unk9F = 3;
    GwCommon.unkA2 = 3;
    GwCommon.unk9E = 3;
    GwCommon.unkA0 = 3;
    GwCommon.unkA1 = 3;
    D_800D09A8_main[0] &= ~1;
    D_800D09A8_main[1] = 0;
    if (D_800BBAB0_main != 0) {
        ClearBoxBuf(D_800A1E81_main);
        _SetFlag(0x2E);
        _SetFlag(0x2F);
        func_80050064_main(0);
        memset(D_800D0E50_main + D_800D04B0_main, 0, 0x2A0 - D_800D04B0_main);
        func_80050D38_main();
        WriteEepromBox(D_800A1E81_main);
    }
}

s32 func_80050CDC_main(void);
s32 func_80050D84_main(void);
void func_80050CFC_main(void);
void SLCurBoxNoSet(u32 arg0);
s32 InitEeprom(u8 *type);
s32 func_8000C9C8_main(s8);
extern s8 D_800A1E80_main;
extern s16 D_800A1E82_main;
extern u8 D_800D20EC_main;
extern u16 D_800D09BE_main;
extern u8 D_800D0450_main[];

s32 func_8004FDC0_main(void) {
    u8 type;
    s32 i;
    s32 ret;

    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) == 1) {
            break;
        }
    }
    if (i == 4) {
        D_800A1E80_main = 1;
    }
    if (D_800A1E82_main == 0) {
        D_800A1E82_main = 1;
        if (InitEeprom(&type) != 0) {
            D_800BBAB0_main = 0;
        } else {
            D_800BBAB0_main = 1;
        }
    }
    if (D_800BBAB0_main != 0) {
        if (type == 1) {
            D_800D20EC_main = 0x1F;
        } else {
            D_800D20EC_main = 0;
        }
        ret = func_80050CDC_main();
        if (D_800D09BE_main != CalcChecksumEeprom(D_800D0450_main, 0, 0x16)) {
            ret = 1;
        }
        if (ret != 0) {
            memset(D_800D09A8_main, 0, 0x18);
            D_800D09A8_main[1] = 0xFF;
            D_800D09A8_main[0] &= ~1;
            func_80050CFC_main();
            D_800D20EC_main |= 8;
        }
        for (i = 0; i < 3; i++) {
            SLCurBoxNoSet(i);
            ret = func_80050800_main();
            if (ret == 0 && func_80050D84_main() == 0) {
                ret = 1;
            }
            if (GwCommon.unk_00 == 0) {
                if (D_800D09A8_main[1] == i) {
                    D_800D09A8_main[1] = 0xFF;
                    func_80050CFC_main();
                }
            }
            if (GwCommon.unk_00 != 0 && ((GwCommon.unk_00 != 0x91) | (ret != 0))) {
                func_8000C9C8_main(i);
                D_800D20EC_main |= 1 << i;
            }
        }
        if (D_800D09A8_main[0] & 1) {
            func_80000F30_main(1);
        } else {
            func_80000F30_main(0);
        }
    } else {
        func_8004FCF0_main();
        func_80000F30_main(0);
        D_800D20EC_main = 0xFF;
    }
    GwSystem.minigame_index = 0;
    return D_800D20EC_main;
}

void func_80050044_main(void) {
}

void func_8005004C_main(void) {
}

void func_80050054_main(void) {
}

void func_8005005C_main(void) {
}

s32 func_80050064_main(s32 arg0) {
    if (D_800BBAB0_main == 0) {
        return 0;
    }
    func_8000C6C0_main(D_800A1E81_main, 0, gEncodedSaveBuffer, func_8004F564_main((u8 *)&GwCommon));
    if (arg0 != 0) {
        func_80050D38_main();
        WriteEepromBox(D_800A1E81_main);
    } else {
        return 0;
    }
}

s32 func_800500E0_main(s32 arg0) {
    s16 i;
    u16 offset;

    if (D_800BBAB0_main != 0) {
        func_80050064_main(0);
        func_8000C6C0_main(D_800A1E81_main, D_800D04B0_main, gEncodedSaveBuffer, func_8004F504_main((u8 *)&GwSystem));
        offset = D_800D04B0_main + D_800CBB64_main;
        for (i = 0; i < 4; i++) {
            func_8000C6C0_main(D_800A1E81_main, offset, gEncodedSaveBuffer, SavePlayerStruct((u8 *)&GwPlayer[i]));
            offset += D_800CCF54_main;
        }
        if (arg0 != 0) {
            func_80050D38_main();
            WriteEepromBox(D_800A1E81_main);
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}

extern u16 D_800C9944_main;
s32 func_8004F524_main(u8 *sourceData);

s32 func_80050200_main(s32 arg0) {
    s16 i;
    u16 offset;

    if (D_800BBAB0_main != 0) {
        func_80050064_main(0);
        func_8000C6C0_main(D_800A1E81_main, D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4), gEncodedSaveBuffer, func_8004F524_main((u8 *)&GwSystem));
        offset = D_800C9944_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4));
        for (i = 0; i < 2; i++) {
            func_8000C6C0_main(D_800A1E81_main, offset, gEncodedSaveBuffer, SavePlayerStruct((u8 *)&GwPlayer[i]));
            offset += D_800CCF54_main;
        }
        if (arg0 != 0) {
            func_80050D38_main();
            WriteEepromBox(D_800A1E81_main);
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}

extern u16 D_800CD6A4_main;
s32 func_8004F584_main(GW_STORY *);

s32 func_8005035C_main(s32 arg0) {
    s16 i;
    u16 offset;

    if (D_800BBAB0_main != 0) {
        GwStory.unk_64[0] = GwStory.unk0;
        GwStory.unk_64[1] = GwStory.unk1;
        GwStory.unk_64[2] = GwStory.unk2;
        GwStory.unk_64[15] = GwStory.unkF;
        for (i = 0; i < 12; i++) {
            GwStory.unk_64[3 + i] = GwStory.unk3[i];
        }
        func_8000C6C0_main(D_800A1E81_main, D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2) + D_800C9944_main, gEncodedSaveBuffer, func_8004F584_main(&GwStory));
        func_80050064_main(0);
        func_8000C6C0_main(D_800A1E81_main, D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2), gEncodedSaveBuffer, func_8004F524_main((u8 *)&GwSystem));
        func_8000C6C0_main(D_800A1E81_main, D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2) + D_800C9944_main, gEncodedSaveBuffer, func_8004F584_main(&GwStory));
        offset = D_800CD6A4_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2) + D_800C9944_main);
        for (i = 0; i < 4; i++) {
            func_8000C6C0_main(D_800A1E81_main, offset, gEncodedSaveBuffer, SavePlayerStruct((u8 *)&GwPlayer[i]));
            offset += D_800CCF54_main;
        }
        if (arg0 != 0) {
            func_80050D38_main();
            return WriteEepromBox(D_800A1E81_main);
        }
        return 0;
    }
    return 0;
}

extern u16 D_800CD6A4_main;
s32 func_8004F584_main(GW_STORY *);

s32 func_80050614_main(s32 arg0) {
    s16 i;
    u16 offset;

    if (D_800BBAB0_main != 0) {
        func_80050064_main(0);
        func_8000C6C0_main(D_800A1E81_main, D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2), gEncodedSaveBuffer, func_8004F524_main((u8 *)&GwSystem));
        func_8000C6C0_main(D_800A1E81_main, D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2) + D_800C9944_main, gEncodedSaveBuffer, func_8004F584_main(&GwStory));
        offset = D_800CD6A4_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2) + D_800C9944_main);
        for (i = 0; i < 4; i++) {
            func_8000C6C0_main(D_800A1E81_main, offset, gEncodedSaveBuffer, SavePlayerStruct((u8 *)&GwPlayer[i]));
            offset += D_800CCF54_main;
        }
        if (arg0 != 0) {
            func_80050D38_main();
            return WriteEepromBox(D_800A1E81_main);
        }
        return 0;
    }
    return 0;
}

s32 func_80050800_main(void) {
    if (D_800BBAB0_main == 0) {
        return 0;
    }
    if (ReadEepromBox(D_800A1E81_main | 0x80, 0, NULL, 0x2A0) != 0) {
        return 1;
    }
    func_8004F9AC_main(D_800D0E50_main, (u8 *)&GwCommon);
    return 0;
}

s32 func_8005086C_main(void) {
    s16 offset;
    s16 i;

    if (D_800BBAB0_main != 0) {
        if (ReadEepromBox(D_800A1E81_main | 0x80, 0, NULL, 0x2A0) != 0) {
            return 1;
        }
        func_8004F8BC_main(D_800D0E50_main + D_800D04B0_main, (u8 *)&GwSystem);
        offset = D_800D04B0_main + D_800CBB64_main;
        for (i = 0; i < 4; i++) {
            func_8004F95C_main(D_800D0E50_main + offset, (u8 *)&GwPlayer[i]);
            offset += D_800CCF54_main;
        }
    }
    return 0;
}

extern u16 D_800C9944_main;
void func_8004F90C_main(u8 *encoded, u8 *decoded);
void func_80050E84_main(void);

s32 func_80050974_main(void) {
    s16 offset;
    s16 i;

    if (D_800BBAB0_main != 0) {
        if (ReadEepromBox(D_800A1E81_main | 0x80, 0, NULL, 0x2A0) != 0) {
            return 1;
        }
        func_8004F90C_main(D_800D0E50_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4)), (u8 *)&GwSystem);
        offset = D_800C9944_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4));
        for (i = 0; i < 4; i++) {
            func_8004F95C_main(D_800D0E50_main + offset, (u8 *)&GwPlayer[i]);
            offset += D_800CCF54_main;
        }
        func_80050E84_main();
    }
    return 0;
}

void func_8004F9FC_main(u8 *encoded, u8 *decoded);

s32 func_80050ABC_main(void) {
    s16 i;
    s16 offset;

    if (D_800BBAB0_main != 0) {
        if (ReadEepromBox(D_800A1E81_main | 0x80, 0, NULL, 0x2A0) != 0) {
            return 1;
        }
        func_8004F90C_main(D_800D0E50_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2)), (u8 *)&GwSystem);
        func_8004F9FC_main(D_800D0E50_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2) + D_800C9944_main), (u8 *)&GwStory);
        GwStory.unk0 = GwStory.unk_64[0];
        GwStory.unk1 = GwStory.unk_64[1];
        GwStory.unk2 = GwStory.unk_64[2];
        GwStory.unkF = GwStory.unk_64[0xF];
        for (i = 0; i < 12; i++) {
            GwStory.unk3[i] = GwStory.unk_64[i + 3];
        }
        offset = D_800CD6A4_main + (D_800D04B0_main + (D_800CBB64_main + D_800CCF54_main * 4) + (D_800C9944_main + D_800CCF54_main * 2) + D_800C9944_main);
        for (i = 0; i < 4; i++) {
            func_8004F95C_main(D_800D0E50_main + offset, (u8 *)&GwPlayer[i]);
            offset += D_800CCF54_main;
        }
    }
    return 0;
}

s32 func_80050CDC_main(void) {
    return ReadEepromCommonBuf(D_800D09A8_main);
}

void func_80050CFC_main(void) {
    *(u16 *)&D_800D09A8_main[0x16] = CalcChecksumEeprom(D_800D09A8_main, 0, 0x16);
    WriteEepromCommonBuf(D_800D09A8_main);
}

void func_80050D38_main(void) {
    u16 sp10 = CalcChecksumEeprom(D_800D0E50_main, 0, D_800CE2C0_main);

    func_8000C6C0_main(D_800A1E81_main, D_800CE2C0_main, &sp10, 2);
}

s32 func_80050D84_main(void) {
    u16 sp10;

    ReadEepromBox(D_800A1E81_main, D_800CE2C0_main, &sp10, 2);
    return sp10 == CalcChecksumEeprom(D_800D0E50_main, 0, D_800CE2C0_main);
}

s32 func_80050DDC_main(s16 src, s16 dst) {
    s32 prev = D_800A1E81_main;

    SLCurBoxNoSet(src);
    if (ReadEepromBox(D_800A1E81_main | 0x80, 0, 0, 0x2A0) != 0) {
        SLCurBoxNoSet(prev);
        return 1;
    }
    SLCurBoxNoSet(dst);
    if (WriteEepromBox(D_800A1E81_main) != 0) {
        SLCurBoxNoSet(prev);
        return 1;
    }
    SLCurBoxNoSet(prev);
}

void SLCurBoxNoSet(u32 arg0) {
    D_800A1E81_main = arg0;
}

void func_80050E84_main(void) {
    s8 used[4];
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++) {
        used[i] = 0;
    }
    used[GwPlayer[0].pad] = -1;
    used[GwPlayer[1].pad] = -1;
    for (i = 0, j = 2; i < 4; i++) {
        if (used[i] == 0) {
            GwPlayer[j].pad = i;
            j++;
        }
    }
}

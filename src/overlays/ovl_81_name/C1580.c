#include "common.h"
#include "ovl_81.h"

typedef struct BoardAiEntry {
    /* 0x00 */ u8 type;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ union {
        u32 mask;
        s32 value;
        s32 (*func)(void);
        u8 bytes[4];
        u16 halves[2];
    } arg;
    /* 0x08 */ union {
        s32 word;
        u32 chance;
        struct BoardAiEntry *entry;
    } next;
} BoardAiEntry; // sizeof 0x0C

s16 func_800EB9D4_name_81(s8);
s16 func_800EBA1C_name_81(void);
s32 func_800EFB3C_name_81(s32);
s32 func_800F3850_name_81(s32, s32);
s32 func_800F8980_name_81(s32);

s16 func_800D97B0_name_81(BoardAiEntry *entry) {
    GW_PLAYER *player;
    s16 link;
    s16 min;
    s16 max;
    s32 index;
    s16 value;
    s8 chance;
    s32 unused[8];
    s32 slot;

    for (;; entry++) {
        switch (entry->type) {
            case 0:
                break;
            case 1:
                if (func_800F3850_name_81(-1, entry->arg.value) != 0) {
                    break;
                }
                continue;
            case 2:
                if ((1 << (mbWalkNum - 1)) & entry->arg.mask) {
                    break;
                }
                continue;
            case 3:
                slot = (entry->arg.mask >> 20) & 0xFF;
                value = entry->arg.halves[1];
                switch ((entry->arg.mask >> 16) & 0xF) {
                    case 0:
                        if (GwSystem.boardData.halfWordBytes[slot] == value) {
                            break;
                        }
                        continue;
                    case 1:
                        if (GwSystem.boardData.halfWordBytes[slot] != value) {
                            break;
                        }
                        continue;
                    case 2:
                        if (GwSystem.boardData.halfWordBytes[slot] < value) {
                            break;
                        }
                        continue;
                    case 3:
                        if (GwSystem.boardData.halfWordBytes[slot] <= value) {
                            break;
                        }
                        continue;
                    case 4:
                        if (GwSystem.boardData.halfWordBytes[slot] > value) {
                            break;
                        }
                        continue;
                    case 5:
                        if (GwSystem.boardData.halfWordBytes[slot] >= value) {
                            break;
                        }
                        continue;
                }
                break;
            case 4:
                if ((1 << func_800EFB3C_name_81(MBDGetCurrentPlayerIndex())) & entry->arg.mask) {
                    break;
                }
                continue;
            case 5:
                if (entry->arg.func() != 0) {
                    break;
                }
                continue;
            case 6:
                if (func_800EBA1C_name_81() >= entry->arg.mask) {
                    break;
                }
                continue;
            case 7:
                if (entry->arg.mask <= mbWalkNum) {
                    break;
                }
                continue;
            case 8:
                link = entry->arg.bytes[2];
                min = entry->arg.bytes[3];
                player = MBDGetPlayerStruct(-1);
                if (player->clink == link && player->cidx == min) {
                    break;
                }
                continue;
            case 9:
                link = entry->arg.bytes[2];
                min = entry->arg.bytes[3];
                player = MBDGetPlayerStruct(MBDGetCurrentPlayerIndex() ^ 1);
                if (player->clink == link && player->cidx == min) {
                    break;
                }
                continue;
            case 10:
                link = entry->arg.bytes[1];
                min = entry->arg.bytes[2];
                max = entry->arg.bytes[3];
                player = MBDGetPlayerStruct(-1);
                if (player->clink == link && player->cidx >= min && player->cidx <= max) {
                    break;
                }
                continue;
            case 11:
                link = entry->arg.bytes[1];
                min = entry->arg.bytes[2];
                max = entry->arg.bytes[3];
                player = MBDGetPlayerStruct(MBDGetCurrentPlayerIndex() ^ 1);
                if (player->clink == link && player->cidx >= min && player->cidx <= max) {
                    break;
                }
                continue;
            case 12:
                if (func_800F3850_name_81(-1, entry->arg.value) == 0) {
                    break;
                }
                continue;
            case 13:
                if (GwPlayer[MBDGetCurrentPlayerIndex()].chr == entry->arg.value) {
                    break;
                }
                continue;
            case 14:
                link = entry->arg.bytes[1];
                min = entry->arg.bytes[2];
                max = entry->arg.bytes[3];
                player = MBDGetPlayerStruct(entry->arg.bytes[0]);
                if (player->clink == link && player->cidx >= min && player->cidx <= max) {
                    break;
                }
                continue;
            case 15:
                index = MBDGetCurrentPlayerIndex();
                if (func_800F8980_name_81(index) == 0 || GwPlayer[index].coin / func_800F8980_name_81(index) >= entry->arg.value) {
                    break;
                }
                continue;
            case 16:
                index = MBDGetCurrentPlayerIndex() ^ 1;
                if (func_800F8980_name_81(index) == 0 || GwPlayer[index].coin / func_800F8980_name_81(index) >= entry->arg.value) {
                    break;
                }
                continue;
            case 17:
                if (MBDGetPlayerStruct(-1)->stats.prize.itemPrize >= entry->arg.value) {
                    break;
                }
                continue;
            case 18:
                if (MBDGetPlayerStruct(MBDGetCurrentPlayerIndex() ^ 1)->stats.prize.itemPrize >= entry->arg.value) {
                    break;
                }
                continue;
            case 19:
                if (GwPlayer[MBDGetCurrentPlayerIndex()].star >= entry->arg.value) {
                    break;
                }
                continue;
            case 20:
                if (GwPlayer[MBDGetCurrentPlayerIndex() ^ 1].star >= entry->arg.value) {
                    break;
                }
                continue;
            case 21:
                if (MBDGetCurrentPlayerIndex() == entry->arg.value) {
                    break;
                }
                continue;
            case 22:
                if (MBDGetPlayerStruct(-1)->cpu_difficulty == entry->arg.value) {
                    break;
                }
                continue;
            case 23:
                if ((1 << (MBDGetPlayerStruct(-1)->stats.prize.gamblePrize + 1)) & entry->arg.mask) {
                    break;
                }
                continue;
            case 24:
                if ((1 << (MBDGetPlayerStruct(MBDGetCurrentPlayerIndex() ^ 1)->stats.prize.gamblePrize + 1)) & entry->arg.mask) {
                    break;
                }
                continue;
            case 25:
                if ((1 << (MBDGetPlayerStruct(-1)->stats.prize.duelNo + 1)) & entry->arg.mask) {
                    break;
                }
                continue;
            case 26:
                if ((1 << (MBDGetPlayerStruct(-1)->stats.prize.duelNo + 1)) & entry->arg.mask) {
                    break;
                }
                continue;
        }
        if (entry->next.word < 0) {
            entry = entry->next.entry - 1;
            continue;
        }
        switch (MBDGetPlayerStruct(-1)->cpu_difficulty) {
            case 0:
                chance = entry->next.chance & 0x7F;
                break;
            case 1:
                chance = (entry->next.chance >> 7) & 0x7F;
                break;
            case 2:
                chance = (entry->next.chance >> 14) & 0x7F;
                break;
            case 3:
                chance = (entry->next.chance >> 21) & 0x7F;
                break;
            default:
                chance = 0;
                break;
        }
        if (func_800EB9D4_name_81(chance)) {
            value = (entry->next.chance >> 28) & 1;
        } else {
            value = ((entry->next.chance >> 28) ^ 1) & 1;
        }
        return value;
    }
}

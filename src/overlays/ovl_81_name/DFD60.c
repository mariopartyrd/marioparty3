#include "common.h"
#include "ovl_81.h"
typedef struct NameCoinPrcData {
    /* 0x00 */ s32 order;
    /* 0x04 */ Object *obj;
    /* 0x08 */ s32 count;
    /* 0x0C */ s32 motion;
    /* 0x10 */ s32 flag;
    /* 0x14 */ s32 se;
} NameCoinPrcData;
extern void (*D_8010198C_name_81)(void);
Object *func_800D8B18_name_81(Object *);
Process *func_800EBF2C_name_81(Vec *, Vec *, Vec *, s32);
void func_800EF7C8_name_81(Object *, f32, f32);
void func_800EF800_name_81(Object *);
f32 func_800D76D0_name_81(Vec *);
void *func_800FFC2C_name_81(s16, s16, s32);
void func_800FFCCC_name_81(void *);
void func_800DCE40_name_81(s32, Vec *, Vec *, f32);
void func_80007B28_main(s16, s32);

void Duel_ClearPartnerObjects(void) {
    s32 i, j;

    // TODO: unhardcode loop conditions
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            Duel_PartnerObjects[i][j] = NULL;
        }
    }
}

void func_800F7FDC_name_81(void) {
    s32 i;

    for (i = 0; i < MBD_MAX_PLAYERS; i++) {
        func_800F82EC_name_81(i);
    }

    if (D_8010195C_name_81 != NULL) {
        omDelPrcObj(D_8010195C_name_81);
        D_8010195C_name_81 = NULL;
    }
}

// partnerNo arg goes unused?
Object *func_800F8034_name_81(s32 partnerNo) {
    return func_800F8050_name_81(7);
}

Object *func_800F8050_name_81(s32 partnerID) {
    Object *obj = func_800D8010_name_81(PartnersBaseStats[partnerID].unk_00, D_801017DC_name_81[partnerID]);

    if (partnerID == PARTNER_BOO) {
        func_8001FA68_main(obj->omObj1->model[0]);
        func_8001F9E4_main(obj->omObj1->model[0], 0xFF);
        func_8001FA68_main(obj->omObj2->model[0]);
        func_8001F9E4_main(obj->omObj2->model[0], 0xFF);
    }

    func_800D8944_name_81(obj);
    return obj;
}

void func_800F8108_name_81(s32 playerIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    if (Duel_PartnerObjects[playerIndex][PARTNER_FRONT] != NULL) {
        func_800D8F3C_name_81(Duel_PartnerObjects[playerIndex][PARTNER_FRONT]);
        Duel_PartnerObjects[playerIndex][PARTNER_FRONT] = NULL;
    }

    if (player->stats.partners.frontID != PARTNER_NONE) {
        if (player->stats.partners.frontID == PARTNER_PIRANHA_PLANT) {
            Duel_PartnerObjects[playerIndex][PARTNER_FRONT] = func_800F8034_name_81(playerIndex);
        } else {
            Duel_PartnerObjects[playerIndex][PARTNER_FRONT] = func_800F8050_name_81(player->stats.partners.frontID);
        }
    }

    if (Duel_PartnerObjects[playerIndex][1] != NULL) {
        func_800D8F3C_name_81(Duel_PartnerObjects[playerIndex][1]);
        Duel_PartnerObjects[playerIndex][1] = NULL;
    }

    if (player->stats.partners.backID != PARTNER_NONE) {
        if (player->stats.partners.backID == PARTNER_PIRANHA_PLANT) {
            Duel_PartnerObjects[playerIndex][PARTNER_BACK] = func_800F8034_name_81(playerIndex);
        } else {
            Duel_PartnerObjects[playerIndex][PARTNER_BACK] = func_800F8050_name_81(player->stats.partners.backID);
        }
    }
}

void func_800F821C_name_81(s32 playerIndex, s32 partnerNo) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);
    Object *partnerObj = Duel_PartnerObjects[playerIndex][partnerNo];
    s32 partnerID;

    if (partnerObj != NULL) {
        func_800D8F3C_name_81(partnerObj);
        Duel_PartnerObjects[playerIndex][partnerNo] = NULL;
    }

    if (partnerNo == PARTNER_KOOPA) {
        partnerID = player->stats.partners.frontID;
    } else {
        partnerID = player->stats.partners.backID;
    }

    if (partnerID != PARTNER_NONE) {
        if (partnerID == PARTNER_PIRANHA_PLANT) {
            Duel_PartnerObjects[playerIndex][partnerNo] = func_800F8034_name_81(playerIndex);
        } else {
            Duel_PartnerObjects[playerIndex][partnerNo] = func_800F8050_name_81(partnerID);
        }
    }
}

void func_800F82EC_name_81(s32 playerIndex) {
    s32 i;

    for (i = 0; i < MBD_MAX_PLAYERS; i++) {
        if (Duel_PartnerObjects[playerIndex][i] != NULL) {
            func_800D8F3C_name_81(Duel_PartnerObjects[playerIndex][i]);
            Duel_PartnerObjects[playerIndex][i] = NULL;
        }
    }
}

void func_800F8358_name_81(s32 playerIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    if (player->stats.partners.frontID == PARTNER_NONE) {
        if (Duel_PartnerObjects[playerIndex][PARTNER_FRONT] != NULL) {
            func_800D8F3C_name_81(Duel_PartnerObjects[playerIndex][PARTNER_FRONT]);
            Duel_PartnerObjects[playerIndex][PARTNER_FRONT] = NULL;
            func_800F85A4_name_81(playerIndex, PARTNER_FRONT);
        }
    }

    if (player->stats.partners.backID == PARTNER_NONE) {
        if (Duel_PartnerObjects[playerIndex][PARTNER_BACK] != NULL) {
            func_800D8F3C_name_81(Duel_PartnerObjects[playerIndex][1]);
            Duel_PartnerObjects[playerIndex][PARTNER_BACK] = NULL;
            func_800F85A4_name_81(playerIndex, PARTNER_BACK);
        }
    }
}

void func_800F8418_name_81(s32 playerIndex, s32 partnerID, s32 frontOrBackIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    switch (frontOrBackIndex) {
        case PARTNER_FRONT:
            player->stats.partners.frontID = partnerID;
            player->stats.partners.frontPoweredUp = POWERUP_NONE;
            player->stats.partners.frontHp = PartnersBaseStats[partnerID].hp;
            player->stats.partners.frontCost = PartnersBaseStats[partnerID].cost;
            player->stats.partners.frontPower = PartnersBaseStats[partnerID].power;
            break;
        case PARTNER_BACK:
            player->stats.partners.backID = partnerID;
            player->stats.partners.backPoweredUp = POWERUP_NONE;
            player->stats.partners.backHp = PartnersBaseStats[partnerID].hp;
            player->stats.partners.backCost = PartnersBaseStats[partnerID].cost;
            player->stats.partners.backPower = PartnersBaseStats[partnerID].power;
            break;
    }

    if (player->stats.partners.frontID != PARTNER_NONE) {
        player->stats.partners.frontPower = PartnersBaseStats[player->stats.partners.frontID].power;
        player->stats.partners.frontCost = PartnersBaseStats[player->stats.partners.frontID].cost;
    }

    if (player->stats.partners.backID != PARTNER_NONE) {
        player->stats.partners.backPower = PartnersBaseStats[player->stats.partners.backID].power;
        player->stats.partners.backCost = PartnersBaseStats[player->stats.partners.backID].cost;
    }

    if (playerIndex == 0) {
        GWBoardFlagClear(0x12);
    } else {
        GWBoardFlagClear(0x13);
    }
}

void func_800F85A4_name_81(s32 playerIndex, s32 frontOrBackIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    switch (frontOrBackIndex) {
        case PARTNER_FRONT:
            player->stats.partners.frontID = PARTNER_NONE;
            player->stats.partners.frontPoweredUp = 0;
            player->stats.partners.frontHp = 0;
            player->stats.partners.frontCost = 0;
            player->stats.partners.frontPower = 0;
            break;
        case PARTNER_BACK:
            player->stats.partners.backID = PARTNER_NONE;
            player->stats.partners.backPoweredUp = 0;
            player->stats.partners.backHp = 0;
            player->stats.partners.backCost = 0;
            player->stats.partners.backPower = 0;
            break;
    }

    if (player->stats.partners.frontID != PARTNER_NONE) {
        player->stats.partners.frontPower = PartnersBaseStats[player->stats.partners.frontID].power * player->stats.partners.frontPoweredUp;
        player->stats.partners.frontCost = PartnersBaseStats[player->stats.partners.frontID].cost * player->stats.partners.frontPoweredUp;
    }
    if (player->stats.partners.backID != PARTNER_NONE) {
        player->stats.partners.backPower = PartnersBaseStats[player->stats.partners.backID].power * player->stats.partners.backPoweredUp;
        player->stats.partners.backCost = PartnersBaseStats[player->stats.partners.backID].cost * player->stats.partners.backPoweredUp;
    }

    // TODO: what are these flags?
    if (playerIndex == 0) {
        GWBoardFlagClear(0x12);
    } else {
        GWBoardFlagClear(0x13);
    }
}

// swaps front and back partners for playerIndex player
void Duel_SwapPartnerPositions(s32 playerIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);
    s32 frontID = player->stats.partners.frontID;
    s32 frontHP = player->stats.partners.frontHp;
    s32 frontPoweredUp = player->stats.partners.frontPoweredUp;
    s32 frontCost = player->stats.partners.frontCost;
    s32 frontPower = player->stats.partners.frontPower;
    Object *tempPartner;

    player->stats.partners.frontID = player->stats.partners.backID;
    player->stats.partners.frontHp = player->stats.partners.backHp;
    player->stats.partners.frontPoweredUp = player->stats.partners.backPoweredUp;
    player->stats.partners.frontCost = player->stats.partners.backCost;
    player->stats.partners.frontPower = player->stats.partners.backPower;

    player->stats.partners.backID = frontID;
    player->stats.partners.backHp = frontHP;
    player->stats.partners.backPoweredUp = frontPoweredUp;
    player->stats.partners.backCost = frontCost;
    player->stats.partners.backPower = frontPower;

    tempPartner = Duel_PartnerObjects[playerIndex][PARTNER_FRONT];
    Duel_PartnerObjects[playerIndex][PARTNER_FRONT] = Duel_PartnerObjects[playerIndex][PARTNER_BACK];
    Duel_PartnerObjects[playerIndex][PARTNER_BACK] = tempPartner;

    func_800ED214_name_81(playerIndex);
    func_800F5BB4_name_81(playerIndex);
    func_800F5EB0_name_81(playerIndex);
}

void Duel_PowerUpPartners(s32 playerIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    if ((player->stats.partners.frontID != PARTNER_NONE) && (player->stats.partners.frontPoweredUp == POWERUP_NONE)) {
        player->stats.partners.frontPoweredUp = 2;
        player->stats.partners.frontHp *= 2;
        player->stats.partners.frontCost *= 2;
        player->stats.partners.frontPower *= 2;
    }
    if ((player->stats.partners.backID != PARTNER_NONE) &&
        (player->stats.partners.backPoweredUp == POWERUP_NONE)) {
        player->stats.partners.backPoweredUp = 2;
        player->stats.partners.backHp *= 2;
        player->stats.partners.backCost *= 2;
        player->stats.partners.backPower *= 2;
    }
}

void Duel_PowerDownPartners(s32 playerIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    if ((player->stats.partners.frontID != PARTNER_NONE) && (player->stats.partners.frontPoweredUp == POWERUP_ACTIVE)) {
        player->stats.partners.frontPoweredUp = POWERUP_NONE;
        player->stats.partners.frontHp = (player->stats.partners.frontHp + 1) / 2;
        player->stats.partners.frontCost = player->stats.partners.frontCost / 2;
        player->stats.partners.frontPower = player->stats.partners.frontPower / 2;
    }
    if ((player->stats.partners.backID != PARTNER_NONE) && (player->stats.partners.backPoweredUp == POWERUP_ACTIVE)) {
        player->stats.partners.backPoweredUp = POWERUP_NONE;
        player->stats.partners.backHp = (player->stats.partners.backHp + 1) / 2;
        player->stats.partners.backCost = player->stats.partners.backCost / 2;
        player->stats.partners.backPower = player->stats.partners.backPower / 2;
    }
}

Object *MBDGetPlayerPartnerRef(s32 playerIndex, s32 frontOrBackIndex) {
    return Duel_PartnerObjects[playerIndex][frontOrBackIndex];
}

s32 func_800F8980_name_81(s32 playerIndex) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);
    s32 totalPartnerCost = 0;

    if (player->stats.partners.frontID != PARTNER_NONE) {
        totalPartnerCost = player->stats.partners.frontCost;
    }
    if (player->stats.partners.backID != PARTNER_NONE) {
        totalPartnerCost += player->stats.partners.backCost;
    }
    return totalPartnerCost;
}

s32 func_800F89D0_name_81(s32 playerIndex, s32 frontOrBackIndex, s16 arg2, u16 arg3) {
    s32 partnerCount = 0;
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    if (playerIndex == CUR_PLAYER) {
        playerIndex = MBDGetCurrentPlayerIndex();
    }

    if (frontOrBackIndex == PARTNER_FRONT) {
        if ((player->stats.partners.frontID != PARTNER_NONE) && (D_801017DC_name_81[player->stats.partners.frontID] != NULL)) {
            func_800D90D0_name_81(Duel_PartnerObjects[playerIndex][PARTNER_FRONT], arg2, arg3);
            partnerCount++;
        }
    }

    if (frontOrBackIndex == PARTNER_BACK) {
        if ((player->stats.partners.backID != PARTNER_NONE) && (D_801017DC_name_81[player->stats.partners.backID] != NULL)) {
            func_800D90D0_name_81(Duel_PartnerObjects[playerIndex][PARTNER_BACK], arg2, arg3);
            partnerCount++;
        }
    }
    return partnerCount;
}

s32 func_800F8AEC_name_81(s32 playerIndex, s32 arg1, s16 arg2, s16 arg3, u16 arg4, u16 flags) {
    s32 partnerCount = 0;
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);
    u16 flagsCopy = flags;

    if (playerIndex == CUR_PLAYER) {
        playerIndex = MBDGetCurrentPlayerIndex();
    }

    if (arg1 == 0) {
        if ((player->stats.partners.frontID != PARTNER_NONE) && (D_801017DC_name_81[player->stats.partners.frontID] != NULL)) {
            if (player->stats.partners.frontID == PARTNER_THWOMP) {
                flagsCopy &= ~4;
            }
            func_800D918C_name_81(Duel_PartnerObjects[playerIndex][PARTNER_FRONT], arg2, arg3, arg4, flagsCopy);
            partnerCount++;
        }
    }

    if (arg1 == 1) {
        if ((player->stats.partners.backID != PARTNER_NONE) && (D_801017DC_name_81[player->stats.partners.backID] != NULL)) {
            if (player->stats.partners.backID == PARTNER_THWOMP) {
                flags &= ~4;
            }
            func_800D918C_name_81(Duel_PartnerObjects[playerIndex][PARTNER_BACK], arg2, arg3, arg4, flags);
            partnerCount++;
        }
    }

    return partnerCount;
}

void func_800F8C68_name_81(s32 arg0) {
    Object *frontPartnerObj = Duel_PartnerObjects[arg0][PARTNER_FRONT];
    Object *backPartnerObj;

    if (frontPartnerObj != NULL) {
        func_8001FDE8_main(frontPartnerObj->omObj1->model[0]);
    }

    backPartnerObj = Duel_PartnerObjects[arg0][1];
    if (backPartnerObj != NULL) {
        func_8001FDE8_main(backPartnerObj->omObj1->model[0]);
    }
}

void func_800F8CD8_name_81(s32 playerIndex, f32 arg1) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerIndex);

    if (playerIndex == PARTNER_NONE) {
        playerIndex = MBDGetCurrentPlayerIndex();
    }

    if (player->stats.partners.frontID != PARTNER_NONE) {
        func_8001C92C_main(Duel_PartnerObjects[playerIndex][PARTNER_FRONT]->omObj1->model[0], arg1);
    }

    if (player->stats.partners.backID != PARTNER_NONE) {
        func_8001C92C_main(Duel_PartnerObjects[playerIndex][PARTNER_BACK]->omObj1->model[0], arg1);
    }
}

void func_800F8D9C_name_81(s32 arg0, s32 *arg1, s32 *arg2) {
    GW_PLAYER *curPlayer = NULL;
    GW_PLAYER *opponent = NULL;
    s32 i;

    for (i = 0; i < MBD_MAX_PLAYERS; i++) {
        if (i == MBDGetCurrentPlayerIndex()) {
            curPlayer = MBDGetPlayerStruct(i);
        } else {
            opponent = MBDGetPlayerStruct(i);
        }
    }

    switch (arg0) {
        case 0:
            *arg1 = curPlayer->stats.partners.frontID;
            *arg2 = opponent->stats.partners.backID;
            return;
        case 1:
            *arg1 = curPlayer->stats.partners.backID;
            *arg2 = opponent->stats.partners.frontID;
            return;
        case 2:
            *arg1 = curPlayer->stats.partners.backID;
            *arg2 = opponent->stats.partners.backID;
            return;
        case 3:
            *arg1 = curPlayer->stats.partners.frontID;
            *arg2 = opponent->stats.partners.frontID;
            return;
    }
}

// what does this do? (arg4 is unused)
void func_800F8EB8_name_81(u32 partnerID, s32 arg1, s32 *damageAmount, s32 *arg3, s32 arg4) {
    *arg3 = 0;

    switch (partnerID) {
        case PARTNER_KOOPA:
        case PARTNER_GOOMBA:
        case PARTNER_TOAD:
        case PARTNER_BOO:
        case PARTNER_WHOMP:
        case PARTNER_SNIFIT:
        case PARTNER_PIRANHA_PLANT:
        case PARTNER_MR_BLIZZARD:
            break;
        case PARTNER_BOB_OMB:
            *damageAmount = -*damageAmount;
            break;
        case PARTNER_THWOMP:
            if (arg1 != -1) {
                *damageAmount = 100;
            } else {
                *damageAmount = 0;
            }
            break;
        case PARTNER_BABY_BOWSER:
            if (func_800EFE20_name_81(100.0f) < 40) {
                *damageAmount *= 3;
            } else {
                *damageAmount = 0;
            }
            break;
        case PARTNER_CHOMP:
            if (*damageAmount == 4) {
                *damageAmount = 0xCA;
            } else if (*damageAmount == 2) {
                *damageAmount = 0xC9;
            } else {
                *damageAmount = 0xC8;
            }
            break;
    }

    if (*damageAmount > 0) {
        if ((*damageAmount < 0xC8) || (*damageAmount >= 0xCA)) {
            if (*damageAmount != 0xCA) {
                if (arg1 != -1) {
                    // related to miss chance potentially? gets a 10% chance of something...
                    if (func_800EFE20_name_81(10.0f) == 0) {
                        *damageAmount = 0x12C;
                    }
                }
            }
        }
    }

    switch (arg1) {
        case 4:
            if (*damageAmount == 0xC8) {
                *arg3 = 1;
            } else if (*damageAmount == 0xC9) {
                *arg3 = 2;
            } else if (*damageAmount == 0xCA) {
                *arg3 = 4;
            } else {
                if ((*damageAmount > 0) && (*damageAmount != 0x64)) {
                    if (*damageAmount != 0x12C) {
                        *arg3 = *damageAmount;
                    }
                }
            }
            break;

        case -1:
            if ((*damageAmount > 0) && ((*damageAmount < 0xC8) || (*damageAmount >= 0xCA)) && (*damageAmount != 0xCA)) {
                *damageAmount = -*damageAmount;
            }
            break;
    }

    if ((*arg3 > 0) && ((*arg3 < 0xC8) || (*arg3 >= 0xCA)) && (*arg3 != 0xCA) && (func_800EFE20_name_81(10.0f) == 0)) {
        *arg3 = 0x12C;
    }
}

void func_800F90BC_name_81(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp18[128];
    u8 sp98[32];
    s16 temp_v0;
    u8 spB8[32];
    s16 spD8[2];

    if (arg1 != 0) {
        func_8005FBA4_main(sp98, arg1);
        func_8006022C_main((u32)sp98, 0);
    }
    if (arg2 != 0) {
        func_8005FBA4_main(spB8, arg2);
        func_8006022C_main((u32)spB8, 1);
    }

    func_8005FBA4_main(sp18, arg0);
    func_80060394_main(1, spD8, (u32)sp18);
    temp_v0 = func_80061188_main(-1, 0xA0 - spD8[0] / 2, 0x78 - spD8[1] / 2, spD8[0], spD8[1], 0);

    if (arg1 != 0) {
        func_8005B6BC_main(temp_v0, (u32)sp98, 0);
    }
    if (arg2 != 0) {
        func_8005B6BC_main(temp_v0, (u32)spB8, 1);
    }

    func_8005B43C_main(temp_v0, (u32)sp18, -1, -1);
    func_80061388_main(temp_v0);

    if (arg3 == -1) {
        func_800EF3B4_name_81(temp_v0);
    } else {
        func_800EED68_name_81(temp_v0, arg3);
    }
    func_80061A5C_main(temp_v0, 0);
    func_8005F364_main(temp_v0);
}

void func_800F924C_name_81(s32 arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    Object *sp3C;
    Object *sp44;
    s32 sp4C;
    s32 sp54;
    void (*temp_v0_10)(void);
    void (*temp_v0_9)(void);
    GW_PLAYER *opposingPlayer;
    GW_PLAYER *player;
    Object *temp_v0_6;
    Object *temp_v0_8;
    Process *temp_s6;
    s32 curPlayerIndex;
    s32 opposingPlayerIndex;
    s32 var_s0;
    s32 var_s1;
    s32 var_s5;
    s32 i;

    sp2C = 0;
    curPlayerIndex = MBDGetCurrentPlayerIndex();
    opposingPlayerIndex = curPlayerIndex ^ 1;
    player = MBDGetPlayerStruct(curPlayerIndex);
    opposingPlayer = MBDGetPlayerStruct(opposingPlayerIndex);
    temp_s6 = HuPrcCurrentGet();
    func_800E5964_name_81();
    func_800FAEE8_name_81();
    func_800F8D9C_name_81(arg0, &sp18, &sp1C);

    if (sp18 == 0xA) {
        switch (arg0) {
            case 0:
                arg0 = 3;
                break;
            case 3:
                arg0 = 0;
                break;
            case 2:
                arg0 = 1;
                break;
            case 1:
                arg0 = 2;
                break;
        }
    }

    D_80105620_name_81 = arg0;
    func_800F8D9C_name_81(arg0, &sp18, &sp1C);

    if (sp18 == (-1)) {
        HuPrcChildLink(temp_s6, MBDCameraZoomMotStart(1.0f));
        HuPrcChildWait();
        func_800EAFC4_name_81(0x1E00);
        HuPrcChildLink(temp_s6, MBDCameraZoomMotStart(1.7f));
        HuPrcChildWait();
    } else {
        sp20 = 0;
        var_s5 = 0;
        sp34 = 0;
        sp4C = 0;
        var_s1 = 0;
        switch (arg0) {
            case 0:
                D_80101968_name_81 = &player->stats.partners.frontHp;
                D_8010196C_name_81 = &opposingPlayer->stats.partners.backHp;
                D_80101970_name_81 = &opposingPlayer->stats.partners.frontHp;
                D_80101974_name_81 = &player->stats.partners.frontID;
                D_80101978_name_81 = &opposingPlayer->stats.partners.backID;
                D_8010197C_name_81 = &opposingPlayer->stats.partners.frontID;
                sp2C = player->stats.partners.frontPoweredUp;
                sp20 = player->stats.partners.frontPower;
                sp34 = 0;
                var_s5 = 1;
                break;
            case 2:
                D_80101968_name_81 = &player->stats.partners.backHp;
                D_8010196C_name_81 = &opposingPlayer->stats.partners.backHp;
                D_80101970_name_81 = &opposingPlayer->stats.partners.frontHp;
                D_80101974_name_81 = &player->stats.partners.backID;
                D_80101978_name_81 = &opposingPlayer->stats.partners.backID;
                D_8010197C_name_81 = &opposingPlayer->stats.partners.frontID;
                sp2C = player->stats.partners.backPoweredUp;
                sp20 = player->stats.partners.backPower;
                sp34 = 1;
                var_s5 = 1;
                break;
            case 1:
                D_80101968_name_81 = &player->stats.partners.backHp;
                D_8010196C_name_81 = &opposingPlayer->stats.partners.frontHp;
                D_80101970_name_81 = &opposingPlayer->stats.partners.backHp;
                D_80101974_name_81 = &player->stats.partners.backID;
                D_80101978_name_81 = &opposingPlayer->stats.partners.frontID;
                D_8010197C_name_81 = &opposingPlayer->stats.partners.backID;
                sp2C = player->stats.partners.backPoweredUp;
                sp20 = player->stats.partners.backPower;
                sp34 = 1;
                var_s5 = 0;
                break;
            case 3:
                D_80101968_name_81 = &player->stats.partners.frontHp;
                D_8010196C_name_81 = &opposingPlayer->stats.partners.frontHp;
                D_80101970_name_81 = &opposingPlayer->stats.partners.backHp;
                D_80101974_name_81 = &player->stats.partners.frontID;
                D_80101978_name_81 = &opposingPlayer->stats.partners.frontID;
                D_8010197C_name_81 = &opposingPlayer->stats.partners.backID;
                sp2C = player->stats.partners.frontPoweredUp;
                sp20 = player->stats.partners.frontPower;
                sp34 = 0;
                var_s5 = 0;
                break;
        }

        sp3C = MBDGetPlayerPartnerRef(curPlayerIndex, sp34);
        sp44 = MBDGetPlayerPartnerRef(opposingPlayerIndex, var_s5);
        mbItemBtnF = 0;
        var_s0 = 0x7F;
        HuPrcChildLink(temp_s6, MBDCameraZoomMotStart(1.0f));

        while (HuPrcChildGet(temp_s6) != 0) {
            func_800036E8_main(D_800CDBC8_main, var_s0);
            var_s0 = ((var_s0 - 5) > 0) ? (var_s0 - 5) : (0);
            HuPrcVSleep();
        }

        func_80003A70_main(D_800CDBC8_main);
        func_800036E8_main(D_800CDBC8_main, 0x7F);
        sp54 = func_8004A5C4_main(0x17);
        func_800FFAE0_name_81(0, 2);
        func_800FFAE0_name_81(1, 2);
        HuPrcChildLink(temp_s6, func_800E415C_name_81());
        HuPrcChildWait();
        HuPrcChildLink(temp_s6, MBDCameraZoomMotStart(3.0f));
        HuPrcChildWait();
        func_800F74E4_name_81(-1);
        HuVecCopy3F(&D_80105540_name_81, &player->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&D_80105540_name_81);
        HuPrcChildLink(temp_s6, func_800EC1E4_name_81(&D_80105540_name_81, &sp3C->coords, &D_80105540_name_81, 4.0f));
        HuPrcChildWait();
        func_800FC8C4_name_81(&sp3C->coords);
        func_800F8EB8_name_81(sp18, sp1C, &sp20, &sp24, sp2C);
        D_80105550_name_81 = 0;
        D_80105558_name_81 = 0;

    loop_38:
        if (opposingPlayer->star != 0) {
            if (sp20 == 0x12C) {
                sp20 = 0;
                var_s1 |= 8;
            } else if (sp20 == 0xC8) {
                opposingPlayer->star--;
                if (opposingPlayer->star < 0) {
                    opposingPlayer->star = 0;
                }
                *D_8010196C_name_81 -= 1;
                *D_80101970_name_81 -= 1;
                sp20 = 0;
                var_s1 |= 4;
            } else if (sp20 == 0xC9) {

                opposingPlayer->star -= 2;
                if (opposingPlayer->star < 0) {
                    opposingPlayer->star = 0;
                }

                *D_8010196C_name_81 -= 2;
                if ((*D_8010196C_name_81) < 0) {
                    *D_8010196C_name_81 = 0;
                }

                *D_80101970_name_81 -= 2;
                if ((*D_80101970_name_81) < 0) {
                    *D_80101970_name_81 = 0;
                }

                sp20 = 0;
                var_s1 |= 0x10;
            } else if (sp20 == 0xCA) {
                opposingPlayer->star -= 4;
                if (opposingPlayer->star < 0) {
                    opposingPlayer->star = 0;
                }

                *D_8010196C_name_81 -= 4;
                if ((*D_8010196C_name_81) < 0) {
                    *D_8010196C_name_81 = 0;
                }

                *D_80101970_name_81 -= 4;
                if ((*D_80101970_name_81) < 0) {
                    *D_80101970_name_81 = 0;
                }
                sp20 = 0;
                var_s1 |= 0x20;
            } else if (sp20 < 0) {
                opposingPlayer->star += sp20;
                if (opposingPlayer->star < 0) {
                    opposingPlayer->star = 0;
                }

                D_80105558_name_81 = -sp20;
                sp20 = 0;
                var_s1 |= 2;
            } else if (sp20 > 0) {
                *D_8010196C_name_81 -= sp20;
                if ((*D_8010196C_name_81) < 0) {
                    D_80105550_name_81 = (*D_8010196C_name_81) + sp20;
                    if (sp20 != 0x64) {
                        sp20 = *D_8010196C_name_81;
                    } else {
                        sp20 = 0;
                    }
                    *D_8010196C_name_81 = 0;
                } else {
                    D_80105550_name_81 = sp20;
                    sp20 = 0;
                }
                var_s1 |= 1;
                goto loop_38;
            }

            D_80105718_name_81 = 0;

            if (opposingPlayer->star <= 0) {
                D_80105718_name_81 = 1;
            }

            if ((*D_8010196C_name_81) <= 0) {
                if (sp24 == 0) {
                    D_80105718_name_81 |= 8;
                    D_80105718_name_81 |= 2 << var_s5;
                } else {
                    D_80105718_name_81 |= 0x10;
                }
            }

            if ((*D_80101970_name_81) <= 0) {
                D_80105718_name_81 |= 2 << (var_s5 ^ 1);
            }

            for (i = 255; i > 64; i -= 16) {
                MBDBackTPLvlSet(i);
                HuPrcVSleep();
            }

            MBDBackTPLvlSet(0x40);
            HuPrcChildLink(temp_s6, func_800E47B8_name_81(curPlayerIndex, *D_80101974_name_81, &player->player_obj->coords, &opposingPlayer->player_obj->coords, 1));
            temp_v0_6 = func_800D8010_name_81(0x36, 0);
            HuVecCopy3F(&temp_v0_6->coords, &sp3C->coords);
            func_8001C814_main(temp_v0_6->omObj1->model[0], 2, 0);
            HuAudFXPlay(0x1CC);
            func_800EFABC_name_81(temp_v0_6);
            func_800D8F3C_name_81(temp_v0_6);
            HuPrcChildWait();

            if (curPlayerIndex == 0) {
                if (GWBoardFlagCheck(0x12) != 0) {
                    HuAudFXPlay(0x20E);
                }
            } else if (GWBoardFlagCheck(0x13) != 0) {
                HuAudFXPlay(0x20E);
            }

            func_800FAB1C_name_81();

            if (PartnersBaseStats[*D_80101974_name_81].func1 != 0) {
                D_8010571C_name_81 = (D_80101978_name_81 == 0) ? (-1) : (*D_80101978_name_81);
                D_8010570C_name_81 = (D_8010197C_name_81 == 0) ? (-1) : (*D_8010197C_name_81);
                PartnersBaseStats[*D_80101974_name_81].func1(curPlayerIndex, opposingPlayerIndex, sp3C, sp44, var_s1, sp2C);
            }

            func_800FAC4C_name_81();
            D_80105550_name_81 = 0;
            D_80105558_name_81 = 0;

        loop_99:
            if (player->star != 0) {
                if (sp24 == 0x12C) {
                    sp24 = 0;
                    sp4C |= 8;
                } else if (sp24 < 0) {
                    player->star += (u8)sp24;
                    if (player->star < 0) {
                        player->star = 0;
                    }
                    D_80105558_name_81 = -sp24;
                    sp24 = 0;
                    sp4C |= 2;
                } else if (sp24 > 0) {
                    *D_80101968_name_81 -= sp24;
                    if ((*D_80101968_name_81) < 0) {
                        D_80105550_name_81 = (*D_80101968_name_81) + sp24;
                        sp24 = *D_80101968_name_81;
                        *D_80101968_name_81 = 0;
                    } else {
                        D_80105550_name_81 = sp24;
                        sp24 = 0;
                    }
                    sp4C |= 1;
                    goto loop_99;
                }

                D_8010554C_name_81 = 0;
                if (player->star <= 0) {
                    D_8010554C_name_81 = 1;
                }

                if ((*D_80101968_name_81) <= 0) {
                    D_8010554C_name_81 |= 8;
                    D_8010554C_name_81 |= 2 << sp34;
                }

                if (sp4C != 0) {
                    HuVecCopy3F(&D_80105540_name_81, func_800FC8D0_name_81());
                    func_800FC8C4_name_81(&D_80105540_name_81);
                    func_800FC888_name_81(4);
                    HuPrcChildLink(temp_s6, func_800EC1E4_name_81(&D_80105540_name_81, &sp44->coords, &D_80105540_name_81, 4.0f));
                    HuPrcChildWait();
                    func_800FC8C4_name_81(&sp44->coords);
                    HuPrcChildLink(temp_s6, func_800E47B8_name_81(opposingPlayerIndex, *D_80101978_name_81, &opposingPlayer->player_obj->coords, &player->player_obj->coords, 0));
                    temp_v0_8 = func_800D8010_name_81(0x36, 0);
                    HuVecCopy3F(&temp_v0_8->coords, &sp44->coords);
                    func_8001C814_main(temp_v0_8->omObj1->model[0], 2, 0);
                    HuAudFXPlay(0x1CC);
                    func_800EFABC_name_81(temp_v0_8);
                    func_800D8F3C_name_81(temp_v0_8);
                    HuPrcChildWait();
                    switch (arg0) {
                        case 0:
                            arg0 = 1;
                            break;
                        case 3:
                            arg0 = 3;
                            break;
                        case 2:
                            arg0 = 2;
                            break;
                        case 1:
                            arg0 = 0;
                            break;
                    }

                    D_80105620_name_81 = arg0;
                    func_800FAB1C_name_81();

                    if (((*D_80101978_name_81) != (-1)) && (PartnersBaseStats[*D_80101978_name_81].func2 != 0)) {
                        s8 temp = *D_80101974_name_81;
                        D_8010571C_name_81 = !(temp) == 0 ? temp : -1;
                        D_8010570C_name_81 = -1;
                        PartnersBaseStats[*D_80101978_name_81].func2(opposingPlayerIndex, curPlayerIndex, sp44, sp3C, sp4C, sp2C + 0x10);
                    }
                    func_800FAC4C_name_81();
                }

                if ((*D_80101974_name_81) != (-1)) {
                    temp_v0_9 = PartnersBaseStats[*D_80101974_name_81].func3;
                    if (temp_v0_9 != 0) {
                        temp_v0_9();
                    }
                }

                if ((*D_80101978_name_81) != (-1)) {
                    temp_v0_10 = PartnersBaseStats[*D_80101978_name_81].func4;
                    if (temp_v0_10 != 0) {
                        temp_v0_10();
                    }
                }

                if ((*D_80101968_name_81) <= 0) {
                    *D_80101974_name_81 = -1;
                    *D_80101968_name_81 = 0;
                    func_800F8358_name_81(curPlayerIndex);
                    func_800F57B0_name_81(curPlayerIndex);
                    func_800F5E2C_name_81(curPlayerIndex);
                }

                if ((*D_8010196C_name_81) <= 0) {
                    *D_80101978_name_81 = -1;
                    *D_8010196C_name_81 = 0;
                    func_800F8358_name_81(opposingPlayerIndex);
                    func_800F57B0_name_81(opposingPlayerIndex);
                    func_800F5E2C_name_81(opposingPlayerIndex);
                }

                if ((*D_80101970_name_81) <= 0) {
                    *D_8010197C_name_81 = -1;
                    *D_80101970_name_81 = 0;
                    func_800F8358_name_81(opposingPlayerIndex);
                    func_800F57B0_name_81(opposingPlayerIndex);
                    func_800F5E2C_name_81(opposingPlayerIndex);
                }

                for (i = 64; i < 255; i += 16) {
                    MBDBackTPLvlSet(i);
                    HuPrcVSleep();
                }

                MBDBackTPLvlSet(0xFF);
                func_800F75EC_name_81(-1);
                HuVecCopy3F(&D_80105540_name_81, func_800FC8D0_name_81());
                func_800FC8C4_name_81(&D_80105540_name_81);
                func_800FC888_name_81(4);
                HuPrcChildLink(temp_s6, func_800EC1E4_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81, 4.0f));
                HuPrcChildWait();
                func_800FC888_name_81(1);
                mbItemBtnF = 1;
            }
        }

        if (sp54 != (-1)) {
            func_800039A4_main(sp54, 0x1E);
            func_80003B70_main(D_800CDBC8_main, 0x5A);
        }
    }

    func_800FAFAC_name_81();
    func_800E5954_name_81();
}

void func_800FA120_name_81(void) {
    Object *objs[12];
    Vec targets[12];
    NameCoinPrcData *data = HuPrcCurrentGet()->user_data;
    s32 order = data->order;
    Object *obj = data->obj;
    s32 count = data->count;
    s32 motion = data->motion;
    s32 flag = data->flag;
    s32 se = data->se;
    f32 angles[12] = { 45.0f, -45.0f, 135.0f, 225.0f, 90.0f, 270.0f, 180.0f, 0.0f, 60.0f, -30.0f, 150.0f, 240.0f };
    f32 r = 10.0f;
    Vec2f pos;
    void *win;
    Process *proc;
    s32 i;
    f32 angle;
    f32 x;
    UnkBoard4 *spr;
    s32 small;
    s32 tens;
    void *file;
    s32 n;

    win = NULL;
    proc = HuPrcCurrentGet();
    while (order != D_80101984_name_81) {
        HuPrcVSleep();
    }
    if (D_8010198C_name_81 != NULL) {
        D_8010198C_name_81();
    }
    HuPrcChildLink(proc, func_800EC1E4_name_81(&D_80105460_name_81, &obj->coords, &D_80105460_name_81, 4.0f));
    HuPrcChildWait();
    if ((motion != -1) & (count != -1)) {
        func_800D90D0_name_81(obj, motion, 0);
    }
    if (count != -1) {
        for (i = 0; i < count; i++) {
            objs[i] = func_800D8B18_name_81(D_80101988_name_81);
            HuVecCopy3F(&objs[i]->coords, &obj->coords);
            sincosdf(-45.0f, &HmfModelData[objs[i]->omObj1->model[0]].mtx[6], &HmfModelData[objs[i]->omObj1->model[0]].mtx[5]);
            HmfModelData[objs[i]->omObj1->model[0]].mtx[9] = -HmfModelData[objs[i]->omObj1->model[0]].mtx[6];
            HmfModelData[objs[i]->omObj1->model[0]].mtx[10] = HmfModelData[objs[i]->omObj1->model[0]].mtx[5];
            HmfModelData[objs[i]->omObj1->model[0]].mtx[1] =
                HmfModelData[objs[i]->omObj1->model[0]].mtx[2] =
                    HmfModelData[objs[i]->omObj1->model[0]].mtx[3] =
                        HmfModelData[objs[i]->omObj1->model[0]].mtx[4] =
                            HmfModelData[objs[i]->omObj1->model[0]].mtx[7] =
                                HmfModelData[objs[i]->omObj1->model[0]].mtx[8] =
                                    HmfModelData[objs[i]->omObj1->model[0]].mtx[11] =
                                        HmfModelData[objs[i]->omObj1->model[0]].mtx[12] =
                                            HmfModelData[objs[i]->omObj1->model[0]].mtx[13] =
                                                HmfModelData[objs[i]->omObj1->model[0]].mtx[14] = 0.0f;
            HmfModelData[objs[i]->omObj1->model[0]].mtx[0] =
                HmfModelData[objs[i]->omObj1->model[0]].mtx[15] = 1.0f;
        }
    }
    if (se == -1) {
        if (obj == GwPlayer[0].player_obj) {
            func_8004ACE0_main(0x286, 0);
            win = func_800FFC2C_name_81(0, 4, 6);
        } else if (obj == GwPlayer[1].player_obj) {
            func_8004ACE0_main(0x286, 1);
            win = func_800FFC2C_name_81(1, 4, 6);
        }
    } else {
        s32 seTbl[12] = { 0x25A, 0x25B, 0x29A, 0x256, 0x257, 0x25D, 0x2A3, 0x2A4, 0x2A2, 0x258, 0x2A5, 0x2A0 };

        if (se >= 0 && se < 12) {
            s16 h = HuAudFXPlay(seTbl[se]);

            if (se == 2) {
                func_80007B28_main(h, 0x77);
            }
        }
    }
    if (count != -1) {
        for (i = 0; i < count; i++) {
            func_800EF7C8_name_81(objs[i], 5.0f, -1.0f);
            angle = func_800D76D0_name_81(&objs[i]->rot);
            x = objs[i]->coords.x + sindf(angle + angles[i]) * r;
            HuVecCopyXYZ(&targets[i], x, objs[i]->coords.y, objs[i]->coords.z + cosdf(angle + angles[i]) * r);
            HuPrcChildLink(proc, func_800EBF2C_name_81(&objs[i]->coords, &targets[i], &objs[i]->coords, 30));
        }
        func_800EF800_name_81(objs[0]);
        for (i = 0; i < count; i++) {
            func_800EF7C8_name_81(objs[i], 2.5f, -0.5f);
        }
        func_800EF800_name_81(objs[0]);
        for (i = 0; i < count; i++) {
            func_800EF7C8_name_81(objs[i], 1.0f, -0.2f);
        }
        func_800EF800_name_81(objs[0]);
        HuPrcChildWait();
        for (i = 0; i < count; i++) {
            func_800D8F3C_name_81(objs[i]);
        }
    }
    if (win != NULL) {
        func_800FFCCC_name_81(win);
    }
    if (count != -1) {
        s32 seTbl2[4] = { 0x208, 0x209, 0x20A, 0x20B };

        n = (count - 1) / 3;
        if (n < 0) {
            n = 0;
        }
        if (n >= 4) {
            n = 3;
        }
        i = 0;
        HuAudFXPlay(seTbl2[n]);
        MBDCamera3Dto2D(&obj->coords, &pos);
        spr = func_800F4528_name_81(4, 2);
        small = count < 10;
        for (; i < 4; i++) {
            if (i == 0) {
                file = DataRead(0x130132);
            } else {
                file = DataRead(0x1300CF);
            }
            spr->unk_0C[i] = func_80055810_main(file);
            DataClose(file);
            switch (i) {
                case 0:
                    func_80055024_main(spr->unk_0A, i, spr->unk_0C[i], 0);
                    break;
                case 1:
                    func_80055024_main(spr->unk_0A, i, spr->unk_0C[i], 12);
                    break;
                case 2:
                    if (!small) {
                        func_80055024_main(spr->unk_0A, i, spr->unk_0C[i], count / 10);
                    } else {
                        func_80055024_main(spr->unk_0A, i, spr->unk_0C[i], count);
                    }
                    break;
                case 3:
                    if (!small) {
                        func_80055024_main(spr->unk_0A, i, spr->unk_0C[i], count % 10);
                    } else {
                        func_80055024_main(spr->unk_0A, i, spr->unk_0C[i], 0);
                        HuSprAttrSet(spr->unk_0A, i, 0x8000);
                    }
                    break;
            }
            HuSprPriSet(spr->unk_0A, i, 0x2010 - i);
            HuSprAttrSet(spr->unk_0A, i, 0);
            if (i == 0) {
                func_80054904_main(spr->unk_0A, 0, pos.x, pos.y);
            } else if (!small) {
                func_80054904_main(spr->unk_0A, i, (i - 1) * 10 - 10, 0);
            } else {
                func_80054904_main(spr->unk_0A, i, (i - 1) * 10 - 5, 0);
            }
        }
        for (i = 0; i < 30; i++) {
            func_80054904_main(spr->unk_0A, 0, pos.x, pos.y - i);
            HuPrcVSleep();
        }
        func_800F4584_name_81(spr);
    }
    if (flag != 0 && !(flag & 1)) {
        func_800FB0B8_name_81(obj, 2, 0);
        func_800EFABC_name_81(obj);
        {
            Vec ofs[3] = { { 0.0f, 0.5f, 0.0f }, { -0.5f, 0.5f, 0.0f }, { 0.5f, 0.5f, 0.0f } };

            for (i = 0; i < 3; i++) {
                func_800DCE40_name_81(0x4E, &obj->coords, &ofs[i], 2.0f);
            }
        }
        HuPrcVSleep();
        HuAudFXPlay(0x1CB);
        func_800D8F0C_name_81(obj);
        func_8001FDE8_main(obj->omObj1->model[0]);
        HuPrcSleep(40);
    } else {
        func_800D90D0_name_81(obj, -1, 2);
    }
    D_80101980_name_81--;
    D_80101984_name_81++;
    omDelPrcObj(NULL);
}

void func_800FAB1C_name_81(void) {
    Object *temp_v0;

    D_80101980_name_81 = 0;
    D_80101984_name_81 = 0;
    temp_v0 = func_800D8010_name_81(0x3C, 0);
    D_80101988_name_81 = temp_v0;
    func_800D8944_name_81(temp_v0);
    func_800D8F0C_name_81(D_80101988_name_81);
}

Process *func_800FAB68_name_81(s32 arg0, s32 arg1, s16 *arg2, f32 *arg3, f32 *arg4) {
    Process *temp_v0;
    u8 *temp_a0;
    UnkBoard5 *temp_v0_2;

    temp_v0 = omAddPrcObj(func_800FA120_name_81, 0, 0, 0x40);
    temp_v0_2 = HuMemMemoryAlloc(temp_v0->heap, sizeof(UnkBoard5));
    temp_v0->user_data = temp_v0_2;
    temp_a0 = D_80101980_name_81;
    D_80101980_name_81++;
    temp_v0_2->unk_00 = temp_a0;
    temp_v0_2->unk_04 = arg0;
    temp_v0_2->unk_08 = arg1;
    temp_v0_2->unk_0C = arg2;
    temp_v0_2->unk_10 = arg3;
    temp_v0_2->unk_14 = arg4;
    return temp_v0;
}

void func_800FAC1C_name_81(Vec *arg0) {
    HuVecCopy3F(&D_80105460_name_81, arg0);
    func_800FC8C4_name_81(&D_80105460_name_81);
}

void func_800FAC4C_name_81(void) {
    while (D_80101980_name_81 != 0) {
        HuPrcVSleep();
    }
    func_800D8F3C_name_81(D_80101988_name_81);
}

void func_800FAC94_name_81(PartnerFunc *arg0, PartnerFunc *arg1) {
    s32 i;

    for (i = 0; i < 12; i++) {
        PartnersBaseStats[i].func1 = arg0[i];
    }

    for (i = 0; i < 12; i++) {
        PartnersBaseStats[i].func2 = arg1[i];
    }
}

void func_800FAD04_name_81(s32 arg0) {
    s32 *var_s1;
    s32 i;

    var_s1 = D_8010180C_name_81[arg0];
    if (var_s1 == NULL) {
        D_80101990_name_81 = 0;
        return;
    }

    D_80101990_name_81 = *var_s1++;

    for (i = 0; i < D_80101990_name_81; i++) {
        D_80105470_name_81[i] = func_8001F1FC_main(DataRead(*var_s1++), 8);
    }
}

void func_800FADB4_name_81(void) {
    s32 i;

    for (i = 0; i < D_80101990_name_81; i++) {
        func_8002D4B8_main(D_80105470_name_81[i]);
    }
}

void func_800FAE18_name_81(Object *arg0, s16 arg1, s16 arg2) {
    if (arg1 <= D_80101990_name_81) {
        func_8001F304_main(arg0->omObj1->model[0], D_80105470_name_81[arg1]);
        func_8001C814_main(arg0->omObj1->model[0], -1, arg2);
    }
}

void func_800FAE98_name_81(Object *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    func_8001C624_main(arg0->omObj1->model[0], D_80105470_name_81[arg1], arg2, arg3, arg4);
}

void func_800FAEE8_name_81(void) {
    D_80101992_name_81 = 0;
    D_80101994_name_81 = 0;
}

void func_800FAEFC_name_81(s32 arg0) {
    s32 *var_s1;
    s32 i;

    var_s1 = D_8010183C_name_81[arg0];
    if (var_s1 == NULL) {
        D_80101992_name_81 = 0;
        return;
    }

    D_80101992_name_81 = *var_s1++;

    for (i = 0; i < D_80101992_name_81; i++) {
        D_80105480_name_81[i] = func_8001F1FC_main(DataRead(*var_s1++), 8);
    }
}

void func_800FAFAC_name_81(void) {
    s32 i;

    while (D_80101994_name_81 != 0) {
        HuPrcVSleep();
    }

    for (i = 0; i < D_80101992_name_81; i++) {
        func_8002D4B8_main(D_80105480_name_81[i]);
    }
}

void func_800FB038_name_81(Object *arg0, s16 arg1, u16 arg2) {
    if (arg1 < D_80101992_name_81) {
        func_8001F304_main(arg0->omObj1->model[0], D_80105480_name_81[arg1]);
        func_8001C814_main(arg0->omObj1->model[0], -1, arg2);
    }
}

void func_800FB0B8_name_81(Object *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk8 == 0x2C) {
        if (D_80101992_name_81 == 0) {
            func_800FAEFC_name_81(7);
        }
        func_800FB038_name_81(arg0, arg1 - 1, arg2);
        return;
    }
    func_800D90D0_name_81(arg0, arg1, arg2);
}

void func_800FB148_name_81(void) {
    *D_80101968_name_81 = 0;
}

void func_800FB158_name_81(void) {
}

void func_800FB160_name_81(void) {
    s16 sp18[2];
    u16 sp36;
    s32 sp3C;
    UnkBoard4 *temp_s4;
    u16 *temp_s1;
    s32 temp_fp;
    s32 temp_s7;
    s32 var_s3;
    u8 playerPad;
    void *temp_v0_2;
    s32 playerIndex = (s32)HuPrcCurrentGet()->user_data;
    const s32 sp20[3] = { 0x001300D3, 0x001300D2, 0x001300D4 };
    s32 i;

    playerPad = GwPlayer[playerIndex].pad;
    var_s3 = 0;
    func_80060388_main(0x78);
    func_800604A8_main(sp18, 0x4F00, 0x4F0A);
    sp36 = func_80061188_main(D_801019C8_name_81[0], 0xA0 - sp18[0] / 2, 0x3C, sp18[0], sp18[1], 0);
    func_8005E1A8_main(sp36, 0x78);
    func_8005FBF8_main(sp36, 1, 0xB9, 0xE7);
    func_8005B43C_main(sp36, D_80101998_name_81[0], -1, -1);
    func_80061388_main(sp36);
    temp_s4 = func_800F4528_name_81(3, 2);

    for (i = 0; i < 3; i++) {
        temp_v0_2 = DataRead(sp20[i]);
        temp_s4->unk_0C[i] = func_80055810_main(temp_v0_2);
        DataClose(temp_v0_2);
        func_80055024_main(temp_s4->unk_0A, i, temp_s4->unk_0C[i], 0);
        HuSprPriSet(temp_s4->unk_0A, i, 1U);
        HuSprAttrSet(temp_s4->unk_0A, i, 0U);
        if (i == 0) {
            func_80054904_main(temp_s4->unk_0A, 0, 0xA0, 0x7E);
        } else {
            func_80054904_main(temp_s4->unk_0A, i, 0, i * 0xE);
        }
    }

    sp3C = func_800E1824_name_81(0x10, 0xA0, 0);
    temp_fp = func_800E1824_name_81(0x11, 0xAE, 0);
    temp_s7 = func_800E1824_name_81(4, 0xBC, 0);

    while (1) {
        if (D_800C9520_main[playerPad] & B_BUTTON) {
            break;
        }
        if (D_800D0590_main[playerPad] & 1) {
            var_s3++;
            var_s3 %= 12;
            func_8005D294_main(sp36);
            func_8005B43C_main(sp36, D_80101998_name_81[var_s3], -1, -1);
            func_80061934_main(sp36, D_801019C8_name_81[var_s3]);
        }
        if (D_800D0590_main[playerPad] & 2) {
            var_s3--;
            if (var_s3 < 0) {
                var_s3 = 0xB;
            }
            func_8005D294_main(sp36);
            func_8005B43C_main(sp36, D_80101998_name_81[var_s3], -1, -1);
            func_80061934_main(sp36, D_801019C8_name_81[var_s3]);
        }
        HuPrcVSleep();
    }

    func_800F4584_name_81(temp_s4);
    func_800E1854_name_81(sp3C);
    func_800E1854_name_81(temp_fp);
    func_800E1854_name_81(temp_s7);
    func_80061A5C_main(sp36, 0);
    func_8005F364_main(sp36);
    omDelPrcObj(0);
}

void func_800FB524_name_81(void *arg0) {
    Process *curProcess;
    Process *newProcess;

    curProcess = HuPrcCurrentGet();
    newProcess = omAddPrcObj(func_800FB160_name_81, 0x1005, 0, 0);
    newProcess->user_data = arg0;
    omPrcSetStatBit(newProcess, 0x80);
    HuPrcChildLink(curProcess, newProcess);
    HuPrcChildWait();
}

void func_800FB59C_name_81(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Object *ref1;
    Object *ref2;
    s32 prize;
    Process *proc;
    GW_PLAYER *player;
    GW_PLAYER *opp;
    Object *obj;
    Object *obj2;
    s32 oppIndex;
    s32 flags;
    s32 flags2;
    s32 i;

    oppIndex = arg0 ^ 1;
    player = MBDGetPlayerStruct(arg0);
    opp = MBDGetPlayerStruct(oppIndex);
    flags2 = 0;
    proc = HuPrcCurrentGet();
    D_80105558_name_81 = arg3;
    D_80105550_name_81 = arg4;
    flags = (arg3 != 0) * 2;
    if (arg4 != 0) {
        flags |= 1;
    }
    if (flags == 0 && arg5 != -1 && arg6 != -1) {
        flags |= 8;
    }
    if (arg5 > 0) {
        flags2 |= 2;
    }
    if (arg6 > 0) {
        flags2 |= 1;
    }
    func_800FAEE8_name_81();
    if (arg1 == 0) {
        D_80101968_name_81 = &player->stats.partners.frontHp;
        D_80101974_name_81 = &player->stats.partners.frontID;
        prize = player->stats.partners.frontPoweredUp;
    } else {
        D_80101968_name_81 = &player->stats.partners.backHp;
        D_80101974_name_81 = &player->stats.partners.backID;
        prize = player->stats.partners.backPoweredUp;
    }
    if (arg2 == 0) {
        D_8010196C_name_81 = &opp->stats.partners.frontHp;
        D_80101978_name_81 = &opp->stats.partners.frontID;
        D_80101970_name_81 = &opp->stats.partners.backHp;
        D_8010197C_name_81 = &opp->stats.partners.backID;
    } else if (arg2 == 1) {
        D_8010196C_name_81 = &opp->stats.partners.backHp;
        D_80101978_name_81 = &opp->stats.partners.backID;
        D_80101970_name_81 = &opp->stats.partners.frontHp;
        D_8010197C_name_81 = &opp->stats.partners.frontID;
    } else {
        D_8010196C_name_81 = NULL;
        D_80101978_name_81 = NULL;
        D_80101970_name_81 = NULL;
        D_8010197C_name_81 = NULL;
    }
    ref1 = MBDGetPlayerPartnerRef(arg0, arg1);
    ref2 = MBDGetPlayerPartnerRef(oppIndex, arg2);
    HuPrcChildLink(proc, MBDCameraZoomMotStart(3.0f));
    HuPrcChildWait();
    func_800F74E4_name_81(-1);
    HuVecCopy3F(&D_80105540_name_81, &player->player_obj->coords);
    func_800FC888_name_81(4);
    func_800FC8C4_name_81(&D_80105540_name_81);
    HuPrcChildLink(proc, func_800EC1E4_name_81(&D_80105540_name_81, &ref1->coords, &D_80105540_name_81, 4.0f));
    HuPrcChildWait();
    func_800FC8C4_name_81(&ref1->coords);
    if (arg4 == 200) {
        *D_8010196C_name_81 -= 1;
        *D_80101970_name_81 -= 1;
        opp->star -= 1;
    } else {
        if (D_8010196C_name_81 != NULL) {
            *D_8010196C_name_81 -= arg4;
        }
        opp->star -= arg3;
    }
    if (arg6 > 0) {
        D_80101968_name_81 -= arg6;
    }
    if (arg5 > 0) {
        player->star -= arg5;
    }
    for (i = 255; i > 64; i -= 16) {
        MBDBackTPLvlSet(i);
        HuPrcVSleep();
    }
    MBDBackTPLvlSet(0x40);
    HuPrcChildLink(proc, func_800E47B8_name_81(arg0, *D_80101974_name_81, &player->player_obj->coords, &opp->player_obj->coords, 1));
    obj = func_800D8010_name_81(0x36, 0);
    HuVecCopy3F(&obj->coords, &ref1->coords);
    func_8001C814_main(obj->omObj1->model[0], 2, 0);
    HuAudFXPlay(0x1CC);
    func_800EFABC_name_81(obj);
    func_800D8F3C_name_81(obj);
    HuPrcChildWait();
    func_800FAB1C_name_81();
    if (PartnersBaseStats[*D_80101974_name_81].func1 != 0) {
        D_8010571C_name_81 = (D_80101978_name_81 == 0) ? (-1) : (*D_80101978_name_81);
        D_8010570C_name_81 = (D_8010197C_name_81 == 0) ? (-1) : (*D_8010197C_name_81);
        PartnersBaseStats[*D_80101974_name_81].func1(arg0, oppIndex, ref1, ref2, flags, prize);
    }
    func_800FAC4C_name_81();
    if (flags2 != 0) {
        HuVecCopy3F(&D_80105540_name_81, func_800FC8D0_name_81());
        func_800FC8C4_name_81(&D_80105540_name_81);
        func_800FC888_name_81(4);
        HuPrcChildLink(proc, func_800EC1E4_name_81(&D_80105540_name_81, &ref2->coords, &D_80105540_name_81, 4.0f));
        HuPrcChildWait();
        func_800FC8C4_name_81(&ref2->coords);
        HuPrcChildLink(proc, func_800E47B8_name_81(oppIndex, *D_80101978_name_81, &opp->player_obj->coords, &player->player_obj->coords, 0));
        obj2 = func_800D8010_name_81(0x36, 0);
        HuVecCopy3F(&obj2->coords, &ref2->coords);
        func_8001C814_main(obj2->omObj1->model[0], 2, 0);
        HuAudFXPlay(0x1CC);
        func_800EFABC_name_81(obj2);
        func_800D8F3C_name_81(obj2);
        HuPrcChildWait();
        func_800FAB1C_name_81();
        if (((*D_80101978_name_81) != (-1)) && (PartnersBaseStats[*D_80101978_name_81].func2 != 0)) {
            s8 temp = *D_80101974_name_81;
            D_8010571C_name_81 = !(temp) == 0 ? temp : -1;
            D_8010570C_name_81 = -1;
            PartnersBaseStats[*D_80101978_name_81].func2(oppIndex, arg0, ref2, ref1, flags2, prize + 0x10);
        }
        func_800FAC4C_name_81();
    }
    if ((*D_80101974_name_81) != (-1)) {
        if (PartnersBaseStats[*D_80101974_name_81].func3 != 0) {
            PartnersBaseStats[*D_80101974_name_81].func3();
        }
    }
    if (D_80101978_name_81 != NULL && (*D_80101978_name_81) != (-1)) {
        if (PartnersBaseStats[*D_80101978_name_81].func4 != 0) {
            PartnersBaseStats[*D_80101978_name_81].func4();
        }
    }
    if ((*D_80101968_name_81) <= 0) {
        *D_80101974_name_81 = -1;
        *D_80101968_name_81 = 0;
        func_800F8358_name_81(arg0);
        func_800F57B0_name_81(arg0);
        func_800F5E2C_name_81(arg0);
    }
    if (D_8010196C_name_81 != NULL && (*D_8010196C_name_81) <= 0) {
        *D_80101978_name_81 = -1;
        *D_8010196C_name_81 = 0;
        func_800F8358_name_81(oppIndex);
        func_800F57B0_name_81(oppIndex);
        func_800F5E2C_name_81(oppIndex);
    }
    if (D_80101970_name_81 != NULL && (*D_80101970_name_81) <= 0) {
        *D_8010197C_name_81 = -1;
        *D_80101970_name_81 = 0;
        func_800F8358_name_81(oppIndex);
        func_800F57B0_name_81(oppIndex);
        func_800F5E2C_name_81(oppIndex);
    }
    for (i = 64; i < 255; i += 16) {
        MBDBackTPLvlSet(i);
        HuPrcVSleep();
    }
    MBDBackTPLvlSet(0xFF);
    func_800F75EC_name_81(-1);
    HuVecCopy3F(&D_80105540_name_81, func_800FC8D0_name_81());
    func_800FC8C4_name_81(&D_80105540_name_81);
    func_800FC888_name_81(4);
    HuPrcChildLink(proc, func_800EC1E4_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81, 4.0f));
    HuPrcChildWait();
    func_800FC888_name_81(1);
    func_800FAFAC_name_81();
}

void func_800FBDD4_name_81(void) {
    s32 sp20[1][2];
    GW_PLAYER *player;
    s32 i;
    // TODO: these vars seem rather fake
    s32 *new_var2;
    s32(*new_var3)[2];

    player = MBDGetPlayerStruct(CUR_PLAYER);
    if ((player->stats.partners.frontID != PARTNER_NONE) && (player->stats.partners.backID != PARTNER_NONE)) {
        if (player->stats.partners.frontID < player->stats.partners.backID) {
            sp20[0][PARTNER_FRONT] = player->stats.partners.frontID;
            sp20[0][PARTNER_BACK] = player->stats.partners.backID;
        } else {
            sp20[0][PARTNER_FRONT] = player->stats.partners.backID;
            sp20[0][PARTNER_BACK] = player->stats.partners.frontID;
        }

        for (i = 0, new_var3 = D_801019E0_name_81; i < 5; i++) {
            if (sp20[0][PARTNER_FRONT] == new_var3[i][PARTNER_FRONT]) {
                new_var2 = &D_801019E0_name_81[i][PARTNER_BACK];
                if (sp20[0][PARTNER_BACK] == new_var2[PARTNER_FRONT]) {
                    func_800EB49C_name_81(0x16, D_80101A08_name_81[i], D_80101A1C_name_81[player->stats.partners.frontID], D_80101A1C_name_81[player->stats.partners.backID], 0, 0, 0);
                    func_800EB58C_name_81();
                    func_800EB58C_name_81();
                    func_800EB278_name_81();
                    func_800EB29C_name_81();
                    return;
                }
            }
        }
    }
}

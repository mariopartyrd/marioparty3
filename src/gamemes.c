#include "game/gamemes.h"
#include "game/audio.h"
#include "game/gamework_data.h"
#include "game/sprite.h"
#include "game/data.h"
#include "gcc/string.h"
#include "stdarg.h"
#include "include_asm.h"

f32 sindf(f32);
void *HuMemMemoryAllocPerm(u32 size);
void HuMemMemoryFreePerm(void *ptr);

extern Gfx *gMainGfxPos;
extern s8 HmfPauseF;

typedef struct {
    /* 0x00 */ u8 mesNo;
    /* 0x01 */ u8 stat;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ u8 unk03;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 strGId[16];
    /* 0x40 */ s16 strSprId[16];
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 unk68;
    /* 0x6C */ f32 unk6C;
    /* 0x70 */ f32 unk70;
} GAMEMES; // Size 0x74

s32 func_80037574_main(GAMEMES *gMes, Gfx **);
s32 func_80037878_main(GAMEMES *gMes, Gfx **);
s32 func_80037C44_main(GAMEMES *gMes, Gfx **);
s32 func_8003843C_main(GAMEMES *gMes, Gfx **);
s32 func_80038934_main(GAMEMES *gMes, Gfx **);
s32 func_80038D78_main(GAMEMES *gMes, Gfx **);
s32 func_800392AC_main(GAMEMES *gMes, Gfx **);
s32 func_8003966C_main(GAMEMES *gMes, Gfx **);
s32 func_80039A6C_main(GAMEMES *gMes, Gfx **);
s32 func_80039E80_main(GAMEMES *gMes, Gfx **);
s32 func_8003A2EC_main(GAMEMES *gMes, Gfx **);
s32 func_8003B14C_main(GAMEMES *gMes, Gfx **);
s32 func_8003B7E8_main(GAMEMES *gMes, Gfx **);
s32 func_8003BB84_main(GAMEMES *gMes, Gfx **);
s32 func_8003C248_main(GAMEMES *gMes, Gfx **);
s32 func_8003C644_main(GAMEMES *gMes, Gfx **);
s32 func_8003CA24_main(GAMEMES *gMes, Gfx **);
s32 func_8003CE20_main(GAMEMES *gMes, Gfx **);
s32 func_8003D134_main(GAMEMES *gMes, Gfx **);
s32 func_8003D4DC_main(GAMEMES *gMes, Gfx **);
s32 func_8003D890_main(GAMEMES *gMes, Gfx **);
s32 func_8003DC88_main(GAMEMES *gMes, Gfx **);
s32 func_8003DE60_main(GAMEMES *gMes, Gfx **);
s32 func_8003E4A4_main(GAMEMES *gMes, Gfx **);
s32 func_8003EBC8_main(GAMEMES *gMes, Gfx **);
s32 func_8003EE98_main(GAMEMES *gMes, Gfx **);
s32 GMesTimerExec(GAMEMES *gMes, Gfx **);
s32 func_8003F604_main(GAMEMES *gMes, Gfx **);
s32 func_8003FD34_main(GAMEMES *gMes, Gfx **);
s32 func_8003FFD0_main(GAMEMES *gMes, Gfx **);
s32 func_80040290_main(GAMEMES *gMes, Gfx **);
s32 func_800407B8_main(GAMEMES *gMes, Gfx **);
s32 func_80040CF4_main(GAMEMES *gMes, Gfx **);
s32 func_80041700_main(GAMEMES *gMes, Gfx **);
s32 func_80041B68_main(GAMEMES *gMes, Gfx **);
s32 func_80042AC8_main(GAMEMES *gMes, Gfx **);
s32 func_800440D4_main(GAMEMES *gMes, Gfx **);
s32 func_800448C0_main(GAMEMES *gMes, Gfx **);
s32 func_800452C4_main(void);
s32 func_80045314_main(void);

extern s8 D_800B1A50_main;
extern u8 gMesCloseF;
extern u8 D_800B1A52_main;
extern s8 gMesTimerId;
extern s16 D_800B1A54_main;
extern s16 D_800B1A58_main[];
extern s16 D_800B1A70_main[];
extern s16 D_800B1A88_main[];
extern s16 D_800B1AC0_main[];
extern s16 D_800B1AF8_main[];
extern s16 D_800B1B30_main[];
extern s16 D_800B1B50_main[];
extern s16 D_800B1B70_main[];
extern GAMEMES gMesData[];
extern s32 omovl;
extern u16 D_800D530C_main;
u16 func_800450B8_main(u16);
s16 func_8003A37C_main(GAMEMES *gMes, const char *arg1, u8 arg2, s16 arg3, s16 arg4);
s32 func_8003B4D8_main(GAMEMES *gMes, s32, s32);

s32 func_80036610_main(void) {
    return GwSystem.minigame_index;
}

void func_8003661C_main(void) {
    s16 i;

    D_800B1A50_main = 0;
    for (i = 0; i < 8; i++) {
        gMesData[i].mesNo = 0;
    }
    for (i = 0; i < 9; i++) {
        D_800B1A58_main[i] = D_800B1A70_main[i] = -1;
    }
    for (i = 0; i < 27; i++) {
        D_800B1A88_main[i] = D_800B1AC0_main[i] = D_800B1AF8_main[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        D_800B1B30_main[i] = D_800B1B50_main[i] = -1;
    }
    for (i = 0; i < 37; i++) {
        D_800B1B70_main[i] = -1;
    }
    gMesCloseF = FALSE;
    gMesTimerId = -1;
    D_800B1A52_main = 0;
}

void GMesExec(Gfx **arg0) {
    s16 result = FALSE;
    s16 i, j;

    if (HmfPauseF != 0 && !gMesCloseF) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if (gMesData[i].stat != GMES_STAT_NONE) {
            GAMEMES *gMes = &gMesData[i];

            switch (gMes->mesNo) {
                case GMES_MES_0:
                    result = func_80037574_main(gMes, arg0);
                    break;
                case GMES_MES_1:
                    result = func_80037878_main(gMes, arg0);
                    break;
                case GMES_MES_2:
                    result = func_80037C44_main(gMes, arg0);
                    break;
                case GMES_MES_3:
                    result = func_8003843C_main(gMes, arg0);
                    break;
                case GMES_MES_4:
                    result = func_80038934_main(gMes, arg0);
                    break;
                case GMES_MES_5:
                    result = func_80038D78_main(gMes, arg0);
                    break;
                case GMES_MES_MG_START:
                    result = func_800392AC_main(gMes, arg0);
                    break;
                case GMES_MES_7:
                    result = func_8003966C_main(gMes, arg0);
                    break;
                case GMES_MES_8:
                    result = func_80039A6C_main(gMes, arg0);
                    break;
                case GMES_MES_9:
                    result = func_80039E80_main(gMes, arg0);
                    break;
                case GMES_MES_10:
                    result = func_8003A2EC_main(gMes, arg0);
                    break;
                case GMES_MES_11:
                    result = func_8003B14C_main(gMes, arg0);
                    break;
                case GMES_MES_12:
                    result = func_8003B7E8_main(gMes, arg0);
                    break;
                case GMES_MES_13:
                    result = func_8003BB84_main(gMes, arg0);
                    break;
                case GMES_MES_14:
                    result = func_8003C248_main(gMes, arg0);
                    break;
                case GMES_MES_15:
                    result = func_8003C644_main(gMes, arg0);
                    break;
                case GMES_MES_16:
                    result = func_8003CA24_main(gMes, arg0);
                    break;
                case GMES_MES_MG_FINISH:
                    result = func_8003CE20_main(gMes, arg0);
                    break;
                case GMES_MES_18:
                    result = func_8003D134_main(gMes, arg0);
                    break;
                case GMES_MES_19:
                    result = func_8003D4DC_main(gMes, arg0);
                    break;
                case GMES_MES_20:
                    result = func_8003D890_main(gMes, arg0);
                    break;
                case GMES_MES_21:
                    result = func_8003DC88_main(gMes, arg0);
                    break;
                case GMES_MES_MG_LOSER:
                    result = func_8003E4A4_main(gMes, arg0);
                    break;
                case GMES_MES_24:
                    result = func_8003EBC8_main(gMes, arg0);
                    break;
                case GMES_MES_25:
                    result = func_8003EE98_main(gMes, arg0);
                    break;
                case GMES_MES_TIMER:
                    result = GMesTimerExec(gMes, arg0);
                    break;
                case GMES_MES_MG_RECORD:
                    result = func_8003F604_main(gMes, arg0);
                    break;
                case GMES_MES_31:
                    result = func_8003FD34_main(gMes, arg0);
                    break;
                case GMES_MES_33:
                    result = func_8003FFD0_main(gMes, arg0);
                    break;
                case GMES_MES_29:
                    result = func_80040290_main(gMes, arg0);
                    break;
                case GMES_MES_28:
                    result = func_800407B8_main(gMes, arg0);
                    break;
                case GMES_MES_MG_DRAW:
                    result = func_80041700_main(gMes, arg0);
                    break;
                case GMES_MES_MG_WINNER:
                    result = func_8003DE60_main(gMes, arg0);
                    break;
                case GMES_MES_MG_WINNERS_2:
                    result = func_80040CF4_main(gMes, arg0);
                    break;
                case GMES_MES_MG_WINNERS_3:
                    result = func_80041B68_main(gMes, arg0);
                    break;
                case GMES_MES_MG_WINNERS_4:
                    result = func_80042AC8_main(gMes, arg0);
                    break;
                case GMES_MES_36:
                    result = func_800440D4_main(gMes, arg0);
                    break;
                case GMES_MES_37:
                    result = func_800448C0_main(gMes, arg0);
                    break;
            }
            gMes->unk04++;
            if (gMes->unk04 >= 0x4000) {
                gMes->unk04 = 0x2000;
            }
            if (result == FALSE) {
                gMes->stat = GMES_STAT_NONE;
                if (D_800B1A52_main == 0) {
                    for (j = 0; j < GMES_MAX; j++) {
                        if (gMesData[j].stat != GMES_STAT_NONE && gMesData[j].mesNo != GMES_MES_TIMER) {
                            break;
                        }
                    }
                    if (j == GMES_MAX) {
                        func_80037258_main();
                    }
                }
            }
        }
    }
}

s16 GMesCreate(s16 mesNo, ...) {
    GAMEMES *gMes;
    va_list args;
    s32 chr;
    s16 mesId;
    s16 i;

    va_start(args, mesNo);
    for (mesId = 0; mesId < GMES_MAX; mesId++) {
        if (gMesData[mesId].stat == GMES_STAT_NONE) {
            break;
        }
    }
    if (mesId == GMES_MAX) {
        return GMES_ID_NONE;
    }
    gMes = &gMesData[mesId];
    gMes->stat = GMES_STAT_EXIST;
    gMes->mesNo = mesNo;
    gMes->unk04 = 0;
    gMes->unk60 = 160.0f;
    gMes->unk64 = 120.0f;
    gMes->unk6C = 1.0f;
    gMes->unk68 = 1.0f;
    gMes->unk70 = 0;
    gMes->unk03 = 0xFF;
    gMes->unk06 = 0x3C;
    gMes->unk0E = 0;
    gMes->unk0C = 0;
    gMes->unk0A = 0;
    gMes->unk08 = 0;
    gMes->unk10 = gMes->unk14 = 0.0f;
    for (i = 0; i < GMES_STRMAX; i++) {
        gMes->strSprId[i] = gMes->strGId[i] = HUSPR_NONE;
    }
    switch (mesNo) {
        case GMES_MES_0:
        case GMES_MES_1:
        case GMES_MES_2:
        case GMES_MES_11:
        case GMES_MES_12:
        case GMES_MES_13:
        case GMES_MES_31:
        case GMES_MES_33:
            gMes->unk06 = 0x2D;
            break;
        case GMES_MES_MG_DRAW:
            gMes->unk06 = 0x82;
            break;
        case GMES_MES_MG_RECORD:
            gMes->unk60 = 160.0f;
            gMes->unk64 = 180.0f;
            break;
        case GMES_MES_MG_WINNER:
            gMes->unk0E = chr = va_arg(args, s32);
            gMes->unk64 = func_800452C4_main();
            gMes->unk06 = 0x78;
            break;
        case GMES_MES_29:
        case GMES_MES_36:
        case GMES_MES_37:
            gMes->unk06 = 0x78;
            break;
        case GMES_MES_MG_LOSER:
            gMes->unk0E = chr = va_arg(args, s32);
            break;
        case GMES_MES_24:
        case GMES_MES_25:
            gMes->unk1C = va_arg(args, s32);
            gMes->unk60 = va_arg(args, s32);
            gMes->unk64 = va_arg(args, s32);
            gMes->unk68 = va_arg(args, f64);
            gMes->unk6C = va_arg(args, f64);
            gMes->unk02 = va_arg(args, s32);
            break;
        case GMES_MES_TIMER:
            gMesTimerId = mesId;
            gMes->unk08 = va_arg(args, s32);
            gMes->unk60 = va_arg(args, s32);
            gMes->unk64 = va_arg(args, s32);
            gMes->unk60 = 160.0f;
            gMes->unk64 = 28.0f;
            break;
        case GMES_MES_MG_WINNERS_2:
            gMes->unk0C = chr = va_arg(args, s32);
            gMes->unk0E = chr = va_arg(args, s32);
            gMes->unk06 = 0x78;
            break;
        case GMES_MES_MG_WINNERS_3:
            gMes->unk0A = chr = va_arg(args, s32);
            gMes->unk0C = chr = va_arg(args, s32);
            gMes->unk0E = chr = va_arg(args, s32);
            gMes->unk64 = func_80045314_main();
            gMes->unk06 = 0x78;
            break;
        case GMES_MES_MG_WINNERS_4:
            gMes->unk08 = chr = va_arg(args, s32);
            gMes->unk0A = chr = va_arg(args, s32);
            gMes->unk0C = chr = va_arg(args, s32);
            gMes->unk0E = chr = va_arg(args, s32);
            gMes->unk06 = 0x78;
            break;
    }
    D_800B1A54_main = 0x5A;
    va_end(args);
    return mesId;
}

s32 GMesStatGet(void) {
    s16 stat;
    s16 i;

    for (i = 0, stat = GMES_STAT_NONE; i < GMES_MAX; i++) {
        if (gMesData[i].mesNo != GMES_MES_TIMER) {
            stat |= gMesData[i].stat;
        }
    }
    return stat;
}

u8 func_800370A4_main(s16 arg0) {
    return gMesData[arg0].stat;
}

void func_800370D0_main(s16 arg0, s16 arg1) {
    if (arg1 == -1) {
        arg1 = 0x7FFF;
    }
    gMesData[arg0].unk06 = arg1;
}

void func_80037114_main(s16 arg0, f32 arg1, f32 arg2) {
    gMesData[arg0].unk60 = arg1;
    gMesData[arg0].unk64 = arg2;
}

void func_8003714C_main(s16 arg0) {
    if (gMesData[arg0].stat != 0) {
        gMesData[arg0].stat = 4;
    }
}

void GMesClose(void) {
    gMesTimerId = -1;
    gMesCloseF = TRUE;
    GMesExec(&gMainGfxPos);
    gMesCloseF = FALSE;
    func_80037258_main();
    D_800B1A52_main = 0;
}

s32 func_800371DC_main(void) {
    s32 stat;

    if (HmfPauseF != 0) {
        return 1;
    }
    if (D_800D530C_main != 0) {
        return 1;
    }
    stat = GMesStatGet();
    if (stat == 0 || (stat & 2)) {
        if (--D_800B1A54_main < 0) {
            return 0;
        }
    }
    return 1;
}

void func_8003724C_main(s16 arg0) {
    D_800B1A54_main = arg0;
}

void func_80037258_main(void) {
    s16 i;

    for (i = 0; i < 9; i++) {
        if (i == 2 && gMesTimerId != -1) {
            continue;
        }
        if (D_800B1A58_main[i] != -1) {
            HuSprKill(D_800B1A58_main[i]);
        }
        if (D_800B1A70_main[i] != -1) {
            HuSprKill(D_800B1A70_main[i]);
        }
        D_800B1A58_main[i] = D_800B1A70_main[i] = -1;
    }
    for (i = 0; i < 27; i++) {
        if (D_800B1A88_main[i] != -1) {
            HuSprKill(D_800B1A88_main[i]);
        }
        if (D_800B1AC0_main[i] != -1) {
            HuSprKill(D_800B1AC0_main[i]);
        }
        if (D_800B1AF8_main[i] != -1) {
            HuSprKill(D_800B1AF8_main[i]);
        }
        D_800B1A88_main[i] = D_800B1AC0_main[i] = D_800B1AF8_main[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        if (D_800B1B30_main[i] != -1) {
            HuSprKill(D_800B1B30_main[i]);
        }
        if (D_800B1B50_main[i] != -1) {
            HuSprKill(D_800B1B50_main[i]);
        }
        D_800B1B30_main[i] = D_800B1B50_main[i] = -1;
    }
    for (i = 0; i < 37; i++) {
        if (D_800B1B70_main[i] != -1) {
            HuSprKill(D_800B1B70_main[i]);
        }
        D_800B1B70_main[i] = -1;
    }
}

void GMesSprKill(GAMEMES *gMes) {
    s16 i;

    for (i = 0; i < 16; i++) {
        if (gMes->strGId[i] != -1) {
            HuSprGrpKill(gMes->strGId[i]);
        }
        if (gMes->strSprId[i] != -1) {
            HuSprKill(gMes->strSprId[i]);
        }
    }
}

typedef struct UnkGMesFx {
    /* 0x00 */ f32 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ u8 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ u32 unk38;
} UnkGMesFx; // size 0x3C

extern UnkGMesFx D_800B1BC0_main[];
extern u16 D_800D1100_main;
extern u8 D_800D6A58_main;

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A7450_main);

extern char D_800A7450_main[];
void func_800452BC_main(s32 arg0);

s32 func_80037574_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n = 5;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 4;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003A37C_main(gMes, D_800A7450_main, 1, -1, -1);
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 0.0f);
                func_80055458_main(gMes->strGId[0], i + 1, 0);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, gMes->unk04 * 0.05f);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk04 * 12);
            }
            if (gMes->unk04 >= 20) {
                gMes->unk08 = 2;
                for (i = 0; i < n; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            }
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 3;
                gMes->unk0A = 0;
            }
            break;
        case 3:
            gMes->stat = 2;
            gMes->unk0A += 6;
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, cosdf(gMes->unk0A));
            }
            if (gMes->unk04 >= gMes->unk06) {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                }
                gMes->unk08 = 4;
            }
            break;
        case 4:
            GMesSprKill(gMes);
            D_800D6A58_main = 0;
            D_800D1100_main = 1;
            ret = 0;
            break;
    }
    if (gMes->unk04 == 10) {
        HuAudFXPlay(0x251);
    }
    if (gMes->unk04 == 38) {
        func_800452BC_main(func_80036610_main());
    }
    return ret;
}

s32 func_80037878_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    char *str = D_800A7450_main;

    n = strlen(str);
    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 3;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003A37C_main(gMes, str, 1, -1, -1);
            gMes->unk6C = gMes->unk68 = 0.3f;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            gMes->unk03 = 0;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk08 = 1;
            gMes->unk0A = 0;
            gMes->unk0C = 0;
            gMes->unk0E = 9;
            gMes->unk10 = 0.0f;
            break;
        case 1:
            gMes->unk68 = gMes->unk10 + 0.3f;
            gMes->unk6C = gMes->unk10 + 0.3f;
            gMes->unk64 = 120.0f - sindf(gMes->unk0A) * 20.0f;
            gMes->unk03 += 12;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk0A += gMes->unk0E;
            gMes->unk0C += 4;
            gMes->unk10 += 0.035f;
            if (gMes->unk04 >= 20) {
                gMes->unk08 = 2;
                func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
                for (i = 0; i < n; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            }
            break;
        case 2:
            gMes->stat = 2;
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 3;
            }
            break;
        case 3:
            GMesSprKill(gMes);
            D_800D6A58_main = 0;
            D_800D1100_main = 1;
            ret = 0;
            break;
    }
    if (gMes->unk04 == 10) {
        HuAudFXPlay(0x251);
    }
    if (gMes->unk04 == 38) {
        func_800452BC_main(func_80036610_main());
    }
    return ret;
}

s32 func_80037C44_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    char *str = D_800A7450_main;

    n = strlen(str);
    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 5;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003A37C_main(gMes, str, 1, -1, -1);
            gMes->unk6C = gMes->unk68 = 0.3f;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 40.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, 40);
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, 0);
            }
            gMes->unk08 = 1;
            gMes->unk0A = 0;
            gMes->unk0C = 0;
            gMes->unk10 = 0.0f;
            gMes->unk14 = 0.0f;
            break;
        case 1:
            gMes->unk68 = gMes->unk10 + 0.3f;
            gMes->unk6C = gMes->unk10 + 0.3f;
            gMes->unk60 = 160.0f;
            gMes->unk64 += gMes->unk14;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, sindf(gMes->unk0C) * 255.0f);
            }
            gMes->unk0C += 6;
            gMes->unk10 += 0.046666667f;
            gMes->unk14 += 0.8f;
            if (gMes->unk64 >= 120.0f) {
                gMes->unk64 = 120.0f;
                gMes->unk14 = -5.0f;
                func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
                for (i = 0; i < n; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
                gMes->unk08 = 2;
            }
            break;
        case 2:
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            gMes->unk64 += gMes->unk14;
            gMes->unk14 += 1.5f;
            if (gMes->unk64 >= 120.0f) {
                gMes->unk64 = 120.0f;
                gMes->unk14 = -3.0f;
                func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
                gMes->unk08 = 3;
            }
            break;
        case 3:
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            gMes->unk64 += gMes->unk14;
            gMes->unk14 += 1.5f;
            if (gMes->unk64 >= 120.0f) {
                gMes->unk64 = 120.0f;
                func_80054904_main(gMes->strGId[0], 0, gMes->unk60, 120);
                gMes->unk08 = 4;
            }
            break;
        case 4:
            gMes->stat = 2;
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 5;
            }
            break;
        case 5:
            GMesSprKill(gMes);
            D_800D6A58_main = 0;
            D_800D1100_main = 1;
            ret = 0;
            break;
    }
    if (gMes->unk04 == 10) {
        HuAudFXPlay(0x251);
    }
    if (gMes->unk04 == 38) {
        func_800452BC_main(func_80036610_main());
    }
    return ret;
}

extern char D_800A7450_main[];
void func_800452BC_main(s32 arg0);

s32 func_80038208_main(GAMEMES *gMes) {
    UnkGMesFx *fx;
    s32 i;
    s32 ret;
    s32 n = 5;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 6;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 0:
            for (i = 0; i < 32; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = fx->unk04 = fx->unk18 = fx->unk1C = fx->unk28 = fx->unk2C = 0.0f;
                fx->unk20 = fx->unk24 = 1.0f;
                fx->unk30 = 0x80;
                fx->unk34 = 0;
                fx->unk38 = 0;
            }
            func_8003A37C_main(gMes, D_800A7450_main, 1, -1, -1);
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80055458_main(gMes->strGId[0], i + 1, fx->unk30);
            }
            gMes->unk06 = gMes->unk04 = gMes->unk0A = gMes->unk0C = gMes->unk0E = 0;
            gMes->unk60 = gMes->unk64 = 0.0f;
            gMes->unk68 = gMes->unk6C = 1.0f;
            gMes->unk70 = 0.0f;
            gMes->unk1C = 0;
            break;
        case 6:
            GMesSprKill(gMes);
            D_800D6A58_main = 0;
            D_800D1100_main = 1;
            ret = 0;
            break;
    }
    if (gMes->unk04 == 60) {
        HuAudFXPlay(0x251);
    }
    if (gMes->unk04 == 80) {
        func_800452BC_main(func_80036610_main());
    }
    return ret;
}

s32 func_8003843C_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n = 5;
    f32 scale;
    UnkGMesFx *fx;

    ret = func_80038208_main(gMes);
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk28 = 180.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80055458_main(gMes->strGId[0], i + 1, fx->unk30);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                HuSprAttrSet(gMes->strGId[0], i + 1, 2);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            fx = D_800B1BC0_main;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    HuSprAttrReset(gMes->strGId[0], i + 1, 2);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
                gMes->unk08 = 2;
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk30 = 0xFF;
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            } else if (gMes->unk04 >= 11) {
                fx->unk28 += 18.0f;
                if (fx->unk28 > 360.0f) {
                    fx->unk28 -= 360.0f;
                }
                scale = cosdf(fx->unk28);
                if (scale < 0.0f) {
                    scale = -scale;
                    for (i = 0; i < n; i++) {
                        HuSprAttrSet(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, scale);
                    }
                } else {
                    for (i = 0; i < n; i++) {
                        HuSprAttrReset(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, scale);
                    }
                }
            } else {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 2);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 2:
            if (gMes->unk04 >= 90) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            for (i = 0; i < n; i++) {
                HuSprAttrReset(gMes->strGId[0], i + 1, 2);
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
            }
            break;
        case 5:
            if (gMes->unk0A < 6) {
                scale = cosdf(gMes->unk0A * 15.0f);
                gMes->unk0A++;
            } else {
                scale = 0.0f;
                gMes->unk08 = 6;
            }
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
            }
            gMes->stat = 2;
            break;
        case 7:
            break;
    }
    return ret;
}

extern f32 D_800A1380_main[][2];

s32 func_80038934_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 scale;
    f32 t;
    UnkGMesFx *fx;

    ret = func_80038208_main(gMes);
    n = 5;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk08 = fx->unk00 = D_800A1380_main[i][0];
                fx->unk0C = fx->unk04 = D_800A1380_main[i][1];
                fx->unk10 = i * 22 - (n - 1) * 11;
                fx->unk14 = 0.0f;
                fx->unk28 = fx->unk2C = 180.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            gMes->unk0C = 0;
            gMes->unk0A = 0;
            break;
        case 1:
            if (gMes->unk04 >= 61) {
                gMes->unk08 = 2;
                gMes->unk0C = 0;
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk30 = 0xFF;
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            } else {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    t = 0.0f;
                    if (gMes->unk04 > (30.0f / n) * i) {
                        if (fx->unk38 > 30) {
                            t = 1.0f;
                        } else {
                            t = fx->unk38 * (1.0f / 30.0f);
                            fx->unk38++;
                        }
                    }
                    fx->unk00 = t * (fx->unk10 - fx->unk08) + fx->unk08;
                    fx->unk04 = t * (fx->unk14 - fx->unk0C) + fx->unk0C;
                    func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 2:
            if (gMes->unk04 >= 90) {
                gMes->unk08 = 5;
                gMes->unk0A = 0;
            }
            break;
        case 5:
            if (gMes->unk0A < 6) {
                scale = cosdf(gMes->unk0A * 15.0f);
                gMes->unk0A++;
            } else {
                scale = 0.0f;
                gMes->unk08 = 6;
            }
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
            }
            gMes->stat = 2;
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_80038D78_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 scale;
    UnkGMesFx *fx;

    ret = func_80038208_main(gMes);
    n = 5;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = 0.0f;
                fx->unk28 = fx->unk2C = 180.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                HuSprAttrSet(gMes->strGId[0], i + 1, 2);
            }
            gMes->unk08 = 1;
            gMes->unk0E = 0;
            gMes->unk0C = 0;
            gMes->unk0A = 0;
            break;
        case 1:
            if (gMes->unk04 >= 61) {
                gMes->unk08 = 2;
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk30 = 0xFF;
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            } else if (gMes->unk04 >= 11) {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    if (gMes->unk04 - 10 > (50.0f / n) * i) {
                        if (fx->unk38 > 50.0f / n) {
                            scale = 1.0f;
                            fx->unk28 = 0.0f;
                        } else {
                            fx->unk38++;
                            fx->unk28 += 18.0f;
                            if (fx->unk28 > 360.0f) {
                                fx->unk28 -= 360.0f;
                            }
                            scale = cosdf(fx->unk28);
                        }
                    } else {
                        fx->unk38 = 0;
                        fx->unk28 = 180.0f;
                        scale = -1.0f;
                    }
                    if (scale < 0.0f) {
                        scale = -scale;
                        HuSprAttrSet(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, scale);
                    } else {
                        HuSprAttrReset(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, scale);
                    }
                }
            } else {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk38 = 0;
                    HuSprAttrSet(gMes->strGId[0], i + 1, 2);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 2:
            if (gMes->unk04 >= 90) {
                gMes->unk08 = 5;
                gMes->unk0A = 0;
            }
            break;
        case 5:
            if (gMes->unk0A < 6) {
                scale = cosdf(gMes->unk0A * 15.0f);
                gMes->unk0A++;
            } else {
                scale = 0.0f;
                gMes->unk08 = 6;
            }
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
            }
            gMes->stat = 2;
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_800392AC_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 scale;
    UnkGMesFx *fx;

    ret = func_80038208_main(gMes);
    n = 5;
    switch (gMes->unk08) {
        case 0:
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 0.3f, 0.3f);
                func_80055458_main(gMes->strGId[0], i + 1, 0x80);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            if (gMes->unk04 >= 61) {
                gMes->unk08 = 2;
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk30 = 0xFF;
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            } else if (gMes->unk04 >= 39) {
                scale = 1.0f;
                for (i = 0; i < n; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
                }
            } else if (gMes->unk04 >= 31) {
                scale = 1.5f - (gMes->unk04 - 30.0f) * 0.5f * 0.125f;
                for (i = 0; i < n; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
                }
            } else if (gMes->unk04 >= 11) {
                scale = (gMes->unk04 - 10) * 1.2f * 0.05f + 0.3f;
                for (i = 0; i < n; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
                }
            } else {
                scale = 0.3f;
                for (i = 0; i < n; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
                }
            }
            break;
        case 2:
            if (gMes->unk04 >= 90) {
                gMes->unk08 = 5;
                gMes->unk0A = 0;
            }
            break;
        case 5:
            if (gMes->unk0A < 6) {
                scale = cosdf(gMes->unk0A * 15.0f);
                gMes->unk0A++;
            } else {
                scale = 0.0f;
                gMes->unk08 = 6;
            }
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
            }
            gMes->stat = 2;
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003966C_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 scale;
    UnkGMesFx *fx;

    ret = func_80038208_main(gMes);
    n = 5;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = -120.0f - i * (0.2f * 36);
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            if (gMes->unk04 >= 61) {
                gMes->unk08 = 2;
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk30 = 0xFF;
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            } else if (gMes->unk0A == 0) {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    if (fx->unk34 == 0) {
                        fx->unk1C += (7.2f / 10);
                        fx->unk04 += fx->unk1C;
                        if (fx->unk04 > 0.0f) {
                            fx->unk04 = fx->unk1C = -fx->unk1C * 0.5f;
                            fx->unk34 = 1;
                        }
                    } else {
                        fx->unk1C += (7.2f / 10);
                        fx->unk04 += fx->unk1C;
                        if (fx->unk04 > 0.0f) {
                            fx->unk04 = 0.0f;
                            fx->unk1C = 0.0f;
                        }
                    }
                    func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 2:
            if (gMes->unk04 >= 90) {
                gMes->unk08 = 5;
                gMes->unk0A = 0;
            }
            break;
        case 5:
            if (gMes->unk0A < 6) {
                scale = cosdf(gMes->unk0A * 15.0f);
                gMes->unk0A++;
            } else {
                scale = 0.0f;
                gMes->unk08 = 6;
            }
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
            }
            gMes->stat = 2;
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_80039A6C_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 scale;
    UnkGMesFx *fx;

    ret = func_80038208_main(gMes);
    n = 5;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = i * (0.2f * 36) + 144.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            if (gMes->unk04 >= 61) {
                gMes->unk08 = 2;
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk30 = 0xFF;
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            } else if (gMes->unk0A == 0) {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    if (fx->unk34 == 0) {
                        fx->unk1C += -(7.2f / 10);
                        fx->unk04 += fx->unk1C;
                        if (fx->unk04 < 0.0f) {
                            fx->unk04 = fx->unk1C = fx->unk1C * 0.5f;
                            fx->unk34 = 1;
                        }
                    } else {
                        fx->unk1C += (7.2f / 10);
                        fx->unk04 += fx->unk1C;
                        if (fx->unk04 > 0.0f) {
                            fx->unk04 = 0.0f;
                            fx->unk1C = 0.0f;
                        }
                    }
                    func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 2:
            if (gMes->unk04 >= 90) {
                gMes->unk08 = 5;
                gMes->unk0A = 0;
            }
            break;
        case 5:
            if (gMes->unk0A < 6) {
                scale = cosdf(gMes->unk0A * 15.0f);
                gMes->unk0A++;
            } else {
                scale = 0.0f;
                gMes->unk08 = 6;
            }
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
            }
            gMes->stat = 2;
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_80039E80_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 scale;
    f32 x0 = 0.0f;
    f32 y0 = 0.0f;
    f32 x1 = 0.0f;
    f32 y1 = 0.0f;
    f32 rate;
    f32 x;
    f32 y;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    UnkGMesFx *fx;

    ret = func_80038208_main(gMes);
    rate = 1.0f;
    left = 55.0f;
    right = 265.0f;
    top = 12.0f;
    bottom = 228.0f;
    n = 5;
    switch (gMes->unk08) {
        case 0:
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                func_80055458_main(gMes->strGId[0], i + 1, 0x80);
            }
            func_80054904_main(gMes->strGId[0], 0, 0, 0);
            gMes->unk08 = 1;
            gMes->unk0A = 0;
            gMes->unk0C = 0;
            break;
        case 1:
            if (gMes->unk0A < 4) {
                if (gMes->unk0A == 0) {
                    x0 = left;
                    y0 = top;
                    x1 = right;
                    y1 = (bottom - top) * 0.5f;
                    if (gMes->unk0C < 5) {
                        rate = gMes->unk0C * 0.2f;
                        gMes->unk0C++;
                    } else {
                        gMes->unk0A = 1;
                        gMes->unk0C = 0;
                    }
                } else if (gMes->unk0A == 1) {
                    x0 = right;
                    y0 = (bottom - top) * 0.5f;
                    x1 = (right - left) * 0.5f;
                    y1 = bottom;
                    if (gMes->unk0C < 7) {
                        rate = gMes->unk0C * (1.0f / 7.0f);
                        gMes->unk0C++;
                    } else {
                        gMes->unk0A = 2;
                        gMes->unk0C = 0;
                    }
                } else if (gMes->unk0A == 2) {
                    x0 = (right - left) * 0.5f;
                    y0 = bottom;
                    x1 = left;
                    y1 = 120.0f;
                    if (gMes->unk0C < 8) {
                        rate = gMes->unk0C * 0.125f;
                        gMes->unk0C++;
                    } else {
                        gMes->unk0A = 3;
                        gMes->unk0C = 0;
                    }
                } else if (gMes->unk0A == 3) {
                    x0 = left;
                    y0 = 120.0f;
                    x1 = 160.0f;
                    y1 = 120.0f;
                    if (gMes->unk0C < 10) {
                        rate = gMes->unk0C * 0.1f;
                        gMes->unk0C++;
                    } else {
                        gMes->unk0A = 4;
                        gMes->unk0C = 0;
                    }
                }
                x = (x1 - x0) * rate + x0;
                y = (y1 - y0) * rate + y0;
            } else {
                x = 160.0f;
                y = 120.0f;
                gMes->unk08 = 2;
                gMes->unk0C = 0;
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk30 = 0xFF;
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, x, y);
            break;
        case 2:
            if (gMes->unk04 >= 90) {
                gMes->unk08 = 5;
                gMes->unk0A = 0;
            }
            break;
        case 5:
            if (gMes->unk0A < 6) {
                scale = cosdf(gMes->unk0A * 15.0f);
                gMes->unk0A++;
            } else {
                scale = 0.0f;
                gMes->unk08 = 6;
            }
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
            }
            gMes->stat = 2;
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003A2EC_main(GAMEMES *gMes, Gfx **arg1) {
    return func_80039E80_main(gMes, arg1);
}

s16 func_8003A308_main(GAMEMES *gMes, const char *arg1, u8 arg2, s16 arg3, s16 arg4) {
    s16 i;

    for (i = 0; i < 16; i++) {
        gMes->strGId[i] = -1;
        gMes->strSprId[i] = -1;
    }
    return func_8003A37C_main(gMes, arg1, arg2, arg3, arg4);
}

s16 func_8003A3C4_main(GAMEMES *gMes, const char *, u8, s16, s16, f32, f32);
s16 func_8003A37C_main(GAMEMES *gMes, const char *arg1, u8 arg2, s16 arg3, s16 arg4) {
    return func_8003A3C4_main(gMes, arg1, arg2, arg3, arg4, 1.0f, 1.0f);
}

u32 func_8003A81C_main(u8 *, u8);
s16 func_8005B5EC_main(u8 *str);

s16 func_8003A3C4_main(GAMEMES *gMes, const char *str, u8 flags, s16 x, s16 y, f32 sx, f32 sy) {
    s16 group;
    s16 i;
    s16 code;
    s16 w;
    s16 width;
    s16 j;
    u8 *p;
    u32 ret;
    s16 n;
    s16 yofs;

    code = -1;
    n = func_8005B5EC_main((u8 *)str);
    for (i = 0; i < 16; i++) {
        if (gMes->strSprId[i] == -1 && gMes->strGId[i] == -1) {
            break;
        }
    }
    group = gMes->strGId[i] = HuSprGrpCreate(n + 1, 5);
    if (flags & 1) {
        w = 22;
    } else {
        w = 15;
    }
    p = (u8 *)str;
    width = 0;
    for (; *p != 0; p++) {
        if ((*p >= 'a' && *p <= 'z') || (*p >= 0xD0 && *p <= 0xEF)) {
            width += 10;
        } else if (*p == '\\') {
            width += (w == 15) ? 4 : 8;
        } else if (*p == 0x10 || *p == 0x20) {
            width += (w == 15) ? 8 : 11;
        } else {
            width += w;
        }
    }
    if (x == -1) {
        x = -(width / 2) + w * sx / 2.0f;
    } else {
        x = -x * sx;
    }
    if (y == -1) {
        y = 0;
    } else {
        y = -y * sy;
    }
    for (j = 1; *(u8 *)str != 0; j++) {
        ret = func_8003A81C_main((u8 *)str, flags);
        code = ret >> 16;
        func_80055024_main(group, j, code, ret & 0xFF);
        yofs = 0;
        if (*(u8 *)str >= 0xD0) {
            yofs = (*p < 0xF0) ? -2 : 0;
        }
        func_80054904_main(group, j, x, yofs);
        func_80055458_main(group, j, 0xFF);
        HuSprPriSet(group, j, 5);
        HuSprAttrReset(group, j, 0xFFFF);
        HuSprAttrSet(group, j, 0x1008);
        if ((*(u8 *)str >= 'a' && *(u8 *)str <= 'z') || (*(u8 *)str >= 0xD0 && *(u8 *)str <= 0xEF)) {
            x += 10;
        } else if (*(u8 *)str == '\\') {
            x += (w == 15) ? 8 : 12;
        } else if (*(u8 *)str == 0x10 || *(u8 *)str == 0x20) {
            x += (w == 15) ? 8 : 11;
        } else {
            x = x + w * sx;
        }
        func_800554C4_main(group, j, 0);
        if ((u8)str[1] >= 0x80 && (u8)str[1] <= 0x81) {
            str++;
        }
        str++;
    }
    func_80055024_main(group, 0, code, 0);
    HuSprAttrSet(group, 0, 0x8000);
    func_800554C4_main(group, 0, -1);
    return i;
}

s32 func_8003A9C8_main(u8 *str, s32 flag, s32 *out);
s16 func_8003AE44_main(s16 arg0);
s16 func_8003AE9C_main(u8 c, s32 flag);
extern s16 D_800B1A5C_main;
extern s16 D_800B1A60_main;
extern s16 D_800B1A62_main;
extern s16 D_800B1A64_main;
extern s16 D_800B1A66_main;
extern s16 D_800B1A74_main;

u32 func_8003A81C_main(u8 *str, u8 flags) {
    s32 extra;
    s32 kind;
    u8 c;
    u16 id;
    s16 *p;

    c = str[0];
    extra = 0;
    kind = func_8003A9C8_main(str, 0, &extra);
    if (kind == 2) {
        if (flags & 1) {
            p = &D_800B1A74_main;
            if (*p == -1) {
                id = *p = func_8003AE44_main(0x87);
            } else {
                id = D_800B1A74_main;
            }
        } else {
            p = &D_800B1A5C_main;
            if (*p == -1) {
                id = *p = func_8003AE44_main(0x86);
            } else {
                id = D_800B1A5C_main;
            }
        }
    } else if (kind == 4) {
        p = &D_800B1A60_main;
        if (*p == -1) {
            id = *p = func_8003AE44_main(0x88);
        } else {
            id = D_800B1A60_main;
        }
    } else if (kind == 5) {
        p = &D_800B1A62_main;
        if (*p == -1) {
            id = *p = func_8003AE44_main(0x89);
        } else {
            id = D_800B1A62_main;
        }
    } else if (kind == 6) {
        p = &D_800B1A64_main;
        if (*p == -1) {
            id = *p = func_8003AE44_main(0x8A);
        } else {
            id = D_800B1A64_main;
        }
    } else if (kind == 7) {
        p = &D_800B1A66_main;
        if (*p == -1) {
            id = *p = func_8003AE44_main(0x8B);
        } else {
            id = D_800B1A66_main;
        }
    } else if (kind == 8) {
        id = func_8003AE9C_main(c, flags);
    } else if (kind == 0) {
        id = func_8003AE9C_main(c, flags);
    } else if (kind == 1) {
        id = func_8003AE9C_main(c, flags);
    } else {
        extra = 0;
        id = func_8003AE9C_main(c, flags);
    }
    return (id << 16) | extra;
}

extern u8 D_800A136C_main[];
extern u8 D_800A1334_main[];

s32 func_8003A9C8_main(u8 *str, s32 flag, s32 *out) {
    u16 c;
    u8 next;
    s32 i;
    s32 v;

    c = str[0];
    next = str[1];
    *out = 0;
    if (c >= 'A' && c <= 'Z') {
        *out = c - 'A';
        return 0;
    }
    if (c >= 'a' && c <= 'z') {
        *out = c - 'a';
        return 1;
    }
    if (c >= '0' && c <= '9') {
        *out = c - '0';
        return 2;
    }
    if (flag == 0) {
        if (c >= 0x86 && c <= 0xBD) {
            if (next >= 0x80 && next <= 0x81) {
                for (i = 0; i < 20; i++) {
                    if (c == D_800A136C_main[i]) {
                        break;
                    }
                }
                if (next == 0x81) {
                    i += 5;
                }
                *out = i;
                return 5;
            }
            for (i = 0; i < 55; i++) {
                if (c == D_800A1334_main[i]) {
                    break;
                }
            }
            *out = i;
            return 4;
        }
        if (c >= 0xC6 && c <= 0xFD) {
            c -= 0x40;
            if (next >= 0x80 && next <= 0x81) {
                for (i = 0; i < 20; i++) {
                    if (c == D_800A136C_main[i]) {
                        break;
                    }
                }
                if (next == 0x81) {
                    i += 5;
                }
                *out = i;
                return 7;
            }
            for (i = 0; i < 55; i++) {
                if (c == D_800A1334_main[i]) {
                    break;
                }
            }
            *out = i;
            return 6;
        }
    } else {
        if (c >= 0x90 && c <= 0xAF) {
            return 8;
        }
        if (c >= 0xD0 && c <= 0xEF) {
            return 8;
        }
    }
    switch (c) {
        case 0x7D:
            *out = 6;
            break;
        case 0x82:
            *out = 10;
            break;
        case 0x85:
            *out = 7;
            break;
        case 0xC2:
            *out = 1;
            break;
        case 0xC4:
            *out = 1;
            break;
        case 0xC6:
            *out = 8;
            break;
        case 0x5C:
            *out = 5;
            break;
        case 0x84:
            *out = 2;
            break;
        case 0xC3:
            *out = 3;
            break;
        case 0xC5:
            *out = 3;
            break;
        case 0xC7:
            *out = 9;
            break;
        case 0x3D:
            *out = 4;
            break;
    }
    return 3;
}

s32 func_8003AC9C_main(u8 *str, s32 arg1, u16 flags, s32 *width) {
    u16 c = str[0];
    u8 c1 = str[1];
    s32 w;

    w = 15;
    if (flags & 1) {
        w = 22;
    }
    *width = w;
    if (c >= 'A' && c <= 'Z') {
        *width = w;
        return 0;
    }
    if (c >= 'a' && c <= 'z') {
        *width = 10;
        return 1;
    }
    if (c >= '0' && c <= '9') {
        *width = w;
        return 2;
    }
    if (arg1 == 0) {
        if (c >= 0x86 && c <= 0xBD) {
            if (c1 == 0x80 || c1 == 0x81) {
                *width = w;
                return 5;
            }
            *width = w;
            return 4;
        }
        if (c >= 0xC6 && c <= 0xFD) {
            if (c1 == 0x80 || c1 == 0x81) {
                *width = w;
                return 7;
            }
            *width = w;
            return 6;
        }
    } else {
        if ((c >= 0x90 && c <= 0xAF) || (c >= 0xD0 && c <= 0xEF)) {
            *width = w;
            return 8;
        }
    }
    switch (c) {
        case 0x10:
        case 0x20:
            if (flags & 1) {
                *width = 8;
            } else {
                *width = 11;
            }
            break;
        case 0x5C:
            if (str[0] != 0x5C) {
                return 3;
            }
            if (flags & 1) {
                *width = 4;
            } else {
                *width = 8;
            }
            break;
        case 0x3D:
        case 0x7D:
        case 0x80:
        case 0x84:
        case 0x90:
        case 0xA0:
        case 0xB0:
        case 0xC0:
        case 0xD0:
        case 0xFF:
            break;
    }
    return 3;
}

s16 func_8003AE44_main(s16 arg0) {
    void *data = DataReadTemp(arg0 | 0xC0000);
    s16 ret = func_80055810_main(data);

    DataCloseTemp(data);
    return ret;
}

extern s16 D_800B1A88_main[];
extern s16 D_800B1AC0_main[];
extern s16 D_800B1AF8_main[];
extern volatile u8 D_800A13B0_main[];

s16 func_8003AE9C_main(u8 c, s32 flag) {
    s16 *p;
    s32 file;
    s32 idx;
    void *data;
    s16 ret;

    idx = 0;
    switch (c) {
        case 0x7D:
            idx = 6;
            break;
        case 0x82:
            idx = 10;
            break;
        case 0x85:
            idx = 7;
            break;
        case 0xC2:
        case 0xC4:
            idx = 1;
            break;
        case 0xC6:
            idx = 8;
            break;
        case 0x5C:
            idx = 5;
            break;
        case 0x84:
            idx = 2;
            break;
        case 0xC3:
            idx = 3;
            break;
        case 0xC5:
            idx = 3;
            break;
        case 0xC7:
            idx = 8;
            break;
        case 0x3D:
            idx = 4;
            break;
    }
    if ((u8)(c - 'A') < 26) {
        if (flag & 1) {
            file = c - 'A' + 0xC003F;
            p = &D_800B1AF8_main[c - 'A'];
        } else {
            file = c - 'A' + 0xC0000;
            p = &D_800B1AC0_main[c - 'A'];
        }
    } else if ((u8)(c - 'a') < 26) {
        file = c - 'a' + 0xC0025;
        p = &D_800B1A88_main[c - 'a'];
    } else if ((u8)(c + 0x70) < 0x20 || (u8)(c + 0x30) < 0x20) {
        for (idx = 0; idx < 36; idx++) {
            if (c == D_800A13B0_main[idx]) {
                break;
            }
        }
        file = idx + 0xC0061;
        p = &D_800B1B70_main[idx];
    } else if (flag & 1) {
        file = idx + 0xC0059;
        p = &D_800B1B50_main[idx];
    } else {
        file = idx + 0xC001A;
        p = &D_800B1B30_main[idx];
    }
    if (*p != -1) {
        return *p;
    }
    data = DataReadTemp(file);
    ret = func_80055810_main(data);
    *p = ret;
    DataCloseTemp(data);
    return ret;
}

void func_8003B128_main(GAMEMES *gMes) {
    GMesSprKill(gMes);
    func_80037258_main();
}

s32 func_8003B14C_main(GAMEMES *gMes, Gfx **arg1) {
    return func_8003B4D8_main(gMes, 0xC0090, 0x253);
}

s32 func_8003B170_main(GAMEMES *gMes, char *str, s32 seNo) {
    f32 len;
    f32 i;
    f32 t;

    len = strlen(str);
    if (gMes->unk04 == 0) {
        func_8003A37C_main(gMes, str, 1, -1, -1);
        func_80054904_main(gMes->strGId[0], 0, 160, gMes->unk64);
        gMes->unk08 = -1000;
        gMes->unk0A = 300;
        HuAudFXPlay(seNo);
        D_800D6A58_main = 1;
        D_800D1100_main = 0;
    }
    if (gMes->unk04 > gMes->unk06 || gMesCloseF || gMes->stat == 4) {
        GMesSprKill(gMes);
        return 0;
    }
    if (gMes->unk04 > gMes->unk06 - 10) {
        gMes->stat = 2;
        t = gMes->unk04 - (gMes->unk06 - 10);
        for (i = 0.0f; i < len; i++) {
            HuSprScaleSet(gMes->strGId[0], i + 1.0f, 1.8f - t / 6.0f, 1.8f - t / 6.0f);
            func_80055458_main(gMes->strGId[0], i + 1.0f, 255.0f - t * 25.5f);
        }
        gMes->unk08 += gMes->unk0A;
        gMes->unk64 += gMes->unk08 / 100.0f;
        func_80054904_main(gMes->strGId[0], 0, 160, gMes->unk64);
    } else {
        for (i = 0.0f; i < len; i++) {
            HuSprScaleSet(gMes->strGId[0], i + 1.0f, 1.8f, 1.8f);
        }
    }
    return 1;
}

s32 func_8003B4D8_main(GAMEMES *gMes, s32 dataNum, s32 seNo) {
    s32 i;
    s32 ret;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 4;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003DCA4_main(gMes, dataNum);
            HuAudFXPlay(seNo);
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            gMes->unk6C = gMes->unk68 = 1.0f;
            gMes->unk70 = 0.0f;
            gMes->unk03 = 0xFF;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            func_800552DC_main(gMes->strGId[0], 0, gMes->unk70);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, gMes->unk03);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            if (gMes->unk04 >= 25) {
                gMes->unk08 = 2;
            }
            break;
        case 2:
            gMes->unk60 += 8.0f;
            gMes->unk64 -= 6.0f;
            gMes->unk6C = gMes->unk68 -= 0.06f;
            gMes->unk03 -= 17;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, gMes->unk03);
            }
            if (gMes->unk04 > gMes->unk06 - 10) {
                gMes->stat = 2;
            }
            if (gMes->unk04 >= 40) {
                gMes->unk08 = 3;
                for (i = 0; i < 2; i++) {
                    func_80055458_main(gMes->strGId[0], i, 0);
                }
            }
            break;
        case 3:
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 4;
            }
            break;
        case 4:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    return ret;
}

s32 func_8003B7E8_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 4;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003DCA4_main(gMes, 0xC0090);
            HuAudFXPlay(0x253);
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk6C = gMes->unk68 = 1.0f;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, 120);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, 0xFF);
            }
            gMes->unk08 = 1;
            gMes->unk0A = 0;
            gMes->unk0C = 0;
            gMes->unk0E = 9;
            gMes->unk10 = 0.0f;
            break;
        case 1:
            if (gMes->unk04 >= 25) {
                gMes->unk08 = 2;
            }
            break;
        case 2:
            gMes->unk68 = 1.0f - gMes->unk10;
            gMes->unk6C = 1.0f - gMes->unk10;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f - sindf(gMes->unk0A) * 50.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, cosdf(gMes->unk0C) * 255.0f);
            }
            gMes->unk0A += gMes->unk0E;
            gMes->unk0C += 4;
            gMes->unk10 += 0.035f;
            if (gMes->unk04 > gMes->unk06 - 10) {
                gMes->stat = 2;
            }
            if (gMes->unk04 >= gMes->unk06) {
                for (i = 0; i < 2; i++) {
                    func_80055458_main(gMes->strGId[0], i, 0);
                }
                gMes->unk08 = 4;
            }
            break;
        case 4:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    return ret;
}

s32 func_8003BB84_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 5;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003DCA4_main(gMes, 0xC0090);
            HuAudFXPlay(0x253);
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk6C = gMes->unk68 = 1.0f;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, 120);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, 0xFF);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            if (gMes->unk04 >= 10) {
                gMes->unk08 = 2;
                gMes->unk14 = -4.0f;
            }
            break;
        case 2:
            gMes->unk64 += gMes->unk14;
            gMes->unk14 += 1.5f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            if (gMes->unk64 >= 120.0f) {
                gMes->unk64 = 120.0f;
                gMes->unk14 = -6.0f;
                gMes->unk08 = 3;
            }
            break;
        case 3:
            gMes->unk64 += gMes->unk14;
            gMes->unk14 += 1.5f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            if (gMes->unk64 >= 120.0f) {
                gMes->unk64 = 120.0f;
                gMes->unk14 = -10.0f;
                gMes->unk10 = 0.0f;
                gMes->unk08 = 4;
                gMes->unk0A = 0;
                gMes->unk0C = 0;
            }
            break;
        case 4:
            gMes->unk64 += gMes->unk14;
            gMes->unk10 += 0.058333334f;
            gMes->unk68 = 1.0f - gMes->unk10;
            gMes->unk6C = 1.0f - gMes->unk10;
            gMes->unk0C += 7;
            gMes->unk14 += 1.0f;
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, cosdf(gMes->unk0C) * 255.0f);
            }
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            if (gMes->unk04 > gMes->unk06 - 10) {
                gMes->stat = 2;
            }
            if (++gMes->unk0A >= 12) {
                for (i = 0; i < 2; i++) {
                    func_80055458_main(gMes->strGId[0], i, 0);
                }
                gMes->unk08 = 5;
            }
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 6;
            }
            break;
        case 6:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    return ret;
}

s32 func_8003C058_main(GAMEMES *gMes) {
    UnkGMesFx *fx;
    s32 i;
    s32 ret;
    s32 n = 6;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 6;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 0:
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            for (i = 0; i < 32; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = fx->unk04 = fx->unk18 = fx->unk1C = fx->unk28 = fx->unk2C = 0.0f;
                fx->unk20 = fx->unk24 = 1.0f;
                fx->unk30 = 0xFF;
                fx->unk34 = 0;
                fx->unk38 = 0;
            }
            gMes->unk06 = gMes->unk04 = gMes->unk0A = gMes->unk0C = gMes->unk0E = 0;
            gMes->unk60 = gMes->unk64 = 0.0f;
            gMes->unk68 = gMes->unk6C = 1.0f;
            gMes->unk70 = 0.0f;
            gMes->unk1C = 0;
            func_8003A37C_main(gMes, "FINISH", 1, -1, -1);
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 0.0f);
                func_80055458_main(gMes->strGId[0], i + 1, 0);
            }
            break;
        case 6:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 == 0) {
        HuAudFXPlay(0x253);
    }
    return ret;
}

s32 func_8003C248_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 s;
    UnkGMesFx *fx;

    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = 0.0f;
                fx->unk28 = fx->unk2C = 180.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80055458_main(gMes->strGId[0], i + 1, fx->unk30);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk28 += 42.0f;
                    if (fx->unk28 > 360.0f) {
                        fx->unk28 -= 360.0f;
                    }
                    s = cosdf(fx->unk28);
                    if (s < 0.0f) {
                        s = -s;
                        HuSprAttrSet(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, s);
                    } else {
                        HuSprAttrReset(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, s);
                    }
                }
            }
            s = gMes->unk0C / 30.0f;
            if (s > 1.0f) {
                s = 1.0f;
            }
            gMes->unk0C++;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f - s * 180.0f * s;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            break;
        case 7:
            break;
    }
    return ret;
}

extern f32 D_800A13D8_main[][2];

s32 func_8003C644_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 t;
    UnkGMesFx *fx;

    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk08 = fx->unk00 = D_800A13D8_main[i][0];
                fx->unk0C = fx->unk04 = D_800A13D8_main[i][1];
                fx->unk10 = i * 22 - (n - 1) * 11;
                fx->unk14 = 0.0f;
                fx->unk28 = fx->unk2C = 180.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80055458_main(gMes->strGId[0], i + 1, fx->unk30);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk10, fx->unk14);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    t = 0.0f;
                    if (gMes->unk04 > 20.0f / n * i + 30.0f) {
                        if (fx->unk38 > 20) {
                            t = 1.0f;
                        } else {
                            t = fx->unk38 * 0.05f;
                            fx->unk38++;
                        }
                    }
                    fx->unk00 = t * (fx->unk08 - fx->unk10) + fx->unk10;
                    fx->unk04 = t * (fx->unk0C - fx->unk14) + fx->unk14;
                    func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003CA24_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 s;
    UnkGMesFx *fx;

    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = 0.0f;
                fx->unk28 = fx->unk2C = 180.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80055458_main(gMes->strGId[0], i + 1, fx->unk30);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk28 += 42.0f;
                    if (fx->unk28 > 360.0f) {
                        fx->unk28 -= 360.0f;
                    }
                    s = cosdf(fx->unk28);
                    if (s < 0.0f) {
                        s = -s;
                        HuSprAttrSet(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, s);
                    } else {
                        HuSprAttrReset(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, s);
                    }
                }
            }
            s = gMes->unk0C / 30.0f;
            if (s > 1.0f) {
                s = 1.0f;
            }
            gMes->unk0C++;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 180.0f * s * s + 120.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003CE20_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n;
    f32 scale;
    f32 t;

    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            for (i = 0; i < n; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                func_80055458_main(gMes->strGId[0], i + 1, 0xE1);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else if (gMes->unk04 >= 51) {
                t = (gMes->unk0C - 20.0f) / 10.0f;
                if (t > 1.0f) {
                    t = 1.0f;
                }
                gMes->unk0C++;
                scale = 1.5f - t * 1.4f * t;
                for (i = 0; i < n; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
                }
            } else {
                t = gMes->unk0C / 20.0f;
                if (t > 1.0f) {
                    t = 1.0f;
                }
                gMes->unk0C++;
                scale = t * t * 0.5f + 1.0f;
                for (i = 0; i < n; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
                }
            }
            break;
        case 6:
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003D134_main(GAMEMES *gMes, Gfx **arg1) {
    UnkGMesFx *fx;
    s32 i;
    s32 ret;
    s32 n;
    f32 t;
    f32 step;

    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = 0.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80055458_main(gMes->strGId[0], i + 1, fx->unk30);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else {
                t = 0.0f;
                for (i = 0; i < n; i++) {
                    step = 10.0f / n;
                    fx = &D_800B1BC0_main[i];
                    if (gMes->unk04 > step * i + 30.0f) {
                        if (fx->unk38 >= 26) {
                            t = 1.0f;
                        } else {
                            t = fx->unk38 * 0.04f;
                            fx->unk38++;
                        }
                        if (t > 1.0f) {
                            t = 1.0f;
                        }
                    }
                    fx->unk04 = -t * t * 180.0f;
                    func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 6:
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003D4DC_main(GAMEMES *gMes, Gfx **arg1) {
    UnkGMesFx *fx;
    s32 i;
    s32 ret;
    s32 n;
    f32 t;
    f32 step;

    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = 0.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, fx->unk20, fx->unk24);
                func_80055458_main(gMes->strGId[0], i + 1, fx->unk30);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else {
                t = 0.0f;
                for (i = 0; i < n; i++) {
                    step = 10.0f / n;
                    fx = &D_800B1BC0_main[i];
                    if (gMes->unk04 > step * i + 30.0f) {
                        if (fx->unk38 >= 26) {
                            t = 1.0f;
                        } else {
                            t = fx->unk38 * 0.04f;
                            fx->unk38++;
                        }
                        if (t > 1.0f) {
                            t = 1.0f;
                        }
                    }
                    fx->unk04 = t * t * 180.0f;
                    func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
                }
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 3:
            break;
        case 4:
            break;
        case 6:
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003D890_main(GAMEMES *gMes, Gfx **arg1) {
    UnkGMesFx *fx;
    s32 i;
    s32 ret;
    s32 n;
    f32 s;

    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = 0.0f;
                HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                func_80055458_main(gMes->strGId[0], i + 1, 0xE1);
                func_80054904_main(gMes->strGId[0], i + 1, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                        HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk28 += 28.0f;
                    if (fx->unk28 > 360.0f) {
                        fx->unk28 -= 360.0f;
                    }
                    s = cosdf(fx->unk28);
                    if (s < 0.0f) {
                        s = -s;
                        HuSprAttrSet(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, s);
                    } else {
                        HuSprAttrReset(gMes->strGId[0], i + 1, 2);
                        HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, s);
                    }
                }
            }
            s = gMes->unk0C / 30.0f;
            if (s > 1.0f) {
                s = 1.0f;
            }
            gMes->unk0C++;
            gMes->unk60 = 160.0f - ((n + 2) * 11 + 240) * s;
            gMes->unk64 = 120.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, 0x78);
            break;
        case 6:
            break;
        case 7:
            break;
    }
    return ret;
}

s32 func_8003DC88_main(GAMEMES *gMes, Gfx **arg1) {
    return func_8003D890_main(gMes, arg1);
}

void func_8003DCA4_main(GAMEMES *gMes, s32 dataNum) {
    void *data;
    s16 spr0;
    s16 spr1;
    s16 group;

    data = DataReadTemp(dataNum);
    gMes->strSprId[0] = spr0 = func_80055810_main(data);
    DataCloseTemp(data);
    data = DataReadTemp(dataNum + 1);
    gMes->strSprId[1] = spr1 = func_80055810_main(data);
    DataCloseTemp(data);
    gMes->strGId[0] = group = HuSprGrpCreate(2, 5);
    func_80055024_main(group, 0, spr0, 0);
    func_80055458_main(group, 0, 0xFF);
    HuSprPriSet(group, 0, 5);
    HuSprAttrReset(group, 0, 0xFFFF);
    HuSprAttrSet(group, 0, 0x1008);
    func_80054904_main(group, 0, 0xA0, gMes->unk64);
    func_800554C4_main(group, 0, -1);
    func_80055024_main(group, 1, spr1, 0);
    func_80055458_main(group, 1, 0xFF);
    HuSprPriSet(group, 1, 6);
    HuSprAttrReset(group, 1, 0xFFFF);
    HuSprAttrSet(group, 1, 0x1008);
    func_80055420_main(group, 1, 0x45, 2, 0x85);
    func_800554C4_main(group, 1, 0);
}

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A76F8_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A7700_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A7708_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A7714_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A771C_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A7724_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A772C_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A7734_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A773C_main);

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A7744_main);

extern char *D_800A1410_main[];
typedef struct {
    char str[6];
} GMesStr6;
extern GMesStr6 D_800A7744_main;

s32 func_8003DE60_main(GAMEMES *gMes, Gfx **arg1) {
    GMesStr6 buf = D_800A7744_main;
    f32 len1;
    f32 len2;
    f32 total;
    f32 i;
    f32 scale;
    s32 ret;

    len1 = strlen(D_800A1410_main[gMes->unk0E]);
    len2 = strlen(buf.str);
    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 5;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0E], 1, -1, -1, 1.0f, 1.0f);
            func_8003A3C4_main(gMes, buf.str, 1, -1, -1, 1.0f, 1.0f);
            total = len1 + len2 + 1.0f;
            gMes->unk0A = 160.0f - total * 17.6f / 2.0f + len1 * 17.6f / 2.0f;
            gMes->unk60 = gMes->unk0A;
            gMes->unk68 = gMes->unk6C = 1.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
            }
            gMes->unk0C = 160.0f - total * 17.6f / 2.0f + (len1 * 17.6f + 17.6f) + len2 * 17.6f / 2.0f;
            gMes->unk60 = gMes->unk0C;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, 0xFF);
            }
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            gMes->unk14 = 0.0f;
            break;
        case 1:
            gMes->unk64 = sindf(gMes->unk14) + gMes->unk64;
            gMes->unk60 = gMes->unk0C + sindf(gMes->unk10);
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            gMes->unk10 += 90.0f;
            gMes->unk14 += 45.0f;
            if (gMes->unk10 >= 360.0f) {
                gMes->unk10 = 0.0f;
            }
            if (gMes->unk14 >= 360.0f) {
                gMes->unk14 = 0.0f;
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 5;
            }
            if (gMes->unk04 > gMes->unk06 - 10) {
                scale = (gMes->unk06 - gMes->unk04) / 10.0f * 0.8f;
                for (i = 0.0f; i < len1; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale, scale);
                }
                for (i = 0.0f; i < len2; i++) {
                    HuSprScaleSet(gMes->strGId[1], i + 1, scale, scale);
                }
            }
            break;
        case 5:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 > gMes->unk06 - 5) {
        gMes->stat = 2;
    }
    return ret;
}

s32 func_8003E4A4_main(GAMEMES *gMes, Gfx **arg1) {
    char buf[] = "LOST";
    f32 len1;
    f32 len2;
    f32 x;
    f32 t;
    s16 i;

    len1 = strlen(D_800A1410_main[gMes->unk08]);
    len2 = strlen(buf);
    if (gMes->unk04 == 0) {
        func_8003A37C_main(gMes, D_800A1410_main[gMes->unk08], 1, -1, -1);
        func_8003A37C_main(gMes, buf, 1, -1, -1);
        x = (320.0f - (len1 + len2 + 1.0f) * 24.0f) / 2.0f;
        func_80054904_main(gMes->strGId[0], 0, x + len1 * 24.0f / 2.0f, gMes->unk64 + 40.0f);
        func_80054904_main(gMes->strGId[1], 0, 320.0f - x - len2 * 24.0f / 2.0f, gMes->unk64 + 40.0f);
        for (i = 0; i < len1; i++) {
            HuSprAttrSet(gMes->strGId[0], i + 1, 0x8000);
        }
        for (i = 0; i < len2; i++) {
            HuSprAttrSet(gMes->strGId[1], i + 1, 0x8000);
        }
        gMes->unk0A = 0;
    }
    if (gMesCloseF || gMes->stat == 4) {
        GMesSprKill(gMes);
        return 0;
    }
    if (gMes->unk04 >= 81) {
        gMes->stat = 2;
    }
    if (gMes->unk04 >= 51) {
        if (!(++gMes->unk0A & 0x40)) {
            return 1;
        }
        {
            t = gMes->unk0A & 0x1F;
            t = cosdf(t * (360.0f / 31.0f)) * 55.0f + 200.0f;
            for (i = 0; i < len1; i++) {
                func_80055458_main(gMes->strGId[0], i + 1, t);
            }
            for (i = 0; i < len2; i++) {
                func_80055458_main(gMes->strGId[1], i + 1, t);
            }
        }
    } else {
        t = gMes->unk04;
        if (t <= 30.0f) {
            for (i = 0; i < len1; i++) {
                HuSprAttrReset(gMes->strGId[0], i + 1, 0x8000);
                func_80055458_main(gMes->strGId[0], i + 1, t * 8.5f);
            }
        }
        t = gMes->unk04 - 20;
        if (t <= 30.0f && t > 0.0f) {
            for (i = 0; i < len2; i++) {
                HuSprAttrReset(gMes->strGId[1], i + 1, 0x8000);
                func_80055458_main(gMes->strGId[1], i + 1, t * 8.5f);
            }
        }
    }
    return 1;
}

s32 func_80045208_main(u8 *dst, u8 *src);

s32 func_8003EBC8_main(GAMEMES *gMes, Gfx **arg1) {
    u8 *buf;
    f32 i;
    f32 s;

    if (gMes->unk04 == 0) {
        buf = HuMemMemoryAllocPerm(0x100);
        func_80045208_main(buf, (u8 *)gMes->unk1C);
        func_8003A37C_main(gMes, buf, gMes->unk02, -1, -1);
        gMes->unk08 = strlen(buf);
        func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
        HuMemMemoryFreePerm(buf);
    }
    if (gMes->unk04 > gMes->unk06 || gMesCloseF != 0 || gMes->stat == 4) {
        GMesSprKill(gMes);
        return 0;
    }
    if (gMes->unk04 < 14) {
        s = sindf(gMes->unk04 * 10.0f) + (1.0f - sindf(130.0f));
        for (i = 0.0f; i < gMes->unk08;) {
            i += 1.0f;
            HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, s * gMes->unk6C);
        }
    }
    if (gMes->unk04 > gMes->unk06 - 10) {
        gMes->stat = 2;
        s = cosdf((gMes->unk04 - (gMes->unk06 - 10)) * 9.0f);
        for (i = 0.0f; i < gMes->unk08;) {
            i += 1.0f;
            HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, s * gMes->unk6C);
        }
    }
    return 1;
}

s32 func_80045208_main(u8 *dst, u8 *src);

s32 func_8003EE98_main(GAMEMES *gMes, Gfx **arg1) {
    u8 *buf;
    f32 i;

    if (gMes->unk04 == 0) {
        buf = HuMemMemoryAllocPerm(0x100);
        func_80045208_main(buf, (u8 *)gMes->unk1C);
        func_8003A37C_main(gMes, buf, gMes->unk02, -1, -1);
        gMes->unk08 = strlen(buf);
        HuMemMemoryFreePerm(buf);
    }
    if (gMes->unk04 > gMes->unk06 || gMesCloseF != 0 || gMes->stat == 4) {
        GMesSprKill(gMes);
        return 0;
    }
    func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
    func_800552DC_main(gMes->strGId[0], 0, gMes->unk70);
    for (i = 0.0f; i < gMes->unk08;) {
        i += 1.0f;
        HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
        func_80055458_main(gMes->strGId[0], i, gMes->unk03);
    }
    return 1;
}

s32 GMesTimerExec(GAMEMES *gMes, Gfx **arg1) {
    f32 temp_f22;
    u8 temp_s2;
    u8 temp_s0;

    if (gMes->unk04 == 0) {
        func_8003A37C_main(gMes, "99", 0, -1, -1);
        func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
        func_80055458_main(gMes->strGId[0], 1, 0x100);
        func_80055458_main(gMes->strGId[0], 2, 0x100);
        gMes->unk0A = 0;
    }
    temp_s2 = gMes->unk08 % 100;
    temp_s0 = temp_s2 / 10;
    if (temp_s0 == 0) {
        HuSprAttrSet(gMes->strGId[0], 1, 0x8000);
    } else {
        HuSprAttrReset(gMes->strGId[0], 1, 0x8000);
    }
    func_80055140_main(gMes->strGId[0], 1, temp_s0, 0);
    func_800550F4_main(gMes->strGId[0], 1, 1);
    temp_s0 = temp_s2 % 10;
    func_80055140_main(gMes->strGId[0], 2, temp_s0, 0);
    func_800550F4_main(gMes->strGId[0], 2, 1);
    switch (gMes->unk0A) {
        case 0:
            if (gMes->unk04 < 14) {
                temp_f22 = sindf(gMes->unk04 * 10.0f) * 5.0f + (1.0f - sindf(130.0f) * 5.0f);
                HuSprScaleSet(gMes->strGId[0], 1, temp_f22, temp_f22);
                HuSprScaleSet(gMes->strGId[0], 2, temp_f22, temp_f22);
            } else {
                gMes->unk0A = 1;
            }
            break;
        case 1:
            if (gMes->unk0E != gMes->unk08 && gMes->unk08 < 6) {
                gMes->unk0C = 0;
                if (gMes->unk08 != 0) {
                    gMes->unk0A = 3;
                    HuAudFXPlay(8);
                }
            } else {
                func_80055458_main(gMes->strGId[0], 1, 0x100);
                func_80055458_main(gMes->strGId[0], 2, 0x100);
            }
            break;
        case 2:
            if (gMes->unk0C < 10) {
                func_80055458_main(gMes->strGId[0], 1, 230 - gMes->unk0C * 23);
                func_80055458_main(gMes->strGId[0], 2, 230 - gMes->unk0C * 23);
            } else {
                gMes->unk0A = 1;
                gMes->stat = GMES_STAT_KILL;
            }
            gMes->unk0C++;
            break;
        case 3:
            if (gMes->unk0C < 11) {
                temp_f22 = 1.0f + sindf(gMes->unk0C * 18.0f);
                HuSprScaleSet(gMes->strGId[0], 1, temp_f22, temp_f22);
                HuSprScaleSet(gMes->strGId[0], 2, temp_f22, temp_f22);
                temp_f22 = 230.0f - sindf(gMes->unk0C * 18.0f) * 60.0f;
                func_80055458_main(gMes->strGId[0], 1, temp_f22);
                func_80055458_main(gMes->strGId[0], 2, temp_f22);
            } else {
                gMes->unk0A = 1;
            }
            gMes->unk0C++;
            break;
    }
    gMes->unk0E = gMes->unk08;
    if (gMesCloseF || gMes->stat == GMES_STAT_KILL) {
        GMesSprKill(gMes);
        gMesTimerId = -1;
        return FALSE;
    }
    return TRUE;
}

// GMesUpdate? GMesTimerUpdate? GMesTimerSet?
void func_8003F578_main(s16 arg0) {
    if (gMesTimerId < 0 || arg0 < 0) {
        return;
    }
    gMesData[gMesTimerId].unk08 = arg0;
}

// GMesKill? GMesTimerKill?
void func_8003F5C0_main(void) {
    if (gMesTimerId < 0) {
        return;
    }
    gMesData[gMesTimerId].unk0A = 2;
    gMesData[gMesTimerId].unk0C = 0;
}

s32 func_8003F604_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n1;
    s32 n2;
    f32 x;
    char *str1 = "NEW";
    char *str2 = "RECORD";

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 4;
    }
    ret = 1;
    n1 = strlen(str1);
    n2 = strlen(str2);
    switch (gMes->unk08) {
        case 0:
            func_8003A37C_main(gMes, str1, 1, -1, -1);
            func_8003A37C_main(gMes, str2, 1, -1, -1);
            gMes->unk68 = gMes->unk6C = 0.5f;
            x = 160.0f - ((n1 + n2 + 1) * 11 * gMes->unk68 - n1 * 11 * gMes->unk6C);
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60 - 160.0f + x, gMes->unk64);
            gMes->unk03 = 0;
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            x = (n1 + n2 + 1) * 11 * gMes->unk68 - n2 * 11 * gMes->unk6C + 160.0f;
            gMes->unk70 = 0.0f;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60 - 160.0f + x, gMes->unk64);
            func_800552DC_main(gMes->strGId[1], 0, gMes->unk70);
            for (i = 0; i < n2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk6C, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk08 = 1;
            gMes->unk10 = 90.0f;
            break;
        case 1:
            gMes->unk10 += 21.0f;
            gMes->unk68 += 0.016666668f;
            gMes->unk6C = 1.0f - sindf(gMes->unk10) * 0.5f;
            x = 160.0f - ((n1 + n2 + 1) * 11 * gMes->unk68 - n1 * 11 * gMes->unk68);
            gMes->unk70 += 12.0f;
            gMes->unk03 += 8;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60 - 160.0f + x, gMes->unk64);
            func_800552DC_main(gMes->strGId[0], 0, gMes->unk70);
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            x = (n1 + n2 + 1) * 11 * gMes->unk68 - n2 * 11 * gMes->unk68 + 160.0f;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60 - 160.0f + x, gMes->unk64);
            for (i = 0; i < n2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk6C, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            if (gMes->unk04 >= 30) {
                gMes->stat = 2;
                func_800552DC_main(gMes->strGId[0], 0, 0.0f);
                for (i = 0; i < n1; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
                for (i = 0; i < n2; i++) {
                    func_80055458_main(gMes->strGId[1], i + 1, 0xFF);
                }
                gMes->unk0A = 30;
                gMes->unk08 = 2;
            }
            break;
        case 2:
            if (--gMes->unk0A == -1) {
                gMes->unk0A = 0xFF;
                gMes->unk08 = 3;
            }
            break;
        case 3:
            if ((gMes->unk0A -= 16) <= 0) {
                gMes->unk0A = 0;
                gMes->unk08 = 4;
            }
            for (i = 0; i < n1; i++) {
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk0A);
            }
            for (i = 0; i < n2; i++) {
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk0A);
            }
            if (gMes->unk04 >= 61) {
                gMes->unk08 = 4;
            }
            break;
        case 4:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 == 10) {
        HuAudFXPlay(0x252);
    }
    if (gMes->unk04 >= 56) {
        gMes->stat = 2;
    }
    return ret;
}

s32 func_8003FD34_main(GAMEMES *gMes, Gfx **arg1) {
    s32 ret;
    s32 i;
    f32 s;

    if (gMesCloseF != 0 || gMes->stat == 4) {
        gMes->unk08 = 3;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003DCA4_main(gMes, 0xC0092);
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            gMes->unk68 = 1.0f;
            gMes->unk6C = 1.0f;
            gMes->unk03 = 0xFF;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, gMes->unk03);
            }
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            break;
        case 1:
            s = sindf(gMes->unk10) * 0.2f + 1.0f;
            gMes->unk6C = gMes->unk68 = s;
            gMes->unk10 += 15.0f;
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
            }
            if (gMes->unk04 > gMes->unk06 - 10) {
                gMes->stat = 2;
                gMes->unk03 -= 25;
                for (i = 0; i < 2; i++) {
                    func_80055458_main(gMes->strGId[0], i, gMes->unk03);
                }
            }
            if (gMes->unk04 > gMes->unk06) {
                gMes->unk08 = 3;
                for (i = 0; i < 2; i++) {
                    func_80055458_main(gMes->strGId[0], i, 0);
                }
            }
            break;
        case 3:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    return ret;
}

s32 func_8003FFD0_main(GAMEMES *gMes, Gfx **arg1) {
    s32 ret;
    s32 i;
    f32 s;

    if (gMesCloseF != 0 || gMes->stat == 4) {
        gMes->unk08 = 3;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003DCA4_main(gMes, 0xC0094);
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            gMes->unk68 = 1.0f;
            gMes->unk6C = 1.0f;
            gMes->unk03 = 0xFF;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, gMes->unk03);
            }
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            break;
        case 1:
            if (gMes->unk04 >= 10) {
                gMes->unk08 = 2;
            }
            break;
        case 2:
            s = sindf(gMes->unk10) * 0.3f + 1.0f;
            gMes->unk6C = gMes->unk68 = s;
            gMes->unk10 += 20.0f;
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
            }
            if (gMes->unk04 >= 40) {
                gMes->unk03 -= 51;
                for (i = 0; i < 2; i++) {
                    func_80055458_main(gMes->strGId[0], i, gMes->unk03);
                }
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->stat = 2;
                gMes->unk08 = 3;
                for (i = 0; i < 2; i++) {
                    func_80055458_main(gMes->strGId[0], i, 0);
                }
            }
            break;
        case 3:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    return ret;
}

#ifndef ABS
#define ABS(x) ((x) < 0 ? -(x) : (x))
#endif

s32 func_80040290_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    f32 scale;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 4;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003DCA4_main(gMes, 0xC0098);
            func_80055420_main(gMes->strGId[0], 1, 0x45, 2, 0x85);
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, 120);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, 0.0f, 2.0f);
            }
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            break;
        case 1:
            gMes->unk68 = sindf(gMes->unk10);
            gMes->unk6C = 2.0f - (1.0f - cosdf(gMes->unk10));
            gMes->unk10 += 9.0f;
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
            }
            if (gMes->unk04 < 10) {
                break;
            }
            gMes->unk08 = 2;
            gMes->unk10 = 90.0f;
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, 1.0f, 1.0f);
            }
        case 2:
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
            }
            gMes->unk68 = 1.5f - ABS(sindf(gMes->unk10)) * 0.5f;
            gMes->unk6C = ABS(sindf(gMes->unk10)) * 0.7f + 0.3f;
            gMes->unk10 += 12.0f;
            if (gMes->unk04 >= 25) {
                for (i = 0; i < 2; i++) {
                }
                gMes->unk08 = 3;
                gMes->unk10 = 0.0f;
            }
            break;
        case 3:
            gMes->unk03 = cosdf(gMes->unk10) * 55.0f + 200.0f;
            gMes->unk10 += 20.0f;
            if (gMes->unk04 > gMes->unk06 - 10) {
                scale = (gMes->unk06 - gMes->unk04) / 10.0f;
            } else {
                scale = 1.0f;
            }
            for (i = 0; i < 2; i++) {
                func_80055458_main(gMes->strGId[0], i, gMes->unk03 * scale);
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 4;
            }
            break;
        case 4:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 == 10) {
        HuAudFXPlay(0x24F);
    }
    if (gMes->unk04 > gMes->unk06 - 5) {
        gMes->stat = 2;
    }
    return ret;
}

s32 func_800407B8_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n1;
    s32 n2;
    char *str1 = "READY";
    char *str2 = "GO\xC4";

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 6;
    }
    ret = 1;
    n1 = strlen(str1);
    n2 = strlen(str2);
    switch (gMes->unk08) {
        case 0:
            func_8003A37C_main(gMes, str1, 1, -1, -1);
            func_8003A37C_main(gMes, str2, 1, -1, -1);
            gMes->unk68 = 0.5f;
            gMes->unk03 = 0;
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            for (i = 0; i < n2; i++) {
                HuSprAttrSet(gMes->strGId[1], i + 1, 0x8000);
            }
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            gMes->unk08 = 1;
            gMes->unk0C = 0;
            gMes->unk0A = 0;
            break;
        case 1:
            gMes->unk68 += 0.1f;
            gMes->unk03 += 25;
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            if (gMes->unk04 >= 10) {
                for (i = 0; i < n1; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.5f, 1.5f);
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
                gMes->unk08 = 2;
            }
            break;
        case 2:
            if (gMes->unk04 >= 35) {
                gMes->unk08 = 3;
            }
            break;
        case 3:
            gMes->unk68 += 0.05f;
            gMes->unk03 -= 51;
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            if (gMes->unk04 >= 40) {
                for (i = 0; i < n1; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, 0);
                }
                gMes->unk08 = 4;
            }
            break;
        case 4:
            gMes->unk68 = gMes->unk6C = sindf(gMes->unk0A * 15) * 3.0f;
            for (i = 0; i < n2; i++) {
                HuSprAttrReset(gMes->strGId[1], i + 1, 0x8000);
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk68, gMes->unk6C);
            }
            gMes->unk0A++;
            if (gMes->unk04 >= 50) {
                func_800452BC_main(func_80036610_main());
                gMes->unk08 = 5;
                gMes->unk03 = 0xFF;
            }
            break;
        case 5:
            gMes->stat = 2;
            gMes->unk03 -= 51;
            for (i = 0; i < n2; i++) {
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            gMes->unk0C++;
            if (gMes->unk04 >= 55) {
                for (i = 0; i < n2; i++) {
                    HuSprAttrSet(gMes->strGId[1], i + 1, 0x8000);
                }
                gMes->unk08 = 6;
            }
            break;
        case 6:
            GMesSprKill(gMes);
            D_800D6A58_main = 0;
            D_800D1100_main = 1;
            ret = 0;
            break;
    }
    return ret;
}

s32 func_80040CF4_main(GAMEMES *gMes, Gfx **arg1) {
    GMesStr6 buf = D_800A7744_main;
    f32 len1;
    f32 len2;
    f32 len3;
    f32 i;
    f32 scale;
    s32 ret;

    len1 = strlen(D_800A1410_main[gMes->unk0C]);
    len2 = strlen(D_800A1410_main[gMes->unk0E]);
    len3 = strlen(buf.str);
    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 5;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0C], 1, -1, -1, 0.8f, 1.0f);
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0E], 1, -1, -1, 0.8f, 1.0f);
            func_8003A37C_main(gMes, buf.str, 1, -1, -1);
            gMes->unk60 = 80.0f;
            gMes->unk64 = 0.0f;
            gMes->unk68 = gMes->unk6C = 1.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
            }
            gMes->unk60 = 240.0f;
            if (gMes->unk0C == 5) {
                gMes->unk60 = 256.0f;
            }
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, 0xFF);
            }
            for (i = 0.0f; i < len3; i++) {
                HuSprAttrSet(gMes->strGId[2], i + 1, 0x8000);
            }
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            gMes->unk14 = 1.5f;
            break;
        case 1:
            gMes->unk10 += gMes->unk14;
            gMes->unk64 += gMes->unk10;
            gMes->unk60 = 80.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            gMes->unk60 = 240.0f;
            if (gMes->unk0C == 5) {
                gMes->unk60 = 256.0f;
            }
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            if (gMes->unk04 >= 15) {
                gMes->unk08 = 2;
                gMes->unk10 = -12.0f;
                gMes->unk14 = 1.0f;
            }
            break;
        case 2:
            gMes->unk10 += gMes->unk14;
            gMes->unk64 += gMes->unk10;
            gMes->unk60 = 80.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            gMes->unk60 = 240.0f;
            if (gMes->unk0C == 5) {
                gMes->unk60 = 256.0f;
            }
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            if (gMes->unk04 >= 25) {
                gMes->unk08 = 3;
                gMes->unk0A = gMes->unk64;
            }
            break;
        case 3:
            gMes->unk60 = 170.0f;
            gMes->unk64 = 145.0f;
            gMes->unk68 = gMes->unk6C = 1.0f;
            func_80054904_main(gMes->strGId[2], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len3; i++) {
                HuSprScaleSet(gMes->strGId[2], i + 1, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[2], i + 1, 0xFF);
                HuSprAttrReset(gMes->strGId[2], i + 1, 0x8000);
            }
            gMes->unk08 = 4;
            gMes->unk10 = 0.0f;
            gMes->unk14 = 0.0f;
            break;
        case 4:
            gMes->unk60 = sindf(gMes->unk10) + 160.0f;
            gMes->unk64 = sindf(gMes->unk14) + 145.0f;
            func_80054904_main(gMes->strGId[2], 0, gMes->unk60, gMes->unk64);
            gMes->unk10 += 90.0f;
            gMes->unk14 += 45.0f;
            if (gMes->unk10 >= 360.0f) {
                gMes->unk10 = 0.0f;
            }
            if (gMes->unk14 >= 360.0f) {
                gMes->unk14 = 0.0f;
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 5;
            }
            if (gMes->unk04 > gMes->unk06 - 10) {
                scale = (gMes->unk06 - gMes->unk04) / 10.0f;
                for (i = 0.0f; i < len1; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, 0.8f, scale * 0.8f);
                }
                for (i = 0.0f; i < len2; i++) {
                    HuSprScaleSet(gMes->strGId[1], i + 1, 0.8f, scale * 0.8f);
                }
                for (i = 0.0f; i < len3; i++) {
                    HuSprScaleSet(gMes->strGId[2], i + 1, 1.0f, scale);
                }
            }
            break;
        case 5:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 > gMes->unk06 - 5) {
        gMes->stat = 2;
    }
    return ret;
}

s32 func_80041700_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    f32 scale;
    s32 ret;

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 3;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003DCA4_main(gMes, 0xC0096);
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk60 = 160.0f;
            gMes->unk64 = 120.0f;
            gMes->unk68 = gMes->unk6C = 0.5f;
            gMes->unk70 = 0.0f;
            gMes->unk03 = 0xFF;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            func_800552DC_main(gMes->strGId[0], 0, gMes->unk70);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i, gMes->unk03);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk6C = gMes->unk68 = gMes->unk68 + 0.05f;
            gMes->unk70 += 36.0f;
            func_800552DC_main(gMes->strGId[0], 0, gMes->unk70);
            for (i = 0; i < 2; i++) {
                HuSprScaleSet(gMes->strGId[0], i, gMes->unk68, gMes->unk6C);
            }
            if (gMes->unk04 >= 10) {
                func_800552DC_main(gMes->strGId[0], 0, 0.0f);
                for (i = 0; i < 2; i++) {
                    HuSprScaleSet(gMes->strGId[0], i, 1.0f, 1.0f);
                }
                gMes->unk08 = 2;
                gMes->unk10 = 0.0f;
            }
            break;
        case 2:
            gMes->unk03 = cosdf(gMes->unk10) * 55.0f + 200.0f;
            gMes->unk10 += 20.0f;
            if (gMes->unk04 > gMes->unk06 - 10) {
                scale = (gMes->unk06 - gMes->unk04) / 10.0f;
            } else {
                scale = 1.0f;
            }
            for (i = 0; i < 2; i++) {
                func_80055458_main(gMes->strGId[0], i, gMes->unk03 * scale);
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 3;
            }
            break;
        case 3:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 == 30) {
        HuAudFXPlay(0x255);
    }
    if (gMes->unk04 == gMes->unk06 - 5) {
        gMes->stat = 2;
    }
    return ret;
}

s32 func_80041B68_main(GAMEMES *gMes, Gfx **arg1) {
    GMesStr6 buf = D_800A7744_main;
    s32 from[8] = { 95, 80, 210, 80, 155, 140, 170, 145 };
    s32 to[8] = { 240, 117, 80, 117, 160, 80, 160, 145 };
    f32 len1;
    f32 len2;
    f32 len3;
    f32 len4;
    f32 i;
    f32 scale;
    s32 ret;
    s32 dx;
    s32 dy;

    len1 = strlen(D_800A1410_main[gMes->unk0A]);
    len2 = strlen(D_800A1410_main[gMes->unk0C]);
    len3 = strlen(D_800A1410_main[gMes->unk0E]);
    len4 = strlen(buf.str);
    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 5;
    }
    ret = 1;
    switch (gMes->unk08) {
        case 0:
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0A], 1, -1, -1, 0.8f, 1.0f);
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0C], 1, -1, -1, 0.8f, 1.0f);
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0E], 1, -1, -1, 0.8f, 1.0f);
            func_8003A37C_main(gMes, buf.str, 1, -1, -1);
            gMes->unk60 = from[0];
            gMes->unk64 += from[1];
            gMes->unk68 = gMes->unk6C = 0.5f;
            gMes->unk03 = 0;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk60 = from[2];
            gMes->unk64 = from[3];
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            gMes->unk60 = from[4];
            gMes->unk64 = from[5];
            func_80054904_main(gMes->strGId[2], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len3; i++) {
                HuSprScaleSet(gMes->strGId[2], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[2], i + 1, gMes->unk03);
            }
            for (i = 0.0f; i < len4; i++) {
                HuSprAttrSet(gMes->strGId[3], i + 1, 0x8000);
            }
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            break;
        case 1:
            dx = to[0] - from[0];
            dy = to[1] - from[1];
            gMes->unk60 = from[0] + gMes->unk10 / 30.0f * dx;
            gMes->unk64 = from[1] + gMes->unk10 / 30.0f * dy;
            gMes->unk68 = gMes->unk6C = gMes->unk10 / 30.0f * 0.5f + 0.5f;
            gMes->unk03 += 8;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            dx = to[2] - from[2];
            dy = to[3] - from[3];
            gMes->unk60 = from[2] + gMes->unk10 / 30.0f * dx;
            gMes->unk64 = from[3] + gMes->unk10 / 30.0f * dy;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            dx = to[4] - from[4];
            dy = to[5] - from[5];
            gMes->unk60 = from[4] + gMes->unk10 / 30.0f * dx;
            gMes->unk64 = from[5] + gMes->unk10 / 30.0f * dy;
            func_80054904_main(gMes->strGId[2], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len3; i++) {
                HuSprScaleSet(gMes->strGId[2], i + 1, 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[2], i + 1, gMes->unk03);
            }
            gMes->unk10 += 1.0f;
            if (gMes->unk04 >= 30) {
                for (i = 0.0f; i < len1; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
                for (i = 0.0f; i < len2; i++) {
                    func_80055458_main(gMes->strGId[1], i + 1, 0xFF);
                }
                for (i = 0.0f; i < len3; i++) {
                    func_80055458_main(gMes->strGId[2], i + 1, 0xFF);
                }
                gMes->unk08 = 2;
            }
            break;
        case 2:
            gMes->unk60 = from[6];
            gMes->unk64 = from[7];
            gMes->unk68 = gMes->unk6C = 1.0f;
            func_80054904_main(gMes->strGId[3], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len4; i++) {
                HuSprScaleSet(gMes->strGId[3], i + 1, gMes->unk68, gMes->unk6C);
                func_80055458_main(gMes->strGId[3], i + 1, 0xFF);
                HuSprAttrReset(gMes->strGId[3], i + 1, 0x8000);
            }
            gMes->unk08 = 3;
            gMes->unk10 = 0.0f;
            gMes->unk14 = 0.0f;
            break;
        case 3:
            gMes->unk60 = to[6] + sindf(gMes->unk10);
            gMes->unk64 = to[7] + sindf(gMes->unk14);
            func_80054904_main(gMes->strGId[3], 0, gMes->unk60, gMes->unk64);
            gMes->unk10 += 90.0f;
            gMes->unk14 += 45.0f;
            if (gMes->unk10 >= 360.0f) {
                gMes->unk10 = 0.0f;
            }
            if (gMes->unk14 >= 360.0f) {
                gMes->unk14 = 0.0f;
            }
            if (gMes->unk04 > gMes->unk06 - 10) {
                scale = (gMes->unk06 - gMes->unk04) / 10.0f;
                for (i = 0.0f; i < len1; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, 0.8f, scale * 0.8f);
                }
                for (i = 0.0f; i < len2; i++) {
                    HuSprScaleSet(gMes->strGId[1], i + 1, 0.8f, scale * 0.8f);
                }
                for (i = 0.0f; i < len3; i++) {
                    HuSprScaleSet(gMes->strGId[2], i + 1, 0.8f, scale * 0.8f);
                }
                for (i = 0.0f; i < len4; i++) {
                    HuSprScaleSet(gMes->strGId[3], i + 1, 1.0f, scale);
                }
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 5;
            }
            break;
        case 5:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 > gMes->unk06 - 5) {
        gMes->stat = 2;
    }
    return ret;
}

extern s32 D_800A1434_main[5][2];
extern s32 D_800A145C_main[4][2];
extern s32 D_800A147C_main[2];
extern s32 D_800A1484_main[4][2];

s32 func_80042AC8_main(GAMEMES *gMes, Gfx **arg1) {
    GMesStr6 buf = D_800A7744_main;
    f32 len1;
    f32 len2;
    f32 len3;
    f32 len4;
    f32 len5;
    f32 i;
    f32 scale;
    s32 ret;
    s32 dx;
    s32 dy;

    len1 = strlen(D_800A1410_main[gMes->unk08]);
    len2 = strlen(D_800A1410_main[gMes->unk0A]);
    len3 = strlen(D_800A1410_main[gMes->unk0C]);
    len4 = strlen(D_800A1410_main[gMes->unk0E]);
    len5 = strlen(buf.str);
    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk10 = 5.0f;
    }
    ret = 1;
    switch ((s32)gMes->unk10) {
        case 0:
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk08], 1, -1, -1, 0.8f, 1.0f);
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0A], 1, -1, -1, 0.8f, 1.0f);
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0C], 1, -1, -1, 0.8f, 1.0f);
            func_8003A3C4_main(gMes, D_800A1410_main[gMes->unk0E], 1, -1, -1, 0.8f, 1.0f);
            func_8003A3C4_main(gMes, buf.str, 1, -1, -1, 0.8f, 1.0f);
            gMes->unk60 = D_800A1434_main[0][0];
            gMes->unk64 = D_800A1434_main[0][1];
            gMes->unk68 = gMes->unk6C = 0.5f;
            gMes->unk03 = 0;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk60 = D_800A1434_main[1][0];
            gMes->unk64 = D_800A1434_main[1][1];
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            gMes->unk60 = D_800A1434_main[2][0];
            gMes->unk64 = D_800A1434_main[2][1];
            func_80054904_main(gMes->strGId[2], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len3; i++) {
                HuSprScaleSet(gMes->strGId[2], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[2], i + 1, gMes->unk03);
            }
            gMes->unk60 = D_800A1434_main[3][0];
            gMes->unk64 = D_800A1434_main[3][1];
            func_80054904_main(gMes->strGId[3], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len4; i++) {
                HuSprScaleSet(gMes->strGId[3], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[3], i + 1, gMes->unk03);
            }
            for (i = 0.0f; i < len5; i++) {
                HuSprAttrSet(gMes->strGId[4], i + 1, 0x8000);
            }
            gMes->unk10 = 1.0f;
            gMes->unk14 = 0.0f;
            break;
        case 1:
            dx = D_800A145C_main[0][0] - D_800A1434_main[0][0];
            dy = D_800A145C_main[0][1] - D_800A1434_main[0][1];
            gMes->unk60 = D_800A1434_main[0][0] + gMes->unk14 / 30.0f * dx;
            gMes->unk64 = D_800A1434_main[0][1] + gMes->unk14 / 30.0f * dy;
            gMes->unk68 = gMes->unk6C = gMes->unk14 / 30.0f * 0.5f + 0.5f;
            gMes->unk03 += 8;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            dx = D_800A145C_main[1][0] - D_800A1434_main[1][0];
            dy = D_800A145C_main[1][1] - D_800A1434_main[1][1];
            gMes->unk60 = D_800A1434_main[1][0] + gMes->unk14 / 30.0f * dx;
            gMes->unk64 = D_800A1434_main[1][1] + gMes->unk14 / 30.0f * dy;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            dx = D_800A145C_main[2][0] - D_800A1434_main[2][0];
            dy = D_800A145C_main[2][1] - D_800A1434_main[2][1];
            gMes->unk60 = D_800A1434_main[2][0] + gMes->unk14 / 30.0f * dx;
            gMes->unk64 = D_800A1434_main[2][1] + gMes->unk14 / 30.0f * dy;
            func_80054904_main(gMes->strGId[2], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len3; i++) {
                HuSprScaleSet(gMes->strGId[2], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[2], i + 1, gMes->unk03);
            }
            dx = D_800A145C_main[3][0] - D_800A1434_main[3][0];
            dy = D_800A145C_main[3][1] - D_800A1434_main[3][1];
            gMes->unk60 = D_800A1434_main[3][0] + gMes->unk14 / 30.0f * dx;
            gMes->unk64 = D_800A1434_main[3][1] + gMes->unk14 / 30.0f * dy;
            func_80054904_main(gMes->strGId[3], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len4; i++) {
                HuSprScaleSet(gMes->strGId[3], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[3], i + 1, gMes->unk03);
            }
            gMes->unk14 += 1.0f;
            if (gMes->unk04 >= 30) {
                for (i = 0.0f; i < len1; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
                for (i = 0.0f; i < len2; i++) {
                    func_80055458_main(gMes->strGId[1], i + 1, 0xFF);
                }
                for (i = 0.0f; i < len3; i++) {
                    func_80055458_main(gMes->strGId[2], i + 1, 0xFF);
                }
                for (i = 0.0f; i < len4; i++) {
                    func_80055458_main(gMes->strGId[3], i + 1, 0xFF);
                }
                gMes->unk10 = 2.0f;
            }
            break;
        case 2:
            gMes->unk60 = D_800A1434_main[4][0];
            gMes->unk64 = D_800A1434_main[4][1];
            gMes->unk68 = gMes->unk6C = 1.0f;
            func_80054904_main(gMes->strGId[4], 0, gMes->unk60, gMes->unk64);
            for (i = 0.0f; i < len5; i++) {
                HuSprScaleSet(gMes->strGId[4], i + 1, gMes->unk68 * 0.8f, gMes->unk6C);
                func_80055458_main(gMes->strGId[4], i + 1, 0xFF);
                HuSprAttrReset(gMes->strGId[4], i + 1, 0x8000);
            }
            gMes->unk10 = 3.0f;
            gMes->unk14 = 0.0f;
            break;
        case 3:
            dx = D_800A1484_main[0][0] - D_800A145C_main[0][0];
            dy = D_800A1484_main[0][1] - D_800A145C_main[0][1];
            gMes->unk60 = D_800A145C_main[0][0] + gMes->unk14 / 10.0f * dx;
            gMes->unk64 = D_800A145C_main[0][1] + gMes->unk14 / 10.0f * dy;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            dx = D_800A1484_main[1][0] - D_800A145C_main[1][0];
            dy = D_800A1484_main[1][1] - D_800A145C_main[1][1];
            gMes->unk60 = D_800A145C_main[1][0] + gMes->unk14 / 10.0f * dx;
            gMes->unk64 = D_800A145C_main[1][1] + gMes->unk14 / 10.0f * dy;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            dx = D_800A1484_main[2][0] - D_800A145C_main[2][0];
            dy = D_800A1484_main[2][1] - D_800A145C_main[2][1];
            gMes->unk60 = D_800A145C_main[2][0] + gMes->unk14 / 10.0f * dx;
            gMes->unk64 = D_800A145C_main[2][1] + gMes->unk14 / 10.0f * dy;
            func_80054904_main(gMes->strGId[2], 0, gMes->unk60, gMes->unk64);
            dx = D_800A1484_main[3][0] - D_800A145C_main[3][0];
            dy = D_800A1484_main[3][1] - D_800A145C_main[3][1];
            gMes->unk60 = D_800A145C_main[3][0] + gMes->unk14 / 10.0f * dx;
            gMes->unk64 = D_800A145C_main[3][1] + gMes->unk14 / 10.0f * dy;
            func_80054904_main(gMes->strGId[3], 0, gMes->unk60, gMes->unk64);
            gMes->unk14 += 1.0f;
            if (gMes->unk04 >= 40) {
                gMes->unk10 = 4.0f;
                gMes->unk14 = 0.0f;
                gMes->unk18 = 0.0f;
            }
            break;
        case 4:
            gMes->unk60 = D_800A147C_main[0] + sindf(gMes->unk14);
            gMes->unk64 = D_800A147C_main[1] + sindf(gMes->unk18);
            func_80054904_main(gMes->strGId[4], 0, gMes->unk60, gMes->unk64);
            gMes->unk14 += 90.0f;
            gMes->unk18 += 45.0f;
            if (gMes->unk14 >= 360.0f) {
                gMes->unk14 = 0.0f;
            }
            if (gMes->unk18 >= 360.0f) {
                gMes->unk18 = 0.0f;
            }
            if (gMes->unk04 > gMes->unk06 - 10) {
                scale = (gMes->unk06 - gMes->unk04) / 10.0f;
                for (i = 0.0f; i < len1; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, scale * 0.8f, 0.8f);
                }
                for (i = 0.0f; i < len2; i++) {
                    HuSprScaleSet(gMes->strGId[1], i + 1, scale * 0.8f, 0.8f);
                }
                for (i = 0.0f; i < len3; i++) {
                    HuSprScaleSet(gMes->strGId[2], i + 1, scale * 0.8f, 0.8f);
                }
                for (i = 0.0f; i < len4; i++) {
                    HuSprScaleSet(gMes->strGId[3], i + 1, scale * 0.8f, 0.8f);
                }
                for (i = 0.0f; i < len5; i++) {
                    HuSprScaleSet(gMes->strGId[4], i + 1, scale, 1.0f);
                }
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk10 = 5.0f;
            }
            break;
        case 5:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 > gMes->unk06 - 5) {
        gMes->stat = 2;
    }
    return ret;
}

INCLUDE_RODATA("asm/nonmatchings/gamemes", D_800A78C8_main);

extern char D_800A78C8_main[];

s32 func_800440D4_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n1;
    s32 n2;
    f32 alpha;
    char *str1 = D_800A78C8_main;
    char *str2 = "ITEM\xC4";

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 4;
    }
    ret = 1;
    n1 = strlen(str1);
    n2 = strlen(str2);
    switch (gMes->unk08) {
        case 0:
            func_8003A37C_main(gMes, str1, 1, -1, -1);
            func_8003A37C_main(gMes, str2, 1, -1, -1);
            gMes->unk68 = gMes->unk6C = 0.5f;
            gMes->unk60 = cosdf(0.0f) * 55.0f + 149.0f;
            gMes->unk64 = sindf(0.0f) * 55.0f + 120.0f;
            gMes->unk03 = 0;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk60 = cosdf(180.0f) * 55.0f + 149.0f;
            gMes->unk64 = sindf(180.0f) * 55.0f + 120.0f;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk6C, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, 0);
            }
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            gMes->unk14 = 180.0f;
            break;
        case 1:
            gMes->unk10 += 12.0f;
            gMes->unk14 += 12.0f;
            gMes->unk6C = gMes->unk68 = gMes->unk68 + 0.033333335f;
            gMes->unk60 = cosdf(gMes->unk10) * 55.0f + 149.0f;
            gMes->unk64 = sindf(gMes->unk10) * 55.0f + 120.0f;
            gMes->unk03 += 17;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk60 = cosdf(gMes->unk14) * 55.0f + 149.0f;
            gMes->unk64 = sindf(gMes->unk14) * 55.0f + 120.0f;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk6C, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            if (gMes->unk04 >= 15) {
                gMes->unk08 = 2;
                gMes->unk10 = 630.0f;
            }
            break;
        case 2:
            gMes->unk6C = gMes->unk68 = sindf(gMes->unk10) * 0.1f + 1.1f;
            gMes->unk10 += 36.0f;
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
            }
            for (i = 0; i < n2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk68, gMes->unk68);
            }
            if (gMes->unk04 >= 35) {
                for (i = 0; i < n1; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                }
                for (i = 0; i < n2; i++) {
                    HuSprScaleSet(gMes->strGId[1], i + 1, 1.0f, 1.0f);
                }
                gMes->unk08 = 3;
            }
            break;
        case 3:
            if (gMes->unk04 > gMes->unk06 - 10) {
                alpha = (gMes->unk06 - gMes->unk04) / 10.0f * 255.0f;
                for (i = 0; i < n1; i++) {
                    func_80055458_main(gMes->strGId[0], i + 1, alpha);
                }
                for (i = 0; i < n2; i++) {
                    func_80055458_main(gMes->strGId[1], i + 1, alpha);
                }
            }
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 4;
            }
            break;
        case 4:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 == 1) {
        HuAudFXPlay(0x260);
    }
    if (gMes->unk04 > gMes->unk06 - 5) {
        gMes->stat = 2;
    }
    return ret;
}

extern char D_800A78C8_main[];

s32 func_800448C0_main(GAMEMES *gMes, Gfx **arg1) {
    s32 i;
    s32 ret;
    s32 n1;
    s32 n2;
    s32 n3;
    char *str1 = D_800A78C8_main;
    char *str2 = "ITEM";
    char *str3 = "\xC3";

    if (gMesCloseF || gMes->stat == 4) {
        gMes->unk08 = 5;
    }
    ret = 1;
    n1 = strlen(str1);
    n2 = strlen(str2);
    n3 = strlen(str3);
    switch (gMes->unk08) {
        case 0:
            func_8003A37C_main(gMes, str1, 1, -1, -1);
            func_8003A37C_main(gMes, str2, 1, -1, -1);
            func_8003A37C_main(gMes, str3, 1, -1, -1);
            gMes->unk68 = gMes->unk6C = 0.5f;
            gMes->unk60 = 99.0f;
            gMes->unk64 = 45.0f;
            gMes->unk03 = 0;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk0A = 189;
            gMes->unk0C = 195;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk0A, 195);
            for (i = 0; i < n2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk6C, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            func_80054904_main(gMes->strGId[2], 0, gMes->unk0A, gMes->unk0C);
            for (i = 0; i < n3; i++) {
                HuSprAttrSet(gMes->strGId[2], 1, 0x8000);
                HuSprScaleSet(gMes->strGId[2], i + 1, 1.0f, 1.0f);
                func_80055458_main(gMes->strGId[2], i + 1, 0xFF);
            }
            D_800D6A58_main = 1;
            D_800D1100_main = 0;
            gMes->unk08 = 1;
            gMes->unk10 = 0.0f;
            break;
        case 1:
            gMes->unk10 += 12.0f;
            gMes->unk6C = gMes->unk68 = gMes->unk68 + 0.033333335f;
            gMes->unk60 = sindf(gMes->unk10) * 20.0f + 94.0f;
            gMes->unk64 += 5.0f;
            gMes->unk03 += 17;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, gMes->unk64);
            for (i = 0; i < n1; i++) {
                HuSprScaleSet(gMes->strGId[0], i + 1, gMes->unk68, gMes->unk68);
                func_80055458_main(gMes->strGId[0], i + 1, gMes->unk03);
            }
            gMes->unk0A = sindf(gMes->unk10) * 20.0f + 194.0f;
            gMes->unk0C -= 5;
            func_80054904_main(gMes->strGId[1], 0, gMes->unk0A, gMes->unk0C);
            for (i = 0; i < n2; i++) {
                HuSprScaleSet(gMes->strGId[1], i + 1, gMes->unk6C, gMes->unk6C);
                func_80055458_main(gMes->strGId[1], i + 1, gMes->unk03);
            }
            if (gMes->unk04 >= 15) {
                gMes->unk0A = 330;
                func_80054904_main(gMes->strGId[2], 0, 330, gMes->unk0C);
                for (i = 0; i < n1; i++) {
                    HuSprScaleSet(gMes->strGId[0], i + 1, 1.0f, 1.0f);
                    func_80055458_main(gMes->strGId[0], i + 1, 0xFF);
                }
                for (i = 0; i < n2; i++) {
                    HuSprScaleSet(gMes->strGId[1], i + 1, 1.0f, 1.0f);
                    func_80055458_main(gMes->strGId[1], i + 1, 0xFF);
                }
                for (i = 0; i < n3; i++) {
                    HuSprAttrReset(gMes->strGId[2], i + 1, 0x8000);
                    HuSprScaleSet(gMes->strGId[2], i + 1, 1.0f, 1.0f);
                    func_80055458_main(gMes->strGId[2], i + 1, 0xFF);
                }
                gMes->unk08 = 2;
            }
            break;
        case 2:
            gMes->unk0A -= 16;
            func_80054904_main(gMes->strGId[2], 0, gMes->unk0A, gMes->unk0C);
            if (gMes->unk04 >= 20) {
                gMes->unk08 = 3;
                gMes->unk10 = 630.0f;
            }
            break;
        case 3:
            gMes->unk68 = sindf(gMes->unk10) * 0.5f + 1.5f;
            gMes->unk10 += 36.0f;
            for (i = 0; i < n3; i++) {
                HuSprScaleSet(gMes->strGId[2], i + 1, gMes->unk68, gMes->unk68);
            }
            if (gMes->unk04 >= 40) {
                for (i = 0; i < n3; i++) {
                    HuSprScaleSet(gMes->strGId[2], i + 1, 1.0f, 1.0f);
                }
                gMes->unk08 = 4;
            }
            break;
        case 4:
            if (gMes->unk04 >= gMes->unk06) {
                gMes->unk08 = 5;
            }
            break;
        case 5:
            GMesSprKill(gMes);
            ret = 0;
            break;
    }
    if (gMes->unk04 >= 31) {
        gMes->stat = 2;
    }
    return ret;
}

u32 func_8003A81C_main(u8 *, u8);
s32 func_80045208_main(u8 *dst, u8 *src);

void func_80045010_main(const s16 *str, s32 arg1) {
    u8 *buf = HuMemMemoryAllocPerm(0x200);
    u8 *p = buf;

    func_80045208_main(buf, (u8 *)str);
    while (*p != 0) {
        func_8003A81C_main(p, arg1);
        if (p[1] >= 0x80 && p[1] <= 0x81) {
            p++;
        }
        p++;
    }
    D_800B1A52_main = 1;
    HuMemMemoryFreePerm(buf);
}

u8 func_8005FA90_main(u8 *arg0);
extern u8 D_800A14AC_main[];
extern u8 D_800A1500_main[];
extern u8 D_800A1554_main[];
extern u8 D_800A156C_main[];

u16 func_800450B8_main(u16 arg0) {
    u16 c;
    s32 i;

    for (i = 0; D_800A14AC_main[i] != 0; i += 2) {
        c = (D_800A14AC_main[i] << 8) | D_800A14AC_main[i + 1];
        if (c == arg0) {
            c = (D_800A1500_main[i] << 8) | D_800A1500_main[i + 1];
            return (func_8005FA90_main((u8 *)&c) << 8) | 0x80;
        }
    }
    for (i = 0; D_800A1554_main[i] != 0; i += 2) {
        c = (D_800A1554_main[i] << 8) | D_800A1554_main[i + 1];
        if (c == arg0) {
            c = (D_800A156C_main[i] << 8) | D_800A156C_main[i + 1];
            return (func_8005FA90_main((u8 *)&c) << 8) | 0x81;
        }
    }
    return func_8005FA90_main((u8 *)&arg0) << 8;
}

s32 func_80045208_main(u8 *dst, u8 *src);
s32 func_80045208_main(u8 *dst, u8 *src) {
    u16 c;
    s32 len = 0;
    u8 *s = src;

    while (*s != 0) {
        c = func_800450B8_main((s[0] << 8) | s[1]);
        if (c & 0xFF) {
            dst[0] = c >> 8;
            dst[1] = c;
            dst += 2;
            s += 2;
            len += 2;
        } else {
            *dst = c >> 8;
            dst++;
            len++;
            s += 2;
        }
    }
    *dst = 0;
    return len + 1;
}

s32 func_800452A0_main(void *arg0, void *arg1) {
    return func_80045208_main(arg0, arg1);
}

void func_800452BC_main(s32 arg0) {
}

s32 func_800452C4_main(void) {
    switch (omovl) {
        case 0x1:
        case 0x2:
        case 0x6:
        case 0x1B:
        case 0x1D:
        case 0x1E:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x34:
        case 0x38:
        case 0x41:
            return 120;
        case 0xF:
            return 190;
        case 0x13:
        case 0x27:
        case 0x2C:
        case 0x43:
            return 160;
        default:
            return 180;
    }
}

s32 func_80045314_main(void) {
    switch (omovl) {
        case 2:
            return 20;
        case 3:
            return -20;
        default:
            return 0;
    }
}

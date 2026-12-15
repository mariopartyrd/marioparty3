#include "common.h"

extern s8 D_801098E2_mgresultdealer;
extern s8 D_80109911_mgresultdealer;
extern s8 D_80109931_mgresultdealer;
extern u8 D_80109938_mgresultdealer;
extern s32 D_8010A240_mgresultdealer;
extern s32 D_8010A244_mgresultdealer;
extern s8 D_80109941_mgresultdealer;
extern s16 D_8010993A_mgresultdealer;
void func_80106EC0_mgresultdealer(void);
extern void (*D_8010A254_mgresultdealer)(void);
extern s8 D_80109930_mgresultdealer;
extern s32 D_80109934_mgresultdealer;
extern s8 D_801098D0_mgresultdealer;

void func_80106EEC_mgresultdealer(void);
void func_80106A50_mgresultdealer(omObjData *obj);

extern s8 D_80109940_mgresultdealer;
extern s32 D_80109944_mgresultdealer;
void func_80109100_mgresultdealer(void);

extern omObjData *D_8010A250_mgresultdealer;
extern s8 D_8010A266_mgresultdealer;
extern s16 D_80109A68_mgresultdealer;

void func_8000BC48_main(u16, u16);

extern s32 D_80109950_mgresultdealer;
void func_80109710_mgresultdealer(void);
extern void (*D_8010A260_mgresultdealer)(void);

void func_80019828_main(s16, s32);
void func_80013320_main(s16, s32);
void func_8010630C_mgresultdealer(s16);

extern s16 D_8010990C_mgresultdealer;
extern s16 D_801099F8_mgresultdealer[];
void func_801070EC_mgresultdealer(s16);

typedef struct FallParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} FallParticle; // sizeof 0x30
typedef struct FallParticleOwner {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 init;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ FallParticle *list;
} FallParticleOwner;

extern Vec D_801098E4_mgresultdealer;
extern Vec D_801098F0_mgresultdealer;
extern s8 D_801098E0_mgresultdealer;
extern f32 D_80109A60_mgresultdealer;

void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
void func_80108BD4_mgresultdealer(void);
extern s32 D_80109948_mgresultdealer;
extern u16 D_8010A210_mgresultdealer;
extern s16 D_8010A258_mgresultdealer;
extern s16 D_8010A264_mgresultdealer;

extern s8 D_801098E1_mgresultdealer;

void func_80106CC8_mgresultdealer(omObjData *obj);

void func_80106B94_mgresultdealer(omObjData *obj);

typedef struct MgResultDealerProc {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*objFunc)(omObjData *);
} MgResultDealerProc;
extern MgResultDealerProc D_8010A26C_mgresultdealer;
extern s16 D_8010A200_mgresultdealer;
extern s32 D_8010A204_mgresultdealer;
extern HuSprite *D_8010A208_mgresultdealer;
extern void *D_8010A20C_mgresultdealer;
void func_801082A8_mgresultdealer(Gfx **, s32, s32);
void func_80108194_mgresultdealer();
void func_80108258_mgresultdealer(void);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_801074A0_mgresultdealer);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_80107888_mgresultdealer);

void func_80107E3C_mgresultdealer(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_80107E44_mgresultdealer);

s8 func_80108034_mgresultdealer(void) {
    return D_80109911_mgresultdealer;
}

void func_80108040_mgresultdealer(void) {
    omObjData *obj;
    s16 file;
    s16 group;
    HuSprite *sprite;

    obj = omAddObj(0x14, 1, 0, -1, NULL);
    D_8010A26C_mgresultdealer.obj = obj;
    file = func_8000B838_main(0x190001);
    D_8010A204_mgresultdealer = file;
    group = HuSprGrpCreate(1, 0);
    HuSprAttrSet(group, 0, 0x8000);
    func_80055024_main(group, 0, file, 0);
    sprite = HuSprGet(group, 0);
    D_8010A208_mgresultdealer = sprite;
    D_8010A20C_mgresultdealer = sprite->unk_84->unk00->unk00;
    D_8010A200_mgresultdealer = func_8001AC8C_main(0, func_801082A8_mgresultdealer, 2);
    func_8001C8A8_main(D_8010A200_mgresultdealer, 1);
    D_80109930_mgresultdealer = 0;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    omPrcSetDestructor(0, func_80108258_mgresultdealer);
    D_8010A26C_mgresultdealer.objFunc = func_80108194_mgresultdealer;
    while (1) {
        D_8010A26C_mgresultdealer.objFunc(obj);
        HuPrcVSleep();
    }
}

void func_80108194_mgresultdealer(void) {
    float new_var;
    if (D_80109930_mgresultdealer != 0) {
        new_var = 8.5f;
        func_80108560_mgresultdealer((u8)((u32)(new_var * D_80109934_mgresultdealer)));
        if ((++D_80109934_mgresultdealer) >= 30) {
            func_80108560_mgresultdealer(0xFF);
            D_80109931_mgresultdealer = 1;
            D_80109930_mgresultdealer = 0;
        }
    }
}

void func_80108258_mgresultdealer(void) {
}

void func_80108260_mgresultdealer(void) {
    D_80109930_mgresultdealer = 1;
    D_80109931_mgresultdealer = 0;
    D_80109934_mgresultdealer = 0;
    func_80108544_mgresultdealer();
    func_80108560_mgresultdealer(0U);
}

s8 func_8010829C_mgresultdealer(void) {
    return D_80109931_mgresultdealer;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_801082A8_mgresultdealer);

void func_80108544_mgresultdealer(void) {
    D_80109938_mgresultdealer = 1;
}

void func_80108554_mgresultdealer(void) {
    D_80109938_mgresultdealer = 0;
}

void func_80108560_mgresultdealer(u8 arg0) {
    D_8010993A_mgresultdealer = arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_80108570_mgresultdealer);

void func_80108AEC_mgresultdealer(void) {
    u16 *new_var;
    if (D_80109940_mgresultdealer != 0) {
        if ((++D_80109948_mgresultdealer) >= 15) {
            D_80109948_mgresultdealer = 0;
            if ((D_8010A264_mgresultdealer * D_8010A258_mgresultdealer) == 0) {
                D_80109940_mgresultdealer = 0;
                D_80109941_mgresultdealer = 1;
                D_80109948_mgresultdealer = 0;
                D_8010A244_mgresultdealer = 0;
                D_8010A260_mgresultdealer = func_80109710_mgresultdealer;
            } else {
                new_var = &D_8010A210_mgresultdealer;
                func_8000BD94_main(*new_var, 0, 0);
                func_8000BDDC_main(*new_var, 1);
                func_8000BB54_main(*new_var);
                D_8010A260_mgresultdealer = func_80108BD4_mgresultdealer;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_80108BD4_mgresultdealer);

void func_80109044_mgresultdealer(void) {
    if (D_80109940_mgresultdealer != 0) {
        if (++D_80109950_mgresultdealer >= 15) {
            D_80109940_mgresultdealer = 0;
            D_80109941_mgresultdealer = 1;
            D_80109950_mgresultdealer = 0;
            D_8010A244_mgresultdealer = 0;
            D_8010A260_mgresultdealer = func_80109710_mgresultdealer;
        }
    }
}

void func_801090AC_mgresultdealer(void) {
}

void func_801090B4_mgresultdealer(void) {
    D_80109940_mgresultdealer = 1;
    D_80109941_mgresultdealer = 0;
    D_80109944_mgresultdealer = 0;
    func_80109100_mgresultdealer();
}

s32 func_801090E8_mgresultdealer(void) {
    return D_8010A240_mgresultdealer;
}

s32 func_801090F4_mgresultdealer(void) {
    return D_8010A244_mgresultdealer;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_80109100_mgresultdealer);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_801093A0_mgresultdealer);

s8 func_80109478_mgresultdealer(void) {
    return D_80109941_mgresultdealer;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_80109484_mgresultdealer);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EDCB0", func_80109710_mgresultdealer);

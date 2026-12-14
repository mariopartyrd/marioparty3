#include "common.h"

extern omObjData *D_8010A250_mgresultdealer;
extern s8 D_8010A266_mgresultdealer;
extern s16 D_80109A6A_mgresultdealer;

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
void func_80106A50_mgresultdealer();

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

extern u16 D_8010A258_mgresultdealer;
extern u16 D_8010A264_mgresultdealer;
void func_80105C88_mgresultdealer(omObjData *object);
void func_801065D0_mgresultdealer(void);
void func_801074A0_mgresultdealer(void);
void func_80108040_mgresultdealer(void);
void func_80108570_mgresultdealer(void);
void func_801061C8_mgresultdealer(void);
void func_80106234_mgresultdealer(void);
void func_801062B4_mgresultdealer(void);

void func_801059A0_mgresultdealer(void) {
    omObjData *obj;
    s16 count;
    s16 i;
    s16 j;

    count = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < MB_MAX_PLAYERS; j++) {
            if (i != GwPlayer[j].group) {
                continue;
            }
            (&D_8010A266_mgresultdealer)[count] = j;
            count++;

            if (count >= 4) {
                break;
            }
        }
        if (count >= 4) {
            break;
        }
    }
    func_800142A0_main(0x64);
    omInitObjMan(0x1E, 0x28);
    func_8000B690_main(2);
    for (i = 0; i < 2; i++) {
        ScissorSet(i, 0.0f, 0.0f, 320.0f, 240.0f);
        ViewportSet(i, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
        Hu3DCamSetPerspective(i, 30.0f, 80.0f, 8000.0f);
    }
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    omSetStatBit(obj, 0xA0);
    obj->work[0] = 2;
    D_8010A264_mgresultdealer = GwPlayer[D_8010A266_mgresultdealer].gameCoin;
    D_8010A258_mgresultdealer = GwPlayer[D_8010A266_mgresultdealer].bonusCoin;
    omAddPrcObj(func_801065D0_mgresultdealer, 0x1001, 0x2000, 0);
    omAddPrcObj(func_801074A0_mgresultdealer, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80108040_mgresultdealer, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80108570_mgresultdealer, 0x1001, 0x2000, 0);
    omAddObj(0, 0, 0, -1, func_80105C88_mgresultdealer);
    omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_80106234_mgresultdealer);
    func_801062B4_mgresultdealer();
    func_801061C8_mgresultdealer();
    WipeCreateIn(0xFF, 0x10);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EC1B0", func_80105C88_mgresultdealer);

void func_801061C8_mgresultdealer(void) {
    s16 model = func_8000B108_main(0x190002, 0x2002B9);

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_80019828_main(model, 2);
    func_80013320_main(model, 0);
    func_8010630C_mgresultdealer(model);
}

void func_80106234_mgresultdealer(void) {
    if (D_800D530C_main == 1) {
        if (D_801098D0_mgresultdealer == 0) {
            WipeCreateOut(0, 0x14);
            D_801098D0_mgresultdealer = 1;
            return;
        }
        if (WipeStatGet() == 0) {
            HuAudSeqFadeOut(0x1E);
            func_8004AB0C_main(0x1E);
            func_80037258_main();
            omOvlReturnEx(1);
        }
    }
}

void func_801062B4_mgresultdealer(void) {
    u16 sprite = InitEspriteSlot(func_8000B838_main(0x190000), 0, 0);

    func_8000BBD4_main(sprite, 0xA0, 0x78);
    func_8000BC48_main(sprite, 0x4000);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EC1B0", func_8010630C_mgresultdealer);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EC1B0", func_801065D0_mgresultdealer);

extern s8 D_801098E0_mgresultdealer;
extern Vec D_801098E4_mgresultdealer;
extern Vec D_801098F0_mgresultdealer;
extern f32 D_80109A60_mgresultdealer;
void func_80106B94_mgresultdealer();

void func_80106A50_mgresultdealer(omObjData *obj) {
    if (D_801098E0_mgresultdealer == 0) {
        return;
    }
    D_801098E4_mgresultdealer.y -= D_80109A60_mgresultdealer;
    D_80109A60_mgresultdealer += 0.98f;
    D_801098F0_mgresultdealer.x += 30.0f;
    if (D_801098E4_mgresultdealer.y <= 180.0f) {
        func_8001C258_main(obj->model[1], 4, 0);
        D_801098E4_mgresultdealer.y = 180.0f;
        D_80109A60_mgresultdealer = -10.0f;
        D_801098E2_mgresultdealer = 1;
        HuAudFXPlay(0x515);
        HuAudFXPlay(0x518);
        D_8010A254_mgresultdealer = func_80106B94_mgresultdealer;
    }
    Hu3DModelPosSet(obj->model[2], D_801098E4_mgresultdealer.x, D_801098E4_mgresultdealer.y, D_801098E4_mgresultdealer.z);
    Hu3DModelRotSet(obj->model[2], D_801098F0_mgresultdealer.x, D_801098F0_mgresultdealer.y, D_801098F0_mgresultdealer.z);
}

void func_80106CC8_mgresultdealer();

void func_80106B94_mgresultdealer(omObjData *obj) {
    D_801098E4_mgresultdealer.y -= D_80109A60_mgresultdealer;
    D_80109A60_mgresultdealer += 0.98f;
    D_801098E4_mgresultdealer.x += 5.0f;
    D_801098E4_mgresultdealer.z -= 5.0f;
    D_801098F0_mgresultdealer.x -= 5.0f;
    D_801098F0_mgresultdealer.y -= 5.0f;
    if (D_801098E4_mgresultdealer.y <= 20.0f) {
        D_801098E4_mgresultdealer.y = 20.0f;
        func_8001C258_main(obj->model[1], 4, 4);
        D_80109A60_mgresultdealer = -2.0f;
        D_8010A254_mgresultdealer = func_80106CC8_mgresultdealer;
    }
    Hu3DModelPosSet(obj->model[2], D_801098E4_mgresultdealer.x, D_801098E4_mgresultdealer.y, D_801098E4_mgresultdealer.z);
    Hu3DModelRotSet(obj->model[2], D_801098F0_mgresultdealer.x, D_801098F0_mgresultdealer.y, D_801098F0_mgresultdealer.z);
}

extern s8 D_801098E0_mgresultdealer;
extern Vec D_801098E4_mgresultdealer;
extern Vec D_801098F0_mgresultdealer;
extern f32 D_80109A60_mgresultdealer;

void func_80106CC8_mgresultdealer(omObjData *obj) {
    D_801098E4_mgresultdealer.y -= D_80109A60_mgresultdealer;
    D_80109A60_mgresultdealer += 0.98f;
    if (D_801098E4_mgresultdealer.y <= 0.0f) {
        D_801098E4_mgresultdealer.y = 0.0f;
        D_801098E0_mgresultdealer = 0;
        D_8010A254_mgresultdealer = func_80106A50_mgresultdealer;
    }
    Hu3DModelPosSet(obj->model[2], D_801098E4_mgresultdealer.x, D_801098E4_mgresultdealer.y, D_801098E4_mgresultdealer.z);
    Hu3DModelRotSet(obj->model[2], D_801098F0_mgresultdealer.x, D_801098F0_mgresultdealer.y, D_801098F0_mgresultdealer.z);
}

void func_80106D94_mgresultdealer(void) {
}

extern s8 D_801098E1_mgresultdealer;

void func_80106D9C_mgresultdealer(void) {
    omObjData *obj;

    obj = D_8010A250_mgresultdealer;
    D_801098E0_mgresultdealer = 1;
    D_801098E1_mgresultdealer = 0;
    D_801098E2_mgresultdealer = 0;
    D_801098E4_mgresultdealer.x = 0.0f;
    D_801098E4_mgresultdealer.y = 400.0f;
    D_801098E4_mgresultdealer.z = -55.0f;
    D_801098F0_mgresultdealer.x = 160.0f;
    D_801098F0_mgresultdealer.y = 20.0f;
    D_801098F0_mgresultdealer.z = 0.0f;
    D_80109A60_mgresultdealer = 0.0f;
    Hu3DModelPosSet(obj->model[2], D_801098E4_mgresultdealer.x, D_801098E4_mgresultdealer.y, D_801098E4_mgresultdealer.z);
    Hu3DModelRotSet(obj->model[2], D_801098F0_mgresultdealer.x, D_801098F0_mgresultdealer.y, D_801098F0_mgresultdealer.z);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 0);
}

s8 func_80106EA0_mgresultdealer(void) {
    return D_801098E2_mgresultdealer;
}

void func_80106EAC_mgresultdealer(void) {
    D_8010A254_mgresultdealer = func_80106EC0_mgresultdealer;
}

void func_80106EC0_mgresultdealer(void) {
    func_80106EEC_mgresultdealer();
    D_8010A254_mgresultdealer = func_80106A50_mgresultdealer;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultdealer/4EC1B0", D_801099A8_mgresultdealer);

extern s32 D_801098FC_mgresultdealer[];
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_801072A8_mgresultdealer(s16);
void func_8010705C_mgresultdealer(void);

void func_80106EEC_mgresultdealer(void) {
    s16 i;
    s16 model;

    for (i = 0; i < 4; i++) {
        model = func_8000B108_main(D_801098FC_mgresultdealer[i], 0x2A9);
        D_801099F8_mgresultdealer[i] = model;
        func_8003302C_main(HmfAnimRead(HmfModelData[model].hmf, 0xB0048, "e268p01_I8"), i * 2);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        func_8001C2FC_main(model, 0x20000, 0x20000);
        func_8001C448_main(model);
        func_8001C954_main(model);
        func_8001C514_main(model);
        func_80013390_main(model, -1, 0, func_801072A8_mgresultdealer);
        func_8001C8A8_main(model, 2);
    }
    omAddObj(10, 10, 10, -1, (void (*)(omObjData *))func_8010705C_mgresultdealer);
}

void func_8010705C_mgresultdealer(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        if (((D_8010990C_mgresultdealer + i) & 7) == 0) {
            func_801070EC_mgresultdealer(D_801099F8_mgresultdealer[i]);
        }
    }
    D_8010990C_mgresultdealer++;
}

typedef struct MgResultDealerSpark {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 alpha;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} MgResultDealerSpark; // sizeof 0x30

typedef struct MgResultDealerSparkState {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 time;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ MgResultDealerSpark *sparks;
} MgResultDealerSparkState;

void func_801070EC_mgresultdealer(s16 model) {
    MgResultDealerSpark *p;
    HmfData *hmf;
    s16 n;
    s16 i;

    hmf = HmfModelData[model].hmf;
    p = ((MgResultDealerSparkState *)HmfModelData[model].unkBC)->sparks;
    n = hmf->unk1A;
    for (i = 0; i < n; i++, p++) {
        if (p->pos.y <= 0.0f) {
            p->pos.x = (100.0f - (u8)(rand8() % 200)) * 2.0f;
            p->pos.y = 500.0f;
            p->pos.z = (rand8() * 125 >> 5) - 500;
            p->vel.x = ((s32)((u32)(rand8() * 5) >> 7) - 5) / 2.0f;
            p->vel.y = 0.0f;
            p->vel.z = ((s32)((u32)(rand8() * 5) >> 7) - 5) / 2.0f;
            p->alpha = 3.0f;
            return;
        }
    }
}

void func_801072A8_mgresultdealer(s16 modelId) {
    MgResultDealerSparkState *st;
    u16 n;
    HmfData *hmf;
    MgResultDealerSpark *p;
    s16 i;

    hmf = HmfModelData[modelId].hmf;
    st = (MgResultDealerSparkState *)HmfModelData[modelId].unkBC;
    n = hmf->unk1A;
    if (st->time == 0) {
        st->flags &= ~4;
        p = st->sparks;
        for (i = 0; i < (s16)n; i++, p++) {
            p->alpha = p->rot.x = p->rot.y = p->rot.z = p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->scale = 1.0f;
        }
        st->time++;
    }
    p = st->sparks;
    for (i = 0; i < (s16)n; i++, p++) {
        if (p->pos.y > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y += p->vel.y - 8.0f;
            p->pos.z += p->vel.z;
        } else {
            p->alpha = 0.0f;
        }
    }
}

void func_801073F4_mgresultdealer(void) {
    func_80017954_main(D_8010A250_mgresultdealer->model[0], 2, GwPlayer[D_8010A266_mgresultdealer].chr, D_80109A68_mgresultdealer);
}

void func_80107448_mgresultdealer(void) {
    func_80017954_main(D_8010A250_mgresultdealer->model[0], 2, GwPlayer[D_8010A266_mgresultdealer].chr, D_80109A6A_mgresultdealer);
}

#include "common.h"
u8 func_80017AD8_main(s32);
extern s32 D_800A178C_main[][6];
extern s16 D_80109A64_mgresultdealer[4];
extern s16 D_801099A8_mgresultdealer[][2];
void func_80106D94_mgresultdealer(void);

typedef struct MgResultDealerHost {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)();
} MgResultDealerHost;
extern MgResultDealerHost D_8010A250_mgresultdealer;
extern s8 D_8010A266_mgresultdealer[];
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
extern s8 D_80109930_mgresultdealer;
extern s32 D_80109934_mgresultdealer;
extern s8 D_801098D0_mgresultdealer;

void func_80106EEC_mgresultdealer(void);
void func_80106A50_mgresultdealer();

extern s8 D_80109940_mgresultdealer;
extern s32 D_80109944_mgresultdealer;
void func_80109100_mgresultdealer(void);

extern s8 D_8010A266_mgresultdealer[];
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

void func_801065D0_mgresultdealer(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 8, 5, -1, NULL);
    D_8010A250_mgresultdealer.obj = obj;
    chr = GwPlayer[D_8010A266_mgresultdealer[0]].chr;
    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C8A8_main(obj->model[0], 1);
    obj->model[1] = func_8000B108_main(0x83, 0x2B9);
    func_8001C814_main(obj->model[1], 2, 0);
    func_8001C258_main(obj->model[1], 4, 4);
    Hu3DModelPosSet(obj->model[1], 0.0f, 140.0f, 0.0f);
    func_8001C8A8_main(obj->model[1], 2);
    obj->model[2] = func_8000B108_main(0x190003, 0x2B9);
    func_8001C814_main(obj->model[2], 2, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    Hu3DModelPosSet(obj->model[2], 0.0f, 400.0f, -35.0f);
    func_8001C8A8_main(obj->model[2], 2);
    obj->model[3] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[3], 0.0f, -5.0f, -35.0f);
    Hu3DModelScaleSet(obj->model[3], 1.0f, 1.0f, 1.0f);
    func_8001C8A8_main(obj->model[3], 1);
    obj->model[4] = func_8000B108_main(0x190006, 0x2B9);
    obj->model[5] = func_8000B108_main(0x190007, 0x2B9);
    obj->model[6] = func_8000B108_main(0x190008, 0x2B9);
    func_8001C8A8_main(obj->model[4], 2);
    func_8001C8A8_main(obj->model[5], 2);
    func_8001C8A8_main(obj->model[6], 2);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8001C258_main(obj->model[5], 4, 4);
    func_8001C258_main(obj->model[6], 4, 4);
    D_80109A64_mgresultdealer[0] = func_80017790_main(obj->model[0], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80109A64_mgresultdealer[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80109A64_mgresultdealer[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80109A64_mgresultdealer[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA6));
    func_8001C514_main(obj->model[0]);
    func_80017954_main(obj->model[0], 2, GwPlayer[D_8010A266_mgresultdealer[0]].chr, D_80109A64_mgresultdealer[0]);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, D_801099A8_mgresultdealer[chr][1]));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x25));
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -35.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_80106D94_mgresultdealer);
    D_8010A250_mgresultdealer.func = func_80106A50_mgresultdealer;
    while (TRUE) {
        D_8010A250_mgresultdealer.func(obj);
        HuPrcVSleep();
    }
}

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
        D_8010A250_mgresultdealer.func = func_80106B94_mgresultdealer;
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
        D_8010A250_mgresultdealer.func = func_80106CC8_mgresultdealer;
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
        D_8010A250_mgresultdealer.func = func_80106A50_mgresultdealer;
    }
    Hu3DModelPosSet(obj->model[2], D_801098E4_mgresultdealer.x, D_801098E4_mgresultdealer.y, D_801098E4_mgresultdealer.z);
    Hu3DModelRotSet(obj->model[2], D_801098F0_mgresultdealer.x, D_801098F0_mgresultdealer.y, D_801098F0_mgresultdealer.z);
}

void func_80106D94_mgresultdealer(void) {
}

extern s8 D_801098E1_mgresultdealer;

void func_80106D9C_mgresultdealer(void) {
    omObjData *obj;

    obj = D_8010A250_mgresultdealer.obj;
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
    D_8010A250_mgresultdealer.func = func_80106EC0_mgresultdealer;
}

void func_80106EC0_mgresultdealer(void) {
    func_80106EEC_mgresultdealer();
    D_8010A250_mgresultdealer.func = func_80106A50_mgresultdealer;
}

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
    func_80017954_main(D_8010A250_mgresultdealer.obj->model[0], 2, GwPlayer[D_8010A266_mgresultdealer[0]].chr, D_80109A68_mgresultdealer);
}

void func_80107448_mgresultdealer(void) {
    func_80017954_main(D_8010A250_mgresultdealer.obj->model[0], 2, GwPlayer[D_8010A266_mgresultdealer[0]].chr, D_80109A6A_mgresultdealer);
}

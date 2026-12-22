#include "common.h"

void func_80108E48_stacked_deck(omObjData *);
extern omObjData *D_800EC598_minigame[];

void func_800E5EA0_minigame(void *);
void func_8010ED44_stacked_deck(omObjData *obj);
void func_8010EFC4_stacked_deck(void);
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s32 D_8010F334_stacked_deck;
extern s16 D_8010F6E8_stacked_deck;

extern omObjData *D_800EC1C0_minigame[];
extern u16 D_800EBE28_minigame;
extern f32 D_800EB73C_minigame;
void func_800E131C_minigame(omObjData *, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E139C_minigame(omObjData *, f32, f32, f32, f32, f32);
typedef struct StackedDeckInitWork {
    /* 0x00 */ u8 unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ u8 unk05[0xB4 - 5];
} StackedDeckInitWork;

typedef struct StackedDeckPlayerData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52[0x9A];
    /* 0xEC */ s32 unkEC;
} StackedDeckPlayerData;

extern f32 D_800EB744_minigame;
extern s32 D_8010F290_stacked_deck[];
extern s16 D_8010F6F2_stacked_deck;
extern s16 D_8010F720_stacked_deck;
extern s16 D_8011110A_stacked_deck;
extern s16 D_80111120_stacked_deck;
extern s16 D_80111140_stacked_deck;
extern s16 D_80111142_stacked_deck[];
extern s16 D_8011114A_stacked_deck;
extern s16 D_8011116E_stacked_deck;
void func_80106780_stacked_deck(omObjData *obj);
void func_801069A0_stacked_deck(omObjData *obj);
s32 func_800E5690_minigame(omObjData *, u16);
void func_800DDD94_minigame(omObjData *);

typedef struct StackedDeckPos {
    f32 x;
    f32 z;
} StackedDeckPos;

extern StackedDeckPos D_8010F2B0_stacked_deck[];
extern s16 D_8010F6F0_stacked_deck;
extern s16 D_801110F8_stacked_deck;
extern s16 D_801110FA_stacked_deck;
extern s16 D_80111100_stacked_deck;
extern s16 D_8011110C_stacked_deck;
extern s16 D_80111128_stacked_deck[];
extern s16 D_8011114C_stacked_deck;
extern s16 D_8011114E_stacked_deck;
extern u8 D_80111169_stacked_deck;
extern s16 D_8011116A_stacked_deck;
void func_8003F578_main(s16);
void func_8003F5C0_main(void);
extern s16 D_8011116C_stacked_deck;

void func_80106354_stacked_deck(omObjData *obj, u8 anim);

typedef struct StackedDeckSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 target;
    /* 0x16 */ s16 hasTarget;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ u8 pad34[0x50];
} StackedDeckSlot; // sizeof 0x84

extern StackedDeckSlot D_8010F838_stacked_deck[];
extern StackedDeckSlot D_8010FA48_stacked_deck[];
extern StackedDeckSlot D_80110078_stacked_deck[];
extern s16 D_80111170_stacked_deck;

void func_801063F4_stacked_deck(f32, f32, f32, f32, f32 *, f32 *, f32);

extern u8 D_8010F6F4_stacked_deck;

void func_8010F134_stacked_deck(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010E6FC_stacked_deck(omObjData *obj);

void func_8010E650_stacked_deck(omObjData *obj);

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_8010F730_stacked_deck[50];

void func_8010DAE4_stacked_deck(omObjData *);

void func_8010DDAC_stacked_deck(omObjData *);

void func_8010655C_stacked_deck(omObjData *);

void func_8010669C_stacked_deck(omObjData *);

extern s16 D_8010F7F4_stacked_deck;
extern u16 D_8010F7F6_stacked_deck;
extern f32 D_8010F7F8_stacked_deck;
extern f32 D_8010F7FC_stacked_deck;
void func_8000BC48_main(u16, s32);

extern u8 D_80111168_stacked_deck;
extern s8 D_8010F6F5_stacked_deck[4];
extern s16 D_8010F6FA_stacked_deck[4];
extern s16 D_80111102_stacked_deck[4];
extern s8 D_80111110_stacked_deck[4][4];
void func_800E6F0C_minigame(s32);
void func_8010E78C_stacked_deck(omObjData *);

void func_801059A0_stacked_deck(void) {
    func_8010F134_stacked_deck();
}

f32 func_801059BC_stacked_deck(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_stacked_deck(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_stacked_deck(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010F730_stacked_deck; i < 50; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105B3C_stacked_deck(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_stacked_deck(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 dx;
    f32 dz;
    f32 zoom;
    f32 rot;

    dx = __builtin_fabs(x0 - x1) * 5.0;
    dz = __builtin_fabs(z0 - z1) * 5.0;
    zoom = sqrtf(dx * dx + dz * dz);
    rot = func_801059BC_stacked_deck(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

void func_80105CBC_stacked_deck(s32 arg0) {
    s16 no = arg0;
    s16 i;

    if ((u16)arg0 >= 4) {
        osSyncPrintf("\n ConNo False! \n");
        return;
    }
    if (D_800CDA7C_main[no] & 0x400) {
        for (i = 0; i < 1; i++) {
            CRotM[i].x = func_801059BC_stacked_deck(CRotM[i].x, 1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x800) {
        for (i = 0; i < 1; i++) {
            CRotM[i].x = func_801059BC_stacked_deck(CRotM[i].x, -1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x200) {
        for (i = 0; i < 1; i++) {
            CRotM[i].y = func_801059BC_stacked_deck(CRotM[i].y, 1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x100) {
        for (i = 0; i < 1; i++) {
            CRotM[i].y = func_801059BC_stacked_deck(CRotM[i].y, -1.0f);
        }
    }
    if ((u16)D_800CDA7C_main[no] & 0x8000) {
        for (i = 0; i < 1; i++) {
            CZoomM[i] += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 0x4000) {
        for (i = 0; i < 1; i++) {
            CZoomM[i] -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 2) {
        for (i = 0; i < 1; i++) {
            CenterM[i].x -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 1) {
        for (i = 0; i < 1; i++) {
            CenterM[i].x += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 8) {
        for (i = 0; i < 1; i++) {
            CenterM[i].y += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 4) {
        for (i = 0; i < 1; i++) {
            CenterM[i].y -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 0x2000) {
        osSyncPrintf("\n");
        for (i = 0; i < 1; i++) {
            osSyncPrintf("CameraNo / %d   Zoom / %f\n", i, CZoomM[i]);
            osSyncPrintf("Rot:   X / %f   Y / %f   Z / %f\n", CRotM[i].x, CRotM[i].y, CRotM[i].z);
            osSyncPrintf("Center:   X / %f   Y / %f   Z / %f\n", CenterM[i].x, CenterM[i].y, CenterM[i].z);
        }
    }
}

void func_80106290_stacked_deck(u8 arg0) {
    D_8010F6F4_stacked_deck = arg0;
}

void func_8010629C_stacked_deck(omObjData *obj, s16 motion, s16 start, s16 end, s16 attr, s16 *current) {
    if (*current != motion) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
        *current = motion;
    }
}

f32 func_80106338_stacked_deck(f32 arg0, f32 *arg1, f32 arg2) {
    f32 temp_f0;

    temp_f0 = *arg1;
    *arg1 = temp_f0 - arg2;
    return arg0 + temp_f0;
}

extern s16 D_80111150_stacked_deck[];
extern void *D_8010F708_stacked_deck[];
extern char D_8010F42C_stacked_deck[];

void func_80106354_stacked_deck(omObjData *obj, u8 anim) {
    func_80033354_main(D_80111150_stacked_deck[obj->work[0]]);
    D_80111150_stacked_deck[obj->work[0]] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010F708_stacked_deck[anim], 0, D_8010F42C_stacked_deck);
}

void func_801063F4_stacked_deck(f32 x, f32 z, f32 goalX, f32 goalZ, f32 *outX, f32 *outZ, f32 speed) {
    f32 dx = goalX - x;
    f32 dz = goalZ - z;
    f32 absX;
    f32 absZ;
    f32 n;
    f32 d;
    f32 m;

    // does nothing, but this test of both values is needed to match
    if (dx == 0.0f && dz == 0.0f) {
    }
    absX = fabsf(dx);
    absZ = fabsf(dz);
    if (absX >= absZ) {
        if (dx >= 0.0f) {
            *outX = -speed;
        } else {
            *outX = speed;
        }
        n = dz;
        d = speed;
        m = absX;
        if (d == 0.0f) {
            d = 1.0f;
        }
        d = m / d;
        if (d == 0.0f) {
            d = 1.0f;
        }
        *outZ = -(n / d);
    } else {
        if (dz >= 0.0f) {
            *outZ = -speed;
        } else {
            *outZ = speed;
        }
        n = dx;
        d = speed;
        m = absZ;
        if (d == 0.0f) {
            d = 1.0f;
        }
        d = m / d;
        if (d == 0.0f) {
            d = 1.0f;
        }
        *outX = -(n / d);
    }
}

void func_80106554_stacked_deck(void) {
}

void func_8010655C_stacked_deck(omObjData *obj) {
    StackedDeckInitWork *work;

    D_800EC1C0_minigame[D_800EBE28_minigame++] = obj;
    work = HuMemAllocTag(sizeof(StackedDeckInitWork), 0x7918);
    obj->data = work;
    memset(work, 0, sizeof(StackedDeckInitWork));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E139C_minigame(D_800EC1C0_minigame[0], 1.0f, -5060.0f, -5000.0f, 5060.0f, 5000.0f);
    obj->func = (void (*)(omObjData *))func_80106554_stacked_deck;
}

void func_80106654_stacked_deck(void) {
    omObjData *obj = omAddObj(998, 1, 1, -1, func_8010655C_stacked_deck);

    obj->work[0] = 0;
    D_8010F730_stacked_deck[0].obj = obj;
}

void func_80106694_stacked_deck(void) {
}

void func_8010669C_stacked_deck(omObjData *obj) {
    D_8010F7F4_stacked_deck = func_8000B838_main(0x4B0000);
    D_8010F7F6_stacked_deck = InitEspriteSlot(D_8010F7F4_stacked_deck, 0, 0);
    func_8000BC48_main(D_8010F7F6_stacked_deck, 0x4000);
    D_8010F7F8_stacked_deck = 160.0f;
    D_8010F7FC_stacked_deck = 120.0f;
    func_8000BBD4_main(D_8010F7F6_stacked_deck, 160, 120);
    obj->func = func_80106694_stacked_deck;
}

void func_80106738_stacked_deck(void) {
    omObjData *obj = omAddObj(999, 1, 1, -1, func_8010669C_stacked_deck);

    obj->work[0] = 0;
    D_8010F730_stacked_deck[1].obj = obj;
}

void func_80106778_stacked_deck(void) {
}

void func_801063F4_stacked_deck(f32, f32, f32, f32, f32 *, f32 *, f32);

void func_80106780_stacked_deck(omObjData *obj) {
    StackedDeckSlot *cpu = &D_8010F838_stacked_deck[obj->work[0]];
    StackedDeckSlot *slots;
    omObjData *card;
    f32 stickX;
    f32 stickY;

    if (cpu->hasTarget == 0) {
        cpu->target = (u8)(rand8() % 12);
        slots = D_8010FA48_stacked_deck;
        while (TRUE) {
            if (slots[cpu->target].unk06 == 1) {
                cpu->hasTarget = 1;
                return;
            }
            if (++cpu->target >= 12) {
                cpu->target = 0;
            }
        }
    }
    card = D_8010FA48_stacked_deck[cpu->target].obj;
    func_801063F4_stacked_deck(card->trans.x, card->trans.z, obj->trans.x, obj->trans.z, &stickX, &stickY, 60.0f);
    D_800CBB6E_main[obj->work[3]] = stickX;
    D_800D20A1_main[obj->work[3]] = -stickY;
    if (card->trans.x - 45.0f <= obj->trans.x && obj->trans.x <= card->trans.x + 45.0f) {
        if (card->trans.z - 67.5f <= obj->trans.z && obj->trans.z <= card->trans.z + 67.5f) {
            D_800D5558_main[obj->work[3]] |= 0x8000;
            D_800D5558_main[obj->work[3]] |= 0x2000;
        }
    }
}

typedef struct StackedDeckPadWork {
    /* 0x00 */ char unk00[0x50];
    /* 0x50 */ u16 btnDown;
    /* 0x52 */ char unk52[0xA];
    /* 0x5C */ u32 btn;
} StackedDeckPadWork;
extern u8 D_80111168_stacked_deck;

void func_801069A0_stacked_deck(omObjData *obj) {
    StackedDeckSlot *cpu = &D_8010F838_stacked_deck[obj->work[0]];
    StackedDeckPadWork *pad = obj->data;
    StackedDeckSlot *slot;
    omObjData *card;
    s16 i;

    if (cpu->unk04 == 0 && pad->btn == 0x200 && pad->btnDown == 0x80) {
        cpu->unk04 = 1;
        for (i = 0; i < 12; i++) {
            slot = &D_8010FA48_stacked_deck[i];
            card = slot->obj;
            if (card->trans.x - 90.0f < obj->trans.x && obj->trans.x < card->trans.x + 90.0f) {
                if (card->trans.z - 135.0f < obj->trans.z && obj->trans.z < card->trans.z + 135.0f) {
                    if (*(s32 *)&slot->unk04 == 1) { // unk04 and unk06 are tested as one word
                        cpu->target = 0;
                        cpu->hasTarget = 0;
                        slot->unk04 = 1;
                        D_8010F6F0_stacked_deck = card->work[1];
                        D_80111169_stacked_deck = 6;
                    }
                }
            }
        }
    }
    if (pad->btn != 0x200 && pad->btnDown != 0x80 && obj->trans.y <= 1.0f) {
        cpu->unk04 = 0;
        D_80111168_stacked_deck = 0;
    }
    if (obj->trans.y > 1.0f) {
        D_80111168_stacked_deck = 1;
    }
    if (obj->trans.z > 800.0f) {
        obj->trans.z = 800.0f;
    }
    if (obj->trans.x < -500.0f) {
        obj->trans.x = -500.0f;
    }
    if (obj->trans.x > 500.0f) {
        obj->trans.x = 500.0f;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", D_8010F42C_stacked_deck);

void func_80106BC8_stacked_deck(omObjData *obj) {
    f32 sx;
    f32 sz;
    StackedDeckSlot *s;
    StackedDeckSlot *t;
    StackedDeckSlot *w;
    StackedDeckPlayerData *p;
    omObjData *o;
    omObjData *q;
    omObjData *o2;
    s16 i;
    s16 j;
    s16 k;
    f32 tx;
    s16 flag;

    s = &D_8010F838_stacked_deck[obj->work[0]];
    p = obj->data;
    if (D_8010F6F4_stacked_deck != 6) {
        func_80105B3C_stacked_deck(obj->work[0]);
    }
    switch (D_8010F6F4_stacked_deck) {
        case 1:
        case 2:
        case 3:
            obj->rot.y = 0.0f;
            p->unk3C = 180.0f;
            break;
        case 4:
            if (obj->work[1] == 0) {
                if (obj->trans.x > 0.0f) {
                    D_800CBB6E_main[obj->work[3]] = -60;
                } else if (obj->trans.z > 800.0f) {
                    D_800D20A1_main[obj->work[3]] = 60;
                }
                if (obj->trans.z <= 800.0f) {
                    D_80111169_stacked_deck = 4;
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                if ((obj->work[1] - 1) * 140.0f < obj->trans.x) {
                    D_800CBB6E_main[obj->work[3]] = -60;
                } else {
                    obj->trans.x = (obj->work[1] - 1) * 140.0f;
                    p->unk3C = 180.0f;
                }
            }
            break;
        case 5:
            if (obj->work[1] != 0) {
                if (D_8011116E_stacked_deck >= obj->work[1]) {
                    if ((obj->work[1] - 1) * 140.0f < obj->trans.x) {
                        D_800CBB6E_main[obj->work[3]] = -60;
                    } else {
                        obj->trans.x = (obj->work[1] - 1) * 140.0f;
                        p->unk3C = 180.0f;
                    }
                }
            }
            break;
        case 13:
            if (obj->work[1] == 0) {
                if (obj->trans.x > 0.0f) {
                    D_800CBB6E_main[obj->work[3]] = -60;
                } else if (obj->trans.z > 800.0f) {
                    D_800D20A1_main[obj->work[3]] = 60;
                }
                if (obj->trans.z <= 800.0f) {
                    D_80111169_stacked_deck = 13;
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                if ((obj->work[1] - 1) * 140.0f < obj->trans.x) {
                    D_800CBB6E_main[obj->work[3]] = -60;
                } else {
                    obj->trans.x = (obj->work[1] - 1) * 140.0f;
                    p->unk3C = 180.0f;
                }
            }
            break;
        case 6:
            if (D_8010F720_stacked_deck >= 286) {
                func_80105B3C_stacked_deck(obj->work[0]);
            } else {
                if (obj->work[1] == 0) {
                    if (GwPlayer[obj->work[0]].stat & 1) {
                        func_80105B3C_stacked_deck(obj->work[0]);
                        func_80106780_stacked_deck(obj);
                    }
                    func_801069A0_stacked_deck(obj);
                    D_8011114A_stacked_deck = 0;
                } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                    func_80105B3C_stacked_deck(obj->work[0]);
                    if ((obj->work[1] - 1) * 140.0f < obj->trans.x) {
                        D_800CBB6E_main[obj->work[3]] = -60;
                    } else {
                        obj->trans.x = (obj->work[1] - 1) * 140.0f;
                        p->unk3C = 180.0f;
                    }
                }
                D_80111140_stacked_deck = 0;
            }
            break;
        case 7:
            if (obj->work[1] == 0) {
                for (i = 0; i < 12; i++) {
                    t = &D_8010FA48_stacked_deck[i];
                    o = t->obj;
                    if (t->unk04 == 1) {
                        break;
                    }
                }
                if (p->unk50 == 0x80 || (o->trans.x - 90.0f < obj->trans.x && obj->trans.x < o->trans.x + 90.0f && o->trans.z - 135.0f < obj->trans.z && obj->trans.z < o->trans.z + 135.0f && t->unk04 == 1 && D_8011114A_stacked_deck == 0)) {
                    func_800E5690_minigame(obj, 0);
                    D_800D5558_main[obj->work[3]] |= 0x8000;
                    D_8011114A_stacked_deck = 1;
                }
            }
            if (obj->work[1] == 0) {
                if (D_80111140_stacked_deck == 3) {
                    D_80111140_stacked_deck = 4;
                    func_8004AC98_main(0x445, obj->work[0]);
                    p->unk3C = 0.0f;
                } else {
                    if (D_80111140_stacked_deck < 3) {
                        D_80111140_stacked_deck++;
                    }
                    p->unk3C = 0.0f;
                }
                if (obj->trans.x >= -175.0f && obj->trans.x <= 175.0f) {
                    if (obj->trans.x < -20.0f) {
                        D_800CBB6E_main[obj->work[3]] = 60;
                    } else if (obj->trans.x > 20.0f) {
                        D_800CBB6E_main[obj->work[3]] = -60;
                    }
                }
                if (obj->trans.x < -175.0f) {
                    if (obj->trans.x < -370.0f) {
                        D_800CBB6E_main[obj->work[3]] = 60;
                    } else if (obj->trans.x > -330.0f) {
                        D_800CBB6E_main[obj->work[3]] = -60;
                    }
                }
                if (obj->trans.x > 175.0f) {
                    if (obj->trans.x < 330.0f) {
                        D_800CBB6E_main[obj->work[3]] = 60;
                    } else if (obj->trans.x > 370.0f) {
                        D_800CBB6E_main[obj->work[3]] = -60;
                    }
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                if ((obj->work[1] - 1) * 140.0f < obj->trans.x) {
                    D_800CBB6E_main[obj->work[3]] = -60;
                } else {
                    obj->trans.x = (obj->work[1] - 1) * 140.0f;
                    p->unk3C = 180.0f;
                }
            }
            D_8010F6F2_stacked_deck = 0;
            break;
        case 8:
            if (obj->work[1] == 0) {
                w = &D_80110078_stacked_deck[0];
                switch (s->unk08) {
                    case 0:
                        if (w->unk04 == 2 && s->unk06 != 39) {
                            func_800E5690_minigame(obj, 39);
                            s->unk06 = 39;
                        }
                        if (s->unk06 == 39) {
                            if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                                s->unk08 = 1;
                                s->unk06 = 0;
                            }
                        }
                        break;
                    case 1:
                        if (D_8011116E_stacked_deck >= 2) {
                            func_801063F4_stacked_deck((D_8011116E_stacked_deck - 1) * 140.0f, 800.0f, obj->trans.x, obj->trans.z, &sx, &sz, 60.0f);
                            D_800CBB6E_main[obj->work[3]] = sx;
                            D_800D20A1_main[obj->work[3]] = -sz;
                            if ((D_8011116E_stacked_deck - 1) * 140.0f - 10.0f < obj->trans.x && obj->trans.x < (D_8011116E_stacked_deck - 1) * 140.0f + 10.0f) {
                                s->unk08 = 2;
                                p->unk40 = 0;
                                obj->trans.x = (D_8011116E_stacked_deck - 1) * 140.0f;
                            }
                        } else {
                            func_801063F4_stacked_deck(D_8011116E_stacked_deck * 140.0f, 800.0f, obj->trans.x, obj->trans.z, &sx, &sz, 60.0f);
                            D_800CBB6E_main[obj->work[3]] = sx;
                            D_800D20A1_main[obj->work[3]] = -sz;
                            if (D_8011116E_stacked_deck * 140.0f - 10.0f < obj->trans.x && obj->trans.x < D_8011116E_stacked_deck * 140.0f + 10.0f) {
                                s->unk08 = 2;
                                p->unk40 = 0;
                                obj->trans.x = D_8011116E_stacked_deck * 140.0f;
                            }
                        }
                        break;
                    case 2:
                        if (obj->trans.z < 1100.0f) {
                            D_800D20A1_main[obj->work[3]] = -60;
                        } else {
                            obj->trans.z = 1100.0f;
                            if ((D_8011116E_stacked_deck - 1) * 140.0f < obj->trans.x) {
                                D_800CBB6E_main[obj->work[3]] = -60;
                            } else {
                                p->unk40 = 0;
                                obj->trans.x = (D_8011116E_stacked_deck - 1) * 140.0f;
                                if (p->unk3C <= 200.0f && p->unk3C >= 160.0f) {
                                    if (s->unk06 != 0) {
                                        func_800E5690_minigame(obj, 2);
                                        obj->motion[0] = obj->motion[43];
                                        func_800E5690_minigame(obj, 0);
                                        s->unk06 = 0;
                                    }
                                    p->unk3C = 180.0f;
                                    if (w->unk04 == 5) {
                                        s->unk08 = 0;
                                        D_80111169_stacked_deck = 8;
                                        w->unk04 = 0;
                                    }
                                } else {
                                    p->unk3C = func_801059BC_stacked_deck(p->unk3C, -15.0f);
                                    if (s->unk06 != 2) {
                                        func_800E5690_minigame(obj, 2);
                                        obj->motion[43] = obj->motion[0];
                                        obj->motion[0] = obj->motion[2];
                                        s->unk06 = 2;
                                    }
                                }
                            }
                        }
                        break;
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                for (i = 0; i < 4; i++) {
                    t = &D_8010F838_stacked_deck[i];
                    o2 = t->obj;
                    if (o2->work[1] == 0) {
                        break;
                    }
                }
                if (o2->trans.x > 60.0f) {
                    if (obj->work[1] == 1) {
                        if (obj->trans.z > 800.0f) {
                            D_800D20A1_main[obj->work[3]] = 60;
                        }
                    } else if ((obj->work[1] - 2) * 140.0f < obj->trans.x) {
                        D_800CBB6E_main[obj->work[3]] = -60;
                    } else {
                        obj->trans.x = (obj->work[1] - 2) * 140.0f;
                        p->unk3C = 180.0f;
                    }
                }
            }
            if (obj->work[0] == 3 && D_80111169_stacked_deck == 8) {
                for (i = 0; i < 4; i++) {
                    t = &D_8010F838_stacked_deck[i];
                    o2 = t->obj;
                    if (o2->work[1] == 0) {
                        o2->work[1] = D_8011116E_stacked_deck;
                    } else if (D_8011116E_stacked_deck >= o2->work[1]) {
                        o2->work[1]--;
                    }
                }
            }
            break;
        case 9:
            w = &D_80110078_stacked_deck[1];
            if (obj->work[1] == 0) {
                switch (s->unk08) {
                    case 0:
                        p->unk3C = 0.0f;
                        if (w->unk04 == 2 && s->unk06 != 40) {
                            func_800E5690_minigame(obj, 40);
                            s->unk06 = 40;
                        }
                        if (s->unk06 == 40) {
                            if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                                s->unk08 = 1;
                                s->unk06 = 0;
                                obj->motion[43] = obj->motion[2];
                                obj->motion[2] = obj->motion[42];
                                func_8004ACE0_main(0x286, obj->work[0]);
                            }
                        }
                        break;
                    case 1:
                        if (obj->trans.z < 800.0f) {
                            func_801063F4_stacked_deck(150.0f, 800.0f, obj->trans.x, obj->trans.z, &sx, &sz, 60.0f);
                        } else {
                            func_801063F4_stacked_deck(150.0f, 1600.0f, obj->trans.x, obj->trans.z, &sx, &sz, 60.0f);
                        }
                        D_800CBB6E_main[obj->work[3]] = sx;
                        D_800D20A1_main[obj->work[3]] = -sz;
                        if (obj->trans.z > 1500.0f) {
                            obj->trans.z = 3000.0f;
                            obj->motion[2] = obj->motion[43];
                            s->unk08 = 2;
                        }
                        break;
                    case 2:
                        s->unk08 = 3;
                        break;
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                switch (s->unk08) {
                    case 0:
                        if (w->unk04 == 2 && s->unk06 != 40) {
                            p->unk3C = 180.0f;
                            func_800E5690_minigame(obj, 40);
                            s->unk06 = 40;
                        }
                        if (s->unk06 == 40) {
                            if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                                s->unk08 = 1;
                                s->unk06 = 0;
                                obj->motion[43] = obj->motion[2];
                                obj->motion[2] = obj->motion[42];
                            }
                        }
                        break;
                    case 1:
                        for (i = 0; i < 4; i++) {
                            t = &D_8010F838_stacked_deck[i];
                            o2 = t->obj;
                            if (o2->work[1] == 0) {
                                break;
                            }
                        }
                        k = t->unk08;
                        if (k == 1 && o2->trans.z > 800.0f && o2->trans.x > -150.0f && o2->trans.x < 450.0f) {
                            j = (u8)(rand8() % 100);
                            switch (obj->work[1]) {
                                case 1:
                                    s->unk18 = -60.0f;
                                    s->unk1C = -j;
                                    break;
                                case 2:
                                    s->unk18 = !(rand8() & 1) ? j : -j;
                                    s->unk1C = -60.0f;
                                    break;
                                case 3:
                                    s->unk18 = 60.0f;
                                    s->unk1C = -j;
                                    break;
                            }
                            s->unk08 = 2;
                            func_8004ACE0_main(0x286, obj->work[0]);
                        }
                        break;
                    case 2:
                        D_800CBB6E_main[obj->work[3]] = s->unk18;
                        D_800D20A1_main[obj->work[3]] = s->unk1C;
                        if (obj->trans.z > 1500.0f || obj->trans.x < -1000.0f || obj->trans.x > 1000.0f) {
                            obj->trans.z = 3000.0f;
                            obj->motion[2] = obj->motion[43];
                            s->unk08 = 3;
                        }
                        break;
                }
            }
            flag = 0;
            if (obj->work[0] == 3) {
                for (i = 0; i < 4; i++) {
                    t = &D_8010F838_stacked_deck[i];
                    o2 = t->obj;
                    if (t->unk08 != 3) {
                        if (D_8011116E_stacked_deck >= o2->work[1]) {
                            flag = 1;
                        }
                    }
                }
                if (flag == 0 && w->unk04 == 5) {
                    for (i = 0; i < 4; i++) {
                        t = &D_8010F838_stacked_deck[i];
                        t->unk08 = 0;
                    }
                    D_80111169_stacked_deck = 9;
                    w->unk04 = 0;
                }
            }
            break;
        case 10:
            if (D_8011116E_stacked_deck >= obj->work[1]) {
                switch (s->unk08) {
                    case 0:
                        j = rand8() % (D_8011116E_stacked_deck + 1);
                        while (TRUE) {
                            if (D_80111142_stacked_deck[j] == 0) {
                                obj->work[1] = j;
                                obj->trans.x = j * 140.0f;
                                obj->trans.z = 1500.0f;
                                s->unk08 = 1;
                                p->unk40 = 0;
                                D_80111142_stacked_deck[j] = 1;
                                break;
                            }
                            j++;
                            if (j > D_8011116E_stacked_deck) {
                                j = 0;
                            }
                        }
                        break;
                    case 1:
                        if (obj->trans.z > 1100.0f) {
                            D_800D20A1_main[obj->work[3]] = 60;
                        } else {
                            p->unk40 = 0;
                            obj->trans.z = 1100.0f;
                            s->unk08 = 2;
                        }
                        break;
                    case 2:
                        break;
                }
            }
            flag = 0;
            if (obj->work[0] == 3) {
                for (i = 0; i < 4; i++) {
                    t = &D_8010F838_stacked_deck[i];
                    o2 = t->obj;
                    if (t->unk08 != 2) {
                        if (D_8011116E_stacked_deck >= o2->work[1]) {
                            flag = 1;
                        }
                    }
                }
                if (flag == 0) {
                    for (i = 0; i < 4; i++) {
                        t = &D_8010F838_stacked_deck[i];
                        t->unk08 = 0;
                        D_80111142_stacked_deck[i] = 0;
                    }
                    D_80111169_stacked_deck = 10;
                }
            }
            break;
        case 11:
            if (obj->work[1] == 0) {
                w = &D_80110078_stacked_deck[2];
                q = w->obj;
                switch (s->unk08) {
                    case 0:
                        p->unk40 = 0;
                        p->unk3C = 0.0f;
                        if (w->unk04 == 2 && s->unk06 != 41) {
                            func_800E5690_minigame(obj, 41);
                            s->unk06 = 41;
                            s->unk12 = D_8011116E_stacked_deck;
                        }
                        if (q->trans.x > obj->trans.x) {
                            s->unk10 = 1;
                        } else {
                            s->unk10 = 2;
                        }
                        if (w->unk04 >= 5) {
                            s->unk08 = 1;
                            func_800E5690_minigame(obj, 18);
                            s->unk06 = 18;
                            func_8001C6A8_main(obj->model[0], 0.0f);
                            func_8001C92C_main(obj->model[0], 0.0f);
                            s->unk20 = 50.0f;
                            D_80111120_stacked_deck = 1;
                        }
                        break;
                    case 1:
                        if (D_8010F6F2_stacked_deck == 0) {
                            D_8010F6F2_stacked_deck = 1;
                            func_8004ACE0_main(0x286, obj->work[0]);
                            HuAudFXPlay(0x44A);
                        }
                        obj->trans.y = s->unk24 = func_80106338_stacked_deck(s->unk24, &s->unk20, 0.05f);
                        if (s->unk10 == 1) {
                            obj->trans.x -= 20.0f;
                        } else {
                            obj->trans.x += 20.0f;
                        }
                        obj->trans.z += 20.0f;
                        obj->rot.y = func_801059BC_stacked_deck(obj->rot.y, 66.0f);
                        obj->rot.x = func_801059BC_stacked_deck(obj->rot.x, 66.0f);
                        if (obj->trans.y > 3000.0f) {
                            obj->trans.x = 3000.0f;
                            s->unk08 = 2;
                            obj->trans.y = 0.0f;
                        }
                        break;
                    case 2:
                        if (w->unk04 == 7) {
                            s->unk08 = 0;
                            D_80111169_stacked_deck = 11;
                            w->unk04 = 0;
                            s->unk06 = 0;
                        }
                        break;
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                for (i = 0; i < 4; i++) {
                    t = &D_8010F838_stacked_deck[i];
                    o2 = t->obj;
                    if (o2->work[1] == 0) {
                        break;
                    }
                }
                if (t->unk08 > 0) {
                    if (obj->work[1] == 1) {
                        if (obj->trans.z > 800.0f) {
                            D_800D20A1_main[obj->work[3]] = 60;
                        }
                    } else if ((obj->work[1] - 2) * 140.0f < obj->trans.x) {
                        D_800CBB6E_main[obj->work[3]] = -60;
                    } else {
                        obj->trans.x = (obj->work[1] - 2) * 140.0f;
                        p->unk3C = 180.0f;
                    }
                }
            }
            if (obj->work[0] == 3 && D_80111169_stacked_deck == 11) {
                for (i = 0; i < 4; i++) {
                    t = &D_8010F838_stacked_deck[i];
                    o2 = t->obj;
                    if (o2->work[1] == 0) {
                        o2->work[1] = 99;
                    } else if (D_8011116E_stacked_deck >= o2->work[1]) {
                        o2->work[1]--;
                    }
                }
                D_8011116E_stacked_deck--;
            }
            break;
        case 14:
        case 15:
            if (obj->work[1] == 0) {
                w = &D_80110078_stacked_deck[2];
                q = w->obj;
                switch (s->unk08) {
                    case 0:
                        p->unk40 = 0;
                        p->unk3C = 0.0f;
                        if (w->unk04 == 2 && s->unk06 != 41) {
                            func_800E5690_minigame(obj, 41);
                            s->unk06 = 41;
                            s->unk12 = D_8011116E_stacked_deck;
                        }
                        if (q->trans.x > obj->trans.x) {
                            s->unk10 = 1;
                        } else {
                            s->unk10 = 2;
                        }
                        if (w->unk04 >= 5) {
                            s->unk08 = 1;
                            func_800E5690_minigame(obj, 18);
                            s->unk06 = 18;
                            func_8001C6A8_main(obj->model[0], 0.0f);
                            func_8001C92C_main(obj->model[0], 0.0f);
                            s->unk20 = 50.0f;
                            D_80111120_stacked_deck = 1;
                            D_8011110A_stacked_deck = 1;
                        }
                        break;
                    case 1:
                        if (D_8010F6F2_stacked_deck == 0) {
                            D_8010F6F2_stacked_deck = 1;
                            func_8004ACE0_main(0x286, obj->work[0]);
                            HuAudFXPlay(0x44A);
                        }
                        obj->trans.y = s->unk24 = func_80106338_stacked_deck(s->unk24, &s->unk20, 0.05f);
                        if (s->unk10 == 1) {
                            obj->trans.x -= 20.0f;
                        } else {
                            obj->trans.x += 20.0f;
                        }
                        obj->trans.z += 20.0f;
                        obj->rot.y = func_801059BC_stacked_deck(obj->rot.y, 66.0f);
                        obj->rot.x = func_801059BC_stacked_deck(obj->rot.x, 66.0f);
                        if (obj->trans.y > 3000.0f) {
                            obj->trans.x = 3000.0f;
                            s->unk08 = 2;
                        }
                        break;
                    case 2:
                        break;
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                if (D_8010F6F4_stacked_deck == 15) {
                    if (p->unk3C <= 20.0f || p->unk3C >= 340.0f) {
                        p->unk3C = 0.0f;
                        func_800E5690_minigame(obj, 2);
                        obj->motion[0] = obj->motion[43];
                        func_800E5690_minigame(obj, 0);
                        s->unk06 = 0;
                    } else {
                        p->unk3C = func_801059BC_stacked_deck(p->unk3C, 15.0f);
                        if (s->unk06 != 2) {
                            func_800E5690_minigame(obj, 2);
                            obj->motion[43] = obj->motion[0];
                            obj->motion[0] = obj->motion[2];
                            s->unk06 = 2;
                        }
                    }
                }
            }
            break;
        case 16:
        case 17:
            if (obj->work[1] == 0) {
                w = &D_80110078_stacked_deck[2];
                q = w->obj;
                switch (s->unk08) {
                    case 0:
                        p->unk40 = 0;
                        p->unk3C = 0.0f;
                        if (w->unk04 == 2 && s->unk06 != 41) {
                            func_800E5690_minigame(obj, 41);
                            s->unk06 = 41;
                            s->unk12 = D_8011116E_stacked_deck;
                        }
                        if (q->trans.x > obj->trans.x) {
                            s->unk10 = 1;
                        } else {
                            s->unk10 = 2;
                        }
                        if (w->unk04 >= 5) {
                            s->unk08 = 1;
                            func_800E5690_minigame(obj, 18);
                            s->unk06 = 18;
                            func_8001C6A8_main(obj->model[0], 0.0f);
                            func_8001C92C_main(obj->model[0], 0.0f);
                            s->unk20 = 50.0f;
                            D_80111120_stacked_deck = 1;
                            D_8011110A_stacked_deck = 1;
                        }
                        break;
                    case 1:
                        if (D_8010F6F2_stacked_deck == 0) {
                            D_8010F6F2_stacked_deck = 1;
                            func_8004ACE0_main(0x286, obj->work[0]);
                            HuAudFXPlay(0x44A);
                        }
                        obj->trans.y = s->unk24 = func_80106338_stacked_deck(s->unk24, &s->unk20, 0.05f);
                        if (s->unk10 == 1) {
                            obj->trans.x -= 20.0f;
                        } else {
                            obj->trans.x += 20.0f;
                        }
                        obj->trans.z += 20.0f;
                        obj->rot.y = func_801059BC_stacked_deck(obj->rot.y, 66.0f);
                        obj->rot.x = func_801059BC_stacked_deck(obj->rot.x, 66.0f);
                        if (obj->trans.y > 3000.0f) {
                            obj->trans.x = 3000.0f;
                            s->unk08 = 2;
                        }
                        break;
                    case 2:
                        if (w->unk04 == 7) {
                            s->unk08 = 0;
                            D_80111169_stacked_deck = 11;
                            w->unk04 = 0;
                            s->unk06 = 0;
                        }
                        break;
                }
            } else if (D_8011116E_stacked_deck >= obj->work[1]) {
                if (p->unk3C <= 20.0f || p->unk3C >= 340.0f) {
                    p->unk3C = 0.0f;
                    if (s->unk06 != 13 && D_8010F720_stacked_deck >= 0) {
                        obj->motion[0] = obj->motion[43];
                        func_800E5690_minigame(obj, 13);
                        s->unk06 = 13;
                        s->unk12 = 0;
                        func_80045ED0_main((D_8010F290_stacked_deck[GwPlayer[obj->work[0]].chr] << 16) | 0x30);
                    }
                } else {
                    p->unk3C = func_801059BC_stacked_deck(p->unk3C, 15.0f);
                    if (s->unk06 != 2) {
                        func_800E5690_minigame(obj, 2);
                        obj->motion[43] = obj->motion[0];
                        obj->motion[0] = obj->motion[2];
                        s->unk06 = 2;
                    }
                }
            }
            break;
    }
    if (D_8010F6F4_stacked_deck == 7) {
        D_800EB744_minigame = 1.7f;
    } else {
        D_800EB744_minigame = 1.3f;
    }
    if (D_8011116E_stacked_deck < obj->work[1]) {
        func_80105B3C_stacked_deck(obj->work[0]);
        p->unk40 = 0;
    }
    func_800DDD94_minigame(obj);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.0f, obj->trans.z);
    if (obj->trans.x >= 3000.0f) {
        obj->trans.y = obj->work[0] * 500.0f + 100.0f;
    }
    if (obj->trans.z < -500.0f) {
        obj->trans.z = -499.0f;
    }
}

extern s32 D_800A178C_main[][6];
extern s32 D_800EBE24_minigame;
void func_800E18D8_minigame(void);
void func_800E1BA8_minigame(omObjData *, s32, s32, u16, s32, s32);
void func_800E5978_minigame(omObjData *, s32, s32, s32, s32);
void func_800E5A00_minigame(omObjData *, s32, s32, s32, s32);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_80108E48_stacked_deck(omObjData *obj) {
    s32 values[4];
    StackedDeckSlot *slot = &D_8010F838_stacked_deck[obj->work[0]];
    u16 chr = GwPlayer[obj->work[0]].chr;
    s32 model = D_800A178C_main[chr][0];
    s32 motion = D_800A178C_main[chr][1];
    StackedDeckPlayerData *data;
    omObjData *player;
    StackedDeckSlot *other;
    s16 pick;
    s16 rank;
    s16 i;
    s16 j;

    func_800E18D8_minigame();
    func_800E1BA8_minigame(obj, model, motion, obj->work[0], 0x2B9, 0x2A9);
    data = obj->data;
    data->unkEC = 0;
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C258_main(obj->model[1], 0x60, 0x20);
    func_8001C258_main(obj->model[1], 0x180, 0x80);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    obj->model[7] = func_8000B108_main(8, 0x2BD);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 8, func_80017BB8_main(chr, 6), 1, 0x1B);
    func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, 0xF), 2, 0);
    func_800E5978_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x30), 1, 0x78);
    func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x33), 2, 0);
    func_800E5A00_minigame(obj, 0x28, func_80017BB8_main(chr, 0x7A), 2, 0);
    func_800E5A00_minigame(obj, 0x29, func_80017BB8_main(chr, 0x37), 1, 0x78);
    func_800E5A00_minigame(obj, 0x2A, func_80017BB8_main(chr, 0x70), 1, 0);
    slot->unk06 = 0;
    func_800E5690_minigame(obj, 0);
    D_800EBE24_minigame = 1;
    if (obj->work[0] == 3) {
        for (i = 0; i < 4; i++) {
            other = &D_8010F838_stacked_deck[i];
            player = other->obj;
            for (j = 0; j < 4; j++) {
                values[j] = GwPlayer[j].coin;
            }
            for (j = 0, rank = 0; j < 4; j++) {
                if (j != player->work[0] && values[player->work[0]] < values[j]) {
                    rank++;
                }
            }
            D_8010F6FA_stacked_deck[i] = rank;
        }
        for (i = 0; i < 4; i++) {
            other = &D_8010F838_stacked_deck[i];
            player = other->obj;
            for (j = 0; j < 4; j++) {
                values[j] = GwPlayer[j].star;
            }
            for (j = 0, rank = 0; j < 4; j++) {
                if (j != player->work[0]) {
                    if (values[player->work[0]] < values[j]) {
                        rank++;
                    } else if (values[player->work[0]] == values[j] && D_8010F6FA_stacked_deck[i] > D_8010F6FA_stacked_deck[j]) {
                        rank++;
                    }
                }
            }
            D_80111102_stacked_deck[i] = rank;
        }
        for (i = 0; i < 4; i++) {
            other = &D_8010F838_stacked_deck[i];
            player = other->obj;
            rank = D_80111102_stacked_deck[i];
            player->work[1] = rank;
            D_80111110_stacked_deck[rank][D_8010F6F5_stacked_deck[rank]] = player->work[0];
            D_8010F6F5_stacked_deck[rank]++;
        }
        for (i = 0; i < 4;) {
            if (D_8010F6F5_stacked_deck[i] >= 2) {
                pick = (u8)func_80105A3C_stacked_deck(D_8010F6F5_stacked_deck[i]);
                player = D_8010F838_stacked_deck[D_80111110_stacked_deck[i][pick]].obj;
                player->work[1] += D_8010F6F5_stacked_deck[i] - 1;
                D_8010F6F5_stacked_deck[i]--;
                for (j = pick; j < 3; j++) {
                    D_80111110_stacked_deck[i][j] = D_80111110_stacked_deck[i][j + 1];
                }
                if (D_8010F6F5_stacked_deck[i] == 1) {
                    i++;
                }
            } else {
                i++;
            }
        }
        for (i = 0; i < 4; i++) {
            other = &D_8010F838_stacked_deck[i];
            player = other->obj;
            player->trans.x = player->work[1] * 140.0f;
            player->trans.y = 0.0f;
            player->trans.z = 1100.0f;
            Hu3DModelPosSet(player->model[0], player->trans.x, player->trans.y, player->trans.z);
            Hu3DModelPosSet(player->model[1], player->trans.x, player->trans.y, player->trans.z);
        }
    }
    func_800E149C_minigame(obj, 0, 2);
    func_80105B3C_stacked_deck(obj->work[0]);
    data->unk3C = obj->rot.y = 180.0f;
    obj->func = func_80106BC8_stacked_deck;
}

void func_8010969C_stacked_deck(void) {
    u16 type;
    StackedDeckSlot *slot;
    s16 i;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                type = 0;
                break;
            case 1:
                type = 1;
                break;
            case 2:
                type = 2;
                break;
            case 3:
                type = 3;
                break;
            default:
                type = 0;
                break;
        }
        slot = &D_8010F838_stacked_deck[i];
        obj = omAddObj(500, 9, 60, -1, func_80108E48_stacked_deck);
        obj->work[0] = type;
        obj->work[3] = GwPlayer[type].pad;
        slot->obj = obj;
        D_800EC598_minigame[(u16)D_800EC280_minigame] = obj;
        D_800EC280_minigame++;
    }
}

void func_801097D4_stacked_deck(omObjData *obj) {
    StackedDeckSlot *s;
    StackedDeckSlot *t;
    omObjData *o;
    s16 i;
    u8 flag;
    f32 tz;
    s16 r;

    s = &D_8010FA48_stacked_deck[obj->work[0]];
    switch (D_8010F6F4_stacked_deck) {
        case 1:
            switch (s->unk06) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        if (D_80111128_stacked_deck[i] == 0) {
                            if (i == 0 || i == 1 || i == 4 || i == 5 || i == 8 || i == 9) {
                                obj->trans.x = -1200.0f;
                            } else {
                                obj->trans.x = 1200.0f;
                            }
                            obj->trans.y = (obj->work[0] + 1) * 2;
                            obj->trans.z = D_8010F2B0_stacked_deck[i].z;
                            s->unk0A = i;
                            D_80111128_stacked_deck[i] = 1;
                            break;
                        }
                    }
                    switch (D_8011116C_stacked_deck) {
                        case 0:
                            if (D_8011114E_stacked_deck < 6) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 6 && D_8011114E_stacked_deck < 8) {
                                func_80106354_stacked_deck(obj, 1);
                                obj->work[1] = 2;
                                D_80111100_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 8) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                        case 1:
                            if (D_8011114E_stacked_deck < 4) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 4 && D_8011114E_stacked_deck < 7) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 7) {
                                func_80106354_stacked_deck(obj, 1);
                                obj->work[1] = 2;
                                D_80111100_stacked_deck++;
                            }
                            break;
                        case 2:
                            if (D_8011114E_stacked_deck < 3) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 3) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                        case 3:
                            if (D_8011114E_stacked_deck < 2) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 2) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                        case 4:
                            if (D_8011114E_stacked_deck < 1) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 1) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                    }
                    D_8011114E_stacked_deck++;
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    func_8001C258_main(obj->model[2], 4, 0);
                    s->unk06 = 1;
                    s->unk08 = 1;
                    break;
                case 1:
                    if (s->unk0A == 0 || s->unk0A == 1 || s->unk0A == 4 || s->unk0A == 5 || s->unk0A == 8 || s->unk0A == 9) {
                        if (obj->trans.x < D_8010F2B0_stacked_deck[s->unk0A].x) {
                            obj->trans.x += 50.0f;
                        } else {
                            obj->trans.x = D_8010F2B0_stacked_deck[s->unk0A].x;
                            if (obj->trans.y > 0.0f) {
                                obj->trans.y -= 5.0f;
                            }
                            if (obj->trans.y < 0.0f) {
                                obj->trans.y = 0.0f;
                            }
                        }
                    } else {
                        if (obj->trans.x > D_8010F2B0_stacked_deck[s->unk0A].x) {
                            obj->trans.x -= 50.0f;
                        } else {
                            obj->trans.x = D_8010F2B0_stacked_deck[s->unk0A].x;
                            if (obj->trans.y > 0.0f) {
                                obj->trans.y -= 5.0f;
                            }
                            if (obj->trans.y < 0.0f) {
                                obj->trans.y = 0.0f;
                            }
                        }
                    }
                    if (obj->work[0] == 11) {
                        if (D_8011110C_stacked_deck == 0) {
                            HuAudFXPlay(0x447);
                            D_8011110C_stacked_deck = 1;
                        }
                        flag = 0;
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (o->trans.x != D_8010F2B0_stacked_deck[t->unk0A].x || o->trans.y != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            D_80111169_stacked_deck = 1;
                            D_8011114E_stacked_deck = 0;
                            D_8011110C_stacked_deck = 0;
                        }
                    }
                    break;
            }
            break;
        case 2:
            switch (s->unk0C) {
                case 0:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 0) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 1;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C += 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C > 180.0f) {
                            s->unk1C = 180.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            if (s->unk10 < 0xFF) {
                                if (D_8011110C_stacked_deck == 1) {
                                    HuAudFXPlay(0x450);
                                    D_8011110C_stacked_deck = 2;
                                }
                                s->unk10 += 7;
                            } else {
                                s->unk18 = 15.0f;
                                s->unk0C = 1;
                            }
                        }
                        if (s->unk1C < 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C > 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    } else {
                        s->unk0C = 1;
                    }
                    break;
                case 1:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 2) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 0;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C -= 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C < 0.0f) {
                            s->unk1C = 0.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            s->unk18 = 15.0f;
                        }
                        if (s->unk1C > 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C < 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 1 || o->trans.y != 0.0f || t->unk1C != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 2;
                                t->unk08 = 0;
                                t->unk0A = 0;
                                D_80111128_stacked_deck[i] = 0;
                            }
                        }
                    }
                    break;
                case 2:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x447);
                    }
                    if (obj->trans.y < (obj->work[0] + 1) * 2) {
                        obj->trans.y += 1.0f;
                    } else {
                        obj->trans.y = (obj->work[0] + 1) * 2;
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].x;
                            if (d < obj->trans.x) {
                                obj->trans.x -= 50.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].z;
                            if (d < obj->trans.z) {
                                obj->trans.z -= 50.0f;
                            } else {
                                obj->trans.z = d;
                            }
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 2 || o->trans.x != D_8010F2B0_stacked_deck[0].x || o->trans.z != D_8010F2B0_stacked_deck[0].z) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 3;
                                D_8011110C_stacked_deck = 0;
                            }
                        }
                    }
                    break;
                case 3:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x448);
                    }
                    if (obj->trans.y == 2.0f) {
                        D_8011114C_stacked_deck = obj->work[0];
                        {
                            f32 d = D_8010F2B0_stacked_deck[1].x;
                            if (obj->trans.x < d) {
                                obj->trans.x += 50.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                        {
                            f32 d = D_8010F2B0_stacked_deck[1].z;
                            if (obj->trans.z < d) {
                                obj->trans.z += 50.0f;
                            } else {
                                obj->trans.z = d;
                            }
                        }
                        if (obj->trans.x == D_8010F2B0_stacked_deck[1].x && obj->trans.z == D_8010F2B0_stacked_deck[1].z) {
                            D_801110F8_stacked_deck++;
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 4;
                            }
                        }
                    }
                    break;
                case 4:
                    if (obj->work[0] != D_8011114C_stacked_deck) {
                        obj->trans.y -= 2.0f;
                        s->unk0C = 5;
                    } else if (obj->trans.y < 26.0f) {
                        obj->trans.y += 5.0f;
                    } else {
                        obj->trans.y = 26.0f;
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].x;
                            if (d < obj->trans.x) {
                                obj->trans.x -= 50.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].z;
                            if (d < obj->trans.z) {
                                obj->trans.z -= 50.0f;
                            } else {
                                obj->trans.z = d;
                            }
                        }
                        if (obj->trans.x == D_8010F2B0_stacked_deck[0].x && obj->trans.z == D_8010F2B0_stacked_deck[0].z) {
                            s->unk0C = 5;
                        }
                    }
                    break;
                case 5:
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 5 || o->trans.x != D_8010F2B0_stacked_deck[0].x || o->trans.z != D_8010F2B0_stacked_deck[0].z) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                if (D_801110F8_stacked_deck > 0) {
                                    t->unk0C = 6;
                                    if (i == 11) {
                                        D_801110F8_stacked_deck = 0;
                                    }
                                    D_8011110C_stacked_deck = 0;
                                } else {
                                    t->unk0C = 3;
                                }
                            }
                        }
                    }
                    break;
                case 6:
                    r = (u8)(rand8() % 12);
                    while (TRUE) {
                        if (D_80111128_stacked_deck[r] == 0) {
                            s->unk0A = r;
                            D_80111128_stacked_deck[r] = 1;
                            s->unk0C = 7;
                            break;
                        }
                        r++;
                        if (r >= 12) {
                            r = 0;
                        }
                    }
                    break;
                case 7:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x449);
                    }
                    obj->trans.x = (D_8010F2B0_stacked_deck[s->unk0A].x > obj->trans.x) ? obj->trans.x + 50.0f : D_8010F2B0_stacked_deck[s->unk0A].x;
                    if (D_8010F2B0_stacked_deck[s->unk0A].z > obj->trans.z) {
                        obj->trans.z += 50.0f;
                    } else {
                        obj->trans.z = D_8010F2B0_stacked_deck[s->unk0A].z;
                    }
                    if (obj->trans.x == D_8010F2B0_stacked_deck[s->unk0A].x && obj->trans.z == D_8010F2B0_stacked_deck[s->unk0A].z) {
                        if (obj->trans.y > 0.0f) {
                            obj->trans.y -= 5.0f;
                        }
                        if (obj->trans.y < 0.0f) {
                            obj->trans.y = 0.0f;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 7 || o->trans.x != D_8010F2B0_stacked_deck[t->unk0A].x || o->trans.z != D_8010F2B0_stacked_deck[t->unk0A].z || o->trans.y != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 0;
                            }
                            D_80111169_stacked_deck = 2;
                        }
                    }
                    break;
            }
            break;
        case 3:
            switch (s->unk0C) {
                case 0:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 0) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 1;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C += 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C > 180.0f) {
                            s->unk1C = 180.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            if (s->unk10 < 0xFF) {
                                if (D_8011110C_stacked_deck == 1) {
                                    HuAudFXPlay(0x450);
                                    D_8011110C_stacked_deck = 2;
                                }
                                s->unk10 += 7;
                            } else {
                                s->unk18 = 15.0f;
                                s->unk0C = 1;
                            }
                        }
                        if (s->unk1C < 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C > 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    } else {
                        s->unk0C = 1;
                    }
                    break;
                case 1:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 2) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 0;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C -= 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C < 0.0f) {
                            s->unk1C = 0.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            s->unk18 = 15.0f;
                        }
                        if (s->unk1C > 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C < 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 1 || o->trans.y != 0.0f || t->unk1C != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 2;
                                t->unk08 = 0;
                                D_80111128_stacked_deck[i] = 0;
                            }
                        }
                    }
                    break;
                case 2:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x447);
                    }
                    if (obj->trans.y < (obj->work[0] + 1) * 2) {
                        obj->trans.y += 1.0f;
                    } else {
                        obj->trans.y = (obj->work[0] + 1) * 2;
                        if (s->unk0A == 0 || s->unk0A == 1 || s->unk0A == 4 || s->unk0A == 5 || s->unk0A == 8 || s->unk0A == 9) {
                            {
                                f32 d = D_8010F2B0_stacked_deck[5].x;
                                if (obj->trans.x < d) {
                                    obj->trans.x += 40.0f;
                                } else {
                                    obj->trans.x = d;
                                }
                            }
                            if (D_8010F2B0_stacked_deck[5].z < obj->trans.z) {
                                obj->trans.z -= 40.0f;
                            } else if (obj->trans.z < D_8010F2B0_stacked_deck[5].z) {
                                obj->trans.z += 40.0f;
                            }
                            tz = D_8010F2B0_stacked_deck[5].z;
                        } else {
                            {
                                f32 d = D_8010F2B0_stacked_deck[6].x;
                                if (d < obj->trans.x) {
                                    obj->trans.x -= 40.0f;
                                } else {
                                    obj->trans.x = d;
                                }
                            }
                            if (D_8010F2B0_stacked_deck[6].z < obj->trans.z) {
                                obj->trans.z -= 40.0f;
                            } else if (obj->trans.z < D_8010F2B0_stacked_deck[6].z) {
                                obj->trans.z += 40.0f;
                            }
                            tz = D_8010F2B0_stacked_deck[6].z;
                        }
                        if (tz - 30.0f < obj->trans.z && obj->trans.z < tz + 30.0f) {
                            obj->trans.z = tz;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0A == 0 || t->unk0A == 1 || t->unk0A == 4 || t->unk0A == 5 || t->unk0A == 8 || t->unk0A == 9) {
                                if (t->unk0C != 2 || o->trans.x != D_8010F2B0_stacked_deck[5].x || o->trans.z != D_8010F2B0_stacked_deck[5].z) {
                                    flag = 1;
                                }
                            } else {
                                if (t->unk0C != 2 || o->trans.x != D_8010F2B0_stacked_deck[6].x || o->trans.z != D_8010F2B0_stacked_deck[6].z) {
                                    flag = 1;
                                }
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 3;
                                D_8011110C_stacked_deck = 0;
                                if (t->unk0A == 0 || t->unk0A == 1 || t->unk0A == 4 || t->unk0A == 5 || t->unk0A == 8 || t->unk0A == 9) {
                                    t->unk0A = 5;
                                } else {
                                    t->unk0A = 6;
                                }
                            }
                        }
                    }
                    break;
                case 3:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x448);
                    }
                    if (s->unk0A == 5) {
                        {
                            f32 d = D_8010F2B0_stacked_deck[6].x;
                            if (obj->trans.x < d) {
                                obj->trans.x += 40.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 3 || o->trans.x != D_8010F2B0_stacked_deck[6].x) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 4;
                            }
                        }
                    }
                    break;
                case 4:
                    if (s->unk0A == 6) {
                        {
                            f32 d = D_8010F2B0_stacked_deck[5].x;
                            if (d < obj->trans.x) {
                                obj->trans.x -= 40.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0A == 6 && (t->unk0C != 4 || o->trans.x != D_8010F2B0_stacked_deck[5].x)) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 7;
                                D_8011110C_stacked_deck = 0;
                            }
                        }
                    }
                    break;
                case 7:
                    r = (u8)(rand8() % 12);
                    if (s->unk0A == 5) {
                        while (TRUE) {
                            if ((r == 0 || r == 1 || r == 4 || r == 5 || r == 8 || r == 9) && D_80111128_stacked_deck[r] == 0) {
                                s->unk0A = r;
                                D_80111128_stacked_deck[r] = 1;
                                s->unk0C = 8;
                                break;
                            }
                            r++;
                            if (r >= 12) {
                                r = 0;
                            }
                        }
                    } else {
                        while (TRUE) {
                            if ((r == 2 || r == 3 || r == 6 || r == 7 || r == 10 || r == 11) && D_80111128_stacked_deck[r] == 0) {
                                s->unk0A = r;
                                D_80111128_stacked_deck[r] = 1;
                                s->unk0C = 8;
                                break;
                            }
                            r++;
                            if (r >= 12) {
                                r = 0;
                            }
                        }
                    }
                    break;
                case 8:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x449);
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].x < obj->trans.x) {
                        obj->trans.x -= 40.0f;
                    } else if (obj->trans.x < D_8010F2B0_stacked_deck[s->unk0A].x) {
                        obj->trans.x += 40.0f;
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].x - 30.0f < obj->trans.x && obj->trans.x < D_8010F2B0_stacked_deck[s->unk0A].x + 30.0f) {
                        obj->trans.x = D_8010F2B0_stacked_deck[s->unk0A].x;
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].z < obj->trans.z) {
                        obj->trans.z -= 40.0f;
                    } else if (obj->trans.z < D_8010F2B0_stacked_deck[s->unk0A].z) {
                        obj->trans.z += 40.0f;
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].z - 30.0f < obj->trans.z && obj->trans.z < D_8010F2B0_stacked_deck[s->unk0A].z + 30.0f) {
                        obj->trans.z = D_8010F2B0_stacked_deck[s->unk0A].z;
                    }
                    if (obj->trans.x == D_8010F2B0_stacked_deck[s->unk0A].x && obj->trans.z == D_8010F2B0_stacked_deck[s->unk0A].z) {
                        if (obj->trans.y > 0.0f) {
                            obj->trans.y -= 5.0f;
                        }
                        if (obj->trans.y < 0.0f) {
                            obj->trans.y = 0.0f;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 8 || o->trans.x != D_8010F2B0_stacked_deck[t->unk0A].x || o->trans.z != D_8010F2B0_stacked_deck[t->unk0A].z || o->trans.y != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 0;
                            }
                            D_80111169_stacked_deck = 3;
                        }
                    }
                    break;
            }
            break;
        case 7:
            if (D_8010F6F0_stacked_deck == 4 && s->unk06 == 1) {
                if (s->unk04 == 0 && obj->work[1] == 3) {
                    s->unk04 = 1;
                    D_8010F6F0_stacked_deck = 3;
                }
            } else if (*(s32 *)&s->unk04 == 0x10001) {
                if (s->unk18 > 0.0f) {
                    s->unk28 -= 0.02;
                } else if (s->unk18 < 0.0f) {
                    s->unk28 += 0.02;
                }
                obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                s->unk1C += 45.0f;
                if (s->unk1C > 900.0f) {
                    s->unk1C = 900.0f;
                }
                if (s->unk18 > 0.0f) {
                    s->unk24 -= 0.05f;
                    s->unk0E -= 3;
                } else if (s->unk18 < 0.0f) {
                    s->unk24 += 0.05f;
                    s->unk0E += 3;
                }
                if (obj->trans.y <= 0.0f) {
                    obj->trans.y = 0.0f;
                    func_8001C258_main(obj->model[1], 4, 4);
                    s->unk28 = 1.0f;
                    switch (obj->work[1]) {
                        case 1:
                            func_80106354_stacked_deck(obj, 3);
                            break;
                        case 2:
                            func_80106354_stacked_deck(obj, 4);
                            break;
                        case 3:
                            func_80106354_stacked_deck(obj, 5);
                            break;
                    }
                    s->unk12++;
                    if (s->unk12 >= 7) {
                        s->unk12 = 0;
                        D_80111169_stacked_deck = 7;
                    }
                }
            }
            break;
        case 8:
        case 9:
        case 11:
        case 12:
        case 14:
        case 15:
        case 16:
        case 17:
            if (s->unk04 == 1) {
                s->unk20 -= 0.02f;
                s->unk24 -= 0.02f;
                s->unk28 -= 0.02f;
                s->unk10 -= 15;
                if (s->unk20 < 0.1f) {
                    s->unk20 = 0.1f;
                    func_8001C258_main(obj->model[0], 4, 4);
                    func_8001C258_main(obj->model[2], 4, 4);
                    s->unk04 = 0;
                    s->unk06 = 0;
                    D_80111128_stacked_deck[s->unk0A] = 0;
                    s->unk0A = 0;
                    s->unk18 = 15.0f;
                    s->unk1C = 0.0f;
                    s->unk0E = 150;
                    s->unk10 = 0;
                    s->unk20 = 1.0f;
                    s->unk24 = 1.0f;
                    s->unk28 = 1.0f;
                }
            }
            break;
    }
    if (s->unk0E < 0) {
        s->unk0E = 0;
    }
    if (s->unk0E > 150) {
        s->unk0E = 150;
    }
    func_8001F9E4_main(obj->model[1], s->unk0E);
    if (s->unk10 < 0) {
        s->unk10 = 0;
    }
    if (s->unk10 > 255) {
        s->unk10 = 255;
    }
    func_8001F9E4_main(obj->model[2], s->unk10);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = func_801059BC_stacked_deck(s->unk1C, 0.0f);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[2], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = s->unk20;
    obj->scale.y = s->unk20;
    obj->scale.z = s->unk20;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    if (s->unk24 < 0.1f) {
        s->unk24 = 0.1f;
    }
    if (s->unk24 > 1.0f) {
        s->unk24 = 1.0f;
    }
    Hu3DModelScaleSet(obj->model[1], s->unk24, obj->scale.y, s->unk28);
    Hu3DModelScaleSet(obj->model[2], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    s->unk2C = 10.0f;
    if (obj->trans.z < -100.0f) {
        s->unk30 = 40.0f;
    } else if (obj->trans.z < 400.0f) {
        s->unk30 = 35.0f;
    } else {
        s->unk30 = 30.0f;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x + s->unk2C, -4.0f, obj->trans.z + s->unk30);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
}

void func_8010C188_stacked_deck(omObjData *obj) {
    StackedDeckSlot *w = &D_8010FA48_stacked_deck[obj->work[0]];

    obj->model[0] = func_8000B108_main(0x4B0008, 0x2A9);
    obj->model[1] = func_8000B108_main(0x4B0009, 0x2A9);
    obj->model[2] = func_8000B108_main(0x4B000B, 0x2A9);
    if (obj->work[0] == 0) {
        D_8010F708_stacked_deck[0] = DataRead(0x4B0002);
        D_8010F708_stacked_deck[1] = DataRead(0x4B0003);
        D_8010F708_stacked_deck[2] = DataRead(0x4B0004);
        D_8010F708_stacked_deck[3] = DataRead(0x4B0005);
        D_8010F708_stacked_deck[4] = DataRead(0x4B0006);
        D_8010F708_stacked_deck[5] = DataRead(0x4B0007);
    }
    D_80111150_stacked_deck[obj->work[0]] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010F708_stacked_deck[0], 0, D_8010F42C_stacked_deck);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    w->unk0E = 150;
    func_8001FA68_main(obj->model[1]);
    func_8001F9E4_main(obj->model[1], w->unk0E);
    w->unk10 = 0;
    func_8001FA68_main(obj->model[2]);
    func_8001F9E4_main(obj->model[2], w->unk10);
    w->unk18 = 15.0f;
    w->unk1C = 0.0f;
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = func_801059BC_stacked_deck(w->unk1C, 0.0f);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[2], obj->rot.x, obj->rot.y, obj->rot.z);
    w->unk20 = 1.0f;
    w->unk24 = 1.0f;
    w->unk28 = 1.0f;
    obj->scale.x = w->unk20;
    obj->scale.y = w->unk20;
    obj->scale.z = w->unk20;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], w->unk24, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[2], obj->scale.x, obj->scale.y, obj->scale.z);
    obj->trans.x = D_8010F2B0_stacked_deck[obj->work[0]].x;
    obj->trans.y = 0.0f;
    obj->trans.z = D_8010F2B0_stacked_deck[obj->work[0]].z;
    w->unk2C = 0.0f;
    w->unk30 = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x + w->unk2C, -4.0f, obj->trans.z + w->unk30);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->func = func_801097D4_stacked_deck;
}

void func_8010C188_stacked_deck(omObjData *obj);

void func_8010C524_stacked_deck(void) {
    s16 i;
    StackedDeckSlot *slot;
    omObjData *obj;

    for (i = 0; i < 12; i++) {
        slot = &D_8010FA48_stacked_deck[i];
        obj = omAddObj(550, 3, 3, -1, func_8010C188_stacked_deck);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_8010C5C8_stacked_deck(omObjData *obj) {
    StackedDeckSlot *w;
    omObjData *player;
    omObjData *o;
    StackedDeckSlot *s;
    s16 i;

    w = &D_80110078_stacked_deck[obj->work[0]];
    for (i = 0; i < 4; i++) {
        s = &D_8010F838_stacked_deck[i];
        player = s->obj;
        if (player->work[1] == 0) {
            break;
        }
    }
    switch (D_8010F6F4_stacked_deck) {
        case 8:
            if (obj->work[0] != 0) {
                break;
            }
            switch (w->unk04) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        s = &D_8010FA48_stacked_deck[i];
                        o = s->obj;
                        if (s->unk04 == 1) {
                            w->unk04 = 1;
                            obj->trans.x = o->trans.x;
                            obj->trans.y = 0.0f;
                            obj->trans.z = o->trans.z;
                            w->unk1C = 0.0f;
                            break;
                        }
                    }
                    break;
                case 1:
                    w->unk1C += 30.0f;
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    if (D_80111170_stacked_deck == 0) {
                        D_80111170_stacked_deck = 1;
                        HuAudFXPlay(0x446);
                    }
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    w->unk18 = 20.0f;
                    w->unk28 = 1.0f;
                    w->unk04 = 2;
                    HuAudFXPlay(0x44C);
                    if (!(GwPlayer[player->work[0]].stat & 1)) {
                        omVibrate(player->work[0], 2, 3, 10);
                    }
                    break;
                case 2:
                    if (w->unk18 > 0.0f) {
                        w->unk28 -= 0.03;
                    } else if (w->unk18 < 0.0f) {
                        w->unk28 += 0.03;
                    }
                    w->unk1C += 30.0f;
                    obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &w->unk18, 1.0f);
                    if (obj->trans.y < 0.0f) {
                        obj->trans.y = 0.0f;
                        w->unk28 = 1.0f;
                        w->unk04 = 3;
                    }
                    break;
                case 3:
                    w->unk04 = 4;
                    break;
                case 4:
                    func_8010629C_stacked_deck(obj, 1, 0, 5, 2, &w->unk06);
                    if (obj->trans.z < 150.0f) {
                        obj->trans.z += 25.0f;
                        w->unk1C = 0.0f;
                    } else {
                        if (w->unk0A == 0) {
                            w->unk0A = !(obj->trans.x <= player->trans.x) ? 2 : 1;
                        }
                        if (w->unk0A == 1) {
                            obj->trans.x -= 25.0f;
                            w->unk1C = 270.0f;
                        } else if (w->unk0A == 2) {
                            obj->trans.x += 25.0f;
                            w->unk1C = 90.0f;
                        }
                    }
                    if (obj->trans.x < -1000.0f || obj->trans.x > 1000.0f) {
                        w->unk0A = 0;
                        func_8001C258_main(obj->model[0], 4, 4);
                        func_8001C258_main(obj->model[1], 4, 4);
                        w->unk04 = 5;
                    }
                    break;
                case 5:
                    break;
            }
            break;
        case 9:
            if (obj->work[0] != 1) {
                break;
            }
            switch (w->unk04) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        s = &D_8010FA48_stacked_deck[i];
                        o = s->obj;
                        if (s->unk04 == 1) {
                            w->unk04 = 1;
                            obj->trans.x = o->trans.x;
                            obj->trans.y = 0.0f;
                            obj->trans.z = o->trans.z;
                            w->unk1C = 0.0f;
                            w->unk2C = 0.1f;
                            w->unk0C = 0;
                            break;
                        }
                    }
                    break;
                case 1:
                    w->unk1C += 30.0f;
                    w->unk2C += 0.05f;
                    if (w->unk2C >= 1.7f) {
                        w->unk2C = 1.7f;
                    }
                    w->unk0C += 10;
                    if (w->unk0C >= 0x100) {
                        w->unk0C = 0xFF;
                    }
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    if (D_80111170_stacked_deck == 0) {
                        D_80111170_stacked_deck = 1;
                        HuAudFXPlay(0x446);
                    }
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    w->unk18 = 20.0f;
                    w->unk28 = w->unk2C;
                    w->unk04 = 2;
                    HuAudFXPlay(0x44D);
                    w->unk0E = 0;
                    if (!(GwPlayer[player->work[0]].stat & 1)) {
                        omVibrate(player->work[0], 10, 0, 10);
                    }
                    break;
                case 2:
                    w->unk28 = w->unk2C;
                    w->unk1C += 30.0f;
                    w->unk2C += 0.05f;
                    if (w->unk2C >= 1.7f) {
                        w->unk2C = 1.7f;
                    }
                    w->unk0C += 10;
                    if (w->unk0C >= 0x100) {
                        w->unk0C = 0xFF;
                    }
                    obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &w->unk18, 1.0f);
                    if (obj->trans.y < 0.0f) {
                        obj->trans.y = 0.0f;
                        w->unk28 = w->unk2C;
                        w->unk04 = 3;
                    }
                    goto sfx;
                case 3:
                    if (w->unk08 < 15) {
                        w->unk0C -= 15;
                    } else {
                        w->unk0C += 15;
                    }
                    if (w->unk0C >= 0x100) {
                        w->unk0C = 0xFF;
                    } else if (w->unk0C < 0) {
                        w->unk0C = 0;
                    }
                    w->unk08++;
                    if (w->unk08 >= 31) {
                        w->unk04 = 4;
                        w->unk08 = 0;
                        w->unk0C = 0xFF;
                    }
                    goto sfx;
                case 4:
                    if (player->trans.z < 1500.0f) {
                        w->unk1C = atan2df(player->trans.x - obj->trans.x, player->trans.z - obj->trans.z);
                        func_801063F4_stacked_deck(player->trans.x, player->trans.z, obj->trans.x, obj->trans.z, &w->unk20, &w->unk24, 15.0f);
                    } else {
                        w->unk1C = atan2df(player->trans.x - obj->trans.x, 2500.0f - obj->trans.z);
                        func_801063F4_stacked_deck(player->trans.x, 2500.0f, obj->trans.x, obj->trans.z, &w->unk20, &w->unk24, 17.0f);
                    }
                    obj->trans.x += w->unk20;
                    obj->trans.z += w->unk24;
                    if (obj->trans.x < -2000.0f || obj->trans.x > 2000.0f || obj->trans.z > 2000.0f) {
                        func_8001C258_main(obj->model[0], 4, 4);
                        func_8001C258_main(obj->model[1], 4, 4);
                        w->unk04 = 5;
                        w->unk20 = 0.0f;
                        w->unk24 = 0.0f;
                        w->unk2C = 1.7f;
                        w->unk0C = 0;
                    }
                sfx:
                    w->unk0E++;
                    if (w->unk0E >= 45) {
                        w->unk0E = 0;
                        HuAudFXPlay(0x44D);
                    }
                    break;
                case 5:
                    break;
            }
            obj->scale.x = obj->scale.y = obj->scale.z = w->unk2C;
            func_8001F9E4_main(obj->model[0], w->unk0C);
            func_8001F9E4_main(obj->model[1], w->unk0C);
            break;
        case 11:
        case 14:
        case 15:
        case 16:
        case 17:
            if (obj->work[0] != 2) {
                break;
            }
            switch (w->unk04) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        s = &D_8010FA48_stacked_deck[i];
                        o = s->obj;
                        if (s->unk04 == 1) {
                            w->unk04 = 1;
                            obj->trans.x = o->trans.x;
                            obj->trans.y = 0.0f;
                            obj->trans.z = o->trans.z;
                            w->unk1C = 0.0f;
                            break;
                        }
                    }
                    break;
                case 1:
                    w->unk1C += 30.0f;
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    if (D_80111170_stacked_deck == 0) {
                        D_80111170_stacked_deck = 1;
                        HuAudFXPlay(0x446);
                    }
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    w->unk18 = 20.0f;
                    w->unk28 = 1.0f;
                    w->unk04 = 2;
                    HuAudFXPlay(0x44B);
                    break;
                case 2:
                    if (w->unk18 > 0.0f) {
                        w->unk28 -= 0.03;
                    } else if (w->unk18 < 0.0f) {
                        w->unk28 += 0.03;
                    }
                    w->unk1C += 30.0f;
                    obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &w->unk18, 1.0f);
                    if (obj->trans.y < 0.0f) {
                        obj->trans.y = 0.0f;
                        w->unk28 = 1.0f;
                        w->unk04 = 3;
                    }
                    break;
                case 3:
                    func_8001C92C_main(obj->model[0], 2.0f);
                    w->unk04 = 4;
                    break;
                case 4:
                    func_8010629C_stacked_deck(obj, 1, 0, 5, 2, &w->unk06);
                    w->unk1C = atan2df(player->trans.x - obj->trans.x, player->trans.z - obj->trans.z);
                    func_801063F4_stacked_deck(player->trans.x, player->trans.z, obj->trans.x, obj->trans.z, &w->unk20, &w->unk24, 30.0f);
                    obj->trans.x += w->unk20;
                    obj->trans.z += w->unk24;
                    if (obj->trans.x < player->trans.x + 120.0f && player->trans.x - 120.0f < obj->trans.x && obj->trans.z < player->trans.z + 120.0f && player->trans.z - 120.0f < obj->trans.z) {
                        w->unk04 = 5;
                    }
                    break;
                case 5:
                    if (w->unk0A == 0) {
                        w->unk0A = !(obj->trans.x <= 0.0f) ? 2 : 1;
                    }
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    w->unk08++;
                    if (w->unk08 >= 16) {
                        w->unk04 = 6;
                        w->unk08 = 0;
                    }
                    break;
                case 6:
                    func_8010629C_stacked_deck(obj, 1, 0, 5, 2, &w->unk06);
                    if (obj->trans.z < 150.0f) {
                        obj->trans.z += 30.0f;
                        w->unk1C = 0.0f;
                    } else if (w->unk0A == 1) {
                        obj->trans.x -= 25.0f;
                        w->unk1C = 270.0f;
                    } else if (w->unk0A == 2) {
                        obj->trans.x += 25.0f;
                        w->unk1C = 90.0f;
                    }
                    if (obj->trans.x < -1000.0f || obj->trans.x > 1000.0f) {
                        w->unk0A = 0;
                        func_8001C258_main(obj->model[0], 4, 4);
                        func_8001C258_main(obj->model[1], 4, 4);
                        func_8001C92C_main(obj->model[0], 1.0f);
                        w->unk20 = 0.0f;
                        w->unk24 = 0.0f;
                        w->unk04 = 7;
                    }
                    break;
                case 7:
                    break;
            }
            break;
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.5f, obj->trans.z);
    if (w->unk1C > 720.0f) {
        w->unk1C = 720.0f;
    }
    obj->rot.y = func_801059BC_stacked_deck(w->unk1C, 0.0f);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], w->unk28, obj->scale.y, w->unk28);
}

void func_8010D58C_stacked_deck(omObjData *obj) {
    StackedDeckSlot *w = &D_80110078_stacked_deck[obj->work[0]];

    switch (obj->work[0]) {
        case 0:
            obj->model[0] = func_8000B108_main(0xA0000, 0x2B9);
            func_8000B460_main(obj, 0, 0xA0001);
            func_8000B460_main(obj, 1, 0xA0006);
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C814_main(obj->model[0], 2, 2);
            func_8001C6A8_main(obj->model[0], 0.0f);
            obj->trans.x = 0.0f;
            obj->trans.y = 0.0f;
            obj->trans.z = 0.0f;
            obj->scale.x = 1.0f;
            obj->scale.y = 1.0f;
            obj->scale.z = 1.0f;
            obj->rot.x = 0.0f;
            obj->rot.y = 0.0f;
            obj->rot.z = 0.0f;
            break;
        case 1:
            obj->model[0] = func_8000B108_main(0xA00C4, 0x2A9);
            func_8000B460_main(obj, 0, 0xA00C7);
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C814_main(obj->model[0], 2, 2);
            func_8001C6A8_main(obj->model[0], 0.0f);
            obj->trans.x = 0.0f;
            obj->trans.y = 50.0f;
            obj->trans.z = 0.0f;
            obj->scale.x = 1.7f;
            obj->scale.y = 1.7f;
            obj->scale.z = 1.7f;
            obj->rot.x = 0.0f;
            obj->rot.y = 0.0f;
            obj->rot.z = 0.0f;
            w->unk0C = 0;
            func_8001FA68_main(obj->model[0]);
            func_8001F9E4_main(obj->model[0], w->unk0C);
            break;
        case 2:
            obj->model[0] = func_8000B108_main(0xA00EE, 0x2B9);
            func_8000B460_main(obj, 0, 0xA00EF);
            func_8000B460_main(obj, 1, 0xA0103);
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C814_main(obj->model[0], 2, 2);
            func_8001C6A8_main(obj->model[0], 0.0f);
            obj->trans.x = 0.0f;
            obj->trans.y = 0.0f;
            obj->trans.z = 0.0f;
            obj->scale.x = 1.0f;
            obj->scale.y = 1.0f;
            obj->scale.z = 1.0f;
            obj->rot.x = 0.0f;
            obj->rot.y = 0.0f;
            obj->rot.z = 0.0f;
            break;
    }
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    if (obj->work[0] == 1) {
        func_8001FA68_main(obj->model[1]);
        func_8001F9E4_main(obj->model[1], w->unk0C);
    } else {
        func_8001C448_main(obj->model[1]);
        func_8001C514_main(obj->model[1]);
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.5f, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    w->unk28 = 1.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], w->unk28, obj->scale.y, w->unk28);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->func = func_8010C5C8_stacked_deck;
}

void func_8010D58C_stacked_deck(omObjData *obj);

void func_8010D8E8_stacked_deck(void) {
    s16 i;
    StackedDeckSlot *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_80110078_stacked_deck[i];
        obj = omAddObj(570, 5, 5, -1, func_8010D58C_stacked_deck);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

typedef struct StackedDeckObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char unk06[0x7E];
} StackedDeckObjSlot84; // sizeof 0x84
void func_80014714_main(s16, u16);
typedef struct StackedDeckShine {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 sprite;
    /* 0x06 */ char unk06[0x12];
    /* 0x18 */ f32 frame;
} StackedDeckShine;
extern StackedDeckShine D_80110204_stacked_deck;
u16 func_8001476C_main(s16);

void func_8010D98C_stacked_deck(omObjData *obj) {
    StackedDeckShine *shine = &D_80110204_stacked_deck;
    StackedDeckObjSlot84 *slot;
    omObjData *card;
    s16 i;

    switch (D_80111170_stacked_deck) {
        case 0:
            break;
        case 1:
            for (i = 0; i < 12; i++) {
                slot = &D_8010FA48_stacked_deck[i];
                card = slot->obj;
                if (slot->unk4 == 1) {
                    break;
                }
            }
            obj->trans.x = card->trans.x;
            obj->trans.y = -50.0f;
            obj->trans.z = card->trans.z + 150.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            D_80111170_stacked_deck = 2;
            break;
        case 2:
            shine->frame += 0.7f;
            func_80014714_main(shine->sprite, (s32)shine->frame);
            if (func_8001476C_main(shine->sprite) >= 14) {
                D_80111170_stacked_deck = 0;
                shine->frame = 0.0f;
            }
            break;
    }
}

typedef struct StackedSpr24 {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[0x22];
} StackedSpr24;
extern StackedSpr24 *D_800CBB60_main;
void func_800146DC_main(s16, s32, s32);
void func_80014794_main(s16, s32);
void func_800147FC_main(s16, s32, s32, s32);
extern s16 D_80110208_stacked_deck;

void func_8010DAE4_stacked_deck(omObjData *obj) {
    void *data;
    s32 spr;

    data = DataRead(0xB);
    spr = HmfSprModelCreate(data, 0x2A0, 8);
    DataClose(data);
    obj->model[0] = D_800CBB60_main[(u16)spr].model;
    D_80110208_stacked_deck = spr;
    func_800146DC_main(spr, 1, 1);
    func_800147FC_main(D_80110208_stacked_deck, 200, 200, 200);
    func_80014794_main(D_80110208_stacked_deck, 0xFF);
    func_80014714_main(D_80110208_stacked_deck, 0xE);
    obj->scale.x = obj->scale.y = obj->scale.z = 10.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    obj->func = func_8010D98C_stacked_deck;
}

void func_8010DBF4_stacked_deck(void) {
    omAddObj(580, 1, 0, -1, func_8010DAE4_stacked_deck)->work[0] = 0;
}

typedef struct StackedDeckAnim {
    /* 0x00 */ char unk00[6];
    /* 0x06 */ s16 count;
} StackedDeckAnim;
extern StackedDeckAnim D_80110288_stacked_deck;

void func_8010DC2C_stacked_deck(omObjData *obj) {
    StackedDeckAnim *anim = &D_80110288_stacked_deck;
    omObjData *target;
    s16 i;

    for (i = 0; i < 4; i++) {
        target = (&D_8010F838_stacked_deck[i])->obj;
        if (target->work[1] == 0) {
            break;
        }
    }
    switch (D_80111120_stacked_deck) {
        case 0:
            break;
        case 1:
            obj->trans.x = target->trans.x;
            obj->trans.y = 60.0f;
            obj->trans.z = target->trans.z + 60.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            D_80111120_stacked_deck = 2;
            if (!(GwPlayer[target->work[0]].stat & 1)) {
                omVibrate(target->work[0], 20, 0, 20);
            }
            break;
        case 2:
            if (anim->count < 5) {
                func_8001C258_main(obj->model[0], 4, 0);
                anim->count++;
            } else {
                D_80111120_stacked_deck = 0;
                anim->count = 0;
                func_8001C258_main(obj->model[0], 4, 4);
            }
            break;
    }
}

extern s16 D_8011028C_stacked_deck;
void func_8010DC2C_stacked_deck(omObjData *);

void func_8010DDAC_stacked_deck(omObjData *obj) {
    void *data;
    s32 spr;

    data = DataRead(0x4B0001);
    spr = HmfSprModelCreate(data, 0x2A0, 8);
    DataClose(data);
    obj->model[0] = D_800CBB60_main[(u16)spr].model;
    D_8011028C_stacked_deck = spr;
    func_800146DC_main(spr, 2, 0);
    func_80014714_main(D_8011028C_stacked_deck, 0);
    func_8001C92C_main(obj->model[0], 3.0f);
    obj->scale.x = obj->scale.y = obj->scale.z = 5.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->func = func_8010DC2C_stacked_deck;
}

void func_8010DEBC_stacked_deck(void) {
    omAddObj(590, 1, 0, -1, func_8010DDAC_stacked_deck)->work[0] = 0;
}

extern CoconutConkWork D_8011030C_stacked_deck[];
extern f32 D_8010F328_stacked_deck[];

void func_8010DEF4_stacked_deck(omObjData *obj) {
    CoconutConkWork *w = &D_8011030C_stacked_deck[obj->work[0]];
    CoconutConkWork *other;
    f32 speed;
    s16 moving;
    s16 i;

    switch (D_8010F6F4_stacked_deck) {
        case 8:
            speed = 2.0f;
            break;
        case 9:
            speed = 4.0f;
            break;
        default:
            speed = 1.0f;
            break;
    }
    switch (D_8010F6F4_stacked_deck) {
        case 2:
            w->unk_18 = w->unk_18 - D_8010F328_stacked_deck[obj->work[0]] * 5.0f;
            if (w->unk_18 < 0.0f) {
                w->unk_18 = func_801059BC_stacked_deck(w->unk_18, 0.0f);
            }
            w->unk_04 = 0;
            break;
        case 3:
            w->unk_18 = D_8010F328_stacked_deck[obj->work[0]] * 5.0f + w->unk_18;
            if (w->unk_18 > 360.0f) {
                w->unk_18 = func_801059BC_stacked_deck(w->unk_18, 0.0f);
            }
            w->unk_04 = 0;
            break;
        case 11:
            if (obj->work[0] == 0 || obj->work[0] == 2) {
                w->unk_18 = D_8010F328_stacked_deck[obj->work[0]] * 5.0f + w->unk_18;
            } else {
                w->unk_18 = w->unk_18 - D_8010F328_stacked_deck[obj->work[0]] * 5.0f;
            }
            if (w->unk_18 > 360.0f) {
                w->unk_18 = func_801059BC_stacked_deck(w->unk_18, 0.0f);
            }
            if (w->unk_18 < 0.0f) {
                w->unk_18 = func_801059BC_stacked_deck(w->unk_18, 0.0f);
            }
            w->unk_04 = 0;
            break;
        default:
            switch (w->unk_04) {
                case 0:
                    if (w->unk_18 > -40.0f) {
                        w->unk_18 = w->unk_18 - speed * D_8010F328_stacked_deck[obj->work[0]];
                    } else {
                        w->unk_18 = -40.0f;
                    }
                    moving = 0;
                    for (i = 0; i < 3; i++) {
                        other = &D_8011030C_stacked_deck[i];
                        if (other->unk_18 != -40.0f) {
                            moving = 1;
                        }
                    }
                    if (moving == 0) {
                        for (i = 0; i < 3; i++) {
                            other = &D_8011030C_stacked_deck[i];
                            other->unk_04 = 1;
                        }
                    }
                    break;
                case 1:
                    if (w->unk_18 < 40.0f) {
                        w->unk_18 = speed * D_8010F328_stacked_deck[obj->work[0]] + w->unk_18;
                    } else {
                        w->unk_18 = 40.0f;
                    }
                    moving = 0;
                    for (i = 0; i < 3; i++) {
                        other = &D_8011030C_stacked_deck[i];
                        if (other->unk_18 != 40.0f) {
                            moving = 1;
                        }
                    }
                    if (moving == 0) {
                        for (i = 0; i < 3; i++) {
                            other = &D_8011030C_stacked_deck[i];
                            other->unk_04 = 0;
                        }
                    }
                    break;
            }
            break;
    }
    obj->rot.z = func_801059BC_stacked_deck(w->unk_18, 0.0f);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
}

extern Vec2f D_8010F310_stacked_deck[];
extern s32 D_801110FC_stacked_deck;
extern CoconutConkWork D_8011030C_stacked_deck[];
void func_8010DEF4_stacked_deck(omObjData *);

void func_8010E368_stacked_deck(omObjData *obj) {
    CoconutConkWork *slot = &D_8011030C_stacked_deck[obj->work[0]];

    if (obj->work[0] == 0) {
        obj->model[0] = func_8000B108_main(0x4B000A, 0x2B9);
        D_801110FC_stacked_deck = obj->model[0];
    } else {
        obj->model[0] = Hu3DModelLink(D_801110FC_stacked_deck);
    }
    obj->trans.x = D_8010F310_stacked_deck[obj->work[0]].x * 5.0f;
    obj->trans.y = D_8010F310_stacked_deck[obj->work[0]].y * 5.0f;
    obj->trans.z = -875.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = 1.0f;
    obj->scale.y = 1.0f;
    obj->scale.z = 1.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    slot->unk_18 = 0;
    func_8001C258_main(obj->model[0], 4, 0);
    obj->func = func_8010DEF4_stacked_deck;
}

extern CoconutConkWork D_8011030C_stacked_deck[];
void func_8010E368_stacked_deck(omObjData *obj);

void func_8010E4EC_stacked_deck(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8011030C_stacked_deck[i];
        obj = omAddObj(600, 1, 1, -1, func_8010E368_stacked_deck);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

extern s32 D_8010F35C_stacked_deck;

void func_8010E590_stacked_deck(void) {
    u32 i;

    if (D_8010F35C_stacked_deck == 0) {
        D_8010F35C_stacked_deck = 1;
        for (i = 0; i < 1; i++) {
            CZoomM[i] = 2522.7217f;
            CRotM[i].x = 332.3684f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = -200.0f;
            CenterM[i].z = 75.0f;
        }
    }
}

extern void *D_8010F708_stacked_deck[];
extern s16 D_80111150_stacked_deck[];

void func_8010E650_stacked_deck(omObjData *obj) {
    s16 i;

    for (i = 0; i < 6; i++) {
        DataClose(D_8010F708_stacked_deck[i]);
    }
    for (i = 0; i < 12; i++) {
        func_80033354_main(D_80111150_stacked_deck[i]);
    }
    osViBlack(0);
    omOvlReturnEx(1);
}

void func_8010E6FC_stacked_deck(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010E650_stacked_deck;
    }
}

void func_8010E734_stacked_deck(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010E6FC_stacked_deck;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010E78C_stacked_deck(omObjData *obj) {
    StackedDeckSlot *slots[4];
    omObjData *players[4];
    s16 i;

    for (i = 0; i < 4; i++) {
        slots[i] = &D_8010F838_stacked_deck[i];
        players[i] = slots[i]->obj;
    }
    switch (D_8010F6F4_stacked_deck) {
        case 0:
            func_80106290_stacked_deck(1);
            D_8010F720_stacked_deck = 0;
            break;
        case 1:
            if (D_80111169_stacked_deck == 1) {
                if (!(rand8() & 1)) {
                    func_80106290_stacked_deck(2);
                } else {
                    func_80106290_stacked_deck(3);
                }
            }
            break;
        case 2:
            if (D_80111169_stacked_deck == 2) {
                if (D_8011116C_stacked_deck == 0) {
                    func_80106290_stacked_deck(4);
                } else {
                    func_80106290_stacked_deck(0xD);
                }
                if (++D_8011116C_stacked_deck > 4) {
                    D_8011116C_stacked_deck = 4;
                }
            }
            break;
        case 3:
            if (D_80111169_stacked_deck == 3) {
                if (D_8011116C_stacked_deck == 0) {
                    func_80106290_stacked_deck(4);
                } else {
                    func_80106290_stacked_deck(0xD);
                }
                if (++D_8011116C_stacked_deck > 4) {
                    D_8011116C_stacked_deck = 4;
                }
            }
            break;
        case 4:
            if (D_80111169_stacked_deck == 4) {
                func_80106290_stacked_deck(5);
                D_8010F720_stacked_deck = 0;
            }
            break;
        case 5:
            if (D_8010F720_stacked_deck == 0) {
                GMesCreate(7);
                D_8010F720_stacked_deck++;
            } else if (D_8010F720_stacked_deck > 42) {
                HuAudSeqPlay(0x35);
            } else {
                D_8010F720_stacked_deck++;
            }
            if (GMesStatGet() == 0) {
                func_80106290_stacked_deck(6);
                GMesCreate(0x1A, 0xA, 0xA0, 0x1C);
                D_8010F720_stacked_deck = 301;
            }
            break;
        case 13:
            if (D_80111169_stacked_deck == 0xD) {
                func_80106290_stacked_deck(6);
                GMesCreate(0x1A, 0xA, 0xA0, 0x1C);
                D_8010F720_stacked_deck = 301;
            }
            break;
        case 6:
            if (D_8010F720_stacked_deck > 0) {
                D_8010F720_stacked_deck--;
                func_8003F578_main((D_8010F720_stacked_deck + 29) / 30);
            } else if (D_80111169_stacked_deck != 6 && D_80111168_stacked_deck == 0) {
                D_8010F6F0_stacked_deck = 4;
                func_8003F5C0_main();
                D_8010F720_stacked_deck = 0;
                func_80106290_stacked_deck(7);
            }
            if (D_80111169_stacked_deck == 6) {
                func_8003F5C0_main();
                D_8010F720_stacked_deck = 0;
                func_80106290_stacked_deck(7);
            }
            break;
        case 7:
            if (D_80111169_stacked_deck == 7) {
                D_8010F720_stacked_deck = 0;
                switch (D_8010F6F0_stacked_deck) {
                    case 1:
                        func_80106290_stacked_deck(8);
                        break;
                    case 2:
                        func_80106290_stacked_deck(9);
                        break;
                    case 3:
                        if (D_8011116E_stacked_deck == 1) {
                            func_80106290_stacked_deck(0xE);
                        } else {
                            func_80106290_stacked_deck(0xB);
                        }
                        break;
                }
            }
            break;
        case 8:
            if (D_80111169_stacked_deck == 8) {
                D_8011116A_stacked_deck--;
                func_80106290_stacked_deck(0xD);
            }
            break;
        case 9:
            if (D_80111169_stacked_deck == 9) {
                D_80111100_stacked_deck--;
                func_80106290_stacked_deck(0xA);
            }
            break;
        case 10:
            if (D_80111169_stacked_deck == 0xA) {
                func_80106290_stacked_deck(0xD);
            }
            break;
        case 11:
            if (D_80111169_stacked_deck == 0xB) {
                D_801110FA_stacked_deck--;
                func_80106290_stacked_deck(0xD);
            }
            break;
        case 14:
            if (D_8011110A_stacked_deck == 1) {
                GMesCreate(0x12);
                HuAudSeqFadeOut(0x78);
                func_80106290_stacked_deck(0xF);
                D_8010F720_stacked_deck = -15;
            }
            break;
        case 15:
            if (GMesStatGet() == 0) {
                if (D_8010F720_stacked_deck >= 0) {
                    func_80106290_stacked_deck(0x10);
                    D_8010F720_stacked_deck = 98;
                } else {
                    D_8010F720_stacked_deck++;
                }
            }
            break;
        case 16:
            if (D_8010F720_stacked_deck == 98) {
                HuAudSeqPlay(0x65);
            }
            if (D_8010F720_stacked_deck > 0) {
                D_8010F720_stacked_deck--;
            } else {
                func_80106290_stacked_deck(0x11);
                D_8010F720_stacked_deck = 0;
                for (i = 0; i < 4; i++) {
                    GwPlayer[players[i]->work[0]].bonusCoin = slots[i]->unk12;
                }
            }
            break;
        case 17:
            if (D_8010F720_stacked_deck == 0) {
                WipeCreateOut(0, 0x14);
                obj->func = func_8010E6FC_stacked_deck;
                D_8010F720_stacked_deck++;
            }
            break;
    }
}

void func_8010ED44_stacked_deck(omObjData *obj) {
    s16 i;
    s16 j;

    func_800E6F0C_minigame(2);
    D_8010F720_stacked_deck = 0;
    D_8010F6F4_stacked_deck = 0;
    D_80111169_stacked_deck = 0;
    D_8011116C_stacked_deck = 0;
    D_8011116A_stacked_deck = 0;
    D_80111100_stacked_deck = 0;
    D_801110FA_stacked_deck = 0;
    D_80111170_stacked_deck = 0;
    D_80111120_stacked_deck = 0;
    D_8010F6F0_stacked_deck = 0;
    D_8011116E_stacked_deck = 3;
    for (i = 0; i < 4; i++) {
        D_80111142_stacked_deck[i] = 0;
    }
    D_80111168_stacked_deck = 0;
    for (i = 0; i < 12; i++) {
        D_80111128_stacked_deck[i] = 0;
    }
    D_8011114E_stacked_deck = 0;
    D_801110F8_stacked_deck = 0;
    D_8011114C_stacked_deck = 0;
    for (i = 0; i < 4; i++) {
        D_8010F6F5_stacked_deck[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            D_80111110_stacked_deck[i][j] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        D_8010F6FA_stacked_deck[i] = 0;
        D_80111102_stacked_deck[i] = 0;
    }
    D_8011114A_stacked_deck = 0;
    D_8011110C_stacked_deck = 0;
    D_8010F6F2_stacked_deck = 0;
    D_80111140_stacked_deck = 0;
    D_8011110A_stacked_deck = 0;
    func_80106654_stacked_deck();
    func_80106738_stacked_deck();
    func_8010969C_stacked_deck();
    func_8010C524_stacked_deck();
    func_8010D8E8_stacked_deck();
    func_8010DBF4_stacked_deck();
    func_8010DEBC_stacked_deck();
    func_8010E4EC_stacked_deck();
    func_8010E590_stacked_deck();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010E78C_stacked_deck;
}

void func_8010EFBC_stacked_deck(void) {
}

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_8010F360_stacked_deck[];
void func_8010EFC4_stacked_deck(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010F360_stacked_deck[i].scissor[0], D_8010F360_stacked_deck[i].scissor[1], D_8010F360_stacked_deck[i].scissor[2], D_8010F360_stacked_deck[i].scissor[3]);
        ViewportSet(i, D_8010F360_stacked_deck[i].viewport[0], D_8010F360_stacked_deck[i].viewport[1], D_8010F360_stacked_deck[i].viewport[2], D_8010F360_stacked_deck[i].viewport[3], D_8010F360_stacked_deck[i].viewport[4], D_8010F360_stacked_deck[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010F360_stacked_deck[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010F134_stacked_deck(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x32, 0);
    func_8004A208_main();
    func_8010EFC4_stacked_deck();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_8010F6E8_stacked_deck, 0);
    func_80045010_main(&D_8010F6E8_stacked_deck, 1);
    omAddObj(0x3E8, 0, 0, -1, func_8010ED44_stacked_deck);
    omAddObj(0x3E8, 0, 0, -1, func_8010E734_stacked_deck);
    func_80105A74_stacked_deck();
    func_800E5EA0_minigame(&D_8010F334_stacked_deck);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", D_8010F6E8_stacked_deck);

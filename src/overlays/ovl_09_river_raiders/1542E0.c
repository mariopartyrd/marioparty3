#include "common.h"

extern u8 D_80110D90_river_raiders;

void func_8010D268_river_raiders(void);

void func_80106AF8_river_raiders(s32);

void func_80108F40_river_raiders(s32);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010CA4C_river_raiders(omObjData *obj);

extern omObjData *D_8010EE90_river_raiders;
void func_80106300_river_raiders(omObjData *);

void func_801060BC_river_raiders(omObjData *);
typedef struct RiverRaidersObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x80];
} RiverRaidersObjSlot84; // sizeof 0x84
extern RiverRaidersObjSlot84 D_8010D9F0_river_raiders[];

void func_801069A4_river_raiders(omObjData *);
extern RiverRaidersObjSlot84 D_8010DB7C_river_raiders[];

void func_80106448_river_raiders(omObjData *);

typedef struct RiverSlotFull84 {
    omObjData *obj;
    s16 unk4[10];
    s32 unk18[10];
    s16 unk40;
    s16 unk42;
    Vec unk44;
    Vec unk50;
    Vec unk5C;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    Vec unk78;
} RiverSlotFull84;

void func_80105FA0_river_raiders(omObjData *);
extern s32 D_8010D3B8_river_raiders[];
extern f32 D_8010D3C4_river_raiders[];

void func_800335BC_main(char *, void *);
void func_80106244_river_raiders(omObjData *);
extern s32 D_8010EEA8_river_raiders;
extern u8 D_80110D88_river_raiders[];

extern omObjData *D_8010DE94_river_raiders;
void func_80108188_river_raiders(omObjData *);

extern s16 D_800EC1B8_minigame;
extern u16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
void func_8010CF00_river_raiders(omObjData *obj);
void func_8010D0F8_river_raiders(void);
extern const s16 D_8010D9BC_river_raiders[];

typedef struct RiverRaidersState {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 steer;
    /* 0x06 */ s16 timer;
} RiverRaidersState;

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010D8C8_river_raiders[];

s16 func_8000D658_main(s32, s32);
void func_8010CADC_river_raiders(omObjData *);
void func_8010C980_river_raiders(void);
void func_801061A0_river_raiders(void);
void func_801063FC_river_raiders(void);
void func_80108574_river_raiders(void);
void func_8010ABA0_river_raiders(void);
void func_8010C890_river_raiders(void);
void func_80106A54_river_raiders(void);
void func_80105EAC_river_raiders(void);
extern s16 D_80110DE2_river_raiders;
extern u8 D_80110D84_river_raiders;
extern u8 D_80110DBD_river_raiders;
extern f32 D_80110DC8_river_raiders[3][2];
extern f32 D_8010D9D0_river_raiders[];
extern s16 D_80110DBE_river_raiders;
extern s16 D_8010D9E4_river_raiders;
extern s16 D_80110DE0_river_raiders;
extern s16 D_80110D86_river_raiders;
extern s8 D_8010D9E6_river_raiders;
extern s8 D_80110D80_river_raiders;
extern s8 D_80110D81_river_raiders;
extern s16 D_80110D82_river_raiders;
extern s8 D_80110D91_river_raiders;
extern s16 D_80110DB6_river_raiders;
extern s16 D_80110DB8_river_raiders;
extern s8 D_80110DBA_river_raiders[];
extern s8 D_80110DC0_river_raiders;

void func_801059A0_river_raiders(void) {
    func_8010D268_river_raiders();
}

f32 func_801059BC_river_raiders(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

void func_80105A3C_river_raiders(void) {
    RiverSlotFull84 *p;
    u32 i;

    for (i = 0, p = (RiverSlotFull84 *)D_8010D9F0_river_raiders; i < 100; i++, p++) {
        p->obj = NULL;
        p->unk4[0] = 0;
        p->unk4[1] = 0;
        p->unk4[2] = 0;
        p->unk4[3] = 0;
        p->unk4[4] = 0;
        p->unk4[5] = 0;
        p->unk4[6] = 0;
        p->unk4[7] = 0;
        p->unk4[8] = 0;
        p->unk4[9] = 0;
        p->unk18[0] = 0;
        p->unk18[1] = 0;
        p->unk18[2] = 0;
        p->unk18[3] = 0;
        p->unk18[4] = 0;
        p->unk18[5] = 0;
        p->unk18[6] = 0;
        p->unk18[7] = 0;
        p->unk18[8] = 0;
        p->unk18[9] = 0;
        p->unk40 = -1;
        p->unk42 = -1;
        p->unk44.x = p->unk44.y = p->unk44.z = 0.0f;
        p->unk50.x = p->unk50.y = p->unk50.z = 0.0f;
        p->unk5C.x = p->unk5C.y = p->unk5C.z = 0.0f;
        p->unk68 = 0.0f;
        p->unk6C = 0.0f;
        p->unk70 = 0.0f;
        p->unk74 = 0.0f;
        p->unk78.x = p->unk78.y = p->unk78.z = 0.0f;
    }
}

void func_80105B04_river_raiders(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105B7C_river_raiders(u8 arg0) {
    D_80110D90_river_raiders = arg0;
}

f32 func_80105B88_river_raiders(f32 arg0, f32 *arg1, f32 arg2) {
    f32 temp_f0;

    temp_f0 = *arg1;
    *arg1 = temp_f0 - arg2;
    return arg0 + temp_f0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80105BA4_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80105D1C_river_raiders);

void func_80105D1C_river_raiders(omObjData *);

void func_80105EAC_river_raiders(void) {
    s16 i;
    s16 j;
    omObjData *obj;
    omObjData **slot;
    s32 k;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            k = j + 43;
            slot = &D_8010D9F0_river_raiders[i * 4 + k].obj;
            obj = omAddObj(990, 1, 10, -1, func_80105D1C_river_raiders);
            obj->work[0] = i;
            obj->work[1] = j;
            *slot = obj;
        }
    }
}

void func_80105FA0_river_raiders(omObjData *obj) {
    RiverRaidersObjSlot84 *prev = &D_8010D9F0_river_raiders[obj->work[0]];
    omObjData *seg;
    s16 i;

    obj->trans.z += 17.0f;
    if (obj->work[0] == 2) {
        for (i = 0; i < 3; i++) {
            seg = ((RiverRaidersObjSlot84 *)D_8010D9F0_river_raiders)[i].obj;
            if (seg->trans.z >= 1875.0f) {
                switch (i) {
                    case 0:
                        prev = &D_8010D9F0_river_raiders[2];
                        break;
                    case 1:
                        prev = &D_8010D9F0_river_raiders[0];
                        break;
                    case 2:
                        prev = &D_8010D9F0_river_raiders[1];
                        break;
                }
                seg->trans.z = prev->obj->trans.z - 1875.0f;
            }
        }
    }
}

void func_801060BC_river_raiders(omObjData *obj) {
    obj->model[0] = func_8000B108_main(D_8010D3B8_river_raiders[obj->work[0]], 0x288);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = D_8010D3C4_river_raiders[obj->work[0]];
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    obj->func = func_80105FA0_river_raiders;
}

void func_801061A0_river_raiders(void) {
    s16 i;
    RiverRaidersObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D9F0_river_raiders[i];
        obj = omAddObj(0x1F4, 1, 0xA, -1, func_801060BC_river_raiders);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80106244_river_raiders);

void func_80106300_river_raiders(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2A0004, 0x2A8);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0x80);
    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C954_main(obj->model[0]);
    func_800335BC_main("209_water_00_DEF", D_80110D88_river_raiders);
    D_8010EEA8_river_raiders = 0;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -100.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->func = func_80106244_river_raiders;
}

void func_801063FC_river_raiders(void) {
    omObjData *obj = omAddObj(950, 1, 10, -1, func_80106300_river_raiders);

    obj->work[0] = 0;
    D_8010EE90_river_raiders = obj;
    omSetStatBit(obj, 0xA0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80106448_river_raiders);

void func_801069A4_river_raiders(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2A0000, 0x99);
    obj->trans.x = 0.0f;
    obj->trans.y = 15.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    func_8001C258_main(obj->model[0], 4, 0);
    obj->func = func_80106448_river_raiders;
}

void func_80106A54_river_raiders(void) {
    s16 i;
    RiverRaidersObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010DB7C_river_raiders[i];
        obj = omAddObj(0x320, 1, 0xA, -1, func_801069A4_river_raiders);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80106AF8_river_raiders);

void func_8010716C_river_raiders(s32 arg0) {
    func_80106AF8_river_raiders(arg0);
}

void func_80107188_river_raiders(omObjData *obj) {
    RiverRaidersState *state = (RiverRaidersState *)&D_8010DE94_river_raiders;
    u16 player = obj->work[0];

    state->steer = 0;
    state->timer--;
    if (state->timer <= 0) {
        state->timer = 0;
    }
    if ((u16)(state->timer % 3) < 2) {
        func_8001C258_main(obj->model[5], 4, 0);
        func_8001C258_main(obj->model[1], 4, 0);
    } else {
        func_8001C258_main(obj->model[5], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
    }
    if (state->timer < 31) {
        if (D_800CBB6E_main[GwPlayer[player].pad] < -29) {
            state->steer = 1;
        }
        if (D_800CBB6E_main[GwPlayer[player].pad] >= 30) {
            state->steer = 2;
        }
    }
}

typedef struct RRState {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 state;
    /* 0x06 */ s16 count;
    /* 0x08 */ s16 anim;
    /* 0x0A */ char unk0A[0xE];
    /* 0x18 */ f32 speed;
} RRState;

extern s16 D_8010DE98_river_raiders;
extern f32 D_8010D9E0_river_raiders[];
extern s16 D_80110DE0_river_raiders;
extern s16 D_80110DE4_river_raiders;
extern f32 D_80110DC8_river_raiders[3][2];

void func_801072FC_river_raiders(omObjData *obj) {
    RRState *st = (RRState *)&D_8010DE94_river_raiders;

    switch (D_8010DE98_river_raiders) {
        case 0:
            if (obj->rot.z < 20.0f && obj->rot.z > 0.0f) {
                obj->rot.z = func_801059BC_river_raiders(obj->rot.z, -1.0f);
            }
            if (obj->rot.z < 360.0f && obj->rot.z > 340.0f) {
                obj->rot.z = func_801059BC_river_raiders(obj->rot.z, 1.0f);
            }
            if ((s16)obj->rot.z == 0.0f) {
                obj->rot.z = 0.0f;
            }
            if (st->count < 31) {
                if (st->anim == 1) {
                    func_8001C624_main(obj->model[5], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
                    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
                    st->anim = 0;
                }
            } else {
                D_80110DE4_river_raiders = -500;
                if (st->anim == 0) {
                    func_8001C624_main(obj->model[5], HmfModelData[obj->motion[1]].unk02, 0, 1, 0);
                    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 1, 0);
                    st->anim = 1;
                }
            }
            if (st->speed < 0.0f) {
                st->speed += 0.05;
            }
            if (st->speed > 0.0f) {
                st->speed -= 0.05;
            }
            if ((s16)st->speed == 0) {
                st->speed = 0.0f;
                obj->trans.x = (s16)obj->trans.x;
            }
            if (D_8010D9E0_river_raiders[0] < 0.0f) {
                D_8010D9E0_river_raiders[0] += 1.0f;
            }
            if (D_8010D9E0_river_raiders[0] > 0.0f) {
                D_8010D9E0_river_raiders[0] -= 1.0f;
            }
            if ((s16)D_8010D9E0_river_raiders[0] == 0) {
                D_8010D9E0_river_raiders[0] = 0.0f;
            }
            D_80110DE4_river_raiders -= 5;
            if (D_80110DE4_river_raiders < -300) {
                D_80110DE4_river_raiders = -300;
            }
            break;
        case 1:
            if (st->anim == 1) {
                func_8001C624_main(obj->model[5], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
                func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
                st->anim = 0;
            }
            obj->rot.z = func_801059BC_river_raiders(obj->rot.z, 1.0f);
            if ((s16)obj->rot.z == 20.0f) {
                obj->rot.z = 19.0f;
            }
            if (st->speed > -5.0f) {
                st->speed -= 0.1f;
                if (st->speed < -5.0f) {
                    st->speed = -5.0f;
                }
            }
            D_8010D9E0_river_raiders[0] += 1.0f;
            if (D_8010D9E0_river_raiders[0] >= 10.0f) {
                D_8010D9E0_river_raiders[0] = 10.0f;
            }
            D_80110DE4_river_raiders += 5;
            if (D_80110DE4_river_raiders > 0) {
                D_80110DE4_river_raiders = 0;
            }
            break;
        case 2:
            if (st->anim == 1) {
                func_8001C624_main(obj->model[5], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
                func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
                st->anim = 0;
            }
            obj->rot.z = func_801059BC_river_raiders(obj->rot.z, -1.0f);
            if ((s16)obj->rot.z == 340.0f) {
                obj->rot.z = 341.0f;
            }
            if (st->speed < 5.0f) {
                st->speed += 0.1f;
                if (st->speed > 5.0f) {
                    st->speed = 5.0f;
                }
            }
            D_8010D9E0_river_raiders[0] -= 1.0f;
            if (D_8010D9E0_river_raiders[0] <= -10.0f) {
                D_8010D9E0_river_raiders[0] = -10.0f;
            }
            D_80110DE4_river_raiders += 5;
            if (D_80110DE4_river_raiders > 0) {
                D_80110DE4_river_raiders = 0;
            }
            break;
    }
    if (obj->trans.x + st->speed + 60.0f >= 580.0f || obj->trans.x + st->speed - 60.0f <= -580.0f) {
        st->speed = 0.0f;
    }
    obj->trans.x += st->speed;
    if (D_80110DE0_river_raiders != -1) {
        HuAudFXPitchSet(D_80110DE0_river_raiders, D_80110DE4_river_raiders);
    }
    D_80110DC8_river_raiders[0][0] = obj->trans.x - 450.0f;
    D_80110DC8_river_raiders[0][1] = obj->trans.x + 150.0f;
    D_80110DC8_river_raiders[1][0] = obj->trans.x - 300.0f;
    D_80110DC8_river_raiders[1][1] = obj->trans.x + 300.0f;
    D_80110DC8_river_raiders[2][0] = obj->trans.x - 150.0f;
    D_80110DC8_river_raiders[2][1] = obj->trans.x + 450.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80107B14_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80108188_river_raiders);

void func_80108574_river_raiders(void) {
    omObjData *obj;
    u16 type = 0;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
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
            }
            obj = omAddObj(0x2BC, 9, 60, -1, func_80108188_river_raiders);
            obj->work[0] = type;
            D_8010DE94_river_raiders = obj;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80108678_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80108ACC_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80108F40_river_raiders);

void func_801093F0_river_raiders(s32 arg0) {
    func_80108F40_river_raiders(arg0);
}

typedef struct RRBoat {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ char pad0E[8];
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char pad18[4];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ char pad20[0x64];
} RRBoat; /* size 0x84 */
typedef struct RRBoatData {
    /* 0x000 */ RRBoat a[4];
    /* 0x210 */ RRBoat b[30];
} RRBoatData;
extern RRBoatData D_8010DD08_river_raiders;

void func_8010940C_river_raiders(omObjData *obj) {
    RRBoat *boat = &D_8010DD08_river_raiders.a[obj->work[1]];
    u16 player = obj->work[0];

    boat->unk4 = 0;
    boat->unk6--;
    if (boat->unk6 <= 0) {
        boat->unk6 = 0;
    }
    if ((u16)(boat->unk6 % 3) < 2) {
        func_8001C258_main(obj->model[0], 4, 0);
        func_8001C258_main(obj->model[1], 4, 0);
    } else {
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
    }
    if (boat->unk6 == 0) {
        if (D_800CBB6E_main[GwPlayer[player].pad] < -29) {
            boat->unk4 = 1;
        }
        if (D_800CBB6E_main[GwPlayer[player].pad] >= 30) {
            boat->unk4 = 2;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010957C_river_raiders);

extern f32 D_8010D9D0_river_raiders[];
extern s16 D_8010D9E4_river_raiders;
extern s16 D_80110DBE_river_raiders;
extern s16 D_80110DE2_river_raiders;
void func_8010957C_river_raiders(omObjData *);
extern u8 D_80110DBD_river_raiders;

void func_80109C08_river_raiders(omObjData *obj) {
    RRBoat *work;
    omObjData *o;
    RRBoat *b;
    s16 i;
    u16 player;

    work = &D_8010DD08_river_raiders.a[obj->work[1]];
    player = obj->work[0];
    switch (D_80110D90_river_raiders) {
        case 2:
            if (D_80110DE2_river_raiders > 0) {
                if (GwPlayer[player].stat & 1) {
                    func_801093F0_river_raiders((s32)obj);
                } else {
                    func_8010940C_river_raiders(obj);
                }
                func_8010957C_river_raiders(obj);
            }
            break;
        case 3:
            work->unk1C = 10.0f;
            if (work->unk8 != 0) {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
                func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 10, 2);
                work->unk8 = 0;
            }
            if (D_8010D9D0_river_raiders[obj->work[1]] < 0.0f) {
                D_8010D9D0_river_raiders[obj->work[1]] += 1.0f;
            }
            if (D_8010D9D0_river_raiders[obj->work[1]] > 0.0f) {
                D_8010D9D0_river_raiders[obj->work[1]] -= 1.0f;
            }
            if ((s16)D_8010D9D0_river_raiders[obj->work[1]] == 0) {
                D_8010D9D0_river_raiders[obj->work[1]] = 0.0f;
            }
            break;
        case 5:
        case 10:
            if (D_80110DBD_river_raiders != 0) {
                if (work->unk16 == 0) {
                    func_8004ACE0_main(0x28F, obj->work[0]);
                    work->unk16 = 1;
                }
                switch (D_80110DBE_river_raiders) {
                    case -1:
                        if (work->unk8 != 2) {
                            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
                            func_8001C624_main(obj->model[1], HmfModelData[obj->motion[6]].unk02, 0, 10, 2);
                            work->unk8 = 2;
                        }
                        if (D_8010D9E4_river_raiders > 0) {
                            obj->trans.x = obj->trans.x - 10.0f;
                        } else {
                            obj->trans.x = obj->trans.x - 0.0f;
                        }
                        D_8010D9D0_river_raiders[obj->work[1]] += 3.0f;
                        if (D_8010D9D0_river_raiders[obj->work[1]] >= 20.0f) {
                            D_8010D9D0_river_raiders[obj->work[1]] = 20.0f;
                        }
                        break;
                    case 1:
                        if (work->unk8 != 1) {
                            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
                            func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
                            work->unk8 = 1;
                        }
                        if (D_8010D9E4_river_raiders > 0) {
                            obj->trans.x = obj->trans.x + 10.0f;
                        } else {
                            obj->trans.x = obj->trans.x + 0.0f;
                        }
                        D_8010D9D0_river_raiders[obj->work[1]] -= 3.0f;
                        if (D_8010D9D0_river_raiders[obj->work[1]] <= -20.0f) {
                            D_8010D9D0_river_raiders[obj->work[1]] = -20.0f;
                        }
                        break;
                }
                if (obj->trans.y <= 1.0f) {
                    func_8001C258_main(obj->model[2], 4, 0);
                } else {
                    func_8001C258_main(obj->model[2], 4, 4);
                }
                if (obj->work[1] == 2) {
                    if (--D_8010D9E4_river_raiders <= 0) {
                        for (i = 0; i < 3; i++) {
                            b = &D_8010DD08_river_raiders.a[i];
                            o = b->obj;
                            o->trans.y = func_80105B88_river_raiders(o->trans.y, &b->unk1C, 1.0f);
                        }
                        D_8010D9E4_river_raiders = 0;
                        if ((s16)obj->trans.y == 0.0f) {
                            for (i = 0; i < 3; i++) {
                                b = &D_8010DD08_river_raiders.a[i];
                                b->unk1C = 10.0f;
                            }
                            D_8010D9E4_river_raiders = 30;
                        }
                    }
                    for (i = 0; i < 3; i++) {
                        b = &D_8010DD08_river_raiders.a[i];
                        o = b->obj;
                        if (o->work[2] == 0 && o->trans.x - 65.0f <= -580.0f) {
                            D_80110DBE_river_raiders = 1;
                        }
                        if (o->work[2] == 2 && o->trans.x + 65.0f >= 580.0f) {
                            D_80110DBE_river_raiders = -1;
                        }
                    }
                }
            }
            if (D_80110DBD_river_raiders == 0) {
                if (work->unk8 != 3) {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[3]].unk02, 0, 10, 1);
                    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[7]].unk02, 0, 10, 1);
                    work->unk8 = 3;
                }
                switch (D_80110DBE_river_raiders) {
                    case -1:
                        work->unkC++;
                        obj->trans.x -= 3.0f;
                        D_8010D9D0_river_raiders[obj->work[1]] += 3.0f;
                        if (D_8010D9D0_river_raiders[obj->work[1]] >= 20.0f) {
                            D_8010D9D0_river_raiders[obj->work[1]] = 20.0f;
                        }
                        break;
                    case 1:
                        work->unkC++;
                        obj->trans.x += 3.0f;
                        D_8010D9D0_river_raiders[obj->work[1]] -= 3.0f;
                        if (D_8010D9D0_river_raiders[obj->work[1]] <= -20.0f) {
                            D_8010D9D0_river_raiders[obj->work[1]] = -20.0f;
                        }
                        break;
                }
                if (obj->work[1] == 2) {
                    for (i = 0; i < 3; i++) {
                        b = &D_8010DD08_river_raiders.a[i];
                        o = b->obj;
                        if (o->work[2] == 0 && o->trans.x - 65.0f <= -580.0f) {
                            D_80110DBE_river_raiders = 1;
                            work->unkC = 0;
                        }
                        if (o->work[2] == 2 && o->trans.x + 65.0f >= 580.0f) {
                            D_80110DBE_river_raiders = -1;
                            work->unkC = 0;
                        }
                    }
                    if (work->unkC >= 30) {
                        D_80110DBE_river_raiders *= -1;
                        for (i = 0; i < 3; i++) {
                            work->unkC = 0;
                        }
                    }
                }
            }
            break;
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[2], obj->rot.x, D_8010D9D0_river_raiders[obj->work[1]], obj->rot.z);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelRotSet(obj->model[3], obj->rot.x, obj->rot.y, obj->rot.z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010A6A8_river_raiders);

void func_8010A6A8_river_raiders(omObjData *);

void func_8010ABA0_river_raiders(void) {
    u16 type = 0;
    s16 i;
    s32 j = 0;
    omObjData **slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group != 0) {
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
            }
            slot = &D_8010DD08_river_raiders.a[j].obj;
            obj = omAddObj(750, 9, 60, -1, func_8010A6A8_river_raiders);
            obj->work[0] = type;
            obj->work[1] = j;
            j++;
            *slot = obj;
        }
    }
}

extern u8 D_80110D84_river_raiders;
extern s16 D_80110D86_river_raiders;
extern s16 D_8010D3B0_river_raiders;
extern s16 D_8010D3B2_river_raiders;
extern s16 D_8010D3B4_river_raiders;
s16 func_8000D550_main();

void func_8010ACD8_river_raiders(omObjData *obj) {
    RRBoat *bp[4];
    omObjData *bo[4];
    RRBoat *self;
    RRBoat *rock;
    omObjData *rockObj;
    RRBoat *b;
    omObjData *o;
    s16 i;
    s16 m;
    f32 z;
    f32 speed;

    self = &D_8010DD08_river_raiders.b[obj->work[0]];
    rock = &D_8010DD08_river_raiders.a[3];
    rockObj = D_8010DD08_river_raiders.a[3].obj;
    for (i = 0; i < 3; i++) {
        bp[i] = &D_8010DD08_river_raiders.a[i];
        bo[i] = bp[i]->obj;
    }
    switch (obj->work[1]) {
        case 0:
            z = obj->trans.z + 7.0f;
            speed = 7.0f;
            for (i = 0; i < 30; i++) {
                if (obj->work[0] != i) {
                    b = &D_8010DD08_river_raiders.b[i];
                    o = b->obj;
                    self->unkA = 0;
                    if (i < 20 && b->unk4 == 1 && o->trans.x + 50.0f >= obj->trans.x - 50.0f && o->trans.x - 50.0f <= obj->trans.x + 50.0f && o->trans.z + 50.0f >= z - 50.0f && o->trans.z - 50.0f <= z + 50.0f) {
                        self->unkA = 1;
                        if (self->unk6 == 0) {
                            if (o->trans.x >= obj->trans.x) {
                                self->unk8 = 1;
                            } else {
                                self->unk8 = 2;
                            }
                            self->unk6 = 1;
                        }
                        switch (self->unk8) {
                            case 1:
                                obj->trans.x -= 5.0f;
                                if (obj->trans.x - 50.0f <= -580.0f) {
                                    obj->trans.x += 5.0f;
                                    self->unk8 = 2;
                                }
                                break;
                            case 2:
                                obj->trans.x += 5.0f;
                                if (obj->trans.x + 50.0f >= 580.0f) {
                                    obj->trans.x -= 5.0f;
                                    self->unk8 = 1;
                                }
                                break;
                        }
                    }
                    if (i >= 20 && i < 24 && b->unk4 == 1 && o->trans.x + 40.0f >= obj->trans.x - 50.0f && o->trans.x - 40.0f <= obj->trans.x + 50.0f && o->trans.z + 40.0f >= z - 50.0f && o->trans.z - 40.0f <= z + 50.0f) {
                        self->unkA = 1;
                        if (self->unk6 == 0) {
                            if (o->trans.x >= obj->trans.x) {
                                self->unk8 = 1;
                            } else {
                                self->unk8 = 2;
                            }
                            self->unk6 = 1;
                        }
                        switch (self->unk8) {
                            case 1:
                                obj->trans.x -= 5.0f;
                                if (obj->trans.x - 50.0f <= -580.0f) {
                                    obj->trans.x += 5.0f;
                                    self->unk8 = 2;
                                }
                                break;
                            case 2:
                                obj->trans.x += 5.0f;
                                if (obj->trans.x + 50.0f >= 580.0f) {
                                    obj->trans.x -= 5.0f;
                                    self->unk8 = 1;
                                }
                                break;
                        }
                        speed = 10.0f;
                    }
                    if (i >= 24 && b->unk4 == 1 && o->trans.x + 150.0f >= obj->trans.x - 50.0f && o->trans.x - 150.0f <= obj->trans.x + 50.0f && o->trans.z + 60.0f >= z - 50.0f && o->trans.z - 60.0f <= z + 50.0f) {
                        self->unkA = 1;
                        if (self->unk6 == 0) {
                            if (o->trans.x >= obj->trans.x) {
                                self->unk8 = 1;
                            } else {
                                self->unk8 = 2;
                            }
                            self->unk6 = 1;
                        }
                        switch (self->unk8) {
                            case 1:
                                obj->trans.x -= 5.0f;
                                if (obj->trans.x - 50.0f <= -580.0f) {
                                    obj->trans.x += 5.0f;
                                    self->unk8 = 2;
                                }
                                break;
                            case 2:
                                obj->trans.x += 5.0f;
                                if (obj->trans.x + 50.0f >= 580.0f) {
                                    obj->trans.x -= 5.0f;
                                    self->unk8 = 1;
                                }
                                break;
                        }
                        speed = 13.0f;
                    }
                }
            }
            if (self->unkA == 0) {
                self->unk6 = 0;
            }
            obj->trans.z = speed + obj->trans.z;
            if (D_80110D90_river_raiders == 2) {
                if (rock->unk6 == 0) {
                    if (rockObj->trans.x + 60.0f >= obj->trans.x - 50.0f && rockObj->trans.x - 60.0f <= obj->trans.x + 50.0f && rockObj->trans.z + 60.0f >= obj->trans.z - 50.0f && rockObj->trans.z - 60.0f <= obj->trans.z + 50.0f) {
                        if (self->unk4 == 1) {
                            D_80110D84_river_raiders += 1;
                            m = func_8000D550_main(D_80110D86_river_raiders, 0, 0, 0);
                            func_8004AC98_main(D_8010D3B0_river_raiders, rockObj->work[0]);
                            Hu3DModelPosSet(m, obj->trans.x, obj->trans.y, obj->trans.z);
                            Hu3DModelScaleSet(m, 3.0f, 3.0f, 3.0f);
                        }
                        self->unk4 = 0;
                        func_8001C258_main(*obj->model, 4, 4);
                    }
                }
                for (i = 0; i < 3; i++) {
                    if (bp[i]->unk6 == 0) {
                        if (bo[i]->trans.x + 65.0f >= obj->trans.x - 50.0f && bo[i]->trans.x - 65.0f <= obj->trans.x + 50.0f && bo[i]->trans.z + 55.0f >= obj->trans.z - 50.0f && bo[i]->trans.z - 55.0f <= obj->trans.z + 50.0f) {
                            if (self->unk4 == 1) {
                                D_80110DBD_river_raiders += 1;
                                m = func_8000D550_main(D_80110D86_river_raiders, 0, 0, 0);
                                func_8004AC98_main(D_8010D3B0_river_raiders, bo[i]->work[0]);
                                Hu3DModelPosSet(m, obj->trans.x, obj->trans.y, obj->trans.z);
                                Hu3DModelScaleSet(m, 3.0f, 3.0f, 3.0f);
                            }
                            self->unk4 = 0;
                            func_8001C258_main(*obj->model, 4, 4);
                        }
                    }
                }
            }
            break;
        case 1:
            z = obj->trans.z + 10.0f;
            speed = 10.0f;
            for (i = 0; i < 30; i++) {
                if (obj->work[0] != i) {
                    b = &D_8010DD08_river_raiders.b[i];
                    o = b->obj;
                    self->unkA = 0;
                    if (i >= 20 && i < 24 && b->unk4 == 1 && o->trans.x + 40.0f >= obj->trans.x - 40.0f && o->trans.x - 40.0f <= obj->trans.x + 40.0f && o->trans.z + 40.0f >= z - 40.0f && o->trans.z - 40.0f <= z + 40.0f) {
                        self->unkA = 1;
                        if (self->unk6 == 0) {
                            if (o->trans.x >= obj->trans.x) {
                                self->unk8 = 1;
                            } else {
                                self->unk8 = 2;
                            }
                            self->unk6 = 1;
                        }
                        switch (self->unk8) {
                            case 1:
                                obj->trans.x -= 5.0f;
                                if (obj->trans.x - 40.0f <= -580.0f) {
                                    obj->trans.x += 5.0f;
                                    self->unk8 = 2;
                                }
                                break;
                            case 2:
                                obj->trans.x += 5.0f;
                                if (obj->trans.x + 40.0f >= 580.0f) {
                                    obj->trans.x -= 5.0f;
                                    self->unk8 = 1;
                                }
                                break;
                        }
                    }
                    if (i >= 24 && b->unk4 == 1 && o->trans.x + 150.0f >= obj->trans.x - 40.0f && o->trans.x - 150.0f <= obj->trans.x + 40.0f && o->trans.z + 60.0f >= z - 40.0f && o->trans.z - 60.0f <= z + 40.0f) {
                        self->unkA = 1;
                        if (self->unk6 == 0) {
                            if (o->trans.x >= obj->trans.x) {
                                self->unk8 = 1;
                            } else {
                                self->unk8 = 2;
                            }
                            self->unk6 = 1;
                        }
                        switch (self->unk8) {
                            case 1:
                                obj->trans.x -= 5.0f;
                                if (obj->trans.x - 40.0f <= -580.0f) {
                                    obj->trans.x += 5.0f;
                                    self->unk8 = 2;
                                }
                                break;
                            case 2:
                                obj->trans.x += 5.0f;
                                if (obj->trans.x + 40.0f >= 580.0f) {
                                    obj->trans.x -= 5.0f;
                                    self->unk8 = 1;
                                }
                                break;
                        }
                        speed = 13.0f;
                    }
                }
            }
            if (self->unkA == 0) {
                self->unk6 = 0;
            }
            obj->trans.z = speed + obj->trans.z;
            if (D_80110D90_river_raiders == 2) {
                if (rock->unk6 == 0) {
                    if (rockObj->trans.x + 60.0f >= obj->trans.x - 40.0f && rockObj->trans.x - 60.0f <= obj->trans.x + 40.0f && rockObj->trans.z + 60.0f >= obj->trans.z - 40.0f && rockObj->trans.z - 60.0f <= obj->trans.z + 40.0f) {
                        if (self->unk4 == 1) {
                            D_80110D84_river_raiders += 5;
                            m = func_8000D550_main(D_80110D86_river_raiders, 0, 0, 0);
                            func_8004AC98_main(D_8010D3B2_river_raiders, rockObj->work[0]);
                            Hu3DModelPosSet(m, obj->trans.x, obj->trans.y, obj->trans.z);
                            Hu3DModelScaleSet(m, 3.0f, 3.0f, 3.0f);
                            if (!(GwPlayer[rockObj->work[0]].stat & 1)) {
                                omVibrate(rockObj->work[0], 2, 3, 10);
                            }
                        }
                        self->unk4 = 0;
                        func_8001C258_main(*obj->model, 4, 4);
                    }
                }
                for (i = 0; i < 3; i++) {
                    if (bp[i]->unk6 == 0) {
                        if (bo[i]->trans.x + 65.0f >= obj->trans.x - 40.0f && bo[i]->trans.x - 65.0f <= obj->trans.x + 40.0f && bo[i]->trans.z + 55.0f >= obj->trans.z - 40.0f && bo[i]->trans.z - 55.0f <= obj->trans.z + 40.0f) {
                            if (self->unk4 == 1) {
                                D_80110DBD_river_raiders += 5;
                                m = func_8000D550_main(D_80110D86_river_raiders, 0, 0, 0);
                                func_8004AC98_main(D_8010D3B2_river_raiders, bo[i]->work[0]);
                                Hu3DModelPosSet(m, obj->trans.x, obj->trans.y, obj->trans.z);
                                Hu3DModelScaleSet(m, 3.0f, 3.0f, 3.0f);
                                if (!(GwPlayer[bo[i]->work[0]].stat & 1)) {
                                    omVibrate(bo[i]->work[0], 2, 3, 10);
                                }
                            }
                            self->unk4 = 0;
                            func_8001C258_main(*obj->model, 4, 4);
                        }
                    }
                }
            }
            break;
        case 2:
            obj->trans.z += 13.0f;
            if (D_80110D90_river_raiders == 2) {
                i = 0;
                if (rock->unk6 == 0 && self->unk4 == 1) {
                    if (rockObj->trans.x + 60.0f >= obj->trans.x - 150.0f && rockObj->trans.x - 60.0f <= obj->trans.x + 150.0f && rockObj->trans.z + 60.0f >= obj->trans.z - 60.0f && rockObj->trans.z - 60.0f <= obj->trans.z + 60.0f) {
                        rock->unk6 = 60;
                        func_8004AC98_main(D_8010D3B4_river_raiders, rockObj->work[0]);
                        func_8004ACE0_main(0x286, rockObj->work[0]);
                        self->unk4 = 2;
                        if (!(GwPlayer[rockObj->work[0]].stat & 1)) {
                            omVibrate(rockObj->work[0], 20, 0, 20);
                        }
                    }
                }
                for (i = 0; i < 3; i++) {
                    if (bp[i]->unk6 == 0) {
                        if (self->unk4 == 1 || self->unk4 == 2) {
                            if (bo[i]->trans.x + 65.0f >= obj->trans.x - 150.0f && bo[i]->trans.x - 65.0f <= obj->trans.x + 150.0f && bo[i]->trans.z + 55.0f >= obj->trans.z - 60.0f && bo[i]->trans.z - 55.0f <= obj->trans.z + 60.0f) {
                                bp[i]->unk6 = 30;
                                func_8004AC98_main(D_8010D3B4_river_raiders, bo[i]->work[0]);
                                func_8004ACE0_main(0x286, bo[i]->work[0]);
                                self->unk4 = 2;
                                if (!(GwPlayer[bo[i]->work[0]].stat & 1)) {
                                    omVibrate(bo[i]->work[0], 20, 0, 20);
                                }
                            }
                        }
                    }
                }
                if (self->unk4 == 2) {
                    self->unk4 = 3;
                }
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010BE88_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010C494_river_raiders);

void func_8010C494_river_raiders(omObjData *);

void func_8010C890_river_raiders(void) {
    s16 i;
    RRBoat *slot;
    omObjData *obj;

    for (i = 0; i < 30; i++) {
        slot = &D_8010DD08_river_raiders.b[i];
        obj = omAddObj(550, 5, 5, -1, func_8010C494_river_raiders);
        obj->work[0] = i;
        if (i < 20) {
            obj->work[1] = 0;
        }
        if (i >= 20 && i < 24) {
            obj->work[1] = 1;
        }
        if (i >= 24) {
            obj->work[1] = 2;
        }
        slot->obj = obj;
    }
}

void func_8010C980_river_raiders(void) {
    u32 i;

    for (i = 0; i < 1; i++) {
        CZoomM[i] = 2275.0f;
        CRotM[i].x = 319.3f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = -195.0f;
        CenterM[i].z = 0.0f;
    }
}

void func_8010CA20_river_raiders(void) {
    osViBlack(0U);
    HuAudFXStop(-1);
    omOvlReturnEx(1);
}

void func_8010CA4C_river_raiders(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010CA20_river_raiders;
    }
}

void func_8010CA84_river_raiders(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010CA4C_river_raiders;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010CADC_river_raiders);

void func_8010CF00_river_raiders(omObjData *obj) {
    u8 i;
    u8 j;

    D_80110DE2_river_raiders = 0;
    D_80110D90_river_raiders = 0;
    D_8010D9E6_river_raiders = 50;
    D_80110D84_river_raiders = 0;
    D_80110DBD_river_raiders = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            D_80110DC8_river_raiders[i][j] = 0.0f;
        }
    }
    for (i = 0; i < 2; i++) {
        D_80110DBA_river_raiders[i] = 5;
    }
    D_80110D91_river_raiders = 0;
    D_80110D81_river_raiders = 0;
    D_80110DC0_river_raiders = 0;
    D_80110D80_river_raiders = 0;
    D_80110DB6_river_raiders = 0;
    for (i = 0; i < 5; i++) {
        D_8010D9D0_river_raiders[i] = 0.0f;
    }
    if (rand8() & 1) {
        D_80110DBE_river_raiders = 1;
    } else {
        D_80110DBE_river_raiders = -1;
    }
    D_8010D9E4_river_raiders = 0;
    if (!(rand8() & 1)) {
        D_80110D82_river_raiders = 0;
    } else {
        D_80110D82_river_raiders = 1;
    }
    D_80110DB8_river_raiders = -1;
    D_80110DE0_river_raiders = -1;
    func_8010C980_river_raiders();
    func_801061A0_river_raiders();
    func_801063FC_river_raiders();
    func_80108574_river_raiders();
    func_8010ABA0_river_raiders();
    func_8010C890_river_raiders();
    func_80106A54_river_raiders();
    func_80105EAC_river_raiders();
    D_80110D86_river_raiders = func_8000D658_main(0x2A9, 10);
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010CADC_river_raiders;
}

void func_8010D0F0_river_raiders(void) {
}

void func_8010D0F8_river_raiders(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010D8C8_river_raiders[i].scissor[0], D_8010D8C8_river_raiders[i].scissor[1], D_8010D8C8_river_raiders[i].scissor[2], D_8010D8C8_river_raiders[i].scissor[3]);
        ViewportSet(i, D_8010D8C8_river_raiders[i].viewport[0], D_8010D8C8_river_raiders[i].viewport[1], D_8010D8C8_river_raiders[i].viewport[2], D_8010D8C8_river_raiders[i].viewport[3], D_8010D8C8_river_raiders[i].viewport[4], D_8010D8C8_river_raiders[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010D8C8_river_raiders[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010D268_river_raiders(void) {
    Hu3DAnimInit(50);
    func_800142A0_main(100);
    omInitObjMan(100, 0);
    func_8004A208_main();
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x40, 0x40, 0x40);
    HmfLightDirSet(0, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(2, 0x40, 0x40, 0x40);
    HmfLightDirSet(2, 0.0f, 0.0f, 100.0f);
    func_8010D0F8_river_raiders();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010D9BC_river_raiders, 0);
    func_80045010_main(D_8010D9BC_river_raiders, 1);
    omAddObj(1000, 0, 0, -1, func_8010CF00_river_raiders);
    omAddObj(1000, 0, 0, -1, func_8010CA84_river_raiders);
    func_80105A3C_river_raiders();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", D_8010D9BC_river_raiders);

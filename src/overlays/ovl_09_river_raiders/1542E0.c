#include "common.h"

void func_8010A6A8_river_raiders(omObjData *);

void func_80108188_river_raiders(omObjData *);
extern omObjData *D_8010DE94_river_raiders;

void func_8010CF00_river_raiders(omObjData *obj);
void func_8010D0F8_river_raiders(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_8010D9BC_river_raiders;

void func_80105D1C_river_raiders(omObjData *);

void func_8010C494_river_raiders(omObjData *);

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
    /* 0x18 */ s32 unk_18;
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
extern CoconutConkWork D_8010D9F0_river_raiders[100];

extern f32 D_8010D9D0_river_raiders[];
extern s16 D_8010D9E4_river_raiders;
extern s16 D_80110DBE_river_raiders;
extern s16 D_80110DE2_river_raiders;
void func_8010940C_river_raiders(omObjData *);
void func_8010957C_river_raiders(omObjData *);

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
extern u8 D_80110D84_river_raiders;
extern s16 D_80110D86_river_raiders;
extern u8 D_80110DBD_river_raiders;
extern s16 D_8010D3B0_river_raiders;
extern s16 D_8010D3B2_river_raiders;
extern s16 D_8010D3B4_river_raiders;
s16 func_8000D550_main();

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
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010D9F0_river_raiders; i < 100; i++, work++) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80105FA0_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_801060BC_river_raiders);

void func_801060BC_river_raiders(omObjData *obj);

void func_801061A0_river_raiders(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D9F0_river_raiders[i];
        obj = omAddObj(500, 1, 10, -1, func_801060BC_river_raiders);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80106244_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80106300_river_raiders);

void func_801063FC_river_raiders(void) {
    omObjData *obj = omAddObj(950, 1, 10, -1, func_80106300_river_raiders);

    obj->work[0] = 0;
    D_8010EE90_river_raiders = obj;
    omSetStatBit(obj, 0xA0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80106448_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_801069A4_river_raiders);

extern CoconutConkWork D_8010DB7C_river_raiders[];
void func_801069A4_river_raiders(omObjData *obj);

void func_80106A54_river_raiders(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010DB7C_river_raiders[i];
        obj = omAddObj(800, 1, 10, -1, func_801069A4_river_raiders);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80106AF8_river_raiders);

void func_8010716C_river_raiders(s32 arg0) {
    func_80106AF8_river_raiders(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80107188_river_raiders);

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
extern f32 D_80110DC8_river_raiders[6];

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
    D_80110DC8_river_raiders[0] = obj->trans.x - 450.0f;
    D_80110DC8_river_raiders[1] = obj->trans.x + 150.0f;
    D_80110DC8_river_raiders[2] = obj->trans.x - 300.0f;
    D_80110DC8_river_raiders[3] = obj->trans.x + 300.0f;
    D_80110DC8_river_raiders[4] = obj->trans.x - 150.0f;
    D_80110DC8_river_raiders[5] = obj->trans.x + 450.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80107B14_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_80108188_river_raiders);

void func_80108574_river_raiders(void) {
    u16 type = 0;
    s16 i;
    omObjData *obj;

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
            obj = omAddObj(700, 9, 60, -1, func_80108188_river_raiders);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010940C_river_raiders);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010957C_river_raiders);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010C980_river_raiders);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", func_8010CF00_river_raiders);

void func_8010D0F0_river_raiders(void) {
}

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_8010D8C8_river_raiders[];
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
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x64);
    omInitObjMan(0x64, 0);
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
    func_80045010_main(&D_8010D9BC_river_raiders, 0);
    func_80045010_main(&D_8010D9BC_river_raiders, 1);
    omAddObj(0x3E8, 0, 0, -1, func_8010CF00_river_raiders);
    omAddObj(0x3E8, 0, 0, -1, func_8010CA84_river_raiders);
    func_80105A3C_river_raiders();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_09_river_raiders/1542E0", D_8010D9BC_river_raiders);

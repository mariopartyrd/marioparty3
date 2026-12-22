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
    /* 0x04 */ char unk04[0x3C];
    /* 0x40 */ s16 group;
    /* 0x42 */ u16 sprite;
    /* 0x44 */ Vec pos;
    /* 0x50 */ char unk50[0x34];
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

void func_8000BD50_main(u16, s16);

void func_80105BA4_river_raiders(omObjData *obj) {
    RiverRaidersObjSlot84 *slot = &D_8010D9F0_river_raiders[obj->work[0] * 4 + 43 + obj->work[1]];

    switch (obj->work[0]) {
        case 0:
            if (obj->work[1] == 2) {
                if ((u8)(D_80110D84_river_raiders / 10) != 0) {
                    func_8000BB54_main(slot->sprite);
                    func_8000BD50_main(slot->sprite, (u8)(D_80110D84_river_raiders / 10));
                }
            } else if (obj->work[1] == 3) {
                func_8000BD50_main(slot->sprite, (u8)(D_80110D84_river_raiders % 10));
            }
            break;
        case 1:
            if (obj->work[1] == 2) {
                if ((u8)(D_80110DBD_river_raiders / 10) != 0) {
                    func_8000BB54_main(slot->sprite);
                    func_8000BD50_main(slot->sprite, (u8)(D_80110DBD_river_raiders / 10));
                }
            } else if (obj->work[1] == 3) {
                func_8000BD50_main(slot->sprite, (u8)(D_80110DBD_river_raiders % 10));
            }
            break;
    }
}

extern f32 D_8010D888_river_raiders[][2];

void func_80105D1C_river_raiders(omObjData *obj) {
    RiverRaidersObjSlot84 *slot = &D_8010D9F0_river_raiders[obj->work[0] * 4 + 43 + obj->work[1]];

    switch (obj->work[1]) {
        case 0:
            slot->group = func_8000B838_main(0x2A0013);
            slot->sprite = InitEspriteSlot(slot->group, 0, 0);
            func_8000BC48_main(slot->sprite, 0x1000);
            break;
        case 1:
            slot->group = func_8000B838_main(0x2A0012);
            slot->sprite = InitEspriteSlot(slot->group, 0, 0);
            func_8000BC48_main(slot->sprite, 0x1000);
            break;
        case 2:
        case 3:
            slot->group = func_8000B838_main(0x31);
            slot->sprite = InitEspriteSlot(slot->group, 0, 0);
            func_8000BC48_main(slot->sprite, 0x1000);
            if (obj->work[1] == 2) {
                func_8000BB94_main(slot->sprite);
            }
            break;
    }
    slot->pos.x = D_8010D888_river_raiders[obj->work[0] * 4 + obj->work[1]][0];
    slot->pos.y = D_8010D888_river_raiders[obj->work[0] * 4 + obj->work[1]][1];
    func_8000BBD4_main(slot->sprite, slot->pos.x, slot->pos.y);
    obj->func = func_80105BA4_river_raiders;
}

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

typedef struct RRWater {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ f32 scroll;
} RRWater;

extern u8 D_800D6A90_main;
void func_8001E888_main(s16, s32, f32, s32, s32, char *, s32);

void func_80106244_river_raiders(omObjData *obj) {
    RRWater *water = (RRWater *)&D_8010EE90_river_raiders;

    if (func_80049F98_main() + D_800D6A90_main == 0) {
        water->scroll += 1.5f;
    }
    func_8001E888_main(obj->model[0], 0, water->scroll, ((u16 *)D_80110D88_river_raiders)[0], ((u16 *)D_80110D88_river_raiders)[1], "suki-m209_04_1_3", 0);
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
}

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

typedef struct RRBoat {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char pad14[2];
    /* 0x16 */ s16 unk16;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ char pad20[0x20];
    /* 0x40 */ s16 unk40;
    /* 0x42 */ s16 unk42;
    /* 0x44 */ char pad44[0x40];
} RRBoat; /* size 0x84 */
typedef struct RRBoatData {
    /* 0x000 */ RRBoat a[4];
    /* 0x210 */ RRBoat b[30];
} RRBoatData;
extern RRBoatData D_8010DD08_river_raiders;

extern f32 D_8010D570_river_raiders[4][3][16];

void func_80106448_river_raiders(omObjData *obj) {
    omObjData *self = D_8010DE94_river_raiders;
    RRBoat *boat;
    omObjData *target;
    f32 z = 0.0f;
    f32 y = 0.0f;
    f32 x = 0.0f;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 yaw;
    f32 pitch;
    f32 len;
    s16 frame;
    u8 i;

    for (i = 0; i < 3; i++) {
        boat = &D_8010DD08_river_raiders.a[i];
        target = boat->obj;
        if (target->work[2] == obj->work[0]) {
            switch (boat->unk8) {
                case 0:
                    frame = HmfModelData[target->model[0]].unk40;
                    x = -D_8010D570_river_raiders[0][0][frame / 2] * 5.0f + target->trans.x;
                    y = D_8010D570_river_raiders[0][1][frame / 2] * 5.0f + target->trans.y;
                    z = -D_8010D570_river_raiders[0][2][frame / 2] * 5.0f + target->trans.z + 20.0f;
                    break;
                case 1:
                    frame = HmfModelData[target->model[0]].unk40;
                    x = -D_8010D570_river_raiders[1][0][frame / 2] * 5.0f + target->trans.x;
                    y = D_8010D570_river_raiders[1][1][frame / 2] * 5.0f + target->trans.y;
                    z = -D_8010D570_river_raiders[1][2][frame / 2] * 5.0f + target->trans.z;
                    break;
                case 2:
                    frame = HmfModelData[target->model[0]].unk40;
                    x = -D_8010D570_river_raiders[2][0][frame / 2] * 5.0f + target->trans.x;
                    y = D_8010D570_river_raiders[2][1][frame / 2] * 5.0f + target->trans.y;
                    z = -D_8010D570_river_raiders[2][2][frame / 2] * 5.0f + target->trans.z;
                    break;
                case 3:
                    frame = HmfModelData[target->model[0]].unk40;
                    x = -D_8010D570_river_raiders[3][0][frame / 2] * 5.0f + target->trans.x;
                    y = D_8010D570_river_raiders[3][1][frame / 2] * 5.0f + target->trans.y;
                    z = -D_8010D570_river_raiders[3][2][frame / 2] * 5.0f + target->trans.z + 20.0f;
                    break;
            }
            dx = x - self->trans.x;
            dy = y - (self->trans.y + 15.0f);
            dz = z - (self->trans.z + 60.0f);
            yaw = atan2df(dx, dz);
            pitch = atan2df(dy, sqrtf(dx * dx + dz * dz));
            len = sqrtf(dx * dx + dy * dy + dz * dz);
            obj->rot.y = 0.0f;
            obj->scale.z = len / 450.0f;
            Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
            obj->rot.y = yaw;
            obj->rot.x = -pitch;
            Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
            obj->trans.x = self->trans.x;
            obj->trans.y = self->trans.y + 15.0f;
            obj->trans.z = self->trans.z + 60.0f;
        }
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
}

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

void func_80106AF8_river_raiders(s32 arg0) {
    omObjData *obj = (omObjData *)arg0;
    RRBoat *self = &D_8010DD08_river_raiders.a[3];
    RRBoat *rock;
    s16 *timer = &self->unk6;
    omObjData *rockObj;
    u16 player = obj->work[0];
    s16 best = 0;
    f32 min = 5000.0f;
    u8 dir = 0;
    f32 dist;
    f32 dx;
    f32 dz;
    s16 i;

    (*timer)--;
    if (*timer <= 0) {
        *timer = 0;
    }
    if ((u16)(self->unk6 % 3) < 2) {
        func_8001C258_main(obj->model[5], 4, 0);
        func_8001C258_main(obj->model[1], 4, 0);
    } else {
        func_8001C258_main(obj->model[5], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
    }
    if (self->unk6 < 31) {
        dir = rand8();
        if (((GwPlayer[player].cpu_difficulty == 0) & (dir < 30)) || ((GwPlayer[player].cpu_difficulty == 1) & (dir < 150)) || ((GwPlayer[player].cpu_difficulty == 2) & (dir < 200)) || ((GwPlayer[player].cpu_difficulty == 3) & (dir < 255))) {
            // does nothing, but the empty switch is needed to match
            switch (GwPlayer[player].cpu_difficulty) {
                case 0:
                    break;
                case 1:
                    break;
                case 2:
                    break;
                case 3:
                    break;
            }
            for (i = 19; i >= 0; i--) {
                rock = &D_8010DD08_river_raiders.b[i];
                rockObj = rock->obj;
                dx = rockObj->trans.x - obj->trans.x;
                dz = rockObj->trans.z - obj->trans.z;
                dist = sqrtf(dx * dx + dz * dz);
                if (rockObj->trans.z < obj->trans.z && rockObj->trans.z > -1500.0f) {
                    if ((rock->unk4 == 1) & (dist < min)) {
                        best = i;
                        min = dist;
                    }
                }
            }
            rockObj = D_8010DD08_river_raiders.b[best].obj;
            if (obj->trans.x > rockObj->trans.x + 50.0f + 30.0f) {
                dir = 1;
            }
            if (obj->trans.x < rockObj->trans.x - 50.0f - 30.0f) {
                dir = 2;
            }
            if (obj->trans.x <= rockObj->trans.x + 50.0f + 30.0f && obj->trans.x >= rockObj->trans.x - 50.0f - 30.0f) {
                dir = 0;
            }
            min = 5000.0f;
            for (i = 23; i >= 20; i--) {
                rock = &D_8010DD08_river_raiders.b[i];
                rockObj = rock->obj;
                dx = rockObj->trans.x - obj->trans.x;
                dz = rockObj->trans.z - obj->trans.z;
                dist = sqrtf(dx * dx + dz * dz);
                if (rockObj->trans.z < obj->trans.z && rockObj->trans.z > -1500.0f) {
                    if ((rock->unk4 == 1) & (dist < min)) {
                        best = i;
                        min = dist;
                    }
                }
            }
            rockObj = D_8010DD08_river_raiders.b[best].obj;
            if (obj->trans.x > rockObj->trans.x + 50.0f + 30.0f) {
                dir = 1;
            }
            if (obj->trans.x < rockObj->trans.x - 50.0f - 30.0f) {
                dir = 2;
            }
            if (obj->trans.x <= rockObj->trans.x + 50.0f + 30.0f && obj->trans.x >= rockObj->trans.x - 50.0f - 30.0f) {
                dir = 0;
            }
        }
    }
    self->unkA--;
    if (self->unkA <= 0) {
        self->unkA = 0;
    }
    if (dir == 0) {
        self->unk4 = 0;
    }
    if (dir % 5 == 1 && self->unkA == 0) {
        self->unk4 = 1;
        self->unkA = 30;
    }
    if (dir % 5 == 2 && self->unkA == 0) {
        self->unk4 = 2;
        self->unkA = 30;
    }
}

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

extern s16 D_8010D3B6_river_raiders;
void func_8004AEF0_main(s16, s16);

void func_80107B14_river_raiders(omObjData *obj) {
    RRBoat *self = (RRBoat *)&D_8010DE94_river_raiders;
    u16 player = obj->work[0];

    if (D_80110D90_river_raiders == 10) {
        if (D_80110DE0_river_raiders != -1) {
            func_8004AEF0_main(D_80110DE0_river_raiders, 30);
            D_80110DE0_river_raiders = -1;
        }
    } else if (D_80110DE0_river_raiders == -1) {
        D_80110DE0_river_raiders = HuAudFXPlay(D_8010D3B6_river_raiders);
    }
    switch (D_80110D90_river_raiders) {
        case 0:
        case 1:
            D_80110DE4_river_raiders = -300;
            if (D_80110DE0_river_raiders != -1) {
                HuAudFXPitchSet(D_80110DE0_river_raiders, D_80110DE4_river_raiders);
            }
            break;
        case 2:
            if (D_80110DE2_river_raiders > 0) {
                if (GwPlayer[player].stat & 1) {
                    func_8010716C_river_raiders((s32)obj);
                } else {
                    func_80107188_river_raiders(obj);
                }
                func_801072FC_river_raiders(obj);
            }
            break;
        case 3:
            D_80110DE4_river_raiders = -300;
            if (D_80110DE0_river_raiders != -1) {
                HuAudFXPitchSet(D_80110DE0_river_raiders, D_80110DE4_river_raiders);
            }
            self->unk1C = 10.0f;
            self->unkC++;
            if (self->unkC >= 20) {
                D_8010D9E6_river_raiders = 3;
            }
            if (obj->rot.z < 20.0f && obj->rot.z > 0.0f) {
                obj->rot.z = func_801059BC_river_raiders(obj->rot.z, -1.0f);
            }
            if (obj->rot.z < 360.0f && obj->rot.z > 340.0f) {
                obj->rot.z = func_801059BC_river_raiders(obj->rot.z, 1.0f);
            }
            if ((s16)obj->rot.z == 0.0f) {
                obj->rot.z = 0.0f;
            }
            if (self->unk8 == 1) {
                func_8001C624_main(obj->model[5], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
                func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
                self->unk8 = 0;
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
            break;
        case 5:
        case 10:
            if (D_80110D84_river_raiders != 0) {
                if (self->unk16 == 0) {
                    func_8004ACE0_main(0x28F, obj->work[0]);
                    self->unk16 = 1;
                }
                if (self->unk0E <= 0) {
                    obj->trans.y = func_80105B88_river_raiders(obj->trans.y, &self->unk1C, 1.0f);
                    if (self->unk1C < -10.0f) {
                        self->unk1C = 10.0f;
                        self->unk0E = 5;
                    }
                }
                if (self->unk0E > 0) {
                    self->unk0E--;
                }
                if (obj->trans.y <= 1.0f) {
                    func_8001C258_main(obj->model[2], 4, 0);
                    func_8001C258_main(obj->model[3], 4, 0);
                } else {
                    func_8001C258_main(obj->model[2], 4, 4);
                    func_8001C258_main(obj->model[3], 4, 4);
                }
            }
            break;
    }
    switch (GwPlayer[obj->work[0]].chr) {
        case 0:
        case 1:
        case 6:
            Hu3DModelPosSet(obj->model[5], obj->trans.x, obj->trans.y, obj->trans.z + 40.0f);
            break;
        default:
            Hu3DModelPosSet(obj->model[5], obj->trans.x, obj->trans.y, obj->trans.z);
            break;
    }
    Hu3DModelRotSet(obj->model[5], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 32.5f, obj->trans.z + 20.0f);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y - 32.5f, obj->trans.z + 50.0f);
    Hu3DModelRotSet(obj->model[2], obj->rot.x, D_8010D9D0_river_raiders[3], obj->rot.z);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[3], obj->rot.x, D_8010D9D0_river_raiders[4], 0.0f);
    Hu3DModelPosSet(obj->model[4], obj->trans.x, 0.0f, obj->trans.z + 20.0f);
    Hu3DModelRotSet(obj->model[4], obj->rot.x, obj->rot.y, obj->rot.z);
}

extern s32 D_800A178C_main[][6];
extern s32 D_8010D3D0_river_raiders[];
extern s16 D_8010DED4_river_raiders;
extern s16 D_8010DED6_river_raiders;
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
void func_80107B14_river_raiders(omObjData *);

void func_80108188_river_raiders(omObjData *obj) {
    s8 chr = GwPlayer[obj->work[0]].chr;

    obj->model[5] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][1], 0x6A9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x27));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x28));
    func_8001C5B4_main(obj->model[5], obj->motion[0]);
    func_8001C6A8_main(obj->model[5], 0.0f);
    func_8001C814_main(obj->model[5], 2, 2);
    func_8001C448_main(obj->model[5]);
    func_8001C514_main(obj->model[5]);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -100.0f;
    Hu3DModelPosSet(obj->model[5], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[5], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->model[1] = func_8000B108_main(0x2A0008, 0x4B9);
    func_8000B460_main(obj, 2, 0x2A0009);
    func_8000B460_main(obj, 3, 0x2A000A);
    func_8001C5B4_main(obj->model[1], obj->motion[2]);
    func_8001C6A8_main(obj->model[1], 0.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y - 32.5f, obj->trans.z + 20.0f);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->model[2] = func_8000B108_main(0x2A0010, 0x4A9);
    func_8001C814_main(obj->model[2], 2, 2);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y - 32.5f, obj->trans.z + 50.0f);
    obj->model[3] = func_8000B108_main(0x2A0011, 0x4A9);
    func_8001C814_main(obj->model[3], 2, 2);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->model[4] = func_8000B0A0_main(0, 0x4A9);
    Hu3DModelPosSet(obj->model[4], obj->trans.x, 0.0f, obj->trans.z + 20.0f);
    Hu3DModelScaleSet(obj->model[4], 2.0f, 2.0f, 2.0f);
    func_8001C2FC_main(obj->model[4], 0x80000000, 0);
    func_8001C448_main(obj->model[4]);
    func_8001C514_main(obj->model[4]);
    D_8010DED4_river_raiders = func_8000B838_main(D_8010D3D0_river_raiders[chr]);
    D_8010DED6_river_raiders = InitEspriteSlot(D_8010DED4_river_raiders, 0, 0);
    func_8000BC48_main(D_8010DED6_river_raiders, 0x1000);
    func_8000BBD4_main(D_8010DED6_river_raiders, 30, 210);
    func_8000BE5C_main(D_8010DED6_river_raiders, 1.0f, 1.0f);
    D_80110DE4_river_raiders = -300;
    obj->func = func_80107B14_river_raiders;
}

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

extern s16 D_80110D98_river_raiders[3][5];

void func_80108678_river_raiders(omObjData *obj) {
    RRBoat *boat = &D_8010DD08_river_raiders.a[obj->work[1]];
    RRBoat *slot;
    omObjData *other;
    s16 i;
    s16 j;
    s16 hit;
    f32 x;

    for (i = 0; i < 5; i++) {
        D_80110D98_river_raiders[obj->work[1]][i] = 0;
    }
    x = obj->trans.x + boat->unk18;
    boat->unk12 = 0;
    if (x - 65.0f < D_80110DC8_river_raiders[obj->work[2]][0]) {
        D_80110D98_river_raiders[obj->work[1]][3] = 1;
    }
    if (x + 65.0f > D_80110DC8_river_raiders[obj->work[2]][1]) {
        D_80110D98_river_raiders[obj->work[1]][3] = 2;
    }
    hit = 0;
    for (i = 0; i < 3; i++) {
        if (i != obj->work[1]) {
            slot = &D_8010DD08_river_raiders.a[i];
            other = slot->obj;
            switch (boat->unk8) {
                case 1:
                    if (x + 65.0f + boat->unk12 * 4.5f > other->trans.x - 65.0f && x - 65.0f < other->trans.x + 65.0f) {
                        D_80110D98_river_raiders[obj->work[1]][i] = 1;
                        hit = 1;
                    }
                    break;
                case 2:
                    if (x + 65.0f > other->trans.x - 65.0f && x - 65.0f - boat->unk12 * 4.5f < other->trans.x + 65.0f) {
                        D_80110D98_river_raiders[obj->work[1]][i] = 1;
                        hit = 1;
                    }
                    break;
                default:
                    if (x + 65.0f > other->trans.x - 65.0f && x - 65.0f < other->trans.x + 65.0f) {
                        D_80110D98_river_raiders[obj->work[1]][i] = 1;
                        hit = 1;
                    }
                    break;
            }
            if (hit == 1) {
                break;
            }
        }
    }
    hit = 0;
    for (j = 0; j < 3; j++) {
        if ((j != obj->work[1]) & (j != i)) {
            slot = &D_8010DD08_river_raiders.a[j];
            other = slot->obj;
            switch (boat->unk8) {
                case 1:
                    if (x + 65.0f + boat->unk12 * 4.5f > other->trans.x - 65.0f && x - 65.0f < other->trans.x + 65.0f) {
                        D_80110D98_river_raiders[obj->work[1]][i] = 1;
                        hit = 1;
                    }
                    break;
                case 2:
                    if (x + 65.0f > other->trans.x - 65.0f && x - 65.0f - boat->unk12 * 4.5f < other->trans.x + 65.0f) {
                        D_80110D98_river_raiders[obj->work[1]][i] = 1;
                        hit = 1;
                    }
                    break;
                default:
                    if (x + 65.0f > other->trans.x - 65.0f && x - 65.0f < other->trans.x + 65.0f) {
                        D_80110D98_river_raiders[obj->work[1]][i] = 1;
                        hit = 1;
                    }
                    break;
            }
            if (hit == 1) {
                break;
            }
        }
    }
    if (x + 65.0f > 580.0f) {
        D_80110D98_river_raiders[obj->work[1]][4] = 1;
    }
    if (x - 65.0f < -580.0f) {
        D_80110D98_river_raiders[obj->work[1]][4] = 2;
    }
}

void func_80108678_river_raiders(omObjData *);

void func_80108ACC_river_raiders(void) {
    RRBoat *boat;
    RRBoat *other;
    omObjData *obj;
    omObjData *otherObj;
    s16 i;
    s16 j;
    s16 n;
    s16 count;
    s32 moved;

    n = 0;
    do {
        moved = 0;
        for (i = 0; i < 3; i++) {
            boat = &D_8010DD08_river_raiders.a[i];
            obj = boat->obj;
            for (j = 0; j < 3; j++) {
                if (j != i && D_80110D98_river_raiders[i][j] == 1) {
                    other = &D_8010DD08_river_raiders.a[j];
                    otherObj = other->obj;
                    if (other->unk18 < 0.5f && other->unk18 > -0.5f) {
                        if (D_80110D98_river_raiders[j][3] == 0 && D_80110D98_river_raiders[j][4] == 0) {
                            other->unk18 = boat->unk18;
                            moved = 1;
                        }
                    }
                    if (obj->trans.x > otherObj->trans.x) {
                        if (boat->unk18 < 0.0f) {
                            boat->unk18 = -boat->unk18;
                            moved = 1;
                        } else if (boat->unk18 < 0.5f && boat->unk18 > -0.5f) {
                            boat->unk18 = fabsf(other->unk18);
                            moved = 1;
                        }
                    } else {
                        if (boat->unk18 > 0.0f) {
                            boat->unk18 = -boat->unk18;
                            moved = 1;
                        } else if (boat->unk18 < 0.5f && boat->unk18 > -0.5f) {
                            boat->unk18 = -fabs(other->unk18);
                            moved = 1;
                        }
                    }
                }
            }
            for (j = 0, count = 0; j < 3; j++) {
                if (j != i && D_80110D98_river_raiders[i][j] == 1) {
                    count++;
                }
            }
            if (count >= 2) {
                moved = 1;
            }
            if (D_80110D98_river_raiders[obj->work[1]][3] == 1) {
                obj->trans.x = D_80110DC8_river_raiders[obj->work[2]][0] + 65.0f;
                boat->unk18 = 0.0f;
                moved = 1;
            }
            if (D_80110D98_river_raiders[obj->work[1]][3] == 2) {
                obj->trans.x = D_80110DC8_river_raiders[obj->work[2]][1] - 65.0f;
                boat->unk18 = 0.0f;
                moved = 1;
            }
            if (D_80110D98_river_raiders[obj->work[1]][4] == 1) {
                obj->trans.x = 515.0f;
                boat->unk18 = 0.0f;
                moved = 1;
            }
            if (D_80110D98_river_raiders[obj->work[1]][4] == 2) {
                obj->trans.x = -515.0f;
                boat->unk18 = 0.0f;
                moved = 1;
            }
            func_80108678_river_raiders(obj);
        }
        n++;
    } while (n < 21 && (s16)moved);
    for (i = 0; i < 3; i++) {
        boat = &D_8010DD08_river_raiders.a[i];
        obj = boat->obj;
        obj->trans.x += boat->unk18;
    }
}

void func_80108F40_river_raiders(s32 arg0) {
    omObjData *obj = (omObjData *)arg0;
    RRBoat *boat = &D_8010DD08_river_raiders.a[obj->work[1]];
    RRBoat *rock;
    omObjData *rockObj;
    u16 player = obj->work[0];
    u8 dir = 0;
    f32 range = 0.0f;
    s16 i;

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
        dir = rand8();
        if (((GwPlayer[player].cpu_difficulty == 0) & (dir < 100)) || ((GwPlayer[player].cpu_difficulty == 1) & (dir < 150)) || ((GwPlayer[player].cpu_difficulty == 2) & (dir < 200)) || ((GwPlayer[player].cpu_difficulty == 3) & (dir < 255))) {
            switch (GwPlayer[player].cpu_difficulty) {
                case 0:
                    range = 100.0f;
                    break;
                case 1:
                    range = 150.0f;
                    break;
                case 2:
                    range = 200.0f;
                    break;
                case 3:
                    range = 300.0f;
                    break;
            }
            for (i = 19; i >= 0; i--) {
                rock = &D_8010DD08_river_raiders.b[i];
                rockObj = rock->obj;
                if (rockObj->trans.z < obj->trans.z && rockObj->trans.x < obj->trans.x + range && rockObj->trans.x > obj->trans.x - range && rock->unk4 == 1) {
                    if (rockObj->trans.x < obj->trans.x) {
                        dir = 1;
                    }
                    if (rockObj->trans.x > obj->trans.x) {
                        dir = 2;
                    }
                }
            }
            for (i = 23; i >= 20; i--) {
                rock = &D_8010DD08_river_raiders.b[i];
                rockObj = rock->obj;
                if (rockObj->trans.z < obj->trans.z && rockObj->trans.x < obj->trans.x + range && rockObj->trans.x > obj->trans.x - range && rock->unk4 == 1 && rockObj->trans.z > -100.0f) {
                    if (rockObj->trans.x < obj->trans.x) {
                        dir = 1;
                    }
                    if (rockObj->trans.x > obj->trans.x) {
                        dir = 2;
                    }
                }
            }
        }
    }
    boat->unkA--;
    if (boat->unkA <= 0) {
        boat->unkA = 0;
    }
    if (dir == 0) {
        boat->unk4 = 0;
    }
    if (dir % 5 == 1 && boat->unkA == 0) {
        boat->unk4 = 1;
        boat->unkA = 30;
    }
    if (dir % 5 == 2 && boat->unkA == 0) {
        boat->unk4 = 2;
        boat->unkA = 30;
    }
}

void func_801093F0_river_raiders(s32 arg0) {
    func_80108F40_river_raiders(arg0);
}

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

void func_8010957C_river_raiders(omObjData *obj) {
    RRBoat *boat = &D_8010DD08_river_raiders.a[obj->work[1]];
    omObjData *self = D_8010DD08_river_raiders.a[3].obj;

    switch (boat->unk4) {
        case 0:
            if (boat->unk6 <= 0) {
                if (boat->unk8 != 0) {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
                    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 10, 2);
                    boat->unk8 = 0;
                    boat->unk12 = 0;
                }
            } else if (boat->unk8 != 3) {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[3]].unk02, 0, 10, 1);
                func_8001C624_main(obj->model[1], HmfModelData[obj->motion[7]].unk02, 0, 10, 1);
                boat->unk8 = 3;
                boat->unk12 = 0;
            }
            if (boat->unk18 < 0.0f) {
                boat->unk18 += 0.05;
            }
            if (boat->unk18 > 0.0f) {
                boat->unk18 -= 0.05;
            }
            if ((s16)boat->unk18 == 0 && boat->unk18 < 0.3f && boat->unk18 > -0.3f) {
                if (obj->trans.x > (obj->work[2] - 1.0f) * 300.0f + self->trans.x) {
                    boat->unk18 = -0.5f;
                }
                if (obj->trans.x < (obj->work[2] - 1.0f) * 300.0f + self->trans.x) {
                    boat->unk18 = 0.5f;
                }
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
        case 1:
            if (boat->unk8 != 2) {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
                func_8001C624_main(obj->model[1], HmfModelData[obj->motion[6]].unk02, 0, 10, 2);
                boat->unk8 = 2;
                boat->unk12 = 0;
            }
            if (boat->unk18 > -7.0f) {
                boat->unk18 -= 0.3f;
                if (boat->unk18 < -7.0f) {
                    boat->unk18 = -7.0f;
                }
            }
            D_8010D9D0_river_raiders[obj->work[1]] += 3.0f;
            if (D_8010D9D0_river_raiders[obj->work[1]] >= 20.0f) {
                D_8010D9D0_river_raiders[obj->work[1]] = 20.0f;
            }
            break;
        case 2:
            if (boat->unk8 != 1) {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
                func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 10, 2);
                boat->unk8 = 1;
                boat->unk12 = 0;
            }
            if (boat->unk18 < 7.0f) {
                boat->unk18 += 0.3f;
                if (boat->unk18 > 7.0f) {
                    boat->unk18 = 7.0f;
                }
            }
            D_8010D9D0_river_raiders[obj->work[1]] -= 3.0f;
            if (D_8010D9D0_river_raiders[obj->work[1]] <= -20.0f) {
                D_8010D9D0_river_raiders[obj->work[1]] = -20.0f;
            }
            break;
    }
    func_80108678_river_raiders(obj);
}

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

extern f32 D_8010D870_river_raiders[][2];

void func_8010A6A8_river_raiders(omObjData *obj) {
    RRBoat *boat = &D_8010DD08_river_raiders.a[obj->work[1]];
    s8 chr = GwPlayer[obj->work[0]].chr;
    u8 pos;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][1], 0x6A9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x4F));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x50));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x51));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x52));
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    pos = rand8() % 3;
    while (TRUE) {
        if (pos != (u8)D_80110DBA_river_raiders[0] && pos != (u8)D_80110DBA_river_raiders[1]) {
            obj->work[2] = pos;
            D_80110DBA_river_raiders[(u8)D_80110D91_river_raiders] = pos;
            D_80110D91_river_raiders++;
            switch (obj->work[2]) {
                case 0:
                    obj->trans.x = -300.0f;
                    break;
                case 1:
                    obj->trans.x = 0.0f;
                    break;
                case 2:
                    obj->trans.x = 300.0f;
                    break;
            }
            break;
        }
        pos = (pos + 1) % 3;
    }
    obj->trans.y = 0.0f;
    obj->trans.z = 600.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->model[1] = func_8000B108_main(0x2A000B, 0x4B9);
    func_8000B460_main(obj, 4, 0x2A000C);
    func_8000B460_main(obj, 5, 0x2A000D);
    func_8000B460_main(obj, 6, 0x2A000E);
    func_8000B460_main(obj, 7, 0x2A000F);
    func_8001C5B4_main(obj->model[1], obj->motion[4]);
    func_8001C6A8_main(obj->model[1], 0.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->model[2] = func_8000B108_main(0x2A0011, 0x4A9);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[2], 0.5f, 1.0f, 0.5f);
    func_8001C814_main(obj->model[2], 2, 2);
    obj->model[3] = func_8000B0A0_main(0, 0x4A9);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[3], 1.0f, 1.0f, 1.0f);
    func_8001C2FC_main(obj->model[3], 0x80000000, 0);
    func_8001C448_main(obj->model[3]);
    func_8001C514_main(obj->model[3]);
    boat->unk40 = func_8000B838_main(D_8010D3D0_river_raiders[chr]);
    boat->unk42 = InitEspriteSlot(boat->unk40, 0, 0);
    func_8000BC48_main(boat->unk42, 0x1000);
    func_8000BBD4_main(boat->unk42, D_8010D870_river_raiders[obj->work[2]][0], D_8010D870_river_raiders[obj->work[2]][1]);
    func_8000BE5C_main(boat->unk42, 1.0f, 1.0f);
    obj->func = func_80109C08_river_raiders;
}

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

void func_8010BE88_river_raiders(omObjData *obj) {
    RRBoat *rock = &D_8010DD08_river_raiders.b[obj->work[0]];
    RRBoat *next;
    s16 i;
    u8 active;

    switch (D_80110D90_river_raiders) {
        case 2:
        case 3:
        case 4:
            if (obj->work[0] == 0) {
                if ((s16)(D_80110DE2_river_raiders % 29) == 0 && (u8)D_80110D81_river_raiders < 20) {
                    next = &D_8010DD08_river_raiders.b[(u8)D_80110D81_river_raiders];
                    func_8001C258_main(next->obj->model[0], 4, 0);
                    D_80110D81_river_raiders++;
                    if (next->unk4 == 0) {
                        next->unk4 = 1;
                    }
                }
                if ((s16)(D_80110DE2_river_raiders % 181) == 0 && (u8)D_80110DC0_river_raiders < 3) {
                    next = &D_8010DD08_river_raiders.b[(u8)D_80110DC0_river_raiders + 20];
                    func_8001C258_main(next->obj->model[0], 4, 0);
                    D_80110DC0_river_raiders++;
                    if (next->unk4 == 0) {
                        next->unk4 = 1;
                    }
                }
                if (D_80110DE2_river_raiders < 221 && (u8)D_80110DC0_river_raiders == 3) {
                    next = &D_8010DD08_river_raiders.b[(u8)D_80110DC0_river_raiders + 20];
                    func_8001C258_main(next->obj->model[0], 4, 0);
                    D_80110DC0_river_raiders++;
                    if (next->unk4 == 0) {
                        next->unk4 = 1;
                    }
                }
                if ((s16)(D_80110DE2_river_raiders % 125) == 0 && (u8)D_80110D80_river_raiders < 5) {
                    next = &D_8010DD08_river_raiders.b[(u8)D_80110D80_river_raiders + 24];
                    func_8001C258_main(next->obj->model[0], 4, 0);
                    D_80110D80_river_raiders++;
                    if (next->unk4 == 0) {
                        next->unk4 = 1;
                    }
                }
                if (D_80110DE2_river_raiders < 241 && (u8)D_80110D80_river_raiders == 5) {
                    next = &D_8010DD08_river_raiders.b[(u8)D_80110D80_river_raiders + 24];
                    func_8001C258_main(next->obj->model[0], 4, 0);
                    D_80110D80_river_raiders++;
                    if (next->unk4 == 0) {
                        next->unk4 = 1;
                    }
                }
            }
            if (rock->unk4 == 1) {
                func_8010ACD8_river_raiders(obj);
                switch (rock->unkC) {
                    case 0:
                        obj->trans.y -= 1.0f;
                        rock->unk0E++;
                        if (rock->unk0E >= 30) {
                            rock->unkC = 1;
                            rock->unk0E = 0;
                        }
                        break;
                    case 1:
                        obj->trans.y += 1.0f;
                        rock->unk0E++;
                        if (rock->unk0E >= 30) {
                            rock->unkC = 0;
                            rock->unk0E = 0;
                        }
                        break;
                }
                if (obj->trans.z > 1200.0) {
                    rock->unk4 = 0;
                    func_8001C258_main(obj->model[0], 4, 4);
                }
            }
            if (obj->work[0] >= 24) {
                switch (rock->unk4) {
                    case 3:
                        rock->unk4 = 4;
                        func_8001C5B4_main(obj->model[0], obj->motion[0]);
                        func_8001C814_main(obj->model[0], 2, 0);
                        break;
                    case 4:
                        if (HmfModelData[obj->model[0]].unk40 >= 30.0f) {
                            if (HmfModelData[obj->model[0]].unk40 == 30.0f) {
                                func_8001FA68_main(obj->model[0]);
                            }
                            rock->unk10 -= 13;
                            if (rock->unk10 <= 0) {
                                rock->unk10 = 0;
                            }
                            func_8001F9E4_main(obj->model[0], rock->unk10);
                        }
                        if (HmfModelData[obj->model[0]].unk40 == D_80110DB6_river_raiders) {
                            rock->unk4 = 0;
                            func_8001C258_main(obj->model[0], 4, 4);
                        }
                        break;
                }
            }
            if (obj->work[0] == 0) {
                active = 0;
                if (D_80110D90_river_raiders == 4) {
                    for (i = 0; i < 30; i++) {
                        next = &D_8010DD08_river_raiders.b[i];
                        if (next->unk4 != 0) {
                            active = 1;
                        }
                    }
                    if (active == 0) {
                        D_8010D9E6_river_raiders = 4;
                    }
                }
            }
            break;
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
}

typedef struct RRModelInfo {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x20];
} RRModelInfo; // sizeof 0x24
extern RRModelInfo *D_800CBB60_main;
u16 SprModelRead(s32, s32, s32);
void func_800332D4_main(s16, f32);
void func_8010BE88_river_raiders(omObjData *);

void func_8010C494_river_raiders(omObjData *obj) {
    RRBoat *rock = &D_8010DD08_river_raiders.b[obj->work[0]];
    u16 ofs = rand8() * 5;
    u16 spr;

    switch (obj->work[1]) {
        case 0:
            spr = SprModelRead(0x210026, 0x289, 8);
            obj->model[0] = D_800CBB60_main[spr].model;
            func_8001C2FC_main(obj->model[0], 0x70000000, 0x70000000);
            func_800332D4_main(D_800CBB60_main[spr].unk02, 10.0f);
            if ((obj->work[0] & 1) == 0) {
                obj->trans.x = -(ofs / 2) + 120.0f;
            } else {
                obj->trans.x = (ofs / 2) - 120.0f;
            }
            obj->trans.y = 20.0f;
            obj->trans.z = -1200.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            obj->scale.x = obj->scale.y = obj->scale.z = 2.0f;
            Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
            break;
        case 1:
            obj->model[0] = func_8000B108_main(0x2A0005, 0x299);
            if ((obj->work[0] & 1) == D_80110D82_river_raiders) {
                obj->trans.x = -(ofs / 2) + 120.0f;
            } else {
                obj->trans.x = (ofs / 2) - 120.0f;
            }
            obj->trans.y = -30.0f;
            obj->trans.z = -1400.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
            Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
            break;
        case 2:
            obj->model[0] = func_8000B108_main(0x2A0006, 0x2A9);
            func_8000B460_main(obj, 0, 0x2A0007);
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C814_main(obj->model[0], 2, 1);
            rock->unk10 = 255;
            if ((obj->work[0] & 1) == 0) {
                obj->trans.x = -(ofs / 2) + 220.0f;
            } else {
                obj->trans.x = (ofs / 2) - 220.0f;
            }
            obj->trans.y = 0.0f;
            obj->trans.z = -1600.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
            Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
            D_80110DB6_river_raiders = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02;
            break;
    }
    func_8001C258_main(obj->model[0], 4, 4);
    obj->func = func_8010BE88_river_raiders;
}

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

void func_80108ACC_river_raiders(void);
void func_8004AEF0_main(s16, s16);
void func_8003F578_main(s16);
void func_8003F5C0_main(void);

void func_8010CADC_river_raiders(omObjData *obj) {
    RRBoat *boat[3];
    omObjData *boatObj[3];
    RRBoat *slot = (RRBoat *)&D_8010DE94_river_raiders;
    omObjData *self = slot->obj;
    s16 i;

    for (i = 0; i < 3; i++) {
        boat[i] = &D_8010DD08_river_raiders.a[i];
        boatObj[i] = boat[i]->obj;
    }
    if (D_80110D90_river_raiders == 10) {
        if (D_80110DB8_river_raiders != -1) {
            func_8004AEF0_main(D_80110DB8_river_raiders, 30);
            D_80110DB8_river_raiders = -1;
        }
    } else if (D_80110DB8_river_raiders == -1) {
        D_80110DB8_river_raiders = HuAudFXPlay(0x342);
    }
    switch (D_80110D90_river_raiders) {
        case 0:
            func_80105B7C_river_raiders(1);
            D_80110DE2_river_raiders = 0;
            break;
        case 1:
            if (D_80110DE2_river_raiders == 0) {
                GMesCreate(4);
                D_80110DE2_river_raiders++;
            } else if (D_80110DE2_river_raiders > 32) {
                HuAudSeqPlay(0x2E);
            } else {
                D_80110DE2_river_raiders++;
            }
            if (GMesStatGet() == 0) {
                func_80105B7C_river_raiders(2);
                GMesCreate(0x1A, 30, 160, 28);
                D_80110DE2_river_raiders = 901;
            }
            break;
        case 2:
            if (D_80110DE2_river_raiders > 0) {
                D_80110DE2_river_raiders--;
                func_8003F578_main((D_80110DE2_river_raiders + 29) / 30);
            } else {
                func_8003F5C0_main();
                func_80105B7C_river_raiders(3);
                GMesCreate(0xF);
                HuAudSeqFadeOut(120);
            }
            func_80108ACC_river_raiders();
            break;
        case 3:
            if ((u8)D_8010D9E6_river_raiders == 3 && GMesStatGet() == 0) {
                func_80105B7C_river_raiders(4);
                D_80110DE2_river_raiders = -15;
            }
            break;
        case 4:
            if (D_80110DE2_river_raiders >= 0) {
                if ((u8)D_8010D9E6_river_raiders == 4) {
                    func_80105B7C_river_raiders(5);
                    GwPlayer[self->work[0]].gameCoin = D_80110D84_river_raiders;
                    for (i = 0; i < 3; i++) {
                        GwPlayer[boatObj[i]->work[0]].gameCoin = D_80110DBD_river_raiders;
                    }
                    if (D_80110D84_river_raiders + D_80110DBD_river_raiders == 0) {
                        D_80110DE2_river_raiders = 144;
                    } else if (D_80110D84_river_raiders == 0 || D_80110DBD_river_raiders == 0) {
                        D_80110DE2_river_raiders = 98;
                    } else {
                        D_80110DE2_river_raiders = 125;
                    }
                }
            } else {
                D_80110DE2_river_raiders++;
            }
            break;
        case 5:
            if (D_80110D84_river_raiders + D_80110DBD_river_raiders == 0) {
                if (D_80110DE2_river_raiders == 144) {
                    HuAudSeqPlay(0x6C);
                }
            } else if (D_80110D84_river_raiders == 0 || D_80110DBD_river_raiders == 0) {
                if (D_80110DE2_river_raiders == 98) {
                    HuAudSeqPlay(0x65);
                }
            } else {
                if (D_80110DE2_river_raiders == 125) {
                    HuAudSeqPlay(0x66);
                }
            }
            if (D_80110DE2_river_raiders > 0) {
                D_80110DE2_river_raiders--;
            } else {
                func_80105B7C_river_raiders(10);
                D_80110DE2_river_raiders = 0;
            }
            break;
        case 10:
            if (D_80110DE2_river_raiders == 0) {
                WipeCreateOut(0, 20);
                obj->func = func_8010CA4C_river_raiders;
                D_80110DE2_river_raiders++;
            }
            break;
    }
}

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

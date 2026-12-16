#include "common.h"

extern u8 D_8010EC30_three_door_monty;

void func_8010CBBC_three_door_monty(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010C358_three_door_monty(omObjData *obj);

void func_8010C2DC_three_door_monty(omObjData *obj);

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
extern CoconutConkWork D_8010D260_three_door_monty[50];

void func_801071FC_three_door_monty(omObjData *);

void func_80109594_three_door_monty(omObjData *);

void func_8010742C_three_door_monty(omObjData *);

extern void *D_8010D238_three_door_monty[3];
extern s16 D_8010EC3E_three_door_monty;

extern char D_8010CEFC_three_door_monty[];

void func_800335BC_main(void *, void *);
extern s32 D_8010D234_three_door_monty;
extern s32 D_8010D8A8_three_door_monty;
void func_80107384_three_door_monty(omObjData *);

void func_80108C28_three_door_monty(omObjData *);
typedef struct ThreeDoorMontyObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 state;
    /* 0x06 */ s16 open;
    /* 0x08 */ char unk08[0x7C];
} ThreeDoorMontyObjSlot84; // sizeof 0x84
extern ThreeDoorMontyObjSlot84 D_8010D4F4_three_door_monty[];

void func_80109890_three_door_monty(omObjData *);
extern ThreeDoorMontyObjSlot84 D_8010D704_three_door_monty[];

extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern const s16 D_8010D228_three_door_monty[];
void func_8010C8C0_three_door_monty(omObjData *obj);
void func_8010C390_three_door_monty(omObjData *obj);
void func_8010CA48_three_door_monty(void);
void func_80105A74_three_door_monty(void);

f32 func_801059BC_three_door_monty(f32, f32);

extern s32 D_8010CDCC_three_door_monty;

void func_80106868_three_door_monty(Gfx **, s32, s32);
void func_80106B98_three_door_monty(Gfx **, s32, s32);
void func_80106EDC_three_door_monty(Gfx **, s32, s32);
extern HuSprite_Unk84_Struct *D_8010D24C_three_door_monty;
extern HuSprite_Unk84_Struct *D_8010EC34_three_door_monty;
extern HuSprite_Unk84_Struct *D_8010EC28_three_door_monty[2];

typedef struct TdmDoorPos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
} TdmDoorPos;
extern TdmDoorPos D_8010CD40_three_door_monty[];

extern volatile f32 D_8010D698_three_door_monty;
void func_8010916C_three_door_monty(omObjData *);

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010CDD0_three_door_monty[];

void func_801059A0_three_door_monty(void) {
    func_8010CBBC_three_door_monty();
}

f32 func_801059BC_three_door_monty(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_three_door_monty(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_three_door_monty(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010D260_three_door_monty; i < 50; i++, work++) {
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

void func_80105B3C_three_door_monty(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_three_door_monty(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 zoom;
    f32 rot;
    f32 dx;
    f32 dz;

    dx = fabs(x0 - x1) * 5.0;
    dz = fabs(z0 - z1) * 5.0;
    zoom = sqrtf(dx * dx + dz * dz);
    rot = func_801059BC_three_door_monty(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80105CBC_three_door_monty);

void func_801062E8_three_door_monty(u8 arg0) {
    D_8010EC30_three_door_monty = arg0;
}

void func_801062F4_three_door_monty(omObjData *obj, s16 motion, s16 start, s16 end, s16 attr, s16 *current) {
    if (*current != motion) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
        *current = motion;
    }
}

void func_80106390_three_door_monty(omObjData *obj, s16 motion, s16 attr, s16 flag, s16 *current) {
    if (*current != motion) {
        func_8001C5B4_main(obj->model[0], obj->motion[motion]);
        func_8001C814_main(obj->model[0], attr, flag);
        *current = motion;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010642C_three_door_monty);

void func_8010658C_three_door_monty(omObjData *obj, f32 *x, f32 *z, f32 dist) {
    f32 angle = obj->rot.y;
    s16 quadrant = 0;

    if (angle >= 90.0f) {
        quadrant = 1;
    }
    if (angle >= 180.0f) {
        quadrant++;
    }
    if (angle >= 270.0f) {
        quadrant++;
    }
    switch (quadrant) {
        case 0:
            *x = angle * dist;
            *z = (90.0f - angle) * dist;
            break;
        case 1:
            angle -= 90.0f;
            *x = (90.0f - angle) * dist;
            *z = -(angle * dist);
            break;
        case 2:
            angle -= 180.0f;
            *x = -(angle * dist);
            *z = -(90.0f - angle) * dist;
            break;
        case 3:
            angle -= 270.0f;
            *x = -(90.0f - angle) * dist;
            *z = angle * dist;
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_801066F4_three_door_monty);

f32 func_801067C4_three_door_monty(f32 arg0, f32 *arg1, f32 arg2) {
    f32 temp_f0;

    temp_f0 = *arg1;
    *arg1 = temp_f0 - arg2;
    return arg0 + temp_f0;
}

void func_801067E0_three_door_monty(omObjData *obj, u8 index) {
    func_80033354_main(D_8010EC3E_three_door_monty);
    D_8010EC3E_three_door_monty = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010D238_three_door_monty[index], 0, D_8010CEFC_three_door_monty);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80106868_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80106B98_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80106EDC_three_door_monty);

void func_801071F4_three_door_monty(void) {
}

void func_801071FC_three_door_monty(omObjData *obj) {
    D_8010EC34_three_door_monty = func_80055194_main(func_8000B838_main(0x4C0004));
    func_8001C8A8_main(func_8001AC8C_main(0, func_80106B98_three_door_monty, 2), 2);
    D_8010D24C_three_door_monty = func_80055194_main(func_8000B838_main(0x4C0003));
    func_8001C8A8_main(func_8001AC8C_main(0, func_80106868_three_door_monty, 2), 1);
    D_8010EC28_three_door_monty[0] = func_80055194_main(func_8000B838_main(0x4C0005));
    D_8010EC28_three_door_monty[1] = func_80055194_main(func_8000B838_main(0x4C0006));
    func_8001C8A8_main(func_8001AC8C_main(0, func_80106EDC_three_door_monty, 2), 2);
    obj->model[0] = func_8000B108_main(0x4C000F, 0x289);
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = (void (*)(omObjData *))func_801071F4_three_door_monty;
}

void func_80107344_three_door_monty(void) {
    omObjData *obj = omAddObj(50, 5, 10, -1, func_801071FC_three_door_monty);

    obj->work[0] = 0;
    D_8010D260_three_door_monty[0].obj = obj;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", D_8010CEFC_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80107384_three_door_monty);

void func_8010742C_three_door_monty(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x4C000D, 0x2A9);
    func_8001C954_main(obj->model[0]);
    func_800335BC_main("243_water_DEF", &D_8010D234_three_door_monty);
    D_8010D8A8_three_door_monty = 0;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_80107384_three_door_monty;
}

void func_801074B4_three_door_monty(void) {
    omObjData *obj = omAddObj(270, 1, 0, -1, func_8010742C_three_door_monty);

    obj->work[0] = 0;
    D_8010D260_three_door_monty[12].obj = obj;
    omSetStatBit(obj, 0xA0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80107500_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80108034_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80108C28_three_door_monty);

void func_801090C8_three_door_monty(void) {
    s16 i;
    ThreeDoorMontyObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D4F4_three_door_monty[i];
        obj = omAddObj(0x96, 5, 0xA, -1, func_80108C28_three_door_monty);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010916C_three_door_monty);

void func_80109594_three_door_monty(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x4C000E, 0x2A9);
    D_8010D238_three_door_monty[0] = DataRead(0x4C0000);
    D_8010D238_three_door_monty[1] = DataRead(0x4C0001);
    D_8010D238_three_door_monty[2] = DataRead(0x4C0002);
    D_8010EC3E_three_door_monty = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010D238_three_door_monty[0], 0, D_8010CEFC_three_door_monty);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C92C_main(obj->model[0], 0.0f);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 450.0f;
    obj->trans.z = 0.0f;
    D_8010D698_three_door_monty = 0.1f;
    obj->scale.x = 0.1f;
    obj->scale.y = D_8010D698_three_door_monty;
    obj->scale.z = 1.0f;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_8010916C_three_door_monty;
}

void func_801096FC_three_door_monty(void) {
    omObjData *obj = omAddObj(200, 5, 10, -1, func_80109594_three_door_monty);

    obj->work[0] = 0;
    D_8010D260_three_door_monty[8].obj = obj;
}

void func_8010973C_three_door_monty(omObjData *obj) {
    ThreeDoorMontyObjSlot84 *slot = &D_8010D704_three_door_monty[obj->work[0]];

    switch (slot->state) {
        case 0:
            slot->state = 1;
            HuAudFXPlay(0x452);
            break;
        case 1:
            if (obj->trans.y > 0.0f) {
                obj->trans.y -= 15.0f;
            }
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
                slot->open = 0;
            }
            break;
        case 5:
            slot->state = 6;
            HuAudFXPlay(0x451);
            break;
        case 6:
            if (obj->trans.y < 185.0f) {
                obj->trans.y += 10.0f;
            }
            if (obj->trans.y > 185.0f) {
                obj->trans.y = 185.0f;
                slot->open = 1;
            }
            break;
    }
}

void func_80109890_three_door_monty(omObjData *obj) {
    ThreeDoorMontyObjSlot84 *slot = &D_8010D704_three_door_monty[obj->work[0]];

    switch (obj->work[0]) {
        case 0:
            obj->model[0] = func_8000B108_main(0x4C000C, 0x2B9);
            break;
        case 1:
            obj->model[0] = func_8000B108_main(0x4C000B, 0x2B9);
            break;
        case 2:
            obj->model[0] = func_8000B108_main(0x4C000A, 0x2B9);
            break;
    }
    obj->trans.x = D_8010CD40_three_door_monty[obj->work[0]].x;
    obj->trans.y = 0.0f;
    obj->trans.z = D_8010CD40_three_door_monty[obj->work[0]].z;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = 1.0f;
    obj->scale.y = 1.0f;
    obj->scale.z = 1.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C8A8_main(obj->model[0], 2);
    slot->state = 1;
    obj->func = func_8010973C_three_door_monty;
}

void func_801099EC_three_door_monty(void) {
    s16 i;
    ThreeDoorMontyObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D704_three_door_monty[i];
        obj = omAddObj(0xFA, 5, 0xA, -1, func_80109890_three_door_monty);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80109A90_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80109C84_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_80109F0C_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010A27C_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010A678_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010B138_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010B5A8_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010B7B8_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010BC08_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010BD88_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010BE64_three_door_monty);

void func_8010C1B4_three_door_monty(void) {
    u32 i;

    if (D_8010CDCC_three_door_monty == 0) {
        D_8010CDCC_three_door_monty = 1;
        for (i = 0; i < 2; i++) {
            CZoomM[i] = 1641.4171f;
            CRotM[i].x = 322.53763f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = 150.0f;
            CenterM[i].z = -290.0f;
        }
        CZoomM[2] = 1641.4171f;
        CRotM[2].x = 342.44815f;
        CRotM[2].y = 0.0f;
        CRotM[2].z = 0.0f;
        CenterM[2].x = 0.0f;
        CenterM[2].y = 240.0f;
        CenterM[2].z = -220.0f;
    }
}

void func_8010C2DC_three_door_monty(omObjData *obj) {
    s16 i;

    for (i = 0; i < 3; i++) {
        DataClose(D_8010D238_three_door_monty[i]);
    }
    func_80033354_main(D_8010EC3E_three_door_monty);
    osViBlack(0);
    omOvlReturnEx(1);
}

void func_8010C358_three_door_monty(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010C2DC_three_door_monty;
    }
}

void func_8010C390_three_door_monty(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010C358_three_door_monty;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010C3E8_three_door_monty);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", func_8010C8C0_three_door_monty);

void func_8010CA40_three_door_monty(void) {
}

void func_8010CA48_three_door_monty(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 3;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(3);
    func_8000B710_main(3);
    for (i = 0; i < 3; i++) {
        ScissorSet(i, D_8010CDD0_three_door_monty[i].scissor[0], D_8010CDD0_three_door_monty[i].scissor[1], D_8010CDD0_three_door_monty[i].scissor[2], D_8010CDD0_three_door_monty[i].scissor[3]);
        ViewportSet(i, D_8010CDD0_three_door_monty[i].viewport[0], D_8010CDD0_three_door_monty[i].viewport[1], D_8010CDD0_three_door_monty[i].viewport[2], D_8010CDD0_three_door_monty[i].viewport[3], D_8010CDD0_three_door_monty[i].viewport[4], D_8010CDD0_three_door_monty[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010CDD0_three_door_monty[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010CBBC_three_door_monty(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x3C, 0);
    func_8004A208_main();
    func_8010CA48_three_door_monty();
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
    func_80045010_main(D_8010D228_three_door_monty, 0);
    func_80045010_main(D_8010D228_three_door_monty, 1);
    omAddObj(0x3E8, 0, 0, -1, func_8010C8C0_three_door_monty);
    omAddObj(0x3E8, 0, 0, -1, func_8010C390_three_door_monty);
    func_80105A74_three_door_monty();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", D_8010D228_three_door_monty);

#include "common.h"
#include "ovl_81.h"

extern u8 D_80102CB8_name_81;
extern u8 D_80102CA6_name_81;

static void func_800E4AD0_name_81(void);

void func_800D8F3C_name_81(Object *arg0);

typedef struct TelopData {
    s32 unk_00;
    s32 playerNo;
    char unk_08[8];
} TelopData;
static void func_800E38B0_name_81(void);

void func_800E4914_name_81(void);

extern Vec D_80102CE0_name_81;
extern Vec D_80102CEC_name_81;
extern Vec D_80102CF8_name_81;
extern Vec D_80102D04_name_81;
extern Vec D_80102D10_name_81;

void func_800E3C6C_name_81(void);

extern omObjData *D_80102CB0_name_81;
extern char D_80102C30_name_81[];

extern s16 D_80102CA8_name_81;
extern s16 D_80102CAA_name_81[2];

typedef struct Name81SprOwner {
    /* 0x00 */ char unk_00[0xA];
    /* 0x0A */ s16 group;
} Name81SprOwner;
extern Name81SprOwner *D_80102CCC_name_81;
extern Name81SprOwner *D_80102CD0_name_81;
extern s16 D_80100FD4_name_81[];

typedef struct Name81Table {
    /* 0x00 */ u8 values[10];
} Name81Table;
extern Name81Table D_80102478_name_81;
extern omObjData *D_80102CB4_name_81;
extern s16 D_80102CBA_name_81[2];
extern s16 D_80102CBE_name_81[2];
extern s32 D_80102CC4_name_81;
void func_800E2978_name_81(omObjData *);

typedef struct SomeStruct2 {
    u16 unk_00[8];
} SomeStruct2;
extern SomeStruct2 D_80102484_name_81;
void func_800E2AD0_name_81(omObjData *arg0);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102450_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102458_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102468_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102478_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102484_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102494_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_801024A0_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_801024D0_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102500_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102520_name_81);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_81_name/CA640", D_80102540_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E2870_name_81);

void func_800E28B0_name_81(void) {
    if (D_80102CA6_name_81 & 0x20) {
        func_8003B128_main(D_80102C30_name_81);
    }
    if (D_80102CA6_name_81 & 0x10) {
        HuSprGrpKill(D_80102CA8_name_81);
        HuSprKill(D_80102CAA_name_81[0]);
        HuSprKill(D_80102CAA_name_81[1]);
    }
    if (D_80102CB0_name_81 != NULL) {
        omDelObj(D_80102CB0_name_81);
        D_80102CB0_name_81 = NULL;
    }
    if (D_80102CB4_name_81 != NULL) {
        omDelObj(D_80102CB4_name_81);
        D_80102CB4_name_81 = NULL;
    }
    D_80102CA6_name_81 &= ~(0x20 | 0x10);
}

void func_800E2978_name_81(omObjData *obj) {
    s32 i;
    f32 scale;

    switch (obj->work[0]) {
        case 0:
            obj->rot.x += 30.0f;
            scale = sindf(obj->rot.x) * 0.5f + 1.0f;
            obj->scale.x = scale;
            HuSprScaleSet(D_80102CBA_name_81[0], 0, scale, scale);
            if (obj->rot.x >= 360.0f) {
                obj->rot.x -= 360.0f;
            }
            break;
        case 1:
            break;

        case 2:
            for (i = 0; i < 2; i++) {
                if (D_80102CBE_name_81[i] != -1) {
                    HuSprKill(D_80102CBE_name_81[i]);
                }
                if (D_80102CBA_name_81[i] != -1) {
                    HuSprGrpKill(D_80102CBA_name_81[i]);
                }
            }
            D_80102CB4_name_81 = 0;
            omDelObj(obj);
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E2AD0_name_81);

void func_800E2F84_name_81(void) {
    D_80102CB8_name_81 = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E2F94_name_81);

void func_800E31A0_name_81(void) {
    Name81Table table = D_80102478_name_81;
    omObjData *obj;
    void *file;

    obj = omAddObj(-0x8000, 0, 0, -1, func_800E2978_name_81);
    D_80102CB4_name_81 = obj;
    obj->rot.x = 0.0f;
    if (D_80102CC4_name_81 == 0) {
        D_80102CBA_name_81[0] = HuSprGrpCreate(1, 0);
        file = DataRead(0x1301E0);
        D_80102CBE_name_81[0] = func_80055810_main(file);
        DataClose(file);
        func_80055024_main(D_80102CBA_name_81[0], 0, D_80102CBE_name_81[0], 0);
        HuSprPriSet(D_80102CBA_name_81[0], 0, 0x10);
        HuSprAttrSet(D_80102CBA_name_81[0], 0, 0x1000);
        func_80054904_main(D_80102CBA_name_81[0], 0, 0xA0, 0x32);
        D_80102CBA_name_81[1] = D_80102CBE_name_81[1] = -1;
        obj->work[0] = 1;
    } else {
        D_80102CBA_name_81[0] = HuSprGrpCreate(1, 0);
        file = DataRead(0x1301DF);
        D_80102CBE_name_81[0] = func_80055810_main(file);
        DataClose(file);
        func_80055024_main(D_80102CBA_name_81[0], 0, D_80102CBE_name_81[0], table.values[D_80102CC4_name_81]);
        HuSprPriSet(D_80102CBA_name_81[0], 0, 0x10);
        HuSprAttrSet(D_80102CBA_name_81[0], 0, 0x1000);
        func_80054904_main(D_80102CBA_name_81[0], 0, 0xA0, 0x32);
        D_80102CBA_name_81[1] = HuSprGrpCreate(1, 0);
        file = DataRead(0x1301DE);
        D_80102CBE_name_81[1] = func_80055810_main(file);
        DataClose(file);
        func_80055024_main(D_80102CBA_name_81[1], 0, D_80102CBE_name_81[1], 0);
        HuSprPriSet(D_80102CBA_name_81[1], 0, 0x11);
        HuSprAttrSet(D_80102CBA_name_81[1], 0, 0x1000);
        func_80054904_main(D_80102CBA_name_81[1], 0, 0xA0, 0x32);
        obj->work[0] = 0;
    }
}

void func_800E3400_name_81(s32 arg0) {
    omObjData *temp_v0_2;
    void *temp_v0;
    SomeStruct2 sp18 = D_80102484_name_81;

    D_80102CA8_name_81 = HuSprGrpCreate(1U, 0);
    temp_v0 = DataRead(sp18.unk_00[GwPlayer[arg0].chr] | 0x130000);
    D_80102CAA_name_81[0] = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    func_80055024_main(D_80102CA8_name_81, 0, D_80102CAA_name_81[0], 0);
    HuSprPriSet(D_80102CA8_name_81, 0, 0x10);
    HuSprAttrSet(D_80102CA8_name_81, 0, 0x1000);
    func_80054904_main(D_80102CA8_name_81, 0, 0xA0, 0x78);
    temp_v0_2 = omAddObj(-0x8000, 0U, 0U, -1, func_800E2AD0_name_81);
    D_80102CB0_name_81 = temp_v0_2;

    temp_v0_2->scale.x = 0;
    temp_v0_2->rot.x = 180.0f;
    temp_v0_2->rot.y = 150.0f;
    temp_v0_2->work[2] = 30;
    temp_v0_2->work[0] = 0;
    temp_v0_2->work[1] = 12;

    if (D_80102CB4_name_81 != 0) {
        temp_v0_2->work[1] = 24;
    }
    temp_v0_2->work[3] = arg0;
    if (arg0 >= 2) {
        temp_v0_2->work[3] = 4;
    }
}

s32 func_800E35C4_name_81(void) {
    return D_80102CA6_name_81 & 4;
}

void func_800E35D4_name_81(void) {
    HuSprGrpKill(D_80102CA8_name_81);
    HuSprKill(D_80102CAA_name_81[0]);
    HuSprKill(D_80102CAA_name_81[1]);
    omDelObj(D_80102CB0_name_81);
    D_80102CB0_name_81 = NULL;
    D_80102CA6_name_81 &= 0xC3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E363C_name_81);

s32 func_800E3858_name_81(void) {
    return D_80102CA6_name_81 & 0xC;
}

void func_800E3868_name_81(void) {
    omDelObj(D_80102CB0_name_81);
    D_80102CB0_name_81 = NULL;
    func_8003B128_main(D_80102C30_name_81);
    D_80102CA6_name_81 &= 0xC3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E38B0_name_81);

Process *func_800E39AC_name_81(s32 playerNo) {
    Process *proc;
    TelopData *telopData;

    proc = omAddPrcObj(func_800E38B0_name_81, 0, 0, 0x40);
    telopData = HuMemMemoryAlloc(proc->heap, sizeof(TelopData));
    proc->user_data = telopData;
    telopData->unk_00 = 0;
    telopData->playerNo = playerNo;
    return proc;
}

void func_800E3A0C_name_81(void) {
    s32 i = 0;
    s32 *args = HuPrcCurrentGet()->user_data;
    s32 index = args[0];
    Name81SprOwner *owner;
    f32 scale;

    HuSprAttrReset(D_80102CCC_name_81->group, index, 0x8000);
    HuSprAttrReset(D_80102CD0_name_81->group, index, 0x8000);
    for (; i < 0x5D; i += 0x17) {
        owner = D_80102CCC_name_81;
        scale = (120 - i) / 20.0f + 1.0f;
        HuSprScaleSet(owner->group, index, scale, scale);
        HuSprScaleSet(D_80102CD0_name_81->group, index, scale, scale);
        func_80054904_main(D_80102CCC_name_81->group, index, D_80100FD4_name_81[index], i);
        func_80054904_main(D_80102CD0_name_81->group, index, D_80100FD4_name_81[index], i);
        func_80055458_main(D_80102CCC_name_81->group, index, i * 2);
        func_80055458_main(D_80102CD0_name_81->group, index, i * 2);
        HuPrcVSleep();
    }
    HuSprScaleSet(D_80102CCC_name_81->group, index, 1.0f, 1.0f);
    HuSprScaleSet(D_80102CD0_name_81->group, index, 1.0f, 1.0f);
    func_80054904_main(D_80102CCC_name_81->group, index, D_80100FD4_name_81[index], 92);
    func_80054904_main(D_80102CD0_name_81->group, index, D_80100FD4_name_81[index], 92);
    func_80055458_main(D_80102CCC_name_81->group, index, 0x100);
    func_80055458_main(D_80102CD0_name_81->group, index, 0x100);
    omDelPrcObj(NULL);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E3C6C_name_81);

Process *func_800E415C_name_81(void) {
    return omAddPrcObj(func_800E3C6C_name_81, 0, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E4188_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E47B8_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E4914_name_81);

Process *func_800E4A74_name_81(s32 arg0) {
    Process *process;
    s32 *work;

    process = omAddPrcObj(func_800E4914_name_81, 0, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    *work = arg0;
    return process;
}

static void func_800E4AD0_name_81(void) {
    Hu3DCamSetPerspective(1, 40.0f, 80.0f, 8000.0f);
    Hu3DCamSetPositionOrientation(1, &D_80102CE0_name_81, &D_80102CEC_name_81, &D_80102CF8_name_81);
    Hu3DCamUpdateMtx(1);
    CameraViewportSet(1, &D_80102D04_name_81, &D_80102D10_name_81);
}

void func_800E4B38_name_81(void) {
    while (1) {
        func_800E4AD0_name_81();
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E4B64_name_81);

void func_800E4E64_name_81(UnkMBGuideData *arg0) {
    if (arg0 != NULL) {
        func_800D8F3C_name_81(arg0->obj);
        omDelPrcObj(arg0->unk_04);
        func_800610E0_main(arg0->amount);
        HuMemMemoryFreeTemp(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/CA640", func_800E4EAC_name_81);

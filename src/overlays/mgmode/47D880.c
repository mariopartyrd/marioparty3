#include "common.h"

typedef struct UnkMgMode4 {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
} UnkMgMode4;

typedef struct MgmodeSprEntry {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ u16 unk_02;
} MgmodeSprEntry;
void func_8000BE5C_main(u16, f32, f32);

void func_8000BBFC_main(u16, s16);

typedef struct MgmodeModelPose {
    /* 0x00 */ s32 file;
    /* 0x04 */ s32 attr;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 motionAttr;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec rot;
} MgmodeModelPose; // sizeof 0x24

void func_8000C184_main(u16);

typedef struct MgmodeSprDef {
    /* 0x00 */ s32 file;
    /* 0x04 */ u16 attr;
    /* 0x06 */ s16 x;
    /* 0x08 */ s16 y;
} MgmodeSprDef; // sizeof 0xC

extern s16 D_8011B8A8_mgmode[];
extern s16 D_8011B780_mgmode[];

void func_80116610_mgmode(MgmodeModelPose *poses, s16 index, s16 model) {
    MgmodeModelPose *pose = &poses[index];

    Hu3DModelPosSet(model, pose->pos.x, pose->pos.y, pose->pos.z);
    Hu3DModelRotSet(model, pose->rot.x, pose->rot.y, pose->rot.z);
}

void func_8011667C_mgmode(MgmodeModelPose *poses) {
    MgmodeModelPose *pose = poses;
    s16 motion;
    s16 model;
    s16 i;

    for (i = 0; pose->file != -1; i++, pose++) {
        model = D_8011B8A8_mgmode[i] = func_8000B108_main(pose->file, pose->attr | 0x288);
        func_8001C8A8_main(model, 1);
        func_80116610_mgmode(poses, i, model);
        motion = D_8011B780_mgmode[i] = HmfModelData[model].unk02;
        if (motion != -1) {
            func_8001C814_main(model, -1, pose->motionAttr);
        }
    }
}

MgmodeSprEntry *func_80116794_mgmode(MgmodeSprDef *defs) {
    MgmodeSprEntry *entries;
    s16 count;
    s16 i;
    u16 slot;

    for (count = 0; count < 64; count++) {
        if (defs[count].file == -1) {
            break;
        }
    }
    entries = HuMemAllocTag((count + 1) * sizeof(MgmodeSprEntry), 31000);
    for (i = 0; i < count; i++, defs++) {
        entries[i].unk_00 = func_8000B838_main(defs->file);
        entries[i].unk_02 = slot = InitEspriteSlot(entries[i].unk_00, 0, 1);
        func_8000BBD4_main(slot, defs->x, defs->y);
        func_8000BC88_main(slot, 0xFFFF);
        func_8000BC48_main(slot, defs->attr);
    }
    entries[i].unk_00 = -1;
    return entries;
}

void func_801168E0_mgmode(MgmodeSprEntry *entries) {
    MgmodeSprEntry *entry = entries;
    s16 i;

    for (i = 0; i < 64; i++) {
        if (entry->unk_00 == -1) {
            break;
        }
        func_8000C184_main(entry->unk_02);
        HuSprKill(entry->unk_00);
        entry++;
    }
    HuMemFree(entries);
}

void func_80116968_mgmode(MgmodeSprEntry *entries, s16 index, s16 x, s16 y) {
    func_8000BBD4_main(entries[index].unk_02, x, y);
}

void func_801169A0_mgmode(UnkMgMode4 *arg0, s16 arg1) {
    func_8000BB54_main(arg0[arg1].unk_02);
}

void func_801169C8_mgmode(UnkMgMode4 *arg0, s16 arg1) {
    func_8000BB94_main(arg0[arg1].unk_02);
}

void func_801169F0_mgmode(UnkMgMode4 *arg0, s16 arg1, u16 arg2) {
    func_8000BC48_main(arg0[arg1].unk_02, arg2);
}

void func_80116A1C_mgmode(UnkMgMode4 *arg0, s16 arg1, u16 arg2) {
    func_8000BC88_main(arg0[arg1].unk_02, arg2);
}

void func_80116A48_mgmode(MgmodeSprEntry *entries, s16 index, f32 x, f32 y) {
    func_8000BE5C_main(entries[index].unk_02, x, y);
}

void func_80116A78_mgmode(MgmodeSprEntry *entries, s16 index, s16 arg2) {
    func_8000BBFC_main(entries[index].unk_02, arg2);
}

void func_80116AA8_mgmode(MgmodeSprEntry *entries, s16 index, s16 arg2) {
    func_8000BD50_main(entries[index].unk_02, arg2);
    func_8000BDDC_main(entries[index].unk_02, 0);
}

void func_80116AEC_mgmode(UnkMgMode4 *arg0, s16 arg1, u16 arg2) {
    func_8000BCC8_main(arg0[arg1].unk_02, arg2);
}

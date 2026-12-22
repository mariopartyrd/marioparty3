#include "common.h"
#include "ovl_81.h"

SpaceData *MBDMasuGet(s16 spaceIdx);

typedef struct MasuImage {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u32 numColors;
    /* 0x08 */ char unk08[8];
    /* 0x10 */ u8 data[1];
} MasuImage;
extern MasuImage *D_801050B0_name_81[];

extern u8 D_80105100_name_81[];

void func_800ECD0C_name_81(s16 playerNo, s16 link, s16 idx);

void func_800E95C4_name_81(Gfx **gfx, Mtx *mtx, u8 arg2);
u16 *func_800E9B00_name_81(u16 *base, s32 offset);
extern void *D_80105114_name_81;
extern void *D_80105118_name_81;
extern void *D_8010511C_name_81;
extern void *D_80105120_name_81;
f32 MBDBackMdlScaleGet(void);

extern SpaceData *D_801050A4_name_81;
extern LinkData *D_801050A8_name_81;
extern s32 D_80105148_name_81;
extern s32 D_80105124_name_81;
extern s16 D_801053C8_name_81[];

void func_800E9468_name_81(void);

void func_800E93C0_name_81(s32);

extern void *D_80101060_name_81;
extern u16 D_801050FE_name_81;
extern u16 D_801050A2_name_81;
extern u8 (*D_80101064_name_81)[SPACES_MAX];

extern u16 D_801050A2_name_81;
static s16 func_800E9ECC_name_81(s16 arg0, s16 arg1);

static void func_800EA2C8_name_81(void);

static void func_800EA3CC_name_81(s16 arg0, void *arg1);

extern f32 D_80105128_name_81[8];

extern s32 D_80105378_name_81[19];

extern s16 D_80105150_name_81[];
extern s16 D_8010534E_name_81;

extern s16 D_80105350_name_81[];
extern s16 D_80105370_name_81;

extern u16 D_801050A0_name_81;

extern s16 D_801050FC_name_81;
extern s32 D_80101068_name_81[];
extern s32 D_801010B4_name_81[];

extern Mtx *MTXBuf;
extern u16 MTXBufNum;
extern Gfx D_80101140_name_81[];
extern Vtx D_80101100_name_81[];
void func_80089980_main(Mtx *, Mtx *);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);

void func_800E93C0_name_81(s32 arg0) {
    s32 *files;
    s32 i;

    D_801050FC_name_81 = arg0;
    switch (GwSystem.current_board_index) {
        case 5:
            files = D_801010B4_name_81;
            break;
        default:
            files = D_80101068_name_81;
            break;
    }
    for (i = 0; i < 19; i++) {
        if (files[i] != 0) {
            D_801050B0_name_81[i] = DataRead(files[i]);
        } else {
            D_801050B0_name_81[i] = 0;
        }
    }
}

void func_800E9468_name_81(void) {
    s32 i;

    for (i = 0; i < 19; i++) {
        if (D_801050B0_name_81[i] != 0) {
            DataClose(D_801050B0_name_81[i]);
        }
        D_801050B0_name_81[i] = 0;
    }
}

void func_800E94D0_name_81(void) {
    s32 i;

    func_800E93C0_name_81(0);
    D_80101060_name_81 = NULL;
    D_80105148_name_81 = 0;
    for (i = 0; i < 19; i++) {
        D_80105378_name_81[i] = 0;
    }
}

void func_800E9524_name_81(void) {
    D_80105148_name_81 = 0;
}

void func_800E9530_name_81(f32 value) {
    if (D_80105148_name_81 != 8) {
        D_80105128_name_81[D_80105148_name_81++] = value;
    }
}

void func_800E9564_name_81(void) {
    func_800E9468_name_81();
}

void func_800E9580_name_81(s16 arg0) {
    func_800E9468_name_81();
    func_800E93C0_name_81(arg0);
}

void func_800E95B0_name_81(s32 arg0, s16 arg1) {
    D_801053C8_name_81[arg0] = arg1;
}

void func_800E95C4_name_81(Gfx **gfx, Mtx *mtx, u8 arg2) {
    f32 mf[4][4];
    Vec2f camPos;
    Vtx *vtx = (Vtx *)OS_K0_TO_PHYSICAL(D_80101100_name_81);
    s16 light;
    SpaceData *space;
    Mtx *buf;
    s32 id;
    s32 i;
    s32 j;

    if (arg2 != 0 || D_801050FE_name_81 == 0 || D_80101064_name_81 == NULL) {
        return;
    }
    light = func_8004D6AC_main(200, 200, 200);
    gSPDisplayList((*gfx)++, D_80101140_name_81);
    func_80012640_main(0, gfx);
    func_800127C4_main(0, gfx);
    MBDCameraPos3DGet(&camPos);
    for (i = 0; i < 19; i++) {
        if (D_801050B0_name_81[i] == NULL) {
            continue;
        }
        if (D_801050B0_name_81[i]->numColors <= 16) {
            gDPLoadTLUT_pal16((*gfx)++, 0, D_801050B0_name_81[i]->data);
            gDPLoadTextureBlock_4b((*gfx)++, (D_801050B0_name_81[i]->numColors + 3) / 4 * 8 + (u32)D_801050B0_name_81[i]->data, G_IM_FMT_CI, 32, 32, 0,
                                   G_TX_WRAP, G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        } else {
            gDPLoadTLUT_pal256((*gfx)++, D_801050B0_name_81[i]->data);
            gDPLoadTextureBlock((*gfx)++, (D_801050B0_name_81[i]->numColors + 3) / 4 * 8 + (u32)D_801050B0_name_81[i]->data, G_IM_FMT_CI, G_IM_SIZ_8b, 32,
                                32, 0, G_TX_WRAP, G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        }
        for (j = 0; j < D_801050A0_name_81; j++) {
            id = D_80101064_name_81[i][j];
            if (id == 0xFF) {
                break;
            }
            space = MBDMasuGet(id);
            func_80089980_main((Mtx *)mf, &mtx[1]);
            func_80017C10_main((Mtx *)mf, space->coords.x, space->coords.y, space->coords.z);
            func_80017CD0_main(mf, space->rot.x * 0.8f, 1.0f, space->rot.z * 0.8f);
            buf = &MTXBuf[(s16)MTXBufNum++];
            func_800898F0_main((Mtx *)mf, buf);
            gSPMatrix((*gfx)++, OS_K0_TO_PHYSICAL(buf), G_MTX_NOPUSH | G_MTX_LOAD | G_MTX_MODELVIEW);
            gSPVertex((*gfx)++, vtx, 4, 0);
            gSP1Quadrangle((*gfx)++, 0, 1, 2, 3, 0);
        }
    }
    func_8004D6E8_main(light);
}

u16 *func_800E9B00_name_81(u16 *base, s32 offset) {
    return (u16 *)((u8 *)base + *(u16 *)((u8 *)base + offset));
}

s32 func_800E9B10_name_81(s32 arg0, s32 arg1) {
    f32 sp10[3];
    LinkData *var_s1_2;
    SpaceData *var_s1;
    s16 *temp_v0_3;
    u16 *var_s0_2;
    s32 var_s2;
    s32 var_v1;
    u16 *temp_s3;
    u16 *temp_v0_2;
    struct var_s0 *var_s0;

    D_80101060_name_81 = DataRead((arg0 << 0x10) | (arg1 << 0x10 >> 0x10));
    if (D_80101060_name_81 != NULL) {
        D_80105114_name_81 = 0;
        D_80105118_name_81 = 0;
        D_8010511C_name_81 = 0;
        D_80105120_name_81 = 0;
        var_s0_2 = D_80101060_name_81;
        D_801050A0_name_81 = var_s0_2[0];
        D_801050A2_name_81 = var_s0_2[1];
        D_801050A4_name_81 = HuMemMemoryAllocTemp(D_801050A0_name_81 * 0x24);
        var_s0_2 = func_800E9B00_name_81(D_80101060_name_81, 4);
        var_s1 = D_801050A4_name_81;
        for (var_s2 = 0; var_s2 < D_801050A0_name_81; var_s2++) {
            var_s1->unk_00 = 1;
            var_s1->unk_02 = *var_s0_2++;
            var_s1->space_type = *var_s0_2++;
            sp10[0] = var_s1->coords.x = (((f32 *)var_s0_2))[0] * 5.0f * MBDBackMdlScaleGet();
            sp10[1] = var_s1->coords.y = (((f32 *)var_s0_2))[1] * 5.0f * MBDBackMdlScaleGet();
            sp10[2] = var_s1->coords.z = (((f32 *)var_s0_2))[2] * 5.0f * MBDBackMdlScaleGet();
            var_s0_2 += 6;
            var_s1->rot.x = MBDBackMdlScaleGet();
            var_s1->rot.y = MBDBackMdlScaleGet();
            var_s1->rot.z = MBDBackMdlScaleGet();
            var_s1->event_list = NULL;
            var_s1 += 1;
        }
        (void)sp10; // Suppress unused variable warning
        D_801050A8_name_81 = HuMemMemoryAllocTemp(D_801050A2_name_81 * 8);
        temp_s3 = func_800E9B00_name_81(D_80101060_name_81, 6);
        var_s1_2 = D_801050A8_name_81;
        for (var_s2 = 0; var_s2 < D_801050A2_name_81; var_s2++) {
            var_s0_2 = func_800E9B00_name_81(temp_s3, var_s2 * 2);
            var_s1_2->chainIndicies = *var_s0_2++;
            var_s1_2->spaces = HuMemMemoryAllocTemp(((var_s1_2->chainIndicies << 1)));
            temp_v0_3 = var_s1_2->spaces;
            for (var_v1 = 0; var_v1 < var_s1_2->chainIndicies; var_v1++) {
                *temp_v0_3++ = *var_s0_2++;
            }
            var_s1_2 += 1;
        }
        DataClose(D_80101060_name_81);
        func_8001F95C_main(1, &func_800E95C4_name_81);
        D_801050FE_name_81 = 1;
    }
    D_8010534E_name_81 = 0;
    D_80105370_name_81 = 0;

    return 0;
}

void func_800E9D9C_name_81(void) {
    LinkData *var_s1;
    s32 i;

    if (D_80101060_name_81 != NULL) {
        D_80101060_name_81 = NULL;
        D_801050FE_name_81 = 0;
        HuMemMemoryFreeTemp(D_801050A4_name_81);

        var_s1 = D_801050A8_name_81;
        for (i = 0; i < D_801050A2_name_81; i++, var_s1++) {
            HuMemMemoryFreeTemp(var_s1->spaces);
        }

        HuMemMemoryFreeTemp(D_801050A8_name_81);
        func_8001F95C_main(1, NULL);
    }
    if (D_80101064_name_81 != NULL) {
        HuMemMemoryFreeTemp(D_80101064_name_81);
        D_80101064_name_81 = NULL;
    }
}

SpaceData *MBDMasuGet(s16 spaceIdx) {
    return &D_801050A4_name_81[spaceIdx];
}

s16 MBDMasuLinkMasuIdGet(u16 linkIdx, u16 spaceIdx) {
    return D_801050A8_name_81[linkIdx].spaces[spaceIdx];
}

s16 MBDMasuLinkNumGet(u16 linkIdx) {
    return D_801050A8_name_81[linkIdx].chainIndicies;
}

s16 func_800E9ECC_name_81(s16 arg0, s16 arg1) {
    s32 i;

    for (i = 0; i < MBDMasuLinkNumGet(arg1); i++) {
        if (MBDMasuLinkMasuIdGet(arg1, i) == arg0) {
            return i;
        }
    }
    return -1;
}

void func_800E9F4C_name_81(s16 arg0, s8 *chainOut, s8 *linkOut) {
    s32 chain;
    s32 link;

    for (chain = 0; chain < D_801050A2_name_81; chain++) {
        for (link = 0; link < MBDMasuLinkNumGet(chain); link++) {
            if (MBDMasuLinkMasuIdGet(chain, link) == arg0) {
                *chainOut = chain;
                *linkOut = link;
                return;
            }
        }
    }
}

s32 func_800EA010_name_81(s16 arg0, s8 *arg1, s8 *arg2) {
    s16 link;
    s32 i;

    for (i = 0; i < D_801050A2_name_81; i++) {
        if (*arg1 == i) {
            continue;
        }

        link = func_800E9ECC_name_81(arg0, i);
        if (link != -1) {
            *arg1 = i;
            *arg2 = link;
            return 0;
        }
    }
    return -1;
}

void func_800EA0C0_name_81(void) {
    LinkData *chain;
    s16 *space;
    s16 i;
    s16 j;
    s16 k;

    chain = D_801050A8_name_81;

    for (i = 0; i < D_801050A2_name_81; i++) {
        space = chain->spaces;

        for (j = 0; j < chain->chainIndicies; j++) {
            if (MBDMasuGet(*space)->space_type == 9) {
                for (k = 0; k < 2; k++) {
                    func_800ECD0C_name_81(k, i, j);
                }
                return;
            }
            space++;
        }
        chain++;
    }

    for (k = 0; k < 2; k++) {
        func_800ECD0C_name_81(k, 0, 0);
    }
}

void func_800EA1FC_name_81(s16 arg0, u16 arg1) {
    MBDMasuGet(arg0)->space_type = arg1;
}

void func_800EA22C_name_81(u16 linkNo, u16 curSpaceType, u8 newSpaceType) {
    s32 linkSpaceCount;
    SpaceData *space;
    s32 i;

    linkSpaceCount = MBDMasuLinkNumGet(linkNo);

    for (i = 0; i < linkSpaceCount; i++) {
        space = MBDMasuGet(MBDMasuLinkMasuIdGet(linkNo, i));
        if (space->space_type == curSpaceType) {
            space->space_type = newSpaceType;
        }
    }
}

void func_800EA2C8_name_81(void) {
    SpaceData *temp_v0;
    f32 temp_f22;
    f32 var_f20;
    Process *proc = HuPrcCurrentGet();

    temp_v0 = MBDMasuGet((s16)(s32)proc->user_data);
    temp_f22 = temp_v0->rot.x;
    var_f20 = temp_f22 + 0.03f;
    if (D_80101060_name_81 != 0) {
        while (1) {
            HuPrcVSleep();

            var_f20 -= 0.005f;
            if (var_f20 <= temp_f22) {
                var_f20 = temp_f22;
            }

            temp_v0->rot.x = var_f20;
            temp_v0->rot.z = var_f20;
            if ((var_f20 <= temp_f22) || (D_80101060_name_81 == 0)) {
                break;
            }
        }
    }
    omDelPrcObj(NULL);
}

void func_800EA388_name_81(s16 arg0) {
    omAddPrcObj(func_800EA2C8_name_81, 0xEF00, 0, 0)->user_data = (void *)(s32)arg0;
}

void func_800EA3CC_name_81(s16 arg0, void *arg1) {
    switch (arg0) {
        case -2:
            D_80105114_name_81 = arg1;
            break;
        case -3:
            D_80105118_name_81 = arg1;
            break;
        case -4:
            D_8010511C_name_81 = arg1;
            break;
        case -5:
            D_80105120_name_81 = arg1;
            break;
        default:
            MBDMasuGet(arg0)->event_list = arg1;
            break;
    }
}

void func_800EA46C_name_81(event_table_entry *arg0) {
    event_table_entry *entry;

    for (entry = arg0; entry->space_index != -1; entry++) {
        func_800EA3CC_name_81(entry->space_index, entry->event_list);
    }
}

void func_800EA698_name_81(s16 arg0);
s32 func_800EA6A4_name_81(void);

s32 func_800EA4D4_name_81(s16 arg0, s16 arg1) {
    event_list_entry *entry;
    Process *proc;
    s32 prevSpace;
    s32 ret;

    switch (arg0) {
        case -2:
            entry = D_80105114_name_81;
            break;
        case -3:
            entry = D_80105118_name_81;
            break;
        case -4:
            entry = D_8010511C_name_81;
            break;
        case -5:
            entry = D_80105120_name_81;
            break;
        default:
            entry = MBDMasuGet(arg0)->event_list;
            break;
    }

    ret = 0;
    prevSpace = func_800EA6A4_name_81();
    func_800EA698_name_81(arg0);

    if (entry != NULL) {
        while (entry->activation_type != 0) {
            if (entry->activation_type == arg1) {
                D_80105124_name_81 = 0;
                switch (entry->execution_type) {
                    case 1:
                        entry->event_fn();
                        break;
                    case 2:
                        proc = HuPrcCurrentGet();
                        HuPrcChildLink(proc, omAddPrcObj(entry->event_fn, 0x4800, 0, 0));
                        HuPrcChildWait();
                        break;
                }
                ret |= D_80105124_name_81;
            }
            entry++;
        }
    }

    func_800EA698_name_81(prevSpace);
    return ret;
}

void func_800EA68C_name_81(s32 arg0) {
    D_80105124_name_81 = arg0;
}

void func_800EA698_name_81(s16 arg0) {
    GwSystem.current_space_index = arg0;
}

s32 func_800EA6A4_name_81(void) {
    return GwSystem.current_space_index;
}

void func_800EA6B0_name_81(s16 *list) {
    s32 count;

    for (count = 0; *list != -1; list++, count++) {
        D_80105150_name_81[count] = *list;
    }
    D_8010534E_name_81 = count;
}

void func_800EA708_name_81(s16 *list) {
    s32 count;

    for (count = 0; *list != -1; list++, count++) {
        D_80105350_name_81[count] = *list;
    }
    D_80105370_name_81 = count;
}

void func_800EA760_name_81(void) {
    s32 i;

    for (i = 0; i < 19; i++) {
        GwSystem.unk_17[i + 0x13] = 0;
    }
}

void func_800EA788_name_81(s32 id, s32 value) {
    s32 i;

    for (i = 0; i < 19; i++) {
        if (GwSystem.unk_17[i + 0x13] == 0) {
            GwSystem.unk_17[i] = id;
            GwSystem.unk_17[i + 0x13] = value + 1;
            return;
        }
    }
}

void func_800EA7D4_name_81(void) {
    s32 i;

    for (i = 0; i < 19; i++) {
        if (GwSystem.unk_17[i + 0x13] != 0) {
            func_800EA1FC_name_81((u8)GwSystem.unk_17[i], (u16)(GwPlayer[GwSystem.unk_17[i + 0x13] - 1].chr + 11));
        }
    }
}

s32 func_800EA848_name_81(s16 id) {
    s32 i;

    for (i = 0; i < 19; i++) {
        if (GwSystem.unk_17[i + 0x13] != 0 && (u8)GwSystem.unk_17[i] == id) {
            return GwSystem.unk_17[i + 0x13] - 1;
        }
    }
    return -1;
}

void func_800EA898_name_81(s32 from, s32 to) {
    s32 i;

    for (i = 0; i < 19; i++) {
        if (GwSystem.unk_17[i + 0x13] - 1 == from) {
            GwSystem.unk_17[i + 0x13] = to + 1;
        }
    }
}

void func_800EA8DC_name_81(void) {
    s32 i;

    for (i = 0; i < 19; i++) {
        if (GwSystem.unk_17[i + 0x13] != 0) {
            func_800EA1FC_name_81((u8)GwSystem.unk_17[i], 6);
            GwSystem.unk_17[i + 0x13] = 0;
        }
    }
}

s32 func_800EA940_name_81(s32 value) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 19; i++) {
        count += GwSystem.unk_17[i + 0x13] == value + 1;
    }
    return count;
}

void func_800EA97C_name_81(void) {
    s32 var_s0;
    s32 i, j;

    if (D_80101064_name_81 != NULL) {
        HuMemMemoryFreeTemp(D_80101064_name_81);
    }

    D_80101064_name_81 = HuMemMemoryAllocTemp(19 * SPACES_MAX);

    for (i = 0; i < 19; i++) {
        var_s0 = 0;

        for (j = 0; j < D_801050A0_name_81; j++) {
            if (MBDMasuGet(j)->space_type == i) {
                D_80101064_name_81[i][var_s0] = j;
                var_s0++;
            }
        }

        D_80101064_name_81[i][var_s0] = 0xFF;
        D_80105100_name_81[i] = var_s0;
    }
}

s32 func_800EAA7C_name_81(s32 type) {
    s32 i;
    s32 count = 0;

    for (i = 0; i < D_801050A0_name_81; i++) {
        if (MBDMasuGet(i)->space_type == type) {
            count++;
        }
    }
    return count;
}

u8 func_800EAAF8_name_81(s32 arg0, s32 arg1) {
    return D_80101064_name_81[arg0][arg1];
}

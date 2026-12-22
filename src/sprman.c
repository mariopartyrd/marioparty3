#include "game/sprite.h"
#include "game/hmfman.h"
#include "game/camera.h"
#include "mallocblock.h"
#include "include_asm.h"
#include "macros.h"

#define offsetof(st, m) ((u32) & (((st *)0)->m))
#define HUSPR_READ16(p) (((p)[0] << 8) + (p)[1])
#define HUSPR_READ32(p) (((p)[0] << 24) + ((p)[1] << 16) + ((p)[2] << 8) + (p)[3])

typedef struct {
    u8 images[4];
    u8 animations[4];
    u8 pixels[4];
    u8 palette[4];
    u8 imageCount[2];
    u8 animationCount[2];
    u8 width[2];
    u8 height[2];
    u8 pixelBits[2];
    u8 paletteCount;
} HuSprFileHeader;

typedef struct {
    u8 pixels[4];
    u8 width[2];
    u8 height[2];
    u8 centerX[2];
    u8 centerY[2];
} HuSprFileImage;

typedef struct {
    u8 image[2];
    u8 duration[2];
    u8 unk04;
    u8 unk05;
    u8 unk06;
} HuSprFileFrame;

typedef struct {
    HuSprite *last;
    HuSprite *first;
} HuSprPrioBucket;

void *HuMemAlloc(s32 size);
void *HuMemMemoryReallocPerm(void *mem, u32 new_size);
HuSprite *func_800530AC_main(void);

void func_80052E68_main(HuSprGrp *group, u16 count);
void func_8008A0D0_main(Mtx *);
void func_80052518_main(HuSprite *arg0);
void func_80056F80_main(s16 arg0);
s16 func_8005630C_main(HuSprAnm *arg0);
void func_800563A4_main(HuSprAnm *arg0);
void func_800571C8_main(HuSprAnmDesc **arg0);
void func_80054218_main(Gfx **, s32, s32);
void func_80054658_main(Gfx **, Mtx *, HuCamera *);
void func_80055628_main(void);
void func_80056CD0_main(void);
void func_80057158_main(void);

extern s32 D_800A1EA0_main; // redraw?
extern Mtx D_800BD7C0_main;
extern HuSprite *D_800BD804_main; // head of sorted draw list
extern s16 D_800D0468_main;
extern s16 D_800D10F2_main;
extern HuSprAnmDesc *D_800D0A50_main[0x100];
extern u16 D_800D554E_main;
extern u16 D_800CC3E6_main;
extern u16 D_800CB8A0_main;
extern HuSprite_Unk84_Struct *D_800C9530_main[];
extern void *D_800CE1B8_main[3];
extern u8 D_800D2008_main;
extern s32 D_800D1FDC_main;
extern void *D_800D59F4_main;
extern s8 HmfPauseF;
extern HuSprGrp *HuSprGrpLast;
extern HuSprGrp *HuSprGrpFirst;
HuSprGrp *HuSprGrpData[HUSPR_GRP_MAX] BSS;
extern u16 HuSprGrpNum;
extern f32 D_800BD808_main;
extern s16 D_800D418E_main;
f32 func_80054B1C_main(s16, s16, s16, f32, f32, f32);
f64 fmod(f64, f64);
void func_8007DFE0_main(f32 mf[4][4], f32, f32, f32);
void func_8007E040_main(f32 a[4][4], f32 b[4][4], f32 c[4][4]);

void func_80052330_main(void) {
    s16 i;
    void **p;

    HuSprGrpNum = 0;
    for (i = 0; i < HUSPR_GRP_MAX; i++) {
        HuSprGrpData[i] = NULL;
    }
    HuSprGrpFirst = NULL;
    HuSprGrpLast = NULL;
    D_800CB8A0_main = 0;
    D_800CE1B8_main[0] =
        D_800CE1B8_main[1] =
            D_800CE1B8_main[2] =
                D_800D59F4_main = NULL;
    D_800D1FDC_main = NULL;
    guOrtho(&D_800BD7C0_main, -160.0f, 160.0f, -120.0f, 120.0f, 0.0f, 8000.0f, 2.0f);
    D_800D0468_main = func_8001AC8C_main(0, func_80054218_main, 0);
    func_8001C8A8_main(D_800D0468_main, 1);
    D_800D10F2_main = func_8001AC8C_main(0, func_80054658_main, 6);
    func_80055628_main();
    func_80056CD0_main();
    D_800A1EA0_main = 1;
}

HuSprGrp *func_80052468_main(s16 arg0, u16 arg1) {
    HuSprGrp *temp_v0;

    // Allocation assumes 'members' is the last member of HuSprGrp.
    temp_v0 = HuMemAlloc(offsetof(HuSprGrp, members) + arg0 * sizeof(*temp_v0->members));
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v0->unk_08 = arg1;
    temp_v0->unk_0A = arg0;
    if (HuSprGrpLast == NULL) {
        HuSprGrpLast = temp_v0;
    }
    temp_v0->next = HuSprGrpFirst;
    if (temp_v0->next != NULL) {
        temp_v0->next->prev = temp_v0;
    }
    temp_v0->prev = NULL;
    HuSprGrpFirst = temp_v0;
    HuSprGrpNum++;
    D_800A1EA0_main = 1;
    return temp_v0;
}

void func_80052518_main(HuSprite *arg0) {
    s16 i;

    for (i = 0; i < 3; i++) {
        if (arg0->unk_128[i] != NULL) {
            func_80019C00_main(arg0->unk_128[i]);
        }
        if (arg0->unk_134[i] != NULL) {
            func_80019C00_main(arg0->unk_134[i]);
        }
        if (arg0->unk_108[i] != NULL) {
            func_80019C00_main(arg0->unk_108[i]);
        }
    }
    func_80019C00_main(arg0);
}

void HuSprGrpKill(s16 arg0) {
    HuSprGrp *group = HuSprGrpData[arg0];
    HuSprGrp *next = group->next;
    HuSprGrp *prev = group->prev;

    if (group->members[0] != NULL) {
        s16 i;
        HuSprite **mp = group->members;

        for (i = 0; i < group->unk_0A; i++) {
            func_80052518_main(*mp++);
        }
    }
    if (next != NULL) {
        next->prev = prev;
    }
    if (prev != NULL) {
        prev->next = next;
    }
    if (HuSprGrpLast == group) {
        HuSprGrpLast = prev;
        if (prev != NULL) {
            prev->next = NULL;
        }
    }
    if (HuSprGrpFirst == group) {
        HuSprGrpFirst = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    }
    HuMemFree(group);
    HuSprGrpData[arg0] = NULL;
    HuSprGrpNum--;
    D_800A1EA0_main = 1;
}

void func_80052700_main(void) {
    s16 i;

    HuSprGrpNum = 0;
    for (i = 0; i < HUSPR_GRP_MAX; i++) {
        if (HuSprGrpData[i] != NULL) {
            HuSprGrpKill(i);
        }
    }
    HuSprGrpFirst = NULL;
    HuSprGrpLast = NULL;
    D_800CB8A0_main = 0;
    D_800A1EA0_main = 1;
}

s16 HuSprGrpCreate(u16 arg0, u16 arg1) {
    HuSprGrp *temp_v0_2;
    HuSprite **var_s2;
    HuSprite *temp_v0_3;
    s16 var_s4;
    s16 i;

    for (i = 0; i < HUSPR_GRP_MAX; i++) {
        if (HuSprGrpData[i] == NULL) {
            break;
        }
    }
    if (i == HUSPR_GRP_MAX) {
        return -1;
    }
    var_s4 = i;
    temp_v0_2 = func_80052468_main(arg0, arg1);
    if (temp_v0_2 == NULL) {
        return -1;
    }
    HuSprGrpData[var_s4] = temp_v0_2;
    temp_v0_2->unk_0A = 0;
    temp_v0_2->unk_0C = 1;
    var_s2 = temp_v0_2->members;
    for (i = 0; i < arg0; i++) {
        *(var_s2++) = temp_v0_3 = HuMemAlloc(0x210);
        if (temp_v0_3 == NULL) {
            HuSprGrpKill(var_s4);
            return -1;
        }
        temp_v0_2->unk_0A++;
    }
    func_80052E68_main(temp_v0_2, arg0);
    return var_s4;
}

s32 func_800528EC_main(s16 group, s16 member, u16 count) {
    HuSprGrp *groupPtr = HuSprGrpData[group];
    HuSprite **mp = &groupPtr->members[member];
    HuSprite *sprite;
    s16 i;

    for (i = 0; i < count; i++) {
        func_80052518_main(*mp++);
    }
    groupPtr->unk_0A -= count;
    if (groupPtr->unk_0A == 0) {
        groupPtr->members[0] = NULL;
        HuSprGrpKill(group);
        return 0;
    }
    HuMemMemoryReallocPerm(groupPtr, offsetof(HuSprGrp, members) + groupPtr->unk_0A * sizeof(*groupPtr->members));
    mp = &groupPtr->members[member];
    for (i = 0; i < groupPtr->unk_0A - member; i++) {
        *mp = mp[count];
        mp++;
    }
    for (i = 0; i < groupPtr->unk_0A; i++) {
        sprite = groupPtr->members[i];
        sprite->unk_00 = i;
        sprite->unk_02 = groupPtr->unk_0A;
    }
    return 0;
}

s32 func_80052A90_main(s16 group, s16 member, u16 count) {
    HuSprGrp *oldGroup = HuSprGrpData[group];
    HuSprGrp *newGroup;
    HuSprite **mp;
    HuSprite *sprite;
    s16 newSlot;
    s16 i;

    for (i = 0; i < HUSPR_GRP_MAX; i++) {
        if (HuSprGrpData[i] == NULL) {
            break;
        }
    }
    if (i == HUSPR_GRP_MAX) {
        return -1;
    }
    newSlot = i;
    newGroup = func_80052468_main(count + oldGroup->unk_0A, oldGroup->unk_08);
    if (newGroup == NULL) {
        return -1;
    }
    HuSprGrpData[newSlot] = newGroup;
    newGroup->unk_0A = 0;
    newGroup->unk_0C = 1;
    mp = newGroup->members;
    for (i = 0; i < count; i++) {
        *(mp++) = sprite = HuMemAlloc(0x210);
        if (sprite == NULL) {
            HuSprGrpKill(newSlot);
            return -1;
        }
        newGroup->unk_0A++;
    }
    func_80052E68_main(newGroup, count);
    newGroup->members[0]->unk_2E = 0;
    if (member >= 0) {
        mp = newGroup->members + count - 1;
        for (i = 0; i < count; i++) {
            mp[member + 1] = *mp;
            mp--;
        }
        mp = newGroup->members;
        for (i = 0; i < member + 1; i++) {
            *(mp++) = oldGroup->members[i];
        }
    }
    mp = &newGroup->members[member] + count + 1;
    for (i = 0; i < oldGroup->unk_0A - (member + 1); i++) {
        *(mp++) = (oldGroup->members + member)[i + 1];
    }
    newGroup->unk_0A = count + oldGroup->unk_0A;
    for (i = 0; i < newGroup->unk_0A; i++) {
        HuSprite *member_sprite = newGroup->members[i];

        member_sprite->unk_00 = i;
        member_sprite->unk_02 = newGroup->unk_0A;
    }
    oldGroup->members[0] = NULL;
    HuSprGrpKill(group);
    HuSprGrpData[group] = newGroup;
    HuSprGrpData[newSlot] = NULL;
    return 0;
}

void func_80052DD8_main(HuSprAnm *arg0) {
    arg0->unk00 = NULL;
    arg0->unk04 = 0;
    arg0->unk06 = 0;
    arg0->unk08 = 0;
    arg0->unk0A = 0;
    arg0->unk0C = 0.0f;
    arg0->unk10 = 1.0f;
    arg0->unk14 = 0;
    arg0->unk16 = 0;
    arg0->unk18 = 0;
    arg0->unk17 = 0;
}

void func_80052E14_main(HuSprite *arg0) {
    arg0->unk_68.unk00 = arg0->unk_84;
    arg0->unk_68.unk04 = arg0->unk_88;
    arg0->unk_68.unk06 = arg0->unk_0E;
    arg0->unk_68.unk0A = arg0->unk_8A;
    arg0->unk_68.unk08 = arg0->unk_0C;
    arg0->unk_68.unk0C = arg0->unk_8C;
    arg0->unk_68.unk10 = arg0->unk_10;
    arg0->unk_68.unk16 = arg0->unk_92;
    arg0->unk_68.unk14 = arg0->unk_90;
    arg0->unk_68.unk18 = 0;
    arg0->unk_68.unk17 = 0;
}

void func_80052E68_main(HuSprGrp *group, u16 count) {
    HuSprite *sprite;
    s16 i;
    s16 j;

    for (i = 0; i < count; i++) {
        sprite = group->members[i];
        sprite->unk_04 = 0;
        sprite->unk_08 = 0;
        sprite->unk_18 = sprite->unk_1C = 1.0f;
        sprite->prio = 0x8000;
        sprite->unk_20 = 0;
        sprite->unk_24 = 0;
        sprite->unk_28[0] = sprite->unk_28[1] = sprite->unk_28[2] = 0;
        sprite->unk_2C = 0x100;
        if (i != 0) {
            sprite->unk_2E = 0;
        } else {
            sprite->unk_2E = -1;
        }
        sprite->unk_30.f = sprite->unk_34.f = 1.0f;
        sprite->unk_38 = sprite->unk_3A = 0;
        sprite->unk_3C = sprite->unk_3E = sprite->unk_40 = sprite->unk_42 = 0;
        sprite->unk_44 = 0;
        sprite->unk_116 = sprite->unk_114 = -1;
        sprite->unk_48 = 0.0f;
        sprite->unk_4C = 0.0f;
        sprite->unk_50 = sprite->unk_54 = 1.0f;
        sprite->unk_58 = 0.0f;
        sprite->unk_5C = 0;
        sprite->unk_60 = sprite->unk_64 = 1.0f;
        func_80052DD8_main(&sprite->unk_68);
        sprite->unk_84 = sprite->unk_68.unk00;
        sprite->unk_88 = sprite->unk_68.unk04;
        sprite->unk_0E = (u16)sprite->unk_68.unk06;
        sprite->unk_0C = (u16)sprite->unk_68.unk08;
        sprite->unk_8C = sprite->unk_68.unk0C;
        sprite->unk_10 = sprite->unk_68.unk10;
        sprite->unk_90 = (u16)sprite->unk_68.unk14;
        sprite->unk_92 = sprite->unk_68.unk16;
        sprite->unk_93 = sprite->unk_68.unk17;
        sprite->unk_94 = sprite->unk_68.unk18;
        sprite->unk_98 = NULL;
        sprite->unk_FC.f = 1.0f;
        for (j = 0; j < 0x10; j++) {
            sprite->unk_9C[j] = 0xFFFF;
            sprite->unk_BC[j] = 0;
        }
        sprite->unk_100 = 0;
        sprite->unk_104 = 0;
        sprite->unk_108[0] = sprite->unk_108[1] = sprite->unk_108[2] = NULL;
        sprite->unk_00 = i;
        sprite->unk_02 = count;
        sprite->unk_118 = sprite->unk_11C = NULL;
        sprite->unk_128[0] = sprite->unk_128[1] = sprite->unk_128[2] = NULL;
        sprite->unk_134[0] = sprite->unk_134[1] = sprite->unk_134[2] = NULL;
        func_8008A0D0_main(&sprite->unk_140[0]);
        func_8008A0D0_main(&sprite->unk_140[1]);
        func_8008A0D0_main(&sprite->unk_140[2]);
        sprite->unk_120 = 0;
        sprite->unk_124 = NULL;
        sprite->unk_204 = sprite->unk_206 = 0;
        sprite->unk_208 = 0x140;
        sprite->unk_20A = 0xF0;
    }
}

// rebuild sprite draw list (highest priority first)
HuSprite *func_800530AC_main(void) {
    HuSprPrioBucket buckets[0x100];
    HuSprGrp *group;
    HuSprite *sprite;
    HuSprite *last;
    s32 i;
    s32 j;
    s32 bucket;
    s32 minBucket = -1;
    s32 maxBucket = 0;
    HuSprite *node = NULL;

    if (D_800A1EA0_main == 0) {
        return D_800BD804_main;
    }
    D_800A1EA0_main = 0;
    D_800CB8A0_main = 0;
    group = HuSprGrpLast;
    bzero(buckets, sizeof(buckets));
    while (group != NULL) {
        for (i = 0; i < group->unk_0A; i++) {
            sprite = group->members[i];
            sprite->unk_11C = NULL;
            sprite->unk_118 = NULL;
        }
        group = group->prev;
    }
    for (group = HuSprGrpLast; group != NULL; group = group->prev) {
        for (i = 0; i < group->unk_0A; i++) {
            sprite = group->members[i];
            if (sprite->unk_24 & 0x8000) {
                continue;
            }
            bucket = sprite->prio >> 8;
            if (minBucket < 0) {
                maxBucket = bucket;
                minBucket = maxBucket;
                buckets[maxBucket].first = sprite;
                buckets[maxBucket].last = sprite;
            } else {
                if (maxBucket < bucket) {
                    node = buckets[maxBucket].first;
                } else {
                    for (j = bucket; j < maxBucket + 1; j++) {
                        node = buckets[j].first;
                        if (node != NULL && sprite->prio <= node->prio) {
                            last = buckets[j].last;
                            if (last != NULL && sprite->prio <= last->prio) {
                                node = last;
                            }
                            break;
                        }
                    }
                    if (j == maxBucket + 1) {
                        node = buckets[maxBucket].first;
                    }
                }
                while (node != NULL) {
                    if (sprite->prio > node->prio) {
                        break;
                    }
                    node = node->unk_118;
                }
                if (node != NULL) {
                    sprite->unk_118 = node;
                    sprite->unk_11C = node->unk_11C;
                    if (node->unk_11C != NULL) {
                        node->unk_11C->unk_118 = sprite;
                    }
                    node->unk_11C = sprite;
                } else {
                    sprite->unk_118 = NULL;
                    sprite->unk_11C = buckets[minBucket].last;
                    buckets[minBucket].last->unk_118 = sprite;
                }
                if (buckets[bucket].last == NULL || sprite->prio <= buckets[bucket].last->prio) {
                    buckets[bucket].last = sprite;
                }
                if (buckets[bucket].first == NULL || sprite->prio > buckets[bucket].first->prio) {
                    buckets[bucket].first = sprite;
                }
                if (bucket < minBucket) {
                    minBucket = bucket;
                }
                if (maxBucket < bucket) {
                    maxBucket = bucket;
                }
            }
            D_800CB8A0_main++;
        }
    }
    D_800BD804_main = buckets[maxBucket].first;
    return buckets[maxBucket].first;
}

s16 func_8005338C_main(HuSprGrp *arg0) {
    HuSprite *sprite;
    s16 result = 0;
    s16 i;
    s16 j;

    for (j = 0; j < arg0->unk_0A; j++) {
        sprite = arg0->members[j];
        sprite->unk_116 = -1;
        sprite->unk_114 = -1;
    }
    for (i = 0; i < arg0->unk_0A; i++) {
        sprite = arg0->members[i];

        if (sprite->unk_2E >= 0) {
            HuSprite *parent = arg0->members[sprite->unk_2E];

            if (parent->unk_116 < 0) {
                parent->unk_116 = i;
            } else {
                for (j = 0; j < i; j++) {
                    HuSprite *other = arg0->members[j];

                    if (j != i && sprite->unk_2E == other->unk_2E && other->unk_114 < 0) {
                        other->unk_114 = i;
                        break;
                    }
                }
            }
        } else {
            result = i;
        }
    }
    return result;
}

void func_800534C8_main(f32 a0[][2], f32 a1[][2], f32 a2[][2]) {
    s16 i;

    for (i = 0; i < 3; i++) {
        a2[i][0] = a0[i][0] * a1[0][0] + a0[i][1] * a1[1][0];
        a2[i][1] = a0[i][0] * a1[0][1] + a0[i][1] * a1[1][1];
    }
    a2[2][0] += a1[2][0];
    a2[2][1] += a1[2][1];
}

#define SPRITE_STACK_MAX 256

void func_80053558_main(void) {
    f32 mtx[SPRITE_STACK_MAX][3][2];
    f32 a[3][2];
    f32 b[3][2];
    u16 stack[SPRITE_STACK_MAX];
    HuSprGrp *grp;
    HuSprite *sprite;
    HuSprite *parent;
    u16 depth;
    s32 cur;
    s32 i;
    f32 angle;

    depth = 0;
    for (grp = HuSprGrpLast; grp != NULL; grp = grp->prev) {
        if (grp->unk_0C != 0) {
            grp->unk_0C = 0;
            switch ((u16)grp->unk_08) {
                case 0:
                    for (cur = 0; cur < grp->unk_0A; cur++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        sprite->unk_04 = sprite->unk_93 + sprite->unk_48;
                        sprite->unk_08 = sprite->unk_94 + sprite->unk_4C;
                        sprite->unk_20 = sprite->unk_58;
                        func_80056758_main(sprite);
                    }
                    break;
                case 1:
                    cur = func_8005338C_main(grp);
                    for (i = 0; i < grp->unk_0A; i++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        if (sprite->unk_2E < 0) {
                            sprite->unk_04 = sprite->unk_93 + sprite->unk_48;
                            sprite->unk_08 = sprite->unk_94 + sprite->unk_4C;
                            sprite->unk_20 = sprite->unk_58;
                        } else {
                            parent = grp->members[sprite->unk_2E];
                            sprite->unk_04 = sprite->unk_93 + sprite->unk_48;
                            sprite->unk_08 = sprite->unk_94 + sprite->unk_4C;
                            sprite->unk_20 = parent->unk_20 + sprite->unk_58;
                        }
                        func_80056758_main(sprite);
                        if (sprite->unk_116 >= 0) {
                            stack[depth++] = cur;
                            cur = sprite->unk_116;
                            depth %= SPRITE_STACK_MAX;
                        } else {
                            while (sprite->unk_114 < 0 && depth != 0) {
                                cur = stack[--depth];
                                depth %= SPRITE_STACK_MAX;
                                sprite = grp->members[cur];
                            }
                            cur = sprite->unk_114;
                        }
                    }
                    break;
                case 2:
                    cur = func_8005338C_main(grp);
                    for (i = 0; i < grp->unk_0A; i++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        if (sprite->unk_2E < 0) {
                            sprite->unk_04 = sprite->unk_93 + sprite->unk_48;
                            sprite->unk_08 = sprite->unk_94 + sprite->unk_4C;
                        } else {
                            parent = grp->members[sprite->unk_2E];
                            sprite->unk_04 = (sprite->unk_93 + sprite->unk_48) * sprite->unk_18 + parent->unk_04;
                            sprite->unk_08 = (sprite->unk_94 + sprite->unk_4C) * sprite->unk_1C + parent->unk_08;
                        }
                        sprite->unk_20 = sprite->unk_58;
                        func_80056758_main(sprite);
                        if (sprite->unk_116 >= 0) {
                            stack[depth++] = cur;
                            cur = sprite->unk_116;
                            depth %= SPRITE_STACK_MAX;
                        } else {
                            while (sprite->unk_114 < 0 && depth != 0) {
                                cur = stack[--depth];
                                depth %= SPRITE_STACK_MAX;
                                sprite = grp->members[cur];
                            }
                            cur = sprite->unk_114;
                        }
                    }
                    break;
                case 3:
                    cur = func_8005338C_main(grp);
                    for (i = 0; i < grp->unk_0A; i++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        if (sprite->unk_2E < 0) {
                            sprite->unk_04 = sprite->unk_93 + sprite->unk_48;
                            sprite->unk_08 = sprite->unk_94 + sprite->unk_4C;
                            sprite->unk_20 = sprite->unk_58;
                        } else {
                            parent = grp->members[sprite->unk_2E];
                            sprite->unk_04 = (sprite->unk_93 + sprite->unk_48) * sprite->unk_18 + parent->unk_04;
                            sprite->unk_08 = (sprite->unk_94 + sprite->unk_4C) * sprite->unk_1C + parent->unk_08;
                            sprite->unk_20 = parent->unk_20 + sprite->unk_58;
                        }
                        func_80056758_main(sprite);
                        if (sprite->unk_116 >= 0) {
                            stack[depth++] = cur;
                            cur = sprite->unk_116;
                            depth %= SPRITE_STACK_MAX;
                        } else {
                            while (sprite->unk_114 < 0 && depth != 0) {
                                cur = stack[--depth];
                                depth %= SPRITE_STACK_MAX;
                                sprite = grp->members[cur];
                            }
                            cur = sprite->unk_114;
                        }
                    }
                    break;
                case 4:
                    cur = func_8005338C_main(grp);
                    for (i = 0; i < grp->unk_0A; i++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        if (sprite->unk_2E < 0) {
                            a[0][0] = a[1][1] = 1.0f;
                            a[0][1] = a[1][0] = 0.0f;
                            a[2][0] = sprite->unk_93 + sprite->unk_48;
                            a[2][1] = sprite->unk_94 + sprite->unk_4C;
                            sprite->unk_04 = sprite->unk_48;
                            sprite->unk_08 = sprite->unk_4C;
                        } else {
                            b[0][0] = b[1][1] = 1.0f;
                            b[0][1] = b[1][0] = 0.0f;
                            b[2][0] = (sprite->unk_93 + sprite->unk_48) * sprite->unk_18;
                            b[2][1] = (sprite->unk_94 + sprite->unk_4C) * sprite->unk_1C;
                            func_800534C8_main(b, mtx[sprite->unk_2E], a);
                            sprite->unk_04 = (s16)a[2][0];
                            sprite->unk_08 = (s16)a[2][1];
                        }
                        sprite->unk_20 = sprite->unk_58;
                        angle = -sprite->unk_58 * (3.141592654 / 180.0);
                        b[0][0] = b[1][1] = cosf(angle);
                        b[0][1] = sinf(angle);
                        b[1][0] = -b[0][1];
                        b[2][0] = b[2][1] = 0.0f;
                        func_800534C8_main(b, a, mtx[sprite->unk_00]);
                        func_80056758_main(sprite);
                        if (sprite->unk_116 >= 0) {
                            stack[depth++] = cur;
                            cur = sprite->unk_116;
                            depth %= SPRITE_STACK_MAX;
                        } else {
                            while (sprite->unk_114 < 0 && depth != 0) {
                                cur = stack[--depth];
                                depth %= SPRITE_STACK_MAX;
                                sprite = grp->members[cur];
                            }
                            cur = sprite->unk_114;
                        }
                    }
                    break;
                case 5:
                    cur = func_8005338C_main(grp);
                    for (i = 0; i < grp->unk_0A; i++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        if (sprite->unk_2E < 0) {
                            a[0][0] = a[1][1] = 1.0f;
                            a[0][1] = a[1][0] = 0.0f;
                            a[2][0] = sprite->unk_93 + sprite->unk_48;
                            a[2][1] = sprite->unk_94 + sprite->unk_4C;
                            sprite->unk_04 = sprite->unk_48;
                            sprite->unk_08 = sprite->unk_4C;
                            sprite->unk_20 = sprite->unk_58;
                        } else {
                            parent = grp->members[sprite->unk_2E];
                            b[0][0] = b[1][1] = 1.0f;
                            b[0][1] = b[1][0] = 0.0f;
                            b[2][0] = (sprite->unk_93 + sprite->unk_48) * sprite->unk_18;
                            b[2][1] = (sprite->unk_94 + sprite->unk_4C) * sprite->unk_1C;
                            func_800534C8_main(b, mtx[sprite->unk_2E], a);
                            sprite->unk_04 = (s16)a[2][0];
                            sprite->unk_08 = (s16)a[2][1];
                            sprite->unk_20 = parent->unk_20 + sprite->unk_58;
                        }
                        angle = -sprite->unk_58 * (3.141592654 / 180.0);
                        b[0][0] = b[1][1] = cosf(angle);
                        b[0][1] = sinf(angle);
                        b[1][0] = -b[0][1];
                        b[2][0] = b[2][1] = 0.0f;
                        func_800534C8_main(b, a, mtx[sprite->unk_00]);
                        func_80056758_main(sprite);
                        if (sprite->unk_116 >= 0) {
                            stack[depth++] = cur;
                            cur = sprite->unk_116;
                            depth %= SPRITE_STACK_MAX;
                        } else {
                            while (sprite->unk_114 < 0 && depth != 0) {
                                cur = stack[--depth];
                                depth %= SPRITE_STACK_MAX;
                                sprite = grp->members[cur];
                            }
                            cur = sprite->unk_114;
                        }
                    }
                    break;
            }
        } else {
            switch ((u16)grp->unk_08) {
                case 0:
                    for (cur = 0; cur < grp->unk_0A; cur++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        func_80056758_main(sprite);
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    cur = func_8005338C_main(grp);
                    for (i = 0; i < grp->unk_0A; i++) {
                        sprite = grp->members[cur];
                        func_80056650_main(sprite);
                        func_80056758_main(sprite);
                        if (sprite->unk_116 >= 0) {
                            stack[depth++] = cur;
                            cur = sprite->unk_116;
                            depth %= SPRITE_STACK_MAX;
                        } else {
                            while (sprite->unk_114 < 0 && depth != 0) {
                                cur = stack[--depth];
                                depth %= SPRITE_STACK_MAX;
                                sprite = grp->members[cur];
                            }
                            cur = sprite->unk_114;
                        }
                    }
                    break;
            }
        }
    }
}

void func_80054170_main(void) {
    if (D_800CE1B8_main[D_800D2008_main] != NULL) {
        HuMemFree(D_800CE1B8_main[D_800D2008_main]);
    }
    if (D_800D1FDC_main != NULL) {
        D_800CE1B8_main[D_800D2008_main] = HuMemAlloc(D_800D1FDC_main);
    } else {
        D_800CE1B8_main[D_800D2008_main] = NULL;
    }
    D_800D59F4_main = D_800CE1B8_main[D_800D2008_main];
}

extern Gfx *D_800BD800_main;
extern Vp D_800A1E90_main;
extern void *D_800CCF30_main;
void func_80053558_main(void);
void func_800579E4_main(Gfx **, HuSprite *, s32);
void HuMemFree(void *);
s16 func_8004D6AC_main(u8, u8, u8);
void func_8004D6E8_main(s16 sampleIdx);

void func_80054218_main(Gfx **gfx, s32 arg1, s32 arg2) {
    HuSprite *sprite;
    s8 flag;
    Gfx *dlA;
    Gfx *dlB;
    s16 prev;

    flag = 0;
    dlA = NULL;
    dlB = NULL;
    D_800D1FDC_main = NULL;
    prev = func_8004D6AC_main(0, 200, 0);
    func_80053558_main();
    func_8004D6E8_main(prev);
    sprite = func_800530AC_main();
    func_80054170_main();
    D_800CCF30_main = HuMemAlloc(0x4000);
    prev = func_8004D6AC_main(0, 0, 200);
    gSPViewport((*gfx)++, &D_800A1E90_main);
    gSPPerspNormalize((*gfx)++, 0x8000);
    gSPMatrix((*gfx)++, osVirtualToPhysical(&D_800BD7C0_main), G_MTX_PROJECTION | G_MTX_LOAD | G_MTX_NOPUSH);
    gDPSetScissor((*gfx)++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
    gDPPipeSync((*gfx)++);
    gDPSetTexturePersp((*gfx)++, G_TP_NONE);
    gSPTexture((*gfx)++, 0xFFFF, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gSPClearGeometryMode((*gfx)++, G_CULL_BOTH);
    gSPSetGeometryMode((*gfx)++, G_ZBUFFER | G_TEXTURE_GEN_LINEAR);
    gDPSetBlendColor((*gfx)++, 0, 0, 0, 1);
    gDPSetAlphaCompare((*gfx)++, G_AC_THRESHOLD);
    D_800BD800_main = NULL;
    for (; sprite != NULL; sprite = sprite->unk_118) {
        if (sprite->unk_24 & 0x4000) {
            if (flag) {
                if (dlA != NULL) {
                    gSPBranchList(dlA, *gfx + 1);
                }
                dlB = (*gfx)++;
            }
            flag = 0;
        } else {
            if (!flag) {
                if (dlB != NULL) {
                    gSPBranchList(dlB, *gfx + 1);
                }
                dlA = (*gfx)++;
                if (D_800BD800_main == NULL) {
                    D_800BD800_main = *gfx;
                }
            }
            flag = 1;
        }
        func_800579E4_main(gfx, sprite, arg2);
    }
    if (flag) {
        gSPEndDisplayList((*gfx)++);
        if (dlA != NULL) {
            gSPBranchList(dlA, *gfx);
        }
    } else if (D_800BD800_main != NULL) {
        gSPEndDisplayList(dlB);
    }
    gDPSetTextureLUT((*gfx)++, G_TT_NONE);
    HuMemFree(D_800CCF30_main);
    gSPMatrix((*gfx)++, (Mtx *)arg1, G_MTX_PROJECTION | G_MTX_LOAD | G_MTX_NOPUSH);
    gSPMatrix((*gfx)++, (Mtx *)arg1 + 1, G_MTX_MODELVIEW | G_MTX_LOAD | G_MTX_NOPUSH);
    gDPSetScissor((*gfx)++, G_SC_NON_INTERLACE, ((HuCamera *)arg2)->screenLeft, ((HuCamera *)arg2)->screenTop,
                  ((HuCamera *)arg2)->screenRight, ((HuCamera *)arg2)->screenBottom);
    func_8004D6E8_main(prev);
}

extern Gfx *D_800BD800_main;
extern Vp D_800A1E90_main;

void func_80054658_main(Gfx **gfx, Mtx *mtx, HuCamera *cam) {
    if (D_800BD800_main != NULL) {
        gSPViewport((*gfx)++, &D_800A1E90_main);
        gSPPerspNormalize((*gfx)++, 0x8000);
        gSPMatrix((*gfx)++, osVirtualToPhysical(&D_800BD7C0_main), G_MTX_PROJECTION | G_MTX_LOAD | G_MTX_NOPUSH);
        gDPSetScissor((*gfx)++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
        gDPPipeSync((*gfx)++);
        gDPSetTexturePersp((*gfx)++, G_TP_NONE);
        gSPTexture((*gfx)++, 0xFFFF, 0x8000, 0, G_TX_RENDERTILE, G_ON);
        gSPClearGeometryMode((*gfx)++, G_CULL_BOTH);
        gSPSetGeometryMode((*gfx)++, G_ZBUFFER | G_TEXTURE_GEN_LINEAR);
        gDPSetBlendColor((*gfx)++, 0, 0, 0, 1);
        gDPSetAlphaCompare((*gfx)++, G_AC_THRESHOLD);
        gSPDisplayList((*gfx)++, D_800BD800_main);
        gDPSetTextureLUT((*gfx)++, G_TT_NONE);
        gSPMatrix((*gfx)++, mtx, G_MTX_PROJECTION | G_MTX_LOAD | G_MTX_NOPUSH);
        gSPMatrix((*gfx)++, mtx + 1, G_MTX_MODELVIEW | G_MTX_LOAD | G_MTX_NOPUSH);
        gDPSetScissor((*gfx)++, G_SC_NON_INTERLACE, cam->screenLeft, cam->screenTop, cam->screenRight, cam->screenBottom);
    }
}

// HuSprPosSet?
void func_80054904_main(s16 group, s16 member, s16 arg2, s16 arg3) {
    HuSprGrp *group_ptr = HuSprGrpData[group];
    HuSprite *sprite_ptr = group_ptr->members[member];

    if ((sprite_ptr->unk_48 != arg2) || (sprite_ptr->unk_4C != arg3)) {
        group_ptr->unk_0C = 1;
        sprite_ptr->unk_48 = arg2;
        sprite_ptr->unk_4C = arg3;
    }
}

void func_800549C0_main(s16 group, s16 member, s16 arg2) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];

    sprite->unk_44 = arg2;
}

void func_80089980_main(Mtx *, Mtx *);

void func_800549F4_main(Mtx *m, f32 x, f32 y, f32 z, f32 w, f32 *ox, f32 *oy, f32 *oz, f32 *ow) {
    f32 mf[4][4];

    func_80089980_main((Mtx *)mf, m);
    *ox = x * mf[0][0] + y * mf[1][0] + z * mf[2][0] + mf[3][0];
    *oy = x * mf[0][1] + y * mf[1][1] + z * mf[2][1] + mf[3][1];
    *oz = x * mf[0][2] + y * mf[1][2] + z * mf[2][2] + mf[3][2];
    *ow = x * mf[0][3] + y * mf[1][3] + z * mf[2][3] + mf[3][3];
}

f32 func_80054B1C_main(s16 group, s16 member, s16 cam, f32 x, f32 y, f32 z) {
    HuSprGrp *grp = HuSprGrpData[group];
    HuSprite *sprite = grp->members[member];
    HuCamera *c = &gCameraList[cam];
    Mtx persp;
    Mtx lookat;
    u16 perspNorm;
    f32 x1, y1, z1, w1;
    f32 x2, y2, z2, w2;
    s32 depth;
    f32 s;

    guPerspective(&persp, &perspNorm, c->fov[0], 4.0f / 3.0f, c->fov[1], c->fov[2], 1.0f);
    guLookAt(&lookat, c->pos.x, c->pos.y, c->pos.z, c->at.x, c->at.y, c->at.z, c->up.x, c->up.y, c->up.z);
    func_800549F4_main(&lookat, x, y, z, 1.0f, &x1, &y1, &z1, &w1);
    func_800549F4_main(&persp, x1, y1, z1, w1, &x2, &y2, &z2, &w2);
    if (w2 != 0.0f) {
        depth = (c->viewports[D_800D418E_main].vp.vscale[2] << 5) * z2 / w2 + (c->viewports[D_800D418E_main].vp.vtrans[2] << 5);
    } else {
        depth = c->viewports[D_800D418E_main].vp.vtrans[2] << 5;
    }
    if (depth < 0) {
        depth = 0;
    } else if (depth > 0x7FC0) {
        depth = 0x7FC0;
    }
    s = sindf(gCameraList[cam].fov[0] * 0.5) * z1 / cosdf(gCameraList[cam].fov[0] * 0.5);
    D_800BD808_main = (f32)__builtin_fabs(s);
    if (D_800BD808_main != 0.0) {
        sprite->unk_48 = c->viewports[D_800D418E_main].vp.vscale[0] / 4.0 * x1 / D_800BD808_main / 1.33333337306976318 + c->viewports[D_800D418E_main].vp.vtrans[0] / 4.0;
        sprite->unk_4C = c->viewports[D_800D418E_main].vp.vscale[1] / 4.0 * -y1 / D_800BD808_main + c->viewports[D_800D418E_main].vp.vtrans[1] / 4.0;
    }
    sprite->unk_44 = depth;
    grp->unk_0C = 1;
    return D_800BD808_main;
}

void func_80054EE0_main(s16 group, s16 member, s16 cam, f32 arg3, f32 arg4, f32 arg5) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];
    HuCamera *camera = &gCameraList[cam];

    func_80054B1C_main(group, member, cam, arg3, arg4, arg5);
    if (D_800BD808_main != 0.0) {
        sprite->unk_60 = camera->viewports[D_800D418E_main].vp.vscale[0] / 4.0 / D_800BD808_main / 1.33333337306976318;
        sprite->unk_64 = camera->viewports[D_800D418E_main].vp.vscale[1] / 4.0 / D_800BD808_main;
    }
}

void func_80054FF8_main(s16 group, s16 member, s32 arg2) {
    HuSprGrpData[group]->members[member]->unk_90 = arg2;
}

void func_80055024_main(s16 group, s16 member, s16 arg2, u16 arg3) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    sprite_ptr->unk_84 = D_800C9530_main[arg2];
    if (D_800C9530_main[arg2]->unk04 != 0) {
        sprite_ptr->unk_0E = 1;
    }
    sprite_ptr->unk_0C = arg3;
    sprite_ptr->unk_8C = 0.0f;
    sprite_ptr->unk_10 = 1.0f;
    sprite_ptr->unk_8A = 0;
    sprite_ptr->unk_88 = 0;
    sprite_ptr->unk_90 = 0;
    func_80052E14_main(sprite_ptr);
}

void func_800550B4_main(s16 group, s16 member, f32 arg2) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    sprite_ptr->unk_10 = arg2;
    func_80052E14_main(sprite_ptr);
}

void func_800550F4_main(s16 group, s16 member, s32 arg2) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    sprite_ptr->unk_88 &= 0x7F;
    sprite_ptr->unk_0E = arg2;
    func_80052E14_main(sprite_ptr);
}

void func_80055140_main(s16 group, s16 member, u16 arg2, s32 arg3) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];

    sprite->unk_88 &= 0x7F;
    sprite->unk_0C = arg2;
    sprite->unk_8A = arg3;
    sprite->unk_8C = 0;
    func_80052E14_main(sprite);
}

HuSprite_Unk84_Struct *func_80055194_main(s16 arg0) {
    return D_800C9530_main[arg0];
}

u8 func_800551AC_main(s16 group, s16 member) {
    return HuSprGrpData[group]->members[member]->unk_88;
}

void HuSprScaleSet(s16 group, s16 member, f32 x, f32 y) {
    HuSprGrp *group_ptr = HuSprGrpData[group];
    HuSprite *sprite_ptr = group_ptr->members[member];

    if (sprite_ptr->unk_50 != x || sprite_ptr->unk_54 != y || sprite_ptr->unk_60 != 1.0f || sprite_ptr->unk_64 != 1.0f) {
        group_ptr->unk_0C = 1;
        sprite_ptr->unk_50 = x;
        sprite_ptr->unk_54 = y;
        sprite_ptr->unk_64 = 1.0f;
        sprite_ptr->unk_60 = 1.0f;
    }
}

void HuSprPriSet(s16 group, s16 member, u16 prio) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    if (sprite_ptr->prio != prio) {
        sprite_ptr->prio = prio;
        D_800A1EA0_main = 1;
    }
}

void func_800552DC_main(s16 group, s16 member, f32 arg2) {
    HuSprGrp *group_ptr = HuSprGrpData[group];
    HuSprite *sprite_ptr = group_ptr->members[member];

    if (sprite_ptr->unk_58 != arg2) {
        group_ptr->unk_0C = 1;
        sprite_ptr->unk_58 = arg2;
    }
}

void HuSprAttrReset(s16 group, s16 member, s32 attr) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    if ((sprite_ptr->unk_5C & 0x8000) && (attr & 0x8000)) {
        D_800A1EA0_main = 1;
    }
    if ((sprite_ptr->unk_5C & 0x4000) && (attr & 0x4000)) {
        D_800A1EA0_main = 1;
    }
    sprite_ptr->unk_5C &= ~attr;
    sprite_ptr->unk_24 = sprite_ptr->unk_5C;
}

void HuSprAttrSet(s16 group, s16 member, s32 attr) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    if (!(sprite_ptr->unk_5C & 0x8000) && (attr & 0x8000)) {
        D_800A1EA0_main = 1;
    }
    if (!(sprite_ptr->unk_5C & 0x4000) && (attr & 0x4000)) {
        D_800A1EA0_main = 1;
    }
    sprite_ptr->unk_5C |= attr;
    sprite_ptr->unk_24 = sprite_ptr->unk_5C;
}

void func_80055420_main(s16 group, s16 member, u8 r, u8 g, u8 b) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    sprite_ptr->unk_28[0] = r;
    sprite_ptr->unk_28[1] = g;
    sprite_ptr->unk_28[2] = b;
}

void func_80055458_main(s16 group, s16 member, u16 arg2) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    sprite_ptr->unk_2C = arg2;
}

void func_80055484_main(s16 group, s16 member, u8 arg2, u8 arg3, u8 arg4, u16 arg5) {
    HuSprite *sprite_ptr = HuSprGrpData[group]->members[member];

    sprite_ptr->unk_28[0] = arg2;
    sprite_ptr->unk_28[1] = arg3;
    sprite_ptr->unk_28[2] = arg4;
    sprite_ptr->unk_2C = arg5;
}

void func_800554C4_main(s16 group, s16 member, s16 arg2) {
    HuSprGrpData[group]->members[member]->unk_2E = arg2;
}

void func_800554F0_main(s16 group, s16 member, u8 arg2, u8 arg3) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];

    sprite->unk_93 = arg2;
    sprite->unk_94 = arg3;
}

HuSprite *HuSprGet(s16 group, s16 member) {
    return HuSprGrpData[group]->members[member];
}

void func_80055548_main(s16 group, s16 member, u16 arg2, u16 arg3, u16 arg4, u16 arg5) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];

    sprite->unk_3C = arg2;
    sprite->unk_3E = arg3;
    sprite->unk_40 = arg4;
    sprite->unk_42 = arg5;
}

void func_80055588_main(s16 group, s16 member, s32 arg2, s32 arg3) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];

    sprite->unk_30.i = arg2;
    sprite->unk_34.i = arg3;
}

void func_800555B8_main(s16 group, s16 member, u16 arg2, u16 arg3) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];

    sprite->unk_38 = arg2;
    sprite->unk_3A = arg3;
}

void func_800555E8_main(s16 group, s16 member, u16 arg2, u16 arg3, u16 arg4, u16 arg5) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];

    sprite->unk_204 = arg2;
    sprite->unk_206 = arg3;
    sprite->unk_208 = arg4;
    sprite->unk_20A = arg5;
}

void func_80055628_main(void) {
    s16 i;

    D_800CC3E6_main = 0;
    for (i = 0; i < 0x100; i++) {
        D_800C9530_main[i] = NULL;
    }
}

void HuSprKill(s16 arg0) {
    HuSprite_Unk84_Struct *desc = D_800C9530_main[arg0];
    s16 i;

    if (desc->unk04 != NULL) {
        HuSprCelAnm *cel = *desc->unk04;
        if (cel != NULL) {
            for (i = 0; i < desc->unk12; i++) {
                HuMemFree(cel->unk04);
                cel++;
            }
        }
        HuMemFree(*desc->unk04);
        HuMemFree(desc->unk04);
    }
    func_80019C00_main(desc->unk0C);
    {
        HuSprite_Unk84_Unk00_Struct *cel = desc->unk00;
        for (i = 0; i < desc->unk10; i++) {
            func_80019C00_main(cel->unk00);
            cel++;
        }
    }
    HuMemFree(desc->unk00);
    HuMemFree(desc);
    D_800C9530_main[arg0] = NULL;
    D_800CC3E6_main--;
}

void func_800557A0_main(void) {
    s16 i;

    for (i = 0; i < 0x100; i++) {
        if (D_800C9530_main[i] != NULL) {
            HuSprKill(i);
        }
    }
}

s16 func_80055810_main(void *arg0) {
    HuSprCelFrame *frames[0x100];
    HuSprite_Unk84_Struct *desc;
    HuSprite_Unk84_Unk00_Struct *image;
    HuSprCelAnm **animations;
    HuSprCelAnm *animation;
    HuSprCelFrame *frame;
    HuSprFileHeader *header = arg0;
    HuSprFileImage *fileImage;
    u8(*animationOffsets)[4];
    u8 *pixels;
    u8 *palette;
    u8 *dest;
    u8 *src;
    s32 size;
    u32 j;
    s16 i;
    s16 slot;
    s16 k;

    for (i = 0; i < 0x100 && D_800C9530_main[i] != NULL; i++) {
    }
    if (i == 0x100) {
        return -1;
    }
    slot = i;
    desc = HuMemAlloc(sizeof(*desc));
    if (desc == NULL) {
        return -1;
    }
    fileImage = (HuSprFileImage *)((u8 *)header + HUSPR_READ32(header->images));
    animationOffsets = (u8(*)[4])((u8 *)header + HUSPR_READ32(header->animations));
    pixels = (u8 *)header + HUSPR_READ32(header->pixels);
    palette = (u8 *)header + HUSPR_READ32(header->palette);
    desc->unk10 = HUSPR_READ16(header->imageCount);
    desc->unk12 = HUSPR_READ16(header->animationCount);
    desc->unk14 = HUSPR_READ16(header->width);
    desc->unk16 = HUSPR_READ16(header->height);
    desc->unk18 = HUSPR_READ16(header->pixelBits);
    desc->unk1A = header->paletteCount;
    // A zero palette count represents 256 colors for 8-bit images.
    if (desc->unk18 == 8 && desc->unk1A == 0) {
        desc->unk1A = 0x100;
    }
    desc->unk00 = NULL;
    desc->unk04 = NULL;
    desc->unk08 = NULL;
    desc->unk0C = NULL;
    D_800C9530_main[slot] = desc;
    D_800CC3E6_main++;
    image = HuMemAlloc(desc->unk10 * sizeof(*image));
    if (image != NULL) {
        desc->unk00 = image;
    } else {
        HuSprKill(slot);
        return -1;
    }
    for (i = 0; i < desc->unk10; i++) {
        image->unk04 = HUSPR_READ16(fileImage->width);
        image->unk06 = HUSPR_READ16(fileImage->height);
        image->unk08 = HUSPR_READ16(fileImage->centerX);
        image->unk0A = HUSPR_READ16(fileImage->centerY);
        size = image->unk04 * image->unk06 * (desc->unk18 & 0x7FFF) / 8;
        image->unk00 = HuMemAlloc(size);
        if (image->unk00 == NULL) {
            desc->unk10 = i;
            HuSprKill(slot);
            return -1;
        }
        for (j = 0; j < size; j++) {
            ((u8 *)image->unk00)[j] = *pixels++;
        }
        fileImage++;
        if (i == 0) {
            desc->unk08 = image->unk00;
        }
        image++;
    }
    if (desc->unk1A != 0) {
        dest = HuMemAlloc(desc->unk1A * 2);
        if (dest != NULL) {
            desc->unk0C = dest;
        } else {
            HuSprKill(slot);
            return -1;
        }
        for (i = 0; i < desc->unk1A; i++) {
            *dest++ = palette[i * 2];
            *dest++ = palette[i * 2 + 1];
        }
    }
    if (desc->unk12 == 0) {
        return slot;
    }
    animations = HuMemAlloc(desc->unk12 * (s32)sizeof(*animations));
    if (animations != NULL) {
        desc->unk04 = animations;
    } else {
        HuSprKill(slot);
        return -1;
    }
    animation = HuMemAlloc(desc->unk12 * (s32)sizeof(*animation));
    if (animation == NULL) {
        HuSprKill(slot);
        return -1;
    }
    for (i = 0; i < desc->unk12; i++) {
        // The original loader scales this index by the record size twice.
        animations[i] = &animation[i * sizeof(*animation)];
    }
    for (k = 0; k < desc->unk12; k++) {
        src = (u8 *)header + HUSPR_READ32(animationOffsets[k]);
        animation->unk00 = HUSPR_READ16(src);
        src += 2;
        frames[k] = HuMemAlloc(animation->unk00 * sizeof(*frame));
        if (frames[k] == NULL) {
            desc->unk12 = k;
            HuSprKill(slot);
            return -1;
        }
        animation->unk04 = frames[k];
        frame = frames[k];
        for (i = 0; i < animation->unk00; i++) {
            frame->unk00 = HUSPR_READ16(((HuSprFileFrame *)src)->image);
            frame->unk02 = HUSPR_READ16(((HuSprFileFrame *)src)->duration);
            frame->unk04 = ((HuSprFileFrame *)src)->unk04;
            frame->unk05 = ((HuSprFileFrame *)src)->unk05;
            frame->unk06 = ((HuSprFileFrame *)src)->unk06;
            src += sizeof(HuSprFileFrame);
            frame++;
        }
        animation++;
    }
    return slot;
}

s32 func_80055DBC_main(u16 arg0, u16 arg1, u16 arg2, u16 arg3, u16 arg4) {
    HuSprite_Unk84_Struct *desc;
    HuSprite_Unk84_Unk00_Struct *cel;
    s16 i;
    s16 slot;

    for (i = 0; i < 0x100 && D_800C9530_main[i] != NULL; i++) {
    }
    if (i == 0x100) {
        return -1;
    }
    slot = i;
    desc = HuMemAlloc(0x1C);
    if (desc == NULL) {
        return -1;
    }
    desc->unk10 = arg4;
    desc->unk12 = 0;
    desc->unk14 = arg0;
    desc->unk16 = arg1 * arg4;
    desc->unk18 = arg2;
    desc->unk1A = arg3;
    desc->unk00 = NULL;
    desc->unk04 = 0;
    desc->unk08 = NULL;
    desc->unk0C = NULL;
    D_800C9530_main[slot] = desc;
    D_800CC3E6_main++;
    cel = HuMemAlloc(desc->unk10 * 0xC);
    if (cel != NULL) {
        desc->unk00 = cel;
    } else {
        HuSprKill(slot);
        return -1;
    }
    for (i = 0; i < desc->unk10; i++) {
        s32 size;

        cel->unk04 = arg0;
        cel->unk06 = arg1;
        cel->unk08 = arg0 >> 1;
        cel->unk0A = arg1 >> 1;
        size = cel->unk04 * cel->unk06 * (desc->unk18 & 0x7FFF);
        cel->unk00 = HuMemAlloc(size / 8);
        if (cel->unk00 == NULL) {
            desc->unk10 = i;
            HuSprKill(slot);
            return -1;
        }
        if (i == 0) {
            desc->unk08 = cel->unk00;
        }
        cel++;
    }
    if (desc->unk1A != 0) {
        void *pal = HuMemAlloc(desc->unk1A * 2);

        if (pal != NULL) {
            desc->unk0C = pal;
        } else {
            HuSprKill(slot);
            return -1;
        }
    }
    return slot;
}

void func_80055FF4_main(HuSprAnm *arg0, s16 arg1, u16 arg2, u16 arg3) {
    func_80052DD8_main(arg0);
    arg0->unk06 = arg3;
    arg0->unk08 = arg2;
    arg0->unk00 = func_80055194_main(arg1);
}

s16 func_80056054_main(void *arg0, HuSprAnm *arg1, u16 arg2, u16 arg3) {
    s16 temp = func_80055810_main(arg0);

    func_80055FF4_main(arg1, temp, arg2, arg3);
    return temp;
}

HuSprite_Unk84_Unk00_Struct *func_800560B8_main(HuSprite_Unk84_Struct **arg0, u16 arg1) {
    return &(*arg0)->unk00[arg1];
}

HuSprite_Unk84_Unk00_Struct *func_800560D8_main(s16 arg0, u16 arg1) {
    return &D_800C9530_main[arg0]->unk00[arg1];
}

HuSprite_Unk84_Unk00_Struct *func_80056108_main(HuSprAnm *arg0) {
    return &arg0->unk00->unk00[arg0->unk14];
}

void *func_80056128_main(HuSprite_Unk84_Struct **arg0, u16 arg1) {
    HuSprite_Unk84_Unk00_Struct *entry = &(*arg0)->unk00[arg1];

    return entry->unk00;
}

void *func_8005614C_main(s16 arg0, u16 arg1) {
    HuSprite_Unk84_Unk00_Struct *entry = &D_800C9530_main[arg0]->unk00[arg1];

    return entry->unk00;
}

void func_80056180_main(HuSprite_Unk84_Struct **arg0, u16 arg1, void *arg2) {
    HuSprite_Unk84_Unk00_Struct *entry = &(*arg0)->unk00[arg1];

    func_80019C00_main(entry->unk00);
    entry->unk00 = arg2;
}

void func_800561D0_main(s16 arg0, u16 arg1, void *arg2) {
    HuSprite_Unk84_Unk00_Struct *entry = &D_800C9530_main[arg0]->unk00[arg1];

    func_80019C00_main(entry->unk00);
    entry->unk00 = arg2;
}

void *func_80056230_main(HuSprAnm *arg0) {
    HuSprite_Unk84_Unk00_Struct *entry = &arg0->unk00->unk00[arg0->unk14];

    return entry->unk00;
}

void *func_80056254_main(HuSprite_Unk84_Struct **arg0) {
    return (*arg0)->unk0C;
}

void *func_80056260_main(s16 arg0) {
    return D_800C9530_main[arg0]->unk0C;
}

void func_8005627C_main(HuSprite_Unk84_Struct **arg0, void *arg1) {
    func_80019C00_main((*arg0)->unk0C);
    (*arg0)->unk0C = arg1;
}

void func_800562BC_main(s16 arg0, void *arg1) {
    func_80019C00_main(D_800C9530_main[arg0]->unk0C);
    D_800C9530_main[arg0]->unk0C = arg1;
}

s16 func_8005630C_main(HuSprAnm *arg0) {
    HuSprite_Unk84_Struct *desc = arg0->unk00;

    if (desc == NULL) {
        return -1;
    }
    if (arg0->unk06 == 1) {
        HuSprCelAnm *cel;
        HuSprCelFrame *frame;

        if (desc->unk04 == NULL) {
            return 0;
        }
        cel = &(*desc->unk04)[arg0->unk08];
        frame = &cel->unk04[arg0->unk0A];
        arg0->unk14 = frame->unk00;
        arg0->unk17 = frame->unk04;
        arg0->unk18 = frame->unk05;
        arg0->unk16 = frame->unk06;
    } else if (arg0->unk06 >= 2) {
        if (arg0->unk06 < 4) {
            arg0->unk14 = arg0->unk0A;
        }
    }
    return 0;
}

void func_800563A4_main(HuSprAnm *anm) {
    HuSprite_Unk84_Struct *desc = anm->unk00;
    HuSprCelAnm *cel;
    HuSprCelFrame *frame;
    s16 old;

    if (desc != NULL) {
        anm->unk04 &= 0x80;
        switch (anm->unk06) {
            case 0:
                break;
            case 1:
                if (desc->unk04 != NULL) {
                    cel = &(*desc->unk04)[anm->unk08];
                    frame = &cel->unk04[anm->unk0A];
                    anm->unk0C += anm->unk10;
                    if ((s16)anm->unk0C > (s16)frame->unk02) {
                        anm->unk0C = 0.0f;
                        anm->unk0A++;
                        anm->unk04 |= 4;
                        if (anm->unk0A >= cel->unk00) {
                            anm->unk06 = 0;
                            anm->unk04 |= 2;
                        } else if ((s16)cel->unk04[anm->unk0A].unk02 < 0) {
                            anm->unk0A = 0;
                            anm->unk04 |= 8;
                        }
                    }
                    anm->unk14 = frame->unk00;
                    anm->unk17 = frame->unk04;
                    anm->unk18 = frame->unk05;
                    anm->unk16 = frame->unk06;
                    anm->unk04 |= 1;
                }
                break;
            case 2:
                old = anm->unk0A;
                anm->unk0C += anm->unk10;
                anm->unk0A = (s32)anm->unk0C + anm->unk0A;
                if (anm->unk0A != old) {
                    anm->unk0C -= anm->unk0A - old;
                    anm->unk04 |= 4;
                }
                if (anm->unk0A >= anm->unk00->unk10) {
                    anm->unk0A = 0;
                    anm->unk0C = 0.0f;
                    anm->unk04 |= 8;
                }
                anm->unk14 = anm->unk0A;
                anm->unk04 |= 1;
                break;
            case 3:
                old = anm->unk0A;
                anm->unk0C += anm->unk10;
                anm->unk0A = (s32)anm->unk0C + anm->unk0A;
                if (anm->unk0A != old) {
                    anm->unk0C -= anm->unk0A - old;
                    anm->unk04 |= 8;
                }
                if (anm->unk0A < 0 || anm->unk0A >= anm->unk00->unk10) {
                    anm->unk0A = (anm->unk10 < 0.0f) ? 1 : anm->unk00->unk10 - 2;
                    anm->unk0C = 0.0f;
                    anm->unk10 = -anm->unk10;
                    anm->unk04 |= 8;
                }
                anm->unk14 = anm->unk0A;
                anm->unk04 |= 1;
                break;
        }
    }
}

void func_80056650_main(HuSprite *sprite) {
    HuSprAnm *anm = &sprite->unk_68;

    func_80052E14_main(sprite);
    if (!(sprite->unk_68.unk04 & 0x80)) {
        if (func_8005630C_main(anm) == 0) {
            sprite->unk_68.unk04 |= 0x80;
        }
    } else {
        if (HmfPauseF == 0 || (sprite->unk_24 & 0x1000000)) {
            func_800563A4_main(anm);
        }
    }
    sprite->unk_88 = anm->unk04;
    sprite->unk_0E = (u16)anm->unk06;
    sprite->unk_90 = (u16)anm->unk14;
    sprite->unk_93 = anm->unk17;
    sprite->unk_94 = anm->unk18;
    sprite->unk_92 = anm->unk16;
    sprite->unk_8A = (u16)anm->unk0A;
    sprite->unk_8C = anm->unk0C;
    sprite->unk_10 = anm->unk10;
    sprite->unk_18 = sprite->unk_50 * sprite->unk_60;
    sprite->unk_1C = sprite->unk_54 * sprite->unk_64;
    if (sprite->unk_98 != NULL) {
        func_800571C8_main(&sprite->unk_98);
    }
}

void func_80056758_main(HuSprite *sprite) {
    HuSprite_Unk84_Unk00_Struct *tex;
    s32 shift;
    s32 siz;
    s32 w;
    u32 rows;
    u32 n;
    u32 diff;

    siz = 0;
    shift = 0;
    sprite->unk_24 = (u8)sprite->unk_92 ^ sprite->unk_5C;
    if (sprite->unk_84 == NULL || (sprite->unk_24 & 0x8000)) {
        return;
    }
    if (__builtin_fabs(fmod(sprite->unk_20, 360.0)) > 0.1f || (sprite->unk_24 & 0x3C0C00) || (sprite->unk_24 & 0x30000) == 0x30000 || (sprite->unk_24 & 0x20000000)) {
        tex = &sprite->unk_84->unk00[sprite->unk_90];
        switch (sprite->unk_84->unk18 & 0x7FFF) {
            case 4:
                siz = 2;
                shift = 0;
                break;
            case 8:
                siz = 2;
                shift = 1;
                break;
            case 16:
                siz = 0;
                shift = 2;
                break;
            case 24:
                siz = 0;
                shift = 3;
                break;
        }
        w = ((tex->unk04 << shift) >> 4 << 4) >> shift;
        if (w < tex->unk04) {
            w += 16 >> shift;
        }
        switch (siz) {
            case 2:
                if ((0x1000 >> shift) >= tex->unk06 * w) {
                    rows = tex->unk06;
                } else {
                    rows = (0x1000 >> shift) / w;
                }
                break;
            case 4:
                rows = tex->unk06;
                if (tex->unk06 * w > 0x1000) {
                    rows = 0x1000 / w;
                }
                break;
            default:
                if ((0x2000 >> shift) >= tex->unk06 * w) {
                    rows = tex->unk06;
                } else {
                    rows = (0x2000 >> shift) / w;
                }
                break;
        }
        n = tex->unk06 / rows;
        sprite->unk_24 |= 0x40000000;
        if (!(sprite->unk_24 & 0x8000000)) {
            D_800D1FDC_main += !(sprite->unk_24 & 0x2000) ? (n + 2) * 32 : (n + 2) * 64;
        } else {
            diff = sprite->unk_24 ^ sprite->unk_200;
            if (sprite->unk_124 == NULL || (diff & 0x40000000)) {
                sprite->unk_24 |= 0x10000000;
            }
            if (sprite->unk_24 & 0x10000000) {
                if (sprite->unk_128[sprite->unk_120] != NULL) {
                    HuMemFree(sprite->unk_128[sprite->unk_120]);
                    HuMemFree(sprite->unk_134[sprite->unk_120]);
                    sprite->unk_128[sprite->unk_120] = NULL;
                    sprite->unk_134[sprite->unk_120] = NULL;
                }
                sprite->unk_134[sprite->unk_120] = HuMemAlloc(!(sprite->unk_24 & 0x2000) ? (n + 2) * 32 : (n + 2) * 64);
            }
        }
    } else {
        sprite->unk_24 &= ~0x40000000;
        if (sprite->unk_24 & 0x8000000) {
            diff = sprite->unk_24 ^ sprite->unk_200;
            if (sprite->unk_124 == NULL || (diff & 0x40000000)) {
                sprite->unk_24 |= 0x10000000;
            }
            if ((sprite->unk_24 & 0x10000000) && sprite->unk_128[sprite->unk_120] != NULL) {
                HuMemFree(sprite->unk_128[sprite->unk_120]);
                HuMemFree(sprite->unk_134[sprite->unk_120]);
                sprite->unk_128[sprite->unk_120] = NULL;
                sprite->unk_134[sprite->unk_120] = NULL;
            }
        }
    }
    sprite->unk_200 = sprite->unk_24;
}

void func_80056BAC_main(void) {
    s16 i;

    func_80052700_main();
    func_800557A0_main();
    func_80057158_main();
    for (i = 0; i < 3; i++) {
        if (D_800CE1B8_main[i] != NULL) {
            HuMemFree(D_800CE1B8_main[i]);
        }
    }
}

void func_80056C28_main(void) {
    f32 sp10[4][4];
    f32 sp50[4][4];
    f32 sp90[4][4];

    fmod(0.0, 0.0);
    func_8007DFE0_main(sp10, 0.0f, 0.0f, 0.0f);
    func_8007E040_main(sp50, sp90, sp50);
}

u16 func_80056C74_main(u8 **arg0) {
    u8 *p = *arg0;
    u16 val = (p[0] << 8) + p[1];

    *arg0 = p + 2;
    return val;
}

u32 func_80056C98_main(u8 **arg0) {
    u8 *p = *arg0;
    u32 val = (p[0] << 24) + (p[1] << 16) + (p[2] << 8) + p[3];

    *arg0 = p + 4;
    return val;
}

void func_80056CD0_main(void) {
    s16 i;

    D_800D554E_main = 0;
    for (i = 0; i < 0x100; i++) {
        D_800D0A50_main[i] = NULL;
    }
}

typedef struct UnkSprAnmKey {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
} UnkSprAnmKey;

typedef struct UnkSprAnmSub {
    /* 0x00 */ u16 unk00;
    /* 0x04 */ UnkSprAnmKey *unk04;
} UnkSprAnmSub;

s16 func_80056D18_main(u8 *data) {
    u8 *base = data;
    u8 *p;
    HuSprAnmDesc *desc;
    HuSprAnmEntry *grp;
    UnkSprAnmSub *sub;
    UnkSprAnmKey *key;
    s32 slot;
    s32 i, j, k;

    for (k = 0; k < 0x100; k++) {
        if (D_800D0A50_main[k] == NULL) {
            break;
        }
    }
    if (k == 0x100) {
        return -1;
    }
    slot = k;
    desc = HuMemAlloc(sizeof(HuSprAnmDesc));
    desc->unk00 = func_80056C74_main(&data);
    desc->unk02 = func_80056C74_main(&data);
    desc->unk04 = HuMemAlloc(desc->unk02 * 4);
    for (i = 0; i < desc->unk02; i++) {
        desc->unk04[i] = grp = HuMemAlloc(sizeof(HuSprAnmEntry));
        p = base + func_80056C98_main(&data);
        grp->unk00 = func_80056C74_main(&p);
        if (grp->unk00 != 0) {
            grp->unk02 = func_80056C74_main(&p);
            grp->unk04 = HuMemAlloc(grp->unk02 * 4);
            for (j = 0; j < grp->unk02; j++) {
                sub = HuMemAlloc(sizeof(UnkSprAnmSub));
                grp->unk04[j] = (HuSprAnmEntry *)sub;
                sub->unk00 = func_80056C74_main(&p);
                key = HuMemAlloc(grp->unk00 * 4);
                sub->unk04 = key;
                for (k = 0; k < grp->unk00; k++, key++) {
                    key->unk00 = func_80056C74_main(&p);
                    key->unk02 = func_80056C74_main(&p);
                }
            }
        }
    }
    desc->unk08 = func_80056C74_main(&data);
    desc->unk0C = HuMemAlloc(desc->unk08 * 2);
    for (k = 0; k < desc->unk08; k++) {
        ((u16 *)desc->unk0C)[k] = func_80056C74_main(&data);
    }
    D_800D0A50_main[slot] = desc;
    D_800D554E_main++;
    return slot;
}

void func_80056F80_main(s16 arg0) {
    HuSprAnmDesc *desc = D_800D0A50_main[arg0];
    s32 i;

    for (i = 0; i < desc->unk02; i++) {
        HuSprAnmEntry *group = desc->unk04[i];

        if (group->unk00 != 0) {
            s32 j;

            for (j = 0; j < group->unk02; j++) {
                HuSprAnmEntry *cel = group->unk04[j];

                HuMemFree(cel->unk04);
                HuMemFree(cel);
            }
            HuMemFree(group->unk04);
        }
        HuMemFree(group);
    }
    HuMemFree(desc->unk04);
    HuMemFree(desc->unk0C);
    HuMemFree(desc);
    D_800D0A50_main[arg0] = NULL;
    D_800D554E_main--;
}

void func_800570A8_main(s16 group, s16 member, s16 arg2) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];
    s32 i;

    sprite->unk_98 = D_800D0A50_main[arg2];
    sprite->unk_FC.f = 1.0f;
    for (i = 0; i < 0x10; i++) {
        sprite->unk_9C[i] = 0xFFFF;
        sprite->unk_BC[i] = 0;
    }
    sprite->unk_104 = 0;
}

void func_8005712C_main(s16 group, s16 member, s32 arg2) {
    HuSprGrpData[group]->members[member]->unk_FC.i = arg2;
}

void func_80057158_main(void) {
    s16 i;

    for (i = 0; i < 0x100; i++) {
        if (D_800D0A50_main[i] != NULL) {
            func_80056F80_main(i);
        }
    }
}

typedef struct UnkSprPalCel {
    /* 0x00 */ s16 time;
    /* 0x04 */ UnkSprAnmKey *keys;
} UnkSprPalCel;

typedef struct UnkSprPalGrp {
    /* 0x00 */ u16 keyNum;
    /* 0x02 */ u16 celNum;
    /* 0x04 */ UnkSprPalCel **cels;
} UnkSprPalGrp;

typedef struct UnkSprPalDesc {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 grpNum;
    /* 0x04 */ UnkSprPalGrp **grps;
    /* 0x08 */ u16 palNum;
    /* 0x0C */ u16 *pal;
} UnkSprPalDesc;

typedef struct UnkSprPalWork {
    /* 0x00 */ UnkSprPalDesc *desc;
    /* 0x04 */ u16 cel[16];
    /* 0x24 */ f32 time[16];
    /* 0x64 */ f32 speed;
    /* 0x68 */ u16 bufNo;
    /* 0x6C */ u16 *cur;
    /* 0x70 */ u16 *buf[3];
} UnkSprPalWork;

void func_800571C8_main(HuSprAnmDesc **arg0) {
    UnkSprPalWork *work = (UnkSprPalWork *)arg0;
    UnkSprPalDesc *desc;
    UnkSprPalGrp *grp;
    UnkSprAnmKey *key;
    s32 changed;
    s32 i;
    s32 j;
    s32 t;
    UnkSprPalCel *cel;

    changed = 0;
    desc = work->desc;
    for (j = 0; j < desc->grpNum; j++) {
        grp = desc->grps[j];
        if (grp->keyNum == 0) {
            continue;
        }
        work->time[j] -= work->speed;
        do {
            if (work->time[j] <= 0.0f) {
                work->cel[j]++;
                if (work->cel[j] >= grp->celNum) {
                    work->cel[j] = 0;
                    cel = grp->cels[0];
                } else {
                    cel = grp->cels[work->cel[j]];
                    if (cel->time <= 0) {
                        work->cel[j] = 0;
                        cel = grp->cels[0];
                    }
                }
                work->time[j] += cel->time;
                changed = 1;
            }
        } while (work->time[j] < 0.0f);
    }
    if (changed) {
        if (work->buf[work->bufNo] == NULL) {
            work->buf[work->bufNo] = HuMemAlloc(desc->palNum * 2);
        }
        work->cur = work->buf[work->bufNo];
        bcopy(desc->pal, work->cur, desc->palNum * 2);
        work->bufNo++;
        if (work->bufNo >= 3) {
            work->bufNo = 0;
        }
        for (i = 0; i < desc->grpNum; i++) {
            grp = desc->grps[i];
            if (grp->keyNum == 0) {
                continue;
            }
            cel = grp->cels[work->cel[i]];
            key = cel->keys;
            for (j = 0; j < grp->keyNum; j++) {
                work->cur[key->unk00] = key->unk02;
                key++;
            }
        }
    }
}

#include "common.h"

typedef struct UnkStruct_800D59F8 {
    /* 0x00 */ void *unk00;
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u8 *unk08;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ char unk12[2];
} UnkStruct_800D59F8; // size: 0x14

extern UnkStruct_800D59F8 *D_800D59F8_main;
void func_80030178_main(s32);
void *HuMemAlloc(s32 size);

void func_80030040_main(void) {
    s16 i;

    D_800D59F8_main = HuMemAlloc(0x140);
    for (i = 0; i < 0x10; i++) {
        D_800D59F8_main[i].unk08 = 0;
    }
}

s32 func_800300A4_main(void *arg0, u8 *data) {
    UnkStruct_800D59F8 *entry;
    s16 i;

    for (i = 0; i < 16; i++) {
        if (D_800D59F8_main[i].unk08 == NULL) {
            break;
        }
    }
    if (i == 16) {
        return -1;
    }
    entry = &D_800D59F8_main[i];
    entry->unk00 = arg0;
    entry->unk04 = data;
    entry->unk0C = (data[8] << 8) + data[9];
    entry->unk0E = (data[10] << 8) + data[11];
    entry->unk10 = (data[12] << 8) + data[13];
    entry->unk08 = data + 14;
    return i;
}

void func_80030178_main(s32 arg0) {
    D_800D59F8_main[arg0].unk08 = 0;
}

void func_80030198_main(void) {
    s16 i;

    for (i = 0; i < 0x10; i++) {
        if (D_800D59F8_main[i].unk08 != 0) {
            func_80030178_main(i);
        }
    }
}

typedef struct UnkStruct_80030208_Unk58 {
    /* 0x00 */ s16 count;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 *pos;
    /* 0x0C */ s16 *unk0C;
    /* 0x10 */ u8 *color;
    /* 0x14 */ u8 *unk14;
    /* 0x18 */ u8 *flags;
} UnkStruct_80030208_Unk58; // size: 0x1C

typedef struct UnkStruct_80030208 {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ u16 vtxNum;
    /* 0x1A */ char unk1A[0x26];
    /* 0x40 */ Vtx *vtx;
    /* 0x44 */ char unk44[0x14];
    /* 0x58 */ UnkStruct_80030208_Unk58 *unk58;
} UnkStruct_80030208;

extern s16 D_800CDD6A_main;

void func_80030208_main(UnkStruct_80030208 *arg0) {
    UnkStruct_80030208_Unk58 *work;
    Vtx *vtx;
    s16 *pos;
    u8 *color;
    s16 count;
    s16 i;

    if (arg0->unk58 != NULL) {
        work = arg0->unk58;
        HuMemFree(work->pos);
        HuMemFree(work->unk0C);
        HuMemFree(work->color);
        HuMemFree(work->unk14);
        HuMemFree(work->flags);
        HuMemFree(work);
    }
    count = arg0->vtxNum;
    work = HuMemAllocTag(sizeof(UnkStruct_80030208_Unk58), D_800CDD6A_main);
    arg0->unk58 = work;
    work->count = count;
    work->pos = pos = HuMemAllocTag(count * 6, D_800CDD6A_main);
    work->color = color = HuMemAllocTag(count * 3, D_800CDD6A_main);
    work->unk0C = HuMemAllocTag(count * 6, D_800CDD6A_main);
    work->unk14 = HuMemAllocTag(count * 3, D_800CDD6A_main);
    work->flags = HuMemAllocTag((count + 7) / 8, D_800CDD6A_main);
    work->unk04 = -1;
    work->unk02 = -1;
    work->unk06 = 0;
    vtx = arg0->vtx;
    for (i = 0; i < count; i++) {
        pos[0] = vtx->v.ob[0];
        pos[1] = vtx->v.ob[1];
        pos[2] = vtx->v.ob[2];
        color[0] = vtx->v.cn[0];
        color[1] = vtx->v.cn[1];
        color[2] = vtx->v.cn[2];
        vtx++;
        pos += 3;
        color += 3;
    }
}

typedef struct UnkStruct_80031324_Shape {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ u16 count;
    /* 0x1E */ char unk1E[0xA];
    /* 0x28 */ s16 *idx;
    /* 0x2C */ s16 *pos;
    /* 0x30 */ s8 *color;
} UnkStruct_80031324_Shape; // size: 0x34

typedef struct UnkStruct_80031324_Key {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 frameNum;
    /* 0x04 */ s16 *shape;
} UnkStruct_80031324_Key; // size: 0x8

typedef struct UnkStruct_80031324 {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ u16 vtxNum;
    /* 0x1A */ char unk1A[0xA];
    /* 0x24 */ s16 keyNum;
    /* 0x26 */ char unk26[0x1A];
    /* 0x40 */ Vtx_t *vtx;
    /* 0x44 */ Vtx_t *vtxBuf[3];
    /* 0x50 */ char unk50[8];
    /* 0x58 */ UnkStruct_80030208_Unk58 *work;
    /* 0x5C */ s16 *vtxIdx;
    /* 0x60 */ char unk60[0x54];
    /* 0xB4 */ UnkStruct_80031324_Shape *shape;
    /* 0xB8 */ UnkStruct_80031324_Key *key;
} UnkStruct_80031324;

typedef struct UnkStruct_800303C8 {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ u8 unk08;
    /* 0x09 */ char unk09[0x5B];
    /* 0x64 */ UnkStruct_80031324 *hmf;
} UnkStruct_800303C8;

void func_80030414_main(UnkStruct_80031324 *, s16, f32);
void func_80031324_main(UnkStruct_80031324 *hmf, f32 frame);

void func_800303C8_main(UnkStruct_800303C8 *arg0, f32 frame) {
    if (arg0->hmf->shape != NULL) {
        func_80031324_main(arg0->hmf, frame);
    } else {
        func_80030414_main(arg0->hmf, arg0->unk08, frame);
    }
}

extern u8 D_800D2008_main;
void func_800308C0_main(UnkStruct_800D59F8 *entry, UnkStruct_80031324 *hmf, UnkStruct_80030208_Unk58 *work, s16 frame);

void func_80030414_main(UnkStruct_80031324 *hmf, s16 id, f32 frame) {
    UnkStruct_800D59F8 *entry;
    UnkStruct_80030208_Unk58 *work;
    s16 k0;
    s16 k1;
    s16 j;
    s16 t;
    u16 count;
    f32 f;
    f32 g;
    s16 *p0;
    s16 *p1;
    s8 *c0;
    s8 *c1;
    Vtx_t *vtx;

    entry = &D_800D59F8_main[id];
    work = hmf->work;
    k0 = frame / entry->unk10;
    if (k0 >= entry->unk0E - 1) {
        k0 = entry->unk0E - 1;
    }
    f = (frame - k0 * entry->unk10) / entry->unk10;
    k1 = k0 + 1;
    if (k1 >= entry->unk0E) {
        if ((entry->unk0C - 1) % entry->unk10 != 0) {
            k1 = entry->unk0E;
            f = 1.0f - (entry->unk0C - frame) / (entry->unk0C - (entry->unk0E - 1) * entry->unk10);
        } else {
            k1 = entry->unk0E - 1;
        }
    }
    if (work->unk02 != k0 && work->unk04 != k0) {
        t = (&work->unk02)[work->unk06];
        if (t < 0) {
            t = 0;
        }
        j = (t > k0) ? 0 : t;
        for (; j <= k0; j++) {
            func_800308C0_main(entry, hmf, work, j);
        }
        j = work->unk06;
    } else if (work->unk02 == k0) {
        j = work->unk06 = 0;
    } else {
        j = work->unk06 = 1;
    }
    if (work->unk02 != k1 && work->unk04 != k1) {
        func_800308C0_main(entry, hmf, work, k1);
    }
    if (k0 == k1) {
        f = 0.0f;
    }
    p0 = (&work->pos)[j];
    c0 = (s8 *)(&work->color)[j];
    p1 = (&work->pos)[(j + 1) & 1];
    c1 = (s8 *)(&work->color)[(j + 1) & 1];
    vtx = hmf->vtxBuf[D_800D2008_main];
    count = hmf->vtxNum;
    for (j = 0; j < (s16)count; j++) {
        g = 1.0f - f;
        vtx->ob[0] = p0[0] * g + p1[0] * f;
        vtx->ob[1] = p0[1] * g + p1[1] * f;
        vtx->ob[2] = p0[2] * g + p1[2] * f;
        vtx->cn[0] = (s8)(c0[0] * g + c1[0] * f);
        vtx->cn[1] = (s8)(c0[1] * g + c1[1] * f);
        vtx->cn[2] = (s8)(c0[2] * g + c1[2] * f);
        vtx++;
        p0 += 3;
        c0 += 3;
        p1 += 3;
        c1 += 3;
    }
}

// Key frame deltas are packed as nibbles, bytes or shorts; nib is set while stream is halfway through a byte.
#define READ_DELTA4(val)               \
    if (!nib) {                        \
        val = *stream >> 4;            \
    } else {                           \
        val = (s16)(*stream & 0xF);    \
        stream++;                      \
    }

#define READ_DELTA8(val)                                         \
    if (!nib) {                                                  \
        val = *stream;                                           \
        stream++;                                                \
    } else {                                                     \
        val = (u8)((*stream & 0xF) << 4) | (stream[1] >> 4);     \
        stream++;                                                \
    }

#define READ_DELTA16(val)                                                     \
    if (!nib) {                                                               \
        val = *stream << 8;                                                   \
        stream++;                                                             \
    } else {                                                                  \
        val = (s16)(*stream & 0xF);                                           \
        val <<= 4;                                                            \
        high = (stream[1] >> 4) | val;                                        \
        val = high << 8;                                                      \
        stream++;                                                             \
    }                                                                         \
    delta = (s16)val;                                                         \
    if (!nib) {                                                               \
        val = delta | *stream;                                                \
    } else {                                                                  \
        val = delta | ((u8)((*stream & 0xF) << 4) | (stream[1] >> 4));        \
    }                                                                         \
    stream++;

#define ADD_POS4(n)                 \
    READ_DELTA4(val);               \
    nib ^= 1;                       \
    delta = val;                    \
    if (val & 8) {                  \
        delta = val | ~0xF;         \
    }                               \
    pos[n] += (f32)(s16)delta;

#define ADD_POS8(n)                 \
    READ_DELTA8(val);               \
    delta = val;                    \
    if (val & 0x80) {               \
        delta = val | ~0xFF;        \
    }                               \
    pos[n] += (f32)(s16)delta;

#define ADD_POS16(n)                \
    READ_DELTA16(val);              \
    pos[n] += (f32)(s16)val;

#define ADD_COL4(n)                     \
    READ_DELTA4(val);                   \
    oldCol = (s8)col[n];                \
    nib ^= 1;                           \
    if (val & 8) {                      \
        colDelta = (s16)val | 0xFFF0;   \
        col[n] = oldCol + colDelta;     \
    } else {                            \
        colDelta = (s16)val;            \
        col[n] = oldCol + colDelta;     \
    }

#define ADD_COL8(n)                 \
    READ_DELTA8(val);               \
    col[n] = val + col[n];

void func_800308C0_main(UnkStruct_800D59F8 *entry, UnkStruct_80031324 *hmf, UnkStruct_80030208_Unk58 *work, s16 frame) {
    u8 *p;
    u8 *stream;
    u8 *idx;
    s16 num;
    s16 i;
    u16 count;
    s16 *src;
    u8 *csrc;
    Vtx_t *vtx;
    u16 code;
    u16 vi;
    u16 k;
    u8 b;
    u8 bit;
    u8 nib;
    s16 *pos;
    u8 *col;
    s32 posCur;
    s32 posOfs;
    s32 colCur;
    s32 colIdx;
    s32 colOfs;
    s32 val;
    s32 delta;
    s32 high;
    s32 oldCol;
    s32 colDelta;

    p = &entry->unk08[frame * 4];
    num = (p[0] << 8) + p[1];
    stream = entry->unk08 + (entry->unk0E + 1) * 4;
    for (p = entry->unk08, i = 0; i < frame; i++, p += 4) {
        stream += ((p[0] << 8) + p[1]) * 2 + (p[2] << 8) + p[3];
    }
    idx = stream;
    stream += num * 2;
    (&work->unk02)[(work->unk06 + 1) & 1] = frame;
    count = work->count;
    if (frame == 0) {
        src = (&work->pos)[work->unk06];
        csrc = (&work->color)[work->unk06];
        vtx = hmf->vtx;
        for (i = 0; i < (s16)count; i++) {
            src[0] = vtx->ob[0];
            src[1] = vtx->ob[1];
            src[2] = vtx->ob[2];
            csrc[0] = vtx->cn[0];
            csrc[1] = vtx->cn[1];
            csrc[2] = vtx->cn[2];
            vtx++;
            src += 3;
            csrc += 3;
        }
    }
    src = (&work->pos)[work->unk06];
    pos = (&work->pos)[(work->unk06 + 1) & 1];
    csrc = (&work->color)[work->unk06];
    col = (&work->color)[(work->unk06 + 1) & 1];
    for (i = 0; i < (s16)count; i++) {
        pos[0] = src[0];
        pos[1] = src[1];
        pos[2] = src[2];
        col[0] = csrc[0];
        col[1] = csrc[1];
        col[2] = csrc[2];
        src += 3;
        csrc += 3;
        pos += 3;
        col += 3;
    }
    for (i = 0; i < ((s16)count + 7) / 8; i++) {
        work->flags[i] = 0;
    }
    nib = 0;
    for (i = 0; i < num; i++, idx += 2) {
        code = (idx[0] << 8) + idx[1];
        k = code & 0xFFF;
        vi = hmf->vtxIdx[k];
        bit = 1 << (vi & 7);
        b = vi >> 3;
        if (work->flags[b] & bit) {
            if ((code & 0xC000) == 0xC000) {
            } else if ((code & 0xC000) == 0x8000) {
                stream++;
                stream += (nib != 0);
                nib ^= 1;
            } else if ((code & 0xC000) == 0x4000) {
                stream += 3;
            } else {
                stream += 6;
            }
            if ((code & 0x3000) == 0x2000) {
            } else if ((code & 0x3000) == 0x1000) {
                stream++;
                stream += (nib != 0);
                nib ^= 1;
            } else {
                stream += 3;
            }
            continue;
        }
        work->flags[b] = bit | work->flags[b];
        posCur = work->unk06;
        posOfs = hmf->vtxIdx[k] * 6;
        pos = (s16 *)((u8 *)(&work->pos)[(posCur + 1) & 1] + posOfs);
        if ((code & 0xC000) == 0xC000) {
        } else if ((code & 0xC000) == 0x8000) {
            ADD_POS4(0);
            ADD_POS4(1);
            ADD_POS4(2);
        } else if ((code & 0xC000) == 0x4000) {
            ADD_POS8(0);
            ADD_POS8(1);
            ADD_POS8(2);
        } else {
            ADD_POS16(0);
            ADD_POS16(1);
            ADD_POS16(2);
        }
        colCur = work->unk06;
        colIdx = hmf->vtxIdx[k];
        colOfs = colIdx * 3;
        col = (&work->color)[(colCur + 1) & 1] + colOfs;
        if ((code & 0x3000) == 0x2000) {
        } else if ((code & 0x3000) == 0x1000) {
            ADD_COL4(0);
            ADD_COL4(1);
            ADD_COL4(2);
        } else {
            ADD_COL8(0);
            ADD_COL8(1);
            ADD_COL8(2);
        }
    }
    work->unk06 = (work->unk06 + 1) & 1;
}

extern u8 D_800D2008_main;

void func_80031324_main(UnkStruct_80031324 *hmf, f32 frame) {
    UnkStruct_80031324_Shape *shape;
    Vtx_t *src;
    Vtx_t *dst;
    s16 *idx;
    s16 *pos;
    s8 *color;
    s16 i;
    s16 j;
    s16 n;

    if (hmf->shape == NULL || hmf->key == NULL) {
        return;
    }
    src = hmf->vtx;
    dst = hmf->vtxBuf[D_800D2008_main];
    n = hmf->vtxNum;
    for (i = 0; i < n; i++) {
        *dst++ = *src++;
    }
    src = hmf->vtxBuf[D_800D2008_main];
    if (frame >= hmf->key->frameNum - 1) {
        frame = hmf->key->frameNum - 1;
    }
    for (j = 0; j < hmf->keyNum; j++) {
        shape = &hmf->shape[hmf->key[j].shape[(s16)frame]];
        idx = shape->idx;
        pos = shape->pos;
        color = shape->color;
        n = shape->count;
        for (i = 0; i < n; i++) {
            dst = &src[hmf->vtxIdx[*idx]];
            dst->ob[0] = pos[0];
            dst->ob[1] = pos[1];
            dst->ob[2] = pos[2];
            if (color[0] != 0 || color[1] != 0 || color[2] != 0) {
                dst->cn[0] = color[0];
                dst->cn[1] = color[1];
                dst->cn[2] = color[2];
            }
            idx++;
            pos += 3;
            color += 3;
        }
    }
}

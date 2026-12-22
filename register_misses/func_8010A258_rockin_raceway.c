f32 func_8010E7E0_rockin_raceway(f32 a, f32 b, f32 c);
void func_8010E8A0_rockin_raceway(f32 t, f32 *p0, f32 *p1, f32 *p2, f32 *out);

//DECLS_END
f32 func_8010A258_rockin_raceway(u16 track, f32 dist, f32 ofs, f32 ofs2, s16 *index, f32 *ratio, Vec *pos, f32 *rot) {
    RaceTrackEntry *entry = &D_80111B40_rockin_raceway[track];
    f32 total;
    f32 d;
    f32 rest;
    f32 t;
    s32 next;
    s32 cur;
    s32 i;

    total = ofs + ofs2;
    if (total >= entry->unk04) {
        total = entry->unk04;
    } else if (total <= 0.0f) {
        total = 0.0f;
    }
    d = total + dist;
    if (d >= entry->unk04) {
        d = entry->unk04;
    } else if (d <= 0.0f) {
        d = 0.0f;
    }
    rest = d;
    for (i = 0; i < entry->unk02; i++) {
        if (d <= entry->unk18[i + 1]) {
            break;
        }
        rest = d - entry->unk18[i + 1];
    }
    if (i > entry->unk02 - 1) {
        i = entry->unk02 - 1;
    }
    if (index != NULL) {
        *index = i;
    }
    t = (rest != 0.0f && entry->unk14[i] != 0.0f) ? rest / entry->unk14[i] : 0.0f;
    if (ratio != NULL) {
        *ratio = t;
    }
    next = 0;
    if (i < entry->unk02 - 1) {
        next = i + 1;
    }
    cur = i;
    i = cur * 3;
    func_8010E8A0_rockin_raceway(t, &entry->unk0C[i], &entry->unk10[i], &entry->unk0C[next * 3], (f32 *)pos);
    rot[0] = func_8010E7E0_rockin_raceway(t, entry->unk1C[i], entry->unk1C[next * 3]);
    rot[1] = func_8010E7E0_rockin_raceway(t, entry->unk1C[i + 1], entry->unk1C[next * 3 + 1]);    return total;
}
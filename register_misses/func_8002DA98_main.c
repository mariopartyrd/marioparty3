s32 func_8002DA98_main(D_800CCF58_main_Struct *anim, s16 idx, u8 *data) {
    UnkAnmTrack *track;
    u8 type;
    s16 i;
    f32 scale;
    f32 *val;
    union {
        s32 i;
        f32 f;
    } u;
    track = anim->unk08[idx];
    type = *data++;
    track->unk0 = data[0];
    scale = 1.0f;
    track->unk4 = (data[1] << 8) + data[2];
    track->unk6 = (data[3] << 8) + data[4];
    track->unk1 = data[5];
    if (type == 0x4E) {
        track->unk8 = data[6];
        data++;
    }
    track->unk2 = data[6];
    data += 7;
    if (track->unk2 == 0x49) {
        track->unk3 = data[0];
        track->unkE = data[1];
        data += 2;
        track->unkA = D_800B1A00_main;
        track->unkC = D_800B1A02_main;
        for (i = 0; i < track->unkE; i++) {
            ((u16 *)anim->unk10)[D_800B1A00_main++] = (data[0] << 8) + data[1];
            u.i = (data[2] << 24) + (data[3] << 16) + (data[4] << 8) + data[5];
            ((f32 *)anim->unk14)[D_800B1A02_main++] = scale * u.f;
            data += 6;
        }
    } else if (track->unk2 == 0x23) {
        data++;
        track->unkE = data[0];
        data++;
        track->unkA = D_800B1A00_main;
        track->unkC = D_800B1A02_main;
        val = &((f32 *)anim->unk14)[D_800B1A02_main];
        for (i = 0; i < track->unkE; i++) {
            ((u16 *)anim->unk10)[D_800B1A00_main++] = (data[0] << 8) + data[1];
            ((u8 *)val)[0] = data[2];
            ((u8 *)val)[1] = data[3];
            ((u8 *)val)[2] = data[4];
            ((u8 *)val)[3] = data[5];
            ((u8 *)val)[4] = data[6];
            ((u8 *)val)[5] = data[7];
            ((u8 *)val)[6] = data[8];
            ((u8 *)val)[7] = data[9];
            ((u8 *)val)[8] = data[10];
            ((u8 *)val)[9] = data[11];
            ((u8 *)val)[10] = data[12];
            ((u8 *)val)[11] = data[13];
            val[0] = scale * val[0];
            val += 3;
            D_800B1A02_main += 3;
            data += 14;
        }
    }
    return 1;
}

@@OLD
INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F140_thwomp_pull);

@@NEW
@@END
extern u8 D_8010EE20_thwomp_pull;

void func_801089B4_thwomp_pull(Gfx **gfx, s32 arg1, s32 arg2) {
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    s32 offset = 0;
    s32 i;
    s32 j;
    f32 y;
    f32 bottom;

    D_8010EE20_thwomp_pull = (D_8010EE20_thwomp_pull == 0);
    if (D_8010EE20_thwomp_pull != 0) {
        return;
    }
    if (D_8010F588_thwomp_pull > 0.0f) {
        f32 shift = D_8010F588_thwomp_pull * 178.0f;

        offset = D_8010F566_thwomp_pull != 0 ? -shift * 4.0f : shift * 4.0f;
    }
    gSPDisplayList(gMainGfxPos++, D_8010ED90_thwomp_pull);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    spr = HuSprGet(D_800CD1DC_main[D_8010F590_thwomp_pull[1]].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
    gDPSetRenderMode(gMainGfxPos++, G_RM_AA_OPA_SURF, G_RM_AA_OPA_SURF2);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
    gDPSetBlendColor(gMainGfxPos++, 0, 0, 0, 0);
    for (i = 0; i < 4; i++) {
        f32 clip;

        gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 40, 0, 0, i * 60, 40, i * 60 + 60, 0, 0, 0, 0, 0, 0, 0);
        y = i * 60;
        bottom = i * 60 + 61;
        clip = bottom > 240.0f ? 240.0f : bottom;
        gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        gSPScisTextureRectangle(gMainGfxPos++, offset + 140 * 4, (s32)(y * 4.0f), offset + 180 * 4, (s32)(clip * 4.0f), 0, 0, i * 60 * 32, 1 << 10, 1 << 10);
    }
    gDPSetCombineMode(gMainGfxPos++, G_CC_DECALRGBA, G_CC_DECALRGBA);
    gDPSetRenderMode(gMainGfxPos++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0, 0, 0, 0xE0);
    for (j = 0; j < 4; j++) {
        s32 order[4] = { 3, 1, 2, 0 };
        s32 index = order[j];
        f32 x;
        f32 right;
        f32 step;

        spr = HuSprGet(D_800CD1DC_main[D_8010F590_thwomp_pull[D_8010F4F8_thwomp_pull[index]->unk03 + 2]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (D_8010F4F8_thwomp_pull[index]->unk03 == 7) {
            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        } else {
            gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        }
        if (D_8010F4F8_thwomp_pull[index]->unk03 == 7) {
            gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 18, 18, 0, 0, 18, 18, 0, 0, 0, 0, 0, 0, 0);
        } else {
            gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 18, 18, 0, 0, 18, 18, 0, 0, 0, 0, 0, 0, 0);
        }
        if (index > 0) {
            x = (3 - index) * 7 + 151;
        } else {
            x = 136.0f;
        }
        y = *(index != 0 ? &D_8010F520_thwomp_pull[1] : &D_8010F520_thwomp_pull[0]) * 165.0f + 35.0f;
        switch (index) {
            case 0:
                y = (s32)y;
                break;
            case 2:
                y = (s32)y - 3;
                break;
            case 1:
            case 3:
                y = (s32)y + 6;
                break;
        }
        right = x + 18.0f;
        bottom = y + 18.0f;
        step = 1024.0f;
        gSPScisTextureRectangle(gMainGfxPos++, (s32)(x * 4.0f + offset), (s32)(y * 4.0f), (s32)(right * 4.0f + offset), (s32)(bottom * 4.0f - 3.0f), 0, 0, 0, (s32)step, (s32)step);
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetBlendColor(gMainGfxPos++, 0xFF, 0xFF, 0xFF, 0);
    gDPPipeSync(gMainGfxPos++);
}

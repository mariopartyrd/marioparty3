@@OLD
void func_8010B528_game_guys_lucky_7(s16);
@@NEW
void func_8010B528_game_guys_lucky_7(s16 model);
@@END
void func_8010B528_game_guys_lucky_7(s16 model) {
    FallParticle *p;
    HmfData *hmf;
    s16 n;
    s16 i;

    hmf = HmfModelData[model].hmf;
    p = ((FallParticleOwner *)HmfModelData[model].unkBC)->list;
    n = hmf->unk1A;
    for (i = 0; i < n; i++, p++) {
        if (p->pos.y <= 0.0f) {
            p->pos.x = (u8)(rand8() % 200) + -450.0f;
            p->pos.y = 1000.0f;
            p->pos.z = (rand8() * 125 >> 5) - 500;
            p->vel.x = ((s32)((u32)(rand8() * 5) >> 7) - 5) / 2.0f;
            p->vel.y = 0.0f;
            p->vel.z = ((s32)((u32)(rand8() * 5) >> 7) - 5) / 2.0f;
            p->life = 5.0f;
            return;
        }
    }
}

extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_800DFCDC_minigame(f32, f32, f32);

void func_800D7AA8_minigame(omObjData *obj, f32 x, f32 y, f32 z) {
    MinigameScrollWork *work = obj->data;
    MinigameScrollWork *other;
    omObjData *target;
    f32 dx;
    f32 dz;
    f32 dist;
    s32 i;

    if ((work->unk52 & 7) == 0) {
        for (i = 0; i < D_800EC280_minigame; i++) {
            target = D_800EC598_minigame[i];
            other = target->data;
            dx = target->trans.x - (x + D_800EBE2C_minigame);
            dz = target->trans.z - (z + D_800EC5D8_minigame);
            dist = HuSqrtf(dx * dx + dz * dz) - (work->radius + other->radius);
            if (dist < 0.0f && work->unk38 == 1000.0f && other->unk38 == 1000.0f) {
                func_800DFCDC_minigame(dx, dz, dist);
            }
        }
    }
}

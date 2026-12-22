s16 func_8000D550_main(s16, f32, f32, f32);
void func_8010693C_parasol_plummet(omObjData *);
void func_80107B5C_parasol_plummet(omObjData *);
s16 func_80109F7C_parasol_plummet(omObjData *, s32);
extern u8 D_8010ABB8_parasol_plummet[18];

void func_80106E14_parasol_plummet(omObjData *obj) {
    Vec2f screen;
    Vec world;
    ParasolPush5C *work = obj->data;
    ParasolPush5C *other;
    ParasolItem28 *item;
    s16 hit;
    s32 x;
    f32 dx;
    f32 dy;
    f32 offset;

    hit = func_80109F7C_parasol_plummet(obj, 0);
    if (work->flags & 2) {
        return;
    }
    if (work->flags & 0x100) {
        return;
    }
    if (work->flags & 0x20) {
        return;
    }
    if (work->flags & 0x80) {
        return;
    }
    if (hit == -1) {
        return;
    }
    if (hit & 0x10) {
        other = D_8010AB60_parasol_plummet[hit & 0xF]->data;
        if (work->flags & 4) {
            offset = 0.0f;
            while (1) {
                dx = work->pos.x - other->pos.x + offset;
                dy = work->pos.y - other->pos.y;
                if (HuSqrtf(dx * dx + dy * dy) >= 150.0f) {
                    break;
                }
                world.x = offset + work->pos.x;
                world.y = work->pos.y;
                world.z = work->pos.z;
                Hu3DCam3DToScreen(0, &world, &screen);
                x = screen.x;
                if (dx >= 0.0f) {
                    if (x > 256) {
                        offset = other->pos.x - work->pos.x - 1.0f;
                    } else {
                        offset += 1.0f;
                    }
                } else {
                    if (x < 64) {
                        offset = other->pos.x - work->pos.x + 1.0f;
                    } else {
                        offset -= 1.0f;
                    }
                }
            }
            work->pos.x = offset + work->pos.x;
        } else if (!(other->flags & 4) && !(work->flags & 0x80)) {
            work->flags = (work->flags | 0x80) & ~1;
            work->timer = 5;
            work->push = 48.0f;
            dx = work->pos.x - other->pos.x;
            omVibrate(work->player, 10, 0, 10);
            if (dx < 0.0f) {
                work->push = -work->push;
            }
            other->flags = (other->flags | 0x80) & ~1;
            other->timer = 5;
            omVibrate(other->player, 10, 0, 10);
            other->push = -work->push;
        }
    } else {
        item = D_8010AB70_parasol_plummet[hit]->data;
        switch (item->kind) {
            case 1:
                HuAudFXPlay(9);
                GwPlayer[work->player].gameCoin++;
                func_8001C258_main(D_8010AB70_parasol_plummet[hit]->model[0], 4, 4);
                func_8000D550_main(D_8010AC64_parasol_plummet, item->x, item->y, 0.0f);
                D_8010ABB8_parasol_plummet[item->slot] = 0;
                break;
            case 2:
                HuAudFXPlay(0x15);
                GwPlayer[work->player].gameCoin += 5;
                func_8001C258_main(D_8010AB70_parasol_plummet[hit]->model[0], 4, 4);
                func_8000D550_main(D_8010AC64_parasol_plummet, item->x, item->y, 0.0f);
                D_8010ABB8_parasol_plummet[item->slot] = 0;
                break;
            case 3:
                func_8010693C_parasol_plummet(obj);
                func_80107B5C_parasol_plummet(obj);
                break;
        }
    }
}

void func_80106F18_coconut_conk(omObjData *obj) {
    f32 gap[4];
    f32 xs[3];
    CoconutConkState *w = (CoconutConkState *)&D_8010BCC4_coconut_conk;
    u16 player = obj->work[0];
    f32 goal = 0.0f;
    u8 dir = rand8();
    u8 danger = 0;
    u8 left;
    u8 mid;
    u8 right;
    u8 widest;
    CoconutConkObjSlot *slot;
    CoconutConkObjSlot *nutSlot;
    omObjData *other;
    omObjData *nut;
    s16 i;
    s16 j;

    if ((GwPlayer[player].cpu_difficulty == 0 && dir < 50) || (GwPlayer[player].cpu_difficulty == 1 && dir < 150) ||
        (GwPlayer[player].cpu_difficulty == 2 && dir < 180) || (GwPlayer[player].cpu_difficulty == 3 && dir < 255)) {
        for (i = 0; i < 3; i++) {
            slot = &D_8010BD48_coconut_conk[i];
            other = slot->obj;
            xs[i] = other->trans.x;
            if (other->trans.x + 39.0f > obj->trans.x - 40.0f && other->trans.x - 39.0f < obj->trans.x + 40.0f) {
                danger = 1;
            }
        }
        for (i = 0; i < 3; i++) {
            nutSlot = &D_8010B820_coconut_conk[i];
            nut = nutSlot->obj;
            if (nutSlot->state == 1 || nutSlot->state == 2) {
                if (nut->trans.x + 29.0f > obj->trans.x - 40.0f && nut->trans.x - 29.0f < obj->trans.x + 40.0f) {
                    danger = 2;
                }
            }
        }
        if (danger == 1) {
            left = 0;
            mid = 0;
            right = 0;
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 3; j++) {
                    if (xs[left] > xs[j]) {
                        left = j;
                    }
                }
            }
            for (i = 0; i < 2; i++) {
                for (j = 0; j < 3; j++) {
                    if (xs[right] < xs[j]) {
                        right = j;
                    }
                }
            }
            for (i = 0; i < 3; i++) {
                if (i != left && i != right) {
                    mid = i;
                }
            }
            gap[0] = fabsf(-450.0f - xs[left]);
            gap[1] = fabsf(xs[left] - xs[mid]);
            gap[2] = fabsf(xs[mid] - xs[right]);
            gap[3] = fabsf(xs[right] - 450.0f);
            widest = 0;
            for (i = 0; i < 3; i++) {
                if (gap[i] < gap[i + 1]) {
                    widest = i + 1;
                }
            }
            switch (widest) {
                case 0:
                    goal = (xs[left] + -450.0f) * 0.5f;
                    break;
                case 1:
                    goal = (xs[left] + xs[mid]) * 0.5f;
                    break;
                case 2:
                    goal = (xs[mid] + xs[right]) * 0.5f;
                    break;
                case 3:
                    goal = (xs[right] + 450.0f) * 0.5f;
                    break;
            }
            if (obj->trans.x > goal + 60.0f) {
                dir = 1;
            } else if (obj->trans.x < goal - 60.0f) {
                dir = 2;
            }
        }
        if (danger == 2) {
            if (w->unk18 <= 0.0f) {
                dir = 1;
            } else {
                dir = 2;
            }
        }
        if (danger == 0) {
            if (w->unk18 > 0.0f) {
                dir = 1;
            } else if (w->unk18 < 0.0f) {
                dir = 2;
            }
        }
    }
    w->unk6--;
    if (w->unk6 <= 0) {
        w->unk6 = 0;
    }
    if (dir == 0) {
        w->unk4 = 0;
    }
    if (dir % 5 == 1 && w->unk6 == 0) {
        w->unk4 = 1;
        switch (GwPlayer[player].cpu_difficulty) {
            case 0:
                w->unk6 = 30;
                break;
            case 1:
                w->unk6 = 10;
                break;
            case 2:
                w->unk6 = 7;
                break;
            case 3:
                w->unk6 = 1;
                break;
        }
    }
    if (dir % 5 == 2 && w->unk6 == 0) {
        w->unk4 = 2;
        switch (GwPlayer[player].cpu_difficulty) {
            case 0:
                w->unk6 = 30;
                break;
            case 1:
                w->unk6 = 10;
                break;
            case 2:
                w->unk6 = 7;
                break;
            case 3:
                w->unk6 = 1;
                break;
        }
    }
}
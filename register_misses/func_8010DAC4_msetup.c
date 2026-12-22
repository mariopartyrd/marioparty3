void func_8010DAC4_msetup(omObjData *obj) {
    MsetupArrowWork *w = obj->data;
    s32 alpha;
    s32 spr;
    s32 y;
    s32 alpha2;
    if (obj->work[0] != obj->work[3]) {
        switch (obj->work[0]) {
            case 0:
                break;
            case 1:
                obj->work[2] = 0;
                func_8000BB54_main(obj->model[0]);
                func_8000BB54_main(obj->model[1]);
                break;
            case 2:
                obj->work[2] = 0xFF;
                break;
            case 3:
                if (obj->work[3] == 4) {
                    alpha = obj->work[2];
                    func_8000BBD4_main(obj->model[alpha], w->pos[alpha].x, w->pos[alpha].y);
                }
                obj->work[2] = 0;
                obj->work[1] = 5;
                w->angle = 360.0f;
                w->speed = -36.0f;
                break;
            case 4:
                if (obj->work[3] == 3) {
                    alpha = obj->work[2];
                    func_8000BBD4_main(obj->model[alpha], w->pos[alpha].x, w->pos[alpha].y);
                }
                obj->work[2] = 1;
                obj->work[1] = 5;
                w->angle = 0.0f;
                w->speed = 36.0f;
                break;
            case 0xFF:
                func_8000C184_main(obj->model[0]);
                func_8000C184_main(obj->model[1]);
                HuSprKill(obj->model[2]);
                HuSprKill(obj->model[3]);
                obj->work[0] = 0;
                break;
        }
        obj->work[3] = obj->work[0];
    }
    switch (obj->work[3]) {
        case 0:
            break;
        case 1:
            alpha = obj->work[2] + obj->work[1];
            if (alpha >= 0x100) {
                alpha = 0xFF;
                obj->work[0] = 0;
            }
            obj->work[2] = alpha;
            func_8000BBFC_main(obj->model[0], alpha);
            func_8000BBFC_main(obj->model[1], alpha);
            break;
        case 2:
            alpha = obj->work[2] - obj->work[1];
            if (alpha < 0) {
                alpha = 0;
                func_8000BB94_main(obj->model[0]);
                func_8000BB94_main(obj->model[1]);
                obj->work[0] = 0;
            }
            obj->work[2] = alpha;
            func_8000BBFC_main(obj->model[0], alpha);
            func_8000BBFC_main(obj->model[1], alpha);
            break;
        case 3:
        case 4:
            alpha = obj->work[2];
            spr = (u16)obj->model[alpha];
            alpha2 = w->pos[alpha].x;
            y = w->pos[alpha].y;
            if (obj->work[1] == 0) {
                obj->work[0] = 0;
            } else {
                obj->work[1]--;
                w->angle += w->speed;
                alpha2 = sindf(w->angle) * 12.0f + (s16)alpha2;
            }
            func_8000BBD4_main(spr, alpha2, y);
            break;
    }
}

s16 func_801157B8_msetup(s16 mdl, s16 anim, s16 *buf, s16 sel, MsetupRing *ring, omObjData *obj) {
    f32 rot;
    s16 prev;
    s16 m;
    s16 btn;
    func_80032FF8_main(anim, sel);
    for (rot = 0.0f; rot <= 180.0f; rot += 25.714285f) {
        Hu3DModelRotSet(mdl, 0.0f, rot, 0.0f);
        HuPrcVSleep();
    }
    func_8010B82C_msetup(0x1529);
    prev = -1;
    while (1) {
        btn = func_8010D684_msetup(D_8011A948_msetup, buf);
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            sel = -1;
            break;
        }
        if (btn & 0x8000) {
            HuAudFXPlay(0x139);
            break;
        }
        if (btn & 0x900) {
            sel++;
            if (sel >= 9) {
                sel = 0;
            }
            HuAudFXPlay(1);
            obj->work[0] = 4;
        } else if (btn & 0x600) {
            sel--;
            if (sel < 0) {
                sel = 8;
            }
            HuAudFXPlay(1);
            obj->work[0] = 3;
        }
        if (prev != sel) {
            func_80032FF8_main(anim, sel);
            prev = sel;
        }
        HuPrcVSleep();
    }
    if (sel >= 0) {
        m = ring->mdl;
        func_8001C258_main(m, 4, 0);
        Hu3DModelRotSet(m, 0.0f, 180.0f, 0.0f);
        for (rot = 180.0f; rot < 360.0f; rot += 25.714285f) {
            Hu3DModelRotSet(mdl, 0.0f, rot, 0.0f);
            Hu3DModelRotSet(m, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
    } else {
        for (rot = 180.0f; rot >= 0.0f; rot -= 25.714285f) {
            Hu3DModelRotSet(mdl, 0.0f, rot, 0.0f);
            HuPrcVSleep();
        }
    }
    return sel;
}

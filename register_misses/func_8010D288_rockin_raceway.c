typedef union RacewayMtx {
    Mtx m;
    struct {
        u16 i[4][4];
        u16 f[4][4];
    } s;
} RacewayMtx;
#define RR_FIX(m, r, c) ((s32)(((m).s.i[r][c] << 16) | (m).s.f[r][c]) >> 16)
extern s16 D_800D418E_main;
void func_80088850_main(Mtx *m, f32 x, f32 y, f32 z);
void func_8007E040_main(Mtx *m, Mtx *n, Mtx *res);

//DECLS_END
void func_8010D288_rockin_raceway(s32 cam, Vec *pos, f32 *screen, f32 *ratio) {
    RacewayMtx view;
    RacewayMtx mtx;
    HuCamera *camera = &gCameraList[cam];
    Mtx *m = &mtx.m;
    f32 x;
    f32 y;
    f32 w;
    f32 s;
    f32 c;
    f32 sx;
    f32 sy;

    guLookAt(&view.m, camera->pos.x, camera->pos.y, camera->pos.z, camera->at.x, camera->at.y, camera->at.z, camera->up.x, camera->up.y, camera->up.z);
    func_80088850_main(m, pos->x, pos->y, pos->z);
    func_8007E040_main(m, &view.m, m);
    x = RR_FIX(mtx, 3, 0);
    y = RR_FIX(mtx, 3, 1);
    w = RR_FIX(mtx, 3, 2);
    s = sindf(gCameraList[cam].fov[0] / 2.0);
    c = cosdf(gCameraList[cam].fov[0] / 2.0);
    w *= s;
    w /= c;
    w = __builtin_fabsf(w);    if (w != 0.0) {
        sx = camera->viewports[D_800D418E_main].vp.vscale[0] / 4.0 * x / w / (4.0f / 3.0f);
        sy = camera->viewports[D_800D418E_main].vp.vscale[1] / 4.0 * -y / w;
        if (screen != NULL) {
            screen[0] = (s16)(sx + camera->viewports[D_800D418E_main].vp.vtrans[0] * 0.25f);
            screen[1] = (s16)(sy + camera->viewports[D_800D418E_main].vp.vtrans[1] * 0.25f);
            screen[2] = w;
        }
        if (ratio != NULL) {
            ratio[0] = sx / 160.0f;
            ratio[1] = sy / 120.0f;
        }
    } else {
        screen[0] = screen[1] = screen[2] = 0.0f;
    }
}
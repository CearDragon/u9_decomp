#include "ui/MousePicker.h"
/* screen point -> world point on the ground plane z of the camera focus */
// 4362A0 MousePicker_ScreenToTargetPlane: Point on the horizontal plane at the camera target's height below a screen point. Unused.
void Pick_D1b::MousePicker_ScreenToTargetPlane(int a, int b, int *x, int *y, int *z)
{
    Hmtx_4360D0 hm;
    Q_4360D0b q;
    float in[3];
    in[0] = ((float)a - cam->fa4) / cam->f8;
    in[1] = 1.0f;
    in[2] = (cam->fa8 - (float)b) / cam->fc;
    q.SetFromEuler(cam->g144(), 0, cam->g140());
    q.ToMatrixTransposed_Copy2(&hm);
    Hv3_4360D0 out;
    hm.TransformPointTo(in, &out);
    out.nz();
    Hv3_4360D0 r = cam->pc4.Plus(out.Times(-((cam->pc4.z - cam->pe0.z) / out.z)));
    *x = (int)r.x;
    *y = (int)r.y;
    *z = (int)r.z;
}
/* the same for a given height, with the camera's own matrix */
// 4363B0 MousePicker_ScreenToPlane: Point on a horizontal plane of given height below a screen point. Unused.
void Pick_D1b::MousePicker_ScreenToPlane(int a, int b, int c, int *x, int *y)
{
    float in[3];
    Hv3_4360D0 out;
    in[0] = ((float)a - cam->fa4) / cam->f8;
    in[1] = 1.0f;
    in[2] = (cam->fa4 - (float)b) / cam->fc;
    ((CamM_D1b *)cam)->m74.TransformPointTo(in, &out);
    float t = ((float)c - cam->pc4.z) / out.z;
    out.x *= t;
    out.y *= t;
    *x = (int)(cam->pc4.x + out.x + 0.5f);
    *y = (int)(cam->pc4.y + out.y + 0.5f);
}
// 436540 MousePicker_GetTileAt: Returns 1 and the 128-unit tile, the nearest tile corner and the height below a screen point. Unused.
int Pick_D1b::MousePicker_GetTileAt(int, int *z, int a, int b, int *cx, int *cy, int *ox, int *oy)
{
    if (MousePicker_CastRay(a, b, 2, 0x1000)) {
        *cx = (int)(p8.x / 128.0f);
        *cy = (int)(p8.y / 128.0f);
        *ox = (int)(p8.x / 128.0f + 0.5f);
        *oy = (int)(p8.y / 128.0f + 0.5f);
        *z = (int)p8.z;
        return 1;
    }
    return 0;
}

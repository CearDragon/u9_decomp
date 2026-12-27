// vc5flags: /Oa
/* Pk_S9c: fun_005d3530 (S9c_sonnet) */
#include "ui/ClickPicture_753DC0.h"
// 5D3530 ClickPicture::ClickPicture: Constructor: picture that reports clicks; the size comes from the picture or the arguments.
ClickPicture::ClickPicture(T3_00753E20 id, int o, int x, int y, char c1, char c2, int w, int h)
    : Base_00753EE0(id, (Obj90_00753DC0 *)o, -2)
{
    f70 = 0;
    f6d = c1;
    f6c = c1 + c2;
    if (c1 != -1) {
        Tex_00753DC0 *t = g_BMgr_00753DC0->LoadFrame(0x222, (unsigned char)(c1 + c2));
        f70 = (int)t;
        r2c.x1 = t->b + x;
        r2c.y0 = y;
        r2c.x0 = x;
        r2c.y1 = t->c + y;
    } else {
        r2c.x1 = w;
        r2c.y0 = y;
        r2c.x0 = x;
        r2c.y1 = h;
    }
}

// vc5flags: /Oa
#include "ui/WorldMapGump_5D0330.h"
#include "ui/WorldMapGump_7539B0.h"

/* Pk_O14c: fun_005d0330, fun_005d05a0 (O14c_sonnet) */
// 5D05A0 WorldMapGump::NeedsRedraw: Returns 1 every 500 ms, when the mark changes.
int WorldMapGump::NeedsRedraw()
{
    if (g_flag_007539B0 && g_Tele_007539B0->f34 == 0) g_Snd_007539B0->Update_5351B0();
    if (f78) return 0;
    f70 += g_tick_007539B0;
    if ((unsigned)f70 > 500) {
        f70 = 0;
        f6c = (f6c - 1) & 1;
        return 1;
    }
    return *g_Av_007539B0->pd4;
}
// 5D0330 WorldMapGump::Draw: Draws the map and, if the Avatar owns object 584, a blinking mark at his place.
void WorldMapGump::Draw(int a, int b, int c)
{
    if (f78) {
        Rs_5D0330 r(b, c, f34 - f2c + b, f38 - f30 + c);
        r.ClipTo(a);
        g_objG->DrawSprite((int)f98, b, c);
    } else {
        Rs_5D0330 r;
        r.x1 = f34 - f2c + b;
        r.y0 = c;
        r.x0 = b;
        r.y1 = f38 - f30 + c;
        r.ClipTo(a);
        g_objG->DrawSprite((int)f98, b, c);
        int has = 0;
        ElemSlot s;
        Npc_007539B0 *n = g_Av_007539B0->Avatar_GetObject();
        s.set(n->FindContainedType(0x584));
        if (s.live())
            has = 1;
        // f88 and f8c must stay members here: with a local copy of f88 the compiler reads y0 again instead of saving it
#if U9_VER >= 118 || U9_VER < 107
        if (f88->id == f8c->f20 && has) {
#else
        Obj_007539B0 *o = f8c;
        if (f88->id == o->f20 && has) {
#endif
            Npc_007539B0 *n2 = g_Av_007539B0->Avatar_GetObject();
            V3i_007539B0 p = n2->GetPosition();
            p.y = (f8c->f2c << 7) - p.y;
            int x0 = f88->x0, y0 = f88->y0, x1 = f88->x1, y1 = f88->y1;
            if (p.x >= x0 && p.x < x1 && p.y >= y0 && p.y < y1) {
                float w = x1 - x0;
                float h = y1 - y0;
                float fx = (p.x - x0) / w;
                float fy = (p.y - y0) / h;
                fx *= (f88->u1 - f88->u0);
                fy *= (f88->v1 - f88->v0);
                int u = (int)fx + f88->u0;
                int v = (int)fy + f88->v0;
                Tex_007539B0 *t = f90[f6c];
                g_objG->DrawSprite((int)t, u, v - t->h);
            }
        }
        if (*g_Av_007539B0->pd4)
            ((Sw_5D0330 *)g_Av_007539B0->pd4)->Draw_4E8800(g_Av_007539B0->fb4);
    }
}

/* fun_005d0800 (promote_one) */
// 5D0800 WorldMapGump::OnKey: Any key closes the map; G switches the cheat mode on if it is allowed.
int WorldMapGump::OnKey(Msg14_007539B0 *m) {
    if (!(m->flags & 0x20)) return 0;
    if (f80 && m->code == 0x47 && g_G4970_007539B0->Game_IsEditorRunning()) {
        int *p = g_Av_007539B0->pd4;
        f74 = (*p = 1);
        return 1;
    }
    v4C();
    return 1;
}

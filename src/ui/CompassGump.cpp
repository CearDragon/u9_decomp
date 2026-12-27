// vc5flags: /Oa
#include "ui/CompassGump_753C80.h"
#include "ui/ListBox_5CFE40.h"

/* Pk_O2a: fun_005d2810, fun_005d2940, fun_005d29b0, fun_005d2a10, fun_005d2b60 (O2a_sonnet) */
/* CompassGump: fun_005d2a10, fun_005d2b60 (Z17g_sonnet) */
// 5D2B60 CompassGump::OnMouse: Ignores the mouse; returns 0.
int CompassGump::vf008(int) { return 0; }
// 5D2A10 CompassGump::NeedsRedraw: Returns 1 when the direction has changed or while it flashes.
int CompassGump::NeedsRedraw() {
    int f;
    if (ReadHeading(&f)) {
        SelectNeedle(f);
        return 1;
    }
    return m7c != 0;
}
// 5D2810 CompassGump::CompassGump: Constructor: compass with a needle that has one picture for each direction.
CompassGump::CompassGump(int a1, int a2, int a3) : PanelElement(a1, 5) {
    m88 = 0;
    Obj5E *p1 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x20b);
    m6c = p1;
    Obj5E *p2 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x23a);
    m74 = p2;
    m78 = !p2 ? 0 : (Obj5E *)((char *)p2 + p2->e[0].off);
    m8c = p2->f8;
    Obj5E *r = !p1 ? 0 : (Obj5E *)((char *)p1 + p1->e[0].off);
    m34 = r->f4 + a2;
    m30 = a3;
    m38 = r->f8 + a3;
    m2c = a2;
    m7c = 0;
}
// 5D2940 CompassGump::ReadHeading: Gives the direction of the camera in degrees; returns 1 if it has changed.
char CompassGump::ReadHeading(int *o)
{
    float *out = (float *)o;
    float v = g_Mgr_5D2940->scn->m140 * 57.2957763671875f;
    *out = v;
    if (v < 0.0f) *out = v - -360.0f;
    *out = 360.0f - *out;
    if (*out != m88) {
        m88 = *out;
        return 1;
    }
    return 0;
}
// 5D29B0 CompassGump::SelectNeedle: Chooses the needle picture for a direction.
void CompassGump::SelectNeedle(int a)
{
    int n = m8c;
    int i = (int)(*(float *)&a / (360.0f / (float)n) - -0.5);
    if (i >= n) i -= n;
    if (i < 0) i = 0;
    Obj5E *t = m74;
    m78 = !t ? 0 : (Obj5E *)((char *)t + t->e[i].off);
}

/* Pk_O12f: fun_005d2a50 (O12f_sonnet) */
// 5D2A50 CompassGump::Draw: Draws compass and needle.
void CompassGump::Draw(int a1, int a2, int a3) {
    Rect4 r;
    r.x1 = m34 - m2c + a2;
    r.y0 = a3;
    r.y1 = m38 - m30 + a3;
    r.x0 = a2;
    r.ClipTo(a1);
    int n = m6c->f8;
    int idx = n - 1;
    if (m7c) {
        unsigned t = (g_GetTickCount() - m84) * m80;
        idx = (int)(t * 0.001f);
        if (idx >= n - 1) idx = n - 1;
        if (idx == n - 1) m7c = 0;
        m64 = 1;
    }
    int f;
    if (ReadHeading(&f)) SelectNeedle(f);
    Obj5E *t = m6c;
    Obj5E *rec = !t ? 0 : (Obj5E *)((char *)t + t->e[idx].off);
    g_objG->DrawSprite((int)rec, a2, a3);
    if (!m7c) g_objG->DrawSprite((int)m78, a2 + 0x24, a3 + 0x24);
    vf034(&r, a2, a3);
}

// 5D2B70 CompassGump::Flash: Starts the flash animation and raises the compass.
void C_5D2B70::Flash(int a) { if (f3c & 1) { f7c = 1; f84 = g_GetTickCount_5CFE40(); f80 = a; f24->RaiseChild(this); } }

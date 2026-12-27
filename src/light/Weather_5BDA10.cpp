#include "light/Weather_5BDA10.h"

// 5BDA10 Weather::Save: Writes version 2 and the state of storm, wind, fog and lights to the save game.
int C_5BDA10::Save_5BDA10(int s) {
    int ver = 2;
    g_Strm_AD126C->Write(&ver, 4, 1, s);
    g_Strm_AD126C->Write(&m0, 4, 1, s);
    g_Strm_AD126C->Write(&m4, 4, 1, s);
    g_Strm_AD126C->Write(&mc, 4, 1, s);
    g_Strm_AD126C->Write(&m8, 4, 1, s);
    g_Strm_AD126C->Write(&m10, 4, 1, s);
    g_Strm_AD126C->Write(&m1c, 4, 1, s);
    g_Strm_AD126C->Write(&m24, 4, 1, s);
    g_Strm_AD126C->Write(&m44, 4, 1, s);
    g_Strm_AD126C->Write(&m48, 4, 1, s);
    g_Strm_AD126C->Write(&m4c, 4, 1, s);
    g_Strm_AD126C->Write(&v54, 12, 1, s);
    g_Strm_AD126C->Write(&v60, 12, 1, s);
    g_Strm_AD126C->Write(&m6c, 4, 1, s);
    g_Strm_AD126C->Write(&m70, 4, 1, s);
    g_Strm_AD126C->Write(&m74, 4, 1, s);
    g_Strm_AD126C->Write(&ma4, 4, 1, s);
    g_Strm_AD126C->Write(&ma8, 4, 1, s);
    g_Strm_AD126C->Write(&mac, 4, 1, s);
    g_Strm_AD126C->Write(&mb0, 4, 1, s);
    g_Strm_AD126C->Write(&mc0, 4, 1, s);
    g_Strm_AD126C->Write(&mb4, 4, 1, s);
    g_Strm_AD126C->Write(&mb8, 4, 1, s);
    g_Strm_AD126C->Write(&mbc, 4, 1, s);
    int k = 0;                                               // the k++ leaves no code but costs a register turn
    g_Strm_AD126C->Write(&(&m40c8)[k++], 4, 1, s);
    g_Strm_AD126C->Write(&(&m40c8)[k], 4, 1, s);
    g_Strm_AD126C->Write(&m40d4, 4, 1, s);
    g_Strm_AD126C->Write(&m40d8, 4, 1, s);
    int f1, f2, f3;
    unsigned char c1, a1, b1, a2, b2, c2, a3, b3, c3;
    if (c14) { f1 = 1; c14->GetColor(&c1, &a1, &b1); } else { f1 = 0; c1 = a1 = b1 = 0; }
    if (c18) { f2 = 1; c18->GetColor(&a2, &b2, &c2); } else { f2 = 0; a2 = b2 = c2 = 0; }
    if (c40d0) { f3 = 1; c40d0->GetColor(&a3, &b3, &c3); } else { f3 = 0; a3 = b3 = c3 = 0; }
    g_Strm_AD126C->Write(&f1, 4, 1, s);
    g_Strm_AD126C->Write(&c1, 1, 1, s);
    g_Strm_AD126C->Write(&a1, 1, 1, s);
    g_Strm_AD126C->Write(&b1, 1, 1, s);
    g_Strm_AD126C->Write(&f2, 4, 1, s);
    g_Strm_AD126C->Write(&a2, 1, 1, s);
    g_Strm_AD126C->Write(&b2, 1, 1, s);
    g_Strm_AD126C->Write(&c2, 1, 1, s);
    g_Strm_AD126C->Write(&f3, 4, 1, s);
    g_Strm_AD126C->Write(&a3, 1, 1, s);
    g_Strm_AD126C->Write(&b3, 1, 1, s);
    g_Strm_AD126C->Write(&c3, 1, 1, s);
    g_Strm_AD126C->Write(&s4150, 2, 1, s);
    g_Strm_AD126C->Write(&s4152, 2, 1, s);
    g_Strm_AD126C->Write(&s40, 2, 1, s);
    g_Strm_AD126C->Write(&s42, 2, 1, s);
    g_Strm_AD126C->Write(&m9c, 4, 1, s);
    g_Strm_AD126C->Write(&n42e8, 4, 1, s);
    for (int i = 0; i < n42e8; i++) slots[i].Save(0);
    g_Strm_AD126C->Write(&m42ec, 4, 1, s);
    g_Strm_AD126C->Write(&m42f0, 4, 1, s);
    g_Strm_AD126C->Write(&m42f4, 4, 1, s);
    g_Strm_AD126C->Write(&m42f8, 4, 1, s);
    g_Strm_AD126C->Write(&m42fc, 4, 1, s);
    g_Strm_AD126C->Write(&m4300, 4, 1, s);
    g_Strm_AD126C->Write(&m4304, 4, 1, s);
    g_Strm_AD126C->Write(&m4308, 4, 1, s);
    g_Strm_AD126C->Write(&m52dc, 4, 1, s);
    g_Strm_AD126C->Write(&m52e0, 4, 1, s);
    return 1;
}

// 5BDF90 Weather::Load: Reads what Save wrote; accepts versions 1 and 2 and finds the two sky lights again by their color.
int C_5BDA10::Load_5BDF90(int s) {
    Release_5B8610();
    Reset_5B7E00();
    int ver;
    g_Strm_AD126C->Read(&ver, 4, 1, s);
    if (ver != 2 && ver != 1) return 0;
    g_Strm_AD126C->Read(&m0, 4, 1, s);
    g_Strm_AD126C->Read(&m4, 4, 1, s);
    if (ver > 1)
        g_Strm_AD126C->Read(&mc, 4, 1, s);
    else
        mc = m4;
    g_Strm_AD126C->Read(&m8, 4, 1, s);
    g_Strm_AD126C->Read(&m10, 4, 1, s);
    g_Strm_AD126C->Read(&m1c, 4, 1, s);
    g_Strm_AD126C->Read(&m24, 4, 1, s);
    g_Strm_AD126C->Read(&m44, 4, 1, s);
    g_Strm_AD126C->Read(&m48, 4, 1, s);
    g_Strm_AD126C->Read(&m4c, 4, 1, s);
    g_Strm_AD126C->Read(&v54, 12, 1, s);
    g_Strm_AD126C->Read(&v60, 12, 1, s);
    g_Strm_AD126C->Read(&m6c, 4, 1, s);
    g_Strm_AD126C->Read(&m70, 4, 1, s);
    g_Strm_AD126C->Read(&m74, 4, 1, s);
    g_Strm_AD126C->Read(&ma4, 4, 1, s);
    g_Strm_AD126C->Read(&ma8, 4, 1, s);
    g_Strm_AD126C->Read(&mac, 4, 1, s);
    g_Strm_AD126C->Read(&mb0, 4, 1, s);
    g_Strm_AD126C->Read(&mc0, 4, 1, s);
    g_Strm_AD126C->Read(&mb4, 4, 1, s);
    g_Strm_AD126C->Read(&mb8, 4, 1, s);
    g_Strm_AD126C->Read(&mbc, 4, 1, s);
    int *q = 0;
    if (!q) q = &m40c8;
    g_Strm_AD126C->Read(q, 4, 1, s);
    g_Strm_AD126C->Read(&m40cc, 4, 1, s);
    g_Strm_AD126C->Read(&m40d4, 4, 1, s);
    g_Strm_AD126C->Read(&m40d8, 4, 1, s);
    int f1, f2, f3;
    unsigned char a1, b1, c1, a2, b2, c2, a3, b3, c3;
    g_Strm_AD126C->Read(&f1, 4, 1, s);
    g_Strm_AD126C->Read(&a1, 1, 1, s);
    g_Strm_AD126C->Read(&b1, 1, 1, s);
    g_Strm_AD126C->Read(&c1, 1, 1, s);
    g_Strm_AD126C->Read(&f2, 4, 1, s);
    g_Strm_AD126C->Read(&a2, 1, 1, s);
    g_Strm_AD126C->Read(&b2, 1, 1, s);
    g_Strm_AD126C->Read(&c2, 1, 1, s);
    g_Strm_AD126C->Read(&f3, 4, 1, s);
    g_Strm_AD126C->Read(&a3, 1, 1, s);
    g_Strm_AD126C->Read(&b3, 1, 1, s);
    g_Strm_AD126C->Read(&c3, 1, 1, s);
    g_Strm_AD126C->Read(&s4150, 2, 1, s);
    g_Strm_AD126C->Read(&s4152, 2, 1, s);
    g_Strm_AD126C->Read(&s40, 2, 1, s);
    g_Strm_AD126C->Read(&s42, 2, 1, s);
    g_Strm_AD126C->Read(&m9c, 4, 1, s);
    g_Strm_AD126C->Read(&n42e8, 4, 1, s);
    for (int i = 0; i < n42e8; i++) slots[i].Load(0);
    g_Strm_AD126C->Read(&m42ec, 4, 1, s);
    g_Strm_AD126C->Read(&m42f0, 4, 1, s);
    g_Strm_AD126C->Read(&m42f4, 4, 1, s);
    g_Strm_AD126C->Read(&m42f8, 4, 1, s);
    g_Strm_AD126C->Read(&m42fc, 4, 1, s);
    g_Strm_AD126C->Read(&m4300, 4, 1, s);
    g_Strm_AD126C->Read(&m4304, 4, 1, s);
    g_Strm_AD126C->Read(&m4308, 4, 1, s);
    g_Strm_AD126C->Read(&m52dc, 4, 1, s);
    g_Strm_AD126C->Read(&m52e0, 4, 1, s);
    m4154 = 0;
    for (Node *nd = g_List_5BDF90.First(); nd; nd = g_List_5BDF90.Next()) {
        Col_4D5E60 *c = nd->item;
        unsigned char x, y, z;
        c->GetColor(&x, &y, &z);
        if (f1 && x == a1 && y == b1 && z == c1) c14 = c;
        else if (f2 && x == a2 && y == b2 && z == c2) c18 = c;
        else if (f3 && x == a3 && y == b3 && z == c3) c40d0 = c;
    }
    if ((!f1 || c14) && (!f2 || c18) && (!f3 || c40d0)) return 1;
    return 0;
}

// 5BE9B0 Weather::StartScreenFade: Starts a slow change of the full-screen picture's opacity with two rates and a direction.
void C_5BDA10::StartScreenFade(int a, int b, int c) {
m42ec = 1; m42f0 = a; m42f4 = b; m42f8 = c; m42fc = 0; m4300 = 0; if (m4304 == 0) m4304 = 1;
}
// 5BEBC0 Weather::SetScreenBlack: Covers the screen fully at once.
void C_5BDA10::SetScreenBlack() {
    m42ec = 1; m4304 = 0xff; m4308 = 0xff; m42f8 = 0; m42fc = 0; m4300 = 0; m42f0 = 0xffff; m42f4 = 0xffff;
    UpdateScreenFade();
}
// 5BEC10 Weather::ClearScreenFade: Ends the fade and hides the picture.
void C_5BDA10::ClearScreenFade() {
    m42ec = 0; m4304 = 0; m4308 = 0; m42f8 = 0; m42fc = 0; m4300 = 0; m42f0 = 0xffff; m42f4 = 0xffff;
    g_Mgr_5BDA10->s->d->fx.SetVisible(0);
}
// 5BEA00 Weather::UpdateScreenFade: One frame of the fade: changes the opacity of center and corners at their own rates and hides the picture at 0.
void C_5BDA10::UpdateScreenFade() {
    Sub_5BDA10 *s = g_Mgr_5BDA10->s;
    if (!((C_4327B0 *)&s->d->fx)->get_11d()) {
        s->d->fx.SetVisible(1);
        s->d->fx.SetCornerColor(0);
        s->d->fx.SetUsesCenter(1);
        s->d->fx.SetCenterColor(0);
        s->d->fx.SetCenter(0.5f, 0.5f);
    }
    s->d->fx.SetCenterAlpha(m4304);
    s->d->fx.SetCornerAlpha(m4308);
    unsigned t = g_tick2_546610;
    if (t > 200) t = 200;
    m42fc += t;
    m4300 += t;
    while (m42fc > m42f0) {
        m42fc -= m42f0;
        m4304 += m42f8;
        if (m4304 < 0) m4304 = 0;
        else if (m4304 > 0xff) m4304 = 0xff;
    }
    while (m4300 > m42f4) {
        m4300 -= m42f4;
        m4308 += m42f8;
        if (m4308 < 0) m4308 = 0;
        else if (m4308 > 0xff) m4308 = 0xff;
    }
    if (m4304 == 0 && m4308 == 0) {
        m42ec = 0;
        s->d->fx.SetVisible(0);
    }
}
// 5BE880 Weather::AddLightArea: Adds a light area (place and three values) to the list and returns the node.
Node_5BE880 *C_5BDA10::AddLightArea(Vec3 a, int x, int y, int z) {
    Node_5BE880 *n = new Node_5BE880;
    n->p = a;
    n->q18 = x;
    n->q1c = y;
    n->q20 = z;
    l88.PushFront(n);
    return n;
}
// 5BE620 Weather::UpdateDebugScreen: Writes weather, strength and place of the storm to the mono screen.
void C_5BDA10::UpdateDebugScreen() {
    const char *w[6] = { s5be620_0, s5be620_1, s5be620_2, s5be620_3, s5be620_4, s5be620_5 };
    Vec3 a(*g_Av_5BE620->Avatar_GetObject()->Get()->GetPosition());
    a.z = v54.z;
    Vec3 d = v54 - a;
    float dist = d.len();
    con4314.GotoXY(0, 0);
    MonoConsole_Printf(&con4314, s5be620_6, a.x, a.y);
    con4314.GotoXY(0, 1);
    MonoConsole_Printf(&con4314, s5be620_7, v54.x, v54.y);
    con4314.GotoXY(0, 2);
    MonoConsole_Printf(&con4314, s5be620_8, m70);
    con4314.GotoXY(0, 3);
    MonoConsole_Printf(&con4314, s5be620_9, dist);
    con4314.GotoXY(0, 4);
    MonoConsole_Printf(&con4314, s5be620_10, w[m44]);
}

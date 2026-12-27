#include "usecode/MichaelTest.h"
//MARK
// 4E5210 MichaelTest::MichaelTest: Runs one of eight effect tests of a programmer: pictures, spell effects at the Avatar, a grid of effects.
Test_4E5210::Test_4E5210(int kind)
{
    switch (kind) {
    case 1: {
        Hdr_4E5210 h;
        h.id = 0x1cb7;
        h.be = 0;
        h.bf = 19;
        h.b10 = 0;
        h.b11 = 15;
        h.b12 = 1;
        h.b13 = 0;
        h.d14 = 0;
        h.bd = 255;
        g_850228_4E5210->scr->hud->b.SetVisible(1);
        g_850228_4E5210->scr->hud->b.SetTexture_4323A0(&h);
        g_850228_4E5210->scr->hud->b.SetCenterPixels(320, 240);
        g_850228_4E5210->scr->hud->b.SetUsesCenter(1);
        g_850228_4E5210->scr->hud->b.SetCornerColor(0xffffff);
        g_850228_4E5210->scr->hud->b.SetCenterColor(0xffffff);
        g_850228_4E5210->scr->hud->b.f4323f0(1);
        g_850228_4E5210->scr->hud->b.SetCornerAlpha(h.bd);
        g_850228_4E5210->scr->hud->b.SetCenterAlpha(h.bd);
        break;
    }
    case 2: {
        Hdr_4E5210 h;
        h.id = 0x1cb6;
        h.be = 0;
        h.bf = 19;
        h.b10 = 0;
        h.b11 = 15;
        h.b12 = 2;
        h.b13 = 0;
        h.d14 = 0;
        h.bd = 255;
        g_850228_4E5210->scr->hud->a.SetVisible(1);
        g_850228_4E5210->scr->hud->a.SetTexture_4323A0(&h);
        g_850228_4E5210->scr->hud->a.SetCenterPixels(320, 240);
        g_850228_4E5210->scr->hud->a.SetUsesCenter(1);
        g_850228_4E5210->scr->hud->a.SetCornerColor(0xdca0e1);
        g_850228_4E5210->scr->hud->a.SetCenterColor(0xdca0e1);
        g_850228_4E5210->scr->hud->a.f4323f0(1);
        g_850228_4E5210->scr->hud->a.SetCornerAlpha(h.bd);
        g_850228_4E5210->scr->hud->a.SetCenterAlpha(h.bd);
        break;
    }
    case 3: {
        Slot_4E5210 s;
        s.set(g_850228_4E5210->Avatar_GetObject());
        Effect_SpawnOnObject(0x3f2, 5, s, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        break;
    }
    case 4: {
        Slot_4E5210 s;
        s.set(g_850228_4E5210->Avatar_GetObject());
        Effect_SpawnOnObject(0x3f2, 7, s, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        break;
    }
    case 5: {
        Slot_4E5210 s;
        s.set(g_850228_4E5210->Avatar_GetObject());
        Effect_SpawnSpellOnObject(0x2e, 0, s, 1, -1, -1, -1);
        break;
    }
    case 6: {
        V3_4E5210 v(g_850228_4E5210->Avatar_GetObject()->GetPosition());
        V3_4E5210 w;
        w.x = v.x;
        v.y -= -300.0f;
        w.y = v.y;
        w.z = v.z - -800.0f;
        Effect_SpawnPointToPoint(3, 0, w, v, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        break;
    }
    case 7: {
        Slot_4E5210 s;
        s.set(g_850228_4E5210->Avatar_GetObject());
        V3_4E5210 v;
        v.z = 1200.0f;
        for (v.x = 7936.0f; v.x <= 8448.0f; v.x -= -128.0f)
            for (v.y = 8064.0f; v.y <= 8576.0f; v.y -= -128.0f)
                Effect_SpawnPointToPoint(6, 0, v, v, -1.0f, 1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        break;
    }
    case 8: {
        Slot_4E5210 s;
        s.set(g_850228_4E5210->Avatar_GetObject());
        Effect_StopByObject(s);
        break;
    }
    }
}

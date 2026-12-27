/* Area_41B860: fun_0041ba60, fun_0041baf0, fun_0041bbb0, fun_0041bd20, fun_0041bd30, fun_0041bd40, fun_0041c070, fun_0041c2e0, fun_0041c370 (A6j_sonnet) */
#include "conversation/SpeechGump_41B860.h"
// 41BA60 Gump::IsTransparentAt: Tells whether a point of the gump is a hole in its picture; the base returns 0.
char Misc_41BA60::IsTransparentAt(int, int, int) { return 0; }
// 41BAF0 Gump::IsDragged: Returns the flag that the gump is being moved with the mouse.
char Misc_41BA60::IsDragged() { return m4d; }
// 41BD20 not named: Empty with one argument; no override and no caller found.
void Sub_41BBB0::s0C(int) {}
// 41BD30 not named: Empty with one argument; no override and no caller found.
void Sub_41BBB0::s10(int) {}
// 41BD40 Gump::NeedsRedraw: Returns 1 if the picture of the gump has to be drawn again; the base returns 0.
int Sub_41BBB0::s14() { return 0; }
// 41C370 SpeechGump::UpdateAll: Every frame: closes all speech windows whose sound has ended.
void UpdateAll()
{
    Speech_41C070 *e = 0;
    Rr2_41B860 *r = g_Mgr_41B860->GetRoot();
    while (r->l18.FindNextOfKind(12, &e)) {
        if (e->ma8 == 3) {
            if (e->CloseWhenSpeechEnds())
                e = 0;
        }
    }
}
// 41C2E0 SpeechGump::CloseWhenSpeechEnds: If the speech has ended, closes the mouth and the window and returns 1, else 0.
char Speech_41C070::CloseWhenSpeechEnds()
{
    char r = 0;
    if (g_Snd_41B860->GetSpeechStatus(mf4) != 5) {
        mf4.AssertValid();
        if (g_Recs_41B860[mf4.v].id->b14 & 0x10) {
            mf4.AssertValid();
            g_Recs_41B860[mf4.v].id->GetAppearance()->Update(0);
        }
        v4C();
        r = 1;
    }
    return r;
}
// 41BBB0 SubtitleGump::SubtitleGump: Constructor: shows a text above an object, broken into pages; can take the keyboard.
Sub_41BBB0::Sub_41BBB0(int a1, int a2, const char *text, int a4, int a5, int a6)
    : Mid_41B860(2, g_Mgr_41B860->GetRoot(), S16_41B860(0, 0, 0, 0), a1, a6, 0, 0, a4)
{
    mec = new char[strlen(text) + 1];
    strcpy(mec, text);
    R16_41B860 r;
    r.w = 600; r.y = 0; r.x = 0; r.h = 200;
    me4 = new TextWid_41B860(1, this, 0, (int *)&mec, 1, &r, 1, 0, 0, 1);
    me0 = 0;
    mb0 = -1;
    NextPage();
    if (a5) {
        m28 |= 2;
        AddWantedKeys(this, -1);
    }
    m5c = 1;
}
// 41C070 SpeechGump::SpeechGump: Constructor: subtitle with a spoken line; starts the speech and the lip movement.
Speech_41C070::Speech_41C070(int a1, int a2, const char *a3, int a4, int a5, int a6, int a7, int a8, char a9, int a10)
    : Sub_41BBB0(a1, a2, a3, a5, a6, a10)
{
    ma8 = 3;
    mf0 = a9;
    SlotM_41B860 *p = &mf4;
    p->Release(p->v);
    p->v = (int)p->acquire(a1);
    if (a4 != -1)
        g_Snd_41B860->PlaySpeech(mf4, a4, a8, a7);
    mf4.AssertValid();
    if (g_Recs_41B860[mf4.v].id->b14 & 0x10) {
        mf4.AssertValid();
        g_Recs_41B860[mf4.v].id->GetAppearance()->Update(1);
    }
    m5c = a9 != 0;
}
// 41B860 ReplyMenuGump::CreateHeading: Makes the text above the replies: the spoken text, or the name of the object if there is none.
void Reply_41B860::CreateHeading(int a1, int a2)
{
    if (a2 < 0)
        a2 = 600;
    mac.AssertValid();
    int idx = g_Recs_41B860[mac.v].id->w0a % 7 + 1;
    if (a1 != 0) {
        R16_41B860 r;
        r.w = a2; r.y = 0; r.x = 0; r.h = 200;
        TextWid_41B860 *w = new TextWid_41B860(1, this, 0, &a1, 1, &r, 1, 0, 0, 1);
        mb4 = w;
        int n = (*w->v78->e - *w->v78->b) / 20;
        w->f7c = 0;
        w->f80 = n;
        ((WidV_41B860 *)w)->vf05C();
    } else {
        mac.AssertValid();
        Type_FormatName_556150(g_Recs_41B860[mac.v].id->w0a, mb8, 0x27);
        LineWid_41B860 *w = new LineWid_41B860(0, this, idx, mb8);
        mb4 = w;
        w->MoveBy((a2 - w->rc.Width()) / 2, 0);
    }
}

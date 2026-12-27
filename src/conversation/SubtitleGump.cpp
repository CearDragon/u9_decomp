#include "conversation/SubtitleGump_41BD50.h"
#include "conversation/SubtitleGump_742428.h"

class C742428 : public Class_742 {
public:
    char _b4[0xe0 - 0xb4];
    int e0;
    Sub_742 *e4;
    void NextPage();
};
// 41BD50 SubtitleGump::NextPage: Shows the page whose number was set, restarts the close timer and places the window again.
void C742428::NextPage()
{
    if (a0 != -1) ProcessTable_Get_5DD870(a0)->vf58();
    vf38(&r2c);
    e4->set(e4->start(e0), e4->start(e0 + 1));
    e4->vf5C();
    r2c = e4->r2c;
    unlink();
    PlaceAboveObject();
    vf38(&r2c);
}
class C742560 : public Class_742 {
public:
    Sub_742 *b4;
    Sub_742 *b8;
    void Layout();
};
// 41CCD0 TextInputGump::Layout: Puts the edit line below the question and places the window above the object.
void C742560::Layout()
{
    if (a0 != -1) ProcessTable_Get_5DD870(a0)->vf58();
    vf38(&r2c);
    if (b8) b4->MoveTo_5C5100(0, b8->r2c.d);
    r2c = b4->r2c;
    if (b8) r2c.ExpandToInclude(b8->r2c);
    r2c.d += 0x14;
    unlink();
    PlaceAboveObject();
    vf38(&r2c);
}

// 41BEA0 SubtitleGump::OnChildEvent: Goes to the next page or closes after the last one; returns 1.
int SubtitleGump::OnChildEvent(int *)
{
    int n = ++page;
    List_00742428 *l = &e4->w6c;
    if (n >= l->count() - 1) {
        vf04C();
        return 1;
    }
    NextPage();
    return 1;
}

// 41BF50 SubtitleGump::OnKey: Enter goes to the next page or closes, but not while a camera script runs unless the Avatar is in a conversation.
int SubtitleGump::OnKey(Ev14_00742428 *ev)
{
    if ((((C_4F3B80 *)g_NpcTable)->get_bit28() == 0 && g_Av_GameTick->p->f1c != 0) || ev->key != 0xd || !(ev->flags & 0x20))
        return 0;
    int n = ++page;
    List_00742428 *l = &e4->w6c;
    if (n >= l->count() - 1) {
        vf04C();
        return 1;
    }
    NextPage();
    return 1;
}

#include "usecode/ShrineCleansing_62FF00.h"
#include "usecode/Usecode_632270.h"

// 632200 SlidingPortcullis_OnMoveEnd: Callback at the end of the movement of a sliding portcullis: clears the mark "moving".
void AnimatePortcullis_631EB0::SlidingPortcullis_OnMoveEnd(int, int)
{
    if (m_d8.live()) {
        g_snd_62FF00->StopObjectSound(m_d8);
        m_d8.AssertValid();
        g_Recs_62FF00[m_d8.v].id->MaskFlags(0xfffdffff);
    }
}

// 632270 SlidingPortcullis_Open: Slides the portcullis 180 units to the side or 240 units down, by its option flags.
void Use_632270::SlidingPortcullis_Open()
{
    float angle = 180.0f;
    V3_632270 dir;
    AssertValid();
    switch (g_Recs[v].id->flags & 0x18000) {
    case 0:
        dir = V3_632270(0, 0, 1);
        break;
    case 0x8000:
        dir = V3_632270(0, 0, -1);
        angle = 240.0f;
        break;
    case 0x18000:
        dir = V3_632270(-1, 0, 0);
        break;
    case 0x10000:
        dir = V3_632270(1, 0, 0);
        break;
    }
    dir.Scale(angle);
    V3_632270 rot;
    { char buf[16];
    AssertValid();
    Quat_632270 *q = g_Recs[v].id->GetRotation(buf);
    dir.RotatedBy(&rot, q);
    }
    { V3_632270 pos;
    { char buf2[12];
    AssertValid();
    pos.Vector3(*g_Recs[v].id->GetPosition(buf2));
    }
    rot.Add(&pos); }
    AssertValid();
    g_Recs[v].id->AddFlags(0x20000);
    struct { int t; char pad[0x24]; } out;
    if (g_ad1310->FindByName(str_Open, &out.t) == 0)
        g_snd->PlayObjectSound(*this, out.t, 1);
    Proc_632450 *p = ItemMover_StartMove(*this, P3_632450((float *)&rot), 10, 0.05f);
    p->SetName(str_Opens);
    AssertValid();
    g_Recs[v].id->AddFlags(0x4000);
    p->SetDoneCallback(1, 0, 0);
}

// 632450 SlidingPortcullis_Close: Slides the portcullis back to its stored home place.
void Use_632270::SlidingPortcullis_Close()
{
    int a = getprop(0x3d);
    int b = getprop(0x41);
    int c = getprop(0x40);
    Pt_632450 t(a, b, c);
    AssertValid();
    g_Recs[v].id->AddFlags(0x20000);
    struct { int t; char pad[0x24]; } r;
    if (g_ad1310->FindByName(str_Close, &r.t) == 0)
        g_snd->PlayObjectSound(*this, r.t, 1);
    Proc_632450 *p = ItemMover_StartMove(*this, P3_632450((float *)&t), 10, 0.05f);
    p->SetName(str_Closes);
    AssertValid();
    g_Recs[v].id->MaskFlags(0xffffbfff);
    p->SetDoneCallback(1, 0, 0);
}

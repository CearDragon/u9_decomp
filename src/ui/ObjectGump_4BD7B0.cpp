#include "ui/ObjectGump_7488B0.h"
// 4BD7B0 ObjectGump::ObjectGump: Constructor of the gump that belongs to an object (subtitles, speech, replies): takes a free id of 256, flags the object, can start a GumpNotifer; deletes itself if no id is free.
C7488B0::C7488B0(int a1, Par74 *a2, S16_74 r, Obj74 *a7, int a8, int a9, int a10, int a11)
    : Base74(S12_74(0), a2, r, g_7a1d00_74[5])
{
    struct { int a, b, c; char used[0x100]; } l;
    memset(l.used, 0, 0x100);
    Ent74 *it = 0;
    if (a2) {
        while (a2->m18.FindNextOfKind(0xc, &it))
            l.used[it->m0c & 0xffff] = 1;
    }
    int id;
    int i;
    for (i = 0; i < 0x100; i++) {
        if (!l.used[i]) {
            id = i;
            break;
        }
    }
    if (i == 0x100) {
        delete this;
        return;
    }
    l.a = id | 0xc0000;
    *(char *)&l.c = 0;
    l.b = ~l.a;
    m_0c = *(Id74 *)&l;
    m_a8 = a1;
    m_ac.Release(m_ac.v);
    m_ac.v = (int)m_ac.acquire((int)a7);
    a7->AddFlags(0x800);
    m_9c = a8;
    m_a4 = a11;
    if (a11)
        m_a0 = GetId_5DDC90_4(new Notif74(a11, this, (unsigned)a7, 0, 0));
    else
        m_a0 = -1;
}
// 4BD9E0 ObjectGump::~ObjectGump: Destructor: takes the object's "has a gump" flag 0x800 away if no other gump of kind 0xC shows the same object, ends the notifier process and releases the object handle.
C7488B0::~C7488B0()
{
    char found = 0;
    Ent74 *it = 0;
    if (m_24) {
        Obj74 *me = g_Recs[m_ac.v].id;
        while (m_24->m18.FindNextOfKind(0xc, &it)) {
            if (it->m_ac.live() && g_Recs[it->m_ac.v].id == me)
                found = 1;
        }
    }
    if (m_ac.live() && !found) {
        m_ac.AssertValid();
        g_Recs[m_ac.v].id->MaskFlags(0xfffff7ff);
    }
    if (m_a0 != -1) {
        Proc74 *p = ProcessTable_Get(m_a0);
        if (!(p->f1c & 1)) {
            p->f163 = 0;
            p->vf02C();
        }
        m_a0 = -1;
    }
}

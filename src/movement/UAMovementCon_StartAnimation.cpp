#include "movement/UAMovementCon_41CFF0.h"
struct Anim_N1f { virtual void v0(); virtual void v1(); char TransitionToAnimation(EvReq *); };
struct HObj_N1f { char _p[0x28]; Anim_N1f *p28; };
struct HRec { char _p[0x14]; unsigned char fl14; HObj_N1f *get_N1f(); };
struct Vt_N1f { virtual void u00(); };
struct Es_N1f { int v; void AddReference(int); Es_N1f(const Es_N1f &o) throw() { int t = o.v; v = t; AddReference(t); } ~Es_N1f() {} };
struct Snd_N1f { int GetObjectSoundStatus(Es_N1f); };
struct HG_N1f { void AddFromCategory(int, int, int, int, int, int, int); };
extern Snd_N1f *g_snd_N1f;
extern int g_98f2fc;
struct UA_N1f : UAMovementCon { void StartAnimation(int a); };
// 583270 UAMovementCon::StartAnimation: Asks the animation controller to blend to the wanted animation and starts the swim sound with it.
void UA_N1f::StartAnimation(int a)
{
    EvReq req;
    if (g_Recs[m_fc.v].id == 0) return;
    m_fc.touch();
    if (!(((HRec *)g_Recs[m_fc.v].id)->fl14 & 0x10)) return;
    m_fc.touch();
    HObj_N1f *h = ((HRec *)g_Recs[m_fc.v].id)->get_N1f();
    if (!h) return;
    Anim_N1f *anim = h->p28;
    if (!anim) return;
    int *q = (int *)&req;
    if (a == 0) s6C(i444, &req);
    else q[0] = i444;
    if (a) {
        q[1] = 0;
        *(float *)&q[4] = 1.0f;
        q[5] = i44c;
        q[6] = 0;
    } else {
        q[1] = *(int *)&_p448[0];
        q[4] = *(int *)&_p450[0];
        q[5] = i44c;
        q[6] = i44c;
    }
    int b = (unsigned char)anim->TransitionToAnimation(&req);
    if (!b) return;
    i454 = -1;
    i440 = i444;
    if (a) anim->v1();
    if (*(int *)((char *)this + 0x64c)) {
        if (g_snd_N1f->GetObjectSoundStatus(*(Es_N1f *)&m_fc) != 5)
            ((HG_N1f *)g_98f2fc)->AddFromCategory(i100, i444, g_Recs[m_fc.v].id, *(int *)((char *)this + 0x654), *(int *)((char *)this + 0x650), 2, 0);
    }
}

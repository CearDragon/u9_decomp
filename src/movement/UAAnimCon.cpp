#include "movement/UAAnimCon_556180.h"
#include "movement/UAAnimCon_557BD0.h"

/* D2h: 556180 5561B0 5563C0 5565C0 556630 5566F0 5567F0 556CB0 556F00 557010 557070 558FD0 559220 559A20 559A60 559AA0 559BE0 55A7E0 55A840 55AF40 55AF80 */
// 556180 not named: Sets three output values to 0 and returns 0, unused.
int __stdcall f556180_D2h(int *a, int *b, int *c)
{
    *a = *b = *c = 0;
    return 0;
}
// 5561B0 not named: Empty, unused.
void f5561b0_D2h() {}
// 5563C0 Debug_Trace: Formats a message, shows it in a box titled Trace and ends the game if it is running.
void __cdecl Debug_Trace(const char *fmt, ...)
{
    char buf[512];
    if (g_flag_D2h == 1 && g_flag2_D2h) {
        if (g_Mgr_D2h->fbc) {
            if (g_Sys_D2h->f60 == g_Mgr_D2h->fbc) g_Sys_D2h->f60 = 0;
            delete g_Mgr_D2h->fbc;
            g_Mgr_D2h->fbc = 0;
        }
    }
    vsprintf_D2h(buf, fmt, (char *)(&fmt + 1));
    MessageBoxA(0, buf, s_7939ec_D2h, 0);
    if (g_flag_D2h == 1) exit_D2h(1);
}
// 556630 AnimHeader::AnimHeader: Clears the header of an animation.
Str_D2h::Str_D2h()
{
    m0 = 0;
    m8 = 0;
    mc = 0;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    name = 0;
}
Str_D2h &Str_D2h::operator=(const Str_D2h &o)
{
    m0 = o.m0;
    m8 = o.m8;
    mc = o.mc;
    m10 = o.m10;
    m14 = o.m14;
    m18 = o.m18;
    const char *s = o.name;
    if (s) {
        clear();
        name = (char *)operator new(strlen(s) + 1);
        strcpy(name, s);
    } else
        clear();
    return *this;
}
Elem_D2h &Elem_D2h::operator=(const Elem_D2h &o)
{
    key = o.key;
    q = o.q;
    pos = o.pos;
    scale = o.scale;
    return *this;
}
// 556CB0 AnimEvent::AnimEvent: Copies an animation event.
Key_D2h::Key_D2h(const Key_D2h &o)
{
    key = o.key;
    b = o.b;
    c = o.c;
}
// 556F00 Animation::InsertEvent: Adds an event in order of time by building a new array.
void Reg_D2h::insertKey(const Key2_D2h *e)
{
    if (e) {
        Key2_D2h *n = new Key2_D2h[nkey + 1];
        if (keys) {
            Key2_D2h *dst = n;
            for (int i = 0; i < nkey; i++) {
                if (e && e->key <= keys[i].key) {
                    *dst++ = *e;
                    e = 0;
                }
                *dst++ = keys[i];
            }
            Key2_D2h *a0 = keys;
            operator delete(a0);
            if (e) *dst = *e;
        } else {
            *n = *e;
        }
        keys = n;
        nkey++;
    }
}
// 557010 Animation::RemoveEvent: Removes one event and closes the gap.
void Reg_D2h::removeKey(Key2_D2h *k)
{
    if (k >= keys && k <= &keys[nkey - 1]) {
        nkey--;
        while (k != &keys[nkey]) {
            k[0] = k[1];
            k = k + 1;
        }
    }
}
// 557070 Animation::GetBoneIds: Returns the list of bone numbers that the animation moves.
int *Reg_D2h::getIds() { return ids; }
// 558FD0 UAAnimCon::SetIdleAnimationWithRate: Sets the idle animation from a request and copies its speed.
void Ctl_D2h::onMsg(const Msg_D2h *m)
{
    if (SetIdleAnimation(m->id)) t[0].m4[0] = m->m10;
}
// 559220 UAAnimCon::StopTrack: Releases one playing slot; returns 0 if called during a callback.
char Ctl_D2h::StopTrack(Tw_D2h *w)
{
    if (w && !m119 && !m11a) {
        if (w->p) ReleaseAnimation(w->p);
        w->Reset();
        return 1;
    }
    return 0;
}
// 559A20 UAAnimCon::IsUpperBone: Returns 1 if the bone is in the upper-body list.
char Ctl_D2h::inA(int id)
{
    for (int i = 0; i < f0->n; i++)
        if (f0->a[i] == id) return 1;
    return 0;
}
// 559A60 UAAnimCon::IsLowerBone: Returns 1 if the bone is in the lower-body list.
char Ctl_D2h::inB(int id)
{
    for (int i = 0; i < f4->n; i++)
        if (f4->a[i] == id) return 1;
    return 0;
}
// 559AA0 UAAnimCon::SetReverse: Sets for a playing animation whether it runs backwards.
void Ctl_D2h::setFlag(int id, char v)
{
    if (t[0].p && t[0].p->id == id) t[0].m2d = v;
    if (t[1].p && t[1].p->id == id) t[1].m2d = v;
    if (t[2].p && t[2].p->id == id) t[2].m2d = v;
    if (t[3].p && t[3].p->id == id) t[3].m2d = v;
    if (t[4].p && t[4].p->id == id) t[4].m2d = v;
}
// 559BE0 UAAnimCon::SetFrame: Jumps to a frame (33.3 ms each) and updates the pose.
void Ctl_D2h::setTime(int v)
{
    m100 = v;
    t[1].m4[1] = t[1].m4[2] = t[2].m4[1] = t[2].m4[2] = (int)(v * 33.3333f);
    UpdateTracks(0);
}
// 55A7E0 UAAnimCon::FindPlayingAnimation: Returns the playing animation with a number or 0.
Anim_D2h *Ctl_D2h::FindPlayingAnimation(int id)
{
    if (t[1].p && t[1].p->id == id) return t[1].p;
    if (t[2].p && t[2].p->id == id) return t[2].p;
    if (t[3].p && t[3].p->id == id) return t[3].p;
    if (t[4].p && t[4].p->id == id) return t[4].p;
    if (t[0].p && t[0].p->id == id) return t[0].p;
    return 0;
}
// 55A840 UAAnimCon::FinishTransition: Makes the incoming animation of the upper (1) and lower (2) body the present one at once.
void Ctl_D2h::FinishTransition(char f)
{
    if (f & 1) {
        ReleaseAnimation(t[1].p);
        t[1].take(&t[3]);
        t[3].Reset();
    }
    if (f & 2) {
        ReleaseAnimation(t[2].p);
        t[2].take(&t[4]);
        t[4].Reset();
    }
}
// 55AF40 Animation_FindEventTime: Returns the time of the first event of a given type, or -1.
int __stdcall Animation_FindEventTime(Reg_D2h *r, int id)
{
    Key2_D2h *k = r->keys;
    for (int i = 0; i < r->nkey; i++) {
        if (k->b == id) return k->key;
        k++;
    }
    return -1;
}
// 55AF80 UAAnimCon::FindTrack: Returns the slot that plays an animation number.
Tw_D2h *Ctl_D2h::track(int id)
{
    if (t[1].p->id == id) return &t[1];
    if (t[2].p->id == id) return &t[2];
    if (t[3].p->id == id) return &t[3];
    if (t[4].p->id == id) return &t[4];
    return t[0].p->id == id ? &t[0] : 0;
}
/* eight deletes use up the inline budget, so the array destructor 5565C0 is emitted as a function */
void del5565c0_D2h(Item_D2h **p)
{
    delete[] p[0];
    delete[] p[1];
    delete[] p[2];
    delete[] p[3];
    delete[] p[4];
    delete[] p[5];
    delete[] p[6];
    delete[] p[7];
}

/* Pk_S5a: fun_00558020, fun_0055ba40, fun_0055c4f0 (S5a_sonnet) */
/* UAAnimCon: fun_0055ba40, fun_0055c4f0 (Z27t_sonnet) */
// 55BA40 UAAnimCon::Resume: Lets the process run again and restarts its clock.
void UAAnimCon::Resume()
{
    Process::Resume();
    m_f8 = g_GetTickCount();
}
// 55C4F0 UAAnimCon::Save: Writes version 1.2 and the whole state, including slots, bone lists and joint turns; returns 1.
int UAAnimCon::vf008(int)
{
    float ver = 1.2f;
    g_saver->Write(&ver, 4, 1, 0);
    Process::vf008(0);
    if (!g_850224)
        m_108.Save(0);
    g_saver->Write(&m_10c, 12, 1, 0);
    g_saver->Write(&m_118, 1, 1, 0);
    g_saver->Write(&m_119, 1, 1, 0);
    g_saver->Write(&m_11c, 4, 1, 0);
    g_saver->Write(&m_120, 12, 1, 0);
    g_saver->Write(&m_12c, 12, 1, 0);
    g_saver->Write(&m_138, 1, 1, 0);
    g_saver->Write(m_f0, 4, 1, 0);
    g_saver->Write(m_f0 + 4, 0x80, 1, 0);
    g_saver->Write(m_f4, 4, 1, 0);
    g_saver->Write(m_f4 + 4, 0x80, 1, 0);
    g_saver->Write(&m_d8, 12, 1, 0);
    g_saver->Write(&m_e4, 1, 1, 0);
    g_saver->Write(&m_e5, 1, 1, 0);
    g_saver->Write(&m_13c, 4, 1, 0);
    g_saver->Write(&m_e8, 4, 1, 0);
    g_saver->Write(&m_ec, 4, 1, 0);
    g_saver->Write(&m_148, 4, 1, 0);
    int i;
    for (i = 0; i < m_148; i++)
        g_saver->Write(m_140 + i, 4, 1, 0);
    g_saver->Write(&m_14c, 4, 1, 0);
    for (i = 0; i < m_14c; i++)
        g_saver->Write(m_144 + i, 4, 1, 0);
    s0.Save_5575B0();
    s1.Save_5575B0();
    s2.Save_5575B0();
    s3.Save_5575B0();
    s4.Save_5575B0();
    int r = m_150.GetCount();
    g_saver->Write(&r, 4, 1, 0);
    for (Node_UA *n = m_150.head; n; n = n->next)
        n->Save_4D42C0();
    return 1;
}
// ---- 558020
// 558020 UAAnimCon::Attach: Connects the controller with a model and its object, sets the bone lists and looks for the bone PELVIS or HIPS.
void UAAnimCon::Attach(Inner_UA *obj, char flag, char *a, char *b)
{
    if (flag && m_104) m_104->vdel(1);
    m_104 = obj;
    ElemSlot *sl = &m_108;
    int id = (int)obj->p14;
    sl->Release(sl->v);
    sl->v = (int)sl->acquire(id);
    if (m_108.live()) {
        m_108.touch();
        Npc_UA *n = GetNpcRecord_4BF6A0_2(g_Recs[m_108.v].id);
        sprintf(g_buf_ae8e78, s_fmt_793a4c, GetName(), n->name);
        SetName(g_buf_ae8e78);
    } else if (strlen(GetName()) == 0) {
        sprintf(g_buf_ae8e78, s_ua_793a54);
        SetName(g_buf_ae8e78);
    }
    char *q = m_104->p174;
    if (q) {
        m_10c = *(V3_UA *)(q + 0xd8);
        if (m_138) {
            m_120.x = m_10c.x / m_12c.x;
            m_120.y = m_10c.y / m_12c.y;
            m_120.z = m_10c.z / m_12c.z;
        } else
            m_120 = m_10c;
    }
    if (a == 0) a = Anim_GetUpperBodyBones_4114D0();
    m_f0 = a;
    if (b == 0) b = Anim_GetLowerBodyBones_4114F0();
    m_f4 = b;
    int i = g_ad0f5c->FindId(s_pelvis_793a60);
    if (m_104->FindElement(i, 0, 0))
        m_15c = i;
    else {
        i = g_ad0f5c->FindId(s_hips_793a68);
        if (m_104->FindElement(i, 0, 0))
            m_15c = i;
        else
            m_15c = -2;
    }
    if (g_ae8ed8 == 0) {
        Hdr_UA *h = m_104->p14;
        if (h) {
            int w = h->w0a;
            if (w == g_ae8ed4 || (w >= 0x1ff && w < 0x160 && g_tbl_UA[w].w4 == g_ae8ed4))
                g_ae8ed8 = this;
        }
    }
}
// 557BD0 UAAnimCon::UAAnimCon: Constructor: process type 0x62, no model, five empty playing slots.
UAAnimCon::UAAnimCon()
    : m_d8(0.0f, 0.0f, 0.0f), m_10c(0.0f, 0.0f, 0.0f), m_120(0.0f, 0.0f, 0.0f), m_12c(1.0f, 1.0f, 1.0f)
{
    SetName(str_UAAnimCon);
    SetRunMask(0x3f);
    m_18 = 0x62;
    m_104 = 0;
    m_f8 = 0;
    m_fc = 0;
    m_100 = 0;
    m_e4 = 1;
    m_f0 = 0;
    m_f4 = 0;
    m_118 = 0;
    m_119 = 0;
    m_11a = 0;
    m_e5 = 1;
    m_11c = -1;
    { int t = g_9913ac; g_ae8ed4 = t; }
    m_138 = 0;
    m_15c = 0;
    m_e8 = -1;
    m_ec = -1;
    m_13c = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_14c = 0;
}
struct C_5DDCF0 { int get_field3c(); };
int ProcessTable_GetRunMask();
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 557FC0 UAAnimCon::Run: Each frame while the game is not paused: advances the animations and the joint turns by the time passed.
void UAAnimCon::Run_557FC0()
{
    if (((C_5DDCF0 *)this)->get_field3c() & ProcessTable_GetRunMask() && !(*(unsigned char *)(_p4 + 0x18) & 4)) {
        unsigned long now = GetTickCount();
        m_fc = now;
        int dt;
        if ((int)m_f8 <= 0 || (dt = now - m_f8) <= 0)
            dt = 1;
        UpdateTracks(dt);
        UpdateJointTurns(dt);
        m_f8 = m_fc;
    }
}
struct Anm_UA { char _0[0xc]; int mc; char _10[0x38]; float m48, m4c, m50; };
struct Quat_4FF5A0 { void GetEuler(float *, float *, float *); };
struct C_5A6440 { void *get_ptr(); };
struct List_UA { void PushFront(Anm_UA *); };
// 55D0D0 UAAnimCon::AddJointTurn: Adds a joint turn (a head that looks at something) starting from the joint's present angles.
void UAAnimCon::AddJointTurn(Anm_UA *p)
{
    if (p) {
        void *j = m_104->FindElement(p->mc, 0, 0);
        if (j) {
            ((List_UA *)&m_150)->PushFront(p);
            ((Quat_4FF5A0 *)((C_5A6440 *)j)->get_ptr())->GetEuler(&p->m50, &p->m48, &p->m4c);
        }
    }
}
struct Res_410E10;
struct Cache_410E10 { void Release(Res_410E10 *); };
extern Cache_410E10 g_837ba8;
struct Gm_UA { void Remove_4E6530(int, int); };
extern Gm_UA *g_98f2fc;
typedef void (__fastcall *Fn_UA)(ElemSlot, int, int, int);
// 5598F0 UAAnimCon::ReleaseAnimation: Gives an animation back to the cache if only one slot uses it, calls the end callback and stops its sounds.
void UAAnimCon::ReleaseAnimation(Th_UA *p)
{
    Sub_UA *s = 0;
    if (p) {
        if (s1.p0 == p)
            s = &s1;
        if (s2.p0 == p) {
            if (s) return;
            s = &s2;
        }
        if (s3.p0 == p) {
            if (s) return;
            s = &s3;
        }
        if (s4.p0 == p) {
            if (s) return;
            s = &s4;
        }
        if (s0.p0 == p) {
            if (s) return;
            s = &s0;
        }
        int a = p->m1c;
        g_837ba8.Release((Res_410E10 *)p);
        if (!m_119 && s && *(Fn_UA *)s->_48) {
            m_11a = 1;
            (*(Fn_UA *)s->_48)(m_108, a, s->f4c, s->f50);
            m_11a = 0;
        }
        if (m_108.v != 0 && g_Recs[m_108.v].id != 0) {
            m_108.touch();
            g_98f2fc->Remove_4E6530(((Hdr_UA *)g_Recs[m_108.v].id)->w0a, a);
        }
    }
}
struct Str_UA { int len; char s[0x80]; Str_UA() { len = 0; } };
struct Obj88_UA { char _p[0x88]; Obj88_UA(); void Load_4D4460(); };
struct List88_UA { void PushFront(Obj88_UA *); };
#define LD(p, n) g_saver->Read((p), (n), 1, 0)
// 55C7E0 UAAnimCon::Load: Reads versions 1.0, 1.1 and 1.2 of the saved state; returns 0 for others.
int UAAnimCon::Load(int)
{
    float ver;
    int i, n;
    LD(&ver, 4);
    if (ver == 1.0f) {
        Process::Load(0);
        if (!g_850224)
            m_108.Load(0);
        LD(&m_10c, 12);
        LD(&m_118, 1);
        LD(&m_119, 1);
        LD(&m_11c, 4);
        LD(&m_120, 12);
        LD(&m_12c, 12);
        LD(&m_138, 1);
        m_f0 = (char *)new Str_UA;
        LD(m_f0, 4);
        LD(m_f0 + 4, 0x80);
        m_f4 = (char *)new Str_UA;
        LD(m_f4, 4);
        LD(m_f4 + 4, 0x80);
        s0.Load_557810(this);
        s1.Load_557810(this);
        s2.Load_557810(this);
        s3.Load_557810(this);
        s4.Load_557810(this);
        return 1;
    } else if (ver == 1.1f) {
        Process::Load(0);
        if (!g_850224)
            m_108.Load(0);
        LD(&m_10c, 12);
        LD(&m_118, 1);
        LD(&m_119, 1);
        LD(&m_11c, 4);
        LD(&m_120, 12);
        LD(&m_12c, 12);
        LD(&m_138, 1);
        m_f0 = (char *)new Str_UA;
        LD(m_f0, 4);
        LD(m_f0 + 4, 0x80);
        m_f4 = (char *)new Str_UA;
        LD(m_f4, 4);
        LD(m_f4 + 4, 0x80);
        s0.Load_557810(this);
        s1.Load_557810(this);
        s2.Load_557810(this);
        s3.Load_557810(this);
        s4.Load_557810(this);
        LD(&n, 4);
        for (i = 0; i < n; i++) {
            Obj88_UA *o = new Obj88_UA;
            o->Load_4D4460();
            ((List88_UA *)&m_150)->PushFront(o);
        }
        return 1;
    } else if (ver == 1.2f) {
        Process::Load(0);
        if (!g_850224)
            m_108.Load(0);
        LD(&m_10c, 12);
        LD(&m_118, 1);
        LD(&m_119, 1);
        LD(&m_11c, 4);
        LD(&m_120, 12);
        LD(&m_12c, 12);
        LD(&m_138, 1);
        m_f0 = (char *)new Str_UA;
        LD(m_f0, 4);
        LD(m_f0 + 4, 0x80);
        m_f4 = (char *)new Str_UA;
        LD(m_f4, 4);
        LD(m_f4 + 4, 0x80);
        LD(&m_d8, 12);
        LD(&m_e4, 1);
        LD(&m_e5, 1);
        LD(&m_13c, 4);
        LD(&m_e8, 4);
        LD(&m_ec, 4);
        LD(&m_148, 4);
        if (m_148 > 0) {
            m_140 = new int[m_148];
            for (i = 0; i < m_148; i++)
                LD(&m_140[i], 4);
        } else
            m_140 = 0;
        LD(&m_14c, 4);
        if (m_14c > 0) {
            m_144 = new int[m_14c];
            for (i = 0; i < m_14c; i++)
                LD(&m_144[i], 4);
        } else
            m_144 = 0;
        s0.Load_557810(this);
        s1.Load_557810(this);
        s2.Load_557810(this);
        s3.Load_557810(this);
        s4.Load_557810(this);
        LD(&n, 4);
        for (i = 0; i < n; i++) {
            Obj88_UA *o = new Obj88_UA;
            o->Load_4D4460();
            ((List88_UA *)&m_150)->PushFront(o);
        }
        return 1;
    }
    return 0;
}

/* UAAnimCon: fun_0055ba40, fun_0055c4f0 (Z27t_sonnet) */
// try.py filter marker (the inline dtors in the header replace the stubs): Sub_UA::~Sub_UA() { } Vc_UA::~Vc_UA() { }
// 557DA0 UAAnimCon::~UAAnimCon: Releases the five animations without callbacks, the bone lists and the joint turns. 1.07 does not free the bone lists and the joint turns.
UAAnimCon::~UAAnimCon()
{
    m_119 = 1;
    ReleaseAnimation(s0.p0); s0.p0 = 0;
    ReleaseAnimation(s1.p0); s1.p0 = 0;
    ReleaseAnimation(s2.p0); s2.p0 = 0;
    ReleaseAnimation(s3.p0); s3.p0 = 0;
    ReleaseAnimation(s4.p0); s4.p0 = 0;
#if U9_VER >= 118    // 1.07 does not free the bone lists and joint turns
    if (m_f0) {
        if (m_f0 != (char *)Anim_GetUpperBodyBones()) { delete m_f0; m_f0 = 0; }
    }
    if (m_f4) {
        if (m_f4 != (char *)Anim_GetLowerBodyBones()) { delete m_f4; m_f4 = 0; }
    }
#endif
    if (this == g_ae8ed8) g_ae8ed8 = 0;
#if U9_VER >= 118
    if (m_144) delete m_144;
    if (m_140) delete m_140;
#endif
}

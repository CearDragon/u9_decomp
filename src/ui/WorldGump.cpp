#include "ui/WorldGump_494F30.h"
#include "ui/WorldGump_745B18.h"
#include "ai/AI_Avatar_741CA8.h"
#include "ui/WorldGump_497A70.h"

/* D1f: unused functions 494F30 4952F0 495580 495BF0 497420 498330 498340 499DC0 499FB0 499FD0 49AAD0 */
// 494F30 GlideFog::~GlideFog: Destructor, only the base class.
GlideFog_D1fb::~GlideFog_D1fb() {}
// 4952F0 GlideFog::GetEntryDistance: Returns the distance of a Glide table entry. Unused, inline in the others.
double GlideFog_D1fb::GetEntryDistance(int p)
{
    double r = pow(2.0, (double)(p >> 2) - g_m3_5978_D1fb);
    r /= 8 - (p & 3);
    return r;
}
// 495580 Footsteps_ReadMaterial: Reads the landscape texture at a point and gives its footstep material; returns 1 if there is one. Unused.
bool FootMat_D1fb::Footsteps_ReadMaterial(P3_D1fb p)
{
    int a, b;
    g_Av_D1fb->cc->GetCellTextureAndVariantWrapped(p.x >> 7, p.y >> 7, &a, &b);
    m0 = g_FootMat_D1fb[a];
    return m0 != -1 ? true : false;
}
// 495BF0 not named: Unused function that only returns 1.
int f495bf0_D1fb() { return 1; }
// 497420 Mouse_SetPosition: Moves the mouse pointer. Unused.
void __fastcall Mouse_SetPosition(int x, int y)
{
    Pt_D1fb p;
    Av_D1fb *a = g_Av_D1fb;
    p.x = (int)(x * a->bc->m10c - -0.5f);
    p.y = (int)(y * a->bc->m110 - -0.5f);
    if (ClientToScreen(a->m4, &p)) SetCursorPos(p.x, p.y);
}
// 498330 WorldGump::NextMainUiMode: Goes to the next layout of the main panels. Unused.
void Rr_D1fb::NextMainUiMode() { if (d8) d8->NextState(); }
// 498340 WorldGump::ToggleEquipmentPanel: Shows or hides the equipment panel. Unused.
void Rr_D1fb::ToggleEquipmentPanel() { if (d8) d8->ToggleEquipment(); }
// 499DC0 WorldGump::EnterHandMode: Changes to hand mode with a visible pointer. Unused.
void Rr_D1fb::EnterHandMode()
{
    m11a = 0;
    g_Av_D1fb->c8->SetMode(1);
    *g_Av_D1fb->d4 = 1;
    if (g_Glob_D1fb) g_Glob_D1fb->m1c = 1;
    if (g_Av_D1fb->d0) {
        L20_D1fb l(1, 0, 0, 0, 0, 0, 0);
        l.a = g_83d3b8_D1fb;
        l.b = g_83d3bc_D1fb;
        l.m14 |= 0x20;
        g_84f8dc_D1fb = 0;
        l.k = 1;
        v2(&l);
    }
#if U9_VER >= 107
    m130 = -1;
    m134 = -1;
#endif
}
// 499FB0 WorldGump::IsHandMode: Returns 1 in hand mode. Unused.
int IsHandMode() { return g_Av_D1fb->c8->GetMode() == 1; }
// 499FD0 WorldGump::ToggleHandMode: Changes between hand mode and look mode. Unused.
void Rr_D1fb::ToggleHandMode()
{
    bool b = g_Av_D1fb->c8->GetMode() == 1;
    if (b) {
        LeaveHandMode();
        return;
    }
    m11a = 0;
    g_Av_D1fb->c8->SetMode(1);
    *g_Av_D1fb->d4 = 1;
    if (g_Glob_D1fb) g_Glob_D1fb->m1c = 1;
    if (g_Av_D1fb->d0) {
        L20_D1fb l(1, 0, 0, 0, 0, 0, 0);
        l.a = g_83d3b8_D1fb;
        l.b = g_83d3bc_D1fb;
        l.m14 |= 0x20;
        g_84f8dc_D1fb = 0;
        l.k = 1;
        v2(&l);
    }
#if U9_VER >= 107
    m130 = -1;
    m134 = -1;
#endif
}
/* free __fastcall with one 8-byte struct by value (never in edx); a member gives [ecx+edx] */
struct Set_D1fb { int i; char v; };
// 49AAD0 WorldGump::SetMouseKey: Notes that a key for moving the mouse is down or up.
void __fastcall SetMouseKey(Rr_D1fb *r, Set_D1fb a) { r->m124[a.i] = a.v; }

extern "C" void*memset(void*,int,unsigned);
#pragma intrinsic(memset)
struct Rect_4974D0 { int l,t,r,b; Rect_4974D0(int a,int b_,int c,int d){r=c;t=b_;b=d;l=a;} };
// 4974D0 WorldGump::WorldGump: Constructor of the window that covers the game view and takes all input for the world.
#if U9_VER >= 107
WorldGump::WorldGump() : B_00745B18(Cfg_00745B18(0), 0, -1), m12c(1, 0, 0, 0, 0, 0, 0)
#else
WorldGump::WorldGump() : B_00745B18(Cfg_00745B18(0), 0, -1)
#endif
{
    f6c = 0;
    ff0 = 0;
    fdc = 0x140;
    fe0 = 0xf0;
    *(Rect_4974D0*)&r2c = Rect_4974D0(0,0,0x280,0x1e0);
    me4.~Slot_00745B18();
    AddWantedKeys(this, -1);
    f100 = 0;
    f50 = 0;
    fd8 = 0;
    m104.~Slot_00745B18();
    f108 = 0;
    f11a = 0;
    f11b = 0;
    f11c = -1;
    f120 = -1;
#if U9_VER >= 107
    memset(&m124,0,6);
    m12c.a = 0x10000;
    m12c.b = 0x140;
    m12c.c = 0xf0;
    f14c = 0;
#endif
#if U9_VER >= 118
    fec = 0;
#endif
}
struct M70r_497650 { void Reset_44E320(); };
struct D8_497650 { ~D8_497650(); };
// 497650 WorldGump::~WorldGump: Destructor: ends the drag, frees label, panels and base window.
WorldGump::~WorldGump() {
    Slot_00745B18 *p = &m104;
    p->Release(p->v);
    p->v = 0;
    f10c = 0;
    f110 = 0;
    if (f114) {
        f114->v4c();
        f114 = 0;
    }
    f118 = 0;
#if U9_VER >= 107
    if (fe8) {
        ((Hud_00745B18 *)fe8)->v4c();
        fe8 = 0;
    }
#endif
    if (fd8) {
        delete (D8_497650 *)fd8;
        fd8 = 0;
    }
    ((M70r_497650 *)&m70)->Reset_44E320();
    me4.Release(me4.v);
    me4.v = 0;
}
extern "C" int sprintf(char *, const char *, ...);
struct Rid_00745B18 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14; };
struct Rec_00745B18 { int a, b; Rid_00745B18 *id; };
extern Rec_00745B18 *g_Rec_00745B18;
struct T16_00745B18 { char _0[4]; short s4; char _6[10]; };
extern T16_00745B18 *g_T16_00745B18;
struct Tab_00745B18 { int GetNameLength(unsigned short); char ReadName(unsigned short, void *); };
extern Tab_00745B18 *g_tab_00745B18;
struct Spell_00745B18 { char _0[0x20]; const char *f20; };
extern Spell_00745B18 **g_spells_00745B18;
struct Hud2_00745B18 : Hud_00745B18 { char pad[0x7c]; Hud2_00745B18(int, const char *, int, int); };
struct Gump_00745B18 { int GetTargetObject(); };
struct Gmgr_00745B18 { char _0[0xc8]; Gump_00745B18 *gump; };
extern Gmgr_00745B18 *g_gmgr_00745B18;
extern int g_83d3a0_49A110, g_83d3b8_49A110, g_83d3bc_49A110, g_83d3c0_49A110, g_83d3c4_49A110;
extern unsigned g_990a00_49A110, g_990a4c_49A110;
extern char g_fmt1_00745B18[], g_fmt2_00745B18[];
struct SlotC_00745B18 { int v; void fixup(int); SlotC_00745B18(const Slot_00745B18 &o) { v = o.v; fixup(o.v); } ~SlotC_00745B18() {} };
unsigned __stdcall Gold_GetPileAmount(Slot_00745B18);
unsigned __stdcall Arrows_GetBundleCount(Slot_00745B18);
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
#define R g_Rec_00745B18
// 49A110 WorldGump::UpdateNameLabel: Shows name and count of the object under the mouse after a delay.
void WorldGump::UpdateNameLabel(Msg_00745B18 *m) {
    Slot_00745B18 s;
    Tgt_00745B18 *t = FindGumpAtExcept(*m, (int)f114, 0);
    if ((void *)t == (void *)this) t = 0;
    int gid = g_gmgr_00745B18->gump->GetTargetObject();
    s.Release(s.v);
    s.v = (int)s.acquire(gid);
#define LS (s.v && r[s.v].id)
#define LM (m104.v && r[m104.v].id)
    int bad = 0;
    if (s.v && R[s.v].id && m104.v && R[m104.v].id) { Slot_00745B18 *q = &m104; if (R[s.v].id != R[q->v].id) bad = 1; }
    else if (s.v && R[s.v].id && !(m104.v && R[m104.v].id)) bad = 1;
    else if (!(s.v && R[s.v].id) && m104.v && R[m104.v].id) bad = 1;
    if (t != (Tgt_00745B18 *)f108 || bad || (m70.f10 && R[m70.f10].id) || (t && (t->f0c & 0xffff0000) != 0xd0000)) {
        Slot_00745B18 *p = &m104;
        p->Release(p->v); p->v = 0;
        f10c = 0; f110 = 0;
        if (f114) { f114->v4c(); f114 = 0; }
        f118 = 0;
        f108 = (int)t;
        p->Release(p->v); p->v = s.v; p->AddReference(s.v);
    } else {
        if (g_83d3b8_49A110 == g_83d3c0_49A110 && g_83d3bc_49A110 == g_83d3c4_49A110) {
            if (!f118) f10c += g_83d3a0_49A110;
            else if (f114) f110 += g_83d3a0_49A110;
        } else {
            f10c = 0; f110 = 0;
            g_83d3c0_49A110 = g_83d3b8_49A110; g_83d3c4_49A110 = g_83d3bc_49A110;
        }
        unsigned lim, lim2;
        if (f114 && ((lim = g_990a4c_49A110), (unsigned)f110 >= lim)) { f114->v4c(); f114 = 0; } else {
            if (!f118 && !f114 && ((lim2 = g_990a00_49A110), (unsigned)f10c >= lim2)) {
                if (t) { s.Release(s.v); s.v = t->f80; s.AddReference(s.v); }
                if (s.v && R[s.v].id) {
                    s.AssertValid();
                    unsigned short w = R[s.v].id->w0a;
                    s.AssertValid();
                    short k = g_T16_00745B18[R[s.v].id->w0a].s4;
                    if (k == 0xba) { s.AssertValid(); if (!(R[s.v].id->f14 & 0x4000)) w = 0x75f; }
                    int n = 0;
                    if (w >= 0x200) n = g_tab_00745B18->GetNameLength(w);
                    if (n > 0) {
                        char *buf = (char *)operator new(n);
                        if (g_tab_00745B18->ReadName(w, buf)) {
                            unsigned cnt;
                            char line[0x400];
                            if (k == 0x38c) cnt = Gold_GetPileAmount(s);
                            else if (k == 0x512) cnt = Arrows_GetBundleCount(s);
                            else cnt = s.getprop(0x11);
                            if (cnt > 1) sprintf(line, g_fmt1_00745B18, cnt, buf);
                            else sprintf(line, g_fmt2_00745B18, buf);
                            f114 = new Hud2_00745B18((int)this, line, m->f04, m->f08 + 0x1e);
                            f110 = 0; f118 = 1;
                        }
#if U9_VER >= 118              // 1.07 never freed the name
                        operator delete(buf);
#endif
                    } else if (k == 0x1593) {
                        unsigned e = s.getench();
                        const char *nm = g_spells_00745B18[e - 1]->f20;
                        f114 = new Hud2_00745B18((int)this, nm, m->f04, m->f08 + 0x1e);
                        f110 = 0; f118 = 1;
                    }
                }
            }
        }
    }
}
#undef R
#undef LS
#undef LM
#include "ui/WorldGump_49A6A0.h"
inline char busy_49A6A0(WorldGump *w) {
    int v = ((M70_49A6A0 *)&w->m70)->m10;
    if (v && g_recs_49A6A0[v].id)
        return 1;
    return ((Wnd_49A6A0 *)w)->HasActiveChild((Wnd_49A6A0 *)w);
}
inline int off_49A6A0() {
    if (g_npct_49A6A0->flags48 & 0x10000000)
        return 1;
    return g_av_49A6A0->mc0->f1c != 0;
}
#if U9_VER >= 107
#define MOVES_49A6A0(m) ((Wnd_49A6A0 *)this)->IsMovementCommand(m)
#else
// 1.05 knows only the four movement keys here, no keys for the mouse pointer; the test is compiled into the caller.
extern char s_sidestep_left[], s_sidestep_right[], s_forward[], s_backward[];
inline char MOVES_49A6A0(Msg_00745B18 *m) {
    Kv_49A6A0 *k = g_key_49A6A0->FindByKey(g_key_49A6A0->GetKeyCode(*m));
    if (k && (!f711c10_49A6A0(k->name, s_sidestep_left) || !f711c10_49A6A0(k->name, s_sidestep_right)
        || !f711c10_49A6A0(k->name, s_forward) || !f711c10_49A6A0(k->name, s_backward))) return 1;
    return 0;
}
#endif
// 49A6A0 WorldGump::OnKey: Handles a key: looks the command up, moves the pointer in hand mode, else runs the command.
int WorldGump::OnKey(Msg_00745B18 *m) {
    Sl_49A6A0 a;
    Npc_49A6A0 *n; Mc0_00745B18 *c; if ((!g_av_49A6A0->fd0 || ((n = g_npct_49A6A0)->flags48 & 0x10000000) || (c = g_av_49A6A0->mc0)->f1c) != 0)
        return 0;
    if (g_cfg_49A6A0->LeaveSeatOrBed(1))
        return 0;
    if (busy_49A6A0(this))
        return 0;
    a.set(g_av_49A6A0->Avatar_GetObject());
    Spell_49A6A0 *sp = g_spm_49A6A0->FindSpellByCaster(0xe, a);
    if (sp && m->code == 0x20000 && m->f0c != 0x1b && !MOVES_49A6A0(m))
        return 0;
    if (g_cfg_49A6A0->f20) {
        if (m->f0c == 0x1b) {
            Sl_49A6A0 b;
            b.set(g_av_49A6A0->Avatar_GetObject());
            Use_49A6A0 *u = MovingSupport_FindByRider(b);
            if (u)
                u->ToggleSailing(b, 1);
            return 1;
        }
        if (m->code == 0x20000 && !MOVES_49A6A0(m)) {
            Kv_49A6A0 *k = g_key_49A6A0->FindByKey(g_key_49A6A0->GetKeyCode(*m));
            if (k && f711c10_49A6A0(k->name, s_a_49A6A0) && f711c10_49A6A0(k->name, s_b_49A6A0) && f711c10_49A6A0(k->name, s_c_49A6A0)
                && f711c10_49A6A0(k->name, s_d_49A6A0) && f711c10_49A6A0(k->name, s_e_49A6A0) && f711c10_49A6A0(k->name, s_f_49A6A0)
                && f711c10_49A6A0(k->name, s_g_49A6A0) && f711c10_49A6A0(k->name, s_h_49A6A0))
                return 0;
        }
    }
    if (m->f0c == 0x1b) {
        if (sp)
            sp->GetSpell()->v14();
        if (g_av_49A6A0->mc0->f78 == 1) {
            Vt_49A6A0 *n = g_npcm_49A6A0->GetAI(0);
            if (n && n->v1f8())
                n->v1e0();
            ((Mc0_49A6A0 *)g_av_49A6A0->mc0)->AvatarView_EndTargeting();
        } else {
            WorldGump *t = 0;
            Lst_49A6A0 *l = (Lst_49A6A0 *)((char *)this + 0x18);
            while (l->FindNextOfKind(0xe, &t)) {
                if (((Vt_49A6A0 *)t)->v8c() <= 1) {
                    ((Hud_00745B18 *)t)->v4c();
                    t = 0;
                }
            }
            ((Wnd_49A6A0 *)this)->UpdateHandMode();
        }
    }
    g_key_49A6A0->Dispatch(m);
    return 1;
}

/* Pk_O1h: fun_00497a70 (O1h_sonnet) */
// 497A70 WorldGump::PickSpellTarget: Gives the object or place under the mouse to the spell that waits for a target.
void AI_Avatar::PickSpellTarget(int)
{
    char hit = 0;
    Tg_S1 *tg = g_Av_S1->f0c8->GetHitModel();
    if (tg == 0 && (g_Av_S1->f0c0->flags & 0x80000000)) {
        V3_S1 a1;
        g_Av_S1->f0c8->GetHitPoint(&a1);
        V3_S1 r = a1 - g_Av_S1->f0bc->pos;
        r.nz();
        r.Scale(3200.0f);
        V3_S1 r2 = a1.add2(r);
        V3_S1 out;
        Collision_CastSphere(&out, &a1, &r2, 1.0f, 0);
        if (!out.m39e0(r2)) {
            ElemSlot_S1 s;
            Iter_S1 it;
            {
            P3_S1 p;
            p = (float *)&out;
            s.set(it.FirstNear(&p, 0x60, 1, -1));
            }
            while (g_Recs_S1[s.v].obj != 0) {
                s.AssertValid();
                if ((g_Recs_S1[s.v].obj->w0a < 0x200 && (g_Av_S1->f0c0->flags & 0x10)) || (g_Av_S1->f0c0->flags & 8)) {
                    g_Av_S1->f0c0->m8 = s;
                    hit = 1;
                    break;
                }
                s.set(it.NextNear());
            }
            if (g_Recs_S1[g_Av_S1->f0c0->m8.v].obj == 0 && (g_Av_S1->f0c0->flags & 4)) {
                P3_S1 p;
                p = (float *)&out;
                g_Av_S1->f0c0->m8 = Object_CreateAt(g_7a76f0_S1, p, 0x400);
                hit = 1;
            }
        }
    }
    if (g_Recs_S1[g_Av_S1->f0c0->m8.v].obj == 0 && (g_Av_S1->f0c0->flags & 0x10) && tg && tg->f14 && tg->f14->w0a < 0x200) {
        g_Av_S1->f0c0->m8.set((int)tg->f14);
        hit = 1;
    }
    Ob_S1 *o3 = g_Recs_S1[g_Av_S1->f0c0->m8.v].obj;
    if (o3 == 0) {
        if ((g_Av_S1->f0c0->flags & 8) && tg && tg->f14 && !(tg->f14->f14 & 1)) {
            g_Av_S1->f0c0->m8.set((int)tg->f14);
            o3 = g_Recs_S1[g_Av_S1->f0c0->m8.v].obj;
            if (o3) hit = 1;
        }
        if (o3 == 0 && (g_Av_S1->f0c0->flags & 4)) {
            P3_S1 q;
            V3_S1 t;
            g_Av_S1->f0c8->GetHitPoint(&t);
            q = (float *)&t;
            g_Av_S1->f0c0->m8 = Object_CreateAt(g_7a76f0_S1, q, 0x400);
            hit = 1;
        }
    }
    if (g_Av_S1->f0c0->obj) {
        if (hit) g_Av_S1->f0c0->obj->v8();
        if (!(g_Av_S1->f0c0->flags & 0x40000000)) g_Av_S1->f0c0->AvatarView_EndTargeting();
    }
    m_28 = -1;
}

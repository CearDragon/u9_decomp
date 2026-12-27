#include "magic/SpellCharm.h"
#include "magic/SpellLight_651A20.h"

/* SpellCharm: fun_0064c910 (Z07d_sonnet) */
// 64C910 SpellCharm::OnCastAnimEvent: Slot 054: starts the running stage and tells the caster.
void SpellCharm::OnCastAnimEvent(int a, int)
{
#if U9_VER >= 107
    if (a == m_e0 && m_e4 == 1 && m_e8 == 2)
#else
    if (a == m_e0)
#endif
    {
        m_e4 = 1;
        m_e8 = 3;
        NotifyCaster_5F2710();
    }
}
// 64C950 SpellCharm::OnCastAnimEnd: Slot 058: same as the event.
void SpellCharm::OnCastAnimEnd(int a)
{
    if (a == m_e0 && m_e4 == 1 && m_e8 == 2) {
        m_e4 = 1;
        m_e8 = 3;
        NotifyCaster_5F2710();
    }
}
// 64C430 SpellCharm::Init: Sets the name (ItemCharm if cast from an item) and takes over phase, stage and effect of an equal spell.
void SpellCharm::Init_64C430()
{
    if (*((unsigned char *)this + 0xd8) & 1)
        SetName(str_C598a);
    else
        SetName(str_C598b);
    SpellX *o = (SpellX *)g_MgrX->GetNextDuplicate(this);
    if (o) {
        m_e4 = *(int *)((char *)o + 0xe4);
        m_e8 = *(int *)((char *)o + 0xe8);
        ElemSlot s = o->GetEffect();
        if (s.v && g_Recs[s.v].id) {
            ElemSlot *p = (ElemSlot *)&f_f8;
            p->Release(p->v);
            p->v = s.v;
            p->AddReference(s.v);
        }
    }
}
// 64C720 SpellCharm::~SpellCharm: Destructor: sets the target free again (it gets its old behavior back) and releases the references.
SpellCharm::~SpellCharm()
{
    ElemSlot *p = (ElemSlot *)&f_f4;
    if (p->v && g_Recs[p->v].id) {
        g_Npc_C598->EndCharm(g_Recs[f_f4].id);
    }
}

// 64C510 SpellCharm::Terminate: Slot 014: gives phase, stage and effect to an equal spell that goes on.
void SpellCharm::vf014()
{
    SpellLight *o = g_MgrX->GetNextDuplicate(this);
    if (o) {
        o->SetPhase(m_e4);
        o->SetStage(m_e8);
        ElemSlot s = o->GetEffect();
        if (!(s.v != 0 && g_Recs[s.v].id != 0))
            o->SetEffect(*(ElemInl *)&f_f8);
        ElemSlot *p = (ElemSlot *)&f_f8;
        p->Release(p->v);
        p->v = 0;
    }
    Terminate();
}

struct Npc_64C990 { char _p[0x48]; unsigned char b48; };
struct Obj_64C990 { char _p[0xa]; unsigned short w0a; char _c[8]; unsigned fl; char _18[0x6c - 0x18]; int h; Npc_64C990 *GetNpcRecord(); };
struct Mgr_64C990 { void EndCharm(Obj_64C990 *); void CharmNpc(Obj_64C990 *, Obj_64C990 *); };
extern Mgr_64C990 *g_Mgr_64C990;
Obj_64C990 *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot_651A20, ElemSlot_651A20, int, int, int, int);
struct Raw_64C990 { int v; };
inline Obj_64C990 *raw_64C990(ElemSlot_651A20 &s) { return (Obj_64C990 *)g_Recs_651A20[s.v].id; }
inline Obj_64C990 *obj_64C990(ElemSlot_651A20 &s) { s.AssertValid(); return (Obj_64C990 *)g_Recs_651A20[s.v].id; }
class Class_64C990 : public SpellX_651A20 {
public:
    virtual void Run();
    void ReleaseCastAnimation();
};
// Dead store of the slot number: it is tested twice, the second time by an inlined check with a call in the impossible branch.
void __fastcall badSlot_O1i(const char *);
inline void check_O1i(int v) { if (!v) badSlot_O1i("no slot"); }
inline void use_O1i(int v) { if (v) check_O1i(v); }
// 64C990 SpellCharm::Run: Slot 004: makes the target follow the caster until mana, or 15000 ms for an item, is used up or the target is dead or not loaded.
void Class_64C990::Run()
{
    if (m_f4.live() && (obj_64C990(m_f4)->fl & 0x10)) {
        use_O1i(m_f8.v);
        switch (m_e4) {
        case 1:
            switch (m_e8) {
            case 5:
                m_ec += g_tick_651A20;
                if (m_d8 & 1) {
                    if (m_ec >= 0x3a98) {
                        g_Mgr_64C990->EndCharm(raw_64C990(m_f4));
                        vf02C();
                    }
                } else if (!DrainMana()) {
                    g_Mgr_64C990->EndCharm(raw_64C990(m_f4));
                    vf02C();
                }
                if (obj_64C990(m_f4)->GetNpcRecord()->b48 & 0x20)
                    vf02C();
                if (!(obj_64C990(m_f4)->fl & 0x10))
                    vf02C();
                break;
            case 3:
                ReleaseCastAnimation();
                m_e8 = 5;
                break;
            case 2:
                if (m_d8 & 1)
                    m_e8 = 5;
                break;
            }
            break;
        case 0: {
#if U9_VER >= 107
if (PlayCastAnimation()) { m_e4 = 1;
                m_e8 = 2;
            } else {
m_e4 = 1; m_e8 = 3;
                NotifyCaster_5F2710();
            }
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation();
#endif
            if (obj_64C990(m_f0)->w0a == 0) {
                Obj_64C990 *o = Effect_SpawnSpellObjectToObject(m_dc, 2, m_f0, m_f4, -1, -1, -1, -1);
                if (!o) { vf02C(); return; }
                m_f8.Release(m_f8.v);
                m_f8.v = o->h;
                m_f8.AddReference(m_f8.v);
            }
            g_Mgr_64C990->CharmNpc(raw_64C990(m_f0), raw_64C990(m_f4));
            m_ec = 0;
#if U9_VER < 107
            m_e4 = 1;
            m_e8 = 2;
#endif
            break;
        }
        }
        return;
    }
fail:
    vf02C();
}

#include "ai/AI_IceHound.h"

/* AI_IceHound: fun_004bc760 (Z03d_sonnet) */
// 4BC760 AI_IceHound::Init: Runs the wolf Init, sets mana to 1000 and the ice hound's bite, sound and reach values.
void AI_IceHound::Init_4BC760()
{
    Init_5BEDA0();
    S3s *s = &m_0c->s3a;
    s->c = 1000;
    s->b = 1000;
    m_26c = 0x300;
    m_280 = 0;
    I_284(this) = g_GetTickCount();
    B_288(this) = 1;
    I_240(this) = 0x3bc;
    I_244(this) = 0x17;
    B_45(this) = 0;
    m_1f4 = 1;
    I_1F8(this) = 0x522;
    m_1fc = (short)Random_Range(3, 5);
    m_200 = 1.0f;
    m_204 = 0;
    B_20E(this) = 1;
    ((Slot_0074A600 *)&m_18)->snd(0x20, 0x64);
}

struct NpcMgr_4BC860 { int GetEnemyObjects(int, int *, int); };
extern NpcMgr_4BC860 *g_NpcMgr_4BC860;
struct Slot_4BC860 {
    int v;
    Slot_4BC860() { v = 0; }
    Slot_4BC860(const Slot_4BC860 &);
    ~Slot_4BC860() { Release(v); v = 0; }
    void Release(int); int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct SpellMgr_4BC860 { void CastSpell(Slot_4BC860, int, Slot_4BC860, int, int, int); };
extern SpellMgr_4BC860 *g_SpellMgr_4BC860;
extern int g_7a76f0_4BC860;
Slot_4BC860 __fastcall Object_CreateAt(int, Vec3 *, int);

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
inline void set_4BC860(Ev0c *p, const unsigned short &v) { unsigned short x = p->s3a.b; p->s3a.a = x < v ? x : v; }

// 4BC860 AI_IceHound::StartAttack: Faces the target, bites within 20 units, else casts spell 20 at it or at a marker when the pause is over.
void AI_IceHound::StartAttack_4BC860()
{
    StartAttack_43DC80();
    if (!v128(1, 1)) {
        v134();
        return;
    }
    if (m_14->m_dc & 1)
        return;
    if (!v74c(m_104, 0.17453293f)) {
        v70(m_104);
        return;
    }
    if (v84(m_104, 1, 1) < 20.0f) {
        StartAttack();
        m_26c = 0x300;
        m_222 = 0;
        m_248 = 0x5dc;
        m_24c = GetTickCount();
        return;
    }
    if (B_288(this)) {
        int h;
        if (g_NpcMgr_4BC860->GetEnemyObjects((int)m_20, &h, 1)) {
            m_14->v100();
            set_4BC860(m_0c, m_0c->s3a.b);
            if (Random_Range(0, 1)) {
                Slot_4BC860 s;
                s.set(h);
                g_SpellMgr_4BC860->CastSpell(*(Slot_4BC860 *)&m_18, 0x14, s, 0, 0x30d, 0x10);
            } else {
                Slot_4BC860 s = Object_CreateAt(g_7a76f0_4BC860, &((Obj_C43 *)h)->GetPosition(), 0x400);
                g_SpellMgr_4BC860->CastSpell(*(Slot_4BC860 *)&m_18, 0x14, s, 0, 0x30d, 0x10);
            }
            PlaySound_43FD30_2(0xb);
            m_222 = 0;
            m_248 = 0x1388;
            m_24c = GetTickCount();
            m_220 = 0;
        }
        m_280 = 0x30d40;
        I_284(this) = GetTickCount();
    }
    m_26c = 0x14;
}

// 4BC810 AI_IceHound::Update: Runs the wolf brain and counts the pause of the spell down.
void AI_IceHound::Update_4BC810()
{
    Update_5BEEF0();
#ifdef U9_MODERN
    if (FIXED(FIX_ICE_HOUND)) {   // the original never moves the start on, so each frame takes off the whole time since the spell
        int now = g_GetTickCount();
        if (m_280) m_280 += I_284(this) - now;
        I_284(this) = now;
    } else
#endif
    if (m_280) m_280 += I_284(this) - g_GetTickCount();
    B_288(this) = m_280 <= 0;
}

// 4BCB20 AI_IceHound::Save: Saves the version, the pause of the spell and the base class.
int AI_IceHound::Save_4BCB20(int s)
{
    int v = 2;
    g_saver->Write(&v, 4, 1, s);
    g_saver->Write(&m_280, 4, 1, s);
    Save_5BFFD0(s);
    return v;
}

// 4BCB70 AI_IceHound::Load: Loads the fields that Save wrote; returns 0 on a bad version.
int AI_IceHound::Load_4BCB70(int s)
{
    int v;
    g_saver->Read(&v, 4, 1, s);
    if (v > 2) return 0;
    g_saver->Read(&m_280, 4, 1, s);
    if (m_280) I_284(this) = g_GetTickCount();
    Load_5C0110(s);
    return v;
}

// 4BCBE0 AI_IceHound::OnSpellFinished: Marks the attack as done and turns the animation control back on.
void AI_IceHound::OnSpellFinished(int, int) { m_220 = 1; m_14->s65(); }

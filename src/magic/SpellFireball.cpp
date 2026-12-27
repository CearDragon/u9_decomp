#include "magic/SpellFireball.h"

/* SpellFireball: fun_0064f330 (Z27s_sonnet) */
// 64F330 SpellFireball::SpellFireball: Constructor: starts spell 15 for caster and target; stores the place of the target and the parameter of the effect.
SpellFireball::SpellFireball(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0xf, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x79;
    SetName(str_SF);
    m_f4.touch();
    m_110.AssignFromPoint(g_Recs[m_f4.v].id->GetPosition());
    m_fc = m_d8 >> 16;
    if (m_fc <= 0)
        m_fc = -1;
}
struct Pt_64F840 { int x, y; short z; Pt_64F840() {} Pt_64F840(const V3_SF &); };
struct Vb_64F840 { float x, y, z; Vb_64F840(const Vb_64F840 &); Vb_64F840(int, int, int); };
struct Vs_64F840 { void AssignFromPoint(const Pt_64F840 *); };
struct Obj_64F840 { Pt_64F840 *GetPosition(Pt_64F840 *); void ApplyImpulseWithSpin(const Vb_64F840 &); };
struct Map_64F840;
struct Av_64F840 { char _p[0xcc]; Map_64F840 *mcc; };
extern Av_64F840 *g_Av_64F840;
struct It_64F840 { char _p[100]; int FirstNearInMap(Map_64F840 *, const Pt_64F840 *, int, int, int); int NextNear(); };
struct SlotF_64F840 { int v; void release(int); int acquire(int); };
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35(int);
void __fastcall Damage_Area(int, Vb_64F840, int, int, ElemSlot, int, int);
Obj_SF *__fastcall Effect_SpawnSpellObjectToObject_5F59D0(void *, int, ElemSlot, ElemSlot, int, int, int, int);
inline Obj_64F840 *obj_64F840(ElemSlot &s) { s.touch(); return (Obj_64F840 *)g_Recs[s.v].id; }
inline void set_64F840(ElemSlot &s, int id) { s.Release(s.v); s.v = ((SlotF_64F840 *)&s)->acquire(id); }
// 64F840 SpellFireball::Run: Slot 004: follows the ball; where it ends it does fire damage within 70 units, a blow without damage within 200 and throws things within 150.
void SpellFireball::Run()
{
    It_64F840 it;
    Pt_64F840 t;
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2:
#if U9_VER >= 107
            m_e8 = 3;
            if (!(m_d8 & 1)) {
                if ((char)PlayCastAnimation()) {
                    Effect_SpawnSpellObjectToObject_5F59D0(m_dc, 2, m_f0, m_f4, m_fc, -1, -1, -1);
                } else {
                    Obj_SF *o = Effect_SpawnSpellObjectToObject_5F59D0(m_dc, 3, m_f0, m_f4, m_fc, -1, -1, -1);
                    if (!o) {
                        Finish();
                        return;
                    }
                    m_f8.Release(m_f8.v);
                    m_f8.v = o->f6c;
                    m_f8.AddReference(m_f8.v);
                    m_e8 = 2;
                    m_e4 = 1;
                }
            }
#else    // 1.05 does not look whether the casting animation could be played
            if (!(m_d8 & 1)) {
                PlayCastAnimation();
                Effect_SpawnSpellObjectToObject_5F59D0(m_dc, m_e8, m_f0, m_f4, m_fc, -1, -1, -1);
            }
            m_e8 = 3;
#endif
            break;
        case 3:
            if (m_d8 & 1) {
                Obj_SF *o = Effect_SpawnSpellObjectToObject_5F59D0(m_dc, m_e8, m_f0, m_f4, -1, -1, -1, -1);
                if (!o) {
                    Finish();
                    return;
                }
                m_f8.Release(m_f8.v);
                m_f8.v = o->f6c;
                m_f8.AddReference(m_f8.v);
                m_e4 = 1;
            }
            break;
        }
        break;
    case 1:
        switch (m_e8) {
        case 2:
            if (!(m_d8 & 1)) {
                ReleaseCastAnimation();
                NotifyCaster_5F2710();
            }
            m_e8 = 3;
            break;
        case 3:
            if (m_f8.live()) {
                ((Vs_64F840 *)&m_110)->AssignFromPoint(obj_64F840(m_f8)->GetPosition(&t));
            } else {
                Damage_Area(0x46, *(Vb_64F840 *)&m_110, RollDamage(), 0x40, m_f0, 3, 0);
                Damage_Area(0xc8, *(Vb_64F840 *)&m_110, 0, 2, m_f0, 3, 0);
                ElemSlot s;
                Pt_64F840 pt(m_110);
                for (set_64F840(s, it.FirstNearInMap(g_Av_64F840->mcc, &pt, 0x96, 1, -1)); s.live(); set_64F840(s, it.NextNear())) {
                    Obj_64F840 *o = obj_64F840(s);
                    o->ApplyImpulseWithSpin(Vb_64F840(Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35(0x190) - 0xc8, Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35(0x190) - 0xc8, 0x12c));
                }
                Finish();
            }
            break;
        }
        break;
    }
}

/* SpellFireball: fun_0064f4e0 (Z27s_sonnet) */
// 64F4E0 SpellFireball::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellFireball::vf008(int *s)
{
    int ver;
    int *t = s;
    Spell::vf008(t);
    ver = 1;
    g_saver->Write(&ver, 4, 1, (int)t);
    g_saver->Write(&m_110, 12, 1, (int)t);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)t);
    g_saver->Write(&s, 4, 1, (int)t);
    g_saver->Write(&s, 4, 1, (int)t);
    g_saver->Write(&s, 4, 1, (int)t);
    return 1;
}

/* SpellFireball: fun_0064f590 (Z27s_sonnet) */
// 64F590 SpellFireball::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellFireball::Load(int *s)
{
    int ver;
    int *t = s;
    Spell::Load(t);
    g_saver->Read(&ver, 4, 1, (int)t);
    if (ver != 1)
        return 0;
    g_saver->Read(&m_110, 12, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    return 1;
}

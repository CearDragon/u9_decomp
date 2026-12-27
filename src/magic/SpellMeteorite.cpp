#include "u9port.h"
#include "magic/SpellMeteorite_64E070.h"
#include "magic/SpellMeteorite_64E390.h"

/* Area_64E070: fun_0064e070, fun_0064e080, fun_0064e0b0, fun_0064e0c0, fun_0064e100, fun_0064e110, fun_0064eaf0, fun_0064f640, fun_0064f740, fun_0064ff80, fun_0064ff90, fun_0064ffa0, fun_0064ffb0 (A12a_sonnet) */
// 64E070 SpellEtherealSight::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_64E070(int,int) {}
// 64E080 SpellEtherealSight::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_64E080(int) {}
// 64E0B0 SpellDay::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_64E0B0(int,int) {}
// 64E0C0 SpellDay::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_64E0C0(int) {}
// 64E100 SpellFreeze::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64E100(int) {}
// 64E110 SpellFreeze::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64E110(int) {}
// 64FF80 SpellMeteorite::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_64FF80(int,int) {}
// 64FF90 SpellMeteorite::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_64FF90(int) {}
// 64FFA0 SpellMeteorite::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64FFA0(int) {}
// 64FFB0 SpellMeteorite::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64FFB0(int) {}
// 64EAF0 SpellWizardEye::Init: Sets type, name, limit and story flag 0x2FE and remembers interface panel and cursor; copied into the constructor, not called itself.
void __fastcall SWE_64EAF0::Init_64EAF0()
{
    m_18 = 0x78;
    SetName(str_SWE_64EAF0);
    NotifyCaster();
#if U9_VER >= 105
    m_110 = 0x7530;
    g_Obj6_64EAF0->Set_6159F0(0x2fe, 1);
#else
    m_110 = 10000;
#endif
    m_148 = g_ObjMgr_64EAF0->GetRoot();
    m_14c = m_148->md8;
    m_15c = g_Av_64EAF0->mc8->SetDisabled(1);
}
// 64F640 SpellFireball::OnCastAnimEvent: Slot 054: lets the fireball fly (effect 3).
void Cls_64F640::OnCastAnimEvent(int, int)
{
#if U9_VER >= 107
    if (m_e4 == 0 && m_e8 == 3)
#endif
    {
        Obj_64E070 *o = Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_f4, m_fc, -1, -1, -1);
        if (o == 0) {
            vf02C();
            return;
        }
        m_f8.Release(m_f8.v);
        int id = o->m6c;
        m_f8.v = id;
        m_f8.AddReference(id);
        m_e8 = 2;
        m_e4 = 1;
    }
}
// 64F740 SpellFireball::OnCastAnimEnd: Slot 058: lets the fireball fly if the animation ended without its event.
void Cls_64F740::OnCastAnimEnd(int)
{
    if (m_e4 == 0 && m_e8 == 3) {
        Obj_64E070 *o = Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_f4, m_fc, -1, -1, -1);
        if (o == 0) {
            vf02C();
            return;
        }
        m_f8.Release(m_f8.v);
        int id = o->m6c;
        m_f8.v = id;
        m_f8.AddReference(id);
        m_e8 = 2;
        m_e4 = 1;
    }
}
void __fastcall Damage_Area(int, Vec3_64E070, int, int, ElemSlot_64E070, int, int);
struct SpX_64E4F0 { int RollDamage(); };
#define SX_64E4F0 ((SpX_64E4F0 *)this)
// 64E4F0 SpellMeteorite::Run: Slot 004: looks for a free way through the sky (8 tries within 22.5 degrees), lets the meteor fall and does damage within 128 units.
void Meteorite_64E4F0::Run()
{
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 5:
            if (m_f8.live()) {
                m_f8.AssertValid();
                m_110.AssignFromPoint(g_Recs_64E070[m_f8.v].id->GetPosition_4BE730());
            } else {
                m_110 = m_110.Plus(m_11c);
                m_e4 = 1;
            }
            break;
        case 3:
            if (!m_f8.live()) {
                Vec3_64E070 a, w, d, g, c, e, b;
                a = Vec3_64E070(0.0f, 0.0f, 1.0f);
                b = Vec3_64E070(0.0f, 0.0f, 0.0f);
                for (int i = 0; i < 8; i++) {
                    b = Vector_RandomInCone(Vec3_64E070(0, 0, 1), 0.39269909f, 0.0f);
                    m_f4.AssertValid();
                    c.AssignFromPoint(g_Recs_64E070[m_f4.v].id->GetPosition_4BE730());
                    d = c.Plus(U9_LV(b.Times(1500.0f)));
                    c.m38a0(&b.Times(48.0f));
                    w = Collision_CastSphere(&c, &d, 48.0f, 2);
                    if (w.m39e0(d))
                        break;
                }
                if (b.m39e0(Vec3_64E070(0.0f, 0.0f, 0.0f))) g = a; else g = b;
                m_f4.AssertValid();
                e.AssignFromPoint(g_Recs_64E070[m_f4.v].id->GetPosition_4BE730());
                e.m38a0(&g.Times(1500.0f));
                m_110 = e;
                g_Root_64E4F0->IsChunkLoadedAt(e);
                Obj_64E070 *o = Effect_BuildSpell(m_dc, 3, m_f0, Vec3_64E070(0.0f, 0.0f, 0.0f), m_f4, e, -1, -1, -1, -1);
                if (o == 0) {
                    vf02C();
                    return;
                }
                m_f8.Release(m_f8.v);
                int id = o->m6c;
                m_f8.v = id;
                m_f8.AddReference(id);
                m_11c = o->m18;
                NotifyCaster();
                m_e8 = 5;
            }
            break;
        case 2: {
            PlayCastAnimation_5F3250();
            Obj_64E070 *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
            if (o == 0) {
                vf02C();
                return;
            }
            m_f8.Release(m_f8.v);
            int id = o->m6c;
            m_f8.v = id;
            m_f8.AddReference(id);
            m_e8 = 3;
        }
        }
        break;
    case 1: {
        Effect_SpawnSpellObjectToPoint(m_dc, 5, m_f0, m_110, -1, -1, -1, -1);
        Damage_Area(0x80, m_110, SX_64E4F0->RollDamage(), 0x42, m_f0, 3, 0);
        vf02C();
        break;
    }
    }
}

/* twin of 0064F4E0 (auto_twin.py) */
// 64E390 SpellMeteorite::Save: Slot 008: writes the state of the process to the save game; returns 1.
int K64E390::vf008(int *s)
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

#include "magic/SpellEtherealSight_64CC80.h"

// 64CC80 SpellEtherealSight::SpellEtherealSight: Constructor: starts spell 18 for caster and target; 45000 ms from an item.
SpellEtherealSight::SpellEtherealSight(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x12, a, b, x, y, z)
{
    m_18 = 0x7c;
    SetName(str_SES);
    m_110 = 0;
    m_118 = -1;
    m_114 = 45000;
}
// link stubs for the own vtable slots (not part of the target)

// 64CD70 SpellEtherealSight::SpellEtherealSight: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellEtherealSight::SpellEtherealSight()
{
    m_18 = 0x7c;
    SetName(str_SES);
    m_110 = 0;
    m_118 = -1;
    m_114 = 45000;
}
// link stubs for the own vtable slots (not part of the target)

// 64CEC0 SpellEtherealSight::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellEtherealSight::Load(int *s)
{
    int ver;
    int *t = s;
    SpellX::Load(t);
    g_saver->Read(&ver, 4, 1, (int)t);
    if (ver != 1)
        return 0;
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    m_110 = 0;
    return 1;
}

// 64D2A0 SpellEtherealSight::SaveForMapChange: Slot 05C: deletes the effect object, then saves the base state.
void SpellEtherealSight::vf05C(int a) { m_f8.Destroy(); SpellX::vf05C(a); }
// 64CF70 SpellEtherealSight::Terminate: Slot 014: lets the shown objects fade away again, unless another equal spell goes on.
void SpellEtherealSight::vf014()
{
    if (g_MgrX_SES->IsPrimarySpell(this)) {
        if (m_110) {
            Effect_StopByKey(m_118, 1);
            SpellX::vf014();
            return;
        }
        Effect_StopByKey(m_118, 0);
    }
    SpellX::vf014();
}

// 64D2C0 SpellEtherealSight::RestoreAfterMapChange: Slot 060: takes the base state back and makes the effect on the caster again.
void SpellEtherealSight::vf060(int a)
{
    SpellX::vf060(a);
    m_118 = -1;
    Obj_SES *o = Effect_SpawnSpellOnObject(m_dc, 3, m_f0, -1, -1, -1, -1);
    if (!o) {
        Finish();
        return;
    }
    ElemSlot *p = &m_f8;
    p->Release(p->v);
    p->v = o->m6c;
    p->AddReference(p->v);
    m_e4 = 1;
}

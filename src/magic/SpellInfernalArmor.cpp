#include "magic/SpellInfernalArmor_6403C0.h"
#include "magic/SpellInfernalArmor_641FB0.h"
#ifdef U9_MODERN
struct Obj_5F0060; struct Owner_5EFFB0 { Obj_5F0060 *GetNextDuplicate(Obj_5F0060 *); Obj_5F0060 *GetPreviousDuplicate(Obj_5F0060 *); };
#endif

// 6403C0 SpellManaBreath::OnCastAnimEnd: Slot 058: empty, this spell does not use it.
void __stdcall OnCastAnimEnd_6403C0(int) {}

// 641B70 FadeArmorProcess::Run: Fades the armor in or out, bone by bone, together with its light.
void FadeArmorProcess_755BD8_6403C0::Run()
{
    int count = 0;
    m_e8 = (float)g_tick_6403C0 + m_e8;
    float t = m_e8 / m_ec;
    ElemSlot_6403C0 *sl = &m_d8;
    if (sl->v == 0 || g_Recs_6403C0[sl->v].id == 0)
        vf02C();
    if (t < 1.0f) {
        unsigned char a, b, c;
        if (m_dc == 0) {
            a = (unsigned char)(int)(t * 255.0f);
            b = (unsigned char)(int)(t * 200.0f);
            c = (unsigned char)(int)(t * 150.0f);
        }
        if (m_dc == 1) {
            float u = 1.0f - t;
            a = (unsigned char)(int)(u * 255.0f);
            b = (unsigned char)(int)(u * 200.0f);
            c = (unsigned char)(int)(u * 150.0f);
        }
        ((Col_6403C0 *)m_f8)->SetColor(a, b, c);
        g_cat_6403C0.MarkLitModelsDirty(m_f8, 0, 0);
    }
    int pe = (int)g_bones_6403C0;
    do {
        Bone_6403C0 *e = (Bone_6403C0 *)pe;
        float lim = e->lim;
        if (m_e8 < lim)
            continue;
        int id = g_reg_6403C0->FindId(e->name);
        Node_6403C0 *n = m_100;
        while (n->id9c != id) {
            n = n->next;
            if (!n)
                break;
        }
        if (!n)
            continue;
        unsigned int tgt = n->val_bc;
        unsigned int cur = m_e0;
        if (tgt == cur)
            continue;
        float t2;
        if (tgt < cur)
            t2 = (m_e8 - lim * m_ec) / m_f0;
        if (tgt > cur)
            t2 = 1.0f - (m_e8 - lim * m_ec) / m_f0;
        if (t2 < 0.0f)
            t2 = 0.0f;
        if (t2 > 1.0f)
            t2 = 1.0f;
        n->SetAlpha((unsigned char)(int)((float)m_f4 * t2), -1);
        count++;
    } while ((pe += 0x20) < (int)&g_bones_end_6403C0);
    if (count == 0) {
        if (m_e0 == 0) {
            m_d8.AssertValid();
            Hobj_6403C0 *o = g_Recs_6403C0[m_d8.v].id->GetAppearance()->RemoveAttachment(m_e4);
            if (o)
                o->d0(1);
            g_cat_6403C0.RemoveLight(m_f8, 0);
            m_f8 = 0;
        }
        vf02C();
        return;
    } else {
        m_d8.AssertValid();
        Rec_6403C0 *r1 = g_Recs_6403C0[m_d8.v].id;
        m_d8.AssertValid();
        Rec_6403C0 *r2 = g_Recs_6403C0[m_d8.v].id;
        r2->GetAppearance()->SetAlpha(r1->GetAppearance()->GetAlpha());
    }
}

// 641E70 SpellInfernalArmor::SpellInfernalArmor: Constructor: creates the Infernal Armor spell.
SpellInfernalArmor_6403C0::SpellInfernalArmor_6403C0(ElemSlot_6403C0 a, ElemSlot_6403C0 b, int c, int d, int e)
    : Spell_6403C0(0xb, a, b, c, d, e)
{
#ifdef U9_MODERN
    if (FIXED(FIX_TWO_ARMORS)) { m_110 = 0; m_114 = 0; m_118 = 0; }      // UR-178: a second armor never sets them
#endif
    m_120 = -1;
    if (m_d8 & 1)
        SetName(str_ItemIA_6403C0);
    else
        SetName(str_SpellIA_6403C0);
    m_18 = 0x75;
    m_124 = 0xafc8;
    m_128 = 0.2f;
    m_11c = 1;
    m_ec = 0;
    m_12c = 0;
    if (!g_mgr_6403C0->IsPrimarySpell(this)) {
        m_e4 = 1;
        m_e8 = 3;
    }
}

// 642080 SpellInfernalArmor::SetDefaults: Sets type, name, the 45000 ms for items and the damage rate; copied into the constructors, not called itself.
void SpellInfernalArmor_6403C0::SetDefaults()
{
    if (m_d8 & 1)
        SetName(str_ItemIA_6403C0);
    else
        SetName(str_SpellIA_6403C0);
    m_18 = 0x75;
    m_124 = 0xafc8;
    m_128 = 0.2f;
    m_11c = 1;
    m_ec = 0;
    m_12c = 0;
    if (!g_mgr_6403C0->IsPrimarySpell(this)) {
        m_e4 = 1;
        m_e8 = 3;
    }
}

// 6423E0 SpellInfernalArmor::Terminate: Slot 014: starts the fading out of the armor and ends the spell.
void SpellInfernalArmor_6403C0::Terminate()
{
    if (m_f0.v != 0 && g_Recs_6403C0[m_f0.v].id != 0) {
#ifdef U9_MODERN
        if (FIXED(FIX_TWO_ARMORS)) {      // UR-178: hand model and light to the armor that goes on; without them there is nothing to fade
            Owner_5EFFB0 *l = (Owner_5EFFB0 *)g_mgr_6403C0;
            SpellInfernalArmor_6403C0 *o = (SpellInfernalArmor_6403C0 *)l->GetNextDuplicate((Obj_5F0060 *)this);
            if (!o) o = (SpellInfernalArmor_6403C0 *)l->GetPreviousDuplicate((Obj_5F0060 *)this);
            if (o && !o->m_118) { o->m_110 = m_110; o->m_114 = m_114; o->m_118 = m_118; }
            if (!m_118) { Spell_6403C0::Terminate(); return; }
        }
#endif
        if (g_mgr_6403C0->IsPrimarySpell(this)) {
            if (m_11c) {
                new FadeArmorProcess_755BD8_6403C0(m_f0, 1, GetId_5DDC90_3((int)this));
            } else {
                m_f0.AssertValid();
                Hobj_6403C0 *o = g_Recs_6403C0[m_f0.v].id->GetAppearance()->RemoveAttachment(m_110);
                if (o)
                    o->d0(1);
                g_cat_6403C0.RemoveLight(m_114, 0);
                m_114 = 0;
            }
            m_f0.AssertValid();
            Ent_6403C0 *en = g_Recs_6403C0[m_f0.v].id->GetActorControl();
            Tgt_6403C0 *tg = en->m_e8;
            tg->sE0(0);
        }
        Spell_6403C0::Terminate();
    }
}

// 642530 SpellInfernalArmor::Run: Fades the armor in, takes mana and burns creatures and items near the wearer.
void SpellInfernalArmor_6403C0::Run()
{
    Vec3_6403C0 l1, l2;
    if (m_f0.v == 0 || g_Recs_6403C0[m_f0.v].id == 0) {
        m_11c = 0;
        vf02C();
    }
    switch (m_e4) {
    case 1: {
        m_ec += g_tick_6403C0;
        m_12c = (float)g_tick_6403C0 + m_12c;
        switch (m_e8) {
        case 2:
            InfernalArmor_AttachModel(m_f0, &m_118, &m_110, 0);
            InfernalArmor_AttachLight(m_f0, &m_114, 0);
            m_f0.AssertValid();
            g_Recs_6403C0[m_f0.v].id->GetActorControl()->m_e8->sE0(1);
            if (m_120 == -1)
                m_120 = GetId_5DDC90_3((int)new FadeArmorProcess_755BD8_6403C0(m_f0, 0, GetId_5DDC90_3((int)this)));
            NotifyCaster();
            m_e8 = 3;
            break;
        case 3:
            if (m_d8 & 1) {
                if (m_ec > m_124) {
                    vf02C();
                    return;
                }
            } else if (!DrainMana()) {
                vf02C();
                return;
            }
            { float sec = m_12c * 0.001f;
            if (sec * m_128 > 1.0f) {
                Damage_Area(*m_f0.Get()->GetPosition(&l1), 0x80, (int)(m_128 * m_12c * 0.001f), 0x40, m_f0, 2, 0);
                Damage_Area(*m_f0.Get()->GetPosition(&l2), 0x20, (int)(m_128 * m_12c * 0.001f), 0x40, m_f0, 1, 0);
                m_12c = 0;
            } }
            break;
        }
        break;
    }
    case 0:
        switch (m_e8) {
        case 3: {
            Hit2_6403C0 *h = Effect_SpawnSpellOnObject(m_dc, m_e8, m_f0, -1, -1, -1, -1);
            if (h == 0) {
                vf02C();
                return;
            }
            m_f8 = h->m_6c;
            m_e4 = 1;
            m_e8 = 2;
            break;
        }
        case 2:
            if (!(m_d8 & 1)) {
                PlayCastAnimation_5F3250();
                StartCameraOrbit(ElemSlot_6403C0(m_f0.v));
                Effect_SpawnSpellOnObject(m_dc, m_e8, m_f0, -1, -1, -1, -1);
            }
            m_e8 = 3;
            break;
        }
        break;
    }
}

// 642E30 SpellCrystalBarrier::SaveForMapChange: Slot 05C: empty, this spell does not use it.
void __stdcall SaveForMapChange_642E30(int) {}

// 642E40 SpellCrystalBarrier::RestoreAfterMapChange: Slot 060: empty, this spell does not use it.
void __stdcall RestoreAfterMapChange_642E40(int) {}

// 642E80 SpellLightningBolt::SaveForMapChange: Slot 05C: empty, this spell does not use it.
void __stdcall SaveForMapChange_642E80(int) {}

// 642E90 SpellLightningBolt::RestoreAfterMapChange: Slot 060: empty, this spell does not use it.
void __stdcall RestoreAfterMapChange_642E90(int) {}

// 642F50 SpellInfernalArmor::OnCastAnimEvent: Slot 054: empty, this spell does not use it.
void __stdcall OnCastAnimEvent_642F50(int,int) {}

// 642F60 SpellInfernalArmor::OnCastAnimEnd: Slot 058: empty, this spell does not use it.
void __stdcall OnCastAnimEnd_642F60(int) {}

// 642FC0 SpellCure::SaveForMapChange: Slot 05C: empty, this spell does not use it.
void __stdcall SaveForMapChange_642FC0(int) {}

// 642FD0 SpellCure::RestoreAfterMapChange: Slot 060: empty, this spell does not use it.
void __stdcall RestoreAfterMapChange_642FD0(int) {}

FadeArmorProcess_755BD8_6403C0::~FadeArmorProcess_755BD8_6403C0() {}

// 641FB0 SpellInfernalArmor::SpellInfernalArmor: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellInfernalArmor::SpellInfernalArmor()
{
#ifdef U9_MODERN
    if (FIXED(FIX_TWO_ARMORS)) { m_110 = 0; m_114 = 0; m_118 = 0; }      // UR-178: a second armor never sets them
#endif
    m_120 = -1;
    if (m_d8 & 1)
        SetName(str_ItemIA);
    else
        SetName(str_SpellIA);
    *(int *)((char *)this + 0x18) = 0x75;
    m_124 = 0xafc8;
    m_128 = 0.2f;
    m_11c = 1;
    m_ec = 0;
    m_12c = 0;
    if (!g_Mgr_SpellInfernalArmor->IsPrimarySpell(this)) {
        m_e4 = 1;
        m_e8 = 3;
    }
}
// 642100 SpellInfernalArmor::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellInfernalArmor::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    g_saver->Write(&m_12c, 4, 1, (int)p);
    g_saver->Write(&m_120, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}
// 6421D0 SpellInfernalArmor::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong. The fade process id must be below 5000.
int SpellInfernalArmor::Load(int *s)
{
    int *p = s;
    int v;
    Spell::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    g_saver->Read(&m_12c, 4, 1, (int)p);
    g_saver->Read(&m_120, 4, 1, (int)p);
    if (m_120 < 0 || m_120 >= 5000)
        m_120 = -1;
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}
// 642930 SpellInfernalArmor::RestoreAfterMapChange: Slot 060: gives the armor back on the new map.
void SpellInfernalArmor::vf060(int a)
{
    Spell::vf060(a);
    if (m_d8 & 1)
        SetName(str_ItemIA);
    else
        SetName(str_SpellIA);
    *(int *)((char *)this + 0x18) = 0x75;
    m_124 = 0xafc8;
    m_128 = 0.2f;
    m_11c = 1;
    m_ec = 0;
    m_12c = 0;
    if (!g_Mgr_SpellInfernalArmor->IsPrimarySpell(this)) {
        m_e4 = 1;
        m_e8 = 3;
    }
    InfernalArmor_AttachModel(m_f0, &m_118, &m_110, 1);
    InfernalArmor_AttachLight(m_f0, &m_114, 1);
    m_f0.touch();
    g_Recs[m_f0.v].id->GetActorControl()->m_e8->sE0(1);
    m_e4 = 1;
    m_e8 = 3;
}
// 6422B0 SpellInfernalArmor::PostLoad: Slot 010: attaches the armor model and light again after loading.
void SpellInfernalArmor::PostLoad()
{
    char ok = 0;
    m_114 = g_cat_SpellInfernalArmor.FindLightOfObject(m_f0, 0xff, 0xc8, 0x96);
    if (m_120 != -1) {
        C_5DDCC0 *o = (C_5DDCC0 *)ProcessTable_Get(m_120);
        if (o && o->get_field18() == 0x99) {
            int eq = (m_f0.v == o->GetWearer().v);
            if (eq)
                ok = 1;
        } else
            m_120 = -1;
    }
    if (!ok) {
        InfernalArmor_AttachModel(m_f0, &m_118, &m_110, 1);
        InfernalArmor_AttachLight(m_f0, &m_114, 1);
        m_f0.touch();
        g_Recs[m_f0.v].id->GetActorControl()->m_e8->sE0(1);
    }
}

// 6423D0 SpellInfernalArmor::~SpellInfernalArmor: Destructor: destroys the members, such as the object references, and then the base class.
SpellInfernalArmor::~SpellInfernalArmor() {}

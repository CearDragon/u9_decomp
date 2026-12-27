#include "magic/SpellWizardEye_64E9B0.h"
#include "magic/SpellWizardEye_64FFF0.h"

/* Pk_S9a: fun_0064e9b0, fun_0064ec10, fun_0064ee30, fun_0064ee40 (S9a_sonnet) */
/* SpellWizardEye: fun_0064e9b0, fun_0064ee30, fun_0064ee40 (Z26b_sonnet) */
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
typedef int zp74;
typedef int zp75;
typedef int zp76;
typedef int zp77;
typedef int zp78;
typedef int zp79;
typedef int zp80;
typedef int zp81;
typedef int zp82;
typedef int zp83;
typedef int zp84;
typedef int zp85;
typedef int zp86;
typedef int zp87;
typedef int zp88;
typedef int zp89;
typedef int zp90;
typedef int zp91;
typedef int zp92;
typedef int zp93;
typedef int zp94;
typedef int zp95;
typedef int zp96;
typedef int zp97;
typedef int zp98;
typedef int zp99;
typedef int zp100;
typedef int zp101;
typedef int zp102;
typedef int zp103;
typedef int zp104;
typedef int zp105;
typedef int zp106;
typedef int zp107;
typedef int zp108;
typedef int zp109;
typedef int zp110;
typedef int zp111;
typedef int zp112;
typedef int zp113;
typedef int zp114;
typedef int zp115;
typedef int zp116;
typedef int zp117;
typedef int zp118;
typedef int zp119;
typedef int zp120;
typedef int zp121;
typedef int zp122;
typedef int zp123;
typedef int zp124;
typedef int zp125;
typedef int zp126;
typedef int zp127;
typedef int zp128;
typedef int zp129;
typedef int zp130;
typedef int zp131;
typedef int zp132;
typedef int zp133;
typedef int zp134;
typedef int zp135;
typedef int zp136;
typedef int zp137;
typedef int zp138;
typedef int zp139;
typedef int zp140;
typedef int zp141;
typedef int zp142;
typedef int zp143;
typedef int zp144;
typedef int zp145;
typedef int zp146;
typedef int zp147;
typedef int zp148;
typedef int zp149;
typedef int zp150;
typedef int zp151;
typedef int zp152;
typedef int zp153;
typedef int zp154;
typedef int zp155;
typedef int zp156;
typedef int zp157;
typedef int zp158;
typedef int zp159;
typedef int zp160;
typedef int zp161;
typedef int zp162;
typedef int zp163;
typedef int zp164;
typedef int zp165;
typedef int zp166;
typedef int zp167;
typedef int zp168;
typedef int zp169;
typedef int zp170;
typedef int zp171;
typedef int zp172;
typedef int zp173;
typedef int zp174;
typedef int zp175;
typedef int zp176;
typedef int zp177;
typedef int zp178;
typedef int zp179;
typedef int zp180;
typedef int zp181;
typedef int zp182;
typedef int zp183;
typedef int zp184;
typedef int zp185;
typedef int zp186;
typedef int zp187;
typedef int zp188;
typedef int zp189;
SpellWizardEye::SpellWizardEye(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0xe, a, b, x, y, z), m_114()
{
    *(int *)((char *)this + 0x18) = 0x78;
    SetName(str_SWE);
    NotifyCaster_5F2710();
#if U9_VER >= 105
    m_110 = 0x7530;
    g_Obj6_SWE->Set_6159F0(0x2fe, 1);
#else
    m_110 = 10000;
#endif
    m_148 = g_ObjMgr_SWE->GetRoot();
    m_14c = m_148->md8;
    m_15c = g_Av_SWE->mc8->SetDisabled(1);
}
// 64EE30 SpellWizardEye::Save: Slot 008: writes nothing; returns 1.
int SpellWizardEye::vf008(int *) { return 1; }
// 64EE40 SpellWizardEye::Load: Slot 00C: reads nothing; returns 1.
int SpellWizardEye::Load(int *) { return 1; }
// 64EC10 SpellWizardEye::~SpellWizardEye: Destructor: gives control, camera, interface panel and cursor back to the Avatar and puts the eye NPC back to its store place.
SpellWizardEye::~SpellWizardEye()
{
#if U9_VER >= 105
    g_Obj6_SWE->Set_6159F0(0x2fe, 0);
#endif
    g_Av_SWE->AttachAvatar();
    {
        V3_SWE t1((float *)m_124);
        g_Tbl_SWE->MoveNpcToMap(0xea, m_134, &t1);
    }
    Npc_SWE *n = g_Npc_SWE;
    ElemSlot s;
    int id = n->Find();
    s.Release(s.v);
    s.v = (int)s.acquire(id);
    if (s.live()) {
        s.touch();
        g_Glob_SWE->SetControlledObject(s, ((Obj_SWE9 *)g_Recs[s.v].id)->GetActorControl());
        if (g_Av_SWE && g_Av_SWE->mbc) {
            g_Av_SWE->mbc->SetMode(2);
            g_flag_SWE = 1;
            g_Av_SWE->mc8->SetDisabled(0);
            *g_Av_SWE->md4 = 1;
        }
    }
    {
        V3_SWE t2((float *)m_118);
        g_Tbl_SWE->MoveNpcToMap(0xea, m_130, &t2);
    }
    ((Pn_SWE *)m_14c)->SetState(m_150);
    ((Pn_SWE *)m_14c)->ShowEquipment(m_154);
    Effect_StopByKey(m_158, 0);
    g_Av_SWE->mc8->SetDisabled(m_15c);
}
inline Obj_SWE *objof(ElemSlot &s) { s.touch(); return (Obj_SWE *)g_Recs[s.v].id; }
struct PtC_64EF50 : public Pt_SWE { PtC_64EF50(int a, int b, short c) { x = a; y = b; z = c; } };
inline PtC_64EF50 add_64EF50(const Pt_SWE &a, const Pt_SWE &b) { return PtC_64EF50(a.x + b.x, a.y + b.y, a.z + b.z); }
// 64EF50 SpellWizardEye::Run: Slot 004: moves NPC 0xEA to the caster as a flying eye that the player steers, until mana, or 30000 ms for an item, is used up.
void SpellWizardEye::Run()
{
    switch (m_e4) {
    case 1:
        m_ec += g_tick_SWE;
        if (m_d8 & 1) {
            if ((unsigned)m_ec < (unsigned)m_110)
                return;
            Finish();
            return;
        }
        if (!DrainMana())
            Finish();
        return;
    case 0: {
        NotifyCaster_5F2710();
        char *np = (char *)g_Nt_SWE + 0x120d8;
        ((Vc_SWE *)m_118)->AssignFromPoint(np + 0x5c);
        m_130 = *(int *)(np + 0x58);
        Rg2_SWE t80; Vc_SWE t74, t68, t5c, t50, t44, tC;
        Pt_SWE td, ta;
        Vc_SWE *r = objof(m_f0)->GetRotation((Vc_SWE *)&t80);
        *(int *)&m_138 = *(int *)r;
        ((Vc_SWE *)((char *)&m_138 + 4))->Assign((char *)r + 4);
        m_134 = g_Av2_SWE->mcc->m20;
        m_150 = ((Eff_SWE *)(void *)m_14c)->SetState(2);
        m_154 = ((Eff_SWE *)(void *)m_14c)->ShowEquipment(0);
        PlayCastAnimation_5F3250();
        int v = Poof_NewEffectKey_50B980_4();
        m_158 = v;
        Obj_SWE *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, v, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        m_f8.Release(m_f8.v);
        m_f8.v = o->m6c;
        m_f8.AddReference(m_f8.v);
        t44.Assign(t5c.f5b35b0(1.0f, 1.0f, 1.0f)->Times(&t50, 0.125f));
        float fl = objof(m_f0)->GetAppearance()->mc8 - g_f7567a0_SWE;
        tC.Assign(t68.f5b35b0(0.0f, 0.0f, fl));
        ta.f4dcd80(&tC);
        Pt_SWE *pos = objof(m_f0)->GetPosition((Pt_SWE *)&t74);
        ((Vc_SWE *)m_124)->AssignFromPoint(add_64EF50(ta, *pos));
        objof(m_f0)->MaskFlags(-3);
        td.f4dcd80((Vc_SWE *)m_124);
        g_Sys_SWE->MoveNpcToMap(0xea, m_134, &td);
        int id = ((Nt_SWE *)np)->GetObject_4F1D90();
        m_114.Release(m_114.v);
        m_114.v = (int)m_114.acquire(id);
        objof(m_114)->SetScale(&t44, 1);
        objof(m_114)->AddFlags(0x1000);
        m_114.SetProperty(0x20, 0xff);
        if (m_114.v != 0 && g_Recs[m_114.v].id != 0) {
            g_Mgr_SWE->SetControlledObject(m_114, objof(m_114)->GetActorControl());
            if (g_Av2_SWE && g_Av2_SWE->mbc) {
                g_Av2_SWE->mbc->SetMode(1);
                g_787310_SWE = 0;
                g_Av2_SWE->mc8->SetDisabled(1);
                *g_Av2_SWE->md4 = 0;
            }
        }
        m_e4 = 1;
        return;
    }
    }
}

// 64FFF0 SpellWizardEye::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_64FFF0(int,int) {}
// 650000 SpellWizardEye::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_650000(int) {}
// 650010 SpellWizardEye::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_650010(int) {}
// 650020 SpellWizardEye::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_650020(int) {}
// 650050 SpellFireball::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_650050(int) {}
// 650060 SpellFireball::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_650060(int) {}
// 6500A0 SpellFog::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_6500A0(int,int) {}
// 6500B0 SpellFog::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_6500B0(int) {}
// 6500C0 SpellFog::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_6500C0(int) {}
// 6500D0 SpellFog::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_6500D0(int) {}
// 651170 SpellTelekinesis::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_651170(int,int) {}

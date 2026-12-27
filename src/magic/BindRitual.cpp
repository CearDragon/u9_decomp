#include "magic/BindRitual_65DE90.h"
#include "magic/BindRitual_65E4E0.h"

/* BindRitual: fun_0065de90 (Z28f_sonnet) */
// 65DE90 BindRitual::BindRitual: Constructor: starts the ritual at a circle, unless one runs there already.
BindRitual::BindRitual(ElemSlot s) {
    m18 = 0;
    SetName(str_BR1);
    m_d8 = s;
    Fx_BR *r = Process_FindFirstByObject(g_Recs_BR[m_d8.v].id, -1);
    if (r != 0 && f711c10_BR(GetName_5DDC60(r), str_BR2) == 0) Finish();
#if U9_VER >= 118
    else { CheckIngredients(); m1b8 = 0; }
#else
    else CheckIngredients();
#endif
}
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
void BindRitual::CheckIngredients()
{
    V3_BR pos;
    {
        V3_BR tmp;
        pos.Vector3(*m_d8.obj()->GetPosition(&tmp));
    }
    s3C(m_d8.obj());
    m_f0 = 0;
    m114 = 0;
    m118 = 0;
    m130 = 0;
    for (int z = 0; z < 32; z++)
        a138[z] = 0;
    ElemSlot s;
    Iter_BR it;
    int id;
    {
        P3_BR p((float *)&pos);
        id = it.FirstNear(&p, 0x46, 3, -1);
    }
    for (s.set(id); s.live(); s.set(it.NextNear())) {
        s.touch();
#if U9_VER >= 107
        if (s.obj()->w0a == 0xb60 && (s.obj()->f14 & 0x4000) && m_f0 < 5)
#else    // 1.05 takes every lit object of kind 0x240 and does not stop at five
        if (g_Recs16_BR[s.obj()->w0a].w4 == 0x240 && (s.obj()->f14 & 0x4000))
#endif
        {
            ElemSlot *q = (ElemSlot *)&a5[m_f0++];
            *q = s;
        }
        if (g_Recs16_BR[s.obj()->w0a].w4 == 0x897) {
            switch (s.obj()->w0a - 0x890) {
            case 7:
                m118 |= 1;
                *(ElemSlot *)&b8[0] = s;
                break;
            case 3:
                m118 |= 2;
                *(ElemSlot *)&b8[1] = s;
                break;
            case 2:
                m118 |= 4;
                *(ElemSlot *)&b8[2] = s;
                break;
            case 1:
                m118 |= 8;
                *(ElemSlot *)&b8[3] = s;
                break;
            case 6:
                m118 |= 0x10;
                *(ElemSlot *)&b8[4] = s;
                break;
            case 0:
                m118 |= 0x20;
                *(ElemSlot *)&b8[5] = s;
                break;
            case 5:
                m118 |= 0x40;
                *(ElemSlot *)&b8[6] = s;
                break;
            case 4:
                m118 |= 0x80;
                *(ElemSlot *)&b8[7] = s;
                break;
            }
        }
        if (g_Recs16_BR[s.obj()->w0a].w4 == 0x1592) {
            m124 = g_Mgr_BR->GetSpellOfScrollType(s.obj()->w0a);
            if (m124 == -1)
                Finish();
            m120 = s;
            m128 = g_Mgr_BR->GetSpellCircle(m124);
            m12c = g_Npc_BR->Virtue_CountRestored();
        }
    }
    if (m_f0 == 5 && m124 > 0 && m124 < 0x2f) {
        if (m12c >= m128) {
            unsigned char b = g_Mgr_BR->e[m124 - 1]->b19;
            m11c = b;
            for (int i = 0; i < 8; i++) {
                int mask = 1 << i;
                unsigned char c = m11c;
                if ((c & mask) && !(m118 & mask)) {
                    for (int k = 0; k < 5; k++) {
                        Obj_BR *o = ((ElemSlot *)&a5[k])->obj();
                        g_Recs16_BR[o->w0a].Usecode_SendEvent(6, o, 0, 0, 0x80);
                    }
                    Finish();
                }
            }
        } else {
            Txt2_BR *t = MiscText_Get(0xee, str_BR3);
            Obj_BR *ob = g_Recs_BR[m_d8.v].id;
            Subtitle_ShowReplacing(ob, 0, t->GetText(), 5, 1);
            delete t;
            Finish();
        }
    } else
        Finish();
}

#define HB ((Host_BR *)this)
#if U9_VER < 118
static inline Obj_BR *idOf(ElemSlot &s) { return g_Recs_BR[s.v].id; }
#endif
// 65E4E0 BindRitual::Run: Slot 004: asks for the words of power, plays the effects and writes the spell into the book of the Avatar.
void BindRitual::Run()
{
    switch (m130) {
    case 0: {
        Txt2_BR *t = MiscText_Get(0x10, str_in_BR);
#if U9_VER >= 118
        HB->m1b8 = new char[strlen(t->GetText()) + 1];
        strcpy(HB->m1b8, t->GetText());
        delete t;
        HB->m1bc = new Win_BR(g_Recs_BR[m_d8.v].id, HB->m1b8, a138, 0x80, 0x80, 1);
#else
        // 1.07: the window gets the text of the misc text object, which is never freed
        HB->m1bc = new Win_BR(idOf(m_d8), t->GetText(), a138, 0x80, 0x80, 1);
#endif
        HB->vf024(ProcessTable_Get_5DD870_3(HB->m1bc->ma0));
        m130 = 1;
        return;
    }
    case 1:
#if U9_VER >= 118
        if (HB->m1b8 != 0) {
            delete[] HB->m1b8;
            HB->m1b8 = 0;
        }
#endif
        if (f711c10_BR(g_SpMgr_BR->e[m124 - 1]->m1c, (char *)a138) == 0) {
            SlotE_BR t;
            t.AssignFromNpc(g_NpcT_BR);
            ObjE_BR *o = Effect_SpawnSpellOnObject(0x26, 2, t, -1, -1, -1, -1);
            if (o == 0) {
                Finish();
                return;
            }
            ElemSlot *p = &m134; p->Release(p->v); p->v = o->m6c; p->AddReference(p->v);
            m130 = 2;
        } else {
            Txt2_BR *t = MiscText_Get(0x10f, str_bad_BR);
            Obj_BR *w = g_Recs_BR[m_d8.v].id;
            Subtitle_ShowReplacing_624680(w, str_1334298_BR, t->GetText(), 2, 1);
            delete t;
            Damage_Area(0x46, ((SlotE_BR *)&m_d8)->Get_408BA0()->GetPosition(), 0, 0x80, m_d8, 3, 0);
            Finish();
        }
        return;
    case 2: {
        if (m134.live())
            return;
        SlotE_BR t;
        t.AssignFromNpc(g_NpcT_BR);
        ObjE_BR *o = Effect_SpawnSpellObjectToObject(0x26, 3, t, m_d8, -1, -1, -1, -1);
        if (o == 0) {
            Finish();
            return;
        }
        ElemSlot *p = &m134; p->Release(p->v); p->v = o->m6c; p->AddReference(p->v);
        for (int i = 0; i < 5; i++) {
            Obj_BR *q = HB->mdc[i].obj();
            g_Recs16_BR[q->w0a].Usecode_SendEvent(6, q, 0, 0, 0x80);
        }
        m130 = 3;
        return;
    }
    case 3: {
        if (m134.live())
            return;
        SlotE_BR t;
        t.AssignFromNpc(g_NpcT_BR);
        Effect_SpawnSpellObjectToObject(0x26, 4, t, m_d8, -1, -1, -1, -1);
        g_NpcT_BR->LearnSpell(m124);
        int k = (int)(m124 * 0.25f);
        if (g_NpcT_BR->m25 < k)
            g_NpcT_BR->m25 = k;
        for (int i = 0; i < 8; i++) {
            if ((1 << i) & m11c) {
                SlotE_BR u;
                u.AssignFromNpc(g_NpcT_BR);
                if (HB->mf4[i].live())
                    Effect_SpawnSpellObjectToObject(0x26, 5, u, HB->mf4[i], -1, -1, -1, -1);
            }
        }
        if (m120.live())
            Effect_SpawnSpellObjectToObject(0x26, 5, t, m120, -1, -1, -1, -1);
        g_Mg6_BR->GetRoot()->md8->SignalSpellBound();
        Finish();
        return;
    }
    }
}

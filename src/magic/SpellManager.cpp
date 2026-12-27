#include "magic/SpellManager_5EB4F0.h"
#include "u9.h"

/* Area_5EB4F0: fun_005ebb10, fun_005ebe10, fun_005ec0f0, fun_005ec560, fun_005ec750, fun_005ec8b0, fun_005ecbe0, fun_005ed5f0, fun_005efeb0, fun_005eff00 (A6b_sonnet) */
// 5EC0F0 UsecodeProcess::Init: Empty slot 054 of seven usecode processes; what the slot is for is not visible here.
void __stdcall Init_5EC0F0(void) {}
// 5EC750 SpellInfo::~SpellInfo: Frees the two texts (mantra and display name) of a spell table entry.
void Bufs_5EC750::freeBufs()
{
    delete m_1c;
    delete m_20;
}
// 5EC560 SpellManager::FindSpellById: Takes a process id and returns the running spell with that id, or null if it is gone, ending or not of a spell process class (0x6A-0x9A or 0xA9).
Wnd_5EB4F0 *__fastcall FindSpellById(int h)
{
    Wnd_5EB4F0 *p = ProcessTable_Get_5DD870(h);
    if (p && !(p->flags & 1)) {
        int t = p->get18();
        if ((t > 0x69 && t <= LAST_SPELL) || t == 0xa9)
            return p;
    }
    return 0;
}
// 5EC8B0 SpellListNode::GetSpell: Returns the running spell of this list node, or null if the process is gone or is no spell.
Wnd_5EB4F0 *Holder_5EC8B0::wnd()
{
    Wnd_5EB4F0 *p = ProcessTable_Get_5DD870(m_0c);
    if (p && !(p->flags & 1)) {
        int t = p->get18();
        if ((t > 0x69 && t <= LAST_SPELL) || t == 0xa9)
            return p;
    }
    return 0;
}
// 5EFEB0 SpellManager::FindNodeBySpell: Returns the list node of a running spell, found by its process id, or null.
Node_5EB4F0 *Owner_5EFEB0::FindNodeBySpell(int h)
{
    Node_5EB4F0 *n = m_c0.First();
    while (n) {
        if (n->m_0c == GetId_5DDC90_2(h))
            return n;
        n = m_c0.Next();
    }
    return 0;
}
// 5ECBE0 SpellManager::ResolveLoadedSpells: After loading fills the spell number of every list node from its process, or -1 if there is no such spell.
void Owner_5EFEB0::ResolveLoadedSpells()
{
    int cnt = m_c0.count();
    Node_5EB4F0 *n = m_c0.First();
    if (cnt > 0) {
        int i = cnt;
        do {
            Wnd_5EB4F0 *q = typed_5EB4F0(n->m_0c);
            if (q)
                n->m_10 = q->m_dc;
            else
                n->m_10 = -1;
            n = n->vf08();
        } while (--i);
    }
}
// 5ED5F0 SpellManager::TerminateAllSpells: Ends every running spell and removes dead nodes from the list (1.05: removes all nodes).
void Owner_5EFEB0::TerminateAllSpells()
{
    Node_5EB4F0 *n = m_c0.First();
    if (n) {
        do {
            Wnd_5EB4F0 *q = typed_5EB4F0(n->m_0c);
            if (q)
                q->v05();
#if U9_VER >= 107
            else
#endif
            {
                m_c0.remove(n);
                delete n;
            }
            n = m_c0.First();
        } while (n);
    }
}
// 5EBB10 FireDamageProcess::Run: Every 1000 ms gives the victim 10 fire damage as long as it and the fire exist.
void FireDamageProcess_5EB4F0::Run()
{
    m_e0 += g_tick_5EB4F0;
    if (m_d8.live()) {
        m_d8.AssertValid();
        if (g_Recs_5EB4F0[m_d8.v].id->flags & 0x10) {
            if (m_dc.live()) {
                m_dc.AssertValid();
                if (g_Recs_5EB4F0[m_dc.v].id->flags & 0x10) {
                    if (m_e0 <= 1000)
                        return;
                    for (;;) {
                        m_e0 -= 1000;
                        Obj_5EB4F0 *o = g_Recs_5EB4F0[m_dc.v].id;
                        m_d8.AssertValid();
                        Obj_5EB4F0 *d = g_Recs_5EB4F0[m_d8.v].id;
                        g_Recs16_5EB4F0[d->type].Usecode_SendEvent(6, d, o, 10, 0x40);
                        if (!(m_d8.live() && m_dc.live())) {
                            vf02C();
                            return;
                        }
                        if (m_e0 <= 1000)
                            return;
                    }
                }
            }
        }
    }
    vf02C();
}
// 5EBE10 Usecode_TouchFire: Contact handler of flames: 4 fire damage to items at once, a FireDamageProcess for creatures while they stand in it; an unlit torch does nothing.
void __fastcall Usecode_TouchFire(Evt_5EBE10 *e)
{
    SlotP_5EB4F0 *pb = &e->b;
    if (e->b.live()) {
        e->a.AssertValid();
        if (g_Recs16_5EB4F0[g_Recs_5EB4F0[e->a.v].id->type].s4 == 0x240) {
            e->a.AssertValid();
            if (!(g_Recs_5EB4F0[e->a.v].id->flags & 0x4000))
                return;
        }
        pb->AssertValid();
        if (g_Recs_5EB4F0[e->b.v].id->type >= 0x200) {
            Obj_5EB4F0 *oa = g_Recs_5EB4F0[e->a.v].id;
            pb->AssertValid();
            Obj_5EB4F0 *ob = g_Recs_5EB4F0[pb->v].id;
            g_Recs16_5EB4F0[ob->type].Usecode_SendEvent(6, ob, oa, 4, 0x40);
            return;
        }
        if (e->m10 == 1) {
            if (Process_FindFirstByObject(g_Recs_5EB4F0[pb->v].id, 0xcf))
                return;
            new FireDamageProcess_5EB4F0(g_Recs_5EB4F0[pb->v].id, g_Recs_5EB4F0[e->a.v].id);
            return;
        }
        if (e->m10 == 0) {
            Process_5EB4F0 *p = Process_FindFirstByObject(g_Recs_5EB4F0[pb->v].id, 0xcf);
            if (p)
                p->vf02C();
        }
    }
}
// 5EFF00 SpellManager::FindSpellByNumber: Returns the first running spell node with this spell number, any caster and any target; unused copy.
Node_5EB4F0 *Fac_5EFF00::FindSpellByNumber(int arg)
{
    ElemFac_5EFF00 b;
    ElemFac_5EFF00 a;
    return FindSpellNode(arg, b, ElemFac_5EFF00(0));
}
// ---- 5ED950 (O8d)
/* 5ED950: the spell manager creates the process of a spell (O8d) */
#include "magic/SpellManager_5EB9D0.h"
static __inline Spell_5ED950 *spell_5ED950(int h)
{
    Spell_5ED950 *p = ProcessTable_Get(h);
    if (p && !(p->b1c & 1)) {
        int t = p->get18();
        if ((t > 0x69 && t <= LAST_SPELL) || t == 0xa9)
            return p;
    }
    return 0;
}
static __inline Spell_5ED950 *spellv_5ED950(int h)
{
    Spell_5ED950 *p = ProcessTable_Get(h);
    if (p && !(p->b1c & 1)) {
        int t = p->get18();
        if (!((t > 0x69 && t <= LAST_SPELL) || t == 0xa9))
            p = 0;
    } else
        p = 0;
    return p;
}
// 5ED950 SpellManager::CastSpell: Casts a spell: checks Time Stop, blocked elements, weather and single-instance rules, target and mana, creates the spell process and returns it, or null (with a SpellFailure) if it failed.
Spell_5ED950 *Mgr_5ED950::CastSpell(ElemSlot_5ED950 caster, int id, ElemSlot_5ED950 target, int a, int b, int c)
{
    Spell_5ED950 *r = 0;
    ElemSlot_5ED950 s;
    bool ok = false;
    unsigned flags = g_Mgr_5ED950->e[id - 1]->m8;
    if (caster.obj()->type == 0) {
        if (FindActiveSpell(0x1d, caster) && id != 0x1d)
            return 0;
        int grp = id % 4;
        bool can = true;
        if (g_Obj6_5ED950->Get_6159D0(0x16d) && grp == 1) can = false;
        if (g_Obj6_5ED950->Get_6159D0(0x16e) && grp == 2) can = false;
        if (g_Obj6_5ED950->Get_6159D0(0x16f) && grp == 3) can = false;
        if (g_Obj6_5ED950->Get_6159D0(0x170) && grp == 0) can = false;
        if (g_Obj6_5ED950->Get_6159D0(0x171)) can = false;
        if (!can) {
            new SpellFailure(caster, s, a, b, c, id);
            return 0;
        }
        if (e[id - 1]->m4 == 0 && e[id - 1]->m8 == 0x10) {
            if (!target.live())
                target = g_Npc_5ED950->GetLockedTarget();
        }
    }
    if (id == 0x10 || id == 0x24 || id == 0x20) {
        Node_5ED950 *n1 = f5f0ac0(0x10);
        Node_5ED950 *n2 = f5f0ac0(0x24);
        Node_5ED950 *n3 = f5f0ac0(0x20);
        if (n1 && id != 0x10) {
            Spell_5ED950 *o = FindSpellById_5EC560(n1->m0c);
            if (o) o->vf2c();
        }
        if (n2 && id != 0x24) {
            Spell_5ED950 *o = FindSpellById_5EC560(n2->m0c);
            if (o) o->vf2c();
        }
        if (n3) {
            if (id == 0x20) {
                new SpellFailure(caster, s, a, b, c, id);
                return 0;
            }
            Spell_5ED950 *o = FindSpellById_5EC560(n3->m0c);
            if (o) o->vf2c();
        }
    }
    switch (id) {
    case 0x21: {
        Node_5ED950 *n = f5f0ac0(0x21);
        if (n && FindSpellById_5EC560(n->m0c)->get18() == 0x8b) {
            new SpellFailure(caster, s, a, b, c, id);
            return 0;
        }
        break;
    }
    case 0x22: {
        Node_5ED950 *n = f5f0ac0(0x22);
        if (n && FindSpellById_5EC560(n->m0c)->get18() == 0x8c) {
            new SpellFailure(caster, s, a, b, c, id);
            return 0;
        }
        break;
    }
    case 0x23: {
        Node_5ED950 *n = f5f0ac0(0x23);
        if (n) {
            Spell_5ED950 *w = spellv_5ED950(n->m0c);
            if (w->get18() == 0x8d) {
                new SpellFailure(caster, s, a, b, c, id);
                return 0;
            }
        }
        break;
    }
    case 0x16: {
        Node_5ED950 *n = f5f0ac0(0x16);
        if (n) {
            Spell_5ED950 *w = spellv_5ED950(n->m0c);
            if (w->get18() == 0x80) {
                new SpellFailure(caster, s, a, b, c, id);
                return 0;
            }
        }
        break;
    }
    }
    if (flags & 2)
        ok = true;
    if (target.live()) {
        if ((flags & 0x10) && target.obj()->type < 0x200)
            ok = true;
        else if ((flags & 4) && target.obj()->type == 0x6f6)
            ok = true;
        else if (flags & 8)
            ok = true;
    }
    if (!ok) {
        new SpellFailure(caster, s, a, b, c, id);
        return 0;
    }
    if (e[id - 1]->b1a) {
        Node_5ED950 *n;
        if (id == 0x11)
            n = FindSpellByCasterAndTarget(0x11, caster, target);
        else
            n = FindActiveSpell(id, caster);
        if (n && !(a & 1)) while (n) {
            Spell_5ED950 *o = spell_5ED950(n->m0c);
            if (!o || o->m_dc != id)
                break;
            if (!(o->b_d8 & 1)) {
                o->vf2c();
                return 0;
            }
            n = n->vf08();
        }
    }
    if (!CanCastSpell(id, caster, target)) {
        new SpellFailure(caster, s, a, b, c, id);
        return 0;
    }
    if (a & 1) {
        if (m_e0.live() && g_Types_5ED950[m_e0.obj()->type].s4 == 0x1592
            && g_Mgr_5ED950->GetSpellOfScrollType(m_e0.obj()->type) == id) {
            bool own;
            if (m_e0.obj()->flags & 0x200)
                own = true;
            m_e0.Destroy();
            if (own)
                g_ObjMgr_5ED950->GetRoot()->RefreshContainerGumps();
            m_e0.clear();
            if (id == 9)
                a |= 8;
        }
    } else if (HasManaForSpell(caster, id)) {
        SpendMana(GetSpellInfo(id)->b18, caster);
    } else {
        if (target.live() && target.obj()->type == 0x6f6)
            target.Destroy();
        new SpellFailure(caster, s, a, b, c, id);
        return 0;
    }
    switch (id) {
    case 0x01: r = (Spell_5ED950 *)new SpellStone(caster, target, a, b, c); break;
    case 0x02: r = (Spell_5ED950 *)new C6441B0(caster, target, a, b, c); break;
    case 0x03: r = (Spell_5ED950 *)new C644800(caster, target, a, b, c); break;
    case 0x04: r = (Spell_5ED950 *)new C644D90(caster, target, a, b, c); break;
    case 0x05: r = (Spell_5ED950 *)new SpellCreateReagents(caster, target, a, b, c); break;
    case 0x06: r = (Spell_5ED950 *)new C650EE0(caster, target, a, b, c); break;
    case 0x07: r = (Spell_5ED950 *)new SpellLight(caster, s, a, b, c); break;
    case 0x08: r = (Spell_5ED950 *)new SpellLightHeal(caster, s, a, b, c); break;
    case 0x09: r = (Spell_5ED950 *)new SpellCrystalBarrier(caster, target, a, b, c); break;
    case 0x0a: r = (Spell_5ED950 *)new C640DB0(caster, target, a, b, c); break;
    case 0x0b: r = (Spell_5ED950 *)new SpellInfernalArmor_6403C0(caster, s, a, b, c); break;
    case 0x0c: r = (Spell_5ED950 *)new C642A50(caster, target, a, b, c); break;
    case 0x0d: r = (Spell_5ED950 *)new C64E150(caster, target, a, b, c); break;
    case 0x0e: r = (Spell_5ED950 *)new SpellWizardEye(caster, s, a, b, c); break;
    case 0x0f: r = (Spell_5ED950 *)new SpellFireball(caster, target, a, b, c); break;
    case 0x10: r = (Spell_5ED950 *)new C64FC60(caster, s, a, b, c); break;
    case 0x11: r = (Spell_5ED950 *)new SpellCharm(caster, target, a, b, c); break;
    case 0x12: r = (Spell_5ED950 *)new SpellEtherealSight(caster, s, a, b, c); break;
    case 0x13: r = (Spell_5ED950 *)new SD_64D350(caster, s, a, b, c); break;
    case 0x14: r = (Spell_5ED950 *)new C64D9E0(caster, target, a, b, c); break;
    case 0x15: r = (Spell_5ED950 *)new SpellSummonUndead(caster, target, a, b, c); break;
    case 0x16: r = (Spell_5ED950 *)new SpellLevitate(caster, s, a, b, c); break;
    case 0x17: r = (Spell_5ED950 *)new SpellFlameThrower(caster, s, a, b, c); break;
    case 0x18: r = (Spell_5ED950 *)new SpellFullHeal(caster, s, a, b, c); break;
    case 0x19: r = (Spell_5ED950 *)new SpellDeath(caster, target, a, b, c); break;
    case 0x1a: r = (Spell_5ED950 *)new SpellInvis(caster, s, a, b, c); break;
    case 0x1b: r = (Spell_5ED950 *)new C63F870(caster, s, a, b, c); break;
    case 0x1c: r = (Spell_5ED950 *)new C63FCD0(caster, s, a, b, c); break;
    case 0x1d: r = (Spell_5ED950 *)new SpellTimeStop(caster, s, a, b, c); break;
    case 0x1e: r = (Spell_5ED950 *)new K648D90(caster, target, a, b, c); break;
    case 0x1f: r = (Spell_5ED950 *)new SpellSummonDeamon(caster, target, a, b, c); break;
    case 0x20: r = (Spell_5ED950 *)new C64A0C0(caster, target, a, b, c); break;
    case 0x21: r = (Spell_5ED950 *)new SpellEarthquake(caster, s, a, b, c); break;
    case 0x22: r = (Spell_5ED950 *)new SpellLightningStorm(caster, target, a, b, c); break;
    case 0x23: r = (Spell_5ED950 *)new SpellInferno(caster, s, a, b, c); break;
    case 0x24: r = (Spell_5ED950 *)new SpellAcidRain(caster, s, a, b, c); break;
    case 0x2d: r = (Spell_5ED950 *)new C645E50(caster, s, a, b, c); break;
    case 0x2f: r = (Spell_5ED950 *)new SpellBigStone(caster, target, a, b, c); break;
    case 0x25: case 0x26: case 0x27: case 0x28: case 0x29: case 0x2a: case 0x2b: case 0x2c: case 0x2e:
        break;
    }
    return r;
}

/* 0x005EC8F0, 227 B: Owner dtor (Sonnet worker W14). ListA/ListB WRAP a List (composition):
   deriving stores a vptr before the List dtor call, which the original does not. */
void __cdecl FUN_007108e0(void *);
class Obj { public: virtual ~Obj(); };
struct Entry { char _p[0x1c]; void *a; void *b; };
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class List {
public:
    int _h[3];
    ~List();
    Obj *cur();
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void remove(Obj *);
};
class ListA { public: List x;  public: ~ListA() {} };
class ListB { public: List x;  public: ~ListB() {} };
class Owner {
public:
    Entry *ent[0x2f];
    char _pad[0xc0 - 0xbc];
    ListA l1;
    ListB l2;
    ElemSlot s;
    ~Owner();
};
// 5EC8F0 SpellManager::~SpellManager: Destructor: deletes all nodes of the running spell list and the 47 entries of the spell table with their texts. 1.07 does not empty the list of running spells.
Owner::~Owner()
{
#if U9_VER >= 118    // 1.07 leaves the nodes of the list
    Obj *o;
    while ((o = l1.x.cur()) != 0) {
        l1.x.remove(o);
        delete o;
    }
#endif
    for (int i = 0; i < 0x2f; i++) {
        Entry *e = ent[i];
        if (e) {
            FUN_007108e0(e->a);
            FUN_007108e0(e->b);
            FUN_007108e0(e);
        }
    }
}

// Saves a count, then writes the count and the m_c field of every list node as an int array.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Node {
    char _0[8];
    int m_c;
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual Node *next() = 0;
};
struct ListBase {
    Node *First();   // 0x5E4270
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int count() = 0;
};
struct Io_5EC9E0 {
    char _0[0xc0];
    char m_c0[4];
    ListBase *L() { return (ListBase *)m_c0; }
    int Save(int f);
};
// 5EC9E0 SpellManager::Save: Writes version 0, the number of running spells and their process ids to the save game; returns 1.
int Io_5EC9E0::Save(int f)
{
    int z = 0;
    g_AD126C->Write(&z, 4, 1, f);
    int n = L()->count();
    g_AD126C->Write(&n, 4, 1, f);
    int *a = new int[n];
    Node *p = L()->First();
    if (p) {
        int *q = a;
        do {
            *q = p->m_c;
            p = p->next();
            q++;
        } while (p);
    }
    g_AD126C->Write(a, 4, n, f);
    delete a;
    return 1;
}

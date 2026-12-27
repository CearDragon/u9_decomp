#include "ai/AI_Humanoid_4B6870.h"
#include "ai/AI_Humanoid_4B6870_2.h"
#include "u9.h"

/* Area_4B6870: fun_004b6bb0, fun_004b6e60, fun_004b6ec0, fun_004b7f60, fun_004b7f70, fun_004b8110, fun_004b82b0, fun_004b8370 (A15l_sonnet) */
// 4B6BB0 HighwayManager::GetRoadLength: Returns the length value of the highway between two points or -1 if there is none. No callers.
int Tab_4B6BB0::GetRoadLength(unsigned a, unsigned b)
{
    int r = -1;
    int i = 0;
    if (0 < n) {
        Ent14_4B6BB0 *p = t;
        do {
            if (p->a == a && p->b == b) { r = i; goto found; }
            i++; p++;
        } while (i < n);
    }
    r = -1;
found:
    if (r == -1) return -1;
    return t[r].v;
}
// 4B6E60 SightFlashList::SightFlashList: Constructor: empty list, stores the global pointer.
LHead_4B6E60 *LHead_4B6E60::SightFlashList() { g_LHead_4B6E60 = this; a = 0; b = 0; return this; }
static inline void dele(LNode_4B6EC0 *q) { if (q) delete q; }
// 4B6EC0 SightFlashList::Clear: Deletes all entries.
void LList_4B6EC0::Clear()
{
    while (head) {
        LNode_4B6EC0 *nx = head->next;
        dele(head);
        head = nx;
    }
}
struct Sc_4B6870 { void ArmSelf(); };
// 4B7F60 AI_Humanoid::ArmSelf: Hook that gives the creature its weapons; empty in the base class.
void Sc_4B6870::ArmSelf() {}
// 4B7F70 AI_Humanoid::FindCarriedWeaponOfClass: Searches the NPC's contents for the first weapon of a weapon class, gives it back in the second argument; returns 1 if found.
char Cls_4B7F70::FindCarriedWeaponOfClass(int cls, ElemSlot_4B6870 *out)
{
    ElemSlot_4B6870 cur;
    out->Release(out->v);
    out->v = 0;
    m_18.AssertValid();
    int c = g_Recs_4B6870[m_18.v].id->FirstChild();
    cur.Release(cur.v);
    cur.v = (int)cur.acquire(c);
    while (1) {
        if (!(cur.v && g_Recs_4B6870[cur.v].id)) break;
        WeaponRecord_4B6870 r;
        cur.AssertValid();
        if (WeaponTable_IsWeapon_4B6870(g_Recs_4B6870[cur.v].id->type)) {
            cur.AssertValid();
            WeaponTable_CopyRecord_4B6870(g_Recs_4B6870[cur.v].id->type, &r);
            if (r.weaponClass == cls) {
                out->Release(out->v);
                out->v = cur.v;
                out->AddReference(cur.v);
                return 1;
            }
        }
        cur.AssertValid();
        int nx = g_Recs_4B6870[cur.v].id->NextSibling();
        cur.Release(cur.v);
        cur.v = (int)cur.acquire(nx);
    }
    return 0;
}
// 4B8110 AI_Humanoid::TakeArrowFromQuiver: Takes one arrow from the stack in equipment slot 5 (quiver): makes a single object of its type and lowers the stack by one; returns the arrow or an empty reference.
ElemSlot_4B6870 Cls_4B7F70::vf190()
{
    ElemSlot_4B6870 a, b, c;
    c.clear();
    m_0c->Unequip_4F0B30(5, &a, 1);
    if (a.v && g_Recs_4B6870[a.v].id) {
        a.AssertValid();
        Obj_4B6870 *o = g_Recs_4B6870[a.v].id;
        a.AssertValid();
        unsigned short t = g_Recs_4B6870[a.v].id->type;
        c = Object_CreateAt(t, o->GetPosition(), 0);
        int r = a.ChangeQuantity(-1); if (r != 0)
            m_0c->Equip(5, &a, &b);
    }
    return c;
}
// 4B82B0 AI_Humanoid::ReturnArrowToQuiver: Puts an unused arrow back: adds one to the stack in slot 5 and deletes the arrow, or equips it there if the slot is empty.
void Cls_4B7F70::ReturnArrowToQuiver(ElemSlot_4B6870 *out)
{
    ElemSlot_4B6870 a, b;
    m_0c->GetEquippedItem(5, &a);
    if (a.v && g_Recs_4B6870[a.v].id) {
        a.ChangeQuantity(1);
        out->Destroy();
    } else {
        m_0c->Equip(5, out, &a);
    }
}
// 4B8370 AI_Humanoid::TakeArrowFromInventory: Takes one arrow from the arrows in the inventory (types 0x512, 0x1613, 0x1614), puts the rest back as a smaller bundle; returns the arrow or an empty reference.
ElemSlot_4B6870 Cls_4B7F70::TakeArrowFromInventory()
{
    ElemSlot_4B6870 x, y;
    y.clear();
    m_18.AssertValid();
    int c = g_Recs_4B6870[m_18.v].id->FindContainedType(0x512);
    x.Release(x.v);
    x.v = (int)x.acquire(c);
    if (!(x.v && g_Recs_4B6870[x.v].id)) {
        m_18.AssertValid();
        c = g_Recs_4B6870[m_18.v].id->FindContainedType(0x1613);
        x.Release(x.v);
        x.v = (int)x.acquire(c);
        if (!(x.v && g_Recs_4B6870[x.v].id)) {
            m_18.AssertValid();
            c = g_Recs_4B6870[m_18.v].id->FindContainedType(0x1614);
            x.Release(x.v);
            x.v = (int)x.acquire(c);
        }
    }
    if (x.v && g_Recs_4B6870[x.v].id) {
        int prop = x.getprop(0x70);
        x.AssertValid();
        int k = g_Recs_4B6870[x.v].id->RemoveFromContainer(1, 1);
        x.Release(x.v);
        x.v = (int)x.acquire(k);
        x.AssertValid();
        y = Object_CreateAt(0x512, g_Recs_4B6870[x.v].id->GetPosition(), 0);
        unsigned n = Arrows_GetBundleCount(x);
        x.Destroy();
        if (n > 1) {
            n--;
            unsigned short ty = Arrows_GetBundleType_4AD830(n);
            y.AssertValid();
            x = Object_CreateAt(ty, g_Recs_4B6870[y.v].id->GetPosition(), 0);
            x.AssertValid();
            g_Recs_4B6870[x.v].id->AddFlags(2);
            char b;
            int e = m_0c->GetObject_4F1D90()->AddItem(g_Recs_4B6870[x.v].id, &b, 0);
            x.Release(x.v);
            x.v = (int)x.acquire(e);
            x.snd(0x11, n);
            x.snd(0x70, prop);
        }
        if (m_0c->m_44 == 0)
            g_ObjMgr_4B6870->GetRoot()->RefreshContainerGumps();
    }
    return y;
}
// 4B6870 HighwayManager::PlaceNpcAtNode: Puts an NPC at once at a highway point, on another map if one is given, turned like the marker, and runs the marker's script.
void Way_O17aW::PlaceNpcAtNode(int npc, int key, unsigned *p3)
{
    int i;
    Node_O17aW *p = t;
    for (i = 0; i < n; i++, p++) {
        if (p->key == key) goto found;
    }
    i = -1;
found:
    if (i != -1) {
        Node_O17aW *nd = &t[i];
        int x = nd->x;
        int y = nd->y;
        Rec_O17aW *rec = &g_Npc_O17aW[npc];
        unsigned short z = rec->loc.pos.z;
        Obj_O17aW *nr;
        Pos_O17aW loc1;
        loc1.x = x; loc1.y = y; loc1.z = 0;
        nr = Map_FindByClassAndLinkNear(g_Mgr_O17aW->m_cc, nd->key, 0x46e, &loc1, 0x10);
        if (nr) z = (unsigned short)nr->GetPosition().z;
        if (p3) {
            if (g_Npco_O17aW->has(npc)) {
                Obj_O17aW *o = g_Npco_O17aW->objs[npc];
                if (o && (o->f14 & 0x800)) o->ObjectGump_CloseForObject();
            }
            Pos_O17aW loc;
            loc.x = x; loc.y = y; loc.z = z;
            g_Npco_O17aW->MoveNpcToMap(npc, p3, &loc);
        }
        rec->loc.pos.x = x;
        rec->loc.pos.y = y;
        Obj_O17aW *o = g_Npco_O17aW->objs[npc];
        if (o) {
            Pos_O17aW loc;
            Q_O17aW q = o->GetRotation();
            if (nr) q = nr->GetRotation();
            int b = 1;
            if ((p3 == 0 || g_Mgr_O17aW->m_cc->m_20 == p3) && Map_IsRegionLoaded_4B2100_3(x, y) && (o->f14 & 0x10)) {
                b = 0;
                V3f_O17aW pos(rec->loc.pos);
                Ent_O17aW *e = o->GetActorControl();
                if (e && e->m_e8) {
                    float ang = q.GetYaw() - 3.14159274f;
                    int old = e->m_e8->b8;
                    e->m_e8->b8 = 1;
                    Q_O17aW q2;
                    q2.SetAxisLetterAngle_Copy2(0x5a, ang);
                    Slot_O17aW s;
                    s.set(o);
                    P3_O17aW t3(pos);
                    s.MoveToRotated(&t3, &q2, 0);
                    e->m_e8->b8 = old;
                    if (nr) g_Trig_O17aW->Trigger_RunScript(nr, 2, 0);
                    rec->f4f3ce0(1);
                    return;
                }
            }
            const Loc_O17aW &rl = rec->loc;
            Tbl_O17aW *tb = g_Tbl_O17aW[rl.map];
            if (tb) {
                if (b) {
                    Q_O17aW q2;
                    q2.SetAxisLetterAngle_Copy2(0x5a, -3.14159274f);
                    q.MultiplyBy(&q2);
                }
                loc.x = rl.pos.x; loc.y = rl.pos.y; loc.z = z;
                tb->m_d0->UnlinkObject(o);
                tb->m_d0->v1(&loc, &q);
            }
        }
        rec->f4f3ce0(1);
    }
}

/* AI_GoblinGrunt ctor (0x4B7880, 162 B). AIBase ctor 0x43BFF0 / dtor 0x43C350 are stubs. */
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)

class AIBase {
public:
    AIBase(int);
    virtual ~AIBase();
    char _04[0x30];
    int m_34;
    char _38[0x214 - 0x38];
};

extern float g_GoblinDefault;   /* 0x7483E0 */

class GoblinGrunt : public AIBase {
public:
    int m_214;
    int *m_218;
    int m_21c;
    int m_220;
    int m_224;
    int m_228;
    float m_22c;
    int m_230;
    char m_234;
    char _235[3];
    int m_238;
    GoblinGrunt(int);
    virtual ~GoblinGrunt();
};

// 4B7880 AI_Humanoid::AI_Humanoid: Constructor of the humanoid base class: allocates the 64-byte weapon trail record and clears the state.
GoblinGrunt::GoblinGrunt(int a) : AIBase(a)
{
    m_214 = 0;
    m_21c = 0;
    m_218 = new int[16];
    memset(m_218, 0, 0x40);
    m_220 = 0;
    m_224 = 0;
    m_34 = -1;
    m_228 = 0;
    m_22c = g_GoblinDefault;
    m_238 = -1;
    m_234 = 0;
}

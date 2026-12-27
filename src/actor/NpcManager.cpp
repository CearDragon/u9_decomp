#include "actor/NpcManager_4F3600.h"
#include "actor/NpcManager_4F5930.h"

// 4F3600 NpcRecord::Resurrect: Brings a dead NPC back to life. Unused.
void NpcRec_4F3600_D2d::Resurrect()
{
    if (hp.cur == 0) {
        hp.set(hp.getMax());
        flags48 &= ~0x20;
        g_98f324_D2d->CreateAI(idx());
    }
}
// 4F36E0 not named: Tests mana, a byte at 25 and the flag 0x10000; purpose unknown.
int NpcRec_4F3600_D2d::f4f36e0_D2d()
{
    if (w3a && b25 && !(flags48 & 0x10000)) return 1;
    return 0;
}
// 4F5480 Angle_WrapTo180: Brings an angle in degrees into the range -180 to 180. Unused.
int __fastcall Angle_WrapTo180(int a)
{
    while (a >= 180) a -= 360;
    while (a < -180) a += 360;
    return a;
}
// 4F58B0 KeyCommand_HealAvatar: Key command: gives the Avatar 255 hit points. Not registered.
void __stdcall KeyCommand_HealAvatar(int, int, int, int, int, unsigned flags, int, int)
{
    if (flags & 0x20) ((NpcRec_4F3600_D2d *)g_98f31c_D2d)->AddHP(0xff);
}
// 4F75C0 NpcManager::FindNpcTouchedBySphere: Returns the first NPC AI, except one, that a ball touches. Unused.
Npc_4F75C0_D2d *NpcTbl_4F75C0_D2d::FindNpcTouchedBySphere(int a, Npc_4F75C0_D2d *skip)
{
    for (Npc_4F75C0_D2d *n = list; n; n = n->next)
        if (n != skip && n->v154(a)) return n;
    return 0;
}
// 4F7790 not named: Calls the empty AI slot 054 of all other NPCs with one AI. Unused.
void NpcTbl_4F75C0_D2d::f4f7790_D2d(Npc_4F75C0_D2d *o)
{
    for (Npc_4F75C0_D2d *n = list; n; n = n->next)
        if (n != o) n->v054(o);
}
// 4F78B0 not named: Calls the empty AI slot 05C of all other NPCs with one AI. Unused.
void NpcTbl_4F75C0_D2d::f4f78b0_D2d(Npc_4F75C0_D2d *o)
{
    for (Npc_4F75C0_D2d *n = list; n; n = n->next)
        if (n != o) n->v05c(o);
}
// 4F9130 NpcManager::GetTargetMarkerPosition: Returns the place of the marker above the locked target. Unused.
V3_4F9130_D2d NpcTbl_4F75C0_D2d::GetTargetMarkerPosition()
{
    V3_4F9130_D2d p(0, 0, 0);
    if (cur != -1) {
        Npc_4F75C0_D2d *n = e[cur];
        if (n) {
            p = *n->h->e8->v0d4();
            if ((char)(n->h->e8->fdc >> 7) & 1) p = *n->h->e8->v0d8();
            p.z = n->h->pdc->fc8 + p.z + 16.0f;
        }
    }
    return p;
}
// 4F99C0 NpcManager::SubtractMana: Takes mana from an NPC. Unused.
void __stdcall SubtractMana(Obj_4F99C0_D2d *o, int n)
{
    if (n > 0) o->rec->m3a.SubtractHP(n);
}
// 4FA950 NpcHitNode::DeletingDtor: Runs the destructor and frees the list node if asked.
void *C_4FA950_D2d::DeletingDtor(unsigned char f)
{
    this->~C_4FA950_D2d();
    if (f & 1) del_4FA950_D2d(this);
    return this;
}
// 4FA970 NpcHitNode::~NpcHitNode: Destructor of the node of the hit list.
C_4FA950_D2d::~C_4FA950_D2d() {}
// 4FA980 NpcManager::HasEnemies: Rebuilds the candidate list of an NPC and returns whether it holds an enemy. Unused.
bool NpcTbl_4F75C0_D2d::HasEnemies(int i, int)
{
    Npc_4F75C0_D2d *n = e[i];
    if (!n) return 0;
    n->v13c(1, -1.0f);
    return n->f100 ? true : false;
}
// 4FA9C0 NpcManager::NotifyNpcDied: Tells all other NPC AIs that one has died. Unused.
void NpcTbl_4F75C0_D2d::NotifyNpcDied(Npc_4F75C0_D2d *o)
{
    for (Npc_4F75C0_D2d *n = list; n; n = n->next)
        if (o != n) n->v040(o);
}
// 4FAF60 NpcManager::IsGuardKind: Returns whether an AI kind is one of the four fighters that always help each other. Unused, inlined in CallForHelp.
int NpcTbl_4F75C0_D2d::IsGuardKind(int t) { return t == 0x2a || t == 0x3e || t == 0x23 || t == 0x39; }
// 4FAF90 NpcManager::NeverCallsForHelp: Returns whether an NPC number is one of 13 harmless or special ones that never call for help. Unused, inlined.
int NpcTbl_4F75C0_D2d::NeverCallsForHelp(int t)
{
    return t == 0x6a || t == 0x1c || t == 0x56 || t == 0x67 || t == 0x57 || t == 0x6c || t == 0x125 || t == 0x25 || t == 0xb7
        || t == 0x147 || t == 0x148 || t == 0x149 || t == 0x129;
}
// 4FAFF0 NpcManager::RarelyCallsForHelp: Returns whether an NPC number is one of four that call for help only in half of the cases. Unused, inlined.
int NpcTbl_4F75C0_D2d::RarelyCallsForHelp(int t) { return t == 0x12a || t == 0x91 || t == 0x90 || t == 0x130; }
// 4FB020 NpcManager::AreAllKindsUnchanged: Returns 1 if every AI still has the kind that its NPC record names. Unused.
bool NpcTbl_4F75C0_D2d::AreAllKindsUnchanged()
{
    for (Npc_4F75C0_D2d *n = list; n; n = n->next)
        if (n->f210 != ((NpcRec_4F3600_D2d *)g_98f31c_D2d)[n->id].x44) return 0;
    return 1;
}
// 4FB060 ListIterator::SetList: Sets the list to walk through.
void It_4FB060_D2d::SetList(List_4FB060_D2d *l) { list = l; }
// 4FB070 ListIterator::First: Goes to the first node; returns whether there is one.
bool It_4FB060_D2d::First_4FB070()
{
    cur = list->head;
    return cur != 0;
}
// 4FB090 ListIterator::GetCurrent: Returns the present node.
Node_4FB060_D2d *It_4FB060_D2d::GetCurrent() { return cur; }
// 4FB0A0 ListIterator::Next: Goes to the next node and returns it.
Node_4FB060_D2d *It_4FB060_D2d::Next_4FB0A0() { return cur = cur->next; }

// 4F5930 NpcManager::Save: Writes version 3, the number of fighting NPCs in the loaded area and the data of each AI.
int NpcBase_4F5CC0::Save(int flag) {
    Obj_4F58F0 *o;
    int ver = 3;
    g_Saver_4F58F0->Write(&ver, 4, 1, flag);
    int n = 0;
    for (o = head; o; o = o->next) {
        o->slot.AssertValid();
        if (g_Recs_4F58F0[o->slot.v].p->flags & 0x10) n++;
        else Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18("SKIPPING COMBATANT NOT IN FAST AREA (Step 1)");
    }
    g_Saver_4F58F0->Write(&n, 4, 1, flag);
    int *buf = (int *)operator new(n * 4);
    int k = 0;
    for (o = head; o; o = o->next) {
        o->slot.AssertValid();
        if (g_Recs_4F58F0[o->slot.v].p->flags & 0x10) buf[k++] = o->f20;
        else Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18("SKIPPING COMBATANT NOT IN FAST AREA (Step 2)");
    }
    g_Saver_4F58F0->Write(buf, 4, n, flag);
    for (o = head; o; o = o->next) {
        o->slot.AssertValid();
        if (g_Recs_4F58F0[o->slot.v].p->flags & 0x10) o->save(flag);
        else Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18("SKIPPING COMBATANT NOT IN FAST AREA (Step 3)");
    }
    operator delete(buf);
    g_Saver_4F58F0->Write(&f1014, 4, 1, flag);
    g_Saver_4F58F0->Write(&f1018, 4, 1, flag);
    g_Saver_4F58F0->Write(&f101c, 4, 1, flag);
    return 1;
}

// loads the combatants in the fast area (partner of 4F5930): ids, per-id lookup, per-node virtual load, three fields
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Ent_4F5AF0 {
    char _0[0xa];
    unsigned short m_a;
    char _c[0x8];
    int m_14;
};
struct Rec_4F5AF0 {
    int m_0;
    char _4[0x54];
    int m_58;
    char _5c[0xe0];
    Ent_4F5AF0 *GetObject();   // 0x4F1D90
};
struct Cur_4F5AF0 {
    char _0[0x20];
    int m_20;
};
struct Mgr_4F5AF0 {
    char _0[0xcc];
    Cur_4F5AF0 *m_cc;
};
struct Node_4F5AF0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual int vf56(int f);
    virtual void vf57();
    virtual char vf58();
    Node_4F5AF0 *m_4;
};
struct Io_4F5AF0 {
    char _0[0x800];
    Node_4F5AF0 *m_800;
    char _804[0x80c];
    int m_1010;
    int m_1014;
    int m_1018;
    int m_101c;
    int m_1020;
    void CreateAI(int id);   // 0x4F5DC0
    int Load(int f);
};
void Debug_Print(char *s);
extern Rec_4F5AF0 *g_98F31C;
extern Mgr_4F5AF0 *g_850228;
extern char s_78B4CC[43];
// 4F5AF0 NpcManager::Load: Reads the data of the saved NPC AIs; skips the ones that are not in the loaded area.
int Io_4F5AF0::Load(int f)
{
    int v;
    int n;
    g_AD126C->Read(&v, 4, 1, f);
    if (v > 3) return 0;
    g_AD126C->Read(&n, 4, 1, f);
    int *a = new int[n];
    g_AD126C->Read(a, 4, n, f);
    for (int i = n - 1; i >= 0; i--) {
        Rec_4F5AF0 *r = &g_98F31C[a[i]];
        if (r->m_0 && r->m_58 == g_850228->m_cc->m_20) {
            Ent_4F5AF0 *e = r->GetObject();
            if (!(e->m_14 & 0x10))
                Debug_Print(s_78B4CC);
            CreateAI(e->m_a);
        }
    }
    for (Node_4F5AF0 *p = m_800; p; p = p->m_4) {
        if (p->vf58())
            p->vf57();
        if (!p->vf56(f)) {
            delete[] a;
            return 0;
        }
    }
    delete[] a;
    if (v >= 2) {
        g_AD126C->Read(&m_1014, 4, 1, f);
        g_AD126C->Read(&m_1018, 4, 1, f);
    }
    if (v == 3)
        g_AD126C->Read(&m_101c, 4, 1, f);
    if (m_101c > 0)
        m_1020 = GetTickCount();
    return 1;
}

typedef int q0;
typedef int q1;
typedef int q2;
typedef int q3;
typedef int q4;
typedef int q5;
typedef int q6;
typedef int q7;
typedef int q8;
typedef int q9;
typedef int q10;
typedef int q11;
typedef int q12;
typedef int q13;
typedef int q14;
typedef int q15;
typedef int q16;
typedef int q17;
typedef int q18;
typedef int q19;
typedef int q20;
typedef int q21;
typedef int q22;
typedef int q23;
typedef int q24;
typedef int q25;
typedef int q26;
typedef int q27;
typedef int q28;
typedef int q29;
typedef int q30;
typedef int q31;
typedef int q32;
typedef int q33;
typedef int q34;
typedef int q35;
typedef int q36;
typedef int q37;
typedef int q38;
typedef int q39;
typedef int q40;
typedef int q41;
typedef int q42;
typedef int q43;
typedef int q44;
typedef int q45;
typedef int q46;
typedef int q47;
typedef int q48;
typedef int q49;
typedef int q50;
typedef int q51;
typedef int q52;
typedef int q53;
typedef int q54;
typedef int q55;
typedef int q56;
typedef int q57;
typedef int q58;
typedef int q59;
typedef int q60;
typedef int q61;
typedef int q62;
typedef int q63;
typedef int q64;
typedef int q65;
typedef int q66;
typedef int q67;
typedef int q68;
typedef int q69;
typedef int q70;
typedef int q71;
typedef int q72;
typedef int q73;
typedef int q74;
typedef int q75;
typedef int q76;
typedef int q77;
typedef int q78;
typedef int q79;
typedef int q80;
typedef int q81;
typedef int q82;
typedef int q83;
typedef int q84;
typedef int q85;
typedef int q86;
typedef int q87;
typedef int q88;
typedef int q89;
typedef int q90;
typedef int q91;
typedef int q92;
typedef int q93;
typedef int q94;
typedef int q95;
typedef int q96;
typedef int q97;
typedef int q98;
typedef int q99;
typedef int q100;
typedef int q101;
typedef int q102;
typedef int q103;
typedef int q104;
typedef int q105;
typedef int q106;
typedef int q107;
typedef int q108;
typedef int q109;
typedef int q110;
typedef int q111;
typedef int q112;
typedef int q113;
typedef int q114;
typedef int q115;
typedef int q116;
typedef int q117;
typedef int q118;
typedef int q119;
typedef int q120;
typedef int q121;
typedef int q122;
typedef int q123;
typedef int q124;
typedef int q125;
typedef int q126;
typedef int q127;
typedef int q128;
typedef int q129;
typedef int q130;
typedef int q131;
typedef int q132;
typedef int q133;
typedef int q134;
typedef int q135;
typedef int q136;
typedef int q137;
typedef int q138;
typedef int q139;
typedef int q140;
typedef int q141;
typedef int q142;
typedef int q143;
typedef int q144;
typedef int q145;
typedef int q146;
typedef int q147;
typedef int q148;
typedef int q149;
typedef int q150;
typedef int q151;
typedef int q152;
typedef int q153;
typedef int q154;
typedef int q155;
typedef int q156;
typedef int q157;
typedef int q158;
typedef int q159;
typedef int q160;
typedef int q161;
typedef int q162;
typedef int q163;
typedef int q164;
typedef int q165;
typedef int q166;
typedef int q167;
typedef int q168;
typedef int q169;
typedef int q170;
typedef int q171;
typedef int q172;
typedef int q173;
typedef int q174;
typedef int q175;
typedef int q176;
typedef int q177;
typedef int q178;
typedef int q179;
typedef int q180;
typedef int q181;
typedef int q182;
typedef int q183;
typedef int q184;
typedef int q185;
typedef int q186;
typedef int q187;
typedef int q188;
typedef int q189;
typedef int q190;
typedef int q191;
typedef int q192;
typedef int q193;
typedef int q194;
typedef int q195;
typedef int q196;
typedef int q197;
typedef int q198;
typedef int q199;
#include "actor/NpcManager_4F5DC0.h"
// 4F5DC0 NpcManager::CreateAI: Creates the AI object for an NPC according to the kind in its record (63 kinds) and links it into the list.
void Anon_4F5DC0::CreateAI(int idx) {
    if (g_NpcTable_O7f[idx].kind == -1) return;
    if (e[idx]) RemoveAI(idx);
    g_NpcTable_O7f[idx].flags |= 0x400000;
    g_NpcTable_O7f[idx].flags &= ~0x4000000;
    if (g_NpcTable_O7f[idx].flags & 0x8000000) g_NpcTable_O7f[idx].flags |= 0x4000000;
    switch (g_NpcTable_O7f[idx].kind) {
    case 0x0: e[idx] = new Ai_416300_O7f(idx); break;
    case 0x21: case 0x2b: e[idx] = new Ai_5C06D0_O7f(idx); break;
    case 0x32: e[idx] = new Ai_41E730_O7f(idx); break;
    case 0x17: e[idx] = new Ai_4A8590_O7f(idx); break;
    case 0x34: e[idx] = new Ai_52EFB0_O7f(idx); break;
    case 0x18: e[idx] = new Ai_506550_O7f(idx); break;
    case 0x9: e[idx] = new Ai_4A1460_O7f(idx); break;
    case 0xb: e[idx] = new Ai_745F38_O7f(idx); break;
    case 0xa: e[idx] = new Ai_7462B0_O7f(idx); break;
    case 0x4: e[idx] = new Ai_74AE08_O7f(idx); break;
    case 0x1: e[idx] = new Ai_4A7570_O7f(idx); break;
    case 0x2: e[idx] = new Ai_5B2B60_O7f(idx); break;
    case 0x14: e[idx] = new Ai_4A76C0_O7f(idx); break;
    case 0xf: e[idx] = new Ai_4AC910_O7f(idx); break;
    case 0x24: e[idx] = new Ai_506B40_O7f(idx); break;
    case 0x26: e[idx] = new Ai_51C420_O7f(idx); break;
    case 0x28: e[idx] = new Ai_4EF770_O7f(idx); break;
    case 0x29: e[idx] = new Ai_42F480_O7f(idx); break;
    case 0x31: e[idx] = new Ai_545220_O7f(idx); break;
    case 0x2a: e[idx] = new Ai_4ADB30_O7f(idx); break;
    case 0x27: e[idx] = new Ai_4DCEA0_O7f(idx); break;
    case 0x16: e[idx] = new Ai_525FD0_O7f(idx); break;
    case 0x7: e[idx] = new Ai_4501E0_O7f(idx); break;
    case 0x8: e[idx] = new Ai_5C10F0_O7f(idx); break;
    case 0x2f: e[idx] = new Ai_5C1DB0_O7f(idx); break;
    case 0x30: e[idx] = new Ai_5C2930_O7f(idx); break;
    case 0xd: e[idx] = new Ai_4A6C20_O7f(idx); break;
    case 0x2e: e[idx] = new Ai_4D4650_O7f(idx); break;
    case 0x35: e[idx] = new Ai_74AC90_O7f(idx); break;
    case 0x36: e[idx] = new Ai_745990_O7f(idx); break;
    case 0xc: e[idx] = new Ai_4A47A0_O7f(idx); break;
    case 0x13: e[idx] = new Ai_74AB10_O7f(idx); break;
    case 0x6: e[idx] = new Ai_528800_O7f(idx); break;
    case 0x2d: e[idx] = new Ai_5222E0_O7f(idx); break;
    case 0xe: e[idx] = new Ai_74A940_O7f(idx); break;
    case 0x19: case 0x1a: e[idx] = new Ai_74A7A0_O7f(idx); break;
    case 0x2c: e[idx] = new Ai_74A600_O7f(idx); break;
    case 0x1b: e[idx] = new Ai_74A458_O7f(idx); break;
    case 0x1e: e[idx] = new Ai_74A2A8_O7f(idx); break;
    case 0x20: e[idx] = new Ai_5169A0_O7f(idx); break;
    case 0x1f: e[idx] = new Ai_52D6F0_O7f(idx); break;
    case 0x33: e[idx] = new Ai_491C60_O7f(idx); break;
    case 0x1c: e[idx] = new Ai_532320_O7f(idx); break;
    case 0x15: e[idx] = new Ai_52DB90_O7f(idx); break;
    case 0x1d: e[idx] = new Ai_430600_O7f(idx); break;
    case 0x3: e[idx] = new Ai_5B4380_O7f(idx); break;
    case 0x5: e[idx] = new Ai_447EF0_O7f(idx); break;
    case 0x11: e[idx] = new Ai_436A80_O7f(idx); break;
    case 0x37: e[idx] = new Ai_4DE170_O7f(idx); break;
    case 0x38: e[idx] = new Ai_4AE360_O7f(idx); break;
    case 0x39: e[idx] = new Ai_549910_O7f(idx); break;
    case 0x3a: e[idx] = new Ai_74A138_O7f(idx); break;
    case 0x3b: e[idx] = new Ai_749FC8_O7f(idx); break;
    case 0x3c: e[idx] = new Ai_749E58_O7f(idx); break;
    case 0x3d: e[idx] = new Ai_4A72E0_O7f(idx); break;
    case 0x3e: e[idx] = new Ai_5B5AF0_O7f(idx); break;
    case 0x3f: e[idx] = new Ai_5B6080_O7f(idx); break;
    case 0x22: e[idx] = new Ai_4EFF00_O7f(idx); break;
    default: e[idx] = new AIBase(idx); break;
    }
    e[idx]->kind = g_NpcTable_O7f[idx].kind;
    e[idx]->next = g_Npc_O7f->head;
    g_Npc_O7f->head = e[idx];
    AIBase *a = e[idx];
#ifdef U9_MODERN
    if (idx == 0 && FIXED(FIX_INTELLIGENCE)) (*(void(__thiscall ***)(void *))a)[0x218 / 4](a);   // AI_Avatar::UpdateDamageMultipliers
#endif
    Ent_O7f *o = Npc_GetObject(a->id);
    if (GetLinkNumber(o)) {
        a->b139 = 1;
        a->w13a = GetLinkNumber(o);
    } else {
        if (a->id == 0) a->b139 = 3;
        else a->b139 = 0;
        a->w13a = g_types_O7f[o->type].w4;
    }
}

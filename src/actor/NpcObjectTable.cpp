#include "actor/NpcObjectTable_4F1F30.h"
#include "actor/NpcObjectTable_4F32A0.h"
#include "actor/NpcRecord_4F32A0.h"

// ---- 4F2110
// 4F2110 NpcObjectTable::Clear: Forgets all objects and inventories of the NPCs.
void NpcTbl_4F1F30::Clear_4F2110()
{
    memset(a, 0, sizeof(a));
    memset(b, 0, sizeof(b));
}

// ---- 4F2520
// 4F2520 NpcObjectTable::CollectMapNpcs: Finds the objects of all NPCs in a map and puts them into the table.
void NpcTbl_4F1F30::CollectMapNpcs(Store_4F1F30 *s)
{
    int k = s->f20;
    if (k) {
        int i;
        Rec_4F1F30 *r = g_NpcTable_4F1F30;
        for (i = 0; i < 0x160; i++, r++) {
            if (r->a0 != 0 && r->f58 == k) a[i] = 0;
        }
        int n2 = s->f30 >> 3;
        int n1 = s->f2c >> 3;
        for (int x = 0; x < n1; x++) {
            for (int y = 0; y < n2; y++) {
                Cell_4F1F30 *c = s->reg->gridp()->GetCellHead(y, x);
                if (c) {
                    Nd_4F1F30 *n = c->a0 ? (Nd_4F1F30 *)(s->reg->base34 + c->a0) : 0;
                    while (n) {
                        unsigned short id = n->id;
                        if (id < 0x160 && !(g_NpcTable_4F1F30[id].f48 & 0x800))
                            a[id] = n;
                        n = n->a0 ? (Nd_4F1F30 *)(s->reg->base34 + n->a0) : 0;
                    }
                }
            }
        }
    }
}

// ---- 4F2620
// 4F2620 NpcObjectTable::CreateMapNpcs: Makes the objects of all NPCs that belong to a map.
void NpcTbl_4F1F30::CreateMapNpcs(Store_4F1F30 *s)
{
    int k = s->f20;
    if (k) {
        char *base = g_Store_4F1F30->reg->base34;
        Rec_4F1F30 *r = g_NpcTable_4F1F30;
        if (g_saver_4F1F30->f0) {
            CollectMapNpcs(s);
            return;
        }
        int i;
        for (i = 0; i < 0x160; i++, r++) {
            if (r->a0 != 0 && r->f58 == k)
                a[i] = CreateObjectInMap(r, s, base);
        }
    }
}

// ---- 4F2E10
// 4F2E10 NpcObjectTable::ReconnectNpc: After loading a game: ties the object of an NPC to its controller again.
void NpcTbl_4F1F30::ReconnectNpc(Nd_4F1F30 *e)
{
    char ok = 1;
    if (g_NpcTable_4F1F30[e->id].a0 != 0) {
        Reg_4F1F30 *reg = g_Mgr_4F1F30->fcc->reg;
        Hd_4F1F30 *h = reg->GetSlot(e);
        unsigned short i = e->id;
        a[i] = e;
        if (g_NpcTable_4F1F30[i].fc4 & 1) ok = 0;
        if (ok) {
            MovementCon_Reconnect(h, e, reg);
            Npc_ApplyScale_4E9BA0(i);
        }
    }
}

// ---- 4F2F80
// 4F2F80 NpcObjectTable::CopyItemTree: Copies an item with everything inside it into a container.
void NpcTbl_4F1F30::CopyItemTree(Nd_4F1F30 *par, Nd_4F1F30 *e, V3_4F1F30 *v, char *flag)
{
    Nd_4F1F30 *r = g_Reg_4F1F30->CopyFromStore(e, v, g_Store_4F1F30);
    g_Reg_4F1F30->TakeFromLimbo(r);
    g_Reg_4F1F30->AddToContainer(par, r, flag, 1);
    unsigned c = g_Store_4F1F30->reg->GetProperty(e, 5);
    if (c) {
        Nd_4F1F30 *p = (Nd_4F1F30 *)(g_Store_4F1F30->reg->base34 + c);
        while (p) {
            Nd_4F1F30 *nx = p->a0 ? (Nd_4F1F30 *)(g_Store_4F1F30->reg->base34 + p->a0) : 0;
            CopyItemTree(r, p, v, flag);
            p = nx;
        }
    }
}

// ---- 4F2310
// 4F2310 NpcObjectTable::CreateObjectInMap: Makes the object of an NPC in a map from its template, with its properties.
Nd_4F1F30 *NpcTbl_4F1F30::CreateObjectInMap(Rec_4F1F30 *rec, Store_4F1F30 *st, char *base)
{
    Reg_4F1F30 *R = st->reg;
    Nd_4F1F30 *e = rec->a0 ? (Nd_4F1F30 *)(base + rec->a0) : 0;
    e->MaskFlags(-0x31);
    unsigned short id = e->id;
    if (id != ((unsigned)rec - (unsigned)g_NpcTable_4F1F30) / 0x13c)
        return 0;
    unsigned m = (e->f14 & 0x7d54b) | 0xffc00000;
    Nd_4F1F30 *r = R->CreateObject(id, e->GetAppearanceNumber(), rec->pos, m);
    unsigned c = g_Store_4F1F30->reg->GetProperty(e, 4);
    if (c) {
        st->reg->SetProperty(r, 4, c);
        HandleTable_SetObject((Nd_4F1F30 *)c, r, st->reg);
        g_Store_4F1F30->reg->SetProperty(e, 4, 0);
    }
    Q_4F1F30 v;
    e->GetRotation(&v);
    R->v004(&rec->pos, &v);
    r->SetLinkNumber(e->GetLinkNumber());
    for (int *p = g_Tab_4F1F30; (int)p < (int)g_Tab_4F1F30 + 0x118; p++) {
        int t = *p;
        if (t != 4 && t != 0xff)
            st->reg->SetProperty(r, t, g_Store_4F1F30->reg->GetProperty(e, t));
    }
    return r;
}

// ---- 4F2780
// 4F2780 NpcObjectTable::StoreNpcFromMap: Copies the state of an NPC object back into its template and removes the object from the map.
void NpcTbl_4F1F30::StoreNpcFromMap(int i)
{
    Rec_4F1F30 *rec = &g_NpcTable_4F1F30[i];
    if (!(rec->f48 & 0x800)) {
        if (a[i] == 0) {
            int k = rec->f58;
            if (k > 0) {
                if (Map_HasSavedObjects_4DF810_2(k)) {
                    if (g_Holds_4F1F30[k] == 0) {
                        Map_GetManager_4DF250_4(k);
                        CollectMapNpcs(g_Holds_4F1F30[k]);
                    }
                }
            }
        }
        Nd_4F1F30 *e = a[i];
        char *base = g_Store_4F1F30->reg->base34;
        if (e) {
            unsigned *cell = g_Reg_4F1F30->FindSlot(e);
            if (cell) {
                unsigned x = *cell;
                if (x) {
                    *cell = 0;
                    g_Eng_4F1F30->RemoveBody(x, 1);
                }
            }
            if (e->f14 & 0x10) g_Reg_4F1F30->DestroyInstance(e, 1);
#if U9_VER >= 118
            if ((e->f14 & 0x800) && rec->f58 != g_Reg_4F1F30->f58) e->MaskFlags(0xfffff7ff);
#endif
            Store_4F1F30 *ms = g_Holds_4F1F30[rec->f58];
            Nd_4F1F30 *n2 = rec->a0 ? (Nd_4F1F30 *)(base + rec->a0) : 0;
            unsigned fl = e->f14 & 0x7d54a;
            Reg_4F1F30 *saved = g_Reg_4F1F30;
            g_Reg_4F1F30 = 0;
            n2->MaskFlags(0xfff82ab5);
            n2->AddFlags(fl);
            n2->SetAppearanceNumber(e->GetAppearanceNumber());
            V3_4F1F30 v1;
            n2->GetPosition(&v1);
            g_Store_4F1F30->reg->UnlinkObject(n2);
            Q_4F1F30 q;
            e->GetRotation(&q);
            g_Store_4F1F30->reg->v004(&v1, &q);
            n2->SetLinkNumber(e->GetLinkNumber());
            g_Reg_4F1F30 = saved;
            for (int *p = g_Tab_4F1F30; (int)p < (int)g_Tab_4F1F30 + 0x118; p++) {
                int t = *p;
                if (t != 0xff) {
                    g_Store_4F1F30->reg->SetProperty(n2, t, ms->reg->GetProperty(e, t));
                    if (t == 4) {
                        unsigned x = ms->reg->GetProperty(e, 4);
                        if (x) HandleTable_SetObject((Nd_4F1F30 *)x, n2, g_Store_4F1F30->reg);
                        ms->reg->SetProperty(e, 4, 0);
                    }
                }
            }
            ms->reg->DeleteObject_4C65B0(e, 0);
            a[i] = 0;
        }
    }
}

// ---- 4F1F30
// 4F1F30 NpcObjectTable::NpcObjectTable: Loads the NPC records from npc.flx and clears the tables of their objects.
NpcTbl_4F1F30 *NpcTbl_4F1F30::f4f1f30()
{
    delete g_NpcTable_4F1F30;
    g_NpcTable_4F1F30 = 0;
    g_NpcTable_4F1F30 = (Rec_4F1F30 *)operator new(0x27800);
    memset(g_NpcTable_4F1F30, 0, 0x27800);
    if (!File_Exists_5DEB20_4(Path_Build_5DFEC0_5(g_Env_4F1F30, g_s84f3d8_4F1F30, g_NpcFlx_4F1F30, 0))) {
        if (!NpcTable_CreateFile())
            return this;
    }
    m0 = new Strm_4F1F30;
    if (m0->OpenArchive(Path_Build_5DFEC0_5(g_Env_4F1F30, g_s84f3d8_4F1F30, g_NpcFlx_4F1F30, 0), 0xC0000000, -1, 1)) {
        int r = m0->vf010(0, g_NpcTable_4F1F30, 0x1b280, 0);
        if (r) {
            g_NpcTbl_4F1F30 = this;
            memset(a, 0, sizeof(a));
            memset(b, 0, sizeof(b));
        }
    }
    return this;
}

extern Rec_4F1F30 *g_NpcTable_4F1F30;
void operator delete(void *);
// 4F20B0 NpcObjectTable::~NpcObjectTable: Destructor: frees the records and closes the file.
void NpcTbl_4F1F30::f4f20b0()
{
    g_NpcTbl_4F1F30 = 0;
    delete[] g_NpcTable_4F1F30;
    g_NpcTable_4F1F30 = 0;
    if (m0) { delete m0; m0 = 0; }
}

struct Obj34_4F26B0 { char p[0x34]; int base; };
struct Own_4F26B0 { char p[0xd0]; Obj34_4F26B0 *o; };
extern Own_4F26B0 *g_Own_4F26B0;
extern Store_4F1F30 *g_Maps_4F26B0[];
int __fastcall Map_HasSavedObjects_4DF810_3(int);
int __fastcall Map_GetManager_4DF250_5(int);
// 4F26B0 NpcObjectTable::MoveNpcToMap: Moves an NPC to another map.
void NpcTbl_4F1F30::MoveNpcToMap(int idx, int a, V3_4F1F30 *p)
{
    Rec_4F1F30 *r = &g_NpcTable_4F1F30[idx];
    if (!(r->f48 & 0x800)) {
        int x = g_Own_4F26B0->o->base;
        StoreNpcFromMap(idx);
        r->f58 = a;
        r->pos = *p;
        if (a) {
            Store_4F1F30 *s = g_Maps_4F26B0[a];
            if (!s) {
                if (Map_HasSavedObjects_4DF810_3(a)) {
                    Map_GetManager_4DF250_5(a);
                    CollectMapNpcs(g_Maps_4F26B0[a]);
                    s = g_Maps_4F26B0[a];
                }
            }
            if (s) this->a[idx] = CreateObjectInMap(r, s, (char *)x);
        }
    }
}

struct Nh_4F29D0 { V3_4F1F30 GetPosition(); };
struct Lim_4F29D0 { unsigned short max, base; void set(const unsigned short &v) { base = v; max = v; } };   // {max, base} pair set together
struct Hp_4F29D0 { unsigned short cur, max, base;
    void setMax(const unsigned short &v) { base = v; max = v; }
    void init2(const unsigned short &v) { ((Lim_4F29D0 *)&max)->set(v); setMax(v); setMp(max); }
    void setMp(const unsigned short &v) { unsigned short x = max; cur = v < x ? v : x; }
    void capB(unsigned short v) { unsigned short x = max; int m = x < v ? x : v; cur = x < (unsigned short)m ? x : (unsigned short)m; }
};
static inline int isnew_4F29D0(Rec_4F1F30 *r) { int k = 1; if (r->fc4 & 1) k = 0; return k; }
// 4F29D0 NpcObjectTable::InitNpc: Prepares an NPC whose object comes into the loaded area: record, inventory, health, size, controller and AI.
void NpcTbl_4F1F30::InitNpc(Nd_4F1F30 *e)
{
    Reg_4F1F30 *R = g_Mgr_4F1F30->fcc->reg;
    Hd_4F1F30 *h = R->GetSlot(e);
    unsigned i = e->id;
    Rec_4F1F30 *rec0 = &g_NpcTable_4F1F30[i];
    int fresh = isnew_4F29D0(rec0);
    if (fresh) {
        MovementCon_Create(g_NpcTable_4F1F30[i].fb0, h->GetAppearance(e), e, R);
        if (!(e->f14 & 0x10)) return;
    }
    Rec_4F1F30 *rec;
    if ((rec0->f48 & 0x800) && (int)i < 0x160) {
        int j;
        for (j = 0x1ff; j >= 0x160; j--) if (g_NpcTable_4F1F30[j].a0 == 0) break;
        if (j <= 0x160) return;
        g_NpcTable_4F1F30[j] = g_NpcTable_4F1F30[i];
        g_NpcTable_4F1F30[j].pos = ((Nh_4F29D0 *)e)->GetPosition();
        g_NpcTable_4F1F30[j].f58 = R->f58;
        a[j] = e;
        g_NpcTable_4F1F30[j].a0 = 1;
        g_Recs16_4F1F30[j] = g_Recs16_4F1F30[i];
        g_Recs16_4F1F30[j].s4 = (unsigned short)i;
        CopyTemplateInventory(i, j);
        i = j;
        e->id = (short)j;
    } else {
        a[i] = e;
    }
    rec = &g_NpcTable_4F1F30[i];
    int v = e->GetProperty(0x10);
    if (v != 0) {
        Hp_4F29D0 *hp = (Hp_4F29D0 *)&rec->hp;
        unsigned short u = v; hp->capB(u);
        if (rec->hp > rec->maxHp) hp->setMax(v);
    }
    v = e->GetProperty(0x43);
    if ((unsigned)v > 0) {
        if (v == 1 || v == 0xffff) rec->fc4 |= 0x80;
    }
    v = e->GetProperty(0x44);
    if (v != 0) {
        rec->f4e = (unsigned short)v;
        rec->f50 = (unsigned short)((unsigned)v >> 16);
    }
    v = e->GetProperty(0x45);
    if (v != 0) {
        rec->f54 = (unsigned short)v;
        rec->f56 = (char)((unsigned)v >> 16);
    }
    ElemSlot_4F1F30 sa;
    ElemSlot_4F1F30 sb;
    int k = 0;
    do {
        rec->AttachEquipModel(k, 1);
        k++;
    } while (k < 7);
    if (fresh) {
        g_NpcMgr_4F1F30->CreateAI(i);
        Npc_ApplyScale_4E9BA0(i);
        rec->f4f3ce0(0);
        if (!(rec->f48 & 0x800)) {
            if (rec->f4c) g_Sched_4F1F30->CreateActivity(i, rec->f4c);
        } else {
            rec->fc4 |= 0x20;
        }
        if (rec->f48 & 0x100) {
            e->GetActorControl()->fe8->v148();
        } else if (rec->fc4 & 0x40) {
            e->GetActorControl()->fe8->v14c();
        } else {
            int ok = 1;
            if (g_Flag_4F1F30 != 0) {
                if (i == 9 || i == 0xb9) ok = 0;
            }
            Vec3x_4F1F30 l1;
            l1.Vector3(((Nh_4F29D0 *)e)->GetPosition());
            Q_4F1F30 q;
            e->GetRotation(&q);
            float x = GetYaw(&q) - (-3.14159274f);
            if (ok) e->GetActorControl()->fe8->v0e8((V3_4F1F30 *)&l1, x, 0);
        }
        Mob_4F1F30 *m = g_NpcMgr_4F1F30->GetAI(i);
        if (m) m->v0e4();
    }
    if (i == 0) Avatar_DressArmor();
    ((Hp_4F29D0 *)&rec->fb4)->init2(100);
}

// 4F2EA0 NpcObjectTable::CopyTemplateInventory: Gives a new creature copies of all things its template carries.
void NpcTbl_4F1F30::CopyTemplateInventory(unsigned idx, int sel)
{
    int i = idx;
    if (i < 0x160) {
        int v = b[i];
        if (v != 1) {
            if (v == 0) {
                Buf_4F1F30 buf;
                v = buf.FindByLinkAndType(g_Store_4F1F30, 0, i);
                if (v == 0) {
                    b[i] = 1;
                    return;
                }
                b[i] = v;
            }
            Nd_4F1F30 *p = a[sel];
            unsigned c = g_Store_4F1F30->reg->GetProperty((Nd_4F1F30 *)v, 5);
            Nd_4F1F30 *n = c ? (Nd_4F1F30 *)(g_Store_4F1F30->reg->base34 + c) : 0;
            V3_4F1F30 loc; int f;
            p->GetPosition(&loc);
            while (n) {
                CopyItemTree(p, n, &loc, (char *)&f);
                n = n->a0 ? (Nd_4F1F30 *)(g_Store_4F1F30->reg->base34 + n->a0) : 0;
            }
        }
    }
}

// 4F3120: the record pointers are written as offsets from the base of the block that holds them; 0 and 1 are not pointers.
static inline int to_offset_4F3120(int p)
{
    if (p == 0) return 0;
    return p - *(int *)((char *)g_Store_4F1F30->reg + 0x34);
}
// 4F3120 NpcObjectTable::Save: Writes all records and tables of the NPCs to the save, version 2.
int NpcTbl_4F1F30::Save_4F3120(int h)
{
    int v = 2;
    g_saver_4F1F30->Write(&v, 4, 1, h);
    g_saver_4F1F30->Write(g_NpcTable_4F1F30, 0x13c, 0x200, h);
    g_saver_4F1F30->Write(g_Recs16_4F1F30, 0x10, 0x200, h);
    int i;
    for (i = 0; i < 0x200; i++) {
        if (a[i] != 0) {
            Store_4F1F30 *s = g_Holds_4F1F30[g_NpcTable_4F1F30[i].f58];
            if (s == 0) a[i] = 0;
            else a[i] = (Nd_4F1F30 *)((int)a[i] - *(int *)((char *)s->reg + 0x34));
        }
    }
    for (i = 0; i < 0x160; i++) {
        int p = b[i];
        if (p != 0 && p != 1) b[i] = to_offset_4F3120(p);
    }
    g_saver_4F1F30->Write(a, 4, 0x200, h);
    g_saver_4F1F30->Write(&m804, 4, 3, h);
    g_saver_4F1F30->Write(b, 4, 0x160, h);
    int z = 0;
    g_saver_4F1F30->Write(&z, 4, 1, h);
    g_saver_4F1F30->Write(&z, 4, 1, h);
    g_saver_4F1F30->Write(&z, 4, 1, h);
    g_saver_4F1F30->Write(&z, 4, 1, h);
    OffsetsToPointers();
    return 1;
}

// 4F32A0 NpcObjectTable::Load: Reads all records and tables of the NPCs from the save.
int NpcTbl_O10g::Load_4F32A0(int h)
{
    int v;
    int d;
    int keep[0x200];
    g_loader_O10g->Read(&v, 4, 1, h);
    if (v != 2) return 0;
    g_loader_O10g->Read(g_NpcTable_4F1F30, 0x13c, 0x200, h);
    int i;
    for (i = 0; i < 0x200; i++) keep[i] = g_Recs16_4F1F30[i].a0;
    g_loader_O10g->Read(g_Recs16_4F1F30, 0x10, 0x200, h);
    for (i = 0; i < 0x200; i++) g_Recs16_4F1F30[i].a0 = keep[i];
    g_loader_O10g->Read(a, 4, 0x200, h);
    g_loader_O10g->Read(&m804, 4, 3, h);
    g_loader_O10g->Read(b, 4, 0x160, h);
    g_loader_O10g->Read(&d, 4, 1, h);
    g_loader_O10g->Read(&d, 4, 1, h);
    g_loader_O10g->Read(&d, 4, 1, h);
    g_loader_O10g->Read(&d, 4, 1, h);
    OffsetsToPointers();
    for (i = 0x160; i < 0x200; i++) {
        if (g_NpcTable_4F1F30[i].a0 == 1) {
            int k = g_Recs16_4F1F30[i].s4;
            g_Recs16_4F1F30[i] = g_Recs16_4F1F30[k];
            g_Recs16_4F1F30[i].s4 = k;
        }
    }
    return 1;
}

// 4F3460 NpcObjectTable::OffsetsToPointers: Turns the saved offsets of the NPC objects into pointers again.
void NpcTable_4F32A0::OffsetsToPointers() {
    int i;
    for (i = 0; i < 0x200; i++) {
        if (a[i] != 0) {
            Hold_4F3460 *h = g_Holds[g_NpcTable[i].m58];
            if (h == 0) a[i] = 0;
            else a[i] += h->fd0->base;
        }
    }
    for (i = 0; i < 0x160; i++) {
        if (b[i] != 0 && b[i] != 1)
            b[i] += g_UniqueNpcPropStore->fd0->base;
    }
}

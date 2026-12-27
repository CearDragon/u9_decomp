#pragma once
// O10f: 4C5D20 (method of the handle class ElemSlot / Slot_4C48B0): finds what lies above an object and stores its type and
// quality as property 0x4f. The two copies of release() that the compiler expanded are SlotI, the ones it called are SlotC.
struct Obj_4C5D20;
struct Ent_4C5D20 { char _p[0xe4]; float mn[3]; float mx[3]; };
struct Reg_4C5D20 { void SetProperty(Obj_4C5D20 *, int, int); };
struct Map_4C5D20 { char _p[0xd0]; Reg_4C5D20 *reg; };
struct Npc_4C5D20 { char _p[0x48]; unsigned f48; char _q[0x13c - 0x4c]; };
struct Obj_4C5D20 {
    int a0; short x4, y6, z8; unsigned short w0a; char _c[8]; unsigned flags14;
    Ent_4C5D20 *GetAppearance();
    Obj_4C5D20 *FindSupport(float);
    Obj_4C5D20 *GetOutermostOwner();
    unsigned short GetLinkNumber();
};
struct Rec_4C5D20 { int ref; int map; Obj_4C5D20 *obj; };
extern Rec_4C5D20 *g_Recs_4C5D20;
extern int g_H4_4C5D20;
extern int g_H8_4C5D20;
extern Map_4C5D20 *g_Maps_4C5D20[];
extern Map_4C5D20 *g_Store_4C5D20;
extern Npc_4C5D20 *g_Npc_4C5D20;
struct SlotC_4C5D20 {
    int v;
    void Release(int);
    int acquire(Obj_4C5D20 *);
    SlotC_4C5D20() { v = 0; }
    void set(Obj_4C5D20 *o) { Release(v); v = acquire(o); }
    ~SlotC_4C5D20() { Release(v); v = 0; }
};
struct SlotI_4C5D20 {
    int v;
    void Release(int);
    int acquire(Obj_4C5D20 *);
    void rel(int h)
    {
        if (h) {
            Rec_4C5D20 *r = &g_Recs_4C5D20[h];
            if (r->ref > 0 && r->map != -1) {
                r->ref--;
                if (g_H8_4C5D20 == 0 && r->ref == 0) {
                    if (r->obj) g_Maps_4C5D20[r->map]->reg->SetProperty(r->obj, 4, 0);
                    r->obj = 0;
                    r->map = -1;
                    r->ref = g_H4_4C5D20;
                    g_H4_4C5D20 = h;
                }
            }
        }
    }
    SlotI_4C5D20() { v = 0; }
    void set(Obj_4C5D20 *o) { Release(v); v = acquire(o); }
    ~SlotI_4C5D20() { rel(v); v = 0; }
};
// by-value arguments: copy expanded in place (ArgI) or called (ArgC)
struct ArgI_4C5D20 {
    int v;
    void fix(int h) { g_Recs_4C5D20[h].ref++; }
    ArgI_4C5D20(const SlotI_4C5D20 &o) { v = o.v; fix(o.v); }
    ArgI_4C5D20(const SlotC_4C5D20 &o) { v = o.v; fix(o.v); }
    ~ArgI_4C5D20() {}
};
struct ArgC_4C5D20 {
    int v;
    ArgC_4C5D20(const SlotI_4C5D20 &);
    ~ArgC_4C5D20() {}
};
struct Pas_4C5D20 { char _p[0xc]; int slot; };
Pas_4C5D20 *__fastcall MovingSupport_FindByCarrier(ArgI_4C5D20);
Pas_4C5D20 *__fastcall MovingSupport_FindByRider(ArgI_4C5D20);
void __fastcall MovingSupport_AddRider(ArgC_4C5D20, ArgI_4C5D20);
struct Slot_4C5D20 {
    int v;
    Reg_4C5D20 *GetStore();
    void UpdateSupport();
};

/* 4EA750: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_4E8F40_H
#define AREA_4E8F40_H
// Area_4E8F40 shared header
struct Tg_4EA060 { virtual void vf0(int); };
struct Mid_4EA750;
struct Obj_4EA990 { char pad[0xa]; unsigned short w0a; char pad0c[8]; unsigned char flags14; Mid_4EA750 *GetActorControl(); };
struct Rec12_4E8F40 { int a, b; union { Obj_4EA990 *p; int pi; }; };
extern Rec12_4E8F40 *g_Recs_4E8F40;       // 0x8515D0
struct ElemSlot_4E8F40 {
    int v;
    void Release(int);   // 0x4C3B90
    void fixup(int);     // 0x4C60A0
    ElemSlot_4E8F40() { v = 0; }
    ElemSlot_4E8F40(const ElemSlot_4E8F40 &);   // 0x408870
    ~ElemSlot_4E8F40() { Release(v); v = 0; }
    void Clear_4EAA60();   // 0x4EAA60
    void AssertValid();          // 0x4C4E30
    int live() { return v != 0 && g_Recs_4E8F40[v].pi != 0; }
};
struct Ent_4E9B70; struct Sub_4E9B70 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); };
struct Own_4E9B70 { int pad0[3]; Sub_4E9B70 *m0c; };
struct Reg_4E9B70 { Own_4E9B70 *FindSlot(Ent_4E9B70 *); };   // 0x4CD220

// slot with the real by-value dtor (v released, no zero store seen)
struct Slot_4EA060 {
    int v;
    void AddReference(int);
    void Release(int);
    Slot_4EA060(const Slot_4EA060 &o) { v = o.v; AddReference(o.v); }
    ~Slot_4EA060() { Release(v); }
};
Tg_4EA060 *__stdcall MovingSupport_FindByCarrier(Slot_4EA060);   // 0x4EA0D0
// list of items (0x98F30C), free lists of nodes (0x98F314, 0x98F318)
struct Chain_4E9D60 { ElemSlot_4E8F40 s; char pad[0x24]; int cnt28; char pad2c[0x28]; Chain_4E9D60 *next; };
struct Item_4E9D60 {
    virtual void vf0(int);
    virtual void vf04(); virtual void vf08();
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
    virtual void vf0C();
#endif
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(ElemSlot_4E8F40, int);
    int pad4;
    Item_4E9D60 *next;      // +8
    ElemSlot_4E8F40 s0c;
    char pad10[0x1c];
    Chain_4E9D60 *head;     // +0x2c
    void AddToList();
    Chain_4E9D60 *FindRider(ElemSlot_4E8F40, Chain_4E9D60 **);   // 0x4EA6A0
};
struct Node_4E9FA0 {
    ElemSlot_4E8F40 s;
    int a, b;
    Node_4E9FA0 *next;
    Node_4E9FA0() { s.v = 0; }
    ~Node_4E9FA0();      // 0x4EA020
};
extern Item_4E9D60 *g_List_4E9D60;     // 0x98F30C
extern Node_4E9FA0 *g_98F314_4E9FA0;
extern Node_4E9FA0 *g_98F318_4E9FA0;
Item_4E9D60 *__stdcall MovingSupport_FindByRider(ElemSlot_4E8F40);      // chain search
void __fastcall MovementCon_Remove(Ent_4E9B70 *, Reg_4E9B70 *);
void __stdcall MovingSupport_AttachQueued();         // 0x4EC5A0
void operator delete(void *);
struct Sub_4EA750 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13C(); virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14C(); virtual void vf150(int); char padd[0xd8]; int f; };
struct Mid_4EA750 { char pad[0xe8]; Sub_4EA750 *e8; };
struct Ic_4EA750 { int v; void AddReference(int); Ic_4EA750(const ElemSlot_4E8F40 &o) { v = o.v; AddReference(o.v); } ~Ic_4EA750() {} };
Item_4E9D60 *__stdcall MovingSupport_FindByCarrier_4EA0D0(Ic_4EA750);   // 0x4EA0D0
extern int g_Cnt_4EA750;   // 0x98F310
#endif

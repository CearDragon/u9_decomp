#ifndef O9J_549580_H
#define O9J_549580_H
struct V3_549580 {
    float x, y, z;
    V3_549580() {}
    V3_549580(const V3_549580 &);                    // 5B3580
    V3_549580 &operator=(const V3_549580 &);         // 5B37F0
};
struct Ai_549580 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void vf01c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual float vf0cc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void vf0e4(V3_549580 *, float, int, int);
    char p4[0xd8 - 4]; unsigned d8;
};
struct Npcx_549580 { char p0[0xe8]; Ai_549580 *ai; };
struct Obj_549580 { Npcx_549580 *GetActorControl(); };
struct Ent_549580 { char p0[0x4c]; unsigned flags; void ResetAtObject(); void on(unsigned f) { flags |= f; } };
struct Rec_549580 { int a, b; Obj_549580 *o; };
extern Rec_549580 *g_Recs_549580;                    // 8515D0
struct Slot_549580 {
    int v;
    Slot_549580() { v = 0; }
    Slot_549580(const Slot_549580 &);                // 408870
    ~Slot_549580() { Release(v); v = 0; }
    void Release(int);                               // 4C3B90
    int acquire(int);                                // 4C3910
    void set(int id) { Release(v); v = acquire(id); }
    void AssertValid();                                    // 4C4E30
    Ent_549580 *ent();                               // 4C4E40
    Obj_549580 *obj() { AssertValid(); return g_Recs_549580[v].o; }
};
struct SlotI_549580 {                                // the same handle with an inline copy constructor
    int v;
    SlotI_549580(const Slot_549580 &o) { v = o.v; AddReference(o.v); }
    ~SlotI_549580();                                 // 401DE0
    void AddReference(int);                                 // 4C60A0
};
struct Npc_549580 { char p0[0x5c]; V3_549580 pos; char p68[0x9e * 2 - 0x68]; int GetObject_4F1D90(); };
extern Npc_549580 *g_Npc_549580;                     // 98F31C
int __stdcall MovingSupport_FindByCarrier(SlotI_549580);
void __stdcall MovingSupport_RemoveRider(Slot_549580, SlotI_549580);
void __stdcall MovingSupport_AddRider(Slot_549580, SlotI_549580);
void __fastcall RavenVoyage_PlaceCrew();
#endif

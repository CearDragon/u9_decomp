extern "C" const char str_C598a[] = "C598a";
extern "C" const char str_C598b[] = "C598b";
struct NpcMgr_C598 { void EndCharm(int); };
NpcMgr_C598 *g_Npc_C598;
void NpcMgr_C598::EndCharm(int) {}
struct Tbl_SWE; struct Npc_SWE; struct Glob_SWE;
Tbl_SWE *g_Tbl_SWE;
Npc_SWE *g_Npc_SWE;
Glob_SWE *g_Glob_SWE;
int g_flag_SWE;
extern "C" const char str_C69a[] = "C69a";
struct Mgr_UCP; Mgr_UCP *g_ObjMgr_UCP;
struct ElemIn_UCP { int v; ElemIn_UCP(const ElemIn_UCP &o) { v = o.v; AddReference(v); } void AddReference(int); };
struct C753448_UCP {
    C753448_UCP(int);
    virtual void c00();
    virtual void c04();
    virtual void c08();
    virtual void c0c();
    virtual void c10();
    virtual void c14();
    virtual void c18();
    virtual void c1c();
    virtual void c20();
    virtual void c24();
    virtual void c28();
    virtual void c2c();
    virtual void c30();
    virtual void c34();
    virtual void c38();
    virtual void c3c();
    virtual void c40();
    virtual void c44();
    virtual void c48();
    virtual void c4c();
    virtual void c50();
    virtual void c54();
    virtual void c58();
    virtual void c5c();
    virtual void c60();
    virtual void vf064(ElemIn_UCP);
    char _4[0xc4];
};
void C753448_UCP::c00() {}
void C753448_UCP::c04() {}
void C753448_UCP::c08() {}
void C753448_UCP::c0c() {}
void C753448_UCP::c10() {}
void C753448_UCP::c14() {}
void C753448_UCP::c18() {}
void C753448_UCP::c1c() {}
void C753448_UCP::c20() {}
void C753448_UCP::c24() {}
void C753448_UCP::c28() {}
void C753448_UCP::c2c() {}
void C753448_UCP::c30() {}
void C753448_UCP::c34() {}
void C753448_UCP::c38() {}
void C753448_UCP::c3c() {}
void C753448_UCP::c40() {}
void C753448_UCP::c44() {}
void C753448_UCP::c48() {}
void C753448_UCP::c4c() {}
void C753448_UCP::c50() {}
void C753448_UCP::c54() {}
void C753448_UCP::c58() {}
void C753448_UCP::c5c() {}
void C753448_UCP::c60() {}
void C753448_UCP::vf064(ElemIn_UCP) {}
struct Av_Z28t; Av_Z28t *g_Av_Z28t;
extern "C" const char str_BR3[] = "";
struct Rec16_BR; struct Mgr_BR; struct Npc_BR;
Rec16_BR *g_Recs16_BR;
Mgr_BR *g_Mgr_BR;
Npc_BR *g_Npc_BR;
// kept from the previous promotion (linkfix placeholders)

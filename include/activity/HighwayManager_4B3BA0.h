/* D1g: unused helpers from 4B3BA0 to 4BDD70: angles, action tables, contact and rectangle lists */
#pragma once
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
void __cdecl operator delete(void *);
float __stdcall Angle_Difference_4E8EF0(float, float);
int __stdcall Angle_IsWithinOneRadian(float, float);
struct Body_4B3C10_D1g {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v138(int);
};
struct Geo_4B3D30_D1g { char _0[0xcc]; float radius; };
struct Mid_4B3C10_D1g { char _0[0xdc]; Geo_4B3D30_D1g *geo; char _e0[8]; Body_4B3C10_D1g *body; };
struct Ent_4B3C10_D1g { char _0[0x14]; unsigned char fl14; Mid_4B3C10_D1g *GetActorControl(); };
struct Tab_4B3C10_D1g { int _0; Ent_4B3C10_D1g *e[1]; };
extern Tab_4B3C10_D1g *g_98f320b_D1g;
void __fastcall Npc_StopMoving(int);
struct V3_4B3D30_D1g { float x, y, z; V3_4B3D30_D1g(float, float, float); };
struct P3_4B3D30_D1g {
    int x, y; short z;
    P3_4B3D30_D1g() {}
    P3_4B3D30_D1g(const V3_4B3D30_D1g &);
    P3_4B3D30_D1g operator+(const P3_4B3D30_D1g &o) const { P3_4B3D30_D1g r = *this; r.x += o.x; r.y += o.y; r.z += o.z; return r; }
};
P3_4B3D30_D1g __fastcall Npc_GetPointAround(int, const P3_4B3D30_D1g &, float, float);
int __stdcall Angle_IsNear(float, float);
#pragma pack(push, 1)
struct Road_4B5980_D1g { unsigned short a, b; char _4[6]; void *p; };
#pragma pack(pop)
struct Roads_4B5980_D1g {
    int f0, n; void *p8; Road_4B5980_D1g *arr;
    void FreeNetwork();
    int FindRoad(int, int);
};
struct Mv_4B5A50_D1g { int _0; int id; char _8[0x1c]; };
struct Movers_4B5A50_D1g { char _0[0x10]; Mv_4B5A50_D1g m[64]; int n; int FindMover(int); };
struct Key_4B5CD0_D1g { int id, a, b; };
struct Keys_4B5CD0_D1g { int n, f4; Key_4B5CD0_D1g *arr; int FindNode(int); };
struct Rec_4B7830_D1g { int a, b, id; };
extern Rec_4B7830_D1g *g_Recsb_D1g;
struct Nd_4B7830_D1g { int slot, s4, f8, fc, f10, f14, f18, f1c; Nd_4B7830_D1g *next; };
struct Lst_4B7830_D1g { Nd_4B7830_D1g *head; void RearmForObject(int); };
struct Sub_4BD2A0_D1g { int v; Sub_4BD2A0_D1g *next; void drop(); ~Sub_4BD2A0_D1g() { drop(); } };
struct Nd_4BCDA0_D1g {
    Sub_4BD2A0_D1g *subs; int p4, p8, pc, id, p14; Nd_4BCDA0_D1g *next;
    Nd_4BCDA0_D1g(int a, int b, int i);
    void f4bd2a0_D1g();
};
struct Lst_4BCDA0_D1g { int count; Nd_4BCDA0_D1g *head; Nd_4BCDA0_D1g *FindTrail(int); };
struct Empty_4BC3E0_D1g { void f4bc3e0_D1g(); void f4bc3f0_D1g(); void f4bc400_D1g(); void f4bdd50_D1g(); void f4bdd60_D1g(); };
struct Ob_4BDBF0_D1g { int _0; Ob_4BDBF0_D1g *prev, *next; unsigned type; char _10[0x98]; int state; };
struct Li_4BDBF0_D1g {
    int f0, f4; Ob_4BDBF0_D1g *head;
    Ob_4BDBF0_D1g *nx(Ob_4BDBF0_D1g *p) { return p == 0 ? head : p->next; }
    void MoveToTop(Ob_4BDBF0_D1g *);
    bool ok(Ob_4BDBF0_D1g *p) { return p != 0; }
};
struct Rr_4BDBF0_D1g { char _0[0x18]; Li_4BDBF0_D1g l18; };
struct Mgr_4BDBF0_D1g { Rr_4BDBF0_D1g *GetRoot(); };
extern Mgr_4BDBF0_D1g *g_13259c4_D1g;
void ObjectGump_RemoveClosed();
struct Rect_4BDD70_D1g { int a, b, c, d; char ov(const Rect_4BDD70_D1g *); };
extern int g_nrects_D1g;
extern Rect_4BDD70_D1g g_rects_D1g[];
struct Item_4BDD70_D1g { char _0[0x2c]; Rect_4BDD70_D1g r; int OverlapsPlacedGump(); };

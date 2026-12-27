/* 498420: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// model for 0x498420 (sheet class ContainerGump is wrong: fields at 0x11a/0x130 do not fit it; it is Rr, the object of g_ObjMgr->GetRoot())
#ifndef RR_498420_H
#define RR_498420_H
#include "ui/ver_ui.h"
struct Ent {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual int v8c();
};
struct Sub18 { int FindNextOfKind(int, Ent **); };
struct L20r {
    int k; int a; int b; char _c[8]; int m14; char _18[8];
    L20r(int = 1, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0);
};
struct NpcR { int get_bit28(); };
struct HRec { NpcR *GetNpcRecord(); };
struct Rec12 { int a, b; HRec *id; };
extern Rec12 *g_Recs;
inline int live(int v) { return v != 0 && g_Recs[v].id != 0; }
struct Slot498 {
    int v;
    Slot498() { v = 0; }
    ~Slot498() { Release(v); v = 0; }
    void Release(int); int acquire(int); void AssertValid();
};
struct C8r { void SetMode(int); };
struct G2r { char _0[0xc8]; C8r *c8; char _cc[4]; void *d0; int *d4; int Avatar_GetObject(); };
struct Globr { char _0[0x1c]; char m1c; };
extern int g_cur_498420;
extern G2r *g_850228_498420;
extern Globr *g_131f668_498420;
extern int g_83d3b8_498420, g_83d3bc_498420, g_84f8dc_498420;
struct Rr {
    virtual void v0();
    virtual void v1();
    virtual void v2(L20r *);
    Rr *next;               // 4
    char _8[0x10];
    Sub18 sub;              // 0x18
    Rr *child;              // 0x1c
    char _20[0x2d];
    char flag;              // 0x4d
    char _4e[0x32];
    int rec;                // 0x80
    char _84[0x11a - 0x84 - WORLDGUMP_LESS];
    char m11a;
    char _11b[0x130 - 0x11b];
    int m130, m134;
    char HasActiveChild(Rr *n) {
        Rr *c = 0;
        if (n) {
            if (n->flag) return 1;
            while (1) {
                if (c == 0) c = n->child; else c = c->next;
                int t = c != 0; if (!(t & 0xff)) break;
                if (HasActiveChild(c)) return 1;
            }
        }
        return 0;
    }
    char HasOpenContainer() {
        Ent *e = 0;
        while (sub.FindNextOfKind(0xe, &e)) {
            if (e->v8c() <= 1) return 1;
        }
        return 0;
    }
    void LeaveHandMode();
    void UpdateHandMode();
};
#endif

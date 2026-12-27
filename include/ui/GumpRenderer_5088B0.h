#pragma once
struct Node_508D30 {
    virtual ~Node_508D30();
    Node_508D30 *next;
    int key;
    int m0c;
    int m10;
#if U9_VER >= 118
    int m14;
#endif
    char v18[0x4e0];
    int ids[6];
    unsigned flags;
    unsigned m514;
    int m518;
};
struct List_508D30;
struct It_508D30 {
    Node_508D30 *cur;
    List_508D30 *l;
    Node_508D30 *next();
    bool ok() { return cur != 0; }
};
struct List_508D30 {
    virtual void v0();
    Node_508D30 *head, *tail;
    void Clear();
    Node_508D30 *Nx(Node_508D30 *c) { return c == 0 ? head : c->next; }
    static bool Ok(Node_508D30 *c) { return c != 0; }
    Node_508D30 *Find(int key) { It_508D30 i = { 0, this }; for (i.next(); i.ok(); i.next()) if (i.cur->key == key) return i.cur; return 0; }
    Node_508D30 *Find2(int key) { It_508D30 i = { 0, this }; i.next(); while (i.ok()) { if (i.cur->key == key) return i.cur; i.next(); } return 0; }
    void PushFront(Node_508D30 *n);
    void Remove(Node_508D30 *n, Node_508D30 *prev);
    void RemoveAndDelete(Node_508D30 *n, Node_508D30 *prev);
};
inline Node_508D30 *It_508D30::next() { cur = cur ? cur->next : l->head; return cur; }
struct St_5094E0; struct Out_5094E0; struct In_5094E0; struct A_5094E0; struct P_5094E0;
class Mgr_508D30 {
public:
    List_508D30 a, b;
    void Clear_508D30();
    float f18, f1c;
    char c20;
    void F(P_5094E0 *p, A_5094E0 *a, In_5094E0 *v);
    void G(P_5094E0 *p, struct Node_508D30 *n);
    void Draw(struct Px_508ED0 *p, char useB);
    void RemoveKey(int key);
    void MoveBitmap(int key, float x, float y);
    void MoveToTop(int key, int x);
    Node_508D30 *Find(int key) {
        Node_508D30 *c = 0;
        while (List_508D30::Ok(c = b.Nx(c))) if (c->key == key) return c;
        while (List_508D30::Ok(c = a.Nx(c))) if (c->key == key) return c;
        return 0;
    }
    void SetVisible(int key, int on);
    void SetShadow(int key, int on);
    void Bump(int key);
    void MoveToBottom(int key, int x);
};
struct V3_50BE90 { float x, y, z; void Assign(const V3_50BE90 *s); };
struct Q_50BE90 {
    char _0[0x10];
    V3_50BE90 v10;
    char _1c[0x4c];
    int cnt68;
};
struct Slot_50BE90 {
    Q_50BE90 *owner;
    int m4;
    V3_50BE90 v8;
};
Slot_50BE90 *EffectForceState_Create();
void del_50C280(void *p);
Slot_50BE90 *__fastcall CreateState(Q_50BE90 *q);
struct R_50BEC0 { char _0[0xc]; V3_50BE90 v; };
void __fastcall SetPosition(R_50BEC0 *q, Slot_50BE90 *s);
struct H_50C280 {
    Q_50BE90 *q;
    void *Del(unsigned char f);
};
void __fastcall Effect_ApplyForceFrom(int *a, int z, int *b);
void __fastcall Effect_ApplyForce(int *a, int *b);
struct Obj_50C3F0;
struct K_50C3F0 { char _0[0x150]; int m150; char _154[4]; Obj_50C3F0 *m158; };
struct J_50C3F0 { K_50C3F0 *k; };
struct E_50C3F0 { J_50C3F0 *j; char _p[0xf4]; char f8; char get_f8(); void act(int, int); };
struct L_50C3F0 { int _0; L_50C3F0 *n4; int _8; E_50C3F0 *m0c; };
struct Rec_50C3F0 { int a, b, c; };
struct Slot_50C3F0 { int v; void release(int); ~Slot_50C3F0() { release(v); v = 0; } };
extern L_50C3F0 *g_9919b4_50C3F0;
extern E_50C3F0 *g_arr_50C3F0[1024];
extern char g_arrEnd_50C3F0[];
extern Rec_50C3F0 *g_Recs_50C3F0;
struct Obj_50C3F0 { char Do(Slot_50C3F0 s); };
struct St_5094E0 { unsigned short w0; unsigned short w2; union { unsigned m4; unsigned short w4; }; char _8[5]; char b0d; char _e[10]; };
struct Out_5094E0 { float x; int m4; float y; int m0c, m10, m14; float m18; int m1c, m20, m24, m28, m2c, m30; };
struct In_5094E0 { float x; int m4; float y; char _c[0x20]; int m2c, m30; };
struct Dev_5094E0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30(St_5094E0 *);
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
#if U9_VER >= 118
    virtual void v5c();
#endif
    virtual void v60(Out_5094E0 *, Out_5094E0 *, Out_5094E0 *, int);
};
struct Sf_5094E0 { char _0[0x14]; int h; };
struct A_5094E0 {
    char _0[8]; Sf_5094E0 *s;
#if U9_VER >= 118
    char _c[0xc];
#else
    char _c[8];
#endif
    float f18;
};
struct P_5094E0 { int _0; Dev_5094E0 *dev; };
struct Br_508ED0 { char b0; unsigned char b1; };
struct Bm_508ED0 { Br_508ED0 *GetHeader(int id); };
extern Bm_508ED0 *g_Bm_508ED0;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
struct Q4_508ED0 { In_5094E0 v[4]; };
struct Px_508ED0 : P_5094E0 { char _8[0x100]; char c108; float f10c, f110; };
struct Bmp_5088B0 { char _0[0x14]; int pitch; char _18[8]; int bpp; char _24[0x418]; char *base; };
void FUN_007108e0(void *);
struct Cls_5088B0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    int m4; Bmp_5088B0 *bmp;
    virtual unsigned short *CopyTile(unsigned short *old, int x, int y, int w, int h);
};

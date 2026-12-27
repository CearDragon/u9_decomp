/* 41BEF0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef CLASS_00742428_H
#define CLASS_00742428_H
struct Rr;
struct ObjMgr { Rr *GetRoot(); };
struct Mgr_007532C8 : ObjMgr {};
extern Mgr_007532C8 *g_Mgr_007532C8;
struct Holder;
extern Holder *g_NpcTable;
struct C_4F3B80 { int get_bit28(void); };
struct X1c_00742428 { char pad[0x1c]; int f1c; };
struct Av_GameTick { char pad[0xc0]; X1c_00742428 *p; };
extern Av_GameTick *g_Av_GameTick;
struct Ev2_00742428 { int type; };
struct Ev14_00742428 { int a, b, c, key, e; unsigned char flags; };
struct Q_00742428 {
    int a, b, c, d;
    Q_00742428(int a_, int b_, int c_, int d_) { a = a_; b = b_; c = c_; d = d_; }
    Q_00742428() { a = 0; b = 0; c = 0; d = 0; }
    Q_00742428(const Q_00742428 &);
};
struct List_00742428 { char pad[0xc]; int **q; int count() { return *q - (int *)q; } };
struct Sub_00742428 { char pad[0x6c]; List_00742428 w6c; };
class GumpBase_00742428 {
public:
    GumpBase_00742428(int, Rr *, Q_00742428, int, int, int, int, int);
    virtual ~GumpBase_00742428();
    virtual void vf004();
    virtual int OnMouse(Ev2_00742428 *);
    virtual void vf00C();
    virtual int OnChildEvent(int *);
    virtual int OnKey(Ev14_00742428 *);
    virtual void vf018(); virtual void vf01C(); virtual void vf020(); virtual void vf024();
    virtual void vf028(); virtual void vf02C(); virtual void vf030(); virtual void vf034();
    virtual void vf038(); virtual void vf03C(); virtual void vf040(); virtual void vf044();
    virtual void vf048(); virtual void vf04C(); virtual void vf050(); virtual void vf054();
    virtual void vf058(); virtual void vf05C(); virtual void vf060();
    char _body[0xdc];
};
class SubtitleGump : public GumpBase_00742428 {
public:
    SubtitleGump(int, int, int);
    virtual ~SubtitleGump();
    virtual int OnMouse(Ev2_00742428 *);
    virtual int OnChildEvent(int *);
    virtual int OnKey(Ev14_00742428 *);
    void NextPage();
    int page;
    Sub_00742428 *e4;
    int e8;
    int ec;
};
#endif

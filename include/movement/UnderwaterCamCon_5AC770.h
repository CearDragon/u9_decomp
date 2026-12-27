#pragma once
class Cam_5b08e0;
class CamTgt_5b08e0 { public: void SetFieldOfViewXY(float, float); };
class Cam_5b08e0 {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
    virtual void v14();
    char _4[0xe0-4];
    CamTgt_5b08e0 *tgt;
    float x, y;
    void Stop_5B08E0();
};

struct Nd_5ac770 {
    Nd_5ac770 *next, *prev, *owner, *link;
    short tag, tag2;
    char _14[0x2c - 0x14];
    unsigned id, off, len;
};
struct Bk1_5ac770 { Nd_5ac770 *a; Nd_5ac770 *last; int n; int pad[10]; };
struct Bk2_5ac770 {
    unsigned sz; Nd_5ac770 *head, *tail, *cur, *x10, *x14;
    int cnt, cnt2; int pad[5];
};
class Alloc_5ac770 {
public:
    char _0[0x7d7c];
    Bk1_5ac770 b1[17];
    char _pad[0x24118 - 0x7d7c - 17 * 0x34];
    Nd_5ac770 *freeNd;
    Bk2_5ac770 &B2(int i) { return ((Bk2_5ac770 *)((char *)this + 0x7da0))[i]; }
    Bk1_5ac770 &B1(int i) { return b1[i]; }
    bool f5ac770(int i);
    void f5ad190(int, int);
};

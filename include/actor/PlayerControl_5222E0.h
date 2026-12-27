#pragma once
#define MN_(a,b) ((a) < (b) ? (a) : (b))
static inline const unsigned short &Min_(const unsigned short &a, const unsigned short &b) { return a < b ? a : b; }
static inline unsigned short MinV_(unsigned short a, unsigned short b) { return a < b ? a : b; }
struct Time_525000 {
    unsigned lo;
    unsigned hi;
    Time_525000() {}
    Time_525000(const Time_525000 &);                 // 0x42F000
    Time_525000 operator=(Time_525000 o);             // 0x42F020
    Time_525000 operator+=(unsigned n);               // 0x42F110
    bool after(const Time_525000 &t) const { return hi > t.hi || (hi == t.hi && lo > t.lo); }
};
struct Clock_525000 { char _00[0xa8]; Time_525000 now; };
extern Clock_525000 *g_Clock_525000;
struct Npc_525000 {
    char _00[0x34];
    unsigned short hp, maxHp;       // +0x34
    char _38[2];
    unsigned short mana, maxMana;   // +0x3a
    void setHp(const unsigned short &v) { unsigned short x = maxHp; int m = v < x ? v : x; hp = v < (unsigned short)m ? v : (unsigned short)m; }
    void setMana(const unsigned short &v) { unsigned short x = maxMana; if (v < x) x = v; mana = x; }
};
extern Npc_525000 *g_NpcTable_525000;
struct Obj_5AEBA0x { void SignalHealthIncrease(); void SignalManaIncrease(); };
struct Rr_525000 { char _00[0xd8]; Obj_5AEBA0x *md8; };
struct ObjMgr_525000 { Rr_525000 *GetRoot(); };
extern ObjMgr_525000 *g_ObjMgr_525000;
struct Av_525000 { char _00[0xcc]; struct Cc { char _00[0x20]; int f20; } *cc; };
extern Av_525000 *g_Av_525000;
struct Ship_525000 {
    char _00[0x74];
    Time_525000 m74, m7c;
    int m84;
    void RestInBed();
};

// ---- 5252B0
struct Sub_5252B0 {
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v20() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    virtual void v25() = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    virtual void v42() = 0;
    virtual void v43() = 0;
    virtual void v44() = 0;
    virtual void v45() = 0;
    virtual void v46() = 0;
    virtual void v47() = 0;
    virtual void v48() = 0;
    virtual void v49() = 0;
    virtual void v50() = 0;
    virtual void v51() = 0;
    virtual void v52() = 0;
    virtual void v53() = 0;
    virtual void v54() = 0;
    virtual void v55() = 0;
    virtual void v56() = 0;
    virtual void v57() = 0;
    virtual void v58() = 0;
    virtual void v59() = 0;
    virtual void v60() = 0;
    virtual void v61() = 0;
    virtual void v62() = 0;
    virtual void v63() = 0;
    virtual void v64() = 0;
    virtual void v65() = 0;
    virtual void v66() = 0;
    virtual void v67() = 0;
    virtual void v68() = 0;
    virtual void v69() = 0;
    char _04[0xd8 - 4];
    unsigned fd8;                   // +0xd8
    char _dc[0x1f8 - 0xdc];
    float f1f8;                     // +0x1f8
    void set1f8(float f) { f1f8 = f; }
};
struct Top_5252B0 { char _00[0xe8]; Sub_5252B0 *sub; };
struct Obj_5252B0 { void MaskFlags(int); };
struct Rec12_5252B0 { int a, b; Obj_5252B0 *id; };
extern Rec12_5252B0 *g_Recs_5252B0;
struct Slot_5252B0 {
    int v;
    void AssertValid();
    int live() { return v != 0 && g_Recs_5252B0[v].id != 0; }
};
struct Path_5252B0 {
    virtual void p0() = 0;
    virtual void p1() = 0;
    virtual void p2() = 0;
    virtual void p3() = 0;
    virtual void p4() = 0;
    virtual void p5() = 0;
    virtual void p6() = 0;
    virtual void p7() = 0;
    virtual void p8() = 0;
    virtual void p9() = 0;
    virtual void p10() = 0;
    virtual void p11() = 0;
    char _04[0x1b0 - 4];
    int m1b0;
};
extern Path_5252B0 *g_Path_5252B0;
struct Flt_5252B0 { float GetYaw(); };
struct Npc_5252B0 { Flt_5252B0 *GetRotation(float *); };
struct Av_5252B0 { char _00[0xc0]; struct Cam { char _00[0x44]; float f44; } *c0; Npc_5252B0 *Avatar_GetObject(); };
extern Av_5252B0 *g_Av_5252B0;
extern int g_7876f8;
struct Ship_5252B0 {
    Top_5252B0 *m0;
    int m4;
    Slot_5252B0 m8;
    char _c[0x28 - 0xc];
    int m28;
    char _2c[0x44 - 0x2c];
    float m44;
    void EndSleeping();
};

// ---- N3a: free list map (5235F0 / 523750 / 5237A0)
struct Node_5235F0 { int a; unsigned b; int c; Node_5235F0 *next; };
struct Map_5235F0 {
    Node_5235F0 *freelist;      // +0
    Node_5235F0 *head;          // +4
    Node_5235F0 *prev;          // +8
    Node_5235F0 *cur;           // +0xc
    unsigned val;               // +0x10
    int m14;
    unsigned mask;              // +0x18
    Node_5235F0 *find(int a, unsigned b, int c, unsigned m) {
        Node_5235F0 *n = head;
        prev = 0;
        while (n) {
            if (n->a == a && (n->b & m) == b) {
                if (n->c == c || c == -1) return n;
            }
            prev = n;
            n = n->next;
        }
        return 0;
    }
    void Remove_5235F0(int a, unsigned b, int c, unsigned m);
    Node_5235F0 *FindFirstByKey(unsigned v, unsigned m);
    Node_5235F0 *FindNextByKey();
};

// ---- N3a: ship-like object (524490 / 5247F0)
struct V3_524490 {
    float x, y, z;
    V3_524490() {}
    V3_524490(const V3_524490 &);                    // 0x5B3560
    V3_524490 operator-(const V3_524490 &);          // 0x5B3870
    V3_524490 Plus(V3_524490 &);                      // 0x5B3840
    V3_524490 &operator=(const V3_524490 &);         // 0x5B37D0
    void nz();                                       // 0x5B3630
    void m38a0(V3_524490 &);                         // 0x5B38A0
    void Scale(float);                                  // 0x5B3980
    void div(float);                                 // 0x5B39B0
};
struct Mx_524490 { float m[4]; void GetCornerPosition(V3_524490 *); };          // 0x4AE7C0
void __fastcall MarkerPolygon_FindFirstInObject(Mx_524490 *, void *, int, int);       // 0x4AEBD0
struct Req_524490 {
    Req_524490();                                                    // 0x557B70
    int f0, f4, f8; char fc; float f10; int f14, f18, f1c, f20, f24, f28;
    int f2c, f30, f34; char _rest[0x58 - 0x38];
};
struct Anim_524490 { unsigned char TransitionToAnimation(Req_524490 *); void SetIdleAnimation(int); };
struct Obj_524490 { Anim_524490 *GetAnimCon(); void MaskFlags(int); };
struct Rec_524490 { int a, b; Obj_524490 *id; };
extern Rec_524490 *g_Recs_524490;
struct Slot_524490 {
    int v;
    void AssertValid();                                    // 0x4C4E30
    void snd(int, int);                              // 0x4C56F0
    int live() { return v != 0 && g_Recs_524490[v].id != 0; }
};
#define V_(n) virtual void n() = 0;
struct Act_524490 {
    V_(a00) V_(a01) V_(a02) V_(a03) V_(a04) V_(a05) V_(a06) V_(a07) V_(a08) V_(a09)
    V_(a10) V_(a11) V_(a12) V_(a13) V_(a14) V_(a15) V_(a16) V_(a17) V_(a18) V_(a19)
    V_(a20) V_(a21) V_(a22) V_(a23) V_(a24) V_(a25) V_(a26) V_(a27)
    virtual void v70(V3_524490 *, int, int, int) = 0;
    V_(b29) V_(b30) V_(b31) V_(b32) V_(b33) V_(b34) V_(b35) V_(b36) V_(b37) V_(b38) V_(b39)
    V_(b40) V_(b41) V_(b42) V_(b43) V_(b44) V_(b45) V_(b46) V_(b47) V_(b48) V_(b49)
    V_(b50) V_(b51) V_(b52)
    virtual V3_524490 *vd4() = 0;
    V_(c54) V_(c55) V_(c56) V_(c57) V_(c58) V_(c59) V_(c60) V_(c61) V_(c62) V_(c63)
    virtual void v100() = 0;
    virtual void v104() = 0;
    virtual void v108() = 0;
    virtual void v10c() = 0;
    V_(d68) V_(d69) V_(d70) V_(d71) V_(d72) V_(d73) V_(d74) V_(d75) V_(d76) V_(d77)
    virtual void v138(int) = 0;
    char _04[0xd8 - 4];
    unsigned fd8;                    // +0xd8
    char _dc[0x1d4 - 0xdc];
    float f1d4;
    char _1d8[0x1f8 - 0x1d8];
    float f1f8;
    void set1f8(float f) { f1f8 = f; }
};
struct Top_524490 { char _00[0xe8]; Act_524490 *sub; };
struct Path_524490 {
    virtual void p0() = 0; virtual void p1() = 0; virtual void p2() = 0; virtual void p3() = 0;
    virtual void p4() = 0; virtual void p5() = 0; virtual void p6() = 0; virtual void p7() = 0;
    virtual void p8() = 0; virtual void p9() = 0; virtual void p10() = 0; virtual void p11() = 0;
    char _04[0x1b0 - 4];
    int m1b0;
};
extern Path_524490 *g_Path_524490;
struct Trig_524490 { void Trigger_RunScript(Obj_524490 *, int, int); };          // 0x54F850
extern Trig_524490 *g_Trig_524490;
struct Ship_524490 {
    Top_524490 *m0;
    Slot_524490 m4;
    Slot_524490 m8;
    char _c[0x24 - 0xc];
    int m24;
    int m28;
    V3_524490 m2c;
    char _38[0x44 - 0x38];
    float m44;
    void SitDown();
    void EndSitting();
};

// ---- O5h: the same ship object in 524D80 / 525A40
struct Ship_524D80 {
    Top_524490 *m0;
    Slot_524490 m4;
    Slot_524490 m8;
    char _c[0x28 - 0xc];
    int m28;
    V3_524490 m2c;
    char _38[0x4c - 0x38];
    int m4c;
    char _50[0x68 - 0x50];
    int m68;
    char _6c[0x7c - 0x6c];
    Time_525000 m7c;
    int m84;
    void LieDown();
    void StartUseAnimation();
    void FinishUse();                                  // 0x525E10
};
struct Av_525A40 { void *Avatar_GetObject(); };
extern Av_525A40 *g_Av_525A40;
struct Obj_525A40 { char _00[0xa]; unsigned short type; };

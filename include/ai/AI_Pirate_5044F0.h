#ifndef AREA_5044F0_H
#define AREA_5044F0_H
void __stdcall FreeTextures();
void __stdcall BuildTiles(int, int);

struct V3_504840 { void Assign(void *); };
struct Cell_504840 { unsigned x, y; int flags; char _c[0xc]; char v18[0xc]; char _24[4]; };
struct C_504840 {
    char _0[0x60];
    char *cells;               // 0x60, stride 40
    char _64[8];
    unsigned w;                // 0x6c
    unsigned h;                // 0x70
    int m74;
    char _78[0xc];
    Cell_504840 *cur;          // 0x84
    Cell_504840 *at(unsigned x, unsigned y) {
        unsigned ww = w;
        if (x < ww && y < h) {
            Cell_504840 *c = (Cell_504840 *)(cells + (y * ww + x) * 40);
            c->x = x; c->y = y;
            return c;
        }
        return 0;
    }
    int GetNextWaypoint(V3_504840 *);
};

struct Rec12_5044F0 { int a, b; void *id; };
extern Rec12_5044F0 *g_Recs_5044F0;
struct Slot_5063F0 {
    int v;
    int live() { return v != 0 && g_Recs_5044F0[v].id != 0; }
};
struct Trig_5063F0 { void Trigger_RunScript(void *, int, int); };
extern Trig_5063F0 *g_trig_5063F0;
extern unsigned g_tick_5063F0;
extern double c_5063F0_k;
struct C_5063F0 {
    char _0[8];
    float *m08;
    char _c[8];
    int m14;
    float m18, m1c, m20, m24;
    char _28[4];
    int m2c;
    char _30[8];
    Slot_5063F0 m38, m3c;
    int Advance(unsigned char);
};

struct Slot_506550 {
    int v;
    Slot_506550() { v = 0; }
    void Release(int);
    int *acquire(int);
    void snd(int, int);
    void AssertValid();
    ~Slot_506550() { Release(v); }
};
struct Obj_506550 { void AddFlags(int); };
struct Rec_506550 { int a, b; Obj_506550 *id; };
extern Rec_506550 *g_Recs_506550;
struct Ent_506550 { char _0[0x54]; unsigned short m54; };
struct Holder_506550 { int Find(); char _0[0x54]; unsigned short m54; };
struct Base_506550 {
    Base_506550(int);
    virtual ~Base_506550();
    char _4[8];
    Holder_506550 *m0c;
    char _10[0x228];
};
struct C_506550 : Base_506550 {
    C_506550(int);
    virtual ~C_506550();
    float m238;
    int m23c;
    float m240;
    char _244[0x54];
    int m298;
};

struct Slot_507090 {
    int v;
    Slot_507090() { v = 0; }
    Slot_507090(const Slot_507090 &o) { v = o.v; AddReference(v); }
    void Release(int);
    void AddReference(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~Slot_507090() { Release(v); v = 0; }
};
struct Holder_507090 { char _0[0x44]; int kind; int FindOrCreateItemOfType(int); int FindEquipSlot(Slot_507090); void Equip(int, Slot_507090 *, Slot_507090 *); };
struct Base_507090 {
    virtual void s0();
    virtual void s4();
    virtual void s8();
    virtual void sc();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sa0();
    virtual void sa4();
    virtual void sa8();
    virtual void sac();
    virtual void sb0();
    virtual void sb4();
    virtual void sb8();
    virtual void sbc();
    virtual void sc0();
    virtual void sc4();
    virtual void sc8();
    virtual void scc();
    virtual void sd0();
    virtual void sd4();
    virtual void sd8();
    virtual void sdc();
    virtual void se0();
    virtual void se4();
    virtual void se8();
    virtual void sec();
    virtual void sf0();
    virtual void sf4();
    virtual void sf8();
    virtual void sfc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void s13c();
    virtual void s140();
    virtual void s144();
    virtual void s148();
    virtual void s14c();
    virtual void s150();
    virtual void s154();
    virtual void s158();
    virtual void s15c();
    virtual void s160();
    virtual void s164();
    virtual void s168();
    virtual void s16c();
    virtual void v170(Slot_507090 *, Slot_507090 *, Slot_507090 *);
#if U9_VER < 107
    virtual void onHit105_93();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual void s174();
    virtual void s178();
    virtual void s17c();
    virtual void s180();
    virtual void s184();
    virtual char v188(int, Slot_507090 *);
    virtual void v18c(Slot_507090 *);
    char _4[8];
    Holder_507090 *m0c;
    char _10[0x210];
    int m220, m224;
};
struct C_507090 : Base_507090 {
    void ArmSelf();
};

struct Pt_5072E0 { int x, y; short z; Pt_5072E0(const float *); };
struct Slot_5072E0;
struct Ent_5072E0 {
    virtual void s0();
    virtual void s4();
    virtual void s8();
    virtual void sc();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sa0();
    virtual void sa4();
    virtual void sa8();
    virtual void sac();
    virtual void sb0();
    virtual void sb4();
    virtual void sb8();
    virtual void sbc();
    virtual void sc0();
    virtual void sc4();
    virtual void sc8();
    virtual void scc();
    virtual void sd0();
    virtual void sd4();
    virtual void sd8();
    virtual void sdc();
    virtual void se0();
    virtual void se4();
    virtual void se8();
    virtual void sec();
    virtual void sf0();
    virtual void sf4();
    virtual void sf8();
    virtual void sfc();
    virtual void s100();
    virtual void s104();
    virtual void s108();
    virtual void s10c();
    virtual void s110();
    virtual void s114();
    virtual void s118();
    virtual void s11c();
    virtual void s120();
    virtual void s124();
    virtual void s128();
    virtual void s12c();
    virtual void s130();
    virtual void s134();
    virtual void s138();
    virtual void v13c();
    char _4[0xd4];
    unsigned f;
};
struct Ob2_5072E0 { char _0[0xe8]; Ent_5072E0 *m_e8; };
struct Ob_5072E0 { char _0[0x14]; unsigned char f14; Ob2_5072E0 *GetActorControl(); };
struct Rec_5072E0 { int a, b; Ob_5072E0 *id; };
extern Rec_5072E0 *g_Recs_5072E0;
struct Slot_5072E0 {
    int v;
    Slot_5072E0() { v = 0; }
    void Release(int);
    void AddReference(int);
    void AssertValid();
    int live() { return v != 0 && g_Recs_5072E0[v].id != 0; }
    void assign(const Slot_5072E0 &o) { Release(v); v = o.v; AddReference(v); }
    ~Slot_5072E0() { Release(v); v = 0; }
};
struct In_5072E0 { void UpdatePose(int, int); };
struct L1_5072E0 { char _0[0x10]; float *GetCornerPosition(float *); };
struct HR_5072E0 {
    In_5072E0 *GetAppearance();
    float *GetRotation(float *);
};
void __fastcall MarkerPolygon_FindFirstInObject(L1_5072E0 *, HR_5072E0 *, int, int);
Slot_5072E0 __fastcall Object_CreateByType(int, Pt_5072E0 *, float *, int);
struct Holder_5072E0 { HR_5072E0 *Find(); };
struct C_5072E0 {
    char _0[0xc];
    Holder_5072E0 *m0c;
    char _10[0x30];
    int m40;
    char _44[0x1c];
    float m60;
    char _64[0x1b0];
    Slot_5072E0 m214;
    void Init_5072E0();
};

struct Pr_5085C0 { int a, b; };
struct Tex_5085C0 { Pr_5085C0 AllocateMemoryBitmap(); void SetMemoryBitmap(int, int, void *); int GetMemoryBitmap(int); };
extern Tex_5085C0 *g_flx_5085C0;
extern int g_tx_5085C0;
extern int g_ty_5085C0;
struct Dim_5085C0 { char _0[0x14]; int w; int h; };
struct Hdr_5085C0 { unsigned short w; unsigned short _2; unsigned short h; unsigned short _6; int _8; int _c; int off; };
struct Base_5085C0 {
    virtual void s0();
    virtual void s4();
    virtual void s8();
    virtual Hdr_5085C0 *sc(int, int, int, int, int);
    char _4[4];
    Dim_5085C0 *m08;
    char _c[4];
    int m10;
#if U9_VER >= 118
    int m14;
#endif
    char _18[0x4e0];
    int m4f8[1];
    char _4fc[0x14];
    unsigned char m510;
};
struct C_5085C0 : Base_5085C0 {
    void BuildTiles(float, float);
};
#endif

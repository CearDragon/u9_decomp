// Area_513B70 header
typedef unsigned int u32;
// ---- statistics block (513B70)
struct Tri_513B70 { u32 cur, mx, tot; };
struct Stats_513B70 { u32 cur[0x42]; u32 mx[0x42]; u32 tot[0x42]; Tri_513B70 t[7]; };
extern void __fastcall ClearFrame(Stats_513B70 *);
void __fastcall AddFrame(Stats_513B70 *s);

// ---- class 513E60 (no vptr)
struct ES_513E60 {
    int v;
    void Release(int);
    void AddReference(int);
    void touch();
    void detach();
    void drop(int);
    ES_513E60() { v = 0; }
    ES_513E60(const ES_513E60 &o, int) { v = o.v; AddReference(o.v); }
    ES_513E60(const ES_513E60 &);
    ES_513E60 &operator=(const ES_513E60 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ES_513E60() { Release(v); v = 0; }
};
struct Q4_513E60 { Q4_513E60(); float a, b, c, d; };   // ctor 0x4FF5C0
struct Hv3_513E60 { float x, y, z; Hv3_513E60(float a, float b, float c); Hv3_513E60(const Hv3_513E60 &); };
struct Mem_513E60 { virtual ~Mem_513E60(); };
struct Q_513E60 { Mem_513E60 *RemoveAttachment(int); };
struct Obj14_513E60 { char _p[0x14]; unsigned char flags14; Q_513E60 *get(); };
struct R_513E60 { int f0, f4, f8; };
struct E308_513E60 { void SetVisible(int); char _b[0x134]; };
struct Own_513E60 {
    char _p0[0xec]; int iec; char _pf0[0x13e - 0xf0]; unsigned char b13e; char _p13f[0x150 - 0x13f];
    ES_513E60 s150; char _p154[0x162 - 0x154];
    unsigned char c162, c163, c164; char _p165[3]; int i168, i16c; unsigned char f170, f171; char _p172[2];
    void *p174; char _p178; unsigned char b179, b17a; char _p17b[0x18c - 0x17b]; int i18c;
};
struct Sl_513E60 { Sl_513E60 *d; int f4, f8; };
struct Par_513E60 {
    Own_513E60 *o; int a4, a8; void *ac; char _p10[0x20]; Sl_513E60 *s30[4]; Sl_513E60 *s40[4];
};
struct Part_513E60 { Part_513E60(unsigned char, unsigned char, unsigned char, Hv3_513E60, float, float, int); char _b[0x50]; };
struct ESP_513E60 { int v; ESP_513E60(const ES_513E60 &); ~ESP_513E60() {} };
struct Mgr_513E60 { void RemoveLight(Part_513E60 *, int); void AttachLight(Part_513E60 *, ES_513E60, int); void upd(Part_513E60 *, int, int); };
extern Mgr_513E60 g_mgr_513E60;
void *operator new(unsigned int);
void operator delete(void *);
struct Obj_513E60 {
    Obj_513E60();
    void Init();                                   // 513EC0
    void CreateLight_515B20();
    void SetEndCallback(int a, ES_513E60 b, int c, int d);
    Par_513E60 *m0; int m4, m8, mc, m10, m14, m18, m1c, m20, m24, m28, m2c;
    float m30, m34, m38;
    Q4_513E60 q3c;
    Q4_513E60 q4c;
    int m5c; char m60; char _p61[3]; int m64; int _m68;
    ES_513E60 s6c;
    int m70, m74, m78, m7c, m80;
    int a84[10];
    int mac; Mem_513E60 *mb0; void *mb4; Part_513E60 *mb8; int mbc, mc0, mc4, mc8, mcc;
    int ad0[10];
    char mf8; char _pf9[3];
    int mfc;
    ES_513E60 s100;
    int m104, m108;
    void destroy(char a, char b);
    void f50c550();
};
struct Rec2_513E60 { int a, b; Obj14_513E60 *o; };
extern Rec2_513E60 *g_Recs_513E60;
struct G993268_513E60 { char _p[0x28]; char b28; };
extern G993268_513E60 *g_993268_513E60;
extern void *g_78dd50_513E60;
struct GB_513E60 { char _p[0xbc]; struct GC_513E60 *c; };
struct GC_513E60 { char _p[0x100]; E308_513E60 *tab; };
extern GB_513E60 *g_850228_513E60;
extern int g_993274_513E60;
struct Snd_513E60 { void StopInterfaceSound(int); void DetachObjectSound(ES_513E60); };
extern Snd_513E60 *g_snd_513E60;
extern void (__fastcall *g_tab_513E60[])(int, int, ES_513E60);
extern R_513E60 *__fastcall F50bc90_513E60(void *, Obj_513E60 *, int);

// ---- AI_PredatoryFish (5169A0)
struct Ent_5169A0 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B(); virtual void vB0(float *, int *); };
struct Base_5169A0 {
    Base_5169A0(int);                     // 0x53FE80
    virtual ~Base_5169A0();               // 0x53FFE0 (EH funclet)
    char _p04[0x10]; Ent_5169A0 *m14; char _p18[0x24]; float f3c; int m40; char _p44[0x1d0];
    int m214; char _p218[0xc]; unsigned m224; char _p228[0x24]; int m24c;
    float f250, f254; int m258, m25c; float f260; int m264, m268, m26c; float f270; int m274, m278, m27c, m280; char _p284[4];
};
struct Mid_5169A0 : Base_5169A0 {
    Mid_5169A0(int a) : Base_5169A0(a) { m40 = 1; m224 |= 1; f260 = 1.0f; f270 = 1.0f; }
};
struct AI_PredatoryFish_5169A0 : Mid_5169A0 {
    AI_PredatoryFish_5169A0(int a);
    virtual ~AI_PredatoryFish_5169A0();
};

// ---- 517040 effect spawners
struct V3_517040 { float x, y, z; V3_517040(const V3_517040 &); };
struct Obj_517040 { };
struct Rec_517040 { int a, b; Obj_517040 *o; };
extern Rec_517040 *g_Recs_517040;
struct ESI_517040 {
    int v;
    void fixup(int);
    ESI_517040(const ES_513E60 &o) { v = o.v; fixup(o.v); }
    ~ESI_517040() { ES_513E60 *p = (ES_513E60 *)this; p->Release(p->v); v = 0; }
};
extern void __fastcall Effect_SpawnAtPoint(int, int, V3_517040, float, float, float, float, float, float, float, float, float, float, float, float);
extern void __fastcall Damage_Area(int, V3_517040, int, int, ES_513E60, int, int);
extern void __stdcall Effect_StopByObject(ES_513E60);
extern void __fastcall Object_DeleteFromMap(Obj_517040 *, int);
void __fastcall Arrow_ExplodeFire(ES_513E60 a, V3_517040 v);
void __fastcall Arrow_ExplodeMana(ES_513E60 a, V3_517040 v);

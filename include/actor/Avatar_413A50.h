#ifndef O11E_413A50_H
#define O11E_413A50_H
/* avatar armour: worn level of the six slots (7 = the magic set), effects of the single pieces */
void *operator new(unsigned);
struct ElemSlot_413F60 {
    int v;
    ElemSlot_413F60(const ElemSlot_413F60 &o) { int k = o.v; v = k; AddReference(k); }
    void AddReference(int);                                  /* 0x4C60A0 */
    void Release(int);
    ~ElemSlot_413F60() { Release(v); v = 0; }
};
void __fastcall Avatar_RemoveRadianceLight(ElemSlot_413F60 s);
void __fastcall Avatar_AddRadianceLight(ElemSlot_413F60 s);
struct Avatar_413A50 {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07(); virtual void a08(); virtual void a09();
    virtual void a0a(); virtual void a0b(); virtual void a0c(); virtual void a0d(); virtual void a0e(); virtual void a0f(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a1a(); virtual void a1b(); virtual void a1c(); virtual void a1d();
    virtual void a1e(); virtual void a1f(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
    virtual void a28(); virtual void a29(); virtual void a2a(); virtual void a2b(); virtual void a2c(); virtual void a2d(); virtual void a2e(); virtual void a2f(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a3a(); virtual void a3b();
    virtual void a3c(); virtual void a3d(); virtual void a3e(); virtual void a3f(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45();
    virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a4a(); virtual void a4b(); virtual void a4c(); virtual void a4d(); virtual void a4e(); virtual void a4f();
    virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59();
    virtual void a5a(); virtual void a5b(); virtual void a5c(); virtual void a5d(); virtual void a5e(); virtual void a5f(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63();
    virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a6a(); virtual void a6b(); virtual void a6c(); virtual void a6d();
    virtual void a6e(); virtual void a6f(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77();
    virtual void a78(); virtual void a79(); virtual void a7a();
    virtual void vf1ec(bool);
    virtual void vf1f0(bool);
    char _p[0x210 - 4];
    float f210, f214;
};
struct Npc_413A50 {
    virtual void n00(); virtual void n01(); virtual void n02(); virtual void n03(); virtual void n04(); virtual void n05(); virtual void n06(); virtual void n07(); virtual void n08(); virtual void n09();
    virtual void n0a(); virtual void n0b(); virtual void n0c(); virtual void n0d(); virtual void n0e(); virtual void n0f(); virtual void n10(); virtual void n11(); virtual void n12(); virtual void n13();
    virtual void n14(); virtual void n15(); virtual void n16(); virtual void n17(); virtual void n18(); virtual void n19(); virtual void n1a(); virtual void n1b(); virtual void n1c(); virtual void n1d();
    virtual void n1e(); virtual void n1f(); virtual void n20(); virtual void n21(); virtual void n22(); virtual void n23(); virtual void n24(); virtual void n25(); virtual void n26(); virtual void n27();
    virtual void n28(); virtual void n29(); virtual void n2a(); virtual void n2b(); virtual void n2c(); virtual void n2d(); virtual void n2e(); virtual void n2f(); virtual void n30(); virtual void n31();
    virtual void n32(); virtual void n33(); virtual void n34(); virtual void n35(); virtual void n36(); virtual void n37(); virtual void n38(); virtual void n39(); virtual void n3a(); virtual void n3b();
    virtual void n3c(); virtual void n3d(); virtual void n3e(); virtual void n3f(); virtual void n40(); virtual void n41(); virtual void n42(); virtual void n43(); virtual void n44(); virtual void n45();
    virtual void n46(); virtual void n47(); virtual void n48(); virtual void n49(); virtual void n4a(); virtual void n4b(); virtual void n4c(); virtual void n4d(); virtual void n4e(); virtual void n4f();
    virtual void n50(); virtual void n51(); virtual void n52(); virtual void n53(); virtual void n54(); virtual void n55(); virtual void n56(); virtual void n57(); virtual void n58(); virtual void n59();
    virtual void n5a(); virtual void n5b(); virtual void n5c();
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void n5d(); virtual void n5e(); virtual void n5f(); virtual void n60(); virtual void n61(); virtual void n62(); virtual void n63();
    virtual void n64(); virtual void n65(); virtual void n66(); virtual void n67(); virtual void n68(); virtual void n69(); virtual void n6a(); virtual void n6b(); virtual void n6c(); virtual void n6d();
    virtual void n6e(); virtual void n6f(); virtual void n70(); virtual void n71(); virtual void n72(); virtual void n73(); virtual void n74(); virtual void n75(); virtual void n76(); virtual void n77();
    virtual void n78(); virtual void n79(); virtual void n7a(); virtual void n7b(); virtual void n7c();
    virtual void vf1f4(int);
    char _p[0xc - 4];
    int id;
    char _q[4];
    Avatar_413A50 *av;
    ElemSlot_413F60 f18;
};
struct NpcMgr_413A50 { Npc_413A50 *GetAI(int); };
struct Sub_413A50 { void EnableElement(int, char); };
struct Owner_413A50 { char _p[0xd8]; Sub_413A50 *m_d8; };
struct MgrB_413A50 { Owner_413A50 *GetRoot(); };
struct Ent_413A50 { char _p[0x20]; int f20; };
struct Mgr_413A50 { char _p[0xcc]; Ent_413A50 *e; };
class Process_413A50 {
public:
    Process_413A50();                                 /* 0x585560 */
    virtual ~Process_413A50();
    virtual void vf004(); virtual int vf008(int); virtual int vf00C(int);
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    char _a[0x14];
    int m_18;
    char _b[0xd8 - 0x1c];
    void SetName(const char *);
    void SetRunMask(int);
};
extern char g_name_413A50[];
/* BreastplateOfRegeneration: process that heals its wearer */
class BoR_413A50 : public Process_413A50 {
public:
    int m_d8, m_dc;
    BoR_413A50(int a) { SetName(g_name_413A50); m_18 = 0; SetRunMask(0x3f); m_d8 = a; m_dc = 0; }
};
struct Levels_413A50 { int v[6]; };
extern Levels_413A50 g_levels_413A50;                 /* 0x837EF0 */
extern MgrB_413A50 *g_mgrb_413A50;                    /* 0x13259C4 */
extern NpcMgr_413A50 *g_npc_413A50;                   /* 0x98F324 */
extern Mgr_413A50 *g_Mgr_413A50;                      /* 0x850228 */
extern BoR_413A50 *g_bor_413A50;                      /* 0x837F08 */
extern float g_a210_413A50, g_a214_413A50;            /* 0x741BC8, 0x741BCC */
extern float g_b210_413A50, g_b214_413A50;            /* 0x837EE8, 0x837EEC */
extern int g_7494dc_413A50;
#endif

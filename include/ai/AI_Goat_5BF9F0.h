#ifndef AREA_5BF9F0_H
#define AREA_5BF9F0_H
struct V3_5BF9F0 {
    float x, y, z;
    V3_5BF9F0() {}
    V3_5BF9F0(const V3_5BF9F0 &);
    V3_5BF9F0(const V3_5BF9F0 *);
    V3_5BF9F0 operator-(const V3_5BF9F0 &);
    float len();
    void asg(const V3_5BF9F0 &);
};
struct EvInfo_5BF9F0 { int flags; int _4[2]; int m_c; int _10[2]; int m_18; int _1c[2]; int m_24; char _28[0x14]; };
struct EvReq_5BF9F0 {
    int id; int a4; int _08[2]; float f10; int a14, a18; EvInfo_5BF9F0 info;
    EvReq_5BF9F0();
};
struct Anim_5BF9F0 { void TransitionToAnimation(EvReq_5BF9F0 *); };
struct Inner_5BF9F0 { char _p[0x28]; Anim_5BF9F0 *m28; };
struct Obj_5BF9F0 { char _p[0x14]; unsigned char f14; Inner_5BF9F0 *GetAppearance(); void MaskFlags(int); };
struct Info_5BF9F0 { Obj_5BF9F0 *Find(); V3_5BF9F0 *GetHomePosition(V3_5BF9F0 *); };
struct ElemSlot_5BF9F0 {
    int v; ElemSlot_5BF9F0() { v = 0; } void release(int);
    ElemSlot_5BF9F0(const ElemSlot_5BF9F0 &);
    ~ElemSlot_5BF9F0() { release(v); v = 0; }
};
struct Ent_5BF9F0 {
    virtual void e000();
    virtual void e004(); virtual void e008(); virtual void e00C(); virtual void e010(); virtual void e014();
    virtual void e018(); virtual void e01C(); virtual void e020(); virtual void e024(); virtual void e028();
    virtual void e02C(); virtual void e030(); virtual void e034(); virtual void e038(); virtual void e03C();
    virtual void e040(); virtual void e044(); virtual void e048(); virtual void e04C(); virtual void e050();
    virtual void e054(); virtual void e058(); virtual void e05C();
    virtual void vf060(int a, int b);
    virtual void e064(); virtual void e068(); virtual void e06C(); virtual void e070(); virtual void e074();
    virtual void e078(); virtual void e07C(); virtual void e080(); virtual void e084(); virtual void e088();
    virtual void vf08C(V3_5BF9F0 *p, int a);
    virtual void e090(); virtual void e094(); virtual void e098(); virtual void e09C(); virtual void e0A0();
    virtual void e0A4(); virtual void e0A8(); virtual void e0AC();
    virtual void vf0B0(float *a, float *b);
    virtual void e0B4(); virtual void e0B8(); virtual void e0BC(); virtual void e0C0(); virtual void e0C4();
    virtual void e0C8(); virtual float vf0CC(); virtual void e0D0();
    virtual V3_5BF9F0 *vf0D4();
    virtual void e0D8(); virtual void e0DC_(); virtual void e0E0(); virtual void e0E4(); virtual void e0E8();
    virtual void e0EC(); virtual void e0F0(); virtual void e0F4(); virtual void e0F8(); virtual void e0FC();
    virtual void vf100();
    virtual void e104();
    virtual void vf108();
    virtual void e10C(); virtual void e110();
    virtual void vf114(int a, int b, int c);
    virtual void e118(); virtual void e11C(); virtual void e120(); virtual void e124(); virtual void e128();
    virtual void e12C(); virtual void e130(); virtual void e134();
    virtual void vf138(int a);
    char _4[0xd8];
    unsigned char b_dc; char _dd[0x1c4-0xdd]; float f1c4; char _1c8[0x1e4-0x1c8]; float f1e4;
};
struct Dog20_5BF9F0;
struct Hmtx_5BF9F0 { Hmtx_5BF9F0(); void SetIdentity(); void Rotate(int, float); union { char _m[0x30]; float fm[12]; }; };
struct Pt12_5BF9F0 { float x, y, z; Pt12_5BF9F0(float, float, float); Pt12_5BF9F0(const Pt12_5BF9F0 &); };
struct Vx_5BF9F0 { float x, y, z; Vx_5BF9F0(float, float, float); Vx_5BF9F0(const V3_5BF9F0 *); void Scale(float); void m38a0(Vx_5BF9F0 *); };
void __fastcall Pathfinder_MoveNpcTo(Dog20_5BF9F0 *, int, Pt12_5BF9F0, int);
class AIBase_5BF9F0 {
public:
    AIBase_5BF9F0(int);
    virtual ~AIBase_5BF9F0();
    virtual void s004() = 0;
    virtual void s008() = 0;
    virtual void s00C() = 0;
    virtual void s010() = 0;
    virtual void s014() = 0;
    virtual void s018() = 0;
    virtual void s01C() = 0;
    virtual void s020() = 0;
    virtual void s024() = 0;
    virtual void s028() = 0;
    virtual void s02C() = 0;
    virtual void s030() = 0;
    virtual void s034() = 0;
    virtual void s038() = 0;
    virtual void s03C() = 0;
    virtual void s040() = 0;
    virtual void s044() = 0;
    virtual void s048() = 0;
    virtual void s04C() = 0;
    virtual void s050() = 0;
    virtual void s054() = 0;
    virtual void s058() = 0;
    virtual void s05C() = 0;
    virtual void s060() = 0;
    virtual void s064() = 0;
    virtual void s068() = 0;
    virtual void s06C() = 0;
    virtual void s070() = 0;
    virtual void s074() = 0;
    virtual void s078() = 0;
    virtual void s07C() = 0;
    virtual void s080() = 0;
    virtual float vf084(int a, int b, int c) = 0;
    virtual char vf088(int a) = 0;
    virtual void s08C() = 0;
    virtual void s090() = 0;
    virtual void s094() = 0;
    virtual void s098() = 0;
    virtual void s09C() = 0;
    virtual void s0A0() = 0;
    virtual void s0A4() = 0;
    virtual char vf0A8() = 0;
    virtual void s0AC() = 0;
    virtual void s0B0() = 0;
    virtual void s0B4() = 0;
    virtual void s0B8() = 0;
    virtual void s0BC() = 0;
    virtual void s0C0() = 0;
    virtual void s0C4() = 0;
    virtual void s0C8() = 0;
    virtual void s0CC() = 0;
    virtual void s0D0() = 0;
    virtual void s0D4() = 0;
    virtual void s0D8() = 0;
    virtual void s0DC() = 0;
    virtual void s0E0() = 0;
    virtual void s0E4() = 0;
    virtual void s0E8() = 0;
    virtual void s0EC() = 0;
    virtual void s0F0() = 0;
    virtual void s0F4() = 0;
    virtual char vf0F8(float f) = 0;
    virtual char vf0FC(float f) = 0;
    virtual void s100() = 0;
    virtual void s104() = 0;
    virtual void s108() = 0;
    virtual void s10C() = 0;
    virtual void s110() = 0;
    virtual void s114() = 0;
    virtual void s118() = 0;
    virtual void s11C() = 0;
    virtual void s120() = 0;
    virtual void s124() = 0;
    virtual void s128() = 0;
    virtual void s12C() = 0;
    virtual void s130() = 0;
    virtual void s134() = 0;
    virtual void s138() = 0;
    virtual void s13C() = 0;
    virtual void s140() = 0;
    virtual void s144() = 0;
    virtual void s148() = 0;
    virtual void s14C() = 0;
    virtual void s150() = 0;
    virtual void s154() = 0;
    virtual void s158() = 0;
    virtual void s15C() = 0;
    virtual void s160() = 0;
    virtual void s164() = 0;
    virtual void s168() = 0;
    virtual void s16C() = 0;
    virtual int ChooseState() = 0;
    virtual void s174() = 0;
    virtual void vf178(int s) = 0;
    virtual void Wander() = 0;
    virtual void s180() = 0;
    virtual void s184() = 0;
    void Init_43CB00();
    void PlaySound_43FD30(int);
    char _04[8];
    Info_5BF9F0 *info;            // 0x0c
    char _10[4];
    Ent_5BF9F0 *ent;              // 0x14
    ElemSlot_5BF9F0 slot18;       // 0x18
    char _1c[4];
    Dog20_5BF9F0 *f20;            // 0x20
    char _24[0x3c-0x24];
    float m3c;
    int m40; char _44[1]; char m45; char _46[0x68-0x46];
    int m68;
    char _6c[0x104-0x6c];
    int m104;
    char _108[0x1f0-0x108];
    float m1f0;
    char _1f4[0x200-0x1f4];
    float m200; char m204; char _205[0x214-0x205];
};
// ---- AI_Hellhound (0x5BF9F0)
class Class_5BF9F0 : public AIBase_5BF9F0 {
public:
    virtual int ChooseState();
    char _214[0x228-0x214];
    int m228;
    volatile int m22c;
    char m230, m231;
    char _232[0x25c-0x232];
    char m25c;
    char _25d[0x26c-0x25d];
    int m26c, m270, m274;
};
// ---- AI_Goat (0x5C06D0, 0x5C0BB0)
class AI_Goat_5BF9F0 : public AIBase_5BF9F0 {
public:
    AI_Goat_5BF9F0(int);
    virtual ~AI_Goat_5BF9F0();
    virtual void Wander();
    int m214;
    char _218[0x224-0x218];
    float m224;
    unsigned m228;
    unsigned m22c;
    unsigned m230;
    Ent_5BF9F0 *m234;
    float m238;
};
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
int __fastcall Random_Range(int, int);
#endif

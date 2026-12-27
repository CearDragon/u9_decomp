extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
extern int g_13206d8;
extern int g_7903c8[2];
int __fastcall Random_Range(int, int);
struct Base_0074D838 {
    virtual ~Base_0074D838();
    virtual void s004() {}
    virtual void s008() {}
    virtual void s00C() {}
    virtual void s010() {}
    virtual void s014() {}
    virtual void s018() {}
    virtual void s01C() {}
    virtual void s020() {}
    virtual void s024() {}
    virtual void s028() {}
    virtual void s02C() {}
    virtual void s030() {}
    virtual void s034() {}
    virtual void s038() {}
    virtual void s03C() {}
    virtual void s040() {}
    virtual void s044() {}
    virtual void s048() {}
    virtual void s04C() {}
    virtual void s050() {}
    virtual void s054() {}
    virtual void s058() {}
    virtual void s05C() {}
    virtual void s060() {}
    virtual void s064() {}
    virtual void s068() {}
    virtual void s06C() {}
    virtual void s070() {}
    virtual void s074() {}
    virtual void s078() {}
    virtual void s07C() {}
    virtual void s080() {}
    virtual void s084() {}
    virtual void s088() {}
    virtual void s08C() {}
    virtual void s090() {}
    virtual void s094() {}
    virtual void s098() {}
    virtual void s09C() {}
    virtual void s0A0() {}
    virtual void s0A4() {}
    virtual void s0A8() {}
    virtual void s0AC() {}
    virtual void s0B0() {}
    virtual void s0B4() {}
    virtual void s0B8() {}
    virtual void s0BC() {}
    virtual void s0C0() {}
    virtual void s0C4() {}
    virtual void s0C8() {}
    virtual void s0CC() {}
    virtual void s0D0() {}
    virtual void s0D4() {}
    virtual void s0D8() {}
    virtual void s0DC() {}
    virtual void s0E0() {}
    virtual void s0E4() {}
    virtual void s0E8() {}
    virtual void s0EC() {}
    virtual void s0F0() {}
    virtual void s0F4() {}
    virtual void s0F8() {}
    virtual void s0FC() {}
    virtual void s100() {}
    virtual void s104() {}
    virtual void s108() {}
    virtual void s10C() {}
    virtual void s110() {}
    virtual void s114() {}
    virtual void s118() {}
    virtual void s11C() {}
    virtual void s120() {}
    virtual void s124() {}
    virtual void s128() {}
    virtual void s12C() {}
    virtual void s130() {}
    virtual void s134() {}
    virtual void s138() {}
    virtual void s13C() {}
    virtual void s140() {}
    virtual void s144() {}
    virtual void s148() {}
    virtual void s14C() {}
    virtual void s150() {}
    virtual void s154() {}
    virtual void s158() {}
    virtual void s15C() {}
    virtual void s160() {}
    virtual void s164() {}
    virtual void s168() {}
    virtual void s16C() {}
    virtual void s170() {}
#if U9_VER < 107
    virtual void onHit105_93();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual void s174() {}
    virtual void s178() {}
    virtual void s17C() {}
    virtual void s180() {}
    virtual void UpdateLanded() {}
    virtual void s188() {}
    virtual void s18C() {}
    virtual void s190() {}
    virtual void s194() {}
    virtual void SetState(int);
    virtual void s19C() {}
    virtual int vf1A0(int, int, int, float, int) { return 0; }
    char _b[0x210];
};
class AI_Songbird : public Base_0074D838 {
public:
    int m_214;
    char _p218[0x228 - 0x218];
    unsigned m_228;
    char _p22c[4];
    unsigned m_230;
    char _p234[0x26c - 0x234];
    int m_26c;
    char _p270[0x288 - 0x270];
    float m_288;
    char _p28c[0x2a0 - 0x28c];
    unsigned m_2a0;
    unsigned m_2a4;
    virtual ~AI_Songbird();
    void PlaySound_43FD30(int);
    virtual void UpdateLanded();
    virtual void SetState(int);
};

#pragma once
extern int g_78e378;
float __stdcall Poof_RandomSignedFloat(float k);
float __fastcall Poof_RandomSignedInt(int k);
float __stdcall Poof_RandomFloatInRange(float a, float b);
float __fastcall Poof_RandomIntInRange(int a, int b);
struct Strm_50F660;
struct E_50F660 { char _p[0x110]; char IsActive(); void Save_515D40(Strm_50F660 *); };
struct L_50F660 { int _0; L_50F660 *n4; L_50F660 *n8; E_50F660 *m0c; };
extern L_50F660 *g_9919b4;
extern E_50F660 *g_arr[1024];
extern char g_arrEnd[];
int __fastcall Poof_SaveEffects(Strm_50F660 *s);
struct Ra_512CB0 { char _p[0x618]; int cnt; };
struct Rb_512CB0 { char _p[0x80]; int cnt; };
struct Rc_512CB0 { char _p[0x1c]; int cnt; };
struct Hold_512CB0 {
    Ra_512CB0 *a; Rb_512CB0 *b, *c, *d;
    Rc_512CB0 *g[4][4];
    Rb_512CB0 *t[10];
    void f512cb0();
};
struct Rd_512E70 { char _p[0x68]; int cnt; };
struct Hold2_512E70 { Rd_512E70 *a; void f512e70(); };
extern int *g_993270;
void __fastcall ClearTotals(int);
void __fastcall ClearFrame(int *);
void *operator new(unsigned int);
struct Base_512EB0 { char _p[0xfc4]; Base_512EB0(); };
struct Mgr_512EB0 : Base_512EB0 {
    int on; int b; int c; int d;
    Mgr_512EB0() { on = 0; c = 0; }
    void m5a40(); void m5b00(); void m5ab0();
    void Open_512EB0();
    void Close_512F00();
};
extern Mgr_512EB0 *g_99326c;
void MonoScreen_Clear_49C2F0();
void PoofStats_Show();
struct Stat_5139E0 { Stat_5139E0 *f5139e0(); };

#ifndef D2E_512160_H
#define D2E_512160_H
/* unused helpers of the Poof particle system (512160-515C30) */
struct V3_D2e { float x, y, z; };
struct Strm_D2e { void Read(void *, int, int, void *); };                    // 0x5221B0
extern Strm_D2e *g_saver_D2e;                                                // 0xAD126C
struct P6c_D2e { char _0[0x70]; void Load(void *); };                        // 0x5121A0
P6c_D2e *__fastcall EffectForce_Create();                                                      // 0x512720
struct Tot_D2e { char _0[0x1c]; int m1c; int m20; };
extern Tot_D2e *g_Tot_D2e;                                                   // 0x993268
struct Lst64_D2e {                                                           // list 9931EC
    char _0[0x14]; int m14, m18, m1c, m20, m24; char _28[0x3c];
    Lst64_D2e *next; int cnt68; int id;
    void AddRef_512E30(); void Release_512E40();
};
extern Lst64_D2e *g_9931ec_D2e;
struct Slot4_D2e {                                                           // list 993178
    Lst64_D2e *owner; int m4; V3_D2e v8; int m14; Slot4_D2e *next; int cnt1c; int id; int m24;
    Slot4_D2e *f512e50();
    void AddRef_512E80(); void Release_512E90();
    int Load_5123C0(void *);
    int rd(void *);
};
extern Slot4_D2e *g_993178_D2e;
int __fastcall Poof_LoadForceStates(void *);
Slot4_D2e *__fastcall EffectForceState_Create();                                                    // 0x512790
struct Lst614_D2e { char _0[0x614]; Lst614_D2e *next; int cnt618; int id; void AddRef_512C40(); void Release_512C50(); };
extern Lst614_D2e *g_99211c_D2e;
struct Snd_D2e;
struct ES_D2e { int v; ES_D2e(const ES_D2e &) throw(); ~ES_D2e() {} };                             // 0x408870
struct Snd_D2e { void PlayInterfaceTemplate(int, char, char, int *); void PlayTemplateOnObject(ES_D2e, int, char, char); };
extern Snd_D2e *g_snd_D2e;                                                   // 0xAD1324
struct Def_D2e { char _0[0x174]; int m174; char m178, m179, m17a; };
struct DefP_D2e { Def_D2e *m0; };
struct Eff_D2e {
    DefP_D2e *m0; char _4[0x68]; ES_D2e m6c; char _70[0x4c]; int mbc; char _c0[8]; int idc8; char _cc[0x2c]; char mf8;
    char IsActive();                                                          // 0x514A90
    void SetActive(char);
    void PlaySound_515C30();
};
extern Eff_D2e *g_Effs_D2e[1024];                                            // 0x992138
struct Lnk_D2e { int _0; Lnk_D2e *next; int _8; Eff_D2e *obj; };
extern Lnk_D2e *g_Lnk_D2e;                                                   // 0x9919B4
extern int g_nact_D2e;                                                       // 0x993274
struct Mk_D2e { char m0; int m4, m8, mc; char _10[0x18]; char m28; Mk_D2e *f5127d0(); };
struct Em_D2e { char _0[0x78]; int m78, m7c, m80, id84, m88, m8c, m90, m94; Em_D2e *f512c60(); void Release_512D50(); };
struct Con_D2e {
    char _0[0xfc4]; int on; unsigned last; int lines; float frames;
    void GotoXY(int, int);                                                       // 0x4E5B90
    void f512ea0();
    void PrintLine(const char *, unsigned, int, int *);
    void Clear_4E5B00();
    void Close_4E5AB0();
    void off() { if (on) { on = 0; Clear_4E5B00(); Close_4E5AB0(); } }
};
extern Con_D2e *g_con_D2e;                                                   // 0x99326C
int MonoConsole_Printf(Con_D2e *, const char *, ...);                            // 0x4E5C40
extern "C" int sprintf_D2e(char *, const char *, ...);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcat)
extern char s_blank_D2e[0x54];                                               // 0x78E808
extern char s_line_D2e[0x14];                                                // 0x78E85C
#endif

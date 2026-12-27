#ifndef D3C_583C60_H
#define D3C_583C60_H
struct Con_583C60_D3c {
    void Open_4E5A40();
    void Clear_4E5B00();
    void GotoXY(int, int);
    void Close_4E5AB0();
};
int __cdecl MonoConsole_Printf(Con_583C60_D3c *, const char *, ...);   // 4E5C40
extern Con_583C60_D3c g_con_ae9118_D3c;
extern "C" int __cdecl f711870_D3c(const char *, const char *);    // fopen
extern "C" int __cdecl f712c50_D3c(int, const char *, ...);        // fprintf
extern "C" int __cdecl f711600_D3c(int);                           // fclose
extern char s_7948B4_D3c[];
extern char s_7948F8_D3c[];
extern char s_79493C_D3c[];
extern char s_794980_D3c[];
extern char s_7949C4_D3c[];
extern char s_794A08_D3c[];
extern char s_794A4C_D3c[];
extern char s_794A90_D3c[];
extern char s_794AD4_D3c[];
extern char s_794B18_D3c[];
extern char s_794B5C_D3c[];
extern char s_794BA0_D3c[];
extern char s_794BE4_D3c[];
extern char s_794C28_D3c[];
extern char s_794C6C_D3c[];
extern char s_794CB0_D3c[];
extern char s_794CF4_D3c[];
extern char s_794D38_D3c[];
extern char s_794D7C_D3c[];
extern char s_794DC0_D3c[];
extern char s_794E04_D3c[];
extern char s_794E48_D3c[];
extern char s_795080_D3c[];
extern char s_795084_D3c[];
extern char s_795094_D3c[];
struct Mov_585100_D3c {
    char _0[0xa8];
    void (__cdecl *m_a8)();
    int m_ac, m_b0;
    void PlayFile(int);
    void PlayNext(int, void (__cdecl *)());
};
int __fastcall Movie_Play(int, void (__cdecl *)());
struct Ev_583C60_D3c { int _0[5]; unsigned flags; int _18[2]; };
void __fastcall DrawDebugScreen();
void HideDebugScreen();
void DrawDebugScreen_Copy2();
void HideDebugScreen_Copy2();
void __fastcall MovementCon_LogCollision(const char *);
void __fastcall Movie_PlayColumnLogo(int);
void __fastcall Movie_PlayLogoOnKey(Ev_583C60_D3c);
#endif

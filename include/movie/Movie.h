extern float gK0;
extern unsigned g_9911e4_584720;
void __stdcall Avatar_ToggleSpeedFactor(float, float, int, int, int, unsigned, int, int);
struct Rec32_58C030 { int a; unsigned b; int c; unsigned d; int e, f, g, h; };
int __stdcall DirectX_KeepDeepestZFormatCallback(Rec32_58C030 *a, Rec32_58C030 *b);

struct Par_584780 { int x, y, w, h; };
struct Mov_584780 {
    char _p0[0xa8];
    void (__fastcall *m_a8)(int);
    int m_ac;
    int m_b0;
    char _p1[0xc4 - 0xb4];
    Mov_584780(Par_584780 *p, int a, void (__fastcall *cb)(int));
    char PlayFile(int);
};
struct Mgr_585390 { Par_584780 *GetRoot(); };
extern Mov_584780 *g_Mov_585390;
extern Mgr_585390 *g_Mgr_585390;
extern char g_990e50_585390[];

extern const char *g_Names_585390[];
char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12(const char *);
int __fastcall Movie_Play(int, void (__fastcall *)(int));

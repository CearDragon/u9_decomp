#ifndef D2E_51BBE0_H
#define D2E_51BBE0_H
extern "C" void *memset(void *, int, unsigned);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memset, strlen, strcpy)
struct Ent_D2e {
    char *name; int val; int len; Ent_D2e *next; Ent_D2e *bnext;
    Ent_D2e *f51bf70(const char *n, int v);
    void f51bfd0();
    ~Ent_D2e() { if (name) delete name; }
};
struct Reg_D2e {                       // the registry.txt table (51BA50)
    Ent_D2e *head; Ent_D2e *bucket[0x35];
    void Clear_51BBE0();
    char *FindName(int val);
    unsigned HashName(const char *s);
};
struct TabEnt_D2e { int a, b; char c; char _9[3]; };
extern TabEnt_D2e g_tab_D2e[];         // 0x78F588
extern int g_ntab_D2e;                 // 0x78F63C
struct Gmp_D2e {
    int m0, m4, m8, mc, m10, m14; float a18[10]; int m40, m44;
    int GetReachClass();
    float SetReachDistance(int, float);
    float GetReachDistance(int);
    int GetHitNode();
    int GetHitFace();
    void f51c1c0();
    void f51c1d0();
};
#endif

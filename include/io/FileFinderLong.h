#pragma once
void *operator new(unsigned);
void operator delete(void *);
extern "C" { char *strcpy(char *, const char *); void *memset(void *, int, unsigned); }
#pragma intrinsic(strcpy, memset)

struct FD_5E4620 { int attrib; char c4; char pad[15]; char name[260]; };   // 0x118 (_finddata_t-like)

class VB_5E4620 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual char *vf030(char *, int, int);
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    virtual char vf054();
    virtual void vf058();
    ~VB_5E4620() { Close(); }
    VB_5E4620();
    char _body[0x11c];
};

extern char s_dot_5E4620[];
extern char s_d1_5E4620[];
extern char s_d2_5E4620[];
extern char *g_buf_5E4620;
inline void brk_5E4620() {
#ifdef U9_NO_MSASM
    __builtin_trap();
#else
    __asm int 3
#endif
}

char *__fastcall Path_BuildLong_5E4340(char *drive, char *dir, char *fname, char *ext);
unsigned char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15(const char *);
extern "C" {
void __cdecl f713ad0_5E4620(const char *, char *, char *, char *, char *);
char *__cdecl f711510_5E4620(const char *, const char *);
int __cdecl fnd_first_5E4620(const char *, FD_5E4620 *);
int __cdecl fnd_next_5E4620(int, FD_5E4620 *);
int __cdecl fnd_close_5E4620(int);
int __cdecl f7118c0_5E4620(const char *);
char *__cdecl f714830_5E4620(char *, const char *);
int __cdecl f726a00_5E4620(char *, int);
}

class C_5E4620 {
public:
    char name[0x100];
    char ext[0x100];
    FD_5E4620 fd;
    int h318;
    int h31c;
    char drive[3];
    char dir[0x100];
    char fname[0x100];
    char fext[0x100];
    VB_5E4620 *obj;
    int f628;

    C_5E4620();
    C_5E4620(char *, char *, char *, char *);
    C_5E4620(int) { obj = 0; h31c = 0; }
    ~C_5E4620();
    void Open(const char *, int);       // 0x5E4620

    void DeleteMatches();
    int Exists();
    int FindNext();
    void SetFoundName(FD_5E4620);
    void Restart();
    void ClearPath();
    void RestorePattern();
};
char *__fastcall Path_FindInDirsLong(const char *, const char *);
int __stdcall AlignDown(unsigned);

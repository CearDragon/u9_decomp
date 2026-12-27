#pragma once
void *operator new(unsigned);
void operator delete(void *);
extern "C" { char *strcpy(char *, const char *); void *memset(void *, int, unsigned); }
#pragma intrinsic(strcpy, memset)

// ---- file-handle wrapper (vftable 0x740578), size 0x120 ----
class Class_5DE260 {
public:
    virtual char Open(char *name, int acc, int share, int cre, int attr);
    virtual char OpenShared(char *name);
    virtual void Close();
    virtual char vf00C();
    virtual int  vf010(int off, int method);
    virtual int  Tell();
    virtual int  GetSize();
    virtual int  vf01C(void *buf, int n, int pos);
    virtual void vf020(int v, int pos);
    virtual void vf024(short v, int pos);
    virtual void vf028(char v, int pos);
    virtual int  vf02C(void *buf, int n, int pos);
    virtual char *vf030(char *buf, int n, int pos);
    virtual char vf034(int v);
    virtual short vf038(int v);
    virtual int  vf03C(int v);
    virtual int  CopyBlock(int a, int b, int c, Class_5DE260 *o);
    virtual int  vf044(void *o);
    virtual char Lock(int a, int b, int c);
    virtual char Unlock(int a, int b);
    virtual int  vf050(int a);
    virtual char vf054();
    Class_5DE260();
    Class_5DE260(char *n, int a, int b, int c, int d);
    ~Class_5DE260() { Close(); }
    char m_4;
    char _pad5[0x103];
    int  m_108;
    int  m_10c, m_110, m_114, m_118;
    char m_11c;
    char _pad11d[3];
};

// ---- directory walker (no virtuals), size 0x18c ----
struct FD_5E0190 { int attrib; char c4; char pad[15]; char name[260]; };   // 0x118

extern char s_dot_5E0190[];
extern char *g_buf_5E0190;
inline void brk_5E0190() {
#ifdef U9_NO_MSASM
    __builtin_trap();
#else
    __asm int 3
#endif
}
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20(char *drive, char *dir, char *fname, char *ext);
unsigned char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13(const char *);
extern "C" {
void __cdecl f713ad0_5E0190(const char *, char *, char *, char *, char *);
char *__cdecl f711510_5E0190(const char *, const char *);
int __cdecl fnd_first_5E0190(const char *, FD_5E0190 *);
int __cdecl fnd_next_5E0190(int, FD_5E0190 *);
int __cdecl fnd_close_5E0190(int);
int __cdecl f7118c0_5E0190(const char *);
}

class C_5E0190 {
public:
    char name[9];
    char ext[7];
    FD_5E0190 fd;
    int h128;
    int h12c;
    char drive[3];
    char dir[0x42];
    char fname[9];
    char fext[6];
    Class_5DE260 *obj;
    int f188;

    C_5E0190(char *, char *, char *, char *);
    ~C_5E0190();
    void Open(const char *, int);       // 0x5E0190
    void DeleteMatches();
    int Exists();
    int FindNext();
    void SetFoundName(FD_5E0190);
    void Restart();
    void ClearPath();
    void RestorePattern();
};

// ---- int array (ptr, count) ----
struct Arr_5DDED0 {
    int *p;
    int n;
    int IndexOf(int v);
    void Remove(int v);
};
struct Ptr_5DDE40 { void *p; void reset(); };

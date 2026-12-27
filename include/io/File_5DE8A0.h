#pragma once
// unused members of the file object (vftable 0x740578), a retrying file lock and the resource-file index checks
struct SP_5DE8A0_D3h { int a; int b; bool empty() const { return b == 0; } int end() const { return a + b; } };
extern "C" {
__declspec(dllimport) int __stdcall GetFileAttributesA(const char *);
__declspec(dllimport) int __stdcall SetFileAttributesA(const char *, int);
__declspec(dllimport) int __stdcall MoveFileA(const char *, const char *);
__declspec(dllimport) int __stdcall DeleteFileA(const char *);
char *strcpy(char *, const char *);
}
#pragma intrinsic(strcpy)
char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16_5DEB20_17(const char *);
void operator delete(void *);
class File_5DE8A0_D3h {
public:
    virtual char Open(const char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual char vf00C();
    virtual int  vf010(int, int);
    virtual int  vf014();
    virtual int  vf018();
    virtual int  vf01C(void *, int, int);
    virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual int  vf02C(void *, int, int);
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual int  vf040(int, int, int, File_5DE8A0_D3h *);
    virtual void vf044();
    virtual char vf048(int pos, int len, int flags);     // LockFileEx
    virtual char vf04C(int pos, int len);                // UnlockFile
    virtual void vf050(int);                             // SetEndOfFile
    virtual void vf054(); virtual void vf058();
    File_5DE8A0_D3h();
    ~File_5DE8A0_D3h() { Close(); }
    char name[0x104];
    int  h108;
    char _tail[0x14];
    int  GetAttributes();
    char SetAttributes(int attr);
    char Rename(const char *to);
    int  copyto(File_5DE8A0_D3h &o) { int r = o.vf040(0, 0, vf018(), this); o.vf050(-1); return r; }
    char CopyToPath(const char *to);
};
// locks a range of a file for its own lifetime, retrying `tries` times
class Lock_5DEA40_D3h {
public:
    int tries;
    File_5DE8A0_D3h *file;
    int pos, len;
    Lock_5DEA40_D3h(File_5DE8A0_D3h *, int, int, int);   // 0x5DEA40
    ~Lock_5DEA40_D3h();                                  // 0x5DEAD0
};
struct FD_5DEB50_D3h { int attrib, tcreate, taccess, twrite, size; char name[260]; };   // _finddata_t
extern "C" {
int __cdecl fnd_first_D3h(const char *, FD_5DEB50_D3h *);
int __cdecl fnd_close_D3h(int);
}
#pragma vtordisp(on)
class Strm_5DFCA0_D3h : public virtual File_5DE8A0_D3h {
public:
    virtual int o000(int) = 0;
    char hdr[0x4c];
    int  pad54, cnt58;
    char _5c[0x2c];
    SP_5DE8A0_D3h *f88;
    SP_5DE8A0_D3h **f8c;
    void SortIndex(int);
    char CheckIntegrity();
    int  FindRecordAt(int pos);
};

// O10h_5E4EE0.h: file finder object (same layout as C_5E4620 in Area_5E4620.h) for 5E4EE0; self-contained
#pragma once
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
class PathFind_5E4EE0 {
public:
    char name[0x100];
    char ext[0x100];
    char fd[0x118];
    int h318;
    int h31c;
    char drive[3];
    char dir[0x100];
    char fname[0x100];
    char fext[0x100];
    void *obj;
    int f628;
    PathFind_5E4EE0(const char *p, int v) { obj = 0; h31c = 0; Open(p, v); }
    ~PathFind_5E4EE0();                 // 0x5E49C0
    void Open(const char *, int);       // 0x5E4620
};
char *__fastcall Path_BuildLong_5E4340_2(char *drive, char *dir, char *fname, char *ext);
unsigned char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16(const char *);
extern "C" {
char *__cdecl f714830_5E4EE0(char *, const char *);
int __cdecl f726a00_5E4EE0(char *, int);
}

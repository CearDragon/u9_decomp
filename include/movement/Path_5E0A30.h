struct PixFmt_5E1340 { char _p[0x30]; int rs; int gs; int bs; };
unsigned __fastcall Surface_PackColor(unsigned char r, unsigned char g, unsigned char b, PixFmt_5E1340 *f);

extern "C" { void *memset(void *, int, unsigned); char *strcpy(char *, const char *); }
#pragma intrinsic(strcpy)
struct FD_5E0A30 { int attrib; char c4; char pad[15]; char name[260]; };
class W_5E0A30 {
public:
    char name[9];
    char ext[7];
    FD_5E0A30 fd;
    int h128;
    int h12c;
    char drive[3];
    char dir[0x42];
    char fname[9];
    char fext[6];
    void *obj;
    int f188;
    W_5E0A30(const char *n) { obj = 0; h12c = 0; Open(n, 0); }
    ~W_5E0A30();
    void Open(const char *, int);
};
extern char g_sep1_5E0A30[4];
extern char g_sep2_5E0A30[4];
char *__fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20_5DFEC0_21(char *, char *, char *, char *);
unsigned char __fastcall File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14(const char *);
extern "C" {
char *__cdecl f714830_5E0A30(char *, const char *);
int __cdecl f726a00_5E0A30(char *, int);
}
char *__fastcall Path_FindInDirs(char *name, char *path);

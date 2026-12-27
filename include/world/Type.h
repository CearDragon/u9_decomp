// vc5flags: /Og-
#pragma once
class VB_5532E0 {
public:
    virtual unsigned char Open(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    virtual int vf010();
    virtual int vf014();
    virtual int vf018();
    virtual int Read(void *, int, int);
    ~VB_5532E0() { Close(); }
    VB_5532E0();
    char _body[0x11c];
};
char * __fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12(void *, const char *, const char *, int);   // 0x5DFEC0
unsigned char __fastcall File_Exists(const char *);                                // 0x5DEB20
extern char g_o84f4e0_5532E0[];
extern char *g_static_5532E0, *g_types_5532E0;
extern int g_ae7c74_5532E0;
extern int g_ae7c78_5532E0;
extern int *g_ae7c7c_5532E0;
extern int g_ae7c80_5532E0;

void * __cdecl FUN_007108f0(unsigned);
void __cdecl Debug_Print(char *);
int __cdecl Usecode_BuildHandlerTable();

class Type_5532E0 {
public:
    static void Type_Init();                                   // 0x5532E0
    void Set_5534C0(short, char, char, char, char);       // 0x5534C0
    int CallHandler(int, int, int, int, int);              // 0x553510
    int vtbl;
    short m4;
    char _pad6[4];
    char ma, mb, mc, md;
    unsigned short me;
};

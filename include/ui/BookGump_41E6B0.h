// Area_41E6B0 shared header
struct ElemSlot_41E6B0 {
    int v;
    void release(int);
};
class Cls_41E6B0 {
public:
    virtual int vf00();
    char _p[0x34];
    int m38;
};
class Cls_41E6C0 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual int vf24();
    virtual void vf28();
    virtual int vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual char vf48();
    virtual char vf4C();
    char _p[0x38];
    int m3c, m40;
    char _q[0x96];
    char mda;
    char _r;
    char mdc;
};
char __stdcall f41e7b0_41E7B0();
void __stdcall Draw_41F640();
int __stdcall GetType();
struct Save_41FC00 { int SaveGame(int); };
extern Save_41FC00 *g_Save_41FC00;
void __fastcall BookGump_OverwriteAnswered(int a);
struct Hdr_41EE40 { unsigned flags; int w, h; };
struct Fmt_41EE40 { char _p[0x20]; int mode; };
class Surf_41EE40 {
public:
    char _a[0x60];
    Fmt_41EE40 *fmt;
    char _b[0x60];
    Hdr_41EE40 *hdr;
    char *data;
    int Bitmap_IsTransparentAt(int x, int y);
};
struct Obj_41F450;
struct ObjMgr_41F450 { Obj_41F450 *GetRoot(); };
extern ObjMgr_41F450 *g_Mgr_41F450;
class Dlg_41F450 {
public:
    char _b[0xcc];
    Dlg_41F450(Obj_41F450 *, const char *, int, int, int);
};
void __fastcall MessageGump_Show(const char *s);
struct Slot_41F4E0 {
    int v;
    void Release(int);
    ~Slot_41F4E0() { Release(v); v = 0; }
};
class Svc_41F4E0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5C(int, int);
    virtual void v60(int);
};
extern Svc_41F4E0 *g_Svc_41F4E0;
void __fastcall BookGump_AnimEventCallback(int a, int b, Slot_41F4E0 s, int c, int d);
void __fastcall BookGump_AnimEndCallback(int a, int b, Slot_41F4E0 s, int c);
struct Res_420120 { };
struct Own_420120 {
    char _a[0x6c];
    int m6c;
    char _b[0xb4];
    int m124, m128;
    void GoToPage(int, int);
};
extern Res_420120 g_Res_420120;
extern Own_420120 *g_Own_420120;
extern int g_Slot_420120;
extern char *g_SaveDir_420120;
extern char s_Fmt_420120[], s_Rb_420120[], s_Start1_420120[], s_Start2_420120[];
char * __fastcall Path_Build(Res_420120 *, const char *, char *, int);
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *f711870(const char *, const char *);
extern "C" int f711890(const char *);
extern "C" unsigned f7116b0(void *, int, int, void *);
extern "C" int f711600(void *);
void __fastcall BookGump_DeleteAnswered(int a);

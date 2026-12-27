// Area_4D1E80: stream saver, key-command table (category list of sorted entry lists)
struct Stream_4D1E80 {
    virtual int s00(); virtual int s04(); virtual int s08(); virtual int s0c();
    virtual int s10(); virtual int s14(); virtual int s18(); virtual int s1c();
    virtual int s20(); virtual int s24(); virtual int s28();
    virtual int wr(void *, int, int);          // slot 0x2c
};
class Img_4D1E80 {
public:
    int m0, m4, m8, mc, m10, m14;
    void **m18;
    int m1c;
    int SaveHeader(Stream_4D1E80 *, int);
};

void *operator new(unsigned int);
void operator delete(void *);
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" int f711c10_4D(const char *, const char *);   // 0x711C10 strcmp, real call
#pragma intrinsic(strlen, strcpy)

char * __fastcall Key_FormatName_4D3E80(unsigned short);   // 0x4D3E80 (rows below)
unsigned short __fastcall Key_ParseName_4D3C30_2(char *);            // 0x4D3C30

// polymorphic list node base (ctor 0x5E5080, dtor 0x5E50A0)
struct Nd_4D2510 {
    Nd_4D2510();
    virtual ~Nd_4D2510();
    virtual void v4();
    virtual Nd_4D2510 *nxt();
    virtual Nd_4D2510 *prv();
    int m4, m8;
};
// entry node (vftable 0x7489E8)
struct Ent_4D3740 : Nd_4D2510 {
    char *m_str;
    unsigned short m_id;
    Ent_4D3740(unsigned short id) { m_id = id; m_str = Key_FormatName_4D3E80(id); }
    Ent_4D3740(char *s) {
        int n = strlen(s) + 1;
        if (n > 1) {
            m_str = (char *)operator new(n);
            strcpy(m_str, s);
            m_id = Key_ParseName_4D3C30_2(m_str);
        }
    }
    virtual ~Ent_4D3740();
};
// list base (ctor 0x5E4040, dtor 0x5E4060)
class Lst_4D3740 {
public:
    Lst_4D3740();
    virtual ~Lst_4D3740();
    virtual void add4(Nd_4D2510 *);
    virtual void add8(Nd_4D2510 *);
    virtual void addC(Nd_4D2510 *, Nd_4D2510 *);
    virtual void add10(Nd_4D2510 *, Nd_4D2510 *);
    Nd_4D2510 *First();       // 0x5E4270
    Nd_4D2510 *Next();        // 0x5E4290
    int m4, m8, mc;
};
// sorted list of entries (vftable 0x7489F8)
class Sub_4D3740 : public Lst_4D3740 {
public:
    Sub_4D3740() {}
    virtual ~Sub_4D3740();
    void insId(unsigned short);        // 0x4D3740
    void insName(char *);              // 0x4D3820
    void insNode(Nd_4D2510 *);         // 0x4D3920
    bool HasKeyName(char *);                  // 0x4D3980
};
// category node (vftable 0x748A18)
class Cat_4D3A00 : public Nd_4D2510 {
public:
    char *m_name;
    int m10;
    Sub_4D3740 sub;
    int m24;
    int m28;
    Cat_4D3A00(char *name, int a, int b, char *subname);
    virtual ~Cat_4D3A00();
};
struct Msg_4D3430 { int a0, a4, a8, type, a10, flags, a18, a1c; };
typedef void (__fastcall *Hnd_4D3430)(char *, Msg_4D3430);
class Tab_4D23C0 : public Lst_4D3740 {
public:
    int m10;
    char path[0x100];
    void RegisterCommands();                                                   // 0x4D2A10
    void add(const char *, void (__stdcall *)(int), int, const char *);   // 0x4D28A0
    void AddCommand(const char *, void (__stdcall *)(int), int, const char *);
    void Init_4D23C0();
    void SetCallback(const char *, int);
    void AddKeyByCode(const char *, unsigned short);
    void AddKeyByName(const char *, const char *, int);
    void LoadKeymap();
    void Dispatch(Msg_4D3430 *);
    virtual void v14(Nd_4D2510 *);
    unsigned short GetKeyCode(Msg_4D3430);
    Cat_4D3A00 *FindByName(const char *);
};
class Set_4D41B0 { public: int a0, a4, a8, mc; void setc(int v); };
extern "C" char *f713900_4D(char *);                 // 0x713900 strupr
bool __fastcall Key_IsReserved(char *);                      // 0x4D2030
extern char g_98f580_4D23C0[];     // 0x98F580
extern char g_98f434_4D25E0[];     // 0x98F434
extern char s_7897EC_4D23C0[];     // "shift+escape"
extern char s_7897FC_4D23C0[];     // "exit_to_old_camera"
extern char s_789810_4D23C0[];     // "PrintScrn"
extern char s_78981C_4D23C0[];     // "take_screenshot"
extern "C" int sprintf(char *, const char *, ...);                     // 0x711450 (row _sprintf)
extern "C" void f556480_4D(char *);                                      // 0x556480
extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileSectionA(const char *, char *, unsigned long, const char *);
extern char s_78982C_4D25E0[];   // "%s%s"
extern char s_789834_4D25E0[];   // "Movement Commands"
extern char s_789848_4D25E0[];
extern char s_789860_4D25E0[];
extern char s_789870_4D25E0[];
extern char s_789880_4D25E0[];
extern char s_78989C_4D25E0[];
extern char s_7898B4_4D25E0[];
extern char s_7898CC_4D25E0[];
extern char s_7898E4_4D25E0[];
extern char s_7898F4_4D25E0[];
extern char s_789914_4D25E0[];
extern char s_789928_4D25E0[];   // error format

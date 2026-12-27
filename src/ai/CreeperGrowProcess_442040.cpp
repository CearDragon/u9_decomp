/* Family of 0x4B2230 (103 B): 11 members byte-matched from one template
 * (famgen.py; template 4B2230.cpp). Shared declarations first. */
#define FAMIMM(off, v) (v)
struct ElemSlot { int v; ElemSlot() { v = 0; } void Release(int); ~ElemSlot() { Release(v); v = 0; } };

struct Base_4B2230 {
    Base_4B2230();
    virtual ~Base_4B2230();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C4B2230 : Base_4B2230 {
    C4B2230();
    virtual ~C4B2230();
    ElemSlot m;
};
extern "C" const char str_4B2230[] = "";
// 4B2230 FadeOutItemProcess::FadeOutItemProcess: Default constructor, used when a saved game is loaded.
C4B2230::C4B2230()
{
    SetName(str_4B2230);
    f18 = 0xa;
    SetRunMask(0x3f);
}
C4B2230::~C4B2230() {}
Base_4B2230::Base_4B2230() {}
Base_4B2230::~Base_4B2230() {}
void Base_4B2230::SetName(const char *s) {}
void Base_4B2230::SetRunMask(int a) {}

struct Base_4B2F40 {
    Base_4B2F40();
    virtual ~Base_4B2F40();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C4B2F40 : Base_4B2F40 {
    C4B2F40();
    virtual ~C4B2F40();
    ElemSlot m;
};
extern "C" const char str_4B2F40[] = "";
// 4B2F40 FadeInItemProcess::FadeInItemProcess: Default constructor, used when a saved game is loaded.
C4B2F40::C4B2F40()
{
    SetName(str_4B2F40);
    f18 = 0xb;
    SetRunMask(0x3f);
}
C4B2F40::~C4B2F40() {}
Base_4B2F40::Base_4B2F40() {}
Base_4B2F40::~Base_4B2F40() {}
void Base_4B2F40::SetName(const char *s) {}
void Base_4B2F40::SetRunMask(int a) {}

struct Base_54C350 {
    Base_54C350();
    virtual ~Base_54C350();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C54C350 : Base_54C350 {
    C54C350();
    virtual ~C54C350();
    ElemSlot m;
};
extern "C" const char str_54C350[] = "";
// 54C350 FloatingItem::FloatingItem: Constructor for loading a saved process, type 0x4A.
C54C350::C54C350()
{
    SetName(str_54C350);
    f18 = 0x4a;
    SetRunMask(0x3f);
}
C54C350::~C54C350() {}
Base_54C350::Base_54C350() {}
Base_54C350::~Base_54C350() {}
void Base_54C350::SetName(const char *s) {}
void Base_54C350::SetRunMask(int a) {}

struct Base_54D350 {
    Base_54D350();
    virtual ~Base_54D350();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C54D350 : Base_54D350 {
    C54D350();
    virtual ~C54D350();
    ElemSlot m;
};
extern "C" const char str_54D350[] = "";
// 54D350 FadeItem::FadeItem: Constructor for loading a saved process, type 7.
C54D350::C54D350()
{
    SetName(str_54D350);
    f18 = 0x7;
    SetRunMask(0x3f);
}
C54D350::~C54D350() {}
Base_54D350::Base_54D350() {}
Base_54D350::~Base_54D350() {}
void Base_54D350::SetName(const char *s) {}
void Base_54D350::SetRunMask(int a) {}

struct Base_54DAF0 {
    Base_54DAF0();
    virtual ~Base_54DAF0();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C54DAF0 : Base_54DAF0 {
    C54DAF0();
    virtual ~C54DAF0();
    ElemSlot m;
};
extern "C" const char str_54DAF0[] = "";
// 54DAF0 ScaleItem::ScaleItem: Constructor for loading a saved process, type 8.
C54DAF0::C54DAF0()
{
    SetName(str_54DAF0);
    f18 = 0x8;
    SetRunMask(0x3f);
}
C54DAF0::~C54DAF0() {}
Base_54DAF0::Base_54DAF0() {}
Base_54DAF0::~Base_54DAF0() {}
void Base_54DAF0::SetName(const char *s) {}
void Base_54DAF0::SetRunMask(int a) {}

struct Base_442040 {
    Base_442040();
    virtual ~Base_442040();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C442040 : Base_442040 {
    C442040();
    virtual ~C442040();
    ElemSlot m;
};
extern "C" const char str_442040[] = "";
// 442040 CreeperGrowProcess::CreeperGrowProcess: Empty constructor for loading from a save game.
C442040::C442040()
{
    SetName(str_442040);
    f18 = 0xd7;
    SetRunMask(0x3f);
}
C442040::~C442040() {}
Base_442040::Base_442040() {}
Base_442040::~Base_442040() {}
void Base_442040::SetName(const char *s) {}
void Base_442040::SetRunMask(int a) {}

struct Base_4B2AC0 {
    Base_4B2AC0();
    virtual ~Base_4B2AC0();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C4B2AC0 : Base_4B2AC0 {
    C4B2AC0();
    virtual ~C4B2AC0();
    ElemSlot m;
};
extern "C" const char str_4B2AC0[] = "";
// 4B2AC0 FadeOutElementProcess::FadeOutElementProcess: Default constructor, used when a saved game is loaded.
C4B2AC0::C4B2AC0()
{
    SetName(str_4B2AC0);
    f18 = 0xa5;
    SetRunMask(0x3f);
}
C4B2AC0::~C4B2AC0() {}
Base_4B2AC0::Base_4B2AC0() {}
Base_4B2AC0::~Base_4B2AC0() {}
void Base_4B2AC0::SetName(const char *s) {}
void Base_4B2AC0::SetRunMask(int a) {}

struct Base_4B3630 {
    Base_4B3630();
    virtual ~Base_4B3630();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C4B3630 : Base_4B3630 {
    C4B3630();
    virtual ~C4B3630();
    ElemSlot m;
};
extern "C" const char str_4B3630[] = "";
// 4B3630 WaitToHurl::WaitToHurl: Default constructor, used when a saved game is loaded.
C4B3630::C4B3630()
{
    SetName(str_4B3630);
    f18 = 0x45;
    SetRunMask(0x3f);
}
C4B3630::~C4B3630() {}
Base_4B3630::Base_4B3630() {}
Base_4B3630::~Base_4B3630() {}
void Base_4B3630::SetName(const char *s) {}
void Base_4B3630::SetRunMask(int a) {}

struct Base_54E120 {
    Base_54E120();
    virtual ~Base_54E120();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C54E120 : Base_54E120 {
    C54E120();
    virtual ~C54E120();
    ElemSlot m;
};
extern "C" const char str_54E120[] = "";
// 54E120 WaitToCreate::WaitToCreate: Constructor for loading a saved process, type 9.
C54E120::C54E120()
{
    SetName(str_54E120);
    f18 = 0x9;
    SetRunMask(0x3f);
}
C54E120::~C54E120() {}
Base_54E120::Base_54E120() {}
Base_54E120::~Base_54E120() {}
void Base_54E120::SetName(const char *s) {}
void Base_54E120::SetRunMask(int a) {}

struct Base_54E620 {
    Base_54E620();
    virtual ~Base_54E620();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C54E620 : Base_54E620 {
    C54E620();
    virtual ~C54E620();
    ElemSlot m;
};
extern "C" const char str_54E620[] = "";
// 54E620 DelayConcealDestroy::DelayConcealDestroy: Empty constructor used when a saved game is loaded; sets the name and process type 0xCB.
C54E620::C54E620()
{
    SetName(str_54E620);
    f18 = 0xcb;
    SetRunMask(0x3f);
}
C54E620::~C54E620() {}
Base_54E620::Base_54E620() {}
Base_54E620::~Base_54E620() {}
void Base_54E620::SetName(const char *s) {}
void Base_54E620::SetRunMask(int a) {}

struct Base_628680 {
    Base_628680();
    virtual ~Base_628680();
    void SetName(const char *s);
    void SetRunMask(int a);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};
struct C628680 : Base_628680 {
    C628680();
    virtual ~C628680();
    ElemSlot m;
};
extern "C" const char str_628680[] = "";
// 628680 Torch::Torch: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
C628680::C628680()
{
    SetName(str_628680);
    f18 = 0x46;
    SetRunMask(0x3f);
}
C628680::~C628680() {}
Base_628680::Base_628680() {}
Base_628680::~Base_628680() {}
void Base_628680::SetName(const char *s) {}
void Base_628680::SetRunMask(int a) {}

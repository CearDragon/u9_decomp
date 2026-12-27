extern "C" int rand(void) { return 0; }
void* __fastcall Npc_GetObject_4F1DE0(int index) { return 0; }
extern "C" __int64 _ftol() { return 0; }
void __cdecl FUN_007108e0(void*) { }
void __cdecl FUN_007113e0(void*) { }
unsigned int __cdecl FUN_007141e0(char*, int, int, void*) { return 0; }
unsigned int __cdecl FUN_007116b0(char*, int, int, void*) { return 0; }
struct ElemSlot { int _pad; void Release(int); int *acquire(int); void Save(int); void Destroy(); };
void ElemSlot::Release(int) {}
int *ElemSlot::acquire(int) { return 0; }
void ElemSlot::Save(int) {}
void ElemSlot::Destroy() {}   /* 0x4C4210 */
struct StreamSaver { void Write(void *, int, int, int); };
void StreamSaver::Write(void *, int, int, int) {}
struct ProcessBase { virtual int vf008(void*); int vf008_direct(void*); };
int ProcessBase::vf008_direct(void *) { return 0; }
/* EH / allocation runtime (CRT): operator new @0x7108F0, operator delete @0x7108E0
   (same address as FUN_007108e0), C++ frame handler @0x7109D0. */
void *__cdecl operator new(unsigned int) { return 0; }
void __cdecl operator delete(void *) { }
extern "C" void __cdecl __CxxFrameHandler(void) { }
/* Process base dtor @0x585600 (EH-framed body not matched yet) and the out-of-line
   ElemSlot dtor @0x401DE0 (emitted inline where ElemSlot has a dtor) that unwind funclets call. */
class Process { public: virtual ~Process(); char _body[0xd4]; };   /* 0xD8 bytes */
Process::~Process() { }
/* AIBase ctor @0x43BFF0 / dtor @0x43C350 (stubs), GoblinGrunt dtor (unmatched; defined
   here so its vftable 0x7483E8 is emitted), GoblinGrunt default value @0x7483E0. */
class AIBase { public: AIBase(int); virtual ~AIBase(); char _body[0x210]; };
AIBase::AIBase(int) {}
AIBase::~AIBase() {}
float g_GoblinDefault;
class GoblinGrunt : public AIBase { public: char _214[0x28]; GoblinGrunt(int); virtual ~GoblinGrunt(); };
GoblinGrunt::~GoblinGrunt() {}
/* List (0x5E4060 dtor, 0x5E4280 cur) and its wrappers ListA/ListB (0x49E0F0 / 0x49E0D0): stubs for 0x5EC8F0 */
class Obj { public: virtual ~Obj(); };
class List {
public:
    int _h[3];
    ~List();
    Obj *cur();
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void remove(Obj *);
};
List::~List() { }
Obj *List::cur() { return 0; }
void List::v0() {} void List::v1() {} void List::v2() {}
void List::v3() {} void List::v4() {} void List::remove(Obj *) {}
/* ListA/ListB dtors: emitted from the inline definitions in src/owner_lists.cpp */
struct StreamSaver; StreamSaver *g_Strm_AD126C;
char g_strDefault[8] = "Default";   /* 0x007A23F0 */

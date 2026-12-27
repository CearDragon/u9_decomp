/* 0x0062C120, 175 B: Process + slot + an embedded MarkerPath-vftable object (Sonnet worker W23).
   Embedded0074B1F0 uses vftable 0x74B1F0 (same as MarkerPath in eh_dtors.cpp, whose dtor is 0x505320);
   here its inline dtor is modelled as a call to 0x5056B0. Reconcile the two models later. */
void __fastcall Clear_5056B0(int);
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class Process { public: virtual ~Process(); char _body[0xd4]; };
class Embedded0074B1F0 {
public:
    int _04[0x38/4 - 1];
    ElemSlot m_38, m_3c;
    virtual ~Embedded0074B1F0() { Clear_5056B0((int)this); }
};
struct Holder62c120 {
    Process proc;
    ElemSlot a;
    Embedded0074B1F0 b;
    ~Holder62c120();
};
// 62C120 NewFloatingLanthorn::~NewFloatingLanthorn: Destructor: destroys the members, such as the object references, and then the base class.
Holder62c120::~Holder62c120() {}

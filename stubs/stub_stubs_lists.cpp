/* Stubs for src/stream_rec.cpp (0x53F390) and src/list_owner.cpp (0x4D36A0); own TU so their
   class names cannot clash with stubs.cpp. */
struct StreamRecBase { StreamRecBase(); virtual ~StreamRecBase(); };
StreamRecBase::~StreamRecBase() {}
struct Node;
class ListBase {
public:
    virtual void vf0();
    ~ListBase();
    Node *First();
    void Remove(Node *);
    Node *Next();
    char _b[0xc];
};
ListBase::~ListBase() {}
Node *ListBase::Next() { return 0; }
Node *ListBase::First() { return 0; }
void ListBase::Remove(Node *) {}
void ListBase::vf0() {}
/* PBase dtor 0x5DD930 (for src/pd_657eb0.cpp); Class_751170 dtor 0x5C1190 (for src/ai_751170.cpp) */
struct PBase { char _b[0xa8]; ~PBase(); };
PBase::~PBase() {}
class Class_751170 { public: virtual ~Class_751170(); };
Class_751170::~Class_751170() {}
/* NamedBase dtor 0x5E0BC0 and Named742D48 dtor (unmatched; emits vftable 0x742D48), for src/named_742d48.cpp */
struct NamedBase { int a, b; virtual ~NamedBase(); NamedBase() { a = 0; b = 0; } };
struct Named742D48 : NamedBase { int c, d; char *name; Named742D48(int, int, char *); virtual ~Named742D48(); };
NamedBase::~NamedBase() {}
Named742D48::~Named742D48() {}
/* HMapQ dtor 0x52FE10 (for src/howner_52f920.cpp) */
struct HMapQ { ~HMapQ(); };
HMapQ::~HMapQ() {}
/* Class_7512F0 / Class_751650 dtors (unmatched; emit vftables 0x7512F0 / 0x751650) */
class Class_7512F0 { public: virtual ~Class_7512F0(); };
Class_7512F0::~Class_7512F0() {}
class Class_751650 { public: virtual ~Class_751650(); };
Class_751650::~Class_751650() {}

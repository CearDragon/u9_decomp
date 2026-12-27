struct ElemSlot_SMS {
    int v;
    ElemSlot_SMS() { v = 0; }
    void Release(int);
    void addref(int);
    void assign(const ElemSlot_SMS &o) { Release(v); v = o.v; addref(v); }
    ~ElemSlot_SMS() { Release(v); v = 0; }
};
struct V3_SMmovSupport {
    float x, y, z;
    V3_SMmovSupport() {}
    V3_SMmovSupport(const V3_SMmovSupport &);
    void Assign(const V3_SMmovSupport &);
    V3_SMmovSupport *SetAxisAngle(const V3_SMmovSupport *, float);
};
struct Mem_SMmovSupport;
struct S_SMmovSupport {
    int t;
    V3_SMmovSupport pos;
    S_SMmovSupport(int t_, const V3_SMmovSupport &p) : t(t_), pos(p) {}
    char EqualsRounded(Mem_SMmovSupport *);
};
V3_SMmovSupport *__fastcall Quaternion_Multiply(V3_SMmovSupport *out, S_SMmovSupport *a, V3_SMmovSupport *b);
extern unsigned g_tick_SMS;
extern float g_K1_SMS;
struct Obj_SMmovSupport { int *get_ptr(); void SetRotation(V3_SMmovSupport *); };
struct S_SMmovSupport;
struct Mem_SMmovSupport { char b[0xc]; Mem_SMmovSupport(); };
class Base_SMmovSupport {
public:
    Base_SMmovSupport();
    virtual ~Base_SMmovSupport();
    void SetName(const char *);
    char _body[0xd4];
};
extern char g_strSMS[];
class SMmovSupport : public Base_SMmovSupport {
public:
    SMmovSupport(ElemSlot_SMS s, int a, V3_SMmovSupport v, float f);
    virtual ~SMmovSupport();
    virtual void Run();
    ElemSlot_SMS m_d8;
    int m_dc;
    int m_e0;
    V3_SMmovSupport m_e4;
    float m_f0;
    Mem_SMmovSupport m_f4;
};

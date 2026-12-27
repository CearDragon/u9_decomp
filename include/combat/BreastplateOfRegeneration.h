extern unsigned g_tick_BOR;
extern char g_strBOR[];
extern float g_ten_BOR;
struct Tgt_BOR { void AddHP(int); };
class Base_BOR {
public:
    Base_BOR();
    virtual ~Base_BOR();
    void SetName(const char *);
    void SetRunMask(int);
    char _body[0xd4];
};
class BreastplateOfRegeneration : public Base_BOR {
public:
    BreastplateOfRegeneration(Tgt_BOR *p);
    virtual void Run();
    Tgt_BOR *m_d8;
    float m_dc;
};

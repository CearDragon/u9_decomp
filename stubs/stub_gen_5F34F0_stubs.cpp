// placeholder definitions for gen_5F34F0.cpp
struct Slot_5F34F0 {
    int v;
    Slot_5F34F0() { v = 0; }
    Slot_5F34F0(const Slot_5F34F0 &o);   // 0x408870
    ~Slot_5F34F0() { Release(v); v = 0; }
    void Release(int);                   // 0x4C3B90
    int acquire(void *);                 // 0x4C3910
    void set(void *p) { Release(v); v = acquire(p); }
};
struct SlotI_5F34F0 {                    // the same slot where its copy was inlined
    int v;
    SlotI_5F34F0(const SlotI_5F34F0 &o) { v = o.v; AddReference(o.v); }
    void AddReference(int);                     // 0x4C60A0
};
struct AnimEvent_5F34F0 { int f0, f4, f8, fc, f10, flags, f18, f1c; };
struct Spells_5F34F0 {
    void CastSpell(Slot_5F34F0 who, int spell, Slot_5F34F0 target, int, int, int);   // 0x5ED950
};
struct Avatar_5F34F0 {
    void *Avatar_GetObject();                      // 0x49D870
};
struct SpiritTalk_5F34F0 {
    char _0[0x170];
    SpiritTalk_5F34F0(SlotI_5F34F0 who); // 0x65D4B0
};
extern "C" int str_cmp(const char *a, const char *b);   // 0x711C10
extern char s_7A32C0[11];
extern char s_7A32CC[10];
extern char s_7A32D8[12];
extern char s_7A32E4[11];
extern char s_7A32F0[21];
extern char s_7A3308[17];
extern char s_7A331C[11];
extern char s_7A3328[16];
extern char s_7A3338[21];
extern char s_7A3350[20];
extern char s_7A3364[20];
extern char s_7A3378[10];
extern char s_7A3384[15];
extern char s_7A3394[16];
extern char s_7A33A4[14];
extern char s_7A33B4[9];
extern char s_7A33C0[11];
extern char s_7A33CC[20];
extern char s_7A33E0[9];
extern char s_7A33EC[12];
extern char s_7A33F8[19];
extern char s_7A340C[14];
extern char s_7A341C[19];
extern char s_7A3430[15];
extern char s_7A3440[11];
extern char s_7A344C[18];
extern char s_7A3460[18];
extern char s_7A3474[17];
extern char s_7A3488[15];
extern char s_7A3498[14];
extern char s_7A34A8[19];
extern char s_7A34BC[17];
extern char s_7A34D0[16];
extern char s_7A34E0[21];
extern char s_7A34F8[13];
extern char s_7A3508[15];
extern char s_7A3518[14];
extern char s_7A3528[10];
extern char s_7A3534[18];
extern char s_7A3548[17];
extern char s_7A355C[15];
extern char s_7A356C[14];
extern char s_7A357C[15];
extern char s_7A358C[18];
extern char s_7A35A0[16];
extern Spells_5F34F0 *g_spells;
extern Avatar_5F34F0 *g_avatar;

char s_7A32C0[11];
char s_7A32CC[10];
char s_7A32D8[12];
char s_7A32E4[11];
char s_7A32F0[21];
char s_7A3308[17];
char s_7A331C[11];
char s_7A3328[16];
char s_7A3338[21];
char s_7A3350[20];
char s_7A3364[20];
char s_7A3378[10];
char s_7A3384[15];
char s_7A3394[16];
char s_7A33A4[14];
char s_7A33B4[9];
char s_7A33C0[11];
char s_7A33CC[20];
char s_7A33E0[9];
char s_7A33EC[12];
char s_7A33F8[19];
char s_7A340C[14];
char s_7A341C[19];
char s_7A3430[15];
char s_7A3440[11];
char s_7A344C[18];
char s_7A3460[18];
char s_7A3474[17];
char s_7A3488[15];
char s_7A3498[14];
char s_7A34A8[19];
char s_7A34BC[17];
char s_7A34D0[16];
char s_7A34E0[21];
char s_7A34F8[13];
char s_7A3508[15];
char s_7A3518[14];
char s_7A3528[10];
char s_7A3534[18];
char s_7A3548[17];
char s_7A355C[15];
char s_7A356C[14];
char s_7A357C[15];
char s_7A358C[18];
char s_7A35A0[16];
Spells_5F34F0 *g_spells;
Avatar_5F34F0 *g_avatar;
extern "C" int str_cmp(const char *, const char *) { return 0; }
Slot_5F34F0::Slot_5F34F0(const Slot_5F34F0 &) {}
void Slot_5F34F0::Release(int) {}
int Slot_5F34F0::acquire(void *) { return 0; }
void SlotI_5F34F0::AddReference(int) {}
void Spells_5F34F0::CastSpell(Slot_5F34F0, int, Slot_5F34F0, int, int, int) {}
void *Avatar_5F34F0::Avatar_GetObject() { return 0; }
SpiritTalk_5F34F0::SpiritTalk_5F34F0(SlotI_5F34F0) {}


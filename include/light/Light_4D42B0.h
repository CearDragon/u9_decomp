struct Rec12_4D42B0 { int a, b, id; };
struct ElemSlot_4D42B0 {
    int v;
    void Release(int);
    int *acquire(int);
    ElemSlot_4D42B0() { v = 0; }
    ~ElemSlot_4D42B0() { Release(v); v = 0; }
};
struct Hv3_4D5E60 {
    float x, y, z;
    Hv3_4D5E60() {}
    Hv3_4D5E60(float, float, float);
    Hv3_4D5E60(const Hv3_4D5E60 &);
    Hv3_4D5E60 &operator=(const Hv3_4D5E60 &);
};
struct Ob51_4D4610 { int FindId(const char *); };
extern Ob51_4D4610 *g_ad0f5c_4D4610;
extern int g_78a8f0_4D4610;
struct Ent_4D4610 { char name[0x20]; int h; int p; };
extern Ent_4D4610 g_tab_4D4610[];
class AI_Liche_004D5090 {
public:
    char _b[0x215];
    char m215;
    void OnMoveObstructed(int, int);
};
void __stdcall OnAnimEvent(int, int);
class Col_4D5E60 {
public:
    int m0;
    ElemSlot_4D42B0 s4;
    unsigned char c8, c9, ca;
    Hv3_4D5E60 v0c;
    Hv3_4D5E60 v18;
    int m24, m28;
    unsigned char c2c, c2d, c2e;
    int m30, m34, m38, m3c, m40, m44;
    Col_4D5E60();
    Col_4D5E60(unsigned char, unsigned char, unsigned char, Hv3_4D5E60, int, int, int);
    void SetColor(unsigned char, unsigned char, unsigned char);
    void GetColor(unsigned char *, unsigned char *, unsigned char *);
    void GetBaseColor(unsigned char *, unsigned char *, unsigned char *);
    void setv0c(Hv3_4D5E60);
    Hv3_4D5E60 getv0c();
    void setv18(Hv3_4D5E60);
    Hv3_4D5E60 getv18();
    void clearSlot();
};
struct Fw_4D42B0 { void ToMatrixTransposed(float *); };
struct Obj_4D42B0 { char _b[0x58]; float f58[3]; void SetRestRotation(Fw_4D42B0 *); };

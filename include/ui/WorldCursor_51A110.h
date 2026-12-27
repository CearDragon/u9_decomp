struct Hv3_51C160 { int x, y, z; Hv3_51C160 &operator=(const Hv3_51C160 &o); };
struct Sub_51C160 { char _p[0x10]; char flag; void set(char c) { flag = c; } };
struct GEnt_51C160 { int a, b, c; };
extern GEnt_51C160 g_78f588[];
extern int g_78f63c;
class Cls_51C160 {
public:
    char _p0[4];
    Sub_51C160 *m4;
    char _p1[4];
    int mc, m10;
    int m14;
    char _p2[0x24 - 0x14 - 4];
    Hv3_51C160 m24;
    int m30, m34;
    char _p3[4];
    int m3c;
    int GetHitModel();
    void GetHitPoint(Hv3_51C160 *out);
    void GetScreenPosition(int *a, int *b);
    void UpdateFrame_Copy2();
};

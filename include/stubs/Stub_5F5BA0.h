struct Es_5F5BA0 {
    int v;
    Es_5F5BA0() { v = 0; }
    Es_5F5BA0(const Es_5F5BA0 &);
    void Release(int);
    ~Es_5F5BA0() { Release(v); v = 0; }
};
struct V3_5F5BA0 { float x, y, z; V3_5F5BA0(const V3_5F5BA0 &); };
int __fastcall Effect_BuildSpell(int, int, Es_5F5BA0, V3_5F5BA0, Es_5F5BA0, V3_5F5BA0, int, int, int, int);
int __fastcall F5F5BA0_x(int, int, V3_5F5BA0, V3_5F5BA0, int, int, int, int);

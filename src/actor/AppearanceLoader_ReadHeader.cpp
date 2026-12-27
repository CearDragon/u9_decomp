// ---- 5A5D90
#if U9_VER >= 118    // 1.18 added a third word to the resource record
struct Res_5A5D90 { volatile int base; int cnt; int c; int Load(); };
#else
struct Res_5A5D90 { volatile int base; int cnt; int Load(); };
#endif
// load 0x4E3870
extern Res_5A5D90 g_res_5A5D90;                                           // 0x975010
struct Hdl_5A5D90 {
    Res_5A5D90 *r; int v;
    Hdl_5A5D90() { r = &g_res_5A5D90; r->cnt++;
#if U9_VER >= 118
    r->c = 0;
#endif
    }
    ~Hdl_5A5D90() { r->cnt--; }                                          // 0x561B50
    void Set(int idx, int val);                                          // 0x4E3980
    int get() { int b; if (r->base == 0) b = r->Load(); else b = r->base; return b + v; }
};
struct PCur_4A0990;
struct Pool_4A0990 { unsigned char ReadHeader(int idx, PCur_4A0990 *out); };
struct Out_5A5D90 { int a0, a1, a2, a3, a4, a5, a6, a7, a8; short s9; int a10, a11, a12, a13, a14, a15; };

// 5A5D90 AppearanceLoader::ReadHeader: Reads only the head of an appearance record (bounding sphere, box and flags) without loading meshes; returns 0 if there is none.
unsigned char Pool_4A0990::ReadHeader(int idx, PCur_4A0990 *out_) {
    Out_5A5D90 *out = (Out_5A5D90 *)out_;
    Hdl_5A5D90 h;
    h.Set(idx, 0);
    int p = h.get();
    if (!p) return 0;
    int *c = (int *)(p + 8);
    out->a0 = *c++;
    out->a1 = *c++;
    out->a2 = *c++;
    out->a3 = *c++;
    out->a4 = *c++;
    out->a5 = *c++;
    out->a6 = *c++;
    out->a7 = *c++;
    out->a8 = *c++;
    out->s9 = *(short *)c; c++;
    out->a10 = *c++;
    out->a11 = *c++;
    out->a12 = *c++;
    out->a13 = *c++;
    out->a14 = *c++;
    do { out->a15 = *c; } while (0);
    return 1;
}

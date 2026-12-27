#ifndef AREA_5418B0_H
#define AREA_5418B0_H
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void *operator new(unsigned);
void FUN_007108e0(void *);
struct Node_543680 {
    Node_543680 *next;
    Node_543680 *prev;
    int data;
    ~Node_543680();          // 0x5437f0
};
struct Node2_543680 {
    Node2_543680 *next;
    Node2_543680 *prev;
    int data;
};
template <class N> struct Ring_543680 {
    N *head;
    N *nextOf(N *n) { N *x = n->next; if (x == n) x = 0; return x; }
    N *find(N *n) {
        N *c = head;
        while (c && c != n) { c = c->next; if (c == head) c = 0; }
        return c;
    }
    void unlink(N *n) {
        if (head == n) head = (n->next != n) ? n->next : 0;
        n->prev->next = n->next;
        n->next->prev = n->prev;
        n->prev = 0; n->next = 0;
    }
};
class Lists_543680 {
public:
    Node_543680 *m00;
    Node2_543680 *m04, *m08;
    int mc;
    int m10;
    char m14, m15;
    void TerrainMeshLists();             // 543680
    void reset() { m00 = 0; m04 = 0; m08 = 0; m10 = 0; mc = 0; m14 = 1; m15 = 1; }
    char Clear();            // 5436a0
};
struct Hdr_543c50 {
    int m00, m04, m08, m0c;
    unsigned short m10;

};
inline void zh_543c50(Hdr_543c50 *p) { p->m00 = 0; p->m04 = 0; p->m08 = 0; p->m0c = 0; p->m10 = 0; }
class Bmp_543c50 {
public:
    Hdr_543c50 h;
    int m14, m18, m1c, m20, m24, m28;
    Bmp_543c50 *TgaImage();
    void freeAll();          // 543c80
    void freeAll2();         // 543d90
    char create(int w, int h, int bpp);   // 543cd0 (ret 0xc)
};
extern unsigned char g_cnt_ae5508[];   // 0xAE5508
extern unsigned char g_tab_ae7448[];   // 0xAE7448 (index - 0x1f40)
extern int g_arr_ae7448[256];
struct Pt_543b70 { int a, b; };
class Obj_543b70 {
public:
    char _p[0x80];
    int m80, m84;
    void SetTexture(Pt_543b70 *p);     // 543b70 (ret 4)
};
int __fastcall Glide_GetTextureFormat16(int);
int __fastcall Glide_GetTextureFormat8(int);
void TerrainTexture_ClearUseCounts();
struct Rec_543800 {
    char _p0[4];
    int m04;
    char _p1[0x1c - 8 + 4];
    int m20;
    char _p2[0x3c - 0x24];
    int m3c;
    char _p3[0x74 - 0x40];
    unsigned char b74, b75, b76, b77, b78, b79;
    char _p4[0x7c - 0x7a];
};
class Mesh_543800 {
public:
    char _p[0x38];
    int m38;
    unsigned short *getIdx(int k);   // 0x577ea0
    Rec_543800 *getRec();            // 0x577e00
};
void __stdcall Terrain_SortFaces(Mesh_543800 *p);
struct Vtx_5419e0 { char _p[0x34]; };
extern Vtx_5419e0 g_vA_5419e0, g_vB_5419e0, g_vC_5419e0, g_vD_5419e0;   // 0xAE7368,739C,73D0,7404
extern int g_col_790b84;
struct Desc_5419e0 {
    unsigned short w20, _w22, w24, _w26, w28, w2a;
    unsigned char b2c, b2d, b2e, b2f, b30, b31, b32, b33;
    int m34;
};
class Dev_5419e0 {
public:
    virtual void vf000();
    virtual void vf004();
    virtual void vf008();
    virtual void vf00c();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual void vf01c();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02c(Desc_5419e0 *d);
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03c();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual int vf04c(void *a, void *b, void *c, int n);
    virtual void vf050();
    virtual void vf054();
    virtual void vf058(void *a, void *b, void *c, int n);
    virtual void vf05c();
    virtual void vf060();
    virtual void vf064();
    virtual void vf068();
    virtual void vf06c();
    virtual void vf070(void *a, void *b, unsigned c, int d);
    int m04, m08;
};
struct Obj_5419e0 {
    char _p0[4];
    Dev_5419e0 *dev;
    char _p1[0x260-8];
    int m260;
    char _p2[0x278-0x264];
    int m278;
};
class Cls_5419e0 {
public:
    char _p[0x320];
    Obj_5419e0 *m320;
    void draw(int a1, int a2, int a3, int a4, unsigned short a5, unsigned char a6);   // 5419e0 ret 0x18
};

#endif

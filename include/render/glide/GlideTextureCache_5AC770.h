// Anon_5AC770: Glide texture cache (0x242A0 B, held by GlideRasterizer::m_450560); same object as TexMgr_5AC9D0 / Dev3
#ifndef ANON_5AC770_H
#define ANON_5AC770_H
struct Node_5AC770 {                       // 0x38 B, one piece of texture memory
    Node_5AC770 *next, *prev;              // used or free list of its level
    Node_5AC770 *left, *right;             // neighbours in memory
    short id, lvl;                         // texture held (-1 = free)
    char _14[0x2c - 0x14];
    int tmu;                               // 0x2c
    unsigned addr;                         // 0x30
    unsigned size;                         // 0x34
};
struct Level_5AC770 {                      // 0x34 B, one block size
    Node_5AC770 *uhead, *utail;            // used list
    Node_5AC770 *last, *first;             // memory order
    Node_5AC770 *fhead;                    // free list
    int cnt, ucnt;
    float load, uses;                      // 0x1c
    int m24, m28, m2c;
    unsigned size;                         // 0x30
    void unlinkFree(Node_5AC770 *n)
    {
        if (n->next)
            n->next->prev = n->prev;
        if (n->prev)
            n->prev->next = n->next;
        else
            fhead = n->next;
    }
    void unlinkUsed(Node_5AC770 *n)
    {
        if (n->next)
            n->next->prev = n->prev;
        else
            utail = n->prev;
        if (n->prev)
            n->prev->next = n->next;
        else
            uhead = n->next;
        ucnt--;
    }
};
struct Con_5AC770 { int v; void GotoXY(int, int); };                        // 0x4E5B90
int __cdecl MonoConsole_Printf_4E5C40_2(Con_5AC770 *, const char *, ...);          // 0x4E5C40
extern Con_5AC770 g_con_5AC770;                                          // 0x131E6A0
struct BMgr_5AC770 { char GetFreedBitmaps(int **, int *); void ReleaseFreedBitmaps(); };
extern BMgr_5AC770 *g_bmgr_5AC770;                                       // 0x84F7F4
extern char s_9d_5AC770[], s_3_5AC770[], s_2_5AC770[], s_1_5AC770[];     // 0x79DA68 6C 70 74
extern char s_9db_5AC770[], s_8d_5AC770[], s_9dc_5AC770[];               // 0x79DA78 7C 80
struct TexCache_5AC770 {
    int m0, m4, m8, mc, m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34;
    char _38[0x7d70 - 0x38];
    Level_5AC770 lv[18];                   // 0x7d70
    Node_5AC770 nodes[2048];               // 0x8118
    Node_5AC770 *pool;                     // 0x24118
    int SetFiltering(int on);                   // 0x5AC720
    bool split(int i);                     // 0x5AC770
    bool merge(int i);                     // 0x5AC9D0
    void frame();                          // 0x5ACC70
    void InvalidateBitmap(int id);                     // 0x5ACF00
    void TouchTextureData(int id, int lvl);           // 0x5AD190
    void dump();                           // 0x5AD8B0
};
#endif

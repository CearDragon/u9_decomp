// Saves the record table (12-byte records) after converting the offsets in each record.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Obj_4C5190 {
    char _0[0x10];
    int m_10;
    char _14[0x20];
    int m_34;
};
struct Hold_4C5190 {
    char _0[0xd0];
    Obj_4C5190 *m_d0;
};
struct Tgt_4C5190 {
    char _0[0x14];
    unsigned char m_14;
};
struct Rec_4C5190 {
    int m_0;
    int m_4;
    Tgt_4C5190 *m_8;
};
extern int g_8515C4;
extern int g_8515CC;
extern Rec_4C5190 *g_8515D0;
extern Hold_4C5190 *g_91AAD8[1];
void HandleTable_OffsetsToPointers_4C5490();
int HandleTable_Save();
int HandleTable_Save()
{
    int v = 1;
    g_AD126C->Write(&v, 4, 1, 0);
    g_AD126C->Write(&g_8515CC, 4, 1, 0);
    g_AD126C->Write(&g_8515C4, 4, 1, 0);
    for (int i = 0; i < g_8515CC; i++) {
        Rec_4C5190 *r = &g_8515D0[i];
        if (r->m_8) {
            Obj_4C5190 *o = g_91AAD8[r->m_4]->m_d0;
            if (r->m_8->m_14 & 1)
                r->m_8 = (Tgt_4C5190 *)(o->m_10 - (int)r->m_8);
            else
                r->m_8 = (Tgt_4C5190 *)((int)r->m_8 - o->m_34);
        }
    }
    g_AD126C->Write(g_8515D0, 12, g_8515CC, 0);
    HandleTable_OffsetsToPointers_4C5490();
    return 1;
}

// Saves version 1, a few fields, two lists of sub-objects (count then each item) and more fields.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Item_4DC570 { void Save(int f); };
struct Node_4DC570 { char _0[0xc]; Item_4DC570 *m_c; };
struct List_4DC570 {
    virtual int vf00();
    virtual int vf04();
    virtual int vf08();
    virtual int vf0C();
    virtual int vf10();
    virtual int vf14();
    virtual int vf18();
    virtual int vf1C();
    Node_4DC570 *First();   // 0x5E4270
    Node_4DC570 *Next();    // 0x5E4290
    int _4, _8, _c;
};
struct Io_4DC570 : List_4DC570 {
    List_4DC570 m_10;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    char _78[0x4];
    int m_7c;
    char _80[0x10];
    int m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int Save(int f);
};
// 4DC570 LightManager::Save: Writes the light settings and all lights to the save, version 1.
int Io_4DC570::Save(int f)
{
    int h = f;
    int v = 1;
    g_AD126C->Write(&v, 4, 1, h);
    g_AD126C->Write(&m_20, 4, 1, h);
    g_AD126C->Write(&m_24, 4, 1, h);
    g_AD126C->Write(&m_28, 4, 1, h);
    g_AD126C->Write(&m_64, 4, 1, h);
    f = vf1C();
    g_AD126C->Write(&f, 4, 1, h);
    Node_4DC570 *n = First();
    for (int i = 0; i < f; i++) {
        n->m_c->Save(h);
        n = Next();
    }
    f = m_10.vf1C();
    g_AD126C->Write(&f, 4, 1, h);
    n = m_10.First();
    for (int j = 0; j < f; j++) {
        n->m_c->Save(h);
        n = m_10.Next();
    }
    g_AD126C->Write(&m_2c, 4, 1, h);
    g_AD126C->Write(&m_30, 4, 1, h);
    g_AD126C->Write(&m_34, 4, 1, h);
    g_AD126C->Write(&m_38, 4, 1, h);
    g_AD126C->Write(&m_3c, 4, 1, h);
    g_AD126C->Write(&m_40, 4, 1, h);
    g_AD126C->Write(&m_44, 4, 1, h);
    g_AD126C->Write(&m_48, 4, 1, h);
    g_AD126C->Write(&m_4c, 4, 1, h);
    g_AD126C->Write(&m_50, 4, 1, h);
    g_AD126C->Write(&m_54, 4, 1, h);
    g_AD126C->Write(&m_58, 4, 1, h);
    g_AD126C->Write(&m_5c, 4, 1, h);
    g_AD126C->Write(&m_60, 4, 1, h);
    g_AD126C->Write(&m_64, 4, 1, h);
    g_AD126C->Write(&m_68, 4, 1, h);
    g_AD126C->Write(&m_6c, 4, 1, h);
    g_AD126C->Write(&m_70, 4, 1, h);
    g_AD126C->Write(&m_74, 4, 1, h);
    g_AD126C->Write(&m_7c, 4, 1, h);
    g_AD126C->Write(&m_90, 4, 1, h);
    g_AD126C->Write(&m_94, 4, 1, h);
    g_AD126C->Write(&m_98, 4, 1, h);
    g_AD126C->Write(&m_9c, 4, 1, h);
    g_AD126C->Write(&m_a0, 4, 1, h);
    return 1;
}

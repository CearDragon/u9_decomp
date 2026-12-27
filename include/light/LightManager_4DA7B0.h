// Area_4DA7B0 shared header
struct Hv3_4DA7B0 {
    float x, y, z;
    Hv3_4DA7B0(const Hv3_4DA7B0 &);                 // 0x5B37D0
    Hv3_4DA7B0 operator-(const Hv3_4DA7B0 &);       // 0x5B3870
    float GetLength();                                    // 0x5B3BA0
};
struct Col_4DA7B0 {
    char _0[0x50];
    Col_4DA7B0();                                   // 0x4D5E60
    Hv3_4DA7B0 getv0c();                            // 0x4D6070
    int Load(int);                                    // 0x4D6570
};
struct Cam_4DA7B0 { char _0[0xe0]; Hv3_4DA7B0 mE0; };
struct Sys_4DA7B0 { char _0[0x60]; Cam_4DA7B0 *m60; };
extern Sys_4DA7B0 *g_sys_56F770;
struct NodeB_4DA7B0 {
    NodeB_4DA7B0();                                 // 0x5E5080
    virtual int vf0();
    virtual int vf4();
    virtual NodeB_4DA7B0 *vf8();
    int _4, _8;
};
struct Node_4DA7B0 : NodeB_4DA7B0 {
    virtual int vf0();                              // vftable 0x748E28
    Col_4DA7B0 *m_c;
    float m10;
};
struct List_4DA7B0 {
    virtual int vf00();
    virtual int vf04();
    virtual int vf08(Node_4DA7B0 *);
    virtual int vf0C(Node_4DA7B0 *, Node_4DA7B0 *);
    virtual int vf10();
    virtual int vf14();
    virtual int vf18(Node_4DA7B0 *);
    virtual int vf1C();
    Node_4DA7B0 *First();   // 0x5E4270
    Node_4DA7B0 *Next();    // 0x5E4290
    int _4, _8, _c;
};
struct Stream_4DA7B0 {
    void save(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_4DA7B0 *g_AD126C;
extern unsigned g_9906bc, g_990708, g_990754, g_9907a0;
extern int g_990624, g_990670, g_9907ec, g_990838;
struct Io_4DA7B0 : List_4DA7B0 {
    List_4DA7B0 m10;
    int m20, m24, m28, m2c, m30;
    int m34;
    unsigned m38, m3c;
    int m40;
    float m44;
    int m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c, m70, m74, m78, m7c, m80, m84, m88, m8c, m90, m94, m98, m9c, ma0;
    void MarkLitModelsDirty(Col_4DA7B0 *, int, int);   // 0x4D7EC0
    void RemoveAllLights();
    void Reset_4D68C0();
    void SortLights();
    int Load(int h);                        // 0x4DC890
};

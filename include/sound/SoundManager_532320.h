#pragma once
// ---- Songbird AI (flying)
class AI_FlyingBase_532320 {
public:
    AI_FlyingBase_532320(int);
    virtual ~AI_FlyingBase_532320();
    char _b[0x224 - 4];
};
class AI_FlyMid_532320 : public AI_FlyingBase_532320 {
public:
    unsigned m_224;
    char _p228[0x24c - 0x228];
    int m_24c, m_250, m_254, m_258;
    int m_25c;
    float m_260;
    int m_264, m_268, m_26c, m_270;
    float m_274;
    int m_278, m_27c, m_280, m_284, m_288, m_28c, m_290, m_294, m_298;
    float m_29c;
    int m_2a0, m_2a4;
    AI_FlyMid_532320(int a) : AI_FlyingBase_532320(a) {
        m_224 &= 0xfffffff0;
        m_25c = -1; m_264 = -1; m_278 = -1; m_27c = -1;
    }
    virtual ~AI_FlyMid_532320() {}
};
class AI_Songbird_532320 : public AI_FlyMid_532320 {
public:
    AI_Songbird_532320(int);
    virtual ~AI_Songbird_532320();
};

// ---- DirectSound stream buffer (0x532890 ...)
extern int (__stdcall *g_CloseHandle_532890)(void *);
extern int (__stdcall *g_SetEvent_532890)(void *);
extern unsigned (__stdcall *g_WaitMulti_532890)(unsigned, void *, int, unsigned);
struct IObj_532890 {
    virtual int __stdcall s00();
    virtual int __stdcall s04();
    virtual int __stdcall s08();
};
struct Del_532890 { virtual ~Del_532890(); };
struct IBuf_532890 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08();
    virtual int __stdcall s0c();
    virtual int __stdcall s10(unsigned *, unsigned *);
    virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall s20(); virtual int __stdcall s24(); virtual int __stdcall s28();
    virtual int __stdcall s2c(unsigned, unsigned, void **, unsigned *, void **, unsigned *, unsigned);
    virtual int __stdcall s30();
    virtual int __stdcall s34(int);
    virtual int __stdcall s38(); virtual int __stdcall s3c(); virtual int __stdcall s40(); virtual int __stdcall s44();
    virtual int __stdcall s48();
    virtual int __stdcall s4c(void *, unsigned, void *, unsigned);
};
struct Pos_532890 { unsigned pos; unsigned x; };
struct IAny_532890 { virtual ~IAny_532890(); virtual void s04(); virtual void s08(); };
struct IRd_532890 {
    virtual ~IRd_532890();
    virtual int s04();
    virtual int read(void *, unsigned, unsigned *);
    virtual void s0c();
    IAny_532890 *get04();
};
struct Seg_532890 { void *ptr; unsigned len; };
class Strm_532890 {
public:
    unsigned m00;
    int m04, m08;
    IBuf_532890 *m0c;
    IObj_532890 *m10;
    IObj_532890 *m14;
    char _p18[0x28 - 0x18];
    Del_532890 *m28;
    IRd_532890 *m2c;
    unsigned m30;
    Pos_532890 *m34;
    void **m38;
    unsigned m3c;
    unsigned m40;
    unsigned m44;
    unsigned m48;
    int m4c;
    char m50, m51, m52, m53, m54, m55, m56;
    void Destroy_532890();
    void SignalMarks(unsigned);
    int GetStatus_533D10();
    int UpdateStream();
    int FillRange(char, unsigned, unsigned, unsigned *, unsigned *);
    char adv(unsigned cur) {
        if (m56) {
            unsigned o = m44;
            if (cur < o)
                o -= m30;
            int t = m4c + (o - cur);
            m4c = t;
            m44 = cur;
            return t <= 0;
        }
        return 0;
    }
};

// ---- sound engine slots (0x534DC0 ...)
struct ISnd_534dc0 {
    virtual int __stdcall s00(); virtual int __stdcall s04();
    virtual int __stdcall s08();
    virtual int __stdcall s0c(); virtual int __stdcall s10(); virtual int __stdcall s14();
    virtual int __stdcall s18(int, int);
    virtual int __stdcall s1c(); virtual int __stdcall s20(); virtual int __stdcall s24();
    virtual int __stdcall s28(); virtual int __stdcall s2c(); virtual int __stdcall s30();
    virtual int __stdcall s34(int);
    virtual int __stdcall s38(); virtual int __stdcall s3c(); virtual int __stdcall s40(); virtual int __stdcall s44();
    virtual int __stdcall s48();
};
struct Slot_534dc0 { ISnd_534dc0 *p; char flag; char pad[3]; };
struct Nd_535500;
struct Lst_534dc0 { int vt; void *f4, *f8; void DeleteAll(); void pushback(Nd_535500 *); };
struct Ds_535500 { void Play_5333E0(char); };
struct Saver_535500 { void Read(void *, int, int, int); };
extern Saver_535500 *g_saver_535500;
struct Nd_535500 {
    virtual ~Nd_535500();
    Nd_535500 *next;
    int f8, fc;
    Ds_535500 *f10;
    int f14;
    char f18, f19;
    int f1c, f20, f24;
    char f28, f29, f2a;
    Nd_535500() : next(0), f8(0), fc(0), f10(0), f14(0), f1c(0), f20(0), f24(0), f18(0), f19(0), f28(0), f29(0) {}
};
void Debug_Print(char *);
struct Inl2_535840; struct Inl3_535840;
class SndEng_534dc0 {
public:
    char m00, m01;
    char _p02[0x28 - 2];
    int m28;
    char _p2c[0x40 - 0x2c];
    ISnd_534dc0 *m40;
    int m44;
    void *m48;
    void *m4c;
    Slot_534dc0 *m50;
    char m54, m55, m56, m57;
    int m58, m5c, m60, m64, m68, m6c;
    char _p70[4];
    Lst_534dc0 c74, c80, c8c, c98, ca4;
    unsigned mb0;
    char _pb4[0xc4 - 0xb4];
#if U9_VER < 118
    unsigned m107_dxVersion, m107_dxPlatform;   // 1.07 keeps the DirectX version here (CreateDevice)
#endif
    void *mc4;
    unsigned mc8;
    char _pcc[4];
    unsigned md0, md4;
    bool InitEnvironmentalAudio();
    bool FindSpecialCategories();
    bool FindTerrainTemplates();
    void LoadSilences();
    int Update_5351B0();
    int UpdateListener();
    int UpdateObjectSounds();
    int UpdatePlacedSounds();
    int UpdateSpeech();
    char CreateDevice_5347B0();
    char CreateObjectBuffers();
    void ReleaseObjectBuffers();
    void MarkBuffer(ISnd_534dc0 *, char);
#if U9_VER >= 107
    void StopAll(char, char);
#else
    void StopAll(char);
#endif
    char Shutdown();
    ISnd_534dc0 *CreateBuffer(int, int, int, int);
    int LoadMusic(int);
    void UpdateMusic();
    int UpdateMusic_536970();
    Nd_535500 *CreateMusicNode(int, int, int, int);
    void ReattachCharacterSounds();
    void DetachObjectSound(Inl3_535840);
    int AttachObjectSound(Inl2_535840, char);
};
extern "C" int __stdcall DirectSoundCreate(void *, ISnd_534dc0 **, void *);

// ---- event scan (0x535840)
struct Rec_535840 { int a, b; struct Obj_535840 *obj; };
struct Obj_535840 { char pad[0xa]; unsigned short w0a; };
extern Rec_535840 *g_Recs_535840;
struct Slot_535840 {
    int v;
    void touch();
};
struct Inl2_535840 {
    int v;
    Inl2_535840(const Inl2_535840 &);
    ~Inl2_535840() {}
};
struct Inl3_535840 {
    int v;
    void fixup(int);
    Inl3_535840(const Slot_535840 &o) { v = o.v; fixup(o.v); }
    Inl3_535840(const Inl3_535840 &);
};
struct Tbl_535840;
struct Evt_535840;
struct LstE_535840 {
    virtual ~LstE_535840() { clear(); }
    void clear();
    void pushback(Evt_535840 *);
    void *f4, *f8;
    LstE_535840() { f8 = 0; f4 = 0; }
};
struct Evt_535840 {
    Evt_535840(Inl2_535840 s, Tbl_535840 *t, char c);
    virtual ~Evt_535840();
    Evt_535840 *next;
    Slot_535840 s;
    char pad[0x2c - 0xc];
};
struct Node_535840 {
    virtual ~Node_535840();
    Node_535840 *next;
    Slot_535840 s;
};
struct NodeL_535840 {
    int vt;
    Node_535840 *head, *tail;
    Node_535840 *NextSibling(Node_535840 *p) { return p == 0 ? head : p->next; }
    int Ok(Node_535840 *p) { return p != 0; }
};
struct EvL_535840 {
    int vt;
    Evt_535840 *head, *tail;
    Evt_535840 *NextSibling(Evt_535840 *p) { return p == 0 ? head : p->next; }
    int Ok(Evt_535840 *p) { return p != 0; }
};

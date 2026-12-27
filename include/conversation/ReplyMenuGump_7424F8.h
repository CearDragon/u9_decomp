#ifndef C007424F8_H
#define C007424F8_H
struct Ev_007424F8 { int m0, m4, m8, mc; };
struct Ptr_007424F8 { int *p; };
struct Rect_007424F8 {
    int x, y, w, h;
    void Set(int, int, int, int);
};
inline Rect_007424F8 mkRect_007424F8()
{
    Rect_007424F8 r;
    r.Set(0, 0, 0, 0);
    return r;
}
struct Box_007424F8 {
    int x, y, w, h;
    Box_007424F8(int a, int b, int c, int d) { x = a; y = b; w = c; h = d; }
};
struct Tmp12_007424F8 {
    int a, b; char c;
    Tmp12_007424F8(int);
    Tmp12_007424F8(const Tmp12_007424F8 &);
};
struct HRec_007424F8 { char _0[10]; unsigned short w0a; };
struct Rec12_007424F8 { int a, b; HRec_007424F8 *id; };
extern Rec12_007424F8 *g_Recs;
struct Slot_007424F8 { int v; void AssertValid(); };
struct ObjMgr_007424F8 { void *GetRoot(); };
extern ObjMgr_007424F8 *g_ObjMgr;
extern char g_7815d0_007424F8[];
class ReplyMenuGump;
struct Child_007424F8 {
    Child_007424F8(Tmp12_007424F8, ReplyMenuGump *, int, void *, int, int, int, Box_007424F8 *, int, int, int, int);
    virtual void s00();
    virtual void s04(Ev_007424F8 *);
    virtual int s08(Ev_007424F8 *);
    char _04[0x98 - 4];
};

class ObjectGump {
public:
    ObjectGump(int, void *, Rect_007424F8, int, int, int, int, int);
    virtual ~ObjectGump();
        virtual void OnIdle(Ev_007424F8 *);
    virtual int vf008(Ev_007424F8 *);
    virtual void vf00C_p();
    virtual int OnChildEvent(Ev_007424F8 *);
    virtual int OnKey(Ev_007424F8 *);
    virtual void vf018_p(); virtual void vf01C_p(); virtual void vf020_p(); virtual void vf024_p();
    virtual void vf028_p(); virtual void vf02C_p(); virtual void vf030_p(); virtual void vf034_p();
    virtual void vf038_p(); virtual void vf03C_p(); virtual void vf040_p(); virtual void vf044_p();
    virtual void vf048_p();
    virtual void Close();
    virtual void vf050_p(); virtual void vf054_p(); virtual void vf058_p(); virtual void vf05C_p();
    virtual void vf060_p();
    char _04[0x28 - 4];
    int m_28, m_2c, m_30;
    char _34[0x5c - 0x34];
    int m_5c;
    char _60[0xac - 0x60];
    Slot_007424F8 m_ac;
    int m_b0;
    void *m_b4;
    char _b8[0xe0 - 0xb8];
    void Close_4BDB40();
};
class Mid_007424F8 : public ObjectGump {
public:
    Mid_007424F8(void *o, Rect_007424F8 r, int a0, int a5, int a6)
        : ObjectGump(2, o, r, a0, a6, 0, 0, a5)
    {
    }
};
class Mid2_007424F8 : public Mid_007424F8 {
public:
    Mid2_007424F8(void *o, Rect_007424F8 r, int a0, int a5, int a6)
        : Mid_007424F8(o, r, a0, a5, a6)
    {
    }
};
class ReplyMenuGump : public Mid_007424F8 {
public:
    ReplyMenuGump(int, int, int, int, int *, int, int);
    virtual ~ReplyMenuGump();
    void Layout();
    virtual void OnIdle(Ev_007424F8 *);
    virtual int vf008(Ev_007424F8 *);
    virtual int OnChildEvent(Ev_007424F8 *);
    virtual int OnKey(Ev_007424F8 *);
    int m_e0;
    Child_007424F8 *m_e4;
    char _e8[4];
    int m_ec;
    int m_f0;
    Ptr_007424F8 m_f4;
};
#endif

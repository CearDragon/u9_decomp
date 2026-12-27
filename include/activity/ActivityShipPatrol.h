#ifndef ACTIVITYSHIPPATROL_H
#define ACTIVITYSHIPPATROL_H
struct P3_ShipPatrol { int x, y, z; };
struct Vi_ShipPatrol { int x, y, z; Vi_ShipPatrol(int a, int b, int c); };
struct Vf_ShipPatrol { float x, y, z; Vf_ShipPatrol() {} Vf_ShipPatrol(const P3_ShipPatrol &) throw(); };
struct Obj_ShipPatrol { char _0[8]; short w08; unsigned short w0a; char _c[0x14-0xc]; void GetPosition(P3_ShipPatrol *); };
struct Tgt_ShipPatrol { char _0[0x5c]; P3_ShipPatrol pos; char _1[2]; unsigned short w6a; };
struct Fill_ShipPatrol { char _b[0x3c]; int CollectByLinkNear(Obj_ShipPatrol **, int, P3_ShipPatrol *, int, unsigned); };
struct Script_ShipPatrol { void Trigger_RunScript(Obj_ShipPatrol *, int, int); };
extern Script_ShipPatrol *g_Script_ShipPatrol;
struct Obj8_ShipPatrol { char _0[8]; int f8; };
struct Cmp_ShipPatrol {
    virtual void d00() {}
    virtual void d04() {}
    virtual void d08() {}
    virtual void d0C() {}
    virtual void d10() {}
    virtual void d14() {}
    virtual void d18() {}
    virtual void d1C() {}
    virtual void d20() {}
    virtual void d24() {}
    virtual void d28() {}
    virtual void d2C() {}
    virtual void d30() {}
    virtual void d34() {}
    virtual void d38() {}
    virtual void d3C() {}
    virtual void d40() {}
    virtual void d44() {}
    virtual void d48() {}
    virtual void d4C() {}
    virtual void d50() {}
    virtual void d54() {}
    virtual void d58() {}
    virtual void d5C() {}
    virtual void d60() {}
    virtual void d64() {}
    virtual void d68() {}
    virtual void d6C() {}
    virtual void d70() {}
    virtual void d74() {}
    virtual void d78() {}
    virtual void d7C() {}
    virtual void d80() {}
    virtual void d84() {}
    virtual void d88() {}
    virtual void d8C() {}
    virtual void d90() {}
    virtual void d94() {}
    virtual void d98() {}
    virtual void d9C() {}
    virtual void dA0() {}
    virtual void dA4() {}
    virtual void dA8() {}
    virtual void dAC() {}
    virtual void dB0() {}
    virtual void dB4() {}
    virtual void dB8() {}
    virtual void dBC() {}
    virtual void dC0() {}
    virtual void dC4() {}
    virtual void dC8() {}
    virtual void dCC() {}
    virtual void dD0() {}
    virtual Obj8_ShipPatrol *dD4() { return 0; }
};
struct Mgr_ShipPatrol { void GetShortestVector(Vf_ShipPatrol *, Vi_ShipPatrol *, Vf_ShipPatrol *); };
struct Ent_ShipPatrol { char _0[0xe0]; Mgr_ShipPatrol *me0; char _e4[4]; Cmp_ShipPatrol *me8; };
struct Rec12_ShipPatrol { int a, b; Obj_ShipPatrol *id; };
extern Rec12_ShipPatrol *g_Recs_ShipPatrol;
struct Slot_ShipPatrol {
    int v;
    void AddReference(int);
    Slot_ShipPatrol(const Slot_ShipPatrol &o) { v = o.v; AddReference(v); }
    ~Slot_ShipPatrol() {}
    int live() { return v != 0 && g_Recs_ShipPatrol[v].id != 0; }
};
struct Tg_ShipPatrol {
    virtual void t00() {}
    virtual void t04() {}
    virtual void t08() {}
#if U9_VER >= 118    // 1.18 added this slot (TryMoveTo)
    virtual void t0C() {}
#endif
    virtual void t10() {}
    virtual void t14() {}
    virtual void t18() {}
    virtual void t1C() {}
    virtual void t20() {}
    virtual void t24() {}
    virtual void t28() {}
    virtual void t2C() {}
    virtual int v30(int, int, int, int) { return 0; }
};
Tg_ShipPatrol *__stdcall MovingSupport_FindByCarrier(Slot_ShipPatrol);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19_4B3AC0_20(float);
int __fastcall ObjectArray_RemoveDeleted(Obj_ShipPatrol **, int);
extern char str_name_SP[];
struct Base_ShipPatrol {
    Base_ShipPatrol(int);
    void SetName_5DDC40(const char *);
    virtual ~Base_ShipPatrol();
    virtual void s04() {}
    virtual void s08() {}
    virtual void s0C() {}
    virtual void s10() {}
    virtual void vf014() {}
    virtual void s18() {}
    virtual void s1C() {}
    virtual void s20() {}
    virtual void s24() {}
    virtual void s28() {}
    virtual void Finish();
    virtual void s30() {}
    virtual void s34() {}
    virtual void s38() {}
    virtual void s3C() {}
    virtual void s40() {}
    virtual void s44() {}
    virtual void s48() {}
    virtual void s4C() {}
    virtual void s50() {}
    virtual void Perform() {}
    virtual void s58() {}
    virtual void s5C() {}
    virtual void s60() {}
    virtual void s64() {}
    virtual void s68() {}
    virtual void s6C() {}
    virtual void s70() {}
    inline Obj_ShipPatrol *findA(Obj_ShipPatrol **arr, int n, P3_ShipPatrol *p) {
        for (int i = 0; i < n; i++) {
            Obj_ShipPatrol *o = arr[i];
            if (o->w0a == 0x46e) { o->GetPosition(p); m114 = p->x; m118 = p->y; return o; }
        }
        return 0;
    }
    void vf014base();
    char _b0[0x18 - 4];
    int m18;
    char _b[0xf8 - 0x1c];
    Tgt_ShipPatrol *mf8;
    Slot_ShipPatrol mfc;
    Ent_ShipPatrol *m100;
    char _c[0x114 - 0x104];
    int m114, m118;
    char _d[4];
    unsigned m120;
    char _e[0x138 - 0x124];
    int m138, m13c;
};
class ActivityShipPatrol : public Base_ShipPatrol {
public:
    ActivityShipPatrol(int);
    virtual void vf014();
    virtual void Perform();
};
#endif

#ifndef AREA_57FD10_H
#define AREA_57FD10_H

struct V3_57FD10 {
    float x, y, z;
    V3_57FD10() {}
    V3_57FD10(float a, float b, float c);
    V3_57FD10 &operator=(const V3_57FD10 &);
    V3_57FD10 Plus(V3_57FD10 &b);
    V3_57FD10 Times(float f);
};

struct Rec_57FD10 { float f0; float f4; float f8; float fc; float f10; float f14; short f18; short f1a; };

struct Hit_57FD10 {
    float f0; V3_57FD10 v4; float f10; float f14; V3_57FD10 v18; int f24; short f28; short f2a;
    void cp(const Hit_57FD10 &o) { f0 = o.f0; v4 = o.v4; f10 = o.f10; f14 = o.f14; v18 = o.v18; f24 = o.f24; f28 = o.f28; f2a = o.f2a; }
};

struct Rg_57FD10 {
    char _p[0xe4]; float fe4; float fe8;
    float GetWaveHeight(float, float);
    float GetWaterHeight(float, float);
};
struct Rh_57FD10 { char _p[0xc]; Rg_57FD10 *g; };

struct ES_57FD10 {
    int v;
    ES_57FD10(const ES_57FD10 &) throw();
    ~ES_57FD10() {}
    Rh_57FD10 *rh();
};

struct Mgr_57FD10 { V3_57FD10 k(V3_57FD10 &a); };
struct Sys_57FD10 { char _p[0x64]; Mgr_57FD10 *m64; };
extern Sys_57FD10 *g_sys_57FD10;

struct Q_57FD10 {
    char _p[0x30];
    Q_57FD10();
    void SetIdentity();
    void Rotate(int, float);
    void TransformPointTo(V3_57FD10 *, V3_57FD10 *);
};

class UAMovementCon_57FD10 {
public:
    virtual ~UAMovementCon_57FD10();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8();
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void vf12c(V3_57FD10 *, int, int);
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual int ExecuteStep(int);
    virtual int CanMoveTo(V3_57FD10 *, V3_57FD10 *, Rec_57FD10 *);
    virtual int vf178(V3_57FD10 *, V3_57FD10 *, Rec_57FD10 *, Hit_57FD10 *, int *);
    virtual void v17c();
    virtual void vf180(Rec_57FD10 *, V3_57FD10 *);
    virtual void vf184(V3_57FD10 *, Rec_57FD10 *);
    char _p4[0xd8 - 4];
    unsigned int md8;
    union { unsigned int mdc; unsigned char mdcb[4]; };
    float me0;
    char _pe4[0xf8 - 0xe4];
    short mf8;
    char _pfa[0xfc - 0xfa];
    ES_57FD10 mfc;
    char _p100[0x144 - 0x100];
    short m144; short m146; short m148;
    char _p14a[0x160 - 0x14a];
    V3_57FD10 m160;
    char _p16c[0x198 - 0x16c];
    float m198; float m19c; float m1a0;
    char _p1a4[0x1a8 - 0x1a4];
    float m1a8;
    char _p1ac[0x1b4 - 0x1ac];
    float m1b4;
    char _p1b8[0x1bc - 0x1b8];
    float m1bc;
    char _p1c0[0x1d0 - 0x1c0];
    float m1d0;
    char _p1d4[0x1f4 - 0x1d4];
    float m1f4; float m1f8;
    char _p1fc[0x200 - 0x1fc];
    float m200;
    char _p204[0x218 - 0x204];
    float m218; float m21c;
    char _p220[0x228 - 0x220];
    int m228; int m22c; int m230; float m234;
    char _p238[0x5ec - 0x238];
    Hit_57FD10 m5ec;
    void (__fastcall *m618)(ES_57FD10, int, int);
    int m61c; int m620; int m624;
    void (__fastcall *m628)(ES_57FD10, int, int, int, int, int);
    int m62c; int m630; int m634;
    float m638;
    char _p63c[0x640 - 0x63c];
    short m640;
};

#endif

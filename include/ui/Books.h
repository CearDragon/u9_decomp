/* 42E3C0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
/* ---- 42E0A0 ---- */
struct Pg_42ECF0;
struct TextLine_42E0A0 { Pg_42ECF0* p0; };
void __fastcall SetDisplayText_00615DB0(TextLine_42E0A0*, int);
void __fastcall Journal_AppendText(Pg_42ECF0*, int);
void __fastcall F42E0A0(TextLine_42E0A0* t, int a);
/* ---- trivial ---- */
int __stdcall QueueMoveBackward(int, int);
int __stdcall QueueMoveLeft(int, int);
int __stdcall QueueMoveRight(int, int);
void __cdecl F430710();
void __cdecl F430730();
struct AI_Brute_42FDE0 { char pad[0x38]; int i38; void ChooseAttackMode(char c); };
/* ---- 42E3C0: stream with virtual base ---- */
class V_42E3C0 {
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr);
    virtual void vf004();
    virtual void Close();
    V_42E3C0();
    ~V_42E3C0() { V_42E3C0::Close(); }
    virtual int vf00C(); virtual int vf010(int, int); virtual int vf014(); virtual int vf018();
    virtual int vf01C(void *, int, int); virtual void vf020(int, int); virtual void vf024(short, int);
    virtual void vf028(char, int); virtual int vf02C(void *, int, int); virtual char *vf030(char *, int, int);
    virtual char vf034(int); virtual short vf038(int); virtual int vf03C(int); virtual int vf040(int, int, int);
    virtual int vf044(void *); virtual char vf048(int, int, int); virtual int vf04C(int, int);
    virtual int vf050(int); virtual char vf054();
    char _body[0x11c];
};
struct M_42E3C0 { M_42E3C0(); char p[0x68]; int al; char q[0x14]; };
struct S_42E3C0;
#pragma vtordisp(on)
class S_42E3C0 : public virtual V_42E3C0 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *a, int b, unsigned c, int d);
    virtual void Close();
    S_42E3C0() { f88 = 0; f8c = 0; }
    ~S_42E3C0();
    M_42E3C0 m8;
    int f88, f8c;
};
#pragma vtordisp(off)
char * __fastcall Path_Build(void *obj, const char *a, char *b, int c);
extern S_42E3C0 *g_p83d270;
extern char g_o84f4e0[];
extern char *g_p78684c, *g_p7869f0;
extern int g_a839260[0x1002];
extern int g_838fa8, g_838fac, g_781764;
void __fastcall Books_Open();
/* ---- 430600: butterfly AI ---- */
struct AI_FlyingBase_430600 {
    virtual void v000();
    AI_FlyingBase_430600(int);
    char pad0[0x40];
    char b44;
    char pad1[0x224 - 0x45];
    unsigned u224;
    char pad2[0x24c - 0x228];
};
struct AI_Butterfly_430600 : AI_FlyingBase_430600 {
    AI_Butterfly_430600(int a);
    virtual void v000();
    int i24c; float f250; int i254; int i258; int i25c; float f260; int i264; int i268; int i26c; int i270;
    float f274; int i278; int i27c; int i280; int i284; int i288; int i28c; int i290; int i294; int i298; float f29c;
};
/* ---- 42FAB0: Brute arm ---- */
struct ES_42FAB0 {
    int v;
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    ES_42FAB0() { v = 0; }
    ES_42FAB0(const ES_42FAB0 &o) { v = o.v; AddReference(v); }
    ~ES_42FAB0() { Release(v); v = 0; }
};
struct Holder_42FAB0 {
    int FindOrCreateItemOfType(int);
    int FindEquipSlot(ES_42FAB0);
    void Equip(int, ES_42FAB0*, ES_42FAB0*);
};
struct AI_Brute_42FAB0 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04C();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05C();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06C();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07C();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08C();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09C();
    virtual void v0A0();
    virtual void v0A4();
    virtual void v0A8();
    virtual void v0AC();
    virtual void v0B0();
    virtual void v0B4();
    virtual void v0B8();
    virtual void v0BC();
    virtual void v0C0();
    virtual void v0C4();
    virtual void v0C8();
    virtual void v0CC();
    virtual void v0D0();
    virtual void v0D4();
    virtual void v0D8();
    virtual void v0DC();
    virtual void v0E0();
    virtual void v0E4();
    virtual void v0E8();
    virtual void v0EC();
    virtual void v0F0();
    virtual void v0F4();
    virtual void v0F8();
    virtual void v0FC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual void v170(ES_42FAB0*, ES_42FAB0*, ES_42FAB0*);
    virtual void v174();
    virtual void v178();
    virtual void v17C();
    virtual void v180();
    virtual void v184();
    virtual char v188(int, ES_42FAB0*);
    virtual void v18c(ES_42FAB0*);
    char pad[0x0c - 4];
    Holder_42FAB0 *p0c;
    char pad2[0x220 - 0x10];
    int i220, i224;
    void ArmSelf();
};
/* ---- 430240/4303E0: B-spline ---- */
float __fastcall F4303E0(int i, int k, int *u, float t);
void __fastcall F430240(int n, int k, float *pts, float *out, int cnt);

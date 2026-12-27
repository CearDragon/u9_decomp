#pragma once
// MoongateInputProcessor (vtable 00754B70): the player says a word at a moongate, one of eight words opens the gate
struct V3_O9h65BB;
struct IV_O9h65BB { int x, y; short z; };
struct P3_O9h65BB { int x, y; short z; P3_O9h65BB(const V3_O9h65BB &); };
struct V3_O9h65BB { float x, y, z; V3_O9h65BB(const IV_O9h65BB &); };
struct Npc_O9h65BB { void CreateItem(unsigned); };
struct Obj_O9h65BB {
    char _p[0xa]; unsigned short w0a;
    IV_O9h65BB GetPosition();
    Npc_O9h65BB *GetNpcRecord_4BF6A0();
};
struct Rec_O9h65BB { int a, b; Obj_O9h65BB *obj; };
extern Rec_O9h65BB *g_Recs_O9h65BB;
struct Slot_O9h65BB {
    int v;
    Slot_O9h65BB() { v = 0; }
    Slot_O9h65BB(const Slot_O9h65BB &o) { v = o.v; AddReference(v); }
    ~Slot_O9h65BB() { Release(v); v = 0; }
    void operator=(const Slot_O9h65BB &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);
    int acquire(Obj_O9h65BB *);
    void AddReference(int);
    void AssertValid();
    void Destroy_4C4210();
    int getprop(int);
    void setprop(int, int);
    void set(Obj_O9h65BB *o) { Release(v); v = acquire(o); }
    int live() { return v != 0 && g_Recs_O9h65BB[v].obj != 0; }
    Obj_O9h65BB *obj() { AssertValid(); return g_Recs_O9h65BB[v].obj; }
};
struct Avatar_O9h65BB { Obj_O9h65BB *Avatar_GetObject(); };
extern Avatar_O9h65BB *g_Av_O9h65BB;
struct Owner_O9h65BB;
struct Sub78_O9h65BB { void Apply(Owner_O9h65BB *, Obj_O9h65BB *); };
struct Text_O9h65BB {
    char _p[0x10]; Slot_O9h65BB m10; char _q[0x78 - 0x14]; Sub78_O9h65BB m78;
    char *GetText(); int GetId();
};
struct Data_O9h65BB { char _p[0xc]; Text_O9h65BB *mc; int m10, m14, m18, m1c; };
struct Owner_O9h65BB { char _p[0xd8]; Slot_O9h65BB md8; char _q[0x210 - 0xdc]; Data_O9h65BB *m210; int m214, m218; };
struct Win_O9h65BB { char _p[0xa0]; int ma0; char _q[0xbc - 0xa4]; Win_O9h65BB(Obj_O9h65BB *, char *, char *, int, int, int); };
struct Speech_O9h65BB { bool HasRecord_530B00(int); };
struct Snd_O9h65BB { void PlaySpeech(Slot_O9h65BB, int, int, char); };
struct Flags_O9h65BB { bool Get_6159D0(int); };
struct Spell_O9h65BB { char _p[0x6c]; Slot_O9h65BB m6c; int GetKey(); };
extern int g_audio_O9h65BB, g_9908d0_O9h65BB;
extern char g_vol_O9h65BB;
extern Speech_O9h65BB *g_speech_O9h65BB;
extern Snd_O9h65BB *g_snd_O9h65BB;
extern Flags_O9h65BB *g_flags_O9h65BB;
extern unsigned g_tick_O9h65BB;
Obj_O9h65BB *__fastcall Object_FindNearestOfType(P3_O9h65BB, int, int, int, int, int, int);
Spell_O9h65BB *__fastcall Effect_SpawnSpellObjectToObject(int, int, Slot_O9h65BB, Slot_O9h65BB, int, int, int, int);
void __fastcall Effect_StopByKey_50BEE0_5(int, char);
int __fastcall ProcessTable_Get_5DD870_5(int);
int f711c10_O9h65BB(const char *, const char *);
struct Gate_O9h65BB { int flag; int _4; char *word; int _c[4]; };
struct Moon_O9h65BB {
    virtual void v00(); virtual void Run(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(int); virtual void v28(); virtual void v2c();
    char _4[0xd8 - 4];
    Owner_O9h65BB *md8;
    int state;
    char _e0[0x1e0 - 0xe0];
    Gate_O9h65BB gate[8];
    int m2c0;
    Slot_O9h65BB m2c4;
    int m2c8;
    char text[0x80];
    float m34c;
};

#ifndef AREA_6159B0_H
#define AREA_6159B0_H
extern "C" { int sprintf(char *, const char *, ...); }
extern "C" unsigned strlen(const char *);
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(strlen, strcat, strcpy, memset)

struct ElemSlot_6159B0 {
    int v;
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot_6159B0() { Release(v); v = 0; }
};

struct Rec12_6159B0 { int a, b, id; };
extern Rec12_6159B0 *g_Recs_6159B0;

// class with global self pointer and a 0x400 byte table
struct Obj6_6159B0 {
    Obj6_6159B0();                          // 0x6159B0
    void Clear();
    char b[0x400];
};
extern Obj6_6159B0 *g_Obj6_6159B0;

// NPC record 0x13c bytes
struct Npc_6159B0 {
    char _0[4];
    char name[0x138];
    unsigned short GetNumber();
    int GetObject_4F1D90();
};
extern Npc_6159B0 *g_Npc_6159B0;

// text object (0xa4 bytes, ctor 0x615A10, dtor 0x615C00)
struct Txt_6159B0 {
    Txt_6159B0(const char *key, char *text, int id);
    char *m0, *m4, *m8;
    int mc;
    ElemSlot_6159B0 m10;
    int a14[8];
    Npc_6159B0 *a34[8];
    int a54[8];
    int n74;
    char _78[0x98 - 0x78];
    ElemSlot_6159B0 m98;
    char _9c[4];
    int GetId();
    void SetText(const char *s);
};

extern char g_NpcFmt_6159B0[];

extern char g_UiPfx_6159B0[6];
extern char g_NpcFmt2_6159B0[];
Txt_6159B0 *__fastcall Text_GetUiText(const char *);
Txt_6159B0 *__fastcall Text_GetNpcText(Npc_6159B0 *, const char *, int, int);

char __fastcall Lookup_6159B0(char *, int *);      // 0x5458a0
char __fastcall F5458d0_6159B0(int, int *);          // 0x5458d0
char __fastcall F545930_6159B0(int, char *);         // 0x545930
Txt_6159B0 *__fastcall Text_LookUp(const char *, const char *);  // 0x615FC0

// conversation animation process
struct Node_6159B0 {
    int m0, m4, m8, mc;
    float m10;
    int m14;
    Node_6159B0 *m18, *m1c;
    Node_6159B0() { m0 = -1; m8 = -1; mc = 0; m10 = 1.0f; m14 = -1; m18 = 0; m1c = 0; }
};
struct ObjA_6159B0 { char _0[0xa]; unsigned short w; };
struct Ent_6159B0 { int a, b; ObjA_6159B0 *o; };
struct Holder_6159B0 { char _0[0x10]; ElemSlot_6159B0 s; };
struct Cap_6159B0 {
    virtual ~Cap_6159B0();
    char _4[0xd4];
    Holder_6159B0 *md8;
    Node_6159B0 *mdc;
    void SetGesture(int, int, int, int);
    void OnAnimationEnd(int, int);
    void StartGestureByCode(ObjA_6159B0 *, int, int);
    int Conversation_PickIdleTalkAnim(int);
    Node_6159B0 *find(int k) { for (Node_6159B0 *n = mdc; n; n = n->m18) if (n->m4 == k) return n; return 0; }
};
extern Ent_6159B0 *g_Recs2_6159B0;
struct Npc2_6159B0 { char _0[0x13c]; ObjA_6159B0 *GetObject_4F1D90(); };
extern Npc2_6159B0 *g_Npc2_6159B0;
void __stdcall QueueGesture(Node_6159B0 *, int, int, int);


// list owner (0x6162a0, 0x6162f0)
struct LObj_6159B0 { virtual ~LObj_6159B0(); };
struct LNode_6159B0 { virtual void v0(); virtual void v4(); virtual LNode_6159B0 *next(); int *m4, *m8, *mc; int *m10; };
struct List_6159B0 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10();
    virtual void remove(LObj_6159B0 *);
    LNode_6159B0 *First();
    LObj_6159B0 *cur();
    char _4[0xc]; int n10;
    int a14[32]; int *a94[32];
};
#endif

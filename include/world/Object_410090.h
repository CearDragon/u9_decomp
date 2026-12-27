#ifndef O10I_410090_H
#define O10I_410090_H
struct Npc_O10iD { char _0[0xc8]; float mc8; };
struct Obj_O10iD { char _0[8]; short m8; Npc_O10iD *GetAppearance(); };
struct Rec_O10iD { int a, b; Obj_O10iD *id; };
extern Rec_O10iD *g_Recs_O10iD;
struct Slot_O10iD {
    int v;
    void Release(int);
    void AssertValid();
    Obj_O10iD *obj() { AssertValid(); return g_Recs_O10iD[v].id; }
    ~Slot_O10iD() { Release(v); v = 0; }
};
struct Vec_O10iD { float x, y, z; };
struct Ent_O10iD { int a, b, c; };
struct Tbl_O10iD {
    Ent_O10iD e[8];
};
int __fastcall Anim_SelectByHeight(Tbl_O10iD *, Slot_O10iD, Vec_O10iD);
#endif

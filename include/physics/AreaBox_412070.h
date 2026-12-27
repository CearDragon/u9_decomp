#ifndef AREA_412070_H
#define AREA_412070_H
void *operator new(unsigned);
extern "C" double fabs(double);
extern "C" double sqrt(double);
#pragma intrinsic(fabs, sqrt)
struct StreamSaver_412070 { void Write(void *p, int size, int n, int h); };
extern StreamSaver_412070 *g_Saver_412070;
extern int g_Armour_412070[6];
extern float g_f837EEC, g_f837EE8, g_f741BD4, g_f741BCC, g_f741BD8, g_f741BC8;

struct ElemSlot_412070 { int v; void Release(int); ~ElemSlot_412070() { Release(v); v = 0; } };
struct Sub_412070 { int GetCellHeight(int x, int y); };            // 0x4E02A0
struct Reg_412070 { int f0, f4, f8; Sub_412070 *sub; };
extern Reg_412070 *g_Reg_412070;                        // 0x8515E8
int __fastcall Random_Below_5DDDC0_5(int n);                       // 0x5DDDC0
struct Ent_412070 { unsigned short t, w; };

// 12-byte list node (vftable 0x741BA8)
struct Obj_412070;
struct Node_412070;
struct NodeB_412070 { virtual ~NodeB_412070(); Node_412070 *next; Obj_412070 *obj; NodeB_412070(Obj_412070 *o) { next = 0; obj = o; } };
struct Node_412070 : NodeB_412070 { Node_412070(Obj_412070 *o) : NodeB_412070(o) {} virtual ~Node_412070(); };

// list head (class 0x741B4C family, but plain here): head at +4
struct List_412070 {
    int vt; Node_412070 *head; Node_412070 *tail; bool next3(Node_412070 *&p);

    bool nextI(Node_412070 *&it) { if (it == 0) it = head; else it = it->next; return it != 0; }
    void Remove(Node_412070 *n, int k);          // 0x5E0EE0
    void Move(Node_412070 *n, Node_412070 *after, int k); // 0x5E0FB0
    void Clear();                               // 0x5E1080
    void PushFront(Node_412070 *n);             // 0x5E0E70
    void InsertAfter(Node_412070 *a, Node_412070 *n); // 0x5E0F00
};

struct Pos_412070 { int x, y; union { int z; short w; }; };
struct MapNode_412070 { unsigned short cond(); };   // 0x4BEE30
struct Map_412070;
struct NpcObj_412070 { Pos_412070 GetPosition(); };            // 0x4BE730 (hidden return pointer)
struct NpcTable_412070 { NpcObj_412070 *Find(); };         // 0x4F1D90
extern NpcTable_412070 *g_Npc_412070;                      // 0x98F31C
extern Map_412070 *g_maps_412070[];                 // 0x91AAD8
struct Iter_412070 {
    char b[0x60];
    MapNode_412070 *begin(Map_412070 *m, const Pos_412070 &p, int r, short sel, unsigned mode);  // 0x4C20C0 (ret 0x14)
    MapNode_412070 *NextOfTypeNear();                          // 0x4C22A0
};
typedef Pos_412070 Q_412070;
struct Item_412070 { int w[6]; double DistanceTo(const Pos_412070 *p); };
struct ElemSlot_412070;
struct Pos_412070;
struct Buf_412070 { int a; int n; char rest[1]; };
struct IterC_412070 : Iter_412070 { IterC_412070(); };   // ctor 0x412390 returns this
struct Tpl_412070 { void Trigger_RunScript(MapNode_412070 *m, int a, int b); };  // 0x54F850
extern Tpl_412070 *g_Tpl_412070;                // 0xAE7C6C
struct Obj_412070 {                             // class 0x741B78 (vftable), 0x128 bytes
    virtual int vf00();
    virtual int vf04(Q_412070 *q);
    virtual Pos_412070 vf08();
    virtual int vf0C();
    virtual double vf10(Pos_412070 *pos);
    virtual int vf14();
    int f4; char _a[0x14 - 8]; int f14; int f18; int f1c; Ent_412070 ent[14];
    int f58; int id5c;
    union { int flags60; unsigned char fl60b; }; int count64; Item_412070 items[8];
    MapNode_412070 *FindTriggerObject();               // 0x4128A0
    int Read(Buf_412070 *b, int off);          // 0x4133C0
    int Read_413540(Buf_412070 *b, int off);     // 0x413540
    int GetSize();                           // 0x4135B0
    void SpawnRandomObject(int x, int y);              // 0x413660
};
struct W_412070 {
    int vt; int cnt; Obj_412070 *arr[4096];
    List_412070 la, lb, lc; Pos_412070 pos; int id;
    void ClearLists();                               // 0x412400
    void SetMap(int id);                          // 0x412430
    void Step();                                // 0x412070
    void SpawnForCell(int a, int b);             // 0x4135E0
};
ElemSlot_412070 __fastcall Object_CreateAt(int type, const Pos_412070 &q, int k);   // 0x413810
void __stdcall InitGlobal_LeggingsJumpHeight();
void __stdcall InitGlobal_LeggingsJumpDistance();
int __fastcall Armor_SaveLevels(int h);
#endif

#ifndef AP_517480_H
#define AP_517480_H
#include "combat/Arrow_Projectile_517280.h"
struct SlB_AP { int v; void AddReference(int); SlB_AP(const ElemSlot &o) { v = o.v; AddReference(o.v); } ~SlB_AP() {} };
struct P3i_AP { int x, y, z; P3i_AP(const V3_Arrow_Projectile *); };
struct M34_AP { void TransformPointTo(const V3_Arrow_Projectile *, V3_Arrow_Projectile *); };
struct Tri_AP { char _0[0x3c]; M34_AP m3c; char _3d[0x6c - 0x3d]; float m6c[1]; };
struct Node_AP {
    char _0[0xc4];
    unsigned fc4;
    V3_Arrow_Projectile *GetWorldPosition();
    void SetPosition(const V3_Arrow_Projectile *);
    void setrot(const Q_AP *);
};
struct Phys_AP {
    char _0[0x14];
    int f14;
    char _18[0xdc - 0x18];
    float fdc;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _e0[0x110 - 0xe0];
#else
    char _e0[0x10c - 0xe0];
#endif
    Phys_AP *f110;
    Tri_AP *f114;
    int _118;
    ElemSlot *f11c;
#if U9_VER >= 118    // the members behind are of another object layout
    char _120[0x174 - 0x120];
#else
    char _120[0x174 - 0x11c];
#endif
    Node_AP *f174;
    float CastSphere(V3_Arrow_Projectile *, V3_Arrow_Projectile *, V3_Arrow_Projectile *, float, int);
    Q_AP *GetRotation();
    Node_AP *DetachElement(Node_AP *, char);
    int AttachElementTo(Node_AP *, Tri_AP *);
};
struct Item_AP {
    int _0, _4;
    unsigned short _8, type;
    char _c[8];
    unsigned char f14;
    Phys_AP *GetAppearance();
    unsigned short GetAppearanceNumber();
    void MaskFlags(int);
};
struct WR_AP { int id; char _4[0x18]; };
struct Npc_AP;
struct NpcMgr_AP { Npc_AP *tab[1]; bool ArrowHit(Npc_AP *, ElemSlot, unsigned short, int); };
struct Rec16_AP { int _0[4]; void Usecode_SendEvent(int, Item_AP *, Item_AP *, int, int); };
extern NpcMgr_AP *g_npcs_AP;
extern Rec16_AP *g_types_AP;
extern int g_dt_AP;
void __fastcall Arrow_ExplodeFire(ElemSlot, V3_Arrow_Projectile);
void __fastcall Arrow_ExplodeMana(ElemSlot, V3_Arrow_Projectile);
void __fastcall Object_DeleteFromMap(Item_AP *, int);
void __fastcall FadeOutItem_Start_4B2A20_3(ElemSlot, short, int, int, int, int);
void __fastcall FadeOutElement_Start(ElemSlot, Node_AP *, int, int);
Q_AP __fastcall Quaternion_Multiply(const Q_AP &, const Q_AP &);
bool __fastcall WeaponTable_CopyRecord_5B6170(unsigned short, WR_AP *);
int __fastcall WeaponTable_RandomDamage_5B63A0(int);
inline int clamp_AP(int a) { if (a > 255) a = 255; return a; }
#endif

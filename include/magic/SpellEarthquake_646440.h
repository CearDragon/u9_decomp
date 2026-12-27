#include "magic/SpellEarthquake_646140.h"
#ifndef SE_VF004_H
#define SE_VF004_H
struct V3_SE { int x, y, z; };
struct HNpc_SE { void dmg(int, const V3_SE &, int, int, int); };
struct Obj_SE {
    char _0[0xa]; unsigned short w; char _c[0x60]; int m6c;
    V3_SE GetPosition();
    HNpc_SE *GetNpcRecord();
};
struct Cam_SE { void StartSwayShake(int, int); };
struct Av_SE { char _0[0xc0]; Cam_SE *mc0; };
struct NpcMgr_SE { int GetEnemyObjects(int, int *, int); };
extern Av_SE *g_Av_SE;
extern NpcMgr_SE *g_Npc_SE;
extern unsigned g_tick_SE;
int __fastcall Random_Below(int);
Obj_SE * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
Obj_SE * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
inline Obj_SE *ElemSlot::obj() { touch(); return (Obj_SE *)g_Recs[v].id; }

#endif

#pragma once
#include "world/GameObject_4BE830.h"
struct Body_O12c9D0 { char _0[0x4c]; unsigned f4c; void AttachObject(Obj_O12c830 *); void ReleaseHandle(); };
struct Ref_O12c9D0 { Body_O12c9D0 *body; int id; int GetAppearance(Obj_O12c830 *); };
struct Pool_O12c9D0 { Body_O12c9D0 *AddBody(int); };
struct Ent_O12c9D0 { char _0[0x170]; unsigned f170; void SetAlpha(int); };
struct Grp_O12c9D0 { Ent_O12c9D0 *GetAppearance(Obj_O12c830 *); };
struct Reg_O12c9D0 { Ref_O12c9D0 *FindSlot(Obj_O12c830 *); Grp_O12c9D0 *GetSlot(Obj_O12c830 *); };
struct Store_O12c9D0 { char _0[0xd0]; Reg_O12c9D0 *reg; };
struct Root_O12c9D0 { char _0[0x64]; Store_O12c9D0 *s64; };
extern Reg_O12c9D0 *g_reg_O12c9D0;       // 0x8515E8
extern Pool_O12c9D0 *g_pool_O12c9D0;     // 0x851334
extern int g_mode_O12c9D0;               // 0x850220
extern Root_O12c9D0 *g_root_O12c9D0;     // 0xAD127C

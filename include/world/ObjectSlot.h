#pragma once
struct Fl_4CE7C0 { char _p[0x14]; unsigned f14; unsigned gf() { return f14; } };
struct V_4CE7C0 { float x, y, z; };
struct O_4CE7C0 { short GetAppearanceNumber(); void SetScale(const V_4CE7C0 &, int); };
struct E_4CE7C0 { char _p[0x14]; Obj_4CBD80 *f14; char _q[0x144 - 0x18]; float f144, f148, f14c; char _r[0x170 - 0x150]; unsigned f170; };
struct Fac_4CE7C0 { Ent_4CBD80 *Appearance_Load(short, int); };
extern Fac_4CE7C0 *g_Fac_4CE7C0;
struct Rg_4CE7C0 { int GetScaleFromProperties(Obj_4CBD80 *, V_4CE7C0 *); void UpdateModelTransform(Obj_4CBD80 *, Hold_4CBD80 *); };
extern Rg_4CE7C0 *g_Rg_4CE7C0;
struct Npc_4CE7C0 { char _p[0x6c]; unsigned char b6c, b6d, b6e; char _q[0x13c - 0x6f]; };
extern Npc_4CE7C0 *g_Npc_4CE7C0;

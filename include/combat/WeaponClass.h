// vc5flags: /Oa
// Area_5B6130 shared declarations (declared, not defined)
struct Rec16_5B6130 { int a, b, c, d; };
extern Rec16_5B6130 g_tab_79f038[];
Rec16_5B6130 * __fastcall WeaponClass_GetAttackAnim(int a, int b);

float __stdcall WeaponTable_GetBestMeanDamage(void);
extern unsigned g_mn1_79f270[], g_mn2_79f820[], g_end_79f98c[];   // &wt1[0].mn, &wt2[0].mn (= wt1 end + 8), wt2 end + 8

struct Vec3_5BE820 { float x, y, z; Vec3_5BE820(const Vec3_5BE820 &); };
struct Fx_5BE820 { void MoveStorm(Vec3_5BE820, float, float, int); };
struct Ob1_5BE820 { char _p[0xe0]; Vec3_5BE820 pos; };
struct Mgr_5BE820 { char _p[0xbc]; Ob1_5BE820 *ob; };
extern Mgr_5BE820 *g_gmgr_5BE820;
extern Fx_5BE820 g_fx_5BE820;
extern float g_flt_5BE820;
void __stdcall KeyCommand_ToggleStorms(int, int, int, int, int, unsigned flags, int, int);

struct Gump_5C4ED0 { char _p[0x28]; unsigned flags; char _q[0x14]; int *buf; };
void __cdecl del_5C4ED0(void *);
void * __cdecl new_5C4ED0(unsigned);
void __cdecl AddWantedKeys(Gump_5C4ED0 *p, int first, ...);

struct Tg_5C5570 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); };
struct Cls_5C5570 { Tg_5C5570 *FindOpenJournal(); void CloseJournal(); };

#pragma once
// Anon_4C4250: slot method that sets the type word of its object (4C4250) and its caller 5EA410
struct P3_5EA410 { int x, y; short z; };
struct V3_5EA410 { float x, y, z; V3_5EA410() {} V3_5EA410(const P3_5EA410 &); void set(const P3_5EA410 &); V3_5EA410 *setp(const P3_5EA410 &); };   // 0x5B3580
struct Map_5EA410 { char _p[0xe4]; float fe4, fe8; float GetWaveHeight(float, float); float GetWaterHeight(float, float); int GetWaterType(float, float); float hgt(float, float); };
struct Av_5EA410 { char _p[0xcc]; Map_5EA410 *map; };
extern Av_5EA410 *g_Av_5EA410;
extern float g_tab_5EA410[64][64];
struct Obj_4C4250 { char _p[0xa]; unsigned short w0a; char _q[0x14 - 0xc]; unsigned f14; void SetAppearanceNumber(short); P3_5EA410 GetPosition(); };
struct Own_4C4250 { void ChangeAppearance(Obj_4C4250 *, unsigned short, int); };
struct Kind_4C4250 { char _p[0xd0]; Own_4C4250 *own; };
extern Kind_4C4250 *g_Kinds_4C4250[];
struct Rec12_4C4250 { int a, b; Obj_4C4250 *id; };
extern Rec12_4C4250 *g_Recs_4C4250;
struct R16_4C4250 { unsigned short w0, w2, w4, w6; char _p[8]; };
extern R16_4C4250 *g_R16_4C4250;
struct Slot_4C4250 {
    int v;
    int SetType(unsigned short);
    void AssertValid();          // 0x4C4E30
    void Usecode_DropBucket();
    Own_4C4250 *own() { if (v == 0 || g_Recs_4C4250[v].id == 0) return 0; return g_Kinds_4C4250[g_Recs_4C4250[v].b]->own; }
};

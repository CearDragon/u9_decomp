#pragma once
#include "ui/WorldGump_745B18.h"
struct Npc_49A6A0 { char _0[0x48]; unsigned flags48; };
struct Rec_49A6A0 { int a, b; void *id; };
struct Sl_49A6A0 {
    int v;
    Sl_49A6A0() { v = 0; }
    Sl_49A6A0(const Sl_49A6A0 &o) { v = o.v; AddReference(o.v); }
    void Release(int);
    int acquire(Npc_49A6A0 *);
    void AddReference(int);
    void set(Npc_49A6A0 *n) { Release(v); v = acquire(n); }
    ~Sl_49A6A0() { Release(v); v = 0; }
};
struct SlC_49A6A0 { int v; SlC_49A6A0(const Sl_49A6A0 &); ~SlC_49A6A0() {} };
struct M70_49A6A0 { char _0[0x10]; int m10; };
struct Av_49A6A0 { char _0[0xc0]; Mc0_00745B18 *mc0; char _c4[0xc]; int fd0; Npc_49A6A0 *Avatar_GetObject(); };
struct Mc0_49A6A0 { void AvatarView_EndTargeting(); };
struct Cfg_49A6A0 { char _0[0x20]; int f20; int LeaveSeatOrBed(int); };
struct Sp_49A6A0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); };
struct Spell_49A6A0 { Sp_49A6A0 *GetSpell(); };
struct SpM_49A6A0 { Spell_49A6A0 *FindSpellByCaster(int, Sl_49A6A0); };
struct Kv_49A6A0 { char _0[0xc]; const char *name; };
struct Key_49A6A0 { unsigned short GetKeyCode(Msg_00745B18); Kv_49A6A0 *FindByKey(unsigned short); void Dispatch(Msg_00745B18 *); };
struct Vt_49A6A0 {
#define V4(n) virtual void n##0(); virtual void n##4(); virtual void n##8(); virtual void n##c();
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7) virtual void a80(); virtual void a84(); virtual void a88(); virtual int v8c();
    V4(a9) V4(aa) V4(ab) V4(ac) V4(ad) V4(ae) V4(af) V4(b0) V4(b1) V4(b2) V4(b3) V4(b4) V4(b5) V4(b6) V4(b7) V4(b8) V4(b9) V4(ba) V4(bb) V4(bc) V4(bd)
#if U9_VER < 107
    virtual void bdg();     // the AI class had one more virtual function before this one in 1.05
#endif
    virtual void v1e0(); virtual void be4(); virtual void be8(); virtual void bec(); virtual void bf0(); virtual void bf4(); virtual char v1f8();
};
struct NpcM_49A6A0 { Vt_49A6A0 *GetAI(int); };
struct Lst_49A6A0 { int FindNextOfKind(int, WorldGump **); };
struct Use_49A6A0 { void ToggleSailing(SlC_49A6A0, int); };
struct Wnd_49A6A0 {
    char HasActiveChild(Wnd_49A6A0 *);
    char IsMovementCommand(Msg_00745B18 *);
    void UpdateHandMode();
};
Use_49A6A0 *__stdcall MovingSupport_FindByRider(Sl_49A6A0);
extern "C" int f711c10_49A6A0(const char *, const char *);
extern Rec_49A6A0 *g_recs_49A6A0;
extern Npc_49A6A0 *g_npct_49A6A0;
extern Av_49A6A0 *g_av_49A6A0;
extern Cfg_49A6A0 *g_cfg_49A6A0;
extern SpM_49A6A0 *g_spm_49A6A0;
extern Key_49A6A0 *g_key_49A6A0;
extern NpcM_49A6A0 *g_npcm_49A6A0;
extern char s_a_49A6A0[], s_b_49A6A0[], s_c_49A6A0[], s_d_49A6A0[], s_e_49A6A0[], s_f_49A6A0[], s_g_49A6A0[], s_h_49A6A0[];

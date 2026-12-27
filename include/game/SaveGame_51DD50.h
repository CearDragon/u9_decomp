// Saver_51DD50.h : objects the load (0x51DD50) and save (0x51D250) call
#ifndef SAVER_51DD50_H
#define SAVER_51DD50_H
#include "game/SaveGame_51D250.h"
struct Node_51D250 {
    Node_51D250 *FirstChild();                       // first child
    Node_51D250 *RemoveFromContainer(int, int);
};
struct Rec_51D250 { int a, b; Node_51D250 *id; };
extern Rec_51D250 *g_recs_51D250;                 // 0x8515D0
struct Slot_51D250 {
    int v;
    void Release(int);                            // 0x4C3B90
    int acquire(Node_51D250 *);                   // 0x4C3910
    void Destroy();                                // 0x4C4210
    void AssertValid();                                 // 0x4C4E30
    Slot_51D250() { v = 0; }
    ~Slot_51D250() { Release(v); v = 0; }
    void set(Node_51D250 *o) { Release(v); v = acquire(o); }
    int live() { return v != 0 && g_recs_51D250[v].id != 0; }
    Node_51D250 *obj() { AssertValid(); return g_recs_51D250[v].id; }
};
struct Hero_51D250 { void SetYaw(float); void SetPitch(float); void SetRoll(float); };
struct Cam_51D250 { char _0[0x44]; float m44; int m48; float m4c; };
struct Av_51D250 {
    char _0[0xbc]; Hero_51D250 *hero; Cam_51D250 *cam;
    Node_51D250 *Avatar_GetObject();
    void ChangeMap(int, int, int, V3_51D250 *, Quat_51D250 *, int);
};
extern Av_51D250 *g_av_51D250;                    // 0x850228
extern Clk_51D250 *g_clk_51D250;                  // 0x83D3B0
struct Npc_51D250 { char _0[0x25]; char b25; void LearnSpell(int); };
extern Npc_51D250 *g_npc_51D250;                  // 0x98F31C
struct Pnl_51D250 { void Reset_5AE270(); void SetState(int); };
struct Ui_51D250 { char _0[0xd8]; Pnl_51D250 *pnl; };
struct Om_51D250 { Ui_51D250 *GetRoot(); };
extern Om_51D250 *g_om_51D250;                    // 0x13259C4
struct Txt6_51D250 { void Clear(); };
extern Txt6_51D250 *g_txt6_51D250;                // 0x1333E64
struct Misc_51D250 { char *Get(); ~Misc_51D250(); };
Misc_51D250 *__fastcall MiscText_Get(int, const char *);
void __fastcall MessageGump_Show_41F450_2(const char *);
int __fastcall Map_GetManager_4DF250_6(int);
void __fastcall Avatar_WearArmorSet(int);
void __stdcall Books_ResetLastPages_42ECC0();
extern int g_new_51D250;                          // 0xAD1270
extern int g_1274_51D250;                         // 0xAD1274
extern int g_ae7c94_51D250;                       // 0xAE7C94

#endif

// Two key commands only 1.05 has (PlayerControl, next to the object of AI_VampireBat_5B1560.cpp). No reference to them was
// found in the program. While the party member manager says so, they turn the Avatar and the view by 0.4.
#include "ver.h"
#if U9_VER < 107
struct Turner_105 {   // the object at +0xe8 of the Avatar record
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void SetHeading(float); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual float GetHeading(int, int);
};
class C_55E5B0 { public: void SetYaw(float); char pad[0x140]; float yaw; };
struct Cam_105 { char pad[0x44]; float f44; };
struct Body_105 { char pad[0xe8]; Turner_105 *turner; };
struct Mgr { char pad0[0xbc]; C_55E5B0 *view; Cam_105 *cam; char pad1[0xc]; Body_105 *body; };
struct NpcMgr;
struct Mgr_4F8FB0 { int f9000(); };
extern Mgr *g_Mgr;
extern NpcMgr *g_Npc;

struct Ev_105 { int a, b, c, d, e; unsigned f; int g, h; };   // the eight values of a key command

static __inline void Turn(float step)
{
    g_Mgr->body->turner->SetHeading(g_Mgr->body->turner->GetHeading(-1, 0) - step);
    float yaw = g_Mgr->view->yaw - step;
    g_Mgr->view->SetYaw(yaw);
    g_Mgr->cam->f44 = yaw;
}

// 1.05 only, 5A18B0: unused key command, turns one way.
void __fastcall KeyCommand_TurnPlus_105(const char *, Ev_105 ev)
{
    if (ev.f & 0x20) if (((Mgr_4F8FB0 *)g_Npc)->f9000()) Turn(-0.4f);
}
// 1.05 only, 5A1950: unused key command, turns the other way.
void __fastcall KeyCommand_TurnMinus_105(const char *, Ev_105 ev)
{
    if (ev.f & 0x20) if (((Mgr_4F8FB0 *)g_Npc)->f9000()) Turn(0.4f);
}
#endif

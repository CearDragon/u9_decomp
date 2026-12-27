#include "usecode/SpecialTreasureProcess.h"

// 545A50 SpecialTreasureProcess::SpecialTreasureProcess: Constructor for loading a saved process, type 0xCE.
SpecialTreasureProcess::SpecialTreasureProcess()
{
    SetName(str_STP_a);
    m18 = 0xce;
    SetRunMask(0x3f);
}

// 545B60 SpecialTreasureProcess::SpecialTreasureProcess: Constructor with the treasure object; starts at phase 0. No caller found, so the show is never started.
SpecialTreasureProcess::SpecialTreasureProcess(unsigned id)
{
    SetName(str_STP_b);
    m18 = 0xce;
    SetRunMask(0x3f);
    SetCurrentMap();
    m_d8.set(id);
    m_f0 = 0;
    m_e0 = 0;
}

void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct Pt_545C00 { int x, y; short z; };
struct Pi_545C00;
struct V3_545C00 {
    float x, y, z;
    V3_545C00() {}
    V3_545C00(float, float, float);                 // 0x5B35B0
    V3_545C00(const V3_545C00 &);                   // 0x5B3560
    V3_545C00(const Pt_545C00 &);                   // 0x5B3580
    V3_545C00 &operator=(const V3_545C00 &);        // 0x5B37D0
    V3_545C00 &operator=(const Pt_545C00 &);        // 0x5B37F0
    void Normalize();                                    // 0x5B3630
    void operator*=(float);                         // 0x5B3980
    void operator+=(const V3_545C00 &);             // 0x5B38A0
};
struct Pi_545C00 { int x, y; short z; Pi_545C00(const V3_545C00 &); };   // 0x4DCD80
struct Mat_545C00 { float m[3][4]; Mat_545C00(); };                      // 0x4E1D50
struct Quat_545C00 { float w; float x, y, z; void ToMatrixTransposed(Mat_545C00 *); };  // 0x500FF0
struct Look_545C00;
struct Npc_545C00;
struct A_545C00 { char p0[0xe8]; Npc_545C00 *npc; };
struct B_545C00 { char p0[0x53]; char b53; };
struct Npc_545C00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual int v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134(); virtual void v138(int);
    char p4[0xd4]; int md8;
};
struct Obj_545C00 {
    char p0[10]; unsigned short w0a;
    A_545C00 *GetActorControl(); B_545C00 *GetNpcRecord_4BF6A0();
    Pt_545C00 GetPosition();                                // 0x4BE730
    Quat_545C00 ori();                              // 0x4BECE0
    short GetAppearanceNumber();
};
struct Rec_545C00 { int a, b; Obj_545C00 *obj; };
extern Rec_545C00 *g_Recs_545C00;
struct SlotN_545C00 {                               // slot with out-of-line copy (0x408870)
    int v;
    SlotN_545C00(const SlotN_545C00 &);
};
struct Slot_545C00 {
    int v;
    void Release(int);                              // 0x4C3B90
    void AddReference(int);                                // 0x4C60A0
    void AssertValid();                                   // 0x4C4E30
    void MoveInstance(V3_545C00 *, Quat_545C00 *, int);
    void Destroy_4C4210();
    Slot_545C00(const Slot_545C00 &o) { v = o.v; AddReference(v); }
    ~Slot_545C00() { Release(v); v = 0; }
    Slot_545C00 &operator=(const Slot_545C00 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    Obj_545C00 *get() { AssertValid(); return g_Recs_545C00[v].obj; }
};
struct SlotP_545C00 {                               // by-value argument, callee releases
    int v;
    void AddReference(int);                                // 0x4C60A0
    SlotP_545C00(const SlotP_545C00 &o) { v = o.v; AddReference(v); }
};
struct Cam_545C00 {
    char p0[0xe0]; V3_545C00 ve0; int mec; char pf0[0x50]; float f140, f144; char p148[0x16c - 0x148]; float f16c, f170;
    void SetMiddleClip(float); void SetFarClip(float); int GetDistance();
    V3_545C00 gpos() { return ve0; }
    float g140() { return f140; } float g144() { return f144; } float g16c() { return f16c; } float g170() { return f170; }
};
struct Fx_545C00 {                                  // 0xBC B
    char p0[0x14]; V3_545C00 v14; float f20, f24, f28; char p2c[0x9c - 0x2c]; int m9c; float fa0, fa4; char pa8[0xbc - 0xa8];
    Fx_545C00(Cam_545C00 *, int, int, int, float, float, float, int, int, int, Obj_545C00 *);   // 0x546FD0
    ~Fx_545C00();                                   // 0x546F40
    void Finish();
    void from(Cam_545C00 *c) {
        f28 = (float)c->mec;
        f20 = c->g140();
        f24 = c->g144();
        v14 = c->gpos();
    }
};
struct Hold_545C00 { char p0[0x1c]; Fx_545C00 *fx; };
struct Av_545C00 { char p0[0xbc]; Cam_545C00 *cam; Hold_545C00 *hold; Obj_545C00 *Avatar_GetObject(); };
extern Av_545C00 *g_Av_545C00;
struct Light_545C00 { char p0[0x50]; Light_545C00(int, int, int, V3_545C00, float, float, int); };   // 0x4D5F10
struct Lights_545C00 { void AttachLight(Light_545C00 *, SlotN_545C00, int); void RemoveLightOfObject(SlotN_545C00, int); };   // 0x4D6A00, 0x4D6CB0
extern Lights_545C00 g_Lights_545C00;
struct Vis_545C00 { void on(SlotP_545C00); void off(SlotP_545C00); };                 // 0x5BC840, 0x5BC8D0
extern Vis_545C00 g_Vis_545C00;
extern unsigned g_dt_545C00;
Slot_545C00 __fastcall Item_CreateUnrotated(int, int, Pi_545C00 *, int);
void __fastcall Object_PlayAnimation(Obj_545C00 *, int, int, float, int);
struct View_545C00 {
    char p0[0xd8]; Slot_545C00 d8, dc; unsigned e0; V3_545C00 e4; int f0; float f4, f8;
};
#define ME_545C00 ((View_545C00 *)this)
// 545C00 SpecialTreasureProcess::Run: Plays the show of a found treasure: the Avatar holds up a copy of the object, which rises 30 units in 10 s in a white light while the camera circles.
void SpecialTreasureProcess::Run()
{
    Obj_545C00 *av = g_Av_545C00->Avatar_GetObject();
    Npc_545C00 *npc = av->GetActorControl()->npc;
    if (av->GetNpcRecord_4BF6A0()->b53) return;
    if (!npc->v9C()) return;
    switch (m_f0) {
    case 0:
        npc->v138(0);
        npc->v100();
        npc->md8 &= ~0x4000;
        Object_PlayAnimation(av, 0x457, 0x96, 1.1f, 0xac);
        m_f0 = 1;
        break;
    case 1: {
        int ty = ME_545C00->d8.get()->w0a;
        int fr = (unsigned short)ME_545C00->d8.get()->GetAppearanceNumber();
        ME_545C00->e4 = av->GetPosition();
        Mat_545C00 m;
        av->ori().ToMatrixTransposed(&m);
        V3_545C00 v(m.m[0][1], m.m[1][1], m.m[2][1]);
        v.x = -v.x; v.y = -v.y; v.z = -v.z;
        v.Normalize();
        v *= 25.0f;
        ME_545C00->e4 += v;
        ME_545C00->e4.z += 84.0f;
        Pi_545C00 pi(ME_545C00->e4);
        ME_545C00->dc = Item_CreateUnrotated(ty, fr, &pi, 0);
        Cam_545C00 *cam = g_Av_545C00->cam;
        ME_545C00->f4 = cam->g16c();
        ME_545C00->f8 = cam->g170();
        cam->SetMiddleClip(1000.0f);
        cam->SetFarClip(1500.0f);
        Pt_545C00 p = av->GetPosition();
        Fx_545C00 *fx = new Fx_545C00(cam, p.x, p.y, p.z, cam->g140(), 0.17453294f, (float)cam->GetDistance(), 0, 0, 0, av);
        fx->m9c = 4;
        fx->fa0 = 6.0f;
        fx->fa4 = -0.3f;
        g_Vis_545C00.on(*(SlotP_545C00 *)&ME_545C00->dc);
        V3_545C00 lp(ME_545C00->dc.get()->GetPosition());
        g_Lights_545C00.AttachLight(new Light_545C00(255, 255, 255, lp, 2.0f, 150.0f, 0), *(SlotN_545C00 *)&ME_545C00->dc, 0);
        m_f0 = 2;
        m_e0 = 0;
        break;
    }
    case 2: {
        ME_545C00->e0 += g_dt_545C00;
        float t = (float)ME_545C00->e0 * 0.0001f;
        V3_545C00 v(ME_545C00->e4);
        t *= 30.0f;
        v.z += t;
        Quat_545C00 q = ME_545C00->dc.get()->ori();
        ME_545C00->dc.MoveInstance(&v, &q, 0);
        if (ME_545C00->e0 > 10000) {
            npc->v104();
            npc->md8 |= 0x4000;
            Fx_545C00 *fx = g_Av_545C00->hold->fx;
            if (fx) {
                Cam_545C00 *c = g_Av_545C00->cam;
                fx->f28 = (float)c->mec;
 fx->f20 = c->g140();
 fx->f24 = c->g144();
 fx->v14 = c->gpos();

                fx->Finish();
                delete fx;
            }
            g_Lights_545C00.RemoveLightOfObject(*(SlotN_545C00 *)&ME_545C00->dc, 0);
            g_Vis_545C00.off(*(SlotP_545C00 *)&ME_545C00->dc);
            ME_545C00->dc.Destroy_4C4210();
            Cam_545C00 *cam = g_Av_545C00->cam;
            cam->SetMiddleClip(ME_545C00->f8);
            cam->SetFarClip(ME_545C00->f4);
            vf02C();
        }
        break;
    }
    }
}

// 546190 SpecialTreasureProcess::Save: Saves object, copy, time, place, phase and camera limits (version 2); returns 1.
int SpecialTreasureProcess::Save(int s)
{
    int a = 2;
    g_saver->Write(&a, 4, 1, s);
    m_d8.Save(s);
    m_dc.Save(s);
    g_saver->Write(&m_e0, 4, 1, s);
    g_saver->Write(m_e4, 12, 1, s);
    g_saver->Write(&m_f0, 4, 1, s);
    g_saver->Write(&m_f4, 4, 1, s);
    g_saver->Write(&m_f8, 4, 1, s);
    int b = 0;
    g_saver->Write(&b, 4, 1, s);
    g_saver->Write(&b, 4, 1, s);
    g_saver->Write(&b, 4, 1, s);
    g_saver->Write(&b, 4, 1, s);
    return 1;
}

// 5462B0 SpecialTreasureProcess::Load: Loads what Save wrote; returns 0 on another version.
int SpecialTreasureProcess::Load(int s)
{
    int a;
    g_saver->Read(&a, 4, 1, s);
    if (a != 2)
        return 0;
    m_d8.Load(s);
    m_dc.Load(s);
    g_saver->Read(&m_e0, 4, 1, s);
    g_saver->Read(m_e4, 12, 1, s);
    g_saver->Read(&m_f0, 4, 1, s);
    g_saver->Read(&m_f4, 4, 1, s);
    g_saver->Read(&m_f8, 4, 1, s);
    int b;
    g_saver->Read(&b, 4, 1, s);
    g_saver->Read(&b, 4, 1, s);
    g_saver->Read(&b, 4, 1, s);
    g_saver->Read(&b, 4, 1, s);
    return 1;
}

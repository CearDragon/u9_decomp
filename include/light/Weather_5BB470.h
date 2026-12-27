// Anon_5BB470: types of Gfx_5BB040::DrawSky (the sky object of Area_5BB040.h)
#pragma once
#include "light/Weather_5BB040.h"
struct V_5BB470 { float x, y, z; void Assign(const Hv3_5BB040 &o); void Set(float, float, float); };
struct Q_5BB470 { float a, b, c, d; void *SetAxisLetterAngle(int, float); };
struct E_5BB470 {
    char _0[0x170]; unsigned f170; int m174;
    void SetRotation(void *q);
    void SetPosition(V_5BB470 *v);
    void UpdatePose(int, int);
    void SetAlpha(int);
};
struct Lst_5BB470 { void LightModel(Ent_5BB040 *e); };
extern Lst_5BB470 g_Lst_5BB470;
struct Cam_5BB470 { void DrawModelParts(int a); };
struct Key_5BB470 { int t; Ent_5BB040 *e; float v; };
void __fastcall SkyDome_SetAlpha(int, Ent_5BB040 *);
struct Obj_5BB470 { char _0[0xcc]; int *mcc; };
struct W_5BB470 { void UpdateScreenFade(); };

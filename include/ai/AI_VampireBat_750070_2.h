// types of AI_VampireBat::GetTargetBrightness
#pragma once
#include "ai/AI_VampireBat_750070.h"
struct Pos_5B2F30 { int x, y; short z; };
struct V3_5B2F30 {
    float x, y, z;
    V3_5B2F30(int, int, int);            // 0x5B35D0
    V3_5B2F30(const V3_5B2F30 &);        // 0x5B3560
    void AssignFromPoint(const Pos_5B2F30 &);        // 0x5B37F0
};
struct Mdl_5B2F30 { char _0[0xc8]; float mc8; };
struct Rec_5B2F30 { Pos_5B2F30 GetPosition(); Mdl_5B2F30 *GetAppearance(); };   // 0x4BE730, 0x4BF7B0
struct Ev_5B2F30 { Rec_5B2F30 *Find(); };                      // 0x4F1D90
struct Npc_5B2F30 { char _0[0xc]; Ev_5B2F30 *m_0c; };
extern Npc_5B2F30 **g_Npcs_5B2F30;                             // 0x98F324
struct Lights_5B2F30 { void ComputeLightAt(V3_5B2F30, float, float *, float *, float *, float *, float *, float *, int); };
extern Lights_5B2F30 g_Lights_5B2F30;                          // 0x8515F0

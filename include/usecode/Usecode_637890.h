// D4c: 0x637890 (globe pedestal, older version of Use_637A30::run case 0), 0x6389A0 (fountain)
#pragma once
#include "usecode/Usecode_6351F0.h"
L_D4c *__fastcall MarkerPolygon_FindFirstInObject(L_D4c *, Obj_D4c *, int, int);
struct UP_D4c {
    UP_D4c(Use_D4c *);                            // 0x65D240
    virtual ~UP_D4c();
    void SetName(const char *);
    void SetRunMask(int);
    int _4[5];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot2_D4c m_d8;
    char _dc[0x170 - 0xdc];
    int m170;
};
struct Globe_D4c : UP_D4c {
    Slot_D4c m174;
    P3_D4c m178;
    char _184[0x198 - 0x184];
    Globe_D4c(Use_D4c *u) : UP_D4c(u) { SetName("GlobePedestalProcess"); m18 = 0x51; SetRunMask(0x3f); vf054(); }
    virtual ~Globe_D4c();
    void vf054() {
#if U9_VER >= 107
        m170 = 1000;
#else
        m170 = 3000;
#endif
        P3_D4c t;
        m178 = *m_d8.obj()->GetPosition(&t);
        m_d8.obj()->GetAppearance()->UpdatePose(0, 0);
        L_D4c l;
        MarkerPolygon_FindFirstInObject(&l, g_Recs_D4c[m_d8.v].id, 0x11, 0);
        if (l.a >= 0)
            m178.SetFromFloats(l.GetCornerPosition());
        m_d8.obj()->AddFlags(0x4000);
    }
};
struct Txt_D4c { ~Txt_D4c(); char *GetText(); };      // 0x615C00, 0x615D00
Txt_D4c *__fastcall MiscText_Get(int, const char *);   // 0x616120
struct NpcMgr_D4c { Npc_D4c *GetAI(int); void poison(Npc_D4c *, int); };   // 0x4F7260, 0x4F9850
extern NpcMgr_D4c *g_Npcs_D4c;                    // 0x98F324
void __fastcall Subtitle_ShowReplacing(Obj_D4c *, const char *, const char *, int, int);   // 0x624680

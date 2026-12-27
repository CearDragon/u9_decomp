#pragma once
#include "actor/NpcObjectTable_4F1F30.h"
// O10g: load / save partner of 4F3120 and the magic node refresh 4F34E0, both on the NPC table object (0x98F320)
struct Loader_O10g { void Read(void *, int, int, int); };                    // 5221B0, the saver object 0xAD126C
extern Loader_O10g *g_loader_O10g;
struct NpcRec_O10g;
struct NpcTbl_O10g : NpcTbl_4F1F30 { int Load_4F32A0(int h); };
struct Av_O10g { char _0[0xcc]; struct Reg_O10g *fcc; };
struct Reg_O10g { char _0[0x20]; int f20; };
extern Av_O10g *g_Av_O10g;                                                   // 0x850228
struct Obj_O10g { char _0[0x14]; unsigned char b14; };
struct Base_O10g { char _0[0x34]; int x34; };
struct Store_O10g { char _0[0xd0]; Base_O10g *xd0; };
extern Store_O10g *g_Store_O10g;                                             // 0x91F0E0
struct Own_O10g { int x; Obj_O10g *ent[1]; };
extern Own_O10g *g_Own_O10g;                                                 // 0x98F320
extern NpcRec_O10g *g_Npc_O10g;                                              // 0x98F31C
struct NpcRec_O10g {                                                         // NPC record, 0x13C bytes
    int handle; char _4[0x54]; int f58; char _5c[0x13c - 0x5c];
    void AttachEquipModel(int, char);                                                 // 4F0F20
    unsigned short idx() { return (unsigned short)((unsigned)((char *)this - (char *)g_Npc_O10g) / 0x13c); }
};
void Npc_AttachAllEquipModels();

#pragma once
// Obj_4C05C0, second part (4C0680, 4C06C0, 4C0C60, 4C0D30, 4C0F60, 4C14F0): own model of the object, slots from Area_4C05C0.h
#include "world/GameObject_4C05C0.h"
struct Obj_4C0680;
struct P3_4C0680 { int x, y, z; };
struct V3_4C0680 { float x, y, z; V3_4C0680(float, float, float); };           // 0x5B35B0
struct Seg_4C0680 { char ObjectSound_HasOwnTemplate(); int ObjectSound_GetOwnTemplate(); };
struct Reg_4C0680 {
    virtual void vf000();
#ifdef U9_MODERN
    virtual int vf004(P3_4C0680 *, int);
#else
    virtual void vf004(P3_4C0680 *, int);
#endif
    char _p[0x34 - 4]; char *b34;
    int GetProperty(Obj_4C0680 *, int);
    Obj_4C0680 *RemoveFromContainer(Obj_4C0680 *, int, int);
    void UnlinkObject(Obj_4C0680 *);
};
extern Reg_4C0680 *g_Reg_4C0680;
struct Store_4C0680 { char _p[0xd0]; Reg_4C0680 *reg; };
extern Store_4C0680 *g_Store_4C0680;
struct Npc_4C0680 { char _p[0x48]; unsigned f48; char _q[0xc4 - 0x4c]; unsigned char fc4; char _r[0x13c - 0xc5]; unsigned char bits() { return fc4; } int bit0() { return fc4 & 1; } bool isB() { return (fc4 & 1) != 0; } bool isT() { return fc4 & 1 ? true : false; } char isC() { return fc4 & 1; } int isI() { if (fc4 & 1) return 1; return 0; } };
struct NpcB_4C0F60 { char _p[0xc4]; unsigned char b0 : 1; unsigned char b1 : 7; char _r[0x13c - 0xc5]; };
extern Npc_4C0680 *g_Npc_4C0680;
struct R16_4C0680 { unsigned short w0, w2, w4, w6; unsigned char b8, b9, ba, bb; int fc; };
extern R16_4C0680 *g_R16_4C0680;
struct Itm28_4C0680 { int a; char _p[0x24]; };
struct ItmW_4C0680 { char _h[0x14]; Itm28_4C0680 i; };
struct Itm38_4C0680 { int a; char _p[0x34]; };
struct Lk_4C0680 { int FindByName(const char *, Itm28_4C0680 *); };
struct Rd_4C0680 { int FindByName(int, Itm38_4C0680 *); int LoadTemplate(int, int); };
struct Tab_4C0680 { int GetTemplateOfType(int, int *); };
extern Lk_4C0680 *g_Lk_4C0680;
extern Rd_4C0680 *g_Rd_4C0680;
extern Tab_4C0680 *g_Tab_4C0680;
extern int g_78ff00_4C0680;
struct Snd_4C0680 {
    int PlayTemplateOnObject(ElemSlot, int, int, char); int PlayObjectSound(ElemSlot, int, char);
    int GetObjectSoundStatus(ElemInl_4C05C0); int GetSpeechStatus(ElemInl_4C05C0);
};
extern Snd_4C0680 *g_Snd_4C0680;
struct S4Tab_4C0F60 { char GetInventoryPicture(unsigned short, unsigned short *); unsigned short GetDefaultPicture(); };
extern S4Tab_4C0F60 *g_S4Tab_4C0F60;
extern unsigned g_k1_4C0F60, g_k2_4C0F60, g_k3_4C0F60;
int __fastcall Container_GetItemLimit_4401D0(unsigned short);
unsigned Arrows_GetQuiverRoom();
unsigned Gold_GetAvatarRoom();
struct Ent_4C14F0 { V3_4C0680 *GetScale(); };
struct Hold_4C14F0 { Ent_4C14F0 *GetAppearance(Obj_4C0680 *); };
struct Mgr_4C14F0 { Hold_4C14F0 *GetSlot(Obj_4C0680 *); };
struct Sub_4C14F0 { char _p[0xd0]; Mgr_4C14F0 *mgr; };
struct Sys_4C14F0 { char _p[0x64]; Sub_4C14F0 *sub; };
extern Sys_4C14F0 *g_Sys_4C14F0;
extern V3_4C0680 g_One_4C14F0;
extern unsigned char g_OneInit_4C14F0;
extern "C" int atexit(void (*)());
void DestroyGlobal_UnitScale();
struct Obj_4C0680 {
    int f0; short s4, s6, s8; unsigned short w0a; int off0c; unsigned flags10; unsigned flags14;
#ifdef U9_MODERN
    int RemoveFromContainerTo(int, P3_4C0680, int);
#else
    void RemoveFromContainerTo(int, P3_4C0680, int);
#endif
    int PlaySoundByName(const char *, int, int);
    int IsSoundPlaying(char);
    int GetSoundRecord(int);
    char CanTakeItem(Obj_4C0680 *, char *);
    bool f4c0f60b(Obj_4C0680 *, bool *);
    V3_4C0680 *GetScale();
    Obj_4C0680 *FirstChild();
    Obj_4C0680 *GetOwner();
    Obj_4C0680 *par()
    {
        if (flags14 & 0x200) {
            int o = off0c;
            if (flags10 & 0x80000000) {
                if (o) return (Obj_4C0680 *)(g_Store_4C0680->reg->b34 + o);
            } else {
                if (o) return (Obj_4C0680 *)(g_Reg_4C0680->b34 + o);
            }
        }
        return 0;
    }
    Obj_4C0680 *nxt()
    {
        if (flags14 & 0x200) {
            if (flags10 & 0x80000000) {
                if (f0) return (Obj_4C0680 *)(f0 + g_Store_4C0680->reg->b34);
            } else {
                if (f0) return (Obj_4C0680 *)(f0 + g_Reg_4C0680->b34);
            }
        }
        return 0;
    }
    Obj_4C0680 *root()
    {
        Obj_4C0680 *n = this;
        while (n->flags14 & 0x200) { Obj_4C0680 *p = n->par(); if (!p) break; n = p; }
        return n;
    }
    Obj_4C0680 *top()
    {
        Obj_4C0680 *n = this;
        while (n->flags14 & 0x200) { Obj_4C0680 *p = n->GetOwner(); if (!p) break; n = p; }
        return n;
    }
    int get(int k)
    {
        Obj_4C0680 *n = root();
        unsigned short w = n->w0a;
        if ((flags14 & 0x200) && w < 0x200 && !(g_Npc_4C0680[w].f48 & 0x800)) return g_Store_4C0680->reg->GetProperty(this, k);
        return g_Reg_4C0680->GetProperty(this, k);
    }
    int getp(int k)
    {
        Obj_4C0680 *n = top();
        unsigned short w = n->w0a;
        if ((flags14 & 0x200) && w < 0x200 && !(g_Npc_4C0680[w].f48 & 0x800)) return g_Store_4C0680->reg->GetProperty(this, k);
        return g_Reg_4C0680->GetProperty(this, k);
    }
    Reg_4C0680 *reg(unsigned short w)
    {
        if ((flags14 & 0x200) && w < 0x200 && !(g_Npc_4C0680[w].f48 & 0x800)) return g_Store_4C0680->reg;
        return g_Reg_4C0680;
    }
};

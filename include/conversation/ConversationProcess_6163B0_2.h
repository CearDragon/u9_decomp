#pragma once
#include "conversation/ConversationProcess_6161F0.h"
#include "usecode/MoongateInputRequest.h"
#include "conversation/ConversationProcess_754BC8.h"
#include "conversation/ConversationProcess_754BD8.h"
#ifndef G_MalchirCP_S7c
#define G_MalchirCP_S7c
struct StreamSaver_CP { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_CP *g_saver_CP;
struct ElemSlot_CP {
    int v;
    void Save(int); void Load(int);
    ElemSlot_CP() { v = 0; }
    void Release(int); void AddReference(int);
    ElemSlot_CP &operator=(const ElemSlot_CP &o) { Release(v); v = o.v; AddReference(o.v); return *this; }
    ~ElemSlot_CP() { Release(v); v = 0; }
};
struct Process_CP {
    Process_CP();
    virtual ~Process_CP();
    void SetRunMask(int);
    int proc008(int *);
    int proc00C(int *);
    char _b00[0x18-4]; int m18; char _b0[0x94-0x1c]; int m094; char _b1[0xa8-0x98]; char m0a8; char _b2[0xb0-0xa9]; int m0b0; int m0b4; char m0b8; char _b3[0xc4-0xb9]; unsigned m0c4; char _b4[0xd8-0xc8];
};
// list at 0xe8 (ctor 0x5E4040, dtor 0x5E4060; vftable 0x7543A8)
struct CvNode { virtual ~CvNode(); };
struct CvList {
    CvList();
    virtual ~CvList();
    int m4, m8, mc;
    virtual void v004(CvNode *); virtual void v008(); virtual void v00C(); virtual void v010(); virtual void v014(CvNode *);
    CvNode *First();
    CvNode *cur();
};
// 0xf8: a list plus two ints (dtor 0x6161E0 = jmp to the list dtor)
struct CvList2 {
    CvList l; int a, b;
    CvList2() { a = 0; b = 0; }
    ~CvList2() {}
};
// 0x26c: settings block, dtor 0x61E300 releases the slot at +0x20
struct CvSet {
    int a, b, c, d; float e; int f, g; float h; ElemSlot_CP s; int i;
    CvSet() { a = 1; b = 0x3f; c = 0x1e; d = -20; e = 150.0f; f = 0; g = 60; h = 100.0f; i = 10; }
    ~CvSet() {}
};
struct CvDel { virtual ~CvDel(); };
struct CvOb { char _0[0xa]; unsigned short key; };
void __fastcall HeadTurn_Stop(CvOb *);
struct CvNRec_S7c { char _0[0x4c]; unsigned short w4c; };
struct CvNpc { void ClearInConversation(); CvOb *GetObject_4F1D90(); unsigned short GetNumber(); };
struct CvMgr { void ClearConversationOverride(int); };
struct CvEnt { void *GetNpcRecord_4BF6A0(); void ObjectGump_CloseForObject(); };
struct CvRec { int a, b; CvEnt *id; };
struct CvNpcMgr { void StartFight(CvEnt *, CvEnt *); };
struct CvCam { void SetDisabled(int); };
struct CvTgt { char _0[0x94]; int m94; };
struct CvSub { char _0[0x1c]; CvTgt *m1c; };
struct CvWnd { CvWnd(void *, int, int, int, int, int, float, int, int, int, int); char _0[0xac]; int mac; char _b0[0xbc - 0xb0]; };
struct CvG { char _0[0xbc]; void *mbc; CvSub *mc0; char _c4[4]; CvCam *mc8; };
struct CvSnd { int ScaleMusicVolume(unsigned char); void SetConversationMode(char); };
struct CvD8 { int SetState(int); char ShowEquipment(char); void SignalJournalNote(); };
struct CvRoot { char _0[0xb0]; void *mb0; };
extern CvRoot *g_CvRoot;
struct CvRr { char _0[0xd8]; CvD8 *md8; };
struct CvObjMgr { CvRr *GetRoot(); };
extern CvMgr *g_CvMgr;
extern CvNpc *g_CvNpc;
extern CvNpcMgr *g_CvNpcMgr;
extern CvRec *g_CvRecs;
extern CvG *g_CvG;
extern CvSnd *g_CvSnd;
extern CvObjMgr *g_CvObjMgr;
extern int g_cvflag787310;
extern char g_cvflag;
extern char g_cvname[];
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51(int);
void __fastcall Game_SetHandMode_49AF40_3(int);
void __stdcall Game_RecenterView_49C990_2();
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);
class ConversationProcess : public Process_CP {
public:
    ConversationProcess();
    ConversationProcess(ElemSlot_CP, ElemSlot_CP, int, int);
    ConversationProcess(struct ElemSlot, struct ElemSlot, int, int);
    void SetName(const char *);
    virtual ~ConversationProcess();
    int Save_618150(int *);
    int Load_618260(int *);
    void LeaveConversationMode();
    ElemSlot_CP m0d8, m0dc;
    int m0e0, m0e4;
    CvList m0e8;
    CvList2 m0f8;
    char _110[0x20c - 0x110];
    CvDel *m20c, *m210;
    int m214, m218;
    int m21c, m220;
    char _224[0x248 - 0x224];
    CvNpc *m248[8];
    int m268;
    CvSet m26c;
    int m294;
    int m298, m29c, m2a0, m2a4, m2a8, m2ac, m2b0;
    char _2b4[4];
    int m2b8;
    struct CvNRec_S7c *m2bc[8];
    int m2dc, m2e0;
    char _2e4[4]; int m2e8;
    int m2ec, m2f0, m2f4, m2f8;
    char m2fc; char _2fd[3];
    int m300;
    ElemSlot_CP m304, m308;
    int m30c, m310;
};
struct Conv_Slot {
    int v;
    int AddReference(int);
    int Release_4C3B90(int);
    int AssignFromNpc(int);
    Conv_Slot() { v = 0; }
    Conv_Slot(const Conv_Slot &o) { v = o.v; AddReference(v); }
    ~Conv_Slot() { Release_4C3B90(v); v = 0; }
};
struct CvTrig_S7c { void Trigger_RunScript(CvOb *, int, int); };
extern CvTrig_S7c *g_CvTrig_S7c;
struct Txt78_S7c { char _0[0x78]; int m78; };
struct CvSlot4e30_S7c { int v; void AssertValid(); };
struct CvGx_S7c { void SetConversationOverride(int); };
extern CvGx_S7c *g_CvGx_S7c;
struct CvObjX_S7c { char _0[0x14]; unsigned char b14; };
struct CvNpcX_S7c {
    char _0[0x34]; unsigned short w34; char _36[0x16]; unsigned short w4c; char _4e[10]; int m58;
    unsigned short GetNumber();
    CvObjX_S7c *GetObject_4F1D90();
};
struct CvM20_S7c { char _0[0x20]; int m20; };
struct CvGm_S7c { char _0[0xc0]; CvSub *mc0; char _c4[8]; CvM20_S7c *mcc; };
extern CvNpcX_S7c *g_NpcX_S7c;
extern CvGm_S7c *g_Gm_S7c;
struct Topics_S7c { Topics_S7c(int, Conv_Slot); char _p[0xf8]; };
class MalchirConversationProcess : public ConversationProcess {
public:
    virtual void Run();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void Terminate();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    int FinishStep();
    int WaitForParticipants();
    void RunTriggerOfNpc(CvNpc *, int);
    void ShowRepliesOf(int);
    void QueueLine(Txt_T *, int, int, int, char, char);
    void EnterConversationMode();
    void RequestParticipant(int);
    void StartStep();
    void AskTextInput(int, int, int, int, int);
    void AskMoongateInput(int, int, int, int, int);
    void ShowReplies(Conv_Slot);
    void ResolveGenericSpeaker();
    void f618BA0i(int id) {
        if (id < 0x200) {
            CvNRec_S7c *rec = (CvNRec_S7c *)((char *)g_CvNpc + id * 0x13c);
            if (rec->w4c != 0xfffe) {
                for (int j = 0; j < m2dc; j++)
                    if (m2bc[j] == rec) return;
                m2bc[m2dc] = rec;
                m2dc++;
                g_CvGx_S7c->SetConversationOverride(id);
            }
        }
    }
};
#endif

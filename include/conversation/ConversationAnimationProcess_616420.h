#ifndef CAP_H
#define CAP_H
struct Node_CAP {
    int m0, m4, m8, mc, m10, m14;
    Node_CAP *m18;
    Node_CAP *m1c;
};
struct Req_CAP {
    int id, m4, m8;
    char b0c; char p0d[3];
    int m10, m14, m18, m1c, m20;
    char b24; char p25[3];
    int m28, m2c, m30;
    int _34[9];
    Req_CAP();
};
struct Inner_CAP { void RemoveCallbacks(int, int, int, int, int); char TransitionToAnimation(Req_CAP *); };
class Vobj_CAP {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual int v9c();
};
struct Mid_CAP { char _0[0xe8]; Vobj_CAP *me8; };
struct Obj_CAP {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char b14; char _15[3];
    Inner_CAP *GetAnimCon();
    Mid_CAP *GetActorControl();
};
struct Npc_CAP {
    char _0[0x4c]; unsigned short w4c; char _4e[5]; unsigned char b53; char _54[0xc4 - 0x54]; unsigned char bc4; char _c5[0x13c - 0xc5];
    Obj_CAP *Find();
    Obj_CAP *Find2(int, int);
    int get_bit28();
};
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16(int);
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(int);
extern float g_k1_CAP, g_k2_CAP;
extern Npc_CAP *g_NpcTable;
extern int g_tick_CAP;
extern "C" const char str_CAP[];
struct Base_CAP {
    Base_CAP();
    virtual ~Base_CAP();
    void SetName(const char *);
    void SetRunMask(int);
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
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class ConversationAnimationProcess : public Base_CAP {
public:
    ConversationAnimationProcess(int);
    virtual ~ConversationAnimationProcess();
    virtual void Run();
    virtual void Terminate();
    void PlayGesture(Node_CAP *, int);
    void SetGesture(int, int, float, int);
    int Conversation_PickIdleTalkAnim(int);
    void StartGestureByCode(Obj_CAP *, int, int);
    int md8;
    Node_CAP *mdc;
};
#endif

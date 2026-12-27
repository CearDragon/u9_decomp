#include "conversation/Conversation_661EE0.h"

/* Family of 0x660520 (130 B): 7 members byte-matched from one template
 * (famgen.py; template f2i.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
void *operator new(unsigned int);
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};

class C661000 {
public:
    char body[0x320];
    C661000(ElemSlot a, ElemSlot b, int x, int z);
};
C661000::C661000(ElemSlot, ElemSlot, int, int) {}
struct Maker661000 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateShrineHumility();
};
// 661000 Conversation_CreateShrineHumility: Creates the conversation process of ShrineHumility when its NPC is used.
void Maker661000::Conversation_CreateShrineHumility()
{
    new C661000(a, b, x, z);
}

class C687FA0 {
public:
    char body[0x358];
    C687FA0(ElemSlot a, ElemSlot b, int x, int z);
};
C687FA0::C687FA0(ElemSlot, ElemSlot, int, int) {}
struct Maker687FA0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateGypsy();
};
// 687FA0 Conversation_CreateGypsy: Creates the conversation process of Gypsy when its NPC is used.
void Maker687FA0::Conversation_CreateGypsy()
{
    new C687FA0(a, b, x, z);
}

class C69A280 {
public:
    char body[0x320];
    C69A280(ElemSlot a, ElemSlot b, int x, int z);
};
C69A280::C69A280(ElemSlot, ElemSlot, int, int) {}
struct Maker69A280 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateShrineJustice();
};
// 69A280 Conversation_CreateShrineJustice: Creates the conversation process of ShrineJustice when its NPC is used.
void Maker69A280::Conversation_CreateShrineJustice()
{
    new C69A280(a, b, x, z);
}

class C6A65C0 {
public:
    char body[0x320];
    C6A65C0(ElemSlot a, ElemSlot b, int x, int z);
};
C6A65C0::C6A65C0(ElemSlot, ElemSlot, int, int) {}
struct Maker6A65C0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateShrineValor();
};
// 6A65C0 Conversation_CreateShrineValor: Creates the conversation process of ShrineValor when its NPC is used.
void Maker6A65C0::Conversation_CreateShrineValor()
{
    new C6A65C0(a, b, x, z);
}

class C6ADD20 {
public:
    char body[0x320];
    C6ADD20(ElemSlot a, ElemSlot b, int x, int z);
};
C6ADD20::C6ADD20(ElemSlot, ElemSlot, int, int) {}
struct Maker6ADD20 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateShrineHonor();
};
// 6ADD20 Conversation_CreateShrineHonor: Creates the conversation process of ShrineHonor when its NPC is used.
void Maker6ADD20::Conversation_CreateShrineHonor()
{
    new C6ADD20(a, b, x, z);
}

class C6BDD40 {
public:
    char body[0x320];
    C6BDD40(ElemSlot a, ElemSlot b, int x, int z);
};
C6BDD40::C6BDD40(ElemSlot, ElemSlot, int, int) {}
struct Maker6BDD40 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateShrineHonesty();
};
// 6BDD40 Conversation_CreateShrineHonesty: Creates the conversation process of ShrineHonesty when its NPC is used.
void Maker6BDD40::Conversation_CreateShrineHonesty()
{
    new C6BDD40(a, b, x, z);
}

class C6E7280 {
public:
    char body[0x320];
    C6E7280(ElemSlot a, ElemSlot b, int x, int z);
};
C6E7280::C6E7280(ElemSlot, ElemSlot, int, int) {}
struct Maker6E7280 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateShrineCompassion();
};
// 6E7280 Conversation_CreateShrineCompassion: Creates the conversation process of ShrineCompassion when its NPC is used.
void Maker6E7280::Conversation_CreateShrineCompassion()
{
    new C6E7280(a, b, x, z);
}

/* D4g: unused conversation starters 661EE0..6F1B40, one per *ConversationProcess */
// 661EE0 Conversation_CreateKatrina: Creates the conversation process of Katrina when its NPC is used.
void Maker_661EE0_D4g::Conversation_CreateKatrina() { new Conv_662000_D4g(a, b, x, z); }
// 66AFB0 Conversation_CreateMolly: Creates the conversation process of Molly when its NPC is used.
void Maker_66AFB0_D4g::Conversation_CreateMolly() { new Conv_66B0D0_D4g(a, b, x, z); }
// 66DFA0 Conversation_CreateWyrmguardDamon: Creates the conversation process of WyrmguardDamon when its NPC is used.
void Maker_66DFA0_D4g::Conversation_CreateWyrmguardDamon() { new Conv_66E0C0_D4g(a, b, x, z); }
// 66ED40 Conversation_CreateYerffoeg: Creates the conversation process of Yerffoeg when its NPC is used.
void Maker_66ED40_D4g::Conversation_CreateYerffoeg() { new Conv_66EE60_D4g(a, b, x, z); }
// 670400 Conversation_CreateStephen: Creates the conversation process of Stephen when its NPC is used.
void Maker_670400_D4g::Conversation_CreateStephen() { new Conv_670520_D4g(a, b, x, z); }
// 670CF0 Conversation_CreateShrineSpirituality: Creates the conversation process of ShrineSpirituality when its NPC is used.
void Maker_670CF0_D4g::Conversation_CreateShrineSpirituality() { new Conv_670E10_D4g(a, b, x, z); }
// 671B90 Conversation_CreateShaminoVoice: Creates the conversation process of ShaminoVoice when its NPC is used.
void Maker_671B90_D4g::Conversation_CreateShaminoVoice() { new Conv_671CB0_D4g(a, b, x, z); }
// 6742C0 Conversation_CreateSentinel: Creates the conversation process of Sentinel when its NPC is used.
void Maker_6742C0_D4g::Conversation_CreateSentinel() { new Conv_6743E0_D4g(a, b, x, z); }
// 681FD0 Conversation_CreateLothar: Creates the conversation process of Lothar when its NPC is used.
void Maker_681FD0_D4g::Conversation_CreateLothar() { new Conv_6820F0_D4g(a, b, x, z); }
// 683F00 Conversation_CreateJaanaGhost: Creates the conversation process of JaanaGhost when its NPC is used.
void Maker_683F00_D4g::Conversation_CreateJaanaGhost() { new Conv_684020_D4g(a, b, x, z); }
// 684540 Conversation_CreateJaana: Creates the conversation process of Jaana when its NPC is used.
void Maker_684540_D4g::Conversation_CreateJaana() { new Conv_684660_D4g(a, b, x, z); }
// 684B00 Conversation_CreateHawkwind: Creates the conversation process of Hawkwind when its NPC is used.
void Maker_684B00_D4g::Conversation_CreateHawkwind() { new Conv_684C20_D4g(a, b, x, z); }
// 68BB90 Conversation_CreateGenericGhost2: Creates the conversation process of GenericGhost2 when its NPC is used.
void Maker_68BB90_D4g::Conversation_CreateGenericGhost2() { new Conv_68BCB0_D4g(a, b, x, z); }
// 68D090 Conversation_CreateGenericChildFemale: Creates the conversation process of GenericChildFemale when its NPC is used.
void Maker_68D090_D4g::Conversation_CreateGenericChildFemale() { new Conv_68D1B0_D4g(a, b, x, z); }
// 68FCD0 Conversation_CreateCircleStones: Creates the conversation process of CircleStones when its NPC is used.
void Maker_68FCD0_D4g::Conversation_CreateCircleStones() { new Conv_68FDE0_D4g(a, b, x, z); }
// 6917A0 Conversation_CreateCalan: Creates the conversation process of Calan when its NPC is used.
void Maker_6917A0_D4g::Conversation_CreateCalan() { new Conv_6918C0_D4g(a, b, x, z); }
// 69D100 Conversation_CreateLuc: Creates the conversation process of Luc when its NPC is used.
void Maker_69D100_D4g::Conversation_CreateLuc() { new Conv_69D220_D4g(a, b, x, z); }
// 69E1E0 Conversation_CreateJames: Creates the conversation process of James when its NPC is used.
void Maker_69E1E0_D4g::Conversation_CreateJames() { new Conv_69E300_D4g(a, b, x, z); }
// 69EE70 Conversation_CreateHarrison: Creates the conversation process of Harrison when its NPC is used.
void Maker_69EE70_D4g::Conversation_CreateHarrison() { new Conv_69EF90_D4g(a, b, x, z); }
// 6A19D0 Conversation_CreateElaina: Creates the conversation process of Elaina when its NPC is used.
void Maker_6A19D0_D4g::Conversation_CreateElaina() { new Conv_6A1AF0_D4g(a, b, x, z); }
// 6AC7D0 Conversation_CreateTrinsicGenericMale: Creates the conversation process of TrinsicGenericMale when its NPC is used.
void Maker_6AC7D0_D4g::Conversation_CreateTrinsicGenericMale() { new Conv_6AC8F0_D4g(a, b, x, z); }
// 6AEE10 Conversation_CreateSergio: Creates the conversation process of Sergio when its NPC is used.
void Maker_6AEE10_D4g::Conversation_CreateSergio() { new Conv_6AEF30_D4g(a, b, x, z); }
// 6B2540 Conversation_CreateLucian: Creates the conversation process of Lucian when its NPC is used.
void Maker_6B2540_D4g::Conversation_CreateLucian() { new Conv_6B2660_D4g(a, b, x, z); }
// 6B64F0 Conversation_CreateDupre: Creates the conversation process of Dupre when its NPC is used.
void Maker_6B64F0_D4g::Conversation_CreateDupre() { new Conv_6B6610_D4g(a, b, x, z); }
// 6C30D0 Conversation_CreateLinda: Creates the conversation process of Linda when its NPC is used.
void Maker_6C30D0_D4g::Conversation_CreateLinda() { new Conv_6C31F0_D4g(a, b, x, z); }
// 6C5700 Conversation_CreateHairam: Creates the conversation process of Hairam when its NPC is used.
void Maker_6C5700_D4g::Conversation_CreateHairam() { new Conv_6C5820_D4g(a, b, x, z); }
// 6C5AA0 Conversation_CreateElla: Creates the conversation process of Ella when its NPC is used.
void Maker_6C5AA0_D4g::Conversation_CreateElla() { new Conv_6C5BC0_D4g(a, b, x, z); }
// 6CAEA0 Conversation_CreateShrineSacrifice: Creates the conversation process of ShrineSacrifice when its NPC is used.
void Maker_6CAEA0_D4g::Conversation_CreateShrineSacrifice() { new Conv_6CAFC0_D4g(a, b, x, z); }
// 6D0B30 Conversation_CreateIrene: Creates the conversation process of Irene when its NPC is used.
void Maker_6D0B30_D4g::Conversation_CreateIrene() { new Conv_6D0C50_D4g(a, b, x, z); }
// 6D3060 Conversation_CreateElena: Creates the conversation process of Elena when its NPC is used.
void Maker_6D3060_D4g::Conversation_CreateElena() { new Conv_6D3180_D4g(a, b, x, z); }
// 6D3C70 Conversation_CreateDayla: Creates the conversation process of Dayla when its NPC is used.
void Maker_6D3C70_D4g::Conversation_CreateDayla() { new Conv_6D3D90_D4g(a, b, x, z); }
// 6D7460 Conversation_CreateSasha: Creates the conversation process of Sasha when its NPC is used.
void Maker_6D7460_D4g::Conversation_CreateSasha() { new Conv_6D7580_D4g(a, b, x, z); }
// 6D7D40 Conversation_CreateSamhayne: Creates the conversation process of Samhayne when its NPC is used.
void Maker_6D7D40_D4g::Conversation_CreateSamhayne() { new Conv_6D7E60_D4g(a, b, x, z); }
// 6DA380 Conversation_CreatePearli: Creates the conversation process of Pearli when its NPC is used.
void Maker_6DA380_D4g::Conversation_CreatePearli() { new Conv_6DA4A0_D4g(a, b, x, z); }
// 6EBA70 Conversation_CreateOlwyn: Creates the conversation process of Olwyn when its NPC is used.
void Maker_6EBA70_D4g::Conversation_CreateOlwyn() { new Conv_6EBB90_D4g(a, b, x, z); }
// 6EDF50 Conversation_CreateNimrond: Creates the conversation process of Nimrond when its NPC is used.
void Maker_6EDF50_D4g::Conversation_CreateNimrond() { new Conv_6EE070_D4g(a, b, x, z); }
// 6F1B40 Conversation_CreateLydia: Creates the conversation process of Lydia when its NPC is used.
void Maker_6F1B40_D4g::Conversation_CreateLydia() { new Conv_6F1C60_D4g(a, b, x, z); }

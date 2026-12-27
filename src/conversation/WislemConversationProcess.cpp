#include "conversation/WislemConversationProcess.h"
#include "conversation/KatrinaConversationProcess.h"

struct NpcRecord { char b[316]; };
extern int g_Trigger;
extern NpcRecord *g_NpcTable;
struct NpcProc { void ResolveGenericSpeaker(); };
#define FAMIMM(off, v, s) (v)

struct C6646B0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6646B0 WislemConversationProcess::InitParticipants: Fills the list of speaking NPCs (Wislem) and sets the first state: 1, or the number of the trigger that started it.
void C6646B0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C666330 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 666330 ValkadeshConversationProcess::InitParticipants: Fills the list of speaking NPCs (Valkadesh) and sets the first state: 1, or the number of the trigger that started it.
void C666330::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x5;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6671B0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6671B0 NamelessConversationProcess::InitParticipants: Fills the list of speaking NPCs (Nameless) and sets the first state: 1, or the number of the trigger that started it.
void C6671B0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x15;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C668AD0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 668AD0 GenericGargoyleConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericGargoyle) and sets the first state: 1, or the number of the trigger that started it.
void C668AD0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x14a;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66FA50 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66FA50 UmbertoConversationProcess::InitParticipants: Fills the list of speaking NPCs (Umberto) and sets the first state: 1, or the number of the trigger that started it.
void C66FA50::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x144;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6730A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6730A0 ShaminoConversationProcess::InitParticipants: Fills the list of speaking NPCs (Shamino) and sets the first state: 1, or the number of the trigger that started it.
void C6730A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x6;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C674C80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 674C80 RestlessSpiritConversationProcess::InitParticipants: Fills the list of speaking NPCs (RestlessSpirit) and sets the first state: 1, or the number of the trigger that started it.
void C674C80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x133;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C67DBB0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 67DBB0 RandConversationProcess::InitParticipants: Fills the list of speaking NPCs (Rand) and sets the first state: 1, or the number of the trigger that started it.
void C67DBB0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x12;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C67F7C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 67F7C0 MariaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Maria) and sets the first state: 1, or the number of the trigger that started it.
void C67F7C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x14b;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6821C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6821C0 LotharConversationProcess::InitParticipants: Fills the list of speaking NPCs (Lothar) and sets the first state: 1, or the number of the trigger that started it.
void C6821C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x132;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C683100 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 683100 KhelerethConversationProcess::InitParticipants: Fills the list of speaking NPCs (Khelereth) and sets the first state: 1, or the number of the trigger that started it.
void C683100::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x131;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A4900 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A4900 SirReynaldGhostConversationProcess::InitParticipants: Fills the list of speaking NPCs (SirReynaldGhost) and sets the first state: 1, or the number of the trigger that started it.
void C6A4900::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x30;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6AB860 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6AB860 VirgilConversationProcess::InitParticipants: Fills the list of speaking NPCs (Virgil) and sets the first state: 1, or the number of the trigger that started it.
void C6AB860::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x142;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6ABE60 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6ABE60 VidosConversationProcess::InitParticipants: Fills the list of speaking NPCs (Vidos) and sets the first state: 1, or the number of the trigger that started it.
void C6ABE60::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x141;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6AD2B0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6AD2B0 SynnoveaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Synnovea) and sets the first state: 1, or the number of the trigger that started it.
void C6AD2B0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x135;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6AFD90 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6AFD90 RupertConversationProcess::InitParticipants: Fills the list of speaking NPCs (Rupert) and sets the first state: 1, or the number of the trigger that started it.
void C6AFD90::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x134;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B1150 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B1150 RaphaelConversationProcess::InitParticipants: Fills the list of speaking NPCs (Raphael) and sets the first state: 1, or the number of the trigger that started it.
void C6B1150::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x138;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B2730 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B2730 LucianConversationProcess::InitParticipants: Fills the list of speaking NPCs (Lucian) and sets the first state: 1, or the number of the trigger that started it.
void C6B2730::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x1f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B5120 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B5120 LindoniaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Lindonia) and sets the first state: 1, or the number of the trigger that started it.
void C6B5120::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x136;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B5C30 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B5C30 LandisConversationProcess::InitParticipants: Fills the list of speaking NPCs (Landis) and sets the first state: 1, or the number of the trigger that started it.
void C6B5C30::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x137;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B5F40 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B5F40 EmileConversationProcess::InitParticipants: Fills the list of speaking NPCs (Emile) and sets the first state: 1, or the number of the trigger that started it.
void C6B5F40::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x1d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BA8D0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BA8D0 GoblinBossConversationProcess::InitParticipants: Fills the list of speaking NPCs (GoblinBoss) and sets the first state: 1, or the number of the trigger that started it.
void C6BA8D0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x110;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BC330 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BC330 TydusConversationProcess::InitParticipants: Fills the list of speaking NPCs (Tydus) and sets the first state: 1, or the number of the trigger that started it.
void C6BC330::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x111;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BDC50 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BDC50 TommyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Tommy) and sets the first state: 1, or the number of the trigger that started it.
void C6BDC50::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x113;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BEE30 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BEE30 RichterConversationProcess::InitParticipants: Fills the list of speaking NPCs (Richter) and sets the first state: 1, or the number of the trigger that started it.
void C6BEE30::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x119;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BF0B0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BF0B0 RandolasConversationProcess::InitParticipants: Fills the list of speaking NPCs (Randolas) and sets the first state: 1, or the number of the trigger that started it.
void C6BF0B0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x11a;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BFFE0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BFFE0 OracleConversationProcess::InitParticipants: Fills the list of speaking NPCs (Oracle) and sets the first state: 1, or the number of the trigger that started it.
void C6BFFE0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x124;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C0D20 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C0D20 MarnaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Marna) and sets the first state: 1, or the number of the trigger that started it.
void C6C0D20::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x117;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C3570 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C3570 LeelandConversationProcess::InitParticipants: Fills the list of speaking NPCs (Leeland) and sets the first state: 1, or the number of the trigger that started it.
void C6C3570::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x116;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C45A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C45A0 KyraConversationProcess::InitParticipants: Fills the list of speaking NPCs (Kyra) and sets the first state: 1, or the number of the trigger that started it.
void C6C45A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x118;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C4930 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C4930 JoshuaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Joshua) and sets the first state: 1, or the number of the trigger that started it.
void C6C4930::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x114;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C7560 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C7560 ByronConversationProcess::InitParticipants: Fills the list of speaking NPCs (Byron) and sets the first state: 1, or the number of the trigger that started it.
void C6C7560::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x14;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C78D0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C78D0 BatistaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Batista) and sets the first state: 1, or the number of the trigger that started it.
void C6C78D0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x122;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6CA100 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6CA100 VaclavConversationProcess::InitParticipants: Fills the list of speaking NPCs (Vaclav) and sets the first state: 1, or the number of the trigger that started it.
void C6CA100::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x17;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6CBF90 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6CBF90 RaxosConversationProcess::InitParticipants: Fills the list of speaking NPCs (Raxos) and sets the first state: 1, or the number of the trigger that started it.
void C6CBF90::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x1a;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6CE1D0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6CE1D0 LaszloConversationProcess::InitParticipants: Fills the list of speaking NPCs (Laszlo) and sets the first state: 1, or the number of the trigger that started it.
void C6CE1D0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x7;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6CF9A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6CF9A0 IrinaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Irina) and sets the first state: 1, or the number of the trigger that started it.
void C6CF9A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D0D20 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D0D20 IreneConversationProcess::InitParticipants: Fills the list of speaking NPCs (Irene) and sets the first state: 1, or the number of the trigger that started it.
void C6D0D20::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x27;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D3E60 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D3E60 DaylaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Dayla) and sets the first state: 1, or the number of the trigger that started it.
void C6D3E60::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x29;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D4CA0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D4CA0 AlgarConversationProcess::InitParticipants: Fills the list of speaking NPCs (Algar) and sets the first state: 1, or the number of the trigger that started it.
void C6D4CA0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x1e;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D5D80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D5D80 AlaraConversationProcess::InitParticipants: Fills the list of speaking NPCs (Alara) and sets the first state: 1, or the number of the trigger that started it.
void C6D5D80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xc;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D69B0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D69B0 WarrickConversationProcess::InitParticipants: Fills the list of speaking NPCs (Warrick) and sets the first state: 1, or the number of the trigger that started it.
void C6D69B0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x15d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D7650 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D7650 SashaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Sasha) and sets the first state: 1, or the number of the trigger that started it.
void C6D7650::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x154;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D7F30 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D7F30 SamhayneConversationProcess::InitParticipants: Fills the list of speaking NPCs (Samhayne) and sets the first state: 1, or the number of the trigger that started it.
void C6D7F30::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x24;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D9100 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D9100 PhineusConversationProcess::InitParticipants: Fills the list of speaking NPCs (Phineus) and sets the first state: 1, or the number of the trigger that started it.
void C6D9100::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x158;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6DA570 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6DA570 PearliConversationProcess::InitParticipants: Fills the list of speaking NPCs (Pearli) and sets the first state: 1, or the number of the trigger that started it.
void C6DA570::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x152;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6DAA80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6DAA80 OmarConversationProcess::InitParticipants: Fills the list of speaking NPCs (Omar) and sets the first state: 1, or the number of the trigger that started it.
void C6DAA80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x15e;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6DB4A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6DB4A0 MontegoConversationProcess::InitParticipants: Fills the list of speaking NPCs (Montego) and sets the first state: 1, or the number of the trigger that started it.
void C6DB4A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x150;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6DC430 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6DC430 KeaganConversationProcess::InitParticipants: Fills the list of speaking NPCs (Keagan) and sets the first state: 1, or the number of the trigger that started it.
void C6DC430::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x157;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6DEBD0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6DEBD0 JonahConversationProcess::InitParticipants: Fills the list of speaking NPCs (Jonah) and sets the first state: 1, or the number of the trigger that started it.
void C6DEBD0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x14f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E0630 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E0630 GabeConversationProcess::InitParticipants: Fills the list of speaking NPCs (Gabe) and sets the first state: 1, or the number of the trigger that started it.
void C6E0630::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x15f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E57F0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E57F0 ThadiousConversationProcess::InitParticipants: Fills the list of speaking NPCs (Thadious) and sets the first state: 1, or the number of the trigger that started it.
void C6E57F0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x109;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E5F00 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E5F00 Skeleton2ConversationProcess::InitParticipants: Fills the list of speaking NPCs (Skeleton) and sets the first state: 1, or the number of the trigger that started it.
void C6E5F00::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x107;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E6550 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E6550 SionaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Siona) and sets the first state: 1, or the number of the trigger that started it.
void C6E6550::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x11b;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C701980 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 701980 FarmerBobConversationProcess::InitParticipants: Fills the list of speaking NPCs (FarmerBob) and sets the first state: 1, or the number of the trigger that started it.
void C701980::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x31;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C702960 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 702960 EvidiousConversationProcess::InitParticipants: Fills the list of speaking NPCs (Evidious) and sets the first state: 1, or the number of the trigger that started it.
void C702960::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x11e;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C706AB0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 706AB0 CameronConversationProcess::InitParticipants: Fills the list of speaking NPCs (Cameron) and sets the first state: 1, or the number of the trigger that started it.
void C706AB0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x18;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C707380 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 707380 BaileyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Bailey) and sets the first state: 1, or the number of the trigger that started it.
void C707380::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x11c;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C7091D0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 7091D0 AmoranthConversationProcess::InitParticipants: Fills the list of speaking NPCs (Amoranth) and sets the first state: 1, or the number of the trigger that started it.
void C7091D0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x3;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C70A280 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 70A280 AltomarConversationProcess::InitParticipants: Fills the list of speaking NPCs (Altomar) and sets the first state: 1, or the number of the trigger that started it.
void C70A280::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xd;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C70C540 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 70C540 AleenaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Aleena) and sets the first state: 1, or the number of the trigger that started it.
void C70C540::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x16;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C70E310 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 70E310 AidonConversationProcess::InitParticipants: Fills the list of speaking NPCs (Aidon) and sets the first state: 1, or the number of the trigger that started it.
void C70E310::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x1b;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

/* WislemConversationProcess: generated by model_eval/conv_gen.py */
class WislemConversationProcess : public Conv_Base {
public:
    void Run_664700();
};
// 664700 WislemConversationProcess::Run: Slot 004: conversation of Wislem as a state machine with 17 states; gives Sculpture Power Cube, Wislem's Crystal, sets 2 story flags.
void WislemConversationProcess::Run_664700()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (!IsFlagSet(189)) {
            if (IsFlagSet(0x1ae)) {
                QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEFA8, -1, 0), 0, 0, 0, 1, b_74D76C);
                QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEF3C, -1, 0), 2, 0, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            m218 = (IsFlagSet(0x1af) ? 14 : 5);
            break;
        }
        m218 = 4;
        break;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEEC8, -1, 0), 5, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEE80, -1, 0), 38, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEE20, -1, 0), 92, 0, 0, 1, b_74D76C);
        ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0));
        if (IsFlagSet(202)) {
            ((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDE4, -1, 0));
        }
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDA0, 60, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDB4, 100, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDD4, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 8:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AED64, -1, 0), 0, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AED28, -1, 0), 32, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDD4, -1, 0)))->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AECD8, 54, 0)))->AddReply(17))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AED0C, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 14:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEC88, -1, 0), 38, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0)))->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AECD8, 54, 0)))->AddReply(17))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AED0C, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 17:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEC58, -1, 0), 59, 0, 0, 1, b_74D76C);
        AddGesture((g_98F31C + 0xc58), 125, 0);
        AddGesture(g_98F31C, 126, 0);
        GiveItemToNpc(g_98F31C, 0x157a, 24, 1);
        TakeItemFromNpc((g_98F31C + 0xc58), 0x157a, 0);
        SetFlag(0x1ae);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEC24, -1, 0), 0, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7AEB5C), 0);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0)))->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEB3C, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 16:
        SetFlag(0x1af);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEAD8, -1, 0), 2, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 9:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEA78, -1, 0), 9, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE9F4, -1, 0), 32, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDB4, 60, 0));
        if (IsFlagSet(202)) {
            ((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDE4, 0, 0));
        }
        ((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDA0, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 15:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AEA78, -1, 0), 9, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE9F4, -1, 0), 32, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0)))->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AECD8, 54, 0)))->AddReply(17))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AE9D8, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 10:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE98C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE934, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE8E0, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE8B4, -1, 0), 54, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7AE868), 0);
        m218 = 0;
        break;
    case 11:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE7C0, -1, 0), 40, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x21e, GetUiText((int)s_7AE6C0), 0);
        ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0));
        if (IsFlagSet(202)) {
            ((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDE4, 0, 0));
        }
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDA0, 100, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDD4, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE684, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE600, -1, 0), 38, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x2db, GetUiText((int)s_7AE594), 0);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEE0C, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDB4, 60, 0)))->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDA0, 100, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDD4, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 4:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE524, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE488, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE420, -1, 0), 64, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7AE32C), 0);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(19))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AE2C8, 100, 0)))->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AE310, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE214, -1, 0), -1, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7AE180), 0);
        m218 = 12;
        break;
    case 12:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE114, -1, 0), -1, 0, 0, 1, b_74D76C);
        GiveItemToNpc(g_98F31C, 0x157d, 15, 1);
        AddJournalEntry(GetUiText((int)s_7AE048), 0);
        m218 = 18;
        break;
    case 19:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE114, -1, 0), -1, 0, 0, 1, b_74D76C);
        GiveItemToNpc(g_98F31C, 0x157d, 15, 1);
        AddJournalEntry(GetUiText((int)s_7AE048), 0);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AE310, 60, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 20;
        break;
    case 20:
        QueueLine(GetNpcText((g_98F31C + 0xc58), (int)s_7AE214, -1, 0), -1, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7AE180), 0);
        m218 = 18;
        break;
    case 18:
        RunTriggerOfNpc((g_98F31C + 0xc58), 1);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}

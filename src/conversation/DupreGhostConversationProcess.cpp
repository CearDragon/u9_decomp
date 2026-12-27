#include "conversation/KatrinaConversationProcess.h"

/* Family of 0x660640 (199 B): 224 members byte-matched from one template
 * (famgen.py; template f1c.cpp). Shared declarations first. */
struct ElemSlot { int v; ElemSlot(const ElemSlot &o); void Release(int); ~ElemSlot() { Release(v); v = 0; } };
struct ConversationProcess {           /* base of every *ConversationProcess: ctors 0x617C00 / 0x617E20, dtor 0x617F00 */
    virtual ~ConversationProcess();
    ConversationProcess(ElemSlot a, ElemSlot b, int c, int d);
    ConversationProcess();
    void SetName(const char *s);       /* 0x5DDC40 (Process::SetName) */
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};

struct C660640 : ConversationProcess {
    C660640(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C660640();
    void InitParticipants();
};
char str_660640[2];
// 660640 DupreGhostConversationProcess::DupreGhostConversationProcess: Constructor that starts the conversation of DupreGhost: base constructor with speaker and partner, class name, then the first state.
C660640::C660640(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_660640);
    f18 = 0;
    InitParticipants();
}
C660640::~C660640() {}
void C660640::InitParticipants() {}

struct C6E73A0 : ConversationProcess {
    C6E73A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E73A0();
    void InitParticipants();
};
char str_6E73A0[2];
// 6E73A0 ShrineCompassionConversationProcess::ShrineCompassionConversationProcess: Constructor that starts the conversation of ShrineCompassion: base constructor with speaker and partner, class name, then the first state.
C6E73A0::C6E73A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E73A0);
    f18 = 0;
    InitParticipants();
}
C6E73A0::~C6E73A0() {}
void C6E73A0::InitParticipants() {}

struct C66E0C0 : ConversationProcess {
    C66E0C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66E0C0();
    void InitParticipants();
};
char str_66E0C0[2];
// 66E0C0 WyrmguardDamonConversationProcess::WyrmguardDamonConversationProcess: Constructor that starts the conversation of WyrmguardDamon: base constructor with speaker and partner, class name, then the first state.
C66E0C0::C66E0C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66E0C0);
    f18 = 0;
    InitParticipants();
}
C66E0C0::~C66E0C0() {}
void C66E0C0::InitParticipants() {}

struct C68BCB0 : ConversationProcess {
    C68BCB0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68BCB0();
    void InitParticipants();
};
char str_68BCB0[2];
// 68BCB0 GenericGhost2ConversationProcess::GenericGhost2ConversationProcess: Constructor that starts the conversation of GenericGhost2: base constructor with speaker and partner, class name, then the first state.
C68BCB0::C68BCB0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68BCB0);
    f18 = 0;
    InitParticipants();
}
C68BCB0::~C68BCB0() {}
void C68BCB0::InitParticipants() {}

struct C6C31F0 : ConversationProcess {
    C6C31F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C31F0();
    void InitParticipants();
};
char str_6C31F0[2];
// 6C31F0 LindaConversationProcess::LindaConversationProcess: Constructor that starts the conversation of Linda: base constructor with speaker and partner, class name, then the first state.
C6C31F0::C6C31F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C31F0);
    f18 = 0;
    InitParticipants();
}
C6C31F0::~C6C31F0() {}
void C6C31F0::InitParticipants() {}

struct C68D1B0 : ConversationProcess {
    C68D1B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68D1B0();
    void InitParticipants();
};
char str_68D1B0[2];
// 68D1B0 GenericChildFemaleConversationProcess::GenericChildFemaleConversationProcess: Constructor that starts the conversation of GenericChildFemale: base constructor with speaker and partner, class name, then the first state.
C68D1B0::C68D1B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68D1B0);
    f18 = 0;
    InitParticipants();
}
C68D1B0::~C68D1B0() {}
void C68D1B0::InitParticipants() {}

struct C6D3180 : ConversationProcess {
    C6D3180(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D3180();
    void InitParticipants();
};
char str_6D3180[2];
// 6D3180 ElenaConversationProcess::ElenaConversationProcess: Constructor that starts the conversation of Elena: base constructor with speaker and partner, class name, then the first state.
C6D3180::C6D3180(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D3180);
    f18 = 0;
    InitParticipants();
}
C6D3180::~C6D3180() {}
void C6D3180::InitParticipants() {}

struct C707F60 : ConversationProcess {
    C707F60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C707F60();
    void InitParticipants();
};
char str_707F60[2];
// 707F60 AngusConversationProcess::AngusConversationProcess: Constructor that starts the conversation of Angus: base constructor with speaker and partner, class name, then the first state.
C707F60::C707F60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_707F60);
    f18 = 0;
    InitParticipants();
}
C707F60::~C707F60() {}
void C707F60::InitParticipants() {}

struct C65F880 : ConversationProcess {
    C65F880(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C65F880();
    void InitParticipants();
};
char str_65F880[2];
// 65F880 MalchirConversationProcess::MalchirConversationProcess: Constructor that starts the conversation of Malchir: base constructor with speaker and partner, class name, then the first state.
C65F880::C65F880(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_65F880);
    f18 = 0;
    InitParticipants();
}
C65F880::~C65F880() {}
void C65F880::InitParticipants() {}

struct C661120 : ConversationProcess {
    C661120(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C661120();
    void InitParticipants();
};
char str_661120[2];
// 661120 ShrineHumilityConversationProcess::ShrineHumilityConversationProcess: Constructor that starts the conversation of ShrineHumility: base constructor with speaker and partner, class name, then the first state.
C661120::C661120(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_661120);
    f18 = 0;
    InitParticipants();
}
C661120::~C661120() {}
void C661120::InitParticipants() {}

struct C6645E0 : ConversationProcess {
    C6645E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6645E0();
    void InitParticipants();
};
char str_6645E0[2];
// 6645E0 WislemConversationProcess::WislemConversationProcess: Constructor that starts the conversation of Wislem: base constructor with speaker and partner, class name, then the first state.
C6645E0::C6645E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6645E0);
    f18 = 0;
    InitParticipants();
}
C6645E0::~C6645E0() {}
void C6645E0::InitParticipants() {}

struct C665600 : ConversationProcess {
    C665600(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C665600();
    void InitParticipants();
};
char str_665600[2];
// 665600 VoreshConversationProcess::VoreshConversationProcess: Constructor that starts the conversation of Voresh: base constructor with speaker and partner, class name, then the first state.
C665600::C665600(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_665600);
    f18 = 0;
    InitParticipants();
}
C665600::~C665600() {}
void C665600::InitParticipants() {}

struct C666260 : ConversationProcess {
    C666260(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C666260();
    void InitParticipants();
};
char str_666260[2];
// 666260 ValkadeshConversationProcess::ValkadeshConversationProcess: Constructor that starts the conversation of Valkadesh: base constructor with speaker and partner, class name, then the first state.
C666260::C666260(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_666260);
    f18 = 0;
    InitParticipants();
}
C666260::~C666260() {}
void C666260::InitParticipants() {}

struct C6670E0 : ConversationProcess {
    C6670E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6670E0();
    void InitParticipants();
};
char str_6670E0[2];
// 6670E0 NamelessConversationProcess::NamelessConversationProcess: Constructor that starts the conversation of Nameless: base constructor with speaker and partner, class name, then the first state.
C6670E0::C6670E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6670E0);
    f18 = 0;
    InitParticipants();
}
C6670E0::~C6670E0() {}
void C6670E0::InitParticipants() {}

struct C668560 : ConversationProcess {
    C668560(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C668560();
    void InitParticipants();
};
char str_668560[2];
// 668560 GenericGargoyleGuardConversationProcess::GenericGargoyleGuardConversationProcess: Constructor that starts the conversation of GenericGargoyleGuard: base constructor with speaker and partner, class name, then the first state.
C668560::C668560(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_668560);
    f18 = 0;
    InitParticipants();
}
C668560::~C668560() {}
void C668560::InitParticipants() {}

struct C668A00 : ConversationProcess {
    C668A00(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C668A00();
    void InitParticipants();
};
char str_668A00[2];
// 668A00 GenericGargoyleConversationProcess::GenericGargoyleConversationProcess: Constructor that starts the conversation of GenericGargoyle: base constructor with speaker and partner, class name, then the first state.
C668A00::C668A00(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_668A00);
    f18 = 0;
    InitParticipants();
}
C668A00::~C668A00() {}
void C668A00::InitParticipants() {}

struct C668D50 : ConversationProcess {
    C668D50(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C668D50();
    void InitParticipants();
};
char str_668D50[2];
// 668D50 ExferlemConversationProcess::ExferlemConversationProcess: Constructor that starts the conversation of Exferlem: base constructor with speaker and partner, class name, then the first state.
C668D50::C668D50(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_668D50);
    f18 = 0;
    InitParticipants();
}
C668D50::~C668D50() {}
void C668D50::InitParticipants() {}

struct C669970 : ConversationProcess {
    C669970(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C669970();
    void InitParticipants();
};
char str_669970[2];
// 669970 TalorniaConversationProcess::TalorniaConversationProcess: Constructor that starts the conversation of Talornia: base constructor with speaker and partner, class name, then the first state.
C669970::C669970(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_669970);
    f18 = 0;
    InitParticipants();
}
C669970::~C669970() {}
void C669970::InitParticipants() {}

struct C66A570 : ConversationProcess {
    C66A570(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66A570();
    void InitParticipants();
};
char str_66A570[2];
// 66A570 SapheraConversationProcess::SapheraConversationProcess: Constructor that starts the conversation of Saphera: base constructor with speaker and partner, class name, then the first state.
C66A570::C66A570(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66A570);
    f18 = 0;
    InitParticipants();
}
C66A570::~C66A570() {}
void C66A570::InitParticipants() {}

struct C66C050 : ConversationProcess {
    C66C050(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66C050();
    void InitParticipants();
};
char str_66C050[2];
// 66C050 BaneConversationProcess::BaneConversationProcess: Constructor that starts the conversation of Bane: base constructor with speaker and partner, class name, then the first state.
C66C050::C66C050(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66C050);
    f18 = 0;
    InitParticipants();
}
C66C050::~C66C050() {}
void C66C050::InitParticipants() {}

struct C66CC10 : ConversationProcess {
    C66CC10(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66CC10();
    void InitParticipants();
};
char str_66CC10[2];
// 66CC10 AdreannaConversationProcess::AdreannaConversationProcess: Constructor that starts the conversation of Adreanna: base constructor with speaker and partner, class name, then the first state.
C66CC10::C66CC10(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66CC10);
    f18 = 0;
    InitParticipants();
}
C66CC10::~C66CC10() {}
void C66CC10::InitParticipants() {}

struct C66E3B0 : ConversationProcess {
    C66E3B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66E3B0();
    void InitParticipants();
};
char str_66E3B0[2];
// 66E3B0 WorldTravelerGenericMaleConversationProcess::WorldTravelerGenericMaleConversationProcess: Constructor that starts the conversation of WorldTravelerGenericMale: base constructor with speaker and partner, class name, then the first state.
C66E3B0::C66E3B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66E3B0);
    f18 = 0;
    InitParticipants();
}
C66E3B0::~C66E3B0() {}
void C66E3B0::InitParticipants() {}

struct C66E990 : ConversationProcess {
    C66E990(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66E990();
    void InitParticipants();
};
char str_66E990[2];
// 66E990 WorldTravelerGenericFemaleConversationProcess::WorldTravelerGenericFemaleConversationProcess: Constructor that starts the conversation of WorldTravelerGenericFemale: base constructor with speaker and partner, class name, then the first state.
C66E990::C66E990(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66E990);
    f18 = 0;
    InitParticipants();
}
C66E990::~C66E990() {}
void C66E990::InitParticipants() {}

struct C66F980 : ConversationProcess {
    C66F980(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66F980();
    void InitParticipants();
};
char str_66F980[2];
// 66F980 UmbertoConversationProcess::UmbertoConversationProcess: Constructor that starts the conversation of Umberto: base constructor with speaker and partner, class name, then the first state.
C66F980::C66F980(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66F980);
    f18 = 0;
    InitParticipants();
}
C66F980::~C66F980() {}
void C66F980::InitParticipants() {}

struct C672FD0 : ConversationProcess {
    C672FD0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C672FD0();
    void InitParticipants();
};
char str_672FD0[2];
// 672FD0 ShaminoConversationProcess::ShaminoConversationProcess: Constructor that starts the conversation of Shamino: base constructor with speaker and partner, class name, then the first state.
C672FD0::C672FD0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_672FD0);
    f18 = 0;
    InitParticipants();
}
C672FD0::~C672FD0() {}
void C672FD0::InitParticipants() {}

struct C674BB0 : ConversationProcess {
    C674BB0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C674BB0();
    void InitParticipants();
};
char str_674BB0[2];
// 674BB0 RestlessSpiritConversationProcess::RestlessSpiritConversationProcess: Constructor that starts the conversation of RestlessSpirit: base constructor with speaker and partner, class name, then the first state.
C674BB0::C674BB0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_674BB0);
    f18 = 0;
    InitParticipants();
}
C674BB0::~C674BB0() {}
void C674BB0::InitParticipants() {}

struct C675360 : ConversationProcess {
    C675360(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C675360();
    void InitParticipants();
};
char str_675360[2];
// 675360 RavenCourtConversationProcess::RavenCourtConversationProcess: Constructor that starts the conversation of RavenCourt: base constructor with speaker and partner, class name, then the first state.
C675360::C675360(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_675360);
    f18 = 0;
    InitParticipants();
}
C675360::~C675360() {}
void C675360::InitParticipants() {}

struct C675750 : ConversationProcess {
    C675750(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C675750();
    void InitParticipants();
};
char str_675750[2];
// 675750 RavenDressConversationProcess::RavenDressConversationProcess: Constructor that starts the conversation of RavenDress: base constructor with speaker and partner, class name, then the first state.
C675750::C675750(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_675750);
    f18 = 0;
    InitParticipants();
}
C675750::~C675750() {}
void C675750::InitParticipants() {}

struct C675FC0 : ConversationProcess {
    C675FC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C675FC0();
    void InitParticipants();
};
char str_675FC0[2];
// 675FC0 RavenConversationProcess::RavenConversationProcess: Constructor that starts the conversation of Raven: base constructor with speaker and partner, class name, then the first state.
C675FC0::C675FC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_675FC0);
    f18 = 0;
    InitParticipants();
}
C675FC0::~C675FC0() {}
void C675FC0::InitParticipants() {}

struct C67DAE0 : ConversationProcess {
    C67DAE0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C67DAE0();
    void InitParticipants();
};
char str_67DAE0[2];
// 67DAE0 RandConversationProcess::RandConversationProcess: Constructor that starts the conversation of Rand: base constructor with speaker and partner, class name, then the first state.
C67DAE0::C67DAE0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_67DAE0);
    f18 = 0;
    InitParticipants();
}
C67DAE0::~C67DAE0() {}
void C67DAE0::InitParticipants() {}

struct C67E030 : ConversationProcess {
    C67E030(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C67E030();
    void InitParticipants();
};
char str_67E030[2];
// 67E030 MathisConversationProcess::MathisConversationProcess: Constructor that starts the conversation of Mathis: base constructor with speaker and partner, class name, then the first state.
C67E030::C67E030(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_67E030);
    f18 = 0;
    InitParticipants();
}
C67E030::~C67E030() {}
void C67E030::InitParticipants() {}

struct C67F6F0 : ConversationProcess {
    C67F6F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C67F6F0();
    void InitParticipants();
};
char str_67F6F0[2];
// 67F6F0 MariaConversationProcess::MariaConversationProcess: Constructor that starts the conversation of Maria: base constructor with speaker and partner, class name, then the first state.
C67F6F0::C67F6F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_67F6F0);
    f18 = 0;
    InitParticipants();
}
C67F6F0::~C67F6F0() {}
void C67F6F0::InitParticipants() {}

struct C681590 : ConversationProcess {
    C681590(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C681590();
    void InitParticipants();
};
char str_681590[2];
// 681590 LyssaConversationProcess::LyssaConversationProcess: Constructor that starts the conversation of Lyssa: base constructor with speaker and partner, class name, then the first state.
C681590::C681590(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_681590);
    f18 = 0;
    InitParticipants();
}
C681590::~C681590() {}
void C681590::InitParticipants() {}

struct C683030 : ConversationProcess {
    C683030(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C683030();
    void InitParticipants();
};
char str_683030[2];
// 683030 KhelerethConversationProcess::KhelerethConversationProcess: Constructor that starts the conversation of Khelereth: base constructor with speaker and partner, class name, then the first state.
C683030::C683030(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_683030);
    f18 = 0;
    InitParticipants();
}
C683030::~C683030() {}
void C683030::InitParticipants() {}

struct C6838A0 : ConversationProcess {
    C6838A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6838A0();
    void InitParticipants();
};
char str_6838A0[2];
// 6838A0 JuliaConversationProcess::JuliaConversationProcess: Constructor that starts the conversation of Julia: base constructor with speaker and partner, class name, then the first state.
C6838A0::C6838A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6838A0);
    f18 = 0;
    InitParticipants();
}
C6838A0::~C6838A0() {}
void C6838A0::InitParticipants() {}

struct C6867F0 : ConversationProcess {
    C6867F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6867F0();
    void InitParticipants();
};
char str_6867F0[2];
// 6867F0 GroldekConversationProcess::GroldekConversationProcess: Constructor that starts the conversation of Groldek: base constructor with speaker and partner, class name, then the first state.
C6867F0::C6867F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6867F0);
    f18 = 0;
    InitParticipants();
}
C6867F0::~C6867F0() {}
void C6867F0::InitParticipants() {}

struct C686D60 : ConversationProcess {
    C686D60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C686D60();
    void InitParticipants();
};
char str_686D60[2];
// 686D60 GuardianConversationProcess::GuardianConversationProcess: Constructor that starts the conversation of Guardian: base constructor with speaker and partner, class name, then the first state.
C686D60::C686D60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_686D60);
    f18 = 0;
    InitParticipants();
}
C686D60::~C686D60() {}
void C686D60::InitParticipants() {}

struct C6877F0 : ConversationProcess {
    C6877F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6877F0();
    void InitParticipants();
};
char str_6877F0[2];
// 6877F0 GeoffreyGhostConversationProcess::GeoffreyGhostConversationProcess: Constructor that starts the conversation of GeoffreyGhost: base constructor with speaker and partner, class name, then the first state.
C6877F0::C6877F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6877F0);
    f18 = 0;
    InitParticipants();
}
C6877F0::~C6877F0() {}
void C6877F0::InitParticipants() {}

struct C687CE0 : ConversationProcess {
    C687CE0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C687CE0();
    void InitParticipants();
};
char str_687CE0[2];
// 687CE0 GeoffreyConversationProcess::GeoffreyConversationProcess: Constructor that starts the conversation of Geoffrey: base constructor with speaker and partner, class name, then the first state.
C687CE0::C687CE0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_687CE0);
    f18 = 0;
    InitParticipants();
}
C687CE0::~C687CE0() {}
void C687CE0::InitParticipants() {}

struct C6880C0 : ConversationProcess {
    C6880C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6880C0();
    void InitParticipants();
};
char str_6880C0[2];
// 6880C0 GypsyConversationProcess::GypsyConversationProcess: Constructor that starts the conversation of Gypsy: base constructor with speaker and partner, class name, then the first state.
C6880C0::C6880C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6880C0);
    f18 = 0;
    InitParticipants();
}
C6880C0::~C6880C0() {}
void C6880C0::InitParticipants() {}

struct C68A0C0 : ConversationProcess {
    C68A0C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68A0C0();
    void InitParticipants();
};
char str_68A0C0[2];
// 68A0C0 GenericWyrmguardConversationProcess::GenericWyrmguardConversationProcess: Constructor that starts the conversation of GenericWyrmguard: base constructor with speaker and partner, class name, then the first state.
C68A0C0::C68A0C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68A0C0);
    f18 = 0;
    InitParticipants();
}
C68A0C0::~C68A0C0() {}
void C68A0C0::InitParticipants() {}

struct C68A450 : ConversationProcess {
    C68A450(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68A450();
    void InitParticipants();
};
char str_68A450[2];
// 68A450 GenericWrongPrisonerConversationProcess::GenericWrongPrisonerConversationProcess: Constructor that starts the conversation of GenericWrongPrisoner: base constructor with speaker and partner, class name, then the first state.
C68A450::C68A450(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68A450);
    f18 = 0;
    InitParticipants();
}
C68A450::~C68A450() {}
void C68A450::InitParticipants() {}

struct C68A6D0 : ConversationProcess {
    C68A6D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68A6D0();
    void InitParticipants();
};
char str_68A6D0[2];
// 68A6D0 GenericWrongGuardConversationProcess::GenericWrongGuardConversationProcess: Constructor that starts the conversation of GenericWrongGuard: base constructor with speaker and partner, class name, then the first state.
C68A6D0::C68A6D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68A6D0);
    f18 = 0;
    InitParticipants();
}
C68A6D0::~C68A6D0() {}
void C68A6D0::InitParticipants() {}

struct C68ABE0 : ConversationProcess {
    C68ABE0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68ABE0();
    void InitParticipants();
};
char str_68ABE0[2];
// 68ABE0 GenericPeasantMaleConversationProcess::GenericPeasantMaleConversationProcess: Constructor that starts the conversation of GenericPeasantMale: base constructor with speaker and partner, class name, then the first state.
C68ABE0::C68ABE0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68ABE0);
    f18 = 0;
    InitParticipants();
}
C68ABE0::~C68ABE0() {}
void C68ABE0::InitParticipants() {}

struct C68B130 : ConversationProcess {
    C68B130(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68B130();
    void InitParticipants();
};
char str_68B130[2];
// 68B130 GenericPeasantFemaleConversationProcess::GenericPeasantFemaleConversationProcess: Constructor that starts the conversation of GenericPeasantFemale: base constructor with speaker and partner, class name, then the first state.
C68B130::C68B130(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68B130);
    f18 = 0;
    InitParticipants();
}
C68B130::~C68B130() {}
void C68B130::InitParticipants() {}

struct C68B770 : ConversationProcess {
    C68B770(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68B770();
    void InitParticipants();
};
char str_68B770[2];
// 68B770 GenericMinerConversationProcess::GenericMinerConversationProcess: Constructor that starts the conversation of GenericMiner: base constructor with speaker and partner, class name, then the first state.
C68B770::C68B770(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68B770);
    f18 = 0;
    InitParticipants();
}
C68B770::~C68B770() {}
void C68B770::InitParticipants() {}

struct C68BF30 : ConversationProcess {
    C68BF30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68BF30();
    void InitParticipants();
};
char str_68BF30[2];
// 68BF30 GenericGhost1ConversationProcess::GenericGhost1ConversationProcess: Constructor that starts the conversation of GenericGhost1: base constructor with speaker and partner, class name, then the first state.
C68BF30::C68BF30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68BF30);
    f18 = 0;
    InitParticipants();
}
C68BF30::~C68BF30() {}
void C68BF30::InitParticipants() {}

struct C68C1B0 : ConversationProcess {
    C68C1B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68C1B0();
    void InitParticipants();
};
char str_68C1B0[2];
// 68C1B0 GenericGuardConversationProcess::GenericGuardConversationProcess: Constructor that starts the conversation of GenericGuard: base constructor with speaker and partner, class name, then the first state.
C68C1B0::C68C1B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68C1B0);
    f18 = 0;
    InitParticipants();
}
C68C1B0::~C68C1B0() {}
void C68C1B0::InitParticipants() {}

struct C68C7C0 : ConversationProcess {
    C68C7C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68C7C0();
    void InitParticipants();
};
char str_68C7C0[2];
// 68C7C0 GenericCultMemberConversationProcess::GenericCultMemberConversationProcess: Constructor that starts the conversation of GenericCultMember: base constructor with speaker and partner, class name, then the first state.
C68C7C0::C68C7C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68C7C0);
    f18 = 0;
    InitParticipants();
}
C68C7C0::~C68C7C0() {}
void C68C7C0::InitParticipants() {}

struct C68CB50 : ConversationProcess {
    C68CB50(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68CB50();
    void InitParticipants();
};
char str_68CB50[2];
// 68CB50 GenericChildMaleConversationProcess::GenericChildMaleConversationProcess: Constructor that starts the conversation of GenericChildMale: base constructor with speaker and partner, class name, then the first state.
C68CB50::C68CB50(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68CB50);
    f18 = 0;
    InitParticipants();
}
C68CB50::~C68CB50() {}
void C68CB50::InitParticipants() {}

struct C68D750 : ConversationProcess {
    C68D750(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68D750();
    void InitParticipants();
};
char str_68D750[2];
// 68D750 GendryConversationProcess::GendryConversationProcess: Constructor that starts the conversation of Gendry: base constructor with speaker and partner, class name, then the first state.
C68D750::C68D750(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68D750);
    f18 = 0;
    InitParticipants();
}
C68D750::~C68D750() {}
void C68D750::InitParticipants() {}

struct C68D9D0 : ConversationProcess {
    C68D9D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68D9D0();
    void InitParticipants();
};
char str_68D9D0[2];
// 68D9D0 EveConversationProcess::EveConversationProcess: Constructor that starts the conversation of Eve: base constructor with speaker and partner, class name, then the first state.
C68D9D0::C68D9D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68D9D0);
    f18 = 0;
    InitParticipants();
}
C68D9D0::~C68D9D0() {}
void C68D9D0::InitParticipants() {}

struct C68DD30 : ConversationProcess {
    C68DD30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68DD30();
    void InitParticipants();
};
char str_68DD30[2];
// 68DD30 ElizabethConversationProcess::ElizabethConversationProcess: Constructor that starts the conversation of Elizabeth: base constructor with speaker and partner, class name, then the first state.
C68DD30::C68DD30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68DD30);
    f18 = 0;
    InitParticipants();
}
C68DD30::~C68DD30() {}
void C68DD30::InitParticipants() {}

struct C68EEC0 : ConversationProcess {
    C68EEC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68EEC0();
    void InitParticipants();
};
char str_68EEC0[2];
// 68EEC0 ColandoConversationProcess::ColandoConversationProcess: Constructor that starts the conversation of Colando: base constructor with speaker and partner, class name, then the first state.
C68EEC0::C68EEC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68EEC0);
    f18 = 0;
    InitParticipants();
}
C68EEC0::~C68EEC0() {}
void C68EEC0::InitParticipants() {}

struct C68F490 : ConversationProcess {
    C68F490(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C68F490();
    void InitParticipants();
};
char str_68F490[2];
// 68F490 CleoConversationProcess::CleoConversationProcess: Constructor that starts the conversation of Cleo: base constructor with speaker and partner, class name, then the first state.
C68F490::C68F490(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_68F490);
    f18 = 0;
    InitParticipants();
}
C68F490::~C68F490() {}
void C68F490::InitParticipants() {}

struct C692610 : ConversationProcess {
    C692610(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C692610();
    void InitParticipants();
};
char str_692610[2];
// 692610 BrockConversationProcess::BrockConversationProcess: Constructor that starts the conversation of Brock: base constructor with speaker and partner, class name, then the first state.
C692610::C692610(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_692610);
    f18 = 0;
    InitParticipants();
}
C692610::~C692610() {}
void C692610::InitParticipants() {}

struct C692F40 : ConversationProcess {
    C692F40(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C692F40();
    void InitParticipants();
};
char str_692F40[2];
// 692F40 BlackthornConversationProcess::BlackthornConversationProcess: Constructor that starts the conversation of Blackthorn: base constructor with speaker and partner, class name, then the first state.
C692F40::C692F40(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_692F40);
    f18 = 0;
    InitParticipants();
}
C692F40::~C692F40() {}
void C692F40::InitParticipants() {}

struct C694F80 : ConversationProcess {
    C694F80(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C694F80();
    void InitParticipants();
};
char str_694F80[2];
// 694F80 AnaajConversationProcess::AnaajConversationProcess: Constructor that starts the conversation of Anaaj: base constructor with speaker and partner, class name, then the first state.
C694F80::C694F80(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_694F80);
    f18 = 0;
    InitParticipants();
}
C694F80::~C694F80() {}
void C694F80::InitParticipants() {}

struct C695D30 : ConversationProcess {
    C695D30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C695D30();
    void InitParticipants();
};
char str_695D30[2];
// 695D30 AilujConversationProcess::AilujConversationProcess: Constructor that starts the conversation of Ailuj: base constructor with speaker and partner, class name, then the first state.
C695D30::C695D30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_695D30);
    f18 = 0;
    InitParticipants();
}
C695D30::~C695D30() {}
void C695D30::InitParticipants() {}

struct C696BE0 : ConversationProcess {
    C696BE0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C696BE0();
    void InitParticipants();
};
char str_696BE0[2];
// 696BE0 AgmarConversationProcess::AgmarConversationProcess: Constructor that starts the conversation of Agmar: base constructor with speaker and partner, class name, then the first state.
C696BE0::C696BE0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_696BE0);
    f18 = 0;
    InitParticipants();
}
C696BE0::~C696BE0() {}
void C696BE0::InitParticipants() {}

struct C697A20 : ConversationProcess {
    C697A20(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C697A20();
    void InitParticipants();
};
char str_697A20[2];
// 697A20 YewGenericMaleConversationProcess::YewGenericMaleConversationProcess: Constructor that starts the conversation of YewGenericMale: base constructor with speaker and partner, class name, then the first state.
C697A20::C697A20(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_697A20);
    f18 = 0;
    InitParticipants();
}
C697A20::~C697A20() {}
void C697A20::InitParticipants() {}

struct C697D60 : ConversationProcess {
    C697D60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C697D60();
    void InitParticipants();
};
char str_697D60[2];
// 697D60 YewGenericFemaleConversationProcess::YewGenericFemaleConversationProcess: Constructor that starts the conversation of YewGenericFemale: base constructor with speaker and partner, class name, then the first state.
C697D60::C697D60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_697D60);
    f18 = 0;
    InitParticipants();
}
C697D60::~C697D60() {}
void C697D60::InitParticipants() {}

struct C6980A0 : ConversationProcess {
    C6980A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6980A0();
    void InitParticipants();
};
char str_6980A0[2];
// 6980A0 VassgralemConversationProcess::VassgralemConversationProcess: Constructor that starts the conversation of Vassgralem: base constructor with speaker and partner, class name, then the first state.
C6980A0::C6980A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6980A0);
    f18 = 0;
    InitParticipants();
}
C6980A0::~C6980A0() {}
void C6980A0::InitParticipants() {}

struct C699870 : ConversationProcess {
    C699870(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C699870();
    void InitParticipants();
};
char str_699870[2];
// 699870 TeresaConversationProcess::TeresaConversationProcess: Constructor that starts the conversation of Teresa: base constructor with speaker and partner, class name, then the first state.
C699870::C699870(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_699870);
    f18 = 0;
    InitParticipants();
}
C699870::~C699870() {}
void C699870::InitParticipants() {}

struct C699B90 : ConversationProcess {
    C699B90(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C699B90();
    void InitParticipants();
};
char str_699B90[2];
// 699B90 SvenConversationProcess::SvenConversationProcess: Constructor that starts the conversation of Sven: base constructor with speaker and partner, class name, then the first state.
C699B90::C699B90(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_699B90);
    f18 = 0;
    InitParticipants();
}
C699B90::~C699B90() {}
void C699B90::InitParticipants() {}

struct C69A3A0 : ConversationProcess {
    C69A3A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69A3A0();
    void InitParticipants();
};
char str_69A3A0[2];
// 69A3A0 ShrineJusticeConversationProcess::ShrineJusticeConversationProcess: Constructor that starts the conversation of ShrineJustice: base constructor with speaker and partner, class name, then the first state.
C69A3A0::C69A3A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69A3A0);
    f18 = 0;
    InitParticipants();
}
C69A3A0::~C69A3A0() {}
void C69A3A0::InitParticipants() {}

struct C69B210 : ConversationProcess {
    C69B210(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69B210();
    void InitParticipants();
};
char str_69B210[2];
// 69B210 RalieghConversationProcess::RalieghConversationProcess: Constructor that starts the conversation of Raliegh: base constructor with speaker and partner, class name, then the first state.
C69B210::C69B210(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69B210);
    f18 = 0;
    InitParticipants();
}
C69B210::~C69B210() {}
void C69B210::InitParticipants() {}

struct C69C4D0 : ConversationProcess {
    C69C4D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69C4D0();
    void InitParticipants();
};
char str_69C4D0[2];
// 69C4D0 LucyConversationProcess::LucyConversationProcess: Constructor that starts the conversation of Lucy: base constructor with speaker and partner, class name, then the first state.
C69C4D0::C69C4D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69C4D0);
    f18 = 0;
    InitParticipants();
}
C69C4D0::~C69C4D0() {}
void C69C4D0::InitParticipants() {}

struct C69DB10 : ConversationProcess {
    C69DB10(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69DB10();
    void InitParticipants();
};
char str_69DB10[2];
// 69DB10 JeanPaulConversationProcess::JeanPaulConversationProcess: Constructor that starts the conversation of JeanPaul: base constructor with speaker and partner, class name, then the first state.
C69DB10::C69DB10(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69DB10);
    f18 = 0;
    InitParticipants();
}
C69DB10::~C69DB10() {}
void C69DB10::InitParticipants() {}

struct C69FBA0 : ConversationProcess {
    C69FBA0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69FBA0();
    void InitParticipants();
};
char str_69FBA0[2];
// 69FBA0 GreyConversationProcess::GreyConversationProcess: Constructor that starts the conversation of Grey: base constructor with speaker and partner, class name, then the first state.
C69FBA0::C69FBA0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69FBA0);
    f18 = 0;
    InitParticipants();
}
C69FBA0::~C69FBA0() {}
void C69FBA0::InitParticipants() {}

struct C6A0B70 : ConversationProcess {
    C6A0B70(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A0B70();
    void InitParticipants();
};
char str_6A0B70[2];
// 6A0B70 EustusConversationProcess::EustusConversationProcess: Constructor that starts the conversation of Eustus: base constructor with speaker and partner, class name, then the first state.
C6A0B70::C6A0B70(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A0B70);
    f18 = 0;
    InitParticipants();
}
C6A0B70::~C6A0B70() {}
void C6A0B70::InitParticipants() {}

struct C6A3430 : ConversationProcess {
    C6A3430(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A3430();
    void InitParticipants();
};
char str_6A3430[2];
// 6A3430 SirRobinConversationProcess::SirRobinConversationProcess: Constructor that starts the conversation of SirRobin: base constructor with speaker and partner, class name, then the first state.
C6A3430::C6A3430(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A3430);
    f18 = 0;
    InitParticipants();
}
C6A3430::~C6A3430() {}
void C6A3430::InitParticipants() {}

struct C6A4830 : ConversationProcess {
    C6A4830(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A4830();
    void InitParticipants();
};
char str_6A4830[2];
// 6A4830 SirReynaldGhostConversationProcess::SirReynaldGhostConversationProcess: Constructor that starts the conversation of SirReynaldGhost: base constructor with speaker and partner, class name, then the first state.
C6A4830::C6A4830(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A4830);
    f18 = 0;
    InitParticipants();
}
C6A4830::~C6A4830() {}
void C6A4830::InitParticipants() {}

struct C6A4AB0 : ConversationProcess {
    C6A4AB0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A4AB0();
    void InitParticipants();
};
char str_6A4AB0[2];
// 6A4AB0 SirReynaldConversationProcess::SirReynaldConversationProcess: Constructor that starts the conversation of SirReynald: base constructor with speaker and partner, class name, then the first state.
C6A4AB0::C6A4AB0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A4AB0);
    f18 = 0;
    InitParticipants();
}
C6A4AB0::~C6A4AB0() {}
void C6A4AB0::InitParticipants() {}

struct C6A4E40 : ConversationProcess {
    C6A4E40(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A4E40();
    void InitParticipants();
};
char str_6A4E40[2];
// 6A4E40 SirErisConversationProcess::SirErisConversationProcess: Constructor that starts the conversation of SirEris: base constructor with speaker and partner, class name, then the first state.
C6A4E40::C6A4E40(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A4E40);
    f18 = 0;
    InitParticipants();
}
C6A4E40::~C6A4E40() {}
void C6A4E40::InitParticipants() {}

struct C6A5A80 : ConversationProcess {
    C6A5A80(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A5A80();
    void InitParticipants();
};
char str_6A5A80[2];
// 6A5A80 SirArtosConversationProcess::SirArtosConversationProcess: Constructor that starts the conversation of SirArtos: base constructor with speaker and partner, class name, then the first state.
C6A5A80::C6A5A80(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A5A80);
    f18 = 0;
    InitParticipants();
}
C6A5A80::~C6A5A80() {}
void C6A5A80::InitParticipants() {}

struct C6A66E0 : ConversationProcess {
    C6A66E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A66E0();
    void InitParticipants();
};
char str_6A66E0[2];
// 6A66E0 ShrineValorConversationProcess::ShrineValorConversationProcess: Constructor that starts the conversation of ShrineValor: base constructor with speaker and partner, class name, then the first state.
C6A66E0::C6A66E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A66E0);
    f18 = 0;
    InitParticipants();
}
C6A66E0::~C6A66E0() {}
void C6A66E0::InitParticipants() {}

struct C6A7530 : ConversationProcess {
    C6A7530(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A7530();
    void InitParticipants();
};
char str_6A7530[2];
// 6A7530 SgtLambertConversationProcess::SgtLambertConversationProcess: Constructor that starts the conversation of SgtLambert: base constructor with speaker and partner, class name, then the first state.
C6A7530::C6A7530(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A7530);
    f18 = 0;
    InitParticipants();
}
C6A7530::~C6A7530() {}
void C6A7530::InitParticipants() {}

struct C6A9680 : ConversationProcess {
    C6A9680(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A9680();
    void InitParticipants();
};
char str_6A9680[2];
// 6A9680 MeranthonConversationProcess::MeranthonConversationProcess: Constructor that starts the conversation of Meranthon: base constructor with speaker and partner, class name, then the first state.
C6A9680::C6A9680(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A9680);
    f18 = 0;
    InitParticipants();
}
C6A9680::~C6A9680() {}
void C6A9680::InitParticipants() {}

struct C6AA480 : ConversationProcess {
    C6AA480(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AA480();
    void InitParticipants();
};
char str_6AA480[2];
// 6AA480 LiselleConversationProcess::LiselleConversationProcess: Constructor that starts the conversation of Liselle: base constructor with speaker and partner, class name, then the first state.
C6AA480::C6AA480(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AA480);
    f18 = 0;
    InitParticipants();
}
C6AA480::~C6AA480() {}
void C6AA480::InitParticipants() {}

struct C6AADF0 : ConversationProcess {
    C6AADF0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AADF0();
    void InitParticipants();
};
char str_6AADF0[2];
// 6AADF0 GenericDemonTriumvirateConversationProcess::GenericDemonTriumvirateConversationProcess: Constructor that starts the conversation of GenericDemonTriumvirate: base constructor with speaker and partner, class name, then the first state.
C6AADF0::C6AADF0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AADF0);
    f18 = 0;
    InitParticipants();
}
C6AADF0::~C6AADF0() {}
void C6AADF0::InitParticipants() {}

struct C6AB0E0 : ConversationProcess {
    C6AB0E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AB0E0();
    void InitParticipants();
};
char str_6AB0E0[2];
// 6AB0E0 DemonTriumvirateConversationProcess::DemonTriumvirateConversationProcess: Constructor that starts the conversation of DemonTriumvirate: base constructor with speaker and partner, class name, then the first state.
C6AB0E0::C6AB0E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AB0E0);
    f18 = 0;
    InitParticipants();
}
C6AB0E0::~C6AB0E0() {}
void C6AB0E0::InitParticipants() {}

struct C6AB790 : ConversationProcess {
    C6AB790(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AB790();
    void InitParticipants();
};
char str_6AB790[2];
// 6AB790 VirgilConversationProcess::VirgilConversationProcess: Constructor that starts the conversation of Virgil: base constructor with speaker and partner, class name, then the first state.
C6AB790::C6AB790(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AB790);
    f18 = 0;
    InitParticipants();
}
C6AB790::~C6AB790() {}
void C6AB790::InitParticipants() {}

struct C6ABD90 : ConversationProcess {
    C6ABD90(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6ABD90();
    void InitParticipants();
};
char str_6ABD90[2];
// 6ABD90 VidosConversationProcess::VidosConversationProcess: Constructor that starts the conversation of Vidos: base constructor with speaker and partner, class name, then the first state.
C6ABD90::C6ABD90(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6ABD90);
    f18 = 0;
    InitParticipants();
}
C6ABD90::~C6ABD90() {}
void C6ABD90::InitParticipants() {}

struct C6ACD80 : ConversationProcess {
    C6ACD80(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6ACD80();
    void InitParticipants();
};
char str_6ACD80[2];
// 6ACD80 TrinsicGenericFemaleConversationProcess::TrinsicGenericFemaleConversationProcess: Constructor that starts the conversation of TrinsicGenericFemale: base constructor with speaker and partner, class name, then the first state.
C6ACD80::C6ACD80(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6ACD80);
    f18 = 0;
    InitParticipants();
}
C6ACD80::~C6ACD80() {}
void C6ACD80::InitParticipants() {}

struct C6AD1E0 : ConversationProcess {
    C6AD1E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AD1E0();
    void InitParticipants();
};
char str_6AD1E0[2];
// 6AD1E0 SynnoveaConversationProcess::SynnoveaConversationProcess: Constructor that starts the conversation of Synnovea: base constructor with speaker and partner, class name, then the first state.
C6AD1E0::C6AD1E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AD1E0);
    f18 = 0;
    InitParticipants();
}
C6AD1E0::~C6AD1E0() {}
void C6AD1E0::InitParticipants() {}

struct C6ADE40 : ConversationProcess {
    C6ADE40(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6ADE40();
    void InitParticipants();
};
char str_6ADE40[2];
// 6ADE40 ShrineHonorConversationProcess::ShrineHonorConversationProcess: Constructor that starts the conversation of ShrineHonor: base constructor with speaker and partner, class name, then the first state.
C6ADE40::C6ADE40(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6ADE40);
    f18 = 0;
    InitParticipants();
}
C6ADE40::~C6ADE40() {}
void C6ADE40::InitParticipants() {}

struct C6AF9A0 : ConversationProcess {
    C6AF9A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AF9A0();
    void InitParticipants();
};
char str_6AF9A0[2];
// 6AF9A0 SalvadorConversationProcess::SalvadorConversationProcess: Constructor that starts the conversation of Salvador: base constructor with speaker and partner, class name, then the first state.
C6AF9A0::C6AF9A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AF9A0);
    f18 = 0;
    InitParticipants();
}
C6AF9A0::~C6AF9A0() {}
void C6AF9A0::InitParticipants() {}

struct C6AFCC0 : ConversationProcess {
    C6AFCC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AFCC0();
    void InitParticipants();
};
char str_6AFCC0[2];
// 6AFCC0 RupertConversationProcess::RupertConversationProcess: Constructor that starts the conversation of Rupert: base constructor with speaker and partner, class name, then the first state.
C6AFCC0::C6AFCC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AFCC0);
    f18 = 0;
    InitParticipants();
}
C6AFCC0::~C6AFCC0() {}
void C6AFCC0::InitParticipants() {}

struct C6B1080 : ConversationProcess {
    C6B1080(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B1080();
    void InitParticipants();
};
char str_6B1080[2];
// 6B1080 RaphaelConversationProcess::RaphaelConversationProcess: Constructor that starts the conversation of Raphael: base constructor with speaker and partner, class name, then the first state.
C6B1080::C6B1080(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B1080);
    f18 = 0;
    InitParticipants();
}
C6B1080::~C6B1080() {}
void C6B1080::InitParticipants() {}

struct C6B1D40 : ConversationProcess {
    C6B1D40(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B1D40();
    void InitParticipants();
};
char str_6B1D40[2];
// 6B1D40 MyreaConversationProcess::MyreaConversationProcess: Constructor that starts the conversation of Myrea: base constructor with speaker and partner, class name, then the first state.
C6B1D40::C6B1D40(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B1D40);
    f18 = 0;
    InitParticipants();
}
C6B1D40::~C6B1D40() {}
void C6B1D40::InitParticipants() {}

struct C6B2D30 : ConversationProcess {
    C6B2D30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B2D30();
    void InitParticipants();
};
char str_6B2D30[2];
// 6B2D30 LuceroConversationProcess::LuceroConversationProcess: Constructor that starts the conversation of Lucero: base constructor with speaker and partner, class name, then the first state.
C6B2D30::C6B2D30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B2D30);
    f18 = 0;
    InitParticipants();
}
C6B2D30::~C6B2D30() {}
void C6B2D30::InitParticipants() {}

struct C6B42F0 : ConversationProcess {
    C6B42F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B42F0();
    void InitParticipants();
};
char str_6B42F0[2];
// 6B42F0 LorenceConversationProcess::LorenceConversationProcess: Constructor that starts the conversation of Lorence: base constructor with speaker and partner, class name, then the first state.
C6B42F0::C6B42F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B42F0);
    f18 = 0;
    InitParticipants();
}
C6B42F0::~C6B42F0() {}
void C6B42F0::InitParticipants() {}

struct C6B5050 : ConversationProcess {
    C6B5050(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B5050();
    void InitParticipants();
};
char str_6B5050[2];
// 6B5050 LindoniaConversationProcess::LindoniaConversationProcess: Constructor that starts the conversation of Lindonia: base constructor with speaker and partner, class name, then the first state.
C6B5050::C6B5050(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B5050);
    f18 = 0;
    InitParticipants();
}
C6B5050::~C6B5050() {}
void C6B5050::InitParticipants() {}

struct C6B5B60 : ConversationProcess {
    C6B5B60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B5B60();
    void InitParticipants();
};
char str_6B5B60[2];
// 6B5B60 LandisConversationProcess::LandisConversationProcess: Constructor that starts the conversation of Landis: base constructor with speaker and partner, class name, then the first state.
C6B5B60::C6B5B60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B5B60);
    f18 = 0;
    InitParticipants();
}
C6B5B60::~C6B5B60() {}
void C6B5B60::InitParticipants() {}

struct C6B5E70 : ConversationProcess {
    C6B5E70(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B5E70();
    void InitParticipants();
};
char str_6B5E70[2];
// 6B5E70 EmileConversationProcess::EmileConversationProcess: Constructor that starts the conversation of Emile: base constructor with speaker and partner, class name, then the first state.
C6B5E70::C6B5E70(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B5E70);
    f18 = 0;
    InitParticipants();
}
C6B5E70::~C6B5E70() {}
void C6B5E70::InitParticipants() {}

struct C6B6CB0 : ConversationProcess {
    C6B6CB0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B6CB0();
    void InitParticipants();
};
char str_6B6CB0[2];
// 6B6CB0 AmandeConversationProcess::AmandeConversationProcess: Constructor that starts the conversation of Amande: base constructor with speaker and partner, class name, then the first state.
C6B6CB0::C6B6CB0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B6CB0);
    f18 = 0;
    InitParticipants();
}
C6B6CB0::~C6B6CB0() {}
void C6B6CB0::InitParticipants() {}

struct C6B6FF0 : ConversationProcess {
    C6B6FF0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B6FF0();
    void InitParticipants();
};
char str_6B6FF0[2];
// 6B6FF0 WilmaConversationProcess::WilmaConversationProcess: Constructor that starts the conversation of Wilma: base constructor with speaker and partner, class name, then the first state.
C6B6FF0::C6B6FF0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B6FF0);
    f18 = 0;
    InitParticipants();
}
C6B6FF0::~C6B6FF0() {}
void C6B6FF0::InitParticipants() {}

struct C6B7EF0 : ConversationProcess {
    C6B7EF0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B7EF0();
    void InitParticipants();
};
char str_6B7EF0[2];
// 6B7EF0 TristanConversationProcess::TristanConversationProcess: Constructor that starts the conversation of Tristan: base constructor with speaker and partner, class name, then the first state.
C6B7EF0::C6B7EF0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B7EF0);
    f18 = 0;
    InitParticipants();
}
C6B7EF0::~C6B7EF0() {}
void C6B7EF0::InitParticipants() {}

struct C6B84F0 : ConversationProcess {
    C6B84F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B84F0();
    void InitParticipants();
};
char str_6B84F0[2];
// 6B84F0 PegLegJoeConversationProcess::PegLegJoeConversationProcess: Constructor that starts the conversation of PegLegJoe: base constructor with speaker and partner, class name, then the first state.
C6B84F0::C6B84F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B84F0);
    f18 = 0;
    InitParticipants();
}
C6B84F0::~C6B84F0() {}
void C6B84F0::InitParticipants() {}

struct C6B9880 : ConversationProcess {
    C6B9880(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B9880();
    void InitParticipants();
};
char str_6B9880[2];
// 6B9880 HayleyConversationProcess::HayleyConversationProcess: Constructor that starts the conversation of Hayley: base constructor with speaker and partner, class name, then the first state.
C6B9880::C6B9880(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B9880);
    f18 = 0;
    InitParticipants();
}
C6B9880::~C6B9880() {}
void C6B9880::InitParticipants() {}

struct C6BA800 : ConversationProcess {
    C6BA800(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BA800();
    void InitParticipants();
};
char str_6BA800[2];
// 6BA800 GoblinBossConversationProcess::GoblinBossConversationProcess: Constructor that starts the conversation of GoblinBoss: base constructor with speaker and partner, class name, then the first state.
C6BA800::C6BA800(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BA800);
    f18 = 0;
    InitParticipants();
}
C6BA800::~C6BA800() {}
void C6BA800::InitParticipants() {}

struct C6BAC50 : ConversationProcess {
    C6BAC50(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BAC50();
    void InitParticipants();
};
char str_6BAC50[2];
// 6BAC50 BellaConversationProcess::BellaConversationProcess: Constructor that starts the conversation of Bella: base constructor with speaker and partner, class name, then the first state.
C6BAC50::C6BAC50(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BAC50);
    f18 = 0;
    InitParticipants();
}
C6BAC50::~C6BAC50() {}
void C6BAC50::InitParticipants() {}

struct C6BB250 : ConversationProcess {
    C6BB250(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BB250();
    void InitParticipants();
};
char str_6BB250[2];
// 6BB250 BarnyConversationProcess::BarnyConversationProcess: Constructor that starts the conversation of Barny: base constructor with speaker and partner, class name, then the first state.
C6BB250::C6BB250(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BB250);
    f18 = 0;
    InitParticipants();
}
C6BB250::~C6BB250() {}
void C6BB250::InitParticipants() {}

struct C6BC260 : ConversationProcess {
    C6BC260(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BC260();
    void InitParticipants();
};
char str_6BC260[2];
// 6BC260 TydusConversationProcess::TydusConversationProcess: Constructor that starts the conversation of Tydus: base constructor with speaker and partner, class name, then the first state.
C6BC260::C6BC260(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BC260);
    f18 = 0;
    InitParticipants();
}
C6BC260::~C6BC260() {}
void C6BC260::InitParticipants() {}

struct C6BDB80 : ConversationProcess {
    C6BDB80(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BDB80();
    void InitParticipants();
};
char str_6BDB80[2];
// 6BDB80 TommyConversationProcess::TommyConversationProcess: Constructor that starts the conversation of Tommy: base constructor with speaker and partner, class name, then the first state.
C6BDB80::C6BDB80(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BDB80);
    f18 = 0;
    InitParticipants();
}
C6BDB80::~C6BDB80() {}
void C6BDB80::InitParticipants() {}

struct C6BDE60 : ConversationProcess {
    C6BDE60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BDE60();
    void InitParticipants();
};
char str_6BDE60[2];
// 6BDE60 ShrineHonestyConversationProcess::ShrineHonestyConversationProcess: Constructor that starts the conversation of ShrineHonesty: base constructor with speaker and partner, class name, then the first state.
C6BDE60::C6BDE60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BDE60);
    f18 = 0;
    InitParticipants();
}
C6BDE60::~C6BDE60() {}
void C6BDE60::InitParticipants() {}

struct C6BED60 : ConversationProcess {
    C6BED60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BED60();
    void InitParticipants();
};
char str_6BED60[2];
// 6BED60 RichterConversationProcess::RichterConversationProcess: Constructor that starts the conversation of Richter: base constructor with speaker and partner, class name, then the first state.
C6BED60::C6BED60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BED60);
    f18 = 0;
    InitParticipants();
}
C6BED60::~C6BED60() {}
void C6BED60::InitParticipants() {}

struct C6BEFE0 : ConversationProcess {
    C6BEFE0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BEFE0();
    void InitParticipants();
};
char str_6BEFE0[2];
// 6BEFE0 RandolasConversationProcess::RandolasConversationProcess: Constructor that starts the conversation of Randolas: base constructor with speaker and partner, class name, then the first state.
C6BEFE0::C6BEFE0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BEFE0);
    f18 = 0;
    InitParticipants();
}
C6BEFE0::~C6BEFE0() {}
void C6BEFE0::InitParticipants() {}

struct C6BF9F0 : ConversationProcess {
    C6BF9F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BF9F0();
    void InitParticipants();
};
char str_6BF9F0[2];
// 6BF9F0 PhillipaConversationProcess::PhillipaConversationProcess: Constructor that starts the conversation of Phillipa: base constructor with speaker and partner, class name, then the first state.
C6BF9F0::C6BF9F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BF9F0);
    f18 = 0;
    InitParticipants();
}
C6BF9F0::~C6BF9F0() {}
void C6BF9F0::InitParticipants() {}

struct C6BFF10 : ConversationProcess {
    C6BFF10(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BFF10();
    void InitParticipants();
};
char str_6BFF10[2];
// 6BFF10 OracleConversationProcess::OracleConversationProcess: Constructor that starts the conversation of Oracle: base constructor with speaker and partner, class name, then the first state.
C6BFF10::C6BFF10(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BFF10);
    f18 = 0;
    InitParticipants();
}
C6BFF10::~C6BFF10() {}
void C6BFF10::InitParticipants() {}

struct C6C0910 : ConversationProcess {
    C6C0910(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C0910();
    void InitParticipants();
};
char str_6C0910[2];
// 6C0910 MoonglowGenericFemaleConversationProcess::MoonglowGenericFemaleConversationProcess: Constructor that starts the conversation of MoonglowGenericFemale: base constructor with speaker and partner, class name, then the first state.
C6C0910::C6C0910(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C0910);
    f18 = 0;
    InitParticipants();
}
C6C0910::~C6C0910() {}
void C6C0910::InitParticipants() {}

struct C6C0C50 : ConversationProcess {
    C6C0C50(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C0C50();
    void InitParticipants();
};
char str_6C0C50[2];
// 6C0C50 MarnaConversationProcess::MarnaConversationProcess: Constructor that starts the conversation of Marna: base constructor with speaker and partner, class name, then the first state.
C6C0C50::C6C0C50(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C0C50);
    f18 = 0;
    InitParticipants();
}
C6C0C50::~C6C0C50() {}
void C6C0C50::InitParticipants() {}

struct C6C1330 : ConversationProcess {
    C6C1330(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C1330();
    void InitParticipants();
};
char str_6C1330[2];
// 6C1330 MarkusConversationProcess::MarkusConversationProcess: Constructor that starts the conversation of Markus: base constructor with speaker and partner, class name, then the first state.
C6C1330::C6C1330(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C1330);
    f18 = 0;
    InitParticipants();
}
C6C1330::~C6C1330() {}
void C6C1330::InitParticipants() {}

struct C6C1CC0 : ConversationProcess {
    C6C1CC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C1CC0();
    void InitParticipants();
};
char str_6C1CC0[2];
// 6C1CC0 MariahGhostConversationProcess::MariahGhostConversationProcess: Constructor that starts the conversation of MariahGhost: base constructor with speaker and partner, class name, then the first state.
C6C1CC0::C6C1CC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C1CC0);
    f18 = 0;
    InitParticipants();
}
C6C1CC0::~C6C1CC0() {}
void C6C1CC0::InitParticipants() {}

struct C6C21A0 : ConversationProcess {
    C6C21A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C21A0();
    void InitParticipants();
};
char str_6C21A0[2];
// 6C21A0 MariahConversationProcess::MariahConversationProcess: Constructor that starts the conversation of Mariah: base constructor with speaker and partner, class name, then the first state.
C6C21A0::C6C21A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C21A0);
    f18 = 0;
    InitParticipants();
}
C6C21A0::~C6C21A0() {}
void C6C21A0::InitParticipants() {}

struct C6C34A0 : ConversationProcess {
    C6C34A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C34A0();
    void InitParticipants();
};
char str_6C34A0[2];
// 6C34A0 LeelandConversationProcess::LeelandConversationProcess: Constructor that starts the conversation of Leeland: base constructor with speaker and partner, class name, then the first state.
C6C34A0::C6C34A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C34A0);
    f18 = 0;
    InitParticipants();
}
C6C34A0::~C6C34A0() {}
void C6C34A0::InitParticipants() {}

struct C6C44D0 : ConversationProcess {
    C6C44D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C44D0();
    void InitParticipants();
};
char str_6C44D0[2];
// 6C44D0 KyraConversationProcess::KyraConversationProcess: Constructor that starts the conversation of Kyra: base constructor with speaker and partner, class name, then the first state.
C6C44D0::C6C44D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C44D0);
    f18 = 0;
    InitParticipants();
}
C6C44D0::~C6C44D0() {}
void C6C44D0::InitParticipants() {}

struct C6C4860 : ConversationProcess {
    C6C4860(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C4860();
    void InitParticipants();
};
char str_6C4860[2];
// 6C4860 JoshuaConversationProcess::JoshuaConversationProcess: Constructor that starts the conversation of Joshua: base constructor with speaker and partner, class name, then the first state.
C6C4860::C6C4860(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C4860);
    f18 = 0;
    InitParticipants();
}
C6C4860::~C6C4860() {}
void C6C4860::InitParticipants() {}

struct C6C4F70 : ConversationProcess {
    C6C4F70(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C4F70();
    void InitParticipants();
};
char str_6C4F70[2];
// 6C4F70 JanusConversationProcess::JanusConversationProcess: Constructor that starts the conversation of Janus: base constructor with speaker and partner, class name, then the first state.
C6C4F70::C6C4F70(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C4F70);
    f18 = 0;
    InitParticipants();
}
C6C4F70::~C6C4F70() {}
void C6C4F70::InitParticipants() {}

struct C6C5EB0 : ConversationProcess {
    C6C5EB0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C5EB0();
    void InitParticipants();
};
char str_6C5EB0[2];
// 6C5EB0 DuncanConversationProcess::DuncanConversationProcess: Constructor that starts the conversation of Duncan: base constructor with speaker and partner, class name, then the first state.
C6C5EB0::C6C5EB0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C5EB0);
    f18 = 0;
    InitParticipants();
}
C6C5EB0::~C6C5EB0() {}
void C6C5EB0::InitParticipants() {}

struct C6C7490 : ConversationProcess {
    C6C7490(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C7490();
    void InitParticipants();
};
char str_6C7490[2];
// 6C7490 ByronConversationProcess::ByronConversationProcess: Constructor that starts the conversation of Byron: base constructor with speaker and partner, class name, then the first state.
C6C7490::C6C7490(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C7490);
    f18 = 0;
    InitParticipants();
}
C6C7490::~C6C7490() {}
void C6C7490::InitParticipants() {}

struct C6C7800 : ConversationProcess {
    C6C7800(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C7800();
    void InitParticipants();
};
char str_6C7800[2];
// 6C7800 BatistaConversationProcess::BatistaConversationProcess: Constructor that starts the conversation of Batista: base constructor with speaker and partner, class name, then the first state.
C6C7800::C6C7800(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C7800);
    f18 = 0;
    InitParticipants();
}
C6C7800::~C6C7800() {}
void C6C7800::InitParticipants() {}

struct C6CA030 : ConversationProcess {
    C6CA030(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CA030();
    void InitParticipants();
};
char str_6CA030[2];
// 6CA030 VaclavConversationProcess::VaclavConversationProcess: Constructor that starts the conversation of Vaclav: base constructor with speaker and partner, class name, then the first state.
C6CA030::C6CA030(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CA030);
    f18 = 0;
    InitParticipants();
}
C6CA030::~C6CA030() {}
void C6CA030::InitParticipants() {}

struct C6CBEC0 : ConversationProcess {
    C6CBEC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CBEC0();
    void InitParticipants();
};
char str_6CBEC0[2];
// 6CBEC0 RaxosConversationProcess::RaxosConversationProcess: Constructor that starts the conversation of Raxos: base constructor with speaker and partner, class name, then the first state.
C6CBEC0::C6CBEC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CBEC0);
    f18 = 0;
    InitParticipants();
}
C6CBEC0::~C6CBEC0() {}
void C6CBEC0::InitParticipants() {}

struct C6CCF30 : ConversationProcess {
    C6CCF30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CCF30();
    void InitParticipants();
};
char str_6CCF30[2];
// 6CCF30 MorgannaConversationProcess::MorgannaConversationProcess: Constructor that starts the conversation of Morganna: base constructor with speaker and partner, class name, then the first state.
C6CCF30::C6CCF30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CCF30);
    f18 = 0;
    InitParticipants();
}
C6CCF30::~C6CCF30() {}
void C6CCF30::InitParticipants() {}

struct C6CD9C0 : ConversationProcess {
    C6CD9C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CD9C0();
    void InitParticipants();
};
char str_6CD9C0[2];
// 6CD9C0 MinocGenericGypsyMaleConversationProcess::MinocGenericGypsyMaleConversationProcess: Constructor that starts the conversation of MinocGenericGypsyMale: base constructor with speaker and partner, class name, then the first state.
C6CD9C0::C6CD9C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CD9C0);
    f18 = 0;
    InitParticipants();
}
C6CD9C0::~C6CD9C0() {}
void C6CD9C0::InitParticipants() {}

struct C6CDD60 : ConversationProcess {
    C6CDD60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CDD60();
    void InitParticipants();
};
char str_6CDD60[2];
// 6CDD60 MinocGenericGypsyFemaleConversationProcess::MinocGenericGypsyFemaleConversationProcess: Constructor that starts the conversation of MinocGenericGypsyFemale: base constructor with speaker and partner, class name, then the first state.
C6CDD60::C6CDD60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CDD60);
    f18 = 0;
    InitParticipants();
}
C6CDD60::~C6CDD60() {}
void C6CDD60::InitParticipants() {}

struct C6CE100 : ConversationProcess {
    C6CE100(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CE100();
    void InitParticipants();
};
char str_6CE100[2];
// 6CE100 LaszloConversationProcess::LaszloConversationProcess: Constructor that starts the conversation of Laszlo: base constructor with speaker and partner, class name, then the first state.
C6CE100::C6CE100(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CE100);
    f18 = 0;
    InitParticipants();
}
C6CE100::~C6CE100() {}
void C6CE100::InitParticipants() {}

struct C6CF8D0 : ConversationProcess {
    C6CF8D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CF8D0();
    void InitParticipants();
};
char str_6CF8D0[2];
// 6CF8D0 IrinaConversationProcess::IrinaConversationProcess: Constructor that starts the conversation of Irina: base constructor with speaker and partner, class name, then the first state.
C6CF8D0::C6CF8D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CF8D0);
    f18 = 0;
    InitParticipants();
}
C6CF8D0::~C6CF8D0() {}
void C6CF8D0::InitParticipants() {}

struct C6D4BD0 : ConversationProcess {
    C6D4BD0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D4BD0();
    void InitParticipants();
};
char str_6D4BD0[2];
// 6D4BD0 AlgarConversationProcess::AlgarConversationProcess: Constructor that starts the conversation of Algar: base constructor with speaker and partner, class name, then the first state.
C6D4BD0::C6D4BD0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D4BD0);
    f18 = 0;
    InitParticipants();
}
C6D4BD0::~C6D4BD0() {}
void C6D4BD0::InitParticipants() {}

struct C6D5CB0 : ConversationProcess {
    C6D5CB0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D5CB0();
    void InitParticipants();
};
char str_6D5CB0[2];
// 6D5CB0 AlaraConversationProcess::AlaraConversationProcess: Constructor that starts the conversation of Alara: base constructor with speaker and partner, class name, then the first state.
C6D5CB0::C6D5CB0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D5CB0);
    f18 = 0;
    InitParticipants();
}
C6D5CB0::~C6D5CB0() {}
void C6D5CB0::InitParticipants() {}

struct C6D68E0 : ConversationProcess {
    C6D68E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D68E0();
    void InitParticipants();
};
char str_6D68E0[2];
// 6D68E0 WarrickConversationProcess::WarrickConversationProcess: Constructor that starts the conversation of Warrick: base constructor with speaker and partner, class name, then the first state.
C6D68E0::C6D68E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D68E0);
    f18 = 0;
    InitParticipants();
}
C6D68E0::~C6D68E0() {}
void C6D68E0::InitParticipants() {}

struct C6D9030 : ConversationProcess {
    C6D9030(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D9030();
    void InitParticipants();
};
char str_6D9030[2];
// 6D9030 PhineusConversationProcess::PhineusConversationProcess: Constructor that starts the conversation of Phineus: base constructor with speaker and partner, class name, then the first state.
C6D9030::C6D9030(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D9030);
    f18 = 0;
    InitParticipants();
}
C6D9030::~C6D9030() {}
void C6D9030::InitParticipants() {}

struct C6DA9B0 : ConversationProcess {
    C6DA9B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DA9B0();
    void InitParticipants();
};
char str_6DA9B0[2];
// 6DA9B0 OmarConversationProcess::OmarConversationProcess: Constructor that starts the conversation of Omar: base constructor with speaker and partner, class name, then the first state.
C6DA9B0::C6DA9B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DA9B0);
    f18 = 0;
    InitParticipants();
}
C6DA9B0::~C6DA9B0() {}
void C6DA9B0::InitParticipants() {}

struct C6DB3D0 : ConversationProcess {
    C6DB3D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DB3D0();
    void InitParticipants();
};
char str_6DB3D0[2];
// 6DB3D0 MontegoConversationProcess::MontegoConversationProcess: Constructor that starts the conversation of Montego: base constructor with speaker and partner, class name, then the first state.
C6DB3D0::C6DB3D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DB3D0);
    f18 = 0;
    InitParticipants();
}
C6DB3D0::~C6DB3D0() {}
void C6DB3D0::InitParticipants() {}

struct C6DBF30 : ConversationProcess {
    C6DBF30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DBF30();
    void InitParticipants();
};
char str_6DBF30[2];
// 6DBF30 LinusConversationProcess::LinusConversationProcess: Constructor that starts the conversation of Linus: base constructor with speaker and partner, class name, then the first state.
C6DBF30::C6DBF30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DBF30);
    f18 = 0;
    InitParticipants();
}
C6DBF30::~C6DBF30() {}
void C6DBF30::InitParticipants() {}

struct C6DC360 : ConversationProcess {
    C6DC360(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DC360();
    void InitParticipants();
};
char str_6DC360[2];
// 6DC360 KeaganConversationProcess::KeaganConversationProcess: Constructor that starts the conversation of Keagan: base constructor with speaker and partner, class name, then the first state.
C6DC360::C6DC360(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DC360);
    f18 = 0;
    InitParticipants();
}
C6DC360::~C6DC360() {}
void C6DC360::InitParticipants() {}

struct C6DEB00 : ConversationProcess {
    C6DEB00(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DEB00();
    void InitParticipants();
};
char str_6DEB00[2];
// 6DEB00 JonahConversationProcess::JonahConversationProcess: Constructor that starts the conversation of Jonah: base constructor with speaker and partner, class name, then the first state.
C6DEB00::C6DEB00(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DEB00);
    f18 = 0;
    InitParticipants();
}
C6DEB00::~C6DEB00() {}
void C6DEB00::InitParticipants() {}

struct C6DF540 : ConversationProcess {
    C6DF540(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DF540();
    void InitParticipants();
};
char str_6DF540[2];
// 6DF540 JadeConversationProcess::JadeConversationProcess: Constructor that starts the conversation of Jade: base constructor with speaker and partner, class name, then the first state.
C6DF540::C6DF540(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DF540);
    f18 = 0;
    InitParticipants();
}
C6DF540::~C6DF540() {}
void C6DF540::InitParticipants() {}

struct C6E0560 : ConversationProcess {
    C6E0560(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E0560();
    void InitParticipants();
};
char str_6E0560[2];
// 6E0560 GabeConversationProcess::GabeConversationProcess: Constructor that starts the conversation of Gabe: base constructor with speaker and partner, class name, then the first state.
C6E0560::C6E0560(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E0560);
    f18 = 0;
    InitParticipants();
}
C6E0560::~C6E0560() {}
void C6E0560::InitParticipants() {}

struct C6E0850 : ConversationProcess {
    C6E0850(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E0850();
    void InitParticipants();
};
char str_6E0850[2];
// 6E0850 FitzConversationProcess::FitzConversationProcess: Constructor that starts the conversation of Fitz: base constructor with speaker and partner, class name, then the first state.
C6E0850::C6E0850(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E0850);
    f18 = 0;
    InitParticipants();
}
C6E0850::~C6E0850() {}
void C6E0850::InitParticipants() {}

struct C6E0B40 : ConversationProcess {
    C6E0B40(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E0B40();
    void InitParticipants();
};
char str_6E0B40[2];
// 6E0B40 DunstonConversationProcess::DunstonConversationProcess: Constructor that starts the conversation of Dunston: base constructor with speaker and partner, class name, then the first state.
C6E0B40::C6E0B40(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E0B40);
    f18 = 0;
    InitParticipants();
}
C6E0B40::~C6E0B40() {}
void C6E0B40::InitParticipants() {}

struct C6E1080 : ConversationProcess {
    C6E1080(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E1080();
    void InitParticipants();
};
char str_6E1080[2];
// 6E1080 BucDenGenericPirateMaleConversationProcess::BucDenGenericPirateMaleConversationProcess: Constructor that starts the conversation of BucDenGenericPirateMale: base constructor with speaker and partner, class name, then the first state.
C6E1080::C6E1080(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E1080);
    f18 = 0;
    InitParticipants();
}
C6E1080::~C6E1080() {}
void C6E1080::InitParticipants() {}

struct C6E1390 : ConversationProcess {
    C6E1390(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E1390();
    void InitParticipants();
};
char str_6E1390[2];
// 6E1390 BucDenGenericPirateFemaleConversationProcess::BucDenGenericPirateFemaleConversationProcess: Constructor that starts the conversation of BucDenGenericPirateFemale: base constructor with speaker and partner, class name, then the first state.
C6E1390::C6E1390(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E1390);
    f18 = 0;
    InitParticipants();
}
C6E1390::~C6E1390() {}
void C6E1390::InitParticipants() {}

struct C6E16A0 : ConversationProcess {
    C6E16A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E16A0();
    void InitParticipants();
};
char str_6E16A0[2];
// 6E16A0 BrutusConversationProcess::BrutusConversationProcess: Constructor that starts the conversation of Brutus: base constructor with speaker and partner, class name, then the first state.
C6E16A0::C6E16A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E16A0);
    f18 = 0;
    InitParticipants();
}
C6E16A0::~C6E16A0() {}
void C6E16A0::InitParticipants() {}

struct C6E2080 : ConversationProcess {
    C6E2080(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E2080();
    void InitParticipants();
};
char str_6E2080[2];
// 6E2080 BjornConversationProcess::BjornConversationProcess: Constructor that starts the conversation of Bjorn: base constructor with speaker and partner, class name, then the first state.
C6E2080::C6E2080(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E2080);
    f18 = 0;
    InitParticipants();
}
C6E2080::~C6E2080() {}
void C6E2080::InitParticipants() {}

struct C6E3380 : ConversationProcess {
    C6E3380(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E3380();
    void InitParticipants();
};
char str_6E3380[2];
// 6E3380 AriaConversationProcess::AriaConversationProcess: Constructor that starts the conversation of Aria: base constructor with speaker and partner, class name, then the first state.
C6E3380::C6E3380(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E3380);
    f18 = 0;
    InitParticipants();
}
C6E3380::~C6E3380() {}
void C6E3380::InitParticipants() {}

struct C6E36A0 : ConversationProcess {
    C6E36A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E36A0();
    void InitParticipants();
};
char str_6E36A0[2];
// 6E36A0 AneassaConversationProcess::AneassaConversationProcess: Constructor that starts the conversation of Aneassa: base constructor with speaker and partner, class name, then the first state.
C6E36A0::C6E36A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E36A0);
    f18 = 0;
    InitParticipants();
}
C6E36A0::~C6E36A0() {}
void C6E36A0::InitParticipants() {}

struct C6E4ED0 : ConversationProcess {
    C6E4ED0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E4ED0();
    void InitParticipants();
};
char str_6E4ED0[2];
// 6E4ED0 TysonConversationProcess::TysonConversationProcess: Constructor that starts the conversation of Tyson: base constructor with speaker and partner, class name, then the first state.
C6E4ED0::C6E4ED0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E4ED0);
    f18 = 0;
    InitParticipants();
}
C6E4ED0::~C6E4ED0() {}
void C6E4ED0::InitParticipants() {}

struct C6E5720 : ConversationProcess {
    C6E5720(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E5720();
    void InitParticipants();
};
char str_6E5720[2];
// 6E5720 ThadiousConversationProcess::ThadiousConversationProcess: Constructor that starts the conversation of Thadious: base constructor with speaker and partner, class name, then the first state.
C6E5720::C6E5720(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E5720);
    f18 = 0;
    InitParticipants();
}
C6E5720::~C6E5720() {}
void C6E5720::InitParticipants() {}

struct C6E5E30 : ConversationProcess {
    C6E5E30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E5E30();
    void InitParticipants();
};
char str_6E5E30[2];
// 6E5E30 Skeleton2ConversationProcess::Skeleton2ConversationProcess: Constructor that starts the conversation of Skeleton2: base constructor with speaker and partner, class name, then the first state.
C6E5E30::C6E5E30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E5E30);
    f18 = 0;
    InitParticipants();
}
C6E5E30::~C6E5E30() {}
void C6E5E30::InitParticipants() {}

struct C6E60B0 : ConversationProcess {
    C6E60B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E60B0();
    void InitParticipants();
};
char str_6E60B0[2];
// 6E60B0 Skeleton1ConversationProcess::Skeleton1ConversationProcess: Constructor that starts the conversation of Skeleton1: base constructor with speaker and partner, class name, then the first state.
C6E60B0::C6E60B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E60B0);
    f18 = 0;
    InitParticipants();
}
C6E60B0::~C6E60B0() {}
void C6E60B0::InitParticipants() {}

struct C6E6480 : ConversationProcess {
    C6E6480(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E6480();
    void InitParticipants();
};
char str_6E6480[2];
// 6E6480 SionaConversationProcess::SionaConversationProcess: Constructor that starts the conversation of Siona: base constructor with speaker and partner, class name, then the first state.
C6E6480::C6E6480(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E6480);
    f18 = 0;
    InitParticipants();
}
C6E6480::~C6E6480() {}
void C6E6480::InitParticipants() {}

struct C6E8310 : ConversationProcess {
    C6E8310(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E8310();
    void InitParticipants();
};
char str_6E8310[2];
// 6E8310 SarahConversationProcess::SarahConversationProcess: Constructor that starts the conversation of Sarah: base constructor with speaker and partner, class name, then the first state.
C6E8310::C6E8310(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E8310);
    f18 = 0;
    InitParticipants();
}
C6E8310::~C6E8310() {}
void C6E8310::InitParticipants() {}

struct C6E96B0 : ConversationProcess {
    C6E96B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E96B0();
    void InitParticipants();
};
char str_6E96B0[2];
// 6E96B0 RoprickConversationProcess::RoprickConversationProcess: Constructor that starts the conversation of Roprick: base constructor with speaker and partner, class name, then the first state.
C6E96B0::C6E96B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E96B0);
    f18 = 0;
    InitParticipants();
}
C6E96B0::~C6E96B0() {}
void C6E96B0::InitParticipants() {}

struct C6E9B00 : ConversationProcess {
    C6E9B00(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E9B00();
    void InitParticipants();
};
char str_6E9B00[2];
// 6E9B00 RobisonConversationProcess::RobisonConversationProcess: Constructor that starts the conversation of Robison: base constructor with speaker and partner, class name, then the first state.
C6E9B00::C6E9B00(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E9B00);
    f18 = 0;
    InitParticipants();
}
C6E9B00::~C6E9B00() {}
void C6E9B00::InitParticipants() {}

struct C6EA530 : ConversationProcess {
    C6EA530(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6EA530();
    void InitParticipants();
};
char str_6EA530[2];
// 6EA530 RenaldConversationProcess::RenaldConversationProcess: Constructor that starts the conversation of Renald: base constructor with speaker and partner, class name, then the first state.
C6EA530::C6EA530(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6EA530);
    f18 = 0;
    InitParticipants();
}
C6EA530::~C6EA530() {}
void C6EA530::InitParticipants() {}

struct C6EAD90 : ConversationProcess {
    C6EAD90(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6EAD90();
    void InitParticipants();
};
char str_6EAD90[2];
// 6EAD90 PeiterConversationProcess::PeiterConversationProcess: Constructor that starts the conversation of Peiter: base constructor with speaker and partner, class name, then the first state.
C6EAD90::C6EAD90(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6EAD90);
    f18 = 0;
    InitParticipants();
}
C6EAD90::~C6EAD90() {}
void C6EAD90::InitParticipants() {}

struct C6EC3C0 : ConversationProcess {
    C6EC3C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6EC3C0();
    void InitParticipants();
};
char str_6EC3C0[2];
// 6EC3C0 OrsonConversationProcess::OrsonConversationProcess: Constructor that starts the conversation of Orson: base constructor with speaker and partner, class name, then the first state.
C6EC3C0::C6EC3C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6EC3C0);
    f18 = 0;
    InitParticipants();
}
C6EC3C0::~C6EC3C0() {}
void C6EC3C0::InitParticipants() {}

struct C6ECFD0 : ConversationProcess {
    C6ECFD0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6ECFD0();
    void InitParticipants();
};
char str_6ECFD0[2];
// 6ECFD0 OoliConversationProcess::OoliConversationProcess: Constructor that starts the conversation of Ooli: base constructor with speaker and partner, class name, then the first state.
C6ECFD0::C6ECFD0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6ECFD0);
    f18 = 0;
    InitParticipants();
}
C6ECFD0::~C6ECFD0() {}
void C6ECFD0::InitParticipants() {}

struct C6EDA90 : ConversationProcess {
    C6EDA90(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6EDA90();
    void InitParticipants();
};
char str_6EDA90[2];
// 6EDA90 OlsenConversationProcess::OlsenConversationProcess: Constructor that starts the conversation of Olsen: base constructor with speaker and partner, class name, then the first state.
C6EDA90::C6EDA90(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6EDA90);
    f18 = 0;
    InitParticipants();
}
C6EDA90::~C6EDA90() {}
void C6EDA90::InitParticipants() {}

struct C6F02E0 : ConversationProcess {
    C6F02E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6F02E0();
    void InitParticipants();
};
char str_6F02E0[2];
// 6F02E0 MeribethConversationProcess::MeribethConversationProcess: Constructor that starts the conversation of Meribeth: base constructor with speaker and partner, class name, then the first state.
C6F02E0::C6F02E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6F02E0);
    f18 = 0;
    InitParticipants();
}
C6F02E0::~C6F02E0() {}
void C6F02E0::InitParticipants() {}

struct C6F2220 : ConversationProcess {
    C6F2220(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6F2220();
    void InitParticipants();
};
char str_6F2220[2];
// 6F2220 LordBritishConversationProcess::LordBritishConversationProcess: Constructor that starts the conversation of LordBritish: base constructor with speaker and partner, class name, then the first state.
C6F2220::C6F2220(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6F2220);
    f18 = 0;
    InitParticipants();
}
C6F2220::~C6F2220() {}
void C6F2220::InitParticipants() {}

struct C6F5910 : ConversationProcess {
    C6F5910(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6F5910();
    void InitParticipants();
};
char str_6F5910[2];
// 6F5910 LeonConversationProcess::LeonConversationProcess: Constructor that starts the conversation of Leon: base constructor with speaker and partner, class name, then the first state.
C6F5910::C6F5910(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6F5910);
    f18 = 0;
    InitParticipants();
}
C6F5910::~C6F5910() {}
void C6F5910::InitParticipants() {}

struct C6F67B0 : ConversationProcess {
    C6F67B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6F67B0();
    void InitParticipants();
};
char str_6F67B0[2];
// 6F67B0 LauranaConversationProcess::LauranaConversationProcess: Constructor that starts the conversation of Laurana: base constructor with speaker and partner, class name, then the first state.
C6F67B0::C6F67B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6F67B0);
    f18 = 0;
    InitParticipants();
}
C6F67B0::~C6F67B0() {}
void C6F67B0::InitParticipants() {}

struct C6F7770 : ConversationProcess {
    C6F7770(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6F7770();
    void InitParticipants();
};
char str_6F7770[2];
// 6F7770 KimberlyConversationProcess::KimberlyConversationProcess: Constructor that starts the conversation of Kimberly: base constructor with speaker and partner, class name, then the first state.
C6F7770::C6F7770(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6F7770);
    f18 = 0;
    InitParticipants();
}
C6F7770::~C6F7770() {}
void C6F7770::InitParticipants() {}

struct C6FA450 : ConversationProcess {
    C6FA450(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FA450();
    void InitParticipants();
};
char str_6FA450[2];
// 6FA450 KellerConversationProcess::KellerConversationProcess: Constructor that starts the conversation of Keller: base constructor with speaker and partner, class name, then the first state.
C6FA450::C6FA450(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FA450);
    f18 = 0;
    InitParticipants();
}
C6FA450::~C6FA450() {}
void C6FA450::InitParticipants() {}

struct C6FB560 : ConversationProcess {
    C6FB560(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FB560();
    void InitParticipants();
};
char str_6FB560[2];
// 6FB560 JarlathConversationProcess::JarlathConversationProcess: Constructor that starts the conversation of Jarlath: base constructor with speaker and partner, class name, then the first state.
C6FB560::C6FB560(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FB560);
    f18 = 0;
    InitParticipants();
}
C6FB560::~C6FB560() {}
void C6FB560::InitParticipants() {}

struct C6FC050 : ConversationProcess {
    C6FC050(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FC050();
    void InitParticipants();
};
char str_6FC050[2];
// 6FC050 JaredConversationProcess::JaredConversationProcess: Constructor that starts the conversation of Jared: base constructor with speaker and partner, class name, then the first state.
C6FC050::C6FC050(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FC050);
    f18 = 0;
    InitParticipants();
}
C6FC050::~C6FC050() {}
void C6FC050::InitParticipants() {}

struct C6FC950 : ConversationProcess {
    C6FC950(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FC950();
    void InitParticipants();
};
char str_6FC950[2];
// 6FC950 JastralConversationProcess::JastralConversationProcess: Constructor that starts the conversation of Jastral: base constructor with speaker and partner, class name, then the first state.
C6FC950::C6FC950(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FC950);
    f18 = 0;
    InitParticipants();
}
C6FC950::~C6FC950() {}
void C6FC950::InitParticipants() {}

struct C6FDC40 : ConversationProcess {
    C6FDC40(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FDC40();
    void InitParticipants();
};
char str_6FDC40[2];
// 6FDC40 IoloConversationProcess::IoloConversationProcess: Constructor that starts the conversation of Iolo: base constructor with speaker and partner, class name, then the first state.
C6FDC40::C6FDC40(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FDC40);
    f18 = 0;
    InitParticipants();
}
C6FDC40::~C6FDC40() {}
void C6FDC40::InitParticipants() {}

struct C6FE750 : ConversationProcess {
    C6FE750(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FE750();
    void InitParticipants();
};
char str_6FE750[2];
// 6FE750 HenningtonConversationProcess::HenningtonConversationProcess: Constructor that starts the conversation of Hennington: base constructor with speaker and partner, class name, then the first state.
C6FE750::C6FE750(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FE750);
    f18 = 0;
    InitParticipants();
}
C6FE750::~C6FE750() {}
void C6FE750::InitParticipants() {}

struct C6FEFA0 : ConversationProcess {
    C6FEFA0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FEFA0();
    void InitParticipants();
};
char str_6FEFA0[2];
// 6FEFA0 HansConversationProcess::HansConversationProcess: Constructor that starts the conversation of Hans: base constructor with speaker and partner, class name, then the first state.
C6FEFA0::C6FEFA0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FEFA0);
    f18 = 0;
    InitParticipants();
}
C6FEFA0::~C6FEFA0() {}
void C6FEFA0::InitParticipants() {}

struct C7015B0 : ConversationProcess {
    C7015B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C7015B0();
    void InitParticipants();
};
char str_7015B0[2];
// 7015B0 FelixConversationProcess::FelixConversationProcess: Constructor that starts the conversation of Felix: base constructor with speaker and partner, class name, then the first state.
C7015B0::C7015B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_7015B0);
    f18 = 0;
    InitParticipants();
}
C7015B0::~C7015B0() {}
void C7015B0::InitParticipants() {}

struct C7018B0 : ConversationProcess {
    C7018B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C7018B0();
    void InitParticipants();
};
char str_7018B0[2];
// 7018B0 FarmerBobConversationProcess::FarmerBobConversationProcess: Constructor that starts the conversation of FarmerBob: base constructor with speaker and partner, class name, then the first state.
C7018B0::C7018B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_7018B0);
    f18 = 0;
    InitParticipants();
}
C7018B0::~C7018B0() {}
void C7018B0::InitParticipants() {}

struct C702890 : ConversationProcess {
    C702890(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C702890();
    void InitParticipants();
};
char str_702890[2];
// 702890 EvidiousConversationProcess::EvidiousConversationProcess: Constructor that starts the conversation of Evidious: base constructor with speaker and partner, class name, then the first state.
C702890::C702890(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_702890);
    f18 = 0;
    InitParticipants();
}
C702890::~C702890() {}
void C702890::InitParticipants() {}

struct C704790 : ConversationProcess {
    C704790(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C704790();
    void InitParticipants();
};
char str_704790[2];
// 704790 DaveyConversationProcess::DaveyConversationProcess: Constructor that starts the conversation of Davey: base constructor with speaker and partner, class name, then the first state.
C704790::C704790(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_704790);
    f18 = 0;
    InitParticipants();
}
C704790::~C704790() {}
void C704790::InitParticipants() {}

struct C704A10 : ConversationProcess {
    C704A10(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C704A10();
    void InitParticipants();
};
char str_704A10[2];
// 704A10 DaraConversationProcess::DaraConversationProcess: Constructor that starts the conversation of Dara: base constructor with speaker and partner, class name, then the first state.
C704A10::C704A10(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_704A10);
    f18 = 0;
    InitParticipants();
}
C704A10::~C704A10() {}
void C704A10::InitParticipants() {}

struct C706480 : ConversationProcess {
    C706480(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C706480();
    void InitParticipants();
};
char str_706480[2];
// 706480 CaptainBillConversationProcess::CaptainBillConversationProcess: Constructor that starts the conversation of CaptainBill: base constructor with speaker and partner, class name, then the first state.
C706480::C706480(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_706480);
    f18 = 0;
    InitParticipants();
}
C706480::~C706480() {}
void C706480::InitParticipants() {}

struct C7069E0 : ConversationProcess {
    C7069E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C7069E0();
    void InitParticipants();
};
char str_7069E0[2];
// 7069E0 CameronConversationProcess::CameronConversationProcess: Constructor that starts the conversation of Cameron: base constructor with speaker and partner, class name, then the first state.
C7069E0::C7069E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_7069E0);
    f18 = 0;
    InitParticipants();
}
C7069E0::~C7069E0() {}
void C7069E0::InitParticipants() {}

struct C7072B0 : ConversationProcess {
    C7072B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C7072B0();
    void InitParticipants();
};
char str_7072B0[2];
// 7072B0 BaileyConversationProcess::BaileyConversationProcess: Constructor that starts the conversation of Bailey: base constructor with speaker and partner, class name, then the first state.
C7072B0::C7072B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_7072B0);
    f18 = 0;
    InitParticipants();
}
C7072B0::~C7072B0() {}
void C7072B0::InitParticipants() {}

struct C70B6C0 : ConversationProcess {
    C70B6C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C70B6C0();
    void InitParticipants();
};
char str_70B6C0[2];
// 70B6C0 AltaraConversationProcess::AltaraConversationProcess: Constructor that starts the conversation of Altara: base constructor with speaker and partner, class name, then the first state.
C70B6C0::C70B6C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_70B6C0);
    f18 = 0;
    InitParticipants();
}
C70B6C0::~C70B6C0() {}
void C70B6C0::InitParticipants() {}

struct C70C470 : ConversationProcess {
    C70C470(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C70C470();
    void InitParticipants();
};
char str_70C470[2];
// 70C470 AleenaConversationProcess::AleenaConversationProcess: Constructor that starts the conversation of Aleena: base constructor with speaker and partner, class name, then the first state.
C70C470::C70C470(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_70C470);
    f18 = 0;
    InitParticipants();
}
C70C470::~C70C470() {}
void C70C470::InitParticipants() {}

struct C70E240 : ConversationProcess {
    C70E240(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C70E240();
    void InitParticipants();
};
char str_70E240[2];
// 70E240 AidonConversationProcess::AidonConversationProcess: Constructor that starts the conversation of Aidon: base constructor with speaker and partner, class name, then the first state.
C70E240::C70E240(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_70E240);
    f18 = 0;
    InitParticipants();
}
C70E240::~C70E240() {}
void C70E240::InitParticipants() {}

struct C697350 : ConversationProcess {
    C697350(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C697350();
    void InitParticipants();
};
char str_697350[2];
// 697350 QuestionsProcess::QuestionsProcess: Constructor that starts the conversation of Questions: base constructor with speaker and partner, class name, then the first state.
C697350::C697350(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_697350);
    f18 = 0;
    InitParticipants();
}
C697350::~C697350() {}
void C697350::InitParticipants() {}

struct C662000 : ConversationProcess {
    C662000(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C662000();
    void InitParticipants();
};
char str_662000[2];
// 662000 KatrinaConversationProcess::KatrinaConversationProcess: Constructor that starts the conversation of Katrina: base constructor with speaker and partner, class name, then the first state.
C662000::C662000(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_662000);
    f18 = 0;
    InitParticipants();
}
C662000::~C662000() {}
void C662000::InitParticipants() {}

struct C66B0D0 : ConversationProcess {
    C66B0D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66B0D0();
    void InitParticipants();
};
char str_66B0D0[2];
// 66B0D0 MollyConversationProcess::MollyConversationProcess: Constructor that starts the conversation of Molly: base constructor with speaker and partner, class name, then the first state.
C66B0D0::C66B0D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66B0D0);
    f18 = 0;
    InitParticipants();
}
C66B0D0::~C66B0D0() {}
void C66B0D0::InitParticipants() {}

struct C66EE60 : ConversationProcess {
    C66EE60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66EE60();
    void InitParticipants();
};
char str_66EE60[2];
// 66EE60 YerffoegConversationProcess::YerffoegConversationProcess: Constructor that starts the conversation of Yerffoeg: base constructor with speaker and partner, class name, then the first state.
C66EE60::C66EE60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66EE60);
    f18 = 0;
    InitParticipants();
}
C66EE60::~C66EE60() {}
void C66EE60::InitParticipants() {}

struct C670520 : ConversationProcess {
    C670520(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C670520();
    void InitParticipants();
};
char str_670520[2];
// 670520 StephenConversationProcess::StephenConversationProcess: Constructor that starts the conversation of Stephen: base constructor with speaker and partner, class name, then the first state.
C670520::C670520(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_670520);
    f18 = 0;
    InitParticipants();
}
C670520::~C670520() {}
void C670520::InitParticipants() {}

struct C670E10 : ConversationProcess {
    C670E10(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C670E10();
    void InitParticipants();
};
char str_670E10[2];
// 670E10 ShrineSpiritualityConversationProcess::ShrineSpiritualityConversationProcess: Constructor that starts the conversation of ShrineSpirituality: base constructor with speaker and partner, class name, then the first state.
C670E10::C670E10(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_670E10);
    f18 = 0;
    InitParticipants();
}
C670E10::~C670E10() {}
void C670E10::InitParticipants() {}

struct C671CB0 : ConversationProcess {
    C671CB0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C671CB0();
    void InitParticipants();
};
char str_671CB0[2];
// 671CB0 ShaminoVoiceConversationProcess::ShaminoVoiceConversationProcess: Constructor that starts the conversation of ShaminoVoice: base constructor with speaker and partner, class name, then the first state.
C671CB0::C671CB0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_671CB0);
    f18 = 0;
    InitParticipants();
}
C671CB0::~C671CB0() {}
void C671CB0::InitParticipants() {}

struct C6743E0 : ConversationProcess {
    C6743E0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6743E0();
    void InitParticipants();
};
char str_6743E0[2];
// 6743E0 SentinelConversationProcess::SentinelConversationProcess: Constructor that starts the conversation of Sentinel: base constructor with speaker and partner, class name, then the first state.
C6743E0::C6743E0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6743E0);
    f18 = 0;
    InitParticipants();
}
C6743E0::~C6743E0() {}
void C6743E0::InitParticipants() {}

struct C6820F0 : ConversationProcess {
    C6820F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6820F0();
    void InitParticipants();
};
char str_6820F0[2];
// 6820F0 LotharConversationProcess::LotharConversationProcess: Constructor that starts the conversation of Lothar: base constructor with speaker and partner, class name, then the first state.
C6820F0::C6820F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6820F0);
    f18 = 0;
    InitParticipants();
}
C6820F0::~C6820F0() {}
void C6820F0::InitParticipants() {}

struct C684020 : ConversationProcess {
    C684020(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C684020();
    void InitParticipants();
};
char str_684020[2];
// 684020 JaanaGhostConversationProcess::JaanaGhostConversationProcess: Constructor that starts the conversation of JaanaGhost: base constructor with speaker and partner, class name, then the first state.
C684020::C684020(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_684020);
    f18 = 0;
    InitParticipants();
}
C684020::~C684020() {}
void C684020::InitParticipants() {}

struct C684660 : ConversationProcess {
    C684660(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C684660();
    void InitParticipants();
};
char str_684660[2];
// 684660 JaanaConversationProcess::JaanaConversationProcess: Constructor that starts the conversation of Jaana: base constructor with speaker and partner, class name, then the first state.
C684660::C684660(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_684660);
    f18 = 0;
    InitParticipants();
}
C684660::~C684660() {}
void C684660::InitParticipants() {}

struct C684C20 : ConversationProcess {
    C684C20(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C684C20();
    void InitParticipants();
};
char str_684C20[2];
// 684C20 HawkwindConversationProcess::HawkwindConversationProcess: Constructor that starts the conversation of Hawkwind: base constructor with speaker and partner, class name, then the first state.
C684C20::C684C20(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_684C20);
    f18 = 0;
    InitParticipants();
}
C684C20::~C684C20() {}
void C684C20::InitParticipants() {}

struct C6918C0 : ConversationProcess {
    C6918C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6918C0();
    void InitParticipants();
};
char str_6918C0[2];
// 6918C0 CalanConversationProcess::CalanConversationProcess: Constructor that starts the conversation of Calan: base constructor with speaker and partner, class name, then the first state.
C6918C0::C6918C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6918C0);
    f18 = 0;
    InitParticipants();
}
C6918C0::~C6918C0() {}
void C6918C0::InitParticipants() {}

struct C69D220 : ConversationProcess {
    C69D220(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69D220();
    void InitParticipants();
};
char str_69D220[2];
// 69D220 LucConversationProcess::LucConversationProcess: Constructor that starts the conversation of Luc: base constructor with speaker and partner, class name, then the first state.
C69D220::C69D220(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69D220);
    f18 = 0;
    InitParticipants();
}
C69D220::~C69D220() {}
void C69D220::InitParticipants() {}

struct C69E300 : ConversationProcess {
    C69E300(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69E300();
    void InitParticipants();
};
char str_69E300[2];
// 69E300 JamesConversationProcess::JamesConversationProcess: Constructor that starts the conversation of James: base constructor with speaker and partner, class name, then the first state.
C69E300::C69E300(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69E300);
    f18 = 0;
    InitParticipants();
}
C69E300::~C69E300() {}
void C69E300::InitParticipants() {}

struct C69EF90 : ConversationProcess {
    C69EF90(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C69EF90();
    void InitParticipants();
};
char str_69EF90[2];
// 69EF90 HarrisonConversationProcess::HarrisonConversationProcess: Constructor that starts the conversation of Harrison: base constructor with speaker and partner, class name, then the first state.
C69EF90::C69EF90(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_69EF90);
    f18 = 0;
    InitParticipants();
}
C69EF90::~C69EF90() {}
void C69EF90::InitParticipants() {}

struct C6A1AF0 : ConversationProcess {
    C6A1AF0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A1AF0();
    void InitParticipants();
};
char str_6A1AF0[2];
// 6A1AF0 ElainaConversationProcess::ElainaConversationProcess: Constructor that starts the conversation of Elaina: base constructor with speaker and partner, class name, then the first state.
C6A1AF0::C6A1AF0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A1AF0);
    f18 = 0;
    InitParticipants();
}
C6A1AF0::~C6A1AF0() {}
void C6A1AF0::InitParticipants() {}

struct C6AC8F0 : ConversationProcess {
    C6AC8F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AC8F0();
    void InitParticipants();
};
char str_6AC8F0[2];
// 6AC8F0 TrinsicGenericMaleConversationProcess::TrinsicGenericMaleConversationProcess: Constructor that starts the conversation of TrinsicGenericMale: base constructor with speaker and partner, class name, then the first state.
C6AC8F0::C6AC8F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AC8F0);
    f18 = 0;
    InitParticipants();
}
C6AC8F0::~C6AC8F0() {}
void C6AC8F0::InitParticipants() {}

struct C6AEF30 : ConversationProcess {
    C6AEF30(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6AEF30();
    void InitParticipants();
};
char str_6AEF30[2];
// 6AEF30 SergioConversationProcess::SergioConversationProcess: Constructor that starts the conversation of Sergio: base constructor with speaker and partner, class name, then the first state.
C6AEF30::C6AEF30(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6AEF30);
    f18 = 0;
    InitParticipants();
}
C6AEF30::~C6AEF30() {}
void C6AEF30::InitParticipants() {}

struct C6B2660 : ConversationProcess {
    C6B2660(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B2660();
    void InitParticipants();
};
char str_6B2660[2];
// 6B2660 LucianConversationProcess::LucianConversationProcess: Constructor that starts the conversation of Lucian: base constructor with speaker and partner, class name, then the first state.
C6B2660::C6B2660(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B2660);
    f18 = 0;
    InitParticipants();
}
C6B2660::~C6B2660() {}
void C6B2660::InitParticipants() {}

struct C6B6610 : ConversationProcess {
    C6B6610(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B6610();
    void InitParticipants();
};
char str_6B6610[2];
// 6B6610 DupreConversationProcess::DupreConversationProcess: Constructor that starts the conversation of Dupre: base constructor with speaker and partner, class name, then the first state.
C6B6610::C6B6610(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B6610);
    f18 = 0;
    InitParticipants();
}
C6B6610::~C6B6610() {}
void C6B6610::InitParticipants() {}

struct C6C5820 : ConversationProcess {
    C6C5820(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C5820();
    void InitParticipants();
};
char str_6C5820[2];
// 6C5820 HairamConversationProcess::HairamConversationProcess: Constructor that starts the conversation of Hairam: base constructor with speaker and partner, class name, then the first state.
C6C5820::C6C5820(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C5820);
    f18 = 0;
    InitParticipants();
}
C6C5820::~C6C5820() {}
void C6C5820::InitParticipants() {}

struct C6C5BC0 : ConversationProcess {
    C6C5BC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6C5BC0();
    void InitParticipants();
};
char str_6C5BC0[2];
// 6C5BC0 EllaConversationProcess::EllaConversationProcess: Constructor that starts the conversation of Ella: base constructor with speaker and partner, class name, then the first state.
C6C5BC0::C6C5BC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6C5BC0);
    f18 = 0;
    InitParticipants();
}
C6C5BC0::~C6C5BC0() {}
void C6C5BC0::InitParticipants() {}

struct C6CAFC0 : ConversationProcess {
    C6CAFC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6CAFC0();
    void InitParticipants();
};
char str_6CAFC0[2];
// 6CAFC0 ShrineSacrificeConversationProcess::ShrineSacrificeConversationProcess: Constructor that starts the conversation of ShrineSacrifice: base constructor with speaker and partner, class name, then the first state.
C6CAFC0::C6CAFC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6CAFC0);
    f18 = 0;
    InitParticipants();
}
C6CAFC0::~C6CAFC0() {}
void C6CAFC0::InitParticipants() {}

struct C6D0C50 : ConversationProcess {
    C6D0C50(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D0C50();
    void InitParticipants();
};
char str_6D0C50[2];
// 6D0C50 IreneConversationProcess::IreneConversationProcess: Constructor that starts the conversation of Irene: base constructor with speaker and partner, class name, then the first state.
C6D0C50::C6D0C50(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D0C50);
    f18 = 0;
    InitParticipants();
}
C6D0C50::~C6D0C50() {}
void C6D0C50::InitParticipants() {}

struct C6D3D90 : ConversationProcess {
    C6D3D90(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D3D90();
    void InitParticipants();
};
char str_6D3D90[2];
// 6D3D90 DaylaConversationProcess::DaylaConversationProcess: Constructor that starts the conversation of Dayla: base constructor with speaker and partner, class name, then the first state.
C6D3D90::C6D3D90(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D3D90);
    f18 = 0;
    InitParticipants();
}
C6D3D90::~C6D3D90() {}
void C6D3D90::InitParticipants() {}

struct C6D7580 : ConversationProcess {
    C6D7580(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D7580();
    void InitParticipants();
};
char str_6D7580[2];
// 6D7580 SashaConversationProcess::SashaConversationProcess: Constructor that starts the conversation of Sasha: base constructor with speaker and partner, class name, then the first state.
C6D7580::C6D7580(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D7580);
    f18 = 0;
    InitParticipants();
}
C6D7580::~C6D7580() {}
void C6D7580::InitParticipants() {}

struct C6D7E60 : ConversationProcess {
    C6D7E60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D7E60();
    void InitParticipants();
};
char str_6D7E60[2];
// 6D7E60 SamhayneConversationProcess::SamhayneConversationProcess: Constructor that starts the conversation of Samhayne: base constructor with speaker and partner, class name, then the first state.
C6D7E60::C6D7E60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D7E60);
    f18 = 0;
    InitParticipants();
}
C6D7E60::~C6D7E60() {}
void C6D7E60::InitParticipants() {}

struct C6DA4A0 : ConversationProcess {
    C6DA4A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DA4A0();
    void InitParticipants();
};
char str_6DA4A0[2];
// 6DA4A0 PearliConversationProcess::PearliConversationProcess: Constructor that starts the conversation of Pearli: base constructor with speaker and partner, class name, then the first state.
C6DA4A0::C6DA4A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DA4A0);
    f18 = 0;
    InitParticipants();
}
C6DA4A0::~C6DA4A0() {}
void C6DA4A0::InitParticipants() {}

struct C6EBB90 : ConversationProcess {
    C6EBB90(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6EBB90();
    void InitParticipants();
};
char str_6EBB90[2];
// 6EBB90 OlwynConversationProcess::OlwynConversationProcess: Constructor that starts the conversation of Olwyn: base constructor with speaker and partner, class name, then the first state.
C6EBB90::C6EBB90(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6EBB90);
    f18 = 0;
    InitParticipants();
}
C6EBB90::~C6EBB90() {}
void C6EBB90::InitParticipants() {}

struct C6EE070 : ConversationProcess {
    C6EE070(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6EE070();
    void InitParticipants();
};
char str_6EE070[2];
// 6EE070 NimrondConversationProcess::NimrondConversationProcess: Constructor that starts the conversation of Nimrond: base constructor with speaker and partner, class name, then the first state.
C6EE070::C6EE070(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6EE070);
    f18 = 0;
    InitParticipants();
}
C6EE070::~C6EE070() {}
void C6EE070::InitParticipants() {}

struct C6F1C60 : ConversationProcess {
    C6F1C60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6F1C60();
    void InitParticipants();
};
char str_6F1C60[2];
// 6F1C60 LydiaConversationProcess::LydiaConversationProcess: Constructor that starts the conversation of Lydia: base constructor with speaker and partner, class name, then the first state.
C6F1C60::C6F1C60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6F1C60);
    f18 = 0;
    InitParticipants();
}
C6F1C60::~C6F1C60() {}
void C6F1C60::InitParticipants() {}

struct C6F93A0 : ConversationProcess {
    C6F93A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6F93A0();
    void InitParticipants();
};
char str_6F93A0[2];
// 6F93A0 KilliganConversationProcess::KilliganConversationProcess: Constructor that starts the conversation of Killigan: base constructor with speaker and partner, class name, then the first state.
C6F93A0::C6F93A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6F93A0);
    f18 = 0;
    InitParticipants();
}
C6F93A0::~C6F93A0() {}
void C6F93A0::InitParticipants() {}

struct C6FF760 : ConversationProcess {
    C6FF760(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6FF760();
    void InitParticipants();
};
char str_6FF760[2];
// 6FF760 GwennoConversationProcess::GwennoConversationProcess: Constructor that starts the conversation of Gwenno: base constructor with speaker and partner, class name, then the first state.
C6FF760::C6FF760(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6FF760);
    f18 = 0;
    InitParticipants();
}
C6FF760::~C6FF760() {}
void C6FF760::InitParticipants() {}

struct C700620 : ConversationProcess {
    C700620(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C700620();
    void InitParticipants();
};
char str_700620[2];
// 700620 GiovanniConversationProcess::GiovanniConversationProcess: Constructor that starts the conversation of Giovanni: base constructor with speaker and partner, class name, then the first state.
C700620::C700620(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_700620);
    f18 = 0;
    InitParticipants();
}
C700620::~C700620() {}
void C700620::InitParticipants() {}

struct C7036A0 : ConversationProcess {
    C7036A0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C7036A0();
    void InitParticipants();
};
char str_7036A0[2];
// 7036A0 ElvaConversationProcess::ElvaConversationProcess: Constructor that starts the conversation of Elva: base constructor with speaker and partner, class name, then the first state.
C7036A0::C7036A0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_7036A0);
    f18 = 0;
    InitParticipants();
}
C7036A0::~C7036A0() {}
void C7036A0::InitParticipants() {}

struct C7057F0 : ConversationProcess {
    C7057F0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C7057F0();
    void InitParticipants();
};
char str_7057F0[2];
// 7057F0 CastroConversationProcess::CastroConversationProcess: Constructor that starts the conversation of Castro: base constructor with speaker and partner, class name, then the first state.
C7057F0::C7057F0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_7057F0);
    f18 = 0;
    InitParticipants();
}
C7057F0::~C7057F0() {}
void C7057F0::InitParticipants() {}

struct C709100 : ConversationProcess {
    C709100(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C709100();
    void InitParticipants();
};
char str_709100[2];
// 709100 AmoranthConversationProcess::AmoranthConversationProcess: Constructor that starts the conversation of Amoranth: base constructor with speaker and partner, class name, then the first state.
C709100::C709100(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_709100);
    f18 = 0;
    InitParticipants();
}
C709100::~C709100() {}
void C709100::InitParticipants() {}

struct C70A1B0 : ConversationProcess {
    C70A1B0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C70A1B0();
    void InitParticipants();
};
char str_70A1B0[2];
// 70A1B0 AltomarConversationProcess::AltomarConversationProcess: Constructor that starts the conversation of Altomar: base constructor with speaker and partner, class name, then the first state.
C70A1B0::C70A1B0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_70A1B0);
    f18 = 0;
    InitParticipants();
}
C70A1B0::~C70A1B0() {}
void C70A1B0::InitParticipants() {}

/* DupreGhostConversationProcess: generated by model_eval/conv_gen.py */
class DupreGhostConversationProcess : public Conv_Base {
public:
    void Run_660760();
};
// 660760 DupreGhostConversationProcess::Run: Slot 004: conversation of DupreGhost as a state machine with 5 states; sets 4 story flags.
void DupreGhostConversationProcess::Run_660760()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 100:
        *(int *)((int)this + 0x268) = 1;
        *(int *)((int)this + 0x30c) = 0x43c80000;
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7ABCEC, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7ABCA8, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7ABC44, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7ABBF0, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7ABB94, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7ABB2C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7ABAB0, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7ABA8C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7ABA00, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB96C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AB930, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB8F4, -1, 0), -1, 0, 0, 1, b_74D76C);
        SetFlag(0x15e);
        SetFlag(126);
        SetFlag(0x11e);
        SetFlag(0x11f);
        AddJournalEntryOnce(0x177, GetUiText((int)s_7AB7F8), 0);
        m218 = 0;
        break;
    case 101:
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB7AC, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AB770, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB70C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB6C8, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB674, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB5F0, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AB5DC, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB5A0, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB508, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB4A0, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB41C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AB400, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB3A8, -1, 0), -1, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x2b1, GetUiText((int)s_7AB238), 0);
        m218 = 4;
        break;
    case 4:
        RunTriggerOfNpc((g_98F31C + 0x12d30), 1);
        m218 = 0;
        break;
    case 2:
        QueueRemark(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB218, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 1:
        if (IsFlagSet(0x10d)) {
            if (!IsNpcInRegion((g_98F31C + 0xf6e0), 34) && !IsNpcInRegion((g_98F31C + 0xbcdc), 34) && !IsNpcInRegion((g_98F31C + 0x72cc), 34) && !IsNpcInRegion((g_98F31C + 0xdbb8), 34) && !IsNpcInRegion((g_98F31C + 0xda7c), 34)) {
                QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB1C4, -1, 0), -1, 0, 0, 1, b_74D76C);
                QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB138, -1, 0), -1, 0, 0, 1, b_74D76C);
                QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB124, -1, 0), -1, 0, 0, 1, b_74D76C);
                AddJournalEntryOnce(0x2b2, GetUiText((int)s_7AB0AC), 0);
                m218 = 0;
                break;
            }
            QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AB048, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AAFDC, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x12d30), (int)s_7AAFB4, -1, 0), -1, 0, 0, 1, b_74D76C);
            AddJournalEntryOnce(0x2b2, GetUiText((int)s_7AAF20), 0);
            m218 = 0;
            break;
        }
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}

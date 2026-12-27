#include "conversation/KatrinaConversationProcess.h"

/* Family of 0x65F7F0 (85 B): 217 members byte-matched from one template
 * (famgen.py; template f4c.cpp). Shared declarations first. */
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

extern "C" const char str_65F7F0[] = "MalchirConversationProcess";
class C65F7F0 : public ConversationProcess {
public:
    C65F7F0();
    virtual ~C65F7F0() {}
};
// 65F7F0 MalchirConversationProcess::MalchirConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C65F7F0::C65F7F0() {
    SetName(str_65F7F0);
    f18 = 0;
}

extern "C" const char str_6605B0[] = "DupreGhostConversationProcess";
class C6605B0 : public ConversationProcess {
public:
    C6605B0();
    virtual ~C6605B0() {}
};
// 6605B0 DupreGhostConversationProcess::DupreGhostConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6605B0::C6605B0() {
    SetName(str_6605B0);
    f18 = 0;
}

extern "C" const char str_661090[] = "ShrineHumilityConversationProcess";
class C661090 : public ConversationProcess {
public:
    C661090();
    virtual ~C661090() {}
};
// 661090 ShrineHumilityConversationProcess::ShrineHumilityConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C661090::C661090() {
    SetName(str_661090);
    f18 = 0;
}

extern "C" const char str_661F70[] = "KatrinaConversationProcess";
class C661F70 : public ConversationProcess {
public:
    C661F70();
    virtual ~C661F70() {}
};
// 661F70 KatrinaConversationProcess::KatrinaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C661F70::C661F70() {
    SetName(str_661F70);
    f18 = 0;
}

extern "C" const char str_663810[] = "YastarConversationProcess";
class C663810 : public ConversationProcess {
public:
    C663810();
    virtual ~C663810() {}
};
// 663810 YastarConversationProcess::YastarConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C663810::C663810() {
    SetName(str_663810);
    f18 = 0;
}

extern "C" const char str_664550[] = "WislemConversationProcess";
class C664550 : public ConversationProcess {
public:
    C664550();
    virtual ~C664550() {}
};
// 664550 WislemConversationProcess::WislemConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C664550::C664550() {
    SetName(str_664550);
    f18 = 0;
}

extern "C" const char str_665570[] = "VoreshConversationProcess";
class C665570 : public ConversationProcess {
public:
    C665570();
    virtual ~C665570() {}
};
// 665570 VoreshConversationProcess::VoreshConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C665570::C665570() {
    SetName(str_665570);
    f18 = 0;
}

extern "C" const char str_6661D0[] = "ValkadeshConversationProcess";
class C6661D0 : public ConversationProcess {
public:
    C6661D0();
    virtual ~C6661D0() {}
};
// 6661D0 ValkadeshConversationProcess::ValkadeshConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6661D0::C6661D0() {
    SetName(str_6661D0);
    f18 = 0;
}

extern "C" const char str_667050[] = "NamelessConversationProcess";
class C667050 : public ConversationProcess {
public:
    C667050();
    virtual ~C667050() {}
};
// 667050 NamelessConversationProcess::NamelessConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C667050::C667050() {
    SetName(str_667050);
    f18 = 0;
}

extern "C" const char str_667A50[] = "GrondConversationProcess";
class C667A50 : public ConversationProcess {
public:
    C667A50();
    virtual ~C667A50() {}
};
// 667A50 GrondConversationProcess::GrondConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C667A50::C667A50() {
    SetName(str_667A50);
    f18 = 0;
}

extern "C" const char str_6684D0[] = "GenericGargoyleGuardConversationProcess";
class C6684D0 : public ConversationProcess {
public:
    C6684D0();
    virtual ~C6684D0() {}
};
// 6684D0 GenericGargoyleGuardConversationProcess::GenericGargoyleGuardConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6684D0::C6684D0() {
    SetName(str_6684D0);
    f18 = 0;
}

extern "C" const char str_668970[] = "GenericGargoyleConversationProcess";
class C668970 : public ConversationProcess {
public:
    C668970();
    virtual ~C668970() {}
};
// 668970 GenericGargoyleConversationProcess::GenericGargoyleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C668970::C668970() {
    SetName(str_668970);
    f18 = 0;
}

extern "C" const char str_668CC0[] = "ExferlemConversationProcess";
class C668CC0 : public ConversationProcess {
public:
    C668CC0();
    virtual ~C668CC0() {}
};
// 668CC0 ExferlemConversationProcess::ExferlemConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C668CC0::C668CC0() {
    SetName(str_668CC0);
    f18 = 0;
}

extern "C" const char str_6698E0[] = "TalorniaConversationProcess";
class C6698E0 : public ConversationProcess {
public:
    C6698E0();
    virtual ~C6698E0() {}
};
// 6698E0 TalorniaConversationProcess::TalorniaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6698E0::C6698E0() {
    SetName(str_6698E0);
    f18 = 0;
}

extern "C" const char str_66A4E0[] = "SapheraConversationProcess";
class C66A4E0 : public ConversationProcess {
public:
    C66A4E0();
    virtual ~C66A4E0() {}
};
// 66A4E0 SapheraConversationProcess::SapheraConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66A4E0::C66A4E0() {
    SetName(str_66A4E0);
    f18 = 0;
}

extern "C" const char str_66B040[] = "MollyConversationProcess";
class C66B040 : public ConversationProcess {
public:
    C66B040();
    virtual ~C66B040() {}
};
// 66B040 MollyConversationProcess::MollyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66B040::C66B040() {
    SetName(str_66B040);
    f18 = 0;
}

extern "C" const char str_66CB80[] = "AdreannaConversationProcess";
class C66CB80 : public ConversationProcess {
public:
    C66CB80();
    virtual ~C66CB80() {}
};
// 66CB80 AdreannaConversationProcess::AdreannaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66CB80::C66CB80() {
    SetName(str_66CB80);
    f18 = 0;
}

extern "C" const char str_66E030[] = "WyrmguardDamonConversationProcess";
class C66E030 : public ConversationProcess {
public:
    C66E030();
    virtual ~C66E030() {}
};
// 66E030 WyrmguardDamonConversationProcess::WyrmguardDamonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66E030::C66E030() {
    SetName(str_66E030);
    f18 = 0;
}

extern "C" const char str_66E320[] = "WorldTravelerGenericMaleConversationProcess";
class C66E320 : public ConversationProcess {
public:
    C66E320();
    virtual ~C66E320() {}
};
// 66E320 WorldTravelerGenericMaleConversationProcess::WorldTravelerGenericMaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66E320::C66E320() {
    SetName(str_66E320);
    f18 = 0;
}

extern "C" const char str_66E900[] = "WorldTravelerGenericFemaleConversationProcess";
class C66E900 : public ConversationProcess {
public:
    C66E900();
    virtual ~C66E900() {}
};
// 66E900 WorldTravelerGenericFemaleConversationProcess::WorldTravelerGenericFemaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66E900::C66E900() {
    SetName(str_66E900);
    f18 = 0;
}

extern "C" const char str_66EDD0[] = "YerffoegConversationProcess";
class C66EDD0 : public ConversationProcess {
public:
    C66EDD0();
    virtual ~C66EDD0() {}
};
// 66EDD0 YerffoegConversationProcess::YerffoegConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66EDD0::C66EDD0() {
    SetName(str_66EDD0);
    f18 = 0;
}

extern "C" const char str_66F8F0[] = "UmbertoConversationProcess";
class C66F8F0 : public ConversationProcess {
public:
    C66F8F0();
    virtual ~C66F8F0() {}
};
// 66F8F0 UmbertoConversationProcess::UmbertoConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C66F8F0::C66F8F0() {
    SetName(str_66F8F0);
    f18 = 0;
}

extern "C" const char str_670490[] = "StephenConversationProcess";
class C670490 : public ConversationProcess {
public:
    C670490();
    virtual ~C670490() {}
};
// 670490 StephenConversationProcess::StephenConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C670490::C670490() {
    SetName(str_670490);
    f18 = 0;
}

extern "C" const char str_670D80[] = "ShrineSpiritualityConversationProcess";
class C670D80 : public ConversationProcess {
public:
    C670D80();
    virtual ~C670D80() {}
};
// 670D80 ShrineSpiritualityConversationProcess::ShrineSpiritualityConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C670D80::C670D80() {
    SetName(str_670D80);
    f18 = 0;
}

extern "C" const char str_671C20[] = "ShaminoVoiceConversationProcess";
class C671C20 : public ConversationProcess {
public:
    C671C20();
    virtual ~C671C20() {}
};
// 671C20 ShaminoVoiceConversationProcess::ShaminoVoiceConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C671C20::C671C20() {
    SetName(str_671C20);
    f18 = 0;
}

extern "C" const char str_672F40[] = "ShaminoConversationProcess";
class C672F40 : public ConversationProcess {
public:
    C672F40();
    virtual ~C672F40() {}
};
// 672F40 ShaminoConversationProcess::ShaminoConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C672F40::C672F40() {
    SetName(str_672F40);
    f18 = 0;
}

extern "C" const char str_674350[] = "SentinelConversationProcess";
class C674350 : public ConversationProcess {
public:
    C674350();
    virtual ~C674350() {}
};
// 674350 SentinelConversationProcess::SentinelConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C674350::C674350() {
    SetName(str_674350);
    f18 = 0;
}

extern "C" const char str_674B20[] = "RestlessSpiritConversationProcess";
class C674B20 : public ConversationProcess {
public:
    C674B20();
    virtual ~C674B20() {}
};
// 674B20 RestlessSpiritConversationProcess::RestlessSpiritConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C674B20::C674B20() {
    SetName(str_674B20);
    f18 = 0;
}

extern "C" const char str_6752D0[] = "RavenCourtConversationProcess";
class C6752D0 : public ConversationProcess {
public:
    C6752D0();
    virtual ~C6752D0() {}
};
// 6752D0 RavenCourtConversationProcess::RavenCourtConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6752D0::C6752D0() {
    SetName(str_6752D0);
    f18 = 0;
}

extern "C" const char str_6756C0[] = "RavenDressConversationProcess";
class C6756C0 : public ConversationProcess {
public:
    C6756C0();
    virtual ~C6756C0() {}
};
// 6756C0 RavenDressConversationProcess::RavenDressConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6756C0::C6756C0() {
    SetName(str_6756C0);
    f18 = 0;
}

extern "C" const char str_675F30[] = "RavenConversationProcess";
class C675F30 : public ConversationProcess {
public:
    C675F30();
    virtual ~C675F30() {}
};
// 675F30 RavenConversationProcess::RavenConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C675F30::C675F30() {
    SetName(str_675F30);
    f18 = 0;
}

extern "C" const char str_67DA50[] = "RandConversationProcess";
class C67DA50 : public ConversationProcess {
public:
    C67DA50();
    virtual ~C67DA50() {}
};
// 67DA50 RandConversationProcess::RandConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C67DA50::C67DA50() {
    SetName(str_67DA50);
    f18 = 0;
}

extern "C" const char str_67DFA0[] = "MathisConversationProcess";
class C67DFA0 : public ConversationProcess {
public:
    C67DFA0();
    virtual ~C67DFA0() {}
};
// 67DFA0 MathisConversationProcess::MathisConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C67DFA0::C67DFA0() {
    SetName(str_67DFA0);
    f18 = 0;
}

extern "C" const char str_67F660[] = "MariaConversationProcess";
class C67F660 : public ConversationProcess {
public:
    C67F660();
    virtual ~C67F660() {}
};
// 67F660 MariaConversationProcess::MariaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C67F660::C67F660() {
    SetName(str_67F660);
    f18 = 0;
}

extern "C" const char str_681500[] = "LyssaConversationProcess";
class C681500 : public ConversationProcess {
public:
    C681500();
    virtual ~C681500() {}
};
// 681500 LyssaConversationProcess::LyssaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C681500::C681500() {
    SetName(str_681500);
    f18 = 0;
}

extern "C" const char str_682FA0[] = "KhelerethConversationProcess";
class C682FA0 : public ConversationProcess {
public:
    C682FA0();
    virtual ~C682FA0() {}
};
// 682FA0 KhelerethConversationProcess::KhelerethConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C682FA0::C682FA0() {
    SetName(str_682FA0);
    f18 = 0;
}

extern "C" const char str_6834F0[] = "JuliaGhostConversationProcess";
class C6834F0 : public ConversationProcess {
public:
    C6834F0();
    virtual ~C6834F0() {}
};
// 6834F0 JuliaGhostConversationProcess::JuliaGhostConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6834F0::C6834F0() {
    SetName(str_6834F0);
    f18 = 0;
}

extern "C" const char str_683810[] = "JuliaConversationProcess";
class C683810 : public ConversationProcess {
public:
    C683810();
    virtual ~C683810() {}
};
// 683810 JuliaConversationProcess::JuliaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C683810::C683810() {
    SetName(str_683810);
    f18 = 0;
}

extern "C" const char str_683F90[] = "JaanaGhostConversationProcess";
class C683F90 : public ConversationProcess {
public:
    C683F90();
    virtual ~C683F90() {}
};
// 683F90 JaanaGhostConversationProcess::JaanaGhostConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C683F90::C683F90() {
    SetName(str_683F90);
    f18 = 0;
}

extern "C" const char str_6845D0[] = "JaanaConversationProcess";
class C6845D0 : public ConversationProcess {
public:
    C6845D0();
    virtual ~C6845D0() {}
};
// 6845D0 JaanaConversationProcess::JaanaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6845D0::C6845D0() {
    SetName(str_6845D0);
    f18 = 0;
}

extern "C" const char str_684B90[] = "HawkwindConversationProcess";
class C684B90 : public ConversationProcess {
public:
    C684B90();
    virtual ~C684B90() {}
};
// 684B90 HawkwindConversationProcess::HawkwindConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C684B90::C684B90() {
    SetName(str_684B90);
    f18 = 0;
}

extern "C" const char str_686760[] = "GroldekConversationProcess";
class C686760 : public ConversationProcess {
public:
    C686760();
    virtual ~C686760() {}
};
// 686760 GroldekConversationProcess::GroldekConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C686760::C686760() {
    SetName(str_686760);
    f18 = 0;
}

extern "C" const char str_686CD0[] = "GuardianConversationProcess";
class C686CD0 : public ConversationProcess {
public:
    C686CD0();
    virtual ~C686CD0() {}
};
// 686CD0 GuardianConversationProcess::GuardianConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C686CD0::C686CD0() {
    SetName(str_686CD0);
    f18 = 0;
}

extern "C" const char str_687760[] = "GeoffreyGhostConversationProcess";
class C687760 : public ConversationProcess {
public:
    C687760();
    virtual ~C687760() {}
};
// 687760 GeoffreyGhostConversationProcess::GeoffreyGhostConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C687760::C687760() {
    SetName(str_687760);
    f18 = 0;
}

extern "C" const char str_687C50[] = "GeoffreyConversationProcess";
class C687C50 : public ConversationProcess {
public:
    C687C50();
    virtual ~C687C50() {}
};
// 687C50 GeoffreyConversationProcess::GeoffreyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C687C50::C687C50() {
    SetName(str_687C50);
    f18 = 0;
}

extern "C" const char str_688030[] = "GypsyConversationProcess";
class C688030 : public ConversationProcess {
public:
    C688030();
    virtual ~C688030() {}
};
// 688030 GypsyConversationProcess::GypsyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C688030::C688030() {
    SetName(str_688030);
    f18 = 0;
}

extern "C" const char str_68A030[] = "GenericWyrmguardConversationProcess";
class C68A030 : public ConversationProcess {
public:
    C68A030();
    virtual ~C68A030() {}
};
// 68A030 GenericWyrmguardConversationProcess::GenericWyrmguardConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68A030::C68A030() {
    SetName(str_68A030);
    f18 = 0;
}

extern "C" const char str_68A3C0[] = "GenericWrongPrisonerConversationProcess";
class C68A3C0 : public ConversationProcess {
public:
    C68A3C0();
    virtual ~C68A3C0() {}
};
// 68A3C0 GenericWrongPrisonerConversationProcess::GenericWrongPrisonerConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68A3C0::C68A3C0() {
    SetName(str_68A3C0);
    f18 = 0;
}

extern "C" const char str_68A640[] = "GenericWrongGuardConversationProcess";
class C68A640 : public ConversationProcess {
public:
    C68A640();
    virtual ~C68A640() {}
};
// 68A640 GenericWrongGuardConversationProcess::GenericWrongGuardConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68A640::C68A640() {
    SetName(str_68A640);
    f18 = 0;
}

extern "C" const char str_68AB50[] = "GenericPeasantMaleConversationProcess";
class C68AB50 : public ConversationProcess {
public:
    C68AB50();
    virtual ~C68AB50() {}
};
// 68AB50 GenericPeasantMaleConversationProcess::GenericPeasantMaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68AB50::C68AB50() {
    SetName(str_68AB50);
    f18 = 0;
}

extern "C" const char str_68B6E0[] = "GenericMinerConversationProcess";
class C68B6E0 : public ConversationProcess {
public:
    C68B6E0();
    virtual ~C68B6E0() {}
};
// 68B6E0 GenericMinerConversationProcess::GenericMinerConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68B6E0::C68B6E0() {
    SetName(str_68B6E0);
    f18 = 0;
}

extern "C" const char str_68BC20[] = "GenericGhost2ConversationProcess";
class C68BC20 : public ConversationProcess {
public:
    C68BC20();
    virtual ~C68BC20() {}
};
// 68BC20 GenericGhost2ConversationProcess::GenericGhost2ConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68BC20::C68BC20() {
    SetName(str_68BC20);
    f18 = 0;
}

extern "C" const char str_68BEA0[] = "GenericGhost1ConversationProcess";
class C68BEA0 : public ConversationProcess {
public:
    C68BEA0();
    virtual ~C68BEA0() {}
};
// 68BEA0 GenericGhost1ConversationProcess::GenericGhost1ConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68BEA0::C68BEA0() {
    SetName(str_68BEA0);
    f18 = 0;
}

extern "C" const char str_68C120[] = "GenericGuardConversationProcess";
class C68C120 : public ConversationProcess {
public:
    C68C120();
    virtual ~C68C120() {}
};
// 68C120 GenericGuardConversationProcess::GenericGuardConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68C120::C68C120() {
    SetName(str_68C120);
    f18 = 0;
}

extern "C" const char str_68C730[] = "GenericCultMemberConversationProcess";
class C68C730 : public ConversationProcess {
public:
    C68C730();
    virtual ~C68C730() {}
};
// 68C730 GenericCultMemberConversationProcess::GenericCultMemberConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68C730::C68C730() {
    SetName(str_68C730);
    f18 = 0;
}

extern "C" const char str_68CAC0[] = "GenericChildMaleConversationProcess";
class C68CAC0 : public ConversationProcess {
public:
    C68CAC0();
    virtual ~C68CAC0() {}
};
// 68CAC0 GenericChildMaleConversationProcess::GenericChildMaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68CAC0::C68CAC0() {
    SetName(str_68CAC0);
    f18 = 0;
}

extern "C" const char str_68D6C0[] = "GendryConversationProcess";
class C68D6C0 : public ConversationProcess {
public:
    C68D6C0();
    virtual ~C68D6C0() {}
};
// 68D6C0 GendryConversationProcess::GendryConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68D6C0::C68D6C0() {
    SetName(str_68D6C0);
    f18 = 0;
}

extern "C" const char str_68D940[] = "EveConversationProcess";
class C68D940 : public ConversationProcess {
public:
    C68D940();
    virtual ~C68D940() {}
};
// 68D940 EveConversationProcess::EveConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68D940::C68D940() {
    SetName(str_68D940);
    f18 = 0;
}

extern "C" const char str_68DCA0[] = "ElizabethConversationProcess";
class C68DCA0 : public ConversationProcess {
public:
    C68DCA0();
    virtual ~C68DCA0() {}
};
// 68DCA0 ElizabethConversationProcess::ElizabethConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68DCA0::C68DCA0() {
    SetName(str_68DCA0);
    f18 = 0;
}

extern "C" const char str_68EE30[] = "ColandoConversationProcess";
class C68EE30 : public ConversationProcess {
public:
    C68EE30();
    virtual ~C68EE30() {}
};
// 68EE30 ColandoConversationProcess::ColandoConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68EE30::C68EE30() {
    SetName(str_68EE30);
    f18 = 0;
}

extern "C" const char str_68F400[] = "CleoConversationProcess";
class C68F400 : public ConversationProcess {
public:
    C68F400();
    virtual ~C68F400() {}
};
// 68F400 CleoConversationProcess::CleoConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C68F400::C68F400() {
    SetName(str_68F400);
    f18 = 0;
}

extern "C" const char str_691830[] = "CalanConversationProcess";
class C691830 : public ConversationProcess {
public:
    C691830();
    virtual ~C691830() {}
};
// 691830 CalanConversationProcess::CalanConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C691830::C691830() {
    SetName(str_691830);
    f18 = 0;
}

extern "C" const char str_692EB0[] = "BlackthornConversationProcess";
class C692EB0 : public ConversationProcess {
public:
    C692EB0();
    virtual ~C692EB0() {}
};
// 692EB0 BlackthornConversationProcess::BlackthornConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C692EB0::C692EB0() {
    SetName(str_692EB0);
    f18 = 0;
}

extern "C" const char str_694EF0[] = "AnaajConversationProcess";
class C694EF0 : public ConversationProcess {
public:
    C694EF0();
    virtual ~C694EF0() {}
};
// 694EF0 AnaajConversationProcess::AnaajConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C694EF0::C694EF0() {
    SetName(str_694EF0);
    f18 = 0;
}

extern "C" const char str_695CA0[] = "AilujConversationProcess";
class C695CA0 : public ConversationProcess {
public:
    C695CA0();
    virtual ~C695CA0() {}
};
// 695CA0 AilujConversationProcess::AilujConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C695CA0::C695CA0() {
    SetName(str_695CA0);
    f18 = 0;
}

extern "C" const char str_696B50[] = "AgmarConversationProcess";
class C696B50 : public ConversationProcess {
public:
    C696B50();
    virtual ~C696B50() {}
};
// 696B50 AgmarConversationProcess::AgmarConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C696B50::C696B50() {
    SetName(str_696B50);
    f18 = 0;
}

extern "C" const char str_697990[] = "YewGenericMaleConversationProcess";
class C697990 : public ConversationProcess {
public:
    C697990();
    virtual ~C697990() {}
};
// 697990 YewGenericMaleConversationProcess::YewGenericMaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C697990::C697990() {
    SetName(str_697990);
    f18 = 0;
}

extern "C" const char str_698010[] = "VassgralemConversationProcess";
class C698010 : public ConversationProcess {
public:
    C698010();
    virtual ~C698010() {}
};
// 698010 VassgralemConversationProcess::VassgralemConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C698010::C698010() {
    SetName(str_698010);
    f18 = 0;
}

extern "C" const char str_6997E0[] = "TeresaConversationProcess";
class C6997E0 : public ConversationProcess {
public:
    C6997E0();
    virtual ~C6997E0() {}
};
// 6997E0 TeresaConversationProcess::TeresaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6997E0::C6997E0() {
    SetName(str_6997E0);
    f18 = 0;
}

extern "C" const char str_699B00[] = "SvenConversationProcess";
class C699B00 : public ConversationProcess {
public:
    C699B00();
    virtual ~C699B00() {}
};
// 699B00 SvenConversationProcess::SvenConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C699B00::C699B00() {
    SetName(str_699B00);
    f18 = 0;
}

extern "C" const char str_69A310[] = "ShrineJusticeConversationProcess";
class C69A310 : public ConversationProcess {
public:
    C69A310();
    virtual ~C69A310() {}
};
// 69A310 ShrineJusticeConversationProcess::ShrineJusticeConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69A310::C69A310() {
    SetName(str_69A310);
    f18 = 0;
}

extern "C" const char str_69B180[] = "RalieghConversationProcess";
class C69B180 : public ConversationProcess {
public:
    C69B180();
    virtual ~C69B180() {}
};
// 69B180 RalieghConversationProcess::RalieghConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69B180::C69B180() {
    SetName(str_69B180);
    f18 = 0;
}

extern "C" const char str_69C440[] = "LucyConversationProcess";
class C69C440 : public ConversationProcess {
public:
    C69C440();
    virtual ~C69C440() {}
};
// 69C440 LucyConversationProcess::LucyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69C440::C69C440() {
    SetName(str_69C440);
    f18 = 0;
}

extern "C" const char str_69D190[] = "LucConversationProcess";
class C69D190 : public ConversationProcess {
public:
    C69D190();
    virtual ~C69D190() {}
};
// 69D190 LucConversationProcess::LucConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69D190::C69D190() {
    SetName(str_69D190);
    f18 = 0;
}

extern "C" const char str_69DA80[] = "JeanPaulConversationProcess";
class C69DA80 : public ConversationProcess {
public:
    C69DA80();
    virtual ~C69DA80() {}
};
// 69DA80 JeanPaulConversationProcess::JeanPaulConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69DA80::C69DA80() {
    SetName(str_69DA80);
    f18 = 0;
}

extern "C" const char str_69E270[] = "JamesConversationProcess";
class C69E270 : public ConversationProcess {
public:
    C69E270();
    virtual ~C69E270() {}
};
// 69E270 JamesConversationProcess::JamesConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69E270::C69E270() {
    SetName(str_69E270);
    f18 = 0;
}

extern "C" const char str_69EF00[] = "HarrisonConversationProcess";
class C69EF00 : public ConversationProcess {
public:
    C69EF00();
    virtual ~C69EF00() {}
};
// 69EF00 HarrisonConversationProcess::HarrisonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69EF00::C69EF00() {
    SetName(str_69EF00);
    f18 = 0;
}

extern "C" const char str_69FB10[] = "GreyConversationProcess";
class C69FB10 : public ConversationProcess {
public:
    C69FB10();
    virtual ~C69FB10() {}
};
// 69FB10 GreyConversationProcess::GreyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C69FB10::C69FB10() {
    SetName(str_69FB10);
    f18 = 0;
}

extern "C" const char str_6A1A60[] = "ElainaConversationProcess";
class C6A1A60 : public ConversationProcess {
public:
    C6A1A60();
    virtual ~C6A1A60() {}
};
// 6A1A60 ElainaConversationProcess::ElainaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A1A60::C6A1A60() {
    SetName(str_6A1A60);
    f18 = 0;
}

extern "C" const char str_6A2930[] = "DesbetConversationProcess";
class C6A2930 : public ConversationProcess {
public:
    C6A2930();
    virtual ~C6A2930() {}
};
// 6A2930 DesbetConversationProcess::DesbetConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A2930::C6A2930() {
    SetName(str_6A2930);
    f18 = 0;
}

extern "C" const char str_6A33A0[] = "SirRobinConversationProcess";
class C6A33A0 : public ConversationProcess {
public:
    C6A33A0();
    virtual ~C6A33A0() {}
};
// 6A33A0 SirRobinConversationProcess::SirRobinConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A33A0::C6A33A0() {
    SetName(str_6A33A0);
    f18 = 0;
}

extern "C" const char str_6A47A0[] = "SirReynaldGhostConversationProcess";
class C6A47A0 : public ConversationProcess {
public:
    C6A47A0();
    virtual ~C6A47A0() {}
};
// 6A47A0 SirReynaldGhostConversationProcess::SirReynaldGhostConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A47A0::C6A47A0() {
    SetName(str_6A47A0);
    f18 = 0;
}

extern "C" const char str_6A4A20[] = "SirReynaldConversationProcess";
class C6A4A20 : public ConversationProcess {
public:
    C6A4A20();
    virtual ~C6A4A20() {}
};
// 6A4A20 SirReynaldConversationProcess::SirReynaldConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A4A20::C6A4A20() {
    SetName(str_6A4A20);
    f18 = 0;
}

extern "C" const char str_6A4DB0[] = "SirErisConversationProcess";
class C6A4DB0 : public ConversationProcess {
public:
    C6A4DB0();
    virtual ~C6A4DB0() {}
};
// 6A4DB0 SirErisConversationProcess::SirErisConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A4DB0::C6A4DB0() {
    SetName(str_6A4DB0);
    f18 = 0;
}

extern "C" const char str_6A59F0[] = "SirArtosConversationProcess";
class C6A59F0 : public ConversationProcess {
public:
    C6A59F0();
    virtual ~C6A59F0() {}
};
// 6A59F0 SirArtosConversationProcess::SirArtosConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A59F0::C6A59F0() {
    SetName(str_6A59F0);
    f18 = 0;
}

extern "C" const char str_6A6650[] = "ShrineValorConversationProcess";
class C6A6650 : public ConversationProcess {
public:
    C6A6650();
    virtual ~C6A6650() {}
};
// 6A6650 ShrineValorConversationProcess::ShrineValorConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A6650::C6A6650() {
    SetName(str_6A6650);
    f18 = 0;
}

extern "C" const char str_6A74A0[] = "SgtLambertConversationProcess";
class C6A74A0 : public ConversationProcess {
public:
    C6A74A0();
    virtual ~C6A74A0() {}
};
// 6A74A0 SgtLambertConversationProcess::SgtLambertConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A74A0::C6A74A0() {
    SetName(str_6A74A0);
    f18 = 0;
}

extern "C" const char str_6A95F0[] = "MeranthonConversationProcess";
class C6A95F0 : public ConversationProcess {
public:
    C6A95F0();
    virtual ~C6A95F0() {}
};
// 6A95F0 MeranthonConversationProcess::MeranthonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6A95F0::C6A95F0() {
    SetName(str_6A95F0);
    f18 = 0;
}

extern "C" const char str_6AA3F0[] = "LiselleConversationProcess";
class C6AA3F0 : public ConversationProcess {
public:
    C6AA3F0();
    virtual ~C6AA3F0() {}
};
// 6AA3F0 LiselleConversationProcess::LiselleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AA3F0::C6AA3F0() {
    SetName(str_6AA3F0);
    f18 = 0;
}

extern "C" const char str_6AAD60[] = "GenericDemonTriumvirateConversationProcess";
class C6AAD60 : public ConversationProcess {
public:
    C6AAD60();
    virtual ~C6AAD60() {}
};
// 6AAD60 GenericDemonTriumvirateConversationProcess::GenericDemonTriumvirateConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AAD60::C6AAD60() {
    SetName(str_6AAD60);
    f18 = 0;
}

extern "C" const char str_6AB050[] = "DemonTriumvirateConversationProcess";
class C6AB050 : public ConversationProcess {
public:
    C6AB050();
    virtual ~C6AB050() {}
};
// 6AB050 DemonTriumvirateConversationProcess::DemonTriumvirateConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AB050::C6AB050() {
    SetName(str_6AB050);
    f18 = 0;
}

extern "C" const char str_6AB700[] = "VirgilConversationProcess";
class C6AB700 : public ConversationProcess {
public:
    C6AB700();
    virtual ~C6AB700() {}
};
// 6AB700 VirgilConversationProcess::VirgilConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AB700::C6AB700() {
    SetName(str_6AB700);
    f18 = 0;
}

extern "C" const char str_6ABD00[] = "VidosConversationProcess";
class C6ABD00 : public ConversationProcess {
public:
    C6ABD00();
    virtual ~C6ABD00() {}
};
// 6ABD00 VidosConversationProcess::VidosConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6ABD00::C6ABD00() {
    SetName(str_6ABD00);
    f18 = 0;
}

extern "C" const char str_6AC860[] = "TrinsicGenericMaleConversationProcess";
class C6AC860 : public ConversationProcess {
public:
    C6AC860();
    virtual ~C6AC860() {}
};
// 6AC860 TrinsicGenericMaleConversationProcess::TrinsicGenericMaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AC860::C6AC860() {
    SetName(str_6AC860);
    f18 = 0;
}

extern "C" const char str_6ACCF0[] = "TrinsicGenericFemaleConversationProcess";
class C6ACCF0 : public ConversationProcess {
public:
    C6ACCF0();
    virtual ~C6ACCF0() {}
};
// 6ACCF0 TrinsicGenericFemaleConversationProcess::TrinsicGenericFemaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6ACCF0::C6ACCF0() {
    SetName(str_6ACCF0);
    f18 = 0;
}

extern "C" const char str_6AD150[] = "SynnoveaConversationProcess";
class C6AD150 : public ConversationProcess {
public:
    C6AD150();
    virtual ~C6AD150() {}
};
// 6AD150 SynnoveaConversationProcess::SynnoveaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AD150::C6AD150() {
    SetName(str_6AD150);
    f18 = 0;
}

extern "C" const char str_6AEEA0[] = "SergioConversationProcess";
class C6AEEA0 : public ConversationProcess {
public:
    C6AEEA0();
    virtual ~C6AEEA0() {}
};
// 6AEEA0 SergioConversationProcess::SergioConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AEEA0::C6AEEA0() {
    SetName(str_6AEEA0);
    f18 = 0;
}

extern "C" const char str_6AF910[] = "SalvadorConversationProcess";
class C6AF910 : public ConversationProcess {
public:
    C6AF910();
    virtual ~C6AF910() {}
};
// 6AF910 SalvadorConversationProcess::SalvadorConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AF910::C6AF910() {
    SetName(str_6AF910);
    f18 = 0;
}

extern "C" const char str_6AFC30[] = "RupertConversationProcess";
class C6AFC30 : public ConversationProcess {
public:
    C6AFC30();
    virtual ~C6AFC30() {}
};
// 6AFC30 RupertConversationProcess::RupertConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6AFC30::C6AFC30() {
    SetName(str_6AFC30);
    f18 = 0;
}

extern "C" const char str_6B0FF0[] = "RaphaelConversationProcess";
class C6B0FF0 : public ConversationProcess {
public:
    C6B0FF0();
    virtual ~C6B0FF0() {}
};
// 6B0FF0 RaphaelConversationProcess::RaphaelConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B0FF0::C6B0FF0() {
    SetName(str_6B0FF0);
    f18 = 0;
}

extern "C" const char str_6B1CB0[] = "MyreaConversationProcess";
class C6B1CB0 : public ConversationProcess {
public:
    C6B1CB0();
    virtual ~C6B1CB0() {}
};
// 6B1CB0 MyreaConversationProcess::MyreaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B1CB0::C6B1CB0() {
    SetName(str_6B1CB0);
    f18 = 0;
}

extern "C" const char str_6B25D0[] = "LucianConversationProcess";
class C6B25D0 : public ConversationProcess {
public:
    C6B25D0();
    virtual ~C6B25D0() {}
};
// 6B25D0 LucianConversationProcess::LucianConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B25D0::C6B25D0() {
    SetName(str_6B25D0);
    f18 = 0;
}

extern "C" const char str_6B2CA0[] = "LuceroConversationProcess";
class C6B2CA0 : public ConversationProcess {
public:
    C6B2CA0();
    virtual ~C6B2CA0() {}
};
// 6B2CA0 LuceroConversationProcess::LuceroConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B2CA0::C6B2CA0() {
    SetName(str_6B2CA0);
    f18 = 0;
}

extern "C" const char str_6B4260[] = "LorenceConversationProcess";
class C6B4260 : public ConversationProcess {
public:
    C6B4260();
    virtual ~C6B4260() {}
};
// 6B4260 LorenceConversationProcess::LorenceConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B4260::C6B4260() {
    SetName(str_6B4260);
    f18 = 0;
}

extern "C" const char str_6B4FC0[] = "LindoniaConversationProcess";
class C6B4FC0 : public ConversationProcess {
public:
    C6B4FC0();
    virtual ~C6B4FC0() {}
};
// 6B4FC0 LindoniaConversationProcess::LindoniaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B4FC0::C6B4FC0() {
    SetName(str_6B4FC0);
    f18 = 0;
}

extern "C" const char str_6B5AD0[] = "LandisConversationProcess";
class C6B5AD0 : public ConversationProcess {
public:
    C6B5AD0();
    virtual ~C6B5AD0() {}
};
// 6B5AD0 LandisConversationProcess::LandisConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B5AD0::C6B5AD0() {
    SetName(str_6B5AD0);
    f18 = 0;
}

extern "C" const char str_6B5DE0[] = "EmileConversationProcess";
class C6B5DE0 : public ConversationProcess {
public:
    C6B5DE0();
    virtual ~C6B5DE0() {}
};
// 6B5DE0 EmileConversationProcess::EmileConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B5DE0::C6B5DE0() {
    SetName(str_6B5DE0);
    f18 = 0;
}

extern "C" const char str_6B6580[] = "DupreConversationProcess";
class C6B6580 : public ConversationProcess {
public:
    C6B6580();
    virtual ~C6B6580() {}
};
// 6B6580 DupreConversationProcess::DupreConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B6580::C6B6580() {
    SetName(str_6B6580);
    f18 = 0;
}

extern "C" const char str_6B6F60[] = "WilmaConversationProcess";
class C6B6F60 : public ConversationProcess {
public:
    C6B6F60();
    virtual ~C6B6F60() {}
};
// 6B6F60 WilmaConversationProcess::WilmaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B6F60::C6B6F60() {
    SetName(str_6B6F60);
    f18 = 0;
}

extern "C" const char str_6B76A0[] = "UghConversationProcess";
class C6B76A0 : public ConversationProcess {
public:
    C6B76A0();
    virtual ~C6B76A0() {}
};
// 6B76A0 UghConversationProcess::UghConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B76A0::C6B76A0() {
    SetName(str_6B76A0);
    f18 = 0;
}

extern "C" const char str_6B7E60[] = "TristanConversationProcess";
class C6B7E60 : public ConversationProcess {
public:
    C6B7E60();
    virtual ~C6B7E60() {}
};
// 6B7E60 TristanConversationProcess::TristanConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B7E60::C6B7E60() {
    SetName(str_6B7E60);
    f18 = 0;
}

extern "C" const char str_6B8460[] = "PegLegJoeConversationProcess";
class C6B8460 : public ConversationProcess {
public:
    C6B8460();
    virtual ~C6B8460() {}
};
// 6B8460 PegLegJoeConversationProcess::PegLegJoeConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B8460::C6B8460() {
    SetName(str_6B8460);
    f18 = 0;
}

extern "C" const char str_6B97F0[] = "HayleyConversationProcess";
class C6B97F0 : public ConversationProcess {
public:
    C6B97F0();
    virtual ~C6B97F0() {}
};
// 6B97F0 HayleyConversationProcess::HayleyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6B97F0::C6B97F0() {
    SetName(str_6B97F0);
    f18 = 0;
}

extern "C" const char str_6BA770[] = "GoblinBossConversationProcess";
class C6BA770 : public ConversationProcess {
public:
    C6BA770();
    virtual ~C6BA770() {}
};
// 6BA770 GoblinBossConversationProcess::GoblinBossConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BA770::C6BA770() {
    SetName(str_6BA770);
    f18 = 0;
}

extern "C" const char str_6BABC0[] = "BellaConversationProcess";
class C6BABC0 : public ConversationProcess {
public:
    C6BABC0();
    virtual ~C6BABC0() {}
};
// 6BABC0 BellaConversationProcess::BellaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BABC0::C6BABC0() {
    SetName(str_6BABC0);
    f18 = 0;
}

extern "C" const char str_6BB1C0[] = "BarnyConversationProcess";
class C6BB1C0 : public ConversationProcess {
public:
    C6BB1C0();
    virtual ~C6BB1C0() {}
};
// 6BB1C0 BarnyConversationProcess::BarnyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BB1C0::C6BB1C0() {
    SetName(str_6BB1C0);
    f18 = 0;
}

extern "C" const char str_6BC1D0[] = "TydusConversationProcess";
class C6BC1D0 : public ConversationProcess {
public:
    C6BC1D0();
    virtual ~C6BC1D0() {}
};
// 6BC1D0 TydusConversationProcess::TydusConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BC1D0::C6BC1D0() {
    SetName(str_6BC1D0);
    f18 = 0;
}

extern "C" const char str_6BDAF0[] = "TommyConversationProcess";
class C6BDAF0 : public ConversationProcess {
public:
    C6BDAF0();
    virtual ~C6BDAF0() {}
};
// 6BDAF0 TommyConversationProcess::TommyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BDAF0::C6BDAF0() {
    SetName(str_6BDAF0);
    f18 = 0;
}

extern "C" const char str_6BDDD0[] = "ShrineHonestyConversationProcess";
class C6BDDD0 : public ConversationProcess {
public:
    C6BDDD0();
    virtual ~C6BDDD0() {}
};
// 6BDDD0 ShrineHonestyConversationProcess::ShrineHonestyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BDDD0::C6BDDD0() {
    SetName(str_6BDDD0);
    f18 = 0;
}

extern "C" const char str_6BECD0[] = "RichterConversationProcess";
class C6BECD0 : public ConversationProcess {
public:
    C6BECD0();
    virtual ~C6BECD0() {}
};
// 6BECD0 RichterConversationProcess::RichterConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BECD0::C6BECD0() {
    SetName(str_6BECD0);
    f18 = 0;
}

extern "C" const char str_6BEF50[] = "RandolasConversationProcess";
class C6BEF50 : public ConversationProcess {
public:
    C6BEF50();
    virtual ~C6BEF50() {}
};
// 6BEF50 RandolasConversationProcess::RandolasConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BEF50::C6BEF50() {
    SetName(str_6BEF50);
    f18 = 0;
}

extern "C" const char str_6BF960[] = "PhillipaConversationProcess";
class C6BF960 : public ConversationProcess {
public:
    C6BF960();
    virtual ~C6BF960() {}
};
// 6BF960 PhillipaConversationProcess::PhillipaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BF960::C6BF960() {
    SetName(str_6BF960);
    f18 = 0;
}

extern "C" const char str_6BFE80[] = "OracleConversationProcess";
class C6BFE80 : public ConversationProcess {
public:
    C6BFE80();
    virtual ~C6BFE80() {}
};
// 6BFE80 OracleConversationProcess::OracleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6BFE80::C6BFE80() {
    SetName(str_6BFE80);
    f18 = 0;
}

extern "C" const char str_6C0880[] = "MoonglowGenericFemaleConversationProcess";
class C6C0880 : public ConversationProcess {
public:
    C6C0880();
    virtual ~C6C0880() {}
};
// 6C0880 MoonglowGenericFemaleConversationProcess::MoonglowGenericFemaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C0880::C6C0880() {
    SetName(str_6C0880);
    f18 = 0;
}

extern "C" const char str_6C0BC0[] = "MarnaConversationProcess";
class C6C0BC0 : public ConversationProcess {
public:
    C6C0BC0();
    virtual ~C6C0BC0() {}
};
// 6C0BC0 MarnaConversationProcess::MarnaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C0BC0::C6C0BC0() {
    SetName(str_6C0BC0);
    f18 = 0;
}

extern "C" const char str_6C12A0[] = "MarkusConversationProcess";
class C6C12A0 : public ConversationProcess {
public:
    C6C12A0();
    virtual ~C6C12A0() {}
};
// 6C12A0 MarkusConversationProcess::MarkusConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C12A0::C6C12A0() {
    SetName(str_6C12A0);
    f18 = 0;
}

extern "C" const char str_6C2110[] = "MariahConversationProcess";
class C6C2110 : public ConversationProcess {
public:
    C6C2110();
    virtual ~C6C2110() {}
};
// 6C2110 MariahConversationProcess::MariahConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C2110::C6C2110() {
    SetName(str_6C2110);
    f18 = 0;
}

extern "C" const char str_6C3160[] = "LindaConversationProcess";
class C6C3160 : public ConversationProcess {
public:
    C6C3160();
    virtual ~C6C3160() {}
};
// 6C3160 LindaConversationProcess::LindaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C3160::C6C3160() {
    SetName(str_6C3160);
    f18 = 0;
}

extern "C" const char str_6C3410[] = "LeelandConversationProcess";
class C6C3410 : public ConversationProcess {
public:
    C6C3410();
    virtual ~C6C3410() {}
};
// 6C3410 LeelandConversationProcess::LeelandConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C3410::C6C3410() {
    SetName(str_6C3410);
    f18 = 0;
}

extern "C" const char str_6C4440[] = "KyraConversationProcess";
class C6C4440 : public ConversationProcess {
public:
    C6C4440();
    virtual ~C6C4440() {}
};
// 6C4440 KyraConversationProcess::KyraConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C4440::C6C4440() {
    SetName(str_6C4440);
    f18 = 0;
}

extern "C" const char str_6C47D0[] = "JoshuaConversationProcess";
class C6C47D0 : public ConversationProcess {
public:
    C6C47D0();
    virtual ~C6C47D0() {}
};
// 6C47D0 JoshuaConversationProcess::JoshuaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C47D0::C6C47D0() {
    SetName(str_6C47D0);
    f18 = 0;
}

extern "C" const char str_6C4EE0[] = "JanusConversationProcess";
class C6C4EE0 : public ConversationProcess {
public:
    C6C4EE0();
    virtual ~C6C4EE0() {}
};
// 6C4EE0 JanusConversationProcess::JanusConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C4EE0::C6C4EE0() {
    SetName(str_6C4EE0);
    f18 = 0;
}

extern "C" const char str_6C5790[] = "HairamConversationProcess";
class C6C5790 : public ConversationProcess {
public:
    C6C5790();
    virtual ~C6C5790() {}
};
// 6C5790 HairamConversationProcess::HairamConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C5790::C6C5790() {
    SetName(str_6C5790);
    f18 = 0;
}

extern "C" const char str_6C5B30[] = "EllaConversationProcess";
class C6C5B30 : public ConversationProcess {
public:
    C6C5B30();
    virtual ~C6C5B30() {}
};
// 6C5B30 EllaConversationProcess::EllaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C5B30::C6C5B30() {
    SetName(str_6C5B30);
    f18 = 0;
}

extern "C" const char str_6C5E20[] = "DuncanConversationProcess";
class C6C5E20 : public ConversationProcess {
public:
    C6C5E20();
    virtual ~C6C5E20() {}
};
// 6C5E20 DuncanConversationProcess::DuncanConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C5E20::C6C5E20() {
    SetName(str_6C5E20);
    f18 = 0;
}

extern "C" const char str_6C7400[] = "ByronConversationProcess";
class C6C7400 : public ConversationProcess {
public:
    C6C7400();
    virtual ~C6C7400() {}
};
// 6C7400 ByronConversationProcess::ByronConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C7400::C6C7400() {
    SetName(str_6C7400);
    f18 = 0;
}

extern "C" const char str_6C7770[] = "BatistaConversationProcess";
class C6C7770 : public ConversationProcess {
public:
    C6C7770();
    virtual ~C6C7770() {}
};
// 6C7770 BatistaConversationProcess::BatistaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C7770::C6C7770() {
    SetName(str_6C7770);
    f18 = 0;
}

extern "C" const char str_6C9FA0[] = "VaclavConversationProcess";
class C6C9FA0 : public ConversationProcess {
public:
    C6C9FA0();
    virtual ~C6C9FA0() {}
};
// 6C9FA0 VaclavConversationProcess::VaclavConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6C9FA0::C6C9FA0() {
    SetName(str_6C9FA0);
    f18 = 0;
}

extern "C" const char str_6CAF30[] = "ShrineSacrificeConversationProcess";
class C6CAF30 : public ConversationProcess {
public:
    C6CAF30();
    virtual ~C6CAF30() {}
};
// 6CAF30 ShrineSacrificeConversationProcess::ShrineSacrificeConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6CAF30::C6CAF30() {
    SetName(str_6CAF30);
    f18 = 0;
}

extern "C" const char str_6CBE30[] = "RaxosConversationProcess";
class C6CBE30 : public ConversationProcess {
public:
    C6CBE30();
    virtual ~C6CBE30() {}
};
// 6CBE30 RaxosConversationProcess::RaxosConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6CBE30::C6CBE30() {
    SetName(str_6CBE30);
    f18 = 0;
}

extern "C" const char str_6CCEA0[] = "MorgannaConversationProcess";
class C6CCEA0 : public ConversationProcess {
public:
    C6CCEA0();
    virtual ~C6CCEA0() {}
};
// 6CCEA0 MorgannaConversationProcess::MorgannaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6CCEA0::C6CCEA0() {
    SetName(str_6CCEA0);
    f18 = 0;
}

extern "C" const char str_6CD930[] = "MinocGenericGypsyMaleConversationProcess";
class C6CD930 : public ConversationProcess {
public:
    C6CD930();
    virtual ~C6CD930() {}
};
// 6CD930 MinocGenericGypsyMaleConversationProcess::MinocGenericGypsyMaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6CD930::C6CD930() {
    SetName(str_6CD930);
    f18 = 0;
}

extern "C" const char str_6CDCD0[] = "MinocGenericGypsyFemaleConversationProcess";
class C6CDCD0 : public ConversationProcess {
public:
    C6CDCD0();
    virtual ~C6CDCD0() {}
};
// 6CDCD0 MinocGenericGypsyFemaleConversationProcess::MinocGenericGypsyFemaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6CDCD0::C6CDCD0() {
    SetName(str_6CDCD0);
    f18 = 0;
}

extern "C" const char str_6CE070[] = "LaszloConversationProcess";
class C6CE070 : public ConversationProcess {
public:
    C6CE070();
    virtual ~C6CE070() {}
};
// 6CE070 LaszloConversationProcess::LaszloConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6CE070::C6CE070() {
    SetName(str_6CE070);
    f18 = 0;
}

extern "C" const char str_6CF840[] = "IrinaConversationProcess";
class C6CF840 : public ConversationProcess {
public:
    C6CF840();
    virtual ~C6CF840() {}
};
// 6CF840 IrinaConversationProcess::IrinaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6CF840::C6CF840() {
    SetName(str_6CF840);
    f18 = 0;
}

extern "C" const char str_6D30F0[] = "ElenaConversationProcess";
class C6D30F0 : public ConversationProcess {
public:
    C6D30F0();
    virtual ~C6D30F0() {}
};
// 6D30F0 ElenaConversationProcess::ElenaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D30F0::C6D30F0() {
    SetName(str_6D30F0);
    f18 = 0;
}

extern "C" const char str_6D3D00[] = "DaylaConversationProcess";
class C6D3D00 : public ConversationProcess {
public:
    C6D3D00();
    virtual ~C6D3D00() {}
};
// 6D3D00 DaylaConversationProcess::DaylaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D3D00::C6D3D00() {
    SetName(str_6D3D00);
    f18 = 0;
}

extern "C" const char str_6D4B40[] = "AlgarConversationProcess";
class C6D4B40 : public ConversationProcess {
public:
    C6D4B40();
    virtual ~C6D4B40() {}
};
// 6D4B40 AlgarConversationProcess::AlgarConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D4B40::C6D4B40() {
    SetName(str_6D4B40);
    f18 = 0;
}

extern "C" const char str_6D5C20[] = "AlaraConversationProcess";
class C6D5C20 : public ConversationProcess {
public:
    C6D5C20();
    virtual ~C6D5C20() {}
};
// 6D5C20 AlaraConversationProcess::AlaraConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D5C20::C6D5C20() {
    SetName(str_6D5C20);
    f18 = 0;
}

extern "C" const char str_6D6850[] = "WarrickConversationProcess";
class C6D6850 : public ConversationProcess {
public:
    C6D6850();
    virtual ~C6D6850() {}
};
// 6D6850 WarrickConversationProcess::WarrickConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D6850::C6D6850() {
    SetName(str_6D6850);
    f18 = 0;
}

extern "C" const char str_6D74F0[] = "SashaConversationProcess";
class C6D74F0 : public ConversationProcess {
public:
    C6D74F0();
    virtual ~C6D74F0() {}
};
// 6D74F0 SashaConversationProcess::SashaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D74F0::C6D74F0() {
    SetName(str_6D74F0);
    f18 = 0;
}

extern "C" const char str_6D7DD0[] = "SamhayneConversationProcess";
class C6D7DD0 : public ConversationProcess {
public:
    C6D7DD0();
    virtual ~C6D7DD0() {}
};
// 6D7DD0 SamhayneConversationProcess::SamhayneConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D7DD0::C6D7DD0() {
    SetName(str_6D7DD0);
    f18 = 0;
}

extern "C" const char str_6D8FA0[] = "PhineusConversationProcess";
class C6D8FA0 : public ConversationProcess {
public:
    C6D8FA0();
    virtual ~C6D8FA0() {}
};
// 6D8FA0 PhineusConversationProcess::PhineusConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6D8FA0::C6D8FA0() {
    SetName(str_6D8FA0);
    f18 = 0;
}

extern "C" const char str_6DA410[] = "PearliConversationProcess";
class C6DA410 : public ConversationProcess {
public:
    C6DA410();
    virtual ~C6DA410() {}
};
// 6DA410 PearliConversationProcess::PearliConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6DA410::C6DA410() {
    SetName(str_6DA410);
    f18 = 0;
}

extern "C" const char str_6DA920[] = "OmarConversationProcess";
class C6DA920 : public ConversationProcess {
public:
    C6DA920();
    virtual ~C6DA920() {}
};
// 6DA920 OmarConversationProcess::OmarConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6DA920::C6DA920() {
    SetName(str_6DA920);
    f18 = 0;
}

extern "C" const char str_6DB340[] = "MontegoConversationProcess";
class C6DB340 : public ConversationProcess {
public:
    C6DB340();
    virtual ~C6DB340() {}
};
// 6DB340 MontegoConversationProcess::MontegoConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6DB340::C6DB340() {
    SetName(str_6DB340);
    f18 = 0;
}

extern "C" const char str_6DBEA0[] = "LinusConversationProcess";
class C6DBEA0 : public ConversationProcess {
public:
    C6DBEA0();
    virtual ~C6DBEA0() {}
};
// 6DBEA0 LinusConversationProcess::LinusConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6DBEA0::C6DBEA0() {
    SetName(str_6DBEA0);
    f18 = 0;
}

extern "C" const char str_6DC2D0[] = "KeaganConversationProcess";
class C6DC2D0 : public ConversationProcess {
public:
    C6DC2D0();
    virtual ~C6DC2D0() {}
};
// 6DC2D0 KeaganConversationProcess::KeaganConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6DC2D0::C6DC2D0() {
    SetName(str_6DC2D0);
    f18 = 0;
}

extern "C" const char str_6DF4B0[] = "JadeConversationProcess";
class C6DF4B0 : public ConversationProcess {
public:
    C6DF4B0();
    virtual ~C6DF4B0() {}
};
// 6DF4B0 JadeConversationProcess::JadeConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6DF4B0::C6DF4B0() {
    SetName(str_6DF4B0);
    f18 = 0;
}

extern "C" const char str_6DFAD0[] = "HerzogConversationProcess";
class C6DFAD0 : public ConversationProcess {
public:
    C6DFAD0();
    virtual ~C6DFAD0() {}
};
// 6DFAD0 HerzogConversationProcess::HerzogConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6DFAD0::C6DFAD0() {
    SetName(str_6DFAD0);
    f18 = 0;
}

extern "C" const char str_6E04D0[] = "GabeConversationProcess";
class C6E04D0 : public ConversationProcess {
public:
    C6E04D0();
    virtual ~C6E04D0() {}
};
// 6E04D0 GabeConversationProcess::GabeConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E04D0::C6E04D0() {
    SetName(str_6E04D0);
    f18 = 0;
}

extern "C" const char str_6E07C0[] = "FitzConversationProcess";
class C6E07C0 : public ConversationProcess {
public:
    C6E07C0();
    virtual ~C6E07C0() {}
};
// 6E07C0 FitzConversationProcess::FitzConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E07C0::C6E07C0() {
    SetName(str_6E07C0);
    f18 = 0;
}

extern "C" const char str_6E0AB0[] = "DunstonConversationProcess";
class C6E0AB0 : public ConversationProcess {
public:
    C6E0AB0();
    virtual ~C6E0AB0() {}
};
// 6E0AB0 DunstonConversationProcess::DunstonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E0AB0::C6E0AB0() {
    SetName(str_6E0AB0);
    f18 = 0;
}

extern "C" const char str_6E0FF0[] = "BucDenGenericPirateMaleConversationProcess";
class C6E0FF0 : public ConversationProcess {
public:
    C6E0FF0();
    virtual ~C6E0FF0() {}
};
// 6E0FF0 BucDenGenericPirateMaleConversationProcess::BucDenGenericPirateMaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E0FF0::C6E0FF0() {
    SetName(str_6E0FF0);
    f18 = 0;
}

extern "C" const char str_6E1300[] = "BucDenGenericPirateFemaleConversationProcess";
class C6E1300 : public ConversationProcess {
public:
    C6E1300();
    virtual ~C6E1300() {}
};
// 6E1300 BucDenGenericPirateFemaleConversationProcess::BucDenGenericPirateFemaleConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E1300::C6E1300() {
    SetName(str_6E1300);
    f18 = 0;
}

extern "C" const char str_6E1610[] = "BrutusConversationProcess";
class C6E1610 : public ConversationProcess {
public:
    C6E1610();
    virtual ~C6E1610() {}
};
// 6E1610 BrutusConversationProcess::BrutusConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E1610::C6E1610() {
    SetName(str_6E1610);
    f18 = 0;
}

extern "C" const char str_6E1FF0[] = "BjornConversationProcess";
class C6E1FF0 : public ConversationProcess {
public:
    C6E1FF0();
    virtual ~C6E1FF0() {}
};
// 6E1FF0 BjornConversationProcess::BjornConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E1FF0::C6E1FF0() {
    SetName(str_6E1FF0);
    f18 = 0;
}

extern "C" const char str_6E32F0[] = "AriaConversationProcess";
class C6E32F0 : public ConversationProcess {
public:
    C6E32F0();
    virtual ~C6E32F0() {}
};
// 6E32F0 AriaConversationProcess::AriaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E32F0::C6E32F0() {
    SetName(str_6E32F0);
    f18 = 0;
}

extern "C" const char str_6E3610[] = "AneassaConversationProcess";
class C6E3610 : public ConversationProcess {
public:
    C6E3610();
    virtual ~C6E3610() {}
};
// 6E3610 AneassaConversationProcess::AneassaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E3610::C6E3610() {
    SetName(str_6E3610);
    f18 = 0;
}

extern "C" const char str_6E4E40[] = "TysonConversationProcess";
class C6E4E40 : public ConversationProcess {
public:
    C6E4E40();
    virtual ~C6E4E40() {}
};
// 6E4E40 TysonConversationProcess::TysonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E4E40::C6E4E40() {
    SetName(str_6E4E40);
    f18 = 0;
}

extern "C" const char str_6E5690[] = "ThadiousConversationProcess";
class C6E5690 : public ConversationProcess {
public:
    C6E5690();
    virtual ~C6E5690() {}
};
// 6E5690 ThadiousConversationProcess::ThadiousConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E5690::C6E5690() {
    SetName(str_6E5690);
    f18 = 0;
}

extern "C" const char str_6E5DA0[] = "Skeleton2ConversationProcess";
class C6E5DA0 : public ConversationProcess {
public:
    C6E5DA0();
    virtual ~C6E5DA0() {}
};
// 6E5DA0 Skeleton2ConversationProcess::Skeleton2ConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E5DA0::C6E5DA0() {
    SetName(str_6E5DA0);
    f18 = 0;
}

extern "C" const char str_6E6020[] = "Skeleton1ConversationProcess";
class C6E6020 : public ConversationProcess {
public:
    C6E6020();
    virtual ~C6E6020() {}
};
// 6E6020 Skeleton1ConversationProcess::Skeleton1ConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E6020::C6E6020() {
    SetName(str_6E6020);
    f18 = 0;
}

extern "C" const char str_6E7310[] = "ShrineCompassionConversationProcess";
class C6E7310 : public ConversationProcess {
public:
    C6E7310();
    virtual ~C6E7310() {}
};
// 6E7310 ShrineCompassionConversationProcess::ShrineCompassionConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E7310::C6E7310() {
    SetName(str_6E7310);
    f18 = 0;
}

extern "C" const char str_6E8280[] = "SarahConversationProcess";
class C6E8280 : public ConversationProcess {
public:
    C6E8280();
    virtual ~C6E8280() {}
};
// 6E8280 SarahConversationProcess::SarahConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E8280::C6E8280() {
    SetName(str_6E8280);
    f18 = 0;
}

extern "C" const char str_6E9A70[] = "RobisonConversationProcess";
class C6E9A70 : public ConversationProcess {
public:
    C6E9A70();
    virtual ~C6E9A70() {}
};
// 6E9A70 RobisonConversationProcess::RobisonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E9A70::C6E9A70() {
    SetName(str_6E9A70);
    f18 = 0;
}

extern "C" const char str_6E9E90[] = "RichardConversationProcess";
class C6E9E90 : public ConversationProcess {
public:
    C6E9E90();
    virtual ~C6E9E90() {}
};
// 6E9E90 RichardConversationProcess::RichardConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6E9E90::C6E9E90() {
    SetName(str_6E9E90);
    f18 = 0;
}

extern "C" const char str_6EA4A0[] = "RenaldConversationProcess";
class C6EA4A0 : public ConversationProcess {
public:
    C6EA4A0();
    virtual ~C6EA4A0() {}
};
// 6EA4A0 RenaldConversationProcess::RenaldConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6EA4A0::C6EA4A0() {
    SetName(str_6EA4A0);
    f18 = 0;
}

extern "C" const char str_6EAD00[] = "PeiterConversationProcess";
class C6EAD00 : public ConversationProcess {
public:
    C6EAD00();
    virtual ~C6EAD00() {}
};
// 6EAD00 PeiterConversationProcess::PeiterConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6EAD00::C6EAD00() {
    SetName(str_6EAD00);
    f18 = 0;
}

extern "C" const char str_6EBB00[] = "OlwynConversationProcess";
class C6EBB00 : public ConversationProcess {
public:
    C6EBB00();
    virtual ~C6EBB00() {}
};
// 6EBB00 OlwynConversationProcess::OlwynConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6EBB00::C6EBB00() {
    SetName(str_6EBB00);
    f18 = 0;
}

extern "C" const char str_6EC330[] = "OrsonConversationProcess";
class C6EC330 : public ConversationProcess {
public:
    C6EC330();
    virtual ~C6EC330() {}
};
// 6EC330 OrsonConversationProcess::OrsonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6EC330::C6EC330() {
    SetName(str_6EC330);
    f18 = 0;
}

extern "C" const char str_6ECF40[] = "OoliConversationProcess";
class C6ECF40 : public ConversationProcess {
public:
    C6ECF40();
    virtual ~C6ECF40() {}
};
// 6ECF40 OoliConversationProcess::OoliConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6ECF40::C6ECF40() {
    SetName(str_6ECF40);
    f18 = 0;
}

extern "C" const char str_6EDA00[] = "OlsenConversationProcess";
class C6EDA00 : public ConversationProcess {
public:
    C6EDA00();
    virtual ~C6EDA00() {}
};
// 6EDA00 OlsenConversationProcess::OlsenConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6EDA00::C6EDA00() {
    SetName(str_6EDA00);
    f18 = 0;
}

extern "C" const char str_6EDFE0[] = "NimrondConversationProcess";
class C6EDFE0 : public ConversationProcess {
public:
    C6EDFE0();
    virtual ~C6EDFE0() {}
};
// 6EDFE0 NimrondConversationProcess::NimrondConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6EDFE0::C6EDFE0() {
    SetName(str_6EDFE0);
    f18 = 0;
}

extern "C" const char str_6F0250[] = "MeribethConversationProcess";
class C6F0250 : public ConversationProcess {
public:
    C6F0250();
    virtual ~C6F0250() {}
};
// 6F0250 MeribethConversationProcess::MeribethConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6F0250::C6F0250() {
    SetName(str_6F0250);
    f18 = 0;
}

extern "C" const char str_6F1BD0[] = "LydiaConversationProcess";
class C6F1BD0 : public ConversationProcess {
public:
    C6F1BD0();
    virtual ~C6F1BD0() {}
};
// 6F1BD0 LydiaConversationProcess::LydiaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6F1BD0::C6F1BD0() {
    SetName(str_6F1BD0);
    f18 = 0;
}

extern "C" const char str_6F2190[] = "LordBritishConversationProcess";
class C6F2190 : public ConversationProcess {
public:
    C6F2190();
    virtual ~C6F2190() {}
};
// 6F2190 LordBritishConversationProcess::LordBritishConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6F2190::C6F2190() {
    SetName(str_6F2190);
    f18 = 0;
}

extern "C" const char str_6F5880[] = "LeonConversationProcess";
class C6F5880 : public ConversationProcess {
public:
    C6F5880();
    virtual ~C6F5880() {}
};
// 6F5880 LeonConversationProcess::LeonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6F5880::C6F5880() {
    SetName(str_6F5880);
    f18 = 0;
}

extern "C" const char str_6F6720[] = "LauranaConversationProcess";
class C6F6720 : public ConversationProcess {
public:
    C6F6720();
    virtual ~C6F6720() {}
};
// 6F6720 LauranaConversationProcess::LauranaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6F6720::C6F6720() {
    SetName(str_6F6720);
    f18 = 0;
}

extern "C" const char str_6F76E0[] = "KimberlyConversationProcess";
class C6F76E0 : public ConversationProcess {
public:
    C6F76E0();
    virtual ~C6F76E0() {}
};
// 6F76E0 KimberlyConversationProcess::KimberlyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6F76E0::C6F76E0() {
    SetName(str_6F76E0);
    f18 = 0;
}

extern "C" const char str_6F9310[] = "KilliganConversationProcess";
class C6F9310 : public ConversationProcess {
public:
    C6F9310();
    virtual ~C6F9310() {}
};
// 6F9310 KilliganConversationProcess::KilliganConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6F9310::C6F9310() {
    SetName(str_6F9310);
    f18 = 0;
}

extern "C" const char str_6FA3C0[] = "KellerConversationProcess";
class C6FA3C0 : public ConversationProcess {
public:
    C6FA3C0();
    virtual ~C6FA3C0() {}
};
// 6FA3C0 KellerConversationProcess::KellerConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FA3C0::C6FA3C0() {
    SetName(str_6FA3C0);
    f18 = 0;
}

extern "C" const char str_6FB4D0[] = "JarlathConversationProcess";
class C6FB4D0 : public ConversationProcess {
public:
    C6FB4D0();
    virtual ~C6FB4D0() {}
};
// 6FB4D0 JarlathConversationProcess::JarlathConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FB4D0::C6FB4D0() {
    SetName(str_6FB4D0);
    f18 = 0;
}

extern "C" const char str_6FC8C0[] = "JastralConversationProcess";
class C6FC8C0 : public ConversationProcess {
public:
    C6FC8C0();
    virtual ~C6FC8C0() {}
};
// 6FC8C0 JastralConversationProcess::JastralConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FC8C0::C6FC8C0() {
    SetName(str_6FC8C0);
    f18 = 0;
}

extern "C" const char str_6FD6E0[] = "IoloGhostConversationProcess";
class C6FD6E0 : public ConversationProcess {
public:
    C6FD6E0();
    virtual ~C6FD6E0() {}
};
// 6FD6E0 IoloGhostConversationProcess::IoloGhostConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FD6E0::C6FD6E0() {
    SetName(str_6FD6E0);
    f18 = 0;
}

extern "C" const char str_6FDBB0[] = "IoloConversationProcess";
class C6FDBB0 : public ConversationProcess {
public:
    C6FDBB0();
    virtual ~C6FDBB0() {}
};
// 6FDBB0 IoloConversationProcess::IoloConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FDBB0::C6FDBB0() {
    SetName(str_6FDBB0);
    f18 = 0;
}

extern "C" const char str_6FE6C0[] = "HenningtonConversationProcess";
class C6FE6C0 : public ConversationProcess {
public:
    C6FE6C0();
    virtual ~C6FE6C0() {}
};
// 6FE6C0 HenningtonConversationProcess::HenningtonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FE6C0::C6FE6C0() {
    SetName(str_6FE6C0);
    f18 = 0;
}

extern "C" const char str_6FEF10[] = "HansConversationProcess";
class C6FEF10 : public ConversationProcess {
public:
    C6FEF10();
    virtual ~C6FEF10() {}
};
// 6FEF10 HansConversationProcess::HansConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FEF10::C6FEF10() {
    SetName(str_6FEF10);
    f18 = 0;
}

extern "C" const char str_6FF6D0[] = "GwennoConversationProcess";
class C6FF6D0 : public ConversationProcess {
public:
    C6FF6D0();
    virtual ~C6FF6D0() {}
};
// 6FF6D0 GwennoConversationProcess::GwennoConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6FF6D0::C6FF6D0() {
    SetName(str_6FF6D0);
    f18 = 0;
}

extern "C" const char str_700590[] = "GiovanniConversationProcess";
class C700590 : public ConversationProcess {
public:
    C700590();
    virtual ~C700590() {}
};
// 700590 GiovanniConversationProcess::GiovanniConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C700590::C700590() {
    SetName(str_700590);
    f18 = 0;
}

extern "C" const char str_701520[] = "FelixConversationProcess";
class C701520 : public ConversationProcess {
public:
    C701520();
    virtual ~C701520() {}
};
// 701520 FelixConversationProcess::FelixConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C701520::C701520() {
    SetName(str_701520);
    f18 = 0;
}

extern "C" const char str_701820[] = "FarmerBobConversationProcess";
class C701820 : public ConversationProcess {
public:
    C701820();
    virtual ~C701820() {}
};
// 701820 FarmerBobConversationProcess::FarmerBobConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C701820::C701820() {
    SetName(str_701820);
    f18 = 0;
}

extern "C" const char str_702800[] = "EvidiousConversationProcess";
class C702800 : public ConversationProcess {
public:
    C702800();
    virtual ~C702800() {}
};
// 702800 EvidiousConversationProcess::EvidiousConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C702800::C702800() {
    SetName(str_702800);
    f18 = 0;
}

extern "C" const char str_703610[] = "ElvaConversationProcess";
class C703610 : public ConversationProcess {
public:
    C703610();
    virtual ~C703610() {}
};
// 703610 ElvaConversationProcess::ElvaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C703610::C703610() {
    SetName(str_703610);
    f18 = 0;
}

extern "C" const char str_703940[] = "DermotConversationProcess";
class C703940 : public ConversationProcess {
public:
    C703940();
    virtual ~C703940() {}
};
// 703940 DermotConversationProcess::DermotConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C703940::C703940() {
    SetName(str_703940);
    f18 = 0;
}

extern "C" const char str_704700[] = "DaveyConversationProcess";
class C704700 : public ConversationProcess {
public:
    C704700();
    virtual ~C704700() {}
};
// 704700 DaveyConversationProcess::DaveyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C704700::C704700() {
    SetName(str_704700);
    f18 = 0;
}

extern "C" const char str_704980[] = "DaraConversationProcess";
class C704980 : public ConversationProcess {
public:
    C704980();
    virtual ~C704980() {}
};
// 704980 DaraConversationProcess::DaraConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C704980::C704980() {
    SetName(str_704980);
    f18 = 0;
}

extern "C" const char str_705760[] = "CastroConversationProcess";
class C705760 : public ConversationProcess {
public:
    C705760();
    virtual ~C705760() {}
};
// 705760 CastroConversationProcess::CastroConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C705760::C705760() {
    SetName(str_705760);
    f18 = 0;
}

extern "C" const char str_7063F0[] = "CaptainBillConversationProcess";
class C7063F0 : public ConversationProcess {
public:
    C7063F0();
    virtual ~C7063F0() {}
};
// 7063F0 CaptainBillConversationProcess::CaptainBillConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C7063F0::C7063F0() {
    SetName(str_7063F0);
    f18 = 0;
}

extern "C" const char str_707220[] = "BaileyConversationProcess";
class C707220 : public ConversationProcess {
public:
    C707220();
    virtual ~C707220() {}
};
// 707220 BaileyConversationProcess::BaileyConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C707220::C707220() {
    SetName(str_707220);
    f18 = 0;
}

extern "C" const char str_707ED0[] = "AngusConversationProcess";
class C707ED0 : public ConversationProcess {
public:
    C707ED0();
    virtual ~C707ED0() {}
};
// 707ED0 AngusConversationProcess::AngusConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C707ED0::C707ED0() {
    SetName(str_707ED0);
    f18 = 0;
}

extern "C" const char str_709070[] = "AmoranthConversationProcess";
class C709070 : public ConversationProcess {
public:
    C709070();
    virtual ~C709070() {}
};
// 709070 AmoranthConversationProcess::AmoranthConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C709070::C709070() {
    SetName(str_709070);
    f18 = 0;
}

extern "C" const char str_70A120[] = "AltomarConversationProcess";
class C70A120 : public ConversationProcess {
public:
    C70A120();
    virtual ~C70A120() {}
};
// 70A120 AltomarConversationProcess::AltomarConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C70A120::C70A120() {
    SetName(str_70A120);
    f18 = 0;
}

extern "C" const char str_70B630[] = "AltaraConversationProcess";
class C70B630 : public ConversationProcess {
public:
    C70B630();
    virtual ~C70B630() {}
};
// 70B630 AltaraConversationProcess::AltaraConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C70B630::C70B630() {
    SetName(str_70B630);
    f18 = 0;
}

extern "C" const char str_70C3E0[] = "AleenaConversationProcess";
class C70C3E0 : public ConversationProcess {
public:
    C70C3E0();
    virtual ~C70C3E0() {}
};
// 70C3E0 AleenaConversationProcess::AleenaConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C70C3E0::C70C3E0() {
    SetName(str_70C3E0);
    f18 = 0;
}

extern "C" const char str_70E1B0[] = "AidonConversationProcess";
class C70E1B0 : public ConversationProcess {
public:
    C70E1B0();
    virtual ~C70E1B0() {}
};
// 70E1B0 AidonConversationProcess::AidonConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C70E1B0::C70E1B0() {
    SetName(str_70E1B0);
    f18 = 0;
}

extern "C" const char str_6972C0[] = "QuestionsProcess";
class C6972C0 : public ConversationProcess {
public:
    C6972C0();
    virtual ~C6972C0() {}
};
// 6972C0 QuestionsProcess::QuestionsProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
C6972C0::C6972C0() {
    SetName(str_6972C0);
    f18 = 0;
}

/* Family of 0x65F950 (75 B): 126 members byte-matched from one template
 * (famgen.py; template f5.cpp). Shared declarations first. */
struct NpcRecord { char b[316]; };
extern int g_Trigger;
extern NpcRecord *g_NpcTable;
struct NpcProc { void ResolveGenericSpeaker(); };
#define FAMIMM(off, v, s) (v)

struct C65F950 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 65F950 MalchirConversationProcess::InitParticipants: Fills the list of speaking NPCs (Malchir) and sets the first state: 1, or the number of the trigger that started it.
void C65F950::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x7e;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C660710 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 660710 DupreGhostConversationProcess::InitParticipants: Fills the list of speaking NPCs (DupreGhost) and sets the first state: 1, or the number of the trigger that started it.
void C660710::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf4;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6620D0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6620D0 KatrinaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Katrina) and sets the first state: 1, or the number of the trigger that started it.
void C6620D0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x94;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C663970 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 663970 YastarConversationProcess::InitParticipants: Fills the list of speaking NPCs (Yastar) and sets the first state: 1, or the number of the trigger that started it.
void C663970::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x80;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C664320 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 664320 ZhahConversationProcess::InitParticipants: Fills the list of speaking NPCs (Zhah) and sets the first state: 1, or the number of the trigger that started it.
void C664320::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xd9;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6656D0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6656D0 VoreshConversationProcess::InitParticipants: Fills the list of speaking NPCs (Voresh) and sets the first state: 1, or the number of the trigger that started it.
void C6656D0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xbe;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C667BB0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 667BB0 GrondConversationProcess::InitParticipants: Fills the list of speaking NPCs (Grond) and sets the first state: 1, or the number of the trigger that started it.
void C667BB0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x83;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C668630 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 668630 GenericGargoyleGuardConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericGargoyleGuard) and sets the first state: 1, or the number of the trigger that started it.
void C668630::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x3d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C668E20 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 668E20 ExferlemConversationProcess::InitParticipants: Fills the list of speaking NPCs (Exferlem) and sets the first state: 1, or the number of the trigger that started it.
void C668E20::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xd5;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C669A40 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 669A40 TalorniaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Talornia) and sets the first state: 1, or the number of the trigger that started it.
void C669A40::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf7;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66A640 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66A640 SapheraConversationProcess::InitParticipants: Fills the list of speaking NPCs (Saphera) and sets the first state: 1, or the number of the trigger that started it.
void C66A640::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xfc;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66B1A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66B1A0 MollyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Molly) and sets the first state: 1, or the number of the trigger that started it.
void C66B1A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xfa;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66BB70 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66BB70 DartaneConversationProcess::InitParticipants: Fills the list of speaking NPCs (Dartane) and sets the first state: 1, or the number of the trigger that started it.
void C66BB70::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf8;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66C120 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66C120 BaneConversationProcess::InitParticipants: Fills the list of speaking NPCs (Bane) and sets the first state: 1, or the number of the trigger that started it.
void C66C120::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf9;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66CCE0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66CCE0 AdreannaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Adreanna) and sets the first state: 1, or the number of the trigger that started it.
void C66CCE0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf5;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66E190 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66E190 WyrmguardDamonConversationProcess::InitParticipants: Fills the list of speaking NPCs (WyrmguardDamon) and sets the first state: 1, or the number of the trigger that started it.
void C66E190::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xaf;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66E480 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66E480 WorldTravelerGenericMaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (WorldTravelerGenMale) and sets the first state: 1, or the number of the trigger that started it.
void C66E480::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x9f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66EA60 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66EA60 WorldTravelerGenericFemaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (WorldTravelerGenFem) and sets the first state: 1, or the number of the trigger that started it.
void C66EA60::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x97;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C66EF30 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 66EF30 YerffoegConversationProcess::InitParticipants: Fills the list of speaking NPCs (Yerffoeg) and sets the first state: 1, or the number of the trigger that started it.
void C66EF30::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x34;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6705F0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6705F0 StephenConversationProcess::InitParticipants: Fills the list of speaking NPCs (Stephen) and sets the first state: 1, or the number of the trigger that started it.
void C6705F0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x7f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C671D80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 671D80 ShaminoVoiceConversationProcess::InitParticipants: Fills the list of speaking NPCs (ShaminoVoice) and sets the first state: 1, or the number of the trigger that started it.
void C671D80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xef;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6744B0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6744B0 SentinelConversationProcess::InitParticipants: Fills the list of speaking NPCs (Sentinel) and sets the first state: 1, or the number of the trigger that started it.
void C6744B0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xed;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C675430 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 675430 RavenCourtConversationProcess::InitParticipants: Fills the list of speaking NPCs (RavenCourt) and sets the first state: 1, or the number of the trigger that started it.
void C675430::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x5c;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C675820 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 675820 RavenDressConversationProcess::InitParticipants: Fills the list of speaking NPCs (RavenDress) and sets the first state: 1, or the number of the trigger that started it.
void C675820::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x72;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C67E100 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 67E100 MathisConversationProcess::InitParticipants: Fills the list of speaking NPCs (Mathis) and sets the first state: 1, or the number of the trigger that started it.
void C67E100::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x6f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C681660 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 681660 LyssaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Lyssa) and sets the first state: 1, or the number of the trigger that started it.
void C681660::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x68;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C683650 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 683650 JuliaGhostConversationProcess::InitParticipants: Fills the list of speaking NPCs (JuliaGhost) and sets the first state: 1, or the number of the trigger that started it.
void C683650::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb2;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C683970 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 683970 JuliaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Julia) and sets the first state: 1, or the number of the trigger that started it.
void C683970::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x50;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6840F0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6840F0 JaanaGhostConversationProcess::InitParticipants: Fills the list of speaking NPCs (JaanaGhost) and sets the first state: 1, or the number of the trigger that started it.
void C6840F0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x99;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C684730 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 684730 JaanaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Jaana) and sets the first state: 1, or the number of the trigger that started it.
void C684730::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x35;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C684CF0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 684CF0 HawkwindConversationProcess::InitParticipants: Fills the list of speaking NPCs (Hawkwind) and sets the first state: 1, or the number of the trigger that started it.
void C684CF0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xd7;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6868C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6868C0 GroldekConversationProcess::InitParticipants: Fills the list of speaking NPCs (Groldek) and sets the first state: 1, or the number of the trigger that started it.
void C6868C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x79;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6878C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6878C0 GeoffreyGhostConversationProcess::InitParticipants: Fills the list of speaking NPCs (GeoffreyGhost) and sets the first state: 1, or the number of the trigger that started it.
void C6878C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb1;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68A520 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68A520 GenericWrongPrisonerConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericWrongPrisoner) and sets the first state: 1, or the number of the trigger that started it.
void C68A520::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x4e;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68A7A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68A7A0 GenericWrongGuardConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericWrongGuard) and sets the first state: 1, or the number of the trigger that started it.
void C68A7A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x4a;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68ACB0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68ACB0 GenericPeasantMaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericPeasantMale) and sets the first state: 1, or the number of the trigger that started it.
void C68ACB0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x55;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68B840 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68B840 GenericMinerConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericMiner) and sets the first state: 1, or the number of the trigger that started it.
void C68B840::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xfe;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68BD80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68BD80 GenericGhost2ConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericGhost1) and sets the first state: 1, or the number of the trigger that started it.
void C68BD80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x45;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68C000 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68C000 GenericGhost1ConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericGhost1) and sets the first state: 1, or the number of the trigger that started it.
void C68C000::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x42;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68C890 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68C890 GenericCultMemberConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericCultMember) and sets the first state: 1, or the number of the trigger that started it.
void C68C890::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xfd;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68D820 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68D820 GendryConversationProcess::InitParticipants: Fills the list of speaking NPCs (Gendry) and sets the first state: 1, or the number of the trigger that started it.
void C68D820::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x4f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68DAA0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68DAA0 EveConversationProcess::InitParticipants: Fills the list of speaking NPCs (Eve) and sets the first state: 1, or the number of the trigger that started it.
void C68DAA0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x4b;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68DE00 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68DE00 ElizabethConversationProcess::InitParticipants: Fills the list of speaking NPCs (Elizabeth) and sets the first state: 1, or the number of the trigger that started it.
void C68DE00::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x75;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68EF90 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68EF90 ColandoConversationProcess::InitParticipants: Fills the list of speaking NPCs (Colando) and sets the first state: 1, or the number of the trigger that started it.
void C68EF90::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xeb;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68F560 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68F560 CleoConversationProcess::InitParticipants: Fills the list of speaking NPCs (Cleo) and sets the first state: 1, or the number of the trigger that started it.
void C68F560::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xec;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C68FEB0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 68FEB0 CircleStonesConversationProcess::InitParticipants: Fills the list of speaking NPCs (CircleStones) and sets the first state: 1, or the number of the trigger that started it.
void C68FEB0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x7c;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C691990 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 691990 CalanConversationProcess::InitParticipants: Fills the list of speaking NPCs (Calan) and sets the first state: 1, or the number of the trigger that started it.
void C691990::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x71;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6926E0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6926E0 BrockConversationProcess::InitParticipants: Fills the list of speaking NPCs (Brock) and sets the first state: 1, or the number of the trigger that started it.
void C6926E0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x66;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C693BB0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 693BB0 BakuraConversationProcess::InitParticipants: Fills the list of speaking NPCs (Bakura) and sets the first state: 1, or the number of the trigger that started it.
void C693BB0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x63;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C695050 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 695050 AnaajConversationProcess::InitParticipants: Fills the list of speaking NPCs (Anaaj) and sets the first state: 1, or the number of the trigger that started it.
void C695050::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb3;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C695E00 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 695E00 AilujConversationProcess::InitParticipants: Fills the list of speaking NPCs (Ailuj) and sets the first state: 1, or the number of the trigger that started it.
void C695E00::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x4d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C697420 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 697420 QuestionsProcess::InitParticipants: Fills the list of speaking NPCs (Questions) and sets the first state: 1, or the number of the trigger that started it.
void C697420::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xee;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C697AF0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 697AF0 YewGenericMaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (YewGenericMale) and sets the first state: 1, or the number of the trigger that started it.
void C697AF0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa4;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C697E30 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 697E30 YewGenericFemaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (YewGenericFemale) and sets the first state: 1, or the number of the trigger that started it.
void C697E30::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa3;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C698170 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 698170 VassgralemConversationProcess::InitParticipants: Fills the list of speaking NPCs (Vassgralem) and sets the first state: 1, or the number of the trigger that started it.
void C698170::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xac;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C699940 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 699940 TeresaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Teresa) and sets the first state: 1, or the number of the trigger that started it.
void C699940::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x8b;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C699C60 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 699C60 SvenConversationProcess::InitParticipants: Fills the list of speaking NPCs (Sven) and sets the first state: 1, or the number of the trigger that started it.
void C699C60::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xbc;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C69B2E0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 69B2E0 RalieghConversationProcess::InitParticipants: Fills the list of speaking NPCs (Raliegh) and sets the first state: 1, or the number of the trigger that started it.
void C69B2E0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe7;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C69C5A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 69C5A0 LucyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Lucy) and sets the first state: 1, or the number of the trigger that started it.
void C69C5A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe5;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C69D2F0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 69D2F0 LucConversationProcess::InitParticipants: Fills the list of speaking NPCs (Luc) and sets the first state: 1, or the number of the trigger that started it.
void C69D2F0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb5;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C69DBE0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 69DBE0 JeanPaulConversationProcess::InitParticipants: Fills the list of speaking NPCs (JeanPaul) and sets the first state: 1, or the number of the trigger that started it.
void C69DBE0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe6;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C69E3D0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 69E3D0 JamesConversationProcess::InitParticipants: Fills the list of speaking NPCs (James) and sets the first state: 1, or the number of the trigger that started it.
void C69E3D0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe4;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C69F060 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 69F060 HarrisonConversationProcess::InitParticipants: Fills the list of speaking NPCs (Harrison) and sets the first state: 1, or the number of the trigger that started it.
void C69F060::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe8;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A0C40 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A0C40 EustusConversationProcess::InitParticipants: Fills the list of speaking NPCs (Eustus) and sets the first state: 1, or the number of the trigger that started it.
void C6A0C40::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf1;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A2A90 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A2A90 DesbetConversationProcess::InitParticipants: Fills the list of speaking NPCs (Desbet) and sets the first state: 1, or the number of the trigger that started it.
void C6A2A90::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xad;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A3500 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A3500 SirRobinConversationProcess::InitParticipants: Fills the list of speaking NPCs (SirRobin) and sets the first state: 1, or the number of the trigger that started it.
void C6A3500::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x8f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A4B80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A4B80 SirReynaldConversationProcess::InitParticipants: Fills the list of speaking NPCs (SirReynald) and sets the first state: 1, or the number of the trigger that started it.
void C6A4B80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x40;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A4F10 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A4F10 SirErisConversationProcess::InitParticipants: Fills the list of speaking NPCs (SirEris) and sets the first state: 1, or the number of the trigger that started it.
void C6A4F10::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x3f;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A5B50 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A5B50 SirArtosConversationProcess::InitParticipants: Fills the list of speaking NPCs (SirArtos) and sets the first state: 1, or the number of the trigger that started it.
void C6A5B50::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb4;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6A8D40 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6A8D40 OldJakConversationProcess::InitParticipants: Fills the list of speaking NPCs (OldJak) and sets the first state: 1, or the number of the trigger that started it.
void C6A8D40::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb0;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6AA550 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6AA550 LiselleConversationProcess::InitParticipants: Fills the list of speaking NPCs (Liselle) and sets the first state: 1, or the number of the trigger that started it.
void C6AA550::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x9d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6AC9C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6AC9C0 TrinsicGenericMaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (TrinsicGenericMale) and sets the first state: 1, or the number of the trigger that started it.
void C6AC9C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xda;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6ACE50 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6ACE50 TrinsicGenericFemaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (TrinsicGenericFemale) and sets the first state: 1, or the number of the trigger that started it.
void C6ACE50::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xd3;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6AF000 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6AF000 SergioConversationProcess::InitParticipants: Fills the list of speaking NPCs (Sergio) and sets the first state: 1, or the number of the trigger that started it.
void C6AF000::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe1;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6AFA70 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6AFA70 SalvadorConversationProcess::InitParticipants: Fills the list of speaking NPCs (Salvador) and sets the first state: 1, or the number of the trigger that started it.
void C6AFA70::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x59;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B1E10 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B1E10 MyreaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Myrea) and sets the first state: 1, or the number of the trigger that started it.
void C6B1E10::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x46;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B43C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B43C0 LorenceConversationProcess::InitParticipants: Fills the list of speaking NPCs (Lorence) and sets the first state: 1, or the number of the trigger that started it.
void C6B43C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x7a;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B66E0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B66E0 DupreConversationProcess::InitParticipants: Fills the list of speaking NPCs (Dupre) and sets the first state: 1, or the number of the trigger that started it.
void C6B66E0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf3;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B70C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B70C0 WilmaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Wilma) and sets the first state: 1, or the number of the trigger that started it.
void C6B70C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x6d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6B9950 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6B9950 HayleyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Hayley) and sets the first state: 1, or the number of the trigger that started it.
void C6B9950::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf6;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BAD20 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BAD20 BellaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Bella) and sets the first state: 1, or the number of the trigger that started it.
void C6BAD20::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xae;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BB320 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BB320 BarnyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Barny) and sets the first state: 1, or the number of the trigger that started it.
void C6BB320::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x81;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6BFAC0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6BFAC0 PhillipaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Phillipa) and sets the first state: 1, or the number of the trigger that started it.
void C6BFAC0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x48;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C09E0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C09E0 MoonglowGenericFemaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (MoonglowGenericFemale) and sets the first state: 1, or the number of the trigger that started it.
void C6C09E0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa2;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C1D90 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C1D90 MariahGhostConversationProcess::InitParticipants: Fills the list of speaking NPCs (MariahGhost) and sets the first state: 1, or the number of the trigger that started it.
void C6C1D90::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x5d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C2270 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C2270 MariahConversationProcess::InitParticipants: Fills the list of speaking NPCs (Mariah) and sets the first state: 1, or the number of the trigger that started it.
void C6C2270::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x41;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C32C0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C32C0 LindaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Linda) and sets the first state: 1, or the number of the trigger that started it.
void C6C32C0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x93;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C58F0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C58F0 HairamConversationProcess::InitParticipants: Fills the list of speaking NPCs (Hairam) and sets the first state: 1, or the number of the trigger that started it.
void C6C58F0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x60;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C5C90 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C5C90 EllaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Ella) and sets the first state: 1, or the number of the trigger that started it.
void C6C5C90::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x92;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6C5F80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6C5F80 DuncanConversationProcess::InitParticipants: Fills the list of speaking NPCs (Duncan) and sets the first state: 1, or the number of the trigger that started it.
void C6C5F80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xf0;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6CD000 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6CD000 MorgannaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Morganna) and sets the first state: 1, or the number of the trigger that started it.
void C6CD000::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x3e;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6CDA90 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6CDA90 MinocGenericGypsyMaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (MinocGenericGypsyMale) and sets the first state: 1, or the number of the trigger that started it.
void C6CDA90::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xaa;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6CDE30 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6CDE30 MinocGenericGypsyFemaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (MinocGenGypsyFemale) and sets the first state: 1, or the number of the trigger that started it.
void C6CDE30::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa9;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6D1EC0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6D1EC0 GenericMinocGuardConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericMinocGuard) and sets the first state: 1, or the number of the trigger that started it.
void C6D1EC0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x51;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6DF610 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6DF610 JadeConversationProcess::InitParticipants: Fills the list of speaking NPCs (Jade) and sets the first state: 1, or the number of the trigger that started it.
void C6DF610::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xbd;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E0920 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E0920 FitzConversationProcess::InitParticipants: Fills the list of speaking NPCs (Fitz) and sets the first state: 1, or the number of the trigger that started it.
void C6E0920::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x9c;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E1150 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E1150 BucDenGenericPirateMaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (BucDenGenPirateMale) and sets the first state: 1, or the number of the trigger that started it.
void C6E1150::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa8;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E1460 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E1460 BucDenGenericPirateFemaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (BucDenGenPirateFemale) and sets the first state: 1, or the number of the trigger that started it.
void C6E1460::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa7;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E71F0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E71F0 SimonConversationProcess::InitParticipants: Fills the list of speaking NPCs (Simon) and sets the first state: 1, or the number of the trigger that started it.
void C6E71F0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x77;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E83E0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E83E0 SarahConversationProcess::InitParticipants: Fills the list of speaking NPCs (Sarah) and sets the first state: 1, or the number of the trigger that started it.
void C6E83E0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x53;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E9780 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E9780 RoprickConversationProcess::InitParticipants: Fills the list of speaking NPCs (Roprick) and sets the first state: 1, or the number of the trigger that started it.
void C6E9780::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x87;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6E9BD0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6E9BD0 RobisonConversationProcess::InitParticipants: Fills the list of speaking NPCs (Robison) and sets the first state: 1, or the number of the trigger that started it.
void C6E9BD0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x73;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6EA600 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6EA600 RenaldConversationProcess::InitParticipants: Fills the list of speaking NPCs (Renald) and sets the first state: 1, or the number of the trigger that started it.
void C6EA600::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xab;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6EAE60 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6EAE60 PeiterConversationProcess::InitParticipants: Fills the list of speaking NPCs (Peiter) and sets the first state: 1, or the number of the trigger that started it.
void C6EAE60::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe2;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6EC490 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6EC490 OrsonConversationProcess::InitParticipants: Fills the list of speaking NPCs (Orson) and sets the first state: 1, or the number of the trigger that started it.
void C6EC490::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x84;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6ED0A0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6ED0A0 OoliConversationProcess::InitParticipants: Fills the list of speaking NPCs (Ooli) and sets the first state: 1, or the number of the trigger that started it.
void C6ED0A0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x39;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6EDB60 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6EDB60 OlsenConversationProcess::InitParticipants: Fills the list of speaking NPCs (Olsen) and sets the first state: 1, or the number of the trigger that started it.
void C6EDB60::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x8d;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6EE140 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6EE140 NimrondConversationProcess::InitParticipants: Fills the list of speaking NPCs (Nimrond) and sets the first state: 1, or the number of the trigger that started it.
void C6EE140::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x8a;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6EEB80 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6EEB80 NicodemusConversationProcess::InitParticipants: Fills the list of speaking NPCs (Nicodemus) and sets the first state: 1, or the number of the trigger that started it.
void C6EEB80::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x103;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6F03B0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6F03B0 MeribethConversationProcess::InitParticipants: Fills the list of speaking NPCs (Meribeth) and sets the first state: 1, or the number of the trigger that started it.
void C6F03B0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xdf;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6F1D30 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6F1D30 LydiaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Lydia) and sets the first state: 1, or the number of the trigger that started it.
void C6F1D30::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x96;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6F6880 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6F6880 LauranaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Laurana) and sets the first state: 1, or the number of the trigger that started it.
void C6F6880::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x5e;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6F7840 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6F7840 KimberlyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Kimberly) and sets the first state: 1, or the number of the trigger that started it.
void C6F7840::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x58;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6F9470 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6F9470 KilliganConversationProcess::InitParticipants: Fills the list of speaking NPCs (Killigan) and sets the first state: 1, or the number of the trigger that started it.
void C6F9470::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xd8;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6FA520 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6FA520 KellerConversationProcess::InitParticipants: Fills the list of speaking NPCs (Keller) and sets the first state: 1, or the number of the trigger that started it.
void C6FA520::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x101;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6FCA20 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6FCA20 JastralConversationProcess::InitParticipants: Fills the list of speaking NPCs (Jastral) and sets the first state: 1, or the number of the trigger that started it.
void C6FCA20::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x102;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6FD840 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6FD840 IoloGhostConversationProcess::InitParticipants: Fills the list of speaking NPCs (IoloGhost) and sets the first state: 1, or the number of the trigger that started it.
void C6FD840::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xc8;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6FDD10 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6FDD10 IoloConversationProcess::InitParticipants: Fills the list of speaking NPCs (Iolo) and sets the first state: 1, or the number of the trigger that started it.
void C6FDD10::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x37;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6FE820 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6FE820 HenningtonConversationProcess::InitParticipants: Fills the list of speaking NPCs (Hennington) and sets the first state: 1, or the number of the trigger that started it.
void C6FE820::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x85;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C6FF830 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 6FF830 GwennoConversationProcess::InitParticipants: Fills the list of speaking NPCs (Gwenno) and sets the first state: 1, or the number of the trigger that started it.
void C6FF830::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x52;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C700C00 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 700C00 FlannConversationProcess::InitParticipants: Fills the list of speaking NPCs (Flann) and sets the first state: 1, or the number of the trigger that started it.
void C700C00::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x64;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C703770 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 703770 ElvaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Elva) and sets the first state: 1, or the number of the trigger that started it.
void C703770::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xe3;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C703AA0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 703AA0 DermotConversationProcess::InitParticipants: Fills the list of speaking NPCs (Dermot) and sets the first state: 1, or the number of the trigger that started it.
void C703AA0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xa6;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C704860 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 704860 DaveyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Davey) and sets the first state: 1, or the number of the trigger that started it.
void C704860::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0xb6;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C704AE0 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 704AE0 DaraConversationProcess::InitParticipants: Fills the list of speaking NPCs (Dara) and sets the first state: 1, or the number of the trigger that started it.
void C704AE0::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x65;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

struct C70B790 : NpcProc {
    char _p0[0x214];
    int a214, a218;
    char _p1[0x248-0x21c];
    NpcRecord *a248;
    int a24c;
    void InitParticipants();
};
// 70B790 AltaraConversationProcess::InitParticipants: Fills the list of speaking NPCs (Altara) and sets the first state: 1, or the number of the trigger that started it.
void C70B790::InitParticipants() {
    a214 = 1;
    if (g_Trigger != 0) a214 = g_Trigger;
    NpcRecord *p = g_NpcTable + 0x5b;
    a24c = 0;
    a248 = p;
    ResolveGenericSpeaker();
    a218 = a214;
}

/* MalchirConversationProcess: generated by model_eval/conv_gen.py */
class MalchirConversationProcess : public Conv_Base {
public:
    void Run_65F9A0();
};
// 65F9A0 MalchirConversationProcess::Run: Slot 004: conversation of Malchir as a state machine with 15 states; sets 1 story flag.
void MalchirConversationProcess::Run_65F9A0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AAEBC, -1, 0), 2, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AADF4, 64, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAE38, 13, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAE80, 38, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 4:
    case 5:
    case 6:
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AADB0, -1, 0), 0, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AAD64, -1, 0), 64, 0, 0, 0, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAD08, 38, 0)))->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAD3C, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AACC8, -1, 0), 54, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AACB8, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AAC74, -1, 0), 32, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AABF0, -1, 0), 54, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AABB4, -1, 0), 2, 0, 0, 1, b_74D76C);
        m218 = 17;
        break;
    case 8:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AAB90, -1, 0), 57, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7AAB40, -1, 0), 64, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AAACC, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AAA84, -1, 0), 38, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AA9F4, 64, 0)))->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAA2C, 0, 0)))->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAA58, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 10:
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA9A4, -1, 0), 54, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA928, -1, 0), 0, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA8BC, -1, 0), 101, 0, 0, 0, b_74D76C);
        m218 = 17;
        break;
    case 17:
        SetFlag(0x1e9);
        RunTriggerOfNpc((g_98F31C + 0x9b88), 1);
        m218 = 0;
        break;
    case 9:
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA84C, -1, 0), 39, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAA2C, 0, 0)))->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AAA58, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 11:
        m218 = 13;
        break;
    case 12:
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA7EC, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA744, -1, 0), 54, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA720, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA6C8, -1, 0), -1, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA694, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AA654, 54, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AA674, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA5D8, -1, 0), -1, 0, 0, 0, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AA5A4, 54, 0)))->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AA5C0, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 16:
        QueueLine(GetNpcText(g_98F31C, (int)s_7AA568, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA518, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 17;
        break;
    case 15:
        m218 = 14;
        break;
    case 14:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA4B0, -1, 0), 57, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA420, -1, 0), 39, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA3E8, -1, 0), -1, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA348, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA2C4, -1, 0), 41, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA228, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA1C8, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA174, -1, 0), 38, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA13C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7AA120, -1, 0), 13, 0, 0, 0, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x9b88), (int)s_7AA0A8, -1, 0), 54, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7A9FC4), 0);
        ((Conv_Base *)g_98F31C)->LearnSpell(43);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}

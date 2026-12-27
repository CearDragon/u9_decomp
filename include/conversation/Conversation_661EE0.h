#pragma once
// unused "start this conversation" functions: struct {speaker, listener, ?, x, z}; each makes one conversation process
void *operator new(unsigned int);
struct ES_661EE0_D4g {
    int v;
    ES_661EE0_D4g(const ES_661EE0_D4g &);
    void release(int);
    ~ES_661EE0_D4g() { release(v); v = 0; }
};
struct Args_661EE0_D4g { ES_661EE0_D4g a; ES_661EE0_D4g b; int pad; int x; int z; };
struct Conv_662000_D4g { char body[0x318]; Conv_662000_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 662000
struct Maker_661EE0_D4g : Args_661EE0_D4g { void Conversation_CreateKatrina(); };
struct Conv_66B0D0_D4g { char body[0x318]; Conv_66B0D0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 66B0D0
struct Maker_66AFB0_D4g : Args_661EE0_D4g { void Conversation_CreateMolly(); };
struct Conv_66E0C0_D4g { char body[0x318]; Conv_66E0C0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 66E0C0
struct Maker_66DFA0_D4g : Args_661EE0_D4g { void Conversation_CreateWyrmguardDamon(); };
struct Conv_66EE60_D4g { char body[0x318]; Conv_66EE60_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 66EE60
struct Maker_66ED40_D4g : Args_661EE0_D4g { void Conversation_CreateYerffoeg(); };
struct Conv_670520_D4g { char body[0x318]; Conv_670520_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 670520
struct Maker_670400_D4g : Args_661EE0_D4g { void Conversation_CreateStephen(); };
struct Conv_670E10_D4g { char body[0x320]; Conv_670E10_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 670E10
struct Maker_670CF0_D4g : Args_661EE0_D4g { void Conversation_CreateShrineSpirituality(); };
struct Conv_671CB0_D4g { char body[0x318]; Conv_671CB0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 671CB0
struct Maker_671B90_D4g : Args_661EE0_D4g { void Conversation_CreateShaminoVoice(); };
struct Conv_6743E0_D4g { char body[0x318]; Conv_6743E0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6743E0
struct Maker_6742C0_D4g : Args_661EE0_D4g { void Conversation_CreateSentinel(); };
struct Conv_6820F0_D4g { char body[0x318]; Conv_6820F0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6820F0
struct Maker_681FD0_D4g : Args_661EE0_D4g { void Conversation_CreateLothar(); };
struct Conv_684020_D4g { char body[0x318]; Conv_684020_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 684020
struct Maker_683F00_D4g : Args_661EE0_D4g { void Conversation_CreateJaanaGhost(); };
struct Conv_684660_D4g { char body[0x318]; Conv_684660_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 684660
struct Maker_684540_D4g : Args_661EE0_D4g { void Conversation_CreateJaana(); };
struct Conv_684C20_D4g { char body[0x318]; Conv_684C20_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 684C20
struct Maker_684B00_D4g : Args_661EE0_D4g { void Conversation_CreateHawkwind(); };
struct Conv_68BCB0_D4g { char body[0x318]; Conv_68BCB0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 68BCB0
struct Maker_68BB90_D4g : Args_661EE0_D4g { void Conversation_CreateGenericGhost2(); };
struct Conv_68D1B0_D4g { char body[0x318]; Conv_68D1B0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 68D1B0
struct Maker_68D090_D4g : Args_661EE0_D4g { void Conversation_CreateGenericChildFemale(); };
struct Conv_68FDE0_D4g { char body[0x318]; Conv_68FDE0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 68FDE0
struct Maker_68FCD0_D4g : Args_661EE0_D4g { void Conversation_CreateCircleStones(); };
struct Conv_6918C0_D4g { char body[0x318]; Conv_6918C0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6918C0
struct Maker_6917A0_D4g : Args_661EE0_D4g { void Conversation_CreateCalan(); };
struct Conv_69D220_D4g { char body[0x318]; Conv_69D220_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 69D220
struct Maker_69D100_D4g : Args_661EE0_D4g { void Conversation_CreateLuc(); };
struct Conv_69E300_D4g { char body[0x318]; Conv_69E300_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 69E300
struct Maker_69E1E0_D4g : Args_661EE0_D4g { void Conversation_CreateJames(); };
struct Conv_69EF90_D4g { char body[0x318]; Conv_69EF90_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 69EF90
struct Maker_69EE70_D4g : Args_661EE0_D4g { void Conversation_CreateHarrison(); };
struct Conv_6A1AF0_D4g { char body[0x318]; Conv_6A1AF0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6A1AF0
struct Maker_6A19D0_D4g : Args_661EE0_D4g { void Conversation_CreateElaina(); };
struct Conv_6AC8F0_D4g { char body[0x318]; Conv_6AC8F0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6AC8F0
struct Maker_6AC7D0_D4g : Args_661EE0_D4g { void Conversation_CreateTrinsicGenericMale(); };
struct Conv_6AEF30_D4g { char body[0x318]; Conv_6AEF30_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6AEF30
struct Maker_6AEE10_D4g : Args_661EE0_D4g { void Conversation_CreateSergio(); };
struct Conv_6B2660_D4g { char body[0x318]; Conv_6B2660_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6B2660
struct Maker_6B2540_D4g : Args_661EE0_D4g { void Conversation_CreateLucian(); };
struct Conv_6B6610_D4g { char body[0x318]; Conv_6B6610_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6B6610
struct Maker_6B64F0_D4g : Args_661EE0_D4g { void Conversation_CreateDupre(); };
struct Conv_6C31F0_D4g { char body[0x318]; Conv_6C31F0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6C31F0
struct Maker_6C30D0_D4g : Args_661EE0_D4g { void Conversation_CreateLinda(); };
struct Conv_6C5820_D4g { char body[0x318]; Conv_6C5820_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6C5820
struct Maker_6C5700_D4g : Args_661EE0_D4g { void Conversation_CreateHairam(); };
struct Conv_6C5BC0_D4g { char body[0x318]; Conv_6C5BC0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6C5BC0
struct Maker_6C5AA0_D4g : Args_661EE0_D4g { void Conversation_CreateElla(); };
struct Conv_6CAFC0_D4g { char body[0x320]; Conv_6CAFC0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6CAFC0
struct Maker_6CAEA0_D4g : Args_661EE0_D4g { void Conversation_CreateShrineSacrifice(); };
struct Conv_6D0C50_D4g { char body[0x318]; Conv_6D0C50_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6D0C50
struct Maker_6D0B30_D4g : Args_661EE0_D4g { void Conversation_CreateIrene(); };
struct Conv_6D3180_D4g { char body[0x318]; Conv_6D3180_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6D3180
struct Maker_6D3060_D4g : Args_661EE0_D4g { void Conversation_CreateElena(); };
struct Conv_6D3D90_D4g { char body[0x318]; Conv_6D3D90_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6D3D90
struct Maker_6D3C70_D4g : Args_661EE0_D4g { void Conversation_CreateDayla(); };
struct Conv_6D7580_D4g { char body[0x318]; Conv_6D7580_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6D7580
struct Maker_6D7460_D4g : Args_661EE0_D4g { void Conversation_CreateSasha(); };
struct Conv_6D7E60_D4g { char body[0x318]; Conv_6D7E60_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6D7E60
struct Maker_6D7D40_D4g : Args_661EE0_D4g { void Conversation_CreateSamhayne(); };
struct Conv_6DA4A0_D4g { char body[0x318]; Conv_6DA4A0_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6DA4A0
struct Maker_6DA380_D4g : Args_661EE0_D4g { void Conversation_CreatePearli(); };
struct Conv_6EBB90_D4g { char body[0x318]; Conv_6EBB90_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6EBB90
struct Maker_6EBA70_D4g : Args_661EE0_D4g { void Conversation_CreateOlwyn(); };
struct Conv_6EE070_D4g { char body[0x318]; Conv_6EE070_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6EE070
struct Maker_6EDF50_D4g : Args_661EE0_D4g { void Conversation_CreateNimrond(); };
struct Conv_6F1C60_D4g { char body[0x318]; Conv_6F1C60_D4g(ES_661EE0_D4g a, ES_661EE0_D4g b, int x, int z); };  // ctor 6F1C60
struct Maker_6F1B40_D4g : Args_661EE0_D4g { void Conversation_CreateLydia(); };

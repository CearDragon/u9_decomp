/* placeholders built from the linker's names (autostub.py); types are minimal on purpose */
//@ public: void __thiscall Wea_54F850::ClearScreenFade(void)
//@ public: void __thiscall Wea_54F850::SetScreenBlack(void)
//@ public: void __thiscall Wea_54F850::StartScreenFade(int,int,int)
//@ public: void __thiscall NpcMgr_54F850::SendIdleNpcsToCombat(void)
//@ public: void __thiscall Npc_54F850::SetStrength(unsigned char)
//@ public: void __thiscall Npc_54F850::SetDexterity(unsigned char)
//@ public: void __thiscall Npc_54F850::SetIntelligence(unsigned char)
//@ public: void __thiscall Obj_54F850::SetLinkNumber(unsigned short)
//@ public: __thiscall Arr_54F850::Arr_54F850(int,struct Obj_54F850 *,int,struct Obj_54F850 *)
//@ void __fastcall Process_StopByObject_576E50(int,int)
//@ public: float __thiscall Q_54F850::GetYaw(void)
//@ public: int __thiscall Scan_54F850::CollectOfTypeNearInMap(struct Obj_54F850 * *,int,struct Mcc_54F850 *,struct P3_54F850 *,int,int,int)
//@ public: int __thiscall Scan_54F850::CollectByLinkNearInMap(struct Obj_54F850 * *,int,struct Mcc_54F850 *,struct P3_54F850 *,int,int)
//@ public: void __thiscall Trig_54F850::Trigger_SendToObject(int,unsigned int,struct Obj_54F850 *)
//@ public: char __thiscall Pnl_54F850::IsElementEnabled(int)
//@ public: struct Obj_54F850 * __thiscall Obj_54F850::FindContainedByClassThenType(unsigned int,unsigned int)
//@ public: struct Obj_54F850 * __thiscall Obj_54F850::FindContainedType(unsigned int)
//@ public: unsigned char __thiscall Flags_54F850::Get_6159D0(int)
//@ public: void __thiscall Sched_54F850::ReplaceSchedule(int,int)
//@ public: void __thiscall Sched_54F850::PushSchedule(int,int)
//@ void __fastcall FireMissile_Launch(int,struct Obj_54F850 *,int,int,int)
//@ public: struct Obj_54F850 * __thiscall Scan_54F850::FindByLinkAndType(int,int,int)
//@ public: void __thiscall Sys_54F850::CollectMapNpcs(void *)
//@ int __fastcall Map_GetManager_4DF250_7(int)
//@ public: struct NpcR_54F850 * __thiscall NpcMgr_54F850::GetAI(int)
//@ void __fastcall Avatar_WearArmorSet_5B7220(int)
//@ public: void __thiscall Pnl_54F850::SetSoundsEnabled(char)
//@ public: struct Top_54F850 * __thiscall Stk_54F850::GetRoot(void)
//@ public: int __thiscall Snd_54F850::StopMusic(int,int)
//@ public: int __thiscall Snd_54F850::StartMusic(int,int,int,int)
//@ public: int __thiscall Snd_54F850::StopInterfaceSound(int)
//@ public: int __thiscall Snd_54F850::PlayInterfaceSample(int,int,int *,char)
//@ void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25(char const *)
//@ public: void __thiscall Flags_54F850::Set_6159F0(int,unsigned char)
//@ void __fastcall Trigger_MovieEndCallback_54F7B0(int)
//@ public: int * __thiscall SlotM_54F850::acquire(int)
//@ public: void __thiscall SlotM_54F850::Release(int)
//@ public: void __thiscall Win_54F850::StopMoving(int)
//@ public: int __thiscall Snd_54F850::SetPaused(char)
//@ public: void __thiscall Slot_54F850::SetProperty(unsigned char,int)
//@ public: int * __thiscall Slot_54F850::acquire(int)
//@ public: void __thiscall Slot_54F850::Release(int)
//@ public: void __thiscall Obj_54F850::Use(struct Obj_54F850 *)
//@ public: void __thiscall Obj_54F850::ObjectGump_CloseForObject(void)
//@ public: void __thiscall Npc_54F850::DecreaseMaxMana(unsigned short)
//@ public: void __thiscall Npc_54F850::IncreaseMaxMana(unsigned short)
//@ public: struct Npc_54F850 * __thiscall Obj_54F850::GetNpcRecord_4BF6A0(void)
//@ public: struct Obj_54F850 * __thiscall Av_54F850::Avatar_GetObject(void)
//@ public: int __thiscall Obj_54F850::GetProperty(int)
//@ public: unsigned short __thiscall Obj_54F850::GetLinkNumber(void)
struct Arr_54F850;
struct Av_54F850;
struct Flags_54F850;
struct Mcc_54F850;
struct NpcMgr_54F850;
struct NpcR_54F850;
struct Npc_54F850;
struct Obj_54F850;
struct P3_54F850;
struct Pnl_54F850;
struct Q_54F850;
struct Scan_54F850;
struct Sched_54F850;
struct SlotM_54F850;
struct Slot_54F850;
struct Snd_54F850;
struct Stk_54F850;
struct Sys_54F850;
struct Top_54F850;
struct Trig_54F850;
struct Wea_54F850;
struct Win_54F850;
struct Arr_54F850 { public: int _;
  public: Arr_54F850(int,struct Obj_54F850 *,int,struct Obj_54F850 *);
};
struct Av_54F850 { public: int _;
  public: struct Obj_54F850 * Avatar_GetObject();
};
struct Flags_54F850 { public: int _;
  public: unsigned char Get_6159D0(int);
  public: void Set_6159F0(int,unsigned char);
};
struct NpcMgr_54F850 { public: int _;
  public: void SendIdleNpcsToCombat();
  public: struct NpcR_54F850 * GetAI(int);
};
struct Npc_54F850 { public: int _;
  public: void SetStrength(unsigned char);
  public: void SetDexterity(unsigned char);
  public: void SetIntelligence(unsigned char);
  public: void DecreaseMaxMana(unsigned short);
  public: void IncreaseMaxMana(unsigned short);
};
struct Obj_54F850 { public: int _;
  public: void SetLinkNumber(unsigned short);
  public: struct Obj_54F850 * FindContainedByClassThenType(unsigned int,unsigned int);
  public: struct Obj_54F850 * FindContainedType(unsigned int);
  public: void Use(struct Obj_54F850 *);
  public: void ObjectGump_CloseForObject();
  public: struct Npc_54F850 * GetNpcRecord_4BF6A0();
  public: int GetProperty(int);
  public: unsigned short GetLinkNumber();
};
struct Pnl_54F850 { public: int _;
  public: char IsElementEnabled(int);
  public: void SetSoundsEnabled(char);
};
struct Q_54F850 { public: int _;
  public: float GetYaw();
};
struct Scan_54F850 { public: int _;
  public: int CollectOfTypeNearInMap(struct Obj_54F850 * *,int,struct Mcc_54F850 *,struct P3_54F850 *,int,int,int);
  public: int CollectByLinkNearInMap(struct Obj_54F850 * *,int,struct Mcc_54F850 *,struct P3_54F850 *,int,int);
  public: struct Obj_54F850 * FindByLinkAndType(int,int,int);
};
struct Sched_54F850 { public: int _;
  public: void ReplaceSchedule(int,int);
  public: void PushSchedule(int,int);
};
struct SlotM_54F850 { public: int _;
  public: int * acquire(int);
  public: void Release(int);
};
struct Slot_54F850 { public: int _;
  public: void SetProperty(unsigned char,int);
  public: int * acquire(int);
  public: void Release(int);
};
struct Snd_54F850 { public: int _;
  public: int StopMusic(int,int);
  public: int StartMusic(int,int,int,int);
  public: int StopInterfaceSound(int);
  public: int PlayInterfaceSample(int,int,int *,char);
  public: int SetPaused(char);
};
struct Stk_54F850 { public: int _;
  public: struct Top_54F850 * GetRoot();
};
struct Sys_54F850 { public: int _;
  public: void CollectMapNpcs(void *);
};
struct Trig_54F850 { public: int _;
  public: void Trigger_SendToObject(int,unsigned int,struct Obj_54F850 *);
};
struct Wea_54F850 { public: int _;
  public: void ClearScreenFade();
  public: void SetScreenBlack();
  public: void StartScreenFade(int,int,int);
};
struct Win_54F850 { public: int _;
  public: void StopMoving(int);
};
void Wea_54F850::ClearScreenFade() {}
void Wea_54F850::SetScreenBlack() {}
void Wea_54F850::StartScreenFade(int,int,int) {}
void NpcMgr_54F850::SendIdleNpcsToCombat() {}
void Npc_54F850::SetStrength(unsigned char) {}
void Npc_54F850::SetDexterity(unsigned char) {}
void Npc_54F850::SetIntelligence(unsigned char) {}
void Obj_54F850::SetLinkNumber(unsigned short) {}
Arr_54F850::Arr_54F850(int,struct Obj_54F850 *,int,struct Obj_54F850 *) {}
void __fastcall Process_StopByObject_576E50(int,int) {}
float Q_54F850::GetYaw() { return *(float *)0; }
int Scan_54F850::CollectOfTypeNearInMap(struct Obj_54F850 * *,int,struct Mcc_54F850 *,struct P3_54F850 *,int,int,int) { return *(int *)0; }
int Scan_54F850::CollectByLinkNearInMap(struct Obj_54F850 * *,int,struct Mcc_54F850 *,struct P3_54F850 *,int,int) { return *(int *)0; }
void Trig_54F850::Trigger_SendToObject(int,unsigned int,struct Obj_54F850 *) {}
char Pnl_54F850::IsElementEnabled(int) { return *(char *)0; }
struct Obj_54F850 * Obj_54F850::FindContainedByClassThenType(unsigned int,unsigned int) { return *(struct Obj_54F850 * *)0; }
struct Obj_54F850 * Obj_54F850::FindContainedType(unsigned int) { return *(struct Obj_54F850 * *)0; }
unsigned char Flags_54F850::Get_6159D0(int) { return *(unsigned char *)0; }
void Sched_54F850::ReplaceSchedule(int,int) {}
void Sched_54F850::PushSchedule(int,int) {}
void __fastcall FireMissile_Launch(int,struct Obj_54F850 *,int,int,int) {}
struct Obj_54F850 * Scan_54F850::FindByLinkAndType(int,int,int) { return *(struct Obj_54F850 * *)0; }
void Sys_54F850::CollectMapNpcs(void *) {}
int __fastcall Map_GetManager_4DF250_7(int) { return *(int *)0; }
struct NpcR_54F850 * NpcMgr_54F850::GetAI(int) { return *(struct NpcR_54F850 * *)0; }
void __fastcall Avatar_WearArmorSet_5B7220(int) {}
void Pnl_54F850::SetSoundsEnabled(char) {}
struct Top_54F850 * Stk_54F850::GetRoot() { return *(struct Top_54F850 * *)0; }
int Snd_54F850::StopMusic(int,int) { return *(int *)0; }
int Snd_54F850::StartMusic(int,int,int,int) { return *(int *)0; }
int Snd_54F850::StopInterfaceSound(int) { return *(int *)0; }
int Snd_54F850::PlayInterfaceSample(int,int,int *,char) { return *(int *)0; }
void __cdecl Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25(char const *) {}
void Flags_54F850::Set_6159F0(int,unsigned char) {}
void __fastcall Trigger_MovieEndCallback_54F7B0(int) {}
int * SlotM_54F850::acquire(int) { return *(int * *)0; }
void SlotM_54F850::Release(int) {}
void Win_54F850::StopMoving(int) {}
int Snd_54F850::SetPaused(char) { return *(int *)0; }
void Slot_54F850::SetProperty(unsigned char,int) {}
int * Slot_54F850::acquire(int) { return *(int * *)0; }
void Slot_54F850::Release(int) {}
void Obj_54F850::Use(struct Obj_54F850 *) {}
void Obj_54F850::ObjectGump_CloseForObject() {}
void Npc_54F850::DecreaseMaxMana(unsigned short) {}
void Npc_54F850::IncreaseMaxMana(unsigned short) {}
struct Npc_54F850 * Obj_54F850::GetNpcRecord_4BF6A0() { return *(struct Npc_54F850 * *)0; }
struct Obj_54F850 * Av_54F850::Avatar_GetObject() { return *(struct Obj_54F850 * *)0; }
int Obj_54F850::GetProperty(int) { return *(int *)0; }
unsigned short Obj_54F850::GetLinkNumber() { return *(unsigned short *)0; }

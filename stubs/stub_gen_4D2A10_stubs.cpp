// placeholder definitions for gen_4D2A10.cpp
struct CmdTable_4D2A10 {
    void AddCommand(char *name, void (*fn)(), int kind, char *key);   // 0x4D28A0
    void RegisterCommands();
};
extern char s_7899A4[14];
void KeyCommand_SidestepLeft();
extern char s_789998[10];
extern char s_7899C0[15];
void KeyCommand_SidestepRight();
extern char s_7899B4[10];
extern char s_7899DC[8];
void KeyCommand_Forward();
extern char s_7899D0[10];
extern char s_7899F0[9];
void KeyCommand_Backward();
extern char s_7899E4[10];
extern char s_789A08[5];
void KeyCommand_Jump();
extern char s_7899FC[10];
extern char s_789A1C[6];
void KeyCommand_Climb();
extern char s_789A10[10];
extern char s_789A30[11];
void Command_MouseLeft();
extern char s_789A24[10];
extern char s_789A48[12];
void Command_MouseRight();
extern char s_789A3C[10];
extern char s_789A60[9];
void Command_MouseUp();
extern char s_789A54[10];
extern char s_789A78[11];
void Command_MouseDown();
extern char s_789A6C[10];
extern char s_789A90[14];
void Command_MouseButton1();
extern char s_789A84[10];
extern char s_789AAC[14];
void Command_MouseButton2();
extern char s_789AA0[10];
extern char s_789AC8[14];
void Command_ActivateHand();
extern char s_789ABC[10];
extern char s_789AE4[19];
void Command_ActivateInventory();
extern char s_789AD8[10];
extern char s_789B04[14];
void Command_ToggleMainUi();
extern char s_789AF8[10];
extern char s_789B20[19];
void Command_ToggleEquipmentUi();
extern char s_789B14[10];
extern char s_789B40[8];
void Command_Examine();
extern char s_789B34[10];
extern char s_789B54[6];
void KeyCommand_Pause();
extern char s_789B48[10];
extern char s_789B68[13];
void KeyCommand_OpenJournal();
extern char s_789B5C[10];
extern char s_789B84[15];
void KeyCommand_OpenSpellbook();
extern char s_789B78[10];
extern char s_789BA0[15];
void KeyCommand_OpenWorldMap();
extern char s_789B94[10];
extern char s_789BBC[13];
void KeyCommand_OpenJournalSection();
extern char s_789BB0[10];
extern char s_789BD8[13];
extern char s_789BCC[10];
extern char s_789BF4[16];
extern char s_789BE8[10];
extern char s_789C10[24];
extern char s_789C04[10];
extern char s_789C34[25];
extern char s_789C28[10];
extern char s_789C5C[17];
extern char s_789C50[10];
extern char s_789C7C[16];
extern char s_789C70[10];
extern char s_789C98[14];
extern char s_789C8C[10];
extern char s_789CB4[19];
void KeyCommand_OpenSpellbookSection();
extern char s_789CA8[10];
extern char s_789CD4[19];
extern char s_789CC8[10];
extern char s_789CF4[19];
extern char s_789CE8[10];
extern char s_789D14[19];
extern char s_789D08[10];
extern char s_789D34[19];
extern char s_789D28[10];
extern char s_789D54[19];
extern char s_789D48[10];
extern char s_789D74[19];
extern char s_789D68[10];
extern char s_789D94[19];
extern char s_789D88[10];
extern char s_789DB4[19];
extern char s_789DA8[10];
extern char s_789DD4[18];
extern char s_789DC8[10];
extern char s_789DF4[19];
extern char s_789DE8[10];
extern char s_789E14[19];
extern char s_789E08[10];
extern char s_789E34[15];
void KeyCommand_None();
extern char s_789E28[10];
extern char s_789E50[19];
extern char s_789E44[10];
extern char s_789E70[10];
void KeyCommand_ExitGame();
extern char s_789E64[10];
extern char s_789E88[13];
void KeyCommand_ToggleWeapon();
extern char s_789E7C[10];
extern char s_789EA4[12];
void KeyCommand_ToggleTargetLock();
extern char s_789E98[10];
extern char s_789EBC[16];
void KeyCommand_NextTarget();
extern char s_789EB0[10];
extern char s_789ED8[7];
void KeyCommand_Defend();
extern char s_789ECC[10];
extern char s_789EEC[13];
void Command_InvertMouse();
extern char s_789EE0[10];
extern char s_789F08[19];
void Command_ExitToNewCamera();
extern char s_789EFC[10];
extern char s_789F28[19];
void Command_ExitToOldCamera();
extern char s_789F1C[10];
extern char s_789F48[26];
void Command_MouseSensitivityIncrease();
extern char s_789F3C[10];
extern char s_789F70[26];
void Command_MouseSensitivityDecrease();
extern char s_789F64[10];
extern char s_789F98[12];
void Command_TogglePitchLock();
extern char s_789F8C[10];
extern char s_789FB0[16];
void KeyCommand_TakeScreenshot();
extern char s_789FA4[10];
extern char s_789FCC[21];
void Key_ToggleScreenCenter();
extern char s_789FC0[10];
extern char s_789FF0[23];
void Key_MomentaryFirstPerson();
extern char s_789FE4[10];
extern char s_78A014[12];
void Command_FlushMusic();
extern char s_78A008[10];
extern char s_78A02C[13];
void Command_FlushSpells();
extern char s_78A020[10];
extern char s_78A048[9];
void KeyCommand_YawLeft();
extern char s_78A03C[10];
extern char s_78A060[10];
void KeyCommand_YawRight();
extern char s_78A054[10];
extern char s_78A078[12];
void KeyCommand_SpinCamera();
extern char s_78A06C[10];
extern char s_78A090[10];
void KeyCommand_CameraIn();
extern char s_78A084[10];
extern char s_78A0A8[11];
void KeyCommand_CameraOut();
extern char s_78A09C[10];
extern char s_78A0C0[14];
void KeyCommand_CameraWayIn();
extern char s_78A0B4[10];
extern char s_78A0DC[15];
void KeyCommand_CameraWayOut();
extern char s_78A0D0[10];
extern char s_78A0F8[9];
void KeyCommand_PitchUp();
extern char s_78A0EC[10];
extern char s_78A110[11];
void KeyCommand_PitchDown();
extern char s_78A104[10];
extern char s_78A128[8];
void KeyCommand_ZoomIn();
extern char s_78A11C[10];
extern char s_78A13C[11];
void KeyCommand_ZoomReset();
extern char s_78A130[10];
extern char s_78A154[9];
void KeyCommand_ZoomOut();
extern char s_78A148[10];
extern char s_78A16C[12];
void KeyCommand_CameraMode();
extern char s_78A160[10];
extern char s_78A184[22];
void KeyCommand_MomentaryCameraMode();
extern char s_78A178[10];
extern char s_78A1A8[18];
void KeyCommand_ClippingPlaneIn();
extern char s_78A19C[10];
extern char s_78A1C8[19];
void KeyCommand_ClippingPlaneOut();
extern char s_78A1BC[10];
extern char s_78A1E8[21];
void KeyCommand_ClippingPlaneReset();
extern char s_78A1DC[10];
extern char s_78A20C[16];
void KeyCommand_MiddlePlaneIn();
extern char s_78A200[10];
extern char s_78A228[17];
void KeyCommand_MiddlePlaneOut();
extern char s_78A21C[10];
extern char s_78A248[19];
void KeyCommand_MiddlePlaneReset();
extern char s_78A23C[10];
extern char s_78A268[17];
void Command_NextMonoScreen();
extern char s_78A25C[10];
extern char s_78A288[21];
void Command_PreviousMonoScreen();
extern char s_78A27C[10];
extern char s_78A2AC[16];
void Command_AvatarPathfind();
extern char s_78A2A0[10];
extern char s_78A2C8[14];
void Command_PassTime();
extern char s_78A2BC[10];
extern char s_78A2E4[16];
extern char s_78A2D8[10];
extern char s_78A300[16];
extern char s_78A2F4[10];
extern char s_78A31C[18];
extern char s_78A310[10];
extern char s_78A33C[15];
void Command_SunriseSunset();
extern char s_78A330[10];
extern char s_78A358[11];
void Command_ToggleSun();
extern char s_78A34C[10];
extern char s_78A370[12];
void Command_ToggleWind();
extern char s_78A364[10];
extern char s_78A388[14];
void KeyCommand_ToggleStorms();
extern char s_78A37C[10];
extern char s_78A3A4[18];
void Command_ToggleAvatarFly();
extern char s_78A398[10];
extern char s_78A3C4[19];
void Avatar_ToggleSpeedFactor();
extern char s_78A3B8[10];
extern char s_78A3E4[27];
void Command_ToggleAvatarInvulnerable();
extern char s_78A3D8[10];
extern char s_78A40C[14];
void KeyCommand_MaxMana();
extern char s_78A400[10];
extern char s_78A428[11];
void KeyCommand_GiveMageKit();
extern char s_78A41C[10];
extern char s_78A440[11];
extern char s_78A434[10];
extern char s_78A458[11];
extern char s_78A44C[10];
extern char s_78A470[15];
void KeyCommand_FillSpellbook();
extern char s_78A464[10];

char s_7899A4[14];
void KeyCommand_SidestepLeft() {}
char s_789998[10];
char s_7899C0[15];
void KeyCommand_SidestepRight() {}
char s_7899B4[10];
char s_7899DC[8];
void KeyCommand_Forward() {}
char s_7899D0[10];
char s_7899F0[9];
void KeyCommand_Backward() {}
char s_7899E4[10];
char s_789A08[5];
void KeyCommand_Jump() {}
char s_7899FC[10];
char s_789A1C[6];
void KeyCommand_Climb() {}
char s_789A10[10];
char s_789A30[11];
void Command_MouseLeft() {}
char s_789A24[10];
char s_789A48[12];
void Command_MouseRight() {}
char s_789A3C[10];
char s_789A60[9];
void Command_MouseUp() {}
char s_789A54[10];
char s_789A78[11];
void Command_MouseDown() {}
char s_789A6C[10];
char s_789A90[14];
void Command_MouseButton1() {}
char s_789A84[10];
char s_789AAC[14];
void Command_MouseButton2() {}
char s_789AA0[10];
char s_789AC8[14];
void Command_ActivateHand() {}
char s_789ABC[10];
char s_789AE4[19];
void Command_ActivateInventory() {}
char s_789AD8[10];
char s_789B04[14];
void Command_ToggleMainUi() {}
char s_789AF8[10];
char s_789B20[19];
void Command_ToggleEquipmentUi() {}
char s_789B14[10];
char s_789B40[8];
void Command_Examine() {}
char s_789B34[10];
char s_789B54[6];
void KeyCommand_Pause() {}
char s_789B48[10];
char s_789B68[13];
void KeyCommand_OpenJournal() {}
char s_789B5C[10];
char s_789B84[15];
void KeyCommand_OpenSpellbook() {}
char s_789B78[10];
char s_789BA0[15];
void KeyCommand_OpenWorldMap() {}
char s_789B94[10];
char s_789BBC[13];
void KeyCommand_OpenJournalSection() {}
char s_789BB0[10];
char s_789BD8[13];
char s_789BCC[10];
char s_789BF4[16];
char s_789BE8[10];
char s_789C10[24];
char s_789C04[10];
char s_789C34[25];
char s_789C28[10];
char s_789C5C[17];
char s_789C50[10];
char s_789C7C[16];
char s_789C70[10];
char s_789C98[14];
char s_789C8C[10];
char s_789CB4[19];
void KeyCommand_OpenSpellbookSection() {}
char s_789CA8[10];
char s_789CD4[19];
char s_789CC8[10];
char s_789CF4[19];
char s_789CE8[10];
char s_789D14[19];
char s_789D08[10];
char s_789D34[19];
char s_789D28[10];
char s_789D54[19];
char s_789D48[10];
char s_789D74[19];
char s_789D68[10];
char s_789D94[19];
char s_789D88[10];
char s_789DB4[19];
char s_789DA8[10];
char s_789DD4[18];
char s_789DC8[10];
char s_789DF4[19];
char s_789DE8[10];
char s_789E14[19];
char s_789E08[10];
char s_789E34[15];
void KeyCommand_None() {}
char s_789E28[10];
char s_789E50[19];
char s_789E44[10];
char s_789E70[10];
void KeyCommand_ExitGame() {}
char s_789E64[10];
char s_789E88[13];
void KeyCommand_ToggleWeapon() {}
char s_789E7C[10];
char s_789EA4[12];
void KeyCommand_ToggleTargetLock() {}
char s_789E98[10];
char s_789EBC[16];
void KeyCommand_NextTarget() {}
char s_789EB0[10];
char s_789ED8[7];
void KeyCommand_Defend() {}
char s_789ECC[10];
char s_789EEC[13];
void Command_InvertMouse() {}
char s_789EE0[10];
char s_789F08[19];
void Command_ExitToNewCamera() {}
char s_789EFC[10];
char s_789F28[19];
void Command_ExitToOldCamera() {}
char s_789F1C[10];
char s_789F48[26];
void Command_MouseSensitivityIncrease() {}
char s_789F3C[10];
char s_789F70[26];
void Command_MouseSensitivityDecrease() {}
char s_789F64[10];
char s_789F98[12];
void Command_TogglePitchLock() {}
char s_789F8C[10];
char s_789FB0[16];
void KeyCommand_TakeScreenshot() {}
char s_789FA4[10];
char s_789FCC[21];
void Key_ToggleScreenCenter() {}
char s_789FC0[10];
char s_789FF0[23];
void Key_MomentaryFirstPerson() {}
char s_789FE4[10];
char s_78A014[12];
void Command_FlushMusic() {}
char s_78A008[10];
char s_78A02C[13];
void Command_FlushSpells() {}
char s_78A020[10];
char s_78A048[9];
void KeyCommand_YawLeft() {}
char s_78A03C[10];
char s_78A060[10];
void KeyCommand_YawRight() {}
char s_78A054[10];
char s_78A078[12];
void KeyCommand_SpinCamera() {}
char s_78A06C[10];
char s_78A090[10];
void KeyCommand_CameraIn() {}
char s_78A084[10];
char s_78A0A8[11];
void KeyCommand_CameraOut() {}
char s_78A09C[10];
char s_78A0C0[14];
void KeyCommand_CameraWayIn() {}
char s_78A0B4[10];
char s_78A0DC[15];
void KeyCommand_CameraWayOut() {}
char s_78A0D0[10];
char s_78A0F8[9];
void KeyCommand_PitchUp() {}
char s_78A0EC[10];
char s_78A110[11];
void KeyCommand_PitchDown() {}
char s_78A104[10];
char s_78A128[8];
void KeyCommand_ZoomIn() {}
char s_78A11C[10];
char s_78A13C[11];
void KeyCommand_ZoomReset() {}
char s_78A130[10];
char s_78A154[9];
void KeyCommand_ZoomOut() {}
char s_78A148[10];
char s_78A16C[12];
void KeyCommand_CameraMode() {}
char s_78A160[10];
char s_78A184[22];
void KeyCommand_MomentaryCameraMode() {}
char s_78A178[10];
char s_78A1A8[18];
void KeyCommand_ClippingPlaneIn() {}
char s_78A19C[10];
char s_78A1C8[19];
void KeyCommand_ClippingPlaneOut() {}
char s_78A1BC[10];
char s_78A1E8[21];
void KeyCommand_ClippingPlaneReset() {}
char s_78A1DC[10];
char s_78A20C[16];
void KeyCommand_MiddlePlaneIn() {}
char s_78A200[10];
char s_78A228[17];
void KeyCommand_MiddlePlaneOut() {}
char s_78A21C[10];
char s_78A248[19];
void KeyCommand_MiddlePlaneReset() {}
char s_78A23C[10];
char s_78A268[17];
void Command_NextMonoScreen() {}
char s_78A25C[10];
char s_78A288[21];
void Command_PreviousMonoScreen() {}
char s_78A27C[10];
char s_78A2AC[16];
void Command_AvatarPathfind() {}
char s_78A2A0[10];
char s_78A2C8[14];
void Command_PassTime() {}
char s_78A2BC[10];
char s_78A2E4[16];
char s_78A2D8[10];
char s_78A300[16];
char s_78A2F4[10];
char s_78A31C[18];
char s_78A310[10];
char s_78A33C[15];
void Command_SunriseSunset() {}
char s_78A330[10];
char s_78A358[11];
void Command_ToggleSun() {}
char s_78A34C[10];
char s_78A370[12];
void Command_ToggleWind() {}
char s_78A364[10];
char s_78A388[14];
void KeyCommand_ToggleStorms() {}
char s_78A37C[10];
char s_78A3A4[18];
void Command_ToggleAvatarFly() {}
char s_78A398[10];
char s_78A3C4[19];
void Avatar_ToggleSpeedFactor() {}
char s_78A3B8[10];
char s_78A3E4[27];
void Command_ToggleAvatarInvulnerable() {}
char s_78A3D8[10];
char s_78A40C[14];
void KeyCommand_MaxMana() {}
char s_78A400[10];
char s_78A428[11];
void KeyCommand_GiveMageKit() {}
char s_78A41C[10];
char s_78A440[11];
char s_78A434[10];
char s_78A458[11];
char s_78A44C[10];
char s_78A470[15];
void KeyCommand_FillSpellbook() {}
char s_78A464[10];
void CmdTable_4D2A10::AddCommand(char *, void (*)(), int, char *) {}


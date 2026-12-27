#include "conversation/WislemConversationProcess.h"
/* empty methods (ret N) and one-field setters */
struct E43DCF0 { void StartDodge(int, int, int, int); };
// 43DCF0 AI_Base::StartDodge: Makes a side or back step by the given offset; empty in the base.
void E43DCF0::StartDodge(int, int, int, int) {}
struct E43F670 { void OnIncomingAttack(int); };
// 43F670 AI_Base::OnIncomingAttack: Warning that another creature starts an attack on this one; empty in the base, fighters use it to block or dodge.
void E43F670::OnIncomingAttack(int) {}
struct E6487B0 { void OnCastAnimEnd(int); };
// 6487B0 SpellEarthquake::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void E6487B0::OnCastAnimEnd(int) {}
struct E6487C0 { void SaveForMapChange(int); };
// 6487C0 SpellEarthquake::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void E6487C0::SaveForMapChange(int) {}
struct E6487D0 { void RestoreAfterMapChange(int); };
// 6487D0 SpellEarthquake::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void E6487D0::RestoreAfterMapChange(int) {}
struct E648810 { void OnCastAnimEvent(int, int); };
// 648810 SpellLightningStorm::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void E648810::OnCastAnimEvent(int, int) {}
struct E648820 { void OnCastAnimEnd(int); };
// 648820 SpellLightningStorm::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void E648820::OnCastAnimEnd(int) {}
struct E648830 { void SaveForMapChange(int); };
// 648830 SpellLightningStorm::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void E648830::SaveForMapChange(int) {}
struct E648840 { void RestoreAfterMapChange(int); };
// 648840 SpellLightningStorm::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void E648840::RestoreAfterMapChange(int) {}
struct E6488E0 { void SaveForMapChange(int); };
// 6488E0 SpellInferno::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void E6488E0::SaveForMapChange(int) {}
struct E6488F0 { void RestoreAfterMapChange(int); };
// 6488F0 SpellInferno::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void E6488F0::RestoreAfterMapChange(int) {}
struct E648930 { void OnCastAnimEvent(int, int); };
// 648930 SpellAcidRain::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void E648930::OnCastAnimEvent(int, int) {}
struct E648940 { void OnCastAnimEnd(int); };
// 648940 SpellAcidRain::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void E648940::OnCastAnimEnd(int) {}
struct E648950 { void SaveForMapChange(int); };
// 648950 SpellAcidRain::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void E648950::SaveForMapChange(int) {}
struct E648960 { void RestoreAfterMapChange(int); };
// 648960 SpellAcidRain::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void E648960::RestoreAfterMapChange(int) {}
struct E432390 { void f(); };
// 432390 ScreenSprite::~ScreenSprite: Empty destructor.
void E432390::f() {}
struct E4C4E30 { void AssertValid(); };
// 4C4E30 ObjectHandle::AssertValid: Empty; called before each use of a handle. It must have been a check of the debug version.
void E4C4E30::AssertValid() {}
struct E556480 { void Debug_Print(); };
// 556480 Debug_Print: Empty in this build; all error texts of the program are passed to it.
void E556480::Debug_Print() {}
struct E5637C0 { void f(); };
// 5637C0 ModelIterator::~ModelIterator: Empty destructor.
void E5637C0::f() {}
struct S4D4240 { char p[0x2c]; int v; void SetYawSpeed(int x); };
// 4D4240 JointTurn::SetYawSpeed: Sets how fast the yaw angle changes.
void S4D4240::SetYawSpeed(int x) { v = x; }
struct S4D4250 { char p[0x30]; int v; void SetPitchSpeed(int x); };
// 4D4250 JointTurn::SetPitchSpeed: Sets how fast the pitch angle changes.
void S4D4250::SetPitchSpeed(int x) { v = x; }
struct S4D4270 { char p[0x38]; int v; void SetMaxAngle(int x); };
// 4D4270 JointTurn::SetMaxAngle: Sets the largest total angle.
void S4D4270::SetMaxAngle(int x) { v = x; }
struct S55EF80 { char p[0xf0]; int v; void SetMode(int x); };
// 55EF80 Camera::SetMode: Sets the mode; in mode 2 the camera circles its target at a fixed distance.
void S55EF80::SetMode(int x) { v = x; }
struct S5DDCE0 { char p[0x3c]; int v; void SetRunMask(int x); };
// 5DDCE0 ProcessBase::SetRunMask: Stores the mask of game states in which the process runs (+0x3C); nearly all processes use 0x3F.
void S5DDCE0::SetRunMask(int x) { v = x; }
struct S5F2680 { char p[0xe8]; int v; void SetStage(int x); };
// 5F2680 Spell::SetStage: Sets the stage inside the current phase (field +E8); used to hand the state to a duplicate spell that goes on.
void S5F2680::SetStage(int x) { v = x; }
struct S5F2690 { char p[0xe4]; int v; void SetPhase(int x); };
// 5F2690 Spell::SetPhase: Sets the phase (field +E4: 0 setting up, 1 running); used to hand the state to a duplicate spell.
void S5F2690::SetPhase(int x) { v = x; }

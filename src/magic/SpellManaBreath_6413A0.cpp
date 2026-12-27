/* Two virtual methods of the Mana Breath spell of 1.18 and older that do nothing; 1.19f has real ones there (SpellManaBreath.cpp). */
#if U9_VER < 119
// 6413A0 (1.18) SpellManaBreath::OnCastAnimEnd: Vtable slot 058: empty, this spell does not use it.
void __stdcall SpellManaBreath_OnCastAnimEnd(int) {}

// 6413B0 (1.18) SpellManaBreath::SaveForMapChange: Vtable slot 05C: empty; the spell keeps nothing over a map change in 1.18.
void __stdcall SpellManaBreath_SaveForMapChange(int) {}
#endif

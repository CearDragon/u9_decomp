#pragma once
// unused non-polymorphic view of a Process with one slot: destructor and deleting destructor
void __cdecl del_65F200_D4g(void *);
struct ES_65F200_D4g { int v; void Release(int); ~ES_65F200_D4g() { Release(v); v = 0; } };
struct PBase_65F200_D4g { char _b[0xd8]; ~PBase_65F200_D4g(); };
struct H_65F220_D4g : PBase_65F200_D4g { ES_65F200_D4g a; ~H_65F220_D4g(); };
struct D_65F200_D4g { void fin(); void *DeletingDtor(unsigned char f); };
void Usecode_UseMalchir();

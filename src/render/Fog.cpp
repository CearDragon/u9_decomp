#include "render/Fog_494070.h"
#include "render/Fog_745768.h"

// 494460 Fog::SetLinear: Empty in the base class.
void Class_00494460::SetLinear(int, int) {}

// 494470 Fog::SetExp: Empty in the base class.
void Class_00494460::SetExp(int) {}

// 494480 Fog::SetExp2: Empty in the base class.
void Class_00494460::SetExp2(int) {}

// 494490 Fog::SetExp3: Empty in the base class.
void Class_00494460::SetExp3(int) {}

// 4944A0 Fog::Enable: Empty in the base class.
void Class_00494460::Enable(int) {}

// 4944B0 Fog::Disable: Empty in the base class.
void Class_00494460::Disable() {}

// 4944C0 Fog::Upload: Empty in the base class.
void Class_00494460::Upload(int, int) {}

// 4944D0 Fog::SetMode: Empty in the base class.
void Class_00494460::SetMode(int) {}

// 4944E0 Fog::AnimateTestDensity: Empty in the base class.
void Class_00494460::AnimateTestDensity() {}

// 494500 Fog::~Fog: Destructor, does nothing but set the class.
Fog_745768::~Fog_745768() {}

// 494510 Fog::SetColor: Stores the fog color and calls Upload.
void Fog_745768::SetColor(int p) { m_4 = p; vf020(1, 0); }

// 494540 Fog::Suspend: Turns fog off for a while and remembers it.
void Fog_745768::Suspend() { m_fd4 = 1; }

// 494550 Fog::Resume: Turns suspended fog on again.
void Fog_745768::Resume() { m_fd4 = 0; }

#ifndef O12E_585560_H
#define O12E_585560_H
struct Rec_585560 { int a, b, id; };
struct Slot_585560 { int v; Slot_585560() { v = 0; } ~Slot_585560() { Release(v); v = 0; } void Release(int); };
class Base_585560 { public: Base_585560(); virtual ~Base_585560(); void SetGroup(int); char _4[0xa4]; };
class Process_585560 : public Base_585560 { public: Process_585560(); virtual ~Process_585560(); Slot_585560 m_a8[10]; int m_d0, m_d4; };
#endif

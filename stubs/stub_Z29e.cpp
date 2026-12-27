#include "usecode/MoveCardProcess.h"
extern "C" const char str_MCP[] = "MoveCardProcess";
Rec12_MCP *g_Recs;
unsigned g_tick_MCP;
float kneg1_MCP = -1.0f, khalf_MCP = 0.5f;
MoveCardProcess::~MoveCardProcess() {}
V3_MCP::V3_MCP(const V3_MCP &) {}
Hmtx_MCP::Hmtx_MCP() {}
X_MCP::X_MCP() {}
void Obj_MCP::AddFlags(int) {}
void Obj_MCP::MaskFlags(int) {}
void V3_MCP::Divide(float) {}
void V3_MCP::Subtract(const V3_MCP &) {}
void V3_MCP::Add(const V3_MCP &) {}
void V3_MCP::Assign(const V3_MCP *) {}
V3_MCP *Inner_MCP::GetPosition() { return 0; }
Inner_MCP *HObj_MCP::GetAppearance() { return 0; }
void Hmtx_MCP::SetIdentity() {}
void Hmtx_MCP::Rotate(int, float) {}
void X_MCP::SetFromMatrix(Hmtx_MCP *) {}
void ElemSlot::MoveInstance(void *, void *, int) {}
void V3_MCP::scl(float) {}

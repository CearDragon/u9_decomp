#include "movement/JointTurn.h"
#include "input/KeyCommandList_4D1E80.h"
#include "input/KeyCommandList_4D0BE0.h"
#include "light/Light_4D42B0.h"

// 4D40F0 JointTurn::JointTurn: Constructor: no joint, limits off, largest total angle 180 degrees.
JointTurn::JointTurn() {
    f2c = 3.1415927f; f30 = 3.1415927f; f34 = 3.1415927f; f38 = 3.1415927f;
    m_0c = -1;
    m_10 = 0; m_11 = 0; m_12 = 0;
    m_14 = 0; m_18 = 0; m_1c = 0; m_20 = 0; m_24 = 0; m_28 = 0;
    m_54 = 0;
    m_48 = 0; m_4c = 0; m_50 = 0;
}
JointTurn::~JointTurn() {}

// 4D41B0 JointTurn::SetJoint: Sets the number of the joint to turn.
void Set_4D41B0::setc(int v) { mc = v; }

// 4D41E0 JointTurn::SetPitchLimits: Sets the lowest and highest pitch angle.
void Ctl_4D4240::SetPitchLimits(float a, float b) { f1c = a; f20 = b; }
// 4D4200 JointTurn::SetRollLimits: Sets the lowest and highest roll angle.
void Ctl_4D4240::SetRollLimits(int a, int b) { i24 = a; i28 = b; }
// 4D4220 JointTurn::SetAxes: Sets which axis of the joint is used for each angle.
void Ctl_4D4240::SetAxes(int a, int b, int c) { c10 = (char)a; c11 = (char)b; c12 = (char)c; }
// 4D4280 JointTurn::SetTarget: Sets the point to look at and starts the turn.
void Ctl_4D4240::SetTarget(const V3_4AF2F0 *p) { ((V3_4AF2F0 *)v3c)->Assign(p); c54 = 0; }

// 4D42B0 JointTurn::SetRestRotation: Stores the rotation of the joint at rest.
void Obj_4D42B0::SetRestRotation(Fw_4D42B0 *p) { p->ToMatrixTransposed(f58); }

struct Vec3_io { float x, y, z; };
struct Raw48_io { char b[48]; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Io_4D42C0 {
    char _0[0xc];
    int m_c;
    char m_10;
    char m_11;
    char m_12;
    char _13[0x1];
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int m_38;
    Vec3_io m_3c;
    Vec3_io m_48;
    char m_54;
    char _55[0x3];
    Raw48_io m_58;
    void Save();
};

// 4D42C0 JointTurn::Save: Writes the state to a save game.
void Io_4D42C0::Save()
{
    float v0 = 1.0f;
    g_AD126C->Write(&v0, 4, 1, 0);
    g_AD126C->Write(&m_c, 4, 1, 0);
    g_AD126C->Write(&m_10, 1, 1, 0);
    g_AD126C->Write(&m_11, 1, 1, 0);
    g_AD126C->Write(&m_12, 1, 1, 0);
    g_AD126C->Write(&m_14, 4, 1, 0);
    g_AD126C->Write(&m_18, 4, 1, 0);
    g_AD126C->Write(&m_1c, 4, 1, 0);
    g_AD126C->Write(&m_20, 4, 1, 0);
    g_AD126C->Write(&m_24, 4, 1, 0);
    g_AD126C->Write(&m_28, 4, 1, 0);
    g_AD126C->Write(&m_2c, 4, 1, 0);
    g_AD126C->Write(&m_30, 4, 1, 0);
    g_AD126C->Write(&m_34, 4, 1, 0);
    g_AD126C->Write(&m_38, 4, 1, 0);
    g_AD126C->Write(&m_3c, 12, 1, 0);
    g_AD126C->Write(&m_48, 12, 1, 0);
    g_AD126C->Write(&m_58, 48, 1, 0);
    g_AD126C->Write(&m_54, 1, 1, 0);
}

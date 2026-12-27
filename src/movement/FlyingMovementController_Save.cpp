struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
class UAMovementCon { public: virtual ~UAMovementCon(); virtual void Run(); virtual void s02(int); char _b[0x668 - 4]; };
class FlyingMovementController : public UAMovementCon {
public:
    int i668, i66c;
    char a670[0x14];
    int i684;
    char a688[0x14];
    int i69c, i6a0, i6a4;
    virtual int vf008(int);
};
// 494290 FlyingMovementController::Save: Writes the base class, the flight heights and the animation lists; returns 1.
int FlyingMovementController::vf008(int s) {
    UAMovementCon::s02(s);
    g_saver->Write(&i668, 4, 1, s);
    g_saver->Write(&i66c, 4, 1, s);
    g_saver->Write(a670, 0x14, 1, s);
    g_saver->Write(&i684, 4, 1, s);
    g_saver->Write(a688, 0x14, 1, s);
    g_saver->Write(&i69c, 4, 1, s);
    g_saver->Write(&i6a0, 4, 1, s);
    g_saver->Write(&i6a4, 4, 1, s);
    return 1;
}

#include "ui/ClickPicture_753DC0.h"
struct M_E80 {
    int a, b, c; int ***d; int e, f;
    M_E80(int x) { a = x; b = 0; c = 0; d = 0; }
    ~M_E80();
    void Wrap(int, int, int, int, int, int, int);
    void DrawLines(int, int);
    void MeasureLines(Rect4 *, int, int);
};
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
class TextButton : public PictureButton {
public:
    TextButton(T3_00753E20, int, int, int, char, char, const char *, int);
    virtual ~TextButton();
    virtual void Draw(int, int, int);
    char buf7c[0x14];
    char *p90;
    M_E80 m;
};

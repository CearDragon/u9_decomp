#include "ui/Gump_7532C8.h"
struct Obj5E { int a, b, n; char IsTransparentAt(int, int, int); };
extern unsigned g_Id_01325A7C;
class PanelElement : public Gump {
public:
    PanelElement(Obj90_007536A0 *, int);
    virtual ~PanelElement();
    void IsTransparentAt(int a, int b, int c);
    Obj5E *o;
    int m_70;
};

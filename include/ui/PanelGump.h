#pragma once
#include "ui/DraggableGump.h"
struct V4_00753950 { int a, b, c, d; };
struct M8c_00753950 { int a, b, c, d; M8c_00753950() { a = 0; b = 0; c = 0; d = 0; } ~M8c_00753950(); };
class PanelGump : public DraggableGump {
public:
    PanelGump(Id_007536A0 id, Obj90_007536A0 *o, V4_00753950, char e);
    virtual ~PanelGump();
    virtual int vf008(Msg_DraggableGump *);
    void Draw_5CF9F0(int, int, int);
    char f80, _81[7];
    char f88, _89[3];
    M8c_00753950 m8c;
};

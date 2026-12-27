// class model for BackpackGump (Z14b): derived from ContainerGump (private copy of its header)
#include "ui/ContainerGump_753448_2.h"
#ifndef C007534F0_H
#define C007534F0_H
struct Hx_007534F0 { char IsElementEnabled(int); };
int Arrows_GetQuiverCount();
class BackpackGump : public ContainerGump {
public:
    Obj5E *fc8;
    int fcc, fd0, fd4;
    Obj5E *fd8;
    BackpackGump(int);
    virtual void s00();
    ~BackpackGump();
    virtual int OnMouse(int *);
    virtual char AddItem(ElemSlot *, int, int, int, int, int);
    virtual void UseItem(Peer *);
    virtual void Draw(int, int, int);
    virtual void CreateItems();
    void OpenBookAt(int, int);
    void BackpackGump_OpenJournal();
    void BackpackGump_OpenSpellbook();
    void BackpackGump_OpenMap();
};
#endif

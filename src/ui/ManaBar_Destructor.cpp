#include "ui/ManaBar.h"
// 5D12E0 ManaBar::~ManaBar: Destructor: frees the pictures.
ManaBar_753AA0::~ManaBar_753AA0() {
    operator delete(f74);
    operator delete(f78);
    operator delete(f7c);
    delete f80;
}

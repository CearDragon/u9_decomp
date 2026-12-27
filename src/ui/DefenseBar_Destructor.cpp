/* twin of 005D1780 (auto_twin.py) */
#include "ui/DefenseBar_5D1A80.h"
// 5D1A80 DefenseBar::~DefenseBar: Destructor: frees the pictures.
K5D1A80::~K5D1A80() {
    operator delete((void *)f74);
    delete f78;
}

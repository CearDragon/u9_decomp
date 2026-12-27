#include "combat/StrikeZoneMark.h"
// 4F54E0 StrikeZoneMark::StrikeZoneMark: Constructor: remembers a ball and the time at which it was made.
StrikeZoneMark::StrikeZoneMark(P16_00749DFC p, int b) {
    m_08 = new Node_00749DFC(p, p.w);
    m_0c = b;
}
// 4F55B0 StrikeZoneMark::~StrikeZoneMark: Destructor: takes the mark out of its list.
StrikeZoneMark::~StrikeZoneMark() { if (m_08) delete m_08; }

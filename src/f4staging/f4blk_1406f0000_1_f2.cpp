// src/f4staging/f4blk_1406f0000_1_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <math.h>

// @f4 0x1406f1e50
namespace f4m_1406f1e50 {
class NiPoint3
{
public:
    bool CloseEnoughXY(const NiPoint3& aptOther, float afDelta) const;

    float x;   // 0x0
    float y;   // 0x4
};

// src: PC_PDB_2019 0x1406f1e50
bool NiPoint3::CloseEnoughXY(const NiPoint3& aptOther, float afDelta) const
{
    return fabsf(x - aptOther.x) < afDelta && fabsf(y - aptOther.y) < afDelta;
}
}   // namespace f4m_1406f1e50

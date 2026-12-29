// src/f4staging/f4blk_141f50000_3_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x141f53f80
namespace f4m_141f53f80 {
extern float DAT_142c4b1f0;   // -1.0f
extern float DAT_142c54430;   // 6.2831855f

class hkbRadialSelectorGenerator
{
private:
    static float computeFractionOfInterval(float angle, float minAngle, float maxAngle);
};

// src: PC_PDB_2019 0x141f53f80
float hkbRadialSelectorGenerator::computeFractionOfInterval(float angle, float minAngle, float maxAngle)
{
    if (minAngle == maxAngle)
    {
        if (angle == minAngle)
            return 0.0f;
        return DAT_142c4b1f0;
    }
    if (minAngle > maxAngle)
    {
        maxAngle += DAT_142c54430;
        if (angle < minAngle)
            angle += DAT_142c54430;
    }
    return (angle - minAngle) / (maxAngle - minAngle);
}
}   // namespace f4m_141f53f80

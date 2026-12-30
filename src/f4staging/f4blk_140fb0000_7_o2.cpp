// src/f4staging/f4blk_140fb0000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140fb70b0
namespace f4m_140fb70b0 {
class FlameProjectile
{
protected:
    virtual bool IsFlameProjectile() const;
};

// src: PC_PDB_2019 0x140fb70b0
bool FlameProjectile::IsFlameProjectile() const
{
    return true;
}
}   // namespace f4m_140fb70b0

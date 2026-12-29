// src/f4staging/f4blk_140fb0000_0_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140fb0510
namespace f4m_140fb0510 {
class TESObjectCELL;

class Explosion
{
public:
    virtual ~Explosion();
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL&) const;   // slot 183 in the game
};

// src: PC_PDB_2019 0x140fb0510
bool Explosion::OnAddCellPerformQueueReference(TESObjectCELL&) const
{
    return false;
}
}   // namespace f4m_140fb0510

// src/f4staging/f4blk_1408a0000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x1408aef80
namespace f4m_1408aef80 {
class CombatNavmeshSearch;

class CombatPathBuilderCovered
{
public:
    virtual ~CombatPathBuilderCovered();
protected:
    virtual CombatNavmeshSearch* CreateNavmeshSearch();   // slot 6 in the game
};

// src: PC_PDB_2019 0x1408aef80
CombatNavmeshSearch* CombatPathBuilderCovered::CreateNavmeshSearch()
{
    return NULL;
}
}   // namespace f4m_1408aef80

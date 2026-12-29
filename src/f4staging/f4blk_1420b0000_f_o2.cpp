// src/f4staging/f4blk_1420b0000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x1420bf010
namespace f4m_1420bf010 {
namespace Scaleform {
class Log;
}

namespace Scaleform {
namespace GFx {
class ASMovieRootBase
{
public:
    virtual ~ASMovieRootBase();
    virtual void PrintObjectsReport(unsigned long flags, Scaleform::Log* log, const char* swfName);   // slot 33 in the game
};

// src: PC_PDB_2019 0x1420bf010
void ASMovieRootBase::PrintObjectsReport(unsigned long flags, Scaleform::Log* log, const char* swfName)
{
}
}
}
}   // namespace f4m_1420bf010

// @f4 0x1420bf020
namespace f4m_1420bf020 {
// Empty stub: returns immediately without touching any state.
void FUN_1420bf020() {
}
}   // namespace f4m_1420bf020

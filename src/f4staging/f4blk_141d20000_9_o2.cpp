// src/f4staging/f4blk_141d20000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSGraphics_Renderer.h"
#include "NiColorA.h"


// @f4 0x141d29fa0
namespace BSGraphics {
class Renderer;
}

extern BSGraphics::Renderer DAT_1461e0900;   // BSGraphics::gRenderer

namespace BSGraphics {
namespace Utility {
// src: PC_PDB_2019 0x141d29fa0
void SetClearColor(const NiColorA& arColor)
{
    DAT_1461e0900.SetClearColor(arColor.r, arColor.g, arColor.b, arColor.a);
}
}
}


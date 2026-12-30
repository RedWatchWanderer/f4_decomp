// src/f4staging/f4blk_142390000_7_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <math.h>

// @f4 0x142397920
namespace Scaleform {
namespace Render {
namespace Math2D {
float LinePointDistance(float x1, float y1, float x2, float y2, float x, float y);
}
}
}

namespace Scaleform {
namespace Render {
namespace Math2D {
// src: PC_PDB_2019 0x142397920
float LinePointDistanceAbs(float x1, float y1, float x2, float y2, float x, float y)
{
    float result = LinePointDistance(x1, y1, x2, y2, x, y);
    return fabsf(result);
}
}
}
}


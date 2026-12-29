// Scaleform::GFx::IMEManagerBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class InteractiveObject;
class Movie;
}
}

namespace Scaleform {
namespace GFx {
class IMEManagerBase
{
public:
    void OnMouseUp(Movie* pmovie, int buttonsState, InteractiveObject* pitemUnderMousePtr);
};
}
}

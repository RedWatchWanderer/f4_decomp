// Scaleform::GFx::AS3::NotifyLoadInitCandidateList
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_NotifyLoadInitC.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class MovieRoot;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class NotifyLoadInitCandidateList : public Scaleform::GFx::AS3::NotifyLoadInitC
{
public:
    virtual void OpenEventCallback();   // slot 1
    virtual void InitEventCallback();   // slot 2
    virtual void ErrorEventCallback();   // slot 3
    virtual void LoadEventCallback();   // slot 4

    Scaleform::GFx::AS3::MovieRoot* pMovieRoot;   // 0x10
    char pad18[0x10];
};
}
}
}

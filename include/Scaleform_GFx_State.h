// Scaleform::GFx::State
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::State derives from Scaleform::RefCountBase<Scaleform::GFx::State,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class State
{
public:
    enum StateType : int;

    virtual ~State();   // slot 0

    State::StateType GetStateType() const;

protected:
    char pad08[0x8];
    Scaleform::GFx::State::StateType SType;   // 0x10
    char pad14[0x4];
};
}
}

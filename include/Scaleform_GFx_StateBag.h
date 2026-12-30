// Scaleform::GFx::StateBag
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_State.h"

namespace Scaleform {
namespace GFx {
class StateBag
{
protected:
    virtual StateBag* GetStateBagImpl() const;   // slot 0
public:
    virtual ~StateBag();   // slot 1
    virtual void SetState(Scaleform::GFx::State::StateType, Scaleform::GFx::State*);   // slot 2
    virtual Scaleform::GFx::State* GetStateAddRef(Scaleform::GFx::State::StateType) const;   // slot 3
    virtual void GetStatesAddRef(Scaleform::GFx::State**, const Scaleform::GFx::State::StateType*, unsigned int) const;   // slot 4
};
}
}

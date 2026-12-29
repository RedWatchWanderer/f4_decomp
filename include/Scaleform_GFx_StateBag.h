// Scaleform::GFx::StateBag
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class StateBag
{
protected:
    virtual StateBag* GetStateBagImpl() const;   // slot 0
public:
    virtual ~StateBag();   // slot 1
    // void SetState(Scaleform::GFx::State::StateType, Scaleform::GFx::State *)
    virtual void slot2();   // slot 2
    // Scaleform::GFx::State * GetStateAddRef(Scaleform::GFx::State::StateType) const
    virtual void slot3() const;   // slot 3
    // void GetStatesAddRef(Scaleform::GFx::State **, const Scaleform::GFx::State::StateType *, unsigned int) const
    virtual void slot4() const;   // slot 4
};
}
}

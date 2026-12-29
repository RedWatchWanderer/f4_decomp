// BSScript::IClientVM
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSScript {
class IClientVM
{
public:
    virtual ~IClientVM();   // slot 0
    virtual bool IsVMFrozen() const = 0;   // slot 1
    virtual void PreSave() = 0;   // slot 2
};
}

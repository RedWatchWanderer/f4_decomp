// BSScript::ILoader
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

namespace BSScript {
namespace UnlinkedTypes {
struct Object;
}
}

namespace BSScript {
struct ILoader
{
    virtual ~ILoader();   // slot 0
    virtual BSScript::ILoader* Clone() const = 0;   // slot 1
    // void SetScriptStore(const BSTSmartPointer<BSScript::IStore,BSTSmartPointerIntrusiveRefCount> &) = 0
    virtual void slot2() = 0;   // slot 2
    virtual bool GetClass(const char*, BSScript::UnlinkedTypes::Object&) = 0;   // slot 3
};
}

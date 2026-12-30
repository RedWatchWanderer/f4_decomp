// Scaleform::Waitable
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: HandlerArray: base classes and data members.
// Scaleform::Waitable derives from Scaleform::RefCountBase<Scaleform::Waitable,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class AcquireInterface;
}

namespace Scaleform {
class Waitable
{
public:
    struct HandlerArray
    {
        void CallWaitHandlers();
    };

    virtual ~Waitable();   // slot 0
    virtual bool IsSignaled() const;   // slot 1
    virtual Scaleform::AcquireInterface* GetAcquireInterface();   // slot 2

    void CallWaitHandlers();

protected:
    char pad08[0x8];
    Scaleform::Waitable::HandlerArray* pHandlers;   // 0x10
};
}

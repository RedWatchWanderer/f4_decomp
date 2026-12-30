// Scaleform::GFx::ASIntervalTimerIntf
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::ASIntervalTimerIntf derives from Scaleform::RefCountBase<Scaleform::GFx::ASIntervalTimerIntf,323>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class MovieDefImpl;
class MovieImpl;
}
}

namespace Scaleform {
namespace GFx {
class ASIntervalTimerIntf
{
public:
    virtual ~ASIntervalTimerIntf();   // slot 0
    virtual void Start(Scaleform::GFx::MovieImpl*) = 0;   // slot 1
    virtual bool Invoke(Scaleform::GFx::MovieImpl*, float) = 0;   // slot 2
    virtual bool IsActive() const = 0;   // slot 3
    virtual void Clear() = 0;   // slot 4
    virtual bool ClearFor(Scaleform::GFx::MovieImpl*, Scaleform::GFx::MovieDefImpl*) = 0;   // slot 5
    virtual unsigned __int64 GetNextInvokeTime() const = 0;   // slot 6
    virtual void SetId(int) = 0;   // slot 7
    virtual int GetId() const = 0;   // slot 8

private:
    char pad08[0x8];
};
}
}

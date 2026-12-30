// Scaleform::GFx::AS3::IntervalTimer
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Value.h"
#include "Scaleform_GFx_ASIntervalTimerIntf.h"

namespace Scaleform {
namespace GFx {
class MovieDefImpl;
class MovieImpl;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class IntervalTimer : public Scaleform::GFx::ASIntervalTimerIntf
{
public:
    virtual void Start(Scaleform::GFx::MovieImpl*);   // slot 1
    virtual bool Invoke(Scaleform::GFx::MovieImpl*, float);   // slot 2
    virtual bool IsActive() const;   // slot 3
    virtual void Clear();   // slot 4
    virtual bool ClearFor(Scaleform::GFx::MovieImpl*, Scaleform::GFx::MovieDefImpl*);   // slot 5
    virtual unsigned __int64 GetNextInvokeTime() const;   // slot 6
    virtual void SetId(int);   // slot 7
    virtual int GetId() const;   // slot 8

private:
    Scaleform::GFx::AS3::Value Function;   // 0x10
    char pad30[0x20];
    unsigned int CurrentCount;   // 0x50
    unsigned int RepeatCount;   // 0x54
    unsigned long Interval;   // 0x58
    char pad5C[0x4];
    unsigned __int64 InvokeTime;   // 0x60
    int Id;   // 0x68
    bool Active;   // 0x6C
    bool Timeout;   // 0x6D
    char pad6E[0x2];
};
}
}
}

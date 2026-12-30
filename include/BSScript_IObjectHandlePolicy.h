// BSScript::IObjectHandlePolicy
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSFixedString;

namespace BSScript {
struct IObjectHandlePolicy
{
    virtual ~IObjectHandlePolicy();   // slot 0
    virtual bool HandleIsType(unsigned int, unsigned __int64) const = 0;   // slot 1
    virtual bool GetHandleType(unsigned __int64, unsigned int&) const = 0;   // slot 2
    virtual bool IsHandleLoaded(unsigned __int64) const = 0;   // slot 3
    virtual bool IsHandleObjectAvailable(unsigned __int64) const = 0;   // slot 4
    virtual bool ShouldAttemptToCleanHandle(unsigned __int64) const = 0;   // slot 5
    virtual unsigned __int64 EmptyHandle() const = 0;   // slot 6
    virtual unsigned __int64 GetHandleForObject(unsigned int, const void*) const = 0;   // slot 7
    virtual bool HasParent(unsigned __int64) const = 0;   // slot 8
    virtual unsigned __int64 GetParentHandle(unsigned __int64) const = 0;   // slot 9
    virtual unsigned __int64 GetHandleScriptsMovedFrom(unsigned __int64) const = 0;   // slot 10
    virtual unsigned __int64 GetSaveRemappedHandle(unsigned __int64) const = 0;   // slot 11
    virtual void* GetObjectForHandle(unsigned int, unsigned __int64) const = 0;   // slot 12
    virtual void PersistHandle(unsigned __int64) = 0;   // slot 13
    virtual void ReleaseHandle(unsigned __int64) = 0;   // slot 14
    virtual void ConvertHandleToString(unsigned __int64, BSFixedString&) const = 0;   // slot 15
};
}

// GameScript::HandlePolicy
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSScript_IObjectHandlePolicy.h"
#include "BSSpinLock.h"

class BSFixedString;

namespace GameScript {
class HandlePolicy : public BSScript::IObjectHandlePolicy
{
public:
    virtual bool HandleIsType(unsigned int, unsigned __int64) const;   // slot 1
    virtual bool GetHandleType(unsigned __int64, unsigned int&) const;   // slot 2
    virtual bool IsHandleLoaded(unsigned __int64) const;   // slot 3
    virtual bool IsHandleObjectAvailable(unsigned __int64) const;   // slot 4
    virtual bool ShouldAttemptToCleanHandle(unsigned __int64) const;   // slot 5
    virtual unsigned __int64 EmptyHandle() const;   // slot 6
    virtual unsigned __int64 GetHandleForObject(unsigned int, const void*) const;   // slot 7
    virtual bool HasParent(unsigned __int64) const;   // slot 8
    virtual unsigned __int64 GetParentHandle(unsigned __int64) const;   // slot 9
    virtual unsigned __int64 GetHandleScriptsMovedFrom(unsigned __int64) const;   // slot 10
    virtual unsigned __int64 GetSaveRemappedHandle(unsigned __int64) const;   // slot 11
    virtual void* GetObjectForHandle(unsigned int, unsigned __int64) const;   // slot 12
    virtual void PersistHandle(unsigned __int64);   // slot 13
    virtual void ReleaseHandle(unsigned __int64);   // slot 14
    virtual void ConvertHandleToString(unsigned __int64, BSFixedString&) const;   // slot 15

    static unsigned __int64 GetHandleForAliasID(unsigned short ausAliasID, unsigned int auiQuestID);

private:
    BSSpinLock kPersistLock;   // 0x8
    char pad10[0x60];
    BSSpinLock RemapLock;   // 0x70
    char pad78[0x30];
};
}

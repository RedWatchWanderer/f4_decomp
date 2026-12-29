// BSScript::ObjectBindPolicy
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"

class BSFixedString;
class BSStorage;

namespace BSScript {
struct IHandleReaderWriter;
struct IVMObjectBindInterface;
class IVirtualMachine;
}

namespace BSScript {
class ObjectBindPolicy
{
public:
    virtual ~ObjectBindPolicy();   // slot 0
    virtual void EnsureBaseDataLoaded(unsigned __int64) = 0;   // slot 1
    virtual void ObjectNoLongerNeeded(unsigned __int64) = 0;   // slot 2
protected:
    virtual void AddBoundInfoImpl(unsigned __int64) = 0;   // slot 3
    virtual void ClearBoundInfoImpl(unsigned __int64) = 0;   // slot 4
    virtual void ClearDiskLoadedBoundInfoImpl(unsigned __int64) = 0;   // slot 5
    virtual void ClearAllBoundInfoImpl() = 0;   // slot 6
    virtual void PostBindObject(unsigned __int64) const = 0;   // slot 7
    virtual unsigned int GetExtraInfoSize(unsigned __int64) const = 0;   // slot 8
    virtual void WriteExtraInfo(unsigned __int64, const BSScript::IHandleReaderWriter&, BSStorage&) const = 0;   // slot 9
    virtual void ReadExtraInfo(unsigned __int64, unsigned short, const BSScript::IHandleReaderWriter&, const BSStorage&) = 0;   // slot 10
    virtual bool IsIgnoringClear() const = 0;   // slot 11
    // void ResolveProperties(unsigned __int64, const BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> &, const BSScript::MergedBoundScript &, bool) = 0
    virtual void slot12() = 0;   // slot 12
    // void ResolveProperties(unsigned __int64, const BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> &, const BSTSmartPointer<BSScript::BoundScript,BSTSmartPointerIntrusiveRefCount> &, bool) = 0
    virtual void slot13() = 0;   // slot 13
    // void ConvertProperties(unsigned __int64, const BSScript::MergedBoundScript &, bool, BSTScrapHashMap<BSFixedString,BSScript::Variable> &, unsigned int &) const = 0
    virtual void slot14() const = 0;   // slot 14
    // void ConvertProperties(unsigned __int64, const BSTSmartPointer<BSScript::BoundScript,BSTSmartPointerIntrusiveRefCount> &, bool, BSTScrapHashMap<BSFixedString,BSScript::Variable> &, unsigned int &) const = 0
    virtual void slot15() const = 0;   // slot 15

    static unsigned int GetStringSaveSize(const BSFixedString& asStr);

    BSScript::IVirtualMachine* pVM;   // 0x8
    BSScript::IVMObjectBindInterface* pBindInterface;   // 0x10
    BSSpinLock kAttachedScriptsLock;   // 0x18
    char pad20[0x30];
};
}

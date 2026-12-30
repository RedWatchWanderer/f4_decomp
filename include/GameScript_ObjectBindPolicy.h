// GameScript::ObjectBindPolicy
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSScript_ObjectBindPolicy.h"
#include "BSSpinLock.h"

class BSFixedString;
class BSStorage;
template <class T0, class T1>
class BSTScrapHashMap;

namespace BSScript {
struct IHandleReaderWriter;
class MergedBoundScript;
class Variable;
}

namespace GameScript {
class ObjectBindPolicy : public BSScript::ObjectBindPolicy
{
protected:
    virtual void EnsureBaseDataLoaded(unsigned __int64);   // slot 1
    virtual void ObjectNoLongerNeeded(unsigned __int64);   // slot 2
    virtual void AddBoundInfoImpl(unsigned __int64);   // slot 3
    virtual void ClearBoundInfoImpl(unsigned __int64);   // slot 4
    virtual void ClearDiskLoadedBoundInfoImpl(unsigned __int64);   // slot 5
    virtual void ClearAllBoundInfoImpl();   // slot 6
    virtual void PostBindObject(unsigned __int64) const;   // slot 7
    virtual unsigned int GetExtraInfoSize(unsigned __int64) const;   // slot 8
    virtual void WriteExtraInfo(unsigned __int64, const BSScript::IHandleReaderWriter&, BSStorage&) const;   // slot 9
    virtual void ReadExtraInfo(unsigned __int64, unsigned short, const BSScript::IHandleReaderWriter&, const BSStorage&);   // slot 10
    virtual bool IsIgnoringClear() const;   // slot 11
    // void ResolveProperties(unsigned __int64, const BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> &, const BSScript::MergedBoundScript &, bool)
    virtual void slot12();   // slot 12
    // void ResolveProperties(unsigned __int64, const BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> &, const BSTSmartPointer<BSScript::BoundScript,BSTSmartPointerIntrusiveRefCount> &, bool)
    virtual void slot13();   // slot 13
    virtual void ConvertProperties(unsigned __int64, const BSScript::MergedBoundScript&, bool, BSTScrapHashMap<BSFixedString,BSScript::Variable>&, unsigned int&) const;   // slot 14
    // void ConvertProperties(unsigned __int64, const BSTSmartPointer<BSScript::BoundScript,BSTSmartPointerIntrusiveRefCount> &, bool, BSTScrapHashMap<BSFixedString,BSScript::Variable> &, unsigned int &) const
    virtual void slot15() const;   // slot 15

public:
    void ResolveScriptProperties();
    void StartSaveLoad();

private:
    BSSpinLock kQueueLock;   // 0x50
    bool bResolveCalled;   // 0x58
    bool bIgnoringClear;   // 0x59
    bool bInitialLoadDone;   // 0x5A
    char pad5B[0x7d];
};
}

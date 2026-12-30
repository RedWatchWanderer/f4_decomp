// GameScript::Internal::LOSEventData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class BSFixedString;
class BSStorage;

namespace BSScript {
class ErrorLogger;
struct IHandleReaderWriter;
struct IObjectHandlePolicy;
class IVMSaveLoadInterface;
class IVirtualMachine;
}

namespace GameScript {
namespace Internal {
class LOSEventData
{
public:
    enum EventType : int;
    enum DataType : int
    {
        DATA_TYPE_DETECTION,
        DATA_TYPE_DIRECT,
        DATA_TYPE_COUNT,
    };

    virtual ~LOSEventData();   // slot 0
    // bool Update(bool &, const BSScript::IObjectHandlePolicy &, const BSTThreadScrapFunction<void __cdecl(BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> const &,bool,TESObjectREFR *,TESObjectREFR *)> &) = 0
    virtual void slot1() = 0;   // slot 1
    virtual GameScript::Internal::LOSEventData::DataType LOSType() const = 0;   // slot 2
    virtual void PreSave(BSScript::IVMSaveLoadInterface&) const;   // slot 3
    virtual bool Save(BSStorage&, const BSScript::IVMSaveLoadInterface&, const BSScript::IHandleReaderWriter&) const;   // slot 4
    virtual void ConvertToLogMessage(BSFixedString&, const BSScript::IObjectHandlePolicy&) const = 0;   // slot 5
    virtual void DumpToLogIfMatches(const char*, unsigned __int64, const BSFixedString&, const BSScript::IObjectHandlePolicy&, BSScript::ErrorLogger&) const = 0;   // slot 6
protected:
    virtual bool Load(const BSStorage&, const BSScript::IVMSaveLoadInterface&, const BSScript::IHandleReaderWriter&, const unsigned short, BSScript::IVirtualMachine&);   // slot 7

private:
    char pad08[0x10];
    unsigned __int64 ViewerHandle;   // 0x18
    unsigned __int64 TargetHandle;   // 0x20
    GameScript::Internal::LOSEventData::EventType eEventType;   // 0x28
    char pad2C[0x4];
};
}
}

// GameScript::Internal::LOSDirectEventData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "GameScript_Internal_LOSEventData.h"

namespace BSScript {
class ErrorLogger;
struct IObjectHandlePolicy;
}

namespace GameScript {
namespace Internal {
class LOSDirectEventData : public GameScript::Internal::LOSEventData
{
public:
    // bool Update(bool &, const BSScript::IObjectHandlePolicy &, const BSTThreadScrapFunction<void __cdecl(BSTSmartPointer<BSScript::Object,BSTSmartPointerIntrusiveRefCount> const &,bool,TESObjectREFR *,TESObjectREFR *)> &)
    virtual void slot1();   // slot 1
    virtual LOSEventData::DataType LOSType() const;   // slot 2
    virtual void ConvertToLogMessage(BSFixedString&, const BSScript::IObjectHandlePolicy&) const;   // slot 5
    virtual void DumpToLogIfMatches(const char*, unsigned __int64, const BSFixedString&, const BSScript::IObjectHandlePolicy&, BSScript::ErrorLogger&) const;   // slot 6

private:
    BSFixedString sViewerNode;   // 0x30
    BSFixedString sTargetNode;   // 0x38
};
}
}

// BSScript::CompiledScriptLoader
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSScript_ILoader.h"

namespace BSScript {
class ErrorLogger;
}

namespace BSScript {
namespace UnlinkedTypes {
struct Object;
}
}

namespace BSScript {
class CompiledScriptLoader : public BSScript::ILoader
{
public:
    virtual BSScript::ILoader* Clone() const;   // slot 1
    // void SetScriptStore(const BSTSmartPointer<BSScript::IStore,BSTSmartPointerIntrusiveRefCount> &)
    virtual void slot2();   // slot 2
    virtual bool GetClass(const char*, BSScript::UnlinkedTypes::Object&);   // slot 3

protected:
    bool VersionOlderThan(unsigned char ucTargetMajor, unsigned char ucTargetMinor);

    BSScript::ErrorLogger& rErrorHandler;   // 0x8
    char pad10[0x20];
    unsigned char ucFileMajorVersion;   // 0x30
    unsigned char ucFileMinorVersion;   // 0x31
    unsigned char ucLoadFlags;   // 0x32
    char pad33[0x5];
};
}

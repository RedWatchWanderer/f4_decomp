// BSScript::LinkerProcessor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSScript_IObjectProcessor.h"

class BSFixedString;

namespace BSScript {
class ErrorLogger;
struct ILoader;
class ITypeLinkedCallback;
class IVirtualMachine;
}

namespace BSScript {
class LinkerProcessor : public BSScript::IObjectProcessor
{
public:
    virtual BSScript::IObjectProcessor* Clone() const;   // slot 1
    virtual void SetLoader(ILoader* apNewLoader);   // slot 2
    virtual bool Process(const BSFixedString&);   // slot 3

protected:
    BSScript::IVirtualMachine* pVM;   // 0x8
    BSScript::ErrorLogger& rErrorHandler;   // 0x10
    BSScript::ILoader* pLoader;   // 0x18
    BSScript::ITypeLinkedCallback* pTypeLinkedCallback;   // 0x20
    bool bForceReload;   // 0x28
    char pad29[0x77];
};
}

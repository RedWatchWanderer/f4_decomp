// PipboyCommand
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class PipboyCommandResult;

namespace Json {
class Value;
}

class PipboyCommand
{
public:
    virtual ~PipboyCommand();   // slot 0
    virtual void Init(Json::Value&);   // slot 1
protected:
    virtual const PipboyCommandResult* DoValidate() const;   // slot 2
    virtual const PipboyCommandResult* DoExecute() = 0;   // slot 3

    const unsigned int uiId;   // 0x8
    char pad0C[0x4];
    const PipboyCommandResult* pValidationResult;   // 0x10
    const PipboyCommandResult* pExecutionResult;   // 0x18
    bool IsReadOnly;   // 0x20
    char pad21[0x7];
};

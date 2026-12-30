// BGSProcessContext
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSProcessParams;
class IProcedureTreeExecState;

class BGSProcessContext
{
public:
    bool QIsNodeDone() const;
    bool QNodeSucceeded() const;
    void SetNodeFailed();

private:
    BGSProcessParams& rParams;   // 0x0
    IProcedureTreeExecState& rExecState;   // 0x8
    bool bNodeDone;   // 0x10
    bool bNodeSucceeded;   // 0x11
    bool bSuccessCompletesPackage;   // 0x12
    char pad13[0x5];
};

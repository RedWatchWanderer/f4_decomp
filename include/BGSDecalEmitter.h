// BGSDecalEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSImpactData;

class BGSDecalEmitter
{
public:
    bool GetFinished();

private:
    int iDecalsToEmit;   // 0x0
    bool bFinished;   // 0x4
    char pad05[0x3];
    BGSImpactData* pDecalImpactData;   // 0x8
    char pad10[0x8];
};

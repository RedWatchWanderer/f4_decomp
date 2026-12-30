// TESObjectSTAT
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESBoundObject.h"
#include "TESObjectSTATData.h"

class TESObjectSTAT : public TESBoundObject
{
public:
    virtual void ClearData();   // slot 8

    float QLeafFrequency() const;

protected:
    char pad68[0x68];
    TESObjectSTATData data;   // 0xD0
};

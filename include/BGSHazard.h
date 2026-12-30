// BGSHazard
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BGSHazardData.h"
#include "TESBoundObject.h"

class BGSImpactDataSet;

class BGSHazard : public TESBoundObject
{
public:
    BGSImpactDataSet* QImpactDataSet() const;

private:
    char pad68[0x58];
    BGSHazardData Data;   // 0xC0
};

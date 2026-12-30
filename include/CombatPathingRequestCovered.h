// CombatPathingRequestCovered
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatCoveredPathParameters.h"
#include "CombatPathingRequest.h"

class CombatNavmeshSearch;
class CombatPathBuilder;

class CombatPathingRequestCovered : public CombatPathingRequest
{
public:
    virtual void FinishedSearch(CombatNavmeshSearch* apSearch);   // slot 12
    virtual void FinishedBuilding(CombatPathBuilder* apPathBuilder);   // slot 13

protected:
    char pad168[0x10];
    CombatCoveredPathParameters Parameters;   // 0x178
    unsigned int uiPathNode;   // 0x188
    char pad18C[0x4];
};

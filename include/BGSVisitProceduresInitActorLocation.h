// BGSVisitProceduresInitActorLocation
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IVisitProcedures.h"

class BGSProcessContext;
class IAITarget;
class IAIWorldLocation;
class IProcedure;

class BGSVisitProceduresInitActorLocation : public IVisitProcedures
{
public:
    virtual void Visit(IProcedure*, BGSProcessContext&) const;   // slot 1

    const bool QLookingForSafePos() const;
    void SetAllowMovingToSafePos(bool abAllowMovingToSafePos);
    void SetRandomizeLocation(bool abRandomize);
    void SetRandomizeLocationAtPerimeter(bool abRandomize);

private:
    const IAIWorldLocation* pInitialLocation;   // 0x8
    const IAITarget* pInitialTarget;   // 0x10
    char pad18[0x4];
    bool bRandomizeLocationInInterior;   // 0x1C
    bool bRandomizeLocationAtPerimeter;   // 0x1D
    bool bPreferredTrisOnly;   // 0x1E
    bool bLookingForSafePos;   // 0x1F
    bool bAllowMovingToSafePos;   // 0x20
    bool bLocationFound;   // 0x21
    char pad22[0x6];
};

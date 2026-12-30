// CombatFollowTargetPathController
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "CombatPathController.h"

class CombatPath;

class CombatFollowTargetPathController : public CombatPathController
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void Update(CombatPath*);   // slot 7
    virtual void Shutdown(CombatPath* apPath);   // slot 10

protected:
    char pad18[0x4];
    float fDistance;   // 0x1C
    AITimer UpdateTimer;   // 0x20
    char pad28[0x10];
};

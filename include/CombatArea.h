// CombatArea
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "AITimer.h"
#include "CombatObject.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BGSWorldLocation;
class BSPathingLocation;
class CombatController;
class CombatPathingRequest;
class NiPoint3;
class TESForm;

class CombatArea : public CombatObject
{
public:
    enum PRIORITY : int;

    virtual bool CheckLocation(const NiPoint3&, float) const = 0;   // slot 7
    virtual bool CheckLocation(const BGSWorldLocation&, float) const = 0;   // slot 6
    virtual bool CheckLocation(const BSPathingLocation&, float) const = 0;   // slot 5
    virtual bool CheckStraightLine(const NiPoint3&, NiPoint3&) const = 0;   // slot 8
    virtual BGSWorldLocation GetWorldLocation() const = 0;   // slot 9
    virtual void SetupPathingRequest(CombatPathingRequest*) const = 0;   // slot 10
    virtual float CalculateDistance(const NiPoint3&) const = 0;   // slot 11
    virtual void Update();   // slot 12
    virtual void ClearCombatController();   // slot 13
    virtual void FinishLoadGame(BGSLoadGameBuffer*);   // slot 14
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

protected:
    CombatController* pCombatController;   // 0x10
    TESForm* pOwner;   // 0x18
    AITimer UpdateTimer;   // 0x20
    CombatArea::PRIORITY ePriority;   // 0x28
    bool bEnabled;   // 0x2C
    bool bActive;   // 0x2D
    char pad2E[0x2];
};

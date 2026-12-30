// CombatChargingSearchData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CombatObject.h"
#include "NiPoint3.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

class CombatChargingSearchData : public CombatObject
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

    float QChargeDistance() const;
    bool QConsiderDirectPath() const;

protected:
    NiPoint3 StartLocation;   // 0x10
    NiPoint3 GoalLocation;   // 0x1C
    NiPoint3 StartDirection;   // 0x28
    NiPoint3 ChosenLocation;   // 0x34
    float fStartAngle;   // 0x40
    float fGoalAngle;   // 0x44
    float fCurrentAngle;   // 0x48
    float fStartDistance;   // 0x4C
    float fChargeDistance;   // 0x50
    float fRange;   // 0x54
    unsigned int uiDirection;   // 0x58
    bool bConsiderDirectPath;   // 0x5C
    bool bIsSideChosen;   // 0x5D
    bool bSidePreference;   // 0x5E
    char pad5F[0x1];
};

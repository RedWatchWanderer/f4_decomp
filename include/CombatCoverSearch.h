// CombatCoverSearch
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "CombatObject.h"
#include "NiPoint3.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatCoverSearchResult;
class CombatPathingRequest;
enum COVER_RESULT : int;

class CombatCoverSearch : public CombatObject
{
public:
    virtual unsigned int GetObjectType() const;   // slot 2
    virtual void SaveGame(BGSSaveGameBuffer*) const;   // slot 3
    virtual void LoadGame(BGSLoadGameBuffer*);   // slot 4

    void ClearDebugData();
    void FinishedSearch();
    const float QCurrentCoverOffset() const;

protected:
    char pad10[0x120];
    CombatCoverSearchResult* pCoverSearchResult;   // 0x130
    const CombatPathingRequest* pRequest;   // 0x138
    char pad140[0x8];
    COVER_RESULT eResult;   // 0x148
    NiPoint3 CoverLocation;   // 0x14C
    NiPoint3 CurrentLocation;   // 0x158
    float fCurrentDistance;   // 0x164
    float fCurrentCoverOffset;   // 0x168
    BSSpinLock ResultLock;   // 0x16C
    char pad174[0x4];
};

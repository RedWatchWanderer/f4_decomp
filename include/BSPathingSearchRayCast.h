// BSPathingSearchRayCast
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"
#include "BSPrecisionTimer.h"
#include "NiPoint3.h"

class bhkPickData;
class bhkWorld;
enum RAYCAST_REQUEST_TYPE : int;

class BSPathingSearchRayCast
{
public:
    virtual ~BSPathingSearchRayCast();   // slot 0

    bool CheckUpdateTime() const;

private:
    BSPathingLocation StartLocation;   // 0x8
    BSPathingLocation GoalLocation;   // 0x38
    char pad68[0x8];
    RAYCAST_REQUEST_TYPE eType;   // 0x70
    NiPoint3 BoundsMin;   // 0x74
    NiPoint3 BoundsMax;   // 0x80
    float fActorRadius;   // 0x8C
    int iStackSize;   // 0x90
    char pad94[0x4];
    bhkWorld* pHavokWorld;   // 0x98
    bhkPickData* pPickData;   // 0xA0
    BSPrecisionTimer UpdateTimer;   // 0xA8
    float fMaxDrop;   // 0xB8
    float fMaxStep;   // 0xBC
    float fMaxJump;   // 0xC0
    char padC4[0x4];
};

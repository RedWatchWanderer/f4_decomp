// TESWaterSystem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSSpinLock.h"
#include "NiPoint2.h"

class BSFixedString;
class TESObjectCELL;
class TESWaterForm;
class TESWorldSpace;

class TESWaterSystem
{
public:
    TESObjectCELL* GetLastWaterCell();

    char pad00[0x8];
    BSFixedString* pTag;   // 0x8
    int iAccumulationCount;   // 0x10
    int iGlobalGetWaterGeometryCount;   // 0x14
    char pad18[0x60];
private:
    float fBlendTimer;   // 0x78
    NiPoint2 fLastDisplaceOffset;   // 0x7C
    char pad84[0xc];
    TESWaterForm* pCurrentWaterType;   // 0x90
    unsigned int uiNumExteriorReflectionsAllowed;   // 0x98
    unsigned int uiNumInteriorReflectionsAllowed;   // 0x9C
    TESWorldSpace* pCustomWorldSpace;   // 0xA0
    bool bWaterEnabled;   // 0xA8
    char padA9[0x3];
    int iLODWaterObjects;   // 0xAC
    bool bUnderWater;   // 0xB0
    bool bPartiallyUnderWater;   // 0xB1
    bool bWaterVisible;   // 0xB2
    char padB3[0x1];
    unsigned int iLastFrameCounter;   // 0xB4
    float fCameraWaterHeight;   // 0xB8
    bool bForceWaterUpdate;   // 0xBC
public:
    bool bDisplayWaterSoundPlacement;   // 0xBD
    bool bForceWaterSettings;   // 0xBE
    bool bWaterRipplesEnabled;   // 0xBF
    bool bClearDisplacementSimulation;   // 0xC0
    char padC1[0x3];
    int iMaxActorDisplacement;   // 0xC4
    int iActiveWaterGroups;   // 0xC8
    float fTimeSinceLastRipplePlaced;   // 0xCC
    char padD0[0x38];
private:
    bool bSkipNextUpdate;   // 0x108
    char pad109[0x7];
    TESObjectCELL* pLastWaterCell;   // 0x110
    BSSpinLock WaterLock;   // 0x118
    char pad120[0x8];
};

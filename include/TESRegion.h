// TESRegion
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class TESRegionDataList;
class TESWeather;
class TESWorldSpace;

class TESRegion : public TESForm
{
public:
    virtual bool Validate();   // slot 74

    TESRegionDataList* GetRegionDataList();
    TESWorldSpace* GetWorldSpace() const;

protected:
    TESRegionDataList* pDataList;   // 0x20
    char pad28[0x8];
    TESWorldSpace* pWorldSpace;   // 0x30
    TESWeather* pCurrentWeather;   // 0x38
    char pad40[0xc];
    float LODDistanceModifier;   // 0x4C
    float OcclusionAccuracy;   // 0x50
    char pad54[0x4];
};

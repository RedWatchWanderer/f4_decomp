// TESRegion
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

template <class T>
class BSSimpleList;
class TESRegionDataList;
class TESRegionPointList;
class TESWeather;
class TESWorldSpace;

class TESRegion : public TESForm
{
public:
    virtual bool Validate();   // slot 74

    TESRegionDataList* GetRegionDataList();
    BSSimpleList<TESRegionPointList*>* GetRegionPointLists() const;
    TESWorldSpace* GetWorldSpace() const;

protected:
    TESRegionDataList* pDataList;   // 0x20
    BSSimpleList<TESRegionPointList*>* pPointLists;   // 0x28
    TESWorldSpace* pWorldSpace;   // 0x30
    TESWeather* pCurrentWeather;   // 0x38
    char pad40[0xc];
    float LODDistanceModifier;   // 0x4C
    float OcclusionAccuracy;   // 0x50
    char pad54[0x4];
};

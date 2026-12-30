// TESRegionDataManager
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class TESFile;
class TESRegion;
class TESRegionData;
class TESRegionDataGrass;
class TESRegionDataLandscape;
class TESRegionDataMap;
class TESRegionDataObjects;
class TESRegionDataSound;
class TESRegionDataWeather;
enum REGION_DATA_ID : int;

class TESRegionDataManager
{
public:
    virtual ~TESRegionDataManager();   // slot 0
    virtual TESRegion* GetLastLoadedRegion() const;   // slot 1
    virtual TESRegionData* ConstructRegionData(REGION_DATA_ID) const;   // slot 2
    virtual TESRegionDataObjects* IsRegionDataObjects(TESRegionData*) const;   // slot 3
    virtual TESRegionDataWeather* IsRegionDataWeather(TESRegionData*) const;   // slot 4
    virtual TESRegionDataMap* IsRegionDataMap(TESRegionData*) const;   // slot 5
    virtual TESRegionDataLandscape* IsRegionDataLandscape(TESRegionData*) const;   // slot 6
    virtual TESRegionDataGrass* IsRegionDataGrass(TESRegionData*) const;   // slot 7
    virtual TESRegionDataSound* IsRegionDataSound(TESRegionData*) const;   // slot 8
    virtual bool LoadRegionData(TESFile*, TESRegion*);   // slot 9

protected:
    TESRegion* pLastLoadedRegion;   // 0x8
};

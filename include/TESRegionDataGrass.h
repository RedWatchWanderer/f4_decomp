// TESRegionDataGrass
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "TESRegionData.h"

class TESFile;
class TESRegionGrassObjectList;
enum REGION_DATA_ID : int;

class TESRegionDataGrass : public TESRegionData
{
public:
    virtual bool LoadRegionDataGrass(TESFile*);   // slot 8
    virtual TESRegionGrassObjectList* GetObjectList();   // slot 9
    virtual REGION_DATA_ID GetID() const;   // slot 3
    virtual TESRegionData* Copy() const;   // slot 4
    virtual TESRegionData* Blend(const TESRegionData*) const;   // slot 5
    virtual void BlendInto(const TESRegionData*, unsigned int);   // slot 6
    virtual bool Validate() const;   // slot 7

protected:
    TESRegionGrassObjectList* pObjects;   // 0x10
};

// TESRegionDataObjects
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESRegionData.h"

class TESFile;
class TESRegionObjectList;
enum REGION_DATA_ID : int;

class TESRegionDataObjects : public TESRegionData
{
public:
    virtual bool LoadRegionDataObjectsOld(TESFile*);   // slot 8
    virtual bool LoadRegionDataObjects(TESFile*);   // slot 9
    virtual TESRegionObjectList* GetObjectList();   // slot 10
    virtual bool GetGeneratedObjects();   // slot 11
    virtual void SetGeneratedObjects(bool abGeneratedObjects);   // slot 12
    virtual REGION_DATA_ID GetID() const;   // slot 3
    virtual TESRegionData* Copy() const;   // slot 4
    virtual TESRegionData* Blend(const TESRegionData*) const;   // slot 5
    virtual void BlendInto(const TESRegionData*, unsigned int);   // slot 6
    virtual bool Validate() const;   // slot 7

protected:
    TESRegionObjectList* pObjects;   // 0x10
    bool bGeneratedObjects;   // 0x18
    char pad19[0x7];
};

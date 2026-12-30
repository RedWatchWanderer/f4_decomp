// TESRegionGrassObject
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "TESRegionObjectBase.h"

class NiPoint3;
class TESForm;
class TESGrass;
class TESLandTexture;
class TESWorldSpace;
enum REGION_OBJECT_ID : int;

class TESRegionGrassObject : public TESRegionObjectBase
{
public:
    virtual TESLandTexture* GetParentTexture() const;   // slot 3
    virtual void SetParentTexture(TESLandTexture* apLandTexture);   // slot 4
    virtual TESRegionGrassObject* Copy(TESRegionGrassObject*) const;   // slot 5
    virtual float GetGenerateChance(const NiPoint3&, TESWorldSpace*, bool);   // slot 6
    virtual REGION_OBJECT_ID GetID() const;   // slot 1
    virtual TESForm* GetObjectA() const;   // slot 2

protected:
    TESGrass* pObject;   // 0x8
    TESLandTexture* pParent;   // 0x10
};

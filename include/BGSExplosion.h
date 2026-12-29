// BGSExplosion
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and further base classes.
#pragma once
#include "f4_common.h"
#include "BGSExplosionData.h"
#include "TESBoundObject.h"

class BGSImpactDataSet;

class BGSExplosion : public TESBoundObject
{
public:
    float GetForce() const;
    BGSImpactDataSet* GetImpactDataSet() const;
    int GetSoundLevelValue() const;

private:
    char pad68[0x70];
    BGSExplosionData Data;   // 0xD8
};

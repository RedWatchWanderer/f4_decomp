// BGSWaterCollisionManager::BGSWaterUpdateI
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class TESWaterForm;

namespace BSCurrent {
class ActionArray;
}

namespace BGSWaterCollisionManager {
class BGSWaterUpdateI
{
public:
    virtual ~BGSWaterUpdateI();   // slot 0
    virtual float GetWaterHeight() const = 0;   // slot 1
    virtual void RefreshCameraInWater();   // slot 2
    virtual bool IsEnabled() const;   // slot 3
protected:
    virtual void Update(float);   // slot 4
    virtual void ResetAllWaterRefData() const;   // slot 5
    virtual bool GetIsSwimmable() const;   // slot 6

public:
    void SetWaterType(TESWaterForm* apType);

protected:
    char pad08[0x4];
    unsigned int uiFlags;   // 0xC
    char pad10[0x18];
    BGSWaterCollisionManager::BGSWaterUpdateI* pNext;   // 0x28
    TESWaterForm* pWaterType;   // 0x30
    BSCurrent::ActionArray* pCurrents;   // 0x38
    char pad40[0x38];
};
}

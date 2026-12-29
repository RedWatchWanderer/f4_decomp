// TESObjectTREE
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "OBJ_TREE.h"
#include "TESBoundObject.h"

struct BaseTreeData;

class TESObjectTREE : public TESBoundObject
{
public:
    virtual void OnCheckModels();   // slot 100
    virtual void OnCopyReference();   // slot 101

    float QTrunkFlexibility() const;

protected:
    char pad68[0x70];
    OBJ_TREE Data;   // 0xD8
    BaseTreeData* pBaseData;   // 0x108
    char pad110[0x8];
};

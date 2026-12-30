// TESObjectTREE
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "OBJ_TREE.h"
#include "TESBoundObject.h"

struct BaseTreeData;

class TESObjectTREE : public TESBoundObject
{
public:
    enum etTreeType : int;

    virtual void OnCheckModels();   // slot 100
    virtual void OnCopyReference();   // slot 101

    float QTrunkFlexibility() const;

protected:
    char pad68[0x70];
    OBJ_TREE Data;   // 0xD8
    BaseTreeData* pBaseData;   // 0x108
    TESObjectTREE::etTreeType eType;   // 0x110
    char pad114[0x4];
};

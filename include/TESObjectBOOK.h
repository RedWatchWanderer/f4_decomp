// TESObjectBOOK
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "TESBoundObject.h"

class TESObjectSTAT;

class TESObjectBOOK : public TESBoundObject
{
public:
    virtual void ClearData();   // slot 8

private:
    char pad68[0x120];
    TESObjectSTAT* pInventoryModel;   // 0x188
    char pad190[0x18];
};

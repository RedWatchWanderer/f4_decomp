// BGSActionData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "ActionInput.h"

class BGSActionData : public ActionInput
{
public:
    virtual BGSActionData* CreateCopy() const;   // slot 4
    virtual bool DoIt();   // slot 5

protected:
    char pad28[0x30];
    unsigned int uiFlags;   // 0x58
    char pad5C[0x4];
};

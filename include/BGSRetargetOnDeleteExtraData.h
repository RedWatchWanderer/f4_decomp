// BGSRetargetOnDeleteExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class BGSRetargetOnDeleteExtraData : public NiExtraData
{
public:
    virtual bool IsStreamable() const;   // slot 42
    virtual bool IsCloneable() const;   // slot 43

    void SkipRetarget();

private:
    char pad18[0x4];
    bool bShouldRetarget;   // 0x1C
    char pad1D[0x3];
};

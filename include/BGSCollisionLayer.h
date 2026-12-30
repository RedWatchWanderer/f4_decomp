// BGSCollisionLayer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "TESForm.h"

class BGSCollisionLayer : public TESForm
{
public:
    virtual void SetDelete(bool abDeleted);   // slot 40

    unsigned int QCollisionIdx() const;

private:
    char pad20[0x18];
    unsigned int uiCollisionIdx;   // 0x38
    unsigned int uiDebugColor;   // 0x3C
    unsigned int uiFlags;   // 0x40
    char pad44[0x4];
    BSFixedString Name;   // 0x48
    char pad50[0x18];
};

// TESSpellList
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData;

    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

private:
    TESSpellList::SpellData* pSpellData;   // 0x8
};

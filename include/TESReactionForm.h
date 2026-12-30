// TESReactionForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESReactionForm : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    void FreeReactionList();

private:
    char pad08[0x10];
    unsigned char m_cGroupFormType;   // 0x18
    char pad19[0x7];
};

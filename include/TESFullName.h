// TESFullName
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESFullName : public BaseFormComponent
{
public:
    virtual unsigned int GetFullNameLength() const;   // slot 7
    virtual const char* GetFullName() const;   // slot 8
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

private:
    char pad08[0x8];
};

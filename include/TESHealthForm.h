// TESHealthForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TBO_InstanceData;
class TESForm;

class TESHealthForm : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    static unsigned int GetFormHealth(const TESForm* apForm, const TBO_InstanceData* apData);

private:
    unsigned int uiHealth;   // 0x8
    char pad0C[0x4];
};

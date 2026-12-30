// BGSBipedObjectForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESForm;
enum BIPED_OBJECT : int;

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    virtual bool FillsBipedSlot(BIPED_OBJECT) const;   // slot 7
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3
    virtual void InitComponent(TESForm*);   // slot 4

private:
    char pad08[0x8];
};

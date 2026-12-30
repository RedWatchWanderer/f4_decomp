// BGSMod::Template::Items
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

namespace BGSMod {
namespace Template {
class Items : public BaseFormComponent
{
public:
    virtual unsigned int GetFormComponentType() const;   // slot 1
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3
    virtual void CopyComponent(BaseFormComponent*);   // slot 6

private:
    char pad08[0x18];
};
}
}

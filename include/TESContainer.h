// TESContainer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class ContainerObject;

class TESContainer : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

protected:
    ContainerObject** pContainerObjectsA;   // 0x8
    unsigned int uiNumContainerObjects;   // 0x10
    char pad14[0x4];
};

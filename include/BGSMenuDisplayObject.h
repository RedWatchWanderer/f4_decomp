// BGSMenuDisplayObject
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class TESBoundObject;

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    virtual TESBoundObject* GetMenuDisplayObject() const;   // slot 7
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

protected:
    TESBoundObject* pMenuDispObject;   // 0x8
};

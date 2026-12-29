// TESTexture
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"
#include "BaseFormComponent.h"

class TESTexture : public BaseFormComponent
{
public:
    virtual unsigned int GetMaxAllowedSize();   // slot 7
    // const char * GetAsNormalFile(BSStringT<char,-1,DynamicMemoryManagementPol> &) const
    virtual void slot8() const;   // slot 8
    virtual const char* GetDefaultPath() const;   // slot 9
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    BSFixedString TextureName;   // 0x8, protected in the original
};

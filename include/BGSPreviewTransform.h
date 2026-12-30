// BGSPreviewTransform
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSTransform;

class BGSPreviewTransform : public BaseFormComponent
{
public:
    virtual unsigned int GetFormComponentType() const;   // slot 1
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3
    virtual void CopyComponent(BaseFormComponent*);   // slot 6

    BGSTransform* QTransform() const;

protected:
    BGSTransform* pTransform;   // 0x8
};

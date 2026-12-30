// BGSInstanceNamingRulesForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

class BGSInstanceNamingRules;

class BGSInstanceNamingRulesForm : public BaseFormComponent
{
public:
    virtual unsigned int GetFormComponentType() const;   // slot 1
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3

    const BGSInstanceNamingRules* QInstanceNamingRules() const;

protected:
    BGSInstanceNamingRules* pInstanceNamingRules;   // 0x8
};

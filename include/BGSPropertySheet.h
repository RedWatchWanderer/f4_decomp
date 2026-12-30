// BGSPropertySheet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BaseFormComponent.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1>
struct BSTTuple;
class TESForm;

namespace BGSTypedFormValuePair {
union SharedVal;
}

class BGSPropertySheet : public BaseFormComponent
{
public:
    virtual unsigned int GetFormComponentType() const;   // slot 1
    virtual void InitializeDataComponent();   // slot 2
    virtual void ClearDataComponent();   // slot 3
    virtual void CopyComponent(BaseFormComponent*);   // slot 6

private:
    BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* pProperties;   // 0x8
};

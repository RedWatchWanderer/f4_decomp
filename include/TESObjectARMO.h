// TESObjectARMO
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; InstanceData: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TBO_InstanceData.h"

class BGSBlockBashData;
class BGSKeywordForm;
class BGSMaterialSwap;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
template <class T0, class T1>
struct BSTTuple;
class EnchantmentItem;
class TESForm;
enum STAGGER_MAGNITUDE : int;

namespace BGSTypedFormValuePair {
union SharedVal;
}

class TESObjectARMO
{
public:
    struct InstanceData : public TBO_InstanceData
    {
        virtual BGSKeywordForm* GetKeywordData() const;   // slot 1
        virtual BGSBlockBashData* GetBlockBashData() const;   // slot 4
        virtual BSTArray<EnchantmentItem*,BSTArrayHeapAllocator>* GetEnchantmentArray() const;   // slot 7
        virtual BSTArray<BGSMaterialSwap*,BSTArrayHeapAllocator>* GetMaterialSwapArray() const;   // slot 10
        virtual int GetValue() const;   // slot 14
        virtual unsigned int GetHealth() const;   // slot 15

        BSTArray<EnchantmentItem*,BSTArrayHeapAllocator>* pEnchantments;   // 0x10
        BSTArray<BGSMaterialSwap*,BSTArrayHeapAllocator>* pMaterialSwapA;   // 0x18
        BGSBlockBashData* pBlockBashData;   // 0x20
        BGSKeywordForm* pKeywords;   // 0x28
        BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* pDamageTypesA;   // 0x30
        BSTArray<BSTTuple<TESForm*,BGSTypedFormValuePair::SharedVal>,BSTArrayHeapAllocator>* pActorValuesA;   // 0x38
        float fWeight;   // 0x40
        float fColorRemappingIndex;   // 0x44
        unsigned int uiValue;   // 0x48
        unsigned int uiHealth;   // 0x4C
        STAGGER_MAGNITUDE eStaggerRating;   // 0x50
        unsigned short usRating;   // 0x54
        unsigned short usIndex;   // 0x56
    };
};

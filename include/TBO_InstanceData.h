// TBO_InstanceData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BGSBlockBashData;
class BGSKeywordForm;
class BGSMaterialSwap;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
class EnchantmentItem;
class NiAVObject;
class TESBoundObject;
class TESObjectREFR;

class TBO_InstanceData
{
public:
    virtual ~TBO_InstanceData();   // slot 0
    virtual BGSKeywordForm* GetKeywordData() const;   // slot 1
    virtual void DeleteKeywordData();   // slot 2
    virtual void CreateKeywordData();   // slot 3
    virtual BGSBlockBashData* GetBlockBashData() const;   // slot 4
    virtual void DeleteBlockBashData();   // slot 5
    virtual void CreateBlockBashData();   // slot 6
    virtual BSTArray<EnchantmentItem*,BSTArrayHeapAllocator>* GetEnchantmentArray() const;   // slot 7
    virtual void DeleteEnchantmentArray();   // slot 8
    virtual void CreateEnchantmentArray();   // slot 9
    virtual BSTArray<BGSMaterialSwap*,BSTArrayHeapAllocator>* GetMaterialSwapArray() const;   // slot 10
    virtual void DeleteMaterialSwapArray();   // slot 11
    virtual void CreateMaterialSwapArray();   // slot 12
    virtual float GetWeight() const;   // slot 13
    virtual int GetValue() const;   // slot 14
    virtual unsigned int GetHealth() const;   // slot 15
    virtual float GetColorRemappingIndex() const;   // slot 16
    virtual void PostAttach3D(NiAVObject*, TESObjectREFR*) const;   // slot 17
    virtual void PostApplyMods(const TESBoundObject*);   // slot 18

private:
    char pad08[0x8];
};

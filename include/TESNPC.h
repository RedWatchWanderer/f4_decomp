// TESNPC
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes; InstanceData: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BGSAttachParentArray.h"
#include "NiPoint3.h"
#include "TBO_InstanceData.h"
#include "TESActorBase.h"

class Actor;
class BGSHeadPart;
class BGSKeywordForm;
class BGSListForm;
class BGSMaterialSwap;
class BGSOutfit;
class BGSRelationship;
template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
class EnchantmentItem;
class TESBoundObject;
class TESClass;
class TESCombatStyle;
class TESFaction;
class TESFurniture;
class TESObjectARMO;
class TESObjectREFR;
class TESPackage;
class TESRace;

namespace BGSCharacterTint {
class Entries;
}

class TESNPC : public TESActorBase
{
public:
    struct HeadRelatedData;
    class InstanceData : public TBO_InstanceData
    {
    public:
        virtual BGSKeywordForm* GetKeywordData() const;   // slot 1
        virtual BSTArray<EnchantmentItem*,BSTArrayHeapAllocator>* GetEnchantmentArray() const;   // slot 7
        virtual BSTArray<BGSMaterialSwap*,BSTArrayHeapAllocator>* GetMaterialSwapArray() const;   // slot 10
        virtual float GetColorRemappingIndex() const;   // slot 16

        BSTArray<TESBoundObject*,BSTArrayHeapAllocator>* pForcedInventory;   // 0x10
        BSTArray<EnchantmentItem*,BSTArrayHeapAllocator>* pEnchantments;   // 0x18
        BSTArray<BGSMaterialSwap*,BSTArrayHeapAllocator>* pMaterialSwapA;   // 0x20
        BGSKeywordForm* pKeywords;   // 0x28
        float fColorRemappingIndex;   // 0x30
        short sXPOffset;   // 0x34
        char pad36[0x2];
    };

    virtual void UnClone3D(TESObjectREFR* apRequester);   // slot 79
    virtual TESCombatStyle* GetCombatStyle();   // slot 104
protected:
    virtual void SetCombatStyle(TESCombatStyle* apCombatStyle);   // slot 105

public:
    TESPackage* ComputeDefaultPackage(Actor* apActor);
    TESPackage* ComputePackage(Actor* apActor, BGSListForm* apFormList);
    BGSListForm* GetDefaultPackList() const;
    TESObjectARMO* GetFarSkin() const;
    static const NiPoint3& QDefaultMorphWeight();
    void SetCrimeFaction(TESFaction* apFaction);
    void SetFaceNPC(TESNPC* apNPC);

protected:
    char pad1B0[0x70];
    BGSAttachParentArray AttachParents;   // 0x220
    char pad238[0x8];
    TESClass* pCl;   // 0x240
    TESNPC::HeadRelatedData* pHeadRelatedData;   // 0x248
    BGSListForm* pGiftFilter;   // 0x250
    TESCombatStyle* pCombatStyle;   // 0x258
    unsigned int iFileOffset;   // 0x260
    char pad264[0x4];
    TESRace* pOriginalRace;   // 0x268
    TESNPC* pFaceNPC;   // 0x270
    NiPoint3 MorphWeight;   // 0x278
    float fHeight;   // 0x284
    float fHeightMax;   // 0x288
    char pad28C[0x14];
private:
    TESObjectARMO* pFarSkin;   // 0x2A0
    TESFurniture* pPowerArmorFurn;   // 0x2A8
    BGSOutfit* pDefOutfit;   // 0x2B0
    BGSOutfit* pSleepOutfit;   // 0x2B8
    BGSListForm* pDefaultPackList;   // 0x2C0
    TESFaction* pCrimeFaction;   // 0x2C8
    BGSHeadPart** pHeadPartsA;   // 0x2D0
    BSTArray<float,BSTArrayHeapAllocator>* pMorphRegionSliderValuesA;   // 0x2D8
    char pad2E0[0x8];
    unsigned char uiNumHeadParts;   // 0x2E8
    unsigned char ucSoundLevel;   // 0x2E9
    unsigned char uiBodyTintColorR;   // 0x2EA
    unsigned char uiBodyTintColorG;   // 0x2EB
    unsigned char uiBodyTintColorB;   // 0x2EC
    unsigned char uiBodyTintColorA;   // 0x2ED
    char pad2EE[0x2];
    BSTArray<BGSRelationship*,BSTArrayHeapAllocator>* pRelationshipA;   // 0x2F0
    char pad2F8[0x8];
    BGSCharacterTint::Entries* pTintingData;   // 0x300
};

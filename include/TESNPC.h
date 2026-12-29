// TESNPC
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
#pragma once
#include "f4_common.h"
#include "BGSAttachParentArray.h"
#include "NiPoint3.h"
#include "TESActorBase.h"

class Actor;
class BGSHeadPart;
class BGSListForm;
class BGSOutfit;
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
    char pad248[0x8];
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
    char pad2D8[0x10];
    unsigned char uiNumHeadParts;   // 0x2E8
    unsigned char ucSoundLevel;   // 0x2E9
    unsigned char uiBodyTintColorR;   // 0x2EA
    unsigned char uiBodyTintColorG;   // 0x2EB
    unsigned char uiBodyTintColorB;   // 0x2EC
    unsigned char uiBodyTintColorA;   // 0x2ED
    char pad2EE[0x12];
    BGSCharacterTint::Entries* pTintingData;   // 0x300
};

// EffectSetting
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "TESCondition.h"
#include "TESForm.h"

class ActorValueInfo;
class BGSArtObject;
class BGSDualCastData;
class BGSExplosion;
class BGSImpactDataSet;
class BGSPerk;
class BGSProjectile;
class BGSReferenceEffect;
class SpellItem;
class TESEffectShader;
class TESImageSpaceModifier;
class TESObjectLIGH;
enum SOUND_LEVEL : int;

namespace EffectArchetypes {
enum ArchetypeID : int;
}

namespace MagicSystem {
enum CastingType : int;
enum Delivery : int;
}

class EffectSetting : public TESForm
{
public:
    struct EffectSettingData
    {
        unsigned int iFlags;   // 0x0
        float fBaseCost;   // 0x4
        TESForm* pAssociatedForm;   // 0x8
        ActorValueInfo* pAssociatedSkill;   // 0x10
        ActorValueInfo* pResistVariable;   // 0x18
        short iNumCounterEffects;   // 0x20
        char pad22[0x6];
        TESObjectLIGH* pLight;   // 0x28
        float fTaperWeight;   // 0x30
        char pad34[0x4];
        TESEffectShader* pEffectShader;   // 0x38
        TESEffectShader* pEnchantEffect;   // 0x40
        int iMinimumSkill;   // 0x48
        int iSpellmakingArea;   // 0x4C
        float fSpellmakingChargeTime;   // 0x50
        float fTaperCurve;   // 0x54
        float fTaperDuration;   // 0x58
        float fSecondaryAVWeight;   // 0x5C
        EffectArchetypes::ArchetypeID eArchetype;   // 0x60
        char pad64[0x4];
        ActorValueInfo* pPrimaryAV;   // 0x68
        BGSProjectile* pProjectileBase;   // 0x70
        BGSExplosion* pExplosion;   // 0x78
        MagicSystem::CastingType eCastingType;   // 0x80
        MagicSystem::Delivery eDelivery;   // 0x84
        ActorValueInfo* pSecondaryAV;   // 0x88
        BGSArtObject* pCastingArt;   // 0x90
        BGSArtObject* pHitEffectArt;   // 0x98
        BGSImpactDataSet* pImpactDataSet;   // 0xA0
        float fSkillUsageMult;   // 0xA8
        char padAC[0x4];
        BGSDualCastData* pDualCastData;   // 0xB0
        float fDualCastScale;   // 0xB8
        char padBC[0x4];
        BGSArtObject* pEnchantEffectArt;   // 0xC0
        BGSReferenceEffect* pHitVisuals;   // 0xC8
        BGSReferenceEffect* pEnchantVisuals;   // 0xD0
        SpellItem* pEquipAbility;   // 0xD8
        TESImageSpaceModifier* pImageSpaceMod;   // 0xE0
        BGSPerk* pPerk;   // 0xE8
        SOUND_LEVEL eCastingSoundLevel;   // 0xF0
        float fAIScore;   // 0xF4
        float fAIDelayTime;   // 0xF8
        char padFC[0x4];
    };

    SpellItem* QEquipAbility() const;

    char pad20[0x48];
    void* pFilterValidationItem;   // 0x68
    EffectSetting::EffectSettingData data;   // 0x70, protected in the original
    char pad170[0x30];
protected:
    int iEffectLoadedCount;   // 0x1A0
    int iAssociatedItemLoadedCount;   // 0x1A4
    TESCondition Conditions;   // 0x1A8
};

// src/f4staging/f4blk_140070000_0_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "BSTArray.h"
#include "TESForm.h"

// @f4 0x140070010
namespace f4m_140070010 {
class BGSDualCastData
{
public:
    struct BGSDualCastDataDEF
    {
        void* pProjectile;          // 0x00
        char pad08[0x28 - 0x08];
        unsigned int uiFlags;       // 0x28
    };

    char pad00[0x68];
    BGSDualCastDataDEF Data;
};

class EffectSetting
{
public:
    struct EffectSettingData
    {
        char pad00[0xb0];
        BGSDualCastData* pDualCastData;
    };

    char pad00[0x70];
    EffectSettingData data;

    bool IsProjectileScaleOverridden() const;
};

// src: PC_PDB_2019 0x140070010
bool EffectSetting::IsProjectileScaleOverridden() const
{
    BGSDualCastData* o = data.pDualCastData;
    if (o) {
        if (o->Data.pProjectile) {
            unsigned int bits = o->Data.uiFlags;
            unsigned char bit = (unsigned char)(bits >> 1);
            if (!(bit & 1))
                return true;
        }
    }
    return false;
}
}   // namespace f4m_140070010

// @f4 0x140070040
namespace f4m_140070040 {
class BGSDualCastData
{
public:
    struct BGSDualCastDataDEF
    {
        char pad00[0x8];
        void* pExplosion;           // 0x08
        char pad10[0x28 - 0x10];
        unsigned int uiFlags;       // 0x28
    };

    char pad00[0x68];
    BGSDualCastDataDEF Data;
};

class EffectSetting
{
public:
    struct EffectSettingData
    {
        char pad00[0xb0];
        BGSDualCastData* pDualCastData;
    };

    char pad00[0x70];
    EffectSettingData data;

    bool IsExplosionScaleOverridden() const;
};

// src: PC_PDB_2019 0x140070040
bool EffectSetting::IsExplosionScaleOverridden() const
{
    BGSDualCastData* o = data.pDualCastData;
    if (o) {
        if (o->Data.pExplosion) {
            unsigned int bits = o->Data.uiFlags;
            unsigned char bit = (unsigned char)(bits >> 2);
            if (!(bit & 1))
                return true;
        }
    }
    return false;
}
}   // namespace f4m_140070040

// @f4 0x140070070
namespace f4m_140070070 {
namespace EffectArchetypes {
enum ArchetypeID : int;
bool IsFlagSet(ArchetypeID, unsigned int);
}

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x60];
        EffectArchetypes::ArchetypeID eArchetype;
    };

    char pad00[0x70];
    EffectSettingData data;

    bool RewardsSkillUseWithoutTarget() const;
};

// Tests whether flag 0x100 is set on this effect's archetype.
// src: PC_PDB_2019 0x140070070
bool EffectSetting::RewardsSkillUseWithoutTarget() const
{
    return EffectArchetypes::IsFlagSet(data.eArchetype, 0x100);
}
}   // namespace f4m_140070070

// @f4 0x140070090
namespace f4m_140070090 {
class TESObjectREFR;

class TESCondition {
public:
    bool IsTrue(TESObjectREFR*, TESObjectREFR*) const;
};

class EffectSetting {
public:
    char pad00[0x1a8];
    TESCondition Conditions;

    bool CheckConditions(TESObjectREFR* apEffectTarget, TESObjectREFR* apSpellCaster);
};

// src: PC_PDB_2019 0x140070090
bool EffectSetting::CheckConditions(TESObjectREFR* apEffectTarget, TESObjectREFR* apSpellCaster)
{
    return Conditions.IsTrue(apEffectTarget, apSpellCaster);
}
}   // namespace f4m_140070090

// @f4 0x1400700b0
namespace f4m_1400700b0 {
class EffectSetting {
public:
    char pad00[0x1a4];
    int iAssociatedItemLoadedCount;

    bool IsAssociatedItemLoaded();
};

// src: PC_PDB_2019 0x1400700b0
bool EffectSetting::IsAssociatedItemLoaded()
{
    return iAssociatedItemLoadedCount > 0;
}
}   // namespace f4m_1400700b0

// @f4 0x1400700d0
namespace f4m_1400700d0 {
class EffectSetting {
public:
    char pad00[0x1a4];
    int iAssociatedItemLoadedCount;

    bool IsAssociatedItemQueued();
};

// src: PC_PDB_2019 0x1400700d0
bool EffectSetting::IsAssociatedItemQueued()
{
    return iAssociatedItemLoadedCount < 0;
}
}   // namespace f4m_1400700d0

// @f4 0x1400700f0
namespace f4m_1400700f0 {
class EffectSetting {
public:
    char pad00[0x1a4];
    int iAssociatedItemLoadedCount;

    int IncAssociatedItemLoadedCount();
};

// src: PC_PDB_2019 0x1400700f0
int EffectSetting::IncAssociatedItemLoadedCount()
{
    int v = iAssociatedItemLoadedCount;
    if (v < 0) {
        v--;
        iAssociatedItemLoadedCount = v;
        return v;
    }
    v++;
    iAssociatedItemLoadedCount = v;
    return v;
}
}   // namespace f4m_1400700f0

// @f4 0x140070120
namespace f4m_140070120 {
class EffectSetting {
public:
    char pad00[0x1a4];
    int iAssociatedItemLoadedCount;

    int DecAssociatedItemLoadedCount();
};

// src: PC_PDB_2019 0x140070120
int EffectSetting::DecAssociatedItemLoadedCount()
{
    int v = iAssociatedItemLoadedCount;
    if (v < 0) {
        v++;
        iAssociatedItemLoadedCount = v;
        return v;
    }
    if (v > 0) {
        v--;
        iAssociatedItemLoadedCount = v;
    }
    return v;
}
}   // namespace f4m_140070120

// @f4 0x140070150
namespace f4m_140070150 {
class EffectSetting {
public:
    char pad00[0x1a4];
    int iAssociatedItemLoadedCount;

    int QueueAssociatedItem();
};

// Decrements iAssociatedItemLoadedCount when it is not positive and returns it.
// src: PC_PDB_2019 0x140070150
int EffectSetting::QueueAssociatedItem()
{
    int v = iAssociatedItemLoadedCount;
    if (v <= 0) {
        v--;
        iAssociatedItemLoadedCount = v;
    }
    return v;
}
}   // namespace f4m_140070150

// @f4 0x140070170
namespace f4m_140070170 {
class EffectSetting {
public:
    char pad00[0x1a4];
    int iAssociatedItemLoadedCount;

    int QueueAssociatedItemFinished();
};

// src: PC_PDB_2019 0x140070170
int EffectSetting::QueueAssociatedItemFinished()
{
    int v = iAssociatedItemLoadedCount;
    v = abs(v);
    iAssociatedItemLoadedCount = v;
    return v;
}
}   // namespace f4m_140070170

// @f4 0x140070190
namespace f4m_140070190 {
class EffectSetting {
public:
    char pad00[0x1a0];
    int iEffectLoadedCount;

    bool IsEffectLoaded();
};

// src: PC_PDB_2019 0x140070190
bool EffectSetting::IsEffectLoaded()
{
    return iEffectLoadedCount > 0;
}
}   // namespace f4m_140070190

// @f4 0x1400701b0
namespace f4m_1400701b0 {
class EffectSetting {
public:
    char pad00[0x1a0];
    int iEffectLoadedCount;

    bool IsEffectQueued();
};

// src: PC_PDB_2019 0x1400701b0
bool EffectSetting::IsEffectQueued()
{
    return iEffectLoadedCount < 0;
}
}   // namespace f4m_1400701b0

// @f4 0x1400701d0
namespace f4m_1400701d0 {
class EffectSetting {
public:
    char pad00[0x1a0];
    int iEffectLoadedCount;

    int IncEffectLoadedCount();
};

// src: PC_PDB_2019 0x1400701d0
int EffectSetting::IncEffectLoadedCount()
{
    int v = iEffectLoadedCount;
    if (v < 0) {
        v--;
        iEffectLoadedCount = v;
        return v;
    }
    v++;
    iEffectLoadedCount = v;
    return v;
}
}   // namespace f4m_1400701d0

// @f4 0x140070200
namespace f4m_140070200 {
class EffectSetting {
public:
    char pad00[0x1a0];
    int iEffectLoadedCount;

    int DecEffectLoadedCount();
};

// src: PC_PDB_2019 0x140070200
int EffectSetting::DecEffectLoadedCount()
{
    int v = iEffectLoadedCount;
    if (v < 0) {
        v++;
        iEffectLoadedCount = v;
        return v;
    }
    if (v > 0) {
        v--;
        iEffectLoadedCount = v;
    }
    return v;
}
}   // namespace f4m_140070200

// @f4 0x140070230
namespace f4m_140070230 {
class EffectSetting {
public:
    char pad00[0x1a0];
    int iEffectLoadedCount;

    int QueueEffect();
};

// src: PC_PDB_2019 0x140070230
int EffectSetting::QueueEffect()
{
    int v = iEffectLoadedCount;
    if (v <= 0) {
        v--;
        iEffectLoadedCount = v;
    }
    return v;
}
}   // namespace f4m_140070230

// @f4 0x140070250
namespace f4m_140070250 {
class EffectSetting {
public:
    char pad00[0x1a0];
    int iEffectLoadedCount;

    int QueueEffectFinished();
};

// src: PC_PDB_2019 0x140070250
int EffectSetting::QueueEffectFinished()
{
    int v = iEffectLoadedCount;
    v = abs(v);
    iEffectLoadedCount = v;
    return v;
}
}   // namespace f4m_140070250

// @f4 0x140070270
namespace f4m_140070270 {
namespace MagicSystem {
enum SoundID : int;
}

class BGSSoundDescriptorForm;

namespace BSStreamer {
class ScrapStreamer {
public:
    char pad00[0x10];
    mutable uint8_t* cur;
};
}

union U32 {
    uint32_t v;
    uint8_t b[4];
};

class EffectSetting {
public:
    struct SoundPair {
        MagicSystem::SoundID eID;
        BGSSoundDescriptorForm* pSound;

        void LoadFrom(const BSStreamer::ScrapStreamer& arStreamer);
    };
};

// src: PC_PDB_2019 0x140070270
void EffectSetting::SoundPair::LoadFrom(const BSStreamer::ScrapStreamer& arStreamer)
{
    uint8_t* idBytes = reinterpret_cast<uint8_t*>(&eID);
    idBytes[0] = *arStreamer.cur++;
    idBytes[1] = *arStreamer.cur++;
    idBytes[2] = *arStreamer.cur++;
    idBytes[3] = *arStreamer.cur++;
    U32 tmp;
    tmp.v = 0;
    tmp.b[0] = *arStreamer.cur++;
    tmp.b[1] = *arStreamer.cur++;
    tmp.b[2] = *arStreamer.cur++;
    tmp.b[3] = *arStreamer.cur++;
    pSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<uintptr_t>(tmp.v));
}
}   // namespace f4m_140070270

// @f4 0x140070310
namespace f4m_140070310 {
// src: reasoned name; clears an eight-byte value and returns its storage.
void* ClearValueStorage(void* storage)
{
    return memset(storage, 0, sizeof(uint64_t));
}
}   // namespace f4m_140070310

// @f4 0x140070320
namespace f4m_140070320 {
namespace EffectArchetypes {
enum ArchetypeID : int;
}

namespace MagicSystem {
enum CastingType : int;
enum Delivery : int;
}

enum SOUND_LEVEL : int;

class ActorValueInfo;
class TESObjectLIGH;
class TESEffectShader;
class BGSProjectile;
class BGSExplosion;
class BGSArtObject;
class BGSImpactDataSet;
class BGSDualCastData;
class BGSReferenceEffect;
class SpellItem;
class TESImageSpaceModifier;
class BGSPerk;

struct FormHeader {
    unsigned char pad00[0x14];
    unsigned int uiFormID;
};

class EffectSetting {
public:
    struct EffectSettingData {
        unsigned int iFlags;
        float fBaseCost;
        TESForm* pAssociatedForm;
        ActorValueInfo* pAssociatedSkill;
        ActorValueInfo* pResistVariable;
        short iNumCounterEffects;
        TESObjectLIGH* pLight;
        float fTaperWeight;
        TESEffectShader* pEffectShader;
        TESEffectShader* pEnchantEffect;
        int iMinimumSkill;
        int iSpellmakingArea;
        float fSpellmakingChargeTime;
        float fTaperCurve;
        float fTaperDuration;
        float fSecondaryAVWeight;
        EffectArchetypes::ArchetypeID eArchetype;
        ActorValueInfo* pPrimaryAV;
        BGSProjectile* pProjectileBase;
        BGSExplosion* pExplosion;
        MagicSystem::CastingType eCastingType;
        MagicSystem::Delivery eDelivery;
        ActorValueInfo* pSecondaryAV;
        BGSArtObject* pCastingArt;
        BGSArtObject* pHitEffectArt;
        BGSImpactDataSet* pImpactDataSet;
        float fSkillUsageMult;
        BGSDualCastData* pDualCastData;
        float fDualCastScale;
        BGSArtObject* pEnchantEffectArt;
        BGSReferenceEffect* pHitVisuals;
        BGSReferenceEffect* pEnchantVisuals;
        SpellItem* pEquipAbility;
        TESImageSpaceModifier* pImageSpaceMod;
        BGSPerk* pPerk;
        SOUND_LEVEL eCastingSoundLevel;
        float fAIScore;
        float fAIDelayTime;
    };
};

struct EffectSettingDataSaveStruct {
    unsigned int iFlags;
    float fBaseCost;
    unsigned int uiAssociatedForm;
    unsigned int uiAssociatedSkill;
    unsigned int uiResistVariable;
    short iNumCounterEffects;
    unsigned int uiLight;
    float fTaperWeight;
    unsigned int uiEffectShader;
    unsigned int uiEnchantEffect;
    int iMinimumSkill;
    int iSpellmakingArea;
    float fSpellmakingChargeTime;
    float fTaperCurve;
    float fTaperDuration;
    float fSecondaryAVWeight;
    EffectArchetypes::ArchetypeID eArchetype;
    unsigned int uiPrimaryAV;
    unsigned int uiProjectileBase;
    unsigned int uiExplosion;
    MagicSystem::CastingType eCastingType;
    MagicSystem::Delivery eDelivery;
    unsigned int uiSecondaryAV;
    unsigned int uiCastingArt;
    unsigned int uiHitEffectArt;
    unsigned int uiImpactDataSet;
    float fSkillUsageMult;
    unsigned int uiDualCastData;
    float fDualCastScale;
    unsigned int uiEnchantEffectArt;
    unsigned int uiHitVisuals;
    unsigned int uiEnchantVisuals;
    unsigned int uiEquipAbility;
    unsigned int uiImageSpaceMod;
    unsigned int uiPerk;
    SOUND_LEVEL eCastingSoundLevel;
    float fAIScore;
    float fAIDelayTime;

    EffectSettingDataSaveStruct(EffectSetting::EffectSettingData* apData);
};

// src: PC_PDB_2019 0x140070320
EffectSettingDataSaveStruct::EffectSettingDataSaveStruct(EffectSetting::EffectSettingData* apData)
{
    iFlags = apData->iFlags;
    fBaseCost = apData->fBaseCost;
    uiAssociatedForm = apData->pAssociatedForm ? reinterpret_cast<const FormHeader*>(apData->pAssociatedForm)->uiFormID : 0;
    uiAssociatedSkill = apData->pAssociatedSkill ? reinterpret_cast<const FormHeader*>(apData->pAssociatedSkill)->uiFormID : 0;
    uiResistVariable = apData->pResistVariable ? reinterpret_cast<const FormHeader*>(apData->pResistVariable)->uiFormID : 0;
    iNumCounterEffects = apData->iNumCounterEffects;
    uiLight = apData->pLight ? reinterpret_cast<const FormHeader*>(apData->pLight)->uiFormID : 0;
    fTaperWeight = apData->fTaperWeight;
    uiEffectShader = apData->pEffectShader ? reinterpret_cast<const FormHeader*>(apData->pEffectShader)->uiFormID : 0;
    uiEnchantEffect = apData->pEnchantEffect ? reinterpret_cast<const FormHeader*>(apData->pEnchantEffect)->uiFormID : 0;
    iMinimumSkill = apData->iMinimumSkill;
    iSpellmakingArea = apData->iSpellmakingArea;
    fSpellmakingChargeTime = apData->fSpellmakingChargeTime;
    fTaperCurve = apData->fTaperCurve;
    fTaperDuration = apData->fTaperDuration;
    fSecondaryAVWeight = apData->fSecondaryAVWeight;
    eArchetype = apData->eArchetype;
    uiPrimaryAV = apData->pPrimaryAV ? reinterpret_cast<const FormHeader*>(apData->pPrimaryAV)->uiFormID : 0;
    uiProjectileBase = apData->pProjectileBase ? reinterpret_cast<const FormHeader*>(apData->pProjectileBase)->uiFormID : 0;
    uiExplosion = apData->pExplosion ? reinterpret_cast<const FormHeader*>(apData->pExplosion)->uiFormID : 0;
    eCastingType = apData->eCastingType;
    eDelivery = apData->eDelivery;
    uiSecondaryAV = apData->pSecondaryAV ? reinterpret_cast<const FormHeader*>(apData->pSecondaryAV)->uiFormID : 0;
    uiCastingArt = apData->pCastingArt ? reinterpret_cast<const FormHeader*>(apData->pCastingArt)->uiFormID : 0;
    uiHitEffectArt = apData->pHitEffectArt ? reinterpret_cast<const FormHeader*>(apData->pHitEffectArt)->uiFormID : 0;
    uiImpactDataSet = apData->pImpactDataSet ? reinterpret_cast<const FormHeader*>(apData->pImpactDataSet)->uiFormID : 0;
    fSkillUsageMult = apData->fSkillUsageMult;
    uiDualCastData = apData->pDualCastData ? reinterpret_cast<const FormHeader*>(apData->pDualCastData)->uiFormID : 0;
    fDualCastScale = apData->fDualCastScale;
    uiEnchantEffectArt = apData->pEnchantEffectArt ? reinterpret_cast<const FormHeader*>(apData->pEnchantEffectArt)->uiFormID : 0;
    uiHitVisuals = apData->pHitVisuals ? reinterpret_cast<const FormHeader*>(apData->pHitVisuals)->uiFormID : 0;
    uiEnchantVisuals = apData->pEnchantVisuals ? reinterpret_cast<const FormHeader*>(apData->pEnchantVisuals)->uiFormID : 0;
    uiEquipAbility = apData->pEquipAbility ? reinterpret_cast<const FormHeader*>(apData->pEquipAbility)->uiFormID : 0;
    uiImageSpaceMod = apData->pImageSpaceMod ? reinterpret_cast<const FormHeader*>(apData->pImageSpaceMod)->uiFormID : 0;
    uiPerk = apData->pPerk ? reinterpret_cast<const FormHeader*>(apData->pPerk)->uiFormID : 0;
    eCastingSoundLevel = apData->eCastingSoundLevel;
    fAIScore = apData->fAIScore;
    fAIDelayTime = apData->fAIDelayTime;
}
}   // namespace f4m_140070320

// @f4 0x140070580
namespace f4m_140070580 {
class ActorValueInfo;
class TESObjectLIGH;
class TESEffectShader;
class BGSProjectile;
class BGSExplosion;
class BGSArtObject;
class BGSImpactDataSet;
class BGSDualCastData;
class BGSReferenceEffect;
class SpellItem;
class TESImageSpaceModifier;
class BGSPerk;

namespace EffectArchetypes {
enum ArchetypeID : int;
}

namespace MagicSystem {
enum CastingType : int;
enum Delivery : int;
}

enum SOUND_LEVEL : int;

class EffectSetting {
public:
    struct EffectSettingData {
        unsigned int iFlags;
        float fBaseCost;
        TESForm* pAssociatedForm;
        ActorValueInfo* pAssociatedSkill;
        ActorValueInfo* pResistVariable;
        short iNumCounterEffects;
        TESObjectLIGH* pLight;
        float fTaperWeight;
        TESEffectShader* pEffectShader;
        TESEffectShader* pEnchantEffect;
        int iMinimumSkill;
        int iSpellmakingArea;
        float fSpellmakingChargeTime;
        float fTaperCurve;
        float fTaperDuration;
        float fSecondaryAVWeight;
        EffectArchetypes::ArchetypeID eArchetype;
        ActorValueInfo* pPrimaryAV;
        BGSProjectile* pProjectileBase;
        BGSExplosion* pExplosion;
        MagicSystem::CastingType eCastingType;
        MagicSystem::Delivery eDelivery;
        ActorValueInfo* pSecondaryAV;
        BGSArtObject* pCastingArt;
        BGSArtObject* pHitEffectArt;
        BGSImpactDataSet* pImpactDataSet;
        float fSkillUsageMult;
        BGSDualCastData* pDualCastData;
        float fDualCastScale;
        BGSArtObject* pEnchantEffectArt;
        BGSReferenceEffect* pHitVisuals;
        BGSReferenceEffect* pEnchantVisuals;
        SpellItem* pEquipAbility;
        TESImageSpaceModifier* pImageSpaceMod;
        BGSPerk* pPerk;
        SOUND_LEVEL eCastingSoundLevel;
        float fAIScore;
        float fAIDelayTime;
    };
};

struct EffectSettingDataSaveStruct {
    unsigned int iFlags;
    float fBaseCost;
    unsigned int uiAssociatedForm;
    unsigned int uiAssociatedSkill;
    unsigned int uiResistVariable;
    short iNumCounterEffects;
    unsigned int uiLight;
    float fTaperWeight;
    unsigned int uiEffectShader;
    unsigned int uiEnchantEffect;
    int iMinimumSkill;
    int iSpellmakingArea;
    float fSpellmakingChargeTime;
    float fTaperCurve;
    float fTaperDuration;
    float fSecondaryAVWeight;
    EffectArchetypes::ArchetypeID eArchetype;
    unsigned int uiPrimaryAV;
    unsigned int uiProjectileBase;
    unsigned int uiExplosion;
    MagicSystem::CastingType eCastingType;
    MagicSystem::Delivery eDelivery;
    unsigned int uiSecondaryAV;
    unsigned int uiCastingArt;
    unsigned int uiHitEffectArt;
    unsigned int uiImpactDataSet;
    float fSkillUsageMult;
    unsigned int uiDualCastData;
    float fDualCastScale;
    unsigned int uiEnchantEffectArt;
    unsigned int uiHitVisuals;
    unsigned int uiEnchantVisuals;
    unsigned int uiEquipAbility;
    unsigned int uiImageSpaceMod;
    unsigned int uiPerk;
    SOUND_LEVEL eCastingSoundLevel;
    float fAIScore;
    float fAIDelayTime;

    void CopyTo(EffectSetting::EffectSettingData* apData);
};

// src: PC_PDB_2019 0x140070580
void EffectSettingDataSaveStruct::CopyTo(EffectSetting::EffectSettingData* apData)
{
    apData->iFlags = iFlags;
    apData->fBaseCost = fBaseCost;
    apData->pAssociatedForm = reinterpret_cast<TESForm*>(static_cast<uintptr_t>(uiAssociatedForm));
    apData->pAssociatedSkill = reinterpret_cast<ActorValueInfo*>(static_cast<uintptr_t>(uiAssociatedSkill));
    apData->pResistVariable = reinterpret_cast<ActorValueInfo*>(static_cast<uintptr_t>(uiResistVariable));
    apData->iNumCounterEffects = iNumCounterEffects;
    apData->pLight = reinterpret_cast<TESObjectLIGH*>(static_cast<uintptr_t>(uiLight));
    apData->fTaperWeight = fTaperWeight;
    apData->pEffectShader = reinterpret_cast<TESEffectShader*>(static_cast<uintptr_t>(uiEffectShader));
    apData->pEnchantEffect = reinterpret_cast<TESEffectShader*>(static_cast<uintptr_t>(uiEnchantEffect));
    apData->iMinimumSkill = iMinimumSkill;
    apData->iSpellmakingArea = iSpellmakingArea;
    apData->fSpellmakingChargeTime = fSpellmakingChargeTime;
    apData->fTaperCurve = fTaperCurve;
    apData->fTaperDuration = fTaperDuration;
    apData->fSecondaryAVWeight = fSecondaryAVWeight;
    apData->eArchetype = eArchetype;
    apData->pPrimaryAV = reinterpret_cast<ActorValueInfo*>(static_cast<uintptr_t>(uiPrimaryAV));
    apData->pProjectileBase = reinterpret_cast<BGSProjectile*>(static_cast<uintptr_t>(uiProjectileBase));
    apData->pExplosion = reinterpret_cast<BGSExplosion*>(static_cast<uintptr_t>(uiExplosion));
    apData->eCastingType = eCastingType;
    apData->eDelivery = eDelivery;
    apData->pSecondaryAV = reinterpret_cast<ActorValueInfo*>(static_cast<uintptr_t>(uiSecondaryAV));
    apData->pCastingArt = reinterpret_cast<BGSArtObject*>(static_cast<uintptr_t>(uiCastingArt));
    apData->pHitEffectArt = reinterpret_cast<BGSArtObject*>(static_cast<uintptr_t>(uiHitEffectArt));
    apData->pImpactDataSet = reinterpret_cast<BGSImpactDataSet*>(static_cast<uintptr_t>(uiImpactDataSet));
    apData->fSkillUsageMult = fSkillUsageMult;
    apData->pDualCastData = reinterpret_cast<BGSDualCastData*>(static_cast<uintptr_t>(uiDualCastData));
    apData->fDualCastScale = fDualCastScale;
    apData->pEnchantEffectArt = reinterpret_cast<BGSArtObject*>(static_cast<uintptr_t>(uiEnchantEffectArt));
    apData->pHitVisuals = reinterpret_cast<BGSReferenceEffect*>(static_cast<uintptr_t>(uiHitVisuals));
    apData->pEnchantVisuals = reinterpret_cast<BGSReferenceEffect*>(static_cast<uintptr_t>(uiEnchantVisuals));
    apData->pEquipAbility = reinterpret_cast<SpellItem*>(static_cast<uintptr_t>(uiEquipAbility));
    apData->pImageSpaceMod = reinterpret_cast<TESImageSpaceModifier*>(static_cast<uintptr_t>(uiImageSpaceMod));
    apData->pPerk = reinterpret_cast<BGSPerk*>(static_cast<uintptr_t>(uiPerk));
    apData->eCastingSoundLevel = eCastingSoundLevel;
    apData->fAIScore = fAIScore;
    apData->fAIDelayTime = fAIDelayTime;
}
}   // namespace f4m_140070580

// @f4 0x1400706d0
namespace f4m_1400706d0 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_1400706d0(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_1400706d0

// @f4 0x1400706e0
namespace f4m_1400706e0 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_1400706e0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_1400706e0

// @f4 0x140070760
namespace f4m_140070760 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_140070760(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_140070760

// @f4 0x1400707f0
namespace f4m_1400707f0 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_1400707f0(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_1400707f0

// @f4 0x140070810
namespace f4m_140070810 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140070810(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140070810

// @f4 0x140070840
namespace f4m_140070840 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140070840(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140070840

// @f4 0x140070890
namespace f4m_140070890 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140070890(ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1458cd0a0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_14000e040(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140070890

// @f4 0x140070940
namespace f4m_140070940 {
struct Object;
struct Elem1_0;

struct Object
{
	BSTArrayHeapAllocator k0;
	BSTArrayBase k10;
};

struct Elem1_0
{
	unsigned int u0;
	char pad04[0x4];
	unsigned __int64 u8;
};



unsigned int FUN_140070940(Object* apThis, unsigned int auiArg1, unsigned __int64 auiArg2)
{
	unsigned int v0 = apThis->k0.capacity;
	BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> kLocalm18(&apThis->k0);
	unsigned int r0 = apThis->k10.AddUninitialized(kLocalm18, v0, 0x10);
	if ((unsigned int)r0 != 0xffffffff)
	{
	Elem1_0* v1 = (Elem1_0*)&((Elem1_0*)apThis->k0.data)[(unsigned __int64)((unsigned int)r0)];
	if (v1)
	{
	v1->u0 = (unsigned int)auiArg1;
	v1->u8 = auiArg2;
	}
	}
	return r0;
}
}   // namespace f4m_140070940

// @f4 0x140070bd0
namespace f4m_140070bd0 {
struct PluginFile;

struct ScratchBuffer
{
    uint8_t* data;
    uint32_t size;
};

struct SubrecordHeader
{
    uint16_t recordTag;
    uint32_t compressionFlags;
    uint32_t size;
};

struct SubrecordReader
{
    const uint8_t* cursor;
    uint16_t recordTag;

    void ReadByte(uint8_t& destination)
    {
        uint8_t byte = *cursor;
        ++cursor;
        destination = byte;
    }

    void ReadWord(void* destination)
    {
        uint8_t* bytes = static_cast<uint8_t*>(destination);
        ReadByte(bytes[0]);
        ReadByte(bytes[1]);
        ReadByte(bytes[2]);
        ReadByte(bytes[3]);
    }
};

struct LoadedEntry
{
    uint8_t payload[4];
    uint64_t identifier;
};

struct BufferedSubrecord
{
    ScratchBuffer storage;
    SubrecordReader reader;
};

void FUN_141b47f50(BufferedSubrecord* buffer);
void FUN_141b47fb0(BufferedSubrecord* buffer);
bool FUN_1401317f0(PluginFile* file, void* buffer, uint32_t size);

bool FUN_140070bd0(PluginFile* file, LoadedEntry* entries, uint32_t count)
{
    const SubrecordHeader& subrecord = *reinterpret_cast<const SubrecordHeader*>(
        reinterpret_cast<const uint8_t*>(file) + 0x2b0);
    BufferedSubrecord buffer;
    buffer.storage.size = subrecord.size;
    FUN_141b47f50(&buffer);

    buffer.reader.cursor = buffer.storage.data;
    buffer.reader.recordTag = subrecord.recordTag;
    bool loaded = FUN_1401317f0(file, buffer.storage.data, subrecord.size);
    if (loaded)
    {
        for (uint32_t index = 0; index < count; ++index)
        {
            uint32_t identifier = 0;
            buffer.reader.ReadWord(entries[index].payload);
            buffer.reader.ReadWord(&identifier);
            entries[index].identifier = identifier;
        }
    }

    FUN_141b47fb0(&buffer);
    return loaded;
}
}   // namespace f4m_140070bd0

// @f4 0x140070dc0
namespace f4m_140070dc0 {
extern "C" {
void* FUN_140153690(void* context, int32_t index);
void FUN_1401549f0(uint32_t* id, void* mapping);
void* FUN_140152c90(uint32_t id);
}

// src: reasoned name
bool ResolveStoredFormID(void* context, uint64_t* storedForm, uint32_t* formID)
{
    *formID = static_cast<uint32_t>(*storedForm);
    if (*formID && context) {
        FUN_1401549f0(formID, FUN_140153690(context, -1));
        void* form = FUN_140152c90(*formID);
        *storedForm = reinterpret_cast<uint64_t>(form);
        return form != nullptr;
    }
    return true;
}
}   // namespace f4m_140070dc0

// @f4 0x140070e20
namespace f4m_140070e20 {
void* FUN_140153690(void* form, int32_t index);     // TESForm::GetFile
void FUN_1401549f0(uint32_t& index, void* file);    // TESForm::AddCompileIndex
void* FUN_140152c90(uint32_t formId);

// A slot that holds either the form id read from it or the form resolved into it.
union FormIdSlot
{
    void* form;       // 00
    uint32_t formId;  // 00
};

// The form stored in the slot is looked up through its own file's compile index,
// which the caller also gets back. Returns false when nothing was found, true when
// there was nothing to look up.
bool FUN_140070e20(FormIdSlot* slot, uint32_t* outIndex, void* form)
{
    uint32_t index = slot->formId;
    *outIndex = index;
    if (index == 0 || form == nullptr)
        return true;

    void* file = FUN_140153690(form, -1);
    FUN_1401549f0(*outIndex, file);
    void* result = FUN_140152c90(*outIndex);
    slot->form = result;
    return result != 0;
}
}   // namespace f4m_140070e20

// @f4 0x140070ee0
namespace f4m_140070ee0 {
class ActorValueInfo : public TESForm {};
struct PluginFile;

PluginFile* FUN_140153690(PluginFile* file, int32_t masterIndex);
void FUN_1401549f0(uint32_t* formId, PluginFile* file);
TESForm* FUN_140152c90(uint32_t formId);

union ActorValueReference
{
    uint32_t formId;
    ActorValueInfo* value;
};

bool FUN_140070ee0(ActorValueReference* reference, uint32_t* formId, PluginFile* file)
{
    *formId = reference->formId;
    if (*formId && file)
    {
        FUN_1401549f0(formId, FUN_140153690(file, -1));
        ActorValueInfo* resolved = dynamic_cast<ActorValueInfo*>(FUN_140152c90(*formId));
        reference->value = resolved;
        return resolved ? true : false;
    }
    return true;
}
}   // namespace f4m_140070ee0

// @f4 0x140070f60
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_BGSDualCastData_DEFINED")
namespace f4m_140070f60 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_BGSDualCastData_DEFINED
#define F4_FORM_REFERENCE_BGSDualCastData_DEFINED
class BGSDualCastData : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_140070f60(FormReference<BGSDualCastData>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<BGSDualCastData*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_140070f60
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_BGSDualCastData_DEFINED")

// @f4 0x140070fe0
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_BGSPerk_DEFINED")
namespace f4m_140070fe0 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_BGSPerk_DEFINED
#define F4_FORM_REFERENCE_BGSPerk_DEFINED
class BGSPerk : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_140070fe0(FormReference<BGSPerk>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<BGSPerk*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_140070fe0
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_BGSPerk_DEFINED")

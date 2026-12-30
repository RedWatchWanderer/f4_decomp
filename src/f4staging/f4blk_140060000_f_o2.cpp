// src/f4staging/f4blk_140060000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include "BSTArray.h"

// @f4 0x14006f530
namespace f4m_14006f530 {
// Public layout reference: CommonLibF4 EffectSetting and TESForm.
class TESForm {
public:
    virtual ~TESForm();
    virtual void ReservedSlot01();
    virtual void ReservedSlot02();
    virtual void ReservedSlot03();
    virtual void ReservedSlot04();
    virtual void ReservedSlot05();
    virtual void ReservedSlot06();
    virtual void ReservedSlot07();
    virtual void ReservedSlot08();
    virtual void ReservedSlot09();
    virtual void ReservedSlot0A();
    virtual void ReservedSlot0B();
    virtual void ReservedSlot0C();
    virtual void ReservedSlot0D();
    virtual void ReservedSlot0E();
    virtual void ReservedSlot0F();
    virtual void ReservedSlot10();
    virtual void ReservedSlot11();
    virtual void ReservedSlot12();
    virtual void ReservedSlot13();
    virtual void ReservedSlot14();
    virtual void ReservedSlot15();
    virtual void ReservedSlot16();
    virtual void ReservedSlot17();
    virtual void ReservedSlot18();
    virtual void ReservedSlot19();
    virtual void ReservedSlot1A();
    virtual void ReservedSlot1B();
    virtual void ReservedSlot1C();
    virtual void ReservedSlot1D();
    virtual void ReservedSlot1E();
    virtual void ReservedSlot1F();
    virtual void ReservedSlot20();
    virtual void ReservedSlot21();
    virtual void ReservedSlot22();
    virtual void ReservedSlot23();
    virtual void ReservedSlot24();
    virtual void ReservedSlot25();
    virtual void ReservedSlot26();
    virtual void ReservedSlot27();
    virtual void ReservedSlot28();
    virtual void ReservedSlot29();
    virtual void ReservedSlot2A();
    virtual void ReservedSlot2B();
    virtual void ReservedSlot2C();
    virtual void ReservedSlot2D();
    virtual void ReservedSlot2E();
    virtual void ReservedSlot2F();
    virtual void ReservedSlot30();
    virtual void ReservedSlot31();
    virtual void ReservedSlot32();
    virtual void ReservedSlot33();
    virtual void ReservedSlot34();
    virtual void ReservedSlot35();
    virtual void ReservedSlot36();
    virtual void ReservedSlot37();
    virtual void ReservedSlot38();
    virtual void ReservedSlot39();
    virtual void ReservedSlot3A();
    virtual void ReservedSlot3B();
    virtual void ReservedSlot3C();
    virtual void ReservedSlot3D();
    virtual void ReservedSlot3E();
    virtual void ReservedSlot3F();
    virtual void ReservedSlot40();

    virtual void SetFormID(uint32_t id, bool updateFile);
    uint64_t sourceFiles;
    uint32_t formFlags;
    bool IsTemporary() const { return ((formFlags >> 14) & 1) != 0; }
    uint32_t formID;
    unsigned char formState[8];
};
class ActorValueInfo;
class ActorValueInfo;
class TESObjectLIGH;
class TESEffectShader;
class TESEffectShader;
class ActorValueInfo;
class BGSProjectile;
class BGSExplosion;
class ActorValueInfo;
class BGSArtObject;
class BGSArtObject;
class BGSImpactDataSet;
class BGSDualCastData;
class BGSArtObject;
class BGSReferenceEffect;
class BGSReferenceEffect;
class SpellItem;
class TESImageSpaceModifier;
class BGSPerk;

struct EffectSettingData {
    uint32_t flags;
    float baseCost;
    TESForm* associatedForm;
    ActorValueInfo* associatedSkill;
    ActorValueInfo* resistVariable;
    int16_t numCounterEffects;
    TESObjectLIGH* light;
    float taperWeight;
    TESEffectShader* effectShader;
    TESEffectShader* enchantEffect;
    int32_t minimumSkill;
    int32_t spellmakingArea;
    float spellmakingChargeTime;
    float taperCurve;
    float taperDuration;
    float secondaryAVWeight;
    uint32_t archetype;
    ActorValueInfo* primaryAV;
    BGSProjectile* projectileBase;
    BGSExplosion* explosion;
    uint32_t castingType;
    uint32_t delivery;
    ActorValueInfo* secondaryAV;
    BGSArtObject* castingArt;
    BGSArtObject* hitEffectArt;
    BGSImpactDataSet* impactDataSet;
    float skillUsageMult;
    BGSDualCastData* dualCastData;
    float dualCastScale;
    BGSArtObject* enchantEffectArt;
    BGSReferenceEffect* hitVisuals;
    BGSReferenceEffect* enchantVisuals;
    SpellItem* equipAbility;
    TESImageSpaceModifier* imageSpaceMod;
    BGSPerk* perk;
    int32_t castingSoundLevel;
    float aiScore;
    float aiDelayTime;

};
struct CounterEffects {
    const void* first;
    const void* next;
};
struct BGSLocalizedString {
    const char* text;
    void FUN_141b42850(const BGSLocalizedString&) throw();
};
struct TESCondition {
    void* head;
    void FUN_14072ac20(const TESCondition&, void*) throw();
};
class EffectSetting : public TESForm {
public:
    void Copy(TESForm* form);
    unsigned char components[0x50];
    EffectSettingData data;
    CounterEffects counterEffects;
    unsigned char effectSounds[0x18];
    BGSLocalizedString description;
    uint32_t effectLoadedCount;
    uint32_t associatedItemLoadedCount;
    TESCondition conditions;
};
struct TESDataHandler;
extern TESDataHandler* DAT_1458cf080;
void FUN_140154610(TESForm*, TESForm*) throw();
void FUN_14006c3e0(uint32_t archetype, uint32_t* flags, uint32_t* settings) throw();
void FUN_14006f970(EffectSetting*, const CounterEffects&) throw();
uint32_t FUN_140115740(TESDataHandler*) throw();

static_assert(sizeof(EffectSettingData) == 0x100, "Effect setting data layout");
static_assert(sizeof(EffectSetting) == 0x1b0, "Effect setting layout");

// src: CommonLibF4 EffectSetting and TESForm copy interface.
void EffectSetting::Copy(TESForm* form)
{
    const auto* source = dynamic_cast<EffectSetting*>(form);
    if (!source)
        return;

    FUN_140154610(this, form);
    auto& target = data;
    const auto& from = source->data;
    const uint32_t noDurationOrMagnitude = (1u << 9) | (1u << 10);

    target.flags = from.flags;
    target.baseCost = from.baseCost;

    const float secondaryWeight = from.secondaryAV ? from.secondaryAVWeight : 0.0f;
    target.secondaryAVWeight = target.secondaryAV ? secondaryWeight : 0.0f;

    const uint32_t archetype = from.archetype;
    uint32_t archetypeFlags = 0;
    uint32_t archetypeSettings = 0;
    target.archetype = archetype;
    FUN_14006c3e0(archetype, &archetypeFlags, &archetypeSettings);
    if (archetypeFlags)
        target.flags |= archetypeFlags;

    target.castingType = from.castingType;
    target.delivery = from.delivery;
    const float taperDuration = !(from.flags & noDurationOrMagnitude) ? from.taperDuration : 0.0f;
    if (!(target.flags & noDurationOrMagnitude) && taperDuration >= 0.0f)
        target.taperDuration = taperDuration;

    const float taperWeight = !(from.flags & noDurationOrMagnitude) ? from.taperWeight : 0.0f;
    if (!(target.flags & noDurationOrMagnitude))
        target.taperWeight = taperWeight;

    const float taperCurve = !(from.flags & noDurationOrMagnitude) ? from.taperCurve : 0.0f;
    if (!(target.flags & noDurationOrMagnitude))
        target.taperCurve = taperCurve;

    target.minimumSkill = from.minimumSkill;
    target.spellmakingArea = from.spellmakingArea;
    target.spellmakingChargeTime = from.spellmakingChargeTime;
    target.dualCastScale = from.dualCastScale;
    target.skillUsageMult = from.skillUsageMult;
    target.castingSoundLevel = from.castingSoundLevel;
    target.aiScore = from.aiScore;
    target.aiDelayTime = from.aiDelayTime;
    target.primaryAV = from.primaryAV;
    target.secondaryAV = from.secondaryAV;
    target.resistVariable = from.resistVariable;
    target.associatedSkill = from.associatedSkill;
    target.associatedForm = from.associatedForm;
    target.light = from.light;
    target.effectShader = from.effectShader;
    target.enchantEffect = from.enchantEffect;
    target.projectileBase = from.projectileBase;
    target.explosion = from.explosion;
    target.castingArt = from.castingArt;
    target.hitEffectArt = from.hitEffectArt;
    target.impactDataSet = from.impactDataSet;
    target.dualCastData = from.dualCastData;
    target.enchantEffectArt = from.enchantEffectArt;
    target.hitVisuals = from.hitVisuals;
    target.enchantVisuals = from.enchantVisuals;
    target.equipAbility = from.equipAbility;
    target.perk = from.perk;
    target.imageSpaceMod = from.imageSpaceMod;

    FUN_14006f970(this, source->counterEffects);
    description.FUN_141b42850(source->description);
    conditions.FUN_14072ac20(source->conditions, nullptr);

    if (!IsTemporary() && formID == 0)
        SetFormID(FUN_140115740(DAT_1458cf080), true);
}
}   // namespace f4m_14006f530

// @f4 0x14006f870
namespace f4m_14006f870 {

struct SoundPairArray
{
    void FreeBlock()
    {
        if (allocator.data)
        {
            allocator.Deallocate();
            base.size = 0;
        }
    }

    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

class TESCondition
{
public:
    void ClearAllConditionItems();

    void* pHead;                         // +0x00
};

class EffectSetting
{
public:
    virtual void ClearData();

    unsigned char pad08[0x178];
    SoundPairArray EffectSounds;         // +0x180
    unsigned char unk198[0x10];
    TESCondition Conditions;             // +0x1a8
};

// src: PC_PDB_2019 0x14006f870
void EffectSetting::ClearData()
{
    EffectSounds.FreeBlock();
    Conditions.ClearAllConditionItems();
}
}   // namespace f4m_14006f870

// @f4 0x14006f8c0
namespace f4m_14006f8c0 {
class ActorValueInfo
{
public:
    enum { kDamageIncreasesValue = 1u << 26 };

    unsigned char precedingData[0x16C];
    uint32_t flags;
};

class EffectSetting
{
public:
    enum { kDetrimental = 1u << 2 };

    unsigned char precedingData[0x70];
    uint32_t flags;

    bool ShouldNegateMagnitude(const ActorValueInfo& actorValue);
};

// src: PC_PDB_2019 0x14006f8c0
bool EffectSetting::ShouldNegateMagnitude(const ActorValueInfo& actorValue)
{
    const bool detrimental = (flags & kDetrimental) != 0;
    const bool damageIncreasesValue = (actorValue.flags & ActorValueInfo::kDamageIncreasesValue) != 0;
    return (detrimental && !damageIncreasesValue) || (!detrimental && damageIncreasesValue);
}
}   // namespace f4m_14006f8c0

// @f4 0x14006f8f0
namespace f4m_14006f8f0 {

class EffectSetting
{
public:
    void SetEffectName(const char* apEffectName);

    uint8_t pad0[0x28];
    unsigned char strFullName; // +0x28
};

class BGSLocalizedString
{
public:
    void SetString(const char* apData);
    bool GetEquals(const char* apOtherString) const;
};

extern __declspec(thread) int DAT_146a8c9c0;

// src: PC_PDB_2019 0x14006f8f0
void EffectSetting::SetEffectName(const char* apEffectName)
{
    BGSLocalizedString* p_strFullName = (BGSLocalizedString*)&strFullName;
    if (!p_strFullName->GetEquals(apEffectName))
    {
        int value = DAT_146a8c9c0;
        DAT_146a8c9c0 = 0x62;
        p_strFullName->SetString(apEffectName);
        DAT_146a8c9c0 = value;
    }
}
}   // namespace f4m_14006f8f0

// @f4 0x14006f970
namespace f4m_14006f970 {
template <class T>
class BSSimpleList {
public:
    T m_item;
    BSSimpleList<T>* m_pkNext;

    void RemoveAll(void (*)(BSSimpleList<T>*, void*), void*);
};

class MemoryManager {
public:
    void* Allocate(unsigned __int64, unsigned int, bool);
    void Deallocate(void*, bool);
    static void UpdateInitState(char*, unsigned int*);
};

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x20];
        volatile short iNumCounterEffects;
        char pad22[0xDE];
    };

    char pad00[0x70];
    EffectSettingData data;
    BSSimpleList<EffectSetting*> counterEffects;

    void SetCounterEffects(const BSSimpleList<EffectSetting*>& arCounterEffects);
};

extern unsigned int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;

// src: PC_PDB_2019 0x14006f970
void EffectSetting::SetCounterEffects(const BSSimpleList<EffectSetting*>& arCounterEffects)
{
    BSSimpleList<EffectSetting*>* node;
    BSSimpleList<EffectSetting*>* next;
    EffectSetting* item;
    void* mem;
    BSSimpleList<EffectSetting*>* newNode;
    const BSSimpleList<EffectSetting*>* list = &arCounterEffects;

    if (counterEffects.m_pkNext != nullptr) {
        do {
            next = counterEffects.m_pkNext->m_pkNext;
            counterEffects.m_pkNext->m_pkNext = nullptr;
            node = counterEffects.m_pkNext;
            if (node != nullptr) {
                node->RemoveAll(nullptr, nullptr);
                if (DAT_1438cce00 != 2)
                    MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980), &DAT_1438cce00);
                DAT_1438cc980.Deallocate(node, false);
            }
            counterEffects.m_pkNext = next;
        } while (next != nullptr);
    }

    counterEffects.m_item = nullptr;
    data.iNumCounterEffects = 0;

    for (; list != nullptr; list = list->m_pkNext) {
        item = list->m_item;
        if (item == nullptr)
            break;
        if (counterEffects.m_item != nullptr) {
            if (DAT_1438cce00 != 2)
                MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980), &DAT_1438cce00);
            mem = DAT_1438cc980.Allocate(16, 0, false);
            if (mem != nullptr) {
                EffectSetting* oldTail = counterEffects.m_item;
                newNode = static_cast<BSSimpleList<EffectSetting*>*>(mem);
                newNode->m_pkNext = nullptr;
                newNode->m_item = oldTail;
            } else {
                newNode = nullptr;
            }
            newNode->m_pkNext = counterEffects.m_pkNext;
            counterEffects.m_pkNext = newNode;
        }
        counterEffects.m_item = item;
        ++data.iNumCounterEffects;
    }
}
}   // namespace f4m_14006f970

// @f4 0x14006fad0
namespace f4m_14006fad0 {
class ActorValueInfo;

class TESForm {
public:
    char pad00[0x20];
    const ActorValueInfo* field20;
};

namespace EffectArchetypes {
enum ArchetypeID : int;
}

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x08];
        TESForm* pAssociatedForm;
        char pad10[0x08];
        ActorValueInfo* pResistVariable;
        char pad20[0x40];
        EffectArchetypes::ArchetypeID eArchetype;
    };

    char pad00[0x70];
    EffectSettingData data;

    const ActorValueInfo* GetResistanceVariable() const;
};

// src: PC_PDB_2019 0x14006fad0
const ActorValueInfo* EffectSetting::GetResistanceVariable() const
{
    if (static_cast<int>(data.eArchetype) == 0x2d) {
        TESForm* form = data.pAssociatedForm;
        if (form)
            return form->field20;
        return nullptr;
    }
    return data.pResistVariable;
}
}   // namespace f4m_14006fad0

// @f4 0x14006fb00
namespace f4m_14006fb00 {
class ActorValueInfo;

class MemoryManager {
public:
    void* Allocate(unsigned __int64, unsigned int, bool);
    static void UpdateInitState(char*, unsigned int*);
};

class EffectSetting {
public:
    struct EffectSettingData {
        unsigned int iFlags;
        char pad04[0x0C];
        ActorValueInfo* pAssociatedSkill;
        char pad18[0xE8];
    };

    char pad00[0x70];
    EffectSettingData data;
    char pad170[0x40];

    EffectSetting();
    static void* operator new(size_t, void* ptr) { return ptr; }
    static EffectSetting* CreateFilter();
};

extern MemoryManager DAT_1438cc980;
extern unsigned int DAT_1438cce00;

// src: PC_PDB_2019 0x14006fb00
EffectSetting* EffectSetting::CreateFilter()
{
    EffectSetting* filter;
    void* mem;
    if (DAT_1438cce00 != 2) {
        MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980), &DAT_1438cce00);
    }
    mem = DAT_1438cc980.Allocate(sizeof(EffectSetting), 0, false);
    if (mem != nullptr) {
        filter = new (mem) EffectSetting();
    } else {
        filter = nullptr;
    }
    filter->data.iFlags = 0;
    filter->data.pAssociatedSkill = nullptr;
    return filter;
}
}   // namespace f4m_14006fb00

// @f4 0x14006fb70
namespace f4m_14006fb70 {

class ActorValueInfo;
class TESForm;

struct EffectSettingData
{
    uint32_t iFlags;                // 0x00
    float fBaseCost;                // 0x04
    TESForm* pAssociatedForm;       // 0x08
    ActorValueInfo* pAssociatedSkill; // 0x10
    char pad18[0x08];               // 0x18
    uint16_t iNumCounterEffects;    // 0x20
    char pad22[0x06];               // 0x22
    void* pLight;                   // 0x28
    float fTaperWeight;             // 0x30
    char pad34[0x04];               // 0x34
    void* pEffectShader;            // 0x38
    void* pEnchantEffect;           // 0x40
    int32_t iMinimumSkill;          // 0x48
    int32_t iSpellmakingArea;       // 0x4c
    float fSpellmakingChargeTime;   // 0x50
    float fTaperCurve;              // 0x54
    float fTaperDuration;           // 0x58
    float fSecondaryAVWeight;       // 0x5c
    int32_t eArchetype;             // 0x60
    char pad64[0x04];               // 0x64
    ActorValueInfo* pPrimaryAV;     // 0x68
    void* pProjectileBase;          // 0x70
    void* pExplosion;               // 0x78
    int32_t eCastingType;           // 0x80
    int32_t eDelivery;              // 0x84
};

class EffectSetting
{
public:
    char pad00[0x60];               // 0x00
    bool (*pFilterValidationFunction)(EffectSetting*, void*); // 0x60
    void* pFilterValidationItem;    // 0x68
    EffectSettingData data;         // 0x70

    // src: PC_PDB_2019 0x14006fb70
    uint8_t FilterCompare(EffectSetting* apFilter, bool abAnyFlags, unsigned int aiFlagsNotSet);
};

uint8_t EffectSetting::FilterCompare(EffectSetting* apFilter, bool abAnyFlags, unsigned int aiFlagsNotSet)
{
    if (!apFilter)
        return true;

    uint32_t accepted = 0;
    if (!apFilter->pFilterValidationFunction || apFilter->pFilterValidationFunction(this, apFilter->pFilterValidationItem))
    {
        const uint32_t requiredFlags = apFilter->data.iFlags;
        bool flagsMatch = true;
        if (requiredFlags)
        {
            if (abAnyFlags)
                flagsMatch = (this->data.iFlags & requiredFlags) != 0;
            else
                flagsMatch = (this->data.iFlags & requiredFlags) == requiredFlags;
        }

        if (flagsMatch)
        {
            uint32_t passesExclusion = 1;
            if (aiFlagsNotSet)
                passesExclusion = (this->data.iFlags & aiFlagsNotSet) != aiFlagsNotSet;

            if (passesExclusion)
                accepted = this->data.pAssociatedSkill == apFilter->data.pAssociatedSkill &&
                    this->data.eCastingType == apFilter->data.eCastingType &&
                    this->data.eDelivery == apFilter->data.eDelivery;
        }
    }
    return static_cast<uint8_t>(accepted);
}
}   // namespace f4m_14006fb70

// @f4 0x14006fc80
namespace f4m_14006fc80 {
extern "C" void FUN_14006c3e0(uint32_t value, uint32_t* flags, uint32_t* secondaryFlags);

// src: reasoned name
void SetValueAndApplyFlags(void* object, uint32_t value)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    *reinterpret_cast<uint32_t*>(bytes + 0xd0) = value;

    uint32_t flags = 0;
    uint32_t secondaryFlags = 0;
    FUN_14006c3e0(value, &flags, &secondaryFlags);

    if (flags != 0) {
        *reinterpret_cast<uint32_t*>(bytes + 0x70) |= flags;
    }
}
}   // namespace f4m_14006fc80

// @f4 0x14006fcd0
namespace f4m_14006fcd0 {
namespace EffectArchetypes {
enum ArchetypeID : int;
const char* GetArchetypeName(ArchetypeID);
}

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x60];
        EffectArchetypes::ArchetypeID eArchetype;
    };

    char pad08[0x68];
    EffectSettingData data;

    virtual const char* GetObjectTypeName() const;
};

// src: PC_PDB_2019 0x14006fcd0
const char* EffectSetting::GetObjectTypeName() const
{
    return EffectArchetypes::GetArchetypeName(data.eArchetype);
}
}   // namespace f4m_14006fcd0

// @f4 0x14006fcf0
namespace f4m_14006fcf0 {
class BGSImpactData;

class BGSImpactDataSet {
public:
    BGSImpactData* GetImpactData(unsigned int);
};

class BGSDualCastData {
public:
    char pad00[0x88];
    BGSImpactDataSet* field88;
};

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0xA0];
        BGSImpactDataSet* pImpactDataSet;
        char padA8[0x08];
        BGSDualCastData* pDualCastData;
    };

    char pad00[0x70];
    EffectSettingData data;

    BGSImpactData* GetImpactData(bool abDualCasting, unsigned int aehkMatType);
};

// src: PC_PDB_2019 0x14006fcf0
BGSImpactData* EffectSetting::GetImpactData(bool abDualCasting, unsigned int aehkMatType)
{
    BGSImpactDataSet* result = data.pImpactDataSet;
    if (abDualCasting) {
        BGSDualCastData* dualCast = data.pDualCastData;
        if (dualCast) {
            BGSImpactDataSet* alt = dualCast->field88;
            if (alt)
                result = alt;
        }
    }
    if (result)
        return result->GetImpactData(aehkMatType);
    return nullptr;
}
}   // namespace f4m_14006fcf0

// @f4 0x14006fd30
namespace f4m_14006fd30 {
class BGSKeyword;

class TESForm
{
public:
    char pad00[0x1a];
    unsigned char cFormType;
};

class BGSKeyword : public TESForm
{
};

class EffectSetting
{
public:
    struct EffectSettingData
    {
        char pad00[0x8];
        TESForm* pAssociatedForm;
    };

    char pad00[0x70];
    EffectSettingData data;

    BGSKeyword* GetAssociatedKeyword() const;
};

// src: PC_PDB_2019 0x14006fd30
BGSKeyword* EffectSetting::GetAssociatedKeyword() const
{
    BGSKeyword* result = (BGSKeyword*)data.pAssociatedForm;
    if (result && result->cFormType == 4)
        return result;
    return 0;
}
}   // namespace f4m_14006fd30

// @f4 0x14006fd50
namespace f4m_14006fd50 {

class BGSKeyword;
class TBO_InstanceData;
enum ENUM_FORM_ID : uint32_t;

struct TESForm
{
    char pad00[0x1a];
    uint8_t cFormType; // 0x1a
};

class EffectSetting
{
public:
    const TESForm* QAssociatedForm() const
    {
        return *reinterpret_cast<const TESForm* const*>(reinterpret_cast<const char*>(this) + 0x30);
    }

    int32_t GetArchetype() const
    {
        return *reinterpret_cast<const int32_t*>(reinterpret_cast<const char*>(this) + 0x88);
    }

    // src: PC_PDB_2019 0x14006fd50
    virtual bool HasKeyword(const BGSKeyword* apKeyword, const TBO_InstanceData* apData) const;
};

class BGSKeywordForm
{
public:
    static bool HasKeyword(const EffectSetting* self, const BGSKeyword* apKeyword, const TBO_InstanceData* apData);
};

struct EffectArchetypes
{
    static uint32_t GetAssociatedFormType(int32_t aeID);
};

bool EffectSetting::HasKeyword(const BGSKeyword* apKeyword, const TBO_InstanceData* apData) const
{
    bool bresult = BGSKeywordForm::HasKeyword(this, apKeyword, apData);
    if (!bresult && EffectArchetypes::GetAssociatedFormType(GetArchetype()) == 4 && apKeyword)
    {
        const TESForm* pAssociatedForm = QAssociatedForm();
        if (!pAssociatedForm || pAssociatedForm->cFormType != 4)
            pAssociatedForm = 0;
        bresult = (const TESForm*)apKeyword == pAssociatedForm;
    }
    return bresult;
}
}   // namespace f4m_14006fd50

// @f4 0x14006fdd0
namespace f4m_14006fdd0 {
class BGSSoundDescriptorForm;

namespace MagicSystem {
enum SoundID : int {
    ESSID_DRAWSHEATHE_LPM = 0,
    ESSID_CHARGE = 1,
    ESSID_READY_LOOP = 2,
    ESSID_RELEASE = 3,
    ESSID_CAST_LOOP = 4,
    ESSID_HIT = 5,
    ESSID_COUNT = 6,
};
}

class EffectSetting {
public:
    struct SoundPair {
        MagicSystem::SoundID eID;
        BGSSoundDescriptorForm* pSound;
    };

    char pad00[0x180];
    struct {
        SoundPair* data;
        uint8_t pad08[8];
        uint32_t size;
    } EffectSounds;

    BGSSoundDescriptorForm* GetSound(MagicSystem::SoundID aeID) const;
};

// src: PC_PDB_2019 0x14006fdd0
BGSSoundDescriptorForm* EffectSetting::GetSound(MagicSystem::SoundID aeID) const
{
    uint32_t count = EffectSounds.size;
    BGSSoundDescriptorForm* result = nullptr;
    uint32_t i = 0;
    do {
        if (i >= count) {
            break;
        }
        if (EffectSounds.data[i].eID == aeID) {
            result = EffectSounds.data[i].pSound;
        }
        ++i;
    } while (result == nullptr);
    return result;
}
}   // namespace f4m_14006fdd0

// @f4 0x14006fe10
namespace f4m_14006fe10 {
namespace MagicSystem {
enum SoundID { kSoundNone };
}

class BGSSoundDescriptorForm;

template <class T, class Allocator>
struct BSTArray : Allocator, BSTArrayBase {
    T* begin() { return static_cast<T*>(this->data); }
};

struct EffectSettingBase {
    void* formVtable;
    uint64_t formData[3];
    void* fullNameVtable;
    uint64_t fullName;
    void* displayVtable;
    uint64_t displayObject;
    void* keywordVtable;
    uint64_t keywords[3];
    void* pFilterValidationFunction;
    void* pFilterValidationItem;
    uint64_t data[32];
    uint64_t counterEffects[2];
};

class EffectSetting : public EffectSettingBase {
public:
    struct SoundPair {
        MagicSystem::SoundID id;
        BGSSoundDescriptorForm* sound;
    };
    void SetSound(MagicSystem::SoundID aeID, BGSSoundDescriptorForm* apSound);
    BSTArray<EffectSetting::SoundPair, BSTArrayHeapAllocator> EffectSounds;
};

uint32_t FUN_140070940(void* array, MagicSystem::SoundID id, BGSSoundDescriptorForm* sound);
void FUN_140071e80(void* array, uint32_t index, uint32_t count);

// src: PC_PDB_2019 0x14006fe10
void EffectSetting::SetSound(MagicSystem::SoundID aeID, BGSSoundDescriptorForm* apSound)
{
    uint32_t i = 0;
    bool found = false;
    while (!found && i < EffectSounds.size) {
        if (EffectSounds.begin()[i].id == aeID)
            found = true;
        else
            ++i;
    }
    if (apSound) {
        if (found)
            EffectSounds.begin()[i].sound = apSound;
        else
            FUN_140070940(&EffectSounds, aeID, apSound);
    } else if (found) {
        FUN_140071e80(&EffectSounds, i, 1);
    }
}
}   // namespace f4m_14006fe10

// @f4 0x14006fea0
namespace f4m_14006fea0 {
class BGSProjectile;

class BGSDualCastData {
public:
    char pad00[0x68];
    BGSProjectile* field68;
};

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x70];
        BGSProjectile* pProjectileBase;
        char pad78[0x38];
        BGSDualCastData* pDualCastData;
    };

    char pad00[0x70];
    EffectSettingData data;

    BGSProjectile* GetProjectile(bool abDualCasting);
};

// src: PC_PDB_2019 0x14006fea0
BGSProjectile* EffectSetting::GetProjectile(bool abDualCasting)
{
    BGSProjectile* result = data.pProjectileBase;
    if (abDualCasting) {
        BGSDualCastData* dualCast = data.pDualCastData;
        if (dualCast) {
            BGSProjectile* alt = dualCast->field68;
            if (alt)
                result = alt;
        }
    }
    return result;
}
}   // namespace f4m_14006fea0

// @f4 0x14006fed0
namespace f4m_14006fed0 {
class BGSExplosion;

class BGSDualCastData {
public:
    char pad00[0x70];
    BGSExplosion* field70;
};

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x78];
        BGSExplosion* pExplosion;
        char pad80[0x30];
        BGSDualCastData* pDualCastData;
    };

    char pad00[0x70];
    EffectSettingData data;

    BGSExplosion* GetExplosion(bool abDualCasting);
};

// src: PC_PDB_2019 0x14006fed0
BGSExplosion* EffectSetting::GetExplosion(bool abDualCasting)
{
    BGSExplosion* result = data.pExplosion;
    if (abDualCasting) {
        BGSDualCastData* dualCast = data.pDualCastData;
        if (dualCast) {
            BGSExplosion* alt = dualCast->field70;
            if (alt)
                result = alt;
        }
    }
    return result;
}
}   // namespace f4m_14006fed0

// @f4 0x14006ff00
namespace f4m_14006ff00 {
class TESEffectShader;

class BGSReferenceEffect {
public:
    char pad00[0x28];
    TESEffectShader* field28;
};

class BGSDualCastData {
public:
    char pad00[0x78];
    TESEffectShader* field78;
};

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x38];
        TESEffectShader* pEffectShader;
        char pad40[0x70];
        BGSDualCastData* pDualCastData;
        char padB8[0x10];
        BGSReferenceEffect* pHitVisuals;
    };

    char pad00[0x70];
    EffectSettingData data;

    TESEffectShader* GetEffectShader(bool abDualCasting);
};

// src: PC_PDB_2019 0x14006ff00
TESEffectShader* EffectSetting::GetEffectShader(bool abDualCasting)
{
    TESEffectShader* result;
    if (data.pHitVisuals)
        result = data.pHitVisuals->field28;
    else
        result = data.pEffectShader;
    if (abDualCasting) {
        BGSDualCastData* dualCast = data.pDualCastData;
        if (dualCast) {
            TESEffectShader* alt = dualCast->field78;
            if (alt)
                result = alt;
        }
    }
    return result;
}
}   // namespace f4m_14006ff00

// @f4 0x14006ff40
namespace f4m_14006ff40 {
class BGSArtObject;

class BGSReferenceEffect {
public:
    char pad00[0x20];
    BGSArtObject* field20;
};

class BGSDualCastData {
public:
    char pad00[0x80];
    BGSArtObject* field80;
};

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0x98];
        BGSArtObject* pHitEffectArt;
        char padA0[0x10];
        BGSDualCastData* pDualCastData;
        char padB8[0x10];
        BGSReferenceEffect* pHitVisuals;
    };

    char pad00[0x70];
    EffectSettingData data;

    BGSArtObject* GetHitEffectArt(bool abDualCasting);
};

// src: PC_PDB_2019 0x14006ff40
BGSArtObject* EffectSetting::GetHitEffectArt(bool abDualCasting)
{
    BGSArtObject* result;
    if (data.pHitVisuals)
        result = data.pHitVisuals->field20;
    else
        result = data.pHitEffectArt;
    if (abDualCasting) {
        BGSDualCastData* dualCast = data.pDualCastData;
        if (dualCast) {
            BGSArtObject* alt = dualCast->field80;
            if (alt)
                result = alt;
        }
    }
    return result;
}
}   // namespace f4m_14006ff40

// @f4 0x14006ff80
namespace f4m_14006ff80 {
class BGSImpactDataSet;

class BGSDualCastData {
public:
    char pad00[0x88];
    BGSImpactDataSet* field88;
};

class EffectSetting {
public:
    struct EffectSettingData {
        char pad00[0xA0];
        BGSImpactDataSet* pImpactDataSet;
        char padA8[0x08];
        BGSDualCastData* pDualCastData;
    };

    char pad00[0x70];
    EffectSettingData data;

    BGSImpactDataSet* GetImpactDataSet(bool abDualCasting);
};

// src: PC_PDB_2019 0x14006ff80
BGSImpactDataSet* EffectSetting::GetImpactDataSet(bool abDualCasting)
{
    BGSImpactDataSet* result = data.pImpactDataSet;
    if (abDualCasting) {
        BGSDualCastData* dualCast = data.pDualCastData;
        if (dualCast) {
            BGSImpactDataSet* alt = dualCast->field88;
            if (alt)
                result = alt;
        }
    }
    return result;
}
}   // namespace f4m_14006ff80

// @f4 0x14006ffb0
namespace f4m_14006ffb0 {
class BGSExplosion
{
public:
    struct BGSExplosionData
    {
        char pad00[0x5c];
        unsigned int uiFlags;
    };

    char pad00[0xd8];
    BGSExplosionData Data;
};

class EffectSetting
{
public:
    struct EffectSettingData
    {
        char pad00[0x78];
        BGSExplosion* pExplosion;
    };

    char pad00[0x70];
    EffectSettingData data;

    bool DoesExplosionHandleMagicFindTargets() const;
};

// src: PC_PDB_2019 0x14006ffb0
bool EffectSetting::DoesExplosionHandleMagicFindTargets() const
{
    BGSExplosion* o = data.pExplosion;
    if (o) {
        unsigned int bits = o->Data.uiFlags;
        unsigned char bit = (unsigned char)(bits >> 7);
        if (bit & 1)
            return true;
    }
    return false;
}
}   // namespace f4m_14006ffb0

// @f4 0x14006ffe0
namespace f4m_14006ffe0 {
class BGSDualCastData
{
public:
    struct BGSDualCastDataDEF
    {
        char pad00[0x18];
        void* pHitEffectArt; // 0x18
        char pad20[0x28 - 0x20];
        unsigned char uiFlags; // 0x28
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

    bool IsHitEffectArtScaleOverridden() const;
};

// src: PC_PDB_2019 0x14006ffe0
bool EffectSetting::IsHitEffectArtScaleOverridden() const
{
    const BGSDualCastData* pDualCastData = data.pDualCastData;
    if (pDualCastData && pDualCastData->Data.pHitEffectArt && !(pDualCastData->Data.uiFlags & 1))
        return true;
    return false;
}
}   // namespace f4m_14006ffe0

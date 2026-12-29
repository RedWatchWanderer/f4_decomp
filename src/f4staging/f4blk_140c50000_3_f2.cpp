// src/f4staging/f4blk_140c50000_3_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c53360
namespace f4m_140c53360 {
namespace MagicSystem {
enum CastingSource : int;

enum CannotCastReason : int
{
    NOCAST_OK = 0,
    NOCAST_MAGICKA = 1,
    NOCAST_POWERUSED = 2,
    NOCAST_RANGEDUNDERWATER = 3,
    NOCAST_MULTIPLECAST = 4,
    NOCAST_ITEM_CHARGE = 5,
    NOCAST_CASTWHILESHOUTING = 6,
    NOCAST_SHOUTWHILECASTING = 7,
    NOCAST_SHOUTWHILERECOVERING = 8,
    NOCAST_CUSTOMREASON_START = 0x64,
};
}

namespace EffectArchetypes {
enum ArchetypeID : int;
bool IsFlagSet(ArchetypeID archetype, unsigned int flag);
}

struct ActorValueInfo;
class SpellItem;
struct EffectItem;

struct ActorValueOwner
{
    float GetValue(const ActorValueInfo* value)
    {
        typedef float (*Getter)(ActorValueOwner*, const ActorValueInfo*);
        Getter** table = reinterpret_cast<Getter**>(this);
        return (*table)[0x8 / sizeof(Getter)](this, value);
    }
    float GetBaseValue(const ActorValueInfo* value)
    {
        typedef float (*Getter)(ActorValueOwner*, const ActorValueInfo*);
        Getter** table = reinterpret_cast<Getter**>(this);
        return (*table)[0x18 / sizeof(Getter)](this, value);
    }
};

struct ActorHeader
{
    uint8_t data[0x58];
};

class Actor : public ActorHeader, public ActorValueOwner
{
public:
    unsigned char WhoIsCasting();
    bool IsInCastPowerList(SpellItem* spell) const;
};

struct EffectItemList
{
    EffectItem** entries;
    uint64_t unknown08;
    uint32_t count;
};

class MagicItem
{
public:
    uint8_t pad00[0x98];
    EffectItemList listOfEffects;   // 0x98

    int32_t State()
    {
        typedef int32_t (*Getter)(MagicItem*);
        Getter** table = reinterpret_cast<Getter**>(this);
        return (*table)[0x338 / sizeof(Getter)](this);
    }
    int32_t Mode()
    {
        typedef int32_t (*Getter)(MagicItem*);
        Getter** table = reinterpret_cast<Getter**>(this);
        return (*table)[0x348 / sizeof(Getter)](this);
    }
    bool IsLocked()
    {
        typedef bool (*Getter)(MagicItem*);
        Getter** table = reinterpret_cast<Getter**>(this);
        return (*table)[0x388 / sizeof(Getter)](this);
    }
    float GetCost(Actor* actor) const;
};

struct EffectSettingData
{
    uint8_t pad00[0x60];
    EffectArchetypes::ArchetypeID eArchetype; // 0x60
    uint8_t pad64[0x20];
    uint32_t eDelivery;                        // 0x84
};

struct EffectSetting
{
    uint8_t pad00[0x70];
    EffectSettingData data; // 0x70
};

struct EffectItem
{
    uint64_t unknown00;
    uint64_t unknown08;
    EffectSetting* pEffectSetting; // 0x10
};

struct ActorValue
{
    uint8_t pad00[0x28];
    ActorValueInfo* pALCHEMY; // 0x28
};

template <typename T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

class MagicCaster
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual bool CheckCast(MagicItem* reference, bool useBonus, float* value, MagicSystem::CannotCastReason* reason, bool useBase);
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual bool GetIsDualCasting() const;

    uint8_t pad08[0x20];
    MagicItem* pCurrentSpell; // 0x28
    int32_t eState;           // 0x30
    uint8_t pad34[0x14];
};

class ActorMagicCaster : public MagicCaster
{
public:
    enum Flags : int
    {
        DUAL_CAST = 1,
        SKIP_CHECK_CAST = 2,
        START_CLONE_TASK = 4,
        CASTING_ART_ATTACHED = 8,
        CHECK_DEFERRED_INTERRUPT = 0x10,
        DEFER_INTERRUPT = 0x20,
    };

    uint8_t pad48[0x70];
    Actor* pCasterActor;                         // 0xb8
    uint8_t padC0[0x34];
    MagicSystem::CastingSource eCastingSource;   // 0xf4
    unsigned int uiFlags;                        // 0xf8

    bool IsSkipCheckCast() const { return (uiFlags >> 1) & 1; }

    virtual bool CheckCast(MagicItem* reference, bool useBonus, float* value, MagicSystem::CannotCastReason* reason, bool useBase);
    virtual bool GetIsDualCasting() const;
};

class PlayerCharacter
{
public:
    static bool IsGodMode();
};

namespace MagicUtilities {
const ActorValueInfo* GetAssociatedResource(const MagicItem* item, MagicSystem::CastingSource source);
bool UsesResourceWhileCasting(const MagicItem* item, MagicSystem::CastingSource source);
bool UsesResourceOnRelease(const MagicItem* item, MagicSystem::CastingSource source);
MagicSystem::CannotCastReason GetAssociatedResourceReason(const MagicItem* item, MagicSystem::CastingSource source);
}

class MagicFormulas
{
public:
    static float CalcDualCastCost(ActorValueOwner* owner, float value);
    static float GetWortcraftEffectStrength(float value);
};

namespace ActiveEffectFactory {
bool CheckCast(MagicCaster* caster, MagicItem* item, EffectItem* effect, unsigned int& reason);
}

extern Actor* DAT_1459d6fd0;

// src: PC_PDB_2019 0x140c53360
bool ActorMagicCaster::CheckCast(MagicItem* reference, bool useBonus, float* value, MagicSystem::CannotCastReason* reason, bool useBase)
{
    bool result = true;
    if (!IsSkipCheckCast()) {
        if (reason)
            *reason = MagicSystem::NOCAST_OK;
        if (!reference && !pCurrentSpell) {
            result = false;
        } else {
            const bool unrestricted = pCasterActor == DAT_1459d6fd0 && PlayerCharacter::IsGodMode();
            MagicItem* target = reference;
            if (!reference) {
                target = pCurrentSpell;
                useBonus = GetIsDualCasting();
            }

            float required = 0.0f;
            const ActorValueInfo* actorValue = MagicUtilities::GetAssociatedResource(target, eCastingSource);
            if (actorValue) {
                required = target->GetCost(pCasterActor);
                if (useBonus)
                    required = MagicFormulas::CalcDualCastCost(pCasterActor, required);
            }

            bool meetsValue = true;
            if (!unrestricted && target) {
                const int32_t eState = this->eState;
                if (eState >= 0) {
                    bool applies = false;
                    switch (eState) {
                    case 0:
                    case 1:
                        applies = actorValue != 0;
                        break;
                    case 4:
                        applies = MagicUtilities::UsesResourceWhileCasting(target, eCastingSource);
                        break;
                    case 5:
                        applies = MagicUtilities::UsesResourceOnRelease(target, eCastingSource);
                        break;
                    }
                    if (applies && actorValue && required != 0.0f) {
                        const float current = useBase ? pCasterActor->GetBaseValue(actorValue) : pCasterActor->GetValue(actorValue);
                        if (target->Mode() == 2)
                            meetsValue = current > 0.0f;
                        else
                            meetsValue = current >= required;
                    }
                }
            }

            const bool scan = !target || target->State() != 6 || target->Mode() != 0;
            bool blocked = false;
            bool failed = false;
            if (scan) {
                unsigned int failure = 0;
                for (uint32_t i = 0; i < target->listOfEffects.count && !blocked; ++i) {
                    EffectItem* entry = target->listOfEffects.entries[i];
                    if (!ActiveEffectFactory::CheckCast(this, reference, entry, failure)) {
                        failed = true;
                        if (reason)
                            *reason = static_cast<MagicSystem::CannotCastReason>(failure);
                        break;
                    }
                    if (entry) {
                        const uint8_t mask = pCasterActor->WhoIsCasting();
                        EffectSetting* pEffectSetting = entry->pEffectSetting;
                        if (pEffectSetting->data.eDelivery == 0 && EffectArchetypes::IsFlagSet(pEffectSetting->data.eArchetype, 0x20))
                        {
                            const uint8_t bit = static_cast<uint8_t>(1 << eCastingSource);
                            blocked = (mask & static_cast<uint8_t>(~bit)) != 0;
                        }
                    }
                }
            }

            if (reason) {
                if (!meetsValue)
                    *reason = MagicUtilities::GetAssociatedResourceReason(target, eCastingSource);
                else if (blocked)
                    *reason = MagicSystem::NOCAST_MULTIPLECAST;
            }

            if (failed) {
                result = false;
            } else {
                switch (target->State()) {
                case 2:
                    if (!unrestricted && pCasterActor->IsInCastPowerList(reinterpret_cast<SpellItem*>(target))) {
                        if (reason)
                            *reason = MagicSystem::NOCAST_POWERUSED;
                        result = false;
                        break;
                    }
                case 3:
                    if (!unrestricted && pCasterActor->IsInCastPowerList(reinterpret_cast<SpellItem*>(target))) {
                        result = false;
                        break;
                    }
                case 0:
                    result = unrestricted || (meetsValue && !blocked);
                    break;
                case 5:
                case 12:
                    result = unrestricted || (meetsValue && !blocked);
                    break;
                case 13:
                    result = unrestricted || !blocked;
                    break;
                case 8:
                    if (target->IsLocked()) {
                        *value = 0.0f;
                    } else {
                        const float skill = pCasterActor->GetValue(BSTSingletonImplicit<ActorValue>::QInstance().pALCHEMY);
                        if (value)
                            *value = MagicFormulas::GetWortcraftEffectStrength(skill);
                    }
                    result = true;
                    break;
                case 6:
                case 7:
                    result = true;
                    break;
                }
            }
        }
    }
    return result;
}
}   // namespace f4m_140c53360

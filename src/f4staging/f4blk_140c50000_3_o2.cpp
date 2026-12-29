// src/f4staging/f4blk_140c50000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "NiPoint3.h"

// @f4 0x140c53110
namespace f4m_140c53110 {
namespace EffectArchetypes {
    enum ArchetypeID {
        kNone = -1,
        kInvisibility = 11,
        kEtherealize = 41
    };
}

namespace MagicSystem {
    enum CastingSource {
        kLeftHand = 0
    };
}

// src: RTTI
class Actor;
// src: RTTI
class ActorValueInfo;
// src: RTTI
class EffectSetting;
// src: RTTI
class NiAVObject;
// src: RTTI
class TESImageSpaceModifier;

// src: RTTI
class TESBoundObject {
public:
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004();
    virtual void v005(); virtual void v006(); virtual void v007(); virtual void v008(); virtual void v009();
    virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014();
    virtual void v015(); virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023(); virtual void v024();
    virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029();
    virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033(); virtual void v034();
    virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
    virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044();
    virtual void v045(); virtual void v046(); virtual void v047(); virtual void v048(); virtual void v049();
    virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054();
    virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059();
    virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063(); virtual void v064();
    virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069();
    virtual void v070(); virtual void v071(); virtual void v072(); virtual void v073(); virtual void v074();
    virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079();
    virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084();
    virtual void v085(); virtual void v086(); virtual void v087(); virtual void v088(); virtual void v089();
    virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094();
    virtual void v095(); virtual void v096(); virtual void v097(); virtual void v098(); virtual void v099();
    virtual void v100(); virtual void v101(); virtual void v102();
    virtual int GetSpellType() const;
    virtual void v104(); virtual void v105(); virtual void v106();
    virtual int GetCastingType() const;
    virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112();
    virtual bool IgnoresResourceCost() const;

    char pad08[0xc];
    uint32_t formID;
};

// src: PC_PDB_2019 0x140078da0
class MagicItem : public TESBoundObject {
public:
    float GetCost(Actor* actor) const;  // src: PC_PDB_2019 0x140078da0
    bool HasEffect(EffectArchetypes::ArchetypeID archetype) const;  // src: PC_PDB_2019 0x140078a30
    EffectSetting* GetAVEffect();  // src: PC_PDB_2019 0x140078040
};

class SpellItem : public MagicItem {
};

// src: RTTI
class EffectSetting {
public:
    char pad000[0x150];
    TESImageSpaceModifier* imageSpaceModifier;
};

// src: RTTI
class ActorValueOwner {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void ModActorValue(int modifier, const ActorValueInfo& info, float delta);
};

struct Handle_140c53110 {
    unsigned int value;
};

// src: RTTI
class TESObjectREFR {
public:
    virtual void slot0();
    Handle_140c53110 FUN_140411410();

    char pad08[0x50];
};

// src: PC_PDB_2019 0x140e118e0
class Actor : public TESObjectREFR, public ActorValueOwner {
public:
    void AddCastPower(SpellItem* spell);  // src: PC_PDB_2019 0x140e118e0
    void DispelAlteredStates(EffectArchetypes::ArchetypeID archetype);  // src: PC_PDB_2019 0x140e155b0
    void RemoveCastScroll(TESBoundObject* scroll, MagicSystem::CastingSource source);  // src: PC_PDB_2019 0x140e12550
};

namespace MagicUtilities {
    bool UsesResourceOnRelease(const MagicItem* item, MagicSystem::CastingSource source);
    const ActorValueInfo* GetAssociatedResource(const MagicItem* item, MagicSystem::CastingSource source);
}

// src: PC_PDB_2019 0x140666140
class MagicFormulas {
public:
    static float CalcDualCastCost(ActorValueOwner* owner, float cost);  // src: PC_PDB_2019 0x140666140
};

class ImageSpaceModifierInstanceForm {
public:
    static ImageSpaceModifierInstanceForm* TriggerIfNotActive(TESImageSpaceModifier* modifier, float strength, NiAVObject* target);  // src: PC_PDB_2019 0x140396a70
};

class RefObject_140c53110 {
public:
    virtual void slot0();
    virtual void DeleteThis();

    long refCount;
};

struct Reference_140c53110 {
    char pad00[0x20];
    RefObject_140c53110 handleRef;
};

struct CasterPtr_140c53110;

bool FUN_14000ac90(const unsigned int*, CasterPtr_140c53110&);

struct CasterPtr_140c53110 {
    CasterPtr_140c53110(const Handle_140c53110& handle) : object(0)
    {
        FUN_14000ac90(&handle.value, *this);
    }
    ~CasterPtr_140c53110()
    {
        if (object) {
            RefObject_140c53110* counted = &object->handleRef;
            if ((_InterlockedDecrement(&counted->refCount) & 0x3ff) == 0) {
                counted->DeleteThis();
            }
        }
    }

    Reference_140c53110* object;
};

void FUN_1404377b0(const CasterPtr_140c53110&, uint32_t) throw();
extern Actor* DAT_1459d6fd0;

// src: RTTI
class MagicCaster {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3(); virtual void slot4();
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8(); virtual void slot9();
    virtual void SpellCast(bool abSuccess, unsigned int auiTargetCount, MagicItem* apSpell);
    virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19(); virtual void slot20();
    virtual void slot21(); virtual void slot22();
    virtual bool IsDualCasting() const;

    char pad08[0x20];
    MagicItem* currentSpell;
};

// src: RTTI
class ActorMagicCaster : public MagicCaster {
public:
    virtual void SpellCast(bool abSuccess, unsigned int auiTargetCount, MagicItem* apSpell);

    char pad30[0x88];
    Actor* pCasterActor;
    char padC0[0x34];
    MagicSystem::CastingSource eCastingSource;
};

// src: PC_PDB_2019 0x140c53110
void ActorMagicCaster::SpellCast(bool abSuccess, unsigned int auiTargetCount, MagicItem* apSpell)
{
    if (pCasterActor && abSuccess) {
        if (!apSpell) {
            apSpell = currentSpell;
        }
        if (apSpell) {
            int type = apSpell->GetSpellType();
            if (type == 2 || type == 3) {
                pCasterActor->AddCastPower(static_cast<SpellItem*>(apSpell));
            }
            if (!apSpell->IgnoresResourceCost()
                && !(type == 6 && apSpell->GetCastingType() == 1 && auiTargetCount == 0)
                && MagicUtilities::UsesResourceOnRelease(apSpell, eCastingSource)) {
                float cost = apSpell->GetCost(pCasterActor);
                if (IsDualCasting()) {
                    cost = MagicFormulas::CalcDualCastCost(pCasterActor, cost);
                }
                const ActorValueInfo* resource = MagicUtilities::GetAssociatedResource(apSpell, eCastingSource);
                if (resource && cost > 0.0f) {
                    pCasterActor->ModActorValue(2, *resource, -cost);
                }
            }
            EffectArchetypes::ArchetypeID archetype = EffectArchetypes::kInvisibility;
            if (!apSpell->HasEffect(EffectArchetypes::kInvisibility)) {
                archetype = apSpell->HasEffect(EffectArchetypes::kEtherealize) ? EffectArchetypes::kEtherealize : EffectArchetypes::kNone;
            }
            pCasterActor->DispelAlteredStates(archetype);
            if (pCasterActor == DAT_1459d6fd0) {
                EffectSetting* effect = apSpell->GetAVEffect();
                if (effect && effect->imageSpaceModifier) {
                    ImageSpaceModifierInstanceForm::TriggerIfNotActive(effect->imageSpaceModifier, 1.0f, 0);
                }
            }
            if (type == 13) {
                pCasterActor->RemoveCastScroll(apSpell, eCastingSource);
            }
            CasterPtr_140c53110 caster(pCasterActor->FUN_140411410());
            FUN_1404377b0(caster, apSpell->formID);
        }
    }
}
}   // namespace f4m_140c53110

// @f4 0x140c537d0
namespace f4m_140c537d0 {
class Actor;
class MagicItem;
enum DEFAULT_OBJECT : int;

namespace MagicSystem {
enum CannotCastReason : int;
enum CastingSource : int;
}

namespace SourceActionMap {
bool DoAction(Actor*, DEFAULT_OBJECT);
}

class MagicCaster {
public:
    virtual void ReservedSlot0() = 0;
    virtual void ReservedSlot1() = 0;
    virtual void ReservedSlot2() = 0;
    virtual void ReservedSlot3() = 0;
    virtual void ReservedSlot4() = 0;
    virtual void ReservedSlot5() = 0;
    virtual void ReservedSlot6() = 0;
    virtual void ReservedSlot7() = 0;
    virtual void ReservedSlot8() = 0;
    virtual void ReservedSlot9() = 0;
    virtual void ReservedSlot10() = 0;
    virtual void ReservedSlot11() = 0;
    virtual void ReservedSlot12() = 0;
    virtual Actor* GetCasterAsActor() const = 0;

    void SetCurrentSpell(MagicItem*);

    char pad08[0x40];
};

class ActorMagicCaster : public MagicCaster {
public:
    void FailCast(MagicSystem::CannotCastReason);

    char pad48[0xac];
    MagicSystem::CastingSource eCastingSource;  // 0xf4
    unsigned int uiFlags;                       // 0xf8
};

extern unsigned char DAT_143786494[];

// src: PC_PDB_2019 0x140c537d0
void ActorMagicCaster::FailCast(MagicSystem::CannotCastReason)
{
    const int32_t value2 = static_cast<int32_t>(eCastingSource);
    Actor* const callResult1 = GetCasterAsActor();
    if (!(static_cast<uint32_t>(static_cast<uint64_t>(static_cast<int64_t>(value2)) - 0x3) <= 1)) {
        const uint32_t value4 = *reinterpret_cast<const uint32_t*>(
            reinterpret_cast<uintptr_t>(DAT_143786494) +
            ((static_cast<uint64_t>(static_cast<int64_t>(value2)) + static_cast<uint64_t>(static_cast<int64_t>(value2))) * 8));
        if (!(value4 == 0x18a)) {
            SourceActionMap::DoAction(callResult1, static_cast<DEFAULT_OBJECT>(value4));
        }
    }
    SetCurrentSpell(nullptr);
    uiFlags &= 0xfffffffcu;
}
}   // namespace f4m_140c537d0

// @f4 0x140c53840
namespace f4m_140c53840 {
namespace MagicSystem {
enum CastingSource : int;
}

class ActorMagicCaster {
public:
    virtual MagicSystem::CastingSource GetCastingSource() const;

    char pad08[0xec];
    MagicSystem::CastingSource eCastingSource;  // 0xf4
};

// src: PC_PDB_2019 0x140c53840
MagicSystem::CastingSource ActorMagicCaster::GetCastingSource() const
{
    return eCastingSource;
}
}   // namespace f4m_140c53840

// @f4 0x140c53850
namespace f4m_140c53850 {
// Whether the caster dual casts: bit 0 of its flags.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.

// src: RTTI (MagicCaster)
class MagicCaster
{
public:
    virtual ~MagicCaster();

    unsigned char unknown008[0x40];
};

// src: RTTI (ActorMagicCaster; SimpleAnimationGraphManagerHolder at +0x48, BSTEventSink at +0x60)
class ActorMagicCaster : public MagicCaster
{
public:
    virtual bool GetIsDualCasting() const;

    unsigned char unknown048[0xB0];
    unsigned int uiFlags;   // 0F8
};

// src: PC_PDB_2019 0x140c53850
bool ActorMagicCaster::GetIsDualCasting() const
{
    return (uiFlags & 1) != 0;
}
}   // namespace f4m_140c53850

// @f4 0x140c53860
namespace f4m_140c53860 {
// Sets or clears bit 0 of uiFlags at +0xF8.
class ActorMagicCaster {
public:
    virtual void SetDualCasting(bool abValue);

    char pad08[0xf0];
    unsigned int uiFlags;  // 0xf8
};

// src: PC_PDB_2019 0x140c53860
void ActorMagicCaster::SetDualCasting(bool abValue)
{
    if (abValue) {
        uiFlags |= 0x1;
    } else {
        uiFlags &= ~0x1u;
    }
}
}   // namespace f4m_140c53860

// @f4 0x140c53880
namespace f4m_140c53880 {
class BGSArtObject;

class ActorMagicCaster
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

    char pad00[0xe0];
    BGSArtObject* pWaitingForCastingArt;   // 0xe0
    char padE8[0x10];
    unsigned int uiFlags;                  // 0xf8

    uint32_t AttachEnchantmentVisuals(BGSArtObject* apCastingArt, uint32_t flags);
    uint32_t AttachCastingArt(BGSArtObject* apCastingArt);
};

// src: PC_PDB_2019 0x140c53880
uint32_t ActorMagicCaster::AttachCastingArt(BGSArtObject* apCastingArt)
{
    uint32_t value1 = uiFlags;
    uint32_t value2 = value1 >> 3;
    if ((value2 & 1) == 0) {
        uint32_t value3 = value1 | START_CLONE_TASK;
        pWaitingForCastingArt = apCastingArt;
        uiFlags = value3;
        return AttachEnchantmentVisuals(apCastingArt, value3);
    }
    return value2;
}
}   // namespace f4m_140c53880

// @f4 0x140c538b0
namespace f4m_140c538b0 {
class NiAVObject;
class RefAttachTechniqueInput;

class bhkWorld {
public:
    static bool EnableCollision(NiAVObject*, bool, bool, bool);
};

class TESObjectCELL {
public:
    bhkWorld* GetbhkWorld() const;
};

class BGSAttachTechniques {
public:
    static bool AttachItem(RefAttachTechniqueInput&);
};

class Actor {
public:
    char pad00[0xb8];
    TESObjectCELL* unkB8;  // 0xb8
};

class RefAttachTechniqueInput {
public:
    char pad00[0x10];
    NiAVObject* unk10;     // 0x10
    char pad18[0x18];
    bhkWorld* unk30;       // 0x30
    char pad38[0x10];
};

class ActorMagicCaster {
public:
    void AttachCastingArt();
    void AttachEnchantmentVisuals();
    void AttachLight();

    char pad00[0x68];
    RefAttachTechniqueInput CastingArtData;  // 0x68
    char padb0[0x8];
    Actor* pCasterActor;                     // 0xb8
    char padc0[0x38];
    unsigned int uiFlags;                    // 0xf8
};

// src: PC_PDB_2019 0x140c538b0
void ActorMagicCaster::AttachCastingArt()
{
    if ((static_cast<uint8_t>(uiFlags >> 3) & 1) == 0) {
        if (CastingArtData.unk10 != nullptr) {
            bhkWorld* world;
            if (pCasterActor->unkB8 != nullptr) {
                world = pCasterActor->unkB8->GetbhkWorld();
            } else {
                world = nullptr;
            }
            CastingArtData.unk30 = world;
            BGSAttachTechniques::AttachItem(CastingArtData);
            AttachLight();
            if (CastingArtData.unk30 != nullptr) {
                bhkWorld::EnableCollision(CastingArtData.unk10, true, true, false);
            }
            AttachEnchantmentVisuals();
            uiFlags |= 8;
        }
    }
}
}   // namespace f4m_140c538b0

// @f4 0x140c53940
namespace f4m_140c53940 {
struct BSAnimationGraphEvent;
class RefAttachTechniqueInput;

template <class T>
class NiPointer {
public:
    T* ptr;
};

class IOTask {
public:
    virtual void V0(unsigned int);
    char pad08[0x28];
    volatile long iRefCount; // 0x30
};

class BGSArtObjectCloneTask : public IOTask {
};

class IOManager {
public:
    bool TryCancelTask(IOTask*, void*);
};

class BGSAttachTechniques {
public:
    static bool DetachItem(RefAttachTechniqueInput&);
};

class MagicCaster {
public:
    char pad00[0x48];
};

class IAnimationGraphManagerHolder {
public:
    void ClearAnimationGraphManager();

    char pad00[0x8];
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder {
public:
    void ClearAnimationLoadingTask();

    char pad08[0x10];
};

template <class T>
class BSTEventSink {
public:
    char pad00[0x8];
};

class RefAttachTechniqueInput {
public:
    virtual void V0();
    virtual void V1();
    char pad08[0x40];
};

class ActorMagicCaster
    : public MagicCaster
    , public SimpleAnimationGraphManagerHolder
    , public BSTEventSink<BSAnimationGraphEvent> {
public:
    void DetachCastingArt(bool abClearData);
    void DetachLight();
    void DetachEnchantmentVisuals();

    RefAttachTechniqueInput CastingArtData;        // 0x68
    NiPointer<BGSArtObjectCloneTask> spCloneTask;  // 0xb0
    char padb8[0x40];
    unsigned int uiFlags;                          // 0xf8
};

extern IOManager* DAT_145fff088;

// src: PC_PDB_2019 0x140c53940
void ActorMagicCaster::DetachCastingArt(bool abClearData)
{
    if ((static_cast<unsigned char>(uiFlags >> 3) & 1)) {
        DetachLight();
        BGSAttachTechniques::DetachItem(CastingArtData);
        uiFlags &= 0xfffffff7;
    }
    if (abClearData) {
        CastingArtData.V1();
        ClearAnimationLoadingTask();
        ClearAnimationGraphManager();
    }
    DetachEnchantmentVisuals();
    BGSArtObjectCloneTask* v0 = spCloneTask.ptr;
    if (v0) {
        DAT_145fff088->TryCancelTask(v0, nullptr);
    }
    BGSArtObjectCloneTask* v1 = spCloneTask.ptr;
    if (v1) {
        spCloneTask.ptr = nullptr;
        if (!_InterlockedDecrement(&v1->iRefCount)) {
            v1->V0(1);
        }
    }
}
}   // namespace f4m_140c53940

// @f4 0x140c539f0
namespace f4m_140c539f0 {
// src: PC_PDB_2019 0x140c539f0

struct NiAVObjectLike {
    char pad0[0xa0];
    NiPoint3 localTranslate;
};

struct BSLightLike {
    char pad0[0xb8];
    NiAVObjectLike* pNode;
};

class ActorMagicCaster {
public:
    void AdjustLight(NiPoint3 const& arAdjustPos);

private:
    char pad0[0xc8];
    BSLightLike* spLight;
};

void ActorMagicCaster::AdjustLight(NiPoint3 const& arAdjustPos)
{
    if (spLight) {
        NiAVObjectLike* pNode = spLight->pNode;
        if (pNode) {
            NiPoint3 const& src = pNode->localTranslate;
            NiPoint3 t;
            t.x = src.x - arAdjustPos.x;
            t.y = src.y - arAdjustPos.y;
            t.z = src.z - arAdjustPos.z;
            pNode->localTranslate = t;
        }
    }
}
}   // namespace f4m_140c539f0

// @f4 0x140c53a50
namespace f4m_140c53a50 {
extern unsigned __int64 DAT_1459d6fd0;
extern unsigned int DAT_1458e2998;

struct Actor;
struct MagicItemTable;
struct MagicItem;
struct ActorValueOwner;
struct ActorBase;
struct ActorMagicCaster;
struct ActorValueInfo;
struct TESEffectShader;
struct EnchantmentRecord;
struct EffectSetting;

struct MagicItemTable
{
    unsigned char reserved[0x338];
    int (__fastcall *GetSpellType)(MagicItem* item);
    unsigned char reserved340[0x348 - 0x340];
    int (__fastcall *IsEnchantment)(MagicItem* item);
};

struct MagicItem
{
    MagicItemTable* table;
};

struct ActorValueOwner
{
    virtual void slot0();
    virtual float GetValue(const ActorValueInfo* resource);
};

struct ActorBase
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual void slot131();
    virtual void slot132();
    virtual void slot133();
    virtual void slot134();
    virtual void slot135();
    virtual void slot136();
    virtual void slot137();
    virtual void slot138();
    virtual void slot139();
    virtual void slot140();
    virtual void slot141();
    virtual bool Is3rdPersonVisible();
    virtual void slot143();
    virtual void slot144();
    virtual void slot145();
    virtual void slot146();
    virtual void slot147();
    virtual void slot148();
    virtual void slot149();
    virtual void slot150();
    virtual void slot151();
    virtual void slot152();
    virtual void slot153();
    virtual void slot154();
    virtual void slot155();
    virtual void slot156();
    virtual void slot157();
    virtual void slot158();
    virtual void slot159();
    virtual void slot160();
    virtual void* GetBiped(bool firstPerson);
    unsigned char reserved[0x58 - 0x08];
};

struct Actor : ActorBase, ActorValueOwner
{
    unsigned char reserved60[0x300 - 0x60];
    union
    {
        void* process;
        void* pCurrentProcess;
    };
    unsigned char reserved308[0x3E8 - 0x308];
    MagicItem* equippedItems[4];
};

struct TESEffectShader
{
    unsigned char reserved[0xEB];
    unsigned char flags;
};

struct EnchantmentRecord
{
    unsigned char reserved[0x28];
    TESEffectShader* pEffectShader;
};

struct EffectSetting
{
    unsigned char reserved[0xB0];
    TESEffectShader* pEnchantEffect;
    unsigned char reservedB8[0x140 - 0xB8];
    EnchantmentRecord* pEnchantVisuals;
};

// src: PC_PDB_2019 0x140c53a50
struct ActorMagicCaster
{
    unsigned char reserved00[0xB8];
    Actor* pCasterActor;
    unsigned char reservedC0[0xE8 - 0xC0];
    void* pWeaponEnchantmentController;
    unsigned char reservedF0[0xF4 - 0xF0];
    int eCastingSource;
    unsigned char reservedF8[0x100 - 0xF8];

    void AttachEnchantmentVisuals();
};

void* FUN_1400030d0(size_t size);
const void* FUN_140078040(MagicItem* item);
float FUN_140078da0(MagicItem* item, Actor* actor);
const ActorValueInfo* FUN_140c73650(MagicItem* item, int castingSource);
void FUN_140c7bbb0(void* controller, void* list);
void* FUN_140c7dcd0(void* memory, ActorMagicCaster* owner, Actor* actor, MagicItem* item);
void* FUN_140e70ef0(void* process, Actor* actor, void* equipObject, unsigned int equipIndex);
void* FUN_140e70f50(void* process, void* equipObject);
void FUN_14281cc10(void* object, bool enable);
void FUN_14281cc70(void* object, float amount);

void ActorMagicCaster::AttachEnchantmentVisuals()
{
    if (pWeaponEnchantmentController)
        return;

    MagicItem* item = pCasterActor->equippedItems[eCastingSource];
    if (!item)
        return;
    if (item->table->GetSpellType(item) != 6)
        return;
    if (!item->table->IsEnchantment(item))
        return;

    const ActorValueInfo* resource = FUN_140c73650(item, eCastingSource);
    if (resource)
    {
        if (!(pCasterActor->GetValue(resource) >= FUN_140078da0(item, pCasterActor)))
            return;
    }

    void* memory = FUN_1400030d0(0x40);
    if (memory)
        memory = FUN_140c7dcd0(memory, this, pCasterActor, item);
    pWeaponEnchantmentController = memory;

    EffectSetting* effect = (EffectSetting*)FUN_140078040(item);
    EnchantmentRecord* record = effect->pEnchantVisuals;
    TESEffectShader* shader = record ? record->pEffectShader : effect->pEnchantEffect;
    if (shader)
    {
        TESEffectShader* shaderAgain = record ? record->pEffectShader : effect->pEnchantEffect;
        if (shaderAgain->flags & 1)
        {
            void* equipObject = pCasterActor->GetBiped(pCasterActor == (Actor*)DAT_1459d6fd0 && !pCasterActor->Is3rdPersonVisible());
            void* bone;
            if (eCastingSource == 1)
            {
                void* process = pCasterActor->pCurrentProcess;
                bone = FUN_140e70ef0(process, pCasterActor, equipObject, DAT_1458e2998);
            }
            else
            {
                void* process = pCasterActor->process;
                bone = FUN_140e70f50(process, equipObject);
            }
            FUN_14281cc10(bone, true);
            FUN_14281cc70(bone, 0.0f);
        }
    }

    FUN_140c7bbb0(pWeaponEnchantmentController, nullptr);
}
}   // namespace f4m_140c53a50

// @f4 0x140c53d50
namespace f4m_140c53d50 {
// Casting-art attachment data; offsets follow the class layout from the PDB.
struct AttachTechniqueInput
{
    void** vftable;
    void* spRoot;
    void* spAttaching;
    unsigned int uiAttachPoint;
    char pad1[4];
    void* pObject;
    void* pRace;
    void* pHavokWorld;
    unsigned int uiCollisionGroup;
    char pad2[4];
    __int64 techniqueSuffix;
};

struct ArtObjectCloneTask
{
    void** vftable;
    char pad0[0x28];
    volatile long refCount; // +0x30
};

// ActorMagicCaster  // src: PDB 1.10.155
struct ActorMagicCaster
{
    void** vftable;
    char basePad[0x60];
    AttachTechniqueInput castingArtData; // +0x68
    ArtObjectCloneTask* cloneTask;       // +0xb0
    void* casterActor;                   // +0xb8
    char pad3[0x34];
    unsigned int castingSource; // +0xf4
    unsigned int flags;         // +0xf8

    bool isLightAttached() const { return ((flags >> 3) & 1u) != 0; }
    void SwitchCastingNode();
};

extern "C" {
extern unsigned __int64 DAT_1459d6fd0;
extern unsigned __int64 DAT_145ac64f0;
extern unsigned __int64 DAT_145fff088;

void FUN_140171550(AttachTechniqueInput* input);
void FUN_140c53c20(ActorMagicCaster* self);
void FUN_140c54620(ActorMagicCaster* self);
void FUN_140c56920(AttachTechniqueInput* input, void* node);
void FUN_140d5c6e0(void* instance, void* actor, unsigned int source, bool attach, bool immediate);
void FUN_141ca35a0(void* manager, ArtObjectCloneTask* task, void* unused);
void FUN_1428201b0(void* object);
}

// ActorMagicCaster::SwitchCastingNode  // src: PDB 1.10.155
void ActorMagicCaster::SwitchCastingNode()
{
    ActorMagicCaster* self = this;
    if (self->casterActor != (void*)DAT_1459d6fd0)
        return;

    unsigned char attached;
    if (self->castingArtData.spRoot == nullptr || self->castingArtData.spAttaching == nullptr)
    {
        attached = false;
    }
    else
    {
        attached = true;
        if (self->isLightAttached())
        {
            FUN_140c54620(self);
            FUN_140171550(&self->castingArtData);
            self->flags &= ~8u;
        }
        FUN_140c53c20(self);

        ArtObjectCloneTask* task = self->cloneTask;
        if (task != nullptr)
            FUN_141ca35a0((void*)DAT_145fff088, task, nullptr);

        task = self->cloneTask;
        if (task != nullptr)
        {
            self->cloneTask = nullptr;
            unsigned int newRefCount = _InterlockedDecrement(&task->refCount);
            if (newRefCount == 0)
            {
                void (__fastcall* destructor)(ArtObjectCloneTask*, int) =
                    (void (__fastcall*)(ArtObjectCloneTask*, int))task->vftable[0];
                destructor(task, 1);
            }
        }

        FUN_1428201b0(self->castingArtData.spAttaching);
    }

    ((void(__fastcall*)(ActorMagicCaster*))self->vftable[0x80 / 8])(self); // ClearMagicNode
    if (attached)
    {
        void* node = ((void* (__fastcall*)(ActorMagicCaster*))self->vftable[0x78 / 8])(self); // GetMagicNode
        FUN_140c56920(&self->castingArtData, node);
        FUN_140d5c6e0((void*)DAT_145ac64f0, self->casterActor, self->castingSource, true, false);
    }
}
}   // namespace f4m_140c53d50

// @f4 0x140c53e60
namespace f4m_140c53e60 {
// src: RTTI (ActorMagicCaster, virtual slot 18)
namespace MagicSystem {
enum CastingSource : int;
}

class Actor {
public:
    char pad00[0x134];
    unsigned int unk134;  // 0x134
};

class TaskQueueInterface {
public:
    void QueueAttachDetachCastingAudioVisuals(Actor*, MagicSystem::CastingSource, bool, bool);
};

extern TaskQueueInterface* DAT_145ac64f0;
extern void* DAT_1459d6fd0;
extern char* DAT_1458d0898;

class ActorMagicCaster {
public:
    virtual void SelectSpellImpl();

    char pad08[0xb0];
    Actor* pCasterActor;                        // 0xb8
    char padc0[0x34];
    MagicSystem::CastingSource eCastingSource;  // 0xf4
};

// src: PC_PDB_2019 0x140c53e60
void ActorMagicCaster::SelectSpellImpl()
{
    Actor* owner = pCasterActor;
    unsigned int flags = owner->unk134;
    unsigned int mode = flags >> 1;
    mode &= 7u;
    if (static_cast<int>(mode) < 3)
        return;
    if (static_cast<void*>(owner) == DAT_1459d6fd0) {
        char* mgr = DAT_1458d0898;
        if (*reinterpret_cast<unsigned int*>(mgr + 0x1e0) > 0u)
            return;
    }
    DAT_145ac64f0->QueueAttachDetachCastingAudioVisuals(owner, eCastingSource, true, true);
}
}   // namespace f4m_140c53e60

// @f4 0x140c53ec0
namespace f4m_140c53ec0 {
namespace MagicSystem {
enum CastingSource : int;
}

class Actor {
public:
    void HandleCastingAudioVisuals(MagicSystem::CastingSource, bool, bool);
};

class TaskQueueInterface {
public:
    void QueueAttachDetachCastingAudioVisuals(Actor*, MagicSystem::CastingSource, bool, bool);
};

struct Settings_140c53ec0
{
    char pad[0x360];
    uint32_t flags;
    bool IsSet() const { return (flags >> 1) & 1; }
};

class ActorMagicCaster
{
public:
    virtual void DeselectSpellImpl();

    char pad08[0xb0];
    Actor* pCasterActor;                        // 0xb8
    char padc0[0x34];
    MagicSystem::CastingSource eCastingSource;  // 0xf4
};

extern Settings_140c53ec0* DAT_145a73360;
extern TaskQueueInterface* DAT_145ac64f0;

// src: PC_PDB_2019 0x140c53ec0
void ActorMagicCaster::DeselectSpellImpl()
{
    if (!DAT_145a73360->IsSet())
        DAT_145ac64f0->QueueAttachDetachCastingAudioVisuals(pCasterActor, eCastingSource, false, true);
    else
        pCasterActor->HandleCastingAudioVisuals(eCastingSource, false, true);
}
}   // namespace f4m_140c53ec0

// @f4 0x140c53f30
namespace f4m_140c53f30 {
namespace MagicSystem {
enum CastingSource : int;
}

template <unsigned int N>
class BSTSmallArrayHeapAllocator
{
};

template <typename T, typename Allocator>
class BSTArray
{
public:
    __forceinline T* Data()
    {
        return (capacityFlags & 0x80000000) ? reinterpret_cast<T*>(&storage) : storage.heap;
    }

    void Remove(unsigned int index, unsigned int count);

    uint32_t capacityFlags;
    uint32_t pad04;
    union {
        T* heap;
        T local[2];
    } storage;
    uint32_t size;
};

namespace {
struct ReticuleController
{
    BSTArray<MagicSystem::CastingSource, BSTSmallArrayHeapAllocator<4> > sources;

    void Add(MagicSystem::CastingSource source);
};
}

extern ReticuleController DAT_143786528;

class Actor;
extern Actor* DAT_1459d6fd0;

class MagicItem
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
    virtual void v0b();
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
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual int32_t v6b();
};

class ActorMagicCaster
{
public:
    virtual void SetCurrentSpellImpl(MagicItem* apSpell);

    uint8_t pad08[0xb0];
    Actor* pCasterActor;                         // 0xb8
    uint8_t padC0[0x34];
    MagicSystem::CastingSource eCastingSource;   // 0xf4
};

// Registers or unregisters eCastingSource depending on apSpell.
// src: PC_PDB_2019 0x140c53f30
void ActorMagicCaster::SetCurrentSpellImpl(MagicItem* apSpell)
{
    if (pCasterActor && pCasterActor == DAT_1459d6fd0) {
        if (apSpell && apSpell->v6b() == 4) {
            DAT_143786528.Add(eCastingSource);
            return;
        }
        uint32_t count = DAT_143786528.sources.size;
        MagicSystem::CastingSource wanted = eCastingSource;
        int32_t index = -1;
        for (uint32_t i = 0; i < count; ++i) {
            if (index != -1) {
                break;
            }
            if (DAT_143786528.sources.Data()[i] == wanted) {
                index = i;
            }
        }
        if (static_cast<uint32_t>(index) < count) {
            DAT_143786528.sources.Remove(index, 1);
        }
    }
}
}   // namespace f4m_140c53f30

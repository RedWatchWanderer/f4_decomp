// src/f4staging/f4blk_140070000_1_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"
#include "BSTArray.h"
#include "BSSpinLock.h"
#include <stdint.h>
#include <new>

// @f4 0x140071060
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_BGSReferenceEffect_DEFINED")
namespace f4m_140071060 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_BGSReferenceEffect_DEFINED
#define F4_FORM_REFERENCE_BGSReferenceEffect_DEFINED
class BGSReferenceEffect : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_140071060(FormReference<BGSReferenceEffect>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<BGSReferenceEffect*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_140071060
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_BGSReferenceEffect_DEFINED")

// @f4 0x1400710e0
namespace f4m_1400710e0 {
struct Form;
struct LoadBuffer;
struct LoadContext;

union FormHandle
{
    uint32_t serializedId;
    Form* form;

    bool FUN_1400710e0(uint32_t& id, LoadContext* context);
};

LoadBuffer* FUN_140153690(LoadContext* context, int32_t sourceIndex);
void FUN_1401549f0(uint32_t* id, LoadBuffer* buffer);
Form* FUN_140152c90(uint32_t id);

bool FormHandle::FUN_1400710e0(uint32_t& id, LoadContext* context)
{
    id = serializedId;
    if (id && context)
    {
        FUN_1401549f0(&id, FUN_140153690(context, -1));
        Form* resolved = FUN_140152c90(id);
        form = resolved;
        return resolved != 0;
    }
    return true;
}
}   // namespace f4m_1400710e0

// @f4 0x140071140
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_TESImageSpaceModifier_DEFINED")
namespace f4m_140071140 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_TESImageSpaceModifier_DEFINED
#define F4_FORM_REFERENCE_TESImageSpaceModifier_DEFINED
class TESImageSpaceModifier : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_140071140(FormReference<TESImageSpaceModifier>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<TESImageSpaceModifier*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_140071140
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_TESImageSpaceModifier_DEFINED")

// @f4 0x1400711c0
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_TESObjectLIGH_DEFINED")
namespace f4m_1400711c0 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_TESObjectLIGH_DEFINED
#define F4_FORM_REFERENCE_TESObjectLIGH_DEFINED
class TESObjectLIGH : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_1400711c0(FormReference<TESObjectLIGH>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<TESObjectLIGH*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_1400711c0
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_TESObjectLIGH_DEFINED")

// @f4 0x140071270
namespace f4m_140071270 {
void FUN_141b10fd0(void* alloc);
void FUN_141b10d00(void* base);
struct Obj { BSTArrayHeapAllocator alloc; BSTArrayBase base; };
// Constructs the array's allocator and base.
Obj* FUN_140071270(Obj* self)
{
    FUN_141b10fd0(self);
    FUN_141b10d00(&self->base);
    return self;
}
}   // namespace f4m_140071270

// @f4 0x140071290
namespace f4m_140071290 {
// ConcreteFormFactory<EffectSetting, 21> constructor: 42 bytes
// (src: RTTI). The stored pointer lands at offset 8 through the
// base, this class's vtable is installed next, and the body hands
// the form type and the object to FUN_140151bd0. Neither type is in
// the shared headers yet, so only what this function needs is
// declared here.

class EffectSetting;

template <typename T, int N>
struct ConcreteFormFactory;

void FUN_140151bd0(unsigned char formType, void* factory);

struct FactoryStoredPointer
{
    void* stored;

    FactoryStoredPointer(void* value)
        : stored(value)
    {
    }
};

template <>
struct ConcreteFormFactory<EffectSetting, 21> : FactoryStoredPointer
{
    virtual ~ConcreteFormFactory();

    ConcreteFormFactory(void* value);
};

ConcreteFormFactory<EffectSetting, 21>::ConcreteFormFactory(void* value)
    : FactoryStoredPointer(value)
{
    FUN_140151bd0(21, this);
}
}   // namespace f4m_140071290

// @f4 0x1400712c0
namespace f4m_1400712c0 {
class EffectSetting;
extern void FUN_140151bd0(uint8_t type, void* factory);
extern void FUN_140151c30(uint8_t type);
extern void FUN_140151af0(void* factory);

template <class Form, uint32_t Type>
class ConcreteFormFactory {
public:
    ConcreteFormFactory(const char* name) : name(name) { FUN_140151bd0(static_cast<uint8_t>(Type), this); }
    virtual ~ConcreteFormFactory();
    const char* name;
};

template <class Form, uint32_t Type, uint32_t Kind, uint32_t Category>
class ConcreteObjectFormFactory : public ConcreteFormFactory<Form, Type> {
public:
    ConcreteObjectFormFactory(const char* name);
    virtual ~ConcreteObjectFormFactory();
};

// src: RTTI for the EffectSetting object factory specialization.
template <>
ConcreteObjectFormFactory<EffectSetting, 21, 67, 2>::ConcreteObjectFormFactory(const char* name)
    : ConcreteFormFactory<EffectSetting, 21>(name)
{}
}   // namespace f4m_1400712c0

// @f4 0x140071300
namespace f4m_140071300 {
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

        EffectSettingData();
    };
};

// src: PC_PDB_2019 0x140071300
EffectSetting::EffectSettingData::EffectSettingData()
    : iFlags(0)
    , fBaseCost(0.0f)
    , pAssociatedForm(nullptr)
    , pAssociatedSkill(nullptr)
    , pResistVariable(nullptr)
    , iNumCounterEffects(0)
    , pLight(nullptr)
    , fTaperWeight(0.0f)
    , pEffectShader(nullptr)
    , pEnchantEffect(nullptr)
    , iMinimumSkill(0)
    , iSpellmakingArea(0)
    , fSpellmakingChargeTime(0.0f)
    , fTaperCurve(0.0f)
    , fTaperDuration(0.0f)
    , fSecondaryAVWeight(0.0f)
    , eArchetype(static_cast<EffectArchetypes::ArchetypeID>(0))
    , pPrimaryAV(nullptr)
    , pProjectileBase(nullptr)
    , pExplosion(nullptr)
    , eCastingType(static_cast<MagicSystem::CastingType>(3))
    , eDelivery(static_cast<MagicSystem::Delivery>(5))
    , pSecondaryAV(nullptr)
    , pCastingArt(nullptr)
    , pHitEffectArt(nullptr)
    , pImpactDataSet(nullptr)
    , fSkillUsageMult(0.0f)
    , pDualCastData(nullptr)
    , fDualCastScale(1.0f)
    , pEnchantEffectArt(nullptr)
    , pHitVisuals(nullptr)
    , pEnchantVisuals(nullptr)
    , pEquipAbility(nullptr)
    , pImageSpaceMod(nullptr)
    , pPerk(nullptr)
    , eCastingSoundLevel(static_cast<SOUND_LEVEL>(1))
    , fAIScore(0.0f)
    , fAIDelayTime(0.0f)
{
}
}   // namespace f4m_140071300

// @f4 0x1400713d0
namespace f4m_1400713d0 {
namespace MagicSystem {
enum SoundID : int;
}
class BGSSoundDescriptorForm;

class EffectSetting {
public:
    struct SoundPair {
        MagicSystem::SoundID eID;
        BGSSoundDescriptorForm* pSound;

        SoundPair(MagicSystem::SoundID aeID, BGSSoundDescriptorForm* apSound);
    };
};

// src: PC_PDB_2019 0x1400713d0
EffectSetting::SoundPair::SoundPair(MagicSystem::SoundID aeID, BGSSoundDescriptorForm* apSound)
    : eID(aeID)
    , pSound(apSound)
{
}
}   // namespace f4m_1400713d0

// @f4 0x1400713e0
namespace f4m_1400713e0 {
struct ListNode {
    void* field_0;
    ListNode* next;
};

extern int DAT_1438cce00;
extern char DAT_1438cc980;
void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, int flags);

// Releases every node of a singly linked list, recursively releasing each node's own list.
void FUN_1400713e0(ListNode* list)
{
    while (list->next) {
        ListNode* next = list->next->next;
        list->next->next = 0;
        ListNode* node = list->next;
        if (node) {
            FUN_1400713e0(node);
            if (DAT_1438cce00 != 2)
                FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
            FUN_141b0f2e0(&DAT_1438cc980, node, 0);
        }
        list->next = next;
    }
    list->field_0 = 0;
}
}   // namespace f4m_1400713e0

// @f4 0x140071480
namespace f4m_140071480 {
struct EffectSetting_SoundPair;  // EffectSetting::SoundPair
// BSTArrayBase::~BSTArrayBase  // src: modding community (Buffout 4 PDB)
void FUN_141b10fc0(BSTArrayBase* array);
// BSTArrayHeapAllocator::~BSTArrayHeapAllocator  // src: modding community (Buffout 4 PDB)
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// BSTArray<EffectSetting::SoundPair, BSTArrayHeapAllocator>
struct EffectSetting_SoundPairArray : BSTArrayHeapAllocator, BSTArrayBase {
    void FUN_140071480();  // BSTArray::~BSTArray  // src: modding community (Buffout 4 PDB)
};

// Destroys the array: frees the block (the items need no destructor), then runs the base destructors.
void EffectSetting_SoundPairArray::FUN_140071480()
{
    if (data) {
        Deallocate();
        size = 0;
    }
    FUN_141b10fc0(this);
    FUN_141b11250(this);
}
}   // namespace f4m_140071480

// @f4 0x1400714c0
namespace f4m_1400714c0 {
class EffectSetting;
extern void FUN_140151bd0(uint8_t type, void* factory);
extern void FUN_140151c30(uint8_t type);
extern void FUN_140151af0(void* factory);

template <class Form, uint32_t Type>
class ConcreteFormFactory {
public:
    ConcreteFormFactory(const char* name);
    virtual ~ConcreteFormFactory();
    const char* name;
};

// src: RTTI for ConcreteFormFactory<EffectSetting, 21>; unregisters the form factory.
template <>
ConcreteFormFactory<EffectSetting, 21>::~ConcreteFormFactory()
{
    FUN_140151c30(21);
    FUN_140151af0(this);
}
}   // namespace f4m_1400714c0

// @f4 0x1400714f0
namespace f4m_1400714f0 {
class EffectSetting;
extern void FUN_140151bd0(uint8_t type, void* factory);
extern void FUN_140151c30(uint8_t type);
extern void FUN_140151af0(void* factory);

template <class Form, uint32_t Type>
class ConcreteFormFactory {
public:
    ConcreteFormFactory(const char* name);
    virtual ~ConcreteFormFactory() {
        FUN_140151c30(static_cast<uint8_t>(Type));
        FUN_140151af0(this);
    }
    const char* name;
};

template <class Form, uint32_t Type, uint32_t Kind, uint32_t Category>
class ConcreteObjectFormFactory : public ConcreteFormFactory<Form, Type> {
public:
    ConcreteObjectFormFactory(const char* name);
    virtual ~ConcreteObjectFormFactory();
};

// src: RTTI for the EffectSetting object factory specialization; destroys its form-factory base.
template <>
ConcreteObjectFormFactory<EffectSetting, 21, 67, 2>::~ConcreteObjectFormFactory()
{}
}   // namespace f4m_1400714f0

// @f4 0x140071540
namespace f4m_140071540 {
class ActorValueInfo : public TESForm {};
extern TESForm* FUN_140152c90(uint32_t formID);

// src: RTTI for TESForm and ActorValueInfo; looks up a form and checks the requested type.
ActorValueInfo* LookupActorValueInfo(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<ActorValueInfo*>(FUN_140152c90(*formID));
}
}   // namespace f4m_140071540

// @f4 0x140071570
namespace f4m_140071570 {
class BGSDualCastData : public TESForm {};
extern TESForm* FUN_140152c90(uint32_t formID);

// src: RTTI for TESForm and BGSDualCastData; looks up a form and checks the requested type.
BGSDualCastData* LookupDualCastData(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<BGSDualCastData*>(FUN_140152c90(*formID));
}
}   // namespace f4m_140071570

// @f4 0x1400715a0
namespace f4m_1400715a0 {
class BGSPerk : public TESForm {};
extern TESForm* FUN_140152c90(uint32_t formID);

// src: RTTI for TESForm and BGSPerk; looks up a form and checks the requested type.
BGSPerk* LookupPerk(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<BGSPerk*>(FUN_140152c90(*formID));
}
}   // namespace f4m_1400715a0

// @f4 0x1400715d0
namespace f4m_1400715d0 {
class BGSReferenceEffect : public TESForm
{
};

struct FormID
{
    uint32_t value;
};

TESForm* FUN_140152c90(uint32_t formID);

BGSReferenceEffect* FUN_1400715d0(const void* resolver, const FormID& formID)
{
    return dynamic_cast<BGSReferenceEffect*>(FUN_140152c90(formID.value));
}
}   // namespace f4m_1400715d0

// @f4 0x140071610
namespace f4m_140071610 {
class TESImageSpaceModifier : public TESForm {};
extern TESForm* FUN_140152c90(uint32_t formID);

// src: RTTI for TESForm and TESImageSpaceModifier; looks up a form and checks the requested type.
TESImageSpaceModifier* LookupImageSpaceModifier(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<TESImageSpaceModifier*>(FUN_140152c90(*formID));
}
}   // namespace f4m_140071610

// @f4 0x140071640
namespace f4m_140071640 {
class TESObjectLIGH : public TESForm {};
extern TESForm* FUN_140152c90(uint32_t formID);

// src: RTTI for TESForm and TESObjectLIGH; looks up a form and checks the requested type.
TESObjectLIGH* LookupLightForm(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<TESObjectLIGH*>(FUN_140152c90(*formID));
}
}   // namespace f4m_140071640

// @f4 0x1400716a0
namespace f4m_1400716a0 {
extern int DAT_1438cce00;
extern BSSpinLock DAT_1438cc980;
extern void FUN_141b0f450(BSSpinLock*, int*);
extern void FUN_141b0f2e0(BSSpinLock*, void*, int);
extern void FUN_140071ee0(void*, int, int);

// Stand-in (Q5 flagged until include/ has the class).
class Cls1400716a0 {
public:
    void* vtbl;             // +0x00 (unused here; shape-compatible)

    Cls1400716a0* FUN_1400716a0(int flags);
};

Cls1400716a0* Cls1400716a0::FUN_1400716a0(int flags)
{
    FUN_140071ee0(this, 0, 0);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(&DAT_1438cc980, this, 0);
    }
    return this;
}
}   // namespace f4m_1400716a0

// @f4 0x140071700
namespace f4m_140071700 {
extern int DAT_1438cce00;
extern uint8_t DAT_1438cc980[];
void FUN_141b0f450(void* pool, int* initState);
void FUN_141b0f2e0(void* pool, void* block, int flags);

// The form factory for EffectSetting (form type 0x15).
struct EffectSettingFormFactory {
    const void* vtable;
};

extern const void* const DAT_142c4e698; // ConcreteFormFactory<EffectSetting, 21> vtable
void FUN_140151c30(uint8_t formType);
void FUN_140151af0(EffectSettingFormFactory* factory);

// src: RTTI ConcreteFormFactory<EffectSetting,21> (scalar deleting destructor)
EffectSettingFormFactory* EffectSettingFormFactory_DeletingDestructor(EffectSettingFormFactory* factory, unsigned int flags)
{
    factory->vtable = &DAT_142c4e698;
    FUN_140151c30(0x15);
    FUN_140151af0(factory);
    if (flags & 1) {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(DAT_1438cc980, factory, 0);
    }
    return factory;
}
}   // namespace f4m_140071700

// @f4 0x140071770
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_140071770 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class EffectSetting;
#ifndef CONCRETE_FORM_FACTORY_DECLARED
#define CONCRETE_FORM_FACTORY_DECLARED
template<class Form, int FormType>
class ConcreteFormFactory {
public:
    virtual ~ConcreteFormFactory()
    {
        FUN_140151c30(FormType);
        FUN_140151af0(this);
    }
};
#endif

ConcreteFormFactory<EffectSetting, 21>* FUN_140071770(ConcreteFormFactory<EffectSetting, 21>* object, unsigned int flags)
{
    object->ConcreteFormFactory<EffectSetting, 21>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_140071770
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x1400717e0
namespace f4m_1400717e0 {
class EffectSetting {
public:
    void* FUN_1400717e0(unsigned int flags);
};

extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_14006e6d0(void* object);

void* EffectSetting::FUN_1400717e0(unsigned int flags)
{
    FUN_14006e6d0(this);
    if (flags & 1u) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, this, false);
    }
    return this;
}
}   // namespace f4m_1400717e0

// @f4 0x140071840
namespace f4m_140071840 {
class TESObjectREFR;
class TESBoundObject;

class TESForm {
public:
    virtual bool Activate(TESObjectREFR*, TESObjectREFR*, TESBoundObject*, int);
};

// src: PC_PDB_2019 0x140071840
// Always returns false.
bool TESForm::Activate(TESObjectREFR*, TESObjectREFR*, TESBoundObject* /*apObjectToGet*/, int /*aiCount*/)
{
    return false;
}
}   // namespace f4m_140071840

// @f4 0x140071850
namespace f4m_140071850 {
// One element of the array: two words.  src: reasoned name
struct PairEntry
{
    void* first;
    void* second;
};

// BSTArray<PairEntry, BSTArrayHeapAllocator>
struct PairEntryArray : BSTArrayHeapAllocator, BSTArrayBase
{
};

// Appends a copy of the element and hands back its index, or -1 when the array could not grow.
uint32_t FUN_140071850(PairEntryArray* array, const PairEntry& value)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(array);
    const uint32_t index = array->AddUninitialized(allocator, array->capacity, sizeof(value));
    if (index != uint32_t(-1))
        ::new (static_cast<PairEntry*>(array->data) + index) PairEntry(value);
    return index;
}
}   // namespace f4m_140071850

// @f4 0x1400718c0
namespace f4m_1400718c0 {
struct Effect;
struct MemoryManager;
extern MemoryManager DAT_1438cc980;
extern int32_t DAT_1438cce00;
void FUN_141b0f450(MemoryManager*, int32_t*);
void* FUN_141b0efd0(MemoryManager*, size_t, uint32_t, bool);

struct EffectNode
{
    Effect* effect;
    EffectNode* next;

    explicit EffectNode(Effect* value) : effect(value), next(0) {}
};

inline void* AllocateEffectNode()
{
    if (DAT_1438cce00 != 2)
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    return FUN_141b0efd0(&DAT_1438cc980, sizeof(EffectNode), 0, false);
}

typedef EffectNode* (*MakeEffectNode)(Effect* previous, void* context);

void FUN_1400718c0(EffectNode* head, const EffectNode& replacement,
                    MakeEffectNode makeNode, void* context)
{
    Effect* incoming = replacement.effect;
    if (incoming)
    {
        if (head->effect)
        {
            EffectNode* saved;
            if (makeNode)
                saved = makeNode(head->effect, context);
            else
                saved = new (AllocateEffectNode()) EffectNode(head->effect);
            saved->next = head->next;
            head->next = saved;
            incoming = replacement.effect;
        }
        head->effect = incoming;
    }
}
}   // namespace f4m_1400718c0

// @f4 0x140071960
namespace f4m_140071960 {
struct EffectSetting_SoundPair;  // EffectSetting::SoundPair

// BSTArray<EffectSetting::SoundPair, BSTArrayHeapAllocator>
struct EffectSetting_SoundPairArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t EffectSetting_SoundPairArray::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, 16  /* sizeof(EffectSetting::SoundPair) */);
}
}   // namespace f4m_140071960

// @f4 0x1400719a0
namespace f4m_1400719a0 {
struct EffectSetting_SoundPair;  // EffectSetting::SoundPair

// BSTArray<EffectSetting::SoundPair, BSTArrayHeapAllocator>
struct EffectSetting_SoundPairArray : BSTArrayHeapAllocator, BSTArrayBase {
    void Clear(bool freeMemory);  // BSTArray::Clear  // src: modding community (Buffout 4 PDB)
};

// Empties the array (the items need no destructor); frees the block too when freeMemory is set.
void EffectSetting_SoundPairArray::Clear(bool freeMemory)
{
    if (data) {
        if (freeMemory) {
            Deallocate();
        }
        size = 0;
    }
}
}   // namespace f4m_1400719a0

// @f4 0x1400719d0
namespace f4m_1400719d0 {
class MemoryManager;
class EffectSetting;
enum class ENUM_FORM_ID : int;

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
extern void FUN_141b0f450(MemoryManager* manager, int* state);
extern void* FUN_141b0efd0(MemoryManager* manager, size_t size, unsigned alignment, bool alignmentRequired);
extern EffectSetting* FUN_14006e5e0(void* storage);

template <class Form, ENUM_FORM_ID FormID>
class ConcreteFormFactory;

template <>
class ConcreteFormFactory<EffectSetting, static_cast<ENUM_FORM_ID>(21)> {
public:
    virtual EffectSetting* FUN_1400719d0();
};

// src: RTTI identifies the form factory specialization.
EffectSetting* ConcreteFormFactory<EffectSetting, static_cast<ENUM_FORM_ID>(21)>::FUN_1400719d0()
{
    const int initialized = 2;
    if (DAT_1438cce00 != initialized) {
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    }

    const size_t formSize = 0x1b0;
    void* storage = FUN_141b0efd0(&DAT_1438cc980, formSize, 0, false);
    if (storage) {
        return FUN_14006e5e0(storage);
    }
    return nullptr;
}
}   // namespace f4m_1400719d0

// @f4 0x140071a30
namespace f4m_140071a30 {
class BGSKeyword;

class BGSKeywordForm {
protected:
    virtual BGSKeyword* GetDefaultKeyword() const;
};

// src: PC_PDB_2019 0x140071a30
BGSKeyword* BGSKeywordForm::GetDefaultKeyword() const
{
    return nullptr;
}
}   // namespace f4m_140071a30

// @f4 0x140071a40
namespace f4m_140071a40 {
class IFormFactory;
enum class ENUM_FORM_ID;

// src: EffectSetting factory RTTI and the CommonLibF4 IFormFactory virtual interface.
ENUM_FORM_ID GetEffectSettingFactoryFormID(const IFormFactory*)
{
    return static_cast<ENUM_FORM_ID>(0x15);
}
}   // namespace f4m_140071a40

// @f4 0x140071a50
namespace f4m_140071a50 {
// Virtual slot 2 of the factory: hands back the pointer held at offset 8.
struct Holder
{
    int32_t unk00;
    void *unk08;
};

void *FUN_140071a50(Holder *self)
{
    return self->unk08;
}
}   // namespace f4m_140071a50

// @f4 0x140071a60
namespace f4m_140071a60 {
class BGSExplosion {
public:
    bool GetHandlesMagicFindTargets() const;
};

// src: PC_PDB_2019 0x140071a60
bool BGSExplosion::GetHandlesMagicFindTargets() const
{
    uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0x134);
    return ((flags >> 7) & 1) != 0;
}
}   // namespace f4m_140071a60

// @f4 0x140071a70
namespace f4m_140071a70 {
// Returns the object it is given unchanged.
void* FUN_140071a70(void* object)
{
    return object;
}
}   // namespace f4m_140071a70

// @f4 0x140071a80
namespace f4m_140071a80 {
class TESBoundObject;

class BGSMenuDisplayObject {
public:
    virtual TESBoundObject* GetMenuDisplayObject() const;

    TESBoundObject* pMenuDispObject;
};

// src: PC_PDB_2019 0x140071a80
TESBoundObject* BGSMenuDisplayObject::GetMenuDisplayObject() const
{
    return pMenuDispObject;
}
}   // namespace f4m_140071a80

// @f4 0x140071a90
namespace f4m_140071a90 {
class BGSProjectile {
public:
    enum BGSProjectileFlags : int {
        MOTIONTYPES = 0x7f0000,
    };

    BGSProjectileFlags GetMotionType() const;
};

// src: PC_PDB_2019 0x140071a90
BGSProjectile::BGSProjectileFlags BGSProjectile::GetMotionType() const
{
    return static_cast<BGSProjectileFlags>(
        *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0xc0) & MOTIONTYPES);
}
}   // namespace f4m_140071a90

// @f4 0x140071aa0
namespace f4m_140071aa0 {
struct HolderC
{
    uint64_t unk00;
    void*    unk08;
};

void* FUN_140071aa0(HolderC* self)
{
    return self->unk08;
}
}   // namespace f4m_140071aa0

// @f4 0x140071ab0
namespace f4m_140071ab0 {
class IFormFactory;
enum class OBJECT_CATEGORY_TYPE;

// src: EffectSetting factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_CATEGORY_TYPE GetEffectSettingFactoryObjectCategory(const IFormFactory*)
{
    return static_cast<OBJECT_CATEGORY_TYPE>(0x2);
}
}   // namespace f4m_140071ab0

// @f4 0x140071ac0
namespace f4m_140071ac0 {
struct HolderD
{
    void* unk00;
    void* unk08;
};

void* FUN_140071ac0(HolderD* self)
{
    return self->unk08;
}
}   // namespace f4m_140071ac0

// @f4 0x140071ad0
namespace f4m_140071ad0 {
namespace BGSMod {
namespace Template {
class Items;
}
}

class TESForm {
public:
    virtual BGSMod::Template::Items* GetObjectTemplate();
};

// src: PC_PDB_2019 0x140071ad0
BGSMod::Template::Items* TESForm::GetObjectTemplate()
{
    return nullptr;
}
}   // namespace f4m_140071ad0

// @f4 0x140071ae0
namespace f4m_140071ae0 {
class IFormFactory;
enum class OBJECT_TYPE;

// src: EffectSetting factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_TYPE GetEffectSettingFactoryObjectType(const IFormFactory*)
{
    return static_cast<OBJECT_TYPE>(0x43);
}
}   // namespace f4m_140071ae0

// @f4 0x140071af0
namespace f4m_140071af0 {
class BGSPreviewTransform;

class TESForm {
public:
    virtual BGSPreviewTransform* GetPreviewTransform();
};

// src: PC_PDB_2019 0x140071af0
BGSPreviewTransform* TESForm::GetPreviewTransform()
{
    return nullptr;
}
}   // namespace f4m_140071af0

// @f4 0x140071b00
namespace f4m_140071b00 {
class TESForm {
public:
    virtual unsigned int GetRefCount() const;
};

// src: PC_PDB_2019 0x140071b00
// Returns zero.
unsigned int TESForm::GetRefCount() const
{
    return 0;
}
}   // namespace f4m_140071b00

// @f4 0x140071b10
namespace f4m_140071b10 {
class EffectSetting {
public:
    char pad00[0xcc];
    float unkCC;
    char padD0[0x28];
    void* unkF8;

    float GetSecondaryAVWeight() const;
};

// src: PC_PDB_2019 0x140071b10
float EffectSetting::GetSecondaryAVWeight() const
{
    if (unkF8)
        return unkCC;
    return 0.0f;
}
}   // namespace f4m_140071b10

// @f4 0x140071b30
namespace f4m_140071b30 {
class BGSSoundTagComponent;

class TESForm {
public:
    virtual BGSSoundTagComponent* GetSoundTagComponent();
};

// src: PC_PDB_2019 0x140071b30
// src: RTTI and CommonLibF4, TESForm::GetSoundTagComponent, slot 0x46.
BGSSoundTagComponent* TESForm::GetSoundTagComponent()
{
    return nullptr;
}
}   // namespace f4m_140071b30

// @f4 0x140071b40
namespace f4m_140071b40 {
class EffectSetting
{
public:
    enum EffectFlag : int
    {
        NO_DURATION = 0x200,
        NO_MAGNITUDE = 0x400,
    };

    struct EffectSettingData
    {
        unsigned int iFlags;      // 0x00
        char pad04[0x54 - 0x04];
        float fTaperCurve;        // 0x54
    };

    char pad00[0x70];
    EffectSettingData data;

    float GetTaperCurve() const;
};

// src: PC_PDB_2019 0x140071b40
float EffectSetting::GetTaperCurve() const
{
    if (!(data.iFlags & (NO_DURATION | NO_MAGNITUDE)))
        return data.fTaperCurve;
    return 0.0f;
}
}   // namespace f4m_140071b40

// @f4 0x140071b60
namespace f4m_140071b60 {
class EffectSetting
{
public:
    enum EffectFlag : int
    {
        NO_DURATION = 0x200,
        NO_MAGNITUDE = 0x400,
    };

    struct EffectSettingData
    {
        unsigned int iFlags;      // 0x00
        char pad04[0x58 - 0x04];
        float fTaperDuration;     // 0x58
    };

    char pad00[0x70];
    EffectSettingData data;

    float GetTaperDuration() const;
};

// src: PC_PDB_2019 0x140071b60
float EffectSetting::GetTaperDuration() const
{
    if (!(data.iFlags & (NO_DURATION | NO_MAGNITUDE)))
        return data.fTaperDuration;
    return 0.0f;
}
}   // namespace f4m_140071b60

// @f4 0x140071b80
namespace f4m_140071b80 {
class EffectSetting
{
public:
    enum EffectFlag : int
    {
        NO_DURATION = 0x200,
        NO_MAGNITUDE = 0x400,
    };

    struct EffectSettingData
    {
        unsigned int iFlags;      // 0x00
        char pad04[0x30 - 0x04];
        float fTaperWeight;       // 0x30
    };

    char pad00[0x70];
    EffectSettingData data;

    float GetTaperWeight() const;
};

// src: PC_PDB_2019 0x140071b80
float EffectSetting::GetTaperWeight() const
{
    if (!(data.iFlags & (NO_DURATION | NO_MAGNITUDE)))
        return data.fTaperWeight;
    return 0.0f;
}
}   // namespace f4m_140071b80

// @f4 0x140071ba0
namespace f4m_140071ba0 {
class BGSExplosion {
public:
    enum EXPLOSION_TYPE : int;

    EXPLOSION_TYPE GetType() const;
};

// src: PC_PDB_2019 0x140071ba0
BGSExplosion::EXPLOSION_TYPE BGSExplosion::GetType() const
{
    uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0x134);
    return static_cast<EXPLOSION_TYPE>((flags >> 7) & 1);
}
}   // namespace f4m_140071ba0

// @f4 0x140071bb0
namespace f4m_140071bb0 {
namespace EffectArchetypes {
enum ArchetypeID : int;
bool IsFlagSet(ArchetypeID, unsigned int);
}

class EffectSetting
{
public:
    struct EffectSettingData
    {
        char pad00[0x60];
        EffectArchetypes::ArchetypeID eArchetype; // 0x60
    };

    char pad00[0x70];
    EffectSettingData data;

    bool IsAssociatedActorValueUsed() const;
};

// src: PC_PDB_2019 0x140071bb0
// Whether this effect's archetype has flag 2 set.
bool EffectSetting::IsAssociatedActorValueUsed() const
{
    return EffectArchetypes::IsFlagSet(data.eArchetype, 2);
}
}   // namespace f4m_140071bb0

// @f4 0x140071bc0
namespace f4m_140071bc0 {
class TESForm {
public:
    virtual bool IsBoundObject() const;
};

// src: PC_PDB_2019 0x140071bc0
// Always returns false.
bool TESForm::IsBoundObject() const
{
    return false;
}
}   // namespace f4m_140071bc0

// @f4 0x140071bd0
namespace f4m_140071bd0 {
class BGSDualCastData {
public:
    enum Flags : int;

    bool IsFlagSet(Flags aeFlag) const;
};

// src: PC_PDB_2019 0x140071bd0
bool BGSDualCastData::IsFlagSet(Flags aeFlag) const
{
    return (*reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0x90) & aeFlag) != 0;
}
}   // namespace f4m_140071bd0

// @f4 0x140071be0
namespace f4m_140071be0 {
struct BGSExplosionData {
    char pad00[0x5c];
    unsigned int uiFlags;
};

class BGSExplosion {
public:
    enum BGSExplosionFlags : int;

    // src: PC_PDB_2019 0x140071be0
    bool IsFlagSet(BGSExplosionFlags aeFlag) const;

    char pad00[0xd8];
    BGSExplosionData Data;
};

bool BGSExplosion::IsFlagSet(BGSExplosionFlags aeFlag) const
{
    return (this->Data.uiFlags & aeFlag) != 0;
}
}   // namespace f4m_140071be0

// @f4 0x140071bf0
namespace f4m_140071bf0 {
class EffectSetting;

// src: reasoned name; requires every requested base-effect flag.
bool HasAllEffectFlags(const EffectSetting* setting, uint32_t mask)
{
    uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(setting) + 0x70);
    return (flags & mask) == mask;
}
}   // namespace f4m_140071bf0

// @f4 0x140071c00
namespace f4m_140071c00 {
enum ENUM_FORM_ID : int;
class EffectArchetypes {
public:
    enum ArchetypeID : int;
    static ENUM_FORM_ID GetAssociatedFormType(ArchetypeID aeID);
};

struct EffectSettingData {
    char pad00[0x60];
    EffectArchetypes::ArchetypeID eArchetype;
};

class EffectSetting {
public:
    // src: PC_PDB_2019 0x140071c00
    bool IsKeywordUsed() const;

    char pad00[0x70];
    EffectSettingData data;
};

bool EffectSetting::IsKeywordUsed() const
{
    EffectArchetypes::ArchetypeID archetype = this->data.eArchetype;
    return EffectArchetypes::GetAssociatedFormType(archetype) == 4;
}
}   // namespace f4m_140071c00

// @f4 0x140071c20
namespace f4m_140071c20 {
class TESForm {
public:
    // src: PC_PDB_2019 0x140071c20
    virtual bool IsObject() const;
};

// Always false (a trivial override).
bool TESForm::IsObject() const
{
    return false;
}
}   // namespace f4m_140071c20

// @f4 0x140071c30
namespace f4m_140071c30 {
class EffectArchetypes {
public:
    enum ArchetypeID : int;
};

struct EffectSettingData {
    char pad00[0x60];
    EffectArchetypes::ArchetypeID eArchetype;
};

class EffectSetting {
public:
    // src: PC_PDB_2019 0x140071c30
    bool IsSecondaryActorValueUsed() const;

    char pad00[0x70];
    EffectSettingData data;
};

bool EffectSetting::IsSecondaryActorValueUsed() const
{
    return this->data.eArchetype == 5;
}
}   // namespace f4m_140071c30

// @f4 0x140071c40
namespace f4m_140071c40 {
struct Node { uint64_t data; Node* next; };

int FUN_140071C40(Node* p)
{
    int n = 0;
    while (p) {
        if (p->data) ++n;
        p = p->next;
    }
    return n;
}
}   // namespace f4m_140071c40

// @f4 0x140071c60
namespace f4m_140071c60 {
class TESFile;
class TESForm {
public:
    // src: PC_PDB_2019 0x140071c60
    virtual void LoadObjectBound(TESFile* __formal);
};

// Does nothing (an empty override or callback).
void TESForm::LoadObjectBound(TESFile* /*__formal*/)
{
}
}   // namespace f4m_140071c60

// @f4 0x140071c70
namespace f4m_140071c70 {
class TESFile;
class TESForm {
public:
    // src: PC_PDB_2019 0x140071c70
    virtual void LoadPreviewTransform(TESFile* __formal);
};

// Does nothing (an empty override or callback).
void TESForm::LoadPreviewTransform(TESFile* /*__formal*/)
{
}
}   // namespace f4m_140071c70

// @f4 0x140071c80
namespace f4m_140071c80 {
struct EffectSetting_SoundPair;  // EffectSetting::SoundPair

// BSTArray<EffectSetting::SoundPair, BSTArrayHeapAllocator>
struct EffectSetting_SoundPairArray : BSTArrayHeapAllocator, BSTArrayBase {
    void MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count);  // BSTArray::MoveItems  // src: modding community (Buffout 4 PDB)
};

// Moves count items from srcIndex to destIndex inside the block.
void EffectSetting_SoundPairArray::MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count)
{
    BSTArrayBase::MoveItems(data, destIndex, srcIndex, count, 16  /* sizeof(EffectSetting::SoundPair) */);
}
}   // namespace f4m_140071c80

// @f4 0x140071e80
namespace f4m_140071e80 {
void FUN_140071e80(void* storage, uint32_t first, uint32_t count)
{
    struct ArrayStorage {
        BSTArrayHeapAllocator allocator;
        BSTArrayBase elements;
    };
    ArrayStorage* array = static_cast<ArrayStorage*>(storage);

    if (count == array->elements.size) {
        if (array->allocator.data)
            array->elements.size = 0;
    } else {
        array->elements.MoveItems(array->allocator.data, first, first + count,
                                  array->elements.size - first - count, 16);
        array->elements.size -= count;
    }
}
}   // namespace f4m_140071e80

// @f4 0x140071ee0
namespace f4m_140071ee0 {
extern "C" {
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980[];
void FUN_141b0f450(void* heap, uint32_t* initState);
void FUN_141b0f2e0(void* heap, void* ptr, uint32_t flags);
}

static inline void HeapFree(void* ptr) {
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    FUN_141b0f2e0(DAT_1438cc980, ptr, 0);
}

void FUN_140071ee0(void** self, void (*fn)(void*, void*), void* ctx) {
    if (self[1] != nullptr) {
        void* next;
        do {
            void** node = static_cast<void**>(self[1]);
            next = node[1];
            node[1] = nullptr;
            if (fn != nullptr) {
                fn(self[1], ctx);
            } else {
                void* p = self[1];
                if (p != nullptr) {
                    FUN_140071ee0(static_cast<void**>(p), nullptr, nullptr);
                    HeapFree(p);
                }
            }
            self[1] = next;
        } while (next != nullptr);
    }
    self[0] = nullptr;
}
}   // namespace f4m_140071ee0

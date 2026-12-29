// src/f4staging/f4blk_140070000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stdint.h>
#include "BSTArray.h"
#include "BSSpinLock.h"

// @f4 0x140078040
namespace f4m_140078040 {

class EffectSetting { public: char pad0[0x73]; uint8_t flags; char pad1[0x6c]; void* pProjectileBase; };
struct EffectItem { char pad[0x10]; EffectSetting* pEffectSetting; };
class Actor;

float EffectItem_GetCost(const EffectItem* entry, Actor* apActor); // EffectItem::GetCost

struct EffectItemArray
{
    EffectItem** pBuffer; // +0x00
    uint32_t iAllocSize;  // +0x08
    uint32_t pad0c;       // +0x0c
    uint32_t iSize;       // +0x10
    uint32_t pad14;       // +0x14
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void GetFormComponentType();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void InitComponent();
    virtual void CopyComponent(int);
    virtual void CopyComponent();
    virtual void InitializeData();
    virtual void ClearData();
    virtual void Load();
    virtual void LoadPartial();
    virtual void LoadEdit();
    virtual void CreateDuplicateForm();
    virtual void AddChange();
    virtual void RemoveChange();
    virtual void FindInFileFast();
    virtual void CheckSaveGame();
    virtual void SaveGame();
    virtual void LoadGame();
    virtual void InitLoadGame();
    virtual void FinishLoadGame();
    virtual void Revert();
    virtual void InitItemImpl();
    virtual void GetRevertFile();
    virtual void GetDescriptionOwnerFile();
    virtual void GetSavedFormType();
    virtual void GetFormDetailedString();
    virtual void GetKnown();
    virtual void GetRandomAnim();
    virtual void GetPlayable();
    virtual void IsHeadingMarker();
    virtual void IsHeadtrackMarker();
    virtual void GetDangerous();
    virtual void QHasCurrents();
    virtual void GetObstacle();
    virtual void QIsLODLandObject();
    virtual void GetOnLocalMap();
    virtual void GetMustUpdate();
    virtual void SetOnLocalMap();
    virtual void GetIgnoredBySandbox();
    virtual void SetDelete();
    virtual void SetAltered();
    virtual void SaveObjectBound();
    virtual void LoadObjectBound();
    virtual void SavePreviewTransform();
    virtual void LoadPreviewTransform();
    virtual void IsBoundObject();
    virtual void IsObject();
    virtual void IsMagicItem();
    virtual void IsWater();
    virtual void IsReference() const;
    virtual void IsReference();
    virtual void GetRefCount();
    virtual void GetTextForParsedSubTag();
    virtual void Copy();
    virtual void BelongsInGroup();
    virtual void CreateGroupData();
    virtual void GetFormEditorIDLength();
    virtual void GetFormEditorID();
    virtual void SetFormEditorID();
    virtual void IsParentForm();
    virtual void IsParentFormTree();
    virtual void IsFormTypeChild();
    virtual void LoopingActivate();
    virtual void Activate();
    virtual void SetFormID();
    virtual void GetObjectTypeName();
    virtual void QAvailableInGame();
    virtual void GetObjectTemplate();
    virtual void GetPreviewTransform();
    virtual void GetSoundTagComponent();
    virtual void GetFilledSlots();
    virtual void GetFilledSlotsImpl();
    virtual void GetDesirability();
};

class TESObject : public TESForm
{
public:
    virtual void IsBoundAnimObject();
    virtual void GetWaterType();
    virtual void IsAutoCalc();
    virtual void SetAutoCalc();
    virtual void Clone3D();
    virtual void UnClone3D();
    virtual void IsMarker();
    virtual void IsOcclusionMarker();
    virtual void ReplaceModel();
    virtual void IncRef();
    virtual void DecRef();
    virtual void LoadGraphics();
    virtual void CreateInstanceData();
    virtual void GetBaseInstanceData();
    virtual void GetAttachedMarkersVisible();
    virtual void SetAttachedMarkersVisible();
    virtual void QSupportsCountPerInstance();
    virtual void SetObjectVoiceType();
    virtual void GetObjectVoiceType();
    virtual void GetSoundForTag();
};

class TESBoundObject : public TESObject
{
public:
    virtual void Clone3D(int);
    virtual void ReplaceModel(int);
    virtual void GetActivateText();
    virtual void CalculateDoFavor();
    virtual void HandleRemoveItemFromContainer();
    virtual void OnRemove3D();
    virtual void OnCheckModels();
    virtual void OnCopyReference();
    virtual void OnFinishScale();
};

class MagicItem : public TESBoundObject
{
public:
    virtual void GetSpellType();
    virtual void SetCastingType();
    virtual void GetCastingType();
    virtual void SetDelivery();
    virtual int GetDelivery();
    char pad[0x98 - 8];
    EffectItemArray listOfEffects;            // 0x98
    char pad3[0xb8 - 0xb0];
    EffectSetting* pAVEffectSetting;          // 0xb8

    // src: PC_PDB_2019 0x140078040
    EffectSetting* GetAVEffect();
};

// Returns the cached AV effect, first picking the effect with the largest cost (skipping flagged effects and,
// in aimed delivery mode, effects without a projectile).
EffectSetting* MagicItem::GetAVEffect()
{
    if (!pAVEffectSetting)
    {
        EffectItem* best = 0;
        int imaxCost = 0x80000000;
        bool bcheckProjectile = GetDelivery() == 2;
        for (uint32_t i = 0; i < listOfEffects.iSize; ++i)
        {
            int ithisCost = (int)EffectItem_GetCost(listOfEffects.pBuffer[i], 0);
            EffectSetting* p = listOfEffects.pBuffer[i]->pEffectSetting;
            if (!(p->flags & 1) && ithisCost > imaxCost && (!bcheckProjectile || p->pProjectileBase != 0))
            {
                best = listOfEffects.pBuffer[i];
                imaxCost = ithisCost;
            }
        }
        pAVEffectSetting = best ? best->pEffectSetting : 0;
    }
    return pAVEffectSetting;
}
}   // namespace f4m_140078040

// @f4 0x140078140
namespace f4m_140078140 {
extern const unsigned char DAT_142c4ff20[];
extern const unsigned char DAT_142c4ff38[];
extern const unsigned char DAT_142c4ff50[];
extern unsigned char DAT_1438cc980[];
extern unsigned DAT_1438cce00;
extern unsigned DAT_1467347b4;
extern "C" __declspec(thread) int DAT_146a8c9c0;

// Saves the thread-local allocation tag for the duration of the preload.
struct AllocationTagScope {
    int saved;
    AllocationTagScope(int aTag) : saved(DAT_146a8c9c0) { DAT_146a8c9c0 = aTag; }
};

extern "C" {
// MagicItem::GetAVEffect  // src: PC_PDB_2019 0x140078040
void* FUN_140078040(void* aItem);
// MagicItem::ForAllPreloadables  // src: PC_PDB_2019 0x1400783c0
void FUN_1400783c0(void* aItem, void* aVisitor);
// `anonymous namespace'::QueuedMagicItem::QueuedMagicItem  // src: PC_PDB_2019 0x14007a000
void* FUN_14007a000(void* aMemory, void* aItem, void* aEffect);
// MemoryManager::Allocate  // src: PC_PDB_2019 0x141b0efd0
void* FUN_141b0efd0(void* aPool, unsigned aSize, unsigned aAlign, bool aClear);
// MemoryManager::UpdateInitState  // src: PC_PDB_2019 0x141b0f450
void FUN_141b0f450(void* aBuffer, void* aFence);
// QueuedFile::QueueMe  // src: PC_PDB_2019 0x141ca7d50
void FUN_141ca7d50(void* aFile);
}

struct QueuedFile {
    virtual void Release(int) = 0;   // vtable slot 0
    unsigned char pad08[7];
    unsigned char priority;          // 0x0f
    unsigned char pad10[0x20];
    volatile long iRefCount;         // 0x30
};

struct PreloadCountVisitor {
    const unsigned char* vftable;    // 0x00
    unsigned int uiCount;            // 0x08
};

struct PreloadModelsVisitor {
    const unsigned char* vftable;    // 0x00
    void* pQueued;                   // 0x08
};

struct QueuedResourceCollection {
    const unsigned char* vftable;    // 0x00
    QueuedFile* pCollection;         // 0x08
    void* pParent;                   // 0x10
    int ePriority;                   // 0x18
};

struct MagicItem {
    unsigned char pad[0xc0];
    volatile long uiPreloadCount;    // 0xc0
    unsigned char pad2[4];           // 0xc4
    QueuedFile* pPreloadedItem;      // 0xc8

    void Preload();  // src: PC_PDB_2019 0x140078140
};


void MagicItem::Preload()
{
    PreloadCountVisitor counter;
    PreloadModelsVisitor visitor;
    QueuedResourceCollection queued;

    counter.vftable = DAT_142c4ff20;
    counter.uiCount = 0;
    FUN_1400783c0(this, &counter);

    if (counter.uiCount != 0)
    {
        _InterlockedIncrement(&this->uiPreloadCount);
        if (this->pPreloadedItem == nullptr)
        {
            AllocationTagScope scope(0x57);

            void* aveEffect = FUN_140078040(this);
            if (DAT_1438cce00 != 2)
                FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);

            void* memory = FUN_141b0efd0(DAT_1438cc980, 0xf0, 0, false);
            QueuedFile* queuedFile;
            if (memory != nullptr)
                queuedFile = (QueuedFile*)FUN_14007a000(memory, this, aveEffect);
            else
                queuedFile = nullptr;

            queued.pCollection = queuedFile;
            queued.vftable = DAT_142c4ff50;
            if (queuedFile != nullptr)
                _InterlockedIncrement(&queuedFile->iRefCount);

            QueuedFile* previous = this->pPreloadedItem;
            queued.pParent = nullptr;
            queued.ePriority = queuedFile->priority;
            if (queuedFile != previous)
            {
                _InterlockedIncrement(&queuedFile->iRefCount);
                this->pPreloadedItem = queuedFile;
                if (previous != nullptr)
                {
                    long remaining = _InterlockedDecrement(&previous->iRefCount);
                    if (remaining == 0)
                        previous->Release(1);
                }
            }

            visitor.vftable = DAT_142c4ff38;
            visitor.pQueued = &queued;
            FUN_1400783c0(this, &visitor);

            queued.vftable = DAT_142c4ff50;
            if (queued.pCollection != nullptr)
            {
                FUN_141ca7d50(queued.pCollection);
                QueuedFile* released = queued.pCollection;
                if (released != nullptr)
                {
                    long remaining = _InterlockedDecrement(&released->iRefCount);
                    if (remaining == 0)
                        released->Release(1);
                }
            }

            DAT_146a8c9c0 = scope.saved;
        }
    }
}
}   // namespace f4m_140078140

// @f4 0x140078300
namespace f4m_140078300 {

class QueuedFile {
public:
    char pad00[0x34];
    int eState;
};

template <class T>
struct BSTSmartPointer {
    T* pPtr;
};

class MagicItem {
public:
    char pad00[0xc8];
    BSTSmartPointer<QueuedFile> spPreloadedItem;

    bool IsLoaded();
};

// src: PC_PDB_2019 0x140078300
bool MagicItem::IsLoaded() {
    bool result = false;
    QueuedFile* pPtr = spPreloadedItem.pPtr;
    if (pPtr) result = (pPtr->eState == 5);
    return result;
}
}   // namespace f4m_140078300

// @f4 0x140078320
namespace f4m_140078320 {
class MagicItem
{
public:
    char pad00[0xc8];
    void* spPreloadedItem; // 0xc8

    // src: PC_PDB_2019 0x140078320
    bool IsLoading();
};

bool MagicItem::IsLoading()
{
    void* p = this->spPreloadedItem;
    return p == nullptr ? false : *(int*)((char*)p + 0x34) != 5;
}
}   // namespace f4m_140078320

// @f4 0x140078340
namespace f4m_140078340 {
struct InterlockedWord4Atc0 {
    uint8_t precedingFields[192];
    volatile long value;
};
struct InterlockedWord4At30 {
    uint8_t precedingFields[48];
    volatile long value;
};
class DispatchInterface140078340_65 {
public:

    virtual uint64_t Invoke(uint32_t) = 0;
};
uint64_t IOManager_CancelTask(uint64_t, uint64_t, uint32_t); // IOManager::CancelTask

extern uint64_t DAT_145fff088;

class MagicItem {
public:
    uint8_t unknown0[192];
    uint32_t uiPreloadCount; // 0xc0
    uint8_t unknownc4[4];
    uint64_t spPreloadedItem; // 0xc8

    // src: PC_PDB_2019 0x140078340
    void Unload(bool __formal);
};

void MagicItem::Unload(bool __formal)
{
    const uint32_t value61 = this->uiPreloadCount;
    if (!(value61 <= 0)) {
        const uint32_t atomicValue181 = static_cast<uint32_t>(_InterlockedDecrement(&reinterpret_cast<InterlockedWord4Atc0*>(reinterpret_cast<uintptr_t>(this))->value));
        if (!(atomicValue181 != 0)) {
            const uint64_t value321 = this->spPreloadedItem;
            if (!(value321 == 0)) {
                const uint64_t value441 = DAT_145fff088;
                if (!(value441 == 0)) {
                    IOManager_CancelTask(value441, value321, 0);
                }
                const uint64_t value641 = this->spPreloadedItem;
                if (!(value641 == 0)) {
                    this->spPreloadedItem = 0;
                    const uint32_t atomicValue871 = static_cast<uint32_t>(_InterlockedDecrement(&reinterpret_cast<InterlockedWord4At30*>(value641)->value));
                    if (!(atomicValue871 != 0)) {
                        const uint64_t value931 = *reinterpret_cast<const uint64_t*>(value641);
                        reinterpret_cast<DispatchInterface140078340_65*>(value641)->Invoke(1);
                    }
                }
            }
        }
    }
}
}   // namespace f4m_140078340

// @f4 0x1400783c0
namespace f4m_1400783c0 {
namespace BSStringPool {
struct Entry;
}

class BSFixedString {
public:
    BSStringPool::Entry *pData;
    unsigned int QLength() const;
};

struct TESModel {
    void *methods;
    BSFixedString cModel;
};

struct ArtBase {
    char formAndKeywords[0x88];
};

class BGSArtObject : public ArtBase, public TESModel {};

struct BoundBase {
    char boundAndName[0x78];
};

class BGSProjectile : public BoundBase, public TESModel {};
class BGSExplosion : public BoundBase, public TESModel {};

class TESForm;
class ActorValueInfo;

class TESObjectWEAP {
public:
    char header[0x1a];
    unsigned char cFormType;
    char boundState[0x65];
    BSFixedString cModel;
};

class BGSReferenceEffect {
public:
    struct Data {
        BGSArtObject *pArtObject;
    };
    char form[0x20];
    Data tData;
};

struct BGSDualCastDataDEF {
    BGSProjectile *pProjectile;
    BGSExplosion *pExplosion;
    void *pEffectShader;
    BGSArtObject *pHitEffectArt;
};

class BGSDualCastData {
public:
    char form[0x68];
    BGSDualCastDataDEF Data;
};

enum ENUM_FORM_ID : int;

class EffectArchetypes {
public:
    enum ArchetypeID : int;
    static ENUM_FORM_ID GetAssociatedFormType(ArchetypeID aeID);
};

class MagicSystem {
public:
    enum SpellType : int {
        SPELL = 0,
        DISEASE = 1,
        POWER = 2,
        LESSER_POWER = 3,
        ABILITY = 4,
        POISON = 5,
        ENCHANTMENT = 6,
        POTION = 7,
        WORTCRAFT = 8,
        LEVELED_SPELL = 9,
        ADDICTION = 10,
        VOICE_POWER = 11,
        STAFF_ENCHANTMENT = 12,
        SCROLL = 13,
        SPELL_TYPE_COUNT = 14
    };
    enum CastingType : int {
        CONSTANT_EFFECT = 0,
        FIRE_AND_FORGET = 1,
        CONCENTRATION = 2,
        CASTING_COUNT = 3
    };
    enum Delivery : int {
        SELF = 0,
        TOUCH = 1,
        AIMED = 2,
        TARGET_ACTOR = 3,
        TARGET_LOCATION = 4,
        DELIVERY_COUNT = 5
    };
};

class EffectSetting {
public:
    struct EffectSettingData {
        unsigned int iFlags;
        float fBaseCost;
        TESForm *pAssociatedForm;
        ActorValueInfo *pAssociatedSkill;
        char pad18[0x48];
        EffectArchetypes::ArchetypeID eArchetype;
        ActorValueInfo *pPrimaryAV;
        BGSProjectile *pProjectileBase;
        BGSExplosion *pExplosion;
        MagicSystem::CastingType eCastingType;
        MagicSystem::Delivery eDelivery;
        ActorValueInfo *pSecondaryAV;
        BGSArtObject *pCastingArt;
        BGSArtObject *pHitEffectArt;
        void *pImpactDataSet;
        float fSkillUsageMult;
        BGSDualCastData *pDualCastData;
        float fDualCastScale;
        BGSArtObject *pEnchantEffectArt;
        BGSReferenceEffect *pHitVisuals;
    };

    char formAndComponents[0x70];
    EffectSettingData data;

    bool IsAssociatedFormUsed() const { return ((data.iFlags >> 18) & 1) != 0; }
    BGSArtObject *QHitEffectArt() const { return data.pHitVisuals ? data.pHitVisuals->tData.pArtObject : data.pHitEffectArt; }
};

struct EffectItemData {
    float fMagnitude;
    int iArea;
    int iDuration;
};

class EffectItem {
public:
    EffectItemData data;
    EffectSetting *pEffectSetting;
};

class MagicItem;

struct MagicItemVtbl {
    void (*formMethods[0x67])();
    MagicSystem::SpellType (*GetSpellType)(MagicItem *);
    void (*castingMethods[3])();
    MagicSystem::Delivery (*GetDelivery)(MagicItem *);
};

struct EffectItemArray {
    EffectItem **pBuffer;
    size_t iAllocSize;
    unsigned int iSize;
};

class MagicItem {
public:
    MagicItemVtbl *vfptr;
    char formData[0x90];
    EffectItemArray listOfEffects;

    EffectSetting *GetAVEffect();
    bool HasAreaEffect();

    class PreloadableVisitor {
    public:
        virtual void VisitModel(TESModel *) = 0;
        virtual void VisitWeapon(TESObjectWEAP *) = 0;
    };

    void ForAllPreloadables(MagicItem::PreloadableVisitor &arVisitor);
};

// src: PC_PDB_2019 0x1400783c0
void MagicItem::ForAllPreloadables(MagicItem::PreloadableVisitor &arVisitor) {
    EffectSetting *pavEffectSetting = GetAVEffect();
    MagicSystem::SpellType type = vfptr->GetSpellType(this);
    bool bpermanent = type == 1 || type == 4 || type == 10;
    bool bhasArea = HasAreaEffect();
    bool baimed = vfptr->GetDelivery(this) == 2;
    if (pavEffectSetting) {
        if (pavEffectSetting->QHitEffectArt() && pavEffectSetting->QHitEffectArt()->cModel.QLength())
            arVisitor.VisitModel(pavEffectSetting->QHitEffectArt());
        if (!bpermanent) {
            if (pavEffectSetting->data.pCastingArt && pavEffectSetting->data.pCastingArt->cModel.QLength())
                arVisitor.VisitModel(pavEffectSetting->data.pCastingArt);
            if (baimed && pavEffectSetting->data.pProjectileBase)
                arVisitor.VisitModel(pavEffectSetting->data.pProjectileBase);
            if (bhasArea && pavEffectSetting->data.pExplosion)
                arVisitor.VisitModel(pavEffectSetting->data.pExplosion);
            if (pavEffectSetting->data.pDualCastData) {
                if (baimed && pavEffectSetting->data.pDualCastData->Data.pProjectile)
                    arVisitor.VisitModel(pavEffectSetting->data.pDualCastData->Data.pProjectile);
                if (bhasArea && pavEffectSetting->data.pDualCastData->Data.pExplosion)
                    arVisitor.VisitModel(pavEffectSetting->data.pDualCastData->Data.pExplosion);
                if (pavEffectSetting->data.pDualCastData->Data.pHitEffectArt &&
                    pavEffectSetting->data.pDualCastData->Data.pHitEffectArt->cModel.QLength())
                    arVisitor.VisitModel(pavEffectSetting->data.pDualCastData->Data.pHitEffectArt);
            }
        }
    }
    if (!bpermanent)
        for (unsigned int i = 0; i < listOfEffects.iSize; ++i) {
            EffectSetting *pes = listOfEffects.pBuffer[i]->pEffectSetting;
            if (EffectArchetypes::GetAssociatedFormType(pes->data.eArchetype)) {
                TESObjectWEAP *pform = reinterpret_cast<TESObjectWEAP *>(pes->data.pAssociatedForm);
                if (pform && pes->IsAssociatedFormUsed() && pform->cFormType == 0x2b &&
                    pform->cModel.QLength())
                    arVisitor.VisitWeapon(pform);
            }
        }
}
} // namespace f4m_1400783c0

// @f4 0x140078670
namespace f4m_140078670 {
class MagicItem
{
public:
    struct SkillUsageData;

    // src: PC_PDB_2019 0x140078670
    virtual bool GetSkillUsageData(SkillUsageData& /*__formal*/) const;
};

bool MagicItem::GetSkillUsageData(SkillUsageData& /*__formal*/) const
{
    return false;
}
}   // namespace f4m_140078670

// @f4 0x140078680
namespace f4m_140078680 {
class BSTArrayHeapAllocator {  // src: RTTI
public:
    void **pBuffer;
    uint32_t iAllocSize;
};

struct BSTArrayBase {  // src: RTTI
    struct IAllocatorFunctor {  // src: RTTI
        virtual bool Allocate(uint32_t count, uint32_t elemSize) = 0;
    };

    uint32_t iSize;

    uint32_t AddUninitialized(const IAllocatorFunctor &arFunctor, uint32_t auiAllocSize, uint32_t auiElemSize);
};

template <typename Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor {  // src: RTTI
    Allocator *allocator;

    explicit BSTArrayAllocatorFunctor(Allocator *alloc) : allocator(alloc) {}

    virtual bool Allocate(uint32_t, uint32_t) {
        return false;
    }
};

class EffectItem {
public:
    char unk00[0x10];
    void *pEffectSetting;

    bool IsUsageMonitorEffect();
    bool IsHostile();
};

struct ItemArray {  // src: reasoned
    BSTArrayHeapAllocator alloc;
    BSTArrayBase base;
};

struct Block64 {  // src: reasoned
    uint64_t u0, u1, u2, u3, u4, u5, u6, u7;
};

class MagicItem {
public:
    Block64 blk00;
    Block64 blk40;
    uint64_t unk80;
    uint64_t unk88;
    uint64_t unk90;
    ItemArray listOfEffects;
    uint32_t iHostileCount;
    uint32_t unkB4;
    void *pAVEffectSetting;

    EffectItem *GetUsageMonitorEffect();
    void AddEffect(EffectItem *apEffect);
};

// src: PC_PDB_2019 0x140078680
void MagicItem::AddEffect(EffectItem *apEffect) {
    if (!apEffect) {
        return;
    }
    if (apEffect->IsUsageMonitorEffect() && GetUsageMonitorEffect() != nullptr) {
        return;
    }
    if (listOfEffects.base.iSize >= 0xff) {
        return;
    }
    ItemArray *arr = &listOfEffects;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(&arr->alloc);
    uint32_t idx = arr->base.AddUninitialized(functor, arr->alloc.iAllocSize, sizeof(void *));
    if (idx != static_cast<uint32_t>(-1)) {
        void **slot = &arr->alloc.pBuffer[idx];
        if (slot) {
            *slot = apEffect;
        }
    }
    if (apEffect->IsHostile()) {
        ++iHostileCount;
    }
    pAVEffectSetting = nullptr;
}
} // namespace f4m_140078680

// @f4 0x140078870
namespace f4m_140078870 {
class EffectSetting
{
public:
    char pad00[0x73];
    unsigned char flags73;
};

class EffectItem
{
public:
    char pad00[0x10];
    EffectSetting* pEffectSetting;
};

template<typename T>
struct BSTArray
{
    T* pBuffer;         // 0x00
    char pad08[0x8];
    unsigned int iSize; // 0x10
};

class MagicItem
{
public:
    char pad00[0x98];
    BSTArray<EffectItem*> listOfEffects;

    bool IsDisabled() const;
};

// src: PC_PDB_2019 0x140078870
bool MagicItem::IsDisabled() const
{
    unsigned int n = listOfEffects.iSize;
    for (unsigned int i = 0; i < n; i++) {
        EffectItem* e = listOfEffects.pBuffer[i];
        if (e) {
            EffectSetting* setting = e->pEffectSetting;
            if (setting->flags73 & 1)
                return true;
        }
    }
    return false;
}
}   // namespace f4m_140078870

// @f4 0x1400788b0
namespace f4m_1400788b0 {
// src: RTTI
class EffectSetting;

// One effect of a magic item: magnitude, area, duration and the base effect.  src: RTTI (class name)
struct EffectItem
{
    float magnitude;               // 00
    uint32_t area;                 // 04
    uint32_t duration;             // 08
    EffectSetting* effectSetting;  // 10
};

// Return value of the traversal functors: stop or go on with the next effect.
enum ForEachResult
{
    kStop = 0,
    kContinue = 1
};

// src: RTTI (vtable)
class MagicItemTraversalFunctor
{
public:
    MagicItemTraversalFunctor() : result() {}

    // Slot 0 is the scalar deleting destructor. It is modelled as a plain virtual: a virtual destructor would give the
    // stack functor below an unwind frame that the game's code does not have.
    virtual MagicItemTraversalFunctor* DeleteThis(uint32_t flags);
    virtual ForEachResult operator()(EffectItem* effect) throw() = 0;

    struct Result
    {
        int32_t index;  // 00
        uint32_t unk04; // 04
    };
    Result result;  // 08
};

// Visits effects until IsMatch says yes and remembers the index of that effect.  src: RTTI (vtable)
class MagicItemFindFunctor : public MagicItemTraversalFunctor
{
public:
    MagicItemFindFunctor() : currentIndex(0) { result.index = -1; }
    virtual ForEachResult operator()(EffectItem* effect) throw();
    virtual bool IsMatch(EffectItem* effect) = 0;

    bool Found() const { return (uint32_t)result.index < 0xFFFFFFFF; }

    uint32_t currentIndex;  // 10
};

// Finds one given effect item.  src: RTTI (vtable)
class FindEqualsFunctor : public MagicItemFindFunctor
{
public:
    FindEqualsFunctor(EffectItem* effect) : effect(effect) {}
    virtual bool IsMatch(EffectItem* item);

    EffectItem* effect;  // 18
};

// Base effect (src: RTTI). The flag tested here is bit 24 of the flags word at +0x70 (byte +0x73, bit 0).
class EffectSetting
{
public:
    bool IsFlagSet() const { return (*((const uint8_t*)this + 0x73) & 1) != 0; }
};

// src: RTTI
class MagicItem
{
public:
    bool HasEffectItem(EffectItem* effect);
};

// src: reasoned name. Returns whether the effect item is in this item's effect list (BSTArray<EffectItem*> at +0x98) searched with FindEqualsFunctor
bool MagicItem::HasEffectItem(EffectItem* effect)
{
    if (effect->effectSetting->IsFlagSet())
        return false;

    FindEqualsFunctor finder(effect);
    MagicItemTraversalFunctor& visitor = finder;
    BSTArrayHeapAllocator& effects = *(BSTArrayHeapAllocator*)((char*)this + 0x98);
    BSTArrayBase& effectCount = *(BSTArrayBase*)((char*)this + 0xA8);

    EffectItem** it = !effectCount.size ? 0 : (EffectItem**)effects.data;
    EffectItem** end = !effectCount.size ? 0 : (EffectItem**)effects.data + effectCount.size;
    for (; it != end; ++it) {
        if (visitor(*it) != kContinue)
            break;
    }
    return finder.Found();
}
}   // namespace f4m_1400788b0

// @f4 0x140078970
namespace f4m_140078970 {
class EffectSetting {
public:
    char unk00[0x73];
    uint8_t flags;
};

class EffectItem {
public:
    char unk00[0x10];
    EffectSetting *pEffectSetting;
};

template <class T>
class BSTArray {
public:
    T *pBuffer;
    char pad08[8];
    uint32_t iSize;
};

class MagicItem {
public:
    char unk00[0x98];
    BSTArray<EffectItem *> listOfEffects;

    bool HasEffect(const EffectSetting *apSetting) const;
};

// src: PC_PDB_2019 0x140078970
bool MagicItem::HasEffect(const EffectSetting *apSetting) const {
    bool bfound = false;
    uint32_t n = listOfEffects.iSize;
    for (uint32_t i = 0; i < n && !bfound; ++i) {
        EffectItem *e = listOfEffects.pBuffer[i];
        if (e) {
            EffectSetting *o = e->pEffectSetting;
            if (o == apSetting && !(o->flags & 1))
                bfound = true;
        }
    }
    return bfound;
}
} // namespace f4m_140078970

// @f4 0x1400789e0
namespace f4m_1400789e0 {
class EffectSetting {
public:
    enum EffectFlag : uint32_t;
    struct EffectSettingData {
        uint32_t iFlags;
    };
    char unk00[0x70];
    EffectSettingData data;
};

class EffectItem {
public:
    char unk00[0x10];
    EffectSetting *pEffectSetting;
};

template <class T>
class BSTArray {
public:
    T *pBuffer;
    char pad08[8];
    uint32_t iSize;
};

class MagicItem {
public:
    char unk00[0x98];
    BSTArray<EffectItem *> listOfEffects;

    bool HasEffect(EffectSetting::EffectFlag aeFlag) const;
};

// src: PC_PDB_2019 0x1400789e0
bool MagicItem::HasEffect(EffectSetting::EffectFlag aeFlag) const {
    uint32_t n = listOfEffects.iSize;
    for (uint32_t i = 0; i < n; i++) {
        EffectItem *e = listOfEffects.pBuffer[i];
        if (e) {
            EffectSetting *obj = e->pEffectSetting;
            uint32_t flags = obj->data.iFlags;
            uint8_t hi = (uint8_t)(flags >> 24);
            if ((flags & (uint32_t)aeFlag) != 0 && !(hi & 1)) return true;
        }
    }
    return false;
}
} // namespace f4m_1400789e0

// @f4 0x140078a30
namespace f4m_140078a30 {
namespace EffectArchetypes {
enum ArchetypeID : int;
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
};

class EffectItem
{
public:
    char pad00[0x10];
    EffectSetting* pEffectSetting;
};

template<typename T>
struct BSTArray
{
    T* pBuffer;         // 0x00
    char pad08[0x8];
    unsigned int iSize; // 0x10
};

class MagicItem
{
public:
    char pad00[0x98];
    BSTArray<EffectItem*> listOfEffects;

    bool HasEffect(EffectArchetypes::ArchetypeID aeID) const;
};

// src: PC_PDB_2019 0x140078a30
bool MagicItem::HasEffect(EffectArchetypes::ArchetypeID aeID) const
{
    unsigned int n = listOfEffects.iSize;
    for (unsigned int i = 0; i < n; i++) {
        EffectItem* e = listOfEffects.pBuffer[i];
        if (e) {
            EffectSetting* setting = e->pEffectSetting;
            if (setting->data.eArchetype == aeID)
                return true;
        }
    }
    return false;
}
}   // namespace f4m_140078a30

// @f4 0x140078a80
namespace f4m_140078a80 {
// src: PC_PDB_2019 0x140078a80 (declaration types; members are read and written at byte offsets)

class Script;

class EffectSetting140078a80 {
public:
    uint8_t unk00[0x70];
    uint32_t flags;  // 70

    bool GetFlag24() const { return (flags & 0x1000000) != 0; }
};

class EffectItem {
public:
    uint8_t unk00[0x10];
    EffectSetting140078a80* effectSetting;  // 10

    Script* GetScript();
};

// BSTArray<EffectItem*>
struct EffectArray140078a80 : BSTArrayHeapAllocator, BSTArrayBase
{
    EffectItem** GetItems() { return static_cast<EffectItem**>(data); }
    EffectItem*& operator[](uint32_t index) { return GetItems()[index]; }
};

class MagicItem {
public:
    bool HasScript(Script* script);

    uint8_t unk00[0x98];
    EffectArray140078a80 listOfEffects;  // 98
};

bool MagicItem::HasScript(Script* script)
{
    for (uint32_t i = 0; i < listOfEffects.size; ++i) {
        if (listOfEffects[i] && listOfEffects[i]->GetScript() == script && !listOfEffects[i]->effectSetting->GetFlag24()) {
            return true;
        }
    }
    return false;
}
}   // namespace f4m_140078a80

// @f4 0x140078b20
namespace f4m_140078b20 {
// src: PC_PDB_2019 0x140078b20 (declaration types; members are read and written at byte offsets)

class EffectSetting140078b20 {
public:
    uint8_t unk00[0x70];
    uint32_t flags;  // 70

    bool GetFlag24() const { return (flags & 0x1000000) != 0; }
};

class EffectItem {
public:
    uint8_t unk00[0x10];
    EffectSetting140078b20* effectSetting;  // 10

    int32_t GetArea() const;
};

// BSTArray<EffectItem*>
struct EffectArray140078b20 : BSTArrayHeapAllocator, BSTArrayBase
{
    EffectItem** GetItems() { return static_cast<EffectItem**>(data); }
    EffectItem*& operator[](uint32_t index) { return GetItems()[index]; }
};

class MagicItem {
public:
    bool HasAreaEffect();

    uint8_t unk00[0x98];
    EffectArray140078b20 listOfEffects;  // 98
};

bool MagicItem::HasAreaEffect()
{
    for (uint32_t i = 0; i < listOfEffects.size; ++i) {
        if (listOfEffects[i] && listOfEffects[i]->GetArea() > 0 && !listOfEffects[i]->effectSetting->GetFlag24()) {
            return true;
        }
    }
    return false;
}
}   // namespace f4m_140078b20

// @f4 0x140078bb0
namespace f4m_140078bb0 {
namespace EffectArchetypes {
enum ArchetypeID : int;
bool IsFlagSet(ArchetypeID aeID, unsigned int aiFlag);
}

class ActorValueInfo;

class EffectSetting {
public:
    uint8_t unk00[0x73];
    uint8_t flags;
    uint8_t unk74[0x5c];
    EffectArchetypes::ArchetypeID eArchetype;
    uint8_t padD4[4];
    ActorValueInfo *pPrimaryAV;
    uint8_t unkE0[0x18];
    ActorValueInfo *pSecondaryAV;
};

class EffectItem {
public:
    uint8_t unk00[0x10];
    EffectSetting *pEffectSetting;
};

template <class T>
class BSTArray {
public:
    T *pBuffer;
    uint8_t pad08[8];
    uint32_t iSize;
};

class MagicItem {
public:
    uint8_t unk00[0x98];
    BSTArray<EffectItem *> listOfEffects;

    bool HasActorValueEffect(const ActorValueInfo &arWhichActorValue);
};

// src: PC_PDB_2019 0x140078bb0
bool MagicItem::HasActorValueEffect(const ActorValueInfo &arWhichActorValue)
{
    uint32_t i = 0;
    if (listOfEffects.iSize > 0) {
        do {
            EffectItem **arr = listOfEffects.pBuffer;
            EffectItem *sub = arr[i];
            if (sub != nullptr) {
                EffectSetting *inner = sub->pEffectSetting;
                if (EffectArchetypes::IsFlagSet(inner->eArchetype, 2)) {
                    EffectItem **arr2 = listOfEffects.pBuffer;
                    EffectItem *sub2 = arr2[i];
                    EffectSetting *inner2 = sub2->pEffectSetting;
                    if ((inner2->flags & 1) == 0) {
                        if (&arWhichActorValue == inner2->pPrimaryAV || &arWhichActorValue == inner2->pSecondaryAV) {
                            return true;
                        }
                    }
                }
            }
            ++i;
        } while (i < listOfEffects.iSize);
    }
    return false;
}
} // namespace f4m_140078bb0

// @f4 0x140078c70
namespace f4m_140078c70 {
extern "C" uint32_t FUN_14006c410(uint32_t value);

// src: reasoned name from the classification of each non-null entry's associated object.
bool HasEntryOfType2D(const void* owner)
{
    const uint8_t* bytes = static_cast<const uint8_t*>(owner);
    const BSTArrayHeapAllocator* allocator =
        reinterpret_cast<const BSTArrayHeapAllocator*>(bytes + 0x98);
    const BSTArrayBase* array =
        reinterpret_cast<const BSTArrayBase*>(bytes + 0xA8);

    for (uint32_t index = 0; index < array->size; ++index) {
        const uint8_t* entry = static_cast<const uint8_t* const*>(allocator->data)[index];
        if (entry) {
            const uint8_t* object = *reinterpret_cast<const uint8_t* const*>(entry + 0x10);
            if (object && FUN_14006c410(*reinterpret_cast<const uint32_t*>(object + 0xD0)) == 0x2D)
                return true;
        }
    }

    return false;
}
}   // namespace f4m_140078c70

// @f4 0x140078cf0
namespace f4m_140078cf0 {
extern char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;

struct EffectItem;

extern void FUN_14006cda0(EffectItem* effect);
extern void FUN_141b0f450(char* buffer, uint32_t* initFence);
extern void FUN_141b0f2e0(char* buffer, void* memory, bool aligned);

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](uint32_t index)
    {
        return static_cast<T*>(this->data)[index];
    }

    void Clear()
    {
        if (this->data)
        {
            this->Deallocate();
            this->size = 0;
        }
    }
};

struct TESBoundObject
{
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint64_t unk50;
    uint64_t unk58;
    uint64_t unk60;
};

struct TESFullName
{
    uint64_t unk00;
    uint64_t unk08;
};

struct BGSKeywordForm
{
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    BSTArray<EffectItem*, BSTArrayHeapAllocator> listOfEffects;

    void RemoveAllEffects();
};

// src: PC_PDB_2019 0x140078cf0
void MagicItem::RemoveAllEffects()
{
    for (uint32_t i = 0; i < listOfEffects.size; ++i)
    {
        EffectItem* effect = listOfEffects[i];
        if (effect)
        {
            FUN_14006cda0(effect);
            if (DAT_1438cce00 != 2)
            {
                FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
            }
            FUN_141b0f2e0(DAT_1438cc980, effect, false);
        }
    }
    listOfEffects.Clear();
}
}   // namespace f4m_140078cf0

// @f4 0x140078da0
namespace f4m_140078da0 {
// src: PC_PDB_2019 0x140078da0

class Actor;
class TESForm;

// The per-effect mist flags that live in the setting's flag dword.
struct EffectSettingFlags
{
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    unsigned int b4 : 1;
    unsigned int b5 : 1;
    unsigned int b6 : 1;
    unsigned int b7 : 1;
    unsigned int b8 : 1;
    unsigned int noDuration : 1;
    unsigned int noMagnitude : 1;
    unsigned int noArea : 1;
    unsigned int b12 : 1;
    unsigned int b13 : 1;
    unsigned int b14 : 1;
    unsigned int b15 : 1;
    unsigned int b16 : 1;
    unsigned int b17 : 1;
    unsigned int b18 : 1;
    unsigned int b19 : 1;
    unsigned int b20 : 1;
    unsigned int b21 : 1;
    unsigned int b22 : 1;
    unsigned int b23 : 1;
    unsigned int noCost : 1;
    unsigned int b25 : 1;
    unsigned int b26 : 1;
    unsigned int b27 : 1;
    unsigned int b28 : 1;
    unsigned int b29 : 1;
    unsigned int b30 : 1;
    unsigned int b31 : 1;
};

class EffectSetting
{
public:
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint64_t unk50;
    uint64_t unk58;
    uint64_t unk60;
    uint64_t unk68;
    EffectSettingFlags flags;  // 0x70
};

struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;
};

class EffectItem
{
public:
    EffectItemData data;
    uint32_t unk0C;
    EffectSetting* pEffectSetting;  // 0x10
};

// What MagicItem::GetData exposes.
class MagicItemData
{
public:
    int iCost;
    unsigned int uiFlags;
};

class TESForm
{
public:
    virtual void Unk00() {}

    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint64_t unk50;
    uint64_t unk58;
    uint64_t unk60;
    uint64_t unk68;
    uint64_t unk70;
    uint64_t unk78;
    uint64_t unk80;
    uint64_t unk88;
    uint64_t unk90;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](uint32_t aiIndex) const { return Data()[aiIndex]; }
    T* Data() const { return static_cast<T*>(Allocator::data); }
};

class TBO_InstanceData
{
public:
    virtual ~TBO_InstanceData();

    volatile long refCount;  // 0x08
};

class BGSObjectInstance
{
public:
    BGSObjectInstance(TESForm* apForm, TBO_InstanceData* apData);

    TESForm* pForm;                   // 0x00
    TBO_InstanceData* spInstance;     // 0x08
};

class BGSEntryPoint
{
public:
    enum ENTRY_POINT
    {
        kEntryPoint_Cost = 0x26
    };

    static bool HandleEntryPoint(ENTRY_POINT aeEntryPoint, Actor* apActor, ...);
};

float GetAdjustedNonnegativeAmount(const void* apEffect, void* apActor);

class MagicItem : public TESForm
{
public:
    typedef int (__fastcall* GetTypeFn)(const MagicItem*);
    typedef MagicItemData* (__fastcall* GetDataFn)(const MagicItem*);
    typedef void (__fastcall* AdjustCostFn)(const MagicItem*, float*, Actor*);

    float GetCost(Actor* apActor) const;

    int GetType() const
    {
        return (*reinterpret_cast<GetTypeFn const* const*>(this))[0x338 / 8](this);
    }

    MagicItemData* GetData() const
    {
        return (*reinterpret_cast<GetDataFn const* const*>(this))[0x400 / 8](this);
    }

    void AdjustCost(float* apResult, Actor* apActor) const
    {
        (*reinterpret_cast<AdjustCostFn const* const*>(this))[0x3B8 / 8](this, apResult, apActor);
    }

    BSTArray<EffectItem*, BSTArrayHeapAllocator> listOfEffects;  // 0x98
};

float MagicItem::GetCost(Actor* apActor) const
{
    float resultcost = 0.0f;

    Actor* instance = apActor;
    int32_t type = GetType();
    if (type == 2 || type == 3)
        instance = 0;

    if (GetData()->uiFlags & 1)
    {
        resultcost = (float)GetData()->iCost;
        AdjustCost(&resultcost, instance);
    }
    else
    {
        for (uint32_t i = 0; i < listOfEffects.size; ++i)
        {
            if (!listOfEffects[i]->pEffectSetting->flags.noCost)
                resultcost += GetAdjustedNonnegativeAmount(listOfEffects[i], instance);
        }
    }

    if (apActor)
    {
        BGSObjectInstance instanceData(const_cast<TESForm*>(static_cast<const TESForm*>(this)), 0);
        BGSEntryPoint::HandleEntryPoint(BGSEntryPoint::kEntryPoint_Cost, apActor, &instanceData, &resultcost);

        TBO_InstanceData* pInstance = instanceData.spInstance;
        if (pInstance && _InterlockedDecrement(&pInstance->refCount) == 0)
            delete pInstance;
    }

    return resultcost > 0.0f ? resultcost : 0.0f;
}
}   // namespace f4m_140078da0

// @f4 0x140078ee0
namespace f4m_140078ee0 {
class Actor;

class MagicItem
{
public:
    // src: PC_PDB_2019 0x140078ee0
    virtual void AdjustCost(float& /*__formal*/, Actor* /*__formal*/) const;
};

void MagicItem::AdjustCost(float& /*__formal*/, Actor* /*__formal*/) const
{
}
}   // namespace f4m_140078ee0

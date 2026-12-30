// src/f4staging/f4blk_140c60000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <stdint.h>
#include "MemoryManager.h"
#include <intrin.h>

// @f4 0x140c6d090
namespace f4m_140c6d090 {
class ActiveEffect;
class MagicItem;

class ActiveEffectList : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    uint32_t unknown14;
    uint8_t traversalCount;

    class iterator
    {
    public:
        iterator(ActiveEffect** apEntry) : entry(apEntry) {}
        ActiveEffect*& operator*() const { return *entry; }
        iterator& operator++() { ++entry; return *this; }
        bool operator!=(const iterator& arOther) const { return entry != arOther.entry; }

    private:
        ActiveEffect** entry;
    };

    iterator begin() const
    {
        return iterator(!size ? nullptr : static_cast<ActiveEffect**>(data));
    }

    iterator end() const
    {
        return iterator(!size ? nullptr : static_cast<ActiveEffect**>(data) + size);
    }
};

class AlchemyItem
{
public:
    struct Data
    {
        int32_t iCostOverride;
        uint32_t uiFlags;
        MagicItem* pAddictionItem;
    };

    uint8_t baseClasses[0x1a8];
    Data data;
};
class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual ActiveEffectList* GetActiveEffectList();

    bool IsAddicted(AlchemyItem* apAddictedToPotion);
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    uint64_t unknown08, unknown10, unknown18, unknown20, unknown28;
    uint64_t unknown30, unknown38, unknown40;
    MagicItem* pSpell;
};

enum VisitResult { Stop, Continue };

// src: PC_PDB_2019 0x140c6d090
bool MagicTarget::IsAddicted(AlchemyItem* apAddictedToPotion)
{
    VisitResult result = Continue;
    if (apAddictedToPotion) {
        MagicItem* addiction = apAddictedToPotion->data.pAddictionItem;
        if (addiction) {
            ActiveEffectList* effects = GetActiveEffectList();
            if (effects) {
                ++effects->traversalCount;
                for (ActiveEffect* effect : *effects) {
                    if (effect && effect->pSpell == addiction) {
                        result = Stop;
                        break;
                    }
                }
                --effects->traversalCount;
            }
        }
    }
    return result == Stop;
}
}   // namespace f4m_140c6d090

// @f4 0x140c6d130
namespace f4m_140c6d130 {
class ActiveEffect;
class MagicTarget {
public:
    void QueueTransferEffect(ActiveEffect& arEffect, MagicTarget& arNewTarget);
    void TransferEffect(ActiveEffect* apEffect, MagicTarget* apNewTarget);
};

// src: PC_PDB_2019 0x140c6d130
void MagicTarget::TransferEffect(ActiveEffect* apEffect, MagicTarget* apNewTarget)
{
    if (apEffect && apNewTarget)
        QueueTransferEffect(*apEffect, *apNewTarget);
}
}   // namespace f4m_140c6d130

// @f4 0x140c6d150
namespace f4m_140c6d150 {
class ActiveEffect;
class MagicItem;
class EffectItem;

class ActiveEffectList : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    uint32_t unknown14;
    uint8_t traversalCount;

    class iterator
    {
    public:
        iterator(ActiveEffect** apEntry) : entry(apEntry) {}
        ActiveEffect*& operator*() const { return *entry; }
        iterator& operator++() { ++entry; return *this; }
        bool operator!=(const iterator& arOther) const { return entry != arOther.entry; }

    private:
        ActiveEffect** entry;
    };

    iterator begin() const
    {
        return iterator(!size ? nullptr : static_cast<ActiveEffect**>(data));
    }

    iterator end() const
    {
        return iterator(!size ? nullptr : static_cast<ActiveEffect**>(data) + size);
    }};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual ActiveEffectList* GetActiveEffectList();

    ActiveEffect* FindEffect(MagicItem* apSpell, EffectItem* apEffectItem);
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    uint64_t unknown08, unknown10, unknown18, unknown20, unknown28;
    uint64_t unknown30, unknown38, unknown40;
    MagicItem* pSpell;
    EffectItem* pEffect;
};

// src: PC_PDB_2019 0x140c6d150
ActiveEffect* MagicTarget::FindEffect(MagicItem* apSpell, EffectItem* apEffectItem)
{
    ActiveEffect* found = nullptr;
    ActiveEffectList* effects = GetActiveEffectList();
    if (effects) {
        ++effects->traversalCount;
        for (ActiveEffect* effect : *effects) {
            if (effect && effect->pSpell == apSpell && effect->pEffect == apEffectItem) {
                found = effect;
                break;
            }
        }
        --effects->traversalCount;
    }
    return found;
}
}   // namespace f4m_140c6d150

// @f4 0x140c6d1f0
// src: PC_PDB_2019 0x140c6d1f0
namespace f4m_140c6d1f0 {

class ActiveEffect;

namespace EffectArchetypes {
    enum ArchetypeID : int;
}

struct FindEffectContext
{
    EffectArchetypes::ArchetypeID* aeID;
    bool* abIncludeInactiveSpells;
    ActiveEffect** pfound;
};

class ActiveEffectList
{
public:
    char pad00[0x18];
    unsigned char ucIterating;
};

class MagicTarget
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual ActiveEffectList* GetActiveEffectList();

    ActiveEffect* FindEffect(EffectArchetypes::ArchetypeID aeID, bool abIncludeInactiveSpells);
};

void ForEach_FindEffect(ActiveEffectList* list, FindEffectContext* functor);

ActiveEffect* MagicTarget::FindEffect(EffectArchetypes::ArchetypeID aeID, bool abIncludeInactiveSpells)
{
    FindEffectContext kContext;
    ActiveEffect* pfound;
    pfound = 0;
    kContext.aeID = &aeID;
    kContext.abIncludeInactiveSpells = &abIncludeInactiveSpells;
    kContext.pfound = &pfound;
    ActiveEffectList* r0 = GetActiveEffectList();
    if (r0)
    {
        ++r0->ucIterating;
        ForEach_FindEffect(r0, &kContext);
        --r0->ucIterating;
    }
    return pfound;
}
}   // namespace f4m_140c6d1f0

// @f4 0x140c6d260
namespace f4m_140c6d260 {
class TESObjectREFR;
class MagicTarget {
public:
    virtual void ReservedSlot0();
    virtual void ReservedSlot1();
    virtual TESObjectREFR* GetTargetStatsObject();
    virtual bool MagicTargetIsActor();
    unsigned int GetMagicTargetFormID();
};

// src: PC_PDB_2019 0x140c6d260
unsigned int MagicTarget::GetMagicTargetFormID()
{
    if (MagicTargetIsActor()) {
        return *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) - 0xFC);
    }
    TESObjectREFR* statsObject = GetTargetStatsObject();
    return *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(statsObject) + 0x14);
}
}   // namespace f4m_140c6d260

// @f4 0x140c6d2a0
namespace f4m_140c6d2a0 {
class TESForm;
class TESObjectREFR;
class MagicTarget;

class TESForm {
public:
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

class MagicTarget {
public:
    static MagicTarget* GetMagicTargetByNumericID(unsigned int aiFormID);
};

// src: PC_PDB_2019 0x140c6d2a0
MagicTarget* MagicTarget::GetMagicTargetByNumericID(unsigned int aiFormID)
{
    TESForm* pform;
    TESObjectREFR* pref;

    pform = TESForm::GetFormByNumericID(aiFormID);
    if (pform != (TESForm*)0) {
        pref = (*reinterpret_cast<TESObjectREFR* (**)(TESForm*)>(*reinterpret_cast<long long*>(pform) + 0x198))(pform);
        if (pref != (TESObjectREFR*)0) {
            return (*reinterpret_cast<MagicTarget* (**)(TESObjectREFR*)>((*reinterpret_cast<long long*>(pref) + 1000)))(pref);
        }
    }
    return 0;
}
}   // namespace f4m_140c6d2a0

// @f4 0x140c6d2e0
namespace f4m_140c6d2e0 {
class ActiveEffect;
class MagicTarget {
public:
    virtual void InvalidateCommandedActorEffect(ActiveEffect*);
};

// src: PC_PDB_2019 0x140c6d2e0
void MagicTarget::InvalidateCommandedActorEffect(ActiveEffect* /*__formal*/)
{
}
}   // namespace f4m_140c6d2e0

// @f4 0x140c6d370
namespace f4m_140c6d370 {
class MagicItem;
class EffectItem;
class TESBoundObject;
class MagicTarget {
public:
    virtual float CheckResistance(const MagicItem*, EffectItem*, TESBoundObject*) const;
};

extern float DAT_142c48d60;

// src: PC_PDB_2019 0x140c6d370
float MagicTarget::CheckResistance(const MagicItem* /*__formal*/, EffectItem* /*__formal*/, TESBoundObject* /*__formal*/) const
{
    return DAT_142c48d60;
}
}   // namespace f4m_140c6d370

// @f4 0x140c6d380
namespace f4m_140c6d380 {

class ActorValueInfo;
class ActiveEffectList;

enum BSContainer__ForEachResult
{
    kContinue = 1,
};

BSContainer__ForEachResult ForEach(void* list, void* functor); // 0x140c70010

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void* unk08();
    virtual void* unk10();
    virtual void* unk18();
    virtual void* unk20();
    virtual void* unk28();
    virtual void* unk30();
    virtual ActiveEffectList* GetActiveEffectList(); // slot 7

    // src: PC_PDB_2019 0x140c6d380
    void AdjustResistedEffects(const ActorValueInfo& arAffectedAV);
};

void MagicTarget::AdjustResistedEffects(const ActorValueInfo& arAffectedAV)
{
    struct Functor
    {
        const ActorValueInfo* arAffectedAV;
    };

    Functor functor;
    functor.arAffectedAV = &arAffectedAV;
    char* list = (char*)GetActiveEffectList();
    if (list != 0) {
        *reinterpret_cast<unsigned char*>((list + 0x18)) += 1;
        ForEach(list, &functor);
        *reinterpret_cast<unsigned char*>((list + 0x18)) -= 1;
    }
}
}   // namespace f4m_140c6d380

// @f4 0x140c6d3c0
namespace f4m_140c6d3c0 {
class ActiveEffect;
class MagicTarget {
protected:
    virtual void EffectAdded(ActiveEffect*);
};

// src: PC_PDB_2019 0x140c6d3c0
void MagicTarget::EffectAdded(ActiveEffect* /*__formal*/)
{
}
}   // namespace f4m_140c6d3c0

// @f4 0x140c6d3d0
namespace f4m_140c6d3d0 {
class ActiveEffect;
class MagicTarget {
protected:
    virtual void EffectRemoved(ActiveEffect*);
};

// src: PC_PDB_2019 0x140c6d3d0
void MagicTarget::EffectRemoved(ActiveEffect* /*__formal*/)
{
}
}   // namespace f4m_140c6d3d0

// @f4 0x140c6d3e0
namespace f4m_140c6d3e0 {
class ActiveEffect;
class MagicTarget {
protected:
    virtual void EffectActiveStatusChanged(ActiveEffect*);
};

// src: PC_PDB_2019 0x140c6d3e0
void MagicTarget::EffectActiveStatusChanged(ActiveEffect* /*__formal*/)
{
}
}   // namespace f4m_140c6d3e0

// @f4 0x140c6d3f0
namespace f4m_140c6d3f0 {
class Actor;
class MagicItem;
class EffectItem;
class MagicTarget {
protected:
    virtual bool CheckAbsorb(Actor*, MagicItem*, const EffectItem*);
};

// src: PC_PDB_2019 0x140c6d3f0
bool MagicTarget::CheckAbsorb(Actor* /*__formal*/, MagicItem* /*__formal*/, const EffectItem* /*__formal*/)
{
    return false;
}
}   // namespace f4m_140c6d3f0

// @f4 0x140c6d400
namespace f4m_140c6d400 {
// MagicTarget::ResetEffectElapsedTime: restarts the first active effect of the spell (optionally from that caster and
// for that effect item); returns whether one was found.

class Actor;
class MagicItem;

class EffectItem
{
public:
    bool Compare(const EffectItem* apOther) const;
};

class ActiveEffect
{
public:
    bool IsCaster(const Actor* apCaster) const;

    MagicItem* QSpell() const { return *reinterpret_cast<MagicItem* const*>(reinterpret_cast<const char*>(this) + 0x48); }
    EffectItem* QEffect() const { return *reinterpret_cast<EffectItem* const*>(reinterpret_cast<const char*>(this) + 0x50); }
    float& QElapsedSeconds() { return *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x78); }
    unsigned int QFlags() const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x84); }
    bool QDispelled() const { return ((QFlags() >> 18) & 1) != 0; }
};

template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return pPtr; }
    T* pPtr;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T* begin() { return size == 0 ? 0 : static_cast<T*>(data); }
    T* end() { return size == 0 ? 0 : static_cast<T*>(data) + size; }
    struct iterator
    {
        T* p;
        iterator(T* ap) : p(ap) {}
        T& operator*() const { return *p; }
        T* operator->() const { return p; }
        iterator& operator++() { ++p; return *this; }
        bool operator!=(const iterator& r) const { return p != r.p; }
    };
    iterator ibegin() { return iterator(begin()); }
    iterator iend() { return iterator(end()); }
};

class ActiveEffectList
{
public:
    BSTArray<BSTSmartPointer<ActiveEffect>, BSTArrayHeapAllocator> DataA;   // 00
    unsigned char ucIterating;                                               // 18
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void unresolved_vfunc_1();
    virtual void unresolved_vfunc_2();
    virtual void unresolved_vfunc_3();
    virtual void unresolved_vfunc_4();
    virtual void unresolved_vfunc_5();
    virtual void unresolved_vfunc_6();
    virtual ActiveEffectList* GetActiveEffectList();   // slot 7 (+0x38)

    bool ResetEffectElapsedTime(MagicItem* apSpell, Actor* apCaster, ActiveEffect* apActiveEffect);
};

// src: PC_PDB_2019 0x140c6d400
bool MagicTarget::ResetEffectElapsedTime(MagicItem* apSpell, Actor* apCaster, ActiveEffect* apActiveEffect)
{
    bool bResult = false;
    ActiveEffectList* pList = GetActiveEffectList();
    if (pList)
    {
        ++pList->ucIterating;
        typedef BSTArray<BSTSmartPointer<ActiveEffect>, BSTArrayHeapAllocator>::iterator It;
        for (It it = pList->DataA.ibegin(), itEnd = pList->DataA.iend(); it != itEnd; ++it)
        {
            ActiveEffect* pEffect = it->get();
            if (pEffect && !pEffect->QDispelled() && pEffect->QSpell() == apSpell
                && (!apCaster || pEffect->IsCaster(apCaster))
                && (!apActiveEffect || !pEffect->QEffect()->Compare(apActiveEffect->QEffect())))
            {
                pEffect->QElapsedSeconds() = 0.0f;
                bResult = true;
                break;
            }
        }
        --pList->ucIterating;
    }
    return bResult;
}
}   // namespace f4m_140c6d400

// @f4 0x140c6da30
// src: PC_PDB_2019 0x140c6da30
namespace f4m_140c6da30 {

class ActiveEffect;
class TESObjectREFR;
class TaskQueueInterface;

struct BSPointerHandle_21_5 { void* data; };

extern "C" void* DAT_145ac64f0;
extern "C" BSPointerHandle_21_5* GetHandle(TESObjectREFR* self, BSPointerHandle_21_5* out);
extern "C" void QueueAddActiveEffect(TaskQueueInterface* queue, BSPointerHandle_21_5* target, ActiveEffect* effect);

class MagicTarget {
public:
    virtual void* __vecDelDtor(unsigned int);
    virtual void* AddTarget(void*);
    virtual TESObjectREFR* GetTargetStatsObject();
    virtual bool MagicTargetIsActor();

private:
    void QueueAddEffect(ActiveEffect& arEffect);
};

void MagicTarget::QueueAddEffect(ActiveEffect& arEffect)
{
    TESObjectREFR* result = nullptr;
    bool ok = this->MagicTargetIsActor();
    if (ok) {
        uint8_t* p = reinterpret_cast<uint8_t*>(this) - 0x110;
        if (p != nullptr) {
            result = reinterpret_cast<TESObjectREFR*>(p);
        }
    }
    if (result == nullptr) {
        result = this->GetTargetStatsObject();
        if (result == nullptr) {
            return;
        }
    }
    BSPointerHandle_21_5 buf;
    TaskQueueInterface* global = reinterpret_cast<TaskQueueInterface*>(DAT_145ac64f0);
    BSPointerHandle_21_5* out = GetHandle(result, &buf);
    QueueAddActiveEffect(global, out, &arEffect);
}
}   // namespace f4m_140c6da30

// @f4 0x140c6daa0
// src: PC_PDB_2019 0x140c6daa0
namespace f4m_140c6daa0 {

class ActiveEffect;
class TESObjectREFR;
class TaskQueueInterface;

struct BSPointerHandle_21_5 { void* data; };

extern "C" void* DAT_145ac64f0;
extern "C" BSPointerHandle_21_5* GetHandle(TESObjectREFR* self, BSPointerHandle_21_5* out);
extern "C" void QueueRemoveActiveEffect(TaskQueueInterface* queue, BSPointerHandle_21_5* target, ActiveEffect* effect);

class MagicTarget {
public:
    virtual void* __vecDelDtor(unsigned int);
    virtual void* AddTarget(void*);
    virtual TESObjectREFR* GetTargetStatsObject();
    virtual bool MagicTargetIsActor();

private:
    void QueueRemoveEffect(ActiveEffect& arEffect);
};

void MagicTarget::QueueRemoveEffect(ActiveEffect& arEffect)
{
    TESObjectREFR* result = nullptr;
    bool ok = this->MagicTargetIsActor();
    if (ok) {
        uint8_t* p = reinterpret_cast<uint8_t*>(this) - 0x110;
        if (p != nullptr) {
            result = reinterpret_cast<TESObjectREFR*>(p);
        }
    }
    if (result == nullptr) {
        result = this->GetTargetStatsObject();
        if (result == nullptr) {
            return;
        }
    }
    BSPointerHandle_21_5 buf;
    TaskQueueInterface* global = reinterpret_cast<TaskQueueInterface*>(DAT_145ac64f0);
    BSPointerHandle_21_5* out = GetHandle(result, &buf);
    QueueRemoveActiveEffect(global, out, &arEffect);
}
}   // namespace f4m_140c6daa0

// @f4 0x140c6db10
namespace f4m_140c6db10 {
template <int INDEX_BITS, int AGE_BITS>
class BSUntypedPointerHandle
{
public:
	unsigned int iHandle;
};

template <class T, class HANDLE = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle
{
public:
	BSPointerHandle() {}
	BSPointerHandle(const BSPointerHandle& arHandle) : Handle(arHandle.Handle) {}

	HANDLE Handle;
};

class TESObjectREFR
{
public:
	virtual ~TESObjectREFR();

	BSPointerHandle<TESObjectREFR> GetHandle();

	unsigned char pad08[0x110 - 8];
};

class Actor;
class ActiveEffect;

class MagicTarget
{
public:
	virtual ~MagicTarget();
	virtual bool AddTarget();
	virtual TESObjectREFR* GetTargetStatsObject();
	virtual bool MagicTargetIsActor() const;

	void QueueTransferEffect(ActiveEffect& arEffect, MagicTarget& arNewTarget);

	void* pPostUpdateDispelList;
	unsigned char ucFlags;
};

class Actor : public TESObjectREFR, public MagicTarget
{
};

class TaskQueueInterface
{
public:
	void QueueTransferActiveEffect(BSPointerHandle<TESObjectREFR> ahOldTarget, BSPointerHandle<TESObjectREFR> ahNewTarget, ActiveEffect& arEffect);
};

// The task queue singleton (no symbol yet).
extern TaskQueueInterface* g_145ac64f0;

// The reference a magic target belongs to: the actor itself, or the target's stats object.
inline TESObjectREFR* GetTargetReference(MagicTarget& arTarget)
{
	TESObjectREFR* ref = 0;
	if (arTarget.MagicTargetIsActor())
	{
		ref = static_cast<Actor*>(&arTarget);
	}
	if (!ref)
	{
		ref = arTarget.GetTargetStatsObject();
	}
	return ref;
}

// src: PC_PDB_2019 0x140c6db10
void MagicTarget::QueueTransferEffect(ActiveEffect& arEffect, MagicTarget& arNewTarget)
{
	TESObjectREFR* oldRef = GetTargetReference(*this);
	TESObjectREFR* newRef = GetTargetReference(arNewTarget);
	if (oldRef && newRef)
	{
		TaskQueueInterface* taskQueue = g_145ac64f0;
		taskQueue->QueueTransferActiveEffect(oldRef->GetHandle(), newRef->GetHandle(), arEffect);
	}
}
}   // namespace f4m_140c6db10

// @f4 0x140c6dbc0
// src: PC_PDB_2019 0x140c6dbc0
namespace f4m_140c6dbc0 {

class ActiveEffect;
class ActiveEffectList;

class ActiveEffect
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void OnRemove();

    char pad08[0x7C];
    uint32_t uiFlags;
};

class MagicTarget
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual ActiveEffectList* GetActiveEffectList();
    virtual void unk40();
    virtual void unk48();
    virtual void EffectRemoved(ActiveEffect* apEffect);

private:
    void RemoveEffect(ActiveEffect* apEffect, bool abImmediate);
};

void ActiveEffectList_Remove(ActiveEffectList* list, ActiveEffect* apEffect);

void MagicTarget::RemoveEffect(ActiveEffect* apEffect, bool abImmediate)
{
    if (apEffect == 0)
        return;

    if (abImmediate)
    {
        ActiveEffectList* plist = this->GetActiveEffectList();
        if (plist != 0)
        {
            this->EffectRemoved(apEffect);
            apEffect->OnRemove();
            ActiveEffectList_Remove(plist, apEffect);
        }
    }
    else
    {
        apEffect->uiFlags |= 0x80000000;
    }
}
}   // namespace f4m_140c6dbc0

// @f4 0x140c6dc70
// src: PC_PDB_2019 0x140c6dc70
namespace f4m_140c6dc70 {

class ActiveEffect;
class EffectItem;
class MagicItem;

namespace BSContainer {
    enum ForEachResult : int {
        kStop = 0,
        kContinue = 1
    };
}

class ActiveEffect {
public:
    void Dispel(bool abForceNow);
};

class EffectItem {
public:
    bool Compare(const EffectItem* apCompare) const;
};

struct BSTSmartPointerIntrusiveRefCount;

template <class T, class Ref>
class BSTSmartPointer {
public:
    T* pPtr;
};

class MagicTarget {
public:
    void QueueSpellDispel(const MagicItem* apSpell, uint32_t* ahCaster, const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect);

    struct DispelFromBoundObject {
        const MagicItem* pSpell;
        uint32_t hCaster;
        uint32_t pad0C;
        const void* pObject;
        const EffectItem* pEffectItem;
        MagicTarget* pTarget;
        int eOnlyThisSource;

        BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect);
    };
};

extern int DAT_1438cce04;

inline bool bit_18(uint32_t f) { return (f >> 18) & 1; }

BSContainer::ForEachResult MagicTarget::DispelFromBoundObject::operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect)
{
    int64_t v1;
    bool v2;
    uint32_t home_10;

    v1 = *(int64_t *)&arspEffect;
    if (((((v1 != 0) && (!bit_18(*(uint32_t *)(v1 + 0x84)))) && (*(int64_t *)(v1 + 0x48) == *(int64_t *)this)) && ((*(int *)((uint8_t*)this + 8) == DAT_1438cce04 || (*(int *)(v1 + 0x38) == *(int *)((uint8_t*)this + 8))))) && ((*(int64_t *)((uint8_t*)this + 0x10) == 0 || (*(int64_t *)((uint8_t*)this + 0x10) == *(int64_t *)(v1 + 0x60))))) {
        if ((*(uint8_t **)((uint8_t*)this + 0x18) != (uint8_t *)0x0) && (v2 = ((EffectItem *)(*(uint8_t **)((uint8_t*)this + 0x18)))->Compare((EffectItem const *)(*(uint8_t **)(v1 + 0x50))), v2)) {
            return (BSContainer::ForEachResult)1;
        }
        if ((*(int *)((uint8_t*)this + 0x28) == 4) || (*(int *)(*(int64_t *)&arspEffect + 0x90) == *(int *)((uint8_t*)this + 0x28))) {
            if (((uint8_t)(*(uint8_t **)((uint8_t*)this + 0x20))[0x10] & 1) != 0) {
                home_10 = *(uint32_t *)((uint8_t*)this + 8);
                (*(MagicTarget **)((uint8_t*)this + 0x20))->QueueSpellDispel((const MagicItem *)(*(uint64_t *)this), &home_10, arspEffect);
                return (BSContainer::ForEachResult)1;
            }
            ((ActiveEffect *)(*(uint8_t **)&arspEffect))->Dispel(true);
        }
    }
    return (BSContainer::ForEachResult)1;
}
}   // namespace f4m_140c6dc70

// @f4 0x140c6dd50
// src: PC_PDB_2019 0x140c6dd50
namespace f4m_140c6dd50 {

class MagicItem;
class ActiveEffect;
class Actor;
struct BSTSmartPointerIntrusiveRefCount;

extern __declspec(thread) uint32_t DAT_146a8c9c0;

extern ::MemoryManager DAT_1438cc980;
extern unsigned int DAT_1438cce00;

class MemoryManager {
public:
    static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence);
};

template <unsigned int IndexBits, unsigned int AgeBits>
class BSUntypedPointerHandle {
public:
    uint32_t iBits;
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle : public Handle {
public:
    BSPointerHandle() {}
    BSPointerHandle(const BSPointerHandle& other) { this->iBits = other.iBits; }
};

struct NiRefObject {
    virtual ~NiRefObject();

    unsigned int m_uiRefCount;
};

template <class T, class Ref>
class BSTSmartPointer {
public:
    T* pPtr;

    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        T* incoming = other.pPtr;
        T* old = pPtr;
        if (incoming != old) {
            if (incoming)
                _InterlockedIncrement(reinterpret_cast<long*>(&((NiRefObject*)incoming)->m_uiRefCount));
            pPtr = incoming;
            if (old && _InterlockedDecrement(reinterpret_cast<long*>(&((NiRefObject*)old)->m_uiRefCount)) == 0)
                delete (NiRefObject*)old;
        }
        return *this;
    }
};

struct SpellDispelData {
    const MagicItem* pSpell;
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > hCaster;
    uint32_t pad0C;
    BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> spActiveEffect;
    SpellDispelData* pNext;
};

struct SavedContext {
    uint32_t value;
};

class MagicTarget {
public:
    void* unk00;
    SpellDispelData* pPostUpdateDispelList;

private:
    void QueueSpellDispel(const MagicItem* apSpell, BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > ahCaster, const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect);
};

void MagicTarget::QueueSpellDispel(const MagicItem* apSpell, BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > ahCaster, const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect)
{
    SavedContext saved = { DAT_146a8c9c0 };
    DAT_146a8c9c0 = 0x5c;
    if (DAT_1438cce00 != 2)
        MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980), &DAT_1438cce00);
    void* memory = DAT_1438cc980.Allocate(sizeof(SpellDispelData), 0, false);
    SpellDispelData* pnewItem;
    if (memory) {
        pnewItem = static_cast<SpellDispelData*>(memory);
        pnewItem->pSpell = 0;
        pnewItem->hCaster.iBits = 0;
        pnewItem->spActiveEffect.pPtr = 0;
        pnewItem->pNext = 0;
    } else {
        pnewItem = 0;
    }
    pnewItem->pSpell = apSpell;
    pnewItem->hCaster.iBits = ahCaster.iBits;
    pnewItem->spActiveEffect = arspEffect;
    SpellDispelData* poldHead = pPostUpdateDispelList;
    pPostUpdateDispelList = pnewItem;
    pnewItem->pNext = poldHead;
    DAT_146a8c9c0 = saved.value;
}
}   // namespace f4m_140c6dd50

// @f4 0x140c6de60
namespace f4m_140c6de60 {
extern unsigned char DAT_1438cc980[];
extern unsigned int DAT_1438cce00;

class MemoryManager
{
public:
    void FUN_141b0f2e0(void* p, bool aligned);
    static __forceinline MemoryManager& GetSingleton()
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450((char*)&DAT_1438cc980, (unsigned*)&DAT_1438cce00);
        return *(MemoryManager*)&DAT_1438cc980;
    }
protected:
    static void FUN_141b0f450(char* a, unsigned* b);
};

template <int A, int B>
class BSUntypedPointerHandle
{
public:
    BSUntypedPointerHandle(const BSUntypedPointerHandle& r) : uiHandle(r.uiHandle) {}
    unsigned int uiHandle;
};

class Actor;

template <class T, class H = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle : public H
{
public:
    BSPointerHandle(const BSPointerHandle& r) : H(r) {}
};

class MagicItem;

class ActiveEffect
{
public:
    virtual void DeleteThis(unsigned);
    volatile long refCount;
};

struct ActiveEffectPtr
{
    ActiveEffect* p;
    ~ActiveEffectPtr() { ActiveEffect* q = p; if (q && _InterlockedDecrement(&q->refCount) == 0) q->DeleteThis(1); }
};

class MagicTarget
{
public:
    struct SpellDispelData
    {
        const MagicItem* pSpell;
        BSPointerHandle<Actor> hCaster;
        ActiveEffectPtr spEffect;
        SpellDispelData* pNext;
        static __forceinline void operator delete(void* p) { MemoryManager::GetSingleton().FUN_141b0f2e0(p, false); }
    };
    virtual ~MagicTarget();
    bool FUN_140c6b4c0(const MagicItem* apSpell, BSPointerHandle<Actor> ahCaster, ActiveEffect* apEffect);
    void DispelQueuedSpells();

    SpellDispelData* pPostUpdateDispelList;
    unsigned char ucFlags;
};

// src: PC_PDB_2019 0x140c6de60
void MagicTarget::DispelQueuedSpells()
{
    while (pPostUpdateDispelList)
    {
        SpellDispelData* pData = pPostUpdateDispelList;
        pPostUpdateDispelList = pPostUpdateDispelList->pNext;
        if (pData)
        {
            FUN_140c6b4c0(pData->pSpell, pData->hCaster, pData->spEffect.p);
            delete pData;
        }
    }
}
}   // namespace f4m_140c6de60

// @f4 0x140c6df40
namespace f4m_140c6df40 {
class Actor;
class EffectSetting;

class TESObjectREFR
{
public:
    const char* GetBaseFullName() const;
};

class MagicTarget
{
public:
    struct AddTargetData;
    virtual ~MagicTarget();
    virtual bool AddTarget(AddTargetData& data);
    virtual TESObjectREFR* GetTargetStatsObject();
};

class TESFullName
{
public:
    virtual ~TESFullName();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(void* source);
    virtual void LoadComponent(void* file);
    virtual void SaveComponent(void* file);
    virtual void InitItem();
    virtual unsigned int GetFullNameLength() const;
    virtual const char* GetFullName() const;
};

class TESForm
{
public:
    virtual ~TESForm();

private:
    const void* sourceFiles;
    uint32_t formFlags;
    uint32_t formID;
    uint16_t inGameFormFlags;
    uint8_t formType;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESObject : public TESForm {};
class BGSPreviewTransform : public BaseFormComponent { const void* transform; };
class BGSSoundTagComponent : public BaseFormComponent {};

class TESBoundObject : public TESObject
{
    int16_t bounds[6];
    struct TemplateItems : BaseFormComponent, BSTArrayHeapAllocator, BSTArrayBase {} templateItems;
    BGSPreviewTransform previewTransform;
    BGSSoundTagComponent soundTag;
};

class MagicItem : public TESBoundObject, public TESFullName {};

static_assert(sizeof(TESBoundObject) == 0x68, "TESBoundObject layout");

namespace ActiveEffectFactory {

struct CheckTargetArgs
{
    enum FailReason { kNoFailure, kRejected, kTargetTooPowerful };

    MagicTarget* pTarget;
    Actor* pCaster;
    float fMagnitude;
    EffectSetting* pEffectSetting;
    MagicItem* pSpell;
    bool bDualCast;
    FailReason eFailReason;
};

void ReportAddTargetFailure(const CheckTargetArgs& arArgs);
}

extern Actor* DAT_1459d6fd0;
extern const char* DAT_143732110;
int FormatTextBuffer(char* buffer, size_t capacity, const char* format, ...);

namespace SendHUDMessage {
void ShowHUDMessage(const char* text, const char* sound, bool showImmediately, bool allowDuplicate);
}

// src: PC_PDB_2019 0x140c6df40
void ActiveEffectFactory::ReportAddTargetFailure(const CheckTargetArgs& arArgs)
{
    if (arArgs.pCaster && arArgs.pCaster == DAT_1459d6fd0) {
        char msg[1024];
        msg[0] = '\0';
        if (arArgs.eFailReason != CheckTargetArgs::kTargetTooPowerful || !arArgs.pTarget)
            return;

        TESObjectREFR* target = arArgs.pTarget->GetTargetStatsObject();
        if (target && arArgs.pSpell && arArgs.pSpell->GetFullNameLength()) {
            const char* format = DAT_143732110;
            const char* spell = arArgs.pSpell->GetFullName();
            const char* name = target->GetBaseFullName();
            FormatTextBuffer(msg, sizeof(msg), format, name, spell);
        }
        if (msg[0])
            SendHUDMessage::ShowHUDMessage(msg, nullptr, true, true);
    }
}
}   // namespace f4m_140c6df40

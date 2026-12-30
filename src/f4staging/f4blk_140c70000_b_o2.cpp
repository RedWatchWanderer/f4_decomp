// src/f4staging/f4blk_140c70000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include <type_traits>

// @f4 0x140c7b030
namespace f4m_140c7b030 {
struct Form_140c7b030
{
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint16_t unk18;
    uint8_t formType;
};

struct Collector_140c7b030
{
    void* unk00;
};

void FUN_1400115b0(void* collector, Form_140c7b030** form);

struct Functor_140c7b030
{
    const uint8_t* formType;
    Collector_140c7b030** collector;

    uint32_t operator()(Form_140c7b030** form) const
    {
        if ((*form)->formType == *formType)
            FUN_1400115b0((*collector)->unk00, form);
        return 1;
    }
};

uint32_t FUN_140c7b030(Functor_140c7b030* self, Form_140c7b030** form)
{
    return (*self)(form);
}
}   // namespace f4m_140c7b030

// @f4 0x140c7b080
namespace f4m_140c7b080 {
class Actor;
class MagicItem;
class EffectItem;

class CommandEffect
{
public:
	CommandEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
	void** vfptr;
	char pad08[0x98];
};

class ReanimateEffect : public CommandEffect
{
public:
	// src: PC_PDB_2019 0x140c7b080
	ReanimateEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect, bool abPermanent);

	bool bGettingUp;	// 0xA0
	bool bPermanent;	// 0xA1
};

extern void* DAT_142d31408[];

// src: PC_PDB_2019 0x140c7b080
ReanimateEffect::ReanimateEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect, bool abPermanent) :
	CommandEffect(apCaster, apSpell, apEffect)
{
	vfptr = DAT_142d31408;
	bGettingUp = true;
	bPermanent = abPermanent;
}
}   // namespace f4m_140c7b080

// @f4 0x140c7b0d0
namespace f4m_140c7b0d0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class ReanimateEffect;

void FUN_140c58020(ReanimateEffect* object);  // ReanimateEffect's destructor

// src: RTTI (slot 0 of ReanimateEffect's vtable, .?AVReanimateEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(ReanimateEffect* object, unsigned int flags)
{
    FUN_140c58020(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c7b0d0

// @f4 0x140c7b130
namespace f4m_140c7b130 {

class Actor;
class EffectSetting;
class MagicItem;
class MagicTarget
{
public:
	Actor* GetTargetAsActor();
};

class Actor
{
public:
	unsigned short GetLevel() const;
};

class MagicUtilities
{
public:
	static bool CanBeReanimated(Actor& arActor);
};

struct ActiveEffectFactory
{
	struct CheckTargetArgs
	{
		enum FailReason : int;

		MagicTarget* pTarget;          // 0x00
		Actor* pCaster;                // 0x08
		float fMagnitude;              // 0x10
		EffectSetting* pEffectSetting; // 0x18
		MagicItem* pSpell;             // 0x20
		bool bDualCast;                // 0x28
		FailReason eFailReason;        // 0x2C
	};

	static bool CheckTargetLevelMagnitude(int aiTargetLevel, CheckTargetArgs& arArgs);
};

class ReanimateEffect
{
public:
	static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs);
};

// src: PC_PDB_2019 0x140c7b130
bool ReanimateEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs)
{
	MagicTarget* v0 = arArgs.pTarget;
	if (v0)
	{
		Actor* ptargetActor = v0->GetTargetAsActor();
		if (ptargetActor)
		{
			unsigned char r1 = MagicUtilities::CanBeReanimated(*ptargetActor);
			if ((unsigned char)r1)
			{
				unsigned short r2 = ptargetActor->GetLevel();
				unsigned char r3 = ActiveEffectFactory::CheckTargetLevelMagnitude((unsigned short)r2, arArgs);
				if ((unsigned char)r3)
				{
					return 1;
				}
			}
		}
	}
	return 0;
}
}   // namespace f4m_140c7b130

// @f4 0x140c7b190
namespace f4m_140c7b190 {
// ReanimateEffect::Finish  // src: PC_PDB_2019 0x140c7b190

struct Actor;
struct AIProcess;

// The reference-count base carried by handle objects.  // src: PDB 1.10.155
struct NiRefObject
{
    virtual void Destroy() {}
    virtual void DeleteThis() {}
    long m_uiRefCount;
};

// The parts of an actor's vtable used here: the death check sits at +0x600.
struct ActorVtbl
{
    char pad000[0x600];
    bool (*IsDead)(Actor* apActor, bool abKilledByScript);
};

// The actor fields touched by this function.  // src: CommonLibF4
struct Actor
{
    ActorVtbl* vtable;           // +0x000
    char pad008[0x18];           // +0x008
    NiRefObject handleRefObject; // +0x020
    char pad030[0x104];          // +0x030
    unsigned int stateFlags;     // +0x134
    char pad138[0x1C8];          // +0x138
    AIProcess* pCurrentProcess;  // +0x300
    char pad308[0x7C];           // +0x308
    unsigned int hMyKiller;      // +0x384
    char pad388[0xB4];           // +0x388
    unsigned int flags;          // +0x43C
};

// The object pointer a handle resolves to.  // src: PDB 1.10.155
struct NiPointerActor
{
    Actor* m_pObject;
};

// How an actor is laid out for an instant ragdoll.  // src: PDB 1.10.155
struct RagdollInstantData
{
    void* pTarget;                           // +0x0
    bool bChangeMotionOnAttachments;         // +0x8
    bool bSetUnlockedBoneConstraintsEnabled; // +0x9
    bool bWarnOnFailure;                     // +0xA
};

// The active-effect fields used here.  // src: PDB 1.10.155
struct ReanimateEffect
{
    char pad000[0x84];           // +0x000
    unsigned int uiFlags;        // +0x084
    char pad088[0x10];           // +0x088
    unsigned int hCommandedActor; // +0x098
    char pad09C[0x4];            // +0x09C
    bool bGettingUp;             // +0x0A0
    bool bPermanent;             // +0x0A1

    void Finish();
};

// The data handler singleton; only its clearing flag is read.  // src: PDB 1.10.155
struct TESDataHandler
{
    char pad000[0x100D];
    bool bClearingData;
};

extern "C"
{
    extern TESDataHandler* DAT_1458cf080;
    void FUN_140023870(unsigned int* apHandle, Actor** appObject);
    void FUN_140c58590(ReanimateEffect* pEffect);
    void FUN_140d70010(Actor* apActor, RagdollInstantData* apData);
    void FUN_140d78330(Actor* apActor, Actor* apAttacker, float afDamage, bool abSendEvent, bool abRagdollInstant);
    void FUN_140e47c70(AIProcess* pProcess);
}

void ReanimateEffect::Finish()
{
    if (bPermanent)
        return;
    if (DAT_1458cf080->bClearingData)
        return;

    Actor* pPrevAttacker = nullptr;
    unsigned int commandedHandle = hCommandedActor;
    NiPointerActor commandedActor;
    commandedActor.m_pObject = nullptr;
    FUN_140023870(&commandedHandle, &commandedActor.m_pObject);
    Actor* pObject = commandedActor.m_pObject;

    if (pObject != nullptr)
    {
        bool bForceKill = (uiFlags & 0x80000000u) != 0;
        if (bForceKill || pObject->vtable->IsDead(pObject, false))
        {
            if (bGettingUp)
            {
                if (pObject->pCurrentProcess != nullptr)
                    FUN_140e47c70(pObject->pCurrentProcess);
                RagdollInstantData data;
                data.pTarget = nullptr;
                data.bSetUnlockedBoneConstraintsEnabled = true;
                data.bWarnOnFailure = true;
                data.bChangeMotionOnAttachments = true;
                FUN_140d70010(pObject, &data);
            }
        }
        else
        {
            bool bHasKiller = (pObject->flags & 0x80000u) != 0;
            if (bHasKiller)
            {
                unsigned int killerHandle = pObject->hMyKiller;
                NiPointerActor prevAttacker;
                prevAttacker.m_pObject = nullptr;
                FUN_140023870(&killerHandle, &prevAttacker.m_pObject);
                pPrevAttacker = prevAttacker.m_pObject;
                if (pPrevAttacker != nullptr)
                {
                    NiRefObject* pRef = &pPrevAttacker->handleRefObject;
                    if ((_InterlockedDecrement(&pRef->m_uiRefCount) & 0x3ff) == 0)
                        pRef->DeleteThis();
                    pObject = commandedActor.m_pObject;
                }
            }
            FUN_140d78330(pObject, pPrevAttacker, 0.0f, true, false);
        }
        pObject->stateFlags &= 0xfffffffeu;
    }

    FUN_140c58590(this);

    if (pObject != nullptr)
    {
        NiRefObject* pRef = &pObject->handleRefObject;
        if ((_InterlockedDecrement(&pRef->m_uiRefCount) & 0x3ff) == 0)
            pRef->DeleteThis();
    }
}
}   // namespace f4m_140c7b190

// @f4 0x140c7b310
namespace f4m_140c7b310 {
// src: PC_PDB_2019 0x140c7b310 (ReanimateEffect::Instantiate, Game/Magic/ReanimateEffect.cpp)

extern char DAT_1438cc980[];          // the memory manager's storage
extern unsigned int DAT_1438cce00;    // its initialisation fence

// The thread's current memory context id (a field of the thread-local block).
extern __declspec(thread) uint32_t DAT_146a8c9c0;

// src: PC_PDB_2019 (MemoryManager)
class MemoryManager
{
public:
    static MemoryManager& GetSingleton()
    {
        if (DAT_1438cce00 != 2)
            UpdateInitState(DAT_1438cc980, &DAT_1438cce00);
        return *(MemoryManager*)DAT_1438cc980;
    }

    void* Allocate(size_t aSize, unsigned int aAlignment, bool abAligned) throw();

protected:
    static void UpdateInitState(char* apBuffer, unsigned int* apFence) throw();
};

// Sets the thread's memory context for a scope.  Reasoned name.
struct MemoryContextScope
{
    MemoryContextScope(uint32_t context) : saved(DAT_146a8c9c0) { DAT_146a8c9c0 = context; }
    ~MemoryContextScope() { DAT_146a8c9c0 = saved; }

    uint32_t saved;
};

class Actor;
class MagicItem;
class EffectItem;

// src: PC_PDB_2019 (ActiveEffect, reduced)
class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    static void* operator new(size_t aSize) { return MemoryManager::GetSingleton().Allocate(aSize, 0, false); }
    static void operator delete(void* apMemory);
};

// src: PC_PDB_2019 (CommandEffect, 160 bytes)
class CommandEffect : public ActiveEffect
{
public:
    CommandEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw();

    char unk008[0xa0 - 0x8];
};

// src: PC_PDB_2019 (ReanimateEffect, 168 bytes)
class ReanimateEffect : public CommandEffect
{
public:
    ReanimateEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw()
        : CommandEffect(apCaster, apSpell, apEffect), bGettingUp(true), bPermanent(false)
    {
    }
    virtual ~ReanimateEffect();

    static ActiveEffect* Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);

    bool bGettingUp;  // a0
    bool bPermanent;  // a1
};

ActiveEffect* ReanimateEffect::Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    MemoryContextScope scope(0x5c);
    return new ReanimateEffect(apCaster, apSpell, apEffect);
}
}   // namespace f4m_140c7b310

// @f4 0x140c7b3e0
namespace f4m_140c7b3e0 {
extern __declspec(thread) uint32_t DAT_146a8c9c0;   // thread memory context
extern char DAT_1438cc980;
extern int DAT_1438cce00;

struct ScopedMemoryContext_140c7b3e0
{
    explicit ScopedMemoryContext_140c7b3e0(uint32_t context) throw() : saved(DAT_146a8c9c0) { DAT_146a8c9c0 = context; }
    ~ScopedMemoryContext_140c7b3e0() throw() { DAT_146a8c9c0 = saved; }

    uint32_t saved;
};

void FUN_141b0f450(void* manager, int* state) throw();

class MemoryManager
{
public:
    void* Allocate(size_t size, uint32_t alignment, bool aligned) throw();
};

class Actor;
class MagicItem;
class EffectItem;

// src: RTTI.
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    char pad08[0x98 - 8];
};

// src: RTTI.
class CommandEffect : public ActiveEffect
{
public:
    CommandEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw();
    char pad98[0xa0 - 0x98];
};

// src: RTTI.
class ReanimateEffect : public CommandEffect
{
public:
    ReanimateEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw()
        : CommandEffect(apCaster, apSpell, apEffect), bGettingUp(true), bPermanent(true) {}
    static ActiveEffect* InstantiatePermanent(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
    bool bGettingUp;        // 0xa0
    bool bPermanent;        // 0xa1
};

// src: PC_PDB_2019 0x140c7b3e0
ActiveEffect* ReanimateEffect::InstantiatePermanent(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    ScopedMemoryContext_140c7b3e0 scope(0x5c);
    if (DAT_1438cce00 != 2)
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    void* memory = ((MemoryManager*)&DAT_1438cc980)->Allocate(0xa8, 0, false);
    return memory ? new (memory) ReanimateEffect(apCaster, apSpell, apEffect) : 0;
}
}   // namespace f4m_140c7b3e0

// @f4 0x140c7b4b0
namespace f4m_140c7b4b0 {
// Loads the effect: reads the byte at +0xA0, then loads as any command effect.

class BGSLoadGameBuffer
{
public:
	void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
public:
};

class ActiveEffect
{
public:
	virtual ~ActiveEffect();
};

class CommandEffect : public ActiveEffect
{
public:
	virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class ReanimateEffect : public CommandEffect
{
public:
	// src: PC_PDB_2019 0x140c7b4b0
	virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

	unsigned char unknown008[0x98];
	bool bGettingUp;	// 0A0
};

void ReanimateEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
	apLoadGameBuffer->LoadDataEndian(&bGettingUp, 1, 1);
	CommandEffect::LoadGame(apLoadGameBuffer);
}
}	// namespace f4m_140c7b4b0

// @f4 0x140c7b510
namespace f4m_140c7b510 {
// Saves the effect: the bGettingUp byte, then as any command effect.

// Private stand-ins until include/ has the types.

// src: RTTI (BGSSaveFormBuffer)
class BGSSaveFormBuffer
{
public:
	void ExpandBuffer(uint32_t auiMinSize);   // grows the buffer to hold a size

	// Appends a value to the buffer.
	template <class T>
	void Write(T value)
	{
		uint32_t end = position + sizeof(T);
		if (end > capacity)
			ExpandBuffer(end);
		*reinterpret_cast<T*>(data + position) = value;
		position = end;
	}

	unsigned char unknown000[0x8];
	char* data;          // 008
	uint32_t capacity;   // 010
	uint32_t position;   // 014
};

// src: RTTI (ActiveEffect)
class ActiveEffect
{
public:
	virtual ~ActiveEffect();
};

// src: RTTI (CommandEffect)
class CommandEffect : public ActiveEffect
{
public:
	virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;
};

// src: RTTI (ReanimateEffect)
class ReanimateEffect : public CommandEffect
{
public:
	virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;

	unsigned char unknown008[0x98];
	bool bGettingUp;   // 0xA0
};

// src: PC_PDB_2019 0x140c7b510
void ReanimateEffect::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const
{
	apSaveGameBuffer->Write(bGettingUp);
	CommandEffect::SaveGame(apSaveGameBuffer);
}
}   // namespace f4m_140c7b510

// @f4 0x140c7b5b0
namespace f4m_140c7b5b0 {
// Whether the effect is dispelled when its target dies: not while the byte at +0xA0 is set, otherwise as any active effect.

class ActiveEffect
{
public:
	virtual ~ActiveEffect();
	virtual bool ShouldDispelOnDeath() const;
};

class ReanimateEffect : public ActiveEffect
{
public:
	// src: PC_PDB_2019 0x140c7b5b0
	virtual bool ShouldDispelOnDeath() const;

	unsigned char unknown008[0x98];
	bool bGettingUp;	// 0A0
};

bool ReanimateEffect::ShouldDispelOnDeath() const
{
	return !bGettingUp && ActiveEffect::ShouldDispelOnDeath();
}
}	// namespace f4m_140c7b5b0

// @f4 0x140c7b960
namespace f4m_140c7b960 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c7b960(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c7b960

// @f4 0x140c7b9b0
namespace f4m_140c7b9b0 {
struct Asset
{
    void* vtable;
    uint32_t resourceMetadata;
    volatile uint32_t referenceState;
};

struct AssetRegistry
{
    void* registryState;
};

struct AssetManager
{
    std::aligned_storage<0x100, 8>::type managerState;
    AssetRegistry registry;
};

extern AssetManager* DAT_1458cd0a0;
void FUN_14000e040(AssetRegistry* registry, Asset* asset);

bool FUN_140c7b9b0(const void*, Asset* const& entry)
{
    Asset* asset = entry;
    AssetManager* manager = DAT_1458cd0a0;
    const uint32_t kindMask = 0x70000000u;
    const uint32_t kindStep = 0x10000000u;
    const uint32_t kind = asset->referenceState & kindMask;
    // The first two reference states can be registered.
    if (((kind - kindStep) & ~kindStep) == 0)
    {
        FUN_14000e040(&manager->registry, asset);
        (void)asset->referenceState;
    }
    return true;
}
}   // namespace f4m_140c7b9b0

// @f4 0x140c7ba00
namespace f4m_140c7ba00 {

class TESObjectCELL;
class ReferenceEffectController;
class ReferenceEffect;

void BSTempEffect(ReferenceEffect* apThis, TESObjectCELL* apCell, float afLifetime);
extern unsigned char DAT_142d31608[];

class ReferenceEffect
{
public:
	// src: PC_PDB_2019 0x140c7ba00
	ReferenceEffect();

	void* vfptr;					// 0x00
	unsigned char pad08[0x8];			// 0x08
	float fLifetime;				// 0x10
	unsigned char pad14[0x1c];			// 0x14
	ReferenceEffectController* pController;		// 0x30
	unsigned int hTarget;				// 0x38
	unsigned int hAimAtTarget;			// 0x3C
	bool bFinished;					// 0x40
	bool bOwnController;				// 0x41
};

ReferenceEffect::ReferenceEffect()
{
	BSTempEffect(this, 0, 0.0f);
	vfptr = DAT_142d31608;
	pController = 0;
	(&hTarget)[0] = 0;
	hAimAtTarget = 0;
	bFinished = false;
	bOwnController = false;
	fLifetime = 3.402823466e+38f;
}
}	// namespace f4m_140c7ba00

// @f4 0x140c7bb40
namespace f4m_140c7bb40 {

class BSTempEffect
{
public:
	virtual ~BSTempEffect();
};

struct BSUntypedPointerHandle
{
	uint32_t iBits;
};

struct ReferenceEffectController_v10
{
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
	virtual uint64_t Invoke(uint64_t) = 0;
};

struct ReferenceEffectController_v0
{
	virtual uint64_t Invoke(uint32_t) = 0;
};

class ReferenceEffect
{
public:
	virtual ~ReferenceEffect();

	char pad08[0x28];
	uint64_t pController;               // +0x30
	BSUntypedPointerHandle hTarget;     // +0x38
	BSUntypedPointerHandle hAimAtTarget;// +0x3c
	bool bFinished;                     // +0x40
	bool bOwnController;                // +0x41
};

extern unsigned char DAT_142d31608[];
extern uint32_t DAT_1438cce04;

// src: PC_PDB_2019 0x140c7bb40
ReferenceEffect::~ReferenceEffect()
{
	*reinterpret_cast<void**>(this) = DAT_142d31608;
	const uint32_t value2 = DAT_1438cce04;
	this->hTarget.iBits = value2;
	const uint32_t value4 = DAT_1438cce04;
	this->hAimAtTarget.iBits = value4;
	const uint64_t value6 = this->pController;
	if (value6 == 0) {
		this->pController = 0;
		reinterpret_cast<BSTempEffect*>(this)->BSTempEffect::~BSTempEffect();
		return;
	}
	reinterpret_cast<ReferenceEffectController_v10*>(value6)->Invoke(reinterpret_cast<uint64_t>(this));
	const uint8_t value9 = this->bOwnController;
	if (value9 == 0) {
		this->pController = 0;
		reinterpret_cast<BSTempEffect*>(this)->BSTempEffect::~BSTempEffect();
		return;
	}
	const uint64_t value10 = this->pController;
	if (value10 == 0) {
		this->pController = 0;
		reinterpret_cast<BSTempEffect*>(this)->BSTempEffect::~BSTempEffect();
		return;
	}
	reinterpret_cast<ReferenceEffectController_v0*>(value10)->Invoke(1);
	this->pController = 0;
	reinterpret_cast<BSTempEffect*>(this)->BSTempEffect::~BSTempEffect();
}
}   // namespace f4m_140c7bb40

// @f4 0x140c7be70
namespace f4m_140c7be70 {

class BSTempEffect;
class ProcessLists
{
public:
	void AddTempEffect(BSTempEffect* apTempEffect);
};

extern ProcessLists* DAT_1458cee98;

class ReferenceEffect
{
public:
	void** vtable;       // 0x00
	char pad08[0x8];     // 0x08
	float f10;           // 0x10
	char pad14[0x2d];    // 0x14
	bool bOwnController; // 0x41

	static void InitializeTransientHitEffect(ReferenceEffect* apEffect, float afTime, bool abInterfaceEffect);
};

// src: PC_PDB_2019 0x140c7be70
void ReferenceEffect::InitializeTransientHitEffect(ReferenceEffect* apEffect, float afTime, bool abInterfaceEffect)
{
	void** vtbl = apEffect->vtable;
	apEffect->f10 = afTime;
	apEffect->bOwnController = 1;
	reinterpret_cast<void(__fastcall*)(ReferenceEffect*, uint8_t)>(vtbl[0x34])(apEffect, abInterfaceEffect);
	vtbl = apEffect->vtable;
	if (reinterpret_cast<bool(__fastcall*)(ReferenceEffect*)>(vtbl[0x3a])(apEffect)) {
		DAT_1458cee98->AddTempEffect(reinterpret_cast<BSTempEffect*>(apEffect));
		return;
	}
	vtbl = apEffect->vtable;
	reinterpret_cast<void(__fastcall*)(ReferenceEffect*, int)>(vtbl[0])(apEffect, 1);
}
}   // namespace f4m_140c7be70

// @f4 0x140c7bed0
namespace f4m_140c7bed0 {

class BSTempEffect;
class ProcessLists
{
public:
	void AddTempEffect(BSTempEffect* apTempEffect);
};

class ReferenceEffect
{
public:
	// src: PC_PDB_2019 0x140c7bed0
	static bool InitializeBipedAnimHitEffect(ReferenceEffect* apEffect);

	unsigned char pad00[0x41];
	bool bOwnController;	// 0x41
};

extern ProcessLists* DAT_1458cee98;

bool ReferenceEffect::InitializeBipedAnimHitEffect(ReferenceEffect* apEffect)
{
	*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(apEffect) + 0x10) = 0xBF800000;
	apEffect->bOwnController = true;
	unsigned char result2 = (*reinterpret_cast<unsigned char (***)(char*)>(apEffect))[58](reinterpret_cast<char*>(apEffect));
	if (result2 != 0) {
		ProcessLists* processLists = DAT_1458cee98;
		processLists->AddTempEffect(reinterpret_cast<BSTempEffect*>(apEffect));
		return true;
	}
	return false;
}
}	// namespace f4m_140c7bed0

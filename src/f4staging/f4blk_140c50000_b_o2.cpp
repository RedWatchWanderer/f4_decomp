// src/f4staging/f4blk_140c50000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include <stddef.h>
#include "MemoryManager.h"
#include <intrin.h>
#include <type_traits>

// @f4 0x140c5b010
namespace f4m_140c5b010 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d2e9d8[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c84180(void* mem, void* a, void* b, void* c);
}

struct _140c5b010_Tls {
    uint32_t prev;
    _140c5b010_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c5b010_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c5b010_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c5b010(void* a, void* b, void* c) {
    _140c5b010_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c5b010_Obj* obj = (_140c5b010_Obj*)FUN_141b0efd0(DAT_1438cc980, 0x98, 0, false);
    if (obj) {
        FUN_140c84180(obj, a, b, c);
        obj->vtbl = DAT_142d2e9d8;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c5b010

// @f4 0x140c5b0d0
namespace f4m_140c5b0d0 {
// src: PC_PDB_2019 0x140c5b0d0

class Actor
{
public:
	bool CanBeDisarmed() const;
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor();
};

class ActiveEffect
{
public:
	virtual ~ActiveEffect();

	unsigned char unknown008[0x50];
	MagicTarget* pTarget;      // 058
	unsigned char unknown060[0x1C];
	float unknown07C;         // 07C
	float unknown080;         // 080
	uint32_t uiFlags;         // 084
};

class StaggerEffect : public ActiveEffect
{
public:
	virtual void Start();
};

class DisarmEffect : public StaggerEffect
{
public:
protected:
	// src: PC_PDB_2019 0x140c5b0d0
	virtual void Start();
};

void DisarmEffect::Start()
{
	uiFlags |= 0x40;
	Actor* ptargetActor = pTarget->GetTargetAsActor();
	if (ptargetActor && ptargetActor->CanBeDisarmed())
	{
		unknown080 = 1.0f;
		StaggerEffect::Start();
		unknown07C = 10.0f;
	}
}
}   // namespace f4m_140c5b0d0

// @f4 0x140c5b120
namespace f4m_140c5b120 {
class Actor;
class MagicTarget;
class TaskQueueInterface;
struct BSPointerHandle_Actor
{
	uint32_t handle;
};

class DisarmEffect
{
protected:
	// src: PC_PDB_2019 0x140c5b120
	virtual void Update(float afDelta);
public:
	void Dispel(bool abForceNow); // 0x140c4ede0

	char pad08[0x30];
	uint32_t hCaster;      // 0x38
	char pad3C[0x1C];
	MagicTarget* pTarget;  // 0x58
};

class Actor
{
public:
	char pad00[0x134];
	uint32_t actorStateFlags; // 0x134

	void* GetActorHandle(void* apOut); // 0x140d89690
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor(); // 0x140c6cc60
};

class TaskQueueInterface
{
public:
	void QueueActorDisarm(void* ahTarget, void* ahAttacker); // 0x140d5dcf0
};

extern TaskQueueInterface* DAT_145ac64f0;

// src: PC_PDB_2019 0x140c5b120
void DisarmEffect::Update(float /*afDelta*/)
{
	auto t1 = this->pTarget;
	Actor* ptargetActor = t1->GetTargetAsActor();
	uint32_t local;
	if (ptargetActor)
	{
		uint64_t flags;
		flags = ptargetActor->actorStateFlags;
		if (((uint8_t)(flags >> 9) & 1) != 0)
		{
			uint64_t actorHandle;
			local = this->hCaster;
			TaskQueueInterface* taskQueue = DAT_145ac64f0;
			void* handle;
			handle = ptargetActor->GetActorHandle(&actorHandle);
			taskQueue->QueueActorDisarm(handle, &local);
			this->Dispel(false);
		}
	}
}
}   // namespace f4m_140c5b120

// @f4 0x140c5b200
namespace f4m_140c5b200 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5b200(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5b200

// @f4 0x140c5b250
namespace f4m_140c5b250 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5b250(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c5b250

// @f4 0x140c5b2a0
namespace f4m_140c5b2a0 {
// src: PC_PDB_2019 0x140c5b2a0

class DisguiseEffect;

class EffectListener
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    virtual void Unused03();
    virtual void Unused04();
    virtual void Unused05();
    virtual void Unused06();
    virtual void Unused07();
    virtual void Unused08();
    virtual void Unused09();
    virtual void Unused10();
    virtual void OnActiveStatusChanged(DisguiseEffect* apEffect);   // 11
};

struct EFFECT_STATUS
{
    unsigned int uiStatus : 15;          // 0x00  bits 0-14
    unsigned int bInactive : 1;          // bit 15
    unsigned int uiStatus2 : 16;         // bits 16-31
};

class ActiveEffect
{
public:
    virtual void Unused00();                                             // 0
    virtual void Unused01();                                             // 1
    virtual void Unused02();                                             // 2
    virtual void Unused03();                                             // 3
    virtual void Unused04();                                             // 4
    virtual void Unused05();                                             // 5
    virtual void Unused06();                                             // 6
    virtual void EvaluateActiveStatus(float afTimeDelta, bool abForceUpdate);   // 7

    uint8_t pad08[0x50];                 // 0x08
    EffectListener* pListener;           // 0x58
    uint8_t pad60[0x24];                 // 0x60
    EFFECT_STATUS status;                // 0x84
};

class DisguiseEffect : public ActiveEffect
{
public:
    virtual void EvaluateActiveStatus(float afTimeDelta, bool abForceUpdate);

    uint8_t pad88[0x10];                 // 0x88
    int eState;                          // 0x98
};

void DisguiseEffect::EvaluateActiveStatus(float afTimeDelta, bool abForceUpdate)
{
    bool bWasActive = !status.bInactive;

    ActiveEffect::EvaluateActiveStatus(afTimeDelta, abForceUpdate);

    bool bIsActive = !status.bInactive;
    if (bIsActive && eState == 2)
        status.bInactive = false;
    else
        status.bInactive = true;

    bool bNowActive = !status.bInactive;
    if (pListener != 0 && bNowActive != bWasActive)
        pListener->OnActiveStatusChanged(this);
}
}   // namespace f4m_140c5b2a0

// @f4 0x140c5b330
namespace f4m_140c5b330 {
// Saves the effect as any active effect, then the value at +0x98.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

// Private stand-ins until include/ has the types.

// src: RTTI (BGSSaveGameBuffer)
class BGSSaveGameBuffer
{
public:
    // src: PC_PDB_2019 0x140d09eb0
    void SaveDataEndian(const void* apData, uint32_t auiSize, uint32_t auiElementSize, uint32_t aiUnusuedMetaDataArg);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

// src: RTTI (ActiveEffect)
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    // src: PC_PDB_2019 0x140c4f3d0
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;
};

enum DisguiseEffect_State : int;

// src: RTTI (DisguiseEffect)
class DisguiseEffect : public ActiveEffect
{
public:
    // src: PC_PDB_2019 0x140c5b330
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;

    unsigned char unknown008[0x90];
    DisguiseEffect_State eState;   // 098
};

// src: PC_PDB_2019 0x140c5b330
void DisguiseEffect::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const
{
    ActiveEffect::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveDataEndian(&eState, 4, 4, 0);
}
}   // namespace f4m_140c5b330

// @f4 0x140c5b380
namespace f4m_140c5b380 {
class BGSLoadGameBuffer {
public:
    // src: PC_PDB_2019 0x140d06e20
    void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer {
public:
};

class ActiveEffect {
public:
    // src: PC_PDB_2019 0x140c4f660
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

enum DisguiseEffect_State : int;

class DisguiseEffect : public ActiveEffect {
public:
    char pad08[0x90];
    DisguiseEffect_State eState; // 098

    // src: PC_PDB_2019 0x140c5b380
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140c5b380
void DisguiseEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ActiveEffect::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&eState, 4, 4);
}
}   // namespace f4m_140c5b380

// @f4 0x140c5b3c0
namespace f4m_140c5b3c0 {
class BGSLoadFormBuffer;

class ActiveEffect {
public:
    // src: PC_PDB_2019 0x140c4fa00
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

enum DisguiseEffect_State : int;

class DisguiseEffect : public ActiveEffect {
public:
    char pad08[0x90];
    DisguiseEffect_State eState; // 098

    // src: PC_PDB_2019 0x140c5b3c0
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    // src: PC_PDB_2019 0x140c5b3f0
    void InitiateDetectionCheck();
};

// src: PC_PDB_2019 0x140c5b3c0
void DisguiseEffect::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ActiveEffect::FinishLoadGame(apLoadGameBuffer);
    uint32_t value2 = *reinterpret_cast<uint32_t*>(&eState);
    if (value2 <= 1) {
        InitiateDetectionCheck();
    }
}
}   // namespace f4m_140c5b3c0

// @f4 0x140c5b3f0
namespace f4m_140c5b3f0 {
class DetectionCollector;
class Actor;
class MagicItem;
class EffectItem;
class MagicTarget;

class DisguiseEffect;

struct NiPointer_DetectionChecker
{
	DetectionCollector* pObject;
};

class DetectionCollector
{
public:
	virtual void V0();
	virtual void V1();
	volatile long uiRefCount; // 0x8
	char pad0c[0x24];
	unsigned __int64 u30;

	void Start(); // 0x140f5f710
};

struct Member110_Result5
{
	char data[0x8];
};

struct PlayerCharacter
{
	char pad00[0x110];
	Member110_Result5 k110;
};

class DisguiseEffect
{
public:
	// src: PC_PDB_2019 0x140c5b3f0
	void InitiateDetectionCheck(void);

	char pad00[0x48];
	unsigned __int64 u48; // caster-related handle/pointer storage
	unsigned __int64 u50; // spell
	char pad58[0x40];
	unsigned int eState;  // 0x98 DisguiseEffect::State
};

extern unsigned int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;
extern unsigned __int64 DAT_1458cee98;
extern unsigned __int64 DAT_145aa4388;
void MemoryManager_UpdateInitState(void*, void*); // 0x141b0f450
DetectionCollector* DisguiseEffect_DetectionChecker_ctor(unsigned __int64, DisguiseEffect*); // 0x140c5b6b0
void ProcessLists_ForHighProcessArray_InitiatePlayerDetectionFunctor(unsigned __int64, void*); // 0x140c5bce0
PlayerCharacter* PlayerCharacter_GetAssumedIdentity(unsigned __int64); // 0x140eb7bf0
void MagicTarget_Dispel(void*, unsigned __int64, unsigned __int64, unsigned __int64, unsigned char); // 0x140c6b580

// src: PC_PDB_2019 0x140c5b3f0
void DisguiseEffect::InitiateDetectionCheck(void)
{
	NiPointer_DetectionChecker spcollector;
	this->eState = 0;
	if (DAT_1438cce00 != 2)
	{
	MemoryManager_UpdateInitState(&DAT_1438cc980, &DAT_1438cce00);
	}
	unsigned __int64 r1 = (unsigned __int64)DAT_1438cc980.Allocate(0x40, 0, false);
	DetectionCollector* v0;
	if (r1)
	{
	DetectionCollector* r2 = DisguiseEffect_DetectionChecker_ctor(r1, this);
	if (r2)
	{
	_InterlockedIncrement(&r2->uiRefCount);
	}
	v0 = (DetectionCollector*)r2;
	}
	else
	{
	v0 = 0;
	}
	unsigned __int64 v1 = DAT_1458cee98;
	spcollector.pObject = v0;
	ProcessLists_ForHighProcessArray_InitiatePlayerDetectionFunctor(v1, &spcollector);
	v0->Start();
	v0->u30 = 0;
	PlayerCharacter* poldIdentity = PlayerCharacter_GetAssumedIdentity(DAT_145aa4388);
	if (poldIdentity)
	{
	MagicTarget_Dispel(&poldIdentity->k110, this->u50, this->u48, DAT_145aa4388, 0);
	}
	if (!this->eState)
	{
	this->eState = 1;
	}
	if (!_InterlockedDecrement(&v0->uiRefCount))
	{
	v0->V1();
	}
}
}   // namespace f4m_140c5b3f0

// @f4 0x140c5b4f0
namespace f4m_140c5b4f0 {
extern "C" {
extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980[];
extern void* DAT_142d2ec18[];
void __fastcall FUN_141b0f450(void* mgr, uint32_t* state);
void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
void __fastcall FUN_140c4e360(void* mem, void* a, void* b, void* c);
void __fastcall FUN_140c5b3f0(void* obj);
}

struct AutoTag_140c5b4f0 {
    uint32_t prev;
    AutoTag_140c5b4f0(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~AutoTag_140c5b4f0() { DAT_146a8c9c0 = prev; }
};

struct Effect_140c5b4f0 {
    void* vtbl;
    uint8_t pad08[0x90];
    uint32_t f98;
};

// Allocates, constructs, and initializes an active effect instance under guarded TLS tag 0x5c.
// src: PC_PDB_2019 0x140c5b4f0
void* CreateEffect_140c5b4f0(void* a, void* b, void* c) {
    AutoTag_140c5b4f0 guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    Effect_140c5b4f0* obj = reinterpret_cast<Effect_140c5b4f0*>(FUN_141b0efd0(DAT_1438cc980, 0xa0, 0, false));
    if (obj) {
        FUN_140c4e360(obj, a, b, c);
        obj->f98 = 0;
        obj->vtbl = DAT_142d2ec18;
    } else {
        obj = 0;
    }
    FUN_140c5b3f0(obj);
    return obj;
}
}   // namespace f4m_140c5b4f0

// @f4 0x140c5b6b0
namespace f4m_140c5b6b0 {
class Actor;
class MagicTarget;

extern "C" void DetectionCollector_ctor(void* self, unsigned int auiFlags); // 0x140f5f660
extern "C" Actor* MagicTarget_GetTargetAsActor(void* self); // 0x140c6cc60
extern "C" void BSPointerHandleManagerInterface_CreateHandle(void* out, void* apPtr); // 0x1400229c0
extern "C" void* DAT_142d2ebd8;
extern "C" uint32_t DAT_1438cce04;

class DisguiseEffect
{
public:
	class DetectionChecker
	{
	public:
		// src: PC_PDB_2019 0x140c5b6b0
		DetectionChecker(DisguiseEffect* apEffect);

		void* vftable;
		uint8_t unk08[0x28];
		DisguiseEffect* pDisguiseEffect; // 0x30
		uint32_t hEffectTarget; // 0x38
	};
};

// src: PC_PDB_2019 0x140c5b6b0
DisguiseEffect::DetectionChecker::DetectionChecker(DisguiseEffect* apEffect)
{
	DetectionCollector_ctor(this, 8);
	this->pDisguiseEffect = apEffect;
	this->vftable = &DAT_142d2ebd8;
	this->hEffectTarget = 0;
	if (apEffect != nullptr) {
		void* rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(apEffect) + 0x58);
		if (rcx != nullptr) {
			Actor* rax = MagicTarget_GetTargetAsActor(rcx);
			if (rax != nullptr && (*(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rax) + 0x28)) & 0x3ff) == 0) {
				this->hEffectTarget = DAT_1438cce04;
				return;
			}
			uint32_t out;
			BSPointerHandleManagerInterface_CreateHandle(&out, rax);
			this->hEffectTarget = out;
		}
	}
}
}   // namespace f4m_140c5b6b0

// @f4 0x140c5b740
namespace f4m_140c5b740 {
class DisguiseEffect;
class Actor;
class ActiveEffect;

class DisguiseEffect
{
public:
	class DetectionChecker
	{
	public:
		// src: PC_PDB_2019 0x140c5b740
		virtual void DetectionFinished();

		uint8_t pad08[0x24];
		unsigned int m2c; // +0x2c
		DisguiseEffect* pDisguiseEffect; // +0x30
		unsigned char hEffectTarget; // +0x38 (BSPointerHandle storage)
	};

	uint8_t pad0[0x48];
	void* pSpell; // +0x48
	uint8_t pad50[0x48];
	int eState; // +0x98
};

class Actor
{
public:
	uint8_t pad0[0x110];
	unsigned char kMagicTarget; // +0x110
};

class RefCounted
{
public:
	virtual void vf0();
	virtual void* vf1();
	int m8; // +0x8
};

class MagicTarget
{
public:
	ActiveEffect* FindEffect(int aeID, unsigned char abIncludeInactiveSpells); // 0x140c6d1f0
};

class ActiveEffect
{
public:
	void Dispel(bool abForceNow); // 0x140c4ede0
};

class BSPointerHandleManagerInterface
{
public:
	static bool GetSmartPointer(void* aHandle, void** spSmartPointerOut); // 0x140023740
};

class PlayerCharacter
{
public:
	void PlayMagicFailureSound(int aeSpellType); // 0x140eb0ab0
};

extern void* DAT_145aa4388;

// src: PC_PDB_2019 0x140c5b740
void DisguiseEffect::DetectionChecker::DetectionFinished()
{
	{
		Actor* tmp;
		if (this->pDisguiseEffect == 0)
		{
			tmp = 0;
			BSPointerHandleManagerInterface::GetSmartPointer(&this->hEffectTarget, (void**)&tmp);
			Actor* value7 = tmp;
			if (tmp != 0)
			{
				Actor* value2 = (Actor*)tmp;
				ActiveEffect* result2 = ((MagicTarget*)&tmp->kMagicTarget)->FindEffect(0x2c, 1);
				this->pDisguiseEffect = (DisguiseEffect*)result2;
				RefCounted* sub = (RefCounted*)((uint8_t*)value2 + 0x20);
				long result3 = _InterlockedExchangeAdd((long*)&sub->m8, -1);
				if (((result3 - 1) & 0x3ff) == 0)
				{
					sub->vf1();
				}
				value7 = value2;
			}
		}
	}
	if (this->pDisguiseEffect != 0)
	{
		if ((((uint8_t)(this->m2c >> 2) & 1)) != 0)
		{
			if (this->pDisguiseEffect->eState == 1)
			{
				((ActiveEffect*)this->pDisguiseEffect)->Dispel(false);
			}
			this->pDisguiseEffect->eState = 3;
			void* value10 = DAT_145aa4388;
			int result6 = ((int (*)(void*))(*(void***)this->pDisguiseEffect->pSpell)[103])(this->pDisguiseEffect->pSpell);
			((PlayerCharacter*)value10)->PlayMagicFailureSound(result6);
			return;
		}
		this->pDisguiseEffect->eState = 2;
	}
}
}   // namespace f4m_140c5b740

// @f4 0x140c5b820
namespace f4m_140c5b820 {
class Actor;
class DetectionListener;
enum DETECTION_PRIORITY : int;

template <unsigned int T1, unsigned int T2>
class BSUntypedPointerHandle
{
public:
	uint32_t iBits;
};

template <class T, class HandleT = BSUntypedPointerHandle<21, 5>>
class BSPointerHandle
{
public:
	HandleT handle;
	BSPointerHandle(const BSPointerHandle&);
};

class BSPointerHandleManagerInterface
{
public:
	static bool GetSmartPointer(void* aHandle, void** spSmartPointerOut); // 0x140023740
};

struct RefCounted
{
	uint8_t unk00[8];
	volatile long refCount;
};

class Actor
{
public:
	bool AddDetectionListener(Actor* apTarget, DetectionListener* apListener, int aePriority); // 0x140daa3a0
};

class DisguiseEffect
{
public:
	class InitiatePlayerDetectionFunctor
	{
	public:
		DetectionListener* pListener;

		// src: PC_PDB_2019 0x140c5b820
		bool operator()(BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> ahActor);
	};
};

extern "C" void* DAT_145aa4388;

// src: PC_PDB_2019 0x140c5b820
bool DisguiseEffect::InitiatePlayerDetectionFunctor::operator()(BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> ahActor)
{
	void* spactor = nullptr;
	BSPointerHandleManagerInterface::GetSmartPointer(&ahActor, &spactor);
	void* ptr = spactor;
	if (ptr != nullptr) {
		void** vtbl = *reinterpret_cast<void***>(ptr);
		bool r = reinterpret_cast<bool(*)(void*, int)>(vtbl[0xc0])(ptr, 0);
		if (!r) {
			((Actor*)ptr)->AddDetectionListener((Actor*)DAT_145aa4388, this->pListener, 3);
		}
		RefCounted* rc = reinterpret_cast<RefCounted*>(reinterpret_cast<uint8_t*>(ptr) + 0x20);
		long old = _InterlockedExchangeAdd(&rc->refCount, -1);
		long val = old - 1;
		if ((val & 0x3ff) == 0) {
			void** vtbl2 = *reinterpret_cast<void***>(rc);
			reinterpret_cast<void(*)(void*)>(vtbl2[1])(rc);
		}
	}
	return true;
}
}   // namespace f4m_140c5b820

// @f4 0x140c5b8b0
namespace f4m_140c5b8b0 {
class Actor;
class MagicTarget;

class DisguiseEffect
{
public:
	char pad08[0x50];
	MagicTarget* pTarget; // 0x58

protected:
	// src: PC_PDB_2019 0x140c5b8b0
	virtual void Start();
};

class Actor
{
public:
	bool IsInCombatWithActor(Actor* apActor); // 0x140dff960
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor(); // 0x140c6cc60
};

class PlayerCharacter
{
public:
	void SetAssumedIdentity(Actor* apAssumedIdentity); // 0x140eb7a80
};

extern "C" void* DAT_145aa4388;

// src: PC_PDB_2019 0x140c5b8b0
void DisguiseEffect::Start()
{
	MagicTarget* rcx = this->pTarget;
	if (rcx == nullptr) {
		return;
	}
	Actor* ptargetActor = rcx->GetTargetAsActor();
	if (ptargetActor == nullptr) {
		return;
	}
	((PlayerCharacter*)DAT_145aa4388)->SetAssumedIdentity(ptargetActor);
	if (!ptargetActor->IsInCombatWithActor((Actor*)DAT_145aa4388)) {
		return;
	}
	void** vtbl = *reinterpret_cast<void***>(ptargetActor);
	reinterpret_cast<void(*)(void*)>(vtbl[0x100])(ptargetActor);
}
}   // namespace f4m_140c5b8b0

// @f4 0x140c5b920
namespace f4m_140c5b920 {
class Actor;

class MagicTarget {
public:
    // src: PC_PDB_2019 0x140c6cc60
    Actor* GetTargetAsActor();
};

class ActiveEffect {
public:
    virtual ~ActiveEffect();
    virtual void AdjustForPerks();
    virtual void OnAdd();
    virtual void OnRemove();
    virtual void GetVisualsTarget();
    virtual void Update();
    virtual void EvaluateConditions();
    virtual void EvaluateActiveStatus();
    virtual void IsCausingHealthDamage();
    virtual void IsCausingRadDamage();
    virtual void SetLocation();
    virtual void SaveGame();
    virtual void LoadGame();
    virtual void FinishLoadGame();
    virtual void Revert();
    virtual void Compare();
    virtual void HandleEvent();
    virtual void SwitchAttachedRoot();
    virtual void HandleQueuedStart();
    virtual void ShouldDispelOnDeath();
    virtual void GetAllowMultipleCastingSourceStacking();
    virtual void ClearTargetImpl();
    virtual void Start();
    virtual void Finish();
    char pad08[0x50];
    MagicTarget* pTarget; // 058
};

class DisguiseEffect : public ActiveEffect {
protected:
    // src: PC_PDB_2019 0x140c5b920
    virtual void Finish() override;
};

class PlayerCharacter {
public:
    // src: PC_PDB_2019 0x140eb7b40
    bool ClearAssumedIdentity(Actor* apActorMatch);
};

extern PlayerCharacter* DAT_145aa4388;

// src: PC_PDB_2019 0x140c5b920
void DisguiseEffect::Finish()
{
    MagicTarget* pTarget = this->pTarget;
    if (!(pTarget == 0)) {
        PlayerCharacter* pPlayer = DAT_145aa4388;
        Actor* pTargetActor = pTarget->GetTargetAsActor();
        pPlayer->ClearAssumedIdentity(pTargetActor);
    }
}
}   // namespace f4m_140c5b920

// @f4 0x140c5b980
namespace f4m_140c5b980 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5b980(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5b980

// @f4 0x140c5ba00
namespace f4m_140c5ba00 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5ba00(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5ba00

// @f4 0x140c5ba80
namespace f4m_140c5ba80 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5ba80(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5ba80

// @f4 0x140c5bb10
namespace f4m_140c5bb10 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5bb10(void* context, ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1438ccfd0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_1400041b0(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140c5bb10

// @f4 0x140c5bb60
namespace f4m_140c5bb60 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5bb60(ManagedObject* const& object)
{
    char* manager = static_cast<char*>(DAT_1438ccfd0);
    ManagedObject* item = object;
    uint32_t state = item->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000) {
        FUN_1400041b0(manager + 0x100, item);
        item->flags;  // the state word is read once more after the hand-over
    }
    return true;
}
}   // namespace f4m_140c5bb60

// @f4 0x140c5bbe0
namespace f4m_140c5bbe0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c5bbe0(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c5bbe0

// @f4 0x140c5bc00
namespace f4m_140c5bc00 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* apManager, void* apArg);

bool FUN_140c5bc00(void* apArg)
{
	FUN_140004050(DAT_1438ccfd8, apArg);
	return true;
}
}   // namespace f4m_140c5bc00

// @f4 0x140c5bc30
namespace f4m_140c5bc30 {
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

bool FUN_140c5bc30(const void*, Asset* const& entry)
{
    Asset* asset = entry;
    AssetManager* manager = DAT_1458cd0a0;
    const uint32_t kindMask = 0x70000000u;
    const uint32_t kind = asset->referenceState & kindMask;
    // The first two reference states can be registered.
    if (kind == 0x10000000u || kind == 0x20000000u)
    {
        FUN_14000e040(&manager->registry, asset);
        (void)asset->referenceState;
    }
    return true;
}
}   // namespace f4m_140c5bc30

// @f4 0x140c5bc80
namespace f4m_140c5bc80 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5bc80(ManagedObject* const& object)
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
}   // namespace f4m_140c5bc80

// @f4 0x140c5bdc0
namespace f4m_140c5bdc0 {
// The constructor of DisguiseEffect: builds the base part, sets its own vtable and clears the 32-bit value at +0x98.
// src: RTTI (the vtable it stores)

// The base part. Its out-of-line constructor (0x140c4e360, which also sets the base's vtable) has no bound name yet, so
// this stand-in only forwards to it.
class __declspec(novtable) Base_140c5bdc0 {
public:
    Base_140c5bdc0() { FUN_140c4e360(); }
    virtual ~Base_140c5bdc0();

    void FUN_140c4e360();  // the base part's constructor body

    uint64_t unk08;  // 08
    uint64_t unk10;  // 10
    uint64_t unk18;  // 18
    uint64_t unk20;  // 20
    uint64_t unk28;  // 28
    uint64_t unk30;  // 30
    uint64_t unk38;  // 38
    uint64_t unk40;  // 40
    uint64_t unk48;  // 48
    uint64_t unk50;  // 50
    uint64_t unk58;  // 58
    uint64_t unk60;  // 60
    uint64_t unk68;  // 68
    uint64_t unk70;  // 70
    uint64_t unk78;  // 78
    uint64_t unk80;  // 80
    uint64_t unk88;  // 88
    uint64_t unk90;  // 90
};

// src: RTTI
class DisguiseEffect : public Base_140c5bdc0 {
public:
    DisguiseEffect();
    virtual ~DisguiseEffect();

    uint32_t value;  // 98
};

DisguiseEffect::DisguiseEffect() : value(0)
{
}
}   // namespace f4m_140c5bdc0

// @f4 0x140c5be60
namespace f4m_140c5be60 {
extern int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
void FUN_140f5f6d0(void*, int);
void FUN_141b0f2e0(void*, void*, int);
void FUN_141b0f450(void*, void*);

void* FUN_140c5be60(void* apArg1, int apArg2)
{
    FUN_140f5f6d0(apArg1, apArg2);
    if ((apArg2 & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, apArg1, 0);
    }
    return apArg1;
}
}   // namespace f4m_140c5be60

// @f4 0x140c5bec0
namespace f4m_140c5bec0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class DisguiseEffect;

void FUN_140c4e550(DisguiseEffect* object);  // DisguiseEffect's destructor

// src: RTTI (slot 0 of DisguiseEffect's vtable, .?AVDisguiseEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(DisguiseEffect* object, unsigned int flags)
{
    FUN_140c4e550(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c5bec0

// @f4 0x140c5bf30
namespace f4m_140c5bf30 {
class DetectionListener;

// src: RTTI (slot 4 of DetectionListener's vtable, shared with 3 other vtables); the function's name is not known. It does nothing (an empty virtual function).
void FUN_140c5bf30(DetectionListener* object)
{
}
}   // namespace f4m_140c5bf30

// @f4 0x140c5bf40
namespace f4m_140c5bf40 {
class DisguiseEffect {
public:
    class DetectionChecker {
    public:
        char pad00[0x30];
        DisguiseEffect* pDisguiseEffect; // 30

        // src: PC_PDB_2019 0x140c5bf40
        void InvalidateStoredEffect();
    };
};

// src: PC_PDB_2019 0x140c5bf40
void DisguiseEffect::DetectionChecker::InvalidateStoredEffect()
{
    pDisguiseEffect = 0;
}
}   // namespace f4m_140c5bf40

// @f4 0x140c5bf50
namespace f4m_140c5bf50 {
struct Record_140c5bf50
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
};
bool FUN_140c5bf50(const Record_140c5bf50* record, unsigned int mask)
{
    return (record->unk2c & mask) != 0;
}
}   // namespace f4m_140c5bf50

// @f4 0x140c5bf60
namespace f4m_140c5bf60 {
// FUN_140c5bf60: drops one reference to the given object and lets it delete itself (virtual function 1) at zero.
// src: reasoned (name unknown)

class Inner_140c5bf60 {
public:
    virtual void Unk00();
    virtual void Unk01();  // 08

        volatile long refCount;  // 08
};

struct Object_140c5bf60 {
    uint64_t unk00;  // 00

    void FUN_140c5bf60(Inner_140c5bf60* a_object);
};

void Object_140c5bf60::FUN_140c5bf60(Inner_140c5bf60* a_object)
{
    if (a_object && _InterlockedDecrement(&a_object->refCount) == 0) {
        a_object->Unk01();
    }
}
}   // namespace f4m_140c5bf60

// @f4 0x140c5bf80
namespace f4m_140c5bf80 {
// Private stand-in (Q5 debt): a two-pointer record.
struct PairB220 {
    void* first;
    void* second;
};

// Initializes the record from the two arguments and returns it.
PairB220* FUN_140c5bf80(PairB220* self, void* first, void* second)
{
    self->first = first;
    self->second = second;
    return self;
}
}   // namespace f4m_140c5bf80

// @f4 0x140c5bfa0
namespace f4m_140c5bfa0 {
extern "C" void FUN_141b45660();

struct HolderStub
{
    void **current;
    void **slot;

    // src: reasoned name - picks the handler by whether the current entry and the new one are set, and stores the new
    // entry into the slot when the two picks agree.
    bool FUN_140c5bfa0(void **item);
};

bool HolderStub::FUN_140c5bfa0(void **item)
{
    void *existing = (*this->current == 0) ? 0 : (void *)&FUN_141b45660;
    void *incoming = (*item == 0) ? 0 : (void *)&FUN_141b45660;

    if (incoming == existing)
        *this->slot = item;

    return *this->slot == 0;
}
}   // namespace f4m_140c5bfa0

// @f4 0x140c5bfe0
namespace f4m_140c5bfe0 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_140c5bfe0(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_140c5bfe0

// @f4 0x140c5bff0
namespace f4m_140c5bff0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5bff0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5bff0

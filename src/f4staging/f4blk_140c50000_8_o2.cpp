// src/f4staging/f4blk_140c50000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "MemoryManager.h"
#include <stdint.h>

// @f4 0x140c58020
namespace f4m_140c58020 {
class ActiveEffect
{
public:
    void ClearTarget();
    ~ActiveEffect();

    void** pVtable;
};

class CommandEffect : public ActiveEffect
{
public:
};

extern void* DAT_142d2dd58[];

// src: PC_PDB_2019 0x140c58020
void CommandEffect_Dtor(CommandEffect* apThis)
{
    apThis->pVtable = DAT_142d2dd58;
    apThis->ClearTarget();
    apThis->ActiveEffect::~ActiveEffect();
}
}   // namespace f4m_140c58020

// @f4 0x140c58140
namespace f4m_140c58140 {
template <int A, int B> class BSUntypedPointerHandle
{
public:
    BSUntypedPointerHandle() {}
    uint32_t uiHandle;
};

template <class T, class H = BSUntypedPointerHandle<21, 5> > class BSPointerHandle
{
public:
    BSPointerHandle() {}
    H handle;
};

class Actor
{
public:
    char pad0[0x28];
    uint32_t uiRefCount;
};

class HandleManager;

template <class T, class M> class BSPointerHandleManagerInterface
{
public:
    static BSPointerHandle<T> CreateHandle(T* apObject);
};

extern uint32_t DAT_1438cce04;

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

class ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* apOriginalTarget);
};

class CommandEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* apOriginalTarget);

    char pad8[0x98 - 8];
    BSPointerHandle<Actor> hCommandedActor;
};

// src: PC_PDB_2019 0x140c58140
void CommandEffect::OnAdd(MagicTarget* apOriginalTarget)
{
    Actor* pActor = apOriginalTarget->GetTargetAsActor();
    uint32_t uiHandle;
    if (pActor && (pActor->uiRefCount & 0x3FF) == 0)
        uiHandle = DAT_1438cce04;
    else
    {
        BSPointerHandle<Actor> h = BSPointerHandleManagerInterface<Actor, HandleManager>::CreateHandle(pActor);
        uiHandle = h.handle.uiHandle;
    }
    hCommandedActor.handle.uiHandle = uiHandle;
    ActiveEffect::OnAdd(apOriginalTarget);
}
}   // namespace f4m_140c58140

// @f4 0x140c581a0
namespace f4m_140c581a0 {
class TESObjectREFR;

class BSHandleRefObject
{
public:
	virtual void unknown000();
	virtual void unknown008();
	long iRefCount; // 0x08 (QRefCount)
};

struct ActorSmartPointer
{
	uint8_t unknown000[0x20];
	BSHandleRefObject handleRefObject; // 0x20
};

class CommandEffect
{
public:
	uint8_t unknown008[0x90]; // 0x08..0x98
	ActorSmartPointer hCommandedActor; // 0x98

	// src: PC_PDB_2019 0x140c581a0
	virtual TESObjectREFR* GetVisualsTarget() const;
};

void FUN_140023870(const ActorSmartPointer* aHandle, ActorSmartPointer** spSmartPointerOut);

// src: PC_PDB_2019 0x140c581a0
TESObjectREFR* CommandEffect::GetVisualsTarget() const
{
	ActorSmartPointer* spcommanded = NULL;
	FUN_140023870(&this->hCommandedActor, &spcommanded);
	if (spcommanded != NULL)
	{
		BSHandleRefObject* counted = &spcommanded->handleRefObject;
		long newCount = _InterlockedDecrement(&counted->iRefCount);
		if ((newCount & 0x3ff) == 0)
			counted->unknown008();
	}
	return (TESObjectREFR*)spcommanded;
}
}   // namespace f4m_140c581a0

// @f4 0x140c58310
namespace f4m_140c58310 {
// src: PC_PDB_2019 0x140c58310

class Actor;
class TESForm;
class BGSSaveFormBuffer;

template <class T, class Handle> class BSPointerHandle
{
public:
	uint32_t value;
	BSPointerHandle() : value(0) {}
	BSPointerHandle(const BSPointerHandle& other) : value(other.value) {}
};

template <int Low, int High> struct BSUntypedPointerHandle {};

template <class T> class NiPointer
{
public:
	T* object;
};

class HandleManager;

template <class T, class Manager> class BSPointerHandleManagerInterface
{
public:
	static bool GetSmartPointer(BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle, NiPointer<T>& spSmartPointerOut);
};

class BSHandleRefObject
{
public:
	virtual ~BSHandleRefObject();
	virtual void DeleteThis();

	volatile long handleRefCount;  // 08
};

class TESObjectREFR
{
public:
	uint8_t unk00[0x20];
	BSHandleRefObject handleRef;  // 20
};

class BGSSaveGameBuffer
{
public:
	void SaveFormID(const TESForm* apForm, unsigned int aiUnusuedMetaDataArg);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

class ActiveEffect
{
public:
	virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;
};

class CommandEffect : public ActiveEffect
{
public:
	// src: PC_PDB_2019 0x140c58310
	virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;

	char pad08[0x90];
	BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> hCommandedActor; // 98
};

void CommandEffect::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const
{
	{
		NiPointer<Actor> commanded;
		commanded.object = 0;
		BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> handle(this->hCommandedActor);
		BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(handle, commanded);
		Actor* reference = commanded.object;
		apSaveGameBuffer->SaveFormID((const TESForm*)reference, 0);
		if (reference) {
			BSHandleRefObject* ref = &((TESObjectREFR*)reference)->handleRef;
			if ((_InterlockedDecrement(&ref->handleRefCount) & 0x3FF) == 0) {
				ref->DeleteThis();
			}
		}
	}
	ActiveEffect::SaveGame(apSaveGameBuffer);
}
}   // namespace f4m_140c58310

// @f4 0x140c583a0
namespace f4m_140c583a0 {
class Actor;
template <int N, int M> struct BSUntypedPointerHandle {};
template <class T, class Handle> struct BSPointerHandle
{
    uint32_t value;
};

class BGSLoadGameBuffer
{
public:
    template <class T, class Handle>
    bool LoadFormID(BSPointerHandle<T, Handle>& arhHandle);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class ActiveEffect
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class CommandEffect : public ActiveEffect
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0x90];
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> hCommandedActor;  // 98
};

// src: PC_PDB_2019 0x140c583a0
void CommandEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->LoadFormID<Actor, BSUntypedPointerHandle<21, 5>>(this->hCommandedActor);
    this->ActiveEffect::LoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140c583a0

// @f4 0x140c583e0
namespace f4m_140c583e0 {
// src: PC_PDB_2019 0x140c583e0

class Actor;
class BGSLoadFormBuffer;

template <class T, class Handle> class BSPointerHandle
{
public:
	uint32_t value;
};

template <int Low, int High> struct BSUntypedPointerHandle {};

template <class T> class NiPointer
{
public:
	T* object;
};

class HandleManager;

template <class T, class Manager> class BSPointerHandleManagerInterface
{
public:
	static bool GetSmartPointer(BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle, NiPointer<T>& spSmartPointerOut);
	static bool GetSmartPointer(const BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle, NiPointer<T>& spSmartPointerOut);
};

class ActiveEffect
{
public:
	virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class Actor
{
public:
	void InitCommandedActor(Actor* apCommander, ActiveEffect* apActiveEffect);
};

class BSHandleRefObject
{
public:
	virtual void vf0();
	virtual void vf1();
	int m8; // +0x8
};

class TESObjectREFR
{
public:
	uint8_t pad0[0x20];
	unsigned char m20; // +0x20
};

class CommandEffect : public ActiveEffect
{
public:
	// src: PC_PDB_2019 0x140c583e0
	virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

	uint8_t pad08[0x30];
	BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> caster; // 0x38
	uint8_t pad3c[0x5c];
	BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> hCommandedActor; // 0x98
};

void CommandEffect::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
	NiPointer<Actor> spcommanded;
	NiPointer<Actor> spcaster;
	BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> tmp3;
	spcommanded.object = 0;
	BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(this->hCommandedActor, spcommanded);
	tmp3 = this->caster;
	spcaster.object = 0;
	BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer((const BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>>&)tmp3, spcaster);
	Actor* value7 = spcommanded.object;
	Actor* value8 = spcaster.object;
	if ((spcommanded.object != 0 && spcaster.object != 0) && (void*)spcommanded.object != (void*)spcaster.object)
	{
		Actor* value4 = spcommanded.object;
		Actor* value5 = spcaster.object;
		value4->InitCommandedActor(value5, this);
		value7 = value4;
		value8 = value5;
	}
	ActiveEffect::FinishLoadGame(apLoadGameBuffer);
	TESObjectREFR* value13 = (TESObjectREFR*)value7;
	if (value8 != 0)
	{
		BSHandleRefObject* sub = (BSHandleRefObject*)&((TESObjectREFR*)value8)->m20;
		long result5 = _InterlockedDecrement((long*)&sub->m8);
		if (((result5) & 0x3ff) == 0)
		{
			sub->vf1();
		}
		value13 = (TESObjectREFR*)spcommanded.object;
	}
	if (value13 != 0)
	{
		BSHandleRefObject* sub2 = (BSHandleRefObject*)&value13->m20;
		long result7 = _InterlockedDecrement((long*)&sub2->m8);
		if (((result7) & 0x3ff) == 0)
		{
			sub2->vf1();
		}
	}
}
}   // namespace f4m_140c583e0

// @f4 0x140c58650
namespace f4m_140c58650 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c58650(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c58650

// @f4 0x140c586d0
namespace f4m_140c586d0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c586d0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c586d0

// @f4 0x140c58760
namespace f4m_140c58760 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c58760(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c58760

// @f4 0x140c58780
namespace f4m_140c58780 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* apManager, void* apArg);

bool FUN_140c58780(void* apArg)
{
	FUN_140004050(DAT_1438ccfd8, apArg);
	return true;
}
}   // namespace f4m_140c58780

// @f4 0x140c587d0
namespace f4m_140c587d0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c587d0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c587d0

// @f4 0x140c58820
namespace f4m_140c58820 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c58820(ManagedObject* const& object)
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
}   // namespace f4m_140c58820

// @f4 0x140c58890
namespace f4m_140c58890 {
extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
void FUN_141b0f450(MemoryManager* apManager, int* apState);

struct Object
{
	void** pVtable;
};
extern void* DAT_142d2dd58[];
void FUN_140c50020(Object* apThis);
void FUN_140c4e550(Object* apThis);

Object* FUN_140c58890(Object* apThis, unsigned int auiFlags)
{
	apThis->pVtable = DAT_142d2dd58;
	FUN_140c50020(apThis);
	FUN_140c4e550(apThis);
	if (auiFlags & 1)
	{
		if (DAT_1438cce00 != 2)
			FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
		DAT_1438cc980.Deallocate(apThis, false);
	}
	return apThis;
}
}   // namespace f4m_140c58890

// @f4 0x140c58970
namespace f4m_140c58970 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c58970(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c58970

// @f4 0x140c589c0
namespace f4m_140c589c0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c589c0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c589c0

// @f4 0x140c58a10
namespace f4m_140c58a10 {
class Actor;
class MagicItem;
class EffectItem;

class ActiveEffect
{
public:
    const void* vftable;  // 0x00

    ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

class CommandSummonedEffect : public ActiveEffect
{
public:
    CommandSummonedEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern const char DAT_142d2df58;

// src: PC_PDB_2019 0x140c58a10
CommandSummonedEffect::CommandSummonedEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
    ActiveEffect(apCaster, apSpell, apEffect)
{
    this->vftable = &DAT_142d2df58;
}
}   // namespace f4m_140c58a10

// @f4 0x140c58a40
namespace f4m_140c58a40 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d2df58[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c4e360(void* mem, void* a, void* b, void* c);
}

struct _140c58a40_Tls {
    uint32_t prev;
    _140c58a40_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c58a40_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c58a40_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c58a40(void* a, void* b, void* c) {
    _140c58a40_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c58a40_Obj* obj = (_140c58a40_Obj*)FUN_141b0efd0(DAT_1438cc980, 0x98, 0, false);
    if (obj) {
        FUN_140c4e360(obj, a, b, c);
        obj->vtbl = DAT_142d2df58;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c58a40

// @f4 0x140c58b00
namespace f4m_140c58b00 {
// src: PC_PDB_2019 0x140c58b00

class Actor;
class MagicTarget;

template <class T, class Handle> class BSPointerHandle
{
public:
	uint32_t value;
};

template <int Low, int High> struct BSUntypedPointerHandle {};

template <class T> class NiPointer
{
public:
	T* object;
};

class HandleManager;

template <class T, class Manager> class BSPointerHandleManagerInterface
{
public:
	static bool GetSmartPointer(const BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle, NiPointer<T>& spSmartPointerOut);
};

class Actor
{
public:
	void TransferCommandedActor(Actor* apNewCommander);
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor();
};

class BSHandleRefObject
{
public:
	virtual void vf0();
	virtual void* vf1();
	int m8; // +0x8
};

class TESObjectREFR
{
public:
	uint8_t pad0[0x20];
	unsigned char m20; // +0x20
};

class CommandSummonedEffect
{
protected:
	// src: PC_PDB_2019 0x140c58b00
	virtual void Start();

public:
	uint8_t pad08[0x30];
	BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> caster; // +0x38
	uint8_t pad3c[0x1c];
	MagicTarget* target; // +0x58
};

void CommandSummonedEffect::Start()
{
	TESObjectREFR* __restrict value4;
	{
		NiPointer<Actor> spcaster;
		BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> tmp2;
		spcaster.object = 0;
		tmp2 = this->caster;
		BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(tmp2, spcaster);
		Actor* result2 = this->target->GetTargetAsActor();
		value4 = (TESObjectREFR*)spcaster.object;
		result2->TransferCommandedActor(spcaster.object);
	}
	if (value4)
	{
		BSHandleRefObject* sub = (BSHandleRefObject*)&value4->m20;
		if ((((_InterlockedExchangeAdd((long*)&sub->m8, -1)) - 1) & 0x3ff) == 0)
		{
			sub->vf1();
			return;
		}
	}
}
}   // namespace f4m_140c58b00

// @f4 0x140c58c50
namespace f4m_140c58c50 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c58c50(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c58c50

// @f4 0x140c58cd0
namespace f4m_140c58cd0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c58cd0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c58cd0

// @f4 0x140c58d60
namespace f4m_140c58d60 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c58d60(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c58d60

// @f4 0x140c58d80
namespace f4m_140c58d80 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* apManager, void* apArg);

bool FUN_140c58d80(void* apArg)
{
	FUN_140004050(DAT_1438ccfd8, apArg);
	return true;
}
}   // namespace f4m_140c58d80

// @f4 0x140c58dd0
namespace f4m_140c58dd0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c58dd0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c58dd0

// @f4 0x140c58e20
namespace f4m_140c58e20 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c58e20(ManagedObject* const& object)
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
}   // namespace f4m_140c58e20

// @f4 0x140c58e90
namespace f4m_140c58e90 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class CommandSummonedEffect;

void FUN_140c4e550(CommandSummonedEffect* object);  // CommandSummonedEffect's destructor

// src: RTTI (slot 0 of CommandSummonedEffect's vtable, .?AVCommandSummonedEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(CommandSummonedEffect* object, unsigned int flags)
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
}   // namespace f4m_140c58e90

// @f4 0x140c58f60
namespace f4m_140c58f60 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c58f60(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c58f60

// @f4 0x140c58fb0
namespace f4m_140c58fb0 {
struct FormTrackingRecord {
    void* dispatch;
    uint32_t unknown08;
    volatile uint32_t flags;
};

class FormTrackingRegistry;
class TrackedFormSet;

extern FormTrackingRegistry* DAT_1458cd0a0;
void FUN_14000e040(TrackedFormSet* set, FormTrackingRecord* record);

// src: reasoned name from filtering two form flag categories before adding the record.
bool TrackSelectedFormCategories(void*, FormTrackingRecord* const& source)
{
    FormTrackingRecord* record = source;
    FormTrackingRegistry* registry = DAT_1458cd0a0;
    const uint32_t category = record->flags & 0x70000000u;
    if (((category - 0x10000000u) & 0xefffffffu) == 0) {
        TrackedFormSet* tracked = reinterpret_cast<TrackedFormSet*>(
            reinterpret_cast<unsigned char*>(registry) + 0x100);
        FUN_14000e040(tracked, record);
        (void)record->flags;
    }
    return true;
}
}   // namespace f4m_140c58fb0

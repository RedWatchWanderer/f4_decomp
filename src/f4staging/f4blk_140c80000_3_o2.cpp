// src/f4staging/f4blk_140c80000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "MemoryManager.h"

// @f4 0x140c83030
namespace f4m_140c83030 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c83030 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c83030 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c83030* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c83030* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c83030(void* context, Entry140c83030** item)
{
    EntryManager140c83030* manager = DAT_1458cd0a0;
    Entry140c83030* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c83030

// @f4 0x140c83080
namespace f4m_140c83080 {
// src: PC_PDB_2019 0x140c83080

class Actor;
class MagicItem;
class EffectItem;

struct BSSoundHandle {
	uint32_t iSoundID;
	bool bAssumeSuccess;
	uint8_t eState;
};

struct MenuOpenCloseEventSink {
	void* vtbl;
};

struct UI {
	uint8_t pad00[0x18];
	uint8_t unk18;
};

extern UI* DAT_1458d0898;
extern unsigned char DAT_142d32258[];
extern unsigned char DAT_142d32338[];
void BSTEventSource_MenuOpenCloseEvent_RegisterSink(void* apSource, MenuOpenCloseEventSink* apSink);
void ScriptEffect_Ctor(void* apThis);

class SlowTimeEffect {
public:
	void* vtbl;
	uint8_t pad08[0xa0];
	MenuOpenCloseEventSink menuOpenCloseSink; // 0xa8
	BSSoundHandle ActiveSound;                 // 0xb0
	uint32_t CurrUpdateStatus;                 // 0xb8
	bool ShouldBlockEffect;                    // 0xbc

	SlowTimeEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

SlowTimeEffect::SlowTimeEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
	ScriptEffect_Ctor(this);
	this->vtbl = DAT_142d32258;
	MenuOpenCloseEventSink* sub = &this->menuOpenCloseSink;
	sub->vtbl = DAT_142d32338;
	this->ActiveSound.iSoundID = 0xffffffff;
	this->ActiveSound.bAssumeSuccess = 0;
	this->ActiveSound.eState = 0;
	this->CurrUpdateStatus = 0;
	this->ShouldBlockEffect = 0;
	BSTEventSource_MenuOpenCloseEvent_RegisterSink(&DAT_1458d0898->unk18, sub);
}

} // namespace f4m_140c83080

// @f4 0x140c830f0
namespace f4m_140c830f0 {
// src: PC_PDB_2019 0x140c830f0

extern "C" void* DAT_142d32258;
extern "C" void* DAT_142d32338;
extern "C" void* DAT_142cb9d28;
extern "C" void* DAT_1458d0898;

class VATS {
public:
	void SetMagicTimeSlowdown(float afTimeMult, float afPlayerMult);
};

extern VATS* DAT_1458e2a30;
extern "C" float DAT_142c48d60;

void BSTEventSource_MenuOpenCloseEvent_UnregisterSink(void* apSource, void* apSink);
void ScriptEffect_Dtor(void* apThis);

class SlowTimeEffect {
public:
	uint8_t unk08[0xa0];
	void* vtableA8;

	virtual ~SlowTimeEffect();
};

SlowTimeEffect::~SlowTimeEffect()
{
	*reinterpret_cast<void**>(this) = &DAT_142d32258;
	this->vtableA8 = &DAT_142d32338;
	BSTEventSource_MenuOpenCloseEvent_UnregisterSink(static_cast<uint8_t*>(DAT_1458d0898) + 0x18, &this->vtableA8);
	DAT_1458e2a30->SetMagicTimeSlowdown(0.0f, DAT_142c48d60);
	this->vtableA8 = &DAT_142cb9d28;
	ScriptEffect_Dtor(this);
}

} // namespace f4m_140c830f0

// @f4 0x140c83170
namespace f4m_140c83170 {
class ActiveEffect
{
public:
	void EvaluateConditions(float afTimeDelta, bool abForceUpdate);
};

class SlowTimeEffect
{
public:
	virtual void EvaluateConditions(float afTimeDelta, bool abForceUpdate);

	unsigned char pad08[0x80];
	unsigned int eConditionStatus;
	unsigned char pad8C[0x30];
	bool ShouldBlockEffect;
};

// src: PC_PDB_2019 0x140c83170
void SlowTimeEffect::EvaluateConditions(float afTimeDelta, bool abForceUpdate)
{
	if (this->ShouldBlockEffect) {
		this->eConditionStatus = 0;
		return;
	}
	((ActiveEffect*)this)->EvaluateConditions(afTimeDelta, abForceUpdate);
}
}   // namespace f4m_140c83170

// @f4 0x140c83190
namespace f4m_140c83190 {
extern float DAT_1438457d0;  // the global time multiplier the slowdown divides by

// src: RTTI (.?AVSlowTimeEffect@@, an ActiveEffect); fields from this function
struct SlowTimeEffectView {
    void* vtable;
    void* unk008;
    void* unk010;
    void* unk018;
    void* unk020;
    void* unk028;
    void* unk030;
    void* unk038;
    void* unk040;
    void* unk048;
    void* unk050;
    void* unk058;
    void* unk060;
    void* unk068;
    void* unk070;
    float elapsedSeconds;     // 78
    uint32_t unk7C;
    void* unk80;
    uint32_t unk88;           // 88
    uint8_t unk8C[0xb8 - 0x8c];
    volatile long pendingState;  // B8 1 or 2, taken (and reset to 0) by the update
};

bool FUN_140c4f2c0(SlowTimeEffectView* effect);                       // whether the effect's time is not scaled
void FUN_140c4f010(SlowTimeEffectView* effect, float value, bool flag);  // ActiveEffect slot taken when the state was 2
void FUN_140c7ee60(SlowTimeEffectView* effect, float elapsed);       // the base effect's update

// src: modding community (ActiveEffect::Update, slot 5, overridden by SlowTimeEffect) and RTTI. Counts the effect's
// elapsed time in real seconds while the world is slowed, handles a pending state change, then runs the base update.
void Update(SlowTimeEffectView* effect, float elapsed)
{
    if (!FUN_140c4f2c0(effect) && DAT_1438457d0 > 0.0f) {
        effect->elapsedSeconds = effect->elapsedSeconds - elapsed + elapsed / DAT_1438457d0;
    }
    if (_InterlockedCompareExchange(&effect->pendingState, 0, 1) == 1) {
        effect->unk88 = 0;
    } else if (_InterlockedCompareExchange(&effect->pendingState, 0, 2) == 2) {
        FUN_140c4f010(effect, 0.0f, true);
    }
    FUN_140c7ee60(effect, elapsed);
}
}   // namespace f4m_140c83190

// @f4 0x140c83340
namespace f4m_140c83340 {
class BSFixedString
{
public:
	void* pData;
};

class MenuOpenCloseEvent
{
public:
	BSFixedString MenuName;
	bool bOpening;
};

enum BSEventNotifyControl : int
{
	kContinue = 0,
	kStop = 1
};

template<class T>
class BSTEventSource;

class InterfaceStrings
{
public:
	static const BSFixedString& QVATSMenu();
};

class SlowTimeEffect
{
public:
	virtual BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent& arEvent, BSTEventSource<MenuOpenCloseEvent>* apSource);

	void* activeSound_pad; // 0x08 (relative to sink subobject)
	volatile long CurrUpdateStatus; // 0x10
	bool          ShouldBlockEffect;  // 0x14
};

// src: PC_PDB_2019 0x140c83340
BSEventNotifyControl SlowTimeEffect::ProcessEvent(const MenuOpenCloseEvent& arEvent, BSTEventSource<MenuOpenCloseEvent>* apSource)
{
	if (arEvent.MenuName.pData == InterfaceStrings::QVATSMenu().pData)
	{
		bool bOpening = arEvent.bOpening;
		this->ShouldBlockEffect = bOpening;
		_InterlockedExchange(&this->CurrUpdateStatus, bOpening ? 1 : 2);
	}
	return (BSEventNotifyControl)0;
}
}   // namespace f4m_140c83340

// @f4 0x140c83390
namespace f4m_140c83390 {
class BGSSaveGameBuffer {
public:
    virtual ~BGSSaveGameBuffer();

    void SaveData(const long* source, unsigned int size, unsigned int elementCount = 1)
    {
        if (size != sizeof(*source)) {
            SaveDataEndian(source, size, sizeof(*source), elementCount);
            return;
        }
        const long value = *source;
        const uint32_t end = position + sizeof(value);
        if (end > capacity) {
            ExpandBuffer(end);
        }
        memcpy(buffer + position, &value, sizeof(value));
        position = end;
    }

    void SaveDataEndian(const void* source, unsigned int size, unsigned int elementSize,
                        unsigned int elementCount);

protected:
    void ExpandBuffer(unsigned int size);

private:
    unsigned char* buffer;
    uint32_t capacity;
    uint32_t position;
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer {};

class ActiveEffect {
public:
    virtual void SaveGame(BGSSaveFormBuffer* buffer) const;

private:
    uint8_t effectData[0x98 - sizeof(void*)];
};

class ScriptEffect : public ActiveEffect {
public:
    virtual void SaveGame(BGSSaveFormBuffer* buffer) const;

private:
    uint8_t scriptData[0x10];
};

struct MenuOpenCloseEvent;

template <class Event>
class BSTEventSink {
public:
    virtual ~BSTEventSink();
};

class BSSoundHandle {
    uint32_t soundID;
    bool assumeSuccess;
    uint8_t state;
};

class SlowTimeEffect : public ScriptEffect, public BSTEventSink<MenuOpenCloseEvent> {
public:
    virtual void SaveGame(BGSSaveFormBuffer* buffer) const;

private:
    BSSoundHandle activeSound;
    long pendingMenuChange;
    bool vatsMenuOpen;
};

// src: PC_PDB_2019 0x140c83390
void SlowTimeEffect::SaveGame(BGSSaveFormBuffer* buffer) const
{
    ScriptEffect::SaveGame(buffer);
    const long change = pendingMenuChange;
    buffer->SaveData(&change, sizeof(change));
}
}   // namespace f4m_140c83390

// @f4 0x140c833f0
namespace f4m_140c833f0 {
// src: PC_PDB_2019 0x140c833f0

class BGSLoadFormBuffer;

void ScriptEffect_LoadGame(void* apThis, BGSLoadFormBuffer* apLoadGameBuffer);
void BGSLoadGameBuffer_LoadDataEndian(void* apThis, void* apData, uint32_t auiSize, uint32_t auiElementSize);

class SlowTimeEffect {
public:
	virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

	uint8_t unk08[0xb0];
	uint32_t CurrUpdateStatus; // 0xb8
};

void SlowTimeEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
	ScriptEffect_LoadGame(this, apLoadGameBuffer);
	void** vtbl = *reinterpret_cast<void***>(apLoadGameBuffer);
	typedef uint8_t (*Fn)(void*);
	uint8_t result = reinterpret_cast<Fn>(vtbl[1])(apLoadGameBuffer);
	if (result >= 0xc) {
		uint32_t uistatus = 0;
		BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, &uistatus, 4, 4);
		this->CurrUpdateStatus = uistatus;
	}
}

} // namespace f4m_140c833f0

// @f4 0x140c83450
namespace f4m_140c83450 {
class SlowTimeEffect
{
public:
	static const char* GetNoRecastString();
};

extern const char* DAT_14372da90;

// src: PC_PDB_2019 0x140c83450
const char* SlowTimeEffect::GetNoRecastString()
{
	return DAT_14372da90;
}
}   // namespace f4m_140c83450

// @f4 0x140c83460
namespace f4m_140c83460 {
// src: PC_PDB_2019 0x140c83460

extern "C" float DAT_143726978;
extern "C" void* DAT_1458e2a30;
extern "C" const char DAT_142d32348[];

class Actor;
class MagicTarget;
class TESForm;
class TBO_InstanceData;

struct RefCountedHandle
{
	virtual void unk00(int flags) = 0;
	long refCount;
};

template <class T>
struct BSTSmartPointer
{
	T* pPtr;
};

struct BGSObjectInstance
{
	uint64_t unk00;
	BSTSmartPointer<RefCountedHandle> spInstanceData;
};

struct BSSoundHandle
{
	uint32_t iSoundID;
	bool bAssumeSuccess;
	uint8_t eState;
};

class SlowTimeEffect
{
public:
	uint8_t pad08[0x40];
	TESForm* pSource;     // 0x48
	uint8_t pad50[0x8];
	MagicTarget* pTarget; // 0x58
	uint8_t pad60[0x50];
	BSSoundHandle ActiveSound; // 0xb0

	float GetMagnitude() const;
protected:
	virtual void Start();
};

void BGSObjectInstance_ctor(BGSObjectInstance* apThis, TESForm* apObject, TBO_InstanceData* apInstanceData);
Actor* MagicTarget_GetTargetAsActor(MagicTarget* apTarget);
void BGSEntryPoint_HandleEntryPoint(int aeEntryPoint, Actor* apPerkOwner, BGSObjectInstance* apInstance, float* apScale);

void VATS_SetMagicTimeSlowdown(void* apVats, float afTimeMult, float afPlayerMult);
void* BSAudioManager_QInstance();
void BSAudioManager_GetSoundHandleByName(void* apThis, BSSoundHandle& arHandle, const char* apSoundName, float afDistance, uint32_t auiUsageFlags, void* apData);
bool BSSoundHandle_Play(BSSoundHandle* apThis);
void ScriptEffect_Start(SlowTimeEffect* apThis);

void SlowTimeEffect::Start()
{
	float fplayerSlowdown = DAT_143726978;
	BGSObjectInstance instance;

	BGSObjectInstance_ctor(&instance, this->pSource, 0);

	Actor* ptr = MagicTarget_GetTargetAsActor(this->pTarget);
	BGSEntryPoint_HandleEntryPoint(0x46, ptr, &instance, &fplayerSlowdown);

	void* vats = DAT_1458e2a30;
	float adjustment = this->GetMagnitude();
	VATS_SetMagicTimeSlowdown(vats, adjustment, fplayerSlowdown);

	void* audioManager = BSAudioManager_QInstance();
	BSAudioManager_GetSoundHandleByName(audioManager, this->ActiveSound, DAT_142d32348, 0.0f, 0x802, 0);

	BSSoundHandle_Play(&this->ActiveSound);

	ScriptEffect_Start(this);

	RefCountedHandle* handle = instance.spInstanceData.pPtr;
	if (handle && _InterlockedDecrement(&handle->refCount) == 0)
		handle->unk00(1);
}

} // namespace f4m_140c83460

// @f4 0x140c83540
namespace f4m_140c83540 {
// src: PC_PDB_2019 0x140c83540

extern const float DAT_142c48d60;

struct BSSoundHandle
{
	unsigned int iSoundID;
	bool bAssumeSuccess;
	unsigned char eState;

	BSSoundHandle() : iSoundID(0xFFFFFFFF), bAssumeSuccess(false), eState(0) {}
	bool Stop();
	bool Release(bool abImmediate);
	bool Play();
};

class BSAudioManager
{
public:
	bool GetSoundHandleByName(BSSoundHandle& arHandle, const char* apSoundName, float afDistance, uint32_t auiUsageFlags, void* apData);
};

BSAudioManager* BSAudioManager_QInstance();

class VATS
{
public:
	void SetMagicTimeSlowdown(float afTimeMult, float afPlayerMult);
};

extern VATS* DAT_1458e2a30;

class SlowTimeEffect
{
public:
	uint8_t unk08[0xa8];
	BSSoundHandle ActiveSound; // 0xb0

	void ScriptEffect_Finish();
protected:
	virtual void Finish();
};

void SlowTimeEffect::Finish()
{
	this->ActiveSound.Stop();
	this->ActiveSound.Release(true);
	DAT_1458e2a30->SetMagicTimeSlowdown(0.0f, DAT_142c48d60);
	BSSoundHandle finishSound;
	BSAudioManager_QInstance()->GetSoundHandleByName(finishSound, "MAGShoutSlowTimeOut", 0.0f, 0x12, 0);
	finishSound.Play();
	this->ScriptEffect_Finish();
}

} // namespace f4m_140c83540

// @f4 0x140c83650
namespace f4m_140c83650 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c83650(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c83650

// @f4 0x140c836d0
namespace f4m_140c836d0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c836d0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c836d0

// @f4 0x140c83760
namespace f4m_140c83760 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c83760(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c83760

// @f4 0x140c83780
namespace f4m_140c83780 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c83780(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c83780

// @f4 0x140c837d0
namespace f4m_140c837d0 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c837d0 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c837d0 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c837d0* DAT_1438ccfd0;
// Queue an entry on the manager's pending list.
void FUN_1400041b0(void* list, Entry140c837d0* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c837d0(void* context, Entry140c837d0** item)
{
    EntryManager140c837d0* manager = DAT_1438ccfd0;
    Entry140c837d0* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_1400041b0(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c837d0

// @f4 0x140c83820
namespace f4m_140c83820 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c83820(ManagedObject* const& object)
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
}   // namespace f4m_140c83820

// @f4 0x140c83890
namespace f4m_140c83890 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class SlowTimeEffect;

void FUN_140c830f0(SlowTimeEffect* object);  // SlowTimeEffect's destructor

// src: RTTI (slot 0 of SlowTimeEffect's vtable, .?AVSlowTimeEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(SlowTimeEffect* object, unsigned int flags)
{
    FUN_140c830f0(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c83890

// @f4 0x140c83920
namespace f4m_140c83920 {
struct Object;

struct Object
{
	unsigned __int64 u0;
};

extern unsigned __int64 DAT_1459d6fd0;
unsigned __int64 FUN_140c6cc60(unsigned __int64);

unsigned char FUN_140c83920(Object* apThis)
{
	unsigned __int64 v0 = apThis->u0;
	if (v0)
	{
	unsigned __int64 r0 = FUN_140c6cc60(v0);
	if (r0)
	{
	unsigned __int64 r1 = FUN_140c6cc60(apThis->u0);
	unsigned __int64 v1 = r1;
	if (v1 == DAT_1459d6fd0)
	{
	return 1;
	}
	}
	}
	return 0;
}
}   // namespace f4m_140c83920

// @f4 0x140c839d0
namespace f4m_140c839d0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c839d0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c839d0

// @f4 0x140c83a20
namespace f4m_140c83a20 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c83a20 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c83a20 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c83a20* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c83a20* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c83a20(void* context, Entry140c83a20** item)
{
    EntryManager140c83a20* manager = DAT_1458cd0a0;
    Entry140c83a20* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c83a20

// @f4 0x140c83a70
namespace f4m_140c83a70 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d324a8[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c4e360(void* mem, void* a, void* b, void* c);
}

struct _140c83a70_Tls {
    uint32_t prev;
    _140c83a70_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c83a70_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c83a70_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c83a70(void* a, void* b, void* c) {
    _140c83a70_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c83a70_Obj* obj = (_140c83a70_Obj*)FUN_141b0efd0(DAT_1438cc980, 0x98, 0, false);
    if (obj) {
        FUN_140c4e360(obj, a, b, c);
        obj->vtbl = DAT_142d324a8;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c83a70

// @f4 0x140c83b30
namespace f4m_140c83b30 {
// src: PC_PDB_2019 0x140c83b30

class Actor;
class Actor;

struct MagicTarget {
	Actor* GetTargetAsActor();
};

class BSHandleRefObject {
public:
	struct VTable { void* unk00; void (*DeleteThis)(BSHandleRefObject* self); };
	VTable* vtable;
	long refCount;
};

struct ActorHandle {
	ActorHandle() : handle(0) {}
	ActorHandle(const ActorHandle& other) : handle(other.handle) {}
	uint32_t handle;
};

struct ActiveEffectFactory {
	struct CheckTargetArgs {
		MagicTarget* pTarget;
		Actor* pCaster;
	};
};

struct NiPointer_Actor {
	Actor* m_pObject;
	NiPointer_Actor() : m_pObject(0) {}
	operator Actor*() const { return m_pObject; }
};

extern Actor* DAT_1459d6fd0;

class Actor {
public:
	bool IsPlayerRef() const { return this == DAT_1459d6fd0; }
	ActorHandle GetActorHandle();
	bool GetEssential(bool abIncludeProtected) const;
	int GetSoulLevel();

	void** vtable;
	uint64_t unk08, unk10, unk18;
	BSHandleRefObject handleRef;  // +0x20
	uint64_t unk30, unk38;
	uint64_t unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78;
	uint64_t unk80, unk88, unk90, unk98, unka0, unka8, unkb0, unkb8;
	uint64_t unkc0, unkc8, unkd0, unkd8, unke0, unke8, unkf0, unkf8;
	uint64_t unk100, unk108, unk110, unk118, unk120, unk128;
	uint32_t flags; // +0x130
};

typedef bool (*IsDying_t)(Actor* self, bool abDead);

extern ActorHandle DAT_1438cce04;
extern Actor* DAT_1459d6fd0;

bool BSPointerHandleManagerInterface_GetSmartPointer(const ActorHandle& aHandle, NiPointer_Actor& spSmartPointerOut);

class SoulTrapEffect {
public:
	static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs);
};

bool SoulTrapEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs)
{
	Actor* ptarget = arArgs.pTarget ? arArgs.pTarget->GetTargetAsActor() : 0;
	ActorHandle spcaster = arArgs.pCaster ? ActorHandle(arArgs.pCaster->GetActorHandle()) : DAT_1438cce04;

	NiPointer_Actor found;
	BSPointerHandleManagerInterface_GetSmartPointer(spcaster, found);
	NiPointer_Actor spcasterPtr = found;

	bool result = ptarget != 0
		&& spcasterPtr != 0
		&& ptarget != DAT_1459d6fd0
		&& !((IsDying_t)ptarget->vtable[0xc0])(ptarget, false)
		&& (ptarget->flags & 0x1e0000) != 0x20000
		&& !ptarget->GetEssential(!spcasterPtr.m_pObject->IsPlayerRef())
		&& ptarget->GetSoulLevel() != 0;

	if (spcasterPtr != 0) {
		BSHandleRefObject* ref = &spcasterPtr.m_pObject->handleRef;
		if ((_InterlockedDecrement(&ref->refCount) & 0x3ff) == 0)
			ref->vtable->DeleteThis(ref);
	}

	return result;
}

} // namespace f4m_140c83b30

// @f4 0x140c83c40
// src: PC_PDB_2019 0x140c83c40
namespace f4m_140c83c40 {
class Actor;
class MagicTarget;

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

class SoulTrapEffect
{
protected:
    virtual void Update(float delta);

public:
    uint8_t pad08[0x30];
    int hCaster;        // 0x38
    uint8_t pad3c[0x1c];
    MagicTarget* pTarget; // 0x58

    void Dispel(bool abForceNow);
};

class Actor
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual unsigned char IsDead(int);
};

struct BSHandleRefObject
{
    uint8_t pad0[0x20];
    unsigned char refObject; // +0x20
};

struct BSHandleRefObjectRefCount
{
    virtual void vf0();
    virtual void* vf1();
    int m_uiRefCount; // +0x8
};

class HandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    static void* GetSmartPointer(const void* aHandle, void* spSmartPointerOut);
};

void SoulTrapEffect::Update(float delta)
{
    void* tmp;
    int tmp2;
    BSHandleRefObject* value10;
    Actor* result;
    int value3;
    void* result2;
    void* value8;
    Actor* value5;
    unsigned char result3;
    unsigned char result4;
    BSHandleRefObjectRefCount* sub;
    long result6;
    void* result7;
    Actor* ptarget;
    if (this->pTarget != 0)
    {
        result = this->pTarget->GetTargetAsActor();
        ptarget = result;
    }
    else
    {
        ptarget = 0;
    }
    tmp2 = this->hCaster;
    value3 = this->hCaster;
    tmp = 0;
    result2 = BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(&tmp2, &tmp);
    value8 = tmp;
    if (ptarget != 0)
    {
        value5 = (Actor*)tmp;
        result3 = ptarget->IsDead(0);
        if (result3 == 0 && value5 != 0)
        {
            result4 = value5->IsDead(0);
            if (result4 == 0)
            {
                value10 = (BSHandleRefObject*)value5;
                goto L_83;
            }
        }
        value8 = value5;
    }
    this->Dispel(false);
    value10 = (BSHandleRefObject*)value8;
L_83: ;
    if (value10 != 0)
    {
        sub = (BSHandleRefObjectRefCount*)&value10->refObject;
        result6 = _InterlockedExchangeAdd((long*)&sub->m_uiRefCount, -1);
        if (((result6 - 1) & 0x3ff) == 0)
        {
            result7 = sub->vf1();
        }
    }
}
}   // namespace f4m_140c83c40

// @f4 0x140c83d00
// src: PC_PDB_2019 0x140c83d00
namespace f4m_140c83d00 {
class Actor;
class MagicTarget;

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

class Actor
{
public:
    bool TrapSoul(Actor* apTarget);
};

class SoulTrapEffect
{
protected:
    virtual void Finish();

public:
    uint8_t pad08[0x30];
    int hCaster;        // +0x38
    uint8_t pad3c[0x1c];
    MagicTarget* pTarget; // +0x58
};

struct BSHandleRefObject
{
    uint8_t pad0[0x20];
    unsigned char refObject; // +0x20
};

struct BSHandleRefObjectRefCount
{
    virtual void vf0();
    virtual void* vf1();
    int m_uiRefCount; // +0x8
};

class HandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    static void* GetSmartPointer(const void* aHandle, void* spSmartPointerOut);
};

void SoulTrapEffect::Finish()
{
    void* tmp;
    int tmp2;
    Actor* ptarget;
    if (this->pTarget != 0)
    {
        Actor* result = this->pTarget->GetTargetAsActor();
        ptarget = result;
    }
    else
    {
        ptarget = 0;
    }
    tmp2 = this->hCaster;
    tmp = 0;
    BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(&tmp2, &tmp);
    void* value11 = tmp;
    if (tmp != 0)
    {
        BSHandleRefObject* value7 = (BSHandleRefObject*)tmp;
        if (ptarget != 0)
        {
            void* value5 = tmp;
            ((Actor*)tmp)->TrapSoul(ptarget);
            value7 = (BSHandleRefObject*)value5;
        }
        BSHandleRefObjectRefCount* sub = (BSHandleRefObjectRefCount*)&value7->refObject;
        long result4 = _InterlockedExchangeAdd((long*)&sub->m_uiRefCount, -1);
        if (((result4 - 1) & 0x3ff) == 0)
        {
            sub->vf1();
        }
        value11 = value7;
    }
}
}   // namespace f4m_140c83d00

// @f4 0x140c83da0
namespace f4m_140c83da0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c83da0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c83da0

// @f4 0x140c83e20
namespace f4m_140c83e20 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c83e20(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c83e20

// @f4 0x140c83eb0
namespace f4m_140c83eb0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c83eb0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c83eb0

// @f4 0x140c83f00
namespace f4m_140c83f00 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c83f00(ManagedObject* const& object)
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
}   // namespace f4m_140c83f00

// @f4 0x140c83f80
namespace f4m_140c83f80 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c83f80(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c83f80

// @f4 0x140c83fa0
namespace f4m_140c83fa0 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c83fa0(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c83fa0

// @f4 0x140c83fd0
namespace f4m_140c83fd0 {
class Actor;
class MagicItem;
class EffectItem;

class ActiveEffect
{
public:
	ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

class SoulTrapEffect : public ActiveEffect
{
public:
	SoulTrapEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern const char DAT_142d324a8;

// src: PC_PDB_2019 0x140c83fd0
SoulTrapEffect::SoulTrapEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
	ActiveEffect(apCaster, apSpell, apEffect)
{
	*reinterpret_cast<const void**>(this) = &DAT_142d324a8;
}
}   // namespace f4m_140c83fd0

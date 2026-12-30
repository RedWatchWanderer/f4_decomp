// src/f4staging/f4blk_140c40000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include <stddef.h>
#include "BSTArray.h"

// @f4 0x140c4d020
namespace f4m_140c4d020 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_140c4d020(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_140c4d020

// @f4 0x140c4d030
namespace f4m_140c4d030 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c4d030(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c4d030

// @f4 0x140c4d080
namespace f4m_140c4d080 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c4d080(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c4d080

// @f4 0x140c4d240
namespace f4m_140c4d240 {
class BGSSaveLoadBuffer {
public:
	char* pBuffer;      // 00
};

class BGSSaveGameBuffer {
public:
	void* vtable;
	BGSSaveLoadBuffer Buffer;   // 08
	uint32_t iBufferSize;       // 10
	uint32_t iBufferPosition;   // 14

	template <class T>
	inline void SaveSimpleData(T value)
	{
		uint32_t size = iBufferPosition + sizeof(T);
		if (size > iBufferSize) {
			ExpandBuffer(size);
		}
		*reinterpret_cast<T*>(Buffer.pBuffer + iBufferPosition) = value;
		iBufferPosition = size;
	}

protected:
	void ExpandBuffer(unsigned int auiMinSize);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer {
};

class ActiveEffect
{
public:
	virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;
	uint8_t unk08[0xA0];
};

class AccumulatingValueModifierEffect : public ActiveEffect
{
public:
	float fAccumulatedMagnitude;  // A8
	float fMaximumMagnitude;      // AC
	float fHoldTimer;             // B0

	// src: PC_PDB_2019 0x140c4d240
	virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;
};

// src: PC_PDB_2019 0x140c4d240
void AccumulatingValueModifierEffect::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const
{
	ActiveEffect::SaveGame(apSaveGameBuffer);
	apSaveGameBuffer->SaveSimpleData(this->fAccumulatedMagnitude);
	apSaveGameBuffer->SaveSimpleData(this->fMaximumMagnitude);
	apSaveGameBuffer->SaveSimpleData(this->fHoldTimer);
}
}   // namespace f4m_140c4d240

// @f4 0x140c4d300
namespace f4m_140c4d300 {
class BGSLoadGameBuffer
{
public:
	void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class ActiveEffect
{
public:
	virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
	uint8_t unk08[0xA0];
};

class AccumulatingValueModifierEffect : public ActiveEffect
{
public:
	float fAccumulatedMagnitude;  // A8
	float fMaximumMagnitude;      // AC
	float fHoldTimer;             // B0

	// src: PC_PDB_2019 0x140c4d300
	virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140c4d300
void AccumulatingValueModifierEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
	ActiveEffect::LoadGame(apLoadGameBuffer);
	apLoadGameBuffer->LoadDataEndian(&this->fAccumulatedMagnitude, 4, 4);
	apLoadGameBuffer->LoadDataEndian(&this->fMaximumMagnitude, 4, 4);
	apLoadGameBuffer->LoadDataEndian(&this->fHoldTimer, 4, 4);
}
}   // namespace f4m_140c4d300

// @f4 0x140c4d370
namespace f4m_140c4d370 {
extern float DAT_14372e198;

class AccumulatingValueModifierEffect
{
public:
    void BeginHold();

    char pad00[0xB0];
    float fHoldTimer;  // B0
};

// src: PC_PDB_2019 0x140c4d370
void AccumulatingValueModifierEffect::BeginHold()
{
    float value1 = DAT_14372e198;
    this->fHoldTimer = value1;
}
}   // namespace f4m_140c4d370

// @f4 0x140c4d390
namespace f4m_140c4d390 {
// src: PC_PDB_2019 0x140c4d390

class Actor {
public:
    char pad[0x300];
};

class ActorValue {
public:
    char pad[0x270];
    void* pValue;
};

template <typename T>
struct BSTSingletonImplicit {
    static T& QInstance();
};

class EffectSetting {
public:
    char pad[0xd0];
    int eType;
};

class ActiveEffect {
public:
    EffectSetting* QEffectSetting() const;
    char pad[0x98];
    void* pActorValue;
    char pad2[0xac - 0xa0];
    float fMagnitude;
};

struct ActiveEffectList {
    ActiveEffect** data;
    char pad[0x10 - 0x8];
    uint32_t count;
    char pad2[0x18 - 0x14];
    volatile unsigned char lockCount;
    ActiveEffect** begin() const { ActiveEffect** p = 0; if (count) p = data; return p; }
    ActiveEffect** end() const { ActiveEffect** p = 0; if (count) p = data + count; return p; }
};

class MagicTarget {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual ActiveEffectList* GetActiveEffects() = 0;
    Actor* GetTargetAsActor();
};

class ValueModifierEffect {
protected:
    virtual void Start();
    char pad0[0x50];
    MagicTarget* pTarget;
    char pad1[0x38];
    void* pActorValue;
};

extern "C" float DAT_142c4b1f0;
extern "C" void FUN_140e14c90(Actor* actor, float max);

class AccumulatingValueModifierEffect : public ValueModifierEffect {
public:
    void Start();
};

void AccumulatingValueModifierEffect::Start()
{
    ValueModifierEffect::Start();
    if (this->pTarget) {
        Actor* pActor = this->pTarget->GetTargetAsActor();
        if (pActor) {
            if (this->pActorValue == BSTSingletonImplicit<ActorValue>::QInstance().pValue) {
                float fMax = DAT_142c4b1f0;
                ActiveEffectList* pList = this->pTarget->GetActiveEffects();
                if (pList) {
                    ++pList->lockCount;
                    uint32_t count = pList->count;
                    ActiveEffect** first = pList->begin();
                    ActiveEffect** last = pList->end();
                    if (first != last) {
                        for (; first != last; ++first) {
                            if (*first && (*first)->QEffectSetting()->eType == 0x20) {
                                ActiveEffect* pEffect = *first;
                                if (pEffect->pActorValue == BSTSingletonImplicit<ActorValue>::QInstance().pValue) {
                                    float fLast = pEffect->fMagnitude;
                                    if (fLast > fMax) fMax = fLast;
                                }
                            }
                        }
                    }
                    --pList->lockCount;
                }
                FUN_140e14c90(pActor, fMax);
            }
        }
    }
}
}   // namespace f4m_140c4d390

// @f4 0x140c4d6d0
namespace f4m_140c4d6d0 {
// Modifies on start when the base test says so, unless bit 30 of the base effect's flags is set.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types; the effect data after CommonLibF4 TESForms.h.
struct EffectSettingData
{
    bool IsFlagSet(uint32_t bit) const { return ((flags >> bit) & 1) != 0; }

    uint32_t flags;
};

// src: RTTI (EffectSetting)
class EffectSetting
{
public:
    unsigned char unknown000[0x70];
    EffectSettingData data;
};

// src: RTTI (ActiveEffect)
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    EffectSetting* QEffectSetting() const;   // the effect's base object

    unsigned char unknown008[0x8];
};

// src: RTTI (ValueModifierEffect)
class ValueModifierEffect : public ActiveEffect
{
public:
    virtual bool ShouldModifyOnStart() const;   // the value modifier's own test
};

// src: RTTI (AccumulatingValueModifierEffect)
class AccumulatingValueModifierEffect : public ValueModifierEffect
{
public:
protected:
    virtual bool ShouldModifyOnStart() const;
};

// src: PC_PDB_2019 0x140c4d6d0
bool AccumulatingValueModifierEffect::ShouldModifyOnStart() const
{
    return ValueModifierEffect::ShouldModifyOnStart() && !QEffectSetting()->data.IsFlagSet(30);
}
}   // namespace f4m_140c4d6d0

// @f4 0x140c4d710
namespace f4m_140c4d710 {
// Modifies on update when the base test says so, or when bit 30 of the base effect's flags is set.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types; the effect data after CommonLibF4 TESForms.h.
struct EffectSettingData
{
    bool IsFlagSet(uint32_t bit) const { return ((flags >> bit) & 1) != 0; }

    uint32_t flags;
};

// src: RTTI (EffectSetting)
class EffectSetting
{
public:
    unsigned char unknown000[0x70];
    EffectSettingData data;
};

// src: RTTI (ActiveEffect)
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    EffectSetting* QEffectSetting() const;   // the effect's base object

    unsigned char unknown008[0x8];
};

// src: RTTI (ValueModifierEffect)
class ValueModifierEffect : public ActiveEffect
{
public:
    virtual bool ShouldModifyOnUpdate() const;   // the value modifier's own test
};

// src: RTTI (AccumulatingValueModifierEffect)
class AccumulatingValueModifierEffect : public ValueModifierEffect
{
public:
protected:
    virtual bool ShouldModifyOnUpdate() const;
};

// src: PC_PDB_2019 0x140c4d710
bool AccumulatingValueModifierEffect::ShouldModifyOnUpdate() const
{
    return ValueModifierEffect::ShouldModifyOnUpdate() || QEffectSetting()->data.IsFlagSet(30);
}
}   // namespace f4m_140c4d710

// @f4 0x140c4d750
namespace f4m_140c4d750 {
class ActorValueInfo;
class Actor;

class ActorValueOwner
{
public:
	virtual ~ActorValueOwner();
	virtual float GetActorValue(const ActorValueInfo& info);
};

class Actor
{
public:
	uint8_t unk00[0x58];
	ActorValueOwner valueOwner;  // 58

	float GetMaxWardPower() const;
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor();
};

class ActorValue
{
public:
	uint8_t unk000[0x270];
	ActorValueInfo* pWARD_POWER;  // 270

	static ActorValue* QInstance(); // 0x14006b1f0
};

class AccumulatingValueModifierEffect
{
public:
	virtual ~AccumulatingValueModifierEffect();
	virtual void Virtual01();
	virtual void Virtual02();
	virtual void Virtual03();
	virtual void Virtual04();
	virtual void Virtual05();
	virtual void Virtual06();
	virtual void Virtual07();
	virtual void Virtual08();
	virtual void Virtual09();
	virtual void Virtual10();
	virtual void Virtual11();
	virtual void Virtual12();
	virtual void Virtual13();
	virtual void Virtual14();
	virtual void Virtual15();
	virtual void Virtual16();
	virtual void Virtual17();
	virtual void Virtual18();
	virtual void Virtual19();
	virtual void Virtual20();
	virtual void Virtual21();
	virtual void Virtual22();
	virtual void Virtual23();
	virtual void Virtual24();
	virtual void Virtual25();
	virtual void Virtual26();
	virtual void Virtual27();
	virtual void Virtual28();
	virtual void Virtual29();
protected:
	virtual void ModifyOnUpdate(float afSecondsElapsed);
public:
	virtual void Virtual31();
	virtual void Virtual32();
	virtual void ModifyActorValue(Actor* actor, float value, ActorValueInfo* info);

	float GetMagnitude() const;

	uint8_t unk08[0x50];
	MagicTarget* target;  // 58
	uint8_t unk60[0x38];
	ActorValueInfo* actorValue;  // 98
	uint8_t unkA0[0x8];
	float fAccumulatedMagnitude;   // A8
	float fMaximumMagnitude;       // AC
	float fHoldTimer;              // B0
};

// src: PC_PDB_2019 0x140c4d750
void AccumulatingValueModifierEffect::ModifyOnUpdate(float afSecondsElapsed)
{
	if (fHoldTimer > 0.0f) {
		fHoldTimer -= afSecondsElapsed;
		return;
	}
	if (!target)
		return;
	Actor* ptargetActor = target->GetTargetAsActor();
	if (!ptargetActor)
		return;
	float fdelta = GetMagnitude() * afSecondsElapsed;
	float fmaxMagnitude = fMaximumMagnitude;
	if (actorValue == ActorValue::QInstance()->pWARD_POWER && ptargetActor->GetMaxWardPower() > 0.0f)
		fmaxMagnitude = ptargetActor->GetMaxWardPower();
	float fcurrentValue = ptargetActor->valueOwner.GetActorValue(*actorValue);
	if (fcurrentValue + fdelta > fmaxMagnitude)
		fdelta = fmaxMagnitude - fcurrentValue;
	ModifyActorValue(ptargetActor, fdelta, 0);
	fAccumulatedMagnitude += fdelta;
}
}   // namespace f4m_140c4d750

// @f4 0x140c4d870
namespace f4m_140c4d870 {
class Actor;

class ActiveEffect
{
public:
	virtual ~ActiveEffect();
	float GetMagnitude() const;

	unsigned char unknown008[0x78];
	float fMagnitude;   // 080
};

class ValueModifierEffect : public ActiveEffect
{
protected:
	virtual void ModifyOnFinish(Actor* apCaster, Actor* apTarget, float afMagnitude);
};

class AccumulatingValueModifierEffect : public ValueModifierEffect
{
protected:
	// src: PC_PDB_2019 0x140c4d870
	virtual void ModifyOnFinish(Actor* apCaster, Actor* apTarget, float afMagnitude) override;

	unsigned char unknown088[0x20];
	float fAccumulatedMagnitude;   // 0A8
};

// src: PC_PDB_2019 0x140c4d870
void AccumulatingValueModifierEffect::ModifyOnFinish(Actor* apCaster, Actor* apTarget, float /*afMagnitude*/)
{
	fMagnitude = fAccumulatedMagnitude;
	ValueModifierEffect::ModifyOnFinish(apCaster, apTarget, GetMagnitude());
}
}   // namespace f4m_140c4d870

// @f4 0x140c4d8d0
namespace f4m_140c4d8d0 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c4d8d0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c4d8d0

// @f4 0x140c4d950
namespace f4m_140c4d950 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c4d950(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c4d950

// @f4 0x140c4d9d0
namespace f4m_140c4d9d0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c4d9d0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c4d9d0

// @f4 0x140c4da60
namespace f4m_140c4da60 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c4da60(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c4da60

// @f4 0x140c4da80
namespace f4m_140c4da80 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c4da80(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c4da80

// @f4 0x140c4dad0
namespace f4m_140c4dad0 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c4dad0 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c4dad0 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c4dad0* DAT_1438ccfd0;
// Queue an entry on the manager's pending list.
void FUN_1400041b0(void* list, Entry140c4dad0* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c4dad0(void* context, Entry140c4dad0** item)
{
    EntryManager140c4dad0* manager = DAT_1438ccfd0;
    Entry140c4dad0* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_1400041b0(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c4dad0

// @f4 0x140c4db20
namespace f4m_140c4db20 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c4db20(ManagedObject* const& object)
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
}   // namespace f4m_140c4db20

// @f4 0x140c4db80
namespace f4m_140c4db80 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c4db80 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c4db80 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c4db80* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c4db80* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c4db80(void* context, Entry140c4db80** item)
{
    EntryManager140c4db80* manager = DAT_1458cd0a0;
    Entry140c4db80* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c4db80

// @f4 0x140c4dbd0
namespace f4m_140c4dbd0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c4dbd0(ManagedObject* const& object)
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
}   // namespace f4m_140c4dbd0

// @f4 0x140c4dc60
namespace f4m_140c4dc60 {
// src: PC_PDB_2019 0x140c4dc60
// BSTArray<BSTSmartPointer<ActiveEffect>>::ForEach<FindMaxMagnitudeVisitor> (Game/Magic/AccumulatingValueModifierEffect.cpp):
// finds the largest magnitude among the other accumulating effects on the same actor value.

namespace BSContainer {
// src: PC_PDB_2019 (BSContainer::ForEachResult)
enum ForEachResult
{
    kStop = 0,
    kContinue = 1
};
}

class ActorValueInfo;

// src: PC_PDB_2019 (EffectSetting, only what this function uses)
class EffectSetting
{
public:
    char pad000[0xd0];
    unsigned int eArchetype;           // 0d0
};

// src: PC_PDB_2019 (ActiveEffect, only what this function uses)
class ActiveEffect
{
public:
    enum
    {
        kArchetypeAccumulateMagnitude = 0x20
    };

    EffectSetting* QEffectSetting() const;

    char pad000[0x98];
    ActorValueInfo* pModifiedAV;       // 098
    char pad0A0[0xc];
    float fMagnitude;                  // 0ac
};

// src: PC_PDB_2019 (BSTSmartPointer<T>, only what this function uses)
template <class T, class RefCount>
class BSTSmartPointer
{
public:
    T* get() const { return pObject; }
    T* operator->() const { return pObject; }

    T* pObject;
};

struct BSTSmartPointerIntrusiveRefCount;

// src: PC_PDB_2019 (ActorValue singleton, only what this function uses)
class ActorValue
{
public:
    char pad000[0x270];
    ActorValueInfo* pTargetAV;         // 270
};

// src: PC_PDB_2019
template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

// src: PC_PDB_2019
class FindMaxMagnitudeVisitor
{
public:
    BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& aEffect)
    {
        if (aEffect.get() && aEffect.get() != spIgnoreEffect.get()
            && aEffect->QEffectSetting()->eArchetype == ActiveEffect::kArchetypeAccumulateMagnitude) {
            ActiveEffect* pEffect = aEffect.get();
            if (pEffect->pModifiedAV == BSTSingletonImplicit<ActorValue>::QInstance().pTargetAV
                && pEffect->fMagnitude > fMaxMagnitude)
                fMaxMagnitude = pEffect->fMagnitude;
        }
        return BSContainer::kContinue;
    }

    BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> spIgnoreEffect;  // 00
    float fMaxMagnitude;                                                              // 08
};

// src: PC_PDB_2019 (BSTArray<T, Allocator>, only what this function uses)
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T* begin()
    {
        T* p = 0;
        if (this->size)
            p = (T*)this->data;
        return p;
    }

    T* end()
    {
        T* p = 0;
        if (this->size)
            p = (T*)this->data + this->size;
        return p;
    }

    template <class F>
    BSContainer::ForEachResult ForEach(F& aFunctor)
    {
        T* it = begin();
        T* last = end();
        for (; it != last; ++it) {
            if (aFunctor(*it) != BSContainer::kContinue)
                return BSContainer::kStop;
        }
        return BSContainer::kContinue;
    }
};

template BSContainer::ForEachResult BSTArray<BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>,
    BSTArrayHeapAllocator>::ForEach<FindMaxMagnitudeVisitor>(FindMaxMagnitudeVisitor& aFunctor);
}   // namespace f4m_140c4dc60

// @f4 0x140c4dd00
namespace f4m_140c4dd00 {
class TESObjectREFR;

void FUN_140c4dc60(TESObjectREFR* refr);

class TESObjectREFR {
public:
    void FUN_140c4dd00();

    uint8_t pad0[0x18];
    uint8_t unk18;
};

void TESObjectREFR::FUN_140c4dd00()
{
    unk18++;
    FUN_140c4dc60(this);
    unk18--;
}
}   // namespace f4m_140c4dd00

// @f4 0x140c4dd20
namespace f4m_140c4dd20 {
namespace BSContainer {enum ForEachResult {Stop,Continue};}
namespace EffectArchetypes {enum ArchetypeID {};}
class EffectSetting {public:EffectArchetypes::ArchetypeID Archetype()const{return *reinterpret_cast<const EffectArchetypes::ArchetypeID*>(reinterpret_cast<const char*>(this)+208);}};
class ActiveEffect {public:EffectSetting* QEffectSetting()const;};
class ActorValueInfo;
class ValueModifierEffect:public ActiveEffect {
public:const ActorValueInfo* WhichActorValue()const{return *reinterpret_cast<const ActorValueInfo*const*>(reinterpret_cast<const char*>(this)+152);}
};struct BSTSmartPointerIntrusiveRefCount;
template<class T,class P=BSTSmartPointerIntrusiveRefCount>class BSTSmartPointer {T* pPtr;public:T* get()const{return pPtr;}};
template<class T>class BSTArrayConstIterator {
 const T* item;
public:BSTArrayConstIterator():item(0){}explicit BSTArrayConstIterator(const T* p):item(p){}
 const T& operator*()const{return *item;}bool operator!=(const T* end)const{return item!=end;}
 BSTArrayConstIterator& operator++(){++item;return *this;}
};
template<class T,class A=BSTArrayHeapAllocator>class BSTArray:public A,public BSTArrayBase {
public:BSTArrayConstIterator<T> begin()const{if(size==0)return BSTArrayConstIterator<T>();return BSTArrayConstIterator<T>(static_cast<const T*>(this->data));}
 const T* end()const{if(size==0)return 0;return static_cast<const T*>(this->data)+size;}
 template<class F>BSContainer::ForEachResult ForEach(F&);
};
class FinishActiveEffectVisitor {
public:
 BSTSmartPointer<ActiveEffect> spEndingEffect;bool bFound;
 BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect>& entry) {
  BSContainer::ForEachResult result=BSContainer::Continue;
  if(entry.get()&&spEndingEffect.get()&&entry.get()!=spEndingEffect.get()){
   EffectArchetypes::ArchetypeID currentArchetype=entry.get()->QEffectSetting()->Archetype();
   EffectArchetypes::ArchetypeID endingArchetype=spEndingEffect.get()->QEffectSetting()->Archetype();
   if(currentArchetype==endingArchetype){
    bFound=static_cast<ValueModifierEffect*>(spEndingEffect.get())->WhichActorValue()==static_cast<ValueModifierEffect*>(entry.get())->WhichActorValue();
    if(bFound)result=BSContainer::Stop;
   }
  }
  return result;
 }
};
// src: PC_PDB_2019 0x140c4dd20
template<>
template<>
BSContainer::ForEachResult BSTArray<BSTSmartPointer<ActiveEffect>,BSTArrayHeapAllocator>::ForEach<FinishActiveEffectVisitor>(FinishActiveEffectVisitor& functor) {
 BSTArrayConstIterator<BSTSmartPointer<ActiveEffect> > current=begin();const BSTSmartPointer<ActiveEffect>* finish=end();
 BSContainer::ForEachResult result=BSContainer::Continue;
 for(;current!=finish;++current){result=functor(*current);if(result!=BSContainer::Continue)break;}
 return result;
}

}   // namespace f4m_140c4dd20

// @f4 0x140c4de00
namespace f4m_140c4de00 {
class TESObjectREFR;

void FUN_140c4dd20(TESObjectREFR* refr);

class TESObjectREFR {
public:
    void FUN_140c4de00();

    uint8_t pad0[0x18];
    uint8_t unk18;
};

void TESObjectREFR::FUN_140c4de00()
{
    unk18++;
    FUN_140c4dd20(this);
    unk18--;
}
}   // namespace f4m_140c4de00

// @f4 0x140c4de20
namespace f4m_140c4de20 {
// A node with a nesting counter at +0x18.  src: reasoned name
struct Node {
    char unknown000[0x18];
    uint8_t busy;
};

struct Arg;
// Hands out its current node.  src: reasoned name
struct Source {
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual Node* Get() = 0;  // vtable +0x38
};

void FUN_140c4dc60(Node* node, Arg* arg);

// Visits the current node with its busy counter raised.
void FUN_140c4de20(Source* source, Arg* arg)
{
    if (Node* node = source->Get()) {
        ++node->busy;
        FUN_140c4dc60(node, arg);
        --node->busy;
    }
}
}   // namespace f4m_140c4de20

// @f4 0x140c4de60
namespace f4m_140c4de60 {
// A node with a nesting counter at +0x18.  src: reasoned name
struct Node {
    char unknown000[0x18];
    uint8_t busy;
};

struct Arg;
// Hands out its current node.  src: reasoned name
struct Source {
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual Node* Get() = 0;  // vtable +0x38
};

void FUN_140c4dd20(Node* node, Arg* arg);

// Visits the current node with its busy counter raised.
void FUN_140c4de60(Source* source, Arg* arg)
{
    if (Node* node = source->Get()) {
        ++node->busy;
        FUN_140c4dd20(node, arg);
        --node->busy;
    }
}
}   // namespace f4m_140c4de60

// @f4 0x140c4df30
namespace f4m_140c4df30 {
uint64_t FUN_140c4eb80(uint64_t);
uint64_t FUN_14006b1f0();

uint32_t FUN_140c4df30(uint64_t arg1, uint64_t arg2)
{
    const uint64_t value1 = *reinterpret_cast<const uint64_t*>(arg2);
    if (!(value1 == 0)) {
        const uint64_t value2 = *reinterpret_cast<const uint64_t*>(arg1);
        if (!(value1 == value2)) {
            const uint64_t callResult1 = FUN_140c4eb80(value1);
            const uint32_t value4 = *reinterpret_cast<const uint32_t*>(callResult1 + 0xd0);
            if (!(value4 != 0x20)) {
                const uint64_t value5 = *reinterpret_cast<const uint64_t*>(arg2);
                const uint64_t callResult2 = FUN_14006b1f0();
                const uint64_t value7 = *reinterpret_cast<const uint64_t*>(callResult2 + 0x270);
                const uint64_t value8 = *reinterpret_cast<const uint64_t*>(value5 + 0x98);
                if (!(value8 != value7)) {
                    const float value9 = *reinterpret_cast<const float*>(value5 + 0xac);
                    const float value10 = *reinterpret_cast<const float*>(arg1 + 0x8);
                    if (!(!(value9 > value10))) {
                        *reinterpret_cast<float*>(arg1 + 0x8) = value9;
                        return 1;
                    }
                    return 1;
                }
                return 1;
            }
            return 1;
        }
        return 1;
    }
    return 1;
}
}   // namespace f4m_140c4df30

// @f4 0x140c4dfb0
namespace f4m_140c4dfb0 {
struct Info_140c4dfb0
{
    char pad00[0xd0];
    uint32_t kind;
};

struct Node_140c4dfb0
{
    char pad00[0x98];
    uint64_t value;
};

Info_140c4dfb0* FUN_140c4eb80(Node_140c4dfb0* node);

struct Ref_140c4dfb0
{
    Node_140c4dfb0* node;
    uint8_t matched;

    int FUN_140c4dfb0(Ref_140c4dfb0* other);
};

int Ref_140c4dfb0::FUN_140c4dfb0(Ref_140c4dfb0* other)
{
    int result = 1;
    if (other->node && node && other->node != node)
    {
        uint32_t kind = FUN_140c4eb80(other->node)->kind;
        if (kind == FUN_140c4eb80(node)->kind)
        {
            bool same = node->value == other->node->value;
            matched = same;
            if (same)
                result = 0;
        }
    }
    return result;
}
}   // namespace f4m_140c4dfb0

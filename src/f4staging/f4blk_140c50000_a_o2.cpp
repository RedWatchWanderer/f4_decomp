// src/f4staging/f4blk_140c50000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <type_traits>
#include "MemoryManager.h"
#include <stdint.h>

// @f4 0x140c5a010
namespace f4m_140c5a010 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c5a010 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c5a010 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c5a010* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c5a010* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c5a010(void* context, Entry140c5a010** item)
{
    EntryManager140c5a010* manager = DAT_1458cd0a0;
    Entry140c5a010* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c5a010

// @f4 0x140c5a060
namespace f4m_140c5a060 {
class Actor;
class MagicItem;
class EffectItem;

class ValueModifierEffect
{
public:
    const void* const* vftable;

    ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

class DarknessEffect : public ValueModifierEffect
{
public:
    DarknessEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern const void* const DAT_142d2e598[];

// src: PC_PDB_2019 0x140c5a060
DarknessEffect::DarknessEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
    ValueModifierEffect(apCaster, apSpell, apEffect)
{
    this->vftable = DAT_142d2e598;
}
}   // namespace f4m_140c5a060

// @f4 0x140c5a090
namespace f4m_140c5a090 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d2e598[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c8a820(void* mem, void* a, void* b, void* c);
}

struct _140c5a090_Tls {
    uint32_t prev;
    _140c5a090_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c5a090_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c5a090_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c5a090(void* a, void* b, void* c) {
    _140c5a090_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c5a090_Obj* obj = (_140c5a090_Obj*)FUN_141b0efd0(DAT_1438cc980, 0xa8, 0, false);
    if (obj) {
        FUN_140c8a820(obj, a, b, c);
        obj->vtbl = DAT_142d2e598;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c5a090

// @f4 0x140c5a200
namespace f4m_140c5a200 {
// src: PC_PDB_2019 0x140c5a200

class NiAVObject;
class ActorValueInfo;
class Actor;

struct ActorDispatch {
	void* slots[140];
	NiAVObject* (*Get3D)(Actor* actor);
};

struct ActorValueOwner;

struct ActorValueOwnerDispatch {
	void* destroy;
	float (*GetActorValue)(ActorValueOwner* self, const ActorValueInfo* apValue);
};

struct ActorValueOwner {
	const ActorValueOwnerDispatch* dispatch;
};

class Actor {
public:
	const ActorDispatch* dispatch;
	std::aligned_storage<0x50, 8>::type pad08;
	ActorValueOwner valueOwner;
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor();
};

class ValueModifierEffect
{
protected:
	virtual void Finish();
};

class DarknessEffect : public ValueModifierEffect
{
protected:
	// src: PC_PDB_2019 0x140c5a200
	virtual void Finish();

public:
	std::aligned_storage<0x50, 8>::type pad08;
	MagicTarget* pTarget;   // 58
	std::aligned_storage<0x38, 8>::type pad60; // 60
	const ActorValueInfo* pWhichActorValue;     // 98
};

class BSShaderManager
{
public:
	static void RecursiveSetForcedDarkness(NiAVObject* apObj, float afForcedDarkness);
};

void DarknessEffect::Finish()
{
	ValueModifierEffect::Finish();
	if (this->pTarget) {
		Actor* ptargetActor = this->pTarget->GetTargetAsActor();
		if (ptargetActor && ptargetActor->dispatch->Get3D(ptargetActor)) {
			const float percent = ptargetActor->valueOwner.dispatch->GetActorValue(&ptargetActor->valueOwner, this->pWhichActorValue);
			float fnewDarkness = 1.0f - percent * 0.01f;
			if (!(fnewDarkness >= 0.0f))
				fnewDarkness = 0.0f;
			else if (fnewDarkness > 1.0f)
				fnewDarkness = 1.0f;
			BSShaderManager::RecursiveSetForcedDarkness(ptargetActor->dispatch->Get3D(ptargetActor), fnewDarkness);
		}
	}
}
}   // namespace f4m_140c5a200

// @f4 0x140c5a2c0
namespace f4m_140c5a2c0 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5a2c0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5a2c0

// @f4 0x140c5a340
namespace f4m_140c5a340 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5a340(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5a340

// @f4 0x140c5a3d0
namespace f4m_140c5a3d0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c5a3d0(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c5a3d0

// @f4 0x140c5a3f0
namespace f4m_140c5a3f0 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* apManager, void* apArg);

bool FUN_140c5a3f0(void* apArg)
{
	FUN_140004050(DAT_1438ccfd8, apArg);
	return true;
}
}   // namespace f4m_140c5a3f0

// @f4 0x140c5a440
namespace f4m_140c5a440 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5a440(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c5a440

// @f4 0x140c5a490
namespace f4m_140c5a490 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5a490(ManagedObject* const& object)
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
}   // namespace f4m_140c5a490

// @f4 0x140c5a500
namespace f4m_140c5a500 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class DarknessEffect;

void FUN_140c4e550(DarknessEffect* object);  // DarknessEffect's destructor

// src: RTTI (slot 0 of DarknessEffect's vtable, .?AVDarknessEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(DarknessEffect* object, unsigned int flags)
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
}   // namespace f4m_140c5a500

// @f4 0x140c5a5d0
namespace f4m_140c5a5d0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5a5d0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5a5d0

// @f4 0x140c5a620
namespace f4m_140c5a620 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5a620(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c5a620

// @f4 0x140c5a680
namespace f4m_140c5a680 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5a680(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5a680

// @f4 0x140c5a700
namespace f4m_140c5a700 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5a700(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5a700

// @f4 0x140c5a790
namespace f4m_140c5a790 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c5a790(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c5a790

// @f4 0x140c5a7b0
namespace f4m_140c5a7b0 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* apManager, void* apArg);

bool FUN_140c5a7b0(void* apArg)
{
	FUN_140004050(DAT_1438ccfd8, apArg);
	return true;
}
}   // namespace f4m_140c5a7b0

// @f4 0x140c5a800
namespace f4m_140c5a800 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5a800(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c5a800

// @f4 0x140c5a850
namespace f4m_140c5a850 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5a850(ManagedObject* const& object)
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
}   // namespace f4m_140c5a850

// @f4 0x140c5a8b0
namespace f4m_140c5a8b0 {
// vftable of DetectLifeEffect.  src: RTTI
extern const void* const DAT_142d2e7d8[];

class Actor;
class MagicItem;
class EffectItem;

class DetectLifeEffect {
public:
    const void* const* vftable;

    DetectLifeEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

// Base class constructor.
// src: PC_PDB_2019 0x140c4e360
void ActiveEffect(DetectLifeEffect* apThis, Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);

// src: PC_PDB_2019 0x140c5a8b0
DetectLifeEffect::DetectLifeEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    ActiveEffect(this, apCaster, apSpell, apEffect);
    vftable = DAT_142d2e7d8;
}
}   // namespace f4m_140c5a8b0

// @f4 0x140c5a8f0
namespace f4m_140c5a8f0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class DetectLifeEffect;

void FUN_140c4e550(DetectLifeEffect* object);  // DetectLifeEffect's destructor

// src: RTTI (slot 0 of DetectLifeEffect's vtable, .?AVDetectLifeEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(DetectLifeEffect* object, unsigned int flags)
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
}   // namespace f4m_140c5a8f0

// @f4 0x140c5a950
namespace f4m_140c5a950 {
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
    virtual void CanFinish();
    virtual bool CheckCustomSkillUseConditions() const;
    char pad08[0x50];
    MagicTarget* pTarget; // 058
};

class DetectLifeEffect : public ActiveEffect {
protected:
    // src: PC_PDB_2019 0x140c5a950
    virtual bool CheckCustomSkillUseConditions() const override;
};

extern const void* const DAT_1459d6fd0;

// src: PC_PDB_2019 0x140c5a950
bool DetectLifeEffect::CheckCustomSkillUseConditions() const
{
    Actor* ptargetActor = pTarget->GetTargetAsActor();
    const void* const value3 = DAT_1459d6fd0;
    return (const void*)ptargetActor != value3;
}
}   // namespace f4m_140c5a950

// @f4 0x140c5a970
namespace f4m_140c5a970 {
class Actor;

class MagicTarget {
public:
    // src: PC_PDB_2019 0x140c6cc60
    Actor* GetTargetAsActor();
};

struct ActiveEffectFactory {
    struct CheckTargetArgs {
        MagicTarget* pTarget; // 00
        Actor* pCaster;       // 08
    };
};

extern const void* const DAT_1459d6fd0;

class DetectLifeEffect {
public:
    // src: PC_PDB_2019 0x140c5a970
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs);
};

// src: PC_PDB_2019 0x140c5a970
bool DetectLifeEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs)
{
    Actor* v0 = arArgs.pCaster;
    if (v0)
    {
        if ((const void*)v0 == DAT_1459d6fd0)
        {
            MagicTarget* v1 = arArgs.pTarget;
            if (v1)
            {
                Actor* r0 = v1->GetTargetAsActor();
                if (r0)
                {
                    return true;
                }
            }
        }
    }
    return false;
}
}   // namespace f4m_140c5a970

// @f4 0x140c5a9b0
namespace f4m_140c5a9b0 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d2e7d8[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c4e360(void* mem, void* a, void* b, void* c);
}

struct _140c5a9b0_Tls {
    uint32_t prev;
    _140c5a9b0_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c5a9b0_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c5a9b0_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c5a9b0(void* a, void* b, void* c) {
    _140c5a9b0_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c5a9b0_Obj* obj = (_140c5a9b0_Obj*)FUN_141b0efd0(DAT_1438cc980, 0x98, 0, false);
    if (obj) {
        FUN_140c4e360(obj, a, b, c);
        obj->vtbl = DAT_142d2e7d8;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c5a9b0

// @f4 0x140c5aa70
namespace f4m_140c5aa70 {
class DetectLifeEffect {
public:
    // src: PC_PDB_2019 0x140c5aa70
    virtual void Update(float afSecondsElapsed);
};

// src: PC_PDB_2019 0x140c50a00 ActiveEffect::DoStandardCustomSkillUsage
void DoStandardCustomSkillUsage(DetectLifeEffect* apThis, float afSecondsElapsed);

// src: PC_PDB_2019 0x140c5aa70
void DetectLifeEffect::Update(float afSecondsElapsed)
{
    DoStandardCustomSkillUsage(this, afSecondsElapsed);
    return;
}
}   // namespace f4m_140c5aa70

// @f4 0x140c5aa80
namespace f4m_140c5aa80 {
// Private stand-in (Q5 debt): a two-pointer record.
struct PairB220 {
    void* first;
    void* second;
};

// Initializes the record from the two arguments and returns it.
PairB220* FUN_140c5aa80(PairB220* self, void* first, void* second)
{
    self->first = first;
    self->second = second;
    return self;
}
}   // namespace f4m_140c5aa80

// @f4 0x140c5aaa0
namespace f4m_140c5aaa0 {
extern "C" void FUN_141b45660();

struct HolderStub
{
    void **current;
    void **slot;

    // src: reasoned name - picks the handler by whether the current entry and the new one are set, and stores the new
    // entry into the slot when the two picks agree.
    bool FUN_140c5aaa0(void **item);
};

bool HolderStub::FUN_140c5aaa0(void **item)
{
    void *existing = (*this->current == 0) ? 0 : (void *)&FUN_141b45660;
    void *incoming = (*item == 0) ? 0 : (void *)&FUN_141b45660;

    if (incoming == existing)
        *this->slot = item;

    return *this->slot == 0;
}
}   // namespace f4m_140c5aaa0

// @f4 0x140c5aae0
namespace f4m_140c5aae0 {
// Copies the 32-bit value at src into dst and returns dst.
void * FUN_140c5aae0(void * dst, const void * src)
{
    *(int *)dst = *(int *)src;
    return dst;
}
}   // namespace f4m_140c5aae0

// @f4 0x140c5aaf0
namespace f4m_140c5aaf0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5aaf0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5aaf0

// @f4 0x140c5ab40
namespace f4m_140c5ab40 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c5ab40 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c5ab40 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c5ab40* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c5ab40* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c5ab40(void* context, Entry140c5ab40** item)
{
    EntryManager140c5ab40* manager = DAT_1458cd0a0;
    Entry140c5ab40* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c5ab40

// @f4 0x140c5aba0
namespace f4m_140c5aba0 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5aba0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5aba0

// @f4 0x140c5ac20
namespace f4m_140c5ac20 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5ac20(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5ac20

// @f4 0x140c5aca0
namespace f4m_140c5aca0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c5aca0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c5aca0

// @f4 0x140c5ad30
namespace f4m_140c5ad30 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c5ad30(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c5ad30

// @f4 0x140c5ad50
namespace f4m_140c5ad50 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* apManager, void* apArg);

bool FUN_140c5ad50(void* apArg)
{
	FUN_140004050(DAT_1438ccfd8, apArg);
	return true;
}
}   // namespace f4m_140c5ad50

// @f4 0x140c5ada0
namespace f4m_140c5ada0 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c5ada0 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c5ada0 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c5ada0* DAT_1438ccfd0;
// Queue an entry on the manager's pending list.
void FUN_1400041b0(void* list, Entry140c5ada0* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c5ada0(void* context, Entry140c5ada0** item)
{
    EntryManager140c5ada0* manager = DAT_1438ccfd0;
    Entry140c5ada0* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_1400041b0(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c5ada0

// @f4 0x140c5adf0
namespace f4m_140c5adf0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5adf0(ManagedObject* const& object)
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
}   // namespace f4m_140c5adf0

// @f4 0x140c5ae50
namespace f4m_140c5ae50 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5ae50(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c5ae50

// @f4 0x140c5aea0
namespace f4m_140c5aea0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c5aea0(ManagedObject* const& object)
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
}   // namespace f4m_140c5aea0

// @f4 0x140c5af00
namespace f4m_140c5af00 {
// vftable of DisarmEffect.  src: RTTI
extern const void* const DAT_142d2e9d8[];

class Actor;
class MagicItem;
class EffectItem;

class DisarmEffect {
public:
    const void* const* vftable;

    DisarmEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

// src: PC_PDB_2019 0x140c84180
void StaggerEffect(DisarmEffect* apThis, Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);

// src: PC_PDB_2019 0x140c5af00
DisarmEffect::DisarmEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    StaggerEffect(this, apCaster, apSpell, apEffect);
    vftable = DAT_142d2e9d8;
}
}   // namespace f4m_140c5af00

// @f4 0x140c5af50
namespace f4m_140c5af50 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class DisarmEffect;

void FUN_140c4e550(DisarmEffect* object);  // DisarmEffect's destructor

// src: RTTI (slot 0 of DisarmEffect's vtable, .?AVDisarmEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(DisarmEffect* object, unsigned int flags)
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
}   // namespace f4m_140c5af50

// @f4 0x140c5afb0
namespace f4m_140c5afb0 {
// src: PC_PDB_2019 0x140c5afb0

class Actor;
class MagicTarget;

class Actor
{
public:
	bool CanBeDisarmed() const;
	unsigned short GetLevel() const;
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor();
};

struct ActiveEffectFactory
{
	struct CheckTargetArgs
	{
		MagicTarget* pTarget; // 00
	};

	static bool CheckTargetLevelMagnitude(int aiTargetLevel, CheckTargetArgs& arArgs);
};

class DisarmEffect
{
public:
	static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs);
};

bool DisarmEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs)
{
	MagicTarget* v0 = arArgs.pTarget;
	if (v0)
	{
		Actor* ptargetActor = v0->GetTargetAsActor();
		if (ptargetActor)
		{
			bool r1 = ptargetActor->CanBeDisarmed();
			if (r1)
			{
				unsigned short r2 = ptargetActor->GetLevel();
				bool r3 = ActiveEffectFactory::CheckTargetLevelMagnitude((int)(unsigned short)r2, arArgs);
				if (r3)
				{
					return true;
				}
			}
		}
	}
	return false;
}
}   // namespace f4m_140c5afb0

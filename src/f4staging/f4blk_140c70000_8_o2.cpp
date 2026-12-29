// src/f4staging/f4blk_140c70000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "MemoryManager.h"

// @f4 0x140c78020
namespace f4m_140c78020 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c78020(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c78020

// @f4 0x140c78070
namespace f4m_140c78070 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c78070(ManagedObject* const& object)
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
}   // namespace f4m_140c78070

// @f4 0x140c78150
namespace f4m_140c78150 {
struct FormIDArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t* begin() { return size == 0 ? 0 : static_cast<uint32_t*>(data); }
    uint32_t* end() { return size == 0 ? 0 : static_cast<uint32_t*>(data) + size; }
};

class FormIDArrayIterator
{
public:
    FormIDArrayIterator(uint32_t* ptr) : ptr(ptr) {}
    FormIDArrayIterator(FormIDArray& array) : ptr(array.end()) {}
    ~FormIDArrayIterator() {}

    bool operator!=(const FormIDArrayIterator& other) const { return ptr != other.ptr; }
    FormIDArrayIterator& operator++()
    {
        ++ptr;
        return *this;
    }

    uint32_t* ptr;
};

int FUN_140c77c70(void* context, uint32_t* item, int flags);

// src: reasoned name (visits each element until the visitor stops returning 1)
void VisitArrayElements(FormIDArray* items, void* context)
{
    FormIDArrayIterator it = items->begin();
    int result = 1;
    for (; it != FormIDArrayIterator(*items) && result == 1; ++it) {
        result = FUN_140c77c70(context, it.ptr, 0);
    }
}
}   // namespace f4m_140c78150

// @f4 0x140c783d0
namespace f4m_140c783d0 {
class TESObjectREFR;

class NonActorMagicTarget {
public:
    virtual TESObjectREFR* GetTargetStatsObject();

    char pad08[0x10];
    TESObjectREFR* pTargetObject; // 0x18
};

// src: PC_PDB_2019 0x140c783d0
TESObjectREFR* NonActorMagicTarget::GetTargetStatsObject() {
    return this->pTargetObject;
}
}   // namespace f4m_140c783d0

// @f4 0x140c783e0
namespace f4m_140c783e0 {
class TESObjectREFR;

class NonActorMagicTarget {
public:
    char pad00[0x30];
    TESObjectREFR* pTargetObject; // 0x30

    void SetTargetStatsObject(TESObjectREFR* apTarget);
};

// src: PC_PDB_2019 0x140c783e0
void NonActorMagicTarget::SetTargetStatsObject(TESObjectREFR* apTarget) {
    this->pTargetObject = apTarget;
}
}   // namespace f4m_140c783e0

// @f4 0x140c783f0
namespace f4m_140c783f0 {
class MagicTarget {
public:
    struct AddTargetData;
    virtual bool AddTarget(AddTargetData& arData);
    void UpdateTarget(float afSecondsElapsed);
};

class NonActorMagicTarget : public MagicTarget {
public:
    virtual bool AddTarget(MagicTarget::AddTargetData& arData);
};

// src: PC_PDB_2019 0x140c783f0
bool NonActorMagicTarget::AddTarget(MagicTarget::AddTargetData& arData)
{
    bool bresult = MagicTarget::AddTarget(arData);
    if (bresult != 0) {
        this->UpdateTarget(1.0f);
    }
    return bresult;
}
}   // namespace f4m_140c783f0

// @f4 0x140c78430
namespace f4m_140c78430 {
class NonActorMagicTarget {
public:
    virtual bool CanAddActiveEffect() const;
};

// src: PC_PDB_2019 0x140c78430
bool NonActorMagicTarget::CanAddActiveEffect() const
{
    return true;
}
}   // namespace f4m_140c78430

// @f4 0x140c78440
namespace f4m_140c78440 {
class ActiveEffectList;

class NonActorMagicTarget {
public:
    virtual ActiveEffectList* GetActiveEffectList();

    char pad08[0x18];
    char lActiveEffectList; // 0x20
};

// src: PC_PDB_2019 0x140c78440
ActiveEffectList* NonActorMagicTarget::GetActiveEffectList() {
    return (ActiveEffectList*)&this->lActiveEffectList;
}
}   // namespace f4m_140c78440

// @f4 0x140c78450
namespace f4m_140c78450 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_140c78450(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_140c78450

// @f4 0x140c78460
namespace f4m_140c78460 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c78460(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c78460

// @f4 0x140c784e0
namespace f4m_140c784e0 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c784e0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c784e0

// @f4 0x140c78570
namespace f4m_140c78570 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c78570(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c78570

// @f4 0x140c785c0
namespace f4m_140c785c0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c785c0(ManagedObject* const& object)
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
}   // namespace f4m_140c785c0

// @f4 0x140c78640
namespace f4m_140c78640 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c78640(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c78640

// @f4 0x140c78660
namespace f4m_140c78660 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c78660(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c78660

// @f4 0x140c78690
namespace f4m_140c78690 {

struct BSTArrayHeapAllocatorStorage { char pad[0x10]; };
struct BSTArrayBaseStorage { char pad[0x08]; };

void BSTArrayHeapAllocator(BSTArrayHeapAllocatorStorage* self); // 0x141b10fd0
void BSTArrayBase(BSTArrayBaseStorage* self); // 0x141b10d00

class ActiveEffectList
{
public:
    struct
    {
        BSTArrayHeapAllocatorStorage alloc; // 00
        BSTArrayBaseStorage          base;  // 10
    } DataA;                                // 00
    unsigned char ucIterating;              // 18

    // src: PC_PDB_2019 0x140c78690
    ActiveEffectList();
};

ActiveEffectList::ActiveEffectList()
{
    BSTArrayHeapAllocator(&this->DataA.alloc);
    BSTArrayBase(&this->DataA.base);
    this->ucIterating = 0;
}
}   // namespace f4m_140c78690

// @f4 0x140c786e0
namespace f4m_140c786e0 {
class BGSLoadFormBuffer;

class ActiveEffectList {
public:
    void Revert(BGSLoadFormBuffer* apLoadGameBuffer);
    ~ActiveEffectList();
};

class ActiveEffect;
template<class T, class R> class BSTSmartPointer {};
struct BSTSmartPointerIntrusiveRefCount;
class BSTArrayHeapAllocator;
template<class T, class A> class BSTArray {
public:
    ~BSTArray();
};

// src: PC_PDB_2019 0x140c786e0
ActiveEffectList::~ActiveEffectList()
{
    this->Revert(0);
    ((BSTArray<BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>, BSTArrayHeapAllocator>*)this)->~BSTArray();
}
}   // namespace f4m_140c786e0

// @f4 0x140c78700
namespace f4m_140c78700 {
class BGSLoadFormBuffer;
class ActiveEffect;
template<class T, class R> class BSTSmartPointer {};
struct BSTSmartPointerIntrusiveRefCount;
class BSTArrayHeapAllocator;
template<class T, class A> class BSTArray {
public:
    ~BSTArray();
};

class MagicTarget {
public:
    ~MagicTarget();
};

class ActiveEffectList {
public:
    void Revert(BGSLoadFormBuffer* apLoadGameBuffer);
};

struct MagicTargetData
{
    char data[0x20];
};

struct ActiveEffectListData
{
    char data[0x8];
};

class NonActorMagicTarget
{
public:
    void** pVtable;
    char pad08[0x10];
    MagicTargetData kMagicTarget;          // 0x18
    ActiveEffectListData lActiveEffectList; // 0x38

    ~NonActorMagicTarget();
};

extern void* DAT_142c4bdf0[];

// src: PC_PDB_2019 0x140c78700
NonActorMagicTarget::~NonActorMagicTarget()
{
    ((ActiveEffectList*)&this->lActiveEffectList)->Revert(0);
    ((BSTArray<BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>, BSTArrayHeapAllocator>*)&this->lActiveEffectList)->~BSTArray();
    ((MagicTarget*)&this->kMagicTarget)->~MagicTarget();
    this->pVtable = DAT_142c4bdf0;
}
}   // namespace f4m_140c78700

// @f4 0x140c78750
namespace f4m_140c78750 {
extern char DAT_1438cc980;      // the memory manager
extern int DAT_1438cce00;       // its initialization state (2 = ready)
void FUN_141b0f450(void* manager, int* state);
void FUN_141b0f2e0(void* manager, void* memory, bool aligned);

// Stand-in for the member at 0x18; its destructor is FUN_140c6b230.
class MemberA_FUN_140c6b230
{
public:
    ~MemberA_FUN_140c6b230() throw();
    char data[0x20];
};

// Stand-in for the member at 0x38; its destructor is FUN_140c72320.
class MemberB_FUN_140c72320
{
public:
    ~MemberB_FUN_140c72320() throw();
    char data[0x20];
};

void FUN_140c6afb0(void* member, int flag) throw();

struct Holder_140c78750
{
    ~Holder_140c78750() throw() { FUN_140c6afb0(this, 0); }
    MemberB_FUN_140c72320 inner;
};

// src: RTTI (vtable ??_7BSExtraData@@6B@)
class BSExtraData
{
public:
    virtual ~BSExtraData() throw() {}

    static void operator delete(void* memory)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, memory, false);
    }

    char pad08[0x10];
};

// src: RTTI (class name, virtual slot 0: deleting destructor)
class NonActorMagicTarget : public BSExtraData
{
public:

    void* FUN_140c78750(uint32_t flags);

    MemberA_FUN_140c6b230 a;    // 0x18
    Holder_140c78750 b;    // 0x38
};

void* NonActorMagicTarget::FUN_140c78750(uint32_t flags)
{
    this->NonActorMagicTarget::~NonActorMagicTarget();
    if (flags & 1)
        operator delete(this);
    return this;
}
}   // namespace f4m_140c78750

// @f4 0x140c78850
namespace f4m_140c78850 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c78850(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c78850

// @f4 0x140c788a0
namespace f4m_140c788a0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c788a0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c788a0

// @f4 0x140c788f0
namespace f4m_140c788f0 {
class Actor;
class MagicItem;
class EffectItem;

class ActiveEffect
{
public:
	ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
	const void* vfptr;
};

class OpenEffect : public ActiveEffect
{
public:
	// src: PC_PDB_2019 0x140c788f0
	OpenEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern const char DAT_142d30ea8[];

// src: PC_PDB_2019 0x140c788f0
OpenEffect::OpenEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
	ActiveEffect(apCaster, apSpell, apEffect)
{
	vfptr = DAT_142d30ea8;
}
}   // namespace f4m_140c788f0

// @f4 0x140c78920
namespace f4m_140c78920 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d30ea8[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c4e360(void* mem, void* a, void* b, void* c);
}

struct _140c78920_Tls {
    uint32_t prev;
    _140c78920_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c78920_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c78920_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c78920(void* a, void* b, void* c) {
    _140c78920_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c78920_Obj* obj = (_140c78920_Obj*)FUN_141b0efd0(DAT_1438cc980, 0x98, 0, false);
    if (obj) {
        FUN_140c4e360(obj, a, b, c);
        obj->vtbl = DAT_142d30ea8;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c78920

// @f4 0x140c789e0
namespace f4m_140c789e0 {

class TESObjectREFR;
struct REFR_LOCK;
enum LOCK_LEVEL : int;

class MagicTarget {
public:
	virtual void v00();
	virtual void v01();
	virtual TESObjectREFR* v02();
	virtual bool v03();
};

struct REFR_LOCK {
	static LOCK_LEVEL NumericValueToEnum(int aiVal);
};

class TESObjectREFR {
public:
	REFR_LOCK* GetLock() const;
	int GetLockLevel();
	void UnLock();
};

class OpenEffect {
public:
	uint8_t unk08[0x50];
	MagicTarget* pTarget;   // 0x58

	float GetMagnitude() const;

protected:
	// src: PC_PDB_2019 0x140c789e0
	virtual void Start();
};

// src: PC_PDB_2019 0x140c789e0
void OpenEffect::Start()
{
	TESObjectREFR* ptarget = this->pTarget->v02();
	if (ptarget && !this->pTarget->v03()) {
		REFR_LOCK* plock = ptarget->GetLock();
		LOCK_LEVEL espellLevel = REFR_LOCK::NumericValueToEnum(static_cast<int32_t>(this->GetMagnitude()));
		LOCK_LEVEL elockLevel = REFR_LOCK::NumericValueToEnum(ptarget->GetLockLevel());
		if (plock && espellLevel >= elockLevel) {
			ptarget->UnLock();
		}
	}
}
}   // namespace f4m_140c789e0

// @f4 0x140c78a70
namespace f4m_140c78a70 {
// The service object the owner holds; only the two virtual slots this check
// uses are named.  src: reasoned name (virtual interface)
struct Service
{
    virtual void Reserved0();
    virtual void Reserved1();
    virtual Service* GetActive();   // vtable +0x10
    virtual bool IsBlocked();       // vtable +0x18
};

struct Owner
{
    Service* service;   // 0x00
};

// The input query behind the two button codes.  src: reasoned name
extern "C" bool FUN_1403f3850(int code);

// Whether the owner's service is present and active, is not blocked, and one
// of the two input buttons is held.  src: reasoned name
extern "C" bool FUN_140c78a70(Owner* self)
{
    return self->service
        && self->service->GetActive()
        && !self->service->IsBlocked()
        && (FUN_1403f3850(0x20) || FUN_1403f3850(0x1f));
}
}   // namespace f4m_140c78a70

// @f4 0x140c78ae0
namespace f4m_140c78ae0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c78ae0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c78ae0

// @f4 0x140c78b60
namespace f4m_140c78b60 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c78b60(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c78b60

// @f4 0x140c78be0
namespace f4m_140c78be0 {
struct TargetObject;
// Registry of objects by id (contents opaque here).
struct ObjectRegistry
{
    uint8_t data[8];
};

void FUN_14000eea0(ObjectRegistry* registry, TargetObject* object, uint32_t id);

// Global manager that owns the registry.
struct RegistryManager
{
    uint8_t pad000[0x200];
    ObjectRegistry registry;  // 0x200
};

extern RegistryManager* DAT_1458cd0a0;

// Visitor that passes each visited object to the manager's registry with a fixed id.
struct RegisterVisitor
{
    uint32_t id;

    bool FUN_140c78be0(TargetObject** object);
};

// Hands the object (if any) to the registry and keeps visiting.
bool RegisterVisitor::FUN_140c78be0(TargetObject** object)
{
    if (*object)
        FUN_14000eea0(&DAT_1458cd0a0->registry, *object, id);
    return false;
}
}   // namespace f4m_140c78be0

// @f4 0x140c78c70
namespace f4m_140c78c70 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c78c70(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c78c70

// @f4 0x140c78cc0
namespace f4m_140c78cc0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c78cc0(ManagedObject* const& object)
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
}   // namespace f4m_140c78cc0

// @f4 0x140c78d40
namespace f4m_140c78d40 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c78d40(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c78d40

// @f4 0x140c78d60
namespace f4m_140c78d60 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c78d60(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c78d60

// @f4 0x140c78d90
namespace f4m_140c78d90 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c78d90 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c78d90 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c78d90* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c78d90* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c78d90(void* context, Entry140c78d90** item)
{
    EntryManager140c78d90* manager = DAT_1458cd0a0;
    Entry140c78d90* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c78d90

// @f4 0x140c78de0
namespace f4m_140c78de0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c78de0(ManagedObject* const& object)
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
}   // namespace f4m_140c78de0

// @f4 0x140c78e70
namespace f4m_140c78e70 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class OpenEffect;

void FUN_140c4e550(OpenEffect* object);  // OpenEffect's destructor

// src: RTTI (slot 0 of OpenEffect's vtable, .?AVOpenEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(OpenEffect* object, unsigned int flags)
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
}   // namespace f4m_140c78e70

// @f4 0x140c78f40
namespace f4m_140c78f40 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c78f40(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c78f40

// @f4 0x140c78f90
namespace f4m_140c78f90 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c78f90(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c78f90

// @f4 0x140c78fe0
namespace f4m_140c78fe0 {
class Actor;
class MagicItem;
class EffectItem;

class ValueModifierEffect
{
public:
	ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
	const void* vfptr;
};

class ParalysisEffect : public ValueModifierEffect
{
public:
	// src: PC_PDB_2019 0x140c78fe0
	ParalysisEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern const char DAT_142d310a8[];

// src: PC_PDB_2019 0x140c78fe0
ParalysisEffect::ParalysisEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
	ValueModifierEffect(apCaster, apSpell, apEffect)
{
	vfptr = DAT_142d310a8;
}
}   // namespace f4m_140c78fe0

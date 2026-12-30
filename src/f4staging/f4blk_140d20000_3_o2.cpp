// src/f4staging/f4blk_140d20000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "BSSpinLock.h"
#include <intrin.h>
#include "MemoryManager.h"
#include "Actor.h"
#include <stdint.h>

// @f4 0x140d23000
namespace f4m_140d23000 {
struct Info_140d23000 {
    char pad[0x1a];
    uint8_t kind;
};

struct Elem_140d23000 {
    Info_140d23000* info;
    char pad[0x10];
    uint32_t id;
    char pad2[12];
};

struct Out_140d23000 {
    uint8_t* flag;
    void** src;
    uint8_t* done;
};

struct Functor_140d23000 {
    uint8_t* kind;
    Out_140d23000** out;
};

struct Array_140d23000 {
    Elem_140d23000* data;
    uint32_t pad;
    uint32_t pad2;
    uint32_t size;

    Elem_140d23000* begin() { return size == 0 ? 0 : data; }
    Elem_140d23000* end() { return size == 0 ? 0 : data + size; }
};

void* FUN_140e10f10(void* table, uint32_t id);

int FUN_140d23000(Array_140d23000* arr, Functor_140d23000* f)
{
    Elem_140d23000* it = arr->begin();
    Elem_140d23000* last = arr->end();
    int result = 1;
    for (; it != last; ++it)
    {
        if (it->info->kind == *f->kind)
        {
            Out_140d23000* o = *f->out;
            void* r = FUN_140e10f10(*o->src, it->id);
            *o->flag = r != 0;
            *o->done = 1;
            result = *o->flag != 0;
            if (result != 1)
                break;
        }
        else
        {
            result = 1;
        }
    }
    return result;
}
}   // namespace f4m_140d23000

// @f4 0x140d230d0
namespace f4m_140d230d0 {
// addr: 0x140d230d0
// src: public symbol name, PC_PDB_2019 0x140d230d0
// BSTArray<EquippedItem>::ForEach with the lambda that filters equipped items by form type
// and clears the weapon enchantment that the effect had applied.

class EnchantmentItem;
class MagicItem;

class BGSEquipIndex_140d230d0
{
public:
    uint32_t uiIndex;
};

enum CastingSource_140d230d0
{
    kLeftHand_140d230d0 = 0
};

class Actor_140d230d0
{
public:
    // GetCurrentWeaponEnchantment
    EnchantmentItem* FUN_140e10f10(BGSEquipIndex_140d230d0 aIndex) const;
    // SetCurrentWeaponEnchantment
    void FUN_140e10ea0(EnchantmentItem* apEnchantment, BGSEquipIndex_140d230d0 aIndex);
    // SetSelectedSpell
    void FUN_140e13c90(CastingSource_140d230d0 aeSource, MagicItem* apSpell);
};

CastingSource_140d230d0 FUN_140e11740(Actor_140d230d0* apActor, BGSEquipIndex_140d230d0 aIndex);

struct TESForm_140d230d0
{
    char pad00[0x1a];
    uint8_t ucFormType;
};

struct EquippedItem_140d230d0
{
    TESForm_140d230d0* pObject;     // 0x00
    char pad08[0x10];
    BGSEquipIndex_140d230d0 equipIndex;       // 0x18
    char pad1c[0x0c];
};

enum ForEachResult_140d230d0
{
    kStop_140d230d0 = 0,
    kContinue_140d230d0 = 1
};

// captures of the inner lambda: the actor and the enchantment to remove
struct ClearEnchantLambda_140d230d0
{
    Actor_140d230d0** ppActor;
    EnchantmentItem** ppEnchantment;

    ForEachResult_140d230d0 operator()(EquippedItem_140d230d0& arItem) const
    {
        if ((*ppActor)->FUN_140e10f10(arItem.equipIndex) == *ppEnchantment)
        {
            (*ppActor)->FUN_140e10ea0(0, arItem.equipIndex);
            (*ppActor)->FUN_140e13c90(FUN_140e11740(*ppActor, arItem.equipIndex), 0);
        }
        return kContinue_140d230d0;
    }
};

// captures of the outer lambda: the form type filter and the inner functor
struct FormTypeLambda_140d230d0
{
    uint8_t* peFormType;
    ClearEnchantLambda_140d230d0** ppFunctor;

    ForEachResult_140d230d0 operator()(EquippedItem_140d230d0& arItem) const
    {
        if (arItem.pObject->ucFormType == *peFormType)
            return (**ppFunctor)(arItem);
        return kContinue_140d230d0;
    }
};

struct EquippedItemArray_140d230d0
{
    EquippedItem_140d230d0* pData;
    uint32_t uiCapacity;
    uint32_t pad0c;
    uint32_t uiSize;

    EquippedItem_140d230d0* begin() { EquippedItem_140d230d0* r = 0; if (uiSize) r = pData; return r; }
    EquippedItem_140d230d0* end() { EquippedItem_140d230d0* r = 0; if (uiSize) r = pData + uiSize; return r; }
    ForEachResult_140d230d0 FUN_140d230d0(FormTypeLambda_140d230d0& arFunctor);
};

ForEachResult_140d230d0 EquippedItemArray_140d230d0::FUN_140d230d0(FormTypeLambda_140d230d0& arFunctor)
{
    EquippedItem_140d230d0* it = begin();
    EquippedItem_140d230d0* itEnd = end();
    for (; it != itEnd; ++it)
    {
        if (arFunctor(*it) == kStop_140d230d0)
            return kStop_140d230d0;
    }
    return kContinue_140d230d0;
}
}   // namespace f4m_140d230d0

// @f4 0x140d231a0
namespace f4m_140d231a0 {
// FUN_140d231a0: hands each item of an array whose object has the filter's type to FUN_140d22690 with the filter's
// target, stopping with that result when it is anything but 1 (continue); 1 otherwise. The array, its items and the
// filter are private stand-ins; BSTArray's begin/end are written as the shared header's fields allow.

struct TypedObject
{
    uint8_t unknown000[0x1a];
    uint8_t type;
};

struct Item
{
    TypedObject* object;
    uint8_t unknown008[0x20];
};

class Target;

uint32_t FUN_140d22690(Target* target, Item* item);

struct TypeFilter
{
    uint32_t operator()(Item& item) const
    {
        return item.object->type == *type ? FUN_140d22690(*target, &item) : 1;
    }

    const uint8_t* type;
    Target** target;
};

struct ItemArray
{
    bool empty() const { return base.size == 0; }
    Item* begin() { return empty() ? 0 : static_cast<Item*>(allocator.data); }
    Item* end() { return empty() ? 0 : static_cast<Item*>(allocator.data) + base.size; }

    uint32_t FUN_140d231a0(TypeFilter& filter);

    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

uint32_t ItemArray::FUN_140d231a0(TypeFilter& filter)
{
    uint32_t result = 1;
    for (Item& item : *this)
    {
        result = filter(item);
        if (result != 1)
            break;
    }
    return result;
}
}   // namespace f4m_140d231a0

// @f4 0x140d23240
namespace f4m_140d23240 {
struct Info_140d23240 {
    char pad[0x1a];
    uint8_t kind;
};

struct Elem_140d23240 {
    Info_140d23240* info;
    char pad[0x10];
    uint32_t id;
    char pad2[12];
};

struct Out_140d23240 {
    uint8_t* flag;
    void** src;
};

struct Functor_140d23240 {
    uint8_t* kind;
    Out_140d23240** out;
};

struct Array_140d23240 {
    Elem_140d23240* data;
    uint32_t pad;
    uint32_t pad2;
    uint32_t size;

    Elem_140d23240* begin() { return size == 0 ? 0 : data; }
    Elem_140d23240* end() { return size == 0 ? 0 : data + size; }
};

void* FUN_140e10f10(void* table, uint32_t id);

int FUN_140d23240(Array_140d23240* arr, Functor_140d23240* f)
{
    Elem_140d23240* it = arr->begin();
    Elem_140d23240* last = arr->end();
    int result = 1;
    for (; it != last; ++it)
    {
        if (it->info->kind == *f->kind)
        {
            Out_140d23240* o = *f->out;
            void* r = FUN_140e10f10(*o->src, it->id);
            *o->flag = r == 0;
            result = *o->flag == 0;
            if (result != 1)
                break;
        }
        else
        {
            result = 1;
        }
    }
    return result;
}
}   // namespace f4m_140d23240

// @f4 0x140d23300
namespace f4m_140d23300 {
// addr: 0x140d23300
// src: public symbol name, PC_PDB_2019 0x140d23300
// AIProcess::ForEachEquippedItem<lambda>(aeFormType, arFunctor): walks the equipped
// items under the equip lock and calls the functor for every item of the given form type.

namespace BSContainer {
enum ForEachResult_140d23300 : __int32 {
	Stop = 0x0,
	Continue = 0x1,
	SkipChildren = 0x2,
};
}

struct AIProcess_140d23300;

struct TESForm_140d23300 {
	__int64 pad0;
	__int64 pad8;
	__int64 pad10;
	unsigned __int16 pad18;
	unsigned char ucFormType;
};

struct EquippedItem_140d23300 {
	TESForm_140d23300* pObject;
	__int64 pad8;
	__int64 pad10;
	__int64 pad18;
	__int64 pad20;
};

struct EquippedItemArray_140d23300 {
	EquippedItem_140d23300* pData;
	unsigned int uiCapacity;
	unsigned int pad0c;
	unsigned int uiSize;
};

struct Lambda_1214fe9eccfa2beaaceb14232bf98925_140d23300 {
};

struct Lambda_46c95da931c95f837b881d834a372dc9_140d23300 {
	const Lambda_1214fe9eccfa2beaaceb14232bf98925_140d23300* arFunctor;
};

BSSpinLock* __fastcall FUN_140e7ace0(AIProcess_140d23300* thisPtr);
EquippedItemArray_140d23300* __fastcall FUN_140e7ad00(AIProcess_140d23300* thisPtr);

BSContainer::ForEachResult_140d23300 __fastcall FUN_140d22690(
	const Lambda_1214fe9eccfa2beaaceb14232bf98925_140d23300* arFunctor,
	EquippedItem_140d23300* arItem);

BSContainer::ForEachResult_140d23300 __fastcall FUN_140d23300(
	AIProcess_140d23300* thisPtr,
	unsigned char aeFormType,
	const Lambda_46c95da931c95f837b881d834a372dc9_140d23300& arFunctor)
{
	BSSpinLock* pLock = FUN_140e7ace0(thisPtr);
	if (pLock) {
		pLock->Lock();
	}
	EquippedItemArray_140d23300* pItems = FUN_140e7ad00(thisPtr);
	BSContainer::ForEachResult_140d23300 result;
	if (!pItems) {
		result = BSContainer::Continue;
	} else {
		result = BSContainer::Continue;
		EquippedItem_140d23300* pIter = nullptr;
		if (pItems->uiSize) {
			pIter = pItems->pData;
		}
		EquippedItem_140d23300* pEnd = pItems->uiSize == 0 ? nullptr : pItems->pData + pItems->uiSize;
		for (; pIter != pEnd; ++pIter) {
			if (pIter->pObject->ucFormType == aeFormType) {
				result = FUN_140d22690(arFunctor.arFunctor, pIter);
			} else {
				result = BSContainer::Continue;
			}
			if (result != BSContainer::Continue) {
				break;
			}
		}
	}
	if (pLock) {
		pLock->Unlock();
	}
	return result;
}
}   // namespace f4m_140d23300

// @f4 0x140d233f0
namespace f4m_140d233f0 {
struct FlagValue;
struct PointerPair {
    FlagValue* first;
    void* second;
};

struct FlagValue {
    uint8_t value;
    FlagValue(bool flag) : value(flag ? 1 : 0) {}
};

BSSpinLock* FUN_140e7ace0(void* object);
void* FUN_140e7ad00(void* object);
void FUN_1400244d0(BSSpinLock* lock, const char* name);
uint32_t FUN_140d23240(void* object, PointerPair* pair);

uint32_t FUN_140d233f0(void* object, FlagValue flag, void* input)
{
    BSSpinLock* lock = FUN_140e7ace0(object);
    if (lock) {
        FUN_1400244d0(lock, NULL);
    }
    uint32_t result;
    void* target = FUN_140e7ad00(object);
    if (target) {
        PointerPair pair = { &flag, input };
        result = FUN_140d23240(target, &pair);
    } else {
        result = 1;
    }
    if (lock) {
        uint32_t lockCount = lock->lockCount;
        if (lockCount - 1 == 0) {
            lock->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((long*)&lock->lockCount, 0, lockCount);
        } else {
            _InterlockedDecrement((long*)&lock->lockCount);
        }
    }
    return result;
}
}   // namespace f4m_140d233f0

// @f4 0x140d234a0
namespace f4m_140d234a0 {
struct FlagValue;
struct PointerPair {
    FlagValue* first;
    void* second;
};

struct FlagValue {
    uint8_t value;
    FlagValue(bool flag) : value(flag ? 1 : 0) {}
};

BSSpinLock* FUN_140e7ace0(void* object);
void* FUN_140e7ad00(void* object);
void FUN_1400244d0(BSSpinLock* lock, const char* name);
uint32_t FUN_140d23000(void* object, PointerPair* pair);

uint32_t FUN_140d234a0(void* object, FlagValue flag, void* input)
{
    BSSpinLock* lock = FUN_140e7ace0(object);
    if (lock) {
        FUN_1400244d0(lock, NULL);
    }
    uint32_t result;
    void* target = FUN_140e7ad00(object);
    if (target) {
        PointerPair pair = { &flag, input };
        result = FUN_140d23000(target, &pair);
    } else {
        result = 1;
    }
    if (lock) {
        uint32_t lockCount = lock->lockCount;
        if (lockCount - 1 == 0) {
            lock->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((long*)&lock->lockCount, 0, lockCount);
        } else {
            _InterlockedDecrement((long*)&lock->lockCount);
        }
    }
    return result;
}
}   // namespace f4m_140d234a0

// @f4 0x140d23550
namespace f4m_140d23550 {
struct FlagValue;
struct PointerPair {
    FlagValue* first;
    void* second;
};

struct FlagValue {
    uint8_t value;
    FlagValue(bool flag) : value(flag ? 1 : 0) {}
};

BSSpinLock* FUN_140e7ace0(void* object);
void* FUN_140e7ad00(void* object);
void FUN_1400244d0(BSSpinLock* lock, const char* name);
uint32_t FUN_140d230d0(void* object, PointerPair* pair);

uint32_t FUN_140d23550(void* object, FlagValue flag, void* input)
{
    BSSpinLock* lock = FUN_140e7ace0(object);
    if (lock) {
        FUN_1400244d0(lock, NULL);
    }
    uint32_t result;
    void* target = FUN_140e7ad00(object);
    if (target) {
        PointerPair pair = { &flag, input };
        result = FUN_140d230d0(target, &pair);
    } else {
        result = 1;
    }
    if (lock) {
        uint32_t lockCount = lock->lockCount;
        if (lockCount - 1 == 0) {
            lock->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((long*)&lock->lockCount, 0, lockCount);
        } else {
            _InterlockedDecrement((long*)&lock->lockCount);
        }
    }
    return result;
}
}   // namespace f4m_140d23550

// @f4 0x140d23600
namespace f4m_140d23600 {
// Walks the equipped weapons of the process, calling back for the given list.
int FUN_140d23300(void* process, uint8_t listId, const void** callbackSlot);

// Visit the equipped weapons of one list, passing the caller's callback through.
int FUN_140d23600(void* process, const void* callback)
{
    const void* slot = callback;
    return FUN_140d23300(process, 0x2b, &slot);
}
}   // namespace f4m_140d23600

// @f4 0x140d23620
namespace f4m_140d23620 {
// Stand-in (Q5 flagged until include/ has the class).
class Rel140d23620 {
public:
    uint32_t f00;       // +0x00
    long refc;          // +0x04
};

extern void* FUN_140e7ace0(void*);
extern void FUN_1400244d0(void*, int);
extern void* FUN_140e7ad00(void*);
extern int FUN_140d23240(void*, void**);

int FUN_140d23620(Rel140d23620* self, void* p2)
{
    void* q = p2;
    char c = '+';
    Rel140d23620* obj = (Rel140d23620*)FUN_140e7ace0(self);
    if (obj) {
        FUN_1400244d0(obj, 0);
    }
    int res;
    void* t = FUN_140e7ad00(self);
    if (t) {
        void* pr[2] = { &c, &q };
        res = FUN_140d23240(t, pr);
    } else {
        res = 1;
    }
    if (obj) {
        long old = obj->refc;
        long nw = old - 1;
        if (nw == 0) {
            obj->f00 = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&obj->refc, 0, old);
        } else {
            _InterlockedDecrement(&obj->refc);
        }
    }
    return res;
}
}   // namespace f4m_140d23620

// @f4 0x140d236c0
namespace f4m_140d236c0 {
// Stand-in (Q5 flagged until include/ has the class).
class Rel140d236c0 {
public:
    uint32_t f00;       // +0x00
    long refc;          // +0x04
};

extern void* FUN_140e7ace0(void*);
extern void FUN_1400244d0(void*, int);
extern void* FUN_140e7ad00(void*);
extern int FUN_140d230d0(void*, void**);

int FUN_140d236c0(Rel140d236c0* self, void* p2)
{
    void* q = p2;
    char c = '+';
    Rel140d236c0* obj = (Rel140d236c0*)FUN_140e7ace0(self);
    if (obj) {
        FUN_1400244d0(obj, 0);
    }
    int res;
    void* t = FUN_140e7ad00(self);
    if (t) {
        void* pr[2] = { &c, &q };
        res = FUN_140d230d0(t, pr);
    } else {
        res = 1;
    }
    if (obj) {
        long old = obj->refc;
        long nw = old - 1;
        if (nw == 0) {
            obj->f00 = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&obj->refc, 0, old);
        } else {
            _InterlockedDecrement(&obj->refc);
        }
    }
    return res;
}
}   // namespace f4m_140d236c0

// @f4 0x140d23760
namespace f4m_140d23760 {
// Stand-in (Q5 flagged until include/ has the class).
class Rel140d23760 {
public:
    uint32_t f00;       // +0x00
    long refc;          // +0x04
};

extern void* FUN_140e7ace0(void*);
extern void FUN_1400244d0(void*, int);
extern void* FUN_140e7ad00(void*);
extern int FUN_140d23000(void*, void**);

int FUN_140d23760(Rel140d23760* self, void* p2)
{
    void* q = p2;
    char c = '+';
    Rel140d23760* obj = (Rel140d23760*)FUN_140e7ace0(self);
    if (obj) {
        FUN_1400244d0(obj, 0);
    }
    int res;
    void* t = FUN_140e7ad00(self);
    if (t) {
        void* pr[2] = { &c, &q };
        res = FUN_140d23000(t, pr);
    } else {
        res = 1;
    }
    if (obj) {
        long old = obj->refc;
        long nw = old - 1;
        if (nw == 0) {
            obj->f00 = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&obj->refc, 0, old);
        } else {
            _InterlockedDecrement(&obj->refc);
        }
    }
    return res;
}
}   // namespace f4m_140d23760

// @f4 0x140d23810
namespace f4m_140d23810 {
class Actor;
class MagicItem;
class EffectItem;

class DualValueModifierEffect
{
public:
    virtual ~DualValueModifierEffect();
    DualValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

class ActorValueInfo;

class EnhanceWeaponEffect : public DualValueModifierEffect
{
public:
    char pad08[0xb0];
    void** pVtableb8; // 0xB8
    const ActorValueInfo* pSecondaryActorValue; // 0xC0

    EnhanceWeaponEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern void* DAT_142d3b158[];
extern void* DAT_142d3b280[];

// src: PC_PDB_2019 0x140d23810
EnhanceWeaponEffect::EnhanceWeaponEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
    DualValueModifierEffect(apCaster, apSpell, apEffect)
{
    *(void**)this = DAT_142d3b158;
    this->pSecondaryActorValue = 0;
    this->pVtableb8 = DAT_142d3b280;
}
}   // namespace f4m_140d23810

// @f4 0x140d23880
namespace f4m_140d23880 {
struct MemoryManager;
extern MemoryManager DAT_1438cc980;
extern int32_t DAT_1438cce00;
void FUN_141b0f450(MemoryManager*, int32_t*);
void FUN_141b0f2e0(MemoryManager*, void*, bool);

struct ActorInventoryEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    BSTEventSink* FUN_140d23880(uint32_t deletionFlags);
};

template <>
BSTEventSink<ActorInventoryEvent>*
BSTEventSink<ActorInventoryEvent>::FUN_140d23880(uint32_t deletionFlags)
{
    this->BSTEventSink::~BSTEventSink();
    if (deletionFlags & 1)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, this, false);
    }
    return this;
}
}   // namespace f4m_140d23880

// @f4 0x140d238d0
namespace f4m_140d238d0 {
extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
void FUN_141b0f450(MemoryManager* apManager, int* apState);

struct Object
{
	char pad00[0xb8];
	void** pVtableb8;
};
extern void* DAT_142d3b138[];
void FUN_140c4e550(Object* apThis);

Object* FUN_140d238d0(Object* apThis, unsigned int auiFlags)
{
	apThis->pVtableb8 = DAT_142d3b138;
	FUN_140c4e550(apThis);
	if (auiFlags & 1)
	{
		if (DAT_1438cce00 != 2)
			FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
		DAT_1438cc980.Deallocate(apThis, false);
	}
	return apThis;
}
}   // namespace f4m_140d238d0

// @f4 0x140d23940
// src: PC_PDB_2019 0x140d23940
namespace f4m_140d23940 {
namespace BSContainer { enum ForEachResult : int; }
class Actor;
class MagicItem;
class EffectItem;

unsigned int AppendPointerAndGetId(void* apPointer);

class MagicCaster
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual Actor* GetCasterAsActor();
};

struct EnchantFunctor_140d23940
{
    bool* pAllEnchanted;
    Actor** ppActor;
    bool* pFound;
};

class AIProcess
{
public:
    template <class T>
    BSContainer::ForEachResult ForEachEquippedWeapon(const T& arFunctor) const;
};

class Actor
{
public:
    char pad0[0x134];
    unsigned int bFlag0 : 1;
    unsigned int uiState : 3;
    char pad1[0x300 - 0x138];
    AIProcess* pCurrentProcess;
};

extern unsigned int DAT_14378aab4;
extern unsigned int DAT_14378aab0;

class EnhanceWeaponEffect
{
public:
    static bool CheckCast(MagicCaster* apCaster, MagicItem* apItem, EffectItem* apEffect, unsigned int& auiReason);
    static const char* GetWeaponEnchantedString();
    static const char* GetNoWeaponString();
};

bool EnhanceWeaponEffect::CheckCast(MagicCaster* apCaster, MagicItem* /*apItem*/, EffectItem* /*apEffect*/, unsigned int& auiReason)
{
    if (apCaster)
    {
        Actor* pcasterActor = apCaster->GetCasterAsActor();
        if (pcasterActor && pcasterActor->pCurrentProcess)
        {
            bool bfound = false;
            bool ballEnchanted = true;
            EnchantFunctor_140d23940 functor;
            functor.pAllEnchanted = &ballEnchanted;
            functor.ppActor = &pcasterActor;
            functor.pFound = &bfound;
            pcasterActor->pCurrentProcess->ForEachEquippedWeapon(functor);
            if (bfound && (int)pcasterActor->uiState >= 3)
            {
                if (ballEnchanted)
                {
                    if (DAT_14378aab4 == 0xFFFFFFFF)
                        DAT_14378aab4 = AppendPointerAndGetId((void*)&EnhanceWeaponEffect::GetWeaponEnchantedString);
                    auiReason = DAT_14378aab4;
                    return false;
                }
                return true;
            }
            if (DAT_14378aab0 == 0xFFFFFFFF)
                DAT_14378aab0 = AppendPointerAndGetId((void*)&EnhanceWeaponEffect::GetNoWeaponString);
            auiReason = DAT_14378aab0;
        }
    }
    return false;
}
}   // namespace f4m_140d23940

// @f4 0x140d23a30
namespace f4m_140d23a30 {
class Actor;
class AIProcess;

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

struct ActorInventoryEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class AIProcess
{
public:
    void FUN_140e79ae0(BSTEventSink<ActorInventoryEvent>* apSink);
};

class Actor
{
public:
    char pad[0x300];
    AIProcess* currentProcess;     // 0x300

    AIProcess* GetCurrentProcess() const { return currentProcess; }
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    char pad08[0x58 - 0x8];
    MagicTarget* pTarget;          // 0x58
    char pad60[0xb8 - 0x60];

    Actor* GetTargetActor() const { return pTarget ? pTarget->GetTargetAsActor() : 0; }
};

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void ClearTargetImpl();
};

class DualValueModifierEffect : public ValueModifierEffect
{
};

class ActorValueInfo;

class EnhanceWeaponEffect : public DualValueModifierEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    virtual void ClearTargetImpl();

    const ActorValueInfo* pSecondaryActorValue;   // 0xc0
};

// src: PC_PDB_2019 0x140d23a30
void EnhanceWeaponEffect::ClearTargetImpl()
{
    Actor* actor = GetTargetActor();
    AIProcess* process = actor ? actor->GetCurrentProcess() : 0;
    if (process)
        process->FUN_140e79ae0(this);
    ValueModifierEffect::ClearTargetImpl();
}
}   // namespace f4m_140d23a30

// @f4 0x140d23a80
// src: PC_PDB_2019 0x140d23a80
namespace f4m_140d23a80 {
namespace BSContainer { enum ForEachResult : int; }

class TESForm
{
public:
    uint8_t pad0[0x1a];
    unsigned char cFormType;
};

class EffectSetting
{
public:
    struct EffectSettingData
    {
        uint8_t pad0[0x8];
        TESForm* pAssociatedForm;
    };
    uint8_t pad0[0x70];
    EffectSettingData data;
};

class AIProcess
{
public:
    template <class T>
    BSContainer::ForEachResult ForEachEquippedWeapon(const T& arFunctor) const;
};

class Actor
{
public:
    uint8_t pad0[0x300];
    AIProcess* pCurrentProcess;
};

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

struct StackObj20
{
    Actor** ptargetActor;
    TESForm** __restrict penchantment;
};

class ActiveEffect
{
public:
    uint8_t pad0[0x58];
    MagicTarget* pTarget;
    EffectSetting* QEffectSetting() const;
};

class EnhanceWeaponEffect : public ActiveEffect
{
private:
    void ClearWeaponEnchantment();
};

void EnhanceWeaponEffect::ClearWeaponEnchantment()
{
    Actor* ptargetActor;
    TESForm* penchantment;
    StackObj20 tmp3;
    TESForm* value5 = 0;
    if (this->QEffectSetting()->data.pAssociatedForm != 0)
    {
        TESForm* value4 = 0;
        if (this->QEffectSetting()->data.pAssociatedForm->cFormType == 0x18)
        {
            EffectSetting* result3;
            result3 = this->QEffectSetting();
            value4 = result3->data.pAssociatedForm;
            value5 = value4;
        }
    }
    MagicTarget* value6;
    value6 = this->pTarget;
    penchantment = value5;
    if (value6 && value5 != 0)
    {
        Actor* result4 = value6->GetTargetAsActor();
        ptargetActor = result4;
        if (result4 != 0)
        {
            tmp3.ptargetActor = &ptargetActor;
            tmp3.penchantment = &penchantment;
            result4->pCurrentProcess->ForEachEquippedWeapon(tmp3);
        }
    }
}
}   // namespace f4m_140d23a80

// @f4 0x140d23b10
namespace f4m_140d23b10 {
class TESForm
{
public:
    char pad00[0x1a];
    uint8_t formType;       // 0x1a
};

class EffectSetting
{
public:
    char pad00[0x78];
    TESForm* pAssociatedForm;   // 0x78
};

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

template <class T> class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};
struct ActorInventoryEvent;

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Finish();
    EffectSetting* QEffectSetting() const;

    char pad08[0x58 - 0x8];
    MagicTarget* pTarget;       // 0x58
    char pad60[0xb8 - 0x60];
};

class ValueModifierEffect : public ActiveEffect
{
protected:
    virtual void Finish();
};

class DualValueModifierEffect : public ValueModifierEffect
{
};

void FUN_140e79ae0(AIProcess* apProcess, BSTEventSink<ActorInventoryEvent>* apSink);

struct EquippedWeaponFunctor_140d23b10
{
    Actor** ppActor;
    TESForm** ppForm;
};
void FUN_140d236c0(AIProcess* apProcess, EquippedWeaponFunctor_140d23b10* apFunctor);

static inline void ForEachEquippedWeapon(MagicTarget* apTarget, TESForm* apForm)
{
    if (apTarget && apForm)
    {
        Actor* pActor = apTarget->GetTargetAsActor();
        if (pActor)
        {
            EquippedWeaponFunctor_140d23b10 kFunctor;
            kFunctor.ppActor = &pActor;
            kFunctor.ppForm = &apForm;
            FUN_140d236c0(pActor->pCurrentProcess, &kFunctor);
        }
    }
}

class EnhanceWeaponEffect : public DualValueModifierEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    virtual void Finish();

    const void* pSecondaryActorValue;   // 0xc0
};

// src: PC_PDB_2019 0x140d23b10
void EnhanceWeaponEffect::Finish()
{
    Actor* pActor = pTarget ? pTarget->GetTargetAsActor() : 0;
    AIProcess* pProcess = pActor ? pActor->pCurrentProcess : 0;
    TESForm* pForm = 0;
    if (pProcess)
        FUN_140e79ae0(pProcess, this);

    if (QEffectSetting()->pAssociatedForm)
    {
        if (QEffectSetting()->pAssociatedForm->formType == 0x18)
            pForm = QEffectSetting()->pAssociatedForm;
    }

    ForEachEquippedWeapon(pTarget, pForm);
    ValueModifierEffect::Finish();
}
}   // namespace f4m_140d23b10

// @f4 0x140d23be0
// src: PC_PDB_2019 0x140d23be0
namespace f4m_140d23be0 {
class BGSLoadFormBuffer;

class ActiveEffect
{
public:
    void Dispel(bool abForceNow);
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    uint8_t unk08[0x7c];
    uint32_t uiFlags; // 0x84
};

class EnhanceWeaponEffect : public ActiveEffect
{
public:
    bool SetWeaponEnchantment();
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

void EnhanceWeaponEffect::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    uint8_t v = static_cast<uint8_t>(this->uiFlags >> 0xf);
    uint8_t n = static_cast<uint8_t>(~v);
    if ((n & 1) != 0) {
        if (!this->SetWeaponEnchantment()) {
            this->Dispel(true);
            return;
        }
    }
    this->ActiveEffect::FinishLoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140d23be0

// @f4 0x140d23c40
namespace f4m_140d23c40 {
class ActorValueInfo;

class EnhanceWeaponEffect
{
public:
    virtual const ActorValueInfo* GetAdditionalActorValue() const;

    char pad08[0xB8];
    const ActorValueInfo* pSecondaryActorValue; // 0xC0
};

// src: PC_PDB_2019 0x140d23c40
const ActorValueInfo* EnhanceWeaponEffect::GetAdditionalActorValue() const
{
    return this->pSecondaryActorValue;
}
}   // namespace f4m_140d23c40

// @f4 0x140d23c50
// src: PC_PDB_2019 0x140d23c50
namespace f4m_140d23c50 {
class EffectSetting;
class EnchantmentItem;

class ActiveEffect
{
public:
    EffectSetting* QEffectSetting() const;
};

struct EffectSetting
{
    uint8_t pad0[0x1a];
    unsigned char cFormType;
};

class EnhanceWeaponEffect : public ActiveEffect
{
public:
private:
    EnchantmentItem* GetAssociatedEnchantment();
};

EnchantmentItem* EnhanceWeaponEffect::GetAssociatedEnchantment()
{
    const uint64_t callResult91 = (uint64_t)this->QEffectSetting();
    const uint64_t value141 = *reinterpret_cast<const uint64_t*>(callResult91 + 0x78);
    if (!(value141 == 0)) {
        const uint64_t callResult241 = (uint64_t)this->QEffectSetting();
        const uint64_t value291 = *reinterpret_cast<const uint64_t*>(callResult241 + 0x78);
        const uint8_t value331 = *reinterpret_cast<const uint8_t*>(value291 + 0x1a);
        if (!(value331 != 0x18)) {
            const uint64_t callResult421 = (uint64_t)this->QEffectSetting();
            const uint64_t value471 = *reinterpret_cast<const uint64_t*>(callResult421 + 0x78);
            return (EnchantmentItem*)value471;
        } else {
            return (EnchantmentItem*)static_cast<uint64_t>(0);
        }
    } else {
        return (EnchantmentItem*)static_cast<uint64_t>(0);
    }
}
}   // namespace f4m_140d23c50

// @f4 0x140d23ca0
namespace f4m_140d23ca0 {
class EnhanceWeaponEffect
{
public:
    static const char* GetNoWeaponString(void);
};

extern void* DAT_143732188;

// src: PC_PDB_2019 0x140d23ca0
const char* EnhanceWeaponEffect::GetNoWeaponString()
{
    return (const char*)DAT_143732188;
}
}   // namespace f4m_140d23ca0

// @f4 0x140d23cb0
namespace f4m_140d23cb0 {
class EnhanceWeaponEffect
{
public:
    virtual float GetSecondaryAVWeight() const;
};

extern float DAT_142c48d60;

// src: PC_PDB_2019 0x140d23cb0
float EnhanceWeaponEffect::GetSecondaryAVWeight() const
{
    return DAT_142c48d60;
}
}   // namespace f4m_140d23cb0

// @f4 0x140d23cc0
namespace f4m_140d23cc0 {
class EnhanceWeaponEffect
{
public:
    static const char* GetWeaponEnchantedString(void);
};

extern void* DAT_1437321a0;

// src: PC_PDB_2019 0x140d23cc0
const char* EnhanceWeaponEffect::GetWeaponEnchantedString()
{
    return (const char*)DAT_1437321a0;
}
}   // namespace f4m_140d23cc0

// @f4 0x140d23db0
// src: PC_PDB_2019 0x140d23db0
namespace f4m_140d23db0 {
namespace MagicSystem { enum CastingSource : int; }
class ActorValueInfo;
class MagicItem;
class EnchantmentItem;
class BGSEquipSlot;
class AIProcess;
struct ActorInventoryEvent
{
    int eEvent;
};
template <class T>
class BSTEventSource;

class ActorValue
{
public:
    uint8_t pad0[0x130];
    ActorValueInfo* pLEFT_WEAPON_SPEED_MULT;
};

template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

class BGSEquipIndex
{
public:
    uint32_t uiIndex;
};

class TESObjectREFR
{
public:
    BGSEquipIndex* GetEquipIndex(BGSEquipIndex* apOut, const BGSEquipSlot* apSlot) const;
};

class Actor : public TESObjectREFR
{
public:
    uint8_t pad0[0x300];
    AIProcess* pCurrentProcess;

    void SetSelectedSpell(MagicSystem::CastingSource aeWhichHand, MagicItem* apSelectedSpell);
    const BGSEquipSlot* GetMagicEquipSlot(MagicSystem::CastingSource aeWhichHand);
    void SetCurrentWeaponEnchantment(EnchantmentItem* apEnchantment, BGSEquipIndex aEquipIndex);
};

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

class ActiveEffect
{
public:
    void* vptr;
    uint8_t pad8[0x108];
    void* m110;

    void Dispel(bool abForceNow);
};

enum BSEventNotifyControl : int
{
    Continue = 0,
    Stop = 1,
};

class EnhanceWeaponEffect
{
public:
    virtual BSEventNotifyControl ProcessEvent(const ActorInventoryEvent& arEvt, BSTEventSource<ActorInventoryEvent>* aSource);
};

BSEventNotifyControl EnhanceWeaponEffect::ProcessEvent(const ActorInventoryEvent& arEvt, BSTEventSource<ActorInventoryEvent>* /*aSource*/)
{
    Actor* pactor;
    ActiveEffect* sink;
    MagicItem* spell;
    ActorValue* instance;
    bool bleft;
    const BGSEquipSlot* equipSlot;
    BGSEquipIndex* equipIndex;
    BGSEquipIndex equipIndexValue;
    const BGSEquipSlot* equipSlot2;
    BGSEquipIndex* equipIndex2;
    BGSEquipIndex equipIndexValue2;

    pactor = (*(MagicTarget**)((uint8_t*)this - 0x60))->GetTargetAsActor();
    uint8_t* base = (uint8_t*)this;
    sink = (ActiveEffect*)(base - 0xb8);
    void* vtable = *(void**)sink;
    spell = ((MagicItem* (*)(void*))(*(void**)((uint8_t*)vtable + 0x110)))(sink);
    instance = &BSTSingletonImplicit<ActorValue>::QInstance();
    if ((*(void**)(base - 0x20) == instance->pLEFT_WEAPON_SPEED_MULT) ||
        ((spell != 0) && ((instance = &BSTSingletonImplicit<ActorValue>::QInstance(), (void*)spell == instance->pLEFT_WEAPON_SPEED_MULT))))
    {
        bleft = true;
    }
    else
    {
        bleft = false;
    }

    if (arEvt.eEvent)
    {
        if (arEvt.eEvent != 2)
        {
            return Continue;
        }
        if ((0 != pactor) && (pactor->pCurrentProcess != 0))
        {
            MagicItem* source0 = 0;
            MagicSystem::CastingSource esource = (MagicSystem::CastingSource)(bleft == 0 ? 1 : 0);
            pactor->SetSelectedSpell(esource, source0);
            equipSlot = pactor->GetMagicEquipSlot(esource);
            equipIndex = pactor->GetEquipIndex(&equipIndexValue, equipSlot);
            BGSEquipIndex idx;
            idx.uiIndex = equipIndex->uiIndex;
            pactor->SetCurrentWeaponEnchantment(0, idx);

            if (spell != 0)
            {
                MagicSystem::CastingSource esource2 = (MagicSystem::CastingSource)(bleft != 0 ? 1 : 0);
                pactor->SetSelectedSpell(esource2, 0);
                equipSlot2 = pactor->GetMagicEquipSlot(esource2);
                equipIndex2 = pactor->GetEquipIndex(&equipIndexValue2, equipSlot2);
                BGSEquipIndex idx2;
                idx2.uiIndex = equipIndex2->uiIndex;
                pactor->SetCurrentWeaponEnchantment(0, idx2);
            }
        }
    }
    sink->Dispel(true);
    return Continue;
}
}   // namespace f4m_140d23db0

// @f4 0x140d23ee0
namespace f4m_140d23ee0 {
class Actor;
class AIProcess;

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

struct ActorInventoryEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class AIProcess
{
public:
    void FUN_140e79ae0(BSTEventSink<ActorInventoryEvent>* apSink);
};

class Actor
{
public:
    char pad[0x300];
    AIProcess* currentProcess;     // 0x300

    AIProcess* GetCurrentProcess() const { return currentProcess; }
};

class BGSLoadFormBuffer;

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0x58 - 0x8];
    MagicTarget* pTarget;          // 0x58
    char pad60[0xb8 - 0x60];

    Actor* GetTargetActor() const { return pTarget ? pTarget->GetTargetAsActor() : 0; }
};

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void ClearTargetImpl();
};

class DualValueModifierEffect : public ValueModifierEffect
{
};

class ActorValueInfo;

class EnhanceWeaponEffect : public DualValueModifierEffect, public BSTEventSink<ActorInventoryEvent>
{
public:
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);

    const ActorValueInfo* pSecondaryActorValue;   // 0xc0
};

// src: PC_PDB_2019 0x140d23ee0
void EnhanceWeaponEffect::Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ActiveEffect::Revert(apLoadGameBuffer);
    Actor* actor = GetTargetActor();
    AIProcess* process = actor ? actor->GetCurrentProcess() : 0;
    if (process)
        process->FUN_140e79ae0(this);
}
}   // namespace f4m_140d23ee0

// @f4 0x140d23f40
// src: PC_PDB_2019 0x140d23f40
namespace f4m_140d23f40 {
namespace BSContainer { enum ForEachResult : int; }
class ActorValueInfo;

class TESForm
{
public:
    uint8_t pad0[0x1a];
    unsigned char cFormType;
};

class EffectSetting
{
public:
    struct EffectSettingData
    {
        uint8_t pad0[0x8];
        TESForm* pAssociatedForm;
    };
    uint8_t pad0[0x70];
    EffectSettingData data;
};

class AIProcess
{
public:
    template <class T>
    BSContainer::ForEachResult ForEachEquippedItem(unsigned char aeFormType, const T& arFunctor) const;
};

class Actor
{
public:
    uint8_t pad0[0x300];
    AIProcess* pCurrentProcess;
};

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

class ActorValue
{
public:
    uint8_t pad0[0x130];
    ActorValueInfo* pLEFT_WEAPON_SPEED_MULT;
    uint8_t pad138[0x158];
    ActorValueInfo* pWEAPON_SPEED_MULT;
};

template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

struct StackObj20
{
    Actor** ptargetActor;
    TESForm** penchantment;
    int* uiequipMask;
};

class ActiveEffect
{
public:
    uint8_t pad0[0x58];
    MagicTarget* pTarget;
    EffectSetting* QEffectSetting() const;
};

class EnhanceWeaponEffect : public ActiveEffect
{
public:
    uint8_t pad60[0x38];
    const ActorValueInfo* pActorValue;
    uint8_t pada0[0x20];
    const ActorValueInfo* pSecondaryActorValue;

private:
    bool SetWeaponEnchantment();
};

bool EnhanceWeaponEffect::SetWeaponEnchantment()
{
    TESForm* tmp;
    Actor* tmp2;
    int tmp3;
    StackObj20* tmp4;
    StackObj20 tmp5;
    TESForm* value5 = 0;
    EffectSetting* result = this->QEffectSetting();
    if ((&result->data.pAssociatedForm)[0] != 0)
    {
        EffectSetting* result2 = this->QEffectSetting();
        TESForm* value4 = 0;
        if (result2->data.pAssociatedForm->cFormType == 0x18)
        {
            EffectSetting* result3 = this->QEffectSetting();
            value4 = result3->data.pAssociatedForm;
            value5 = value4;
        }
    }
    MagicTarget* value6 = this->pTarget;
    tmp = value5;
    if (value6 != 0 && value5)
    {
        Actor* result4 = value6->GetTargetAsActor();
        tmp2 = result4;
        if (result4 != 0)
        {
            tmp3 = 0;
            tmp5.ptargetActor = &tmp2;
            tmp5.penchantment = &tmp;
            tmp5.uiequipMask = &tmp3;
            tmp4 = &tmp5;
            (&result4->pCurrentProcess)[0]->ForEachEquippedItem(0x2b, tmp4);
            if ((unsigned int)tmp3 > 1)
            {
                if ((tmp3 & 1) == 0)
                {
                    ActorValue* result6 = &BSTSingletonImplicit<ActorValue>::QInstance();
                    ActorValueInfo* value10 = (&result6->pLEFT_WEAPON_SPEED_MULT)[0];
                    (&this->pSecondaryActorValue)[0] = 0;
                    this->pActorValue = value10;
                    return true;
                }
            }
            if (1 == tmp3)
            {
                ActorValue* result7 = &BSTSingletonImplicit<ActorValue>::QInstance();
                ActorValueInfo* value12 = result7->pWEAPON_SPEED_MULT;
                this->pSecondaryActorValue = 0;
                this->pActorValue = value12;
                return true;
            }
            ActorValue* result8 = &BSTSingletonImplicit<ActorValue>::QInstance();
            ActorValueInfo* value14 = (&result8->pLEFT_WEAPON_SPEED_MULT)[0];
            ActorValue* result9 = &BSTSingletonImplicit<ActorValue>::QInstance();
            ActorValueInfo* value16 = result9->pWEAPON_SPEED_MULT;
            this->pSecondaryActorValue = value14;
            (&this->pActorValue)[0] = value16;
            return true;
        }
    }
    return false;
}
}   // namespace f4m_140d23f40

// src/f4staging/f4blk_140070000_7_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include "BSTArray.h"

// @f4 0x140077040
// src: PC_PDB_2019 0x140077040
namespace f4m_140077040 {

class IngredientItem
{
public:
	virtual unsigned int GetMaxEffectCount() const;
};

unsigned int IngredientItem::GetMaxEffectCount() const
{
	return 0x4u;
}

}	// namespace f4m_140077040

// @f4 0x140077050
namespace f4m_140077050 {
struct HashEntry_140077050
{
    uint64_t value;     // 00
    HashEntry_140077050* next;    // 08
};

struct HashTable_140077050
{
    uint32_t unk00;       // 00
    uint32_t capacity;    // 04
    uint32_t freeCount;   // 08
    uint32_t freeOffset;  // 0C
};

// Finds an unused entry in the table's storage, scanning down from the last free slot.
HashEntry_140077050* FUN_140077050(HashTable_140077050* table, HashEntry_140077050* entries)
{
    HashEntry_140077050* result = 0;
    if (table->freeCount != 0) {
        uint32_t mask = table->capacity - 1;
        do {
            table->freeOffset = (table->freeOffset - 1) & mask;
            HashEntry_140077050* entry = &entries[table->freeOffset];
            if (entry->next == 0) {
                result = entry;
            }
        } while (result == 0);
        --table->freeCount;
    }
    return result;
}
}   // namespace f4m_140077050

// @f4 0x1400770a0
namespace f4m_1400770a0 {
class IFormFactory;
enum class OBJECT_CATEGORY_TYPE;

// src: IngredientItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_CATEGORY_TYPE GetIngredientItemFactoryObjectCategory(const IFormFactory*)
{
    return static_cast<OBJECT_CATEGORY_TYPE>(0x1);
}
}   // namespace f4m_1400770a0

// @f4 0x1400770b0
namespace f4m_1400770b0 {
struct HolderF
{
    void* unk00;
    void* unk08;
};

void* FUN_1400770b0(HolderF* self)
{
    return self->unk08;
}
}   // namespace f4m_1400770b0

// @f4 0x1400770c0
namespace f4m_1400770c0 {
class IFormFactory;
enum class OBJECT_TYPE;

// src: RTTI, IngredientItem factory object-type template argument. IFormFactory slot 5.
extern "C" OBJECT_TYPE FUN_1400770c0(const IFormFactory*)
{
    return static_cast<OBJECT_TYPE>(5);
}
}   // namespace f4m_1400770c0

// @f4 0x1400770d0
namespace f4m_1400770d0 {
// FUN_1400770d0: the first entry in [a_begin, a_end) whose pointer at +0x08 is set (a_end when none is).
// src: reasoned (name unknown); the skip test as a call keeps the loop top-tested (chaosen3)
struct Entry_1400770d0 {
    uint64_t unk00;  // 00
    void*    value;  // 08
};

// An entry is skipped while it is inside the range and its pointer is empty.
static bool IsEmpty_1400770d0(const Entry_1400770d0* a_it, const Entry_1400770d0* a_end)
{
    return a_it < a_end && a_it->value == 0;
}

Entry_1400770d0* FUN_1400770d0(Entry_1400770d0* a_begin, Entry_1400770d0* a_end)
{
    while (IsEmpty_1400770d0(a_begin, a_end)) {
        ++a_begin;
    }
    return a_begin;
}
}   // namespace f4m_1400770d0

// @f4 0x1400770f0
namespace f4m_1400770f0 {
// Source record holding the counter at 0x1c.
struct CountSource1c
{
    uint8_t unknown000[0x1c];
    uint32_t counter;   // 0x1c
};

// Copies the source's counter out and returns the destination pointer.
uint32_t* FUN_1400770f0(CountSource1c* source, uint32_t* destination)
{
    *destination = source->counter;
    return destination;
}
}   // namespace f4m_1400770f0

// @f4 0x140077100
// src: PC_PDB_2019 0x140077100
namespace f4m_140077100 {

extern float DAT_142c4b1f0;

class IngredientItem
{
public:
	static const float GetSkillUseModifierUseDefaultValue();
};

const float IngredientItem::GetSkillUseModifierUseDefaultValue()
{
	return DAT_142c4b1f0;
}

}	// namespace f4m_140077100

// @f4 0x140077110
// src: PC_PDB_2019 0x140077110
namespace f4m_140077110 {

namespace MagicSystem
{
enum SpellType : int
{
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
	SPELL_TYPE_COUNT = 14,
};
}

class IngredientItem
{
public:
	virtual MagicSystem::SpellType GetSpellType() const;
};

MagicSystem::SpellType IngredientItem::GetSpellType() const
{
	return MagicSystem::WORTCRAFT;
}

}	// namespace f4m_140077110

// @f4 0x140077120
namespace f4m_140077120 {
void FUN_141b10830(void*, void*, int);
uint32_t FUN_140077120(void*, void** p)
{
    uint32_t out;
    FUN_141b10830(&out, *p, 0);
    return out;
}
}   // namespace f4m_140077120

// @f4 0x1400771c0
// src: PC_PDB_2019 0x1400771c0
namespace f4m_1400771c0 {

class IngredientItem
{
public:
	virtual bool IsFood() const;
};

bool IngredientItem::IsFood() const
{
	void* p = ((void* (*)(const IngredientItem*))(*(void***)this)[128])(this);
	return (*(uint8_t*)((char*)p + 4) >> 1) & 1;
}

}	// namespace f4m_1400771c0

// @f4 0x1400771e0
namespace f4m_1400771e0 {
void FUN_1400771e0()
{
}
}   // namespace f4m_1400771e0

// @f4 0x1400771f0
namespace f4m_1400771f0 {
// Returns the object pointer unchanged.
void* FUN_1400771f0(void* object)
{
    return object;
}
}   // namespace f4m_1400771f0

// @f4 0x140077200
namespace f4m_140077200 {
// Returns the object pointer unchanged.
void* FUN_140077200(void* object)
{
    return object;
}
}   // namespace f4m_140077200

// @f4 0x140077210
namespace f4m_140077210 {
// Answers the span between the two boundary fields (+0x0C raised, +0x10 lowered).
int FUN_140077210(const int* bounds)
{
    return bounds[3] - bounds[4];
}
}   // namespace f4m_140077210

// @f4 0x140077220
namespace f4m_140077220 {
// src: reasoned name (returns the difference between two counters stored four
// bytes apart in the same object)
struct CountPair
{
    int unk00;
    int unk04;
    int unk08;
};

int FUN_140077220(CountPair* counts)
{
    return counts->unk04 - counts->unk08;
}
}   // namespace f4m_140077220

// @f4 0x140077230
namespace f4m_140077230 {
// src: reasoned name

extern unsigned char DAT_1436cfe80[];

void* FUN_140077230()
{
    return DAT_1436cfe80;
}
}   // namespace f4m_140077230

// @f4 0x140077240
namespace f4m_140077240 {
// Returns the object pointer unchanged.
void* FUN_140077240(void* object)
{
    return object;
}
}   // namespace f4m_140077240

// @f4 0x140077250
namespace f4m_140077250 {
// Returns the object pointer unchanged.
void* FUN_140077250(void* object)
{
    return object;
}
}   // namespace f4m_140077250

// @f4 0x140077260
#pragma push_macro("F4_SCATTER_GROW_SLOT_DEFINED")
#pragma push_macro("SCATTER_TABLE_COUNTS_DECLARED")
namespace f4m_140077260 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void* FUN_141b0efd0(void* manager, uint64_t size, uint32_t alignment, bool aligned);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_141b10830(uint32_t* hash, uint64_t key, uint32_t seed);
extern bool FUN_140077370(unsigned char* table, void* entries, uint32_t hash, const void* item);

#ifndef SCATTER_TABLE_COUNTS_DECLARED
#define SCATTER_TABLE_COUNTS_DECLARED
struct ScatterTableCounts {
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
};
#endif

#ifndef F4_SCATTER_GROW_SLOT_DEFINED
#define F4_SCATTER_GROW_SLOT_DEFINED
template <class Key, size_t PayloadSize>
struct ScatterGrowSlot {
    union {
        Key key;
        unsigned char item[PayloadSize];
    };
    ScatterGrowSlot* next;
};
#endif

void FUN_140077260(unsigned char* table)
{
    typedef ScatterGrowSlot<uint64_t, 8> Slot;
    ScatterTableCounts& counts = *reinterpret_cast<ScatterTableCounts*>(table + 4);
    Slot*& entries = *reinterpret_cast<Slot**>(table + 0x20);
    Slot* oldEntries = entries;
    uint32_t oldCapacity = counts.capacity;
    uint32_t capacity = oldCapacity ? oldCapacity * 2 : 8;
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    Slot* allocated = static_cast<Slot*>(FUN_141b0efd0(DAT_1438cc980, sizeof(Slot) * capacity, 0, false));
    counts.capacity = capacity;
    counts.freeCount = capacity;
    entries = allocated;
    counts.freeOffset = capacity;
    if (allocated) {
        Slot* slot = allocated;
        for (uint32_t remaining = capacity; remaining--; ++slot) {
            slot->next = 0;
        }
    }
    if (oldEntries) {
        Slot* slot = oldEntries;
        for (uint32_t remaining = oldCapacity; remaining--; ++slot) {
            if (slot->next) {
                uint32_t hash;
                FUN_141b10830(&hash, slot->key, 0);
                FUN_140077370(table, entries, hash, slot->item);
            }
        }
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, oldEntries, false);
    }
}
}   // namespace f4m_140077260
#pragma pop_macro("F4_SCATTER_GROW_SLOT_DEFINED")
#pragma pop_macro("SCATTER_TABLE_COUNTS_DECLARED")

// @f4 0x140077370
namespace f4m_140077370 {
struct SetEntry
{
    uint64_t key;
    SetEntry* next;
};

struct SetTable
{
    uint32_t unknown;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeCursor;
    SetEntry* chainEnd;
};

extern void FUN_141b10830(uint32_t* result, uint64_t key, uint32_t seed);

inline SetEntry* GetFreeEntry(SetTable* table, SetEntry* entries)
{
    SetEntry* result = 0;
    if (table->freeCount) {
        do {
            table->freeCursor = (table->freeCursor - 1) & (table->capacity - 1);
            SetEntry* entry = &entries[table->freeCursor];
            if (!entry->next) {
                result = entry;
            }
        } while (!result);
        --table->freeCount;
    }
    return result;
}

// Inserts a copy of value at its hash slot; a slot held by another chain's entry is moved to a free slot first.
bool FUN_140077370(SetTable* table, SetEntry* entries, uint32_t hash, const SetEntry* value)
{
    if (entries) {
    SetEntry* bucket = &entries[size_t(hash) & (table->capacity - 1)];
    if (!bucket->next) {
        memcpy_s(bucket, sizeof(*bucket), value, sizeof(*value));
        bucket->next = table->chainEnd;
        --table->freeCount;
        return true;
    }
    SetEntry* freeEntry = GetFreeEntry(table, entries);
    uint32_t residentHash;
    FUN_141b10830(&residentHash, bucket->key, 0);
    SetEntry* home = &entries[size_t(residentHash) & (table->capacity - 1)];
    if (bucket == home) {
        memcpy_s(freeEntry, sizeof(*freeEntry), value, sizeof(*value));
        freeEntry->next = bucket->next;
        bucket->next = freeEntry;
    } else {
        while (home->next != bucket) {
            home = home->next;
        }
        memcpy_s(freeEntry, sizeof(*freeEntry), bucket, sizeof(*bucket));
        home->next = freeEntry;
        memcpy_s(bucket, sizeof(*bucket), value, sizeof(*value));
        bucket->next = table->chainEnd;
    }
    return true;
    }
    return false;
}
}   // namespace f4m_140077370

// @f4 0x140077510
namespace f4m_140077510 {
struct HashMap_140077510
{
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    void* entries;  // 20
};

void FUN_141b10830(uint32_t* hash, void* key, uint32_t seed);
bool FUN_140076460(HashMap_140077510* map, void* entries, uint32_t hash, void** key, void** value, bool* result);
void FUN_140077260(HashMap_140077510* map);

void FUN_140077510(HashMap_140077510* map, void** key, void** value)
{
    bool result;
    uint32_t hash;
    FUN_141b10830(&hash, *key, 0);
    const uint32_t keyHash = hash;
    while (!FUN_140076460(map, map->entries, keyHash, key, value, &result))
        FUN_140077260(map);
}
}   // namespace f4m_140077510

// @f4 0x1400775e0
namespace f4m_1400775e0 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_1400775e0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_1400775e0

// @f4 0x140077630
namespace f4m_140077630 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140077630(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140077630

// @f4 0x140077680
namespace f4m_140077680 {

class MagicItem
{
public:
    char pad00[0xb0];
    int32_t iHostileCount;    // 0xb0
    char padB4[0x04];
    void* pAVEffectSetting;   // 0xb8
    uint32_t uiPreloadCount;  // 0xc0
    char padC4[0x04];
    void* spPreloadedItem;    // 0xc8

    MagicItem();
};

void FUN_140324310();
uint64_t BGSLocalizedString_ctor(uint64_t); // BGSLocalizedString::BGSLocalizedString
uint64_t BGSKeywordForm_ctor(uint64_t); // BGSKeywordForm::BGSKeywordForm
uint64_t BSTArrayHeapAllocator_ctor(uint64_t); // BSTArrayHeapAllocator::BSTArrayHeapAllocator
uint64_t BSTArrayBase_ctor(uint64_t); // BSTArrayBase::BSTArrayBase

extern unsigned char DAT_142c4c1b8[];
extern unsigned char DAT_142c4f728[];
extern unsigned char DAT_142c4fb58[];
extern unsigned char DAT_142c4fba8[];
extern unsigned char DAT_142c4fbf0[];

// src: PC_PDB_2019 0x140077680
MagicItem::MagicItem()
{
    FUN_140324310();
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(this) + 0x68) = reinterpret_cast<uintptr_t>(DAT_142c4c1b8);
    BGSLocalizedString_ctor(reinterpret_cast<uintptr_t>(this) + 0x70);
    BGSKeywordForm_ctor(reinterpret_cast<uintptr_t>(this) + 0x78);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(this)) = reinterpret_cast<uintptr_t>(DAT_142c4f728);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(this) + 0x68) = reinterpret_cast<uintptr_t>(DAT_142c4fb58);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(this) + 0x78) = reinterpret_cast<uintptr_t>(DAT_142c4fba8);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(this) + 0x80) = reinterpret_cast<uintptr_t>(DAT_142c4fbf0);
    BSTArrayHeapAllocator_ctor(reinterpret_cast<uintptr_t>(this) + 0x98);
    BSTArrayBase_ctor(reinterpret_cast<uintptr_t>(this) + 0xa8);
    this->iHostileCount = 0;
    this->pAVEffectSetting = 0;
    this->uiPreloadCount = 0;
    this->spPreloadedItem = 0;
}
}   // namespace f4m_140077680

// @f4 0x140077730
namespace f4m_140077730 {
class TESForm {
public:
    virtual void InitializeData();
};

class MagicItem : public TESForm {
public:
    // src: PC_PDB_2019 0x140077730
    virtual void InitializeData();
};

void MagicItem::InitializeData()
{
    TESForm::InitializeData();
}
}   // namespace f4m_140077730

// @f4 0x140077820
namespace f4m_140077820 {
class MagicSystem {
public:
    enum CastingType : int;
};

class MagicItem {
public:
    // src: PC_PDB_2019 0x140077820
    virtual void SetCastingType(MagicSystem::CastingType aeCastingType);
};

// Does nothing (an empty override or callback).
void MagicItem::SetCastingType(MagicSystem::CastingType /*aeCastingType*/)
{
}
}   // namespace f4m_140077820

// @f4 0x140077830
namespace f4m_140077830 {
class MagicSystem {
public:
    enum Delivery : int;
};

class MagicItem {
public:
    // src: PC_PDB_2019 0x140077830
    virtual void SetDelivery(MagicSystem::Delivery aeDelivery);
};

// Does nothing (an empty override or callback).
void MagicItem::SetDelivery(MagicSystem::Delivery /*aeDelivery*/)
{
}
}   // namespace f4m_140077830

// @f4 0x140077840
namespace f4m_140077840 {
class MagicSystem {
public:
    enum Delivery : int;
};

class MagicItem {
public:
    // src: PC_PDB_2019 0x140077840
    virtual bool IsValidDelivery(MagicSystem::Delivery __formal);
};

// Always true (a trivial override).
bool MagicItem::IsValidDelivery(MagicSystem::Delivery /*__formal*/)
{
    return true;
}
}   // namespace f4m_140077840

// @f4 0x140077850
namespace f4m_140077850 {
class MagicItem {
public:
    // src: PC_PDB_2019 0x140077850
    virtual float GetFixedCastDuration() const;
};

// Returns zero.
float MagicItem::GetFixedCastDuration() const
{
    return 0.0f;
}
}   // namespace f4m_140077850

// @f4 0x140077860
namespace f4m_140077860 {
class MagicItem {
public:
    // src: PC_PDB_2019 0x140077860
    virtual float GetRange() const;
};

// Returns zero.
float MagicItem::GetRange() const
{
    return 0.0f;
}
}   // namespace f4m_140077860

// @f4 0x140077870
namespace f4m_140077870 {
class EffectItem;
class EffectSetting;
class QueuedFile;

namespace BSContainer { enum ForEachResult { kStop = 0, kContinue = 1 }; }
namespace MagicSystem { enum Delivery { kSelf = 0, kTouch = 1, kAimed = 2, kTargetActor = 3, kTargetLocation = 4 }; }

class __declspec(novtable) MagicItemTraversalFunctor {
public:
    virtual ~MagicItemTraversalFunctor() {}
    virtual BSContainer::ForEachResult operator()(EffectItem* item);
};
extern const char DAT_142c4ff00[];
struct FindSlot { union { unsigned int uiIndex; unsigned __int64 q; }; };
class __declspec(novtable) MagicItemFindFunctor : public MagicItemTraversalFunctor {
public:
    MagicItemFindFunctor() : r(FindSlot()) { r.uiIndex = 0xFFFFFFFF; uiIndexCount = 0; }
    FindSlot r;
    unsigned int uiIndexCount;
};
class __declspec(novtable) FindNonExcludedDeliveryFunctor : public MagicItemFindFunctor {
public:
    FindNonExcludedDeliveryFunctor(MagicSystem::Delivery d) { *reinterpret_cast<const void**>(this) = DAT_142c4ff00; eExcludedDelivery = d; }
    BSContainer::ForEachResult operator()(EffectItem* item);
    MagicSystem::Delivery eExcludedDelivery;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase {
public:
    struct iterator { T* p; iterator(T* q) : p(q) {} bool operator!=(const iterator& o) const { return p != o.p; } void operator++() { ++p; } T& operator*() const { return *p; } };
    iterator begin() const { return iterator(!size ? 0 : (T*)data); }
    iterator end() const { return iterator(!size ? 0 : (T*)data + size); }
    template <class F> BSContainer::ForEachResult ForEach(F& f) const {
        BSContainer::ForEachResult r = BSContainer::kContinue;
        for (iterator it = begin(), e = end(); it != e; ++it) {
            r = f(*it);
            if (r != BSContainer::kContinue) break;
        }
        return r;
    }
};

class MagicItem {
public:
    virtual ~MagicItem();
    char pad08[0x90];
    BSTArray<EffectItem*, BSTArrayHeapAllocator> listOfEffects;
    int iHostileCount;
    EffectSetting* pAVEffectSetting;
    unsigned int uiPreloadCount;
    QueuedFile* spPreloadedItem;

    int GetSpellType() const { typedef int (*Fn)(const MagicItem*); return (*reinterpret_cast<Fn* const*>(this))[0x338 / 8](this); }
    void Traverse(MagicItemTraversalFunctor& f) const { listOfEffects.ForEach(f); }
    bool CanBeTrap();
};

bool MagicItem::CanBeTrap() {  // src: PC_PDB_2019 0x140077870
    bool result = false;
    if (GetSpellType() == 0) {
        FindNonExcludedDeliveryFunctor findNonTouchRange(MagicSystem::kTouch);
        Traverse(findNonTouchRange);
        result = findNonTouchRange.r.uiIndex >= 0xFFFFFFFFu;
    }
    return result;
}
}   // namespace f4m_140077870

// @f4 0x140077930
namespace f4m_140077930 {
class MagicItem
{
public:
    // src: PC_PDB_2019 0x140077930
    bool IsSelfTargetedOnly();
};

bool MagicItem::IsSelfTargetedOnly()
{
    void** vt = *(void***)this;
    int r = ((int(*)(void*))vt[0x358 / 8])(this);
    return r == 0;
}
}   // namespace f4m_140077930

// @f4 0x140077950
namespace f4m_140077950 {
class MagicItem
{
public:
    // src: PC_PDB_2019 0x140077950
    bool IsTouchTargetedOnly();
};

bool MagicItem::IsTouchTargetedOnly()
{
    void** vt = *(void***)this;
    int r = ((int(*)(void*))vt[0x358 / 8])(this);
    return r == 1;
}
}   // namespace f4m_140077950

// @f4 0x140077970
namespace f4m_140077970 {
class MagicItem;

struct MagicItemVTable
{
    int (*entries[108])(const MagicItem*);
};

class MagicItem
{
public:
    MagicItemVTable* vtable;

    // src: PC_PDB_2019 0x140077970
    bool CanCastUnderwater() const;
};

bool MagicItem::CanCastUnderwater() const
{
    bool bok = true;
    int result = this->vtable->entries[107](this);
    if (result >= 2 && result <= 4)
    {
        bok = false;
    }
    return bok;
}
}   // namespace f4m_140077970

// @f4 0x1400779a0
namespace f4m_1400779a0 {
class MagicItem
{
public:
    virtual void unknown000() = 0;
    virtual void unknown008() = 0;
    virtual void unknown010() = 0;
    virtual void unknown018() = 0;
    virtual void unknown020() = 0;
    virtual void unknown028() = 0;
    virtual void unknown030() = 0;
    virtual void unknown038() = 0;
    virtual void unknown040() = 0;
    virtual void unknown048() = 0;
    virtual void unknown050() = 0;
    virtual void unknown058() = 0;
    virtual void unknown060() = 0;
    virtual void unknown068() = 0;
    virtual void unknown070() = 0;
    virtual void unknown078() = 0;
    virtual void unknown080() = 0;
    virtual void unknown088() = 0;
    virtual void unknown090() = 0;
    virtual void unknown098() = 0;
    virtual void unknown0a0() = 0;
    virtual void unknown0a8() = 0;
    virtual void unknown0b0() = 0;
    virtual void unknown0b8() = 0;
    virtual void unknown0c0() = 0;
    virtual void unknown0c8() = 0;
    virtual void unknown0d0() = 0;
    virtual void unknown0d8() = 0;
    virtual void unknown0e0() = 0;
    virtual void unknown0e8() = 0;
    virtual void unknown0f0() = 0;
    virtual void unknown0f8() = 0;
    virtual void unknown100() = 0;
    virtual void unknown108() = 0;
    virtual void unknown110() = 0;
    virtual void unknown118() = 0;
    virtual void unknown120() = 0;
    virtual void unknown128() = 0;
    virtual void unknown130() = 0;
    virtual void unknown138() = 0;
    virtual void unknown140() = 0;
    virtual void unknown148() = 0;
    virtual void unknown150() = 0;
    virtual void unknown158() = 0;
    virtual void unknown160() = 0;
    virtual void unknown168() = 0;
    virtual void unknown170() = 0;
    virtual void unknown178() = 0;
    virtual void unknown180() = 0;
    virtual void unknown188() = 0;
    virtual void unknown190() = 0;
    virtual void unknown198() = 0;
    virtual void unknown1a0() = 0;
    virtual void unknown1a8() = 0;
    virtual void unknown1b0() = 0;
    virtual void unknown1b8() = 0;
    virtual void unknown1c0() = 0;
    virtual void unknown1c8() = 0;
    virtual void unknown1d0() = 0;
    virtual void unknown1d8() = 0;
    virtual void unknown1e0() = 0;
    virtual void unknown1e8() = 0;
    virtual void unknown1f0() = 0;
    virtual void unknown1f8() = 0;
    virtual void unknown200() = 0;
    virtual void unknown208() = 0;
    virtual void unknown210() = 0;
    virtual void unknown218() = 0;
    virtual void unknown220() = 0;
    virtual void unknown228() = 0;
    virtual void unknown230() = 0;
    virtual void unknown238() = 0;
    virtual void unknown240() = 0;
    virtual void unknown248() = 0;
    virtual void unknown250() = 0;
    virtual void unknown258() = 0;
    virtual void unknown260() = 0;
    virtual void unknown268() = 0;
    virtual void unknown270() = 0;
    virtual void unknown278() = 0;
    virtual void unknown280() = 0;
    virtual void unknown288() = 0;
    virtual void unknown290() = 0;
    virtual void unknown298() = 0;
    virtual void unknown2a0() = 0;
    virtual void unknown2a8() = 0;
    virtual void unknown2b0() = 0;
    virtual void unknown2b8() = 0;
    virtual void unknown2c0() = 0;
    virtual void unknown2c8() = 0;
    virtual void unknown2d0() = 0;
    virtual void unknown2d8() = 0;
    virtual void unknown2e0() = 0;
    virtual void unknown2e8() = 0;
    virtual void unknown2f0() = 0;
    virtual void unknown2f8() = 0;
    virtual void unknown300() = 0;
    virtual void unknown308() = 0;
    virtual void unknown310() = 0;
    virtual void unknown318() = 0;
    virtual void unknown320() = 0;
    virtual void unknown328() = 0;
    virtual void unknown330() = 0;
    virtual uint32_t unknown338() const = 0;

    // src: PC_PDB_2019 0x1400779a0
    bool IsPermanent() const;
};

bool MagicItem::IsPermanent() const
{
    uint32_t value = this->unknown338();
    if (value == 1 || value == 4 || value == 10)
        return true;
    return false;
}
}   // namespace f4m_1400779a0

// @f4 0x1400779d0
namespace f4m_1400779d0 {
class MagicItem
{
public:
    // src: PC_PDB_2019 0x1400779d0
    virtual bool IgnoreResistance() const;
};

bool MagicItem::IgnoreResistance() const
{
    return false;
}
}   // namespace f4m_1400779d0

// @f4 0x1400779e0
namespace f4m_1400779e0 {
class MagicItem
{
public:
    // src: PC_PDB_2019 0x1400779e0
    virtual bool IgnoreLOS() const;
};

bool MagicItem::IgnoreLOS() const
{
    return false;
}
}   // namespace f4m_1400779e0

// @f4 0x1400779f0
namespace f4m_1400779f0 {
class MagicItem
{
public:
    // src: PC_PDB_2019 0x1400779f0
    virtual bool IsFood() const;
};

bool MagicItem::IsFood() const
{
    return false;
}
}   // namespace f4m_1400779f0

// @f4 0x140077a00
namespace f4m_140077a00 {
class MagicItem
{
public:
    // src: PC_PDB_2019 0x140077a00
    virtual bool GetNoAbsorb() const;
};

bool MagicItem::GetNoAbsorb() const
{
    return false;
}
}   // namespace f4m_140077a00

// @f4 0x140077a10
namespace f4m_140077a10 {
class MagicItem
{
public:
    // src: PC_PDB_2019 0x140077a10
    virtual bool GetNoDualCastModifications() const;
};

bool MagicItem::GetNoDualCastModifications() const
{
    return false;
}
}   // namespace f4m_140077a10

// @f4 0x140077a20
namespace f4m_140077a20 {
enum ChunkID
{
    CHUNK_OBND = 0x444E424F,
    CHUNK_EDID = 0x44494445,
    CHUNK_VMAD = 0x44414D56,
    CHUNK_DATA = 0x41544144,
    CHUNK_OBTE = 0x4554424F,
    CHUNK_OBLT = 0x544C424F,
    CHUNK_OBML = 0x4C4D424F,
    CHUNK_MODL = 0x4C444F4D,
    CHUNK_MODT = 0x54444F4D,
    CHUNK_STCP = 0x50435453,
    CHUNK_PTRN = 0x4E525450,
    CHUNK_DNAM = 0x4D414E44,
    CHUNK_FULL = 0x4C4C5546,
    CHUNK_EFID = 0x44494645,
    CHUNK_CTDA = 0x41445443,
    CHUNK_KSIZ = 0x5A49534B,
};

class TESFile
{
public:
    uint8_t FUN_1401312a0();                                      // form type of the current record
    ChunkID FUN_1401316e0();                                      // type of the current chunk
    bool NextChunk();
    bool FUN_1401317f0(void* buffer, uint32_t size);             // reads the current chunk

    uint8_t pad000[0x2b0];
    uint16_t m_formVersion; // 2b0
    uint8_t pad2b2[0x2b8 - 0x2b2];
    uint32_t m_chunkSize;   // 2b8
};

class BGSObjectTemplate
{
public:
    void FUN_140051400(TESFile* file);                            // loads an object template chunk
};

struct ScrapBuffer
{
    void FUN_141b0ecc0(uint32_t size, uint32_t alignment);       // constructor: allocates the buffer
    void FUN_141b0ed40();                                         // destructor: frees it

    char* m_data;
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;  // memory context of this thread

struct FormTypeScope
{
    FormTypeScope(uint32_t type) : m_saved(DAT_146a8c9c0) { DAT_146a8c9c0 = type; }
    void Restore() { DAT_146a8c9c0 = m_saved; }
    uint32_t m_saved;
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void vf001();
    virtual void vf002();
    virtual void vf003();
    virtual void vf004();
    virtual void vf005();
    virtual void vf006();
    virtual void vf007();
    virtual void vf008();
    virtual void vf009();
    virtual void vf00a();
    virtual void vf00b();
    virtual void vf00c();
    virtual void vf00d();
    virtual void vf00e();
    virtual void vf00f();
    virtual void vf010();
    virtual void vf011();
    virtual void vf012();
    virtual void vf013();
    virtual void vf014();
    virtual void vf015();
    virtual void vf016();
    virtual void vf017();
    virtual void vf018();
    virtual void vf019();
    virtual void vf01a();
    virtual void vf01b();
    virtual void vf01c();
    virtual void vf01d();
    virtual void vf01e();
    virtual void vf01f();
    virtual void vf020();
    virtual void vf021();
    virtual void vf022();
    virtual void vf023();
    virtual void vf024();
    virtual void vf025();
    virtual void vf026();
    virtual void vf027();
    virtual void vf028();
    virtual void vf029();
    virtual void vf02a();
    virtual void LoadBoundData(TESFile* file);
    virtual void vf02c();
    virtual void LoadPreviewTransform(TESFile* file);
    virtual void vf02e();
    virtual void vf02f();
    virtual void vf030();
    virtual void vf031();
    virtual void vf032();
    virtual void vf033();
    virtual void vf034();
    virtual void vf035();
    virtual void vf036();
    virtual void vf037();
    virtual void vf038();
    virtual void vf039();
    virtual void vf03a();
    virtual bool SetFormEditorID(const char* editorID);
    virtual void vf03c();
    virtual void vf03d();
    virtual void vf03e();
    virtual void vf03f();
    virtual void vf040();
    virtual void vf041();
    virtual void vf042();
    virtual void vf043();
    virtual BGSObjectTemplate* GetObjectTemplate();

    void FUN_140154520(TESFile* file);                            // loads the record header
    void FUN_140153d70(bool initialized);                         // sets the initialized flag (0x8)
    void FUN_140154230(TESFile* file);                            // loads VMAD
    void FUN_1401544d0(TESFile* file);                            // loads STCP
    void FUN_1401523a0(TESFile* file, void* data, uint32_t size); // copies the chunk into data

    uint8_t pad08[0x14 - 0x08];
    uint32_t m_formID;      // 14
    uint8_t pad18[0x20 - 0x18];
};

class TESModel
{
public:
    virtual ~TESModel();
    void FUN_1401600f0(TESFile* file);                            // loads MODL/MODT

    uint8_t pad08[0x30 - 0x08];
};

class TESTexture
{
public:
    virtual ~TESTexture();
    void FUN_140169570(TESFile* file);                            // loads a texture path

    uint8_t pad08[0x10 - 0x08];
};

class TESFullName
{
public:
    virtual ~TESFullName();
    virtual void fn01();
    virtual void fn02();
    virtual void fn03();
    virtual void fn04();
    virtual void fn05();
    virtual void fn06();
    virtual void fn07();
    virtual const char* GetFullName();                           // slot 8
    void FUN_140159870(TESFile* file);                            // loads FULL

    uint8_t pad08[0x10 - 0x08];
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();
    void FUN_1401410d0(TESFile* file);                            // loads KSIZ/KWDA

    uint8_t pad08[0x20 - 0x08];
};

class TESBoundObject : public TESForm
{
public:
    uint8_t pad20[0x68 - 0x20];
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual void vf069();
    virtual void vf070();
    virtual void vf071();
    virtual void vf072();
    virtual void vf073();
    virtual void vf074();
    virtual void vf075();
    virtual void vf076();
    virtual void vf077();
    virtual void vf078();
    virtual void vf079();
    virtual void vf080();
    virtual void vf081();
    virtual void vf082();
    virtual void vf083();
    virtual void vf084();
    virtual void vf085();
    virtual void vf086();
    virtual void vf087();
    virtual void vf088();
    virtual void vf089();
    virtual void vf090();
    virtual void vf091();
    virtual void vf092();
    virtual void vf093();
    virtual void vf094();
    virtual void vf095();
    virtual void vf096();
    virtual void vf097();
    virtual void vf098();
    virtual void vf099();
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
    virtual uint32_t GetDataChunkID();                           // 124
    virtual void vf125();
    virtual void LoadChunk(TESFile* file, uint32_t chunk);       // 126
    virtual void PostLoadData(TESFile* file);                    // 127
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void LoadData(TESFile* file);                        // 131

    void FUN_140077e20(TESFile* file, const char* name);          // loads EFID/CTDA
};

class AlchemyItem : public MagicItem
{
public:
    bool Load(TESFile* file);
};

// src: RTTI (AlchemyItem vtable slot 9 = TESForm::Load in the modding community's TESForm layout)
bool AlchemyItem::Load(TESFile* file)
{
    FUN_140154520(file);
    ChunkID chunk = file->FUN_1401316e0();
    while (chunk) {
        switch (chunk) {
        case CHUNK_OBND:
            LoadBoundData(file);
            break;
        case CHUNK_EDID: {
            FormTypeScope scope(0x62);
            ScrapBuffer buffer;
            buffer.FUN_141b0ecc0(file->m_chunkSize, 8);
            char* editorID = buffer.m_data;
            file->FUN_1401317f0(editorID, file->m_chunkSize);
            SetFormEditorID(editorID);
            buffer.FUN_141b0ed40();
            scope.Restore();
            break;
        }
        case CHUNK_VMAD:
            FUN_140154230(file);
            break;
        case CHUNK_OBTE:
        case CHUNK_OBLT:
        case CHUNK_OBML: {
            BGSObjectTemplate* objectTemplate = GetObjectTemplate();
            if (objectTemplate)
                objectTemplate->FUN_140051400(file);
            break;
        }
        case CHUNK_FULL:
            static_cast<TESFullName*>(this)->FUN_140159870(file);
            break;
        case CHUNK_EFID:
        case CHUNK_CTDA:
            FUN_140077e20(file, GetFullName());
            break;
        case CHUNK_KSIZ:
            BGSKeywordForm::FUN_1401410d0(file);
            break;
        case CHUNK_STCP:
            FUN_1401544d0(file);
            break;
        case CHUNK_PTRN:
            LoadPreviewTransform(file);
            break;
        }
        LoadChunk(file, chunk);
        if (chunk == GetDataChunkID()) {
            LoadData(file);
            PostLoadData(file);
        }
        if (!file->NextChunk())
            break;
        chunk = file->FUN_1401316e0();
    }
    return true;
}
}   // namespace f4m_140077a20

// @f4 0x140077cb0
namespace f4m_140077cb0 {

class MemoryManager
{
public:
    char bInitialized;

    static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence);
    void* Allocate(unsigned __int64 aSize, unsigned int auiAlignment, bool abAlignmentRequired);
};

extern unsigned int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;

class EffectItem
{
public:
    static void* operator new(size_t, void* p) { return p; }
    EffectItem(const EffectItem* apEffect);
};

struct EffectItemArray
{
    EffectItem** pBuffer;
    uint32_t iAllocSize;
    uint32_t pad0c;
    uint32_t iSize;
};

class MagicItem;

class TESForm
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44();
    virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void Copy(TESForm* apCopy);
    virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69();
    virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74();
    virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79();
    virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84();
    virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89();
    virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94();
    virtual void V95(); virtual void V96(); virtual void V97(); virtual void V98(); virtual void V99();
    virtual void V100(); virtual void V101(); virtual void V102(); virtual void V103(); virtual void V104();
    virtual void V105(); virtual void V106(); virtual void V107(); virtual void V108(); virtual void V109();
    virtual void V110(); virtual void V111(); virtual void V112(); virtual void V113(); virtual void V114();
    virtual void V115(); virtual void V116(); virtual void V117(); virtual void V118(); virtual void V119();
    virtual void V120(); virtual void V121(); virtual void V122(); virtual void V123(); virtual void V124();
    virtual void CopyMagicItemData(MagicItem* apCopy);

    void CopyAllComponents(TESForm* apCopy);

    uint8_t pad08[0x08];
    unsigned int iFormFlags; // +0x10
    uint8_t pad14[0x0c];
};

class MagicItem : public TESForm
{
public:
    virtual void Copy(TESForm* apCopy);
    void RemoveAllEffects();
    void AddEffect(EffectItem* apEffect);

    uint8_t pad20[0x78];
    EffectItemArray listOfEffects; // +0x98
};

// src: PC_PDB_2019 0x140077cb0
void MagicItem::Copy(TESForm* apCopy)
{
    if (apCopy == 0)
        return;

    MagicItem* src = static_cast<MagicItem*>(apCopy);
    CopyAllComponents(apCopy);
    CopyMagicItemData(src);
    RemoveAllEffects();

    unsigned int i = 0;
    if (src->listOfEffects.iSize > 0) {
        do {
            if (DAT_1438cce00 != 2)
                MemoryManager::UpdateInitState(&DAT_1438cc980.bInitialized, &DAT_1438cce00);
            EffectItem* item = static_cast<EffectItem*>(DAT_1438cc980.Allocate(0x28, 0, false));
            if (item) {
                const EffectItem* element = src->listOfEffects.pBuffer[i];
                item = new (item) EffectItem(element);
            }
            AddEffect(item);
            ++i;
        } while (i < src->listOfEffects.iSize);
    }
}
}   // namespace f4m_140077cb0

// @f4 0x140077d70
namespace f4m_140077d70 {
// src: PC_PDB_2019 0x140077d70

class TESForm;

class EffectItem
{
public:
    void InitItem(TESForm* apForm);
    bool IsHostile();
};

class TESForm
{
public:
    virtual void Unk00() {}

    bool IsInitialized() const { return (m_uiFormFlags >> 3) & 1; }
    void SetInitialized(bool abSet);

    uint64_t m_unk08;       // +0x08
    uint32_t m_uiFormFlags; // +0x10
    uint32_t m_unk14;       // +0x14
};

template <class T>
class BSTArray
{
public:
    T& operator[](uint32_t aiIndex) { return static_cast<T*>(m_kAllocator.data)[aiIndex]; }
    T* Data() { return static_cast<T*>(m_kAllocator.data); }

    BSTArrayHeapAllocator m_kAllocator; // +0x00
    BSTArrayBase m_kBase;               // +0x10
};

class MagicItem : public TESForm
{
public:
    virtual void InitItemImpl();

    uint64_t m_unk18; // +0x18
    uint64_t m_unk20; // +0x20
    uint64_t m_unk28; // +0x28
    uint64_t m_unk30; // +0x30
    uint64_t m_unk38; // +0x38
    uint64_t m_unk40; // +0x40
    uint64_t m_unk48; // +0x48
    uint64_t m_unk50; // +0x50
    uint64_t m_unk58; // +0x58
    uint64_t m_unk60; // +0x60
    uint64_t m_unk68; // +0x68
    uint64_t m_unk70; // +0x70
    uint64_t m_unk78; // +0x78
    uint64_t m_unk80; // +0x80
    uint64_t m_unk88; // +0x88
    uint64_t m_unk90; // +0x90

    BSTArray<EffectItem*> m_kEffects; // +0x98
    int32_t m_iHostileCount;          // +0xb0
};

void MagicItem::InitItemImpl()
{
    if (IsInitialized())
        return;

    m_iHostileCount = 0;
    for (uint32_t i = 0; i < m_kEffects.m_kBase.size; ++i)
    {
        if (m_kEffects[i])
        {
            m_kEffects[i]->InitItem(this);
            if (m_kEffects.Data()[i]->IsHostile())
                ++m_iHostileCount;
        }
    }

    if (m_kEffects.m_kBase.size != 0)
    {
        typedef void (__fastcall * MagicItemVirtual)(MagicItem*);
        MagicItemVirtual* const vtable = *reinterpret_cast<MagicItemVirtual**>(this);
        vtable[0x358 / 8](this);
    }

    SetInitialized(true);
}
}   // namespace f4m_140077d70

// @f4 0x140077fe0
namespace f4m_140077fe0 {

class MagicItem;

class TESForm
{
public:
    virtual ~TESForm();
    virtual unsigned int GetFormComponentType() const;
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void InitComponent(TESForm*);
    virtual void CopyComponent(void*, TESForm*);
    virtual void CopyComponent(void*);
    virtual void InitializeData();
    virtual void ClearData();
    virtual bool Load(void*);
    virtual bool LoadPartial(void*);
    virtual bool LoadEdit(void*);
    virtual TESForm* CreateDuplicateForm(bool, void*);
    virtual bool AddChange(int);
    virtual void RemoveChange(int);
    virtual bool FindInFileFast(void*);
    virtual bool CheckSaveGame(void*) const;
    virtual void SaveGame(void*);
    virtual void LoadGame(void*);
    virtual void InitLoadGame(void*);
    virtual void FinishLoadGame(void*);
    virtual void Revert(void*);
    virtual void InitItemImpl();
    virtual void* GetRevertFile() const;
    virtual void* GetDescriptionOwnerFile() const;
    virtual int GetSavedFormType() const;
    virtual void GetFormDetailedString(char*, unsigned int) const;
    virtual bool GetKnown() const;
    virtual bool GetRandomAnim() const;
    virtual bool GetPlayable(const void*) const;
    virtual bool IsHeadingMarker() const;
    virtual bool IsHeadtrackMarker() const;
    virtual bool GetDangerous() const;
    virtual bool QHasCurrents() const;
    virtual bool GetObstacle() const;
    virtual bool QIsLODLandObject() const;
    virtual bool GetOnLocalMap() const;
    virtual bool GetMustUpdate() const;
    virtual void SetOnLocalMap(bool);
    virtual bool GetIgnoredBySandbox() const;
    virtual void SetDelete(bool);
    virtual void SetAltered(bool);
    virtual void SaveObjectBound();
    virtual void LoadObjectBound(void*);
    virtual void SavePreviewTransform(int);
    virtual void LoadPreviewTransform(void*);
    virtual bool IsBoundObject() const;
    virtual bool IsObject() const;
    virtual bool IsMagicItem() const; // slot 48
};

extern TESForm* TESForm_GetFormByNumericID(); // TESForm::GetFormByNumericID
extern char DAT_1436cec98;
extern char DAT_1436cb140;

class MagicItem
{
public:
    // src: PC_PDB_2019 0x140077fe0
    static MagicItem* GetMagicItemByNumericID(unsigned int /*aiFormID*/);
};

MagicItem* MagicItem::GetMagicItemByNumericID(unsigned int /*aiFormID*/)
{
    TESForm* pform = TESForm_GetFormByNumericID();
    if (!pform)
        goto done;
    if (!pform->IsMagicItem())
        goto done;
    return (MagicItem*)__RTDynamicCast(pform, 0, &DAT_1436cb140, &DAT_1436cec98, 0);
done:
    return nullptr;
}
}   // namespace f4m_140077fe0

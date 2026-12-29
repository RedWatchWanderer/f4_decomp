// src/f4staging/f4blk_140240000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "BSSpinLock.h"
#include <intrin.h>

// @f4 0x140248330
namespace f4m_140248330 {
struct HashEntry
{
    unsigned int key;
    unsigned int pad04;
    void* value;
    HashEntry* next;
};

struct HashTable
{
    unsigned int pad00;
    unsigned int capacity;
    unsigned int free;
    unsigned int pad0C;
    HashEntry* sentinel;
};

bool FUN_140248330(HashTable* table, HashEntry* entries, unsigned int hash, const unsigned int* key)
{
    HashEntry* found = 0;
    HashEntry* entry;
    if (entries) {
        entry = &entries[hash & (table->capacity - 1)];
        if (entry && entry->next != 0) {
            do {
                if (entry->key == *key) {
                    found = entry;
                    break;
                }
                entry = entry->next;
            } while (entry && entry != table->sentinel);
        }
    }
    return found ? true : false;
}
}   // namespace f4m_140248330

// @f4 0x140248390
namespace f4m_140248390 {
// A node of the ordered index: inline sort keys followed by child links.
struct SearchNode {
    uint32_t keys[8];           // 0x00
    SearchNode* children[9];    // 0x20
    uint32_t count;             // 0x68
};

struct SearchTree {
    uint32_t unk00;             // 0x00
    uint32_t unk04;             // 0x04
    uint32_t unk08;             // 0x08
    uint32_t unk0C;             // 0x0C
    SearchNode* root;           // 0x10
};

// Looks up a key in the ordered index, descending through child links.
bool FUN_140248390(SearchTree* tree, const uint32_t* key)
{
    SearchNode* root = tree->root;
    if (root) {
        SearchNode* node = root;
        bool found = false;
        for (;;) {
            uint32_t count = node->count;
            uint32_t low = 0;
            uint32_t high = count;
            if (count > 0) {
                while (low < high) {
                    uint32_t mid = (low + high) >> 1;
                    if (*key <= node->keys[mid])
                        high = mid;
                    else
                        low = mid + 1;
                }
                if (high < count && node->keys[high] == *key) {
                    found = true;
                    break;
                }
            }
            node = node->children[high];
            if (!node)
                break;
        }
        return found;
    }
    return false;
}
}   // namespace f4m_140248390

// @f4 0x140248420
namespace f4m_140248420 {
extern "C" void FUN_141b107a0(uint32_t* hash, uint32_t key, uint32_t seed);

struct Entry_140248420 { uint32_t key; Entry_140248420* next; };

struct Table_140248420 {
    uint8_t pad0[0x4];
    uint32_t capacity;
    uint8_t pad8[0x8];
    Entry_140248420* sentinel;
    uint8_t pad18[0x8];
    Entry_140248420* entries;

    __forceinline Entry_140248420* find(const uint32_t& key)
    {
        uint32_t hash;
        FUN_141b107a0(&hash, key, 0);
        Entry_140248420* result = 0;
        if (entries) {
            Entry_140248420* e = &entries[hash & (capacity - 1)];
            if (e && e->next) {
                do {
                    if (e->key == key) { result = e; break; }
                    e = e->next;
                } while (e && e != sentinel);
            }
        }
        return result;
    }
};

// src: reasoned name (hash-table membership test)
bool ScatterSetContains_140248420(Table_140248420* table, const uint32_t& key)
{
    return table->find(key) ? true : false;
}
}   // namespace f4m_140248420

// @f4 0x1402484a0
namespace f4m_1402484a0 {
void FUN_141b107a0(unsigned int* hash, unsigned int key, int unused);

struct HashEntry
{
    unsigned int key;     // 0x00
    void* value;          // 0x08
    HashEntry* next;      // 0x10
};

struct HashTable
{
    unsigned int pad;     // 0x00
    unsigned int capacity; // 0x04
    unsigned int free;    // 0x08
    unsigned int grow;    // 0x0C
    HashEntry* eol;       // 0x10
    void* allocator;      // 0x18
    HashEntry* entries;   // 0x20
};

bool FUN_1402484a0(HashTable* table, const unsigned int* key)
{
    unsigned int hash;
    FUN_141b107a0(&hash, *key, 0);
    HashEntry* found = 0;
    if (table->entries) {
        HashEntry* entry = &table->entries[hash & (table->capacity - 1)];
        if (entry && entry->next) {
            do {
                if (entry->key == *key) {
                    found = entry;
                    break;
                }
                entry = entry->next;
                if (!entry)
                    break;
            } while (entry != table->eol);
        }
    }
    return found ? true : false;
}
}   // namespace f4m_1402484a0

// @f4 0x1402486f0
namespace f4m_1402486f0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x408];
    ActorValueInfo* pLOGIC_OPERATION;

    static const ActorValueInfo& QLOGIC_OPERATION();
};

// src: PC_PDB_2019 0x1402486f0
const ActorValueInfo& ActorValue::QLOGIC_OPERATION()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pLOGIC_OPERATION;
}
}   // namespace f4m_1402486f0

// @f4 0x140248710
namespace f4m_140248710 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x410];
    ActorValueInfo* pLOGIC_OUTPUT;

    static const ActorValueInfo& QLOGIC_OUTPUT();
};

// src: PC_PDB_2019 0x140248710
const ActorValueInfo& ActorValue::QLOGIC_OUTPUT()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pLOGIC_OUTPUT;
}
}   // namespace f4m_140248710

// @f4 0x140248780
namespace f4m_140248780 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x340];
    ActorValueInfo* pPOWER_GENERATED;

    static const ActorValueInfo& QPOWER_GENERATED();
};

// src: PC_PDB_2019 0x140248780
const ActorValueInfo& ActorValue::QPOWER_GENERATED()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pPOWER_GENERATED;
}
}   // namespace f4m_140248780

// @f4 0x1402487a0
namespace f4m_1402487a0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x348];
    ActorValueInfo* pPOWER_RADIATION;

    static const ActorValueInfo& QPOWER_RADIATION();
};

// src: PC_PDB_2019 0x1402487a0
const ActorValueInfo& ActorValue::QPOWER_RADIATION()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pPOWER_RADIATION;
}
}   // namespace f4m_1402487a0

// @f4 0x1402487c0
namespace f4m_1402487c0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x350];
    ActorValueInfo* pPOWER_REQUIRED;

    static const ActorValueInfo& QPOWER_REQUIRED();
};

// src: PC_PDB_2019 0x1402487c0
const ActorValueInfo& ActorValue::QPOWER_REQUIRED()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pPOWER_REQUIRED;
}
}   // namespace f4m_1402487c0

// @f4 0x140248850
namespace f4m_140248850 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x370];
    ActorValueInfo* pRESOURCE_BED;

    static const ActorValueInfo& QRESOURCE_BED();
};

// src: PC_PDB_2019 0x140248850
const ActorValueInfo& ActorValue::QRESOURCE_BED()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pRESOURCE_BED;
}
}   // namespace f4m_140248850

// @f4 0x140248870
namespace f4m_140248870 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x358];
    ActorValueInfo* pRESOURCE_FOOD;

    static const ActorValueInfo& QRESOURCE_FOOD();
};

// src: PC_PDB_2019 0x140248870
const ActorValueInfo& ActorValue::QRESOURCE_FOOD()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pRESOURCE_FOOD;
}
}   // namespace f4m_140248870

// @f4 0x140248890
namespace f4m_140248890 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x368];
    ActorValueInfo* pRESOURCE_SAFETY;

    static const ActorValueInfo& QRESOURCE_SAFETY();
};

// src: PC_PDB_2019 0x140248890
const ActorValueInfo& ActorValue::QRESOURCE_SAFETY()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pRESOURCE_SAFETY;
}
}   // namespace f4m_140248890

// @f4 0x1402488b0
namespace f4m_1402488b0 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x360];
    ActorValueInfo* pRESOURCE_WATER;

    static const ActorValueInfo& QRESOURCE_WATER();
};

// src: PC_PDB_2019 0x1402488b0
const ActorValueInfo& ActorValue::QRESOURCE_WATER()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pRESOURCE_WATER;
}
}   // namespace f4m_1402488b0

// @f4 0x140248b20
namespace f4m_140248b20 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3f0];
    ActorValueInfo* pWORKSHOP_ALLOW_UNSUPPORTED_STACKING;

    static const ActorValueInfo& QWORKSHOP_ALLOW_UNSUPPORTED_STACKING();
};

// src: PC_PDB_2019 0x140248b20
const ActorValueInfo& ActorValue::QWORKSHOP_ALLOW_UNSUPPORTED_STACKING()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_ALLOW_UNSUPPORTED_STACKING;
}
}   // namespace f4m_140248b20

// @f4 0x140248b40
namespace f4m_140248b40 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3c0];
    ActorValueInfo* pWORKSHOP_ANYTHING_IS_GROUND;

    static const ActorValueInfo& QWORKSHOP_ANYTHING_IS_GROUND();
};

// src: PC_PDB_2019 0x140248b40
const ActorValueInfo& ActorValue::QWORKSHOP_ANYTHING_IS_GROUND()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_ANYTHING_IS_GROUND;
}
}   // namespace f4m_140248b40

// @f4 0x140248b60
namespace f4m_140248b60 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3e0];
    ActorValueInfo* pWORKSHOP_CURRENT_DRAWS;

    static const ActorValueInfo& QWORKSHOP_CURRENT_DRAWS();
};

// src: PC_PDB_2019 0x140248b60
const ActorValueInfo& ActorValue::QWORKSHOP_CURRENT_DRAWS()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_CURRENT_DRAWS;
}
}   // namespace f4m_140248b60

// @f4 0x140248b80
namespace f4m_140248b80 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3d8];
    ActorValueInfo* pWORKSHOP_CURRENT_TRIANGLES;

    static const ActorValueInfo& QWORKSHOP_CURRENT_TRIANGLES();
};

// src: PC_PDB_2019 0x140248b80
const ActorValueInfo& ActorValue::QWORKSHOP_CURRENT_TRIANGLES()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_CURRENT_TRIANGLES;
}
}   // namespace f4m_140248b80

// @f4 0x140248ba0
namespace f4m_140248ba0 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3e8];
    ActorValueInfo* pWORKSHOP_IGNORE_SIMPLE_INTERSECTIONS;

    static const ActorValueInfo& QWORKSHOP_IGNORE_SIMPLE_INTERSECTIONS();
};

// src: PC_PDB_2019 0x140248ba0
const ActorValueInfo& ActorValue::QWORKSHOP_IGNORE_SIMPLE_INTERSECTIONS()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_IGNORE_SIMPLE_INTERSECTIONS;
}
}   // namespace f4m_140248ba0

// @f4 0x140248bc0
namespace f4m_140248bc0 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x390];
    ActorValueInfo* pWORKSHOP_ITEM_CLAMP_DIRECTION;

    static const ActorValueInfo& QWORKSHOP_ITEM_CLAMP_DIRECTION();
};

// src: PC_PDB_2019 0x140248bc0
const ActorValueInfo& ActorValue::QWORKSHOP_ITEM_CLAMP_DIRECTION()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_ITEM_CLAMP_DIRECTION;
}
}   // namespace f4m_140248bc0

// @f4 0x140248be0
namespace f4m_140248be0 {
class ActorValueInfo;

template <typename T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x388];
    ActorValueInfo* pWORKSHOP_ITEM_OVERLAP;

    static const ActorValueInfo& QWORKSHOP_ITEM_OVERLAP();
};

// src: PC_PDB_2019 0x140248be0
const ActorValueInfo& ActorValue::QWORKSHOP_ITEM_OVERLAP()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_ITEM_OVERLAP;
}
}   // namespace f4m_140248be0

// @f4 0x140248c00
namespace f4m_140248c00 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3D0];
    ActorValueInfo* pWORKSHOP_MAX_DRAWS;

    static const ActorValueInfo& QWORKSHOP_MAX_DRAWS();
};

// src: PC_PDB_2019 0x140248c00
const ActorValueInfo& ActorValue::QWORKSHOP_MAX_DRAWS()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_MAX_DRAWS;
}
}   // namespace f4m_140248c00

// @f4 0x140248c20
namespace f4m_140248c20 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3C8];
    ActorValueInfo* pWORKSHOP_MAX_TRIANGLES;

    static const ActorValueInfo& QWORKSHOP_MAX_TRIANGLES();
};

// src: PC_PDB_2019 0x140248c20
const ActorValueInfo& ActorValue::QWORKSHOP_MAX_TRIANGLES()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_MAX_TRIANGLES;
}
}   // namespace f4m_140248c20

// @f4 0x140248c40
namespace f4m_140248c40 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x400];
    ActorValueInfo* pWORKSHOP_POWER_CONNECTION;

    static const ActorValueInfo& QWORKSHOP_POWER_CONNECTION();
};

// src: PC_PDB_2019 0x140248c40
const ActorValueInfo& ActorValue::QWORKSHOP_POWER_CONNECTION()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_POWER_CONNECTION;
}
}   // namespace f4m_140248c40

// @f4 0x140248c60
namespace f4m_140248c60 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3B8];
    ActorValueInfo* pWORKSHOP_SNAP_POINT_RADIUS;

    static const ActorValueInfo& QWORKSHOP_SNAP_POINT_RADIUS();
};

// src: PC_PDB_2019 0x140248c60
const ActorValueInfo& ActorValue::QWORKSHOP_SNAP_POINT_RADIUS()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_SNAP_POINT_RADIUS;
}
}   // namespace f4m_140248c60

// @f4 0x140248c80
namespace f4m_140248c80 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3F8];
    ActorValueInfo* pWORKSHOP_SNAP_TRANSMITS_POWER;

    static const ActorValueInfo& QWORKSHOP_SNAP_TRANSMITS_POWER();
};

// src: PC_PDB_2019 0x140248c80
const ActorValueInfo& ActorValue::QWORKSHOP_SNAP_TRANSMITS_POWER()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_SNAP_TRANSMITS_POWER;
}
}   // namespace f4m_140248c80

// @f4 0x140248ca0
namespace f4m_140248ca0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x3B0];
    ActorValueInfo* pWORKSHOP_STACKABLE_ITEM;

    static const ActorValueInfo& QWORKSHOP_STACKABLE_ITEM();
};

// src: PC_PDB_2019 0x140248ca0
const ActorValueInfo& ActorValue::QWORKSHOP_STACKABLE_ITEM()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pWORKSHOP_STACKABLE_ITEM;
}
}   // namespace f4m_140248ca0

// @f4 0x140248d00
namespace f4m_140248d00 {
// A list of pointers held in the engine's growable array.
struct EntryList
{
    BSTArrayHeapAllocator storage;   // 00
    BSTArrayBase base;               // 10
};

// Keeps pointers in three lists behind a spin lock: the active list, the
// alternate list used while the flag is set, and the list of pending entries.
struct EntryQueue
{
    BSSpinLock lock;         // 00
    EntryList current;       // 08
    EntryList alternate;     // 20
    EntryList pending;       // 38
    uint8_t useAlternate;    // 50
};

// Waits for the lock and takes it.
void FUN_1400244d0(BSSpinLock* lock, uint32_t spinCount);

void FUN_140248d00(EntryQueue* queue, void* item)
{
    if (!item)
        return;

    FUN_1400244d0(&queue->lock, 0);
    if (queue->useAlternate > 0)
    {
        EntryList* list = &queue->alternate;
        uint32_t index = (uint32_t)-1;
        for (uint32_t i = 0; i < list->base.size && index == (uint32_t)-1; ++i)
        {
            if (static_cast<void* const*>(list->storage.data)[i] == item)
                index = i;
        }
        if (index == (uint32_t)-1)
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&list->storage);
            index = list->base.AddUninitialized(allocator, list->storage.capacity, sizeof(void*));
            if (index != (uint32_t)-1)
            {
                void** slot = static_cast<void**>(list->storage.data) + index;
                if (slot)
                    *slot = item;
            }
        }
    }
    else
    {
        EntryList* list = &queue->current;
        uint32_t index = (uint32_t)-1;
        for (uint32_t i = 0; i < list->base.size && index == (uint32_t)-1; ++i)
        {
            if (static_cast<void* const*>(list->storage.data)[i] == item)
                index = i;
        }
        if (index == (uint32_t)-1)
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&list->storage);
            index = list->base.AddUninitialized(allocator, list->storage.capacity, sizeof(void*));
            if (index != (uint32_t)-1)
            {
                void** slot = static_cast<void**>(list->storage.data) + index;
                if (slot)
                    *slot = item;
            }
        }
    }

    EntryList& pending = queue->pending;
    uint32_t pendingCount = pending.base.size;
    uint32_t pendingIndex = (uint32_t)-1;
    for (uint32_t i = 0; i < pendingCount && pendingIndex == (uint32_t)-1; ++i)
    {
        if (static_cast<void* const*>(pending.storage.data)[i] == item)
            pendingIndex = i;
    }
    if (pendingIndex != (uint32_t)-1)
    {
        uint32_t tail = pending.base.size - pendingIndex - 1;
        uint32_t count = tail < 1 ? tail : 1;
        pending.base.MoveItems(pending.storage.data, pendingIndex,
            pending.base.size - count, count, sizeof(void*));
        --pending.base.size;
    }

    uint32_t lockCount = queue->lock.lockCount;
    if (lockCount - 1 == 0)
    {
        queue->lock.owningThread = 0;
        _mm_mfence();
        _InterlockedCompareExchange((long*)&queue->lock.lockCount, 0, lockCount);
    }
    else
    {
        _InterlockedDecrement((long*)&queue->lock.lockCount);
    }
}
}   // namespace f4m_140248d00

// @f4 0x140248eb0
namespace f4m_140248eb0 {
void FUN_1400244d0(BSSpinLock* lock, const char* name);

// A BSTArray of pointers: heap block, then the count.
struct SinkArray : BSTArrayHeapAllocator, BSTArrayBase
{
    uint32_t Find(void* item) const
    {
        uint32_t index = 0xFFFFFFFF;
        for (uint32_t i = 0; i < size && index == 0xFFFFFFFF; ++i)
        {
            if (static_cast<void**>(data)[i] == item)
                index = i;
        }
        return index;
    }

    void RemoveAt(uint32_t index)
    {
        uint32_t after = size - index - 1;
        uint32_t count = after < 1 ? after : 1;
        MoveItems(data, index, size - count, count, sizeof(void*));
        --size;
    }
};

// Event source: lock, the sinks, sinks added and removed while an event is being sent, and the "sending" flag.
struct EventSinkLists
{
    BSSpinLock lock;
    SinkArray sinks;
    SinkArray pendingRegisters;
    SinkArray pendingUnregisters;
    uint8_t notifying;
};

// Adds a sink once (to the pending list while an event is being sent) and drops it from the pending removals.
void FUN_140248eb0(EventSinkLists* source, void* sink)
{
    if (!sink)
        return;
    FUN_1400244d0(&source->lock, 0);
    if (source->notifying > 0)
    {
        SinkArray* list = &source->pendingRegisters;
        if (list->Find(sink) == 0xFFFFFFFF)
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(list);
            uint32_t slotIndex = list->AddUninitialized(functor, list->capacity, sizeof(void*));
            if (slotIndex != 0xFFFFFFFF)
            {
                void** slot = &static_cast<void**>(list->data)[slotIndex];
                if (slot)
                    *slot = sink;
            }
        }
    }
    else
    {
        SinkArray* list = &source->sinks;
        if (list->Find(sink) == 0xFFFFFFFF)
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(list);
            uint32_t slotIndex = list->AddUninitialized(functor, list->capacity, sizeof(void*));
            if (slotIndex != 0xFFFFFFFF)
            {
                void** slot = &static_cast<void**>(list->data)[slotIndex];
                if (slot)
                    *slot = sink;
            }
        }
    }
    uint32_t index = source->pendingUnregisters.Find(sink);
    if (index != 0xFFFFFFFF)
        source->pendingUnregisters.RemoveAt(index);
    source->lock.Unlock();
}
}   // namespace f4m_140248eb0

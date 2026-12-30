// src/f4staging/f4blk_140570000_1_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "TESForm.h"
#include <stdint.h>
#include <new>

// @f4 0x140571050
namespace f4m_140571050 {
// src: PC_PDB_2019 0x140571050
class BGSPerkEntry
{
public:
	char pad00[0x8];
	unsigned char cRank;
	unsigned char cPriority;
};

class BGSPerk
{
public:
	static int PerkEntryPrioritySortFunction(BGSPerkEntry* apPerkEntry1, BGSPerkEntry* apPerkEntry2);
};

int BGSPerk::PerkEntryPrioritySortFunction(BGSPerkEntry* apPerkEntry1, BGSPerkEntry* apPerkEntry2)
{
	if (apPerkEntry1->cPriority > apPerkEntry2->cPriority)
	{
		return -1;
	}
	if (apPerkEntry1->cPriority < apPerkEntry2->cPriority)
	{
		return 1;
	}
	if (apPerkEntry1->cRank < apPerkEntry2->cRank)
	{
		return -1;
	}
	return apPerkEntry1->cRank > apPerkEntry2->cRank;
}
}   // namespace f4m_140571050

// @f4 0x140571090
namespace f4m_140571090 {
class Actor
{
public:
    void ResetCachedValuesForPerk();
};

class BGSPerk;

namespace PerkAdded
{
    struct Event
    {
        Actor* pActor;
        BGSPerk* pPerk;
        unsigned char cRank;
    };
}

template <class T>
class BSTEventSource
{
public:
    void Notify(const T& arEvent);
};

extern "C" BSTEventSource<PerkAdded::Event>* FUN_140571890();

class BGSPerkEntry
{
public:
    virtual void vf00();
    virtual void vf08();
    virtual void vf10();
    virtual void vf18();
    virtual void vf20();
    virtual void vf28();
    virtual void vf30();
    virtual void vf38();
    virtual void vf40();
    virtual void vf48();
    virtual void vf50();
    virtual void ApplyPerkEntry(Actor* apActor);
    virtual void RemovePerkEntry(Actor* apActor);

    unsigned char cRank;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    struct iterator
    {
        explicit iterator(T* apCur) : pCur(apCur) {}
        bool operator!=(const iterator& arOther) const { return pCur != arOther.pCur; }
        iterator& operator++() { ++pCur; return *this; }
        T& operator*() const { return *pCur; }

        T* pCur;
    };

    iterator begin() { return iterator(size == 0 ? 0 : static_cast<T*>(Allocator::data)); }
    iterator end() { return iterator(size == 0 ? 0 : static_cast<T*>(Allocator::data) + size); }
};

class BGSPerk : public TESForm
{
public:
    void ApplyPerk(Actor* apActor, unsigned char acOldRank, unsigned char acNewRank);

    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint64_t unk50;
    uint64_t kData;
    void* pPerkConditions;
    BSTArray<BGSPerkEntry*> PerkEntries;
};

// src: PC_PDB_2019 0x140571090
void BGSPerk::ApplyPerk(Actor* apActor, unsigned char acOldRank, unsigned char acNewRank)
{
    for (BSTArray<BGSPerkEntry*>::iterator it = PerkEntries.begin(), itEnd = PerkEntries.end(); it != itEnd; ++it)
    {
        BGSPerkEntry* pEntry = *it;
        if (pEntry)
        {
            unsigned int uiEntryRank = static_cast<unsigned int>(pEntry->cRank) + 1;
            if (uiEntryRank == acOldRank)
                pEntry->RemovePerkEntry(apActor);
            else if (uiEntryRank == acNewRank)
                pEntry->ApplyPerkEntry(apActor);
        }
    }

    apActor->ResetCachedValuesForPerk();

    PerkAdded::Event kEvent;
    kEvent.pActor = apActor;
    kEvent.pPerk = this;
    kEvent.cRank = acNewRank;
    FUN_140571890()->Notify(kEvent);
}
}   // namespace f4m_140571090

// @f4 0x140571190
namespace f4m_140571190 {
class Actor;

class BGSPerkEntry
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void RemovePerkEntry(Actor* apActor);
};

struct PerkEntryArray : BSTArrayHeapAllocator, BSTArrayBase
{
    BGSPerkEntry** begin()
    {
        BGSPerkEntry** first = 0;
        if (size)
            first = static_cast<BGSPerkEntry**>(data);
        return first;
    }

    BGSPerkEntry** end()
    {
        BGSPerkEntry** last = 0;
        if (size)
            last = static_cast<BGSPerkEntry**>(data) + size;
        return last;
    }
};

class BGSPerk
{
public:
    char pad00[0x68];
    PerkEntryArray PerkEntries;      // +0x68

    void RemovePerk(Actor* apActor);
};

// Removes each entry of this perk from the actor, skipping empty entries.
// src: PC_PDB_2019 0x140571190
void BGSPerk::RemovePerk(Actor* apActor)
{
    for (BGSPerkEntry* entry : PerkEntries) {
        if (entry)
            entry->RemovePerkEntry(apActor);
    }
}
}   // namespace f4m_140571190

// @f4 0x1405711f0
namespace f4m_1405711f0 {
class Actor;

class BGSPerkEntry {
public:
    virtual ~BGSPerkEntry();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int GetType();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void ApplyToActor(Actor* apActor);
    uint8_t cRank;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase {
public:
    struct iterator {
        T* p;
        T& operator*() const { return *p; }
        iterator& operator++() { ++p; return *this; }
        bool operator!=(const iterator& o) const { return p != o.p; }
    };
    iterator ibegin() { iterator it = { begin() }; return it; }
    iterator iend() { iterator it = { end() }; return it; }
    T* begin() { T* p = 0; if (size) p = (T*)data; return p; }
    T* end() { T* p = 0; if (size) p = (T*)data + size; return p; }
};

class BGSPerk {
public:
    void AddPerkEntryPoints(Actor* apActor, unsigned char acRank);
    uint64_t u00;
    uint64_t u08;
    uint64_t u10;
    uint64_t u18;
    uint64_t u20;
    uint64_t u28;
    uint64_t u30;
    uint64_t u38;
    uint64_t u40;
    uint64_t u48;
    uint64_t u50;
    uint64_t Data;
    void* PerkConditions;
    BSTArray<BGSPerkEntry*> PerkEntries;
};

// src: PC_PDB_2019 0x1405711f0
void BGSPerk::AddPerkEntryPoints(Actor* apActor, unsigned char acRank)
{
    for (BSTArray<BGSPerkEntry*>::iterator it = PerkEntries.ibegin(), end = PerkEntries.iend(); it != end; ++it) {
        BGSPerkEntry* entry = *it;
        if (entry && entry->cRank + 1 == acRank && entry->GetType() == 2)
            entry->ApplyToActor(apActor);
    }
}
}   // namespace f4m_1405711f0

// @f4 0x140571690
namespace f4m_140571690 {
// src: PC_PDB_2019 0x140571690

struct ActorValueInfo;

struct TESConditionItem
{
    TESConditionItem* next;              // 0x00
    char pad0[0x18 - 0x08];
    unsigned short comparisonType;       // 0x18
    char pad1[0x20 - 0x1a];
    ActorValueInfo* value;               // 0x20
    char pad2[0x30 - 0x28];
    unsigned char comparisonOp;          // 0x30

    float GetComparisonValue() const;
};

struct BGSPerk
{
    char pad0[0x60];
    TESConditionItem* conditions;        // 0x60

    void GetSPECIALForPerk(ActorValueInfo*& arSPECIALInfo, unsigned int& aSPECIALValue) const;
};

void BGSPerk::GetSPECIALForPerk(ActorValueInfo*& arSPECIALInfo, unsigned int& aSPECIALValue) const
{
    TESConditionItem* item = conditions;
    arSPECIALInfo = 0;
    aSPECIALValue = 0;

    if (!item)
        return;

    for (; item; item = item->next)
    {
        if (arSPECIALInfo)
            break;

        unsigned short type = item->comparisonType;
        if (type == 0x1ee || type == 0x115)
        {
            arSPECIALInfo = item->value;

            unsigned char op = item->comparisonOp;
            op = (unsigned char)((op >> 5) - 2);
            if (op > 1)
                aSPECIALValue = 0;
            else
                aSPECIALValue = (unsigned int)(long long)item->GetComparisonValue();
        }
    }
}
}   // namespace f4m_140571690

// @f4 0x140571740
namespace f4m_140571740 {
// src: PC_PDB_2019 0x140571740
class BGSPerk;

struct PerkRankData
{
	BGSPerk* pPerk;
	unsigned char cCurrentRank;
};

namespace BSContainer
{
enum ForEachResult : int
{
	Stop = 0,
	Continue = 1,
	SkipChildren = 2,
};
}

class BGSPerk
{
public:
	class FindPerkInRanksVisitor
	{
	public:
		virtual BSContainer::ForEachResult operator()(PerkRankData* apPerkRankData);

		BGSPerk* pPerk;
		PerkRankData* pResult;
	};
};

BSContainer::ForEachResult BGSPerk::FindPerkInRanksVisitor::operator()(PerkRankData* apPerkRankData)
{
	if (!(apPerkRankData == 0))
	{
		BGSPerk* pPerk = this->pPerk;
		BGSPerk* pOtherPerk = apPerkRankData->pPerk;
		if (!(pOtherPerk != pPerk))
		{
			this->pResult = apPerkRankData;
			return BSContainer::ForEachResult::Stop;
		}
		return BSContainer::ForEachResult::Continue;
	}
	return BSContainer::ForEachResult::Continue;
}
}   // namespace f4m_140571740

// @f4 0x140571770
namespace f4m_140571770 {
namespace BSContainer {
enum ForEachResult : int
{
    Stop = 0,
    Continue = 1,
    SkipChildren = 2,
};
}   // namespace BSContainer

class Actor;
class BGSPerk;

class TaskQueueInterface
{
public:
    void QueueApplyPerk(Actor* apOwner, BGSPerk* apPerk, unsigned char acOldRank, unsigned char acNewRank);
};

extern TaskQueueInterface* DAT_145ac64f0;

struct PerkData
{
    bool bTrait;
    unsigned char cLevel;
    unsigned char cNumRanks;
    bool bPlayable;
    bool bHidden;
};

struct PerkRankData
{
    BGSPerk* pPerk;                  // +0x00
    unsigned char cCurrentRank;      // +0x08
};

class BGSPerk
{
public:
    class AddPerkVisitor
    {
    public:
        virtual BSContainer::ForEachResult operator()(PerkRankData* apPerkRankData);

        Actor* pOwner;               // +0x08
        BGSPerk* pPerk;              // +0x10
        unsigned char cRank;         // +0x18
        bool bApplied;               // +0x19
    };

    char pad00[0x58];
    PerkData Data;                   // +0x58
};

// Updates the perk rank data when it matches this visitor's perk and the new rank is allowed.
// src: PC_PDB_2019 0x140571770
BSContainer::ForEachResult BGSPerk::AddPerkVisitor::operator()(PerkRankData* apPerkRankData)
{
    if (apPerkRankData && apPerkRankData->pPerk == pPerk && apPerkRankData->cCurrentRank != cRank &&
        cRank <= pPerk->Data.cNumRanks) {
        DAT_145ac64f0->QueueApplyPerk(pOwner, pPerk, apPerkRankData->cCurrentRank, cRank);
        apPerkRankData->cCurrentRank = cRank;
        bApplied = true;
        return BSContainer::Stop;
    }
    return BSContainer::Continue;
}
}   // namespace f4m_140571770

// @f4 0x1405717f0
namespace f4m_1405717f0 {
// src: PC_PDB_2019 0x1405717f0
class Actor;
class BGSPerk;

class TaskQueueInterface
{
public:
	void QueueApplyPerk(Actor* apOwner, BGSPerk* apPerk, unsigned char acOldRank, unsigned char acNewRank);
};

extern TaskQueueInterface* DAT_145ac64f0;

struct PerkRankData
{
	BGSPerk* pPerk;
	unsigned char cCurrentRank;
};

namespace BSContainer
{
enum ForEachResult : int
{
	Stop = 0,
	Continue = 1,
	SkipChildren = 2,
};
}

class BGSPerk
{
public:
	class ApplyPerksVisitor
	{
	public:
		virtual BSContainer::ForEachResult operator()(PerkRankData* apPerkRankData);

		Actor* pOwner;
	};
};

BSContainer::ForEachResult BGSPerk::ApplyPerksVisitor::operator()(PerkRankData* apPerkRankData)
{
	if (apPerkRankData == 0)
	{
		return BSContainer::ForEachResult::Continue;
	}
	BGSPerk* pPerk = apPerkRankData->pPerk;
	if (pPerk == 0)
	{
		return BSContainer::ForEachResult::Continue;
	}
	unsigned char cCurrentRank = apPerkRankData->cCurrentRank;
	Actor* pOwner = this->pOwner;
	TaskQueueInterface* pTaskQueue = DAT_145ac64f0;
	pTaskQueue->QueueApplyPerk(pOwner, pPerk, 0, static_cast<unsigned char>(static_cast<unsigned int>(cCurrentRank)));
	return BSContainer::ForEachResult::Continue;
}
}   // namespace f4m_1405717f0

// @f4 0x140571830
namespace f4m_140571830 {
// Private stand-in (Q5 debt): object closed through vft slot 6 (0x30).
struct Closable21e {
    virtual void open();
    virtual void close0();
    virtual void sync0();
    virtual void query0();
    virtual void scan0();
    virtual void mark0();
    virtual void close();          // 0x30
};

// Closes the given object when present; the owning cell is untouched.
int FUN_140571830(void* self, Closable21e* target)
{
    if (target != NULL) {
        target->close();
    }
    return 1;
}
}   // namespace f4m_140571830

// @f4 0x140571860
namespace f4m_140571860 {
// Private stand-in (Q5 debt): object closed through vft slot 6 (0x30).
struct Closable221 {
    virtual void open();
    virtual void close0();
    virtual void sync0();
    virtual void query0();
    virtual void scan0();
    virtual void mark0();
    virtual void close();          // 0x30
};

// Closes the object when it exists; always reports success.
int FUN_140571860(Closable221* self)
{
    if (self != NULL) {
        self->close();
    }
    return 1;
}
}   // namespace f4m_140571860

// @f4 0x140571890
namespace f4m_140571890 {
extern void FUN_141b10fd0(BSTArrayHeapAllocator* allocator);
extern void FUN_141b10d00(BSTArrayBase* base);
extern "C" int FUN_142936bcc(void (*function)());

// BSSpinLock as the event source declares it: both words are shared between threads.  src: modding community
struct EventSourceSpinLock {
    EventSourceSpinLock() : owningThread(0), lockCount(0) {}
    volatile uint32_t owningThread;
    volatile uint32_t lockCount;
};

// BSTArray<BSTEventSink<Event>*>: heap allocator, then the element count.  src: modding community
struct EventSinkArray {
    EventSinkArray() { FUN_141b10fd0(&allocator); FUN_141b10d00(&base); }
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

// BSTEventSource<Event> (0x58 bytes); one copy of the template per event type.  src: modding community (layout)
class BSTEventSource_140571890 {
public:
    BSTEventSource_140571890() : notifying(false) {}
    EventSourceSpinLock lock;
    EventSinkArray sinks;
    EventSinkArray pendingRegisters;
    EventSinkArray pendingUnregisters;
    bool notifying;
};

extern uint32_t DAT_1459da6d8;
extern BSTEventSource_140571890 DAT_1459da680;
void FUN_142b6d630();

// src: reasoned name (function-local static BSTEventSource<Event> singleton: guarded construction, atexit destructor)
BSTEventSource_140571890* GetEventSource_140571890()
{
    if (!(DAT_1459da6d8 & 1)) {
        DAT_1459da6d8 |= 1;
        DAT_1459da680.BSTEventSource_140571890::BSTEventSource_140571890();
        FUN_142936bcc(FUN_142b6d630);
    }
    return &DAT_1459da680;
}
}   // namespace f4m_140571890

// @f4 0x1405719c0
namespace f4m_1405719c0 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1438ccfd0;
void FUN_140006a20(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_1405719c0(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_140006a20(&DAT_1438ccfd0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_1405719c0

// @f4 0x140571a40
namespace f4m_140571a40 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_140571a40(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_140571a40

// @f4 0x140571ac0
namespace f4m_140571ac0 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1458cd0a0;
void FUN_14000eea0(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_140571ac0(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_14000eea0(&DAT_1458cd0a0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_140571ac0

// @f4 0x140571b70
namespace f4m_140571b70 {
// Handles a record whose kind field is 0x10000000 or 0x20000000 by passing it to the
// dispatcher's sink, then reports success.

struct Record {
    uint32_t field_00;
    uint32_t field_04;
    uint32_t field_08;
    volatile uint32_t flags;
};

struct DispatchSink {
    uint32_t field_00;
};

struct Dispatcher {
    uint64_t field_00[0x20];
    DispatchSink sink;
};

extern Dispatcher* DAT_1438ccfd0;

void FUN_1400041b0(DispatchSink* sink, Record* record);

bool FUN_140571b70(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1438ccfd0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_1400041b0(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_140571b70

// @f4 0x140571bc0
namespace f4m_140571bc0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140571bc0(ManagedObject* const& object)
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
}   // namespace f4m_140571bc0

// @f4 0x140571c40
namespace f4m_140571c40 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_140571c40(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_140571c40

// @f4 0x140571c60
namespace f4m_140571c60 {
extern void* DAT_1438ccfd8;

void FUN_140004050(void* manager, void* const& item);

// Hands the item to the global manager; always returns true.
bool FUN_140571c60(void* const& item)
{
    FUN_140004050(DAT_1438ccfd8, item);
    return true;
}
}   // namespace f4m_140571c60

// @f4 0x140571c90
namespace f4m_140571c90 {
// Handles a record whose kind field is 0x10000000 or 0x20000000 by passing it to the
// dispatcher's sink, then reports success.

struct Record {
    uint32_t field_00;
    uint32_t field_04;
    uint32_t field_08;
    volatile uint32_t flags;
};

struct DispatchSink {
    uint32_t field_00;
};

struct Dispatcher {
    uint64_t field_00[0x20];
    DispatchSink sink;
};

extern Dispatcher* DAT_1458cd0a0;

void FUN_14000e040(DispatchSink* sink, Record* record);

bool FUN_140571c90(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1458cd0a0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_14000e040(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_140571c90

// @f4 0x140571ce0
namespace f4m_140571ce0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140571ce0(ManagedObject* const& object)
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
}   // namespace f4m_140571ce0

// @f4 0x140571d40
namespace f4m_140571d40 {
struct Object;
struct Object2;
struct Object3;

struct Object
{
    void* m0; // +0x0
    uint8_t pad8[0x8];
    int m10; // +0x10
};

struct Object2
{
    Object3* m0; // +0x0
};

struct Object3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int);
};

void FUN_141b111f0(Object*);

void FUN_140571d40(Object* apArg1, unsigned char apArg2)
{
    void* value;
    if (apArg1->m10 == 0)
    {
        value = 0;
    }
    else
    {
        value = apArg1->m0;
    }
    void* value3;
    if (apArg1->m10 == 0)
    {
        value3 = 0;
    }
    else
    {
        value3 = (uint8_t*)apArg1->m0 + ((unsigned __int64)(unsigned int)apArg1->m10) * 8;
    }
    Object2* value5 = (Object2*)value;
    if ((void*)value != (void*)value3)
    {
        Object2* cur = (Object2*)value;
        do
        {
            if (cur->m0 != 0)
            {
                cur->m0->vf3(1);
            }
            cur = (Object2*)((uint8_t*)cur + 0x8);
        } while (((void*)(cur)) != (void*)value3);
        value5 = cur;
    }
    if (apArg1->m0 != 0)
    {
        if (apArg2 != 0)
        {
            FUN_141b111f0(apArg1);
        }
        apArg1->m10 = 0;
    }
}
}   // namespace f4m_140571d40

// @f4 0x140571e60
namespace f4m_140571e60 {
struct BSTPointerArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

int32_t FUN_140571e60(BSTPointerArray* array, void* const* key, uint32_t startIndex) {
    int32_t index = -1;
    for (uint32_t i = startIndex; i < array->base.size && index == -1; ++i) {
        if (static_cast<void**>(array->allocator.data)[i] == *key) {
            index = i;
        }
    }
    return index;
}
}   // namespace f4m_140571e60

// @f4 0x140571eb0
namespace f4m_140571eb0 {
struct PointerArray {
    void** elements;
    uint32_t capacity;
    uint32_t field_c;
    uint32_t size;
};
int32_t FUN_140571eb0(PointerArray* array, void* const& item)
{
    int32_t index = -1;
    for (uint32_t i = 0; i < array->size && index == -1; ++i) {
        if (array->elements[i] == item) {
            index = i;
        }
    }
    return index;
}
}   // namespace f4m_140571eb0

// @f4 0x140571f00
namespace f4m_140571f00 {
struct BSTPointerArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

int32_t FUN_140571f00(BSTPointerArray* array, void* const* key, uint32_t startIndex) {
    int32_t index = -1;
    for (uint32_t i = startIndex; i < array->base.size && index == -1; ++i) {
        if (static_cast<void**>(array->allocator.data)[i] == *key) {
            index = i;
        }
    }
    return index;
}
}   // namespace f4m_140571f00

// @f4 0x140571f50
namespace f4m_140571f50 {
struct PointerArray {
    void** elements;
    uint32_t capacity;
    uint32_t field_c;
    uint32_t size;
};
int32_t FUN_140571f50(PointerArray* array, void* const& item)
{
    int32_t index = -1;
    for (uint32_t i = 0; i < array->size && index == -1; ++i) {
        if (array->elements[i] == item) {
            index = i;
        }
    }
    return index;
}
}   // namespace f4m_140571f50

// @f4 0x140571fa0
namespace f4m_140571fa0 {
struct BSTPointerArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

int32_t FUN_140571fa0(BSTPointerArray* array, void* const* key, uint32_t startIndex) {
    int32_t index = -1;
    for (uint32_t i = startIndex; i < array->base.size && index == -1; ++i) {
        if (static_cast<void**>(array->allocator.data)[i] == *key) {
            index = i;
        }
    }
    return index;
}
}   // namespace f4m_140571fa0

// @f4 0x140571ff0
namespace f4m_140571ff0 {
struct PointerArray
{
    void** entries;
    uint32_t capacity;
    uint32_t unknown0c;
    uint32_t count;

    uint32_t FUN_140571ff0(void* const& value) const;
};

uint32_t PointerArray::FUN_140571ff0(void* const& value) const
{
    const uint32_t notFound = uint32_t(-1);
    uint32_t found = notFound;
    uint32_t index = 0;
    const uint32_t length = count;
    if (length)
    {
        do
        {
            if (found != notFound)
                break;
            if (entries[index] == value)
                found = index;
            ++index;
        } while (index < length);
    }
    return found;
}
}   // namespace f4m_140571ff0

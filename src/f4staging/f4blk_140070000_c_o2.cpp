// src/f4staging/f4blk_140070000_c_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <stdint.h>
#include "BSSpinLock.h"

// @f4 0x14007c040
namespace f4m_14007c040 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007c040(ManagedObject* const& object)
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
}   // namespace f4m_14007c040

// @f4 0x14007c0c0
namespace f4m_14007c0c0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007c0c0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14007c0c0

// @f4 0x14007c110
namespace f4m_14007c110 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007c110(ManagedObject* const& object)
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
}   // namespace f4m_14007c110

// @f4 0x14007c230
namespace f4m_14007c230 {
// Each element is tested against two values carried by the caller's context.
int FUN_14007c2b0(void* element, void* first, void* second);

struct MatchContext {
    void* first;
    void* second;
};

struct PointerList {
    void** entries;
    uint64_t allocator;
    uint32_t count;

    void** begin() const { return count == 0 ? 0 : entries; }
    void** end() const { return count == 0 ? 0 : entries + count; }
};

// Returns the failing test result, or 1 when every entry passed.
int FUN_14007c230(PointerList* list, MatchContext* context) {
    int result = 1;
    for (void* element : *list) {
        result = FUN_14007c2b0(element, context->first, context->second);
        if (result != 1)
            break;
    }
    return result;
}
}   // namespace f4m_14007c230

// @f4 0x14007c2b0
namespace f4m_14007c2b0 {
// Visits a tree of nodes: a leaf answers whether its value differs from the one wanted; an inner node that is
// switched off answers 1 at once, otherwise its children are visited in order until one answers other than 1.


class Visitor;
class Value;

class Node
{
public:
    // The children, a BSTArray of node pointers.
    class ChildArray
    {
    public:
        bool empty() const { return items.size == 0; }
        Node** begin() const { return empty() ? 0 : reinterpret_cast<Node**>(allocator.data); }
        Node** end() const { return empty() ? 0 : reinterpret_cast<Node**>(allocator.data) + items.size; }

        BSTArrayHeapAllocator allocator;
        BSTArrayBase items;
    };

    bool IsEnabled() const { return (flags & 2) == 0; }

    uint32_t FUN_14007c2b0(Visitor* visitor, Value** const& wanted);

    unsigned char unknown000[0x20];
    ChildArray children;
    uint32_t flags;
    Value* value;
};

uint32_t Node::FUN_14007c2b0(Visitor* visitor, Value** const& wanted)
{
    if (!children.empty())
    {
        if (IsEnabled())
        {
            uint32_t result = 1;
            for (Node* child : children)
            {
                result = child->FUN_14007c2b0(visitor, wanted);
                if (result != 1)
                    break;
            }
            return result;
        }
        return 1;
    }
    return value != *wanted;
}
}   // namespace f4m_14007c2b0

// @f4 0x14007c380
namespace f4m_14007c380 {
void FUN_141b10fd0(void* alloc);
void FUN_141b10d00(void* base);
struct Obj { BSTArrayHeapAllocator alloc; BSTArrayBase base; };
// Constructs the array's allocator and base.
Obj* FUN_14007c380(Obj* self)
{
    FUN_141b10fd0(self);
    FUN_141b10d00(&self->base);
    return self;
}
}   // namespace f4m_14007c380

// @f4 0x14007c3e0
namespace f4m_14007c3e0 {
struct Char_Void;  // char*_(*)(void)
// BSTArrayBase::~BSTArrayBase  // src: modding community (Buffout 4 PDB)
void FUN_141b10fc0(BSTArrayBase* array);
// BSTArrayHeapAllocator::~BSTArrayHeapAllocator  // src: modding community (Buffout 4 PDB)
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// BSTArray<char*_(*)(void), BSTArrayHeapAllocator>
struct Char_VoidArray : BSTArrayHeapAllocator, BSTArrayBase {
    void BSTArray();  // BSTArray::~BSTArray  // src: modding community (Buffout 4 PDB)
};

// Destroys the array: frees the block (the items need no destructor), then runs the base destructors.
void Char_VoidArray::BSTArray()
{
    if (data) {
        Deallocate();
        size = 0;
    }
    FUN_141b10fc0(this);
    FUN_141b11250(this);
}
}   // namespace f4m_14007c3e0

// @f4 0x14007c480
namespace f4m_14007c480 {
namespace BSContainer {
enum ForEachResult : int {
    kStop = 0,
    kContinue = 1,
    kSkipChildren = 2,
};
}

class BSStringT_char {
public:
    char *pString;
    uint16_t sLen;
    uint16_t sMaxLen;

    BSStringT_char &operator+=(const char *apString);
};

class EffectItem {
public:
    void GetDescription(BSStringT_char &arBuffer, const char *apBeginTagFormat, const char *apEndTagFormat, float aCalcedMagnitude, float aCalcedDuration);
};

class MemoryManager {
public:
    void Deallocate(void *apMem, bool abAlignmentRequired);
    static void UpdateInitState(char *apInstanceBuffer, unsigned int *apuiInitFence);
};

extern float DAT_142c48d68;
extern char DAT_142c4bb83[];
extern char DAT_142c50118[];
extern MemoryManager DAT_1438cc980;
extern unsigned int DAT_1438cce00;

class GetMagicItemDescriptionFunctor {
public:
    virtual ~GetMagicItemDescriptionFunctor();
    virtual BSContainer::ForEachResult operator()(EffectItem *apItem);

    char pad08[0x08];
    BSStringT_char *pBuffer;
    const char *pBeginTagFormat;
    const char *pEndTagFormat;
    bool bHitDescription;
};

// src: PC_PDB_2019 0x14007c480
BSContainer::ForEachResult GetMagicItemDescriptionFunctor::operator()(EffectItem *apItem)
{
    uint64_t cbuf[2];
    uint64_t v0;
    uint64_t v1;
    uint8_t *v2;
    uint8_t *v3;
    uint64_t v4;
    float t0;
    uint64_t t1;
    uint64_t t2;
    uint64_t t3;
    uint8_t *r4;
    uint64_t t5;
    uint64_t t6;
    uint8_t *r7;
    uint64_t t8;
    t0 = DAT_142c48d68;
    t1 = (uint64_t)pEndTagFormat;
    t2 = (uint64_t)pBeginTagFormat;
    ((uint64_t *)((uint8_t *)cbuf))[0] = (uint64_t)0;
    *(uint32_t *)((uint8_t *)cbuf + 0x8) = 0;
    apItem->GetDescription(*(BSStringT_char *)((uint8_t *)cbuf), (const char *)t2, (const char *)t1, t0, t0);
    if (((uint16_t)*(uint16_t *)((uint8_t *)cbuf + 0x8) == (uint16_t)0xffff)) {
        v0 = ((uint64_t)(uint32_t)*(uint16_t *)((uint8_t *)cbuf + 0x8) | 0xffffffffffffffffull);
        do {
            v0 = (v0 + (uint64_t)1);
        } while ((*(uint8_t *)(((uint8_t *)(uint8_t *)*(uint64_t *)((uint8_t *)cbuf) + v0)) != (uint8_t)0x0));
        v1 = v0;
    } else {
        v1 = (uint64_t)(uint32_t)(uint16_t)*(uint16_t *)((uint8_t *)cbuf + 0x8);
    }
    if (((uint32_t)v1 != 0)) {
        if (bHitDescription) {
            (*pBuffer) += (const char *)DAT_142c50118;
        }
        t5 = *(uint64_t *)((uint8_t *)cbuf);
        t6 = (uint64_t)pBuffer;
        (*((BSStringT_char *)t6)) += (const char *)((t5 != (uint64_t)0) ? t5 : (uint64_t)DAT_142c4bb83);
        bHitDescription = true;
    } else {
        v3 = 0;
    }
    t8 = *(uint64_t *)((uint8_t *)cbuf);
    if ((t8 != (uint64_t)0)) {
        if ((DAT_1438cce00 != 2)) {
            MemoryManager::UpdateInitState((char *)&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate((void *)t8, false);
        v4 = t8;
    } else {
        v4 = (uint64_t)0;
    }
    return (BSContainer::ForEachResult)1;
}
} // namespace f4m_14007c480

// @f4 0x14007c590
#pragma push_macro("MagicItemTraversalFunctor_DESTRUCTOR_DECLARED")
namespace f4m_14007c590 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);

#ifndef MagicItemTraversalFunctor_DESTRUCTOR_DECLARED
#define MagicItemTraversalFunctor_DESTRUCTOR_DECLARED
class MagicItemTraversalFunctor {
public:
    virtual ~MagicItemTraversalFunctor() {}
};
#endif

MagicItemTraversalFunctor* FUN_14007c590(MagicItemTraversalFunctor* object, unsigned int flags)
{
    object->MagicItemTraversalFunctor::~MagicItemTraversalFunctor();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14007c590
#pragma pop_macro("MagicItemTraversalFunctor_DESTRUCTOR_DECLARED")

// @f4 0x14007c5e0
namespace f4m_14007c5e0 {
// Array object: the heap block (data and capacity) followed by the element count.
struct PointerArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

// Appends one pointer to the array, growing its block as needed, and returns the index it was stored at.
uint32_t FUN_14007c5e0(PointerArray* array, void* const& item) {
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(&array->allocator);
    uint32_t index = array->base.AddUninitialized(functor, array->allocator.capacity, 8);
    if (index != 0xffffffff) {
        void** elements = static_cast<void**>(array->allocator.data);
        void** slot = &elements[index];
        if (slot) {
            *slot = item;
        }
    }
    return index;
}
}   // namespace f4m_14007c5e0

// @f4 0x14007c640
namespace f4m_14007c640 {
struct Char_Void;  // char*_(*)(void)

// BSTArray<char*_(*)(void), BSTArrayHeapAllocator>
struct Char_VoidArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t Char_VoidArray::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, 8  /* sizeof(char*_(*)(void)) */);
}
}   // namespace f4m_14007c640

// @f4 0x14007c680
namespace f4m_14007c680 {
struct Char_Void;  // char*_(*)(void)

// BSTArray<char*_(*)(void), BSTArrayHeapAllocator>
struct Char_VoidArray : BSTArrayHeapAllocator, BSTArrayBase {
    void Clear(bool freeMemory);  // BSTArray::Clear  // src: modding community (Buffout 4 PDB)
};

// Empties the array (the items need no destructor); frees the block too when freeMemory is set.
void Char_VoidArray::Clear(bool freeMemory)
{
    if (data) {
        if (freeMemory) {
            Deallocate();
        }
        size = 0;
    }
}
}   // namespace f4m_14007c680

// @f4 0x14007c6b0
namespace f4m_14007c6b0 {
void FUN_14007c6b0()
{
}
}   // namespace f4m_14007c6b0

// @f4 0x14007c6c0
namespace f4m_14007c6c0 {
// src: PC_PDB_2019 0x14007c6c0
class ActorValueInfo;

class BGSEquipSlot
{
public:
    char pad00[0x40];
    ActorValueInfo* pConditionActorValue; // 0x40

    const ActorValueInfo* QConditionActorValue() const;
};

const ActorValueInfo* BGSEquipSlot::QConditionActorValue() const
{
    return pConditionActorValue;
}
}   // namespace f4m_14007c6c0

// @f4 0x14007c6d0
namespace f4m_14007c6d0 {
// src: PC_PDB_2019 0x14007c6d0
class BSFixedString;
extern BSFixedString DAT_1458d4fc8;

namespace FixedStrings {
const BSFixedString& QHeadMagicNode()
{
    return DAT_1458d4fc8;
}
}
}   // namespace f4m_14007c6d0

// @f4 0x14007c6e0
// src: PC_PDB_2019 0x14007c6e0
namespace f4m_14007c6e0 {
class BSFixedString;
extern BSFixedString DAT_1458d4fd0;

namespace FixedStrings {
const BSFixedString &QLeftMagicNode()
{
    return DAT_1458d4fd0;
}
}
}   // namespace f4m_14007c6e0

// @f4 0x14007c6f0
// src: PC_PDB_2019 0x14007c6f0
namespace f4m_14007c6f0 {
class BGSEquipSlot {
public:
    char pad00[0x30];
    unsigned int m_parentCount;

    unsigned int QParentCount() const;
};

unsigned int BGSEquipSlot::QParentCount() const
{
    return this->m_parentCount;
}
}   // namespace f4m_14007c6f0

// @f4 0x14007c700
namespace f4m_14007c700 {
class BGSEquipSlot
{
public:
	bool QParentsOptional() const;

	unsigned char pad00[0x38];
	unsigned int unkBit0 : 1;
	unsigned int flag : 1;
};

// src: PC_PDB_2019 0x14007c700
bool BGSEquipSlot::QParentsOptional() const
{
	return flag;
}
} // namespace f4m_14007c700

// @f4 0x14007c710
// src: PC_PDB_2019 0x14007c710
namespace f4m_14007c710 {
class BSFixedString;
extern BSFixedString DAT_1458d4fd8;

namespace FixedStrings {
const BSFixedString &QRightMagicNode()
{
    return DAT_1458d4fd8;
}
}
}   // namespace f4m_14007c710

// @f4 0x14007c720
namespace f4m_14007c720 {
// Stand-in for the paired owner record (Q5 flagged until include/ has the class).
struct Owner_14007c720 {
    void* unk00;       // +0x00
    void* unk08;       // +0x08
    uint32_t f10;      // +0x10
};

void* FUN_14007c720(Owner_14007c720* self, void** dst)
{
    if (self->f10 == 0) {
        *dst = 0;
        return dst;
    }
    *dst = self->unk00;
    return dst;
}
}   // namespace f4m_14007c720

// @f4 0x14007c740
namespace f4m_14007c740 {
struct S740 { void** data; char pad[8]; uint32_t count; };

void** FUN_14007c740(S740* self, void** out)
{
    uint32_t n = self->count;
    if (n == 0) { *out = 0; return out; }
    *out = self->data + n;
    return out;
}
}   // namespace f4m_14007c740

// @f4 0x14007c770
namespace f4m_14007c770 {
class SpellItem;
class BGSModelMaterialSwap;
class BGSDestructibleObjectForm;
class BGSPickupPutdownSounds;
class TESWeightForm;
class TESValueForm;

// 0x14007d340
extern "C" void SpellItem_SpellItem(void* /*this*/);
// 0x140052c50
extern "C" void BGSModelMaterialSwap_BGSModelMaterialSwap(void* /*this*/);
// 0x140139560
extern "C" void BGSDestructibleObjectForm_BGSDestructibleObjectForm(void* /*this*/);
// 0x140146df0
extern "C" void BGSPickupPutdownSounds_BGSPickupPutdownSounds(void* /*this*/);
// 0x14016a1e0
extern "C" void TESWeightForm_TESWeightForm(void* /*this*/);
// 0x140169a30
extern "C" void TESValueForm_TESValueForm(void* /*this*/);
// 0x14007d540
extern "C" void SpellItem_InitializeData(void* /*this*/);

extern "C" void* DAT_142c509f8;
extern "C" void* DAT_142c50e28;
extern "C" void* DAT_142c50e78;
extern "C" void* DAT_142c50ec0;
extern "C" void* DAT_142c50ee8;
extern "C" void* DAT_142c50f38;
extern "C" void* DAT_142c50f88;
extern "C" void* DAT_142c50fc8;
extern "C" void* DAT_142c51028;
extern "C" void* DAT_142c51068;
extern "C" void* DAT_142c510a8;
extern "C" void* DAT_142c510e8;

class ScrollItem
{
public:
	char pad00[0x1a];
	uint8_t cFormType;
	char pad1b[0x4d];
	char pad68[0x10];
	char pad78[0x8];
	char pad80[0x50];
	char padD0[0x10];
	char padE0[0x10];
	char padF0[0x40];
	char modelMaterialSwap[0x40];
	char destructibleObjectForm[0x10];
	char pickupPutdownSounds[0x18];
	char weightForm[0x10];
	char valueForm[0x8];

	ScrollItem();
};

// src: PC_PDB_2019 0x14007c770
ScrollItem::ScrollItem()
{
	SpellItem_SpellItem(this);
	BGSModelMaterialSwap_BGSModelMaterialSwap(&this->modelMaterialSwap);
	BGSDestructibleObjectForm_BGSDestructibleObjectForm(&this->destructibleObjectForm);
	BGSPickupPutdownSounds_BGSPickupPutdownSounds(&this->pickupPutdownSounds);
	TESWeightForm_TESWeightForm(&this->weightForm);
	TESValueForm_TESValueForm(&this->valueForm);
	*reinterpret_cast<void**>(this) = &DAT_142c509f8;
	this->cFormType = 0x1a;
	*reinterpret_cast<void**>(&this->pad68) = &DAT_142c50e28;
	*reinterpret_cast<void**>(&this->pad78) = &DAT_142c50e78;
	*reinterpret_cast<void**>(&this->pad80) = &DAT_142c50ec0;
	*reinterpret_cast<void**>(&this->padD0) = &DAT_142c50ee8;
	*reinterpret_cast<void**>(&this->padE0) = &DAT_142c50f38;
	*reinterpret_cast<void**>(&this->padF0) = &DAT_142c50f88;
	*reinterpret_cast<void**>(&this->modelMaterialSwap) = &DAT_142c50fc8;
	*reinterpret_cast<void**>(&this->destructibleObjectForm) = &DAT_142c51028;
	*reinterpret_cast<void**>(&this->pickupPutdownSounds) = &DAT_142c51068;
	*reinterpret_cast<void**>(&this->weightForm) = &DAT_142c510a8;
	*reinterpret_cast<void**>(&this->valueForm) = &DAT_142c510e8;
	SpellItem_InitializeData(this);
}
}   // namespace f4m_14007c770

// @f4 0x14007c8a0
// src: PC_PDB_2019 0x14007c8a0
namespace f4m_14007c8a0 {

class MagicItem
{
public:
	struct SkillUsageData;
};

class ScrollItem
{
public:
	virtual bool GetSkillUsageData(MagicItem::SkillUsageData& /*aData*/) const;
};

bool ScrollItem::GetSkillUsageData(MagicItem::SkillUsageData& /*aData*/) const
{
	return false;
}

}	// namespace f4m_14007c8a0

// @f4 0x14007c8b0
// src: PC_PDB_2019 0x14007c8b0
namespace f4m_14007c8b0 {

class SpellItem
{
public:
	virtual void InitItemImpl();
};

class ScrollItem : public SpellItem
{
public:
	virtual void InitItemImpl();
};

void ScrollItem::InitItemImpl()
{
	bool skip = ((*(unsigned int*)((char*)this + 0x10)) >> 3) & 1;
	if (!skip) {
		SpellItem::InitItemImpl();
	}
}

}	// namespace f4m_14007c8b0

// @f4 0x14007c8d0
// src: PC_PDB_2019 0x14007c8d0
namespace f4m_14007c8d0 {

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

class ScrollItem
{
public:
	virtual MagicSystem::SpellType GetSpellType() const;
};

MagicSystem::SpellType ScrollItem::GetSpellType() const
{
	return MagicSystem::SCROLL;
}

}	// namespace f4m_14007c8d0

// @f4 0x14007c8e0
// src: PC_PDB_2019 0x14007c8e0
namespace f4m_14007c8e0 {

namespace MagicSystem
{
enum CastingType : int
{
	CONSTANT_EFFECT = 0,
	FIRE_AND_FORGET = 1,
	CONCENTRATION = 2,
	CASTING_COUNT = 3,
};
}

class ScrollItem
{
public:
	virtual MagicSystem::CastingType GetCastingType() const;
};

MagicSystem::CastingType ScrollItem::GetCastingType() const
{
	return MagicSystem::FIRE_AND_FORGET;
}

}	// namespace f4m_14007c8e0

// @f4 0x14007c8f0
// src: PC_PDB_2019 0x14007c8f0
namespace f4m_14007c8f0 {

class ActorValueInfo;

class ScrollItem
{
public:
	virtual const ActorValueInfo* GetAssociatedSkill() const;
};

const ActorValueInfo* ScrollItem::GetAssociatedSkill() const
{
	return 0;
}

}	// namespace f4m_14007c8f0

// @f4 0x14007c900
namespace f4m_14007c900 {
class SpellItem
{
public:
	virtual ~SpellItem();
	uint8_t unk08[0x128];
};

class BGSMaterialSwap;
struct DestructibleObjectData;

class BGSModelMaterialSwap
{
public:
	virtual ~BGSModelMaterialSwap();
	uint8_t unk08[0x28];
	BGSMaterialSwap* pSwapForm;
	float fColorRemappingIndex;
	uint32_t unk3c;
};

class BGSDestructibleObjectForm
{
public:
	virtual ~BGSDestructibleObjectForm();
	DestructibleObjectData* pData;
};

class BGSPickupPutdownSounds
{
public:
	virtual ~BGSPickupPutdownSounds();
	uint64_t pPickupSound;
	uint64_t pPutdownSound;
};

class TESWeightForm
{
public:
	virtual ~TESWeightForm();
	uint8_t unk08[0x8];
};

class TESValueForm
{
public:
	virtual ~TESValueForm();
	uint8_t unk08[0x8];
};

class TESFile;
enum CHUNK_ID : int;

class ScrollItem : public SpellItem, public BGSModelMaterialSwap, public BGSDestructibleObjectForm,
                   public BGSPickupPutdownSounds, public TESWeightForm, public TESValueForm
{
public:
	virtual void LoadMagicItemChunk(TESFile* apFile, CHUNK_ID aeChunkID);
};

// 0x14007db50
void SpellItem_LoadMagicItemChunk(ScrollItem* /*this*/, TESFile* apFile, CHUNK_ID aeChunkID);
// 0x1401317f0
bool TESFile_GetChunkData(TESFile* /*this*/, void* apData, uint32_t auiMaxSize);
// 0x1401523a0
void TESForm_LoadData(ScrollItem* /*this*/, TESFile* apFile, void* apData, uint16_t asSize);
// 0x140139650
void BGSDestructibleObjectForm_LoadChunk(BGSDestructibleObjectForm* apDestruct, TESFile* apFile);
// 0x1401600f0
void TESModel_LoadModelChunk(BGSModelMaterialSwap* apModel, TESFile* apFile);

// src: PC_PDB_2019 0x14007c900
void ScrollItem::LoadMagicItemChunk(TESFile* apFile, CHUNK_ID aeChunkID)
{
	SpellItem_LoadMagicItemChunk(this, apFile, aeChunkID);
	switch (aeChunkID)
	{
	case (CHUNK_ID)'CDOM':
		{
			float fval = 0.0f;
			TESFile_GetChunkData(apFile, &fval, 4);
			static_cast<BGSModelMaterialSwap*>(this)->fColorRemappingIndex = fval;
		}
		break;
	case (CHUNK_ID)'ATAD':
		TESForm_LoadData(this, apFile, 0, 0);
		break;
	case (CHUNK_ID)'CMAD':
	case (CHUNK_ID)'DTSD':
	case (CHUNK_ID)'TSED':
		BGSDestructibleObjectForm_LoadChunk(static_cast<BGSDestructibleObjectForm*>(this), apFile);
		break;
	case (CHUNK_ID)'LDOM':
	case (CHUNK_ID)'DDOM':
	case (CHUNK_ID)'DSOM':
	case (CHUNK_ID)'TDOM':
		TESModel_LoadModelChunk(static_cast<BGSModelMaterialSwap*>(this), apFile);
		break;
	case (CHUNK_ID)'SDOM':
		{
			uint32_t uiid = 0;
			TESFile_GetChunkData(apFile, &uiid, 4);
			static_cast<BGSModelMaterialSwap*>(this)->pSwapForm = (BGSMaterialSwap*)(uintptr_t)uiid;
		}
		break;
	case (CHUNK_ID)'MANZ':
		{
			uint32_t uiputdownTemp = 0;
			TESFile_GetChunkData(apFile, &uiputdownTemp, 4);
			this->pPutdownSound = uiputdownTemp;
		}
		break;
	case (CHUNK_ID)'MANY':
		{
			uint32_t uipickupTemp = 0;
			TESFile_GetChunkData(apFile, &uipickupTemp, 4);
			this->pPickupSound = uipickupTemp;
		}
		break;
	}
}
}   // namespace f4m_14007c900

// @f4 0x14007cb80
namespace f4m_14007cb80 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14007cb80(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14007cb80

// @f4 0x14007cc00
namespace f4m_14007cc00 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14007cc00(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14007cc00

// @f4 0x14007cc90
namespace f4m_14007cc90 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_14007cc90(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_14007cc90

// @f4 0x14007ccb0
namespace f4m_14007ccb0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_14007ccb0(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_14007ccb0

// @f4 0x14007cce0
namespace f4m_14007cce0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007cce0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14007cce0

// @f4 0x14007cd30
namespace f4m_14007cd30 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007cd30(ManagedObject* const& object)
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
}   // namespace f4m_14007cd30

// @f4 0x14007cd90
namespace f4m_14007cd90 {
class ScrollItem;
extern void FUN_140151bd0(uint8_t type, void* factory);
extern void FUN_140151c30(uint8_t type);
extern void FUN_140151af0(void* factory);

template <class Form, uint32_t Type>
class ConcreteFormFactory {
public:
    ConcreteFormFactory(const char* name);
    virtual ~ConcreteFormFactory();
    const char* name;
};

// src: RTTI for ConcreteFormFactory<ScrollItem, 26>; registers the named form factory.
template <>
ConcreteFormFactory<ScrollItem, 26>::ConcreteFormFactory(const char* name) : name(name)
{
    FUN_140151bd0(26, this);
}
}   // namespace f4m_14007cd90

// @f4 0x14007cdc0
namespace f4m_14007cdc0 {
class ScrollItem;
extern void FUN_140151bd0(uint8_t type, void* factory);
extern void FUN_140151c30(uint8_t type);
extern void FUN_140151af0(void* factory);

template <class Form, uint32_t Type>
class ConcreteFormFactory {
public:
    ConcreteFormFactory(const char* name) : name(name) { FUN_140151bd0(static_cast<uint8_t>(Type), this); }
    virtual ~ConcreteFormFactory();
    const char* name;
};

template <class Form, uint32_t Type, uint32_t Kind, uint32_t Category>
class ConcreteObjectFormFactory : public ConcreteFormFactory<Form, Type> {
public:
    ConcreteObjectFormFactory(const char* name);
    virtual ~ConcreteObjectFormFactory();
};

// src: RTTI for the ScrollItem object factory specialization.
template <>
ConcreteObjectFormFactory<ScrollItem, 26, 100, 9>::ConcreteObjectFormFactory(const char* name)
    : ConcreteFormFactory<ScrollItem, 26>(name)
{}
}   // namespace f4m_14007cdc0

// @f4 0x14007ce00
namespace f4m_14007ce00 {
class ScrollItem;
extern void FUN_140151bd0(uint8_t type, void* factory);
extern void FUN_140151c30(uint8_t type);
extern void FUN_140151af0(void* factory);

template <class Form, uint32_t Type>
class ConcreteFormFactory {
public:
    ConcreteFormFactory(const char* name);
    virtual ~ConcreteFormFactory();
    const char* name;
};

// src: RTTI for ConcreteFormFactory<ScrollItem, 26>; unregisters the form factory.
template <>
ConcreteFormFactory<ScrollItem, 26>::~ConcreteFormFactory()
{
    FUN_140151c30(26);
    FUN_140151af0(this);
}
}   // namespace f4m_14007ce00

// @f4 0x14007ce30
namespace f4m_14007ce30 {
class ScrollItem;
extern void FUN_140151bd0(uint8_t type, void* factory);
extern void FUN_140151c30(uint8_t type);
extern void FUN_140151af0(void* factory);

template <class Form, uint32_t Type>
class ConcreteFormFactory {
public:
    ConcreteFormFactory(const char* name);
    virtual ~ConcreteFormFactory() {
        FUN_140151c30(static_cast<uint8_t>(Type));
        FUN_140151af0(this);
    }
    const char* name;
};

template <class Form, uint32_t Type, uint32_t Kind, uint32_t Category>
class ConcreteObjectFormFactory : public ConcreteFormFactory<Form, Type> {
public:
    ConcreteObjectFormFactory(const char* name);
    virtual ~ConcreteObjectFormFactory();
};

// src: RTTI for the ScrollItem object factory specialization; destroys its form-factory base.
template <>
ConcreteObjectFormFactory<ScrollItem, 26, 100, 9>::~ConcreteObjectFormFactory()
{}
}   // namespace f4m_14007ce30

// @f4 0x14007ce60
namespace f4m_14007ce60 {
// 0x140169a50
extern "C" void TESValueForm_dtor(void* /*this*/);
// 0x14016a200
extern "C" void TESWeightForm_dtor(void* /*this*/);
// 0x140146e10
extern "C" void BGSPickupPutdownSounds_dtor(void* /*this*/);
// 0x140139580
extern "C" void BGSDestructibleObjectForm_dtor(void* /*this*/);
// 0x140052c90
extern "C" void BGSModelMaterialSwap_dtor(void* /*this*/);
// 0x14007d490
extern "C" void SpellItem_dtor(void* /*this*/);

class ScrollItem
{
public:
	~ScrollItem();
};

// src: PC_PDB_2019 0x14007ce60
ScrollItem::~ScrollItem() {
	char* self = reinterpret_cast<char*>(this);
	TESValueForm_dtor(self + 0x1a8);
	TESWeightForm_dtor(self + 0x198);
	BGSPickupPutdownSounds_dtor(self + 0x180);
	BGSDestructibleObjectForm_dtor(self + 0x170);
	BGSModelMaterialSwap_dtor(self + 0x130);
	SpellItem_dtor(self);
}
}   // namespace f4m_14007ce60

// @f4 0x14007cf40
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_14007cf40 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class ScrollItem;
#ifndef CONCRETE_FORM_FACTORY_DECLARED
#define CONCRETE_FORM_FACTORY_DECLARED
template<class Form, int FormType>
class ConcreteFormFactory {
public:
    virtual ~ConcreteFormFactory()
    {
        FUN_140151c30(FormType);
        FUN_140151af0(this);
    }
};
#endif

ConcreteFormFactory<ScrollItem, 26>* FUN_14007cf40(ConcreteFormFactory<ScrollItem, 26>* object, unsigned int flags)
{
    object->ConcreteFormFactory<ScrollItem, 26>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14007cf40
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x14007cfb0
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_14007cfb0 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class ScrollItem;
#ifndef CONCRETE_FORM_FACTORY_DECLARED
#define CONCRETE_FORM_FACTORY_DECLARED
template<class Form, int FormType>
class ConcreteFormFactory {
public:
    virtual ~ConcreteFormFactory()
    {
        FUN_140151c30(FormType);
        FUN_140151af0(this);
    }
};
#endif

ConcreteFormFactory<ScrollItem, 26>* FUN_14007cfb0(ConcreteFormFactory<ScrollItem, 26>* object, unsigned int flags)
{
    object->ConcreteFormFactory<ScrollItem, 26>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14007cfb0
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

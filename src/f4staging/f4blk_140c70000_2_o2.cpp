// src/f4staging/f4blk_140c70000_2_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "BSScrapArray.h"
#include <intrin.h>
#include <stdint.h>
#include "MemoryManager.h"
#include <new>

// @f4 0x140c72000
namespace f4m_140c72000 {
// A scratch-memory allocator: a block pointer, a second pointer and a capacity.
class BSScrapArrayAllocator {
public:
    void* field_00;
    void* field_08;
    uint32_t field_10;
};

struct ScrapArray {
    BSScrapArrayAllocator allocator;
    BSTArrayBase base;
};

void FUN_141b10d00(BSTArrayBase* base);
void FUN_141b10d50(BSTArrayBase* base, BSTArrayBase::IAllocatorFunctor& functor, uint32_t capacity, uint32_t itemSize);

// Constructs an empty scratch array and reserves room for the requested number of eight byte items.
ScrapArray* FUN_140c72000(ScrapArray* array, uint32_t capacity)
{
    array->allocator.field_00 = 0;
    array->allocator.field_08 = 0;
    array->allocator.field_10 = 0;
    FUN_141b10d00(&array->base);
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(&array->allocator);
    FUN_141b10d50(&array->base, functor, capacity, 8);
    return array;
}
}   // namespace f4m_140c72000

// @f4 0x140c72070
namespace f4m_140c72070 {
class ActiveEffect;
class ScrapHeap;

// BSTArrayBase::BSTArrayBase  // src: modding community (Buffout 4 PDB)
void FUN_141b10d00(BSTArrayBase* array);
// BSTArrayBase::InitialReserve  // src: modding community (Buffout 4 PDB)
void FUN_141b10d50(BSTArrayBase* array, BSTArrayBase::IAllocatorFunctor& allocator, uint32_t count, uint32_t itemSize);

// BSTArray<ActiveEffect*, BSScrapArrayAllocator>
class ActiveEffectPtrScrapBSTArray : public BSScrapArrayAllocator, public BSTArrayBase {
public:
    // BSTArray::BSTArray(uint)  // src: modding community (Buffout 4 PDB)
    ActiveEffectPtrScrapBSTArray* BSTArray(uint32_t count);
};

// Constructs an empty array and reserves room for count items.
ActiveEffectPtrScrapBSTArray* ActiveEffectPtrScrapBSTArray::BSTArray(uint32_t count)
{
    heap = nullptr;
    data = nullptr;
    capacity = 0;
    FUN_141b10d00(this);
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
    FUN_141b10d50(this, functor, count, sizeof(ActiveEffect*));
    return this;
}
}   // namespace f4m_140c72070

// @f4 0x140c720e0
namespace f4m_140c720e0 {
void FUN_141b10fd0(void* alloc);
void FUN_141b10d00(void* base);
struct Obj { BSTArrayHeapAllocator alloc; BSTArrayBase base; };
// Constructs the array's allocator and base.
Obj* FUN_140c720e0(Obj* self)
{
    FUN_141b10fd0(self);
    FUN_141b10d00(&self->base);
    return self;
}
}   // namespace f4m_140c720e0

// @f4 0x140c72190
namespace f4m_140c72190 {

struct BSTArrayHeapAllocatorStorage { char pad[0x10]; };
struct BSTArrayBaseStorage { char pad[0x08]; };

void BSTArrayHeapAllocator(BSTArrayHeapAllocatorStorage* self); // 0x141b10fd0
void BSTArrayBase(BSTArrayBaseStorage* self); // 0x141b10d00

namespace StartSpellHelpers
{
    class EffectGatherFunctor
    {
    public:
        BSTArrayHeapAllocatorStorage alloc; // 00
        BSTArrayBaseStorage          base;  // 10
    };

    class DoneEffectGatherFunctor : public EffectGatherFunctor
    {
    public:
        // src: PC_PDB_2019 0x140c72190
        DoneEffectGatherFunctor();
    };
}

StartSpellHelpers::DoneEffectGatherFunctor::DoneEffectGatherFunctor()
{
    BSTArrayHeapAllocator(&this->alloc);
    BSTArrayBase(&this->base);
}
}   // namespace f4m_140c72190

// @f4 0x140c721b0
namespace f4m_140c721b0 {

struct BSTArrayHeapAllocatorStorage { char pad[0x10]; };
struct BSTArrayBaseStorage { char pad[0x08]; };

void BSTArrayHeapAllocator(BSTArrayHeapAllocatorStorage* self); // 0x141b10fd0
void BSTArrayBase(BSTArrayBaseStorage* self); // 0x141b10d00

namespace StartSpellHelpers
{
    class EffectGatherFunctor
    {
    public:
        BSTArrayHeapAllocatorStorage alloc; // 00
        BSTArrayBaseStorage          base;  // 10

        // src: PC_PDB_2019 0x140c721b0
        EffectGatherFunctor();
    };
}

StartSpellHelpers::EffectGatherFunctor::EffectGatherFunctor()
{
    BSTArrayHeapAllocator(&this->alloc);
    BSTArrayBase(&this->base);
}
}   // namespace f4m_140c721b0

// @f4 0x140c72290
namespace f4m_140c72290 {

class MagicItem;

struct BSTArrayHeapAllocatorStorage { char pad[0x10]; };
struct BSTArrayBaseStorage { char pad[0x08]; };

void BSTArrayHeapAllocator(BSTArrayHeapAllocatorStorage* self); // 0x141b10fd0
void BSTArrayBase(BSTArrayBaseStorage* self); // 0x141b10d00

namespace StartSpellHelpers
{
    class EffectGatherFunctor
    {
    public:
        BSTArrayHeapAllocatorStorage alloc; // 00
        BSTArrayBaseStorage          base;  // 10
    };

    class SpellEffectGatherFunctor : public EffectGatherFunctor
    {
    public:
        MagicItem* pSpell; // 18

        // src: PC_PDB_2019 0x140c72290
        SpellEffectGatherFunctor(MagicItem* apSpell);
    };
}

StartSpellHelpers::SpellEffectGatherFunctor::SpellEffectGatherFunctor(MagicItem* apSpell)
{
    BSTArrayHeapAllocator(&this->alloc);
    BSTArrayBase(&this->base);
    this->pSpell = apSpell;
}
}   // namespace f4m_140c72290

// @f4 0x140c722c0
namespace f4m_140c722c0 {
// An array with an allocator pointer in front: data at +0x08, count at +0x18.  src: reasoned name
struct ArrayCount {
    uint32_t size;
};

struct AllocatorArray {
    void* allocator;
    void* data;
    uint32_t capacity;
    uint32_t unknown014;
    ArrayCount count;

    void FUN_140c722c0();
};

void FUN_141b114b0(AllocatorArray* array);
void FUN_141b10fc0(ArrayCount* count);

// Frees the array's block, empties it and destroys the count.
void AllocatorArray::FUN_140c722c0()
{
    if (data) {
        FUN_141b114b0(this);
        count.size = 0;
    }
    FUN_141b10fc0(&count);
}
}   // namespace f4m_140c722c0

// @f4 0x140c722f0
namespace f4m_140c722f0 {
// An array with an allocator pointer in front: data at +0x08, count at +0x18.  src: reasoned name
struct ArrayCount {
    uint32_t size;
};

struct AllocatorArray {
    void* allocator;
    void* data;
    uint32_t capacity;
    uint32_t unknown014;
    ArrayCount count;

    void FUN_140c722f0();
};

void FUN_141b114b0(AllocatorArray* array);
void FUN_141b10fc0(ArrayCount* count);

// Frees the array's block, empties it and destroys the count.
void AllocatorArray::FUN_140c722f0()
{
    if (data) {
        FUN_141b114b0(this);
        count.size = 0;
    }
    FUN_141b10fc0(&count);
}
}   // namespace f4m_140c722f0

// @f4 0x140c72320
namespace f4m_140c72320 {
void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// An object kept alive by an intrusive reference count.
struct RefCountedItem_140c72320 {
    virtual ~RefCountedItem_140c72320();

    long refCount;  // 08
};

// A BSTArray of reference-counted pointers.
struct RefCountedItemArray_140c72320 {
    BSTArrayHeapAllocator allocator;  // 00
    BSTArrayBase base;                // 10
};

void FUN_140c72320(RefCountedItemArray_140c72320* array)
{
    RefCountedItem_140c72320** items = static_cast<RefCountedItem_140c72320**>(array->allocator.data);
    if (items) {
        uint32_t count = array->base.size;
        if (count) {
            for (uint64_t i = count; i != 0; --i) {
                RefCountedItem_140c72320* item = *items;
                if (item && _InterlockedDecrement(&item->refCount) == 0) {
                    delete item;
                }
                ++items;
            }
        }
        array->allocator.Deallocate();
        array->base.size = 0;
    }
    FUN_141b10fc0(&array->base);
    FUN_141b11250(&array->allocator);
}
}   // namespace f4m_140c72320

// @f4 0x140c72490
namespace f4m_140c72490 {
// A reference-counted object; slot 0 is its deleting destructor.
struct RefCounted140c72490 {
    virtual void DeleteThis(uint32_t flags);
    long refCount;  // 08
};

// NiPointer / BSTSmartPointer.
struct SmartPointer140c72490 {
    RefCounted140c72490* object;

    SmartPointer140c72490* FUN_140c72490(const SmartPointer140c72490& other);
};

// operator=: take a reference to the other pointer's object and release the old one.
SmartPointer140c72490* SmartPointer140c72490::FUN_140c72490(const SmartPointer140c72490& other)
{
    RefCounted140c72490* newObject = other.object;
    RefCounted140c72490* oldObject = object;
    if (newObject != oldObject)
    {
        if (newObject != NULL)
        {
            _InterlockedIncrement(&newObject->refCount);
        }
        object = newObject;
        if (oldObject != NULL && _InterlockedDecrement(&oldObject->refCount) == 0)
        {
            oldObject->DeleteThis(1);
        }
    }
    return this;
}
}   // namespace f4m_140c72490

// @f4 0x140c724d0
namespace f4m_140c724d0 {
// A reference-counted object with a virtual destructor; the count lives at +0x8.  src: modding community (BSIntrusiveRefCounted)
struct RefObject {
    virtual ~RefObject();
    volatile long refCount;
};

// A counted pointer.  src: modding community (BSTSmartPointer)
struct RefPtr {
    RefObject* object;

    RefPtr* FUN_140c724d0(RefObject* other);
};

// Takes a reference to the new object and releases the old one.
RefPtr* RefPtr::FUN_140c724d0(RefObject* other)
{
    RefObject* old = object;
    if (other != old) {
        if (other)
            _InterlockedIncrement(&other->refCount);
        object = other;
        if (old && _InterlockedDecrement(&old->refCount) == 0)
            delete old;
    }
    return this;
}
}   // namespace f4m_140c724d0

// @f4 0x140c72580
namespace f4m_140c72580 {
struct Object;
struct Object2;
struct DispelEffectFunctor;

struct Object
{
    Object2* m0; // +0x0
};

struct Object2
{
    uint8_t pad0[0x48];
    void* m48; // +0x48

    void* QEffectSetting() const { return m48; }
};

struct DispelEffectFunctor
{
    unsigned char m0; // +0x0
};

void FUN_140c4ede0(void*, int);
unsigned char FUN_140c6ed20(void*, Object*);

int FUN_140c72580(DispelEffectFunctor* apThis, Object* arspEffect)
{
    void* value = arspEffect->m0 ? arspEffect->m0->QEffectSetting() : 0;
    if (value != 0 && (FUN_140c6ed20(value, arspEffect)) != 0)
    {
        FUN_140c4ede0(arspEffect->m0, apThis->m0);
    }
    return 1;
}
}   // namespace f4m_140c72580

// @f4 0x140c725d0
namespace f4m_140c725d0 {

class ActiveEffect;

struct BSTSmartPointerIntrusiveRefCount;
template <class T, class Ref>
class BSTSmartPointer
{
public:
    T* pPtr; // 0
};

namespace BSContainer {
    enum ForEachResult : int {
        Stop = 0,
        Continue = 1,
        SkipChildren = 2
    };
}

unsigned int Add(void* list, const void* value); // 0x140c72b60

namespace StartSpellHelpers
{
    class EffectGatherFunctor
    {
    public:
        char pad00[0x18];
    };

    class DoneEffectGatherFunctor : public EffectGatherFunctor
    {
    public:
        // src: PC_PDB_2019 0x140c725d0
        BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect);
    };
}

BSContainer::ForEachResult StartSpellHelpers::DoneEffectGatherFunctor::operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect)
{
    ActiveEffect* value1 = arspEffect.pPtr;
    if (value1 == 0) {
        return (BSContainer::ForEachResult)1;
    }
    const unsigned int value2 = *reinterpret_cast<const unsigned int*>((char*)value1 + 0x84);
    if ((static_cast<unsigned char>((value2 >> 0x12)) & 1) == 0) {
        return (BSContainer::ForEachResult)1;
    }
    Add(this, &arspEffect);
    return (BSContainer::ForEachResult)1;
}
}   // namespace f4m_140c725d0

// @f4 0x140c72600
// src: PC_PDB_2019 0x140c72600
namespace f4m_140c72600 {

struct EffectSetting;
struct MagicItem;

class ActiveEffect {
public:
    uint8_t pad00[0x48];
    MagicItem* pSpell;
    EffectSetting* pEffect;
};

struct BSTSmartPointerIntrusiveRefCount;

template <class T, class Ref>
class BSTSmartPointer {
public:
    T* pPtr;
};

namespace BSContainer {
    enum ForEachResult : int {
        kStop = 0,
        kContinue = 1
    };
}

class MagicItemFindFunctor {
public:
    virtual ~MagicItemFindFunctor();
    virtual void Unk01();
    virtual bool MatchCondition(EffectSetting* apEffect);

    uint32_t foundIndex;
    uint32_t pad0C;
    uint32_t uiIndexCount;
    uint32_t pad14;
    uint64_t pad18;

    BSContainer::ForEachResult Visit(EffectSetting* apEffect)
    {
        BSContainer::ForEachResult result = BSContainer::kContinue;
        if (MatchCondition(apEffect)) {
            foundIndex = uiIndexCount;
            result = BSContainer::kStop;
        } else {
            ++uiIndexCount;
        }
        return result;
    }
};

struct FindEffectKeywordOnTargetFunctor : MagicItemFindFunctor {
    MagicItem* pSpell;

    BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect);
};

BSContainer::ForEachResult FindEffectKeywordOnTargetFunctor::operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect)
{
    BSContainer::ForEachResult result = BSContainer::kContinue;
    if (arspEffect.pPtr) {
        result = Visit(arspEffect.pPtr->pEffect);
        if (result == BSContainer::kStop) {
            pSpell = arspEffect.pPtr->pSpell;
        }
    }
    return result;
}
}   // namespace f4m_140c72600

// @f4 0x140c72670
namespace f4m_140c72670 {
// src: reasoned name (a short helper written out from its behaviour; its real name is not known yet).
uint32_t FUN_140c72670(char* arg0, char* arg1)
{
    char* value1 = *reinterpret_cast<char**>(arg1);
    if (value1 != 0) {
        char* value2 = *reinterpret_cast<char**>(arg0);
        char* value3 = *reinterpret_cast<char**>((value1 + 0x50));
        if (value3 == value2) {
            char* value4 = *reinterpret_cast<char**>((arg0 + 0x8));
            if (value1 != value4) {
                long value5 = _InterlockedIncrement(reinterpret_cast<long*>((value1 + 0x8)));
                *reinterpret_cast<char**>((arg0 + 0x8)) = value1;
                if (value4 != 0) {
                    long value6 = _InterlockedDecrement(reinterpret_cast<long*>((value4 + 0x8)));
                    if (value6 == 0) {
                        char* value7 = *reinterpret_cast<char**>(value4);
                        (*reinterpret_cast<void (***)(char*, uint32_t, char*, char*)>(value4))[0](value4, 1, value1, arg0);
                    }
                }
            }
            return 0;
        }
        return 1;
    }
    return 1;
}
}   // namespace f4m_140c72670

// @f4 0x140c726c0
namespace f4m_140c726c0 {
namespace BSContainer {
enum ForEachResult { kStop, kContinue };
}

class MagicItem;
struct Effect {
    bool MatchesReferenceEffectSetting() const;
};

class ActiveEffect {
public:
    const MagicItem* GetMagicItem() const { return magicItem; }
    const Effect* GetEffect() const { return effect; }

private:
    unsigned char precedingState[0x48];
    MagicItem* magicItem;
    Effect* effect;
};

struct BSTSmartPointerIntrusiveRefCount;
template <class T, class Policy> class BSTSmartPointer {
public:
    T* get() const { return pointer; }

private:
    T* pointer;
};

class IsSpellTargetFunctor {
public:
    BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& activeEffect);

private:
    const MagicItem* spell;
    bool found;
};

// src: PC_PDB_2019 0x140c726c0
BSContainer::ForEachResult IsSpellTargetFunctor::operator()(
    const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& activeEffect)
{
    const ActiveEffect* effect = activeEffect.get();
    found = effect && effect->GetMagicItem() == spell && !effect->GetEffect()->MatchesReferenceEffectSetting();
    return found ? BSContainer::kStop : BSContainer::kContinue;
}
}   // namespace f4m_140c726c0

// @f4 0x140c72710
namespace f4m_140c72710 {
namespace BSContainer
{
    enum ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace MagicSystem
{
    enum SpellType
    {
    };
}

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    // vtable slot 103 (+0x338)
    virtual MagicSystem::SpellType GetSpellType() const;
};

class ActiveEffect
{
public:
    char unk00[0x48];
    MagicItem* pSpell;          // 48
    char unk50[0x84 - 0x50];
    unsigned int uiFlags;       // 84

    // src: modding community (ActiveEffect flag kDispelled = 1 << 18)
    bool IsDispelled() const { return (uiFlags >> 18) & 1; }
};

template <class T, class RefCount>
class BSTSmartPointer
{
public:
    T* pPtr;
};

struct BSTSmartPointerIntrusiveRefCount;

class IsSpellTypeTargetFunctor
{
public:
    BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect);

    MagicSystem::SpellType eSpellType;  // 00
    bool bFound;                        // 04
};

// src: PC_PDB_2019 0x140c72710
BSContainer::ForEachResult IsSpellTypeTargetFunctor::operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect)
{
    bFound = arspEffect.pPtr && arspEffect.pPtr->pSpell && arspEffect.pPtr->pSpell->GetSpellType() == eSpellType
        && !arspEffect.pPtr->IsDispelled();
    return bFound ? BSContainer::kStop : BSContainer::kContinue;
}
}   // namespace f4m_140c72710

// @f4 0x140c72780
// src: PC_PDB_2019 0x140c72780
namespace f4m_140c72780 {

class EffectSetting;
class BGSKeyword;
class ActiveEffect;

struct BSTSmartPointerIntrusiveRefCount;

template <class T, class Ref>
class BSTSmartPointer {
public:
    T* pPtr;
};

namespace BSContainer {
    enum ForEachResult : int {
        kStop = 0,
        kContinue = 1
    };
}

class ActiveEffect {
public:
    char pad00[0x48];
    void* pSpell; // 0x48
};

EffectSetting* QEffectSetting(ActiveEffect* self);
void Dispel(ActiveEffect* self, bool abForceNow);

struct KeywordDispelFunctor {
    BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> spThisEffect;
    BGSKeyword* pCurrentKeyword;

    BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspActiveEffect);
};

BSContainer::ForEachResult KeywordDispelFunctor::operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspActiveEffect)
{
    KeywordDispelFunctor* self = this;
    void** other = (void**)&arspActiveEffect;
    void* rcx = *other;
    if (rcx != nullptr) {
        void* rax = self->spThisEffect.pPtr;
        void* r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x48);
        if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x48) != r8) {
            void* rax2 = QEffectSetting((ActiveEffect*)rcx);
            if (rax2 != nullptr) {
                void* rcx2 = *other;
                void* rax3 = QEffectSetting((ActiveEffect*)rcx2);
                void* rdx = self->pCurrentKeyword;
                void* rax4 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax3) + 0x48);
                bool al = reinterpret_cast<bool(*)(void*, void*, int)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax4) + 8))(reinterpret_cast<uint8_t*>(rax3) + 0x48, rdx, 0);
                if (al) {
                    void* rcx3 = *other;
                    Dispel((ActiveEffect*)rcx3, true);
                }
            }
        }
    }
    return (BSContainer::ForEachResult)1;
}
}   // namespace f4m_140c72780

// @f4 0x140c727f0
namespace f4m_140c727f0 {

namespace BSContainer {
enum ForEachResult : int {
	Continue = 1,
};
}

class ActiveEffect;
class ActiveEffectList;
class KeywordDispelFunctor;

class BGSKeyword
{
public:
	enum KeywordType : int {
		DispelEffect = 0x12,
	};

	bool IsType(KeywordType aeType) const;
};

template <class T, class Ref>
struct BSTSmartPointer
{
	T* pPtr; // +0x0
};

class MagicTarget
{
public:
	virtual void unk00();
	virtual void unk08();
	virtual void unk10();
	virtual void unk18();
	virtual void unk20();
	virtual void unk28();
	virtual void unk30();
	virtual ActiveEffectList* GetActiveEffectList(); // slot 7
};

class ActiveEffect
{
public:
	char pad00[0x58];
	MagicTarget* pTarget; // +0x58
};

class ActiveEffectList
{
public:
	char pad00[0x18];
	uint8_t ucIterating; // +0x18

	BSContainer::ForEachResult ForEach(KeywordDispelFunctor& functor);
};

class KeywordDispelFunctor
{
public:
	BSTSmartPointer<ActiveEffect, void> spThisEffect; // +0x0
	BGSKeyword* pCurrentKeyword;                       // +0x8

	BSContainer::ForEachResult operator()(BGSKeyword* apKeyword);
};

// src: PC_PDB_2019 0x140c727f0
BSContainer::ForEachResult KeywordDispelFunctor::operator()(BGSKeyword* apKeyword)
{
	if (apKeyword != 0) {
		uint8_t result1 = apKeyword->IsType(BGSKeyword::KeywordType::DispelEffect);
		if (result1 != 0) {
			ActiveEffect* value2 = this->spThisEffect.pPtr;
			MagicTarget* value3 = value2->pTarget;
			if (value3 != 0) {
				this->pCurrentKeyword = apKeyword;
				MagicTarget* value4 = value2->pTarget;
				char* value5 = *reinterpret_cast<char**>(value4);
				ActiveEffectList* result6 = (*reinterpret_cast<ActiveEffectList* (***)(MagicTarget*)>(value4))[7](value4);
				if (result6 != 0) {
					result6->ucIterating += 1;
					result6->ForEach(*this);
					result6->ucIterating -= 1;
				}
			}
		}
	}
	return BSContainer::ForEachResult::Continue;
}

} // namespace f4m_140c727f0

// @f4 0x140c72860
namespace f4m_140c72860 {
class Actor;
class EffectSetting
{
public:
    bool IsFlagSet5() const { return (flags >> 5) & 1; }
    char pad00[0x70];
    uint32_t flags;                     // 0x70
};

class EffectItem
{
public:
    bool Compare(const EffectItem* other) const;
};

struct MagicTarget
{
    struct IPostCreationModification;
};

class ActiveEffect
{
public:
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual bool CheckSlot20();         // 0xa0

    bool IsCaster(const Actor* caster) const;
    EffectSetting* QEffectSetting() const;
    void Restart();
    template <class T>
    void ResetMagnitude(float afMagnitude, Actor* apActor, T* apMod);

    uint64_t GetSpell() const { return field48; }
    EffectItem* GetEffect() const { return pItem; }
    bool IsFlag18() const { return (flags >> 18) & 1; }

    char pad08[0x40];
    uint64_t field48;                   // 0x48
    EffectItem* pItem;                  // 0x50
    char pad58[8];
    uint64_t field60;                   // 0x60
    char pad68[0x84 - 0x68];
    uint32_t flags;                     // 0x84
    char pad88[8];
    uint32_t field90;                   // 0x90
};

struct ResetContext
{
    Actor* pCaster;                     // 0x00
    uint64_t field08;                   // 0x08
    EffectItem* pItem;                  // 0x10
    uint64_t field18;                   // 0x18
    MagicTarget::IPostCreationModification* pMod;   // 0x20
    char pad28[0x18];
    uint32_t field40;                   // 0x40
};

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return pPtr; }
    T* get() const { return pPtr; }
    operator T*() const { return pPtr; }
    T* pPtr;
};

struct ResetElapsedTimeMatchingEffects
{
    int FUN_140c72860(const BSTSmartPointer<ActiveEffect>& arspEffect);

    ResetContext* pContext;             // 0x00
    float fElapsed;                     // 0x08
    bool bReset;                        // 0x0c
};

// src: PC_PDB_2019 0x140c72860
int ResetElapsedTimeMatchingEffects::FUN_140c72860(const BSTSmartPointer<ActiveEffect>& arspEffect)
{
    ActiveEffect* effect = arspEffect.get();
    if (effect && !effect->IsFlag18() && effect->field48 == pContext->field08)
    {
        if (arspEffect->CheckSlot20())
        {
            if (pContext->field40 != arspEffect->field90 || pContext->field18 != arspEffect->field60)
                return 1;
        }
        if (pContext->pCaster && !arspEffect->IsCaster(pContext->pCaster))
            return 1;
        if (!pContext->pItem->Compare(arspEffect->GetEffect()))
        {
            arspEffect->Restart();
            bReset = true;
            if (arspEffect->QEffectSetting()->IsFlagSet5())
                arspEffect->ResetMagnitude(fElapsed, pContext->pCaster, pContext->pMod);
        }
    }
    return 1;
}
}   // namespace f4m_140c72860

// @f4 0x140c72940
namespace f4m_140c72940 {

class ActiveEffect;
class MagicItem;
struct BSTSmartPointerIntrusiveRefCount;

template <class T, class Ref>
class BSTSmartPointer
{
public:
    T* pPtr; // 0
};

namespace BSContainer {
enum ForEachResult : int
{
    kContinue = 1,
};
}

unsigned int Add(void* list, const void* value); // 0x140c72b60

namespace StartSpellHelpers
{
    class EffectGatherFunctor
    {
    public:
        char pad00[0x18];
    };

    class SpellEffectGatherFunctor : public EffectGatherFunctor
    {
    public:
        MagicItem* pSpell; // 18

        // src: PC_PDB_2019 0x140c72940
        BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect);
    };
}

BSContainer::ForEachResult StartSpellHelpers::SpellEffectGatherFunctor::operator()(const BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>& arspEffect)
{
    ActiveEffect* pPtr = arspEffect.pPtr;
    if (pPtr != 0) {
        MagicItem* value2 = this->pSpell;
        MagicItem* value3 = *reinterpret_cast<MagicItem**>((char*)pPtr + 0x48);
        if (value3 == value2) {
            unsigned char value4 = *reinterpret_cast<unsigned char*>((char*)pPtr + 0x86);
            if ((value4 & 1) == 0) {
                Add(this, &arspEffect);
            }
        }
    }
    return (BSContainer::ForEachResult)1;
}
}   // namespace f4m_140c72940

// @f4 0x140c72970
namespace f4m_140c72970 {
extern "C" {
void FUN_141b0f450(void* a, void* b);
void FUN_141b0f2e0(void* a, void* b, void* c);
}

extern int DAT_1438cce00;
extern char DAT_1438cc980[];

struct RefObj {
    void** vtable;
    volatile long refCount;
};

struct Holder {
    RefObj* object;
};

extern "C" Holder* FUN_140c72970(Holder* self, int flag) {
    RefObj* obj = self->object;
    if (obj) {
        if (_InterlockedDecrement(&obj->refCount) == 0) {
            void** vt = obj->vtable;
            ((void(__fastcall*)(RefObj*, int))vt[0])(obj, 1);
        }
    }
    if (flag & 1) {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, self, 0);
    }
    return self;
}
}   // namespace f4m_140c72970

// @f4 0x140c729e0
namespace f4m_140c729e0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

// src: RTTI (.?AVMagicItemTraversalFunctor@@)
class MagicItemTraversalFunctor {
public:
    virtual ~MagicItemTraversalFunctor() {}
};

// src: RTTI (.?AVMagicItemFindFunctor@@)
class MagicItemFindFunctor : public MagicItemTraversalFunctor {
public:
    virtual ~MagicItemFindFunctor() {}
};

// src: RTTI (.?AVMagicItemFindKeywordFunctor@@)
class MagicItemFindKeywordFunctor : public MagicItemFindFunctor {
public:
    virtual ~MagicItemFindKeywordFunctor() {}
};

// src: RTTI (.?AVFindEffectKeywordOnTargetFunctor@@)
class FindEffectKeywordOnTargetFunctor : public MagicItemFindKeywordFunctor {
public:
    virtual ~FindEffectKeywordOnTargetFunctor() {}
};

// src: RTTI (slot 0 of FindEffectKeywordOnTargetFunctor's vtable: its scalar deleting destructor, written out). Runs the destructor
// chain, which only restores the base vtable, and returns the memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(FindEffectKeywordOnTargetFunctor* object, unsigned int flags)
{
    object->FindEffectKeywordOnTargetFunctor::~FindEffectKeywordOnTargetFunctor();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c729e0

// @f4 0x140c72a30
namespace f4m_140c72a30 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class MagicTarget;

void FUN_140c6b230(MagicTarget* object);  // MagicTarget's destructor

// src: RTTI (slot 0 of MagicTarget's vtable, .?AVMagicTarget@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(MagicTarget* object, unsigned int flags)
{
    FUN_140c6b230(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c72a30

// @f4 0x140c72a90
namespace f4m_140c72a90 {
extern "C" void FUN_141b0f450(void* a, void* b);
extern "C" void FUN_141b0f2e0(void* self, void* ptr, bool flag);
extern "C" uint32_t DAT_1438cce00;
extern "C" void* DAT_1438cc980;

struct RefCounted_14037c8b0 {
    void** vtable;
    volatile long refCount;
};

struct Cls_14037c8b0 {
    uint8_t unk00[0x10];
    RefCounted_14037c8b0* ref;
};

extern "C" Cls_14037c8b0* FUN_140c72a90(Cls_14037c8b0* self, uint32_t flags)
{
    RefCounted_14037c8b0* ref = self->ref;
    if (ref != nullptr) {
        if (_InterlockedDecrement(&ref->refCount) == 0) {
            ref->vtable[0];
            reinterpret_cast<void(*)(RefCounted_14037c8b0*, int)>(ref->vtable[0])(ref, 1);
        }
    }
    if (flags & 1) {
        if (DAT_1438cce00 != 2U) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(&DAT_1438cc980, self, false);
    }
    return self;
}
}   // namespace f4m_140c72a90

// @f4 0x140c72b00
namespace f4m_140c72b00 {
// BSScrapArrayAllocator: the heap block of a scrap array.  src: RTTI (class key)
class BSScrapArrayAllocator
{
public:
    void* heap;
    void** elements;
    uint32_t capacity;
};

typedef BSTArrayAllocatorFunctor<BSScrapArrayAllocator> ScrapAllocatorFunctor;

// BSTArray<void*, BSScrapArrayAllocator>
struct ScrapPointerArray : BSScrapArrayAllocator, BSTArrayBase
{
};

// Appends one element and hands back its index, or -1 when the array could not grow.
uint32_t FUN_140c72b00(ScrapPointerArray* array, void* const& value)
{
    const uint32_t available = array->capacity;
    ScrapAllocatorFunctor allocator(array);
    const uint32_t index = array->AddUninitialized(allocator, available, sizeof(value));
    if (index != uint32_t(-1))
    {
        new (array->elements + index) void*(value);
    }
    return index;
}
}   // namespace f4m_140c72b00

// @f4 0x140c72b60
namespace f4m_140c72b60 {
struct Counted {
    uint64_t field_00;
    uint32_t refCount;
};

struct CountedArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

uint32_t FUN_140c72b60(CountedArray* array, Counted** value) {
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(&array->allocator);
    uint32_t index = array->base.AddUninitialized(functor, array->allocator.capacity, 8);
    if (index != 0xFFFFFFFF) {
        Counted** slot = &static_cast<Counted**>(array->allocator.data)[index];
        if (slot) {
            *slot = *value;
            if (*value) {
                _InterlockedIncrement(reinterpret_cast<long*>(&(*value)->refCount));
            }
        }
    }
    return index;
}
}   // namespace f4m_140c72b60

// @f4 0x140c72bf0
namespace f4m_140c72bf0 {
struct ActiveEffect;  // ActiveEffect
class ScrapHeap;

// BSTArray<ActiveEffect*, BSScrapArrayAllocator>
struct ActiveEffectPtrArrayScrap : BSScrapArrayAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t ActiveEffectPtrArrayScrap::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, sizeof(ActiveEffect*));
}
}   // namespace f4m_140c72bf0

// @f4 0x140c72c30
namespace f4m_140c72c30 {
struct BSTSmartPointerActiveEffectBSTSmartPointerIntrusiveRefCount;  // BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>

// BSTArray<BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>, BSTArrayHeapAllocator>
struct BSTSmartPointerActiveEffectBSTSmartPointerIntrusiveRefCountArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t BSTSmartPointerActiveEffectBSTSmartPointerIntrusiveRefCountArray::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, 8  /* sizeof(BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>) */);
}
}   // namespace f4m_140c72c30

// @f4 0x140c72c70
namespace f4m_140c72c70 {
class NiAVObject {
public:
    uint8_t pad0[0x8];
    void* unk08;
};

void FUN_141b114b0(NiAVObject* object);

class NiCamera : public NiAVObject {
public:
    void FUN_140c72c70(bool enable);
};

void NiCamera::FUN_140c72c70(bool enable)
{
    if (unk08) {
        if (enable) {
            FUN_141b114b0(this);
        }
        *((uint32_t*)this + 6) = 0;
    }
}
}   // namespace f4m_140c72c70

// @f4 0x140c72ca0
namespace f4m_140c72ca0 {
// Intrusively reference-counted object (count at +8, scalar deleting destructor in slot 0).
class RefCounted_140c72ca0
{
public:
    virtual void* DeleteScalar(uint32_t flags);
    

    uint32_t refCount;              // 0x08
};

template <class T>
class SmartPointer_140c72ca0
{
public:
    ~SmartPointer_140c72ca0()
    {
        T* object = pointer;
        if (object && _InterlockedDecrement((long*)&object->refCount) == 0)
            object->DeleteScalar(1);
    }

    T* pointer;
};

typedef SmartPointer_140c72ca0<RefCounted_140c72ca0> Pointer_140c72ca0;

class PointerArray_140c72ca0 : public BSTArrayHeapAllocator
{
public:
    void FUN_140c72ca0(bool freeMemory);

    BSTArrayBase base;      // 0x10
};

// Releases every element, optionally frees the block, and empties the array.
void PointerArray_140c72ca0::FUN_140c72ca0(bool freeMemory)
{
    Pointer_140c72ca0* element = (Pointer_140c72ca0*)data;
    if (element)
    {
        uint32_t count = base.size;
        for (uint32_t i = 0; i < count; ++i)
            element[i].~Pointer_140c72ca0();
        if (freeMemory)
            Deallocate();
        base.size = 0;
    }
}
}   // namespace f4m_140c72ca0

// @f4 0x140c72d60
namespace f4m_140c72d60 {
// Reference-counted engine object (NiRefObject layout).
class NiRefObject
{
public:
    virtual ~NiRefObject();

    volatile long refCount;  // 0x08
};

// Counted pointer (NiPointer): releasing the last reference deletes the object.
struct RefPointer
{
    NiRefObject* object;

    ~RefPointer()
    {
        NiRefObject* held = object;
        if (held && _InterlockedDecrement(&held->refCount) == 0)
            delete held;
    }
};

// BSTArray<RefPointer>: the shared heap block followed by the element count.
struct RefPointerArray : BSTArrayHeapAllocator, BSTArrayBase
{
    RefPointer* items() const { return static_cast<RefPointer*>(data); }

    void FUN_140c72d60(uint32_t first, uint32_t count);
};

// Destroys count elements starting at index first.
void RefPointerArray::FUN_140c72d60(uint32_t first, uint32_t count)
{
    RefPointer* elements = &items()[first];
    for (uint32_t index = 0; index < count; ++index)
        elements[index].~RefPointer();
}
}   // namespace f4m_140c72d60

// @f4 0x140c72dc0
namespace f4m_140c72dc0 {
class TESObjectREFR;
class MagicTarget {
public:
    virtual TESObjectREFR* GetTargetStatsObject();
};

// src: PC_PDB_2019 0x140c72dc0
TESObjectREFR* MagicTarget::GetTargetStatsObject()
{
    return 0;
}
}   // namespace f4m_140c72dc0

// @f4 0x140c72dd0
namespace f4m_140c72dd0 {
struct TESCondition {
    void* pHead;
};

class EffectSetting {
public:
    char pad00[0x1a8];
    TESCondition Conditions;

    bool HasConditions() const;
};

// src: PC_PDB_2019 0x140c72dd0
bool EffectSetting::HasConditions() const
{
    return this->Conditions.pHead != 0;
}
}   // namespace f4m_140c72dd0

// @f4 0x140c72de0
namespace f4m_140c72de0 {
// Reserve the first block through the allocator functor.
bool FUN_141b10d50(BSTArrayBase* array, BSTArrayBase::IAllocatorFunctor& allocator, uint32_t capacity, uint32_t itemSize);

// A BSScrapArray of pointers: the allocator, then the element count.
struct ScrapPointerArray140c72de0 {
    BSScrapArrayAllocator allocator;  // 00
    BSTArrayBase base;                // 18

    bool FUN_140c72de0(uint32_t capacity);
};

// Reserve room for `capacity` pointers.
bool ScrapPointerArray140c72de0::FUN_140c72de0(uint32_t capacity)
{
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(&allocator);
    return FUN_141b10d50(&base, functor, capacity, sizeof(void*));
}
}   // namespace f4m_140c72de0

// @f4 0x140c72e20
namespace f4m_140c72e20 {
// addr: 0x140c72e20
// src: PC_PDB_2019 0x140c72e20
// src: public symbol name BSTArray<BSTSmartPointer<ActiveEffect> >::Insert


// BSTArrayBase::InsertUninitialized
bool FUN_141b10e10(BSTArrayBase* self, const BSTArrayBase::IAllocatorFunctor& allocator, void* items, uint32_t capacity, uint32_t index, uint32_t itemSize);

struct ActiveEffect_140c72e20
{
    void* vtable;
    long refCount;
};

struct ActiveEffectPtr_140c72e20
{
    ActiveEffectPtr_140c72e20(const ActiveEffectPtr_140c72e20& rhs)
    {
        ptr = rhs.ptr;
        ActiveEffect_140c72e20* p = rhs.ptr;
        if (p)
            _InterlockedIncrement(&p->refCount);
    }

    ActiveEffect_140c72e20* ptr;
};

struct ActiveEffectArray_140c72e20
{
    bool FUN_140c72e20(uint32_t aiIndex, const ActiveEffectPtr_140c72e20& aValue);

    BSTArrayHeapAllocator alloc;
    BSTArrayBase base;
};

bool ActiveEffectArray_140c72e20::FUN_140c72e20(uint32_t aiIndex, const ActiveEffectPtr_140c72e20& aValue)
{
    bool inserted = FUN_141b10e10(&base, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&alloc), alloc.data, alloc.capacity, aiIndex, sizeof(ActiveEffectPtr_140c72e20));
    if (inserted)
        new (&((ActiveEffectPtr_140c72e20*)alloc.data)[aiIndex]) ActiveEffectPtr_140c72e20(aValue);
    return inserted;
}
}   // namespace f4m_140c72e20

// @f4 0x140c72ea0
namespace f4m_140c72ea0 {
// An array: the allocator, then the count.  src: modding community (BSTArray layout)
class Array : public BSTArrayHeapAllocator, public BSTArrayBase {
public:
    void FUN_140c72ea0(uint32_t count);
};

void FUN_141b10e10(BSTArrayBase* base, BSTArrayBase::IAllocatorFunctor& functor, void* data, uint32_t capacity, uint32_t count, uint32_t itemSize);

// Changes the array to the count, growing through the allocator.
void Array::FUN_140c72ea0(uint32_t count)
{
    uint32_t oldCapacity = capacity;
    void* oldData = data;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
    FUN_141b10e10(this, functor, oldData, oldCapacity, count, 8);
}
}   // namespace f4m_140c72ea0

// @f4 0x140c72ee0
namespace f4m_140c72ee0 {
class EnchantmentItem {
public:
    bool IsExtendDuration() const;
};

// src: PC_PDB_2019 0x140c72ee0
bool EnchantmentItem::IsExtendDuration() const
{
    struct Bits2 {
        uint8_t below : 2;
        uint8_t flag : 1;
    };
    char* self = (char*)this;
    char* value1 = *reinterpret_cast<char**>(self);
    char* result2 = (*reinterpret_cast<char* (***)(char*)>(self))[128](self);
    uint8_t value3 = *reinterpret_cast<uint8_t*>((result2 + 0x4));
    bool value4 = (reinterpret_cast<const Bits2*>((result2 + 0x4))->flag & 1) != 0;
    return value4;
}
}   // namespace f4m_140c72ee0

// @f4 0x140c72f00
namespace f4m_140c72f00 {

class ActiveEffect;

struct BSTSmartPointerActiveEffect
{
	ActiveEffect* pPtr; // +0x0
};

class ActiveEffectList
{
public:
	struct DataA_t
	{
		BSTSmartPointerActiveEffect* data; // +0x0
		uint32_t unk08;
		uint32_t unk0c;
		uint32_t iSize; // +0x10
	} DataA; // +0x0

	bool IsInList(ActiveEffect* apEffect) const;
};

// src: PC_PDB_2019 0x140c72f00
bool ActiveEffectList::IsInList(ActiveEffect* apEffect) const
{
	uint32_t count = this->DataA.iSize;
	uint32_t index = 0xFFFFFFFF;
	for (uint32_t i = 0; i < count && index == 0xFFFFFFFF; ++i) {
		if (this->DataA.data[i].pPtr == apEffect) {
			index = i;
		}
	}
	return index < count;
}

} // namespace f4m_140c72f00

// @f4 0x140c72f50
namespace f4m_140c72f50 {
class MagicTarget {
public:
    virtual bool IsInvulnerable() const;
};

// src: PC_PDB_2019 0x140c72f50
bool MagicTarget::IsInvulnerable() const
{
    return false;
}
}   // namespace f4m_140c72f50

// @f4 0x140c72f60
namespace f4m_140c72f60 {
class MagicTarget {
public:
    virtual bool MagicTargetIsActor();
};

// src: PC_PDB_2019 0x140c72f60
bool MagicTarget::MagicTargetIsActor()
{
    return false;
}
}   // namespace f4m_140c72f60

// @f4 0x140c72f70
namespace f4m_140c72f70 {
struct BSTSmartPointerActiveEffectBSTSmartPointerIntrusiveRefCount;  // BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>

// BSTArray<BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>, BSTArrayHeapAllocator>
struct BSTSmartPointerActiveEffectBSTSmartPointerIntrusiveRefCountArray : BSTArrayHeapAllocator, BSTArrayBase {
    void MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count);  // BSTArray::MoveItems  // src: modding community (Buffout 4 PDB)
};

// Moves count items from srcIndex to destIndex inside the block.
void BSTSmartPointerActiveEffectBSTSmartPointerIntrusiveRefCountArray::MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count)
{
    BSTArrayBase::MoveItems(data, destIndex, srcIndex, count, 8  /* sizeof(BSTSmartPointer<ActiveEffect,BSTSmartPointerIntrusiveRefCount>) */);
}
}   // namespace f4m_140c72f70

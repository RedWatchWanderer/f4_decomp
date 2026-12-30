// src/f4staging/f4blk_140c70000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <intrin.h>
#include "BSSpinLock.h"
#include <stdint.h>
#include <atomic>
#include "Setting.h"
#include <string.h>

// @f4 0x140c73040
namespace f4m_140c73040 {
struct RefCounted {
    virtual void* Destroy(uint32_t flags) = 0;
    uint32_t refCount;
};

struct RefArray {
    RefCounted** data;
    uint32_t capacity;
    uint32_t pad_0c;
    BSTArrayBase base;
};

static inline void Release(RefCounted* object)
{
    if (object && _InterlockedDecrement(reinterpret_cast<long*>(&object->refCount)) == 0)
        object->Destroy(1);
}

// Removes a run of reference-counted elements from an array, releasing them.
void FUN_140c73040(RefArray* array, uint32_t index, uint32_t count)
{
    if (count == array->base.size) {
        RefCounted** item = array->data;
        if (item) {
            if (array->base.size != 0) {
                for (uint64_t remaining = array->base.size; remaining != 0; ++item, --remaining)
                    Release(*item);
            }
            array->base.size = 0;
        }
    } else {
        RefCounted** item = array->data + index;
        if (count != 0) {
            for (uint64_t remaining = count; remaining != 0; ++item, --remaining)
                Release(*item);
        }
        array->base.MoveItems(array->data, index, index + count, array->base.size - index - count, 8);
        array->base.size -= count;
    }
}
}   // namespace f4m_140c73040

// @f4 0x140c73130
namespace f4m_140c73130 {
class ActiveEffect;

struct BSTSmartPointerIntrusiveRefCount;

// A counted reference to an object.  src: PC_PDB_2019 (class name)
template <class T, class RefCount>
class BSTSmartPointer
{
public:
    T* object;
};

// Points at one element of a BSTArray.  src: PC_PDB_2019 (class name)
template <class T>
class BSTArrayIterator
{
public:
    BSTArrayIterator(T* item) : ptr(item) {}
    BSTArrayIterator(const BSTArrayIterator& other) : ptr(other.ptr) {}
    ~BSTArrayIterator() {}

    T* ptr;
};

// The engine's dynamic array.  src: PC_PDB_2019 (class name)
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // src: PC_PDB_2019
    void Remove(uint32_t index, uint32_t count);

    uint32_t IndexOf(BSTArrayIterator<T> it) { return static_cast<uint32_t>(it.ptr - static_cast<T*>(this->data)); }

    BSTArrayIterator<T> RemoveAt(BSTArrayIterator<T> it);
};

// Removes the element the iterator points at; returns an iterator to the element now at that index.
// src: PC_PDB_2019 0x140c73130
template <class T, class Allocator>
BSTArrayIterator<T> BSTArray<T, Allocator>::RemoveAt(BSTArrayIterator<T> it)
{
    uint32_t index = IndexOf(it);
    Remove(index, 1);
    return BSTArrayIterator<T>(size == 0 ? 0 : static_cast<T*>(this->data) + index);
}

template BSTArrayIterator<BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> > BSTArray<BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount>, BSTArrayHeapAllocator>::RemoveAt(BSTArrayIterator<BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> >);
}   // namespace f4m_140c73130

// @f4 0x140c731a0
namespace f4m_140c731a0 {
// addr: 0x140fdee10
// src: reasoned from PC_PDB_2019 0x140fdee10 (BSTArray<BSPointerHandleSmartPointer<Projectile handle>,BSTArrayHeapAllocator>::RemoveFast)

struct Item_140fdee10
{
    uint64_t ptr;
};

class Iterator_140fdee10
{
public:
    Iterator_140fdee10() : pItem(0) {}
    Iterator_140fdee10(Item_140fdee10* apItem) : pItem(apItem) {}
    Iterator_140fdee10(const Iterator_140fdee10& arOther) : pItem(arOther.pItem) {}

    Item_140fdee10* pItem;
};

class Array_140fdee10
{
public:
    bool empty() const { return uiSize == 0; }

    unsigned int IndexOf(Iterator_140fdee10 aWhere)
    {
        return static_cast<unsigned int>(aWhere.pItem - pData);
    }

    Iterator_140fdee10 At(unsigned int auiIndex)
    {
        if (empty())
            return Iterator_140fdee10();
        return Iterator_140fdee10(pData + auiIndex);
    }

    void FUN_140c73210(unsigned int auiIndex, unsigned int auiHowMany);
    Iterator_140fdee10 FUN_140c731a0(Iterator_140fdee10 aWhere);

    Item_140fdee10* pData;   // 00
    uint32_t uiCapacity;     // 08
    uint32_t uiPad;          // 0c
    uint32_t uiSize;         // 10
};

Iterator_140fdee10 Array_140fdee10::FUN_140c731a0(Iterator_140fdee10 aWhere)
{
    unsigned int uiIndex = IndexOf(aWhere);
    FUN_140c73210(uiIndex, 1);
    return At(uiIndex);
}
}   // namespace f4m_140c731a0

// @f4 0x140c73210
namespace f4m_140c73210 {
struct _140c73210_Ref {
    void* vtbl;
    volatile long refCount;
    void Delete(int d) {
        typedef void (__fastcall *Fn)(void*, int);
        (*(Fn**)this)[0](this, d);
    }
};

struct _140c73210_Ptr {
    _140c73210_Ref* p;
    ~_140c73210_Ptr() {
        _140c73210_Ref* r = p;
        if (r && _InterlockedDecrement(&r->refCount) == 0) {
            r->Delete(1);
        }
    }
};

struct _140c73210_Arr {
    _140c73210_Ptr* data;
    uint32_t pad08;
    uint32_t cap;
    uint32_t size;

    // src: reasoned name
    void __fastcall RemoveRange(uint32_t idx, uint32_t count);
};

void __fastcall _140c73210_Arr::RemoveRange(uint32_t idx, uint32_t count) {
    uint32_t tail = size - idx - count;
    uint32_t moveCnt = count;
    if (tail < count) {
        moveCnt = tail;
    }
    _140c73210_Ptr* p = &data[idx];
    if (count) {
        uint64_t i = count;
        do {
            p->~_140c73210_Ptr();
            ++p;
            --i;
        } while (i);
    }
    ((BSTArrayBase*)&size)->MoveItems(data, idx, size - moveCnt, moveCnt, 8);
    size -= count;
}
}   // namespace f4m_140c73210

// @f4 0x140c732d0
namespace f4m_140c732d0 {
class DispatchInterface140c732d0_28 {
public:

    virtual uint64_t Invoke(uint32_t) = 0;
};

void FUN_140c732d0(uint64_t arg1)
{
    const uint32_t value61 = *reinterpret_cast<const uint32_t*>(arg1 + 0x10);
    const uint64_t value91 = *reinterpret_cast<const uint64_t*>(arg1);
    const uint64_t value171 = *reinterpret_cast<const uint64_t*>(value91 + (static_cast<uint64_t>((value61 - 1)) * 8));
    if (!(value171 == 0)) {
        const uint32_t atomicValue261 = static_cast<uint32_t>(reinterpret_cast<std::atomic<uint32_t>*>(value171 + 0x8)->fetch_sub(1) - 1);
        if (!(atomicValue261 != 0)) {
            const uint64_t value321 = *reinterpret_cast<const uint64_t*>(value171);
            reinterpret_cast<DispatchInterface140c732d0_28*>(value171)->Invoke(1);
        }
    }
    *reinterpret_cast<uint32_t*>(arg1 + 0x10) = (*reinterpret_cast<const uint32_t*>(arg1 + 0x10) - 1);
}
}   // namespace f4m_140c732d0

// @f4 0x140c733a0
namespace f4m_140c733a0 {
// The reference-count policy of BSTSmartPointer: the object carries its own count.  src: RTTI
struct BSTSmartPointerIntrusiveRefCount
{
};

// A magic effect: the array holds smart pointers to one.  src: RTTI
class ActiveEffect
{
public:
	virtual ~ActiveEffect();   // 0x00: the vtable's first entry is the deleting destructor
	long m_lRefCount;          // 0x08
};

// A pointer that keeps its object alive while it is held.  src: RTTI
template <class T, class RefPolicy = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
	T* m_pObject;   // 0x00
};

typedef BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> ActiveEffectPtr;

// The heap allocator's two operations.  Their real names are BSTArrayHeapAllocator::Allocate and
// BSTArrayHeapAllocator::Reallocate (src: PC_PDB_2019 0x141b10ff0 and 0x141b11070); the shared header declares neither.
bool FUN_141b10ff0(void* apAllocator, uint32_t aiCount, uint32_t aiItemSize);
bool FUN_141b11070(void* apAllocator, uint32_t aiNewSize, uint32_t aiOldSize, uint32_t aiShiftCount, uint32_t aiBackCount,
                   uint32_t aiItemSize);

// The engine's dynamic array over a heap block: data at 0 and capacity at 8 (BSTArrayHeapAllocator), size at 0x10
// (BSTArrayBase).
template <class T, class Allocator>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
private:
	// Releases the items [aiStart, aiStart + aiCount).  src: PC_PDB_2019 0x140c72d60 (defined elsewhere)
	void DestructItems(uint32_t aiStart, uint32_t aiCount);

	// Installs an empty item in each of the aiCount slots that follow item aiStart.
	void ConstructItems(uint32_t aiStart, uint32_t aiCount)
	{
		T* pItem = (T*)data + aiStart;
		for (uint32_t i = 0; i < aiCount; ++i)
		{
			if (pItem)
				pItem->m_pObject = 0;
			++pItem;
		}
	}

public:
	bool SetSize(uint32_t aiNewSize);
};

// Makes the array hold aiNewSize items: the items it already has keep their objects, the ones it gains are empty
// pointers, and the ones it loses drop their reference (the last one deletes the object).
// src: PC_PDB_2019 0x140c733a0
template <>
bool BSTArray<ActiveEffectPtr, BSTArrayHeapAllocator>::SetSize(uint32_t aiNewSize)
{
	bool bResult = true;
	if (!aiNewSize)
	{
		// Empty it: every item drops its reference, the block itself stays.
		if (data)
		{
			ActiveEffectPtr* pItem = (ActiveEffectPtr*)data;
			uint32_t uiCount = size;
			for (uint32_t i = 0; i < uiCount; ++i)
			{
				ActiveEffect* pEffect = pItem->m_pObject;
				if (pEffect && _InterlockedDecrement(&pEffect->m_lRefCount) == 0)
					delete pEffect;
				++pItem;
			}
			size = 0;
		}
	}
	else if (aiNewSize == size)
	{
		bResult = true;
	}
	else if (aiNewSize > capacity)
	{
		// Grow the block, then fill the items past the old count.
		if (!capacity)
			bResult = FUN_141b10ff0(this, aiNewSize, sizeof(ActiveEffectPtr));
		else
			bResult = FUN_141b11070(this, aiNewSize, size, 0, 0, sizeof(ActiveEffectPtr));
		if (!bResult)
			goto done;
		ConstructItems(size, aiNewSize - size);
	}
	else if (aiNewSize < size)
	{
		// The block is big enough: release the items that fall off the end.
		DestructItems(aiNewSize, size - aiNewSize);
	}
	else
	{
		// The block is big enough: fill the items the new count adds.
		ConstructItems(size, aiNewSize - size);
	}
	size = aiNewSize;
done:
	return bResult;
}
}   // namespace f4m_140c733a0

// @f4 0x140c735b0
namespace f4m_140c735b0 {
// Object whose first word keys the handle it owns.
struct HandleOwner
{
    uint32_t key;   // +0x00
};

// Opaque entry of the global handle store.
struct HandleEntry;

// The store keeps its entry table 0x200 bytes into the global object.
extern HandleEntry* DAT_1458cd0a0;

void FUN_14000eea0(void* table, void* entry, uint32_t key);

// Drops the handle held through the pointer to pointer when it is set.
bool FUN_140c735b0(HandleOwner* owner, void** handle)
{
    void* entry = *handle;
    if (entry)
    {
        FUN_14000eea0((char*)DAT_1458cd0a0 + 0x200, entry, owner->key);
    }
    return false;
}
}   // namespace f4m_140c735b0

// @f4 0x140c73600
namespace f4m_140c73600 {
// Resource entry control word; its state is published asynchronously.
struct ResourceEntryControl {
    volatile unsigned int Value;
};

// Resource entry as seen by the lambda functor.
struct ResourceEntry {
    unsigned char reserved[0xC];
    ResourceEntryControl Ctrl;
};

extern "C" void FUN_14000e040(void* aDb, ResourceEntry* aEntry);

extern unsigned __int64 DAT_1458cd0a0;

// src: PDB 1.10.155 <lambda_4b8419320259b2f2cc53891aa22d910e>::operator()
char FUN_140c73600(void* aHandle, ResourceEntry** aEntries)
{
    ResourceEntry* entry = *aEntries;
    char* dbBase = (char*)DAT_1458cd0a0;

    unsigned int state = entry->Ctrl.Value & 0x70000000u;
    state += 0xF0000000u;
    if ((state & 0xEFFFFFFFu) == 0) {
        FUN_14000e040(dbBase + 0x100, entry);
        (void)entry->Ctrl.Value;
    }
    return 1;
}
}   // namespace f4m_140c73600

// @f4 0x140c73650
namespace f4m_140c73650 {

class ActorValueInfo;
class MagicItem;

class ActorValue
{
public:
	uint8_t pad000[0x120];
	ActorValueInfo* unk120; // +0x120
	uint8_t pad128[0xd8];
	ActorValueInfo* unk200; // +0x200
};

class BSTSingletonImplicit_ActorValue
{
public:
	static ActorValue& QInstance();
};

class MagicItem
{
public:
	virtual void unk00();
	virtual void unk08();
	virtual void unk10();
	virtual void unk18();
	virtual void unk20();
	virtual void unk28();
	virtual void unk30();
	virtual void unk38();
	virtual void unk40();
	virtual void unk48();
	virtual void unk50();
	virtual void unk58();
	virtual void unk60();
	virtual void unk68();
	virtual void unk70();
	virtual void unk78();
	virtual void unk80();
	virtual void unk88();
	virtual void unk90();
	virtual void unk98();
	virtual void unka0();
	virtual void unka8();
	virtual void unkb0();
	virtual void unkb8();
	virtual void unkc0();
	virtual void unkc8();
	virtual void unkd0();
	virtual void unkd8();
	virtual void unke0();
	virtual void unke8();
	virtual void unkf0();
	virtual void unkf8();
	virtual void unk100();
	virtual void unk108();
	virtual void unk110();
	virtual void unk118();
	virtual void unk120();
	virtual void unk128();
	virtual void unk130();
	virtual void unk138();
	virtual void unk140();
	virtual void unk148();
	virtual void unk150();
	virtual void unk158();
	virtual void unk160();
	virtual void unk168();
	virtual void unk170();
	virtual void unk178();
	virtual void unk180();
	virtual void unk188();
	virtual void unk190();
	virtual void unk198();
	virtual void unk1a0();
	virtual void unk1a8();
	virtual void unk1b0();
	virtual void unk1b8();
	virtual void unk1c0();
	virtual void unk1c8();
	virtual void unk1d0();
	virtual void unk1d8();
	virtual void unk1e0();
	virtual void unk1e8();
	virtual void unk1f0();
	virtual void unk1f8();
	virtual void unk200();
	virtual void unk208();
	virtual void unk210();
	virtual void unk218();
	virtual void unk220();
	virtual void unk228();
	virtual void unk230();
	virtual void unk238();
	virtual void unk240();
	virtual void unk248();
	virtual void unk250();
	virtual void unk258();
	virtual void unk260();
	virtual void unk268();
	virtual void unk270();
	virtual void unk278();
	virtual void unk280();
	virtual void unk288();
	virtual void unk290();
	virtual void unk298();
	virtual void unk2a0();
	virtual void unk2a8();
	virtual void unk2b0();
	virtual void unk2b8();
	virtual void unk2c0();
	virtual void unk2c8();
	virtual void unk2d0();
	virtual void unk2d8();
	virtual void unk2e0();
	virtual void unk2e8();
	virtual void unk2f0();
	virtual void unk2f8();
	virtual void unk300();
	virtual void unk308();
	virtual void unk310();
	virtual void unk318();
	virtual void unk320();
	virtual void unk328();
	virtual void unk330();
	virtual int GetSpellType() const; // 0x338
	virtual void unk340();
	virtual int GetCastingType() const; // 0x348
};

namespace MagicSystem {
enum CastingSource : int {
	LEFT_HAND = 0,
	RIGHT_HAND = 1,
	OTHER = 2,
	INSTANT = 3,
	CASTING_SOURCE_COUNT = 4,
};
}

namespace MagicUtilities {

// src: PC_PDB_2019 0x140c73650
const ActorValueInfo* GetAssociatedResource(const MagicItem* apSpell, MagicSystem::CastingSource aeSource)
{
	if (apSpell != 0)
	{
		int type = apSpell->GetSpellType();
		if (type != 0)
		{
			type -= 3;
			if (type != 0)
			{
				type -= 2;
				if (type != 0)
				{
					type -= 1;
					if (type == 0 || type == 6)
					{
						if (apSpell->GetCastingType() != 0)
						{
							ActorValue& global = BSTSingletonImplicit_ActorValue::QInstance();
							if (aeSource == 0)
								return global.unk120;
							return global.unk200;
						}
					}
				}
			}
		}
	}
	return 0;
}

} // namespace MagicUtilities
} // namespace f4m_140c73650

// @f4 0x140c736e0
namespace f4m_140c736e0 {
class MagicItem;
class ActorValueInfo;

namespace MagicSystem {
enum CannotCastReason : int;
enum CastingSource : int;
}

class ActorValue {
public:
    char pad000[0x120];
    ActorValueInfo* pLEFT_ITEM_CHARGE;   // 0x120
    char pad128[0xD8];
    ActorValueInfo* pRIGHT_ITEM_CHARGE;  // 0x200
    char pad208[0x270];
};

template<class T>
struct BSTSingletonImplicit {
    static T& QInstance();
};

namespace MagicUtilities {
const ActorValueInfo* GetAssociatedResource(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
MagicSystem::CannotCastReason GetAssociatedResourceReason(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
}

// src: PC_PDB_2019 0x140c736e0
MagicSystem::CannotCastReason MagicUtilities::GetAssociatedResourceReason(const MagicItem* apSpell, MagicSystem::CastingSource aeSource)
{
    const ActorValueInfo* pinfo;
    int64_t value2;

    pinfo = MagicUtilities::GetAssociatedResource(apSpell, aeSource);
    value2 = (int64_t)&BSTSingletonImplicit<ActorValue>::QInstance();
    if ((int64_t)pinfo != *(int64_t*)(value2 + 0x200)) {
        value2 = (int64_t)&BSTSingletonImplicit<ActorValue>::QInstance();
        if ((int64_t)pinfo != *(int64_t*)(value2 + 0x120)) {
            return (MagicSystem::CannotCastReason)0;
        }
    }
    return (MagicSystem::CannotCastReason)5;
}
}   // namespace f4m_140c736e0

// @f4 0x140c737e0
namespace f4m_140c737e0 {
class ActorValueInfo;

class ActorValue
{
public:
    char pad000[0x120];
    ActorValueInfo* LeftItemCharge;     // 0x120
    char pad128[0x200 - 0x128];
    ActorValueInfo* RightItemCharge;    // 0x200
};

template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

namespace MagicSystem
{
    enum SpellType
    {
        SPELL_TYPE_SPELL = 0,
        SPELL_TYPE_POWER = 3,
        SPELL_TYPE_ADDICTION = 5,
        SPELL_TYPE_ENCHANTMENT = 6,
        SPELL_TYPE_STAFF_ENCHANTMENT = 12
    };

    enum CastingType
    {
        CASTING_TYPE_CONSTANT_EFFECT = 0,
        CASTING_TYPE_FIRE_AND_FORGET = 1,
        CASTING_TYPE_CONCENTRATION = 2
    };

    enum CastingSource
    {
        CASTING_SOURCE_LEFT_HAND = 0,
        CASTING_SOURCE_RIGHT_HAND = 1,
        CASTING_SOURCE_OTHER = 2,
        CASTING_SOURCE_INSTANT = 3
    };
}

class MagicItem
{
public:
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003(); virtual void v004();
    virtual void v005(); virtual void v006(); virtual void v007(); virtual void v008(); virtual void v009();
    virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013(); virtual void v014();
    virtual void v015(); virtual void v016(); virtual void v017(); virtual void v018(); virtual void v019();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023(); virtual void v024();
    virtual void v025(); virtual void v026(); virtual void v027(); virtual void v028(); virtual void v029();
    virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033(); virtual void v034();
    virtual void v035(); virtual void v036(); virtual void v037(); virtual void v038(); virtual void v039();
    virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043(); virtual void v044();
    virtual void v045(); virtual void v046(); virtual void v047(); virtual void v048(); virtual void v049();
    virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053(); virtual void v054();
    virtual void v055(); virtual void v056(); virtual void v057(); virtual void v058(); virtual void v059();
    virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063(); virtual void v064();
    virtual void v065(); virtual void v066(); virtual void v067(); virtual void v068(); virtual void v069();
    virtual void v070(); virtual void v071(); virtual void v072(); virtual void v073(); virtual void v074();
    virtual void v075(); virtual void v076(); virtual void v077(); virtual void v078(); virtual void v079();
    virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083(); virtual void v084();
    virtual void v085(); virtual void v086(); virtual void v087(); virtual void v088(); virtual void v089();
    virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093(); virtual void v094();
    virtual void v095(); virtual void v096(); virtual void v097(); virtual void v098(); virtual void v099();
    virtual void v100(); virtual void v101(); virtual void v102();
    virtual MagicSystem::SpellType GetSpellType() const;        // slot 103 (0x338)
    virtual void v104();
    virtual MagicSystem::CastingType GetCastingType() const;    // slot 105 (0x348)
};

namespace MagicUtilities
{
    bool UsesResourceWhileCasting(const MagicItem* apSpell, MagicSystem::CastingSource aeSource);
}

// src: PC_PDB_2019 0x140c737e0
bool MagicUtilities::UsesResourceWhileCasting(const MagicItem* apSpell, MagicSystem::CastingSource aeSource)
{
    if (apSpell)
    {
        switch (apSpell->GetSpellType())
        {
        case MagicSystem::SPELL_TYPE_SPELL:
        case MagicSystem::SPELL_TYPE_POWER:
        case MagicSystem::SPELL_TYPE_ADDICTION:
            return false;
        case MagicSystem::SPELL_TYPE_ENCHANTMENT:
        case MagicSystem::SPELL_TYPE_STAFF_ENCHANTMENT:
            if (apSpell->GetCastingType() != MagicSystem::CASTING_TYPE_CONSTANT_EFFECT && aeSource != MagicSystem::CASTING_SOURCE_INSTANT)
            {
                ActorValueInfo* pChargeAV;
                if (aeSource == MagicSystem::CASTING_SOURCE_LEFT_HAND)
                    pChargeAV = BSTSingletonImplicit<ActorValue>::QInstance().LeftItemCharge;
                else
                    pChargeAV = BSTSingletonImplicit<ActorValue>::QInstance().RightItemCharge;
                if (pChargeAV && apSpell->GetCastingType() == MagicSystem::CASTING_TYPE_CONCENTRATION)
                    return true;
            }
            break;
        }
    }
    return false;
}
}   // namespace f4m_140c737e0

// @f4 0x140c73930
namespace f4m_140c73930 {

struct NiAVObject;
class bhkNPCollisionObject;

struct hknpBodyId {
	uint32_t value;
};

struct hknpBody {
	char unknown00[0x40];
	uint8_t m_flags;              // +0x40
	char unknown41[3];
	uint32_t m_collisionFilterInfo; // +0x44
};

struct TESForm {
	char unknown00[0x1a];
	uint8_t cFormType;           // +0x1a
};

struct OBJ_REFR {
	char pad00[0x20];
	TESForm* pObjectReference; // +0x20
};

class TESObjectREFR {
public:
	virtual void Unused000();

	NiAVObject* Get3D() { return ((NiAVObject* (*)(TESObjectREFR*))(*(void***)this)[0x460 / 8])(this); }

	char unknown08[0xc0 - 8];
	OBJ_REFR data; // +0xc0
};

extern "C" TESObjectREFR* DAT_145a6aa80;
extern "C" bool DAT_145a6aa88;

namespace bhkUtilFunctions {
bhkNPCollisionObject* FindFirstCollisionObject(NiAVObject* apObject);
}

class bhkNPCollisionObject {
public:
	hknpBodyId* GetBodyId(hknpBodyId* apResult) const;
	const hknpBody* GetBody() const;
};

namespace MagicUtilities {

// src: PC_PDB_2019 0x140c73930
bool IsValidTelekinesisRef(TESObjectREFR* apRef)
{
	bool bValid = false;
	if (apRef == DAT_145a6aa80) {
		return DAT_145a6aa88;
	}
	if (apRef) {
		if (apRef->data.pObjectReference->cFormType != 0x1f) {
			bhkNPCollisionObject* pCollision = bhkUtilFunctions::FindFirstCollisionObject(apRef->Get3D());
			hknpBodyId bodyId;
			if (pCollision && pCollision->GetBodyId(&bodyId)->value != 0x7fffffff) {
				const hknpBody* pBody = pCollision->GetBody();
				if (pBody && !(pBody->m_flags & 5)) {
					uint32_t layer = pBody->m_collisionFilterInfo & 0x7f;
					if (layer - 4 <= 1 || layer == 0x1d) {
						bValid = true;
					}
				}
			}
		}
		DAT_145a6aa80 = apRef;
		DAT_145a6aa88 = bValid;
	}
	return bValid;
}

} // namespace MagicUtilities
} // namespace f4m_140c73930

// @f4 0x140c73a00
namespace f4m_140c73a00 {
// A BSTArray of pointers, walked from the first item to the last.  src: modding community (CommonLibF4); layout src:
// shared header
template <class T>
struct PointerArray : BSTArrayHeapAllocator, BSTArrayBase {
    bool empty() const { return size == 0; }
    T** begin() { return empty() ? 0 : static_cast<T**>(data); }
    T** end() { return empty() ? 0 : static_cast<T**>(data) + size; }
};

// An actor.  src: RTTI
class Actor;

// A form.  src: RTTI
class TESForm {
public:
    uint8_t pad000[0x16c];
    uint32_t flags;  // src: reasoned (+0x16c; bit 1: skip)

    bool IsSkipped() const { return (flags & 2) != 0; }
};

// Holds every form the game loaded.  src: modding community (Buffout 4 PDB, name); layout src: reasoned
struct TESDataHandler {
    uint8_t pad000[0x998];  // src: reasoned (the forms start at +0x998)
    PointerArray<TESForm> forms;
};

// The data handler.  src: reasoned
extern TESDataHandler* DAT_1458cf080;

// The check run on each form for the actor (a lambda of the game, called as its own function).  src: reasoned
struct OrphanedModifierCheck {
    // _lambda_676bdbe26358cb721b8ba65552e2eb11_::operator()  // src: modding community (Buffout 4 PDB)
    int32_t FUN_140c73f10(TESForm* form);

    Actor& actor;
};

namespace MagicUtilities {
// MagicUtilities::CleanupOrphanedModifiers  // src: modding community (Buffout 4 PDB)
void CleanupOrphanedModifiers(Actor& actor);

// Removes the actor's modifiers that no longer have a source.
void CleanupOrphanedModifiers(Actor& actor)
{
    OrphanedModifierCheck check = { actor };
    for (TESForm* form : DAT_1458cf080->forms) {
        if (form && !form->IsSkipped() && !check.FUN_140c73f10(form)) {
            break;
        }
    }
}
}
}   // namespace f4m_140c73a00

// @f4 0x140c73a80
namespace f4m_140c73a80 {

class Part
{
public:
	virtual void Unused();
	virtual void Destroy();
	uint32_t refCount;
};

struct Target
{
	uint64_t unk00;
	uint64_t unk08;
	uint64_t unk10;
	uint64_t unk18;
	Part part;
};

struct BSPointerHandleSmartPointer
{
	Target* ptr;
};

bool ResolveHandle_14000ac90(const uint32_t* handle, BSPointerHandleSmartPointer& out);
void SendSwitchRaceCompleteEvent(const BSPointerHandleSmartPointer* target);

class Actor
{
public:
	const uint32_t* GetHandle(uint32_t* out);

	uint64_t unk0;
	uint64_t unk8;
	uint64_t unk10;
	uint64_t unk18;
	uint64_t unk20;
	uint64_t unk28;
	uint64_t unk30;
	uint64_t unk38;
	uint64_t unk40;
	uint64_t unk48;
	uint64_t unk50;
	uint64_t unk58;
	uint64_t unk60;
	uint64_t unk68;
	uint64_t unk70;
	uint64_t unk78;
	uint64_t unk80;
	uint64_t unk88;
	uint64_t unk90;
	uint64_t unk98;
	uint64_t unkA0;
	uint64_t unkA8;
	uint64_t unkB0;
	uint64_t unkB8;
	uint64_t unkC0;
	uint64_t unkC8;
	uint64_t unkD0;
	uint64_t unkD8;
	uint64_t unkE0;
	uint64_t unkE8;
	uint64_t unkF0;
	uint64_t unkF8;
	uint64_t unk100;
	uint64_t unk108;
	uint64_t unk110;
	uint64_t unk118;
	uint64_t unk120;
	uint64_t unk128;
	uint64_t unk130;
	uint64_t unk138;
	uint64_t unk140;
	uint64_t unk148;
	uint64_t unk150;
	uint64_t unk158;
	uint64_t unk160;
	uint64_t unk168;
	uint64_t unk170;
	uint64_t unk178;
	uint64_t unk180;
	uint64_t unk188;
	uint64_t unk190;
	uint64_t unk198;
	uint64_t unk1A0;
	uint64_t unk1A8;
	uint64_t unk1B0;
	uint64_t unk1B8;
	uint64_t unk1C0;
	uint64_t unk1C8;
	uint64_t unk1D0;
	uint64_t unk1D8;
	uint64_t unk1E0;
	uint64_t unk1E8;
	uint64_t unk1F0;
	uint64_t unk1F8;
	uint64_t unk200;
	uint64_t unk208;
	uint64_t unk210;
	uint64_t unk218;
	uint64_t unk220;
	uint64_t unk228;
	uint64_t unk230;
	uint64_t unk238;
	uint64_t unk240;
	uint64_t unk248;
	uint64_t unk250;
	uint64_t unk258;
	uint64_t unk260;
	uint64_t unk268;
	uint64_t unk270;
	uint64_t unk278;
	uint64_t unk280;
	uint64_t unk288;
	uint64_t unk290;
	uint64_t unk298;
	uint64_t unk2A0;
	uint64_t unk2A8;
	uint64_t unk2B0;
	uint64_t unk2B8;
	uint64_t unk2C0;
	uint64_t unk2C8;
	uint64_t unk2D0;
	uint64_t unk2D8;
	uint64_t unk2E0;
	uint64_t unk2E8;
	uint64_t unk2F0;
	uint64_t unk2F8;
	uint64_t unk300;
	uint64_t unk308;
	uint64_t unk310;
	uint64_t unk318;
	uint64_t unk320;
	uint64_t unk328;
	uint64_t unk330;
	uint64_t unk338;
	uint64_t unk340;
	uint64_t unk348;
	uint64_t unk350;
	uint64_t unk358;
	uint64_t unk360;
	uint64_t unk368;
	uint64_t unk370;
	uint64_t unk378;
	uint64_t unk380;
	uint64_t unk388;
	uint64_t unk390;
	uint64_t unk398;
	uint64_t unk3A0;
	uint64_t unk3A8;
	uint64_t unk3B0;
	uint64_t unk3B8;
	uint64_t unk3C0;
	uint64_t unk3C8;
	uint64_t unk3D0;
	uint64_t unk3D8;
	uint64_t unk3E0;
	uint64_t unk3E8;
	uint64_t unk3F0;
	uint64_t unk3F8;
	uint64_t unk400;
	uint64_t unk408;
	uint64_t unk410;
	uint64_t unk418;
	uint64_t unk420;
	uint64_t unk428;
	uint64_t unk430;
	uint64_t unk438;
	uint64_t unk440;
	uint64_t unk448;
	uint64_t unk450;
	uint64_t unk458;
	uint64_t unk460;
	uint64_t unk468;
	uint64_t unk470;
	uint64_t unk478;
	uint64_t unk480;
	uint8_t flags488;
};

namespace MagicUtilities {

// src: PC_PDB_2019 0x140c73a80
void SendSwitchRaceComplete(Actor& arActor)
{
	if (arActor.flags488 & 1) {
		uint32_t scratch;
		const uint32_t* handle = arActor.GetHandle(&scratch);
		BSPointerHandleSmartPointer target;
		target.ptr = 0;
		ResolveHandle_14000ac90(handle, target);
		SendSwitchRaceCompleteEvent(&target);
		arActor.flags488 &= 0xfe;
		if (target.ptr) {
			Part* part = &target.ptr->part;
			uint32_t n = (uint32_t)_InterlockedExchangeAdd((long*)&part->refCount, -1) - 1;
			if ((n & 0x3ff) == 0)
				part->Destroy();
		}
	}
}

} // namespace MagicUtilities
} // namespace f4m_140c73a80

// @f4 0x140c73be0
namespace f4m_140c73be0 {

class MagicItem
{
public:
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual void V3();
	virtual void V4();
	virtual void V5();
	virtual void V6();
	virtual void V7();
	virtual void V8();
	virtual void V9();
	virtual void V10();
	virtual void V11();
	virtual void V12();
	virtual void V13();
	virtual void V14();
	virtual void V15();
	virtual void V16();
	virtual void V17();
	virtual void V18();
	virtual void V19();
	virtual void V20();
	virtual void V21();
	virtual void V22();
	virtual void V23();
	virtual void V24();
	virtual void V25();
	virtual void V26();
	virtual void V27();
	virtual void V28();
	virtual void V29();
	virtual void V30();
	virtual void V31();
	virtual void V32();
	virtual void V33();
	virtual void V34();
	virtual void V35();
	virtual void V36();
	virtual void V37();
	virtual void V38();
	virtual void V39();
	virtual void V40();
	virtual void V41();
	virtual void V42();
	virtual void V43();
	virtual void V44();
	virtual void V45();
	virtual void V46();
	virtual void V47();
	virtual void V48();
	virtual void V49();
	virtual void V50();
	virtual void V51();
	virtual void V52();
	virtual void V53();
	virtual void V54();
	virtual void V55();
	virtual void V56();
	virtual void V57();
	virtual void V58();
	virtual void V59();
	virtual void V60();
	virtual void V61();
	virtual void V62();
	virtual void V63();
	virtual void V64();
	virtual void V65();
	virtual void V66();
	virtual void V67();
	virtual void V68();
	virtual void V69();
	virtual void V70();
	virtual void V71();
	virtual void V72();
	virtual void V73();
	virtual void V74();
	virtual void V75();
	virtual void V76();
	virtual void V77();
	virtual void V78();
	virtual void V79();
	virtual void V80();
	virtual void V81();
	virtual void V82();
	virtual void V83();
	virtual void V84();
	virtual void V85();
	virtual void V86();
	virtual void V87();
	virtual void V88();
	virtual void V89();
	virtual void V90();
	virtual void V91();
	virtual void V92();
	virtual void V93();
	virtual void V94();
	virtual void V95();
	virtual void V96();
	virtual void V97();
	virtual void V98();
	virtual void V99();
	virtual void V100();
	virtual void V101();
	virtual void V102();
	virtual unsigned int GetSpellType() const; // slot 103
};

class Calendar
{
public:
	float GetTimeScale() const;
};

extern Calendar* DAT_1458d0ac0;

namespace MagicUtilities {

// src: PC_PDB_2019 0x140c73be0
float GetCooldownTimer(const MagicItem* apSpell)
{
	if (apSpell)
	{
		unsigned int r0 = apSpell->GetSpellType();
		unsigned int v0 = (unsigned int)r0 - 2;
		if ((v0))
		{
			if ((v0 - 1))
			{
				return 0.0f;
			}
			return 3.0f;
		}
		float r1 = DAT_1458d0ac0->GetTimeScale();
		return (3600.0f / r1) * 24.0f;
	}
	return 0.0f;
}

} // namespace MagicUtilities
} // namespace f4m_140c73be0

// @f4 0x140c73c40
namespace f4m_140c73c40 {
extern float DAT_142d00278;

namespace MagicUtilities {
float GetImmunityThreshold();
}

// src: PC_PDB_2019 0x140c73c40
float MagicUtilities::GetImmunityThreshold()
{
    return DAT_142d00278;
}
}   // namespace f4m_140c73c40

// @f4 0x140c73c50
namespace f4m_140c73c50 {
class ActorValueInfo;

class ActorValue {
public:
    char pad000[0x188];
    ActorValueInfo* pPOISON_RESISTANCE; // 0x188
    char pad190[0x168];
    ActorValueInfo* pMAGIC_RESISTANCE;  // 0x2f8
};

template<class T>
struct BSTSingletonImplicit {
    static T& QInstance();
};

class MagicItem {
public:
    virtual void unknown000();
    virtual void unknown008();
    virtual void unknown010();
    virtual void unknown018();
    virtual void unknown020();
    virtual void unknown028();
    virtual void unknown030();
    virtual void unknown038();
    virtual void unknown040();
    virtual void unknown048();
    virtual void unknown050();
    virtual void unknown058();
    virtual void unknown060();
    virtual void unknown068();
    virtual void unknown070();
    virtual void unknown078();
    virtual void unknown080();
    virtual void unknown088();
    virtual void unknown090();
    virtual void unknown098();
    virtual void unknown0a0();
    virtual void unknown0a8();
    virtual void unknown0b0();
    virtual void unknown0b8();
    virtual void unknown0c0();
    virtual void unknown0c8();
    virtual void unknown0d0();
    virtual void unknown0d8();
    virtual void unknown0e0();
    virtual void unknown0e8();
    virtual void unknown0f0();
    virtual void unknown0f8();
    virtual void unknown100();
    virtual void unknown108();
    virtual void unknown110();
    virtual void unknown118();
    virtual void unknown120();
    virtual void unknown128();
    virtual void unknown130();
    virtual void unknown138();
    virtual void unknown140();
    virtual void unknown148();
    virtual void unknown150();
    virtual void unknown158();
    virtual void unknown160();
    virtual void unknown168();
    virtual void unknown170();
    virtual void unknown178();
    virtual void unknown180();
    virtual void unknown188();
    virtual void unknown190();
    virtual void unknown198();
    virtual void unknown1a0();
    virtual void unknown1a8();
    virtual void unknown1b0();
    virtual void unknown1b8();
    virtual void unknown1c0();
    virtual void unknown1c8();
    virtual void unknown1d0();
    virtual void unknown1d8();
    virtual void unknown1e0();
    virtual void unknown1e8();
    virtual void unknown1f0();
    virtual void unknown1f8();
    virtual void unknown200();
    virtual void unknown208();
    virtual void unknown210();
    virtual void unknown218();
    virtual void unknown220();
    virtual void unknown228();
    virtual void unknown230();
    virtual void unknown238();
    virtual void unknown240();
    virtual void unknown248();
    virtual void unknown250();
    virtual void unknown258();
    virtual void unknown260();
    virtual void unknown268();
    virtual void unknown270();
    virtual void unknown278();
    virtual void unknown280();
    virtual void unknown288();
    virtual void unknown290();
    virtual void unknown298();
    virtual void unknown2a0();
    virtual void unknown2a8();
    virtual void unknown2b0();
    virtual void unknown2b8();
    virtual void unknown2c0();
    virtual void unknown2c8();
    virtual void unknown2d0();
    virtual void unknown2d8();
    virtual void unknown2e0();
    virtual void unknown2e8();
    virtual void unknown2f0();
    virtual void unknown2f8();
    virtual void unknown300();
    virtual void unknown308();
    virtual void unknown310();
    virtual void unknown318();
    virtual void unknown320();
    virtual void unknown328();
    virtual void unknown330();
    virtual void unknown338();
    virtual void unknown340();
    virtual void unknown348();
    virtual void unknown350();
    virtual void unknown358();
    virtual void unknown360();
    virtual void unknown368();
    virtual void unknown370();
    virtual void unknown378();
    virtual void unknown380();
    virtual void unknown388();
    virtual void unknown390();
    virtual void unknown398();
    virtual void unknown3a0();
    virtual bool unknown3a8();
};

namespace MagicUtilities {
const ActorValueInfo* GetSpellResistance(const MagicItem& arSpell);
}

// src: PC_PDB_2019 0x140c73c50
const ActorValueInfo* MagicUtilities::GetSpellResistance(const MagicItem& arSpell)
{
    if (const_cast<MagicItem&>(arSpell).unknown3a8()) {
        ActorValue& av = BSTSingletonImplicit<ActorValue>::QInstance();
        return av.pPOISON_RESISTANCE;
    }
    ActorValue& av = BSTSingletonImplicit<ActorValue>::QInstance();
    return av.pMAGIC_RESISTANCE;
}
}   // namespace f4m_140c73c50

// @f4 0x140c73c90
namespace f4m_140c73c90 {
class BaseFormComponent {public:virtual ~BaseFormComponent();};
class TESForm:public BaseFormComponent {
public:
    void* SourceFiles;
    unsigned int iFormFlags,iFormID;
    unsigned short sInGameFormFlags;
    unsigned char cFormType;
};
class MagicItem:public TESForm {};
class EffectItem;
extern "C" void FUN_141b10fd0(BSTArrayHeapAllocator*);
extern "C" void FUN_141b10d00(BSTArrayBase*);
class ArrayAllocatorConstructor:public BSTArrayHeapAllocator {public:ArrayAllocatorConstructor(){FUN_141b10fd0(this);}};
class ArrayBaseConstructor:public BSTArrayBase {public:ArrayBaseConstructor(){FUN_141b10d00(this);}};
template<class T> class BSTArray:public ArrayAllocatorConstructor,public ArrayBaseConstructor {};
class MagicItemTraversalFunctor {
public:
    SETTING_VALUE result;
    MagicItemTraversalFunctor(){memset(&result,0,sizeof(result));}
    virtual bool Visit(EffectItem* effect)=0;
};
class MagicItemDataCollector:public MagicItemTraversalFunctor {
public:
    BSTArray<EffectItem*> ProjectileEffectList;
    EffectItem* pCostliestEffect;
    int iHighestCost;
    EffectItem* pLargestAreaEffect;
    float fHighestArea;
    unsigned int uiFlags;
    bool bSummonsExtraLargeCreature;
    MagicItemDataCollector(MagicItem& spell);
    virtual bool Visit(EffectItem* effect);
};
// src: PC_PDB_2019 0x140c73c90
MagicItemDataCollector::MagicItemDataCollector(MagicItem& spell)
    :pCostliestEffect(0),iHighestCost(-1),pLargestAreaEffect(0),fHighestArea(0),uiFlags(0),bSummonsExtraLargeCreature(false) {
    uiFlags=spell.cFormType==0x21?8:0;
}
}   // namespace f4m_140c73c90

// @f4 0x140c73d10
namespace f4m_140c73d10 {

namespace BSContainer {
enum ForEachResult : int {
    Stop = 0,
    Continue = 1,
    SkipChildren = 2,
};
}   // namespace BSContainer

namespace MagicSystem {
enum Delivery : int;
}   // namespace MagicSystem

enum RACE_SIZE : int;

class TESRace {
public:
    char pad00[0x1AC];
    struct {
        RACE_SIZE eRaceSize;
    } Data;
};

class TESForm {
public:
    char pad00[0x1A];
    uint8_t cFormType;
    char pad1B[0x19D];
    TESRace* linked1B8;
};

class EffectSetting {
public:
    struct EffectSettingData {
        uint32_t iFlags;
        char pad04[0x04];
        TESForm* pAssociatedForm;
        char pad10[0x50];
        uint32_t eArchetype;
        char pad64[0x0C];
        void* pProjectileBase;
        char pad78[0x0C];
        uint32_t eDelivery;
    };

    char pad00[0x70];
    EffectSettingData data;
};

class EffectItem {
public:
    char pad00[0x10];
    EffectSetting* pEffectSetting;

    int GetArea() const;
};

class MagicItem {
public:
    static void CheckItemCost(EffectItem* apItem, MagicSystem::Delivery aeDelivery, bool abAreaOnly, EffectItem*& arpCostliestItem, int& ariMaxCost);
};

struct EffectItemArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase array;
};

class MagicItemDataCollector {
public:
    enum Flag : int {
        DC_SKIP_COST_CHECK = 1,
        DC_SKIP_PROJECTILE_CHECK = 2,
        DC_SKIP_AREA_CHECK = 4,
        DC_FIRST_EFFECT_ONLY = 8,
    };

    char pad08[0x08];
    EffectItemArray ProjectileEffectList;
    EffectItem* pCostliestEffect;
    int iHighestCost;
    uint32_t pad34;
    EffectItem* pLargestAreaEffect;
    float fHighestArea;
    unsigned int uiFlags;
    bool bSummonsExtraLargeCreature;

    virtual BSContainer::ForEachResult operator()(EffectItem* apItem);
};

// src: PC_PDB_2019 0x140c73d10
BSContainer::ForEachResult MagicItemDataCollector::operator()(EffectItem* apItem)
{
    if (apItem) {
        if (!(uiFlags & DC_SKIP_COST_CHECK))
            MagicItem::CheckItemCost(apItem, static_cast<MagicSystem::Delivery>(5), false, pCostliestEffect, iHighestCost);

        uint8_t flag1 = (uint8_t)(uiFlags >> 1);
        if (!(flag1 & 1)) {
            EffectSetting* pEffectSetting = apItem->pEffectSetting;
            if (pEffectSetting->data.eDelivery == 4 && pEffectSetting->data.pProjectileBase != nullptr) {
                EffectItemArray* list = &ProjectileEffectList;
                BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(&list->allocator);
                uint32_t index = list->array.AddUninitialized(functor, list->allocator.capacity, 8);
                if (index != 0xFFFFFFFF) {
                    EffectItem** slot = static_cast<EffectItem**>(list->allocator.data) + index;
                    if (slot)
                        *slot = apItem;
                }
            }
        }

        EffectSetting* pEffectSetting2 = apItem->pEffectSetting;
        if (pEffectSetting2) {
            if (pEffectSetting2->data.eArchetype == 0x12) {
                TESForm* pform = pEffectSetting2->data.pAssociatedForm;
                if (pform && pform->cFormType == 0x2d) {
                    TESRace* prace = pform->linked1B8;
                    if (prace && prace->Data.eRaceSize == static_cast<RACE_SIZE>(3))
                        bSummonsExtraLargeCreature = true;
                }
            }
        }

        uint8_t flag2 = (uint8_t)(uiFlags >> 2);
        if (!(flag2 & 1)) {
            if (((uint8_t)~(uint8_t)(apItem->pEffectSetting->data.iFlags >> 0x19)) & 1) {
                float area = (float)apItem->GetArea();
                if (area > fHighestArea) {
                    fHighestArea = area;
                    pLargestAreaEffect = apItem;
                }
            }
        }
    }
    uint8_t endFlag = (uint8_t)(uiFlags >> 3);
    return static_cast<BSContainer::ForEachResult>(((uint8_t)~endFlag) & 1);
}
}   // namespace f4m_140c73d10

// @f4 0x140c73e50
namespace f4m_140c73e50 {
struct Holder_140c73e50 {
    char pad[0x200];
    void* slot200;
};

class Object_140c73e50 {
public:
    virtual void Reserved0();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void Reserved5();
    virtual void Reserved6();
    virtual void Reserved7();
    virtual void Reserved8();
    virtual void Reserved9();
    virtual void Reserved10();
    virtual void Reserved11();
    virtual void Reserved12();
    virtual void Reserved13();
    virtual void Reserved14();
    virtual void Reserved15();
    virtual void Reserved16();
    virtual void Reserved17();
    virtual void Reserved18();
    virtual void Reserved19();
    virtual void Reserved20();
    virtual void Reserved21();
    virtual void Reserved22();
    virtual void Reserved23();
    virtual void Reserved24();
    virtual void Reserved25();
    virtual void Reserved26();
    virtual void Reserved27();
    virtual void Reserved28();
    virtual void Reserved29();
    virtual void Reserved30();
    virtual void Reserved31();
    virtual void Reserved32();
    virtual void Reserved33();
    virtual void Reserved34();
    virtual void Reserved35();
    virtual void Reserved36();
    virtual void Reserved37();
    virtual void Reserved38();
    virtual void Reserved39();
    virtual void Reserved40();
    virtual void Reserved41();
    virtual void Reserved42();
    virtual void Reserved43();
    virtual void Reserved44();
    virtual void Reserved45();
    virtual void Reserved46();
    virtual void Reserved47();
    virtual void Reserved48();
    virtual void Reserved49();
    virtual void Reserved50();
    virtual void Reserved51();
    virtual void Reserved52();
    virtual void Reserved53();
    virtual void Reserved54();
    virtual void Reserved55();
    virtual void Reserved56();
    virtual void Reserved57();
    virtual void Reserved58();
    virtual void Reserved59();
    virtual void Reserved60();
    virtual void Reserved61();
    virtual void Reserved62();
    virtual void Reserved63();
    virtual void Reserved64();
    virtual void Reserved65();
    virtual void Reserved66();
    virtual void Reserved67();
    virtual void Reserved68();
    virtual void Reserved69();
    virtual void Reserved70();
    virtual void Reserved71();
    virtual void Reserved72();
    virtual void Reserved73();
    virtual void Reserved74();
    virtual void Reserved75();
    virtual void Reserved76();
    virtual void Reserved77();
    virtual void Reserved78();
    virtual void Reserved79();
    virtual void Reserved80();
    virtual void Reserved81();
    virtual void Reserved82();
    virtual void Reserved83();
    virtual void Reserved84();
    virtual void Reserved85();
    virtual void Reserved86();
    virtual void Reserved87();
    virtual void Reserved88();
    virtual void Reserved89();
    virtual void Reserved90();
    virtual void Reserved91();
    virtual void Reserved92();
    virtual void Reserved93();
    virtual void Reserved94();
    virtual void Reserved95();
    virtual void Reserved96();
    virtual void Reserved97();
    virtual void Reserved98();
    virtual void Reserved99();
    virtual void Reserved100();
    virtual void Reserved101();
    virtual void Reserved102();
    virtual int GetKind();
    virtual void Reserved104();
    virtual int GetCount();
};

struct Source_140c73e50 {
    char pad[0x120];
    void* slot120;
    char pad128[0x200 - 0x128];
    void* slot200;
};

Source_140c73e50* FUN_14006b1f0();

void* FUN_140c73e50(Object_140c73e50* object, int mode, bool flag)
{
    if (!object)
        return 0;
    switch (object->GetKind()) {
    case 0:
    case 3:
    case 5:
        return 0;
    case 6:
    case 12:
        break;
    default:
        return 0;
    }
    if (!object->GetCount())
        return 0;
    if (flag && mode == 3)
        return 0;
    Source_140c73e50* source = FUN_14006b1f0();
    if (mode == 0)
        return source->slot120;
    return source->slot200;
}
}   // namespace f4m_140c73e50

// @f4 0x140c73ff0
namespace f4m_140c73ff0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c73ff0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c73ff0

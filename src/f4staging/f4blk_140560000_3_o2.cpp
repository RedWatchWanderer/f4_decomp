// src/f4staging/f4blk_140560000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "MemoryManager.h"
#include <stdint.h>
#include <new>
#include "BSTArray.h"
#include <stddef.h>

// @f4 0x1405630f0
namespace f4m_1405630f0 {
// FUN_1405630f0: asks the object for a reference-counted result (its virtual function 4 fills a pointer); when it
// gives one, hands it with a_arg to FUN_140563000, then drops the reference (deleting the result at zero).
// src: reasoned (the shape of a smart pointer local; name unknown)

class Result_1405630f0 {
public:
    virtual ~Result_1405630f0();

    volatile long refCount;  // 08
};

void FUN_140563000(Result_1405630f0* a_result, void* a_arg);

class Object_1405630f0 {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual bool Unk04(Result_1405630f0** a_result);  // 20

    void FUN_1405630f0(void* a_arg);
};

void Object_1405630f0::FUN_1405630f0(void* a_arg)
{
    Result_1405630f0* result = 0;
    if (Unk04(&result)) {
        FUN_140563000(result, a_arg);
    }
    Result_1405630f0* held = result;
    if (held && _InterlockedDecrement(&held->refCount) == 0) {
        delete held;
    }
}
}   // namespace f4m_1405630f0

// @f4 0x1405631a0
namespace f4m_1405631a0 {
// `vftable' of BGSEntryPointFunctionDataActivateChoice  // src: PDB 1.10.155
extern const unsigned char DAT_142cb4498[];

class BGSPerk;    // src: PDB 1.10.155
class SpellItem;  // src: PDB 1.10.155

// BGSLocalizedString  // src: PDB 1.10.155
class BGSLocalizedString
{
public:
    BGSLocalizedString();
    void SetString(const char* apData);

    const void* StringData;
};

class BGSEntryPointFunctionData
{
public:
    BGSEntryPointFunctionData(BGSPerk* apParent, unsigned short ausID, const void* apVftable)
    {
        pParent = apParent;
        ID = ausID;
        vftable = apVftable;
    }

    const void* vftable;        // 0x00
    BGSPerk* pParent;           // 0x08
    unsigned short ID;          // 0x10
};

// BGSEntryPointFunctionDataActivateChoice : BGSEntryPointFunctionData  // src: PDB 1.10.155
class BGSEntryPointFunctionDataActivateChoice : public BGSEntryPointFunctionData
{
public:
    BGSEntryPointFunctionDataActivateChoice(BGSPerk* apParent, unsigned short ausID);

    BGSLocalizedString ActivateChoiceLabel;     // 0x18
    SpellItem* pSpell;                          // 0x20
    unsigned short usFlags;                     // 0x28
};

// src: PC_PDB_2019 0x1405631a0
BGSEntryPointFunctionDataActivateChoice::BGSEntryPointFunctionDataActivateChoice(
    BGSPerk* apParent,
    unsigned short ausID)
    : BGSEntryPointFunctionData(apParent, ausID, DAT_142cb4498)
    , ActivateChoiceLabel()
    , pSpell(nullptr)
    , usFlags(0)
{
    ActivateChoiceLabel.SetString(nullptr);
}
}   // namespace f4m_1405631a0

// @f4 0x140563270
namespace f4m_140563270 {
class BGSPerk;
class BSFixedStringCS
{
public:
	void* pData;
	BSFixedStringCS();
};
extern void* DAT_142cb4460[];

class BGSLocalizedString
{
public:
	BSFixedStringCS StringData;
	BGSLocalizedString();
};

class BGSEntryPointFunctionData
{
public:
	void** pVtable;
	BGSPerk* pParent;
	unsigned short ID;

	BGSEntryPointFunctionData(BGSPerk* apParent, unsigned short ausID)
		: pParent(apParent), ID(ausID)
	{
		pVtable = DAT_142cb4460;
	}
};

class BGSEntryPointFunctionDataText : public BGSEntryPointFunctionData
{
public:
	BGSLocalizedString cText;

	BGSEntryPointFunctionDataText(BGSPerk* apParent, unsigned short ausID);
};

// src: PC_PDB_2019 0x140563270
BGSEntryPointFunctionDataText::BGSEntryPointFunctionDataText(BGSPerk* apParent, unsigned short ausID)
	: BGSEntryPointFunctionData(apParent, ausID)
{
}
}   // namespace f4m_140563270

// @f4 0x1405632e0
namespace f4m_1405632e0 {
class BSFixedStringCS
{
public:
	~BSFixedStringCS();

	void* pData;
};

class BGSLocalizedString
{
public:
	BSFixedStringCS StringData;
};

class BGSEntryPointFunctionDataActivateChoice
{
public:
	void** vfptr;
	char pad08[0x10];
	BGSLocalizedString ActivateChoiceLabel;
};

extern void* DAT_142cb4498[];
extern void* DAT_142cb42d8[];

// src: PC_PDB_2019 0x1405632e0
void BGSEntryPointFunctionDataActivateChoice_dtor(BGSEntryPointFunctionDataActivateChoice* self)
{
	self->vfptr = DAT_142cb4498;
	self->ActivateChoiceLabel.StringData.~BSFixedStringCS();
	self->vfptr = DAT_142cb42d8;
}
}   // namespace f4m_1405632e0

// @f4 0x140563310
namespace f4m_140563310 {
extern "C" unsigned int DAT_1438cce00;
extern "C" uint8_t DAT_1438cc980[];

class MemoryManager
{
public:
	bool bInitialized; // +0x0

	void Deallocate(void* apMemory, bool abAligned);
	static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence);
};

extern "C" void* DAT_142cb42d8[];

template <class T, int N, class TMemoryManagementPol>
class BSStringT
{
public:
	T* pString;
};

class BGSEntryPointFunctionData
{
public:
	void** vfptr;
	char pad08[0x10];
};

class BGSEntryPointFunctionDataBooleanGraphVariable : public BGSEntryPointFunctionData
{
public:
	BSStringT<char, -1, void> cVariable;

	~BGSEntryPointFunctionDataBooleanGraphVariable();
};

// src: PC_PDB_2019 0x140563310
BGSEntryPointFunctionDataBooleanGraphVariable::~BGSEntryPointFunctionDataBooleanGraphVariable()
{
	char* pString = cVariable.pString;
	if (pString != NULL)
	{
		if (DAT_1438cce00 != 2)
			MemoryManager::UpdateInitState(reinterpret_cast<char*>(DAT_1438cc980), &DAT_1438cce00);
		reinterpret_cast<MemoryManager*>(DAT_1438cc980)->Deallocate(pString, false);
		cVariable.pString = NULL;
	}

	vfptr = DAT_142cb42d8;
}
}   // namespace f4m_140563310

// @f4 0x1405633c0
namespace f4m_1405633c0 {
class BSFixedStringCS
{
public:
	~BSFixedStringCS();

	void* pData;
};

class BGSLocalizedString
{
public:
	BSFixedStringCS StringData;
};

class BGSEntryPointFunctionDataText
{
public:
	void** vfptr;
	char pad08[0x10];
	BGSLocalizedString cText;
};

extern void* DAT_142cb42d8[];

// src: PC_PDB_2019 0x1405633c0
void BGSEntryPointFunctionDataText_dtor(BGSEntryPointFunctionDataText* self)
{
	self->cText.StringData.~BSFixedStringCS();
	self->vfptr = DAT_142cb42d8;
}
}   // namespace f4m_1405633c0

// @f4 0x140563400
namespace f4m_140563400 {
uint64_t FUN_140560d00(uint32_t, uint64_t, uint64_t);

uint32_t FUN_140563400(uint64_t arg1, uint64_t arg2)
{
    const uint64_t value1 = *reinterpret_cast<const uint64_t*>(arg2);
    if (value1 == 0) {
        return 1;
    }
    const uint64_t value2 = *reinterpret_cast<const uint64_t*>(arg1);
    const uint32_t value3 = *reinterpret_cast<const uint32_t*>(arg1 + 0x8);
    FUN_140560d00(value3, value2, value1);
    return 1;
}
}   // namespace f4m_140563400

// @f4 0x140563430
namespace f4m_140563430 {
// Heap singleton and its initialisation state.
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980;
extern char DAT_142cb42d8;

void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, uint32_t alignment);

struct PolymorphicObject {
    void* vtable;
};

// Stores the base class vtable, then frees the object when the low flag bit is set.
void* FUN_140563430(PolymorphicObject* object, uint32_t flags)
{
    object->vtable = &DAT_142cb42d8;

    if ((flags & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }

        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }

    return object;
}
}   // namespace f4m_140563430

// @f4 0x140563480
namespace f4m_140563480 {
// Heap singleton and its initialisation state.
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980;
extern char DAT_142cb42d8;

void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, uint32_t alignment);

struct PolymorphicObject {
    void* vtable;
};

// Stores the base class vtable, then frees the object when the low flag bit is set.
void* FUN_140563480(PolymorphicObject* object, uint32_t flags)
{
    object->vtable = &DAT_142cb42d8;

    if ((flags & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }

        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }

    return object;
}
}   // namespace f4m_140563480

// @f4 0x1405634d0
namespace f4m_1405634d0 {
extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
void FUN_141b0f450(MemoryManager* apManager, int* apState);

struct Member18
{
	char data[0x8];
};

struct Object
{
	void** pVtable;
	char pad08[0x10];
	Member18 k18;
};
extern void* DAT_142cb4498[];
void FUN_141b427e0(void* apThis);
extern void* DAT_142cb42d8[];

Object* FUN_1405634d0(Object* apThis, unsigned int auiFlags)
{
	apThis->pVtable = DAT_142cb4498;
	FUN_141b427e0(&apThis->k18);
	apThis->pVtable = DAT_142cb42d8;
	if (auiFlags & 1)
	{
		if (DAT_1438cce00 != 2)
			FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
		DAT_1438cc980.Deallocate(apThis, false);
	}
	return apThis;
}
}   // namespace f4m_1405634d0

// @f4 0x140563540
namespace f4m_140563540 {
// Engine globals for the heap hooks and the shared heap state.
extern int DAT_1438cce00;
extern uint8_t DAT_1438cc980;

void FUN_140563310(void* object);
void FUN_141b0f450(void* allocator, int* state);
void FUN_141b0f2e0(void* allocator, void* memory, uint32_t flags);

// Deleting destructor: runs the destructor body, then frees the object when bit 0 of flags is set.
void* FUN_140563540(void* object, uint32_t flags)
{
    FUN_140563310(object);
    if (flags & 1)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }
    return object;
}
}   // namespace f4m_140563540

// @f4 0x1405635a0
namespace f4m_1405635a0 {
// Heap singleton and its initialisation state.
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980;
extern char DAT_142cb42d8;

void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, uint32_t alignment);

struct PolymorphicObject {
    void* vtable;
};

// Stores the base class vtable, then frees the object when the low flag bit is set.
void* FUN_1405635a0(PolymorphicObject* object, uint32_t flags)
{
    object->vtable = &DAT_142cb42d8;

    if ((flags & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }

        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }

    return object;
}
}   // namespace f4m_1405635a0

// @f4 0x1405635f0
namespace f4m_1405635f0 {
// Heap singleton and its initialisation state.
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980;
extern char DAT_142cb42d8;

void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, uint32_t alignment);

struct PolymorphicObject {
    void* vtable;
};

// Stores the base class vtable, then frees the object when the low flag bit is set.
void* FUN_1405635f0(PolymorphicObject* object, uint32_t flags)
{
    object->vtable = &DAT_142cb42d8;

    if ((flags & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }

        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }

    return object;
}
}   // namespace f4m_1405635f0

// @f4 0x140563640
namespace f4m_140563640 {
// Heap singleton and its initialisation state.
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980;
extern char DAT_142cb42d8;

void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, uint32_t alignment);

struct PolymorphicObject {
    void* vtable;
};

// Stores the base class vtable, then frees the object when the low flag bit is set.
void* FUN_140563640(PolymorphicObject* object, uint32_t flags)
{
    object->vtable = &DAT_142cb42d8;

    if ((flags & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }

        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }

    return object;
}
}   // namespace f4m_140563640

// @f4 0x140563690
namespace f4m_140563690 {
extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
void FUN_141b0f450(MemoryManager* apManager, int* apState);

struct Member18
{
	char data[0x8];
};

struct Object
{
	void** pVtable;
	char pad08[0x10];
	Member18 k18;
};
void FUN_141b427e0(void* apThis);
extern void* DAT_142cb42d8[];

Object* FUN_140563690(Object* apThis, unsigned int auiFlags)
{
	FUN_141b427e0(&apThis->k18);
	apThis->pVtable = DAT_142cb42d8;
	if (auiFlags & 1)
	{
		if (DAT_1438cce00 != 2)
			FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
		DAT_1438cc980.Deallocate(apThis, false);
	}
	return apThis;
}
}   // namespace f4m_140563690

// @f4 0x140563700
namespace f4m_140563700 {
// Heap singleton and its initialisation state.
extern uint32_t DAT_1438cce00;
extern uint8_t DAT_1438cc980;
extern char DAT_142cb42d8;

void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, uint32_t alignment);

struct PolymorphicObject {
    void* vtable;
};

// Stores the base class vtable, then frees the object when the low flag bit is set.
void* FUN_140563700(PolymorphicObject* object, uint32_t flags)
{
    object->vtable = &DAT_142cb42d8;

    if ((flags & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }

        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }

    return object;
}
}   // namespace f4m_140563700

// @f4 0x140563750
namespace f4m_140563750 {
// The allocator of a small array: the capacity in the top bit of the first word, then either the inline
// storage or the heap block the entries were moved to.
// src: RTTI (BSTSmallArrayHeapAllocator class template)
template <int InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    uint32_t capacityAndStorage;  // 0x00, bit 31 set while the entries are still inline
    union
    {
        void* inlineEntries[InlineBytes / sizeof(void*)];  // 0x08
        void** heapEntries;                                // 0x08
    };
};

typedef BSTSmallArrayHeapAllocator<32> SmallPointerStorage_140563750;
typedef BSTArrayAllocatorFunctor<SmallPointerStorage_140563750> SmallPointerAllocator_140563750;

// An array of up to 4 pointers held inline, growing to a heap block as needed.
class SmallPointerArray_140563750 : public SmallPointerStorage_140563750
{
public:
    BSTArrayBase base;  // 0x28
};

// Appends the pointer, growing the block when it is full, and returns its index.
uint32_t FUN_140563750(SmallPointerArray_140563750* array, void* const& entry)
{
    const uint32_t capacity = array->capacityAndStorage & 0x7fffffff;
    SmallPointerAllocator_140563750 allocator(array);
    const uint32_t index = array->base.AddUninitialized(allocator, capacity, sizeof(void*));
    if (index != uint32_t(-1))
    {
        void** entries = array->capacityAndStorage & 0x80000000 ? array->inlineEntries : array->heapEntries;
        new (entries + index) void*(entry);
    }
    return index;
}
}   // namespace f4m_140563750

// @f4 0x1405637d0
namespace f4m_1405637d0 {
// The block of a BSTSmallArray: up to N bytes stored inline, else on the heap.  src: RTTI (class key)
template <uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    uint32_t GetCapacity() const { return capacity & ~0x80000000; }

    uint32_t capacity;          // 0x00: high bit set = stored inline
    union
    {
        void* heap;
        char local[N];
    };                          // 0x08
};

struct PointerArray_1405637d0 : public BSTSmallArrayHeapAllocator<0x20>
{
    BSTArrayBase base;          // 0x28

    uint32_t FUN_1405637d0();
};

uint32_t PointerArray_1405637d0::FUN_1405637d0()
{
    BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<0x20> > functor(this);
    return base.AddUninitialized(functor, GetCapacity(), sizeof(void*));
}
}   // namespace f4m_1405637d0

// @f4 0x140563810
namespace f4m_140563810 {
class BGSEntryPointFunctionData {
public:
	virtual BGSEntryPointFunctionData* CheckConvert(unsigned char /*aucFunction*/) const;
};

// src: PC_PDB_2019 0x140563810
BGSEntryPointFunctionData* BGSEntryPointFunctionData::CheckConvert(unsigned char /*aucFunction*/) const
{
	return 0;
}
}   // namespace f4m_140563810

// @f4 0x140563820
namespace f4m_140563820 {
struct EntryPointPerkEntryData {
	unsigned char cEntryPoint;
	unsigned char cFunction;
	unsigned char cNumConditions;
};

class BGSEntryPointPerkEntry {
public:
	char pad00[0x10];
	EntryPointPerkEntryData Data;

	unsigned char GetEntryPoint() const;
};

// src: PC_PDB_2019 0x140563820
unsigned char BGSEntryPointPerkEntry::GetEntryPoint() const {
	return Data.cEntryPoint;
}
}   // namespace f4m_140563820

// @f4 0x140563830
namespace f4m_140563830 {
class TESLevItem;

class BGSEntryPointFunctionDataLeveledList {
public:
	char pad00[0x18];
	TESLevItem* pLeveledList;

	TESLevItem* GetLeveledList();
};

// src: PC_PDB_2019 0x140563830
TESLevItem* BGSEntryPointFunctionDataLeveledList::GetLeveledList() {
	return pLeveledList;
}
}   // namespace f4m_140563830

// @f4 0x140563840
namespace f4m_140563840 {
class BGSEntryPointFunctionDataActivateChoice
{
public:
	char pad00[0x28];
	unsigned short usFlags;

	bool GetReplaceDefault() const;
};

// src: PC_PDB_2019 0x140563840
bool BGSEntryPointFunctionDataActivateChoice::GetReplaceDefault() const
{
	return ((usFlags >> 1) & 1) != 0;
}
}   // namespace f4m_140563840

// @f4 0x140563850
namespace f4m_140563850 {
class BGSEntryPointFunctionDataActivateChoice
{
public:
	char pad00[0x28];
	unsigned short usFlags;

	bool GetRunImmediately() const;
};

// src: PC_PDB_2019 0x140563850
bool BGSEntryPointFunctionDataActivateChoice::GetRunImmediately() const
{
	return (usFlags & 0x1u) != 0;
}
}   // namespace f4m_140563850

// @f4 0x140563860
namespace f4m_140563860 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		AV_AND_VALUE = 8,
	};
};

class BGSEntryPointFunctionDataAVAndValue : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x140563860
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataAVAndValue::GetType() const
{
	return AV_AND_VALUE;
}
}   // namespace f4m_140563860

// @f4 0x140563870
namespace f4m_140563870 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		ACTIVATE_CHOICE = 4,
	};
};

class BGSEntryPointFunctionDataActivateChoice : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x140563870
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataActivateChoice::GetType() const
{
	return ACTIVATE_CHOICE;
}
}   // namespace f4m_140563870

// @f4 0x140563880
namespace f4m_140563880 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		BOOLEAN_GRAPH_VARIABLE = 6,
	};
};

class BGSEntryPointFunctionDataBooleanGraphVariable : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x140563880
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataBooleanGraphVariable::GetType() const
{
	return BOOLEAN_GRAPH_VARIABLE;
}
}   // namespace f4m_140563880

// @f4 0x140563890
namespace f4m_140563890 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		LEVELED_LIST = 3,
	};
};

class BGSEntryPointFunctionDataLeveledList : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x140563890
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataLeveledList::GetType() const
{
	return LEVELED_LIST;
}
}   // namespace f4m_140563890

// @f4 0x1405638a0
namespace f4m_1405638a0 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		ONE_VALUE = 1,
	};
};

class BGSEntryPointFunctionDataOneValue : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x1405638a0
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataOneValue::GetType() const
{
	return ONE_VALUE;
}
}   // namespace f4m_1405638a0

// @f4 0x1405638b0
namespace f4m_1405638b0 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		SPELL = 5,
	};
};

class BGSEntryPointFunctionDataSpellItem : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x1405638b0
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataSpellItem::GetType() const
{
	return SPELL;
}
}   // namespace f4m_1405638b0

// @f4 0x1405638c0
namespace f4m_1405638c0 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		TEXT = 7,
	};
};

class BGSEntryPointFunctionDataText : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x1405638c0
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataText::GetType() const
{
	return TEXT;
}
}   // namespace f4m_1405638c0

// @f4 0x1405638d0
namespace f4m_1405638d0 {
class BGSEntryPointFunctionData {
public:
	enum ENTRY_POINT_FUNCTION_DATA : int {
		TWO_VALUE = 2,
	};
};

class BGSEntryPointFunctionDataTwoValue : public BGSEntryPointFunctionData {
public:
	virtual ENTRY_POINT_FUNCTION_DATA GetType() const;  // vtable slot 1
};

// src: PC_PDB_2019 0x1405638d0
BGSEntryPointFunctionData::ENTRY_POINT_FUNCTION_DATA BGSEntryPointFunctionDataTwoValue::GetType() const
{
	return TWO_VALUE;
}
}   // namespace f4m_1405638d0

// @f4 0x1405638e0
namespace f4m_1405638e0 {
class BGSEntryPointFunctionDataTwoValue {
public:
	char pad00[0x18];
	float fValue1;

	float GetValue1();
};

// src: PC_PDB_2019 0x1405638e0
float BGSEntryPointFunctionDataTwoValue::GetValue1()
{
	return fValue1;
}
}   // namespace f4m_1405638e0

// @f4 0x1405638f0
namespace f4m_1405638f0 {
class BGSEntryPointFunctionDataTwoValue {
public:
	char pad00[0x1C];
	float fValue2;

	float GetValue2();
};

// src: PC_PDB_2019 0x1405638f0
float BGSEntryPointFunctionDataTwoValue::GetValue2()
{
	return fValue2;
}
}   // namespace f4m_1405638f0

// @f4 0x140563900
namespace f4m_140563900 {
class BGSEntryPointFunctionDataOneValue
{
public:
	char pad00[0x18];
	float fValue;

	float GetValue();
};

static_assert(offsetof(BGSEntryPointFunctionDataOneValue, fValue) == 0x18, "");

// src: PC_PDB_2019 0x140563900
float BGSEntryPointFunctionDataOneValue::GetValue()
{
	return fValue;
}
}   // namespace f4m_140563900

// @f4 0x140563910
namespace f4m_140563910 {
class TESForm;
class BGSPerkEntry;

class BGSEntryPointFunctionData {
public:
	virtual void InitItem(TESForm* /*apOwner*/);         // vtable slot 2
	virtual void ApplyOnAdd(TESForm*, BGSPerkEntry*);    // vtable slot 3
};

// src: PC_PDB_2019 0x140563910
// Does nothing in this class.
void BGSEntryPointFunctionData::InitItem(TESForm* /*apOwner*/)
{
}
}   // namespace f4m_140563910

// @f4 0x140563920
namespace f4m_140563920 {
class ActorValueInfo;

class BGSEntryPointFunctionDataAVAndValue {
public:
	char pad00[0x18];
	ActorValueInfo* pActorValue;

	const ActorValueInfo* QActorValue() const;
};

// src: PC_PDB_2019 0x140563920
const ActorValueInfo* BGSEntryPointFunctionDataAVAndValue::QActorValue() const {
	return pActorValue;
}
}   // namespace f4m_140563920

// @f4 0x140563930
namespace f4m_140563930 {
class SpellItem;

class BGSEntryPointFunctionDataActivateChoice {
public:
	char pad00[0x20];
	SpellItem* pSpell;

	SpellItem* QSpell() const;
};

// src: PC_PDB_2019 0x140563930
SpellItem* BGSEntryPointFunctionDataActivateChoice::QSpell() const {
	return pSpell;
}
}   // namespace f4m_140563930

// @f4 0x140563940
namespace f4m_140563940 {
class SpellItem;

class BGSEntryPointFunctionDataSpellItem {
public:
	char pad00[0x18];
	SpellItem* pSpell;

	SpellItem* QSpell();
};

// src: PC_PDB_2019 0x140563940
SpellItem* BGSEntryPointFunctionDataSpellItem::QSpell() {
	return pSpell;
}
}   // namespace f4m_140563940

// @f4 0x140563950
namespace f4m_140563950 {
class BSFixedStringCS
{
public:
	void* pData;
};

class BGSLocalizedString
{
public:
	BSFixedStringCS StringData;
	const char* QString() const;
};

class BGSEntryPointFunctionDataText
{
public:
	char pad00[0x18];
	BGSLocalizedString cText;

	const char* QText();
};

// src: PC_PDB_2019 0x140563950
const char* BGSEntryPointFunctionDataText::QText()
{
	return cText.QString();
}
}   // namespace f4m_140563950

// @f4 0x140563960
namespace f4m_140563960 {
class BGSEntryPointFunctionDataAVAndValue
{
public:
	char pad00[0x20];
	float fValue;

	float QValue();
};

// src: PC_PDB_2019 0x140563960
float BGSEntryPointFunctionDataAVAndValue::QValue()
{
	return fValue;
}
}   // namespace f4m_140563960

// @f4 0x140563970
namespace f4m_140563970 {
class DynamicMemoryManagementPol;

template <class CharT, int Size, class AllocPol>
class BSStringT {
public:
	char data[0x10];
};

class BGSEntryPointFunctionDataBooleanGraphVariable {
public:
	char pad00[0x18];
	BSStringT<char, -1, DynamicMemoryManagementPol> cVariable;

	const BSStringT<char, -1, DynamicMemoryManagementPol>& QVariable() const;
};

// src: PC_PDB_2019 0x140563970
const BSStringT<char, -1, DynamicMemoryManagementPol>& BGSEntryPointFunctionDataBooleanGraphVariable::QVariable() const {
	return cVariable;
}
}   // namespace f4m_140563970

// @f4 0x140563980
namespace f4m_140563980 {
class ActorValueInfo;

class BGSEntryPointFunctionDataAVAndValue {
public:
	char pad00[0x18];
	ActorValueInfo* pActorValue;

	void SetActorValue(ActorValueInfo* apValue);
};

// src: PC_PDB_2019 0x140563980
void BGSEntryPointFunctionDataAVAndValue::SetActorValue(ActorValueInfo* apValue) {
	pActorValue = apValue;
}
}   // namespace f4m_140563980

// @f4 0x140563990
namespace f4m_140563990 {
// src: PC_PDB_2019 0x140563990
class BGSEntryPointFunctionDataAVAndValue
{
public:
	void SetValue(float afValue);

	void* unk00;
	void* unk08;
	void* unk10;
	void* unk18;
	float fValue;
};

static_assert(offsetof(BGSEntryPointFunctionDataAVAndValue, fValue) == 0x20, "field offset");

void BGSEntryPointFunctionDataAVAndValue::SetValue(float afValue)
{
	this->fValue = afValue;
}
}   // namespace f4m_140563990

// @f4 0x1405639a0
namespace f4m_1405639a0 {
extern "C" void FUN_141b10fd0(BSTArrayHeapAllocator*);
extern "C" void FUN_141b10d00(BSTArrayBase*);

template <class T, class Allocator>
class BSTArray {
public:
    Allocator allocator;
    BSTArrayBase count;

    BSTArray() {
        FUN_141b10fd0(&allocator);
        FUN_141b10d00(&count);
    }
};

class TESForm {
public:
    TESForm();
    virtual ~TESForm();
    unsigned char formData[0x12];
    unsigned char formType;
    unsigned char padding[5];
};

class ActorValueInfo;
class BGSEquipSlot : public TESForm {
public:
    BGSEquipSlot();
    virtual ~BGSEquipSlot();
    BSTArray<BGSEquipSlot*, BSTArrayHeapAllocator> ParentSlotA;
    unsigned int uiFlags;
    ActorValueInfo* pConditionActorValue;
};
static_assert(sizeof(BGSEquipSlot) == 72, "equip slot size");

// src: PC_PDB_2019 0x1405639a0
BGSEquipSlot::BGSEquipSlot() : uiFlags(0), pConditionActorValue(nullptr)
{
    formType = 0x7c;
}
}   // namespace f4m_1405639a0

// @f4 0x1405639f0
namespace f4m_1405639f0 {
// The thread's memory context id.
extern __declspec(thread) uint32_t DAT_146a8c9c0;

extern const void* DAT_142cb44d8[];

struct SavedContext {
    uint32_t value;
};

// BSTArray<T, BSTArrayHeapAllocator> with its two parts.
struct EquipSlotArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;

    void Clear()
    {
        if (allocator.data) {
            allocator.Deallocate();
            base.size = 0;
        }
    }
};

void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

struct BGSEquipSlot;
void FUN_140152030(BGSEquipSlot* form);

// src: RTTI
struct BGSEquipSlot {
    const void* const* vtable;
    void* unk08;
    uint32_t unk10;
    uint32_t unk14;
    void* unk18;
    EquipSlotArray parentSlots;

    void FUN_1405639f0();
};

// Destructor body: frees the parent slot array under the form memory context, then tears down the array and the
// TESForm base.
void BGSEquipSlot::FUN_1405639f0()
{
    vtable = DAT_142cb44d8;
    EquipSlotArray& slots = parentSlots;
    SavedContext saved = { DAT_146a8c9c0 };
    DAT_146a8c9c0 = 0x62;
    slots.Clear();
    DAT_146a8c9c0 = saved.value;
    slots.Clear();
    FUN_141b10fc0(&slots.base);
    FUN_141b11250(&slots.allocator);
    FUN_140152030(this);
}
}   // namespace f4m_1405639f0

// @f4 0x140563aa0
namespace f4m_140563aa0 {
// src: PC_PDB_2019 0x140563aa0
// Initializes flag bit 2 on all BGSEquipSlot forms based on whether any base slot has bit 2 set.

class BGSEquipSlot;

struct EquipSlotFunctorA { uint8_t dummy; };
struct EquipSlotFunctorB { uint8_t dummy; };

extern int FUN_1405656e0(BGSEquipSlot* apSlot, const EquipSlotFunctorB* apFunctorB, const EquipSlotFunctorA* apFunctorA);

struct EquipSlotArray
{
    BGSEquipSlot** data;
    uint32_t capacity;
    uint32_t pad0c;
    uint32_t size;

    struct const_iterator
    {
        BGSEquipSlot* const* ptr;
        explicit const_iterator(BGSEquipSlot* const* p) : ptr(p) {}
        BGSEquipSlot* operator*() const { return *ptr; }
        const_iterator& operator++() { ++ptr; return *this; }
        bool operator!=(const const_iterator& other) const { return ptr != other.ptr; }
    };

    const_iterator begin() const
    {
        return const_iterator(size == 0 ? 0 : data);
    }

    const_iterator end() const
    {
        return const_iterator(size == 0 ? 0 : data + size);
    }
};

class BGSEquipSlot
{
public:
    uint8_t pad00[0x20];
    EquipSlotArray ParentSlotA;
    unsigned int uiFlags;
    void* pConditionActorValue;

    int ForEachBaseSlot(const EquipSlotFunctorB& arFunctorB, const EquipSlotFunctorA& arFunctorA)
    {
        if (ParentSlotA.size != 0)
        {
            int result = 1;
            for (EquipSlotArray::const_iterator pit = ParentSlotA.begin(), pend = ParentSlotA.end(); pit != pend; ++pit)
            {
                result = FUN_1405656e0(*pit, &arFunctorB, &arFunctorA);
                if (result != 1)
                    break;
            }
            return result;
        }
        return (static_cast<uint8_t>(~(uiFlags >> 2)) & 1);
    }

    static void InitEquipSlots();
};

struct TESDataHandler
{
    uint8_t pad00[0xc08];
    EquipSlotArray equipSlots;
};

extern TESDataHandler* DAT_1458cf080;

void BGSEquipSlot::InitEquipSlots()
{
    const EquipSlotArray& slots = DAT_1458cf080->equipSlots;
    for (EquipSlotArray::const_iterator it = slots.begin(), endIt = slots.end(); it != endIt; ++it)
    {
        BGSEquipSlot* pSlot = *it;
        if (!pSlot)
            continue;

        EquipSlotFunctorA functorA = {};
        EquipSlotFunctorB functorB = {};

        if (pSlot->ForEachBaseSlot(functorB, functorA) == 0)
            pSlot->uiFlags |= 4;
        else
            pSlot->uiFlags &= ~4u;
    }
}
}   // namespace f4m_140563aa0

// @f4 0x140563ba0
namespace f4m_140563ba0 {
// Gives the form its default data: no flags and no condition actor value.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.

class ActorValueInfo;

// src: RTTI (TESForm)
class TESForm
{
public:
    virtual ~TESForm();

    unsigned char unknown008[0x18];
};

// src: RTTI (BGSEquipSlot); members after CommonLibF4 TESForms.h
class BGSEquipSlot : public TESForm
{
public:
    void FUN_140563ba0();   // InitializeData (src: CommonLibF4 TESForms.h, TESForm slot 07)

    unsigned char unknown020[0x18];          // parentSlots
    uint32_t flags;                          // 038
    ActorValueInfo* conditionActorValue;     // 040
};

void BGSEquipSlot::FUN_140563ba0()
{
    flags = 0;
    conditionActorValue = 0;
}
}   // namespace f4m_140563ba0

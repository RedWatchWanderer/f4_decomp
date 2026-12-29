// src/f4staging/f4blk_140070000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <stdint.h>
#include "BSSpinLock.h"
#include <intrin.h>

// @f4 0x14007e010
namespace f4m_14007e010 {
extern void* DAT_1438ccfd0;

void FUN_140006a20(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14007e010(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006a20(static_cast<char*>(DAT_1438ccfd0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14007e010

// @f4 0x14007e0a0
namespace f4m_14007e0a0 {
extern void* DAT_1438ccfd8;

void FUN_140004050(void* manager, void* const& item);

// Hands the item to the global manager (the first argument is not used); always returns true.
bool FUN_14007e0a0(void* context, void* const& item)
{
    FUN_140004050(DAT_1438ccfd8, item);
    return true;
}
}   // namespace f4m_14007e0a0

// @f4 0x14007e0c0
namespace f4m_14007e0c0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_14007e0c0(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_14007e0c0

// @f4 0x14007e0f0
namespace f4m_14007e0f0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007e0f0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14007e0f0

// @f4 0x14007e140
namespace f4m_14007e140 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007e140(ManagedObject* const& object)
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
}   // namespace f4m_14007e140

// @f4 0x14007e1c0
namespace f4m_14007e1c0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007e1c0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14007e1c0

// @f4 0x14007e210
namespace f4m_14007e210 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007e210(ManagedObject* const& object)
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
}   // namespace f4m_14007e210

// @f4 0x14007e300
namespace f4m_14007e300 {
// Each element is tested against two values carried by the caller's context.
int FUN_14007e380(void* element, void* first, void* second);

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
int FUN_14007e300(PointerList* list, MatchContext* context) {
    int result = 1;
    for (void* element : *list) {
        result = FUN_14007e380(element, context->first, context->second);
        if (result != 1)
            break;
    }
    return result;
}
}   // namespace f4m_14007e300

// @f4 0x14007e380
namespace f4m_14007e380 {
struct ItemList;
struct Key;

// The engine array as the shared header lays it out: allocator (data, capacity), then the count.
struct ItemArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;

    ItemList** begin() const { return base.size == 0 ? 0 : static_cast<ItemList**>(allocator.data); }
    ItemList** end() const { return base.size == 0 ? 0 : static_cast<ItemList**>(allocator.data) + base.size; }
};

struct ItemList {
    void* field_00[4];
    ItemArray entries;
    uint32_t flags;
    uint32_t field_3c;
    Key* key;

    bool IsNotFlagged() const { return ((~(flags >> 1)) & 1) != 0; }
};

// Checks each child recursively until one returns something other than 1.
uint32_t FUN_14007e380(ItemList* list, void* arg, Key** keyRef)
{
    if (list->entries.base.size != 0) {
        if (list->IsNotFlagged()) {
            uint32_t result = 1;
            for (ItemList* item : list->entries) {
                result = FUN_14007e380(item, arg, keyRef);
                if (result != 1)
                    break;
            }
            return result;
        }
        return 1;
    }
    return list->key != *reinterpret_cast<Key**>(*keyRef);
}
}   // namespace f4m_14007e380

// @f4 0x14007e4d0
namespace f4m_14007e4d0 {
class SpellItem;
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

// src: RTTI for ConcreteFormFactory<SpellItem, 25>; registers the named form factory.
template <>
ConcreteFormFactory<SpellItem, 25>::ConcreteFormFactory(const char* name) : name(name)
{
    FUN_140151bd0(25, this);
}
}   // namespace f4m_14007e4d0

// @f4 0x14007e500
namespace f4m_14007e500 {
class SpellItem;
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

// src: RTTI for the SpellItem object factory specialization.
template <>
ConcreteObjectFormFactory<SpellItem, 25, 15, 2>::ConcreteObjectFormFactory(const char* name)
    : ConcreteFormFactory<SpellItem, 25>(name)
{}
}   // namespace f4m_14007e500

// @f4 0x14007e570
namespace f4m_14007e570 {
class SpellItem;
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

// src: RTTI for ConcreteFormFactory<SpellItem, 25>; unregisters the form factory.
template <>
ConcreteFormFactory<SpellItem, 25>::~ConcreteFormFactory()
{
    FUN_140151c30(25);
    FUN_140151af0(this);
}
}   // namespace f4m_14007e570

// @f4 0x14007e5a0
namespace f4m_14007e5a0 {
class SpellItem;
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

// src: RTTI for the SpellItem object factory specialization; destroys its form-factory base.
template <>
ConcreteObjectFormFactory<SpellItem, 25, 15, 2>::~ConcreteObjectFormFactory()
{}
}   // namespace f4m_14007e5a0

// @f4 0x14007e660
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_14007e660 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class SpellItem;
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

ConcreteFormFactory<SpellItem, 25>* FUN_14007e660(ConcreteFormFactory<SpellItem, 25>* object, unsigned int flags)
{
    object->ConcreteFormFactory<SpellItem, 25>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14007e660
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x14007e6d0
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_14007e6d0 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class SpellItem;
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

ConcreteFormFactory<SpellItem, 25>* FUN_14007e6d0(ConcreteFormFactory<SpellItem, 25>* object, unsigned int flags)
{
    object->ConcreteFormFactory<SpellItem, 25>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14007e6d0
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x14007e740
namespace f4m_14007e740 {
class SpellItem {
public:
    void* FUN_14007e740(unsigned int flags);
};

extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_14007d490(void* object);

void* SpellItem::FUN_14007e740(unsigned int flags)
{
    FUN_14007d490(this);
    if (flags & 1u) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, this, false);
    }
    return this;
}
}   // namespace f4m_14007e740

// @f4 0x14007e7a0
namespace f4m_14007e7a0 {
class MemoryManager;
class SpellItem;
enum class ENUM_FORM_ID : int;

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
extern void FUN_141b0f450(MemoryManager* manager, int* state);
extern void* FUN_141b0efd0(MemoryManager* manager, size_t size, unsigned alignment, bool alignmentRequired);
extern SpellItem* FUN_14007d340(void* storage);

template <class Form, ENUM_FORM_ID FormID>
class ConcreteFormFactory;

template <>
class ConcreteFormFactory<SpellItem, static_cast<ENUM_FORM_ID>(25)> {
public:
    virtual SpellItem* FUN_14007e7a0();
};

// src: RTTI identifies the form factory specialization.
SpellItem* ConcreteFormFactory<SpellItem, static_cast<ENUM_FORM_ID>(25)>::FUN_14007e7a0()
{
    const int initialized = 2;
    if (DAT_1438cce00 != initialized) {
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    }

    const size_t formSize = 0x130;
    void* storage = FUN_141b0efd0(&DAT_1438cc980, formSize, 0, false);
    if (storage) {
        return FUN_14007d340(storage);
    }
    return nullptr;
}
}   // namespace f4m_14007e7a0

// @f4 0x14007e7f0
// src: PC_PDB_2019 0x14007e7f0
namespace f4m_14007e7f0 {
namespace MagicSystem { enum CastingType : int; }

class SpellItem {
public:
    struct Data {
        char pad00[0x10];
        MagicSystem::CastingType eCastingType;
    };

    virtual MagicSystem::CastingType GetCastingType() const;

    char pad08[0x108 - 8];
    Data data;
};

MagicSystem::CastingType SpellItem::GetCastingType() const
{
    return this->data.eCastingType;
}
}   // namespace f4m_14007e7f0

// @f4 0x14007e800
namespace f4m_14007e800 {
class IFormFactory;
enum class ENUM_FORM_ID;

// src: SpellItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
ENUM_FORM_ID GetSpellItemFactoryFormID(const IFormFactory*)
{
    return static_cast<ENUM_FORM_ID>(0x19);
}
}   // namespace f4m_14007e800

// @f4 0x14007e810
namespace f4m_14007e810 {
struct ValueBox {
    void* unk00;   // 0x00
    void* value;   // 0x08
};

void* FUN_14007e810(ValueBox* self)
{
    return self->value;
}
}   // namespace f4m_14007e810

// @f4 0x14007e820
namespace f4m_14007e820 {
class IFormFactory;
enum class OBJECT_CATEGORY_TYPE;

// src: SpellItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_CATEGORY_TYPE GetSpellItemFactoryObjectCategory(const IFormFactory*)
{
    return static_cast<OBJECT_CATEGORY_TYPE>(0x2);
}
}   // namespace f4m_14007e820

// @f4 0x14007e830
namespace f4m_14007e830 {
struct UnkObject {
    uint64_t unk00;
    void* unk08;
};

void* FUN_14007e830(UnkObject* self) {
    return self->unk08;
}
}   // namespace f4m_14007e830

// @f4 0x14007e840
namespace f4m_14007e840 {
class IFormFactory;
enum class OBJECT_TYPE;

// src: SpellItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_TYPE GetSpellItemFactoryObjectType(const IFormFactory*)
{
    return static_cast<OBJECT_TYPE>(0xf);
}
}   // namespace f4m_14007e840

// @f4 0x14007e850
// src: PC_PDB_2019 0x14007e850
namespace f4m_14007e850 {
namespace MagicSystem { enum SpellType : int; }

class SpellItem
{
public:
    virtual MagicSystem::SpellType GetSpellType() const;

    char pad08[0x108 - 8];
    struct Data
    {
        int iCostOverride;
        unsigned int iFlags;
        MagicSystem::SpellType eSpellType;
    } data;
};

MagicSystem::SpellType SpellItem::GetSpellType() const
{
    return this->data.eSpellType;
}
}   // namespace f4m_14007e850

// @f4 0x14007e860
namespace f4m_14007e860 {
#pragma pack(push, 1)
class SpellItem
{
public:
	struct Data
	{
		void Initialize();

		unsigned int u0;
		unsigned __int64 u4;
		unsigned int uc;
		unsigned int u10;
		unsigned __int64 u14;
		unsigned int u1c;
		unsigned __int64 u20;
	};
};
#pragma pack(pop)

// src: PC_PDB_2019 0x14007e860
void SpellItem::Data::Initialize()
{
	u0 = 0xffffffff;
	u10 = 3;
	u4 = 0;
	uc = 0;
	u1c = 0;
	u20 = 0;
	u14 = 5;
}
} // namespace f4m_14007e860

// @f4 0x14007e890
namespace f4m_14007e890 {
class BGSPerk;

class SpellItem
{
public:
    class Data
    {
    public:
        char pad00[0x20];
        BGSPerk* pCastingPerk; // 0x20

        // src: PC_PDB_2019 0x14007e890
        BGSPerk* QCastingPerk() const;
    };
};

BGSPerk* SpellItem::Data::QCastingPerk() const
{
    return pCastingPerk;
}
}   // namespace f4m_14007e890

// @f4 0x14007e8a0
namespace f4m_14007e8a0 {
namespace MagicSystem
{
enum CastingType : int;
}

class SpellItem
{
public:
    class Data
    {
    public:
        char pad00[0x10];
        MagicSystem::CastingType eCastingType; // 0x10

        // src: PC_PDB_2019 0x14007e8a0
        MagicSystem::CastingType QCastingType() const;
    };
};

MagicSystem::CastingType SpellItem::Data::QCastingType() const
{
    return eCastingType;
}
}   // namespace f4m_14007e8a0

// @f4 0x14007e8b0
namespace f4m_14007e8b0 {
class SpellItem
{
public:
    class Data
    {
    public:
        char pad00[0x0C];
        float fChargeTime; // 0x0C

        // src: PC_PDB_2019 0x14007e8b0
        float QChargeTime() const;
    };
};

float SpellItem::Data::QChargeTime() const
{
    return fChargeTime;
}
}   // namespace f4m_14007e8b0

// @f4 0x14007e8c0
namespace f4m_14007e8c0 {
class SpellItem
{
public:
    class Data
    {
    public:
        char pad00[0x1C];
        float fRange; // 0x1C

        // src: PC_PDB_2019 0x14007e8c0
        float QRange() const;
    };
};

float SpellItem::Data::QRange() const
{
    return fRange;
}
}   // namespace f4m_14007e8c0

// @f4 0x14007e8d0
namespace f4m_14007e8d0 {
namespace MagicSystem
{
enum SpellType : int;
}

class SpellItem
{
public:
    class Data
    {
    public:
        char pad00[0x08];
        MagicSystem::SpellType eSpellType; // 0x08

        // src: PC_PDB_2019 0x14007e8d0
        MagicSystem::SpellType QSpellType() const;
    };
};

MagicSystem::SpellType SpellItem::Data::QSpellType() const
{
    return eSpellType;
}
}   // namespace f4m_14007e8d0

// @f4 0x14007e8e0
namespace f4m_14007e8e0 {
class BGSEquipSlot
{
public:
    char pad00[0x38];
    unsigned int uiFlags; // 0x38

    // src: PC_PDB_2019 0x14007e8e0
    bool QUseAllParents() const;
};

bool BGSEquipSlot::QUseAllParents() const
{
    return uiFlags & 1;
}
}   // namespace f4m_14007e8e0

// @f4 0x14007e8f0
namespace f4m_14007e8f0 {
class BGSPerk;

class SpellItem
{
public:
    class Data
    {
    public:
        char pad00[0x20];
        BGSPerk* pCastingPerk; // 0x20

        // src: PC_PDB_2019 0x14007e8f0
        void SetCastingPerk(BGSPerk* apPerk);
    };
};

void SpellItem::Data::SetCastingPerk(BGSPerk* apPerk)
{
    pCastingPerk = apPerk;
}
}   // namespace f4m_14007e8f0

// @f4 0x14007e900
namespace f4m_14007e900 {
namespace MagicSystem {
enum CastingType : int;
}

class SpellItem {
public:
    class Data {
    public:
        char pad00[0x10];
        MagicSystem::CastingType eCastingType;

        void SetCastingType(MagicSystem::CastingType aeCastingType);
    };
};

// src: PC_PDB_2019 0x14007e900
void SpellItem::Data::SetCastingType(MagicSystem::CastingType aeCastingType)
{
    eCastingType = aeCastingType;
}
}   // namespace f4m_14007e900

// @f4 0x14007e910
namespace f4m_14007e910 {
namespace MagicSystem {
enum Delivery : int;
}

class SpellItem {
public:
    class Data {
    public:
        char pad00[0x14];
        MagicSystem::Delivery eDelivery;

        void SetDelivery(MagicSystem::Delivery aeDelivery);
    };
};

// src: PC_PDB_2019 0x14007e910
void SpellItem::Data::SetDelivery(MagicSystem::Delivery aeDelivery)
{
    eDelivery = aeDelivery;
}
}   // namespace f4m_14007e910

// @f4 0x14007e920
namespace f4m_14007e920 {
struct SE920 { uint64_t z0, z8; float f10; };

SE920* FUN_14007e920(SE920* s)
{
    s->z0 = 0;
    s->z8 = 0;
    s->f10 = 1.0f;
    return s;
}
}   // namespace f4m_14007e920

// @f4 0x14007e940
namespace f4m_14007e940 {
// Does nothing (an empty override or callback).
void FUN_14007e940()
{
}
}   // namespace f4m_14007e940

// @f4 0x14007e950
namespace f4m_14007e950 {
extern "C" uint32_t FUN_1401316e0(void*);
extern "C" void FUN_1401317f0(void*, void*, uint32_t);
struct Parsed { uint32_t a; uint32_t b; float c; };
struct Out { uint64_t a; uint32_t b; char pad[4]; float c; };
bool FUN_14007e950(Out* out, void* src)
{
    if (!src || FUN_1401316e0(src) != 0x44454f43)
        return false;
    Parsed p;
    FUN_1401317f0(src, &p, 12);
    out->a = p.a;
    out->b = p.b;
    out->c = p.c;
    return true;
}
}   // namespace f4m_14007e950

// @f4 0x14007e9c0
namespace f4m_14007e9c0 {
class TESFile;
class TESGlobal;

class TESForm
{
public:
    TESFile* GetFile(int index);
    static void AddCompileIndex(uint32_t& formId, TESFile* file);

    virtual ~TESForm();
    char pad08[0x1a - 0x8];
    uint8_t formType;           // 0x1a
};

class TESGlobal : public TESForm
{
};

TESForm* FUN_140152c90(uint32_t formId);

struct FormPair_14007e9c0
{
    union
    {
        uint32_t firstId;
        TESForm* first;
    };
    union
    {
        uint32_t secondId;
        TESGlobal* second;
    };

    void FUN_14007e9c0(TESForm* owner);
};

void FormPair_14007e9c0::FUN_14007e9c0(TESForm* owner)
{
    if (first)
    {
        uint32_t id = firstId;
        TESForm::AddCompileIndex(id, owner->GetFile(-1));
        first = FUN_140152c90(id);
        if (first)
        {
            if (first->formType == 0x2d && second)
            {
                id = secondId;
                TESForm::AddCompileIndex(id, owner->GetFile(-1));
                second = dynamic_cast<TESGlobal*>(FUN_140152c90(id));
            }
            return;
        }
    }
    second = 0;
}
}   // namespace f4m_14007e9c0

// @f4 0x14007eac0
namespace f4m_14007eac0 {
struct SEAC0 { void* a; void* b; float c; };

void FUN_14007eac0(SEAC0* dst, SEAC0* src)
{
    if (!src) return;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
}   // namespace f4m_14007eac0

// @f4 0x14007eb30
namespace f4m_14007eb30 {
void* FUN_14007eb30(void** slot)
{
    return *slot;
}
}   // namespace f4m_14007eb30

// @f4 0x14007eb40
namespace f4m_14007eb40 {
struct Sub {
    void* unk00;
    void* unk08;
    unsigned short unk10;
    unsigned short unk12;
    unsigned short unk14;
    unsigned short unk16;
    unsigned short unk18;
    unsigned char type;
};
struct Obj {
    Sub* unk00;
    void* unk08;
    float unk10;
};
struct ObjInt {
    Sub* unk00;
    int value08;
};
Sub* FUN_14007eb40(Obj* self)
{
    Sub* p = self->unk00;
    if (p && p->type == 0x2d)
        return p;
    return nullptr;
}
}   // namespace f4m_14007eb40

// @f4 0x14007eb60
namespace f4m_14007eb60 {
struct Sub {
    void* unk00; void* unk08; unsigned short unk10; unsigned short unk12;
    unsigned short unk14; unsigned short unk16; unsigned short unk18; unsigned char type;
};
struct Obj { Sub* unk00; void* unk08; float unk10; };
void FUN_14007eb60(Obj* self, void* value)
{
    Sub* old = self->unk00;
    if (old) {
        if (old->type == 0x2d)
            self->unk00 = (Sub*)value;
        else {
            self->unk08 = nullptr;
            self->unk00 = (Sub*)value;
        }
    } else {
        self->unk00 = (Sub*)value;
    }
}
}   // namespace f4m_14007eb60

// @f4 0x14007eb90
namespace f4m_14007eb90 {
struct Sub {
    void* unk00;
    void* unk08;
    unsigned short unk10;
    unsigned short unk12;
    unsigned short unk14;
    unsigned short unk16;
    unsigned short unk18;
    unsigned char type;
};
struct Obj {
    Sub* unk00;
    void* unk08;
    float unk10;
};
struct ObjInt {
    Sub* unk00;
    int value08;
};
void* FUN_14007eb90(Obj* self)
{
    if (self->unk00 && self->unk00->type == 0x2d)
        return self->unk08;
    return nullptr;
}
}   // namespace f4m_14007eb90

// @f4 0x14007ebb0
namespace f4m_14007ebb0 {
struct Sub {
    void* unk00;
    void* unk08;
    unsigned short unk10;
    unsigned short unk12;
    unsigned short unk14;
    unsigned short unk16;
    unsigned short unk18;
    unsigned char type;
};
struct Obj {
    Sub* unk00;
    void* unk08;
    float unk10;
};
struct ObjInt {
    Sub* unk00;
    int value08;
};
void FUN_14007ebb0(Obj* self, void* value)
{
    if (self->unk00 && self->unk00->type == 0x2d)
        self->unk08 = value;
}
}   // namespace f4m_14007ebb0

// @f4 0x14007ebd0
namespace f4m_14007ebd0 {
struct Sub {
    void* unk00;
    void* unk08;
    unsigned short unk10;
    unsigned short unk12;
    unsigned short unk14;
    unsigned short unk16;
    unsigned short unk18;
    unsigned char type;
};
struct Obj {
    Sub* unk00;
    void* unk08;
    float unk10;
};
struct ObjInt {
    Sub* unk00;
    int value08;
};
Sub* FUN_14007ebd0(Obj* self)
{
    Sub* p = self->unk00;
    if (p && p->type == 0xe)
        return p;
    return nullptr;
}
}   // namespace f4m_14007ebd0

// @f4 0x14007ebf0
namespace f4m_14007ebf0 {
struct Sub {
    void* unk00; void* unk08; unsigned short unk10; unsigned short unk12;
    unsigned short unk14; unsigned short unk16; unsigned short unk18; unsigned char type;
};
struct Obj { Sub* unk00; void* unk08; float unk10; };
void FUN_14007ebf0(Obj* self, void* value)
{
    Sub* old = self->unk00;
    if (old) {
        if (old->type == 0xe)
            self->unk00 = (Sub*)value;
        else {
            self->unk08 = nullptr;
            self->unk00 = (Sub*)value;
        }
    } else {
        self->unk00 = (Sub*)value;
    }
}
}   // namespace f4m_14007ebf0

// @f4 0x14007ec20
namespace f4m_14007ec20 {
struct TESForm
{
    const void* vtable;
    void* sourceFiles;
    uint32_t flags;
    uint32_t formId;
    uint16_t version;
    uint8_t formType;
};

struct IndexedForm
{
    const TESForm* form;
    int32_t index;
};

int32_t FUN_14007ec20(const IndexedForm* entry)
{
    if (entry->form && entry->form->formType == 0x0e)
        return entry->index;
    return -1;
}
}   // namespace f4m_14007ec20

// @f4 0x14007ec40
namespace f4m_14007ec40 {
struct Sub {
    void* unk00;
    void* unk08;
    unsigned short unk10;
    unsigned short unk12;
    unsigned short unk14;
    unsigned short unk16;
    unsigned short unk18;
    unsigned char type;
};
struct Obj {
    Sub* unk00;
    void* unk08;
    float unk10;
};
struct ObjInt {
    Sub* unk00;
    int value08;
};
void FUN_14007ec40(ObjInt* self, int value)
{
    if (self->unk00 && self->unk00->type == 0xe)
        self->value08 = value;
}
}   // namespace f4m_14007ec40

// @f4 0x14007ec60
namespace f4m_14007ec60 {
class TBO_InstanceData;
class TESForm;

class TESHealthForm
{
public:
    static unsigned int GetFormHealth(const TESForm* apForm, const TBO_InstanceData* apData);
};

class ContainerItemExtra
{
public:
    static bool CanFormHaveHealthData(TESForm* apForm);
};

// src: PC_PDB_2019 0x14007ec60
bool ContainerItemExtra::CanFormHaveHealthData(TESForm* apForm)
{
    return apForm && TESHealthForm::GetFormHealth(apForm, NULL) != 0;
}
}   // namespace f4m_14007ec60

// @f4 0x14007ee10
namespace f4m_14007ee10 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_14007ee10(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_14007ee10

// @f4 0x14007ee20
namespace f4m_14007ee20 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14007ee20(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14007ee20

// @f4 0x14007eeb0
namespace f4m_14007eeb0 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_14007eeb0(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_14007eeb0

// @f4 0x14007eed0
namespace f4m_14007eed0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_14007eed0(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_14007eed0

// @f4 0x14007ef00
namespace f4m_14007ef00 {
extern "C" void FUN_140080790(void*);
extern "C" uint32_t DAT_1438cce00;
extern "C" char DAT_1438cc980[];
extern "C" void FUN_141b0f450(void*, void*);
extern "C" void FUN_141b0f2e0(void*, void*, void*);
struct RC { volatile long refs; };
struct S { void* field0; };
void FUN_14007ef00(S* self)
{
    void* p = self->field0;
    if (p && _InterlockedDecrement(&((RC*)p)->refs) == 0) {
        FUN_140080790(p);
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        return FUN_141b0f2e0(&DAT_1438cc980, p, nullptr);
    }
}
}   // namespace f4m_14007ef00

// @f4 0x14007ef90
namespace f4m_14007ef90 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140080790(void* object);

void* FUN_14007ef90(void* object, unsigned int flags)
{
    FUN_140080790(object);
    if (flags & 1u) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14007ef90

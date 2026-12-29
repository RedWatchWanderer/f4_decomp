// src/f4staging/f4blk_140060000_a_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <cstdint>
#include "BaseFormComponent.h"
#include "TESForm.h"
#include "IKeywordFormBase.h"
#include <stdint.h>
#include <string.h>

// @f4 0x14006a180
namespace f4m_14006a180 {
// src: PC_PDB_2019 0x14006a180
// AlchemyItem::CopyMagicItemData
// Copies the potion data and the name string from another form of the same type.

class MagicItem;

class BSFixedStringCS
{
public:
    void* pData;

    BSFixedStringCS& operator=(const BSFixedStringCS& aRhs);
};

class BGSLocalizedString
{
public:
    BSFixedStringCS StringData;
};

struct AlchemyItemData
{
    unsigned int iCostOverride;      // 0x00 (MagicItem::Data)
    unsigned int iFlags;             // 0x04
    void* pAddictionItem;            // 0x08
    unsigned int fAddictionChance;   // 0x10
    void* pConsumptionSound;         // 0x18
    BGSLocalizedString strAddictionName; // 0x20
};

class AlchemyItem
{
public:
    virtual void Unk_00();

protected:
    virtual void CopyMagicItemData(MagicItem* apCopy);

    unsigned char pad008[0x12];
    unsigned char cFormType;         // 0x1a
    unsigned char pad01b[0x18d];
    AlchemyItemData data;            // 0x1a8
};

void AlchemyItem::CopyMagicItemData(MagicItem* apCopy)
{
    AlchemyItem* other = (AlchemyItem*)apCopy;
    if (other && other->cFormType == this->cFormType) {
        this->data.iCostOverride = other->data.iCostOverride;
        this->data.iFlags = other->data.iFlags;
        this->data.pAddictionItem = other->data.pAddictionItem;
        this->data.fAddictionChance = other->data.fAddictionChance;
        this->data.pConsumptionSound = other->data.pConsumptionSound;
        this->data.strAddictionName.StringData = other->data.strAddictionName.StringData;
    }
}
}   // namespace f4m_14006a180

// @f4 0x14006a1d0
namespace f4m_14006a1d0 {
// src: PC_PDB_2019 0x14006a1d0
// src: PC_PDB_2019 0x14006a1d0

struct LoadBuf_14006a1d0 {
    uint64_t f0;
    uint64_t f8;
    uint8_t* m_ptr;

    void Read(void* dst, uint32_t size) {
        for (uint32_t i = 0; i < size; ++i) {
            ((uint8_t*)dst)[i] = *m_ptr++;
        }
    }
};

struct AlchemyData_14006a1d0 {
    int32_t costOverride;
    uint32_t flags;
    uint64_t pAddictionItem;
    float fAddictionChance;
    uint32_t f14;
    uint64_t pConsumptionSound;

    void LoadFrom(LoadBuf_14006a1d0* buf);
};

void AlchemyData_14006a1d0::LoadFrom(LoadBuf_14006a1d0* buf) {
    uint32_t f1 = 0;
    uint32_t f2 = 0;
    uint32_t f3 = 0;
    uint32_t f4 = 0;
    buf->Read(&f1, 4);
    buf->Read(&f2, 4);
    buf->Read(&f3, 4);
    buf->Read(&fAddictionChance, 4);
    buf->Read(&f4, 4);
    costOverride = (int32_t)f1;
    flags = f2;
    pAddictionItem = f3;
    pConsumptionSound = f4;
}
}   // namespace f4m_14006a1d0

// @f4 0x14006a330
namespace f4m_14006a330 {
class TESBoundObject : public TESForm
{
public:
    uint64_t unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58;
    uint64_t unk60;
};

class TESFullName : public BaseFormComponent
{
public:
    uint64_t unk08;
};

class BGSKeywordForm : public BaseFormComponent, public IKeywordFormBase
{
public:
    uint64_t unk10, unk18;
};

class BGSModelMaterialSwap : public BaseFormComponent
{
public:
    uint64_t unk08, unk10, unk18, unk20, unk28, unk30, unk38;
};

class TESIcon : public BaseFormComponent
{
public:
    uint64_t unk08;
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    uint64_t unk08, unk10;
};

class TESWeightForm : public BaseFormComponent
{
public:
    uint64_t unk08;
};

class BGSEquipType : public BaseFormComponent
{
public:
    uint64_t unk08;
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    uint64_t unk08;
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    uint64_t unk08, unk10;
};

class BGSCraftingUseSound : public BaseFormComponent
{
public:
    uint64_t unk08;
};

class MagicItem :
    public TESBoundObject,
    public TESFullName,
    public BGSKeywordForm
{
public:
    uint64_t unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8;
};

// The first part of the class: up to the component this function returns.
class AlchemyItem :
    public MagicItem,
    public BGSModelMaterialSwap,
    public TESIcon,
    public BGSMessageIcon,
    public TESWeightForm,
    public BGSEquipType,
    public BGSDestructibleObjectForm,
    public BGSPickupPutdownSounds,
    public BGSCraftingUseSound
{
};

enum COMPONENT_ID
{
    COMPONENT_ID_CCUS = 0x53554343   // the sound of using it for crafting
};

// src: reasoned name (the callback table holds one such function per form type; its sibling for furniture is GetComponentsFURN).
// Returns the component with the given id of an ingestible, or null.
BaseFormComponent* GetComponentsALCH(TESForm* form, unsigned int componentID)
{
    AlchemyItem* const item = static_cast<AlchemyItem*>(form);
    if (componentID == COMPONENT_ID_CCUS)
        return static_cast<BGSCraftingUseSound*>(item);
    return 0;
}
}   // namespace f4m_14006a330

// @f4 0x14006a360
namespace f4m_14006a360 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14006a360(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14006a360

// @f4 0x14006a3e0
namespace f4m_14006a3e0 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14006a3e0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14006a3e0

// @f4 0x14006a470
namespace f4m_14006a470 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_14006a470(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_14006a470

// @f4 0x14006a490
namespace f4m_14006a490 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_14006a490(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_14006a490

// @f4 0x14006a4c0
namespace f4m_14006a4c0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14006a4c0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14006a4c0

// @f4 0x14006a510
namespace f4m_14006a510 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14006a510(ManagedObject* const& object)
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
}   // namespace f4m_14006a510

// @f4 0x14006a690
namespace f4m_14006a690 {
extern bool FUN_1401317f0(void* stream, void* destination, uint32_t bytes);

// src: reasoned name; reads a 32-bit value and widens it when the stream read succeeds.
bool ReadWidenedUnsignedValue(void* stream, uint64_t* output)
{
    uint32_t value = 0;
    bool result = FUN_1401317f0(stream, &value, sizeof(value));
    if (result)
        *output = value;
    return result;
}
}   // namespace f4m_14006a690

// @f4 0x14006a700
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_SpellItem_DEFINED")
namespace f4m_14006a700 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_SpellItem_DEFINED
#define F4_FORM_REFERENCE_SpellItem_DEFINED
class SpellItem : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_14006a700(FormReference<SpellItem>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<SpellItem*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_14006a700
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_SpellItem_DEFINED")

// @f4 0x14006a780
namespace f4m_14006a780 {
class AlchemyItem;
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

// src: RTTI for ConcreteFormFactory<AlchemyItem, 48>; registers the named form factory.
template <>
ConcreteFormFactory<AlchemyItem, 48>::ConcreteFormFactory(const char* name) : name(name)
{
    FUN_140151bd0(48, this);
}
}   // namespace f4m_14006a780

// @f4 0x14006a7b0
namespace f4m_14006a7b0 {
class AlchemyItem;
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

// src: RTTI for the alchemy-item object factory specialization.
template <>
ConcreteObjectFormFactory<AlchemyItem, 48, 17, 2>::ConcreteObjectFormFactory(const char* name)
    : ConcreteFormFactory<AlchemyItem, 48>(name)
{}
}   // namespace f4m_14006a7b0

// @f4 0x14006a7f0
namespace f4m_14006a7f0 {
// src: PC_PDB_2019 0x14006a7f0

struct BGSLocalizedString {
    char data[8];
};

class MagicItem {
public:
    struct Data {
        int iCostOverride;            // 0x00
        unsigned int iFlags;          // 0x04
    };
};

class AlchemyItem {
public:
    struct Data : MagicItem::Data {
        void* pAddictionItem;         // 0x08
        float fAddictionChance;       // 0x10
        void* pConsumptionSound;      // 0x18
        BGSLocalizedString strAddictionName; // 0x20

        Data();
    };
};

void BGSLocalizedString_BGSLocalizedString(void* self);

AlchemyItem::Data::Data()
{
    unsigned int z = 0;
    this->iCostOverride = -1;
    this->iFlags = z;
    BGSLocalizedString_BGSLocalizedString(&this->strAddictionName);
    this->iCostOverride = -1;
    this->iFlags = z;
    this->pAddictionItem = (void*)z;
    this->fAddictionChance = 0.0f;
    this->pConsumptionSound = (void*)z;
}
}   // namespace f4m_14006a7f0

// @f4 0x14006a870
namespace f4m_14006a870 {
class AlchemyItem;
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

// src: RTTI for ConcreteFormFactory<AlchemyItem, 48>; unregisters the form factory.
template <>
ConcreteFormFactory<AlchemyItem, 48>::~ConcreteFormFactory()
{
    FUN_140151c30(48);
    FUN_140151af0(this);
}
}   // namespace f4m_14006a870

// @f4 0x14006a8a0
namespace f4m_14006a8a0 {
class AlchemyItem;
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

// src: RTTI for the alchemy-item object factory specialization; destroys its form-factory base.
template <>
ConcreteObjectFormFactory<AlchemyItem, 48, 17, 2>::~ConcreteObjectFormFactory()
{}
}   // namespace f4m_14006a8a0

// @f4 0x14006a910
namespace f4m_14006a910 {
struct InternedStringStorage;
extern void FUN_141b42850(InternedStringStorage* target, const InternedStringStorage* source);

InternedStringStorage* FUN_14006a910(InternedStringStorage* target, const InternedStringStorage* source)
{
    FUN_141b42850(target, source);
    return target;
}
}   // namespace f4m_14006a910

// @f4 0x14006a930
namespace f4m_14006a930 {
class SpellItem;
class BGSSoundDescriptorForm;

class BSFixedStringCS {
public:
    const char* pData;

    BSFixedStringCS& operator=(const BSFixedStringCS& aRhs);
};

class BGSLocalizedString {
public:
    BSFixedStringCS StringData;
};

class MagicItem {
public:
    struct Data {
        int iCostOverride;
        unsigned int iFlags;
    };
};

class AlchemyItem {
public:
    struct Data : MagicItem::Data {
        SpellItem* pAddictionItem;
        float fAddictionChance;
        BGSSoundDescriptorForm* pConsumptionSound;
        BGSLocalizedString strAddictionName;

        // src: PC_PDB_2019 0x14006a930
        Data& operator=(const Data& aCopy);
    };
};

// src: PC_PDB_2019 0x14006a930
AlchemyItem::Data& AlchemyItem::Data::operator=(const AlchemyItem::Data& aCopy)
{
    this->iCostOverride = aCopy.iCostOverride;
    this->iFlags = aCopy.iFlags;
    this->pAddictionItem = aCopy.pAddictionItem;
    this->fAddictionChance = aCopy.fAddictionChance;
    this->pConsumptionSound = aCopy.pConsumptionSound;
    this->strAddictionName.StringData = aCopy.strAddictionName.StringData;
    return *this;
}
}   // namespace f4m_14006a930

// @f4 0x14006a980
namespace f4m_14006a980 {
class SpellItem : public TESForm {};
extern TESForm* FUN_140152c90(uint32_t formID);

// src: RTTI for TESForm and SpellItem; looks up a form and checks the requested type.
SpellItem* LookupSpellItem(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<SpellItem*>(FUN_140152c90(*formID));
}
}   // namespace f4m_14006a980

// @f4 0x14006aa10
namespace f4m_14006aa10 {
struct ThunkPrimaryBase_14006aa10 {
    virtual ~ThunkPrimaryBase_14006aa10();
    virtual void FUN_14006ab20();
    char pad[0x60];
};

struct ThunkSecondaryBase_14006aa10 {
    virtual void FUN_14006ab20();
};

class AlchemyItem : public ThunkPrimaryBase_14006aa10, public ThunkSecondaryBase_14006aa10 {
public:
    // src: RTTI 0x14006aa10
    virtual void FUN_14006ab20();
};

template <class T>
void InstantiateVtable_14006aa10() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_14006aa10<AlchemyItem>();
}   // namespace f4m_14006aa10

// @f4 0x14006aa1c
namespace f4m_14006aa1c {
// src: RTTI AlchemyItem bases and reasoned component layout
class TESBoundObject : public TESForm
{
public:
    struct Bounds
    {
        short xMin, yMin, zMin;
        short xMax, yMax, zMax;
    } bounds;

    struct ObjectTemplate
    {
        void* items;
        unsigned int capacity;
        unsigned int count;
        void* defaultInstance;
    } objectTemplate;

    struct PreviewTransform : BaseFormComponent
    {
        TESForm* transform;
    } previewTransform;

    struct SoundTag : BaseFormComponent
    {
        const char* tag;
    } soundTag;
};

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

// src: RTTI AlchemyItem, slot zero represented by its deleting destructor signature
class AlchemyItem;
class MagicItem : public TESBoundObject
{
public:
    MagicItem();
    TESFullName name;
    virtual AlchemyItem* FUN_14006ab20(unsigned int flags);
};

class BGSKeywordForm
{
public:
    virtual AlchemyItem* FUN_14006ab20(unsigned int flags);
};

// src: PC_PDB_2019 0x14006aa1c
// The keyword form shares the deleting destructor with the primary base.
class AlchemyItem : public MagicItem, public BGSKeywordForm
{
public:
    AlchemyItem() {}
    virtual ~AlchemyItem();
    virtual AlchemyItem* FUN_14006ab20(unsigned int flags);
};

// src: reasoned form factory instantiation for the AlchemyItem virtual tables
template <class Form>
struct FormFactory
{
    static Form* Create() { return new Form; }
};

template struct FormFactory<AlchemyItem>;
}   // namespace f4m_14006aa1c

// @f4 0x14006aa40
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_14006aa40 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class AlchemyItem;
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

ConcreteFormFactory<AlchemyItem, 48>* FUN_14006aa40(ConcreteFormFactory<AlchemyItem, 48>* object, unsigned int flags)
{
    object->ConcreteFormFactory<AlchemyItem, 48>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14006aa40
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x14006aab0
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_14006aab0 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class AlchemyItem;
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

ConcreteFormFactory<AlchemyItem, 48>* FUN_14006aab0(ConcreteFormFactory<AlchemyItem, 48>* object, unsigned int flags)
{
    object->ConcreteFormFactory<AlchemyItem, 48>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_14006aab0
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x14006ab20
namespace f4m_14006ab20 {
class AlchemyItem {
public:
    void* FUN_14006ab20(unsigned int flags);
};

extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140069b10(void* object);

void* AlchemyItem::FUN_14006ab20(unsigned int flags)
{
    FUN_140069b10(this);
    if (flags & 1u) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, this, false);
    }
    return this;
}
}   // namespace f4m_14006ab20

// @f4 0x14006ab80
namespace f4m_14006ab80 {
class IFormFactory {
public:
    void* FUN_14006ab80(unsigned int flags);
};

extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151af0(void* object);

void* IFormFactory::FUN_14006ab80(unsigned int flags)
{
    FUN_140151af0(this);
    if (flags & 1u) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, this, false);
    }
    return this;
}
}   // namespace f4m_14006ab80

// @f4 0x14006abe0
namespace f4m_14006abe0 {
class MemoryManager;
class AlchemyItem;
enum class ENUM_FORM_ID : int;

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
extern void FUN_141b0f450(MemoryManager* manager, int* state);
extern void* FUN_141b0efd0(MemoryManager* manager, size_t size, unsigned alignment, bool alignmentRequired);
extern AlchemyItem* FUN_140069920(void* storage);

template <class Form, ENUM_FORM_ID FormID>
class ConcreteFormFactory;

template <>
class ConcreteFormFactory<AlchemyItem, static_cast<ENUM_FORM_ID>(48)> {
public:
    virtual AlchemyItem* FUN_14006abe0();
};

// src: RTTI identifies the form factory specialization.
AlchemyItem* ConcreteFormFactory<AlchemyItem, static_cast<ENUM_FORM_ID>(48)>::FUN_14006abe0()
{
    const int initialized = 2;
    if (DAT_1438cce00 != initialized) {
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    }

    const size_t formSize = 0x1e0;
    void* storage = FUN_141b0efd0(&DAT_1438cc980, formSize, 0, false);
    if (storage) {
        return FUN_140069920(storage);
    }
    return nullptr;
}
}   // namespace f4m_14006abe0

// @f4 0x14006ac30
namespace f4m_14006ac30 {
class TBO_InstanceData;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
    virtual TBO_InstanceData* CreateInstanceData(const TBO_InstanceData*) const;   // slot 86 in the game
};

// src: PC_PDB_2019 0x14006ac30
TBO_InstanceData* TESBoundObject::CreateInstanceData(const TBO_InstanceData*) const
{
    return NULL;
}
}   // namespace f4m_14006ac30

// @f4 0x14006ac40
namespace f4m_14006ac40 {
class TESObject
{
public:
    virtual ~TESObject();
    virtual unsigned int DecRef();   // slot 84 in the game
};

// src: PC_PDB_2019 0x14006ac40
unsigned int TESObject::DecRef()
{
    return 0;
}
}   // namespace f4m_14006ac40

// @f4 0x14006ac50
namespace f4m_14006ac50 {
class TBO_InstanceData;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
    virtual const TBO_InstanceData* GetBaseInstanceData() const;   // slot 87 in the game
};

// src: PC_PDB_2019 0x14006ac50
const TBO_InstanceData* TESBoundObject::GetBaseInstanceData() const
{
    return NULL;
}
}   // namespace f4m_14006ac50

// @f4 0x14006ac60
namespace f4m_14006ac60 {
namespace MagicSystem {
enum CastingType : int;
}

class AlchemyItem {
public:
    // src: PC_PDB_2019 0x14006ac60
    virtual MagicSystem::CastingType GetCastingType() const;
};

// src: PC_PDB_2019 0x14006ac60
MagicSystem::CastingType AlchemyItem::GetCastingType() const
{
    return (MagicSystem::CastingType)0x1u;
}
}   // namespace f4m_14006ac60

// @f4 0x14006ac70
namespace f4m_14006ac70 {
class MagicItem {
public:
    // src: PC_PDB_2019 0x14006ac70
    virtual float GetChargeTime() const;
};

// src: PC_PDB_2019 0x14006ac70
float MagicItem::GetChargeTime() const
{
    return 0.0f;
}
}   // namespace f4m_14006ac70

// @f4 0x14006ac80
namespace f4m_14006ac80 {
enum CHUNK_ID : int;

class AlchemyItem {
protected:
    // src: PC_PDB_2019 0x14006ac80
    virtual CHUNK_ID GetChunkID();
};

// src: PC_PDB_2019 0x14006ac80
CHUNK_ID AlchemyItem::GetChunkID()
{
    return (CHUNK_ID)0x54494e45u;
}
}   // namespace f4m_14006ac80

// @f4 0x14006ac90
namespace f4m_14006ac90 {
// Tells whether the form is dangerous: form flag bit 17.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.
// src: RTTI (TESForm); the target is its GetDangerous (src: CommonLibF4 TESForms.h, slot 20).
class TESForm
{
public:
    bool FUN_14006ac90() const;

    unsigned char unknown000[0x10];
    uint32_t formFlags;                  // src: CommonLibF4 TESForms.h
};

bool TESForm::FUN_14006ac90() const
{
    return ((formFlags >> 17) & 1) ? true : false;
}
}   // namespace f4m_14006ac90

// @f4 0x14006aca0
namespace f4m_14006aca0 {
class SpellItem;
class BGSSoundDescriptorForm;

class BGSLocalizedString {
    char StringData[8];
};

class MagicItem {
public:
    struct Data {
        int iCostOverride;
        unsigned int iFlags;
    };
};

class AlchemyItem {
public:
    struct Data : MagicItem::Data {
        SpellItem* pAddictionItem;
        float fAddictionChance;
        BGSSoundDescriptorForm* pConsumptionSound;
        BGSLocalizedString strAddictionName;
    };

    char pad08[0x1A8 - 0x8];
    Data data; // +0x1A8

protected:
    // src: PC_PDB_2019 0x14006aca0
    virtual MagicItem::Data* GetData();
};

// src: PC_PDB_2019 0x14006aca0
MagicItem::Data* AlchemyItem::GetData()
{
    return &this->data;
}
}   // namespace f4m_14006aca0

// @f4 0x14006acb0
namespace f4m_14006acb0 {
class SpellItem;
class BGSSoundDescriptorForm;

class BGSLocalizedString {
    char StringData[8];
};

class MagicItem {
public:
    struct Data {
        int iCostOverride;
        unsigned int iFlags;
    };
};

class AlchemyItem {
public:
    struct Data : MagicItem::Data {
        SpellItem* pAddictionItem;
        float fAddictionChance;
        BGSSoundDescriptorForm* pConsumptionSound;
        BGSLocalizedString strAddictionName;
    };

    char pad08[0x1A8 - 0x8];
    Data data; // +0x1A8

protected:
    // src: PC_PDB_2019 0x14006acb0
    virtual const MagicItem::Data* GetData() const;
};

// src: PC_PDB_2019 0x14006acb0
const MagicItem::Data* AlchemyItem::GetData() const
{
    return &this->data;
}
}   // namespace f4m_14006acb0

// @f4 0x14006acc0
namespace f4m_14006acc0 {
class AlchemyItem {
protected:
    // src: PC_PDB_2019 0x14006acc0
    virtual unsigned __int64 GetDataSize() const;
};

// src: PC_PDB_2019 0x14006acc0
unsigned __int64 AlchemyItem::GetDataSize() const
{
    return 0x28u;
}
}   // namespace f4m_14006acc0

// @f4 0x14006acd0
namespace f4m_14006acd0 {
extern void* FUN_14006b2a0();
// src: reasoned — retrieves a signed-index entry from the registry's pointer table.
void* GetIndexedRegistryEntry(int32_t index)
{
    void* registry = FUN_14006b2a0();
    return reinterpret_cast<void**>(static_cast<uint8_t*>(registry) + 0x20)[index];
}
}   // namespace f4m_14006acd0

// @f4 0x14006acf0
namespace f4m_14006acf0 {
namespace MagicSystem {
enum Delivery : int;
}

class AlchemyItem {
public:
    // src: PC_PDB_2019 0x14006acf0
    virtual MagicSystem::Delivery GetDelivery() const;
};

// src: PC_PDB_2019 0x14006acf0
MagicSystem::Delivery AlchemyItem::GetDelivery() const
{
    return (MagicSystem::Delivery)0;
}
}   // namespace f4m_14006acf0

// @f4 0x14006ad00
namespace f4m_14006ad00 {
// src: RTTI (vtable of AlchemyItem); this slot forwards to the base-class implementation with index -1.
class TESFile;

class TESForm {
public:
    TESFile* GetFile(int fileIndex);
};

class AlchemyItem : public TESForm {
public:
    TESFile* GetFile(int fileIndex);
};

TESFile* AlchemyItem::GetFile(int) {
    return TESForm::GetFile(-1);
}
}   // namespace f4m_14006ad00

// @f4 0x14006ad10
namespace f4m_14006ad10 {
class BGSEquipSlot;
class TBO_InstanceData;

class BGSEquipType
{
public:
    virtual ~BGSEquipType();
    virtual BGSEquipSlot* GetEquipSlot(const TBO_InstanceData* apData) const;   // slot 7 in the game

    BGSEquipSlot* pEquipSlot;   // 0x8
};

// src: PC_PDB_2019 0x14006ad10
BGSEquipSlot* BGSEquipType::GetEquipSlot(const TBO_InstanceData* apData) const
{
    return pEquipSlot;
}
}   // namespace f4m_14006ad10

// @f4 0x14006ad20
namespace f4m_14006ad20 {
// src: reasoned name

extern unsigned char DAT_142c4bb83[];

void* FUN_14006ad20()
{
    return DAT_142c4bb83;
}
}   // namespace f4m_14006ad20

// @f4 0x14006ad30
namespace f4m_14006ad30 {
extern bool DAT_1458cf1d0;

class FormWithName {
public:
    virtual void UnusedSlot0();
    virtual void UnusedSlot1();
    virtual void UnusedSlot2();
    virtual void UnusedSlot3();
    virtual void UnusedSlot4();
    virtual void UnusedSlot5();
    virtual void UnusedSlot6();
    virtual void UnusedSlot7();
    virtual void UnusedSlot8();
    virtual void UnusedSlot9();
    virtual void UnusedSlot10();
    virtual void UnusedSlot11();
    virtual void UnusedSlot12();
    virtual void UnusedSlot13();
    virtual void UnusedSlot14();
    virtual void UnusedSlot15();
    virtual void UnusedSlot16();
    virtual void UnusedSlot17();
    virtual void UnusedSlot18();
    virtual void UnusedSlot19();
    virtual void UnusedSlot20();
    virtual void UnusedSlot21();
    virtual void UnusedSlot22();
    virtual void UnusedSlot23();
    virtual void UnusedSlot24();
    virtual void UnusedSlot25();
    virtual void UnusedSlot26();
    virtual void UnusedSlot27();
    virtual void UnusedSlot28();
    virtual void UnusedSlot29();
    virtual void UnusedSlot30();
    virtual void UnusedSlot31();
    virtual void UnusedSlot32();
    virtual void UnusedSlot33();
    virtual void UnusedSlot34();
    virtual void UnusedSlot35();
    virtual void UnusedSlot36();
    virtual void UnusedSlot37();
    virtual void UnusedSlot38();
    virtual void UnusedSlot39();
    virtual void UnusedSlot40();
    virtual void UnusedSlot41();
    virtual void UnusedSlot42();
    virtual void UnusedSlot43();
    virtual void UnusedSlot44();
    virtual void UnusedSlot45();
    virtual void UnusedSlot46();
    virtual void UnusedSlot47();
    virtual void UnusedSlot48();
    virtual void UnusedSlot49();
    virtual void UnusedSlot50();
    virtual void UnusedSlot51();
    virtual void UnusedSlot52();
    virtual void UnusedSlot53();
    virtual void UnusedSlot54();
    virtual void UnusedSlot55();
    virtual void UnusedSlot56();
    virtual void UnusedSlot57();
    virtual const char* GetName() const;
};

size_t FUN_14006ad30(const FormWithName* form) {
    if (!DAT_1458cf1d0) {
        DAT_1458cf1d0 = true;
        const char* name = form->GetName();
        DAT_1458cf1d0 = false;
        if (name) {
            return strlen(name);
        }
    }
    return 0;
}
}   // namespace f4m_14006ad30

// @f4 0x14006ad80
namespace f4m_14006ad80 {
class IFormFactory;
enum class ENUM_FORM_ID;

// src: AlchemyItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
ENUM_FORM_ID GetAlchemyItemFactoryFormID(const IFormFactory*)
{
    return static_cast<ENUM_FORM_ID>(0x30);
}
}   // namespace f4m_14006ad80

// @f4 0x14006ad90
namespace f4m_14006ad90 {
struct Object_14006ad90
{
    uint8_t unk00[0x8];
    uint64_t value; // 0x08
};

// Returns the 64-bit field at offset 0x8.
uint64_t FUN_14006ad90(const Object_14006ad90* object)
{
    return object->value;
}
}   // namespace f4m_14006ad90

// @f4 0x14006ada0
namespace f4m_14006ada0 {
class TESForm
{
public:
    virtual ~TESForm();
    virtual bool GetIgnoredBySandbox() const;   // slot 39 in the game
};

// src: PC_PDB_2019 0x14006ada0
bool TESForm::GetIgnoredBySandbox() const
{
    return false;
}
}   // namespace f4m_14006ada0

// @f4 0x14006adb0
namespace f4m_14006adb0 {
// Tells whether the form is known: form flag bit 6.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.
// src: RTTI (TESForm); the target is its GetKnown (src: CommonLibF4 TESForms.h, slot 1B).
class TESForm
{
public:
    bool FUN_14006adb0() const;

    unsigned char unknown000[0x10];
    uint32_t formFlags;                  // src: CommonLibF4 TESForms.h
};

bool TESForm::FUN_14006adb0() const
{
    return ((formFlags >> 6) & 1) ? true : false;
}
}   // namespace f4m_14006adb0

// @f4 0x14006adc0
namespace f4m_14006adc0 {
class TESTexture
{
public:
    virtual ~TESTexture();
    virtual unsigned int GetMaxAllowedSize();   // slot 7 in the game
};

// src: PC_PDB_2019 0x14006adc0
unsigned int TESTexture::GetMaxAllowedSize()
{
    return 0;
}
}   // namespace f4m_14006adc0

// @f4 0x14006add0
namespace f4m_14006add0 {
class MagicItem {
public:
    // src: PC_PDB_2019 0x14006add0
    virtual unsigned int GetMaxEffectCount() const;
};

// src: PC_PDB_2019 0x14006add0
unsigned int MagicItem::GetMaxEffectCount() const
{
    return 0;
}
}   // namespace f4m_14006add0

// @f4 0x14006ade0
namespace f4m_14006ade0 {
// Tells whether the form must update: form flag bit 8.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.
// src: RTTI (TESForm); the target is its GetMustUpdate (src: CommonLibF4 TESForms.h, slot 25).
class TESForm
{
public:
    bool FUN_14006ade0() const;

    unsigned char unknown000[0x10];
    uint32_t formFlags;                  // src: CommonLibF4 TESForms.h
};

bool TESForm::FUN_14006ade0() const
{
    return ((formFlags >> 8) & 1) ? true : false;
}
}   // namespace f4m_14006ade0

// @f4 0x14006adf0
namespace f4m_14006adf0 {
class IFormFactory;
enum class OBJECT_CATEGORY_TYPE;

// src: AlchemyItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_CATEGORY_TYPE GetAlchemyItemFactoryObjectCategory(const IFormFactory*)
{
    return static_cast<OBJECT_CATEGORY_TYPE>(0x2);
}
}   // namespace f4m_14006adf0

// @f4 0x14006ae00
namespace f4m_14006ae00 {
struct Object_14006ae00
{
    uint8_t unk00[0x8];
    uint64_t value; // 0x08
};

// Returns the 64-bit field at offset 0x8.
uint64_t FUN_14006ae00(const Object_14006ae00* object)
{
    return object->value;
}
}   // namespace f4m_14006ae00

// @f4 0x14006ae10
namespace f4m_14006ae10 {
struct UnkObject {
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint8_t unk30;
};

void* FUN_14006ae10(UnkObject* self) {
    return &self->unk30;
}
}   // namespace f4m_14006ae10

// @f4 0x14006ae20
namespace f4m_14006ae20 {
class IFormFactory;
enum class OBJECT_TYPE;

// src: AlchemyItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_TYPE GetAlchemyItemFactoryObjectType(const IFormFactory*)
{
    return static_cast<OBJECT_TYPE>(0x11);
}
}   // namespace f4m_14006ae20

// @f4 0x14006ae30
namespace f4m_14006ae30 {
// src: reasoned name

extern unsigned char DAT_142c4bb83[];

void* FUN_14006ae30()
{
    return DAT_142c4bb83;
}
}   // namespace f4m_14006ae30

// @f4 0x14006ae40
namespace f4m_14006ae40 {
class BGSVoiceType;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
    virtual BGSVoiceType* GetObjectVoiceType() const;   // slot 92 in the game
};

// src: PC_PDB_2019 0x14006ae40
BGSVoiceType* TESBoundObject::GetObjectVoiceType() const
{
    return NULL;
}
}   // namespace f4m_14006ae40

// @f4 0x14006ae50
namespace f4m_14006ae50 {
// Tells whether the form is an obstacle: form flag bit 25.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.
// src: RTTI (TESForm); the target is its GetObstacle (src: CommonLibF4 TESForms.h, slot 22).
class TESForm
{
public:
    bool FUN_14006ae50() const;

    unsigned char unknown000[0x10];
    uint32_t formFlags;                  // src: CommonLibF4 TESForms.h
};

bool TESForm::FUN_14006ae50() const
{
    return ((formFlags >> 25) & 1) ? true : false;
}
}   // namespace f4m_14006ae50

// @f4 0x14006ae60
namespace f4m_14006ae60 {
// Tells whether the form shows on the local map: form flag bit 9 clear.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.
// src: RTTI (TESForm); the target is its GetOnLocalMap (src: CommonLibF4 TESForms.h, slot 24).
class TESForm
{
public:
    bool FUN_14006ae60() const;

    unsigned char unknown000[0x10];
    uint32_t formFlags;                  // src: CommonLibF4 TESForms.h
};

bool TESForm::FUN_14006ae60() const
{
    return ((formFlags >> 9) & 1) ? false : true;
}
}   // namespace f4m_14006ae60

// @f4 0x14006ae70
namespace f4m_14006ae70 {
// Tells whether the form is playable: form flag bit 2 clear.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).


// Private stand-ins until include/ has the types.
class TBO_InstanceData;

// src: RTTI (TESForm); the target is its GetPlayable (src: CommonLibF4 TESForms.h, slot 1D).
class TESForm
{
public:
    bool FUN_14006ae70(const TBO_InstanceData* data) const;

    unsigned char unknown000[0x10];
    uint32_t formFlags;                  // src: CommonLibF4 TESForms.h
};

bool TESForm::FUN_14006ae70(const TBO_InstanceData* data) const
{
    return ((formFlags >> 2) & 1) ? false : true;
}
}   // namespace f4m_14006ae70

// @f4 0x14006ae80
namespace f4m_14006ae80 {
struct UnkObject {
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
    uint64_t unk48;
    uint8_t unk50;
};

void* FUN_14006ae80(UnkObject* self) {
    return &self->unk50;
}
}   // namespace f4m_14006ae80

// @f4 0x14006ae90
namespace f4m_14006ae90 {
struct Self14006ae90 {
    void* f000; void* f008; short f010;
    unsigned char value;
};

// src: reasoned - low bit of the byte at 0x12
bool FUN_14006ae90(Self14006ae90* self)
{
    if (self->value & 1)
        return true;
    return false;
}
}   // namespace f4m_14006ae90

// @f4 0x14006aea0
namespace f4m_14006aea0 {
class TESObject
{
public:
    virtual ~TESObject();
    virtual unsigned int GetRefCount() const;   // slot 52 in the game
};

// src: PC_PDB_2019 0x14006aea0
unsigned int TESObject::GetRefCount() const
{
    return 0;
}
}   // namespace f4m_14006aea0

// @f4 0x14006aeb0
namespace f4m_14006aeb0 {
struct UnkObject {
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint16_t unk18;
    uint8_t unk1A;
};

unsigned int FUN_14006aeb0(UnkObject* self) {
    return self->unk1A;
}
}   // namespace f4m_14006aeb0

// @f4 0x14006aec0
namespace f4m_14006aec0 {
namespace MagicSystem {
enum SpellType : int;
}

class AlchemyItem {
public:
    // src: PC_PDB_2019 0x14006aec0
    virtual MagicSystem::SpellType GetSpellType() const;
};

// src: PC_PDB_2019 0x14006aec0
MagicSystem::SpellType AlchemyItem::GetSpellType() const
{
    return (MagicSystem::SpellType)0x7u;
}
}   // namespace f4m_14006aec0

// @f4 0x14006aed0
namespace f4m_14006aed0 {
class TESWaterForm;

class TESObject
{
public:
    virtual ~TESObject();
    virtual TESWaterForm* GetWaterType() const;   // slot 75 in the game
};

// src: PC_PDB_2019 0x14006aed0
TESWaterForm* TESObject::GetWaterType() const
{
    return NULL;
}
}   // namespace f4m_14006aed0

// @f4 0x14006aee0
namespace f4m_14006aee0 {
class TESObjectREFR;

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
    virtual void HandleRemoveItemFromContainer(TESObjectREFR*);   // slot 98 in the game
};

// src: PC_PDB_2019 0x14006aee0
void TESBoundObject::HandleRemoveItemFromContainer(TESObjectREFR*)
{
}
}   // namespace f4m_14006aee0

// @f4 0x14006aef0
namespace f4m_14006aef0 {
class TESObject
{
public:
    virtual ~TESObject();
    virtual unsigned int IncRef();   // slot 83 in the game
};

// src: PC_PDB_2019 0x14006aef0
unsigned int TESObject::IncRef()
{
    return 0;
}
}   // namespace f4m_14006aef0

// @f4 0x14006af00
namespace f4m_14006af00 {
struct HandleSlot14006af00 {
    int32_t index;
    uint32_t count;
    void* data;
    uint32_t flags;
    void* next;

    void Reset();
};

// src: reasoned name (returns the slot to its empty state)
void HandleSlot14006af00::Reset()
{
    index = -1;
    count = 0;
    data = 0;
    flags = 0;
    next = 0;
}
}   // namespace f4m_14006af00

// @f4 0x14006af20
namespace f4m_14006af20 {
class MagicItem {
public:
    struct Data {
        int iCostOverride;
        unsigned int iFlags;

        // src: PC_PDB_2019 0x14006af20
        void Initialize();
    };
};

// src: PC_PDB_2019 0x14006af20
void MagicItem::Data::Initialize()
{
    this->iCostOverride = -1;
    this->iFlags = 0;
}
}   // namespace f4m_14006af20

// @f4 0x14006af30
namespace f4m_14006af30 {
class MagicItem {
public:
    struct Data {
        int iCostOverride;
        unsigned int iFlags;

        bool IsFlagSet(unsigned int aiFlag) const
        {
            return aiFlag < 32 && (this->iFlags & (1u << aiFlag)) != 0;
        }
    };

    // src: PC_PDB_2019 0x14006af30
    virtual bool IsAutoCalc() const;
};

// src: PC_PDB_2019 0x14006af30
bool MagicItem::IsAutoCalc() const
{
    unsigned long long t0;
    MagicItem::Data* data;
    t0 = *(unsigned long long*)(this);
    data = ((MagicItem::Data* (*)(const MagicItem*))*(unsigned char**)((unsigned char*)(unsigned char*)t0 + 0x400))(this);
    return !data->IsFlagSet(0);
}
}   // namespace f4m_14006af30

// @f4 0x14006af50
namespace f4m_14006af50 {
class TESObject
{
public:
    virtual ~TESObject();
    virtual bool IsBoundAnimObject();   // slot 74 in the game
};

// src: PC_PDB_2019 0x14006af50
bool TESObject::IsBoundAnimObject()
{
    return false;
}
}   // namespace f4m_14006af50

// @f4 0x14006af60
namespace f4m_14006af60 {
class TESBoundObject
{
public:
    virtual ~TESBoundObject();
    virtual bool IsBoundObject() const;   // slot 46 in the game
};

// src: PC_PDB_2019 0x14006af60
bool TESBoundObject::IsBoundObject() const
{
    return true;
}
}   // namespace f4m_14006af60

// @f4 0x14006af70
namespace f4m_14006af70 {
class MagicItem {
public:
    struct Data {
        int iCostOverride;
        unsigned int iFlags;

        // src: PC_PDB_2019 0x14006af70
        bool IsFlagSet(unsigned int aiFlag) const;
    };
};

// src: PC_PDB_2019 0x14006af70
bool MagicItem::Data::IsFlagSet(unsigned int aiFlag) const
{
    if (aiFlag >= 32)
        goto fail;
    if ((this->iFlags & (1u << aiFlag)) == 0)
        goto fail;
    return true;
fail:
    return false;
}
}   // namespace f4m_14006af70

// @f4 0x14006af90
namespace f4m_14006af90 {
// src: reasoned bounds-checked lookup of one of 32 virtual property flags.
bool HasIndexedVirtualFlag(void *object, uint32_t index) {
  typedef const uint8_t *(*Query)(void *);
  const uint8_t *property = reinterpret_cast<Query>(
      (*static_cast<void ***>(object))[128])(object);
  if (index < 32 &&
      (*reinterpret_cast<const uint32_t *>(property + 4) & (1u << index)))
    return true;
  return false;
}
}   // namespace f4m_14006af90

// @f4 0x14006afc0
namespace f4m_14006afc0 {
class AlchemyItem {
public:
    // src: PC_PDB_2019 0x14006afc0
    virtual bool IsFood() const;
};

// src: PC_PDB_2019 0x14006afc0
bool AlchemyItem::IsFood() const
{
    void** vt = *(void***)this;
    void* r = ((void* (*)(const void*))vt[0x400 / 8])(this);
    if (!(*(unsigned char*)((char*)r + 4) & 2)) goto fail;
    void** vt2 = *(void***)this;
    if (((bool (*)(const void*))vt2[0x3a8 / 8])(this)) goto fail;
    return true;
fail:
    return false;
}
}   // namespace f4m_14006afc0

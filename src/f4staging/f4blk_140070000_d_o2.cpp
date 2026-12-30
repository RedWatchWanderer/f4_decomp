// src/f4staging/f4blk_140070000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include "BSSpinLock.h"

// @f4 0x14007d020
namespace f4m_14007d020 {
extern "C" void FUN_140169a50(void*);
extern "C" void FUN_14016a200(void*);
extern "C" void FUN_140146e10(void*);
extern "C" void FUN_140139580(void*);
extern "C" void FUN_140052c90(void*);
extern "C" void FUN_14007d490(void*);
extern int DAT_1438cce00;
extern char DAT_1438cc980;
void FUN_141b0f450(void* a, void* b);
void FUN_141b0f2e0(void* a, void* b, int c);

struct S { char pad[0x200]; };

void* FUN_14007d020(S* self, uint32_t flags)
{
    FUN_140169a50((char*)self + 0x1a8);
    FUN_14016a200((char*)self + 0x198);
    FUN_140146e10((char*)self + 0x180);
    FUN_140139580((char*)self + 0x170);
    FUN_140052c90((char*)self + 0x130);
    FUN_14007d490(self);
    if (flags & 1) {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, self, 0);
    }
    return self;
}
}   // namespace f4m_14007d020

// @f4 0x14007d0c0
namespace f4m_14007d0c0 {
class MemoryManager;
class ScrollItem;
enum class ENUM_FORM_ID : int;

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
extern void FUN_141b0f450(MemoryManager* manager, int* state);
extern void* FUN_141b0efd0(MemoryManager* manager, size_t size, unsigned alignment, bool alignmentRequired);
extern ScrollItem* FUN_14007c770(void* storage);

template <class Form, ENUM_FORM_ID FormID>
class ConcreteFormFactory;

template <>
class ConcreteFormFactory<ScrollItem, static_cast<ENUM_FORM_ID>(26)> {
public:
    virtual ScrollItem* FUN_14007d0c0();
};

// src: RTTI identifies the form factory specialization.
ScrollItem* ConcreteFormFactory<ScrollItem, static_cast<ENUM_FORM_ID>(26)>::FUN_14007d0c0()
{
    const int initialized = 2;
    if (DAT_1438cce00 != initialized) {
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    }

    const size_t formSize = 0x1b8;
    void* storage = FUN_141b0efd0(&DAT_1438cc980, formSize, 0, false);
    if (storage) {
        return FUN_14007c770(storage);
    }
    return nullptr;
}
}   // namespace f4m_14007d0c0

// @f4 0x14007d110
// src: PC_PDB_2019 0x14007d110
namespace f4m_14007d110 {

enum CHUNK_ID : int;

class SpellItem
{
public:
protected:
	virtual CHUNK_ID GetChunkID();
};

CHUNK_ID SpellItem::GetChunkID()
{
	return (CHUNK_ID)0x54495053u;
}

}	// namespace f4m_14007d110

// @f4 0x14007d120
// src: PC_PDB_2019 0x14007d120
namespace f4m_14007d120 {

class MagicItem
{
public:
	class Data
	{
	public:
		int iCostOverride;
		unsigned int iFlags;
	};
};

class SpellItem
{
public:
	char pad08[0x100];
	MagicItem::Data data;	// 0x108

protected:
	virtual MagicItem::Data* GetData();
};

MagicItem::Data* SpellItem::GetData()
{
	return &data;
}

}	// namespace f4m_14007d120

// @f4 0x14007d130
// src: PC_PDB_2019 0x14007d130
namespace f4m_14007d130 {

class MagicItem
{
public:
	class Data
	{
	public:
		int iCostOverride;
		unsigned int iFlags;
	};
};

class SpellItem
{
public:
	char pad08[0x100];
	MagicItem::Data data;	// 0x108

protected:
	virtual const MagicItem::Data* GetData() const;
};

const MagicItem::Data* SpellItem::GetData() const
{
	return &data;
}

}	// namespace f4m_14007d130

// @f4 0x14007d140
namespace f4m_14007d140 {
class SpellItem {
protected:
    virtual unsigned __int64 GetDataSize() const;
};

// src: PC_PDB_2019 0x14007d140
unsigned __int64 SpellItem::GetDataSize() const
{
    return 0x28u;
}
}   // namespace f4m_14007d140

// @f4 0x14007d150
namespace f4m_14007d150 {
namespace MagicSystem {
enum Delivery : int;
}

class SpellItem {
public:
    virtual MagicSystem::Delivery GetDelivery() const;
    char pad08[0x108 - 0x8];
    struct Data {
        char pad00[0x14];
        MagicSystem::Delivery eDelivery;
    } data;
};

// src: PC_PDB_2019 0x14007d150
MagicSystem::Delivery SpellItem::GetDelivery() const
{
    return this->data.eDelivery;
}
}   // namespace f4m_14007d150

// @f4 0x14007d160
namespace f4m_14007d160 {
namespace MagicSystem {
enum CastingType : int {
    CONSTANT_EFFECT = 0,
    FIRE_AND_FORGET = 1,
    CONCENTRATION = 2,
    CASTING_COUNT = 3,
};
}

class SpellItem {
public:
    virtual void __vecDelDtor();
    virtual void GetFormComponentType();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void InitComponent();
    virtual void CopyComponent();
    virtual void CopyComponent(void*, void*);
    virtual void InitializeData();
    virtual void ClearData();
    virtual void Load();
    virtual void LoadPartial();
    virtual void LoadEdit();
    virtual void CreateDuplicateForm();
    virtual void AddChange();
    virtual void RemoveChange();
    virtual void FindInFileFast();
    virtual void CheckSaveGame();
    virtual void SaveGame();
    virtual void LoadGame();
    virtual void InitLoadGame();
    virtual void FinishLoadGame();
    virtual void Revert();
    virtual void InitItemImpl();
    virtual void GetRevertFile();
    virtual void GetDescriptionOwnerFile();
    virtual void GetSavedFormType();
    virtual void GetFormDetailedString();
    virtual void GetKnown();
    virtual void GetRandomAnim();
    virtual void GetPlayable();
    virtual void IsHeadingMarker();
    virtual void IsHeadtrackMarker();
    virtual void GetDangerous();
    virtual void QHasCurrents();
    virtual void GetObstacle();
    virtual void QIsLODLandObject();
    virtual void GetOnLocalMap();
    virtual void GetMustUpdate();
    virtual void SetOnLocalMap();
    virtual void GetIgnoredBySandbox();
    virtual void SetDelete();
    virtual void SetAltered();
    virtual void SaveObjectBound();
    virtual void LoadObjectBound();
    virtual void SavePreviewTransform();
    virtual void LoadPreviewTransform();
    virtual void IsBoundObject();
    virtual void IsObject();
    virtual void IsMagicItem();
    virtual void IsWater();
    virtual void IsReference();
    virtual void IsReference(void*);
    virtual void GetRefCount();
    virtual void GetTextForParsedSubTag();
    virtual void Copy();
    virtual void BelongsInGroup();
    virtual void CreateGroupData();
    virtual void GetFormEditorIDLength();
    virtual void GetFormEditorID();
    virtual void SetFormEditorID();
    virtual void IsParentForm();
    virtual void IsParentFormTree();
    virtual void IsFormTypeChild();
    virtual void LoopingActivate();
    virtual void Activate();
    virtual void SetFormID();
    virtual void GetObjectTypeName();
    virtual void QAvailableInGame();
    virtual void GetObjectTemplate();
    virtual void GetPreviewTransform();
    virtual void GetSoundTagComponent();
    virtual void GetFilledSlots();
    virtual void GetFilledSlotsImpl();
    virtual void GetDesirability();
    virtual void IsBoundAnimObject();
    virtual void GetWaterType();
    virtual void IsAutoCalc();
    virtual void SetAutoCalc();
    virtual void Clone3D();
    virtual void UnClone3D();
    virtual void IsMarker();
    virtual void IsOcclusionMarker();
    virtual void ReplaceModel();
    virtual void IncRef();
    virtual void DecRef();
    virtual void LoadGraphics();
    virtual void CreateInstanceData();
    virtual void GetBaseInstanceData();
    virtual void GetAttachedMarkersVisible();
    virtual void SetAttachedMarkersVisible();
    virtual void QSupportsCountPerInstance();
    virtual void SetObjectVoiceType();
    virtual void GetObjectVoiceType();
    virtual void GetSoundForTag();
    virtual void Clone3D(void*, void*, void*);
    virtual void ReplaceModel(void*);
    virtual void GetActivateText();
    virtual void CalculateDoFavor();
    virtual void HandleRemoveItemFromContainer();
    virtual void OnRemove3D();
    virtual void OnCheckModels();
    virtual void OnCopyReference();
    virtual void OnFinishScale();
    virtual void GetSpellType();
    virtual void SetCastingType();
    virtual MagicSystem::CastingType GetCastingType() const;
    virtual void SetDelivery();
    virtual void GetDelivery();
    virtual void IsValidDelivery();
    virtual float GetFixedCastDuration() const;
    char pad08[0x108 - 0x8];
    struct Data {
        char pad00[0x18];
        float fCastDuration;
    } data;
};

// src: PC_PDB_2019 0x14007d160
float SpellItem::GetFixedCastDuration() const
{
    if (this->GetCastingType() == MagicSystem::CastingType::CONCENTRATION)
        return this->data.fCastDuration;
    return 0.0f;
}
}   // namespace f4m_14007d160

// @f4 0x14007d190
namespace f4m_14007d190 {
class IFormFactory;
enum class ENUM_FORM_ID;

// src: ScrollItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
ENUM_FORM_ID GetScrollItemFactoryFormID(const IFormFactory*)
{
    return static_cast<ENUM_FORM_ID>(0x1a);
}
}   // namespace f4m_14007d190

// @f4 0x14007d1a0
namespace f4m_14007d1a0 {
// src: RTTI ?$ConcreteFormFactory@VScrollItem@@$0BK@, virtual slot 2 of the
// concrete form factory instantiated for ScrollItem; it hands back the form it
// created, held in the pointer at offset 8.
struct ConcreteFormFactoryScrollItem
{
    int32_t unk00;
    void *unk08;
};

void *FUN_14007d1a0(ConcreteFormFactoryScrollItem *self)
{
    return self->unk08;
}
}   // namespace f4m_14007d1a0

// @f4 0x14007d1b0
namespace f4m_14007d1b0 {
class IFormFactory;
enum class OBJECT_CATEGORY_TYPE;

// src: ScrollItem factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_CATEGORY_TYPE GetScrollItemFactoryObjectCategory(const IFormFactory*)
{
    return static_cast<OBJECT_CATEGORY_TYPE>(0x9);
}
}   // namespace f4m_14007d1b0

// @f4 0x14007d1c0
namespace f4m_14007d1c0 {
struct StoredPointer {
    void* unk00;   // 0x00
    void* value;   // 0x08
};

void* FUN_14007d1c0(StoredPointer* self)
{
    return self->value;
}
}   // namespace f4m_14007d1c0

// @f4 0x14007d1d0
namespace f4m_14007d1d0 {
class IFormFactory;
enum class OBJECT_TYPE;

// src: RTTI, ScrollItem factory object-type template argument. IFormFactory slot 5.
extern "C" OBJECT_TYPE FUN_14007d1d0(const IFormFactory*)
{
    return static_cast<OBJECT_TYPE>(100);
}
}   // namespace f4m_14007d1d0

// @f4 0x14007d1e0
namespace f4m_14007d1e0 {
class SpellItem {
public:
    class Data {
    public:
        char pad00[0x18];
        float fCastDuration;

        float QCastDuration() const;
    };
};

// src: PC_PDB_2019 0x14007d1e0
float SpellItem::Data::QCastDuration() const
{
    return this->fCastDuration;
}
}   // namespace f4m_14007d1e0

// @f4 0x14007d1f0
namespace f4m_14007d1f0 {
namespace MagicSystem {
enum Delivery : int;
}

class SpellItem {
public:
    class Data {
    public:
        char pad00[0x14];
        MagicSystem::Delivery eDelivery;

        MagicSystem::Delivery QDelivery() const;
    };
};

// src: PC_PDB_2019 0x14007d1f0
MagicSystem::Delivery SpellItem::Data::QDelivery() const
{
    return this->eDelivery;
}
}   // namespace f4m_14007d1f0

// @f4 0x14007d200
namespace f4m_14007d200 {
// Private stand-in (Q5 debt): a two-pointer record.
struct PairB220 {
    void* first;
    void* second;
};

// Initializes the record from the two arguments and returns it.
PairB220* FUN_14007d200(PairB220* self, void* first, void* second)
{
    self->first = first;
    self->second = second;
    return self;
}
}   // namespace f4m_14007d200

// @f4 0x14007d220
namespace f4m_14007d220 {
extern "C" void FUN_141b45660();

struct HolderStub
{
    void **current;
    void **slot;

    // src: reasoned name - picks the handler by whether the current entry and the new one are set, and stores the new
    // entry into the slot when the two picks agree.
    bool FUN_14007d220(void **item);
};

bool HolderStub::FUN_14007d220(void **item)
{
    void *existing = (*this->current == 0) ? 0 : (void *)&FUN_141b45660;
    void *incoming = (*item == 0) ? 0 : (void *)&FUN_141b45660;

    if (incoming == existing)
        *this->slot = item;

    return *this->slot == 0;
}
}   // namespace f4m_14007d220

// @f4 0x14007d260
namespace f4m_14007d260 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_14007d260(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_14007d260

// @f4 0x14007d270
namespace f4m_14007d270 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14007d270(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14007d270

// @f4 0x14007d2c0
namespace f4m_14007d2c0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14007d2c0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14007d2c0

// @f4 0x14007d490
namespace f4m_14007d490 {
class BGSMenuDisplayObject
{
public:
    virtual ~BGSMenuDisplayObject();
};

class MagicItem
{
public:
    virtual ~MagicItem();
    void RemoveAllEffects();
};

class SpellItem
{
public:
    virtual ~SpellItem();

    char pad08[0x60];
    const void* nameVtable;  // 0x68 (TESFullName)
    char pad70[0x8];
    const void* keywordVtable; // 0x78 (BGSKeywordForm)
    const void* keywordInterfaceVtable; // 0x80 (IKeywordFormBase)
    char pad88[0x48];
    const void* componentVtable; // 0xd0 (BGSEquipType)
    char padD8[0x8];
    const void* equipSlotVtable; // 0xe0 (BGSMenuDisplayObject)
    char padE8[0x8];
    const void* descriptionVtable; // 0xf0 (TESDescription)
};

extern const void* DAT_142c512e8;
extern const void* DAT_142c51718;
extern const void* DAT_142c51768;
extern const void* DAT_142c517b0;
extern const void* DAT_142c517d8;
extern const void* DAT_142c51828;
extern const void* DAT_142c51878;
extern const void* DAT_142c4bf38;

// src: PC_PDB_2019 0x14007d490
SpellItem::~SpellItem()
{
    *(const void**)this = &DAT_142c512e8;
    this->nameVtable = &DAT_142c51718;
    this->keywordVtable = &DAT_142c51768;
    this->keywordInterfaceVtable = &DAT_142c517b0;
    this->componentVtable = &DAT_142c517d8;
    this->equipSlotVtable = &DAT_142c51828;
    this->descriptionVtable = &DAT_142c51878;
    ((MagicItem*)this)->RemoveAllEffects();
    this->descriptionVtable = &DAT_142c4bf38;
    ((BGSMenuDisplayObject*)&this->equipSlotVtable)->BGSMenuDisplayObject::~BGSMenuDisplayObject();
    this->componentVtable = &DAT_142c4bf38;
    ((MagicItem*)this)->MagicItem::~MagicItem();
}
}   // namespace f4m_14007d490

// @f4 0x14007d540
namespace f4m_14007d540 {
namespace MagicSystem {
enum SpellType : int;
enum CastingType : int {
    CASTING_COUNT = 3,
};
enum Delivery : int;
}
class BGSPerk;

class MagicItem
{
public:
    class Data {
    public:
        int iCostOverride;      // 0x00
        unsigned int iFlags;    // 0x04
    };
    virtual void InitializeData();
};

class SpellItem
{
public:
    class Data : public MagicItem::Data {
    public:
        MagicSystem::SpellType eSpellType;      // 0x08
        float fChargeTime;                      // 0x0c
        MagicSystem::CastingType eCastingType;  // 0x10
        MagicSystem::Delivery eDelivery;        // 0x14
        float fCastDuration;                    // 0x18
        float fRange;                           // 0x1c
        BGSPerk* pCastingPerk;                  // 0x20
    };

    virtual void InitializeData();
    char pad08[0x100];
    Data data;                  // 0x108
};

extern void* DAT_1458d0580;

// src: PC_PDB_2019 0x14007d540
void SpellItem::InitializeData()
{
    data.iCostOverride = -1;
    data.eCastingType = MagicSystem::CASTING_COUNT;
    *(unsigned __int64*)&data.eDelivery = 5;
    *(unsigned __int64*)&data.iFlags = 0;
    *(unsigned int*)&data.fChargeTime = 0;
    *(unsigned int*)&data.fRange = 0;
    data.pCastingPerk = nullptr;
    ((MagicItem*)this)->MagicItem::InitializeData();
    void** vt = *(void***)((char*)this + 0xd0);
    ((void* (*)(void*, void*))vt[8])((char*)this + 0xd0, DAT_1458d0580);
}
}   // namespace f4m_14007d540

// @f4 0x14007d5b0
namespace f4m_14007d5b0 {
class MagicItem
{
public:
	void RemoveAllEffects();
};

class SpellItem
{
public:
	virtual void ClearData();
};

// src: PC_PDB_2019 0x14007d5b0
void SpellItem::ClearData()
{
	((MagicItem*)this)->RemoveAllEffects();
}
} // namespace f4m_14007d5b0

// @f4 0x14007d5c0
namespace f4m_14007d5c0 {
class MagicItem;
class SpellItem;
class TESFile;
class TESForm;
class MagicItem {
public:
    virtual void InitItemImpl();
};
class SpellItem {
public:
    virtual void InitItemImpl();
};
class TESForm {
public:
    static TESForm * GetFormByNumericID(unsigned int);
    TESFile * GetFile(int);
    static void AddCompileIndex(unsigned int &, TESFile *);
};

extern uint8_t DAT_1436cb140;
extern uint8_t DAT_1436cfbb0;
extern uint64_t DAT_1458d0580;

uint64_t FUN_142936c62(uint8_t *, uint64_t, uint8_t * *, uint8_t * *, uint32_t);
inline bool bit_3(uint32_t f) { return (f >> 3) & 1; }

// src: PC_PDB_2019 0x14007d5c0
void SpellItem::InitItemImpl()
{
    uint8_t *self = (uint8_t *)this;
    int64_t v1;
    uint8_t *v2;
    uint8_t *v3;
    uint64_t v4;
    uint32_t home_8;

    if (!bit_3(*(uint32_t *)(self + 0x10))) {
        ((MagicItem *)((uint8_t *)self))->MagicItem::InitItemImpl();
        v1 = (*(int64_t (**)(uint8_t *, uint32_t))(*(int64_t *)(self + 0xd0) + 0x38))(self + 0xd0,0);
        if (v1 == 0) {
            (*(void (**)(uint8_t *, uint64_t))(*(int64_t *)(self + 0xd0) + 0x40))(self + 0xd0,DAT_1458d0580);
        }
        v4 = *(uint64_t *)(self + 0x128);
        home_8 = (uint32_t)v4;
        if (home_8 != 0) {
            v2 = ((uint8_t *)(((TESForm *)((uint8_t *)self))->GetFile(-1)));
            TESForm::AddCompileIndex(*(unsigned int *)(&home_8), (TESFile *)(v2));
            v3 = ((uint8_t *)(TESForm::GetFormByNumericID(home_8)));
            v4 = FUN_142936c62(v3,0,(uint8_t **)(&DAT_1436cb140), (uint8_t **)(&DAT_1436cfbb0),0);
        }
        *(uint64_t *)(self + 0x128) = v4;
    }
    return;
}
}   // namespace f4m_14007d5c0

// @f4 0x14007d680
// src: PC_PDB_2019 0x14007d680
namespace f4m_14007d680 {
class TESBoundObject;
class SpellItem {
public:
    virtual TESBoundObject *GetMenuDisplayObject() const;

    TESBoundObject *menuDispObject; // 0x08
};

TESBoundObject *SpellItem::GetMenuDisplayObject() const {
    return this->menuDispObject;
}
}   // namespace f4m_14007d680

// @f4 0x14007d690
// src: PC_PDB_2019 0x14007d690
namespace f4m_14007d690 {
class TESObject {
public:
    virtual ~TESObject(); // slot 0 (__vecDelDtor)
    virtual void* GetFormComponentType(); // slot 1
    virtual void* InitializeDataComponent(); // slot 2
    virtual void* ClearDataComponent(); // slot 3
    virtual void* InitComponent(); // slot 4
    virtual void* CopyComponent(int); // slot 5
    virtual void* CopyComponent(); // slot 6
    virtual void* InitializeData(); // slot 7
    virtual void* ClearData(); // slot 8
    virtual void* Load(); // slot 9
    virtual void* LoadPartial(); // slot 10
    virtual void* LoadEdit(); // slot 11
    virtual void* CreateDuplicateForm(); // slot 12
    virtual void* AddChange(); // slot 13
    virtual void* RemoveChange(); // slot 14
    virtual void* FindInFileFast(); // slot 15
    virtual void* CheckSaveGame(); // slot 16
    virtual void* SaveGame(); // slot 17
    virtual void* LoadGame(); // slot 18
    virtual void* InitLoadGame(); // slot 19
    virtual void* FinishLoadGame(); // slot 20
    virtual void* Revert(); // slot 21
    virtual void* InitItemImpl(); // slot 22
    virtual void* GetRevertFile(); // slot 23
    virtual void* GetDescriptionOwnerFile(); // slot 24
    virtual void* GetSavedFormType(); // slot 25
    virtual void* GetFormDetailedString(); // slot 26
    virtual void* GetKnown(); // slot 27
    virtual void* GetRandomAnim(); // slot 28
    virtual void* GetPlayable(); // slot 29
    virtual void* IsHeadingMarker(); // slot 30
    virtual void* IsHeadtrackMarker(); // slot 31
    virtual void* GetDangerous(); // slot 32
    virtual void* QHasCurrents(); // slot 33
    virtual void* GetObstacle(); // slot 34
    virtual void* QIsLODLandObject(); // slot 35
    virtual void* GetOnLocalMap(); // slot 36
    virtual void* GetMustUpdate(); // slot 37
    virtual void* SetOnLocalMap(); // slot 38
    virtual void* GetIgnoredBySandbox(); // slot 39
    virtual void* SetDelete(); // slot 40
    virtual void* SetAltered(); // slot 41
    virtual void* SaveObjectBound(); // slot 42
    virtual void* LoadObjectBound(); // slot 43
    virtual void* SavePreviewTransform(); // slot 44
    virtual void* LoadPreviewTransform(); // slot 45
    virtual void* IsBoundObject(); // slot 46
    virtual void* IsObject(); // slot 47
    virtual void* IsMagicItem(); // slot 48
    virtual void* IsWater(); // slot 49
    virtual void* IsReference() const; // slot 50
    virtual void* IsReference(); // slot 51
    virtual void* GetRefCount(); // slot 52
    virtual void* GetTextForParsedSubTag(); // slot 53
    virtual void* Copy(); // slot 54
    virtual void* BelongsInGroup(); // slot 55
    virtual void* CreateGroupData(); // slot 56
    virtual void* GetFormEditorIDLength(); // slot 57
    virtual void* GetFormEditorID(); // slot 58
    virtual void* SetFormEditorID(); // slot 59
    virtual void* IsParentForm(); // slot 60
    virtual void* IsParentFormTree(); // slot 61
    virtual void* IsFormTypeChild(); // slot 62
    virtual void* LoopingActivate(); // slot 63
    virtual void* Activate(); // slot 64
    virtual void* SetFormID(); // slot 65
    virtual void* GetObjectTypeName(); // slot 66
    virtual void* QAvailableInGame(); // slot 67
    virtual void* GetObjectTemplate(); // slot 68
    virtual void* GetPreviewTransform(); // slot 69
    virtual void* GetSoundTagComponent(); // slot 70
    virtual void* GetFilledSlots(); // slot 71
    virtual void* GetFilledSlotsImpl(); // slot 72
    virtual void* GetDesirability(); // slot 73
    virtual void* IsBoundAnimObject(); // slot 74
    virtual void* GetWaterType(); // slot 75
    virtual void* IsAutoCalc(); // slot 76
    virtual void* SetAutoCalc(); // slot 77
    virtual void* Clone3D(); // slot 78
    virtual void* UnClone3D(); // slot 79
    virtual void* IsMarker(); // slot 80
    virtual void* IsOcclusionMarker(); // slot 81
    virtual void* ReplaceModel(); // slot 82
    virtual void* IncRef(); // slot 83
    virtual void* DecRef(); // slot 84
};

class SpellItem : public TESObject {
public:
    virtual void* LoadGraphics(); // slot 85
    virtual void* CreateInstanceData(); // slot 86
    virtual void* GetBaseInstanceData(); // slot 87
    virtual void* GetAttachedMarkersVisible(); // slot 88
    virtual void* SetAttachedMarkersVisible(); // slot 89
    virtual void* QSupportsCountPerInstance(); // slot 90
    virtual void* SetObjectVoiceType(); // slot 91
    virtual void* GetObjectVoiceType(); // slot 92
    virtual void* GetSoundForTag(); // slot 93
    virtual void* Clone3D(int); // slot 94
    virtual void* ReplaceModel(int); // slot 95
    virtual void* GetActivateText(); // slot 96
    virtual void* CalculateDoFavor(); // slot 97
    virtual void* HandleRemoveItemFromContainer(); // slot 98
    virtual void* OnRemove3D(); // slot 99
    virtual void* OnCheckModels(); // slot 100
    virtual void* OnCopyReference(); // slot 101
    virtual void* OnFinishScale(); // slot 102
    virtual void* GetSpellType(); // slot 103
    virtual void* SetCastingType(); // slot 104
    virtual void* GetCastingType(); // slot 105
    virtual void* SetDelivery(); // slot 106
    virtual void* GetDelivery(); // slot 107
    virtual void* IsValidDelivery(); // slot 108
    virtual void* GetFixedCastDuration(); // slot 109
    virtual void* GetRange(); // slot 110
    virtual bool IgnoreResistance() const; // slot 111
    virtual void* IgnoreLOS(); // slot 112
    virtual void* IsFood(); // slot 113
    virtual void* GetNoAbsorb(); // slot 114
    virtual void* GetNoDualCastModifications(); // slot 115
    virtual void* GetSkillUsageData(); // slot 116
    virtual void* IsPoison(); // slot 117
    virtual void* IsMedicine(); // slot 118
    virtual void* AdjustCost(); // slot 119
    virtual void* GetChargeTime(); // slot 120
    virtual void* GetMaxEffectCount(); // slot 121
    virtual void* GetAssociatedSkill(); // slot 122
    virtual void* IsTwoHanded(); // slot 123
    virtual void* GetChunkID(); // slot 124
    virtual void* CopyMagicItemData(); // slot 125
    virtual void* LoadMagicItemChunk(); // slot 126
    virtual void* LoadChunkDataPostProcess(); // slot 127
    virtual void* GetData(); // slot 128
};

bool SpellItem::IgnoreResistance() const
{
    void* p = const_cast<SpellItem *>(this)->GetData();
    uint32_t bits = *(uint32_t*)((char*)p + 4);
    return (bits >> 20) & 1;
}
}   // namespace f4m_14007d690

// @f4 0x14007d6c0
// src: PC_PDB_2019 0x14007d6c0
namespace f4m_14007d6c0 {
class TESObject {
public:
    virtual ~TESObject(); // slot 0 (__vecDelDtor)
    virtual void* GetFormComponentType(); // slot 1
    virtual void* InitializeDataComponent(); // slot 2
    virtual void* ClearDataComponent(); // slot 3
    virtual void* InitComponent(); // slot 4
    virtual void* CopyComponent(int); // slot 5
    virtual void* CopyComponent(); // slot 6
    virtual void* InitializeData(); // slot 7
    virtual void* ClearData(); // slot 8
    virtual void* Load(); // slot 9
    virtual void* LoadPartial(); // slot 10
    virtual void* LoadEdit(); // slot 11
    virtual void* CreateDuplicateForm(); // slot 12
    virtual void* AddChange(); // slot 13
    virtual void* RemoveChange(); // slot 14
    virtual void* FindInFileFast(); // slot 15
    virtual void* CheckSaveGame(); // slot 16
    virtual void* SaveGame(); // slot 17
    virtual void* LoadGame(); // slot 18
    virtual void* InitLoadGame(); // slot 19
    virtual void* FinishLoadGame(); // slot 20
    virtual void* Revert(); // slot 21
    virtual void* InitItemImpl(); // slot 22
    virtual void* GetRevertFile(); // slot 23
    virtual void* GetDescriptionOwnerFile(); // slot 24
    virtual void* GetSavedFormType(); // slot 25
    virtual void* GetFormDetailedString(); // slot 26
    virtual void* GetKnown(); // slot 27
    virtual void* GetRandomAnim(); // slot 28
    virtual void* GetPlayable(); // slot 29
    virtual void* IsHeadingMarker(); // slot 30
    virtual void* IsHeadtrackMarker(); // slot 31
    virtual void* GetDangerous(); // slot 32
    virtual void* QHasCurrents(); // slot 33
    virtual void* GetObstacle(); // slot 34
    virtual void* QIsLODLandObject(); // slot 35
    virtual void* GetOnLocalMap(); // slot 36
    virtual void* GetMustUpdate(); // slot 37
    virtual void* SetOnLocalMap(); // slot 38
    virtual void* GetIgnoredBySandbox(); // slot 39
    virtual void* SetDelete(); // slot 40
    virtual void* SetAltered(); // slot 41
    virtual void* SaveObjectBound(); // slot 42
    virtual void* LoadObjectBound(); // slot 43
    virtual void* SavePreviewTransform(); // slot 44
    virtual void* LoadPreviewTransform(); // slot 45
    virtual void* IsBoundObject(); // slot 46
    virtual void* IsObject(); // slot 47
    virtual void* IsMagicItem(); // slot 48
    virtual void* IsWater(); // slot 49
    virtual void* IsReference() const; // slot 50
    virtual void* IsReference(); // slot 51
    virtual void* GetRefCount(); // slot 52
    virtual void* GetTextForParsedSubTag(); // slot 53
    virtual void* Copy(); // slot 54
    virtual void* BelongsInGroup(); // slot 55
    virtual void* CreateGroupData(); // slot 56
    virtual void* GetFormEditorIDLength(); // slot 57
    virtual void* GetFormEditorID(); // slot 58
    virtual void* SetFormEditorID(); // slot 59
    virtual void* IsParentForm(); // slot 60
    virtual void* IsParentFormTree(); // slot 61
    virtual void* IsFormTypeChild(); // slot 62
    virtual void* LoopingActivate(); // slot 63
    virtual void* Activate(); // slot 64
    virtual void* SetFormID(); // slot 65
    virtual void* GetObjectTypeName(); // slot 66
    virtual void* QAvailableInGame(); // slot 67
    virtual void* GetObjectTemplate(); // slot 68
    virtual void* GetPreviewTransform(); // slot 69
    virtual void* GetSoundTagComponent(); // slot 70
    virtual void* GetFilledSlots(); // slot 71
    virtual void* GetFilledSlotsImpl(); // slot 72
    virtual void* GetDesirability(); // slot 73
    virtual void* IsBoundAnimObject(); // slot 74
    virtual void* GetWaterType(); // slot 75
    virtual void* IsAutoCalc(); // slot 76
    virtual void* SetAutoCalc(); // slot 77
    virtual void* Clone3D(); // slot 78
    virtual void* UnClone3D(); // slot 79
    virtual void* IsMarker(); // slot 80
    virtual void* IsOcclusionMarker(); // slot 81
    virtual void* ReplaceModel(); // slot 82
    virtual void* IncRef(); // slot 83
    virtual void* DecRef(); // slot 84
};

class SpellItem : public TESObject {
public:
    virtual void* LoadGraphics(); // slot 85
    virtual void* CreateInstanceData(); // slot 86
    virtual void* GetBaseInstanceData(); // slot 87
    virtual void* GetAttachedMarkersVisible(); // slot 88
    virtual void* SetAttachedMarkersVisible(); // slot 89
    virtual void* QSupportsCountPerInstance(); // slot 90
    virtual void* SetObjectVoiceType(); // slot 91
    virtual void* GetObjectVoiceType(); // slot 92
    virtual void* GetSoundForTag(); // slot 93
    virtual void* Clone3D(int); // slot 94
    virtual void* ReplaceModel(int); // slot 95
    virtual void* GetActivateText(); // slot 96
    virtual void* CalculateDoFavor(); // slot 97
    virtual void* HandleRemoveItemFromContainer(); // slot 98
    virtual void* OnRemove3D(); // slot 99
    virtual void* OnCheckModels(); // slot 100
    virtual void* OnCopyReference(); // slot 101
    virtual void* OnFinishScale(); // slot 102
    virtual void* GetSpellType(); // slot 103
    virtual void* SetCastingType(); // slot 104
    virtual void* GetCastingType(); // slot 105
    virtual void* SetDelivery(); // slot 106
    virtual void* GetDelivery(); // slot 107
    virtual void* IsValidDelivery(); // slot 108
    virtual void* GetFixedCastDuration(); // slot 109
    virtual void* GetRange(); // slot 110
    virtual void* IgnoreResistance(); // slot 111
    virtual bool IgnoreLOS() const; // slot 112
    virtual void* IsFood(); // slot 113
    virtual void* GetNoAbsorb(); // slot 114
    virtual void* GetNoDualCastModifications(); // slot 115
    virtual void* GetSkillUsageData(); // slot 116
    virtual void* IsPoison(); // slot 117
    virtual void* IsMedicine(); // slot 118
    virtual void* AdjustCost(); // slot 119
    virtual void* GetChargeTime(); // slot 120
    virtual void* GetMaxEffectCount(); // slot 121
    virtual void* GetAssociatedSkill(); // slot 122
    virtual void* IsTwoHanded(); // slot 123
    virtual void* GetChunkID(); // slot 124
    virtual void* CopyMagicItemData(); // slot 125
    virtual void* LoadMagicItemChunk(); // slot 126
    virtual void* LoadChunkDataPostProcess(); // slot 127
    virtual void* GetData(); // slot 128
};

bool SpellItem::IgnoreLOS() const
{
    void* p = const_cast<SpellItem *>(this)->GetData();
    uint32_t bits = *(uint32_t*)((char*)p + 4);
    return (bits >> 19) & 1;
}
}   // namespace f4m_14007d6c0

// @f4 0x14007d6f0
// src: PC_PDB_2019 0x14007d6f0
namespace f4m_14007d6f0 {
class BaseFormComponent {
public:
    virtual ~BaseFormComponent();
    virtual void* GetFormComponentType();
    virtual void* InitializeDataComponent();
    virtual void* ClearDataComponent();
    virtual void* InitComponent();
    virtual void* CopyComponent(void*, void*);
};

class TESObject : public BaseFormComponent {
public:
    virtual void* CopyComponent(void*);
    virtual void* InitializeData();
    virtual void* ClearData();
    virtual void* Load();
    virtual void* LoadPartial();
    virtual void* LoadEdit();
    virtual void* CreateDuplicateForm();
    virtual void* AddChange();
    virtual void* RemoveChange();
    virtual void* FindInFileFast();
    virtual void* CheckSaveGame();
    virtual void* SaveGame();
    virtual void* LoadGame();
    virtual void* InitLoadGame();
    virtual void* FinishLoadGame();
    virtual void* Revert();
    virtual void* InitItemImpl();
    virtual void* GetRevertFile();
    virtual void* GetDescriptionOwnerFile();
    virtual void* GetSavedFormType();
    virtual void* GetFormDetailedString();
    virtual void* GetKnown();
    virtual void* GetRandomAnim();
    virtual void* GetPlayable();
    virtual void* IsHeadingMarker();
    virtual void* IsHeadtrackMarker();
    virtual void* GetDangerous();
    virtual void* QHasCurrents();
    virtual void* GetObstacle();
    virtual void* QIsLODLandObject();
    virtual void* GetOnLocalMap();
    virtual void* GetMustUpdate();
    virtual void* SetOnLocalMap();
    virtual void* GetIgnoredBySandbox();
    virtual void* SetDelete();
    virtual void* SetAltered();
    virtual void* SaveObjectBound();
    virtual void* LoadObjectBound();
    virtual void* SavePreviewTransform();
    virtual void* LoadPreviewTransform();
    virtual void* IsBoundObject();
    virtual void* IsObject();
    virtual void* IsMagicItem();
    virtual void* IsWater();
    virtual void* IsReference() const;
    virtual void* IsReference();
    virtual void* GetRefCount();
    virtual void* GetTextForParsedSubTag();
    virtual void* Copy();
    virtual void* BelongsInGroup();
    virtual void* CreateGroupData();
    virtual void* GetFormEditorIDLength();
    virtual void* GetFormEditorID();
    virtual void* SetFormEditorID();
    virtual void* IsParentForm();
    virtual void* IsParentFormTree();
    virtual void* IsFormTypeChild();
    virtual void* LoopingActivate();
    virtual void* Activate();
    virtual void* SetFormID();
    virtual void* GetObjectTypeName();
    virtual void* QAvailableInGame();
    virtual void* GetObjectTemplate();
    virtual void* GetPreviewTransform();
    virtual void* GetSoundTagComponent();
    virtual void* GetFilledSlots();
    virtual void* GetFilledSlotsImpl();
    virtual void* GetDesirability();
    virtual void* IsBoundAnimObject();
    virtual void* GetWaterType();
    virtual void* IsAutoCalc();
    virtual void* SetAutoCalc();
    virtual void* Clone3D();
    virtual void* UnClone3D();
    virtual void* IsMarker();
    virtual void* IsOcclusionMarker();
    virtual void* ReplaceModel();
    virtual void* IncRef();
    virtual void* DecRef();
};

class SpellItem : public TESObject {
public:
    virtual ~SpellItem();
    virtual void* LoadGraphics();
    virtual void* CreateInstanceData();
    virtual void* GetBaseInstanceData();
    virtual void* GetAttachedMarkersVisible();
    virtual void* SetAttachedMarkersVisible();
    virtual void* QSupportsCountPerInstance();
    virtual void* SetObjectVoiceType();
    virtual void* GetObjectVoiceType();
    virtual void* GetSoundForTag();
    virtual void* Clone3D(int);
    virtual void* ReplaceModel(int);
    virtual void* GetActivateText();
    virtual void* CalculateDoFavor();
    virtual void* HandleRemoveItemFromContainer();
    virtual void* OnRemove3D();
    virtual void* OnCheckModels();
    virtual void* OnCopyReference();
    virtual void* OnFinishScale();
    virtual void* GetSpellType();
    virtual void* SetCastingType();
    virtual void* GetCastingType();
    virtual void* SetDelivery();
    virtual void* GetDelivery();
    virtual void* IsValidDelivery();
    virtual void* GetFixedCastDuration();
    virtual void* GetRange();
    virtual void* IgnoreResistance();
    virtual void* IgnoreLOS();
    virtual void* IsFood();
    virtual bool GetNoAbsorb() const; // slot 114
    virtual void* GetNoDualCastModifications();
    virtual void* GetSkillUsageData();
    virtual void* IsPoison();
    virtual void* IsMedicine();
    virtual void* AdjustCost();
    virtual void* GetChargeTime();
    virtual void* GetMaxEffectCount();
    virtual void* GetAssociatedSkill();
    virtual void* IsTwoHanded();
    virtual void* GetChunkID();
    virtual void* CopyMagicItemData();
    virtual void* LoadMagicItemChunk();
    virtual void* LoadChunkDataPostProcess();
    virtual void* GetData(); // slot 128
};

bool SpellItem::GetNoAbsorb() const
{
    void* p = const_cast<SpellItem *>(this)->GetData();
    uint32_t bits = *(uint32_t*)((char*)p + 4);
    return (bits >> 21) & 1;
}
}   // namespace f4m_14007d6f0

// @f4 0x14007d720
// src: PC_PDB_2019 0x14007d720
namespace f4m_14007d720 {
class BaseFormComponent {
public:
    virtual ~BaseFormComponent();
    virtual void* GetFormComponentType();
    virtual void* InitializeDataComponent();
    virtual void* ClearDataComponent();
    virtual void* InitComponent();
    virtual void* CopyComponent(void*, void*);
};

class TESObject : public BaseFormComponent {
public:
    virtual void* CopyComponent(void*);
    virtual void* InitializeData();
    virtual void* ClearData();
    virtual void* Load();
    virtual void* LoadPartial();
    virtual void* LoadEdit();
    virtual void* CreateDuplicateForm();
    virtual void* AddChange();
    virtual void* RemoveChange();
    virtual void* FindInFileFast();
    virtual void* CheckSaveGame();
    virtual void* SaveGame();
    virtual void* LoadGame();
    virtual void* InitLoadGame();
    virtual void* FinishLoadGame();
    virtual void* Revert();
    virtual void* InitItemImpl();
    virtual void* GetRevertFile();
    virtual void* GetDescriptionOwnerFile();
    virtual void* GetSavedFormType();
    virtual void* GetFormDetailedString();
    virtual void* GetKnown();
    virtual void* GetRandomAnim();
    virtual void* GetPlayable();
    virtual void* IsHeadingMarker();
    virtual void* IsHeadtrackMarker();
    virtual void* GetDangerous();
    virtual void* QHasCurrents();
    virtual void* GetObstacle();
    virtual void* QIsLODLandObject();
    virtual void* GetOnLocalMap();
    virtual void* GetMustUpdate();
    virtual void* SetOnLocalMap();
    virtual void* GetIgnoredBySandbox();
    virtual void* SetDelete();
    virtual void* SetAltered();
    virtual void* SaveObjectBound();
    virtual void* LoadObjectBound();
    virtual void* SavePreviewTransform();
    virtual void* LoadPreviewTransform();
    virtual void* IsBoundObject();
    virtual void* IsObject();
    virtual void* IsMagicItem();
    virtual void* IsWater();
    virtual void* IsReference() const;
    virtual void* IsReference();
    virtual void* GetRefCount();
    virtual void* GetTextForParsedSubTag();
    virtual void* Copy();
    virtual void* BelongsInGroup();
    virtual void* CreateGroupData();
    virtual void* GetFormEditorIDLength();
    virtual void* GetFormEditorID();
    virtual void* SetFormEditorID();
    virtual void* IsParentForm();
    virtual void* IsParentFormTree();
    virtual void* IsFormTypeChild();
    virtual void* LoopingActivate();
    virtual void* Activate();
    virtual void* SetFormID();
    virtual void* GetObjectTypeName();
    virtual void* QAvailableInGame();
    virtual void* GetObjectTemplate();
    virtual void* GetPreviewTransform();
    virtual void* GetSoundTagComponent();
    virtual void* GetFilledSlots();
    virtual void* GetFilledSlotsImpl();
    virtual void* GetDesirability();
    virtual void* IsBoundAnimObject();
    virtual void* GetWaterType();
    virtual void* IsAutoCalc();
    virtual void* SetAutoCalc();
    virtual void* Clone3D();
    virtual void* UnClone3D();
    virtual void* IsMarker();
    virtual void* IsOcclusionMarker();
    virtual void* ReplaceModel();
    virtual void* IncRef();
    virtual void* DecRef();
};

class SpellItem : public TESObject {
public:
    virtual ~SpellItem();
    virtual void* LoadGraphics();
    virtual void* CreateInstanceData();
    virtual void* GetBaseInstanceData();
    virtual void* GetAttachedMarkersVisible();
    virtual void* SetAttachedMarkersVisible();
    virtual void* QSupportsCountPerInstance();
    virtual void* SetObjectVoiceType();
    virtual void* GetObjectVoiceType();
    virtual void* GetSoundForTag();
    virtual void* Clone3D(int);
    virtual void* ReplaceModel(int);
    virtual void* GetActivateText();
    virtual void* CalculateDoFavor();
    virtual void* HandleRemoveItemFromContainer();
    virtual void* OnRemove3D();
    virtual void* OnCheckModels();
    virtual void* OnCopyReference();
    virtual void* OnFinishScale();
    virtual void* GetSpellType();
    virtual void* SetCastingType();
    virtual void* GetCastingType();
    virtual void* SetDelivery();
    virtual void* GetDelivery();
    virtual void* IsValidDelivery();
    virtual void* GetFixedCastDuration();
    virtual void* GetRange();
    virtual void* IgnoreResistance();
    virtual void* IgnoreLOS();
    virtual void* IsFood();
    virtual void* GetNoAbsorb();
    virtual bool GetNoDualCastModifications() const; // slot 115
    virtual void* GetSkillUsageData();
    virtual void* IsPoison();
    virtual void* IsMedicine();
    virtual void* AdjustCost();
    virtual void* GetChargeTime();
    virtual void* GetMaxEffectCount();
    virtual void* GetAssociatedSkill();
    virtual void* IsTwoHanded();
    virtual void* GetChunkID();
    virtual void* CopyMagicItemData();
    virtual void* LoadMagicItemChunk();
    virtual void* LoadChunkDataPostProcess();
    virtual void* GetData(); // slot 128
};

bool SpellItem::GetNoDualCastModifications() const
{
    void* p = const_cast<SpellItem *>(this)->GetData();
    uint32_t bits = *(uint32_t*)((char*)p + 4);
    return (bits >> 23) & 1;
}
}   // namespace f4m_14007d720

// @f4 0x14007d750
// src: PC_PDB_2019 0x14007d750
namespace f4m_14007d750 {
namespace MagicSystem { enum CastingType : int; }

class SpellItem
{
public:
	virtual void SetCastingType(MagicSystem::CastingType aeCastingType);

	char pad08[0x118 - 8];
	int eCastingType; // SpellItem::Data::eCastingType

	void MagicItem_SetCastingType(); // 0x140077820 MagicItem::SetCastingType
};

void SpellItem::SetCastingType(MagicSystem::CastingType aeCastingType)
{
	this->eCastingType = (int)aeCastingType;
	MagicItem_SetCastingType();
}
}   // namespace f4m_14007d750

// @f4 0x14007d770
// src: PC_PDB_2019 0x14007d770
namespace f4m_14007d770 {
namespace MagicSystem { enum Delivery : int; }

class BaseFormComponent {
public:
    virtual ~BaseFormComponent();
    virtual bool GetFormComponentType();
    virtual bool InitializeDataComponent();
    virtual bool ClearDataComponent();
    virtual bool InitComponent();
    virtual bool CopyComponent(void*, void*);
};

class TESObject : public BaseFormComponent {
public:
    virtual bool CopyComponent(void*);
    virtual bool InitializeData();
    virtual bool ClearData();
    virtual bool Load();
    virtual bool LoadPartial();
    virtual bool LoadEdit();
    virtual bool CreateDuplicateForm();
    virtual bool AddChange();
    virtual bool RemoveChange();
    virtual bool FindInFileFast();
    virtual bool CheckSaveGame();
    virtual bool SaveGame();
    virtual bool LoadGame();
    virtual bool InitLoadGame();
    virtual bool FinishLoadGame();
    virtual bool Revert();
    virtual bool InitItemImpl();
    virtual bool GetRevertFile();
    virtual bool GetDescriptionOwnerFile();
    virtual bool GetSavedFormType();
    virtual bool GetFormDetailedString();
    virtual bool GetKnown();
    virtual bool GetRandomAnim();
    virtual bool GetPlayable();
    virtual bool IsHeadingMarker();
    virtual bool IsHeadtrackMarker();
    virtual bool GetDangerous();
    virtual bool QHasCurrents();
    virtual bool GetObstacle();
    virtual bool QIsLODLandObject();
    virtual bool GetOnLocalMap();
    virtual bool GetMustUpdate();
    virtual bool SetOnLocalMap();
    virtual bool GetIgnoredBySandbox();
    virtual bool SetDelete();
    virtual bool SetAltered();
    virtual bool SaveObjectBound();
    virtual bool LoadObjectBound();
    virtual bool SavePreviewTransform();
    virtual bool LoadPreviewTransform();
    virtual bool IsBoundObject();
    virtual bool IsObject();
    virtual bool IsMagicItem();
    virtual bool IsWater();
    virtual bool IsReference() const;
    virtual bool IsReference();
    virtual bool GetRefCount();
    virtual bool GetTextForParsedSubTag();
    virtual bool Copy();
    virtual bool BelongsInGroup();
    virtual bool CreateGroupData();
    virtual bool GetFormEditorIDLength();
    virtual bool GetFormEditorID();
    virtual bool SetFormEditorID();
    virtual bool IsParentForm();
    virtual bool IsParentFormTree();
    virtual bool IsFormTypeChild();
    virtual bool LoopingActivate();
    virtual bool Activate();
    virtual bool SetFormID();
    virtual bool GetObjectTypeName();
    virtual bool QAvailableInGame();
    virtual bool GetObjectTemplate();
    virtual bool GetPreviewTransform();
    virtual bool GetSoundTagComponent();
    virtual bool GetFilledSlots();
    virtual bool GetFilledSlotsImpl();
    virtual bool GetDesirability();
    virtual bool IsBoundAnimObject();
    virtual bool GetWaterType();
    virtual bool IsAutoCalc();
    virtual bool SetAutoCalc();
    virtual bool Clone3D();
    virtual bool UnClone3D();
    virtual bool IsMarker();
    virtual bool IsOcclusionMarker();
    virtual bool ReplaceModel();
    virtual bool IncRef();
    virtual bool DecRef();
};

class MagicItem : public TESObject {
public:
    virtual ~MagicItem();
    virtual bool LoadGraphics();
    virtual bool CreateInstanceData();
    virtual bool GetBaseInstanceData();
    virtual bool GetAttachedMarkersVisible();
    virtual bool SetAttachedMarkersVisible();
    virtual bool QSupportsCountPerInstance();
    virtual bool SetObjectVoiceType();
    virtual bool GetObjectVoiceType();
    virtual bool GetSoundForTag();
    virtual bool Clone3D(int);
    virtual bool ReplaceModel(int);
    virtual bool GetActivateText();
    virtual bool CalculateDoFavor();
    virtual bool HandleRemoveItemFromContainer();
    virtual bool OnRemove3D();
    virtual bool OnCheckModels();
    virtual bool OnCopyReference();
    virtual bool OnFinishScale();
    virtual bool GetSpellType();
    virtual bool SetCastingType();
    virtual bool GetCastingType();
    virtual void SetDelivery(MagicSystem::Delivery aeDelivery); // slot 106, 0x140077830
    virtual bool GetDelivery();
    virtual bool IsValidDelivery(); // slot 108
};

class SpellItem : public MagicItem {
public:
    struct Data {
        char pad00[0x14];
        MagicSystem::Delivery eDelivery;
    };

    virtual ~SpellItem();
    virtual void SetDelivery(MagicSystem::Delivery aeDelivery); // slot 106
    char pad08[0x108 - 8];
    Data data;
};

void SpellItem::SetDelivery(MagicSystem::Delivery aeDelivery)
{
    if (this->IsValidDelivery()) {
        this->data.eDelivery = aeDelivery;
        MagicItem::SetDelivery(aeDelivery);
    }
}
}   // namespace f4m_14007d770

// @f4 0x14007d7b0
namespace f4m_14007d7b0 {
extern uint8_t *FUN_140079080(const void *spell, uint32_t effectKind,
                              uint32_t flags);

// src: RTTI SpellItem; reasoned selection of an associated effect object.
void *GetSpellEffectAssociation(const void *spell) {
  uint32_t kind = *reinterpret_cast<const uint32_t *>(
      static_cast<const uint8_t *>(spell) + 0x110);
  void *association = 0;
  switch (kind) {
  case 2:
  case 3:
  case 11:
    break;
  default: {
    uint8_t *effect = FUN_140079080(spell, 5, 0);
    if (effect) {
      uint8_t *definition = *reinterpret_cast<uint8_t **>(effect + 0x10);
      association = *reinterpret_cast<void **>(definition + 0x80);
    }
    break;
  }
  }
  return association;
}
}   // namespace f4m_14007d7b0

// @f4 0x14007d830
namespace f4m_14007d830 {
extern float FUN_1406a1f70(void *component, const void *property);
extern float FUN_140665d50(void *component, float value, int32_t index);

// src: RTTI ScrollItem; reasoned adjustment using an actor property index.
void ApplyScrollPropertyAdjustment(void *scroll, float *value, void *actor) {
  typedef const uint8_t *(*Query)(void *);
  const uint8_t *property = reinterpret_cast<Query>(
      (*static_cast<void ***>(scroll))[122])(scroll);
  if (actor && property &&
      *reinterpret_cast<const uint32_t *>(property + 0x170) == 2) {
    void *component = static_cast<uint8_t *>(actor) + 0x58;
    int32_t index = static_cast<int32_t>(FUN_1406a1f70(component, property));
    *value = FUN_140665d50(component, *value, index);
  }
}
}   // namespace f4m_14007d830

// @f4 0x14007d890
namespace f4m_14007d890 {
namespace MagicSystem
{
enum SpellType
{
    DISEASE      = 1,
    POWER        = 2,
    LESSER_POWER = 3,
    ADDICTION    = 10
};

enum Delivery
{
    DELIVERY_SELF     = 0,
    DELIVERY_TOUCH    = 1,
    DELIVERY_AIMED    = 2,
    DELIVERY_TARGET_ACTOR    = 3,
    DELIVERY_TARGET_LOCATION = 4,
    DELIVERY_COUNT    = 5
};
} // namespace MagicSystem

namespace ActorValue
{
enum AVType
{
    DERIVED_ATTRIBUTE = 0,
    ATTRIBUTE         = 1,
    SKILL             = 2,
    AI_ATTRIBUTE      = 3,
    RESISTANCE        = 4,
    CONDITION         = 5,
    INT_VALUE         = 7,
    VARIABLE          = 8,
    RESOURCE          = 9
};
} // namespace ActorValue

namespace EffectArchetypes
{
enum ArchetypeID
{
    ARCHETYPE_NONE = 0
};

bool IsFlagSet(ArchetypeID aeArchetype, unsigned int auiFlags);
} // namespace EffectArchetypes

class Actor;
struct ActorValueInfo;

// ActorValueInfo, the tail this function reads // src: CommonLibF4
struct ActorValueInfo
{
    char _pad000[0x170];
    ActorValue::AVType eAVType;             // 0x170
};

// EffectItem // src: PDB 1.10.155
class EffectItem
{
public:
    char _pad00[0x10];
    struct EffectSetting* pEffectSetting;   // 0x10

    float GetCost(Actor* apActor) const;
};

// EffectSetting::EffectSettingData // src: CommonLibF4
struct EffectSettingData
{
    char _pad00[0x10];
    ActorValueInfo* pAssociatedSkill;                  // 0x10
    char _pad18[0x48];
    EffectArchetypes::ArchetypeID eArchetype;          // 0x60
    char _pad64[0x44];
    float fSkillUsageMult;                             // 0xA8
};

// EffectSetting // src: CommonLibF4
struct EffectSetting
{
    char _pad00[0x70];
    EffectSettingData data;                 // 0x70
};

// MagicItem : TESBoundObject, TESFullName, BGSKeywordForm // src: PDB 1.10.155
class MagicItem
{
public:
    // MagicItem::SkillUsageData // src: PDB 1.10.155
    struct SkillUsageData
    {
        EffectItem* pEffect;                // 0x00
        const ActorValueInfo* pSkill;       // 0x08
        float fMagnitude;                   // 0x10
        bool bCustom;                       // 0x14
    };

    // MagicItem::Data // src: PDB 1.10.155
    struct Data
    {
        int iCostOverride;                  // 0x00
        unsigned int iFlags;                // 0x04
    };

    virtual void pad_00();   virtual void pad_01();   virtual void pad_02();   virtual void pad_03();
    virtual void pad_04();   virtual void pad_05();   virtual void pad_06();   virtual void pad_07();
    virtual void pad_08();   virtual void pad_09();   virtual void pad_10();   virtual void pad_11();
    virtual void pad_12();   virtual void pad_13();   virtual void pad_14();   virtual void pad_15();
    virtual void pad_16();   virtual void pad_17();   virtual void pad_18();   virtual void pad_19();
    virtual void pad_20();   virtual void pad_21();   virtual void pad_22();   virtual void pad_23();
    virtual void pad_24();   virtual void pad_25();   virtual void pad_26();   virtual void pad_27();
    virtual void pad_28();   virtual void pad_29();   virtual void pad_30();   virtual void pad_31();
    virtual void pad_32();   virtual void pad_33();   virtual void pad_34();   virtual void pad_35();
    virtual void pad_36();   virtual void pad_37();   virtual void pad_38();   virtual void pad_39();
    virtual void pad_40();   virtual void pad_41();   virtual void pad_42();   virtual void pad_43();
    virtual void pad_44();   virtual void pad_45();   virtual void pad_46();   virtual void pad_47();
    virtual void pad_48();   virtual void pad_49();   virtual void pad_50();   virtual void pad_51();
    virtual void pad_52();   virtual void pad_53();   virtual void pad_54();   virtual void pad_55();
    virtual void pad_56();   virtual void pad_57();   virtual void pad_58();   virtual void pad_59();
    virtual void pad_60();   virtual void pad_61();   virtual void pad_62();   virtual void pad_63();
    virtual void pad_64();   virtual void pad_65();   virtual void pad_66();   virtual void pad_67();
    virtual void pad_68();   virtual void pad_69();   virtual void pad_70();   virtual void pad_71();
    virtual void pad_72();   virtual void pad_73();   virtual void pad_74();   virtual void pad_75();
    virtual bool IsAutoCalc() const;                          // slot 76 (+0x260)
    virtual void pad_77();   virtual void pad_78();   virtual void pad_79();   virtual void pad_80();
    virtual void pad_81();   virtual void pad_82();   virtual void pad_83();   virtual void pad_84();
    virtual void pad_85();   virtual void pad_86();   virtual void pad_87();   virtual void pad_88();
    virtual void pad_89();   virtual void pad_90();   virtual void pad_91();   virtual void pad_92();
    virtual void pad_93();   virtual void pad_94();   virtual void pad_95();   virtual void pad_96();
    virtual void pad_97();   virtual void pad_98();   virtual void pad_99();   virtual void pad_100();
    virtual void pad_101();  virtual void pad_102();  virtual void pad_103();  virtual void pad_104();
    virtual void pad_105();  virtual void pad_106();  virtual void pad_107();  virtual void pad_108();
    virtual void pad_109();  virtual void pad_110();  virtual void pad_111();  virtual void pad_112();
    virtual void pad_113();  virtual void pad_114();  virtual void pad_115();  virtual void pad_116();
    virtual void pad_117();  virtual void pad_118();  virtual void pad_119();  virtual void pad_120();
    virtual void pad_121();  virtual void pad_122();  virtual void pad_123();  virtual void pad_124();
    virtual void pad_125();  virtual void pad_126();  virtual void pad_127();
    virtual Data* GetData() const;                            // slot 128 (+0x400)

    EffectItem* GetCostliestEffect(MagicSystem::Delivery aeDelivery, bool abNoOverrides) const;
};

// SpellItem::Data : MagicItem::Data // src: PDB 1.10.155
struct SpellItemData : MagicItem::Data
{
    MagicSystem::SpellType eSpellType;      // 0x08
    char _pad0C[0x1C];
};

// SpellItem : MagicItem, BGSEquipType, BGSMenuDisplayObject, TESDescription // src: PDB 1.10.155
class SpellItem : public MagicItem
{
public:
    char _pad0[0x100];
    SpellItemData data;                     // 0x108

    virtual bool GetSkillUsageData(MagicItem::SkillUsageData& arData) const;  // src: PC_PDB_2019 0x14007d890
};

bool SpellItem::GetSkillUsageData(MagicItem::SkillUsageData& arData) const
{
    bool bHasSkillUsage = false;

    // Power, lesser power and voice power spells carry no skill usage; addictions never do.
    MagicSystem::SpellType eSpellType = this->data.eSpellType;
    if (((eSpellType - 2) & 0xFFFFFFF6) != 0 || eSpellType == MagicSystem::ADDICTION)
    {
        if (arData.pEffect == nullptr)
            arData.pEffect = GetCostliestEffect(MagicSystem::DELIVERY_COUNT, false);

        if (arData.pEffect != nullptr)
        {
            EffectSetting* pEffectSetting = arData.pEffect->pEffectSetting;
            float fCost = arData.pEffect->GetCost(nullptr);

            if (!this->IsAutoCalc())
            {
                float fCostOverride = (float)this->GetData()->iCostOverride;
                if (fCost >= fCostOverride)
                    fCost = fCostOverride;
            }

            arData.fMagnitude = fCost * pEffectSetting->data.fSkillUsageMult;
            arData.pSkill = pEffectSetting->data.pAssociatedSkill;
            arData.bCustom = EffectArchetypes::IsFlagSet(pEffectSetting->data.eArchetype, 0x80);

            const ActorValueInfo* pSkill = arData.pSkill;
            bHasSkillUsage = pSkill != nullptr && pSkill->eAVType == ActorValue::SKILL;
        }
    }
    return bHasSkillUsage;
}
}   // namespace f4m_14007d890

// @f4 0x14007d990
namespace f4m_14007d990 {
// src: PC_PDB_2019 0x14007d990

class SpellItem;
class EffectSetting;

class EffectItem
{
public:
    uint64_t m_unk00;
    uint64_t m_unk08;
    EffectSetting* m_pSetting;   // +0x10
};

class EffectSetting
{
public:
    uint64_t m_unk00;
    uint64_t m_unk08;
    uint64_t m_unk10;
    uint64_t m_unk18;
    uint64_t m_unk20;
    uint64_t m_unk28;
    uint64_t m_unk30;
    uint64_t m_unk38;
    uint64_t m_unk40;
    uint64_t m_unk48;
    uint64_t m_unk50;
    uint64_t m_unk58;
    uint64_t m_unk60;
    uint64_t m_unk68;
    uint8_t m_unk70;
    uint8_t m_unk71;
    uint8_t m_unk72;
    uint8_t m_uiFlags73;          // +0x73
    uint32_t m_unk74;
    uint64_t m_unk78;
    uint64_t m_unk80;
    uint64_t m_unk88;
    uint64_t m_unk90;
    uint64_t m_unk98;
    uint64_t m_unkA0;
    uint64_t m_unkA8;
    uint64_t m_unkB0;
    uint64_t m_unkB8;
    float m_fC0;                  // +0xc0
};

struct SpellItemVTable
{
    void* m_slot00;
    void* m_slot01;
    void* m_slot02;
    void* m_slot03;
    void* m_slot04;
    void* m_slot05;
    void* m_slot06;
    void* m_slot07;
    void* m_slot08;
    void* m_slot09;
    void* m_slot0A;
    void* m_slot0B;
    void* m_slot0C;
    void* m_slot0D;
    void* m_slot0E;
    void* m_slot0F;
    void* m_slot10;
    void* m_slot11;
    void* m_slot12;
    void* m_slot13;
    void* m_slot14;
    void* m_slot15;
    void* m_slot16;
    void* m_slot17;
    void* m_slot18;
    void* m_slot19;
    void* m_slot1A;
    void* m_slot1B;
    void* m_slot1C;
    void* m_slot1D;
    void* m_slot1E;
    void* m_slot1F;
    void* m_slot20;
    void* m_slot21;
    void* m_slot22;
    void* m_slot23;
    void* m_slot24;
    void* m_slot25;
    void* m_slot26;
    void* m_slot27;
    void* m_slot28;
    void* m_slot29;
    void* m_slot2A;
    void* m_slot2B;
    void* m_slot2C;
    void* m_slot2D;
    void* m_slot2E;
    void* m_slot2F;
    void* m_slot30;
    void* m_slot31;
    void* m_slot32;
    void* m_slot33;
    void* m_slot34;
    void* m_slot35;
    void* m_slot36;
    void* m_slot37;
    void* m_slot38;
    void* m_slot39;
    void* m_slot3A;
    void* m_slot3B;
    void* m_slot3C;
    void* m_slot3D;
    void* m_slot3E;
    void* m_slot3F;
    void* m_slot40;
    void* m_slot41;
    void* m_slot42;
    void* m_slot43;
    void* m_slot44;
    void* m_slot45;
    void* m_slot46;
    void* m_slot47;
    void* m_slot48;
    void* m_slot49;
    void* m_slot4A;
    void* m_slot4B;
    bool (*m_pfn260)(const SpellItem*);   // +0x260
};

class SpellItem
{
public:
    float GetChargeTime() const;

    const SpellItemVTable* m_pVTable;   // +0x00
    uint64_t m_unk08;
    uint64_t m_unk10;
    uint64_t m_unk18;
    uint64_t m_unk20;
    uint64_t m_unk28;
    uint64_t m_unk30;
    uint64_t m_unk38;
    uint64_t m_unk40;
    uint64_t m_unk48;
    uint64_t m_unk50;
    uint64_t m_unk58;
    uint64_t m_unk60;
    uint64_t m_unk68;
    uint64_t m_unk70;
    uint64_t m_unk78;
    uint64_t m_unk80;
    uint64_t m_unk88;
    uint64_t m_unk90;
    EffectItem** m_pEffects;      // +0x98
    uint64_t m_unkA0;             // +0xa0
    uint32_t m_uiEffectCount;     // +0xa8
    uint32_t m_unkAC;             // +0xac
    uint64_t m_unkB0;
    uint64_t m_unkB8;
    uint64_t m_unkC0;
    uint64_t m_unkC8;
    uint64_t m_unkD0;
    uint64_t m_unkD8;
    uint64_t m_unkE0;
    uint64_t m_unkE8;
    uint64_t m_unkF0;
    uint64_t m_unkF8;
    uint64_t m_unk100;
    uint64_t m_unk108;
    uint32_t m_unk110;            // +0x110
    float m_fChargeTime;          // +0x114
};

// src: PC_PDB_2019 0x14007d990
float SpellItem::GetChargeTime() const
{
    float chargeTime = m_fChargeTime;
    if (m_pVTable->m_pfn260(this))
    {
        float maxMagnitude = 0.0f;
        for (uint32_t i = 0; i < m_uiEffectCount; ++i)
        {
            EffectSetting* pSetting = m_pEffects[i]->m_pSetting;
            if (!(pSetting->m_uiFlags73 & 1))
            {
                if (pSetting->m_fC0 > maxMagnitude)
                    maxMagnitude = pSetting->m_fC0;
            }
        }
        return maxMagnitude;
    }
    return chargeTime;
}
}   // namespace f4m_14007d990

// @f4 0x14007dae0
// src: PC_PDB_2019 0x14007dae0
namespace f4m_14007dae0 {
class SpellItem {
public:
    class Data {
    public:
        char pad00[0x1c];
        float fRange;
    };

    virtual float GetRange() const;

    char pad08[0x108 - 8];
    Data data;
};

float SpellItem::GetRange() const { return this->data.fRange; }
}   // namespace f4m_14007dae0

// @f4 0x14007daf0
namespace f4m_14007daf0 {
class BGSEquipSlot
{
public:
	char pad00[0x38];
	unsigned int uiFlags;
};

class BGSEquipType
{
public:
	virtual ~BGSEquipType();
	virtual void* GetFormComponentType();
	virtual void* InitializeDataComponent();
	virtual void* ClearDataComponent();
	virtual void* InitComponent();
	virtual void* CopyComponent(void*);
	virtual void* CopyComponent(void*, void*);
	virtual BGSEquipSlot* GetEquipSlot(unsigned int);
};

class SpellItem
{
public:
	virtual bool IsTwoHanded() const;

	char pad08[0xD0 - 8];
	BGSEquipType equipType;
};

// src: PC_PDB_2019 0x14007daf0
bool SpellItem::IsTwoHanded() const
{
	BGSEquipSlot* pslot = ((BGSEquipType*)((char*)this + 0xD0))->GetEquipSlot(0);
	return pslot && (*(unsigned char*)((char*)pslot + 0x38) & 1);
}
} // namespace f4m_14007daf0

// @f4 0x14007db30
namespace f4m_14007db30 {
class TESFile;
class SpellItem
{
public:
	struct Data
	{
		char pad[0x28];
	};

	char pad08[0x108 - 8];
	Data data;

protected:
	virtual void InitFromChunk(TESFile* apFile);
};

class TESFile
{
public:
	template<class T>
	bool GetChunkDataStructStream(T& aStruct);
};

// src: PC_PDB_2019 0x14007db30
void SpellItem::InitFromChunk(TESFile* apFile)
{
	apFile->GetChunkDataStructStream(data);
}
} // namespace f4m_14007db30

// @f4 0x14007db50
namespace f4m_14007db50 {
// src: PC_PDB_2019 0x14007db50

// Chunk IDs hold the four header bytes as the little-endian 32-bit value the
// file reader gets.
enum CHUNK_ID
{
    CHUNK_ID_ETYP = 0x50595445,
    CHUNK_ID_DESC = 0x43534544,
    CHUNK_ID_MDOB = 0x424f444d
};

class TESFile
{
public:
    bool GetChunkData(void* apData, unsigned int auiSize);
};

class TESForm;
class BaseFormComponent;

class BGSEquipType
{
public:
    virtual ~BGSEquipType();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void CopyComponent(BaseFormComponent* apComponent);
    virtual void* GetEquipType();
    virtual void SetEquipTypeID(unsigned int auiEquipType);

    void* equipType; // 0x08
};

class BGSMenuDisplayObject
{
public:
    virtual ~BGSMenuDisplayObject();

    TESForm* menuDisplayObject; // 0x08
};

class TESDescription
{
public:
    static void LoadDescriptionData(TESDescription* apDescription, TESFile* apFile);
};

class SpellItem
{
public:
    // 0x00 vtable

protected:
    virtual void LoadMagicItemChunk(TESFile* apFile, CHUNK_ID apChunkID);

public:
    unsigned long long unk008; // 0x008
    unsigned long long unk010; // 0x010
    unsigned long long unk018; // 0x018
    unsigned long long unk020; // 0x020
    unsigned long long unk028; // 0x028
    unsigned long long unk030; // 0x030
    unsigned long long unk038; // 0x038
    unsigned long long unk040; // 0x040
    unsigned long long unk048; // 0x048
    unsigned long long unk050; // 0x050
    unsigned long long unk058; // 0x058
    unsigned long long unk060; // 0x060
    unsigned long long unk068; // 0x068
    unsigned long long unk070; // 0x070
    unsigned long long unk078; // 0x078
    unsigned long long unk080; // 0x080
    unsigned long long unk088; // 0x088
    unsigned long long unk090; // 0x090
    unsigned long long unk098; // 0x098
    unsigned long long unk0A0; // 0x0A0
    unsigned long long unk0A8; // 0x0A8
    unsigned long long unk0B0; // 0x0B0
    unsigned long long unk0B8; // 0x0B8
    unsigned long long unk0C0; // 0x0C0
    unsigned long long unk0C8; // 0x0C8
    BGSEquipType equipType;                 // 0x0D0
    BGSMenuDisplayObject menuDisplayObject; // 0x0E0
    TESDescription description;             // 0x0F0
};

void SpellItem::LoadMagicItemChunk(TESFile* apFile, CHUNK_ID apChunkID)
{
    switch (apChunkID)
    {
    case CHUNK_ID_ETYP:
        {
            unsigned int uitempint = 0;
            apFile->GetChunkData(&uitempint, sizeof(uitempint));
            equipType.SetEquipTypeID(uitempint);
        }
        break;
    case CHUNK_ID_DESC:
        {
            TESDescription* pDescription = this ? &this->description : 0;
            TESDescription::LoadDescriptionData(pDescription, apFile);
        }
        break;
    case CHUNK_ID_MDOB:
        {
            unsigned int uitempint = 0;
            apFile->GetChunkData(&uitempint, sizeof(uitempint));
            menuDisplayObject.menuDisplayObject =
                reinterpret_cast<TESForm*>(static_cast<uintptr_t>(uitempint));
        }
        break;
    }
}
}   // namespace f4m_14007db50

// @f4 0x14007dc00
namespace f4m_14007dc00 {
class BGSPerk;
class TESFile
{
public:
	char pad00[0x2B0];
	unsigned short unk2B0;
};

class SpellItem
{
public:
	struct Data
	{
		char pad00[0x20];
		BGSPerk* pCastingPerk;
	};

	char pad08[0x108 - 8];
	Data data;

protected:
	virtual void LoadChunkDataPostProcess(TESFile* apFile);
};

// src: PC_PDB_2019 0x14007dc00
void SpellItem::LoadChunkDataPostProcess(TESFile* apFile)
{
	if (apFile->unk2B0 < 0x22)
		data.pCastingPerk = 0;
}
} // namespace f4m_14007dc00

// @f4 0x14007dc20
namespace f4m_14007dc20 {
namespace MagicSystem {
    enum SpellType : int;
    enum CastingType : int;
    enum Delivery : int;
}
class BGSPerk;

class MagicItem
{
};

class SpellItem
{
public:
    struct Data
    {
        int iCostOverride;                  // 0x00
        unsigned int iFlags;                // 0x04
        MagicSystem::SpellType eSpellType;  // 0x08
        float fChargeTime;                  // 0x0c
        MagicSystem::CastingType eCastingType; // 0x10
        MagicSystem::Delivery eDelivery;    // 0x14
        float fCastDuration;                // 0x18
        float fRange;                       // 0x1c
        BGSPerk* pCastingPerk;              // 0x20
    };

protected:
    virtual void CopyMagicItemData(MagicItem* apCopy);

public:
    char pad08[0x12];
    unsigned char tag;          // 0x1a
    char pad1b[0xed];
    Data data;                  // 0x108
};

// src: PC_PDB_2019 0x14007dc20
void SpellItem::CopyMagicItemData(MagicItem* apCopy)
{
    SpellItem* src = (SpellItem*)apCopy;
    if (!src) return;
    if (src->tag != this->tag) return;
    this->data.iCostOverride = src->data.iCostOverride;
    this->data.iFlags = src->data.iFlags;
    this->data.eSpellType = src->data.eSpellType;
    this->data.eCastingType = src->data.eCastingType;
    this->data.fChargeTime = src->data.fChargeTime;
    this->data.eDelivery = src->data.eDelivery;
    this->data.fCastDuration = src->data.fCastDuration;
    this->data.fRange = src->data.fRange;
    this->data.pCastingPerk = src->data.pCastingPerk;
}
}   // namespace f4m_14007dc20

// @f4 0x14007dcb0
namespace f4m_14007dcb0 {
namespace packed_record {
struct Reader {
    uintptr_t unknown00;
    uintptr_t unknown08;
    const uint8_t* cursor;

    void ReadWord(void* value) {
        uint8_t* output = static_cast<uint8_t*>(value);
        for (unsigned i = 0; i < sizeof(uint32_t); ++i) {
            *output++ = *cursor;
            ++cursor;
        }
    }
};

struct Record {
    uint32_t first;
    uint32_t second;
    uint32_t words[6];
    uint64_t last;
};
}

// src: reasoned from nine sequential four-byte reads and the widened final field.
void ReadWidenedRecord(packed_record::Record* output, packed_record::Reader* reader) {
    uint32_t first = 0;
    uint32_t second = 0;
    uint32_t last = 0;
    reader->ReadWord(&first);
    reader->ReadWord(&second);
    reader->ReadWord(&output->words[0]);
    reader->ReadWord(&output->words[1]);
    reader->ReadWord(&output->words[2]);
    reader->ReadWord(&output->words[3]);
    reader->ReadWord(&output->words[4]);
    reader->ReadWord(&output->words[5]);
    reader->ReadWord(&last);
    output->first = first;
    output->second = second;
    output->last = last;
}
}   // namespace f4m_14007dcb0

// @f4 0x14007df00
namespace f4m_14007df00 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_14007df00(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_14007df00

// @f4 0x14007df10
namespace f4m_14007df10 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14007df10(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14007df10

// @f4 0x14007df90
namespace f4m_14007df90 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14007df90(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14007df90

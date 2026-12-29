// src/f4staging/f4blk_1402f0000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include "MemoryManager.h"

// @f4 0x1402f9020
namespace f4m_1402f9020 {
class BGSPackIn;

void FUN_140153d70(BGSPackIn* form, bool enabled);

// src: BGSPackIn vtable and CommonLibF4 TESForm::InitItemImpl.
void InitializePackInItem(BGSPackIn* form)
{
    FUN_140153d70(form, true);
}
}   // namespace f4m_1402f9020

// @f4 0x1402f9030
namespace f4m_1402f9030 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_1402f9030(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_1402f9030

// @f4 0x1402f9040
namespace f4m_1402f9040 {
extern void* DAT_1438ccfd0;

void FUN_140006a20(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_1402f9040(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006a20(static_cast<char*>(DAT_1438ccfd0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_1402f9040

// @f4 0x1402f90c0
namespace f4m_1402f90c0 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_1402f90c0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_1402f90c0

// @f4 0x1402f9150
namespace f4m_1402f9150 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_1402f9150(void* context, ManagedObject* const& object)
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
}   // namespace f4m_1402f9150

// @f4 0x1402f91a0
namespace f4m_1402f91a0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_1402f91a0(ManagedObject* const& object)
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
}   // namespace f4m_1402f91a0

// @f4 0x1402f9220
namespace f4m_1402f9220 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_1402f9220(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_1402f9220

// @f4 0x1402f9240
namespace f4m_1402f9240 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_1402f9240(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_1402f9240

// @f4 0x1402f92b0
namespace f4m_1402f92b0 {
class TESForm;
class BGSPackIn;

// Makes the forms of one type; the factories are kept in a table by form type.  src: RTTI
class IFormFactory {
public:
    IFormFactory(const char* name)
        : name(name)
    {
    }

    virtual TESForm* Create() = 0;

    // IFormFactory::RegisterFormFactory  // src: modding community (Buffout 4 PDB)
    static void FUN_140151bd0(uint8_t formType, IFormFactory* factory);
    // IFormFactory::UnregisterFormFactory  // src: modding community (Buffout 4 PDB)
    static void FUN_140151c30(uint8_t formType);

    const char* name;
};

// IFormFactory::~IFormFactory  // src: modding community (Buffout 4 PDB)
void FUN_140151af0(IFormFactory* factory);

// The factory of the forms of type FormType, which are T objects.  src: RTTI
template <class T, int FormType>
class ConcreteFormFactory : public IFormFactory {
public:
    ConcreteFormFactory(const char* name);
    virtual ~ConcreteFormFactory();
    virtual TESForm* Create();
};

// src: modding community (Buffout 4 PDB)
template <>
ConcreteFormFactory<BGSPackIn, 139>::ConcreteFormFactory(const char* name)
    : IFormFactory(name)
{
    FUN_140151bd0(139, this);
}
}   // namespace f4m_1402f92b0

// @f4 0x1402f9320
namespace f4m_1402f9320 {
class TESForm;
class BGSPackIn;

// Makes the forms of one type; the factories are kept in a table by form type.  src: RTTI
class IFormFactory {
public:
    IFormFactory(const char* name)
        : name(name)
    {
    }

    virtual TESForm* Create() = 0;

    // IFormFactory::RegisterFormFactory  // src: modding community (Buffout 4 PDB)
    static void FUN_140151bd0(uint8_t formType, IFormFactory* factory);
    // IFormFactory::UnregisterFormFactory  // src: modding community (Buffout 4 PDB)
    static void FUN_140151c30(uint8_t formType);

    const char* name;
};

// IFormFactory::~IFormFactory  // src: modding community (Buffout 4 PDB)
void FUN_140151af0(IFormFactory* factory);

// The factory of the forms of type FormType, which are T objects.  src: RTTI
template <class T, int FormType>
class ConcreteFormFactory : public IFormFactory {
public:
    ConcreteFormFactory(const char* name);
    virtual ~ConcreteFormFactory();
    virtual TESForm* Create();
};

// src: modding community (Buffout 4 PDB)
template <>
ConcreteFormFactory<BGSPackIn, 139>::~ConcreteFormFactory()
{
    FUN_140151c30(139);
    FUN_140151af0(this);
}
}   // namespace f4m_1402f9320

// @f4 0x1402f9380
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_1402f9380 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class BGSPackIn;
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

ConcreteFormFactory<BGSPackIn, 139>* FUN_1402f9380(ConcreteFormFactory<BGSPackIn, 139>* object, unsigned int flags)
{
    object->ConcreteFormFactory<BGSPackIn, 139>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_1402f9380
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x1402f93f0
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_1402f93f0 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class BGSPackIn;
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

ConcreteFormFactory<BGSPackIn, 139>* FUN_1402f93f0(ConcreteFormFactory<BGSPackIn, 139>* object, unsigned int flags)
{
    object->ConcreteFormFactory<BGSPackIn, 139>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_1402f93f0
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x1402f9460
namespace f4m_1402f9460 {
// The game's heap: a lazily initialised singleton (state 2 = ready).
struct MemoryManager;
extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
void FUN_141b0f450(MemoryManager* manager, int* state);
void FUN_141b0f2e0(MemoryManager* manager, void* block, bool aligned);

// The base class destructor, called on this object.
void FUN_140152030(void* object);

// src: RTTI (BGSPackIn, vtable slot 0 is its scalar deleting destructor)
class BGSPackIn
{
public:
	virtual ~BGSPackIn() { FUN_140152030(this); }

	void* FUN_1402f9460(unsigned int flags);
};

void* BGSPackIn::FUN_1402f9460(unsigned int flags)
{
	this->BGSPackIn::~BGSPackIn();
	if (flags & 1) {
		if (DAT_1438cce00 != 2)
			FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
		FUN_141b0f2e0(&DAT_1438cc980, this, false);
	}
	return this;
}
}   // namespace f4m_1402f9460

// @f4 0x1402f94c0
namespace f4m_1402f94c0 {
struct Result1;

struct Result1
{
	void** pVtable;
	char pad08[0x12];
	unsigned char u1a;
};

extern unsigned int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;
extern void* DAT_142c72268[];
void FUN_141b0f450(void*, void*);
void FUN_140151e30(Result1*);

Result1* FUN_1402f94c0()
{
	if (DAT_1438cce00 != 2)
	{
	FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
	}
	Result1* r1 = static_cast<Result1*>(DAT_1438cc980.Allocate(0x20, 0, false));
	if (r1)
	{
	FUN_140151e30(r1);
	r1->u1a = 0x8b;
	r1->pVtable = DAT_142c72268;
	return r1;
	}
	return r1;
}
}   // namespace f4m_1402f94c0

// @f4 0x1402f9530
namespace f4m_1402f9530 {
class IFormFactory;
enum class ENUM_FORM_ID;

// src: BGSPackIn factory RTTI and the CommonLibF4 IFormFactory virtual interface.
ENUM_FORM_ID GetPackInFactoryFormID(const IFormFactory*)
{
    return static_cast<ENUM_FORM_ID>(0x8b);
}
}   // namespace f4m_1402f9530

// @f4 0x1402f9540
namespace f4m_1402f9540 {
struct UnkObject {
    uint64_t unk00;
    void* unk08;
};

void* FUN_1402f9540(UnkObject* self) {
    return self->unk08;
}
}   // namespace f4m_1402f9540

// @f4 0x1402f9550
namespace f4m_1402f9550 {
class IFormFactory;
enum class OBJECT_CATEGORY_TYPE;

// src: BGSPackIn factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_CATEGORY_TYPE GetPackInFactoryObjectCategory(const IFormFactory*)
{
    return static_cast<OBJECT_CATEGORY_TYPE>(4);
}
}   // namespace f4m_1402f9550

// @f4 0x1402f9560
namespace f4m_1402f9560 {
struct UnkObject {
    uint64_t unk00;
    void* unk08;
};

void* FUN_1402f9560(UnkObject* self) {
    return self->unk08;
}
}   // namespace f4m_1402f9560

// @f4 0x1402f9570
namespace f4m_1402f9570 {
class IFormFactory;
enum class OBJECT_TYPE;

// src: RTTI, BGSPackIn factory object-type argument. IFormFactory slot 5.
extern "C" OBJECT_TYPE FUN_1402f9570(const IFormFactory*)
{
    return static_cast<OBJECT_TYPE>(103);
}
}   // namespace f4m_1402f9570

// @f4 0x1402f9580
namespace f4m_1402f9580 {
// Private stand-in (Q5 debt): a two-pointer record.
struct PairB220 {
    void* first;
    void* second;
};

// Initializes the record from the two arguments and returns it.
PairB220* FUN_1402f9580(PairB220* self, void* first, void* second)
{
    self->first = first;
    self->second = second;
    return self;
}
}   // namespace f4m_1402f9580

// @f4 0x1402f95a0
namespace f4m_1402f95a0 {
extern "C" void FUN_141b45660();

struct HolderStub
{
    void **current;
    void **slot;

    // src: reasoned name - picks the handler by whether the current entry and the new one are set, and stores the new
    // entry into the slot when the two picks agree.
    bool FUN_1402f95a0(void **item);
};

bool HolderStub::FUN_1402f95a0(void **item)
{
    void *existing = (*this->current == 0) ? 0 : (void *)&FUN_141b45660;
    void *incoming = (*item == 0) ? 0 : (void *)&FUN_141b45660;

    if (incoming == existing)
        *this->slot = item;

    return *this->slot == 0;
}
}   // namespace f4m_1402f95a0

// @f4 0x1402f95e0
namespace f4m_1402f95e0 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_1402f95e0(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_1402f95e0

// @f4 0x1402f95f0
namespace f4m_1402f95f0 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_1402f95f0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_1402f95f0

// @f4 0x1402f9640
namespace f4m_1402f9640 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_1402f9640(void* context, ManagedObject* const& object)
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
}   // namespace f4m_1402f9640

// @f4 0x1402f96b0
namespace f4m_1402f96b0 {
struct MaskResponder14b5 {
    virtual void open();
    virtual void close();
    virtual void sync();
    virtual unsigned char consult(void* arg);   // 0x18
};

struct FlagHolder14b5 {
    unsigned char* flags;            // 0x00
    MaskResponder14b5* consulted;    // 0x08
};

int FUN_1402f96b0(FlagHolder14b5* self, void* unused, void* arg)
{
    if (arg != NULL) {
        void* a = arg;
        MaskResponder14b5* responder = self->consulted;
        unsigned char* flags = self->flags;
        unsigned char answer = responder->consult(a);
        *flags &= answer;
    }
    return true;
}
}   // namespace f4m_1402f96b0

// @f4 0x1402f9710
namespace f4m_1402f9710 {
// FUN_1402f9710: a for-each callback: asks the checker at +0x08 about each item (its virtual function 4) and ANDs the
// answer into the result flag at +0x00. Always asks to continue (returns 1).
// src: reasoned (name unknown)

struct Item_1402f9710;

class Checker_1402f9710 {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual bool Unk04(Item_1402f9710* a_item);  // 20
};

struct Callback_1402f9710 {
    bool*              result;   // 00
    Checker_1402f9710* checker;  // 08

    uint32_t FUN_1402f9710(void* a_key, Item_1402f9710* a_item);
};

uint32_t Callback_1402f9710::FUN_1402f9710(void* a_key, Item_1402f9710* a_item)
{
    if (a_item) {
        *result &= checker->Unk04(a_item);
    }
    return 1;
}
}   // namespace f4m_1402f9710

// @f4 0x1402f9850
namespace f4m_1402f9850 {
class TESObjectLIGH;
class BGSExplosion;
class BGSSoundDescriptorForm;
class TESObjectWEAP;
class BGSTextureSet;
class BGSCollisionLayer;
class BGSProjectile;

namespace BSStreamer {
class ScrapStreamer {
public:
    unsigned char* BufferA;            // +0x00
    uint32_t uiSize;                   // +0x08
    uint32_t pad0c;                    // +0x0c
    mutable const unsigned char* pLoc; // +0x10
    uint16_t usVersion;                // +0x18

    void ReadBytes(void* buffer, uint32_t size) const {
        unsigned char* destination = static_cast<unsigned char*>(buffer);
        for (uint32_t index = 0; index < size; ++index) {
            destination[index] = *pLoc;
            ++pLoc;
        }
    }
};
}   // namespace BSStreamer

struct BGSProjectileData {
    unsigned int iFlags;                        // +0x00
    float fGravity;                             // +0x04
    float fSpeed;                               // +0x08
    float fRange;                               // +0x0c
    TESObjectLIGH* pLight;                      // +0x10
    TESObjectLIGH* pMuzzleFlashLight;           // +0x18
    float fExplosionProximity;                  // +0x20
    float fExplosionTimer;                      // +0x24
    BGSExplosion* pExplosionType;               // +0x28
    BGSSoundDescriptorForm* pActiveSoundLoop;   // +0x30
    float fMuzzleFlashDuration;                 // +0x38
    float fFadeOutTime;                         // +0x3c
    float fForce;                               // +0x40
    BGSSoundDescriptorForm* pCountdownSound;    // +0x48
    BGSSoundDescriptorForm* pDeactivateSound;   // +0x50
    TESObjectWEAP* pDefaultWeaponSource;        // +0x58
    float fConeSpread;                          // +0x60
    float fCollisionRadius;                     // +0x64
    float fLifetime;                            // +0x68
    float fRelaunchInterval;                    // +0x6c
    BGSTextureSet* pDecalData;                  // +0x70
    BGSCollisionLayer* pCollisionLayer;         // +0x78
    BGSProjectile* pVATSProjectile;             // +0x80
    unsigned char ucTracerFrequency;            // +0x88

    void LoadFrom(const BSStreamer::ScrapStreamer& arStreamer);
};

// src: PC_PDB_2019 0x1402f9850
void BGSProjectileData::LoadFrom(const BSStreamer::ScrapStreamer& arStreamer) {
    unsigned int uilight = 0;
    unsigned int uimuzzleFlashLight = 0;
    unsigned int uiexplosionType = 0;
    unsigned int uiactiveSoundLoop = 0;
    unsigned int uicountdownSound = 0;
    unsigned int uideactivateSound = 0;
    unsigned int uidefaultWeaponSource = 0;
    unsigned int uidecalData = 0;
    unsigned int uicollisionLayer = 0;
    unsigned int uivatsProjectile = 0;

    arStreamer.ReadBytes(&iFlags, 4);
    arStreamer.ReadBytes(&fGravity, 4);
    arStreamer.ReadBytes(&fSpeed, 4);
    arStreamer.ReadBytes(&fRange, 4);
    arStreamer.ReadBytes(&uilight, 4);
    arStreamer.ReadBytes(&uimuzzleFlashLight, 4);
    arStreamer.ReadBytes(&fExplosionProximity, 4);
    arStreamer.ReadBytes(&fExplosionTimer, 4);
    arStreamer.ReadBytes(&uiexplosionType, 4);
    arStreamer.ReadBytes(&uiactiveSoundLoop, 4);
    arStreamer.ReadBytes(&fMuzzleFlashDuration, 4);
    arStreamer.ReadBytes(&fFadeOutTime, 4);
    arStreamer.ReadBytes(&fForce, 4);
    arStreamer.ReadBytes(&uicountdownSound, 4);
    arStreamer.ReadBytes(&uideactivateSound, 4);
    arStreamer.ReadBytes(&uidefaultWeaponSource, 4);
    arStreamer.ReadBytes(&fConeSpread, 4);
    arStreamer.ReadBytes(&fCollisionRadius, 4);
    arStreamer.ReadBytes(&fLifetime, 4);
    arStreamer.ReadBytes(&fRelaunchInterval, 4);
    arStreamer.ReadBytes(&uidecalData, 4);
    arStreamer.ReadBytes(&uicollisionLayer, 4);
    arStreamer.ReadBytes(&ucTracerFrequency, 1);
    if (arStreamer.usVersion >= 64)
        arStreamer.ReadBytes(&uivatsProjectile, 4);

    pLight = reinterpret_cast<TESObjectLIGH*>(static_cast<uintptr_t>(uilight));
    pMuzzleFlashLight = reinterpret_cast<TESObjectLIGH*>(static_cast<uintptr_t>(uimuzzleFlashLight));
    pExplosionType = reinterpret_cast<BGSExplosion*>(static_cast<uintptr_t>(uiexplosionType));
    pActiveSoundLoop = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<uintptr_t>(uiactiveSoundLoop));
    pCountdownSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<uintptr_t>(uicountdownSound));
    pDeactivateSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<uintptr_t>(uideactivateSound));
    pDefaultWeaponSource = reinterpret_cast<TESObjectWEAP*>(static_cast<uintptr_t>(uidefaultWeaponSource));
    pDecalData = reinterpret_cast<BGSTextureSet*>(static_cast<uintptr_t>(uidecalData));
    pCollisionLayer = reinterpret_cast<BGSCollisionLayer*>(static_cast<uintptr_t>(uicollisionLayer));
    pVATSProjectile = reinterpret_cast<BGSProjectile*>(static_cast<uintptr_t>(uivatsProjectile));
}
}   // namespace f4m_1402f9850

// @f4 0x1402f9f80
namespace f4m_1402f9f80 {
class BaseFormComponent {
public:
    virtual ~BaseFormComponent() throw() {}
    virtual unsigned int GetFormComponentType() const throw() { return 0; }
    virtual void InitializeDataComponent() throw() {}
    virtual void ClearDataComponent() throw();
};

class BSFixedStringCS {
public:
    const char* pData;
    ~BSFixedStringCS() throw();
};

class BGSLocalizedString : public BSFixedStringCS {
};

class TESBoundObject : public BaseFormComponent {
public:
    char pad08[0x60];
    virtual ~TESBoundObject() throw();
};

class TESFullName : public BaseFormComponent {
public:
    BGSLocalizedString strFullName;
};

class TESModel : public BaseFormComponent {
public:
    char pad08[0x28];
    virtual ~TESModel() throw();
};

class BGSPreloadable : public BaseFormComponent {
};

class BGSDestructibleObjectForm : public BaseFormComponent {
public:
    char pad08[0x08];
    virtual ~BGSDestructibleObjectForm() throw();
};

class BGSProjectile : public TESBoundObject,
                      public TESFullName,
                      public TESModel,
                      public BGSPreloadable,
                      public BGSDestructibleObjectForm {
public:
    char pad_c0[0x90];
    TESModel MuzzleFlashModel;       // +0x150
    int eSoundLevel;                 // +0x180

    virtual ~BGSProjectile() throw();
};

// src: PC_PDB_2019 0x1402f9f80
BGSProjectile::~BGSProjectile() throw() {
    TESModel* pModel = &MuzzleFlashModel;
    pModel->ClearDataComponent();
}
}   // namespace f4m_1402f9f80

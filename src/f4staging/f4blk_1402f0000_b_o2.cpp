// src/f4staging/f4blk_1402f0000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"
#include <stdint.h>

// @f4 0x1402fb090
namespace f4m_1402fb090 {
template <class CharT, int N>
class DynamicMemoryManagementPol
{
};

template <class CharT, int N, template <class, int> class AllocPol>
class BSStringT : public AllocPol<CharT, N>
{
public:
    CharT* pString;
    uint16_t sLen;
    uint16_t sMaxLen;

    int32_t SPrintF(const char* apFmt, ...);
};

class ExtraDataList
{
public:
    int16_t GetCount() const;
};

class Projectile
{
public:
    uint8_t pad00[0x260];
    uint64_t uiFlags;

    bool IsDisabled() const { return (uiFlags & 0x200) != 0; }
};

class TESObjectREFR
{
public:
    virtual void v000(); virtual void v008(); virtual void v010(); virtual void v018();
    virtual void v020(); virtual void v028(); virtual void v030(); virtual void v038();
    virtual void v040(); virtual void v048(); virtual void v050(); virtual void v058();
    virtual void v060(); virtual void v068(); virtual void v070(); virtual void v078();
    virtual void v080(); virtual void v088(); virtual void v090(); virtual void v098();
    virtual void v0a0(); virtual void v0a8(); virtual void v0b0(); virtual void v0b8();
    virtual void v0c0(); virtual void v0c8(); virtual void v0d0(); virtual void v0d8();
    virtual void v0e0(); virtual void v0e8(); virtual void v0f0(); virtual void v0f8();
    virtual void v100(); virtual void v108(); virtual void v110(); virtual void v118();
    virtual void v120(); virtual void v128(); virtual void v130(); virtual void v138();
    virtual void v140(); virtual void v148(); virtual void v150(); virtual void v158();
    virtual void v160(); virtual void v168(); virtual void v170(); virtual void v178();
    virtual void v180(); virtual void v188(); virtual void v190(); virtual void v198();
    virtual void v1a0(); virtual void v1a8(); virtual void v1b0(); virtual void v1b8();
    virtual void v1c0(); virtual void v1c8(); virtual void v1d0(); virtual void v1d8();
    virtual void v1e0(); virtual void v1e8(); virtual void v1f0(); virtual void v1f8();
    virtual void v200(); virtual void v208(); virtual void v210(); virtual void v218();
    virtual void v220(); virtual void v228(); virtual void v230(); virtual void v238();
    virtual void v240(); virtual void v248(); virtual void v250(); virtual void v258();
    virtual void v260(); virtual void v268(); virtual void v270(); virtual void v278();
    virtual void v280(); virtual void v288(); virtual void v290(); virtual void v298();
    virtual void v2a0(); virtual void v2a8(); virtual void v2b0(); virtual void v2b8();
    virtual void v2c0(); virtual void v2c8(); virtual void v2d0(); virtual void v2d8();
    virtual void v2e0(); virtual void v2e8(); virtual void v2f0(); virtual void v2f8();
    virtual void v300(); virtual void v308(); virtual void v310(); virtual void v318();
    virtual void v320(); virtual void v328(); virtual void v330(); virtual void v338();
    virtual void v340(); virtual void v348(); virtual void v350(); virtual void v358();
    virtual void v360(); virtual void v368(); virtual void v370(); virtual void v378();
    virtual void v380(); virtual void v388(); virtual void v390(); virtual void v398();
    virtual void v3a0(); virtual void v3a8(); virtual void v3b0(); virtual void v3b8();
    virtual void v3c0(); virtual void v3c8(); virtual void v3d0(); virtual void v3d8();
    virtual void v3e0(); virtual void v3e8(); virtual void v3f0(); virtual void v3f8();
    virtual void v400(); virtual void v408(); virtual void v410(); virtual void v418();
    virtual void v420(); virtual void v428(); virtual void v430(); virtual void v438();
    virtual void v440(); virtual void v448(); virtual void v450(); virtual void v458();
    virtual void v460(); virtual void v468(); virtual void v470(); virtual void v478();
    virtual void v480(); virtual void v488(); virtual void v490(); virtual void v498();
    virtual void v4a0(); virtual void v4a8(); virtual void v4b0(); virtual void v4b8();
    virtual void v4c0(); virtual void v4c8(); virtual void v4d0(); virtual void v4d8();
    virtual void v4e0(); virtual void v4e8(); virtual void v4f0(); virtual void v4f8();
    virtual void v500(); virtual void v508(); virtual void v510(); virtual void v518();
    virtual void v520(); virtual void v528(); virtual void v530(); virtual void v538();
    virtual void v540(); virtual void v548(); virtual void v550(); virtual void v558();
    virtual void v560(); virtual void v568(); virtual void v570(); virtual void v578();
    virtual void v580(); virtual void v588(); virtual void v590(); virtual void v598();
    virtual void v5a0(); virtual void v5a8();
    virtual Projectile* AsProjectile();

    uint8_t pad08[0xf8];
    ExtraDataList* spExtraList;

    const char* GetDisplayFullName();
    bool IsCrimeToActivate();
};

struct BGSProjectileData
{
    uint32_t uiFlags;
};

class BGSProjectile
{
public:
    virtual ~BGSProjectile();
    uint8_t pad08[0xb8];
    BGSProjectileData Data;

    bool CanBeDisabled() const { return ((Data.uiFlags >> 5) & 1) != 0; }
    bool CanBePickedUp() const { return ((Data.uiFlags >> 6) & 1) != 0; }

    // src: PC_PDB_2019 0x1402fb090
    virtual bool GetActivateText(TESObjectREFR* apItemActivated, BSStringT<char, -1, DynamicMemoryManagementPol>& arstrResultString);
};

extern const char* DAT_14372fcf8;
extern const char* DAT_14372fc08;
extern const char* DAT_14372f590;
extern char DAT_142c72c30[];
extern char DAT_142c72c24[];

// src: PC_PDB_2019 0x1402fb090
bool BGSProjectile::GetActivateText(TESObjectREFR* apItemActivated, BSStringT<char, -1, DynamicMemoryManagementPol>& arstrResultString)
{
    int32_t iCount = apItemActivated ? apItemActivated->spExtraList->GetCount() : 0;
    Projectile* pProj = apItemActivated->AsProjectile();

    bool bResult = true;
    if (pProj && CanBeDisabled() && !pProj->IsDisabled())
    {
        arstrResultString.SPrintF(DAT_142c72c24, apItemActivated->GetDisplayFullName(), DAT_14372fcf8);
    }
    else if (CanBePickedUp())
    {
        bool bCrime = apItemActivated->IsCrimeToActivate();
        if (iCount > 1)
        {
            arstrResultString.SPrintF(DAT_142c72c30, apItemActivated->GetDisplayFullName(), bCrime ? DAT_14372f590 : DAT_14372fc08, iCount);
        }
        else
        {
            arstrResultString.SPrintF(DAT_142c72c24, apItemActivated->GetDisplayFullName(), bCrime ? DAT_14372f590 : DAT_14372fc08);
        }
    }
    else
    {
        bResult = false;
    }

    return bResult;
}
}   // namespace f4m_1402fb090

// @f4 0x1402fb1a0
namespace f4m_1402fb1a0 {
class TESForm;
class TBO_InstanceData;

class BGSObjectInstance
{
public:
    TESForm* pObject;                   // 0x00
    TBO_InstanceData* pInstanceData;    // 0x08
};

template <class T>
class BGSObjectInstanceT : public BGSObjectInstance
{
public:
    T* GetObject() const { return (T*)pObject; }
    typename T::InstanceData* GetInstanceData() const { return (typename T::InstanceData*)pInstanceData; }
};

struct RangedData_1402fb1a0
{
    char pad00[0x2c];
    uint8_t ucNumProjectiles;           // 0x2c
};

class TESObjectWEAP
{
public:
    struct InstanceData
    {
        char pad00[0x98];
        RangedData_1402fb1a0* pRangedData;  // 0x98
    };

    float GetShotsPerSecond(const InstanceData* apInstanceData) const;

    char pad00[0x198];
    InstanceData weaponData;            // 0x198
};

extern uint8_t DAT_142c7f04c;           // default projectile count

class BGSProjectile
{
public:
    unsigned int GetPreCloneCount(const BGSObjectInstanceT<TESObjectWEAP>& arSourceWeapon);

    char pad00[0xc0];
    uint32_t uiFlags;                   // 0xc0 (BGSProjectileData)
};

// src: PC_PDB_2019 0x1402fb1a0
unsigned int BGSProjectile::GetPreCloneCount(const BGSObjectInstanceT<TESObjectWEAP>& arSourceWeapon)
{
    TESObjectWEAP* weapon = arSourceWeapon.GetObject();
    if (!weapon || (uiFlags & 0x7f0000) == 0x80000)
        return 0;
    TESObjectWEAP::InstanceData* data = arSourceWeapon.GetInstanceData();
    uint8_t numProjectiles = DAT_142c7f04c;
    RangedData_1402fb1a0* ranged = data ? data->pRangedData : 0;
    if (!ranged)
        ranged = weapon->weaponData.pRangedData;
    if (ranged)
        numProjectiles = ranged->ucNumProjectiles;
    unsigned int count = (unsigned int)(int64_t)(weapon->GetShotsPerSecond(data) * (float)numProjectiles);
    if (count > 16)
        return 16;
    return count < 1 ? 1 : count;
}
}   // namespace f4m_1402fb1a0

// @f4 0x1402fb240
namespace f4m_1402fb240 {
enum IO_TASK_PRIORITY : int;
enum ENUM_LOD_MULT : int;
class QueuedFile;
class TBO_InstanceData;
class TESObject;
class TESModel;
class BGSExplosion;

namespace BSModelDB {
namespace DBTraits {
struct ArgsType
{
    ENUM_LOD_MULT eLODFadeMult;
    uint32_t uiLoadLevel;
    uint8_t flags;
};
}
}

namespace TESModelDB {
class TESQueuedHandles
{
public:
    void AddRequest(TESModel* apTESModel, const BSModelDB::DBTraits::ArgsType& arArgs);
};
}

namespace AnimationSystemUtils {
class TESModelAndAnimationHandles : public TESModelDB::TESQueuedHandles
{
};
}

struct BSTSmartPointerGamebryoRefCount;

template <class T, class RefCount>
class BSTSmartPointer
{
public:
    T* pPointer;
};

template <class T>
class BSAutoQueuedResourceCollection
{
public:
    const BSTSmartPointer<T, BSTSmartPointerGamebryoRefCount>& operator->();
};

class TES
{
public:
    static ENUM_LOD_MULT GetLODMult(TESObject* apObject);
};

class TESObject
{
public:
    virtual void vf0();
    char pad08[0x70];
};

class TESModel
{
public:
    virtual void vf0();
    char pad08[0x28];
};

class BGSPreloadable
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void QueueModelsImpl(
        BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>& arQueued,
        IO_TASK_PRIORITY aePriority,
        QueuedFile* apParent,
        const TBO_InstanceData* apInstanceData);
};

class BGSExplosion
{
public:
    char pad00[0xc0];
    BGSPreloadable preloadable;
};

struct BGSProjectileData
{
    char pad00[0x28];
    BGSExplosion* pExplosionType;
    char pad30[0x60];
};

class BGSProjectile : public TESObject, public TESModel, public BGSPreloadable
{
    char padB0[0x10];
    BGSProjectileData Data;
    TESModel MuzzleFlashModel;

private:
    virtual void QueueModelsImpl(
        BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>& arQueued,
        IO_TASK_PRIORITY aePriority,
        QueuedFile* apParent,
        const TBO_InstanceData* /* __formal */);
};

// src: PC_PDB_2019 0x1402fb240
void BGSProjectile::QueueModelsImpl(
    BSAutoQueuedResourceCollection<AnimationSystemUtils::TESModelAndAnimationHandles>& arQueued,
    IO_TASK_PRIORITY aePriority,
    QueuedFile* apParent,
    const TBO_InstanceData* /* __formal */)
{
    TESModel* model = this;

    BSModelDB::DBTraits::ArgsType arg;
    arg.eLODFadeMult = TES::GetLODMult(this);
    arg.uiLoadLevel = 0;
    arg.flags = (arg.flags & 0xfd) | 0x3d;

    arQueued.operator->().pPointer->AddRequest(model, arg);

    arg.eLODFadeMult = static_cast<ENUM_LOD_MULT>(3);
    arg.uiLoadLevel = 0;
    arg.flags = (arg.flags & 0xfd) | 0x3d;

    arQueued.operator->().pPointer->AddRequest(&MuzzleFlashModel, arg);

    BGSExplosion* pExplosionType = Data.pExplosionType;
    if (pExplosionType)
        pExplosionType->preloadable.QueueModelsImpl(arQueued, aePriority, apParent, 0);
}
}   // namespace f4m_1402fb240

// @f4 0x1402fb340
namespace f4m_1402fb340 {
extern void* DAT_1438ccfd0;

void FUN_140006a20(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_1402fb340(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006a20(static_cast<char*>(DAT_1438ccfd0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_1402fb340

// @f4 0x1402fb3c0
namespace f4m_1402fb3c0 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_1402fb3c0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_1402fb3c0

// @f4 0x1402fb450
namespace f4m_1402fb450 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_1402fb450(void* context, ManagedObject* const& object)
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
}   // namespace f4m_1402fb450

// @f4 0x1402fb4a0
namespace f4m_1402fb4a0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_1402fb4a0(ManagedObject* const& object)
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
}   // namespace f4m_1402fb4a0

// @f4 0x1402fb520
namespace f4m_1402fb520 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_1402fb520(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_1402fb520

// @f4 0x1402fb540
namespace f4m_1402fb540 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_1402fb540(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_1402fb540

// @f4 0x1402fb670
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_BGSCollisionLayer_DEFINED")
namespace f4m_1402fb670 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_BGSCollisionLayer_DEFINED
#define F4_FORM_REFERENCE_BGSCollisionLayer_DEFINED
class BGSCollisionLayer : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_1402fb670(FormReference<BGSCollisionLayer>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<BGSCollisionLayer*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_1402fb670
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_BGSCollisionLayer_DEFINED")

// @f4 0x1402fb6f0
#pragma push_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma push_macro("F4_FORM_REFERENCE_TESObjectWEAP_DEFINED")
namespace f4m_1402fb6f0 {
class TESFile;
#ifndef F4_FORM_REFERENCE_BASE_DEFINED
#define F4_FORM_REFERENCE_BASE_DEFINED
template <class T>
union FormReference {
    uint32_t id;
    T* form;
};
#endif

#ifndef F4_FORM_REFERENCE_TESObjectWEAP_DEFINED
#define F4_FORM_REFERENCE_TESObjectWEAP_DEFINED
class TESObjectWEAP : public TESForm {};
#endif

extern TESFile* FUN_140153690(TESForm* owner, int index);
extern void FUN_1401549f0(uint32_t& id, TESFile* file);
extern TESForm* FUN_140152c90(uint32_t id);

bool FUN_1402fb6f0(FormReference<TESObjectWEAP>& reference, uint32_t& id, TESForm* owner)
{
    bool resolved = true;
    id = reference.id;
    if (id && owner) {
        FUN_1401549f0(id, FUN_140153690(owner, -1));
        TESForm* form = FUN_140152c90(id);
        reference.form = dynamic_cast<TESObjectWEAP*>(form);
        resolved = reference.form != 0;
    }
    return resolved;
}
}   // namespace f4m_1402fb6f0
#pragma pop_macro("F4_FORM_REFERENCE_BASE_DEFINED")
#pragma pop_macro("F4_FORM_REFERENCE_TESObjectWEAP_DEFINED")

// @f4 0x1402fb770
namespace f4m_1402fb770 {
class TESForm;
class BGSProjectile;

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
ConcreteFormFactory<BGSProjectile, 51>::ConcreteFormFactory(const char* name)
    : IFormFactory(name)
{
    FUN_140151bd0(51, this);
}
}   // namespace f4m_1402fb770

// @f4 0x1402fb7e0
namespace f4m_1402fb7e0 {
class TESForm;
class BGSProjectile;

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
ConcreteFormFactory<BGSProjectile, 51>::~ConcreteFormFactory()
{
    FUN_140151c30(51);
    FUN_140151af0(this);
}
}   // namespace f4m_1402fb7e0

// @f4 0x1402fb840
namespace f4m_1402fb840 {
// Looks up a form by its form ID and casts it to BGSCollisionLayer.

class BGSCollisionLayer : public TESForm
{
public:
    virtual ~BGSCollisionLayer();
};

TESForm* FUN_140152c90(uint32_t formID);

BGSCollisionLayer* FUN_1402fb840(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<BGSCollisionLayer*>(FUN_140152c90(*formID));
}
}   // namespace f4m_1402fb840

// @f4 0x1402fb870
namespace f4m_1402fb870 {
// Looks up a form by its form ID and casts it to TESObjectWEAP.

class TESObjectWEAP : public TESForm
{
public:
    virtual ~TESObjectWEAP();
};

TESForm* FUN_140152c90(uint32_t formID);

TESObjectWEAP* FUN_1402fb870(void* context, const uint32_t* formID)
{
    (void)context;
    return dynamic_cast<TESObjectWEAP*>(FUN_140152c90(*formID));
}
}   // namespace f4m_1402fb870

// @f4 0x1402fb8d0
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_1402fb8d0 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class BGSProjectile;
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

ConcreteFormFactory<BGSProjectile, 51>* FUN_1402fb8d0(ConcreteFormFactory<BGSProjectile, 51>* object, unsigned int flags)
{
    object->ConcreteFormFactory<BGSProjectile, 51>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_1402fb8d0
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x1402fb940
#pragma push_macro("CONCRETE_FORM_FACTORY_DECLARED")
namespace f4m_1402fb940 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;
extern void FUN_141b0f450(void* manager, uint32_t* state);
extern void FUN_141b0f2e0(void* manager, void* object, bool aligned);
extern void FUN_140151c30(uint8_t formType);
extern void FUN_140151af0(void* factory);

class BGSProjectile;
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

ConcreteFormFactory<BGSProjectile, 51>* FUN_1402fb940(ConcreteFormFactory<BGSProjectile, 51>* object, unsigned int flags)
{
    object->ConcreteFormFactory<BGSProjectile, 51>::~ConcreteFormFactory();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, object, false);
    }
    return object;
}
}   // namespace f4m_1402fb940
#pragma pop_macro("CONCRETE_FORM_FACTORY_DECLARED")

// @f4 0x1402fb9b0
namespace f4m_1402fb9b0 {
// Engine globals for the heap hooks and the shared heap state.
extern int DAT_1438cce00;
extern uint8_t DAT_1438cc980;

void FUN_1402f9f80(void* object);
void FUN_141b0f450(void* allocator, int* state);
void FUN_141b0f2e0(void* allocator, void* memory, uint32_t flags);

// Deleting destructor: runs the destructor body, then frees the object when bit 0 of flags is set.
void* FUN_1402fb9b0(void* object, uint32_t flags)
{
    FUN_1402f9f80(object);
    if (flags & 1)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }
    return object;
}
}   // namespace f4m_1402fb9b0

// @f4 0x1402fbab0
namespace f4m_1402fbab0 {
class MemoryManager;
class BGSProjectile;
enum class ENUM_FORM_ID : int;

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
extern void FUN_141b0f450(MemoryManager* manager, int* state);
extern void* FUN_141b0efd0(MemoryManager* manager, size_t size, unsigned alignment, bool alignmentRequired);
extern BGSProjectile* FUN_1402f9e20(void* storage);

template <class Form, ENUM_FORM_ID FormID>
class ConcreteFormFactory;

template <>
class ConcreteFormFactory<BGSProjectile, static_cast<ENUM_FORM_ID>(51)> {
public:
    virtual BGSProjectile* FUN_1402fbab0();
};

// src: RTTI identifies the form factory specialization.
BGSProjectile* ConcreteFormFactory<BGSProjectile, static_cast<ENUM_FORM_ID>(51)>::FUN_1402fbab0()
{
    const int initialized = 2;
    if (DAT_1438cce00 != initialized) {
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    }

    const size_t formSize = 0x188;
    void* storage = FUN_141b0efd0(&DAT_1438cc980, formSize, 0, false);
    if (storage) {
        return FUN_1402f9e20(storage);
    }
    return nullptr;
}
}   // namespace f4m_1402fbab0

// @f4 0x1402fbb10
namespace f4m_1402fbb10 {
class IFormFactory;
enum class ENUM_FORM_ID;

// src: BGSProjectile factory RTTI and the CommonLibF4 IFormFactory virtual interface.
ENUM_FORM_ID GetBGSProjectileFactoryFormID(const IFormFactory*)
{
    return static_cast<ENUM_FORM_ID>(0x33);
}
}   // namespace f4m_1402fbb10

// @f4 0x1402fbb20
namespace f4m_1402fbb20 {
class BGSProjectileFactory
{
public:
    virtual ~BGSProjectileFactory();
    virtual const char* FUN_1402fbb20() const;

private:
    const char* formName;
};

const char* BGSProjectileFactory::FUN_1402fbb20() const
{
    return formName;
}
}   // namespace f4m_1402fbb20

// @f4 0x1402fbb30
namespace f4m_1402fbb30 {
struct BGSProjectileData
{
    unsigned int iFlags; // 0x00
};

class BGSProjectile
{
public:
    enum BGSProjectileFlags : int
    {
        EXPLOSION = 2,
    };

    bool GetHasExplosion() const;

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fbb30
bool BGSProjectile::GetHasExplosion() const
{
    return static_cast<bool>(static_cast<unsigned char>(Data.iFlags >> 1) & 0x1ULL);
}
}   // namespace f4m_1402fbb30

// @f4 0x1402fbb40
namespace f4m_1402fbb40 {
struct BGSProjectileData
{
    unsigned int iFlags; // 0x00
};

class BGSProjectile
{
public:
    enum BGSProjectileFlags : int
    {
        HITSCAN = 1,
    };

    bool GetHitScan() const;

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fbb40
bool BGSProjectile::GetHitScan() const
{
    return static_cast<bool>(static_cast<unsigned char>(Data.iFlags) & 0x1ULL);
}
}   // namespace f4m_1402fbb40

// @f4 0x1402fbb50
namespace f4m_1402fbb50 {
struct Arg1;
struct Type1_98;
struct Object;
struct Type3_230;

struct Arg1
{
	char pad00[0x98];
	Type1_98* p98;
};

struct Type1_98
{
	char pad00[0x2c];
	unsigned char u2c;
};

struct Object
{
	char pad00[0x230];
	Type3_230* p230;
};

struct Type3_230
{
	char pad00[0x2c];
	unsigned char u2c;
};

extern unsigned char DAT_142c7f04c;

unsigned int FUN_1402fbb50(Object* apThis, Arg1* apArg1)
{
	if (apArg1)
	{
	Type1_98* v0 = apArg1->p98;
	if (v0)
	{
	return v0->u2c;
	}
	}
	if (apThis->p230)
	{
	return apThis->p230->u2c;
	}
	return DAT_142c7f04c;
}
}   // namespace f4m_1402fbb50

// @f4 0x1402fbb80
namespace f4m_1402fbb80 {
class IFormFactory;
enum class OBJECT_CATEGORY_TYPE;

// src: BGSProjectile factory RTTI and the CommonLibF4 IFormFactory virtual interface.
OBJECT_CATEGORY_TYPE GetBGSProjectileFactoryObjectCategory(const IFormFactory*)
{
    return static_cast<OBJECT_CATEGORY_TYPE>(0x6);
}
}   // namespace f4m_1402fbb80

// @f4 0x1402fbb90
namespace f4m_1402fbb90 {
struct UnkObject {
    uint64_t unk00;
    void* unk08;
};

void* FUN_1402fbb90(UnkObject* self) {
    return self->unk08;
}
}   // namespace f4m_1402fbb90

// @f4 0x1402fbba0
namespace f4m_1402fbba0 {
class IFormFactory;
enum class OBJECT_TYPE;

// src: RTTI, BGSProjectile factory object-type argument. IFormFactory slot 5.
extern "C" OBJECT_TYPE FUN_1402fbba0(const IFormFactory*)
{
    return static_cast<OBJECT_TYPE>(32);
}
}   // namespace f4m_1402fbba0

// @f4 0x1402fbbb0
namespace f4m_1402fbbb0 {
struct BGSProjectileData
{
    unsigned int iFlags; // 0x00
};

class BGSProjectile
{
public:
    enum BGSProjectileFlags : int
    {
        PASS_SM_TRANSPARENT = 0x200,
    };

    bool GetPassThroughSmTransp() const;

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fbbb0
bool BGSProjectile::GetPassThroughSmTransp() const
{
    return static_cast<bool>(static_cast<unsigned char>(Data.iFlags >> 9) & 0x1ULL);
}
}   // namespace f4m_1402fbbb0

// @f4 0x1402fbbc0
namespace f4m_1402fbbc0 {
enum SOUND_LEVEL : int;

class BGSProjectile
{
public:
    SOUND_LEVEL GetSoundLevel() const;

    char        pad00[0x180];
    SOUND_LEVEL eSoundLevel; // 0x180
};

// src: PC_PDB_2019 0x1402fbbc0
SOUND_LEVEL BGSProjectile::GetSoundLevel() const
{
    return eSoundLevel;
}
}   // namespace f4m_1402fbbc0

// @f4 0x1402fbbd0
namespace f4m_1402fbbd0 {
class Projectile
{
public:
    bool IsFlagSet(unsigned __int64 aeFlag) const;

    char             pad00[0x260];
    unsigned __int64 uiFlags; // 0x260
};

// src: PC_PDB_2019 0x1402fbbd0
bool Projectile::IsFlagSet(unsigned __int64 aeFlag) const
{
    return (uiFlags & aeFlag) != 0;
}
}   // namespace f4m_1402fbbd0

// @f4 0x1402fbbe0
namespace f4m_1402fbbe0 {
class TESAmmo;

class Projectile
{
public:
    TESAmmo* QAmmoSource() const;

    char     pad00[0x248];
    TESAmmo* pAmmoSource; // 0x248
};

// src: PC_PDB_2019 0x1402fbbe0
TESAmmo* Projectile::QAmmoSource() const
{
    return pAmmoSource;
}
}   // namespace f4m_1402fbbe0

// @f4 0x1402fbbf0
namespace f4m_1402fbbf0 {
class BGSCollisionLayer
{
public:
    virtual ~BGSCollisionLayer();
    unsigned int QCollisionIdx() const;

    char pad08[0x30];
    unsigned int uiCollisionIdx;   // 0x38
};

// src: PC_PDB_2019 0x1402fbbf0
unsigned int BGSCollisionLayer::QCollisionIdx() const
{
    return uiCollisionIdx;
}
}   // namespace f4m_1402fbbf0

// @f4 0x1402fbc00
namespace f4m_1402fbc00 {
class BGSCollisionLayer;

struct BGSProjectileData
{
    char               pad00[0x78];
    BGSCollisionLayer* pCollisionLayer; // 0x78
};

class BGSProjectile
{
public:
    BGSCollisionLayer* QCollisionLayer() const;

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fbc00
BGSCollisionLayer* BGSProjectile::QCollisionLayer() const
{
    return Data.pCollisionLayer;
}
}   // namespace f4m_1402fbc00

// @f4 0x1402fbc10
namespace f4m_1402fbc10 {
struct BGSProjectileData
{
    char  pad00[0x6c];
    float fRelaunchInterval; // 0x6c
};

class BGSProjectile
{
public:
    float QRelaunchInterval() const;

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fbc10
float BGSProjectile::QRelaunchInterval() const
{
    return Data.fRelaunchInterval;
}
}   // namespace f4m_1402fbc10

// @f4 0x1402fbc20
namespace f4m_1402fbc20 {
class MagicItem;

class Projectile
{
public:
    MagicItem* QSpell() const;

    char       pad00[0x1c8];
    MagicItem* pSpell; // 0x1c8
};

// src: PC_PDB_2019 0x1402fbc20
MagicItem* Projectile::QSpell() const
{
    return pSpell;
}
}   // namespace f4m_1402fbc20

// @f4 0x1402fbc30
namespace f4m_1402fbc30 {
class NiAVObject;

class Projectile
{
public:
    void SetClonePoolKey(NiAVObject* apKey);

    char        pad00[0x210];
    NiAVObject* pClonePoolKey; // 0x210
};

// src: PC_PDB_2019 0x1402fbc30
void Projectile::SetClonePoolKey(NiAVObject* apKey)
{
    pClonePoolKey = apKey;
}
}   // namespace f4m_1402fbc30

// @f4 0x1402fbc40
namespace f4m_1402fbc40 {
class BGSExplosion;

struct BGSProjectileData
{
    char          pad00[0x28];
    BGSExplosion* pExplosionType; // 0x28
};

class BGSProjectile
{
public:
    void SetExplosion(BGSExplosion* apObject);

    char              pad00[0xc0];
    BGSProjectileData Data; // 0xc0
};

// src: PC_PDB_2019 0x1402fbc40
void BGSProjectile::SetExplosion(BGSExplosion* apObject)
{
    Data.pExplosionType = apObject;
}
}   // namespace f4m_1402fbc40

// @f4 0x1402fbc50
namespace f4m_1402fbc50 {
// addr: 0x1402fbc50
// src: reasoned

struct Mod_1402fbc50
{
    float base;
    uint32_t pad04;
    uint32_t flags;
    int16_t step;
};

float FUN_1402fbc50(const Mod_1402fbc50* mod, float a, float b, uint8_t index)
{
    float value = (float)mod->step * 0.01f * (float)(index ? index - 1 : 0) + mod->base;
    switch ((uint8_t)(mod->flags >> 11) & 3)
    {
    case 0:
        a = value;
        break;
    case 1:
        a += value * b;
        break;
    case 2:
        a += value;
        break;
    }
    return a;
}
}   // namespace f4m_1402fbc50

// @f4 0x1402fbcc0
namespace f4m_1402fbcc0 {
// src: PC_PDB_2019 0x1402fbcc0
// Shared/TESForms/Objects/BGSMod_Property.cpp

// -0.01f and 0.01f: the step is in hundredths per rank
extern const float DAT_142c72c90;
extern const float DAT_142c4b198;

namespace BGSMod
{
    namespace Property
    {
        // src: PC_PDB_2019 (BGSMod::Property::OP, values from the switch)
        enum OP
        {
            OP_SET = 0,
            OP_MUL_ADD = 1,
            OP_ADD = 2
        };

        // src: PC_PDB_2019
        class Mod
        {
        public:
            union DATATYPE
            {
                int iValue;
                float fValue;
                void* pForm;
            };

            int StepValue(int aiValue, int aiBaseValue, unsigned char acRank) const;

            static int RankSteps(unsigned char acRank) { return acRank ? acRank - 1 : 0; }
            int GetSteppedInt(unsigned char acRank) const { return Data.iValue - (int)(sStep * DAT_142c72c90 * RankSteps(acRank)); }
            float GetSteppedFloat(unsigned char acRank) const { return Data.fValue + sStep * DAT_142c4b198 * RankSteps(acRank); }

            DATATYPE Data;               // 00
            unsigned int uiTarget : 11;  // 08
            unsigned int eOp : 2;
            unsigned int eType : 3;
            short sStep;                 // 0c
        };

        int Mod::StepValue(int aiValue, int aiBaseValue, unsigned char acRank) const
        {
            switch ((OP)eOp)
            {
            case OP_SET:
                aiValue = GetSteppedInt(acRank);
                break;
            case OP_MUL_ADD:
                aiValue += (int)(GetSteppedFloat(acRank) * aiBaseValue);
                break;
            case OP_ADD:
                aiValue += GetSteppedInt(acRank);
                break;
            }
            return aiValue;
        }
    }
}
}   // namespace f4m_1402fbcc0

// @f4 0x1402fbdb0
namespace f4m_1402fbdb0 {
// src: PC_PDB_2019 0x1402fbdb0

class BGSMod { public:
  class Property { public:
    class Mod { public:
      int m_bFlag;
      int m_pad;
      unsigned int m_nMode;
      bool StepValue(bool abValue, bool, unsigned char acRank) const;
    };
  };
};

bool BGSMod::Property::Mod::StepValue(bool abValue, bool, unsigned char acRank) const
{
    bool bFlag = (m_bFlag != 0);
    unsigned char nMode = (m_nMode >> 11) & 3;
    switch (nMode)
    {
    case 0:  return bFlag;
    case 1:  abValue &= bFlag; break;
    case 2:  abValue |= bFlag; break;
    default: break;
    }
    return abValue;
}
}   // namespace f4m_1402fbdb0

// @f4 0x1402fbdf0
namespace f4m_1402fbdf0 {
// src: modding community (shared symbol map)
class BSFixedString
{
public:
    BSFixedString& operator=(const char* string);

    const char* data;
};

struct Object_1402fbdf0
{
    BSFixedString name;     // 0x00
    uint32_t flags;         // 0x08

    void FUN_1402fbdf0(const char* string, uint32_t type);
};

void FUN_1402fc3c0(Object_1402fbdf0* self);

void Object_1402fbdf0::FUN_1402fbdf0(const char* string, uint32_t type)
{
    FUN_1402fc3c0(this);
    name = string;
    flags = (flags & 0xffff67ff) | (((type & 3) | 0xc) << 11);
}
}   // namespace f4m_1402fbdf0

// @f4 0x1402fbe50
namespace f4m_1402fbe50 {
extern unsigned int FUN_140152c90(unsigned int value);
unsigned int FUN_1402fbe50(const unsigned int* value)
{
    return FUN_140152c90(*value);
}
}   // namespace f4m_1402fbe50

// @f4 0x1402fbf80
namespace f4m_1402fbf80 {
// src: reasoned name for the form component base and form identifier
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    const void* sourceFiles;
    uint32_t formFlags;
    uint32_t formID;
};

namespace BSStreamer
{
// src: PC_PDB_2019 0x1402fbf80
class ScrapHeap;

class ScrapAllocator
{
    ScrapHeap* heap;
};

template <class Allocator>
class BaseT
{
public:
    // src: reasoned name for writing the byte representation of a value
    template <class T>
    BaseT& operator<<(T value)
    {
        const unsigned char* bytes = reinterpret_cast<const unsigned char*>(&value);
        for (size_t index = 0; index < sizeof(T); ++index) {
            *cursor = bytes[index];
            ++cursor;
        }
        return *this;
    }

private:
    unsigned char* buffer;
    unsigned char* end;
    unsigned char* cursor;
    Allocator allocator;
};

class ScrapStreamer : public BaseT<ScrapAllocator>
{
};
}

namespace BGSMod
{
namespace Property
{
// src: PC_PDB_2019 0x1402fbf80
class Mod
{
public:
    void Save(BSStreamer::ScrapStreamer& arStream) const;

private:
    // src: reasoned names for the raw payload and its form pointer interpretation
    struct ValueWords
    {
        uint32_t low;
        uint32_t high;
    };

    union DATATYPE
    {
        ValueWords words;
        TESForm* form;
    };

    enum { kForm = 4 };

    mutable DATATYPE Data;
    // src: reasoned name for the packed property fields
    struct PropertyBits
    {
        unsigned int uiTarget : 11;
        unsigned int eOp : 2;
        unsigned int eType : 3;
    } bits;
    short sStep;
};
}
}


// src: PC_PDB_2019 0x1402fbf80
void BGSMod::Property::Mod::Save(BSStreamer::ScrapStreamer& arStream) const
{
    const PropertyBits property = bits;
    TESForm* form = nullptr;
    if (property.eType == kForm) {
        form = Data.form;
        Data.words.low = form ? form->formID : 0;
    }

    const float step = static_cast<float>(sStep) * 0.01f;
    const uint32_t high = Data.words.high;
    const uint32_t low = Data.words.low;
    const unsigned int target = property.uiTarget;
    const unsigned int operation = property.eOp;
    arStream << static_cast<unsigned int>(property.eType) << operation << target << low << high;
    arStream << step;

    if (form) {
        Data.form = form;
    }
}
}   // namespace f4m_1402fbf80

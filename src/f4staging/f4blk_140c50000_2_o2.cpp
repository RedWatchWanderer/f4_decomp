// src/f4staging/f4blk_140c50000_2_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSScrapArray.h"
#include "BSTArray.h"
#include "Actor.h"
#include "TESObjectREFR.h"
#include "BSFixedString.h"
#include <stdint.h>

// @f4 0x140c52070
namespace f4m_140c52070 {
class ActiveEffect {
protected:
    virtual void Finish();
};

// src: PC_PDB_2019 0x140c52070
void ActiveEffect::Finish()
{
}
}   // namespace f4m_140c52070

// @f4 0x140c52080
namespace f4m_140c52080 {
class ActiveEffect {
public:
    char pad00[0x84];
    unsigned int uiFlags; // 0x84

    bool FromWornEnchantment() const;
};

// src: PC_PDB_2019 0x140c52080
bool ActiveEffect::FromWornEnchantment() const
{
    return (this->uiFlags >> 8) & 1;
}
}   // namespace f4m_140c52080

// @f4 0x140c52090
namespace f4m_140c52090 {

class EffectItem;

class MagicItem
{
public:
    char pad00[0x98]; // 00
    struct
    {
        EffectItem** data;     // 98
        unsigned int capacity; // A0
        unsigned int padA4;    // A4
        unsigned int iSize;    // A8
    } listOfEffects;           // 98

    // src: PC_PDB_2019 0x140c52090
    EffectItem* GetEffect(int ai) const;
};

EffectItem* MagicItem::GetEffect(int ai) const
{
    unsigned int index = (unsigned int)ai;
    return index < listOfEffects.iSize ? listOfEffects.data[index] : 0;
}
}   // namespace f4m_140c52090

// @f4 0x140c520b0
namespace f4m_140c520b0 {

class EffectItem;

class MagicItem
{
public:
    char pad00[0x98]; // 00
    struct
    {
        EffectItem** data;     // 98
        unsigned int capacity; // A0
        unsigned int padA4;    // A4
        unsigned int iSize;    // A8
    } listOfEffects;           // 98

    // src: PC_PDB_2019 0x140c520b0
    EffectItem* GetEffect(unsigned int ai) const;
};

EffectItem* MagicItem::GetEffect(unsigned int ai) const
{
    return ai < listOfEffects.iSize ? listOfEffects.data[ai] : 0;
}
}   // namespace f4m_140c520b0

// @f4 0x140c520d0
namespace f4m_140c520d0 {
struct UnkObject {
    uint64_t unk00;
    void* unk08;
};

void* FUN_140c520d0(UnkObject* self) {
    return self->unk08;
}
}   // namespace f4m_140c520d0

// @f4 0x140c520e0
namespace f4m_140c520e0 {
extern "C" void FUN_14074b050(void* object);

// A sorted table of 16-bit ids with one spare slot.  src: reasoned name
struct HandleTable
{
    uint8_t m_auGap00[8];
    uint16_t* m_pIds;       // 0x08
    uint8_t m_auGap10[8];
    uint32_t m_uiCount;     // 0x18
};

// src: reasoned name — returns the first id that the table does not contain.
uint16_t FUN_140c520e0(HandleTable* self)
{
    FUN_14074b050(self);

    uint16_t result = 0;
    uint16_t highest = 0;

    for (uint32_t i = 0; i < self->m_uiCount; ++i)
    {
        if (result != 0)
            break;

        if (self->m_pIds[i] > highest + 1)
            result = highest + 1;
        else
            highest = self->m_pIds[i];
    }

    if (result == 0 && highest < 0xffff)
        result = highest + 1;

    return result;
}
}   // namespace f4m_140c520e0

// @f4 0x140c52170
namespace f4m_140c52170 {
// FUN_140c52170: passes a count to the BSTArrayBase operation FUN_141b10d50 for an array of 2-byte items, with a functor
// that lets it grow or free the array's BSScrapArrayAllocator block.
// src: reasoned (the shape of a BSTArray member; BSTArrayBase and BSTArrayAllocatorFunctor from the shared header)

uint32_t FUN_141b10d50(BSTArrayBase* a_base, BSTArrayBase::IAllocatorFunctor& a_allocator, uint32_t a_count, uint32_t a_itemSize);

struct Array_140c52170 {
    void FUN_140c52170(uint32_t a_count);

    BSScrapArrayAllocator allocator;  // 00
    BSTArrayBase base;  // 18
};

void Array_140c52170::FUN_140c52170(uint32_t a_count)
{
    BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(&allocator);
    FUN_141b10d50(&base, functor, a_count, 2);
}
}   // namespace f4m_140c52170

// @f4 0x140c522f0
namespace f4m_140c522f0 {
class ActiveEffect {
protected:
    virtual void Start();
};

// src: PC_PDB_2019 0x140c522f0
void ActiveEffect::Start()
{
}
}   // namespace f4m_140c522f0

// @f4 0x140c52300
namespace f4m_140c52300 {
class ActiveEffect {
public:
    virtual void Update(float);
};

// src: PC_PDB_2019 0x140c52300
void ActiveEffect::Update(float /*__formal*/)
{
}
}   // namespace f4m_140c52300

// @f4 0x140c52310
namespace f4m_140c52310 {
// Private stand-in (Q5 debt): a two-pointer record.
struct PairB220 {
    void* first;
    void* second;
};

// Initializes the record from the two arguments and returns it.
PairB220* FUN_140c52310(PairB220* self, void* first, void* second)
{
    self->first = first;
    self->second = second;
    return self;
}
}   // namespace f4m_140c52310

// @f4 0x140c52330
namespace f4m_140c52330 {
extern "C" void FUN_141b45660();

struct HolderStub
{
    void **current;
    void **slot;

    // src: reasoned name - picks the handler by whether the current entry and the new one are set, and stores the new
    // entry into the slot when the two picks agree.
    bool FUN_140c52330(void **item);
};

bool HolderStub::FUN_140c52330(void **item)
{
    void *existing = (*this->current == 0) ? 0 : (void *)&FUN_141b45660;
    void *incoming = (*item == 0) ? 0 : (void *)&FUN_141b45660;

    if (incoming == existing)
        *this->slot = item;

    return *this->slot == 0;
}
}   // namespace f4m_140c52330

// @f4 0x140c52370
namespace f4m_140c52370 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_140c52370(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_140c52370

// @f4 0x140c52380
namespace f4m_140c52380 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c52380(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c52380

// @f4 0x140c523d0
namespace f4m_140c523d0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c523d0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c523d0

// @f4 0x140c52420
namespace f4m_140c52420 {

class Actor;
class BGSArtObject;
class BGSArtObjectCloneTask;
class BSLight;
class NiNode;
class TESObjectREFR;
class TESRace;
class bhkWorld;
class WeaponEnchantmentController;

namespace MagicSystem {
enum CastingSource : int;
}

struct BSFixedString
{
	void* pData; // +0x0
};

class BGSSaveLoadBuffer
{
public:
	char* pBuffer; // +0x0
};

class BGSLoadGameSubBuffer
{
public:
	BGSSaveLoadBuffer Buffer; // +0x0
};

template <class T>
struct NiPointer
{
	T* m_pObject; // +0x0
};

struct RefAttachTechniqueInput
{
	void* vfptr; // +0x0
	void* spRoot_m_pObject; // +0x8
	void* spAttaching_m_pObject; // +0x10
	unsigned int uiAttachPoint; // +0x18
	char pad1c[0x4];
	TESObjectREFR* pObject; // +0x20
	TESRace* pRace; // +0x28
	bhkWorld* pHavokWorld; // +0x30
	unsigned int uiCollisionGroup; // +0x38
	char pad3c[0x4];
	BSFixedString TechniqueSuffix; // +0x40
};

class ActorMagicCaster
{
public:
	ActorMagicCaster(Actor* apCasterActor, MagicSystem::CastingSource aeCastingSource);

	void* vfptr; // +0x0
	char pad08[0x40];
	void* vfptr_48; // +0x48
	char pad50[0x10];
	void* vfptr_60; // +0x60
	RefAttachTechniqueInput CastingArtData; // +0x68
	NiPointer<BGSArtObjectCloneTask> spCloneTask; // +0xb0
	Actor* pCasterActor; // +0xb8
	NiNode* pMagicNode; // +0xc0
	NiPointer<BSLight> spLight; // +0xc8
	void (*pfInterruptHandler)(Actor*); // +0xd0
	BGSLoadGameSubBuffer LoadGameSubBuffer; // +0xd8
	BGSArtObject* pWaitingForCastingArt; // +0xe0
	WeaponEnchantmentController* pWeaponEnchantmentController; // +0xe8
	float fCostCharged; // +0xf0
	MagicSystem::CastingSource eCastingSource; // +0xf4
	unsigned int uiFlags; // +0xf8
};

extern unsigned char DAT_142d2d638[];
extern unsigned char DAT_142d2d658[];
extern unsigned char DAT_142d2d758[];
extern unsigned char DAT_142d2d838[];

void MagicCaster_ctor(void* self, void* apArg2, int apArg3); // MagicCaster::MagicCaster
void SimpleAnimationGraphManagerHolder_ctor(void* self); // SimpleAnimationGraphManagerHolder::SimpleAnimationGraphManagerHolder
void BSFixedString_ctor(void* self); // BSFixedString::BSFixedString

// src: PC_PDB_2019 0x140c52420
ActorMagicCaster::ActorMagicCaster(Actor* apCasterActor, MagicSystem::CastingSource aeCastingSource)
{
	MagicCaster_ctor(this, apCasterActor, (int)aeCastingSource);
	SimpleAnimationGraphManagerHolder_ctor((char*)this + 0x48);
	vfptr = DAT_142d2d658;
	vfptr_48 = DAT_142d2d758;
	vfptr_60 = DAT_142d2d838;
	(&CastingArtData.spRoot_m_pObject)[0] = 0;
	(&CastingArtData.spAttaching_m_pObject)[0] = 0;
	CastingArtData.uiAttachPoint = 0;
	CastingArtData.pObject = 0;
	CastingArtData.pRace = 0;
	CastingArtData.pHavokWorld = 0;
	CastingArtData.uiCollisionGroup = 0;
	CastingArtData.vfptr = DAT_142d2d638;
	BSFixedString_ctor(&CastingArtData.TechniqueSuffix);
	spCloneTask.m_pObject = 0;
	pCasterActor = apCasterActor;
	pMagicNode = 0;
	spLight.m_pObject = 0;
	pfInterruptHandler = 0;
	LoadGameSubBuffer.Buffer.pBuffer = 0;
	pWaitingForCastingArt = 0;
	pWeaponEnchantmentController = 0;
	fCostCharged = 0.0f;
	eCastingSource = aeCastingSource;
	uiFlags = 0;
}
}	// namespace f4m_140c52420

// @f4 0x140c526a0
namespace f4m_140c526a0 {
class MagicItem;

enum DEFAULT_OBJECT : unsigned int;

namespace MagicSystem
{
enum CastingSource : int
{
    LEFT_HAND = 0,
    RIGHT_HAND = 1,
    OTHER = 2,
    INSTANT = 3,
    CASTING_SOURCE_COUNT = 4,
};

enum CannotCastReason : int;
}

class Actor
{
public:
    bool SetWantCasting(unsigned int aeCastingSource, bool abWantCasting);
};

extern "C" {
extern unsigned char DAT_143786494[];
}

// Action recorded for each casting source. // src: PDB 1.10.155
struct SourceActionMap
{
    DEFAULT_OBJECT eInterruptAction; // 0x00
    char pad04[0x0c];                // 0x04

    static bool DoAction(Actor* apActor, DEFAULT_OBJECT aeAction);
};

class MagicCaster
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void RequestCastImpl();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual bool CheckCast(MagicItem* apSpell, bool abDualCast, float* apEffectStrength, MagicSystem::CannotCastReason* apeReason, bool abUseBaseValueForCost);
    virtual void v12();
    virtual Actor* GetCasterAsActor() const;
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual bool GetIsDualCasting() const;

    void SetCurrentSpell(MagicItem* apSpell);
    void FinishCast();

    char pad08[0x20];         // 0x08
    MagicItem* pCurrentSpell; // 0x28
    char pad30[0x18];         // 0x30
};

// Fields of ActorMagicCaster this function reads. // src: PC_PDB_2019
class ActorMagicCaster : public MagicCaster
{
public:
    virtual void RequestCastImpl();

    char pad48[0x70];                          // 0x48
    Actor* pCasterActor;                       // 0xb8
    char padC0[0x34];                          // 0xc0
    MagicSystem::CastingSource eCastingSource; // 0xf4
    unsigned int uiFlags;                      // 0xf8
};

// src: PC_PDB_2019 0x140c526a0
void ActorMagicCaster::RequestCastImpl()
{
    MagicItem* pSpell = pCurrentSpell;
    MagicSystem::CannotCastReason eReason = static_cast<MagicSystem::CannotCastReason>(0);

    if (!CheckCast(pSpell, GetIsDualCasting(), nullptr, &eReason, false))
    {
        MagicSystem::CastingSource source = eCastingSource;
        Actor* pActor = GetCasterAsActor();
        if ((unsigned int)(source - 3) > 1)
        {
            SourceActionMap* pMap = (SourceActionMap*)DAT_143786494;
            DEFAULT_OBJECT eAction = pMap[source].eInterruptAction;
            if (eAction != static_cast<DEFAULT_OBJECT>(0x18a))
                SourceActionMap::DoAction(pActor, eAction);
        }
        SetCurrentSpell(nullptr);
        uiFlags &= 0xfffffffcu;
    }
    else
    {
        Actor* pActor = pCasterActor;
        if (pActor == nullptr || !pActor->SetWantCasting(eCastingSource, true))
            FinishCast();
    }
}
}   // namespace f4m_140c526a0

// @f4 0x140c52780
namespace f4m_140c52780 {
class MagicItem;class NiNode;class TESRace;class bhkWorld;class BGSArtObject;class WeaponEnchantmentController;class BGSArtObjectCloneTask;class BSLight;
namespace MagicSystem{enum CannotCastReason{UnknownReason};enum CastingSource{SourceUnknown=-1};}
enum DEFAULT_OBJECT{NoDefaultObject=394};
namespace SourceActionMap{bool DoAction(TESObjectREFR*,DEFAULT_OBJECT);}
extern DEFAULT_OBJECT DAT_143786488[][4];
template<class T,class A>class BSTArray:public A,public BSTArrayBase{};
struct BSSoundHandle{unsigned int soundID;bool assumeSuccess;unsigned int state;};
template<class T>class NiPointer{public:T* pObject;};
struct BSTSmartPointerIntrusiveRefCount;
template<class T,class P=BSTSmartPointerIntrusiveRefCount>class BSTSmartPointer{public:T* pPtr;};
template<unsigned int A,unsigned int B>class BSUntypedPointerHandle{public:unsigned int value;};
template<class T,class H>class BSPointerHandle:public H{};
// src: modding community, CommonLibF4 MagicCaster virtual interface
class MagicCaster{
public:virtual ~MagicCaster();virtual void Unk01();virtual void CastSpellImmediate(MagicItem*,bool,TESObjectREFR*,float,bool,float,Actor*);virtual void Unk03();virtual void Unk04();virtual bool StartChargeImpl();virtual void Unk06();virtual void Unk07();virtual void Unk08();virtual void Unk09();virtual void Unk0A();virtual bool CheckCast(MagicItem*,bool,float*,MagicSystem::CannotCastReason*,bool);virtual TESObjectREFR* GetCasterStatsObject()const;virtual Actor* GetCasterAsActor()const;
 BSTArray<BSSoundHandle,BSTArrayHeapAllocator> hSounds;BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> > hDesiredTarget;MagicItem* pCurrentSpell;unsigned int eState;float fCastingTimer,fCurrentSpellCost,fMagnitudeOverride,fNextTargetUpdate,fProjectileTimer;
 void FinishCast();void StartReady();void InterruptCast(bool);
};
class IAnimationGraphManagerHolder{public:virtual ~IAnimationGraphManagerHolder();};
class BSAnimationGraphManager;class SimpleAnimationGraphManagerLoadingTask;
class SimpleAnimationGraphManagerHolder:public IAnimationGraphManagerHolder{public:BSTSmartPointer<BSAnimationGraphManager> spAnimationGraphManager;NiPointer<SimpleAnimationGraphManagerLoadingTask> spLoadingTask;};
template<class E>class BSTEventSink{public:virtual ~BSTEventSink();};struct BSAnimationGraphEvent;
struct RefAttachTechniqueInput{unsigned char attachTechniqueInput[32];TESObjectREFR* pObject;TESRace* pRace;bhkWorld* pHavokWorld;unsigned int uiCollisionGroup;BSFixedString TechniqueSuffix;};
class BGSLoadGameSubBuffer{public:unsigned char Buffer[8];};
class ActorMagicCaster:public MagicCaster,public SimpleAnimationGraphManagerHolder,public BSTEventSink<BSAnimationGraphEvent>{
public:RefAttachTechniqueInput CastingArtData;NiPointer<BGSArtObjectCloneTask> spCloneTask;Actor* pCasterActor;NiNode* pMagicNode;NiPointer<BSLight> spLight;void(*pfInterruptHandler)();BGSLoadGameSubBuffer LoadGameSubBuffer;BGSArtObject* pWaitingForCastingArt;WeaponEnchantmentController* pWeaponEnchantmentController;float fCostCharged;MagicSystem::CastingSource eCastingSource;unsigned int uiFlags;
 virtual bool StartChargeImpl();
};
// src: PC_PDB_2019 0x140c52780
bool ActorMagicCaster::StartChargeImpl(){
 if(!pCurrentSpell){FinishCast();return false;}
 MagicSystem::CastingSource source=eCastingSource;fCostCharged=0;
 Actor* actor=GetCasterAsActor();bool acted=false;
 if(source!=3&&source!=4){DEFAULT_OBJECT action=DAT_143786488[source][0];if(action!=NoDefaultObject)acted=SourceActionMap::DoAction(actor,action);}
 bool shouldInterrupt=!acted;
 if(fCastingTimer<=0){fNextTargetUpdate=0;fCastingTimer=0;StartReady();shouldInterrupt=false;}
 if(shouldInterrupt)InterruptCast(false);
 return acted;
}
}   // namespace f4m_140c52780

// @f4 0x140c52850
namespace f4m_140c52850 {
enum DEFAULT_OBJECT : uint32_t;

namespace MagicSystem
{
enum CastingSource : int
{
    LEFT_HAND = 0,
    RIGHT_HAND = 1,
    OTHER = 2,
    INSTANT = 3,
    CASTING_SOURCE_COUNT = 4,
};
}

class MagicItem {
public:
    virtual void v000();
    virtual void v001();
    virtual void v002();
    virtual void v003();
    virtual void v004();
    virtual void v005();
    virtual void v006();
    virtual void v007();
    virtual void v008();
    virtual void v009();
    virtual void v010();
    virtual void v011();
    virtual void v012();
    virtual void v013();
    virtual void v014();
    virtual void v015();
    virtual void v016();
    virtual void v017();
    virtual void v018();
    virtual void v019();
    virtual void v020();
    virtual void v021();
    virtual void v022();
    virtual void v023();
    virtual void v024();
    virtual void v025();
    virtual void v026();
    virtual void v027();
    virtual void v028();
    virtual void v029();
    virtual void v030();
    virtual void v031();
    virtual void v032();
    virtual void v033();
    virtual void v034();
    virtual void v035();
    virtual void v036();
    virtual void v037();
    virtual void v038();
    virtual void v039();
    virtual void v040();
    virtual void v041();
    virtual void v042();
    virtual void v043();
    virtual void v044();
    virtual void v045();
    virtual void v046();
    virtual void v047();
    virtual void v048();
    virtual void v049();
    virtual void v050();
    virtual void v051();
    virtual void v052();
    virtual void v053();
    virtual void v054();
    virtual void v055();
    virtual void v056();
    virtual void v057();
    virtual void v058();
    virtual void v059();
    virtual void v060();
    virtual void v061();
    virtual void v062();
    virtual void v063();
    virtual void v064();
    virtual void v065();
    virtual void v066();
    virtual void v067();
    virtual void v068();
    virtual void v069();
    virtual void v070();
    virtual void v071();
    virtual void v072();
    virtual void v073();
    virtual void v074();
    virtual void v075();
    virtual void v076();
    virtual void v077();
    virtual void v078();
    virtual void v079();
    virtual void v080();
    virtual void v081();
    virtual void v082();
    virtual void v083();
    virtual void v084();
    virtual void v085();
    virtual void v086();
    virtual void v087();
    virtual void v088();
    virtual void v089();
    virtual void v090();
    virtual void v091();
    virtual void v092();
    virtual void v093();
    virtual void v094();
    virtual void v095();
    virtual void v096();
    virtual void v097();
    virtual void v098();
    virtual void v099();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual int32_t v105();
};

struct SourceActionMap {
    DEFAULT_OBJECT eReadyAction;
    uint32_t unk04;
    uint32_t unk08;
    uint32_t unk0C;

    static bool DoAction(Actor* apActor, DEFAULT_OBJECT aeAction);
};
extern SourceActionMap DAT_14378648c[];

class MagicCaster {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05();
    virtual void StartReadyImpl();
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual Actor* GetCasterAsActor() const;

    void FinishCast();
    void StartCast();

    uint8_t pad08[0x20];
    MagicItem* pCurrentSpell;                  // 0x28
    uint8_t pad30[0x18];
};

class ActorMagicCaster : public MagicCaster {
public:
    virtual void StartReadyImpl();

    uint8_t pad48[0xac];
    MagicSystem::CastingSource eCastingSource; // 0xf4
};

// src: PC_PDB_2019 0x140c52850
void ActorMagicCaster::StartReadyImpl()
{
    if (!pCurrentSpell) {
        FinishCast();
        return;
    }
    if (pCurrentSpell->v105() == 2) {
        StartCast();
        return;
    }
    MagicSystem::CastingSource source = eCastingSource;
    Actor* pActor = GetCasterAsActor();
    DEFAULT_OBJECT eAction;
    if (static_cast<uint32_t>(source - 3) <= 1 ||
        (eAction = DAT_14378648c[source].eReadyAction) == static_cast<DEFAULT_OBJECT>(0x18a) ||
        !SourceActionMap::DoAction(pActor, eAction)) {
        StartCast();
    }
}
}   // namespace f4m_140c52850

// @f4 0x140c528f0
namespace f4m_140c528f0 {
class MagicItem;

enum DEFAULT_OBJECT : uint32_t;

namespace MagicSystem
{
enum CastingSource : int
{
    LEFT_HAND = 0,
    RIGHT_HAND = 1,
    OTHER = 2,
    INSTANT = 3,
    CASTING_SOURCE_COUNT = 4,
};

enum CannotCastReason : int;
}

struct SourceActionMap
{
    uint32_t unk00;
    uint32_t unk04;
    DEFAULT_OBJECT eCastAction;
    DEFAULT_OBJECT eInterruptAction;

    static bool DoAction(Actor* apActor, DEFAULT_OBJECT aeAction);
};

extern SourceActionMap DAT_143786488[];

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void StartCastImpl();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual bool CheckCast(MagicItem* apSpell, bool abDualCast, float* apEffectStrength, MagicSystem::CannotCastReason* apeReason, bool abUseBaseValueForCost);
    virtual void Slot12();
    virtual Actor* GetCasterAsActor() const;
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual bool GetIsDualCasting() const;

    void FinishCast();
    void InterruptCast(bool abRefund);
    void SetCurrentSpell(MagicItem* apSpell);

    uint8_t pad08[0x20];
    MagicItem* pCurrentSpell;
    uint8_t pad30[0x18];
};

class ActorMagicCaster : public MagicCaster
{
public:
    virtual void StartCastImpl();

    uint8_t pad48[0xac];
    MagicSystem::CastingSource eCastingSource;
    uint32_t uiFlags;
};

// src: PC_PDB_2019 0x140c528f0
void ActorMagicCaster::StartCastImpl()
{
    MagicItem* pSpell = pCurrentSpell;
    if (!pSpell) {
        FinishCast();
        return;
    }
    MagicSystem::CannotCastReason eReason = static_cast<MagicSystem::CannotCastReason>(0);
    bool bCanCast = CheckCast(pSpell, GetIsDualCasting(), nullptr, &eReason, false);
    MagicSystem::CastingSource source = eCastingSource;
    if (bCanCast) {
        Actor* pActor = GetCasterAsActor();
        if (source == MagicSystem::INSTANT || source == MagicSystem::CASTING_SOURCE_COUNT ||
            DAT_143786488[source].eCastAction == static_cast<DEFAULT_OBJECT>(0x18a) ||
            !SourceActionMap::DoAction(pActor, DAT_143786488[source].eCastAction))
            InterruptCast(true);
    } else {
        Actor* pActor = GetCasterAsActor();
        if (source != MagicSystem::INSTANT && source != MagicSystem::CASTING_SOURCE_COUNT &&
            DAT_143786488[source].eInterruptAction != static_cast<DEFAULT_OBJECT>(0x18a))
            SourceActionMap::DoAction(pActor, DAT_143786488[source].eInterruptAction);
        SetCurrentSpell(nullptr);
        uiFlags &= ~3u;
    }
}
}   // namespace f4m_140c528f0

// @f4 0x140c52b10
namespace f4m_140c52b10 {
// Finishes a cast: when the caster has an actor, tells it to stop casting from this caster's source and to stop
// dual casting; then clears the two low flag bits and fCostCharged.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

namespace MagicSystem
{
enum CastingSource : int
{
    LEFT_HAND = 0,
    RIGHT_HAND = 1,
    OTHER = 2,
    INSTANT = 3,
    CASTING_SOURCE_COUNT = 4,
};
}

class Actor
{
public:
    bool SetWantCasting(unsigned int aeCastingSource, bool abWantCasting);
    void SetDualCasting(bool abDualCasting);
};

// src: RTTI (MagicCaster)
class MagicCaster
{
public:
    virtual ~MagicCaster();

    unsigned char pad08[0x40];
};

// src: RTTI (ActorMagicCaster; SimpleAnimationGraphManagerHolder at +0x48, BSTEventSink at +0x60)
class ActorMagicCaster : public MagicCaster
{
public:
    virtual void FinishCastImpl();

    unsigned char pad48[0x70];
    Actor* pCasterActor;                       // 0xB8
    unsigned char padC0[0x30];
    float fCostCharged;                        // 0xF0
    MagicSystem::CastingSource eCastingSource; // 0xF4
    unsigned int uiFlags;                      // 0xF8
};

// src: PC_PDB_2019 0x140c52b10
void ActorMagicCaster::FinishCastImpl()
{
    if (pCasterActor)
    {
        pCasterActor->SetWantCasting(eCastingSource, false);
        pCasterActor->SetDualCasting(false);
    }
    uiFlags &= ~3u;
    fCostCharged = 0.0f;
}
}   // namespace f4m_140c52b10

// @f4 0x140c52b60
namespace f4m_140c52b60 {
class ActorMagicCaster
{
public:
    virtual Actor* GetCasterAsActor() const;

    char pad08[0xb0];    // 0x08
    Actor* pCasterActor; // 0xb8
};

// src: PC_PDB_2019 0x140c52b60
Actor* ActorMagicCaster::GetCasterAsActor() const
{
    return pCasterActor;
}
}   // namespace f4m_140c52b60

// @f4 0x140c52b70
namespace f4m_140c52b70 {
namespace MagicSystem {
enum CastingSource : int;
const BSFixedString& GetMagicNodeName(CastingSource index);
}

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject() {}
    virtual void DeleteThis() {}
    virtual void* GetRTTI() { return nullptr; }
    virtual NiNode* IsNode();
    virtual const NiNode* IsNode() const { return nullptr; }
};

class BSUtilities
{
public:
    static NiAVObject* GetObjectByName(NiAVObject* a, const BSFixedString& name, bool create, bool recurse);
};

class Actor_140c52b70
{
public:
    virtual ~Actor_140c52b70() {}
    virtual void d1() {}
    virtual void d2() {}
    virtual void d3() {}
    virtual void d4() {}
    virtual void d5() {}
    virtual void d6() {}
    virtual void d7() {}
    virtual void d8() {}
    virtual void d9() {}
    virtual void d10() {}
    virtual void d11() {}
    virtual void d12() {}
    virtual void d13() {}
    virtual void d14() {}
    virtual void d15() {}
    virtual void d16() {}
    virtual void d17() {}
    virtual void d18() {}
    virtual void d19() {}
    virtual void d20() {}
    virtual void d21() {}
    virtual void d22() {}
    virtual void d23() {}
    virtual void d24() {}
    virtual void d25() {}
    virtual void d26() {}
    virtual void d27() {}
    virtual void d28() {}
    virtual void d29() {}
    virtual void d30() {}
    virtual void d31() {}
    virtual void d32() {}
    virtual void d33() {}
    virtual void d34() {}
    virtual void d35() {}
    virtual void d36() {}
    virtual void d37() {}
    virtual void d38() {}
    virtual void d39() {}
    virtual void d40() {}
    virtual void d41() {}
    virtual void d42() {}
    virtual void d43() {}
    virtual void d44() {}
    virtual void d45() {}
    virtual void d46() {}
    virtual void d47() {}
    virtual void d48() {}
    virtual void d49() {}
    virtual void d50() {}
    virtual void d51() {}
    virtual void d52() {}
    virtual void d53() {}
    virtual void d54() {}
    virtual void d55() {}
    virtual void d56() {}
    virtual void d57() {}
    virtual void d58() {}
    virtual void d59() {}
    virtual void d60() {}
    virtual void d61() {}
    virtual void d62() {}
    virtual void d63() {}
    virtual void d64() {}
    virtual void d65() {}
    virtual void d66() {}
    virtual void d67() {}
    virtual void d68() {}
    virtual void d69() {}
    virtual void d70() {}
    virtual void d71() {}
    virtual void d72() {}
    virtual void d73() {}
    virtual void d74() {}
    virtual void d75() {}
    virtual void d76() {}
    virtual void d77() {}
    virtual void d78() {}
    virtual void d79() {}
    virtual void d80() {}
    virtual void d81() {}
    virtual void d82() {}
    virtual void d83() {}
    virtual void d84() {}
    virtual void d85() {}
    virtual void d86() {}
    virtual void d87() {}
    virtual void d88() {}
    virtual void d89() {}
    virtual void d90() {}
    virtual void d91() {}
    virtual void d92() {}
    virtual void d93() {}
    virtual void d94() {}
    virtual void d95() {}
    virtual void d96() {}
    virtual void d97() {}
    virtual void d98() {}
    virtual void d99() {}
    virtual void d100() {}
    virtual void d101() {}
    virtual void d102() {}
    virtual void d103() {}
    virtual void d104() {}
    virtual void d105() {}
    virtual void d106() {}
    virtual void d107() {}
    virtual void d108() {}
    virtual void d109() {}
    virtual void d110() {}
    virtual void d111() {}
    virtual void d112() {}
    virtual void d113() {}
    virtual void d114() {}
    virtual void d115() {}
    virtual void d116() {}
    virtual void d117() {}
    virtual void d118() {}
    virtual void d119() {}
    virtual void d120() {}
    virtual void d121() {}
    virtual void d122() {}
    virtual void d123() {}
    virtual void d124() {}
    virtual void d125() {}
    virtual void d126() {}
    virtual void d127() {}
    virtual void d128() {}
    virtual void d129() {}
    virtual void d130() {}
    virtual void d131() {}
    virtual void d132() {}
    virtual void d133() {}
    virtual void d134() {}
    virtual void d135() {}
    virtual void d136() {}
    virtual void d137() {}
    virtual void d138() {}
    virtual NiAVObject* Get458(bool flag);
    virtual NiAVObject* Get460();
    virtual bool Get468();
    virtual bool Get470();
};

extern Actor_140c52b70* DAT_1459d6fd0;

// src: RTTI (class name)
class ActorMagicCaster
{
public:
    char pad08[0xb0];
    Actor_140c52b70* pCasterActor;               // 0xb8
    NiNode* pMagicNode;                          // 0xc0
    char padC8[0x2c];
    MagicSystem::CastingSource eCastingSource;   // 0xf4

    virtual NiNode* GetMagicNode();
};

// src: PC_PDB_2019 0x140c52b70
NiNode* ActorMagicCaster::GetMagicNode()
{
    if (pMagicNode)
        return pMagicNode;
    if (!pCasterActor->Get460())
        return 0;
    bool flag;
    if (pCasterActor == DAT_1459d6fd0)
        flag = !pCasterActor->Get470();
    else
        flag = false;
    const BSFixedString& name = MagicSystem::GetMagicNodeName(eCastingSource);
    bool create = true;
    NiAVObject* found = BSUtilities::GetObjectByName(pCasterActor->Get458(flag), name, create, create);
    pMagicNode = found ? found->IsNode() : 0;
    return pMagicNode;
}
}   // namespace f4m_140c52b70

// @f4 0x140c52c40
namespace f4m_140c52c40 {
class NiNode;

class ActorMagicCaster
{
public:
    char pad08[0xb8];
    NiNode* pMagicNode;   // 0xc0

    virtual void ClearMagicNode();
};

// Clears pMagicNode.
// src: PC_PDB_2019 0x140c52c40
void ActorMagicCaster::ClearMagicNode()
{
    pMagicNode = 0;
}
}   // namespace f4m_140c52c40

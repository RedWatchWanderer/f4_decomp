// src/f4staging/f4blk_140c40000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include <intrin.h>

// @f4 0x140c4e040
namespace f4m_140c4e040 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class AccumulatingValueModifierEffect;

void FUN_140c4e550(AccumulatingValueModifierEffect* object);  // AccumulatingValueModifierEffect's destructor

// src: RTTI (slot 0 of AccumulatingValueModifierEffect's vtable, .?AVAccumulatingValueModifierEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(AccumulatingValueModifierEffect* object, unsigned int flags)
{
    FUN_140c4e550(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c4e040

// @f4 0x140c4e190
namespace f4m_140c4e190 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c4e190(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c4e190

// @f4 0x140c4e1e0
namespace f4m_140c4e1e0 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c4e1e0 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c4e1e0 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c4e1e0* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c4e1e0* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c4e1e0(void* context, Entry140c4e1e0** item)
{
    EntryManager140c4e1e0* manager = DAT_1458cd0a0;
    Entry140c4e1e0* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c4e1e0

// @f4 0x140c4e550
namespace f4m_140c4e550 {
// The base of intrusively reference-counted scene objects.  src: modding community
class NiRefObject {
public:
    virtual ~NiRefObject() throw();
    virtual void DeleteThis() throw();

    void DecRefCount() throw()
    {
        long count = _InterlockedDecrement(&refCount);
        if (IsZero(count)) {
            DeleteThis();
        }
    }

    // Whether a reference count has run out.
    static bool IsZero(const long& count) throw() { return count == 0; }

    volatile long refCount;
};

// A counted reference to a scene object.  src: modding community
template <class Type>
class NiPointer {
public:
    ~NiPointer() throw()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    Type* object;
};

// A handle to a playing sound.
struct SoundHandle {
    bool FUN_141ac81f0() const throw();
    void FUN_141ac8110() throw();
    void FUN_141ac88c0(bool flag) throw();

    uint64_t unk00;
    uint64_t unk08;
};

struct EffectList;
void FUN_140c7d770(EffectList* list) throw();

// The member at 0x10, destroyed by FUN_140c7d770.
struct EffectList {
    ~EffectList() throw() { FUN_140c7d770(this); }

    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
};

struct EffectSource {
    bool FUN_140153cc0() throw();

    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint16_t unk18;
    uint8_t formType;
};

struct PlayerState {
    // Whether bit 1 of the flags at 0x360 is set.
    bool HasFlag1() const { return (flags >> 1) & 1; }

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
    uint32_t flags;
};

extern PlayerState* DAT_145a73360;

struct SourceTracker {
    void FUN_140d14c30(EffectSource* source) throw();
};

extern SourceTracker* DAT_1458d0788;

// A magic effect that is active on a target.  src: RTTI
class ActiveEffect {
public:
    virtual ~ActiveEffect() throw();

    void FUN_140c4e610() throw();

    uint64_t unk08;
    EffectList unk10;
    SoundHandle sound;
    NiPointer<NiRefObject> unk40;
    EffectSource* source;
    uint64_t unk50;
    void* unk58;
};

// src: RTTI (the vtable this destructor installs)
ActiveEffect::~ActiveEffect() throw()
{
    if (unk58) {
        FUN_140c4e610();
    }
    if (sound.FUN_141ac81f0()) {
        sound.FUN_141ac8110();
        sound.FUN_141ac88c0(true);
    }
    if (source && source->formType == 0x30 && source->FUN_140153cc0()) {
        if (!(DAT_145a73360 && DAT_145a73360->HasFlag1())) {
            DAT_1458d0788->FUN_140d14c30(source);
        }
    }
}
}   // namespace f4m_140c4e550

// @f4 0x140c4e610
namespace f4m_140c4e610 {
struct MemoryManager
{
    void Deallocate(void* block, bool aligned);
};

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
void MemoryManager_UpdateInitState(MemoryManager* manager, int* state);

class ReferenceEffect;

struct BSSimpleList_ReferenceEffect_ptr
{
    ReferenceEffect* m_item;
    BSSimpleList_ReferenceEffect_ptr* m_pkNext;
};

void BSSimpleList_ReferenceEffect_ptr_dtor(BSSimpleList_ReferenceEffect_ptr* node);

inline void Unknown140c4e610Free(void* block)
{
    if (DAT_1438cce00 != 2) {
        MemoryManager_UpdateInitState(&DAT_1438cc980, &DAT_1438cce00);
    }
    DAT_1438cc980.Deallocate(block, false);
}

inline void Unknown140c4e610Delete(BSSimpleList_ReferenceEffect_ptr* node)
{
    BSSimpleList_ReferenceEffect_ptr_dtor(node);
    Unknown140c4e610Free(node);
}

struct StopHitEffectsVisitor
{
    typedef int (*VisitFunction)(StopHitEffectsVisitor* visitor, ReferenceEffect* item);

    const void* const* vtable;
};

extern const void* DAT_142d2d4d0[];

inline void ForEachHitEffect(BSSimpleList_ReferenceEffect_ptr* node, StopHitEffectsVisitor& visitor)
{
    int result = 1;
    while (node && (node->m_pkNext || node->m_item) && result == 1) {
        result = reinterpret_cast<StopHitEffectsVisitor::VisitFunction>(visitor.vtable[1])(&visitor, node->m_item);
        node = node->m_pkNext;
    }
}

class ActiveEffect
{
public:
    char pad00[0x68];
    BSSimpleList_ReferenceEffect_ptr* pHitEffects; // 0x68

    void StopHitEffects();
};

// src: PC_PDB_2019 0x140c4e610
void ActiveEffect::StopHitEffects()
{
    StopHitEffectsVisitor visitor;
    visitor.vtable = DAT_142d2d4d0;
    ForEachHitEffect(this->pHitEffects, visitor);
    BSSimpleList_ReferenceEffect_ptr* list = this->pHitEffects;
    if (list) {
        if (list->m_pkNext) {
            BSSimpleList_ReferenceEffect_ptr* next;
            do {
                BSSimpleList_ReferenceEffect_ptr* node = list->m_pkNext;
                next = node->m_pkNext;
                node->m_pkNext = 0;
                if (list->m_pkNext) {
                    Unknown140c4e610Delete(list->m_pkNext);
                }
                list->m_pkNext = next;
            } while (next);
        }
        list->m_item = 0;
        if (this->pHitEffects) {
            Unknown140c4e610Delete(this->pHitEffects);
        }
        this->pHitEffects = 0;
    }
}
}   // namespace f4m_140c4e610

// @f4 0x140c4e750
namespace f4m_140c4e750 {
class Actor;

class MagicTarget
{
public:
    // src: PC_PDB_2019 0x140c6cc60
    Actor* GetTargetAsActor();
};

struct ActiveEffectFactory
{
    struct CheckTargetArgs
    {
        MagicTarget* pTarget; // 0x00
    };
};

class ActiveEffect
{
public:
    // src: PC_PDB_2019 0x140c4e750
    static bool CheckTargetActorsOnly(ActiveEffectFactory::CheckTargetArgs& arArgs);
};

bool ActiveEffect::CheckTargetActorsOnly(ActiveEffectFactory::CheckTargetArgs& arArgs)
{
    MagicTarget* v0 = arArgs.pTarget;
    if (v0)
    {
        Actor* r0 = v0->GetTargetAsActor();
        Actor* v1 = r0;
        if (v1)
        {
            return 1;
        }
    }
    return 0;
}
}   // namespace f4m_140c4e750

// @f4 0x140c4e860
namespace f4m_140c4e860 {
class TESForm;
class Actor;
class MagicTarget;
class MagicItem;
class PlayerCharacter;
class EffectItem;

class BSIntrusiveRefCounted {
public:
  long refCount;
  long DecRef() throw() { return _InterlockedDecrement(&refCount); }
};
class TBO_InstanceData : public BSIntrusiveRefCounted {
public:
  virtual ~TBO_InstanceData();
};
struct BSTSmartPointerIntrusiveRefCount {
  template <class T> static void Release(T *ptr) throw() {
    if (!ptr->DecRef())
      delete ptr;
  }
};
template <class T, class Policy> class BSTSmartPointer {
public:
  T *pointer;
  ~BSTSmartPointer() throw() {
    T *old = pointer;
    if (old)
      Policy::Release(old);
  }
};
class BGSObjectInstance {
public:
  TESForm *pObject;
  BSTSmartPointer<TBO_InstanceData, BSTSmartPointerIntrusiveRefCount> spInstanceData;
  BGSObjectInstance(TESForm *apObject, TBO_InstanceData *apInstanceData) throw();
};

class EffectSetting {
public:
  char pad[0x70];
  unsigned int uiFlags; // 0x70
  bool GetFlag(unsigned bit) const throw() { return ((uiFlags >> bit) & 1) != 0; }
};
class EffectItem {
public:
  char pad[0x10];
  EffectSetting *pEffectSetting; // 0x10
};

extern Actor *FUN_140c6cc60(MagicTarget *self) throw();
extern bool FUN_140560d00(int arg0, Actor *arg1, ...) throw();
extern bool FUN_14006d2f0(EffectItem *self) throw();
extern int FUN_140eb06b0(const PlayerCharacter *self) throw();
extern void FUN_140664d40(int aDifficulty, bool aHostile, float &arfMagnitudeMult, float &arfDurationMult) throw();
extern Actor *DAT_1459d6fd0;
extern PlayerCharacter *DAT_145aa4388;

class ActiveEffect {
public:
  virtual ~ActiveEffect();
  virtual void AdjustForPerks(Actor *apCaster, MagicTarget *apTarget);
  char pad08[0x48 - 8];
  MagicItem *pSpell;   // 0x48
  EffectItem *pEffect; // 0x50
  char pad58[0x7c - 0x58];
  float fDuration;  // 0x7c
  float fMagnitude; // 0x80
};

// src: PC_PDB_2019 0x140c4e860
void ActiveEffect::AdjustForPerks(Actor *apCaster, MagicTarget *apTarget) {
  Actor *ptarget = apTarget ? FUN_140c6cc60(apTarget) : 0;
  BGSObjectInstance spellInstance(reinterpret_cast<TESForm *>(pSpell), 0);
  BGSObjectInstance targetInstance(reinterpret_cast<TESForm *>(ptarget), 0);
  if (apCaster) {
    FUN_140560d00(0x1e, apCaster, &spellInstance, &targetInstance, &fDuration);
    FUN_140560d00(0x1d, apCaster, &spellInstance, &targetInstance, &fMagnitude);
  }
  if (ptarget) {
    FUN_140560d00(0x2a, ptarget, &spellInstance, &fDuration);
    FUN_140560d00(0x29, ptarget, &spellInstance, &fMagnitude);
    if (ptarget == DAT_1459d6fd0 &&
        (pEffect->pEffectSetting->GetFlag(19) || pEffect->pEffectSetting->GetFlag(20))) {
      float magnitudeMult = 1.0f;
      float durationMult = 1.0f;
      PlayerCharacter *pplayer = DAT_145aa4388;
      FUN_140664d40(FUN_140eb06b0(pplayer), FUN_14006d2f0(pEffect), magnitudeMult, durationMult);
      if (pEffect->pEffectSetting->GetFlag(19))
        fMagnitude *= magnitudeMult;
      if (pEffect->pEffectSetting->GetFlag(20))
        fDuration *= durationMult;
    }
  }
}
}   // namespace f4m_140c4e860

// @f4 0x140c4eb60
namespace f4m_140c4eb60 {
class TESObjectREFR;

class MagicTarget
{
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual TESObjectREFR* Unknown02(); // vtable +0x10 (slot 2)
};

class ActiveEffect
{
public:
    char pad08[0x50];      // 0x08 (vptr at 0x00)
    MagicTarget* pTarget;  // 0x58

    // src: PC_PDB_2019 0x140c4eb60
    virtual TESObjectREFR* GetVisualsTarget() const;
};

TESObjectREFR* ActiveEffect::GetVisualsTarget() const
{
    return pTarget ? pTarget->Unknown02() : 0;
}
}   // namespace f4m_140c4eb60

// @f4 0x140c4eb80
namespace f4m_140c4eb80 {

class EffectSetting;
class EffectItem
{
public:
    char          pad00[0x10];    // 00
    EffectSetting* pEffectSetting; // 10
};

class ActiveEffect
{
public:
    char       pad00[0x50]; // 00
    EffectItem* pEffect; // 50

    // src: PC_PDB_2019 0x140c4eb80
    EffectSetting* QEffectSetting() const;
};

EffectSetting* ActiveEffect::QEffectSetting() const
{
    return pEffect->pEffectSetting;
}
}   // namespace f4m_140c4eb80

// @f4 0x140c4eb90
namespace f4m_140c4eb90 {
class MagicFormulas {
public:
    static float CalcActiveEffectMagnitude(float afMagnitude, float afTimeRemaining, float afTaperCurve, float afTaperWeight, float afTaperDuration);
};class EffectSetting {
public:
    uint8_t pad00[0x70];
    uint32_t flags;
    uint8_t pad74[0x2c];
    float taperWeight;
    uint8_t pada4[0x20];
    float taperDuration;
    float taperCurve;
    float GetTaperWeight() const { if (!(flags & 0x600)) return taperWeight; return 0.0f; }
    float GetTaperDuration() const { if (!(flags & 0x600)) return taperDuration; return 0.0f; }
    float GetTaperCurve() const { if (!(flags & 0x600)) return taperCurve; return 0.0f; }
};
class EffectItem { public: uint8_t pad00[0x10]; EffectSetting* pEffectSetting; };
class ActiveEffect {
public:
    uint8_t pad00[0x50];
    EffectItem* pEffect;
    uint8_t pad58[0x20];
    float fElapsedSeconds;
    float fDuration;
    float fMagnitude;
    uint32_t uiFlags;
    float GetMagnitude() const;
};
// src: PC_PDB_2019 0x140c4eb90
float ActiveEffect::GetMagnitude() const {
    if (((uint8_t)(uiFlags >> 9) & 1) != 0) return fMagnitude;
    return MagicFormulas::CalcActiveEffectMagnitude(
        fMagnitude,
        fDuration - fElapsedSeconds,
        pEffect->pEffectSetting->GetTaperCurve(),
        pEffect->pEffectSetting->GetTaperWeight(),
        pEffect->pEffectSetting->GetTaperDuration());
}
}   // namespace f4m_140c4eb90

// @f4 0x140c4ed30
namespace f4m_140c4ed30 {
class TESBoundObject;

class ActiveEffect
{
public:
    char pad00[0x60];
    TESBoundObject* pSource; // 0x60
    char pad68[0x1C];
    unsigned int uiFlags; // 0x84

    // src: PC_PDB_2019 0x140c4ed30
    void SetEnchantmentSource(TESBoundObject* apSource, bool abWornEnchantment);
};

void ActiveEffect::SetEnchantmentSource(TESBoundObject* apSource, bool abWornEnchantment)
{
    pSource = apSource;
    if (abWornEnchantment != 0) {
        uiFlags |= 0x100;
        return;
    }
    uiFlags &= 0xFFFFFEFF;
}
}   // namespace f4m_140c4ed30

// @f4 0x140c4ed60
namespace f4m_140c4ed60 {
struct ActiveEffectList
{
    char pad00[0x18];
    unsigned char ucIterating; // 0x18
};

class ActiveEffect;

struct FindAppropriateDisplaceEffect
{
    void* pDisplacementSpell; // 0x00
    void* pSpell;             // 0x08
    bool bFound;              // 0x10
};

class MagicTarget
{
public:
    virtual void Unk000();
    virtual void Unk008();
    virtual void Unk010();
    virtual void Unk018();
    virtual void Unk020();
    virtual void Unk028();
    virtual void Unk030();
    virtual ActiveEffectList* GetActiveEffectList(); // 0x38
};

class ActiveEffect
{
public:
    char pad00[0x48];
    void* pSpell;             // 0x48
    char pad50[0x8];
    MagicTarget* pTarget;     // 0x58
    char pad60[0x10];
    void* pDisplacementSpell; // 0x70

    bool CheckDisplacementSpellOnTarget();
};

enum BSContainer__ForEachResult : int;
BSContainer__ForEachResult BSTArray_ForEach_ActiveEffect(ActiveEffectList* list, FindAppropriateDisplaceEffect& functor);

// src: PC_PDB_2019 0x140c4ed60
bool ActiveEffect::CheckDisplacementSpellOnTarget()
{
    MagicTarget* pTarget = this->pTarget;
    if (pTarget)
    {
        FindAppropriateDisplaceEffect visitor;
        visitor.pDisplacementSpell = this->pDisplacementSpell;
        visitor.pSpell = this->pSpell;
        bool bresult = false;
        visitor.bFound = false;

        ActiveEffectList* list = pTarget->GetActiveEffectList();
        if (list)
        {
            ++list->ucIterating;
            BSTArray_ForEach_ActiveEffect(list, visitor);
            --list->ucIterating;
            bresult = visitor.bFound;
        }
        return bresult;
    }
    return false;
}
}   // namespace f4m_140c4ed60

// @f4 0x140c4ede0
namespace f4m_140c4ede0 {
class ActiveEffect;

extern "C" {
bool ActiveEffect_ShouldUpdate(ActiveEffect* pEffect); // src: PDB 1.10.155 (ShouldUpdate)
void ActiveEffect_UpdateEffect(ActiveEffect* pEffect, float afSecondsElapsed);
extern unsigned __int64 DAT_1458d0898;
}

class ActiveEffect // src: PDB 1.10.155
{
public:
    void* vtable;
    char pad08[0x7c];
    unsigned int uiFlags; // 0x84

    void Dispel(bool abForceNow);
};

// src: PC_PDB_2019 0x140c4ede0
void ActiveEffect::Dispel(bool abForceNow) // src: PDB 1.10.155 (Dispel)
{
    unsigned int uiFlags = this->uiFlags;
    if (((unsigned char)((unsigned int)uiFlags >> 0x12) & 1) == 0)
    {
        uiFlags |= 0x40000;
        this->uiFlags = uiFlags;
        if (abForceNow
            || *(unsigned int*)((unsigned __int64)DAT_1458d0898 + 0x1E0) > 0
            || !ActiveEffect_ShouldUpdate(this))
        {
            ActiveEffect_UpdateEffect(this, 0.0f);
        }
    }
}
}   // namespace f4m_140c4ede0

// src/f4staging/f4blk_140c60000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include <intrin.h>
#include "BSTArray.h"
#include <stdint.h>
#include "BSIntrusiveRefCounted.h"
#include "BSTArray_inst.h"
#include "MagicTarget.h"
#include "NiPoint3.h"
#include "TESForm.h"

// @f4 0x140c6b080
namespace f4m_140c6b080 {
class ActiveEffect;
class Actor;
class MagicItem;

namespace EffectArchetypes {
// src: modding community (Buffout 4 PDB)
enum ArchetypeID {
};
}

typedef void* ActiveEffectFunction;

// The functions registered for each effect archetype.  src: reasoned (.data)
extern ActiveEffectFunction DAT_145a6a550[];
extern ActiveEffectFunction DAT_145a6a6e0[];
extern ActiveEffectFunction DAT_145a6a870[];

namespace ActiveEffectFactory {
// Registers one archetype's create and load functions at start-up.  src: modding community (Buffout 4 PDB)
struct AutoAERegistrar {
    AutoAERegistrar(EffectArchetypes::ArchetypeID archetype, ActiveEffectFunction create, ActiveEffectFunction load,
        ActiveEffectFunction check);
};

// src: modding community (Buffout 4 PDB, name); body src: reasoned
AutoAERegistrar::AutoAERegistrar(EffectArchetypes::ArchetypeID archetype, ActiveEffectFunction create,
    ActiveEffectFunction load, ActiveEffectFunction check)
{
    DAT_145a6a870[archetype] = check;
    DAT_145a6a550[archetype] = create;
    DAT_145a6a6e0[archetype] = load;
}
}
}   // namespace f4m_140c6b080

// @f4 0x140c6b0c0
namespace f4m_140c6b0c0 {
class EffectSetting
{
public:
    int GetArchetype() const
    {
        return *reinterpret_cast<const int*>(reinterpret_cast<const char*>(this) + 0xD0);
    }
};

class EffectItem
{
public:
    float magnitude;
    int area;
    int duration;
    EffectSetting* baseEffect;
};

class MagicCaster;
class MagicItem;

namespace ActiveEffectFactory
{
typedef bool (*CheckCastFunction)(MagicCaster*, MagicItem*, EffectItem*, unsigned int&);
extern "C" CheckCastFunction DAT_145a6a6e0[];

// src: PC_PDB_2019 0x140c6b0c0
bool CheckCast(MagicCaster* caster, MagicItem* item, EffectItem* effect, unsigned int& reason)
{
    return effect && (!DAT_145a6a6e0[effect->baseEffect->GetArchetype()] ||
                      DAT_145a6a6e0[effect->baseEffect->GetArchetype()](caster, item, effect, reason));
}
}
}   // namespace f4m_140c6b0c0

// @f4 0x140c6b110
namespace f4m_140c6b110 {
// src: PC_PDB_2019 0x140c6b110

class Actor;
class MagicItem;
class EffectItem;
class TESBoundObject;
class EffectSetting;
class ActiveEffect;

namespace MagicSystem { enum CastingSource { kCastingSourceNone = 0 }; }

// The target mangling is ?Activate@ActiveEffectFactory@@YA... -> 'YA' is a
// namespace-scope free function, not a static member ('SA').
namespace ActiveEffectFactory {
    ActiveEffect* Activate(Actor*, MagicSystem::CastingSource, MagicItem*, EffectItem*, TESBoundObject*, bool);
}

class EffectSetting {
public:
    char pad0[0xd0];
    int index;
};

class EffectItem {
public:
    char pad0[0x10];
    EffectSetting* pEffectSetting;
    char pad1[0x18];
};

class ActiveEffect {
public:
    char pad0[0x90];
    MagicSystem::CastingSource eCastingSource;
    char pad1[0x58];
};

class MemoryManager {
    friend ActiveEffect* ActiveEffectFactory::Activate(Actor*, MagicSystem::CastingSource, MagicItem*, EffectItem*, TESBoundObject*, bool);
protected:
    static void UpdateInitState(char*, unsigned int*);
public:
    void* Allocate(unsigned __int64, unsigned int, bool);
};

__declspec(thread) char AAApad[0x9c0];
extern "C" __declspec(thread) unsigned int DAT_146a8c9c0;

extern "C" {
    extern void* DAT_145a6a550[];
    extern unsigned int DAT_1438cce00;
    extern MemoryManager DAT_1438cc980;

    typedef ActiveEffect* (*InstantiateFn)(Actor*, MagicItem*, EffectItem*);
    ActiveEffect* FUN_140c4e360(ActiveEffect*, Actor*, MagicItem*, EffectItem*);
    void FUN_140c4ed30(ActiveEffect*, TESBoundObject*, bool);
}

ActiveEffect* ActiveEffectFactory::Activate(Actor* apCaster, MagicSystem::CastingSource aeCastingSource, MagicItem* apSpell, EffectItem* apEffectItem, TESBoundObject* apSource, bool abWornEnchantment)
{
    union { unsigned int u; unsigned char b[4]; } saved; saved.u = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x5c;

    EffectSetting* setting = apEffectItem ? apEffectItem->pEffectSetting : 0;
    ActiveEffect* result = 0;
    if (setting) {
        InstantiateFn fn = (InstantiateFn)DAT_145a6a550[setting->index];
        if (fn) {
            result = fn(apCaster, apSpell, apEffectItem);
        } else {
            if (DAT_1438cce00 != 2)
                MemoryManager::UpdateInitState((char*)&DAT_1438cc980, &DAT_1438cce00);
            void* mem = DAT_1438cc980.Allocate(0x98, 0, false);
            if (mem)
                result = FUN_140c4e360((ActiveEffect*)mem, apCaster, apSpell, apEffectItem);
        }
        if (result) {
            result->eCastingSource = aeCastingSource;
            FUN_140c4ed30(result, apSource, abWornEnchantment);
        }
    }
    DAT_146a8c9c0 = saved.u;
    return result;
}
}   // namespace f4m_140c6b110

// @f4 0x140c6b230
namespace f4m_140c6b230 {
// src: RTTI (MagicTarget vtable; its scalar deleting destructor 0x140c72a30 calls this). Frees the target's list of
// post-creation modifications: each node releases its modification reference and goes back to the MemoryManager.

extern int DAT_1438cce00;               // MemoryManager singleton init state
extern MemoryManager DAT_1438cc980;     // MemoryManager singleton
void FUN_141b0f450(MemoryManager* singleton, int* state);

inline MemoryManager& GetMemoryManager()
{
    if (DAT_1438cce00 != 2)
        FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
    return DAT_1438cc980;
}

class MagicTarget
{
public:
    // src: RTTI (MagicTarget::IPostCreationModification)
    class IPostCreationModification
    {
    public:
        virtual ~IPostCreationModification();

        volatile long refCount;   // 08
    };

    struct ModificationNode
    {
        ~ModificationNode() throw()
        {
            IPostCreationModification* object = modification;
            if (object && _InterlockedDecrement(&object->refCount) == 0)
                delete object;
        }
        static void operator delete(void* block) { GetMemoryManager().Deallocate(block, false); }

        void* unk00;
        void* unk08;
        IPostCreationModification* modification;   // 10
        ModificationNode* next;                     // 18
    };

    virtual ~MagicTarget() throw();

    ModificationNode* postCreationModifications;   // 08
};

MagicTarget::~MagicTarget() throw()
{
    while (postCreationModifications) {
        ModificationNode* node = postCreationModifications;
        postCreationModifications = postCreationModifications->next;
        delete node;
    }
}
}   // namespace f4m_140c6b230

// @f4 0x140c6b2c0
namespace f4m_140c6b2c0 {
// src: PC_PDB_2019 0x140c6b2c0
// Dispels active effects whose bound-object source matches, unless flag bit 18 is set.

class TESBoundObject;
class ActiveEffect;
class MagicTarget;

class ActiveEffect {
public:
	virtual void Unk_00();
	void Dispel(bool abNow);

	static bool TestFlag(const unsigned int& auiFlags, unsigned int auiBit)
	{
		return ((auiFlags >> auiBit) & 1) != 0;
	}

	char _pad08[0x60 - 8];
	TESBoundObject* pSource;
	char _pad68[0x84 - 0x68];
	unsigned int uiFlags;
};

class ActiveEffectList {
public:
	bool empty() const { return uiSize == 0; }
	ActiveEffect** begin() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData);
	}
	ActiveEffect** end() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData) + uiSize;
	}

	void* pData;
	unsigned int uiCapacity;
	unsigned int uiPad0;
	unsigned int uiSize;
	unsigned int uiPad1;
	unsigned char ucIterating;
};

class MagicTarget {
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual ActiveEffectList* GetActiveEffectList();

	void Dispel(TESBoundObject* apEnchantmentSource, bool abNow);

	void* pPostUpdateDispelList;
	unsigned char ucFlags;
};

static_assert(offsetof(ActiveEffect, pSource) == 0x60, "pSource");
static_assert(offsetof(ActiveEffect, uiFlags) == 0x84, "uiFlags");
static_assert(offsetof(ActiveEffectList, uiSize) == 0x10, "uiSize");
static_assert(offsetof(ActiveEffectList, ucIterating) == 0x18, "ucIterating");
static_assert(offsetof(MagicTarget, pPostUpdateDispelList) == 0x8, "pPostUpdateDispelList");
static_assert(offsetof(MagicTarget, ucFlags) == 0x10, "ucFlags");

void MagicTarget::Dispel(TESBoundObject* apEnchantmentSource, bool abNow)
{
	if (!apEnchantmentSource) {
		return;
	}

	ActiveEffectList* pList = GetActiveEffectList();
	if (!pList) {
		return;
	}

	++pList->ucIterating;

	ActiveEffect** pBegin = pList->begin();
	ActiveEffect** pEnd = pList->end();
	for (; pBegin != pEnd; ++pBegin) {
		ActiveEffect* pEffect = *pBegin;
		if (!pEffect) {
			continue;
		}
		if (ActiveEffect::TestFlag(pEffect->uiFlags, 18)) {
			continue;
		}
		if (pEffect->pSource != apEnchantmentSource) {
			continue;
		}
		pEffect->Dispel(abNow);
	}

	--pList->ucIterating;
}
}   // namespace f4m_140c6b2c0

// @f4 0x140c6b370
namespace f4m_140c6b370 {
class ActiveEffect;
struct EffectSlot {
  ActiveEffect *operator->() const { return ptr; }
  ActiveEffect *ptr;
  operator ActiveEffect *() const { return ptr; }
};

struct EffectIterator {
  EffectSlot *current;
  EffectIterator(EffectSlot *p) : current(p) {}
  EffectIterator(const EffectIterator &rhs) : current(rhs.current) {}
  EffectIterator &operator++() {
    ++current;
    return *this;
  }
  bool operator!=(const EffectIterator &rhs) const {
    return current != rhs.current;
  }
  EffectSlot &operator*() const { return *current; }
};
namespace BSContainer {
enum ForEachResult { Stop, Continue };
}
struct EffectArray : BSTArrayHeapAllocator, BSTArrayBase {
  EffectIterator begin() const {
    EffectSlot *p;
    if (!size)
      p = 0;
    else
      p = static_cast<EffectSlot *>(data);
    return EffectIterator(p);
  }
  EffectIterator end() const {
    EffectSlot *p;
    if (!size)
      p = 0;
    else
      p = static_cast<EffectSlot *>(data) + size;
    return EffectIterator(p);
  }
  template <class F> BSContainer::ForEachResult ForEach(F &visitor) {
    EffectIterator it = begin();
    const EffectIterator last = end();
    for (; it != last; ++it) {
      BSContainer::ForEachResult result = visitor(*it);
      if (result != BSContainer::Continue)
        return result;
    }
    return BSContainer::Continue;
  }
};
struct ActiveEffectList {
  EffectArray DataA;
  unsigned char ucIterating;
  template <class F> void ForEach(F &visitor) {
    ++ucIterating;
    DataA.ForEach(visitor);
    --ucIterating;
  }
};
class MagicItem;
class Actor;
class EffectItem {
public:
  bool FUN_14006cfe0(const EffectItem *) const;
};
class TESBoundObject;
namespace MagicSystem {
enum CastingSource { kAny = 4 };
}
template <unsigned I, unsigned A> class BSUntypedPointerHandle {
public:
  unsigned value;
};
template <class T, class H> class BSPointerHandle {
public:
  bool operator==(const BSPointerHandle &other) const {
    return handle.value == other.handle.value;
  }
  H handle;
  BSPointerHandle() { handle.value = 0; }
  BSPointerHandle(const BSPointerHandle &h) : handle(h.handle) {}
};
typedef BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> ActorHandle;
class MagicTarget {
public:
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual ActiveEffectList *GetActiveEffectList();
  template <class Visitor> void ForEachActiveEffect(Visitor &visit) {
    ActiveEffectList *list = GetActiveEffectList();
    if (list) {
      list->ForEach(visit);
    }
  }
  void FUN_140c6dd50(const MagicItem *, ActorHandle, const EffectSlot &);
  struct DispelFromBoundObject;
  struct SpellDispelData;
  SpellDispelData *pPostUpdateDispelList;
  unsigned char ucFlags;
  bool IsUpdating() const { return (ucFlags & 1) != 0; }
  void Dispel(const MagicItem *, ActorHandle, const TESBoundObject *,
              const EffectItem *, MagicSystem::CastingSource);
};

class ActiveEffect {
public:
  void FUN_140c4ede0(bool);
  char controller[0x38];
  ActorHandle hCaster;
  char effectState[12];
  const MagicItem *pSpell;
  const EffectItem *pEffect;
  MagicTarget *pTarget;
  const TESBoundObject *pSource;
  char elapsedState[0x1c];
  unsigned uiFlags;
  char conditionState[8];
  MagicSystem::CastingSource eCastingSource;
  bool hasFlag(unsigned bit) const { return (uiFlags >> bit) & 1; }
};
extern ActorHandle DAT_1438cce04;

struct MagicTarget::DispelFromBoundObject {
  const MagicItem *pSpell;
  ActorHandle hCaster;
  const TESBoundObject *pObject;
  const EffectItem *pEffectItem;
  MagicTarget *pTarget;
  MagicSystem::CastingSource eOnlyThisSource;
  BSContainer::ForEachResult operator()(const EffectSlot &entry) {

    if (entry && !entry->hasFlag(18) && entry->pSpell == pSpell &&
        (hCaster == DAT_1438cce04 || entry->hCaster == hCaster) &&
        (!pObject || pObject == entry->pSource) &&
        (!pEffectItem || !pEffectItem->FUN_14006cfe0(entry->pEffect)) &&
        (eOnlyThisSource == MagicSystem::kAny ||
         entry->eCastingSource == eOnlyThisSource)) {
      if (pTarget->IsUpdating()) {
        pTarget->FUN_140c6dd50(pSpell, hCaster, entry);
      } else
        entry->FUN_140c4ede0(true);
    }
    return BSContainer::Continue;
  }
};

// src: PC_PDB_2019 0x140c6b370
void MagicTarget::Dispel(const MagicItem *apSpell, ActorHandle ahCaster,
                         const TESBoundObject *apSourceObject,
                         const EffectItem *apSourceEffect,
                         MagicSystem::CastingSource aeSource) {
  DispelFromBoundObject visit;
  visit.pSpell = apSpell;
  visit.hCaster = ahCaster;
  visit.pObject = apSourceObject;
  visit.pEffectItem = apSourceEffect;
  visit.pTarget = this;
  visit.eOnlyThisSource = aeSource;

  ForEachActiveEffect(visit);
}
}   // namespace f4m_140c6b370

// @f4 0x140c6b4c0
namespace f4m_140c6b4c0 {
// src: PC_PDB_2019 0x140c6b4c0
// Walks active effects with a match functor; returns whether any effect was dispelled.

class MagicItem;
class ActiveEffect;
class Actor;
class MagicTarget;
class ActiveEffectList;

template <unsigned int FREE_BITS, unsigned int AGE_BITS>
class BSUntypedPointerHandle {
public:
	BSUntypedPointerHandle() : m_bits(0) {}
	BSUntypedPointerHandle(const BSUntypedPointerHandle& other) : m_bits(other.m_bits) {}
	unsigned int m_bits;
};

template <class T, class Handle>
class BSPointerHandle : public Handle {
public:
	BSPointerHandle() {}
	BSPointerHandle(const BSPointerHandle& other) : Handle(other) {}
};

typedef BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > ActorHandle;

struct DispelMatchFunctor {
	const MagicItem** ppSpell;
	ActorHandle* pCaster;
	ActiveEffect** ppActiveEffect;
	unsigned char* pContinue;
	MagicTarget* pTarget;
	bool* pResult;
};

int FUN_140c6e7e0(DispelMatchFunctor* apFunctor, ActiveEffect** apEntry);

class ActiveEffectList {
public:
	bool empty() const { return uiSize == 0; }
	ActiveEffect** begin() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData);
	}
	ActiveEffect** end() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData) + uiSize;
	}

	void* pData;
	unsigned int uiCapacity;
	unsigned int uiPad0;
	unsigned int uiSize;
	unsigned int uiPad1;
	unsigned char ucIterating;
};

class MagicTarget {
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual ActiveEffectList* GetActiveEffectList();

	bool Dispel(const MagicItem* apSpell, ActorHandle ahCaster, ActiveEffect* apActiveEffect);

	void* pPostUpdateDispelList;
	unsigned char ucFlags;
};

static_assert(offsetof(ActiveEffectList, uiSize) == 0x10, "uiSize");
static_assert(offsetof(ActiveEffectList, ucIterating) == 0x18, "ucIterating");
static_assert(sizeof(DispelMatchFunctor) == 0x30, "functor");

bool MagicTarget::Dispel(const MagicItem* apSpell, ActorHandle ahCaster, ActiveEffect* apActiveEffect)
{
	bool bResult = false;
	unsigned char ucContinue = 1;

	DispelMatchFunctor functor;
	functor.ppSpell = &apSpell;
	functor.pCaster = &ahCaster;
	functor.ppActiveEffect = &apActiveEffect;
	functor.pContinue = &ucContinue;
	functor.pTarget = this;
	functor.pResult = &bResult;

	ActiveEffectList* pList = GetActiveEffectList();
	if (pList) {
		++pList->ucIterating;

		ActiveEffect** pBegin = pList->begin();
		ActiveEffect** pEnd = pList->end();
		for (; pBegin != pEnd; ++pBegin) {
			if (FUN_140c6e7e0(&functor, pBegin) != 1) {
				break;
			}
		}

		--pList->ucIterating;
	}

	return bResult;
}
}   // namespace f4m_140c6b4c0

// @f4 0x140c6b580
namespace f4m_140c6b580 {
class EffectItem;
class MagicItem;
class Actor;

struct DispelFunctor {
    MagicItem** apSpell;    // 0x00
    Actor** apCaster;       // 0x08
    EffectItem** apEffect;  // 0x10
    bool* abFirstOnly;      // 0x18
};

struct ActiveEffectList {
    char pad00[0x18];       // 0x00 DataA
    uint8_t ucIterating;    // 0x18
};

void ForEach_Dispel(ActiveEffectList* list, DispelFunctor* functor);

class MagicTarget {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual ActiveEffectList* GetActiveEffectList();

    // src: PC_PDB_2019 0x140c6b580
    void Dispel(EffectItem* apEffect, MagicItem* apSpell, Actor* apCaster, bool abFirstOnly);
};

// src: PC_PDB_2019 0x140c6b580
void MagicTarget::Dispel(EffectItem* apEffect, MagicItem* apSpell, Actor* apCaster, bool abFirstOnly) {
    DispelFunctor functor;
    functor.apSpell = &apSpell;
    functor.apCaster = &apCaster;
    functor.apEffect = &apEffect;
    functor.abFirstOnly = &abFirstOnly;
    ActiveEffectList* list = GetActiveEffectList();
    if (list) {
        ++list->ucIterating;
        ForEach_Dispel(list, &functor);
        --list->ucIterating;
    }
}
}   // namespace f4m_140c6b580

// @f4 0x140c6b5f0
namespace f4m_140c6b5f0 {
// MagicTarget::Dispel: dispels every active effect whose spell is of the given type; with the poison type, alchemy
// items flagged as poison count too.

class Actor;
namespace MagicSystem
{
    enum SpellType
    {
        kSpell = 0,
        kDisease = 1,
        kPower = 2,
        kLesserPower = 3,
        kAbility = 4,
        kPoison = 5,
        kEnchantment = 6,
        kAlchemy = 7
    };
}

class MagicItem
{
public:
    virtual void unresolved_vfunc_0();
    virtual void unresolved_vfunc_1();
    virtual void unresolved_vfunc_2();
    virtual void unresolved_vfunc_3();
    virtual void unresolved_vfunc_4();
    virtual void unresolved_vfunc_5();
    virtual void unresolved_vfunc_6();
    virtual void unresolved_vfunc_7();
    virtual void unresolved_vfunc_8();
    virtual void unresolved_vfunc_9();
    virtual void unresolved_vfunc_10();
    virtual void unresolved_vfunc_11();
    virtual void unresolved_vfunc_12();
    virtual void unresolved_vfunc_13();
    virtual void unresolved_vfunc_14();
    virtual void unresolved_vfunc_15();
    virtual void unresolved_vfunc_16();
    virtual void unresolved_vfunc_17();
    virtual void unresolved_vfunc_18();
    virtual void unresolved_vfunc_19();
    virtual void unresolved_vfunc_20();
    virtual void unresolved_vfunc_21();
    virtual void unresolved_vfunc_22();
    virtual void unresolved_vfunc_23();
    virtual void unresolved_vfunc_24();
    virtual void unresolved_vfunc_25();
    virtual void unresolved_vfunc_26();
    virtual void unresolved_vfunc_27();
    virtual void unresolved_vfunc_28();
    virtual void unresolved_vfunc_29();
    virtual void unresolved_vfunc_30();
    virtual void unresolved_vfunc_31();
    virtual void unresolved_vfunc_32();
    virtual void unresolved_vfunc_33();
    virtual void unresolved_vfunc_34();
    virtual void unresolved_vfunc_35();
    virtual void unresolved_vfunc_36();
    virtual void unresolved_vfunc_37();
    virtual void unresolved_vfunc_38();
    virtual void unresolved_vfunc_39();
    virtual void unresolved_vfunc_40();
    virtual void unresolved_vfunc_41();
    virtual void unresolved_vfunc_42();
    virtual void unresolved_vfunc_43();
    virtual void unresolved_vfunc_44();
    virtual void unresolved_vfunc_45();
    virtual void unresolved_vfunc_46();
    virtual void unresolved_vfunc_47();
    virtual void unresolved_vfunc_48();
    virtual void unresolved_vfunc_49();
    virtual void unresolved_vfunc_50();
    virtual void unresolved_vfunc_51();
    virtual void unresolved_vfunc_52();
    virtual void unresolved_vfunc_53();
    virtual void unresolved_vfunc_54();
    virtual void unresolved_vfunc_55();
    virtual void unresolved_vfunc_56();
    virtual void unresolved_vfunc_57();
    virtual void unresolved_vfunc_58();
    virtual void unresolved_vfunc_59();
    virtual void unresolved_vfunc_60();
    virtual void unresolved_vfunc_61();
    virtual void unresolved_vfunc_62();
    virtual void unresolved_vfunc_63();
    virtual void unresolved_vfunc_64();
    virtual void unresolved_vfunc_65();
    virtual void unresolved_vfunc_66();
    virtual void unresolved_vfunc_67();
    virtual void unresolved_vfunc_68();
    virtual void unresolved_vfunc_69();
    virtual void unresolved_vfunc_70();
    virtual void unresolved_vfunc_71();
    virtual void unresolved_vfunc_72();
    virtual void unresolved_vfunc_73();
    virtual void unresolved_vfunc_74();
    virtual void unresolved_vfunc_75();
    virtual void unresolved_vfunc_76();
    virtual void unresolved_vfunc_77();
    virtual void unresolved_vfunc_78();
    virtual void unresolved_vfunc_79();
    virtual void unresolved_vfunc_80();
    virtual void unresolved_vfunc_81();
    virtual void unresolved_vfunc_82();
    virtual void unresolved_vfunc_83();
    virtual void unresolved_vfunc_84();
    virtual void unresolved_vfunc_85();
    virtual void unresolved_vfunc_86();
    virtual void unresolved_vfunc_87();
    virtual void unresolved_vfunc_88();
    virtual void unresolved_vfunc_89();
    virtual void unresolved_vfunc_90();
    virtual void unresolved_vfunc_91();
    virtual void unresolved_vfunc_92();
    virtual void unresolved_vfunc_93();
    virtual void unresolved_vfunc_94();
    virtual void unresolved_vfunc_95();
    virtual void unresolved_vfunc_96();
    virtual void unresolved_vfunc_97();
    virtual void unresolved_vfunc_98();
    virtual void unresolved_vfunc_99();
    virtual void unresolved_vfunc_100();
    virtual void unresolved_vfunc_101();
    virtual void unresolved_vfunc_102();
    virtual MagicSystem::SpellType GetSpellType() const;   // slot 103 (+0x338)
    virtual void unresolved_vfunc_104();
    virtual void unresolved_vfunc_105();
    virtual void unresolved_vfunc_106();
    virtual void unresolved_vfunc_107();
    virtual void unresolved_vfunc_108();
    virtual void unresolved_vfunc_109();
    virtual void unresolved_vfunc_110();
    virtual void unresolved_vfunc_111();
    virtual void unresolved_vfunc_112();
    virtual void unresolved_vfunc_113();
    virtual void unresolved_vfunc_114();
    virtual void unresolved_vfunc_115();
    virtual void unresolved_vfunc_116();
    virtual bool IsPoison() const;                          // slot 117 (+0x3a8)
};

class AlchemyItem : public MagicItem
{
};

class EffectItem
{
public:
    bool Compare(const EffectItem* apOther) const;
};

class ActiveEffect
{
public:
    bool IsCaster(const Actor* apCaster) const;
    void Dispel(bool abForce);

    MagicItem* QSpell() const { return *reinterpret_cast<MagicItem* const*>(reinterpret_cast<const char*>(this) + 0x48); }
    EffectItem* QEffect() const { return *reinterpret_cast<EffectItem* const*>(reinterpret_cast<const char*>(this) + 0x50); }
    float& QElapsedSeconds() { return *reinterpret_cast<float*>(reinterpret_cast<char*>(this) + 0x78); }
    unsigned int QFlags() const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(this) + 0x84); }
    bool QDispelled() const { return ((QFlags() >> 18) & 1) != 0; }
};

template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return pPtr; }
    T* pPtr;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T* begin() { return size == 0 ? 0 : static_cast<T*>(data); }
    T* end() { return size == 0 ? 0 : static_cast<T*>(data) + size; }
    struct iterator
    {
        T* p;
        iterator(T* ap) : p(ap) {}
        T& operator*() const { return *p; }
        T* operator->() const { return p; }
        iterator& operator++() { ++p; return *this; }
        bool operator!=(const iterator& r) const { return p != r.p; }
    };
    iterator ibegin() { return iterator(begin()); }
    iterator iend() { return iterator(end()); }
};

class ActiveEffectList
{
public:
    BSTArray<BSTSmartPointer<ActiveEffect>, BSTArrayHeapAllocator> DataA;   // 00
    unsigned char ucIterating;                                               // 18
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void unresolved_vfunc_1();
    virtual void unresolved_vfunc_2();
    virtual void unresolved_vfunc_3();
    virtual void unresolved_vfunc_4();
    virtual void unresolved_vfunc_5();
    virtual void unresolved_vfunc_6();
    virtual ActiveEffectList* GetActiveEffectList();   // slot 7 (+0x38)

    void Dispel(MagicSystem::SpellType aeSpellType);
};

// src: PC_PDB_2019 0x140c6b5f0
void MagicTarget::Dispel(MagicSystem::SpellType aeSpellType)
{
    ActiveEffectList* pList = GetActiveEffectList();
    if (pList)
    {
        ++pList->ucIterating;
        typedef BSTArray<BSTSmartPointer<ActiveEffect>, BSTArrayHeapAllocator>::iterator It;
        for (It it = pList->DataA.ibegin(), itEnd = pList->DataA.iend(); it != itEnd; ++it)
        {
            ActiveEffect* pEffect = it->get();
            if (pEffect && !pEffect->QDispelled())
            {
                MagicItem* pSpell = pEffect->QSpell();
                AlchemyItem* pAlchemy = pSpell->GetSpellType() == MagicSystem::kAlchemy ? static_cast<AlchemyItem*>(pEffect->QSpell()) : 0;
                bool bPoison = pAlchemy ? pAlchemy->IsPoison() : false;
                if (pEffect->QSpell()->GetSpellType() == aeSpellType || (bPoison && aeSpellType == MagicSystem::kPoison))
                    pEffect->Dispel(true);
            }
        }
        --pList->ucIterating;
    }
}
}   // namespace f4m_140c6b5f0

// @f4 0x140c6b6f0
namespace f4m_140c6b6f0 {
class EffectSetting;
class Actor;

class MagicTarget;

struct DispelSettingFunctor {
    Actor** apCaster;                  // 0x00
    const EffectSetting** apSetting;   // 0x08
    MagicTarget* __this;               // 0x10
    char pad18[0x8];
};

struct ActiveEffectList {
    char pad00[0x18];   // 0x00 DataA
    uint8_t ucIterating; // 0x18
};

void ForEach_DispelSetting(ActiveEffectList* list, DispelSettingFunctor* functor);

class MagicTarget
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual ActiveEffectList* GetActiveEffectList();

    // src: PC_PDB_2019 0x140c6b6f0
    void Dispel(const EffectSetting* apSetting, Actor* apCaster);
};

// src: PC_PDB_2019 0x140c6b6f0
void MagicTarget::Dispel(const EffectSetting* apSetting, Actor* apCaster)
{
    DispelSettingFunctor functor;
    functor.__this = this;
    functor.apCaster = &apCaster;
    functor.apSetting = &apSetting;
    ActiveEffectList* list = GetActiveEffectList();
    if (list)
    {
        ++list->ucIterating;
        ForEach_DispelSetting(list, &functor);
        --list->ucIterating;
    }
}
}   // namespace f4m_140c6b6f0

// @f4 0x140c6b750
namespace f4m_140c6b750 {
class ActiveEffect;
class EffectSetting;
class MagicItem;

class ActiveEffectList : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    uint32_t unknown14;
    uint8_t traversalCount;

    class iterator
    {
    public:
        iterator(ActiveEffect** apEntry) : entry(apEntry) {}
        ActiveEffect*& operator*() const { return *entry; }
        iterator& operator++() { ++entry; return *this; }
        bool operator!=(const iterator& arOther) const { return entry != arOther.entry; }

    private:
        ActiveEffect** entry;
    };

    iterator begin() const
    {
        return iterator(!size ? nullptr : static_cast<ActiveEffect**>(data));
    }

    iterator end() const
    {
        return iterator(!size ? nullptr : static_cast<ActiveEffect**>(data) + size);
    }
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual ActiveEffectList* GetActiveEffectList();

    void Dispel(const EffectSetting* apSetting, MagicItem* apSpellException);

private:
    void QueueRemoveEffect(ActiveEffect& arEffect);
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    EffectSetting* QEffectSetting() const;
    void Dispel(bool abForce);

    bool IsInactive() const
    {
        return ((uiFlags >> 18) & 1) != 0;
    }

    uint64_t unknown08, unknown10, unknown18, unknown20, unknown28;
    uint64_t unknown30, unknown38, unknown40;
    MagicItem* pSpell;
    uint64_t unknown50, unknown58, unknown60, unknown68, unknown70;
    uint64_t unknown78;
    uint32_t unknown80;
    uint32_t uiFlags;
};

// src: PC_PDB_2019 0x140c6b750
void MagicTarget::Dispel(const EffectSetting* apSetting, MagicItem* apSpellException)
{
    ActiveEffectList* effects = GetActiveEffectList();
    if (effects) {
        ++effects->traversalCount;
        for (ActiveEffect* effect : *effects) {
            if (effect && !effect->IsInactive() && effect->QEffectSetting() == apSetting &&
                effect->pSpell != apSpellException) {
                effect->Dispel(true);
                QueueRemoveEffect(*effect);
            }
        }
        --effects->traversalCount;
    }
}
}   // namespace f4m_140c6b750

// @f4 0x140c6b820
namespace f4m_140c6b820 {
class Actor;
namespace EffectArchetypes { enum ArchetypeID : int; }

class MagicTarget;

struct DispelArchetypeFunctor {
    Actor** apCaster;                        // 0x00
    EffectArchetypes::ArchetypeID* aeID;     // 0x08
    MagicTarget* __this;                     // 0x10
    char pad18[0x8];
};

struct ActiveEffectList {
    char pad00[0x18];    // 0x00 DataA
    uint8_t ucIterating; // 0x18
};

void ForEach_DispelArchetype(ActiveEffectList* list, DispelArchetypeFunctor* functor);

class MagicTarget
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual ActiveEffectList* GetActiveEffectList();

    // src: PC_PDB_2019 0x140c6b820
    void Dispel(EffectArchetypes::ArchetypeID aeID, Actor* apCaster);
};

// src: PC_PDB_2019 0x140c6b820
void MagicTarget::Dispel(EffectArchetypes::ArchetypeID aeID, Actor* apCaster)
{
    DispelArchetypeFunctor functor;
    functor.__this = this;
    functor.apCaster = &apCaster;
    functor.aeID = &aeID;
    ActiveEffectList* list = GetActiveEffectList();
    if (list)
    {
        ++list->ucIterating;
        ForEach_DispelArchetype(list, &functor);
        --list->ucIterating;
    }
}
}   // namespace f4m_140c6b820

// @f4 0x140c6b880
namespace f4m_140c6b880 {
// src: PC_PDB_2019 0x140c6b880
// Dispels every active effect; when deleting, also sets flag bit 31 first.

class ActiveEffect;
class MagicTarget;

class ActiveEffect {
public:
	virtual void Unk_00();
	void Dispel(bool abNow);

	char _pad08[0x84 - 8];
	unsigned int uiFlags;
};

class ActiveEffectList {
public:
	bool empty() const { return uiSize == 0; }
	ActiveEffect** begin() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData);
	}
	ActiveEffect** end() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData) + uiSize;
	}

	void* pData;
	unsigned int uiCapacity;
	unsigned int uiPad0;
	unsigned int uiSize;
	unsigned int uiPad1;
	unsigned char ucIterating;
};

class MagicTarget {
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual ActiveEffectList* GetActiveEffectList();

	void Dispel(bool abDeleting);

	void* pPostUpdateDispelList;
	unsigned char ucFlags;
};

static_assert(offsetof(ActiveEffect, uiFlags) == 0x84, "uiFlags");
static_assert(offsetof(ActiveEffectList, uiSize) == 0x10, "uiSize");
static_assert(offsetof(ActiveEffectList, ucIterating) == 0x18, "ucIterating");

void MagicTarget::Dispel(bool abDeleting)
{
	ActiveEffectList* pList = GetActiveEffectList();
	if (!pList) {
		return;
	}

	++pList->ucIterating;

	ActiveEffect** pBegin = pList->begin();
	ActiveEffect** pEnd = pList->end();
	for (; pBegin != pEnd; ++pBegin) {
		ActiveEffect* pEffect = *pBegin;
		if (!pEffect) {
			continue;
		}
		if (abDeleting) {
			pEffect->uiFlags |= 0x80000000u;
		}
		pEffect->Dispel(true);
	}

	--pList->ucIterating;
}
}   // namespace f4m_140c6b880

// @f4 0x140c6b910
namespace f4m_140c6b910 {
namespace BSContainer
{
    enum ForEachResult
    {
        Stop = 0,
        Continue = 1,
    };
}

// src: modding community (BSTArray over the shared allocator and base)
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    class const_iterator
    {
    public:
        explicit const_iterator(const T* apItem) : pItem(apItem) {}
        bool operator!=(const const_iterator& arRhs) const { return pItem != arRhs.pItem; }
        const_iterator& operator++()
        {
            ++pItem;
            return *this;
        }
        const T& operator*() const { return *pItem; }

        const T* pItem;
    };

    const_iterator begin() const { return const_iterator(size == 0 ? 0 : static_cast<const T*>(data)); }
    const_iterator end() const { return const_iterator(size == 0 ? 0 : static_cast<const T*>(data) + size); }

    // Visits the elements until the functor stops.
    template <class F>
    BSContainer::ForEachResult ForEach(const F& functor) const
    {
        BSContainer::ForEachResult eResult = BSContainer::Continue;
        for (const_iterator it = begin(), itEnd = end(); it != itEnd; ++it)
        {
            eResult = functor(*it);
            if (eResult != BSContainer::Continue)
                break;
        }
        return eResult;
    }
};

class MagicItem;

// src: PC_PDB_2019 (BSTSmartPointer<T, BSTSmartPointerIntrusiveRefCount>, 8 bytes)
template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return pPtr; }
    T* operator->() const { return pPtr; }

    T* pPtr;
};

// src: PC_PDB_2019 (ActiveEffect: its spell at 0x48)
class ActiveEffect
{
public:
    void Dispel(bool abForce);
    MagicItem* GetSpell() const { return pSpell; }

    char cActiveEffect[0x48];
    MagicItem* pSpell;
};

// The active effects of a magic target; the counter keeps the list from changing while it is walked.
// src: layout from the offsets this function reads (the effects, then the counter at 0x18)
class ActiveEffectList
{
public:
    template <class F>
    void ForEachActiveEffect(const F& arFunctor)
    {
        ++ucIterating;
        kEffects.ForEach(arFunctor);
        --ucIterating;
    }

    BSTArray<BSTSmartPointer<ActiveEffect> > kEffects;
    unsigned char ucIterating;
};

bool FUN_140c6ed20(MagicItem* apSpell);   // `anonymous namespace'::GetEffectsDispel

// src: PC_PDB_2019 (MagicTarget, 24 bytes)
class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void unresolved_vfunc_1();
    virtual void unresolved_vfunc_2();
    virtual void unresolved_vfunc_3();
    virtual void unresolved_vfunc_4();
    virtual void unresolved_vfunc_5();
    virtual void unresolved_vfunc_6();
    virtual ActiveEffectList* GetActiveEffectList();   // slot 7 (+0x38)

    void DispelAllSpells(bool abNow);

    void* pPostUpdateDispelList;
    unsigned char ucFlags;
};

// The lambda in MagicTarget.cpp: dispels an effect whose spell can be dispelled.
class DispelEffectFunctor
{
public:
    BSContainer::ForEachResult operator()(const BSTSmartPointer<ActiveEffect>& aspEffect) const
    {
        MagicItem* pSpell = aspEffect.get() ? aspEffect->GetSpell() : 0;
        if (pSpell && FUN_140c6ed20(pSpell))
            aspEffect->Dispel(rbNow);
        return BSContainer::Continue;
    }

    const bool& rbNow;
};

// Dispels every active effect whose spell can be dispelled.
// src: PC_PDB_2019 0x140c6b910
void MagicTarget::DispelAllSpells(bool abNow)
{
    ActiveEffectList* pList = GetActiveEffectList();
    if (pList)
    {
        const DispelEffectFunctor func = { abNow };
        pList->ForEachActiveEffect(func);
    }
}
}   // namespace f4m_140c6b910

// @f4 0x140c6b9b0
namespace f4m_140c6b9b0 {
// src: PC_PDB_2019 0x140c6b9b0
// True when an active effect's spell matches and its effect item is not a usage-monitor setting.

class MagicItem;
class EffectItem;
class ActiveEffect;
class MagicTarget;

class Effect {
public:
	bool MatchesReferenceEffectSetting() const;
};

class EffectItem : public Effect {
};

class ActiveEffect {
public:
	virtual void Unk_00();

	char _pad08[0x48 - 8];
	MagicItem* pSpell;
	EffectItem* pEffect;
};

class ActiveEffectList {
public:
	bool empty() const { return uiSize == 0; }
	ActiveEffect** begin() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData);
	}
	ActiveEffect** end() const
	{
		return empty() ? 0 : static_cast<ActiveEffect**>(pData) + uiSize;
	}

	void* pData;
	unsigned int uiCapacity;
	unsigned int uiPad0;
	unsigned int uiSize;
	unsigned int uiPad1;
	unsigned char ucIterating;
};

class MagicTarget {
public:
	virtual void Unk_00();
	virtual void Unk_01();
	virtual void Unk_02();
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual ActiveEffectList* GetActiveEffectList();

	bool IsSpellTarget(MagicItem* apSpell);

	void* pPostUpdateDispelList;
	unsigned char ucFlags;
};

static_assert(offsetof(ActiveEffect, pSpell) == 0x48, "pSpell");
static_assert(offsetof(ActiveEffect, pEffect) == 0x50, "pEffect");
static_assert(offsetof(ActiveEffectList, uiSize) == 0x10, "uiSize");
static_assert(offsetof(ActiveEffectList, ucIterating) == 0x18, "ucIterating");

bool MagicTarget::IsSpellTarget(MagicItem* apSpell)
{
	bool bFound = false;
	ActiveEffectList* pList = GetActiveEffectList();
	if (pList) {
		++pList->ucIterating;

		ActiveEffect** pBegin = pList->begin();
		ActiveEffect** pEnd = pList->end();
		for (; pBegin != pEnd; ++pBegin) {
			bFound = false;
			ActiveEffect* pEffect = *pBegin;
			if (pEffect) {
				if (pEffect->pSpell == apSpell) {
					if (!pEffect->pEffect->MatchesReferenceEffectSetting()) {
						bFound = true;
						break;
					}
				}
			}
		}

		--pList->ucIterating;
	}
	return bFound;
}
}   // namespace f4m_140c6b9b0

// @f4 0x140c6ba60
namespace f4m_140c6ba60 {
namespace MagicSystem { enum SpellType : int; }

struct IsSpellTypeTargetFunctor {
    MagicSystem::SpellType eSpellType; // 0x00
    bool bFound;                        // 0x04
};

struct ActiveEffectList {
    char pad00[0x18];    // 0x00 DataA
    uint8_t ucIterating; // 0x18
};

void ForEach_IsSpellTypeTarget(ActiveEffectList* list, IsSpellTypeTargetFunctor* functor);

class MagicTarget {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual ActiveEffectList* GetActiveEffectList();

    // src: PC_PDB_2019 0x140c6ba60
    bool IsSpellTypeTarget(MagicSystem::SpellType aeSpellType);
};

// src: PC_PDB_2019 0x140c6ba60
bool MagicTarget::IsSpellTypeTarget(MagicSystem::SpellType aeSpellType)
{
    IsSpellTypeTargetFunctor checkSpell;
    checkSpell.eSpellType = aeSpellType;
    checkSpell.bFound = false;
    ActiveEffectList* list = GetActiveEffectList();
    if (list) {
        ++list->ucIterating;
        ForEach_IsSpellTypeTarget(list, &checkSpell);
        --list->ucIterating;
        return checkSpell.bFound;
    }
    return false;
}
}   // namespace f4m_140c6ba60

// @f4 0x140c6bab0
namespace f4m_140c6bab0 {
class MagicItem;
class EffectItem
{
public:
    bool IsUsageMonitorEffect();
};

class ActiveEffect
{
public:
    char pad00[0x50];
    EffectItem* pEffect; // 0x50
};

struct IsLastEffectFunctor
{
    MagicItem** apSpell;           // 0x00
    ActiveEffect** apLastEffect;   // 0x08
    bool* bislast;                 // 0x10
};

struct ActiveEffectList
{
    char pad00[0x18];    // 0x00 DataA
    uint8_t ucIterating; // 0x18
};

void ForEach_IsLastEffect(ActiveEffectList* list, IsLastEffectFunctor* functor);

class MagicTarget
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual ActiveEffectList* GetActiveEffectList();

    // src: PC_PDB_2019 0x140c6bab0
    bool IsLastEffect(MagicItem* apSpell, ActiveEffect* apLastEffect);
};

// src: PC_PDB_2019 0x140c6bab0
bool MagicTarget::IsLastEffect(MagicItem* apSpell, ActiveEffect* apLastEffect)
{
    bool bislast = false;

    if (apLastEffect->pEffect->IsUsageMonitorEffect())
        return bislast;

    bislast = true;

    IsLastEffectFunctor functor;
    functor.apSpell = &apSpell;
    functor.apLastEffect = &apLastEffect;
    functor.bislast = &bislast;

    ActiveEffectList* list = GetActiveEffectList();
    if (list != nullptr)
    {
        ++list->ucIterating;
        ForEach_IsLastEffect(list, &functor);
        --list->ucIterating;
    }

    return bislast;
}
}   // namespace f4m_140c6bab0

// @f4 0x140c6bb30
namespace f4m_140c6bb30 {
class EnchantmentItem;
class NiNode;
class MagicTarget;
class EffectItem;
class Actor;
class TESObjectREFR;

template <class T>
class NiPointer
{
public:
    T* m_pObject;
};

class TESBoundObject : public TESForm {};
class MagicItem : public TESBoundObject {};
class EnchantmentItem : public MagicItem {};

class TESEnchantableForm : public BaseFormComponent
{
public:
    EnchantmentItem* pFormEnchanting;
};

template <class Item>
class BSTArrayConstIterator
{
public:
    BSTArrayConstIterator(const Item* current) : current(current) {}
    bool operator!=(const BSTArrayConstIterator& other) const { return current != other.current; }
    BSTArrayConstIterator& operator++() { ++current; return *this; }
    const Item& operator*() const { return *current; }

private:
    const Item* current;
};

template <class Item>
class EffectArray : public BSTArray<Item*, BSTArrayHeapAllocator>
{
public:
    BSTArrayConstIterator<Item*> begin() const { return this->size == 0 ? nullptr : static_cast<Item**>(this->data); }
    BSTArrayConstIterator<Item*> end() const { return this->size == 0 ? nullptr : static_cast<Item**>(this->data) + this->size; }

    template <class Visitor>
    void ForEach(const Visitor& visit)
    {
        auto item = begin();
        auto last = end();
        for (; item != last; ++item)
        {
            if (visit(*item))
                break;
        }
    }
};

class TBO_InstanceData
{
public:
    virtual ~TBO_InstanceData();
    virtual void* GetKeywordData();
    virtual void DeleteKeywordData();
    virtual void CreateKeywordData();
    virtual void* GetBlockBashData();
    virtual void DeleteBlockBashData();
    virtual void CreateBlockBashData();
    virtual EffectArray<EnchantmentItem>* GetEnchantmentArray() const;
};

class ExtraDataList
{
public:
    TBO_InstanceData* GetInstanceData() const;
    EnchantmentItem* GetEnchantment() const;
};

struct BSSoundHandle
{
    unsigned int iSoundID;
    bool bAssumeSuccess;
};

class ActiveEffect;

class ActiveEffectReferenceEffectController
{
public:
    virtual ~ActiveEffectReferenceEffectController();
    ActiveEffect* pEffect;
    NiPoint3 WindPoint;
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hTarget;
};

class ActiveEffect : public BSIntrusiveRefCounted
{
public:
    virtual ~ActiveEffect();
    ActiveEffectReferenceEffectController HitEffectController;
    BSSoundHandle PersistentSound;
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > hCaster;
    NiPointer<NiNode> spSourceNode;
    MagicItem* pSpell;
    EffectItem* pEffect;
    MagicTarget* pTarget;
    TESBoundObject* pSource;
};

class ActiveEffectList
{
public:
    EffectArray<ActiveEffect> DataA;
    unsigned char ucIterating;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void AddTarget();
    virtual void GetTargetStatsObject();
    virtual void MagicTargetIsActor();
    virtual void IsInvulnerable();
    virtual void InvalidateCommandedActorEffect();
    virtual bool CanAddActiveEffect();
    virtual ActiveEffectList* GetActiveEffectList();

    // src: PC_PDB_2019 0x140c6bb30
    bool IsEnchantmentTarget(TESBoundObject* apEnchantmentSource, ExtraDataList* apExtra);
};

struct EnchantmentVisitor
{
    MagicTarget* __this;
    bool* bfound;
    TESBoundObject** apEnchantmentSource;
};

void CheckEnchantmentActive(const EnchantmentVisitor* visitor, EnchantmentItem* enchantment);

// src: PC_PDB_2019 0x140c6bb30
bool MagicTarget::IsEnchantmentTarget(TESBoundObject* apEnchantmentSource, ExtraDataList* apExtra)
{
    bool bfound = false;
    if (apEnchantmentSource != nullptr)
    {
        TBO_InstanceData* instanceData;
        if (apExtra != nullptr)
            instanceData = apExtra->GetInstanceData();
        else
            instanceData = nullptr;

        const EnchantmentVisitor visitor = { this, &bfound, &apEnchantmentSource };
        auto isEnchantmentActive = [this, &bfound, &apEnchantmentSource](EnchantmentItem* enchantment) {
            if (enchantment != nullptr)
            {
                ActiveEffectList* effectList = GetActiveEffectList();
                if (effectList != nullptr)
                {
                    ++effectList->ucIterating;
                    auto effect = effectList->DataA.begin();
                    auto last = effectList->DataA.end();
                    for (; effect != last; ++effect)
                    {
                        ActiveEffect* activeEffect = *effect;
                        bfound = activeEffect != nullptr && activeEffect->pSpell == enchantment &&
                                 (*effect)->pSource == apEnchantmentSource;
                        if (bfound)
                            break;
                    }
                    --effectList->ucIterating;
                }
            }
            return bfound;
        };

        TESEnchantableForm* form = dynamic_cast<TESEnchantableForm*>(static_cast<TESForm*>(apEnchantmentSource));
        if (form != nullptr)
        {
            if (instanceData != nullptr || (apExtra != nullptr && (instanceData = apExtra->GetInstanceData()) != nullptr))
            {
                EffectArray<EnchantmentItem>* enchantments = instanceData->GetEnchantmentArray();
                if (enchantments != nullptr)
                    enchantments->ForEach(isEnchantmentActive);
            }

            EnchantmentItem* enchantment = form->pFormEnchanting;
            if (enchantment == nullptr && apExtra != nullptr)
                enchantment = apExtra->GetEnchantment();
            CheckEnchantmentActive(&visitor, enchantment);
        }
    }
    return bfound;
}
}   // namespace f4m_140c6bb30

// @f4 0x140c6bd20
namespace f4m_140c6bd20 {
class ActiveEffect;
class EffectSetting;

class ActiveEffectList : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    uint32_t unknown14;
    uint8_t traversalCount;

    ActiveEffect** begin() const
    {
        return !size ? nullptr : static_cast<ActiveEffect**>(data);
    }

    ActiveEffect** end() const
    {
        return !size ? nullptr : static_cast<ActiveEffect**>(data) + size;
    }
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual ActiveEffectList* GetActiveEffectList();

    bool HasEffect(const EffectSetting* apSetting);
};

class ActiveEffect
{
public:
    EffectSetting* QEffectSetting() const;
};

// src: PC_PDB_2019 0x140c6bd20
bool MagicTarget::HasEffect(const EffectSetting* apSetting)
{
    bool found = false;
    ActiveEffectList* effects = GetActiveEffectList();
    if (effects) {
        ++effects->traversalCount;
        enum VisitResult { Continue, Stop };
        auto visit = [&found, apSetting](ActiveEffect* effect) {
            found = effect && effect->QEffectSetting() == apSetting;
            return found ? Stop : Continue;
        };
        for (ActiveEffect* effect : *effects) {
            if (visit(effect) == Stop)
                break;
        }
        --effects->traversalCount;
    }
    return found;
}
}   // namespace f4m_140c6bd20

// @f4 0x140c6be60
namespace f4m_140c6be60 {
struct CapturedQueryArgument {
  bool *result;
  void **argument;
};
extern void FUN_140c703b0(void *processor,
                          const CapturedQueryArgument *capture);
// src: reasoned — runs a captured query while tracking the processor's
// recursion depth.
bool RunCapturedProcessorQuery(void *owner, void *argument) {
  bool result = false;
  CapturedQueryArgument capture = {&result, &argument};
  typedef void *(*GetProcessor)(void *);
  GetProcessor *methods = *static_cast<GetProcessor **>(owner);
  void *processor = methods[7](owner);
  if (processor) {
    uint8_t *depth = static_cast<uint8_t *>(processor) + 0x18;
    ++*depth;
    FUN_140c703b0(processor, &capture);
    --*depth;
  }
  return result;
}
}   // namespace f4m_140c6be60

// @f4 0x140c6bec0
namespace f4m_140c6bec0 {
class ActiveEffect;

class ActiveEffectList : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    uint32_t unknown14;
    uint8_t traversalCount;

    ActiveEffect** begin() const
    {
        return !size ? nullptr : static_cast<ActiveEffect**>(data);
    }

    ActiveEffect** end() const
    {
        return !size ? nullptr : static_cast<ActiveEffect**>(data) + size;
    }
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual ActiveEffectList* GetActiveEffectList();

    bool IsTakingHealthDamageFromActiveEffect();
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool IsTakingHealthDamage();

    uint64_t unknown08, unknown10, unknown18, unknown20, unknown28;
    uint64_t unknown30, unknown38, unknown40, unknown48, unknown50;
    uint64_t unknown58, unknown60, unknown68, unknown70, unknown78;
    uint32_t unknown80;
    uint32_t flags;

    bool IsActive() const
    {
        return static_cast<uint8_t>(~(flags >> 15)) & 1;
    }
};

// src: PC_PDB_2019 0x140c6bec0
bool MagicTarget::IsTakingHealthDamageFromActiveEffect()
{
    bool takingHealthDamage = false;
    ActiveEffectList* effects = GetActiveEffectList();
    if (effects) {
        ++effects->traversalCount;
        enum VisitResult { Continue, Stop };
        auto visit = [&takingHealthDamage](ActiveEffect* effect) {
            takingHealthDamage = effect && effect->IsActive() && effect->IsTakingHealthDamage();
            return takingHealthDamage ? Stop : Continue;
        };
        for (ActiveEffect* effect : *effects) {
            if (visit(effect) == Stop)
                break;
        }
        --effects->traversalCount;
    }
    return takingHealthDamage;
}
}   // namespace f4m_140c6bec0

// @f4 0x140c6bf70
namespace f4m_140c6bf70 {
class ActiveEffect;

class ActiveEffectList : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    uint32_t unknown14;
    uint8_t traversalCount;

    ActiveEffect** begin() const
    {
        return !size ? nullptr : static_cast<ActiveEffect**>(data);
    }

    ActiveEffect** end() const
    {
        return !size ? nullptr : static_cast<ActiveEffect**>(data) + size;
    }
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual ActiveEffectList* GetActiveEffectList();

    bool IsTakingRadDamageFromActiveEffect();
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual bool IsTakingRadDamage();

    uint64_t unknown08, unknown10, unknown18, unknown20, unknown28;
    uint64_t unknown30, unknown38, unknown40, unknown48, unknown50;
    uint64_t unknown58, unknown60, unknown68, unknown70, unknown78;
    uint32_t unknown80;
    uint32_t flags;

    bool IsActive() const
    {
        return static_cast<uint8_t>(~(flags >> 15)) & 1;
    }
};

// src: PC_PDB_2019 0x140c6bf70
bool MagicTarget::IsTakingRadDamageFromActiveEffect()
{
    bool takingRadDamage = false;
    ActiveEffectList* effects = GetActiveEffectList();
    if (effects) {
        ++effects->traversalCount;
        enum VisitResult { Continue, Stop };
        auto visit = [&takingRadDamage](ActiveEffect* effect) {
            takingRadDamage = effect && effect->IsActive() && effect->IsTakingRadDamage();
            return takingRadDamage ? Stop : Continue;
        };
        for (ActiveEffect* effect : *effects) {
            if (visit(effect) == Stop)
                break;
        }
        --effects->traversalCount;
    }
    return takingRadDamage;
}
}   // namespace f4m_140c6bf70

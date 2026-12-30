// src/f4staging/f4blk_140c60000_1_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include <intrin.h>
#include "BSTArray.h"

// @f4 0x140c61050
namespace f4m_140c61050 {
class Actor;
class MagicTarget;
class MenuModeChangeEvent;

template<class T>
class BSTEventSink {
public:
	void* vptr;
};

template<class T>
class BSTEventSource {
public:
	void RegisterSink(BSTEventSink<T>* pSink);
};

class UI {
public:
	char pad00[0x70];
	BSTEventSource<MenuModeChangeEvent> menuModeChangeEvent; // 70
};

class JetpackEffect {
public:
	char pad00[0x58];
	MagicTarget* pTarget; // 58
	char pad60[0x68];
	BSTEventSink<MenuModeChangeEvent> menuModeChangeEventSink; // C8

private:
	// src: PC_PDB_2019 0x140c61050
	void RegisterHandlers();
};

class MagicTarget {
public:
	Actor* GetTargetAsActor();
};

extern Actor* DAT_1459d6fd0;
extern UI* DAT_1458d0898;

void JetpackEffect::RegisterHandlers()
{
	if (this->pTarget != nullptr) {
		Actor* ptargetActor = this->pTarget->GetTargetAsActor();
		if (ptargetActor != nullptr && ptargetActor == DAT_1459d6fd0) {
			UI* base = DAT_1458d0898;
			base->menuModeChangeEvent.RegisterSink(&this->menuModeChangeEventSink);
		}
	}
}
}   // namespace f4m_140c61050

// @f4 0x140c610a0
namespace f4m_140c610a0 {
class Actor;
class MagicTarget;
class MenuModeChangeEvent;

template<class T>
class BSTEventSink {
public:
	void* vptr;
};

template<class T>
class BSTEventSource {
public:
	void UnregisterSink(BSTEventSink<T>* pSink);
};

class UI {
public:
	char pad00[0x70];
	BSTEventSource<MenuModeChangeEvent> menuModeChangeEvent; // 70
};

class JetpackEffect {
public:
	char pad00[0x58];
	MagicTarget* target; // 58
	char pad60[0x68];
	BSTEventSink<MenuModeChangeEvent> menuModeChangeEventSink; // C8
	float fVelocityModAccumulated; // D0
	float fJetpackActiveTime;      // D4
	bool bJetpackThrustActive;     // D8

private:
	// src: PC_PDB_2019 0x140c610a0
	void UnregisterHandlers();
public:
	void JetpackStop();
};

class MagicTarget {
public:
	Actor* GetTargetAsActor();
};

extern Actor* DAT_1459d6fd0;
extern UI* DAT_1458d0898;

void JetpackEffect::UnregisterHandlers()
{
	MagicTarget* target = this->target;
	if (target)
	{
		Actor* ptargetActor = target->GetTargetAsActor();
		if (ptargetActor)
		{
			if (this->bJetpackThrustActive)
			{
				this->JetpackStop();
			}
			if (ptargetActor == DAT_1459d6fd0)
			{
				DAT_1458d0898->menuModeChangeEvent.UnregisterSink(&this->menuModeChangeEventSink);
			}
		}
	}
}
}   // namespace f4m_140c610a0

// @f4 0x140c61480
namespace f4m_140c61480 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c61480(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c61480

// @f4 0x140c61500
namespace f4m_140c61500 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c61500(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c61500

// @f4 0x140c61590
namespace f4m_140c61590 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c61590(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c61590

// @f4 0x140c615b0
namespace f4m_140c615b0 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c615b0(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c615b0

// @f4 0x140c61600
namespace f4m_140c61600 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c61600(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c61600

// @f4 0x140c61650
namespace f4m_140c61650 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c61650(ManagedObject* const& object)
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
}   // namespace f4m_140c61650

// @f4 0x140c61710
namespace f4m_140c61710 {
extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;
void FUN_141b0f450(MemoryManager* apManager, int* apState);

struct Object
{
	char pad00[0xb8];
	void** pVtableb8;
	char padc0[0x8];
	void** pVtablec8;
};
extern void* DAT_142d189b0[];
extern void* DAT_142c5fba8[];
void FUN_140c4e550(Object* apThis);

Object* FUN_140c61710(Object* apThis, unsigned int auiFlags)
{
	apThis->pVtablec8 = DAT_142d189b0;
	apThis->pVtableb8 = DAT_142c5fba8;
	FUN_140c4e550(apThis);
	if (auiFlags & 1)
	{
		if (DAT_1438cce00 != 2)
			FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
		DAT_1438cc980.Deallocate(apThis, false);
	}
	return apThis;
}
}   // namespace f4m_140c61710

// @f4 0x140c61830
namespace f4m_140c61830 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c61830(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c61830

// @f4 0x140c61880
namespace f4m_140c61880 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c61880 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c61880 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c61880* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c61880* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c61880(void* context, Entry140c61880** item)
{
    EntryManager140c61880* manager = DAT_1458cd0a0;
    Entry140c61880* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c61880

// @f4 0x140c618d0
namespace f4m_140c618d0 {
// vftable of LightEffect.  src: RTTI
extern void* DAT_142d2fdb8[];

class Actor;
class MagicItem;
class EffectItem;
class NiLight;

template<class T>
struct NiPointer
{
    T* volatile m_pObject;
};

class LightEffect {
public:
    void** pVtable;
    char pad08[0x90];
    NiPointer<NiLight> spPointLight; // 0x98

    // src: PC_PDB_2019 0x140c618d0
    LightEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

// src: PC_PDB_2019 0x140c4e360
void ActiveEffect(LightEffect* apThis, Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);

// src: PC_PDB_2019 0x140c618d0
LightEffect::LightEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    ActiveEffect(this, apCaster, apSpell, apEffect);
    pVtable = DAT_142d2fdb8;
    spPointLight.m_pObject = nullptr;
}
}   // namespace f4m_140c618d0

// @f4 0x140c61910
namespace f4m_140c61910 {
class Actor;
class MagicItem;
class EffectItem;
class NiLight;

template <class T>
class NiPointer {
public:
    T* volatile m_pObject;
};

class MemoryManager {
public:
    bool bInitialized;
    void* Allocate(size_t aSize, uint32_t auiAlignment, bool abAlignmentRequired) throw();
    static void UpdateInitState(char* apInstanceBuffer, uint32_t* apuiInitFence) throw();
};

class ActiveEffect {
public:
    void* volatile vtable;
    uint8_t pad08[0x90];

    ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw();
    static void* operator new(size_t, void* p) throw() { return p; }
};

class LightEffect : public ActiveEffect {
public:
    NiPointer<NiLight> spPointLight;

    static ActiveEffect* Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern uint32_t DAT_1438cce00;
extern MemoryManager DAT_1438cc980;
extern char DAT_142d2fdb8[];
extern __declspec(thread) int DAT_146a8c9c0;

enum MEM_CONTEXT : int;

struct AutoMemContext {
    MEM_CONTEXT iOldMemContext;
    AutoMemContext(int value) { iOldMemContext = static_cast<MEM_CONTEXT>(DAT_146a8c9c0); DAT_146a8c9c0 = value; }
    ~AutoMemContext() { DAT_146a8c9c0 = static_cast<int>(iOldMemContext); }
};

// src: PC_PDB_2019 0x140c61910
ActiveEffect* LightEffect::Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    AutoMemContext tempMemContext32(0x5c);
    if (DAT_1438cce00 != 2)
    {
        MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980.bInitialized), &DAT_1438cce00);
    }
    LightEffect* obj = (LightEffect*)DAT_1438cc980.Allocate(0xa0, 0, false);
    if (obj)
    {
        new (obj) ActiveEffect(apCaster, apSpell, apEffect);
        obj->vtable = (void*)DAT_142d2fdb8;
        obj->spPointLight.m_pObject = nullptr;
        return obj;
    }
    return obj;
}
}   // namespace f4m_140c61910

// @f4 0x140c619e0
namespace f4m_140c619e0 {
class Actor;

class NiAVObject {
};

class NiLight : public NiAVObject {
};

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

class NiNode {
public:
    virtual void vf00() throw() {}
    virtual void vf08() throw() {}
    virtual void vf10() throw() {}
    virtual void vf18() throw() {}
    virtual void vf20() throw() {}
    virtual void vf28() throw() {}
    virtual void vf30() throw() {}
    virtual void vf38() throw() {}
    virtual void vf40() throw() {}
    virtual void vf48() throw() {}
    virtual void vf50() throw() {}
    virtual void vf58() throw() {}
    virtual void vf60() throw() {}
    virtual void vf68() throw() {}
    virtual void vf70() throw() {}
    virtual void vf78() throw() {}
    virtual void vf80() throw() {}
    virtual void vf88() throw() {}
    virtual void vf90() throw() {}
    virtual void vf98() throw() {}
    virtual void vfa0() throw() {}
    virtual void vfa8() throw() {}
    virtual void vfb0() throw() {}
    virtual void vfb8() throw() {}
    virtual void vfc0() throw() {}
    virtual void vfc8() throw() {}
    virtual void vfd0() throw() {}
    virtual void vfd8() throw() {}
    virtual void vfe0() throw() {}
    virtual void vfe8() throw() {}
    virtual void vff0() throw() {}
    virtual void vff8() throw() {}
    virtual void vf100() throw() {}
    virtual void vf108() throw() {}
    virtual void vf110() throw() {}
    virtual void vf118() throw() {}
    virtual void vf120() throw() {}
    virtual void vf128() throw() {}
    virtual void vf130() throw() {}
    virtual void vf138() throw() {}
    virtual void vf140() throw() {}
    virtual void vf148() throw() {}
    virtual void vf150() throw() {}
    virtual void vf158() throw() {}
    virtual void vf160() throw() {}
    virtual void vf168() throw() {}
    virtual void vf170() throw() {}
    virtual void vf178() throw() {}
    virtual void vf180() throw() {}
    virtual void vf188() throw() {}
    virtual void vf190() throw() {}
    virtual void vf198() throw() {}
    virtual void vf1a0() throw() {}
    virtual void vf1a8() throw() {}
    virtual void vf1b0() throw() {}
    virtual void vf1b8() throw() {}
    virtual void vf1c0() throw() {}
    virtual void vf1c8() throw() {}
    virtual void AttachChild(NiAVObject* apChild, bool abFirstAvail) throw() {}
};

struct HitEffect {
    virtual void vf00() throw() {}
    virtual void vf08() throw() {}
    virtual void vf10() throw() {}
    virtual void vf18() throw() {}
    virtual NiNode* GetNode() throw() { return nullptr; }
};

class MagicTarget {
public:
    Actor* GetTargetAsActor() throw();
};

extern char DAT_142d2fe98[];
extern char DAT_142d2d348[];

class ActiveEffect {
public:
    class ForEachHitEffectVisitor {
    public:
        void* vftable;
        ForEachHitEffectVisitor(void* v) : vftable(v) {}
    };

    virtual void SwitchAttachedRoot(NiNode* /* __formal */, NiNode* apToNode);
    void ForEachHitEffect(ForEachHitEffectVisitor& arVisitor) throw();

    uint8_t pad08[0x50];
    MagicTarget* pTarget;   // 58
    uint8_t pad60[0x38];
};

struct AttachLightHitEffectVisitor : public ActiveEffect::ForEachHitEffectVisitor {
    NiNode* unk08;
    HitEffect* unk10;
    bool unk18;

    AttachLightHitEffectVisitor(NiNode* a)
        : ForEachHitEffectVisitor(DAT_142d2fe98), unk08(a), unk10(nullptr), unk18(true) {}
    ~AttachLightHitEffectVisitor() throw() { vftable = DAT_142d2d348; }
};

class LightEffect : public ActiveEffect {
public:
    NiPointer<NiLight> spPointLight;   // 98

    virtual void SwitchAttachedRoot(NiNode* /* __formal */, NiNode* apToNode);
};

// src: PC_PDB_2019 0x140c619e0
void LightEffect::SwitchAttachedRoot(NiNode* /* __formal */, NiNode* apToNode)
{
    MagicTarget* target = pTarget;
    if (target && target->GetTargetAsActor() && spPointLight.m_pObject) {
        HitEffect* result = nullptr;
        {
            AttachLightHitEffectVisitor visitor(apToNode);
            ForEachHitEffect(visitor);
            if (visitor.unk18) {
                result = visitor.unk10;
            }
        }
        if (result) {
            NiNode* pnode = result->GetNode();
            if (pnode) {
                pnode->AttachChild(spPointLight.m_pObject, true);
            }
        }
    }
}
}   // namespace f4m_140c619e0

// @f4 0x140c61b70
namespace f4m_140c61b70 {
class Actor;
class BSLight;
class NiLight;

template <class T>
class NiPointer {
public:
    T* m_pObject;
    operator T*() const { return m_pObject; }
};

class ShadowSceneNode {
public:
    BSLight* GetLight(NiLight* apLight);
    BSLight* AddLight(NiLight* apLight, bool abDynamic);
};

extern ShadowSceneNode* DAT_146721b70;   // the shadow scene node

class MagicTarget {
public:
    uint8_t pad00[8];
    Actor* GetTargetAsActor();
};

class TESObjectREFR {
public:
    uint8_t pad000[0x110];
};

class Actor : public TESObjectREFR, public MagicTarget {
};

class ActiveEffect {
public:
    virtual void Update(float /* __formal */);
    uint8_t pad08[0x50];
    MagicTarget* pTarget;   // 58
    uint8_t pad60[0x38];
};

class LightEffect : public ActiveEffect {
protected:
    virtual void Update(float /* __formal */);
    static void AttachBestLightEffect(MagicTarget* apTarget);

    NiPointer<NiLight> spPointLight;   // 98
};

// src: PC_PDB_2019 0x140c61b70
// With a light, adds it to the shadow scene node when absent; without one,
// attaches the best light effect on the target actor.
void LightEffect::Update(float /* __formal */)
{
    if (spPointLight) {
        ShadowSceneNode* pnode = DAT_146721b70;
        if (pnode) {
            if (!pnode->GetLight(spPointLight)) {
                pnode->AddLight(spPointLight, true);
            }
        }
    } else if (pTarget) {
        Actor* ptargetActor = pTarget->GetTargetAsActor();
        if (ptargetActor) {
            AttachBestLightEffect(ptargetActor);
        }
    }
}
}   // namespace f4m_140c61b70

// @f4 0x140c61bf0
namespace f4m_140c61bf0 {
class LightEffect {
protected:
    // src: PC_PDB_2019 0x140c61bf0
    virtual void Start();
};

// src: PC_PDB_2019 0x140c61bf0
void LightEffect::Start()
{
}
}   // namespace f4m_140c61bf0

// @f4 0x140c61c00
namespace f4m_140c61c00 {
class Actor;
class MagicTarget;
class MagicItem;

class MagicTarget {
public:
	Actor* GetTargetAsActor();
};

class Actor {
public:
	char pad000[0x110];
	MagicTarget magicTarget; // 110
};

class MagicItem_vtbl_48 {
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
	virtual void V103();
	virtual void V104();
	virtual void V105();
	virtual void V106();
	virtual unsigned int V107();
};

class LightEffect {
protected:
	// src: PC_PDB_2019 0x140c61c00
	virtual void Finish();

public:
	char pad08[0x40];
	MagicItem_vtbl_48* pSpell; // 48
	char pad50[0x8];
	MagicTarget* pTarget; // 58

	// src: PC_PDB_2019 0x140c61d70
	void DetachLight();
	// src: PC_PDB_2019 0x140c61e30
	static void AttachBestLightEffect(MagicTarget* apTarget);
};

class PlayerCharacter {
public:
	void SetLightTarget(Actor* apTarget);
};

extern PlayerCharacter* DAT_145aa4388;

void LightEffect::Finish()
{
	this->DetachLight();
	MagicTarget* pTarget = this->pTarget;
	if (pTarget)
	{
		Actor* ptargetActor = pTarget->GetTargetAsActor();
		Actor* v1 = ptargetActor;
		if (v1)
		{
			AttachBestLightEffect(&ptargetActor->magicTarget);
		}
	}
	unsigned int r3 = this->pSpell->V107();
	if ((unsigned int)r3)
	{
		DAT_145aa4388->SetLightTarget(0);
		return;
	}
}
}   // namespace f4m_140c61c00

// @f4 0x140c61c60
namespace f4m_140c61c60 {
// src: PC_PDB_2019 0x140c61c60

class NiAVObject {};
class NiLight {};
class BSLight {};
class TESObjectREFR {
public:
    bool HasSpellEffectLight() const;
};

class Actor;

struct ActorVTable {
    char padding[0x460];
    NiAVObject* (*GetAttachNode)(Actor* actor);
};

class Actor {
public:
    ActorVTable* vtable;
};

struct Owner {};
struct RefObject {};

void AddWeightedReference(Owner* owner, RefObject* ref);

class MagicTarget {
public:
    Actor* GetTargetAsActor();
};

template <class T>
class NiPointer {
public:
    NiPointer<T>& operator=(T* value);
    T* ptr;
};

class TESObjectLIGH {
public:
    NiLight* GenDynamic(TESObjectREFR* ref, NiAVObject* node, bool first, bool second, bool third, NiPointer<BSLight>* light, float brightness, bool last);
    char padding[0x1a];
    uint8_t lightType;
};

class EffectSetting {
public:
    char padding[0x78];
    TESObjectLIGH* light;
};

// ActiveEffect's fields are modelled up to the light's target and pointer slots.
class ActiveEffect {
public:
    EffectSetting* QEffectSetting() const;
    char padding[0x58];
    MagicTarget* target;
    char padding2[0x38];
};

class LightEffect : public ActiveEffect {
public:
    NiPointer<NiLight> spPointLight;
protected:
    void AttachLight();
};

extern int DAT_14372d7f0;
extern int DAT_145a6a490;

NiAVObject* FUN_140c620b0(LightEffect* effect, NiAVObject* node);

void LightEffect::AttachLight() {
    MagicTarget* const target = this->target;
    Actor* const actor = target ? target->GetTargetAsActor() : 0;
    if (this->spPointLight.ptr) {
        return;
    }
    if (!actor) {
        return;
    }
    if (reinterpret_cast<TESObjectREFR*>(actor)->HasSpellEffectLight()) {
        return;
    }
    if (DAT_145a6a490 > DAT_14372d7f0) {
        return;
    }
    EffectSetting* const setting = this->QEffectSetting();
    TESObjectLIGH* const light = setting->light;
    if (!light) {
        return;
    }
    if (light->lightType != 0x22) {
        return;
    }
    NiAVObject* const parent = actor->vtable->GetAttachNode(actor);
    NiAVObject* const node = FUN_140c620b0(this, parent);
    if (!node) {
        return;
    }
    NiLight* const newLight = light->GenDynamic(reinterpret_cast<TESObjectREFR*>(actor), node, true, true, false, 0, 0.0f, false);
    this->spPointLight = newLight;
    AddWeightedReference(reinterpret_cast<Owner*>(actor), reinterpret_cast<RefObject*>(this->spPointLight.ptr));
    ++DAT_145a6a490;
}
}   // namespace f4m_140c61c60

// @f4 0x140c61d70
namespace f4m_140c61d70 {
class Actor;
class MagicTarget;
class NiAVObject;
class NiLight;
class ShadowSceneNode;
class TaskQueueInterface;

class MagicTarget {
public:
	Actor* GetTargetAsActor();
};

struct VObject {
	virtual void Unk_00();
	virtual void Unk_01();
};

extern unsigned char DAT_145a6a490[];
extern TaskQueueInterface* DAT_145ac64f0;
extern ShadowSceneNode* DAT_146721b70;

class ShadowSceneNode {
public:
	void RemoveLight(NiLight* apLight);
};

class TaskQueueInterface {
public:
	void QueueNodeDetach(NiAVObject* apObject);
	void QueueAddOrRemoveLight(void* arRef, bool aAdd, bool aMagic);
};

class LightEffect {
public:
	char pad00[0x58];
	MagicTarget* target; // 58
	char pad60[0x38];
	NiLight* spPointLight; // 98

protected:
	// src: PC_PDB_2019 0x140c61d70
	void DetachLight();
};

void LightEffect::DetachLight()
{
	__int64 value2;
	__int64 value4;
	__int64 ptr;
	__int64 ptr2;
	unsigned int value5;
	int value6;
	__int64 value = *(__int64*)((char*)this + 0x58);
	if (value != 0) {
		value2 = (__int64)((MagicTarget*)value)->GetTargetAsActor();
	} else {
		value2 = 0;
	}
	__int64 value3 = *(__int64*)((char*)this + 0x98);
	if (value3 != 0) {
		value4 = *(__int64*)&DAT_146721b70;
		if (value4 != 0) {
			((ShadowSceneNode*)value4)->RemoveLight((NiLight*)value3);
		}
		ptr = *(__int64*)((char*)this + 0x98);
		if (*(__int64*)((char*)ptr + 0x28) != 0) {
			DAT_145ac64f0->QueueNodeDetach((NiAVObject*)ptr);
		}
		if (value2 != 0) {
			DAT_145ac64f0->QueueAddOrRemoveLight((void*)value2, 0, 1);
		}
		ptr2 = *(__int64*)((char*)this + 0x98);
		if (ptr2 != 0) {
			*(__int64*)((char*)this + 0x98) = 0;
			value6 = _InterlockedDecrement((long*)((char*)ptr2 + 8));
			if (value6 == 0) {
				((VObject*)ptr2)->Unk_01();
			}
		}
		value5 = (unsigned int)*(int*)DAT_145a6a490 - 1;
		*(int*)DAT_145a6a490 = (int)value5 < 0 ? 0 : value5;
	}
}
}   // namespace f4m_140c61d70

// @f4 0x140c61e30
namespace f4m_140c61e30 {
class ActiveEffect;

// src: reasoned name from the array layout and traversal counter.
struct ActiveEffectArray : BSTArrayHeapAllocator, BSTArrayBase {
    ActiveEffect** begin() const
    {
        ActiveEffect** position = nullptr;
        if (size)
            position = static_cast<ActiveEffect**>(data);
        return position;
    }

    ActiveEffect** end() const
    {
        if (!size)
            return nullptr;
        return static_cast<ActiveEffect**>(data) + size;
    }
};

struct ActiveEffectList {
    ActiveEffectArray effects;
    uint8_t traversalCount;
};

// src: RTTI (class name), reasoned names for the virtual interface.
class MagicTarget {
public:
    virtual ~MagicTarget();
    virtual void TargetSlot1();
    virtual void TargetSlot2();
    virtual void TargetSlot3();
    virtual void TargetSlot4();
    virtual void TargetSlot5();
    virtual void TargetSlot6();
    virtual ActiveEffectList* GetActiveEffectList();
};

// src: RTTI (class name), reasoned names for the observed effect state.
class ActiveEffect {
public:
    virtual ~ActiveEffect();

    uint64_t soundHandle;
    uint64_t soundState;
    void* hitEffect;
    uint64_t casterHandle;
    void* spell;
    void* effect;
    MagicTarget* target;
    void* source;
    void* conditionState;
    void* referenceEffectController;
    uint64_t controllerStateA;
    uint64_t controllerStateB;
    uint64_t controllerStateC;
    uint64_t controllerStateD;
    float elapsedSeconds;
    float duration;
    float magnitude;
    uint32_t flags;
};

// src: RTTI.
class LightEffect : public ActiveEffect {
};

// src: RTTI (class name), reasoned name for the effect archetype.
class EffectSetting {
public:
    enum Archetype {
        kLight = 12
    };

    const void* formVtable;
    void* sourceFiles;
    uint32_t formFlags;
    uint32_t formID;
    uint64_t formState;
    const void* nameVtable;
    const char* fullName;
    const void* menuDisplayVtable;
    void* menuDisplayObject;
    const void* keywordVtable;
    const void* keywordInterfaceVtable;
    void* keywords;
    uint64_t keywordCount;
    void* keywordData;
    void* filterValidationFunction;
    void* filterValidationItem;
    uint32_t effectFlags;
    float baseCost;
    void* associatedForm;
    uint32_t associatedSkill;
    uint32_t resistVariable;
    uint32_t numCounterEffects;
    void* castingLight;
    float taperWeight;
    void* hitShader;
    void* enchantShader;
    uint32_t minimumSkill;
    uint32_t spellmakingArea;
    float spellmakingCastingTime;
    float taperCurve;
    float taperDuration;
    float secondActorValueWeight;
    Archetype archetype;
};

EffectSetting* FUN_140c4eb80(ActiveEffect* effect);
float FUN_140c4eb90(LightEffect* effect);
void FUN_140c61c60(LightEffect* effect);
void FUN_140c61d70(LightEffect* effect);

// src: reasoned name from the selection of the strongest light effect.
void UpdateStrongestLightEffect(MagicTarget* target)
{
    if (!target)
        return;

    LightEffect* strongest = nullptr;
    ActiveEffectList* list = target->GetActiveEffectList();
    if (!list)
        return;

    ++list->traversalCount;
    ActiveEffect** first = list->effects.begin();
    ActiveEffect** last = list->effects.end();
    for (ActiveEffect** current = first; current != last; ++current) {
        if (*current && FUN_140c4eb80(*current)->archetype == EffectSetting::kLight &&
            !(static_cast<uint8_t>((*current)->flags >> 18) & 1)) {
            LightEffect* light = dynamic_cast<LightEffect*>(*current);
            if (strongest) {
                const float strongestMagnitude = FUN_140c4eb90(strongest);
                const float lightMagnitude = FUN_140c4eb90(light);
                if (strongestMagnitude >= lightMagnitude) {
                    FUN_140c61d70(light);
                    continue;
                }
                FUN_140c61d70(strongest);
            }
            strongest = light;
        }
    }
    --list->traversalCount;

    if (strongest)
        FUN_140c61c60(strongest);
}
}   // namespace f4m_140c61e30

// @f4 0x140c61f70
namespace f4m_140c61f70 {
// Finishes loading a light effect from a save game: the base effect's own step, then the effect's virtual at
// +0xB0.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class BGSLoadFormBuffer;

// src: RTTI (ActiveEffect)
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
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
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    virtual void unknown070();
    virtual void unknown078();
    virtual void unknown080();
    virtual void unknown088();
    virtual void unknown090();
    virtual void unknown098();
    virtual void unknown0A0();
    virtual void unknown0A8();
    virtual void Start();
};

// src: RTTI (LightEffect)
class LightEffect : public ActiveEffect
{
protected:
    // src: PC_PDB_2019 0x140c61f70
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

void LightEffect::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ActiveEffect::FinishLoadGame(apLoadGameBuffer);
    Start();
}
}   // namespace f4m_140c61f70

// @f4 0x140c61fa0
namespace f4m_140c61fa0 {
class BGSLoadFormBuffer;

// src: RTTI (ActiveEffect)
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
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
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: RTTI (LightEffect)
class LightEffect : public ActiveEffect
{
protected:
    // src: PC_PDB_2019 0x140c61fa0
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);

public:
    // src: PC_PDB_2019 0x140c61d70
    void DetachLight();
};

void LightEffect::Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ActiveEffect::Revert(apLoadGameBuffer);
    DetachLight();
}
}   // namespace f4m_140c61fa0

// @f4 0x140c61fd0
namespace f4m_140c61fd0 {
// addr: 0x140c61fd0
// src: Fallout 4 PC_PDB_2019 0x140c61fd0 (CheckLightTarget); RTTI (BSHandleRefObject); Gamebryo (NiPointer<T>)

struct BSHandleRefObject_140c61fd0 {
    virtual void V00();
    virtual void DeleteThis();
    volatile long m_uiRefCount;
};

struct MagicTarget_140c61fd0 {
    void* vtbl;
};

struct Actor_140c61fd0 {
    char pad00[0x20];
    BSHandleRefObject_140c61fd0 handleRef;
    char pad30[0xe0];
    MagicTarget_140c61fd0 magicTarget;
};

template <class T>
struct NiPointer_140c61fd0 {
    T* m_pObject;

    ~NiPointer_140c61fd0() throw() {
        if (m_pObject) {
            BSHandleRefObject_140c61fd0* ref = &m_pObject->handleRef;
            if ((_InterlockedDecrement(&ref->m_uiRefCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }
};

struct BSPointerHandle_140c61fd0 {
    uint32_t handle;
};

struct MagicItem_140c61fd0 {
    virtual void V000();
    char pad[1];
};

struct MagicItemVtbl_140c61fd0 {
    void* slots[0x6b];
    int (*GetLightType)(MagicItem_140c61fd0* self);
};

struct CheckTargetArgs_140c61fd0 {
    MagicTarget_140c61fd0* pTarget;
    Actor_140c61fd0* pCaster;
    float fMagnitude;
    void* pEffectSetting;
    MagicItem_140c61fd0* pSpell;
};

struct PlayerCharacter_140c61fd0 {
    char pad000[0xbb8];
    BSPointerHandle_140c61fd0 lightTarget;
};

extern PlayerCharacter_140c61fd0* DAT_145aa4388;

// MagicTarget::GetTargetAsActor
Actor_140c61fd0* FUN_140c6cc60(MagicTarget_140c61fd0* self) throw();
// BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer
bool FUN_140023870(const BSPointerHandle_140c61fd0& handle, Actor_140c61fd0*& out) throw();
// MagicTarget::Dispel
void FUN_140c6b820(MagicTarget_140c61fd0* self, int archetype, Actor_140c61fd0* caster) throw();
// PlayerCharacter::SetLightTarget
void FUN_140eb3dd0(PlayerCharacter_140c61fd0* self, Actor_140c61fd0* actor) throw();

bool FUN_140c61fd0(CheckTargetArgs_140c61fd0& arArgs) {
    Actor_140c61fd0* pActor = arArgs.pTarget ? FUN_140c6cc60(arArgs.pTarget) : 0;
    if (pActor && (*(MagicItemVtbl_140c61fd0**)arArgs.pSpell)->GetLightType(arArgs.pSpell)) {
        BSPointerHandle_140c61fd0 handle = DAT_145aa4388->lightTarget;
        NiPointer_140c61fd0<Actor_140c61fd0> spcurrentLightTarget;
        {
            Actor_140c61fd0* pRaw = 0;
            FUN_140023870(handle, pRaw);
            spcurrentLightTarget.m_pObject = pRaw;
        }
        if (spcurrentLightTarget.m_pObject) {
            FUN_140c6b820(&spcurrentLightTarget.m_pObject->magicTarget, 12, arArgs.pCaster);
        }
        if (spcurrentLightTarget.m_pObject != pActor) {
            FUN_140eb3dd0(DAT_145aa4388, pActor);
        }
    }
    return pActor != 0;
}
}   // namespace f4m_140c61fd0

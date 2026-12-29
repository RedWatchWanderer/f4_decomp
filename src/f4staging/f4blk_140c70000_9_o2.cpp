// src/f4staging/f4blk_140c70000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include <intrin.h>
#include <typeinfo>
#include "BSTArray.h"

// @f4 0x140c79010
namespace f4m_140c79010 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d310a8[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c8a820(void* mem, void* a, void* b, void* c);
}

struct _140c79010_Tls {
    uint32_t prev;
    _140c79010_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c79010_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c79010_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c79010(void* a, void* b, void* c) {
    _140c79010_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c79010_Obj* obj = (_140c79010_Obj*)FUN_141b0efd0(DAT_1438cc980, 0xa8, 0, false);
    if (obj) {
        FUN_140c8a820(obj, a, b, c);
        obj->vtbl = DAT_142d310a8;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c79010

// @f4 0x140c790d0
namespace f4m_140c790d0 {

class Actor;
class MagicTarget;
class TaskQueueInterface;

class Actor {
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
	virtual void v097(uint32_t value);
	virtual void v098();
	virtual void v099();
	virtual void v100();
	virtual void v101();
	virtual void v102();
	virtual void v103();
	virtual void v104();
	virtual void v105();
	virtual void v106();
	virtual void v107();
	virtual void v108();
	virtual void v109();
	virtual void v110();
	virtual void v111();
	virtual void v112();
	virtual void v113();
	virtual void v114();
	virtual void v115();
	virtual void v116();
	virtual void v117();
	virtual void v118();
	virtual void v119();
	virtual void v120();
	virtual void v121();
	virtual void v122();
	virtual void v123();
	virtual void v124();
	virtual void v125();
	virtual void v126();
	virtual void v127();
	virtual void v128();
	virtual void v129();
	virtual void v130();
	virtual void v131();
	virtual void v132();
	virtual void v133();
	virtual void v134();
	virtual void v135();
	virtual void v136();
	virtual void v137();
	virtual void v138();
	virtual void v139();
	virtual void v140();
	virtual void v141();
	virtual void v142();
	virtual void v143();
	virtual void v144();
	virtual void v145();
	virtual void v146();
	virtual void v147();
	virtual void v148();
	virtual void v149();
	virtual void v150();
	virtual void v151();
	virtual void v152();
	virtual void v153();
	virtual void v154();
	virtual void v155();
	virtual void v156();
	virtual void v157();
	virtual void v158();
	virtual void v159();
	virtual void v160();
	virtual void v161();
	virtual void v162();
	virtual void v163();
	virtual void v164();
	virtual void v165();
	virtual void v166();
	virtual void v167();
	virtual void v168();
	virtual void v169();
	virtual void v170();
	virtual void v171();
	virtual void v172();
	virtual void v173();
	virtual void v174();
	virtual void v175();
	virtual void v176();
	virtual void v177();
	virtual void v178();
	virtual void v179();
	virtual void v180();
	virtual void v181();
	virtual void v182();
	virtual void v183();
	virtual void v184();
	virtual void v185();
	virtual void v186();
	virtual void v187();
	virtual void v188();
	virtual void v189();
	virtual void v190();
	virtual void v191();
	virtual bool v192(bool flag);
};

class MagicTarget {
public:
	Actor* GetTargetAsActor();
};

class TaskQueueInterface {
public:
	void QueueActorKnockParalyze(Actor* apActor, bool abAllowDeadActor);
};

class ParalysisEffect {
public:
	uint8_t unk08[0x50];
	MagicTarget* pTarget;     // 0x58

protected:
	// src: PC_PDB_2019 0x140c790d0
	virtual void Start();
};

class ValueModifierEffect {
public:
	static void Start(ParalysisEffect* self);
};

extern TaskQueueInterface* DAT_145ac64f0;

// src: PC_PDB_2019 0x140c790d0
void ParalysisEffect::Start()
{
	if (this->pTarget) {
		Actor* ptargetActor = this->pTarget->GetTargetAsActor();
		if (ptargetActor && !ptargetActor->v192(true)) {
			ValueModifierEffect::Start(this);
			DAT_145ac64f0->QueueActorKnockParalyze(ptargetActor, 0);
			ptargetActor->v097(0);
		}
	}
}
}   // namespace f4m_140c790d0

// @f4 0x140c79140
namespace f4m_140c79140 {

class Actor;
class MagicTarget;

class Actor {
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
	virtual void v097(uint32_t value);
	virtual void v098();
	virtual void v099();
	virtual void v100();
	virtual void v101();
	virtual void v102();
	virtual void v103();
	virtual void v104();
	virtual void v105();
	virtual void v106();
	virtual void v107();
	virtual void v108();
	virtual void v109();
	virtual void v110();
	virtual void v111();
	virtual void v112();
	virtual void v113();
	virtual void v114();
	virtual void v115();
	virtual void v116();
	virtual void v117();
	virtual void v118();
	virtual void v119();
	virtual void v120();
	virtual void v121();
	virtual void v122();
	virtual void v123();
	virtual void v124();
	virtual void v125();
	virtual void v126();
	virtual void v127();
	virtual void v128();
	virtual void v129();
	virtual void v130();
	virtual void v131();
	virtual void v132();
	virtual void v133();
	virtual void v134();
	virtual void v135();
	virtual void v136();
	virtual void v137();
	virtual void v138();
	virtual void v139();
	virtual void v140();
	virtual void v141();
	virtual void v142();
	virtual void v143();
	virtual void v144();
	virtual void v145();
	virtual void v146();
	virtual void v147();
	virtual void v148();
	virtual void v149();
	virtual void v150();
	virtual void v151();
	virtual void v152();
	virtual void v153();
	virtual void v154();
	virtual void v155();
	virtual void v156();
	virtual void v157();
	virtual void v158();
	virtual void v159();
	virtual void v160();
	virtual void v161();
	virtual void v162();
	virtual void v163();
	virtual void v164();
	virtual void v165();
	virtual void v166();
	virtual void v167();
	virtual void v168();
	virtual void v169();
	virtual void v170();
	virtual void v171();
	virtual void v172();
	virtual void v173();
	virtual void v174();
	virtual void v175();
	virtual void v176();
	virtual void v177();
	virtual void v178();
	virtual void v179();
	virtual void v180();
	virtual void v181();
	virtual void v182();
	virtual void v183();
	virtual void v184();
	virtual void v185();
	virtual void v186();
	virtual void v187();
	virtual void v188();
	virtual void v189();
	virtual void v190();
	virtual void v191();
	virtual bool v192(bool flag);
};

class MagicTarget {
public:
	Actor* GetTargetAsActor();
};

class ActiveEffect {
public:
	void Dispel(bool abForceNow);
};

class ParalysisEffect {
public:
	uint8_t unk08[0x50];
	MagicTarget* pTarget; // 0x58

protected:
	// src: PC_PDB_2019 0x140c79140
	virtual void Update(float afSecondsElapsed);
};

class ValueModifierEffect {
public:
	static void Update(ParalysisEffect* self, float afSecondsElapsed);
};

// src: PC_PDB_2019 0x140c79140
void ParalysisEffect::Update(float afSecondsElapsed)
{
	ValueModifierEffect::Update(this, afSecondsElapsed);
	if (this->pTarget) {
		Actor* ptargetActor = this->pTarget->GetTargetAsActor();
		if (ptargetActor && ptargetActor->v192(true)) {
			((ActiveEffect*)this)->Dispel(true);
			return;
		}
	}
}
}   // namespace f4m_140c79140

// @f4 0x140c79190
namespace f4m_140c79190 {
struct bhkCharacterController
{
	char pad000[0x328];
	float fFallStartHeight[2];	// 0x328
};

class Actor
{
public:
	bhkCharacterController* GetCharController() const;
};

class MagicTarget
{
public:
	Actor* GetTargetAsActor();
};

class ValueModifierEffect
{
protected:
	virtual void Finish();
public:
	char pad08[0x50];
	MagicTarget* pTarget;	// 0x58
};

class ParalysisEffect : public ValueModifierEffect
{
protected:
	// src: PC_PDB_2019 0x140c79190
	virtual void Finish();
};

// Clears the target's paralysis timers, then runs the base finish.
void ParalysisEffect::Finish()
{
	if (pTarget)
	{
		Actor* ptargetActor = pTarget->GetTargetAsActor();
		if (ptargetActor)
		{
			bhkCharacterController* pcon = ptargetActor->GetCharController();
			if (pcon)
				pcon->fFallStartHeight[0] = pcon->fFallStartHeight[1] = 0.0f;
		}
	}
	ValueModifierEffect::Finish();
}
}   // namespace f4m_140c79190

// @f4 0x140c791f0
namespace f4m_140c791f0 {
struct Target;
void FUN_140011500(Target* target);

// Visits the target held by an iterator slot; tells the caller to continue.
int FUN_140c791f0(Target** slot)
{
    FUN_140011500(*slot);
    return 1;
}
}   // namespace f4m_140c791f0

// @f4 0x140c79220
namespace f4m_140c79220 {
struct ScrapArray;
struct ScrapRecord;
struct AppendVisitor
{
    ScrapArray* records;
};

uint32_t FUN_1400115b0(ScrapArray* records, const ScrapRecord& record);

uint32_t FUN_140c79220(const AppendVisitor* visitor, const ScrapRecord& record)
{
    FUN_1400115b0(visitor->records, record);
    return 1;
}
}   // namespace f4m_140c79220

// @f4 0x140c79240
namespace f4m_140c79240 {
class Actor;
class MagicTarget {public:Actor* GetTargetAsActor();};
class EffectSetting;class MagicItem;
class ActiveEffectFactory {
public:struct CheckTargetArgs {
 enum FailReason { NONE=0 };
 MagicTarget* pTarget;Actor* pCaster;float fMagnitude;EffectSetting* pEffectSetting;MagicItem* pSpell;bool bDualCast;FailReason eFailReason;
};
};
class ValueModifierEffect {public:static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs&);};
class ActorState {
public:
 void* movementStateVTable;
 unsigned int nMoveMode:14,nFlyState:3,nLifeState:4,nKnockState:4,nMeleeAttackState:3,bTalkingToPlayer:1,bForceRun:1,bForceSneak:1,bHeadTracking:1;
 unsigned int secondaryState;
};
template<class T,class Owner>class NiTFlags {public:T value;bool IsSet(unsigned int bit)const{return (value>>bit)&1;}};
class Actor {
public:
 unsigned char unknown00[296];ActorState state;unsigned char unknown138[408];NiTFlags<unsigned int,Actor> m_uFlags;
 bool IsDeferredKill();bool CanKnockDown(bool);bool ShouldBeRagdolled()const;
};
namespace {
// src: PC_PDB_2019 0x140c79240
bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs) {
 bool baseValid=ValueModifierEffect::CheckTarget(arArgs);
 if(baseValid) {
 if(arArgs.pTarget) {
  Actor* actor=arArgs.pTarget->GetTargetAsActor();
  if(actor && !actor->IsDeferredKill() && actor->state.nLifeState!=1 && actor->CanKnockDown(false)) {
   if(!actor->ShouldBeRagdolled() || actor->m_uFlags.IsSet(31))return true;
  }
 }
 baseValid=false;
 }
 return baseValid;
}
}
}   // namespace f4m_140c79240

// @f4 0x140c792e0
namespace f4m_140c792e0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c792e0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c792e0

// @f4 0x140c79360
namespace f4m_140c79360 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c79360(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c79360

// @f4 0x140c793e0
namespace f4m_140c793e0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c793e0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c793e0

// @f4 0x140c79470
namespace f4m_140c79470 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c79470(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c79470

// @f4 0x140c794c0
namespace f4m_140c794c0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c794c0(ManagedObject* const& object)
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
}   // namespace f4m_140c794c0

// @f4 0x140c79540
namespace f4m_140c79540 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c79540(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c79540

// @f4 0x140c79560
namespace f4m_140c79560 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c79560(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c79560

// @f4 0x140c79590
namespace f4m_140c79590 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c79590(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c79590

// @f4 0x140c795e0
namespace f4m_140c795e0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c795e0(ManagedObject* const& object)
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
}   // namespace f4m_140c795e0

// @f4 0x140c79680
namespace f4m_140c79680 {
// The form type byte lives at +0x1a.  src: modding community (TESForm::formType)
struct Form {
    char unknown000[0x1a];
    uint8_t formType;
};

struct Target;

// A callback's captured state: the wanted type and where the result goes.  src: reasoned name
struct TypeMatcher {
    const uint8_t* type;
    Target** target;
};

void FUN_140011500(Target* target, Form** slot);

// Passes the form to the target when it has the wanted type; always continues.
int FUN_140c79680(TypeMatcher* matcher, Form** slot)
{
    if ((*slot)->formType == *matcher->type)
        FUN_140011500(*matcher->target, slot);
    return 1;
}
}   // namespace f4m_140c79680

// @f4 0x140c796c0
namespace f4m_140c796c0 {
void FUN_1400115b0(void* apArg1);

int FUN_140c796c0(void* apArg1)
{
    apArg1 = *(void**)*(void**)(apArg1);
    FUN_1400115b0(apArg1);
    return 1;
}
}   // namespace f4m_140c796c0

// @f4 0x140c79700
namespace f4m_140c79700 {
struct Form_140c79700
{
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint16_t unk18;
    uint8_t formType;
};

struct Collector_140c79700
{
    void* unk00;
};

void FUN_1400115b0(void* collector, Form_140c79700** form);

struct Functor_140c79700
{
    const uint8_t* formType;
    Collector_140c79700** collector;

    uint32_t operator()(Form_140c79700** form) const
    {
        if ((*form)->formType == *formType)
            FUN_1400115b0((*collector)->unk00, form);
        return 1;
    }
};

uint32_t FUN_140c79700(Functor_140c79700* self, Form_140c79700** form)
{
    return (*self)(form);
}
}   // namespace f4m_140c79700

// @f4 0x140c79740
namespace f4m_140c79740 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class ParalysisEffect;

void FUN_140c4e550(ParalysisEffect* object);  // ParalysisEffect's destructor

// src: RTTI (slot 0 of ParalysisEffect's vtable, .?AVParalysisEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(ParalysisEffect* object, unsigned int flags)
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
}   // namespace f4m_140c79740

// @f4 0x140c79800
namespace f4m_140c79800 {
class Actor;
class MagicItem;
class EffectItem;

class ValueModifierEffect
{
public:
	ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
	void** vfptr;
	char pad08[0xa0];
};

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
	// src: PC_PDB_2019 0x140c79800
	PeakValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);

	volatile unsigned __int64 spNext;	// 0xa8
};

extern void* DAT_142d311c8[];

// src: PC_PDB_2019 0x140c79800
PeakValueModifierEffect::PeakValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
	ValueModifierEffect(apCaster, apSpell, apEffect)
{
	vfptr = DAT_142d311c8;
	spNext = 0;
}
}   // namespace f4m_140c79800

// @f4 0x140c79840
namespace f4m_140c79840 {
// A reference-counted engine object: the vtable, then the shared count.  src: reasoned name
class RefObject {
public:
    virtual void Destroy(int32_t flag);

    volatile long refCount;   // 0x08
};

// A strong reference that releases the object when the last reference goes away.  src: reasoned name
struct SmartRef {
    RefObject* object;

    ~SmartRef()
    {
        RefObject* obj = object;
        if (obj && _InterlockedDecrement(&obj->refCount) == 0)
            obj->Destroy(1);
    }
};

// The effect object; the reference is the last member.   src: RTTI (??_7PeakValueModifierEffect@@6B@)
struct PeakValueModifierEffect {
    void* vtable;            // 0x00
    uint8_t unknown08[0xa0];
    SmartRef peakValue;      // 0xa8
};

void FUN_140c50020(void* self);
void FUN_140c4e550(void* self);
extern uint8_t DAT_142d311c8[];   // vtable of PeakValueModifierEffect

// Destroying the effect releases its detach point, drops the peak value reference, then destroys the base.
// src: RTTI (??_7PeakValueModifierEffect@@6B@)
void destroyPeakValueModifierEffect(PeakValueModifierEffect* self)
{
    self->vtable = DAT_142d311c8;
    FUN_140c50020(self);
    self->peakValue.~SmartRef();
    FUN_140c4e550(self);
}
}   // namespace f4m_140c79840

// @f4 0x140c79890
namespace f4m_140c79890 {
template <class T>
class BSTSmartPointer
{
public:
    __forceinline BSTSmartPointer& operator=(const BSTSmartPointer& arOther)
    {
        T* pNew = arOther.pPtr;
        T* pOld = pPtr;
        if (pNew != pOld)
        {
            if (pNew)
                _InterlockedIncrement(&pNew->uiRefCount);
            pPtr = pNew;
            if (pOld && _InterlockedDecrement(&pOld->uiRefCount) == 0)
                delete pOld;
        }
        return *this;
    }
    bool operator==(const T* apOther) const { return pPtr == apOther; }

    T* pPtr;
};

template <class T>
struct BSTArrayIterator
{
    BSTArrayIterator(T* apCurrent) : pCurrent(apCurrent) {}
    T& operator*() const { return *pCurrent; }
    BSTArrayIterator& operator++() { ++pCurrent; return *this; }
    bool operator!=(const BSTArrayIterator& arOther) const { return pCurrent != arOther.pCurrent; }

    T* pCurrent;
};

class ActiveEffect;

class ActiveEffectList
{
public:
    typedef BSTArrayIterator<ActiveEffect*> iterator;
    iterator begin() { return iterator(uiSize == 0 ? 0 : pData); }
    iterator end() { return iterator(uiSize == 0 ? 0 : pData + uiSize); }

    ActiveEffect** pData;          // +00
    unsigned int uiCapacity;       // +08
    char pad0C[0x10 - 0x0c];
    unsigned int uiSize;           // +10
    char pad14[0x18 - 0x14];
    char cIterating;               // +18
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Vf18();
    virtual void Vf20();
    virtual void Vf28();
    virtual void Vf30();
    virtual ActiveEffectList* GetActiveEffects();
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    volatile long uiRefCount;      // +08
    char pad0C[0x58 - 0x0c];
    MagicTarget* pTarget;          // +58
};

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void ClearTargetImpl();
    char pad60[0xa8 - 0x60];
};

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    virtual void ClearTargetImpl();

    BSTSmartPointer<ActiveEffect> spPeakOwner;   // +A8
};

// src: PC_PDB_2019 0x140c79890
void PeakValueModifierEffect::ClearTargetImpl()
{
    if (pTarget)
    {
        ActiveEffectList* pList = pTarget->GetActiveEffects();
        if (pList)
        {
            ++pList->cIterating;
            for (ActiveEffectList::iterator it = pList->begin(), itEnd = pList->end(); it != itEnd; ++it)
            {
                PeakValueModifierEffect* pPeak = 0;
                auto Matches = [&]() -> bool
                {
                    pPeak = dynamic_cast<PeakValueModifierEffect*>(*it);
                    return pPeak && pPeak->spPeakOwner == this;
                };
                if (Matches())
                {
                    pPeak->spPeakOwner = spPeakOwner;
                    break;
                }
            }
            --pList->cIterating;
        }
    }
    ValueModifierEffect::ClearTargetImpl();
}
}   // namespace f4m_140c79890

// @f4 0x140c799b0
namespace f4m_140c799b0 {

class Actor;
class MagicItem;
class EffectItem;
class ActiveEffect;

struct BSTSmartPointerIntrusiveRefCount {};

template <class T, class RefCount>
class BSTSmartPointer {
public:
	T* volatile pPtr;
};

class ValueModifierEffect {
public:
	ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw();
	static void* operator new(size_t, void* p) throw() { return p; }
	static void operator delete(void*, void*) throw() {}
};

class MemoryManager {
public:
	static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence) throw();
	void* Allocate(unsigned __int64 aSize, unsigned int auiAlignment, bool abAlignmentRequired) throw();
};

class PeakValueModifierEffect {
public:
	void* volatile vtable;
	uint8_t pad8[0xa0];
	BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> spNext;

	static ActiveEffect* Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern unsigned int DAT_1438cce00;
extern unsigned char DAT_1438cc980[];
extern char DAT_142d311c8[];
extern __declspec(thread) int DAT_146a8c9c0;

struct ContextGuard {
	int saved;
	ContextGuard(int value) { saved = DAT_146a8c9c0; DAT_146a8c9c0 = value; }
	~ContextGuard() { DAT_146a8c9c0 = saved; }
};

// src: PC_PDB_2019 0x140c799b0
ActiveEffect* PeakValueModifierEffect::Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
	ContextGuard tempMemContext32(0x5c);
	if (DAT_1438cce00 != 2)
	{
		MemoryManager::UpdateInitState((char*)DAT_1438cc980, &DAT_1438cce00);
	}
	PeakValueModifierEffect* obj = (PeakValueModifierEffect*)((MemoryManager*)DAT_1438cc980)->Allocate(0xb0, 0, false);
	if (obj)
	{
		new ((void*)obj) ValueModifierEffect(apCaster, apSpell, apEffect);
		obj->vtable = DAT_142d311c8;
		obj->spNext.pPtr = 0;
		return (ActiveEffect*)obj;
	}
	return (ActiveEffect*)obj;
}
}   // namespace f4m_140c799b0

// @f4 0x140c79a80
namespace f4m_140c79a80 {
class MagicTarget;

class ValueModifierEffect
{
public:
	virtual void OnAdd(MagicTarget* apOriginalTarget);
};

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
	// src: PC_PDB_2019 0x140c79a80
	virtual void OnAdd(MagicTarget* apOriginalTarget);
	void FindListPosition();
};

void PeakValueModifierEffect::OnAdd(MagicTarget* apOriginalTarget)
{
	FindListPosition();
	ValueModifierEffect::OnAdd(apOriginalTarget);
}
}   // namespace f4m_140c79a80

// @f4 0x140c79ab0
namespace f4m_140c79ab0 {
class ActiveEffect;
class EffectSetting;
class PeakValueModifierEffect;
class TESObjectREFR;

// Intrusive reference-counted smart pointer; the count lives in the pointee.
template <class T, class RefManager>
class BSTSmartPointer {
public:
    BSTSmartPointer& operator=(const BSTSmartPointer& rhs)
    {
        T* newPtr = rhs.ptr;
        T* old = ptr;
        if (newPtr != old) {
            if (newPtr) {
                newPtr->IncRef();
            }
            ptr = newPtr;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    void reset()
    {
        T* old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRef();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    operator bool() const { return ptr != nullptr; }

    T* ptr;
};

struct BSTSmartPointerIntrusiveRefCount;

typedef BSTSmartPointer<ActiveEffect, BSTSmartPointerIntrusiveRefCount> ActiveEffectPtr;

// The effects currently applied to a magic target.  src: RTTI
class ActiveEffectList {
public:
    BSTArrayHeapAllocator allocator;   // block of ActiveEffectPtr
    BSTArrayBase base;
    uint32_t pad14;
    uint8_t iterating;   // nonzero while a pass over the list is running
};

// src: RTTI; virtual function names src: modding community
class MagicTarget {
public:
    virtual ~MagicTarget();
    virtual bool AddTarget(void* data);
    virtual TESObjectREFR* GetTargetStatsObject();
    virtual bool MagicTargetIsActor();
    virtual bool IsInvulnerable();
    virtual void InvalidateCommandedActorEffect(ActiveEffect* effect);
    virtual bool CanAddActiveEffect();
    virtual ActiveEffectList* GetActiveEffectList();
};

// src: RTTI; layout src: PC_PDB_2019
class ActiveEffect {
public:
    enum {
        kFlag_PeakHolder = 1 << 10,   // this effect currently holds the peak value
    };

    virtual ~ActiveEffect();

    bool IsPeakHolder() const { return (flags >> 10) & 1; }

    void IncRef() { _InterlockedIncrement(&refCount); }
    void DecRef()
    {
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    EffectSetting* QEffectSetting() const;

protected:
    void UpdateEffect(float elapsedSeconds);

    friend class PeakValueModifierEffect;

    volatile long refCount;
    uint32_t pad0C;
    uint8_t unk10[0x58 - 0x10];
    MagicTarget* target;
    uint8_t unk60[0x84 - 0x60];
    uint32_t flags;
    uint8_t unk88[0xa8 - 0x88];
};

// src: RTTI; layout src: PC_PDB_2019
class ValueModifierEffect : public ActiveEffect {
};

// The search OnRemove runs over its target's effects: finds the effect whose chain leads to self.
struct FindPeakRelative {
    bool operator()(const ActiveEffectPtr& effect) const;

    PeakValueModifierEffect* self;
    PeakValueModifierEffect** prelative;
};

// ActiveEffectList ForEach, instantiated for FindPeakRelative.
bool FUN_140c7a6f0(ActiveEffectList* list, FindPeakRelative& functor);

// src: PC_PDB_2019
class PeakValueModifierEffect : public ValueModifierEffect {
public:
    virtual void OnRemove();

    bool IsPeakValueMatch(PeakValueModifierEffect* other);

    ActiveEffectPtr spNext;
};

// src: PC_PDB_2019 0x140c79ab0
void PeakValueModifierEffect::OnRemove()
{
    if (IsPeakHolder()) {
        // Hand the peak to the next effect in the chain and refresh it.
        flags &= ~kFlag_PeakHolder;
        ActiveEffect* next = spNext.get();
        if (!next) {
            return;
        }
        next->flags |= kFlag_PeakHolder;
        next->UpdateEffect(0.0f);
        spNext.reset();
    } else {
        if (!target) {
            return;
        }
        PeakValueModifierEffect* prelative = nullptr;
        FindPeakRelative findRelative = { this, &prelative };
        ActiveEffectList* list = target->GetActiveEffectList();
        if (list) {
            ++list->iterating;
            FUN_140c7a6f0(list, findRelative);
            --list->iterating;
        }
        // Unlink this effect from the chain of the effect that points at it.
        while (prelative) {
            if (prelative->spNext.get() == this) {
                prelative->spNext = spNext;
                spNext.reset();
                return;
            }
            prelative = static_cast<PeakValueModifierEffect*>(prelative->spNext.get());
        }
    }
}
}   // namespace f4m_140c79ab0

// @f4 0x140c79be0
namespace f4m_140c79be0 {
class BGSLoadFormBuffer;

class ActiveEffect
{
public:
	virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class PeakValueModifierEffect : public ActiveEffect
{
public:
	// src: PC_PDB_2019 0x140c79be0
	virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
	void FindListPosition();
};

void PeakValueModifierEffect::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
	FindListPosition();
	ActiveEffect::FinishLoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140c79be0

// @f4 0x140c79c10
namespace f4m_140c79c10 {

class ActiveEffect;

struct EffectSetting {
	uint8_t unk00[0xd0];
	uint32_t eArchetype;   // 0xD0
};

class ActiveEffect {
public:
	EffectSetting* QEffectSetting() const;
	float GetMagnitude() const;
	virtual int Compare(ActiveEffect* apCompare);
};

class PeakValueModifierEffect : public ActiveEffect {
public:
	bool IsPeakValueMatch(PeakValueModifierEffect* apEffect);

	// src: PC_PDB_2019 0x140c79c10
	virtual int Compare(ActiveEffect* apCompare);
};

// src: PC_PDB_2019 0x140c79c10
int PeakValueModifierEffect::Compare(ActiveEffect* apCompare)
{
	if (apCompare->QEffectSetting()->eArchetype == 0x22 && this->IsPeakValueMatch((PeakValueModifierEffect*)apCompare)) {
		return static_cast<int32_t>(apCompare->GetMagnitude() - this->GetMagnitude());
	}
	return this->ActiveEffect::Compare(apCompare);
}
}   // namespace f4m_140c79c10

// @f4 0x140c79c90
namespace f4m_140c79c90 {
class ActiveEffect;

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void EffectActiveStatusChanged(ActiveEffect* apEffect);
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void EvaluateConditions(float afTimeDelta, bool abForceUpdate);

    enum
    {
        kFlag_Dispelled = 0x400,
        kFlag_PeakSuppressed = 0x800,
        kFlag_Inactive = 0x8000,
        kFlag_HasRecovered = 0x10000,
        kFlag_RecoverPending = 0x20000,
    };

    bool GetFlag(uint32_t auiBit) const { return ((uiFlags >> auiBit) & 1) != 0; }
    bool IsInactive() const { return GetFlag(15); }
    bool IsActive() const { return !IsInactive(); }

    uint8_t uiHeader[0x50];
    MagicTarget* pTarget;
    uint8_t uiTiming[0x24];
    uint32_t uiFlags;
    int32_t iConditionCount;
};

class ValueModifierEffect : public ActiveEffect
{
public:
    uint8_t uiValueData[0x18];
};

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    virtual void EvaluateActiveStatus(float afTimeDelta, bool abForceUpdate);

    PeakValueModifierEffect* spNext;
};

// src: PC_PDB_2019 0x140c79c90
void PeakValueModifierEffect::EvaluateActiveStatus(float afTimeDelta, bool abForceUpdate)
{
    const bool bWasActive = IsActive();
    EvaluateConditions(afTimeDelta, abForceUpdate);
    const bool bSuppressed = (uiFlags & (kFlag_Dispelled | kFlag_PeakSuppressed)) != 0;
    PeakValueModifierEffect* pNext = spNext;
    if (bSuppressed && iConditionCount == 0 && pNext)
        pNext->uiFlags |= kFlag_PeakSuppressed;
    if (bSuppressed && iConditionCount != 0)
    {
        if (!IsActive())
        {
            for (PeakValueModifierEffect* pEffect = pNext; pEffect; pEffect = pEffect->spNext)
                pEffect->uiFlags &= ~kFlag_PeakSuppressed;
            if (GetFlag(17) && !GetFlag(18))
                uiFlags &= ~(kFlag_HasRecovered | kFlag_RecoverPending);
        }
        uiFlags &= ~kFlag_Inactive;
    }
    else
    {
        uiFlags |= kFlag_Inactive;
    }
    if (pTarget && IsActive() != bWasActive)
        pTarget->EffectActiveStatusChanged(this);
}
}   // namespace f4m_140c79c90

// @f4 0x140c79d90
namespace f4m_140c79d90 {
class BGSKeyword;
class EffectSetting
{
public:
	BGSKeyword* GetAssociatedKeyword() const;
};

class ActiveEffect
{
public:
	EffectSetting* QEffectSetting() const;
};

class PeakValueModifierEffect : public ActiveEffect
{
public:
	// src: PC_PDB_2019 0x140c79d90
	BGSKeyword* GetKeyword();
};

// Returns this effect's associated keyword.
BGSKeyword* PeakValueModifierEffect::GetKeyword()
{
	return QEffectSetting()->GetAssociatedKeyword();
}
}   // namespace f4m_140c79d90

// @f4 0x140c79db0
namespace f4m_140c79db0 {

class BGSKeyword;
class EffectSetting;
class ActiveEffect {
public:
	EffectSetting* QEffectSetting() const;
};

class EffectSetting {
public:
	BGSKeyword* GetAssociatedKeyword() const;
};

class PeakValueModifierEffect : public ActiveEffect {
public:
	// src: PC_PDB_2019 0x140c79db0
	bool HasMatchingKeyword(PeakValueModifierEffect* apOtherEffect);
};

// src: PC_PDB_2019 0x140c79db0
bool PeakValueModifierEffect::HasMatchingKeyword(PeakValueModifierEffect* apOtherEffect)
{
	if (apOtherEffect != 0) {
		BGSKeyword* apotherKeyword = apOtherEffect->QEffectSetting()->GetAssociatedKeyword();
		if (apotherKeyword != 0) {
			if (apotherKeyword == this->QEffectSetting()->GetAssociatedKeyword()) {
				return true;
			}
		}
	}
	return false;
}
}   // namespace f4m_140c79db0

// @f4 0x140c79e10
namespace f4m_140c79e10 {

class EffectSetting;
class BGSKeyword;

class PeakValueModifierEffect
{
public:
	EffectSetting* QEffectSetting() const;
	bool IsPeakValueMatch(PeakValueModifierEffect* apEffect);

	char pad00[0x98];
	void* unk98; // 0x98
};

class EffectSetting
{
public:
	BGSKeyword* GetAssociatedKeyword() const;
};

// src: PC_PDB_2019 0x140c79e10
bool PeakValueModifierEffect::IsPeakValueMatch(PeakValueModifierEffect* apEffect)
{
	if (apEffect != nullptr) {
		BGSKeyword* rsi = apEffect->QEffectSetting()->GetAssociatedKeyword();
		if (rsi != nullptr) {
			BGSKeyword* rax = this->QEffectSetting()->GetAssociatedKeyword();
			if (rsi == rax && this->unk98 == apEffect->unk98) {
				return true;
			}
		}
	}
	return false;
}
}   // namespace f4m_140c79e10

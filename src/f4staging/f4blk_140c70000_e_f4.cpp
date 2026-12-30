// src/f4staging/f4blk_140c70000_e_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stddef.h>

// @f4 0x140c7e320
namespace f4m_140c7e320 {
class RefCounted {
public:
    virtual ~RefCounted();

    volatile long refCount;
};

struct LookupResult {
    __forceinline ~LookupResult() {
        RefCounted* current = owner;
        if (current && _InterlockedDecrement(&current->refCount) == 0) {
            delete current;
        }
    }

    uint64_t value;
    RefCounted* owner;
};

struct Process;
struct ActorHandle;
Process* FUN_140e11710(ActorHandle* actor);
uint32_t* FUN_1403fe540(ActorHandle* actor, uint32_t* handle, Process* process);
LookupResult* FUN_140dffd00(ActorHandle* actor, LookupResult* result, uint32_t id);

// Looks up the actor's current target value.
uint64_t FUN_140c7e320(ActorHandle* actor, void* unused) {
    uint32_t handle;
    uint32_t id = *FUN_1403fe540(actor, &handle, FUN_140e11710(actor));
    LookupResult result;
    return FUN_140dffd00(actor, &result, id)->value;
}
}   // namespace f4m_140c7e320

// @f4 0x140c7ec80
namespace f4m_140c7ec80 {
extern __declspec(thread) int DAT_146a8c9c0;
enum MEM_CONTEXT : int;
struct AutoMemContext { MEM_CONTEXT iOldMemContext; AutoMemContext(MEM_CONTEXT value) : iOldMemContext(static_cast<MEM_CONTEXT>(DAT_146a8c9c0)) { DAT_146a8c9c0 = static_cast<int>(value); } ~AutoMemContext() { DAT_146a8c9c0 = static_cast<int>(iOldMemContext); } };

extern int DAT_1438cce00;
struct MemoryManager { void UpdateInitState(int*); void* Allocate(size_t, unsigned, bool); };
extern MemoryManager DAT_1438cc980;
extern void* DAT_142d31bd8[];
class Script;
class ScriptLocals;
class Actor;
class MagicItem;
class EffectItem { public: Script* GetScript(); };
class ActiveEffect { public: void** vtable; char fields[0x90]; ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect); };
class ScriptEffect : public ActiveEffect {
public:
    Script* pScript;
    ScriptLocals* pEffectLocals;
    ScriptEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) : ActiveEffect(apCaster, apSpell, apEffect) { vtable = DAT_142d31bd8; pScript = apEffect->GetScript(); pEffectLocals = 0; }
    static void* operator new(size_t n) { if (DAT_1438cce00 != 2) DAT_1438cc980.UpdateInitState(&DAT_1438cce00); return DAT_1438cc980.Allocate(n, 0, false); }
    static ActiveEffect* Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

// src: PC_PDB_2019 0x140c7ec80
ActiveEffect* ScriptEffect::Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    AutoMemContext tempMemContext34(static_cast<MEM_CONTEXT>(0x5c));
    return new ScriptEffect(apCaster, apSpell, apEffect);
}
}   // namespace f4m_140c7ec80

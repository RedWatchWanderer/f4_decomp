// src/f4staging/f4blk_140c80000_4_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "MemoryManager.h"
#include <stdint.h>
#include <new>

// @f4 0x140c84010
namespace f4m_140c84010 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class SoulTrapEffect;

void FUN_140c4e550(SoulTrapEffect* object);  // SoulTrapEffect's destructor

// src: RTTI (slot 0 of SoulTrapEffect's vtable, .?AVSoulTrapEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(SoulTrapEffect* object, unsigned int flags)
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
}   // namespace f4m_140c84010

// @f4 0x140c840e0
namespace f4m_140c840e0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c840e0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c840e0

// @f4 0x140c84130
namespace f4m_140c84130 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c84130(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c84130

// @f4 0x140c84180
namespace f4m_140c84180 {
class Actor;
class MagicItem;
class EffectItem;

class ActiveEffect
{
public:
	ActiveEffect(Actor * apCaster, MagicItem * apSpell, EffectItem * apEffect);

	void * __vftable;
};

class StaggerEffect : public ActiveEffect
{
public:
	StaggerEffect(Actor * apCaster, MagicItem * apSpell, EffectItem * apEffect);
};

extern const char DAT_142d326a8[];

// src: PC_PDB_2019 0x140c84180
StaggerEffect::StaggerEffect(Actor * apCaster, MagicItem * apSpell, EffectItem * apEffect) :
	ActiveEffect(apCaster, apSpell, apEffect)
{
	__vftable = (void *)DAT_142d326a8;
}
}   // namespace f4m_140c84180

// @f4 0x140c841b0
namespace f4m_140c841b0 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d326a8[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c4e360(void* mem, void* a, void* b, void* c);
}

struct _140c841b0_Tls {
    uint32_t prev;
    _140c841b0_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c841b0_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c841b0_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c841b0(void* a, void* b, void* c) {
    _140c841b0_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c841b0_Obj* obj = (_140c841b0_Obj*)FUN_141b0efd0(DAT_1438cc980, 0x98, 0, false);
    if (obj) {
        FUN_140c4e360(obj, a, b, c);
        obj->vtbl = DAT_142d326a8;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c841b0

// @f4 0x140c84270
// src: PC_PDB_2019 0x140c84270
namespace f4m_140c84270 {
class Actor;

class Actor
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual bool IsDead(bool abDead);
    uint8_t pad[0x130 - 8];
    uint32_t flags;
};

class MagicTarget
{
public:
    Actor* GetTargetAsActor();
};

struct ActiveEffectFactory
{
    struct CheckTargetArgs
    {
        MagicTarget* pTarget;
    };
};

class StaggerEffect
{
public:
    static bool CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs);
};

bool StaggerEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& arArgs)
{
    MagicTarget* pTarget = arArgs.pTarget;
    Actor* pactor = pTarget ? pTarget->GetTargetAsActor() : nullptr;
    return pactor && !pactor->IsDead(false) && (pactor->flags & 0x1e0000) != 0x20000;
}
}   // namespace f4m_140c84270

// @f4 0x140c843c0
namespace f4m_140c843c0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c843c0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c843c0

// @f4 0x140c84440
namespace f4m_140c84440 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c84440(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c84440

// @f4 0x140c844d0
namespace f4m_140c844d0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c844d0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c844d0

// @f4 0x140c84520
namespace f4m_140c84520 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c84520(ManagedObject* const& object)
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
}   // namespace f4m_140c84520

// @f4 0x140c845a0
namespace f4m_140c845a0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c845a0(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c845a0

// @f4 0x140c845c0
namespace f4m_140c845c0 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c845c0(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c845c0

// @f4 0x140c845f0
namespace f4m_140c845f0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class StaggerEffect;

void FUN_140c4e550(StaggerEffect* object);  // StaggerEffect's destructor

// src: RTTI (slot 0 of StaggerEffect's vtable, .?AVStaggerEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(StaggerEffect* object, unsigned int flags)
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
}   // namespace f4m_140c845f0

// @f4 0x140c846c0
namespace f4m_140c846c0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c846c0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c846c0

// @f4 0x140c84710
namespace f4m_140c84710 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c84710 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c84710 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c84710* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c84710* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c84710(void* context, Entry140c84710** item)
{
    EntryManager140c84710* manager = DAT_1458cd0a0;
    Entry140c84710* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c84710

// @f4 0x140c84780
namespace f4m_140c84780 {
void FUN_140c8b180(void* a, void* b, float value, void* extra);

struct Capture_140c84780
{
    void* first;       // 0x00
    void** second;     // 0x08
    float* value;       // 0x10
};

int FUN_140c84780(Capture_140c84780* self, void* extra)
{
    FUN_140c8b180(self->first, *self->second, *self->value, extra);
    return 1;
}
}   // namespace f4m_140c84780

// @f4 0x140c847c0
namespace f4m_140c847c0 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c847c0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c847c0

// @f4 0x140c84840
namespace f4m_140c84840 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c84840(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c84840

// @f4 0x140c848d0
namespace f4m_140c848d0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c848d0(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c848d0

// @f4 0x140c848f0
namespace f4m_140c848f0 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c848f0(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c848f0

// @f4 0x140c84940
namespace f4m_140c84940 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c84940(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c84940

// @f4 0x140c84990
namespace f4m_140c84990 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c84990(ManagedObject* const& object)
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
}   // namespace f4m_140c84990

// @f4 0x140c84a10
namespace f4m_140c84a10 {
uint64_t FUN_140c8b180(uint64_t, uint64_t, float, uint64_t);

uint32_t FUN_140c84a10(uint64_t arg1, uint64_t arg2)
{
    if (!(arg2 == 0)) {
        const uint64_t value1 = *reinterpret_cast<const uint64_t*>(arg1);
        const uint32_t value2 = *reinterpret_cast<const uint32_t*>(value1);
        if (!(value2 == 10)) {
            const uint32_t value3 = *reinterpret_cast<const uint32_t*>(arg2 + 0x170);
            if (!(value3 != value2)) {
                const uint32_t value4 = *reinterpret_cast<const uint32_t*>(arg2 + 0x16c);
                if (!((static_cast<uint8_t>((value4 >> 1)) & 1) != 0)) {
                    const uint64_t value5 = *reinterpret_cast<const uint64_t*>(arg1 + 0x8);
                    const uint64_t value6 = *reinterpret_cast<const uint64_t*>(value5 + 0x8);
                    const uint64_t value7 = *reinterpret_cast<const uint64_t*>(value5 + 0x10);
                    const uint64_t value8 = *reinterpret_cast<const uint64_t*>(value5);
                    const uint64_t value9 = *reinterpret_cast<const uint64_t*>(value6);
                    const float value10 = *reinterpret_cast<const float*>(value7);
                    const uint64_t callResult1 = FUN_140c8b180(value8, value9, value10, arg2);
                    return 1;
                }
                return 1;
            }
            return 1;
        }
        const uint32_t value3 = *reinterpret_cast<const uint32_t*>(arg2 + 0x16c);
        if (!((static_cast<uint8_t>((value3 >> 1)) & 1) != 0)) {
            const uint64_t value4 = *reinterpret_cast<const uint64_t*>(arg1 + 0x8);
            const uint64_t value5 = *reinterpret_cast<const uint64_t*>(value4 + 0x8);
            const uint64_t value6 = *reinterpret_cast<const uint64_t*>(value4 + 0x10);
            const uint64_t value7 = *reinterpret_cast<const uint64_t*>(value4);
            const uint64_t value8 = *reinterpret_cast<const uint64_t*>(value5);
            const float value9 = *reinterpret_cast<const float*>(value6);
            const uint64_t callResult1 = FUN_140c8b180(value7, value8, value9, arg2);
            return 1;
        }
        return 1;
    }
    return 1;
}
}   // namespace f4m_140c84a10

// @f4 0x140c84a70
namespace f4m_140c84a70 {
// A forward iterator over an array.
template <class T>
class ArrayIterator {
public:
    explicit ArrayIterator(T* position) : position(position) {}
    bool operator!=(const ArrayIterator& other) const { return position != other.position; }
    ArrayIterator& operator++() { ++position; return *this; }
    T& operator*() const { return *position; }

    T* position;
};

template <class T>
struct PointerArray {
    T** data;
    uint64_t unk08;
    uint32_t size;

    ArrayIterator<T*> begin() { return ArrayIterator<T*>(!size ? 0 : data); }
    ArrayIterator<T*> end() { return ArrayIterator<T*>(!size ? 0 : data + size); }
};

struct CombatGroup {
    uint8_t unk00[0x16c];
    uint32_t groupFlags;
    int32_t type;

    bool IsInactive() const { return ((groupFlags >> 1) & 1) != 0; }
};

struct GroupSource {
    uint8_t unk00[0x438];
    PointerArray<CombatGroup> groups;
};

struct GroupManager {
    uint8_t unk00[0x998];
    PointerArray<CombatGroup> groups;
};

extern GroupManager* DAT_1458cf080;
GroupSource* FUN_14006b1f0();
void FUN_140c8b180(void* target, void* source, float strength, CombatGroup* group);

// The arguments every visited group is updated with.
struct GroupUpdate {
    void* target;
    void** source;
    float* strength;
};

// Updates the groups of the given type (5: the source's own groups; 10: all active groups).
void FUN_140c84a70(GroupUpdate* update, int32_t type) {
    if (type == 5) {
        PointerArray<CombatGroup>& groups = FUN_14006b1f0()->groups;
        for (ArrayIterator<CombatGroup*> it = groups.begin(), end = groups.end(); it != end; ++it) {
            if (*it) {
                FUN_140c8b180(update->target, *update->source, *update->strength, *it);
            }
        }
    } else {
        PointerArray<CombatGroup>& groups = DAT_1458cf080->groups;
        for (ArrayIterator<CombatGroup*> it = groups.begin(), end = groups.end(); it != end; ++it) {
            CombatGroup* group = *it;
            if (group && (type == 10 || group->type == type) && !group->IsInactive()) {
                FUN_140c8b180(update->target, *update->source, *update->strength, group);
            }
        }
    }
}
}   // namespace f4m_140c84a70

// @f4 0x140c84b70
namespace f4m_140c84b70 {
// TESDataHandler::ForEachFormOfType<<lambda_f958ac1b9a50e8ca60b992ac0668e1d6> >
// src: PC_PDB_2019 0x140c84b70
namespace BSContainer { enum ForEachResult { kStop = 0, kContinue = 1 }; }
enum ENUM_FORM_ID { kNONE = 0 };

class Actor;
class ActorValueInfo
{
public:
    char pad[0x16c];
    unsigned int uiFlags;   // +0x16c
    int iType;              // +0x170
    bool IsFlag1() const { return (uiFlags >> 1) & 1; }
};
class TESForm;

class ValueModifierEffect
{
public:
    virtual ~ValueModifierEffect();
protected:
    virtual void ModifyActorValue(Actor* apTarget, float afValue, const ActorValueInfo* apInfo);
    friend struct Lambda_140c84b70;
};

// outer lambda captures [this, &pTarget, &fValue]
struct OuterLambda_140c84b70
{
    ValueModifierEffect* pThis;
    Actor*& rpTarget;
    float& rfValue;
};

// inner lambda captures [&iType, &outer]
struct Lambda_140c84b70
{
    const int& riType;
    const OuterLambda_140c84b70& rOuter;
    BSContainer::ForEachResult operator()(TESForm* apForm) const
    {
        ActorValueInfo* pInfo = (ActorValueInfo*)apForm;
        if (pInfo)
        {
            int iType = riType;
            if ((iType == 10 || pInfo->iType == iType) && !pInfo->IsFlag1())
                rOuter.pThis->ValueModifierEffect::ModifyActorValue(rOuter.rpTarget, rOuter.rfValue, pInfo);
        }
        return BSContainer::kContinue;
    }
};

struct FormArray_140c84b70
{
    TESForm** pData;
    unsigned int uiCapacity;
    unsigned int pad0c;
    unsigned int uiSize;
    unsigned int pad14;
    TESForm** begin() { return uiSize == 0 ? NULL : pData; }
    TESForm** end() { return uiSize == 0 ? NULL : pData + uiSize; }
};

class TESDataHandler
{
public:
    char pad[0x68];
    FormArray_140c84b70 formArrays[200]; // +0x68

    void FUN_140c84b70(ENUM_FORM_ID aeType, const Lambda_140c84b70& arFunc);
};

void TESDataHandler::FUN_140c84b70(ENUM_FORM_ID aeType, const Lambda_140c84b70& arFunc)
{
    FormArray_140c84b70& kArray = formArrays[aeType];
    for (TESForm** it = kArray.begin(), **last = kArray.end(); it != last; ++it)
    {
        if (arFunc(*it) == BSContainer::kStop)
            break;
    }
}
}   // namespace f4m_140c84b70

// @f4 0x140c84c10
namespace f4m_140c84c10 {
class Actor;
class MagicItem;
class EffectItem;

class ActorValue
{
public:
	char pad00[0xD8];
	unsigned __int64 unkD8; // 0xD8
};

template <class T>
class BSTSingletonImplicit
{
public:
	static T & QInstance();
};

class DualValueModifierEffect
{
public:
	DualValueModifierEffect(Actor * apCaster, MagicItem * apSpell, EffectItem * apEffect);

	void ** __vftable; // 0x00
	char pad08[0x90];
	unsigned __int64 unk98; // 0x98
	char pada0[0x18];
	unsigned char EssentialTeammate; // 0xB8
};

class StimpakEffect : public DualValueModifierEffect
{
protected:
	StimpakEffect(Actor * apCaster, MagicItem * apSpell, EffectItem * apEffect);
};

extern void * DAT_142d328a8[];

// src: PC_PDB_2019 0x140c84c10
StimpakEffect::StimpakEffect(Actor * apCaster, MagicItem * apSpell, EffectItem * apEffect) :
	DualValueModifierEffect(apCaster, apSpell, apEffect)
{
	__vftable = DAT_142d328a8;
	EssentialTeammate = 0;
	ActorValue * pActorValue = &BSTSingletonImplicit<ActorValue>::QInstance();
	unk98 = pActorValue->unkD8;
}
}   // namespace f4m_140c84c10

// @f4 0x140c84c60
namespace f4m_140c84c60 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class StimpakEffect;

void FUN_140c4e550(StimpakEffect* object);  // StimpakEffect's destructor

// src: RTTI (slot 0 of StimpakEffect's vtable, .?AVStimpakEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(StimpakEffect* object, unsigned int flags)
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
}   // namespace f4m_140c84c60

// @f4 0x140c84cc0
namespace f4m_140c84cc0 {
class ValueModifierEffect
{
public:
	virtual void Finish();

	char pad08[0xB0];
};

class StimpakEffect : public ValueModifierEffect
{
protected:
	virtual void Finish();

public:
	bool EssentialTeammate; // 0xB8
};

// src: PC_PDB_2019 0x140c84cc0
void StimpakEffect::Finish()
{
	if (!EssentialTeammate)
		ValueModifierEffect::Finish();
}
}   // namespace f4m_140c84cc0

// @f4 0x140c84cd0
namespace f4m_140c84cd0 {
extern const uint64_t* FUN_14006b1f0();

// src: REASONED reads the requested slot from the shared object.
uint64_t ReadSharedQwordSlotD8() {
    return FUN_14006b1f0()[27];
}
}   // namespace f4m_140c84cd0

// @f4 0x140c84cf0
// src: PC_PDB_2019 0x140c84cf0
namespace f4m_140c84cf0 {
extern __declspec(thread) uint32_t DAT_146a8c9c0;   // thread memory context
extern char DAT_1438cc980;
extern int DAT_1438cce00;

class MemoryManager
{
public:
    void* Allocate(size_t size, uint32_t alignment, bool aligned) throw();
    static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence) throw();
};

class Actor;
class MagicItem;
class EffectItem;
class ActiveEffect;

// Sets the thread's memory context for its scope.
struct AutoMemContext
{
    explicit AutoMemContext(uint32_t context) throw() : iOldMemContext(DAT_146a8c9c0) { DAT_146a8c9c0 = context; }
    ~AutoMemContext() throw() { DAT_146a8c9c0 = iOldMemContext; }

    uint32_t iOldMemContext;
};

class ActorValue
{
public:
    char pad[0xd8];
    void* pHEALTH;        // 0xd8
};

template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

class DualValueModifierEffect
{
public:
    DualValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw();
    virtual ~DualValueModifierEffect();
    char pad[0x98 - 8];
    void* pWhichActorValue;        // 0x98
    char pad2[0x18];
    bool EssentialTeammate;          // 0xb8
    char pad3[7];
};

class StimpakEffect : public DualValueModifierEffect
{
public:
    StimpakEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) throw() : DualValueModifierEffect(apCaster, apSpell, apEffect)
    {
        EssentialTeammate = false;
        pWhichActorValue = BSTSingletonImplicit<ActorValue>::QInstance().pHEALTH;
    }
    virtual ~StimpakEffect();

    static ActiveEffect* Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

ActiveEffect* StimpakEffect::Instantiate(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect)
{
    AutoMemContext tempMemContext(0x5c);
    if (DAT_1438cce00 != 2)
        MemoryManager::UpdateInitState(&DAT_1438cc980, (unsigned int*)&DAT_1438cce00);
    void* memory = ((MemoryManager*)&DAT_1438cc980)->Allocate(0xc0, 0, false);
    StimpakEffect* effect = memory ? new (memory) StimpakEffect(apCaster, apSpell, apEffect) : 0;
    return (ActiveEffect*)effect;
}
}   // namespace f4m_140c84cf0

// @f4 0x140c84dd0
// src: PC_PDB_2019 0x140c84dd0
namespace f4m_140c84dd0 {
class BGSLoadFormBuffer;

class StimpakEffect
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class DualValueModifierEffect
{
public:
    static void LoadGame(StimpakEffect* self, BGSLoadFormBuffer* apLoadGameBuffer);
};

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
};

void StimpakEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    DualValueModifierEffect::LoadGame(this, apLoadGameBuffer);
    char* value2 = *reinterpret_cast<char**>(apLoadGameBuffer);
    uint8_t result3 = (*reinterpret_cast<uint8_t (***)(char*)>(apLoadGameBuffer))[1]((char*)apLoadGameBuffer);
    if (result3 >= 0x1D) {
        ((BGSLoadGameBuffer*)apLoadGameBuffer)->LoadDataEndian((char*)this + 0xB8, 1, 1);
    }
}
}   // namespace f4m_140c84dd0

// @f4 0x140c84e20
// src: PC_PDB_2019 0x140c84e20
namespace f4m_140c84e20 {
class Actor;
class ActorValueInfo;

struct ActorValueInfoArray
{
    const ActorValueInfo** data;     // 0x00
    uint32_t capacity;                         // 0x08
    uint32_t pad0c;
    uint32_t size;                             // 0x10

    const ActorValueInfo** begin() { return size == 0 ? 0 : data; }
    const ActorValueInfo** end() { return size == 0 ? 0 : data + size; }
};

struct SingletonTag
{
};

template <class T>
class BSTSingletonImplicit : public SingletonTag
{
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue>
{
public:
    char pad000[0xd8];
    const ActorValueInfo* pHEALTH;            // 0xd8
    char pad0e0[0x438 - 0xe0];
    ActorValueInfoArray ConditionActorValuesA;      // 0x438
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08();
    virtual void V09(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20();
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual float GetSecondaryAVWeight();      // slot 35

    char pad08[0x90];
    const ActorValueInfo* pWhichActorValue;   // 0x98
    char pad0a0[0xb8 - 0xa0];
};

class ValueModifierEffect : public ActiveEffect
{
protected:
    virtual void ModifyActorValue(Actor* apActor, float afModifier, const ActorValueInfo* apOverrideActorValue);   // slot 33
};

class DualValueModifierEffect : public ValueModifierEffect
{
protected:
    virtual void ModifyActorValue(Actor* apActor, float afModifier, const ActorValueInfo* apOverrideActorValue);
};

class StimpakEffect : public DualValueModifierEffect
{
public:
    bool EssentialTeammate;                     // 0xb8
    friend struct ApplySecondary_140c84e20;
protected:
    virtual void ModifyActorValue(Actor* apActor, float afModifier, const ActorValueInfo* apOverrideActorValue);
};

// Applies the secondary magnitude to one value through the base effect.
struct ApplySecondary_140c84e20
{
    StimpakEffect* pEffect;
    Actor*& rActor;
    float& rMagnitude;
    ApplySecondary_140c84e20(StimpakEffect* e, Actor*& a, float& m) : pEffect(e), rActor(a), rMagnitude(m) {}
    void operator()(const ActorValueInfo* av) const { pEffect->ValueModifierEffect::ModifyActorValue(rActor, rMagnitude, av); }
};

template <class F>
inline void ForEachValue_140c84e20(ActorValueInfoArray& values, F f)
{
    const ActorValueInfo** it = values.begin();
    const ActorValueInfo** last = values.end();
    for (; it != last; ++it)
    {
        if (*it)
            f(*it);
    }
}

// src: PC_PDB_2019 0x140c84e20
void StimpakEffect::ModifyActorValue(Actor* apActor, float afModifier, const ActorValueInfo* apOverrideActorValue)
{
    if (!apActor)
        return;
    if (EssentialTeammate)
        return;
    if (pWhichActorValue == BSTSingletonImplicit<ActorValue>::QInstance().pHEALTH)
    {
        ValueModifierEffect::ModifyActorValue(apActor, afModifier, 0);
        float fsecondaryMagnitude = GetSecondaryAVWeight() * afModifier;
        ForEachValue_140c84e20(BSTSingletonImplicit<ActorValue>::QInstance().ConditionActorValuesA, ApplySecondary_140c84e20(this, apActor, fsecondaryMagnitude));
    }
    else
    {
        DualValueModifierEffect::ModifyActorValue(apActor, afModifier, 0);
    }
}
}   // namespace f4m_140c84e20

// @f4 0x140c84f10
namespace f4m_140c84f10 {
class BGSSaveFormBuffer;

struct BGSSaveLoadBuffer {
    uint8_t* pBuffer; // 0x0
};

class BGSSaveGameBuffer {
public:
    char pad00[0x8];
    BGSSaveLoadBuffer Buffer;  // 0x08
    uint32_t iBufferSize;      // 0x10
    uint32_t iBufferPosition;  // 0x14

    void ExpandBuffer(unsigned int auiMinSize);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer {
public:
};

class DualValueModifierEffect {
public:
    virtual void SaveGame(BGSSaveFormBuffer *apSaveGameBuffer) const;
    char pad08[0xb0];
};

class StimpakEffect : public DualValueModifierEffect {
public:
    bool EssentialTeammate; // 0xb8

    virtual void SaveGame(BGSSaveFormBuffer *apSaveGameBuffer) const;
};

// src: PC_PDB_2019 0x140c84f10
void StimpakEffect::SaveGame(BGSSaveFormBuffer *apSaveGameBuffer) const
{
    DualValueModifierEffect::SaveGame(apSaveGameBuffer);
    bool EssentialTeammate = this->EssentialTeammate;
    uint32_t v5 = apSaveGameBuffer->iBufferPosition + 1;
    if (v5 > apSaveGameBuffer->iBufferSize) {
        apSaveGameBuffer->ExpandBuffer(v5);
    }
    apSaveGameBuffer->Buffer.pBuffer[apSaveGameBuffer->iBufferPosition] = EssentialTeammate;
    apSaveGameBuffer->iBufferPosition = v5;
}
}   // namespace f4m_140c84f10

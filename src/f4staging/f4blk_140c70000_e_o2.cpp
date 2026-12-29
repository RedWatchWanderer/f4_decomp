// src/f4staging/f4blk_140c70000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "TESForm.h"
#include "MemoryManager.h"

// @f4 0x140c7e000
namespace f4m_140c7e000 {
class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();
    virtual bool GetUseParticleAttachExtent() const;   // slot 17 in the game
};

// src: PC_PDB_2019 0x140c7e000
bool WeaponEnchantmentController::GetUseParticleAttachExtent() const
{
    return true;
}
}   // namespace f4m_140c7e000

// @f4 0x140c7e010
namespace f4m_140c7e010 {
class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();
    virtual bool GetDoParticles() const;   // slot 18 in the game
};

// src: PC_PDB_2019 0x140c7e010
bool WeaponEnchantmentController::GetDoParticles() const
{
    return true;
}
}   // namespace f4m_140c7e010

// @f4 0x140c7e020
namespace f4m_140c7e020 {
class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();
    virtual bool GetParticlesUseLocalSpace() const;   // slot 19 in the game
};

// src: PC_PDB_2019 0x140c7e020
bool WeaponEnchantmentController::GetParticlesUseLocalSpace() const
{
    return true;
}
}   // namespace f4m_140c7e020

// @f4 0x140c7e030
namespace f4m_140c7e030 {
class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();
    virtual bool GetUseRootWorldRotate() const;   // slot 20 in the game
};

// src: PC_PDB_2019 0x140c7e030
bool WeaponEnchantmentController::GetUseRootWorldRotate() const
{
    return true;
}
}   // namespace f4m_140c7e030

// @f4 0x140c7e040
namespace f4m_140c7e040 {
class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();
    virtual bool GetIsRootActor() const;   // slot 21 in the game
};

// src: PC_PDB_2019 0x140c7e040
bool WeaponEnchantmentController::GetIsRootActor() const
{
    return false;
}
}   // namespace f4m_140c7e040

// @f4 0x140c7e050
namespace f4m_140c7e050 {
class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();
    virtual bool GetShaderUseParentCell() const;   // slot 25 in the game
};

// src: PC_PDB_2019 0x140c7e050
bool WeaponEnchantmentController::GetShaderUseParentCell() const
{
    return false;
}
}   // namespace f4m_140c7e050

// @f4 0x140c7e060
namespace f4m_140c7e060 {
class WeaponEnchantmentController
{
public:
    virtual ~WeaponEnchantmentController();
    virtual bool GetAllowTargetRoot() const;   // slot 28 in the game
};

// src: PC_PDB_2019 0x140c7e060
bool WeaponEnchantmentController::GetAllowTargetRoot() const
{
    return false;
}
}   // namespace f4m_140c7e060

// @f4 0x140c7e070
namespace f4m_140c7e070 {
struct Object;
class Type1_28;
struct Result0;

struct Object
{
	char pad00[0x28];
	Type1_28* p28;
};

class Type1_28
{

public:
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual void V3();
	virtual Result0* V4();
};

struct Result0
{
	char pad00[0x134];
	unsigned short u134;
};



unsigned char FUN_140c7e070(Object* apThis)
{
	Type1_28* v0 = apThis->p28;
	if (v0)
	{
	Result0* r0 = v0->V4();
	Result0* v1 = r0;
	if (v1)
	{
	if (v1->u134)
	{
	return 1;
	}
	}
	}
	return 0;
}
}   // namespace f4m_140c7e070

// @f4 0x140c7e0b0
namespace f4m_140c7e0b0 {
typedef uint64_t code_t(...);

extern void* DAT_1459d6fd0;
extern int DAT_1458e2998;
extern "C" uint64_t FUN_1403fe540(uint64_t, uint64_t, uint64_t);
extern "C" uint64_t FUN_140dffd00(uint64_t, uint64_t, uint32_t);
extern "C" uint64_t FUN_140e11710(uint64_t, uint64_t);
extern "C" uint64_t FUN_140e70ef0(uint64_t, uint64_t, uint64_t, int);
extern "C" uint64_t FUN_140e70f50(uint64_t, uint64_t);
extern "C" uint64_t FUN_14281cc40(uint64_t);

void FUN_140c7e0b0(int64_t a1)
{
  uint32_t u4;
  uint64_t u9;
  uint64_t u6;
  uint64_t u8;
  uint64_t *pu7;
  int64_t *pl8;
  int64_t l2;
  int64_t l10;
  int64_t *pl11;
  int iFirstPerson;
  uint64_t *sp;
  uint8_t h8 [8];
  struct { uint8_t m0[8]; uint64_t * m8; } s18;

  u4 = (uint32_t)((**(code_t **)(**(int64_t **)(a1 + 8) + 0xb0))(*(int64_t **)(a1 + 8)));
  u9 = *(uint64_t *)(a1 + 0x10);
  u6 = FUN_140e11710(u9,u4);
  pu7 = (uint64_t *)FUN_1403fe540(u9,(uint64_t)(h8),u6);
  pl8 = (int64_t *)FUN_140dffd00(u9,(uint64_t)(s18.m0),*(uint32_t *)pu7);
  iFirstPerson = 1;
  l2 = *pl8;
  sp = s18.m8;
  if (sp != (uint64_t *)0x0) {
    if (_InterlockedDecrement((long *)(sp + 1)) == 0) {
      (**(code_t **)*sp)(sp,iFirstPerson);
    }
  }
  if (l2 == 0) {
    return;
  }
  pl8 = *(int64_t **)(a1 + 0x10);
  l10 = pl8[0x60];
  if ((pl8 != (int64_t *)DAT_1459d6fd0) || ((char)((**(code_t **)(*pl8 + 0x470))(pl8)) != '\0')) {
    iFirstPerson = 0;
  }
  *(uint8_t *)(a1 + 0x38) = (uint8_t)iFirstPerson;
  if ((*(char *)(l2 + 0x2cf) == '\a') || ((int)((**(code_t **)(**(int64_t **)(a1 + 8) + 0xb0))(*(int64_t **)(a1 + 8))) == 0)) {
    u8 = (**(code_t **)(**(int64_t **)(a1 + 0x10) + 0x508))(*(int64_t **)(a1 + 0x10),*(uint8_t *)(a1 + 0x38));
    pl8 = (int64_t *)FUN_140e70f50(l10,u8);
  }
  else {
    u8 = (**(code_t **)(**(int64_t **)(a1 + 0x10) + 0x508))(*(int64_t **)(a1 + 0x10),*(uint8_t *)(a1 + 0x38));
    pl8 = (int64_t *)FUN_140e70ef0(l10,*(uint64_t *)(a1 + 0x10),u8,DAT_1458e2998);
  }
  if (pl8 == (int64_t *)0x0) {
    return;
  }
  l10 = (**(code_t **)(*pl8 + 0x20))(pl8);
  if (l10 == 0) {
    return;
  }
  if (*(short *)(l10 + 0x134) == 0) {
    return;
  }
  if ((*(uint8_t *)(*(int64_t *)(a1 + 0x18) + 0xeb) & 1) != 0) {
    pl11 = (int64_t *)FUN_14281cc40((uint64_t)(pl8));
    if (pl11 != (int64_t *)0x0) {
      pl8 = pl11;
    }
  }
  else {
    pl8 = (int64_t *)(*(int64_t *)(*(int64_t *)(l10 + 0x128)));
  }
  ((int64_t **)a1)[5] = pl8;
  ((int64_t **)a1)[6] = (int64_t *)(l2);
  return;
}
}   // namespace f4m_140c7e0b0

// @f4 0x140c7e220
namespace f4m_140c7e220 {
// The destructor of ReferenceEffectController: an empty body, so it only sets the class's own vtable.  src: RTTI (the vtable it stores)

// src: RTTI
class ReferenceEffectController {
public:
    virtual ~ReferenceEffectController();
};

ReferenceEffectController::~ReferenceEffectController()
{
}
}   // namespace f4m_140c7e220

// @f4 0x140c7e240
namespace f4m_140c7e240 {
// A global singleton pointer.
extern void* DAT_145aa4388;

// Returns the singleton stored at DAT_145aa4388.
void* FUN_140c7e240()
{
    return DAT_145aa4388;
}
}   // namespace f4m_140c7e240

// @f4 0x140c7e250
namespace f4m_140c7e250 {
class BGSArtObject;

class Sky
{
public:
    static BGSArtObject* GetCurrentEffectArt();
};

class SkyEffectController
{
public:
    virtual ~SkyEffectController();
    virtual BGSArtObject* GetHitEffectArt() const;   // slot 12 in the game
};

// src: PC_PDB_2019 0x140c7e250
BGSArtObject* SkyEffectController::GetHitEffectArt() const
{
    return Sky::GetCurrentEffectArt();
}
}   // namespace f4m_140c7e250

// @f4 0x140c7e260
namespace f4m_140c7e260 {
class TESEffectShader;

class SkyEffectController
{
public:
    virtual ~SkyEffectController();
    virtual TESEffectShader* GetHitEffectShader() const;   // slot 13 in the game
};

// src: PC_PDB_2019 0x140c7e260
TESEffectShader* SkyEffectController::GetHitEffectShader() const
{
    return NULL;
}
}   // namespace f4m_140c7e260

// @f4 0x140c7e270
namespace f4m_140c7e270 {
class SkyEffectController
{
public:
    virtual ~SkyEffectController();
    virtual bool GetManagerHandlesSaveLoad() const;   // slot 14 in the game
};

// src: PC_PDB_2019 0x140c7e270
bool SkyEffectController::GetManagerHandlesSaveLoad() const
{
    return false;
}
}   // namespace f4m_140c7e270

// @f4 0x140c7e280
namespace f4m_140c7e280 {
class SkyEffectController
{
public:
    virtual ~SkyEffectController();
    virtual bool EffectAttachesToCamera() const;   // slot 26 in the game
};

// src: PC_PDB_2019 0x140c7e280
bool SkyEffectController::EffectAttachesToCamera() const
{
    return true;
}
}   // namespace f4m_140c7e280

// @f4 0x140c7e290
namespace f4m_140c7e290 {
class Sky
{
public:
    static bool ReferenceEffectRotatesWithCamera();
};

class SkyEffectController
{
public:
    virtual ~SkyEffectController();
    virtual bool EffectRotatesWithCamera() const;   // slot 27 in the game
};

// src: PC_PDB_2019 0x140c7e290
bool SkyEffectController::EffectRotatesWithCamera() const
{
    return Sky::ReferenceEffectRotatesWithCamera();
}
}   // namespace f4m_140c7e290

// @f4 0x140c7e2a0
namespace f4m_140c7e2a0 {
class ReferenceEffect;

class Sky
{
public:
    static void RemoveReferenceEffect(ReferenceEffect* apEffect);
};

class SkyEffectController
{
public:
    virtual ~SkyEffectController();
    virtual void RemoveHitEffect(ReferenceEffect* apHitEffect);   // slot 10 in the game
};

// src: PC_PDB_2019 0x140c7e2a0
void SkyEffectController::RemoveHitEffect(ReferenceEffect* apHitEffect)
{
    Sky::RemoveReferenceEffect(apHitEffect);
}
}   // namespace f4m_140c7e2a0

// @f4 0x140c7e2b0
namespace f4m_140c7e2b0 {
extern void* DAT_145aa4378;

void* FUN_140c7e2b0()
{
    return DAT_145aa4378;
}
}   // namespace f4m_140c7e2b0

// @f4 0x140c7e2c0
namespace f4m_140c7e2c0 {
void* FUN_140c7e2c0(void** self, void* value) { *self = value; return self; }
}   // namespace f4m_140c7e2c0

// @f4 0x140c7e2d0
namespace f4m_140c7e2d0 {
struct Target;
void FUN_140011500(Target* target);

// Visits the target held by an iterator slot; tells the caller to continue.
int FUN_140c7e2d0(Target** slot)
{
    FUN_140011500(*slot);
    return 1;
}
}   // namespace f4m_140c7e2d0

// @f4 0x140c7e300
namespace f4m_140c7e300 {
struct Target;
void FUN_1400115b0(Target* target);

// Visits the target held by an iterator slot; tells the caller to continue.
int FUN_140c7e300(Target** slot)
{
    FUN_1400115b0(*slot);
    return 1;
}
}   // namespace f4m_140c7e300

// @f4 0x140c7e3b0
namespace f4m_140c7e3b0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c7e3b0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c7e3b0

// @f4 0x140c7e430
namespace f4m_140c7e430 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c7e430(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c7e430

// @f4 0x140c7e4b0
namespace f4m_140c7e4b0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c7e4b0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c7e4b0

// @f4 0x140c7e540
namespace f4m_140c7e540 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c7e540(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c7e540

// @f4 0x140c7e590
namespace f4m_140c7e590 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c7e590(ManagedObject* const& object)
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
}   // namespace f4m_140c7e590

// @f4 0x140c7e610
namespace f4m_140c7e610 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c7e610(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c7e610

// @f4 0x140c7e630
namespace f4m_140c7e630 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c7e630(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c7e630

// @f4 0x140c7e680
namespace f4m_140c7e680 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c7e680 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c7e680 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c7e680* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c7e680* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c7e680(void* context, Entry140c7e680** item)
{
    EntryManager140c7e680* manager = DAT_1458cd0a0;
    Entry140c7e680* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c7e680

// @f4 0x140c7e6d0
namespace f4m_140c7e6d0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c7e6d0(ManagedObject* const& object)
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
}   // namespace f4m_140c7e6d0

// @f4 0x140c7e750
namespace f4m_140c7e750 {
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
int FUN_140c7e750(TypeMatcher* matcher, Form** slot)
{
    if ((*slot)->formType == *matcher->type)
        FUN_140011500(*matcher->target, slot);
    return 1;
}
}   // namespace f4m_140c7e750

// @f4 0x140c7e790
namespace f4m_140c7e790 {
void FUN_1400115b0(void* apArg1);

int FUN_140c7e790(void* apArg1)
{
    apArg1 = *(void**)*(void**)(apArg1);
    FUN_1400115b0(apArg1);
    return 1;
}
}   // namespace f4m_140c7e790

// @f4 0x140c7e7d0
namespace f4m_140c7e7d0 {
struct Form_140c7e7d0
{
    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint16_t unk18;
    uint8_t formType;
};

struct Collector_140c7e7d0
{
    void* unk00;
};

void FUN_1400115b0(void* collector, Form_140c7e7d0** form);

struct Functor_140c7e7d0
{
    const uint8_t* formType;
    Collector_140c7e7d0** collector;

    uint32_t operator()(Form_140c7e7d0** form) const
    {
        if ((*form)->formType == *formType)
            FUN_1400115b0((*collector)->unk00, form);
        return 1;
    }
};

uint32_t FUN_140c7e7d0(Functor_140c7e7d0* self, Form_140c7e7d0** form)
{
    return (*self)(form);
}
}   // namespace f4m_140c7e7d0

// @f4 0x140c7e800
namespace f4m_140c7e800 {
// src: RTTI
class TESEffectShader : public TESForm {
};

struct Reader;
bool FUN_140d06bc0(Reader* reader, uint32_t* formID);
TESForm* FUN_140152c90(uint32_t formID);

// Reads a form id and resolves it to a TESEffectShader; returns whether the read worked.
bool FUN_140c7e800(Reader* reader, TESEffectShader** out)
{
    uint32_t formID = 0;
    bool result = FUN_140d06bc0(reader, &formID);
    *out = dynamic_cast<TESEffectShader*>(FUN_140152c90(formID));
    return result;
}
}   // namespace f4m_140c7e800

// @f4 0x140c7e860
namespace f4m_140c7e860 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

// src: RTTI (.?AVReferenceEffectController@@)
class ReferenceEffectController {
public:
    virtual ~ReferenceEffectController() {}
};

// src: RTTI (.?AVWeaponEnchantmentController@@)
class WeaponEnchantmentController : public ReferenceEffectController {
public:
    virtual ~WeaponEnchantmentController() {}
};

// src: RTTI (slot 0 of WeaponEnchantmentController's vtable: its scalar deleting destructor, written out). Runs the destructor
// chain, which only restores the base vtable, and returns the memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(WeaponEnchantmentController* object, unsigned int flags)
{
    object->WeaponEnchantmentController::~WeaponEnchantmentController();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c7e860

// @f4 0x140c7e8f0
namespace f4m_140c7e8f0 {
struct ListNode {
    void* item;
    ListNode* next;
};

void FUN_140656d60(ListNode* node);
void FUN_141b0f450(void* heap, void* state);
void FUN_141b0f2e0(void* heap, void* memory, bool flag);
extern char DAT_1438cc980;
extern int DAT_1438cce00;

typedef void (*NodeCallback)(ListNode* node, void* context);

// Removes the first node holding the given item from a singly linked list whose head node is embedded.
void FUN_140c7e8f0(ListNode* list, void** itemPointer, NodeCallback callback, void* context)
{
    void* item = *itemPointer;
    if (item == 0)
        return;
    ListNode* second = list->next;
    if (second == 0 && list->item == 0)
        return;
    ListNode* previous = list;
    ListNode* node = list;
    do {
        if (node->item == item)
            break;
        previous = node;
        node = node->next;
    } while (node);
    if (node == 0)
        return;
    if (node == list) {
        if (second) {
            list->next = second->next;
            list->item = second->item;
            second->next = 0;
            if (callback) {
                callback(second, context);
                return;
            }
            FUN_140656d60(second);
            if (DAT_1438cce00 != 2)
                FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
            FUN_141b0f2e0(&DAT_1438cc980, second, false);
        } else {
            list->item = 0;
        }    } else {
        previous->next = node->next;
        node->next = 0;
        if (callback) {
            callback(node, context);
            return;
        }
        FUN_140656d60(node);
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, node, false);
    }
}
}   // namespace f4m_140c7e8f0

// @f4 0x140c7ea20
namespace f4m_140c7ea20 {
class ReferenceEffect;

template<class T>
class BSSimpleList
{
public:
	void Remove(const T& item, void (__cdecl* apDeallocateFn)(BSSimpleList<T>*, void*), void* apArg);
};

class ActiveEffect
{
public:
	void RemoveHitEffect(ReferenceEffect* apHitEffect);

	char pad00[0x68];
	BSSimpleList<ReferenceEffect*>* pHitEffects;
};

// src: PC_PDB_2019 0x140c7ea20
void ActiveEffect::RemoveHitEffect(ReferenceEffect* apHitEffect)
{
	BSSimpleList<ReferenceEffect*>* v0 = this->pHitEffects;
	if (v0)
	{
		v0->Remove(apHitEffect, 0, 0);
	}
}
}   // namespace f4m_140c7ea20

// @f4 0x140c7eaf0
namespace f4m_140c7eaf0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c7eaf0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c7eaf0

// @f4 0x140c7eb40
namespace f4m_140c7eb40 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c7eb40(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140c7eb40

// @f4 0x140c7eb90
namespace f4m_140c7eb90 {
class Actor;
class MagicItem;
class Script;
class ScriptLocals;
class EffectItem { public: Script* GetScript(); };
class ActiveEffect {
public:
    void** vfptr;
    char pad08[0x90];
    ActiveEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};
extern "C" void* DAT_142d31bd8;

class ScriptEffect : public ActiveEffect {
public:
    Script* pScript;
    ScriptLocals* pEffectLocals;
    // src: PC_PDB_2019 0x140c7eb90
    ScriptEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

// src: PC_PDB_2019 0x140c7eb90
ScriptEffect::ScriptEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) : ActiveEffect(apCaster, apSpell, apEffect)
{
    *(void**)this = &DAT_142d31bd8;
    Script* result = apEffect->GetScript();
    this->pScript = result;
    this->pEffectLocals = nullptr;
}
}   // namespace f4m_140c7eb90

// @f4 0x140c7ebe0
namespace f4m_140c7ebe0 {
class ActiveEffect
{
public:
	void ClearTarget();
};

class ScriptEffect
{
public:
	// src: PC_PDB_2019 0x140c7ebe0
	~ScriptEffect();
};

extern void* DAT_142d31bd8[];
void ActiveEffect_dtor(ActiveEffect* apThis);

// src: PC_PDB_2019 0x140c7ebe0
ScriptEffect::~ScriptEffect()
{
	*reinterpret_cast<void**>(this) = DAT_142d31bd8;
	((ActiveEffect*)this)->ClearTarget();
	ActiveEffect_dtor((ActiveEffect*)this);
}
}   // namespace f4m_140c7ebe0

// @f4 0x140c7ec10
namespace f4m_140c7ec10 {
void UpdateInitState(MemoryManager* apInstanceBuffer, unsigned int* apuiInitFence);

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class ScriptLocals {
public:
    ~ScriptLocals();
};

class ActiveEffect {
public:
    virtual void ClearTargetImpl();
};

class Script;
class ScriptEffect : public ActiveEffect {
public:
    char pad08[0x98 - 0x08];
    Script* pScript;
    ScriptLocals* pEffectLocals;
    virtual void ClearTargetImpl();
};

// src: PC_PDB_2019 0x140c7ec10
void ScriptEffect::ClearTargetImpl()
{
    ScriptLocals* value1 = this->pEffectLocals;
    if (value1 != 0) {
        value1->~ScriptLocals();
        int value3 = DAT_1438cce00;
        if (value3 != 2) {
            UpdateInitState(&DAT_1438cc980, (unsigned int*)&DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(value1, false);
    }
    ActiveEffect::ClearTargetImpl();
}
}   // namespace f4m_140c7ec10

// @f4 0x140c7ed60
namespace f4m_140c7ed60 {
class ScriptLocals;
class TESObjectREFR;
class Script {
public:
    ScriptLocals* CloneLocals();
    void RunScriptEffectStart(TESObjectREFR* apTargetRef, ScriptLocals* apEffectLocals);
};

class ActiveEffect {
public:
    virtual void _dtor();
    uint8_t pad08[0x50];
    TESObjectREFR* pTarget;	// 0x58
};

class ScriptEffect : public ActiveEffect {
public:
    uint8_t pad60[0x38];
    Script* pScript;
    ScriptLocals* pEffectLocals;

    virtual void Start();
};

// src: PC_PDB_2019 0x140c7ed60
void ScriptEffect::Start()
{
    Script* p98 = this->pScript;
    if (p98 == nullptr) {
        return;
    }
    if (this->pTarget == nullptr) {
        return;
    }
    ScriptLocals* r = p98->CloneLocals();
    TESObjectREFR* p58 = this->pTarget;
    this->pEffectLocals = r;
    void** vtbl = *reinterpret_cast<void***>(p58);
    typedef void* (*Fn)(void*);
    void* v = reinterpret_cast<Fn>(vtbl[2])(p58);
    this->pScript->RunScriptEffectStart((TESObjectREFR*)v, r);
}
}   // namespace f4m_140c7ed60

// @f4 0x140c7edc0
namespace f4m_140c7edc0 {
void UpdateInitState(MemoryManager* apInstanceBuffer, unsigned int* apuiInitFence);

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class ScriptLocals {
public:
    ~ScriptLocals();
};
class MagicTarget;
class TESObjectREFR;
class Script {
public:
    void RunScriptEffectFinish(TESObjectREFR* apTargetRef, ScriptLocals* apEffectLocals);
};

class ActiveEffect {
public:
    virtual void _dtor();
    char pad08[0x50];
    MagicTarget* pTarget;
};

class ScriptEffect : public ActiveEffect {
public:
    char pad60[0x38];
    Script* pScript;
    ScriptLocals* pEffectLocals;
    virtual void Finish();
};

// src: PC_PDB_2019 0x140c7edc0
void ScriptEffect::Finish()
{
    Script* value1 = this->pScript;
    if (value1 != 0) {
        MagicTarget* value2 = this->pTarget;
        if (value2 != 0) {
            char* value3 = *reinterpret_cast<char**>(value2);
            ScriptLocals* value4 = this->pEffectLocals;
            char* result5 = (*reinterpret_cast<char* (***)(char*)>(value2))[2]((char*)value2);
            Script* value6 = this->pScript;
            value6->RunScriptEffectFinish((TESObjectREFR*)result5, value4);
        }
    }
    ScriptLocals* value8 = this->pEffectLocals;
    if (value8 != 0) {
        value8->~ScriptLocals();
        int value10 = DAT_1438cce00;
        if (value10 != 2) {
            UpdateInitState(&DAT_1438cc980, (unsigned int*)&DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(value8, false);
        this->pEffectLocals = 0;
    }
}
}   // namespace f4m_140c7edc0

// @f4 0x140c7ee60
namespace f4m_140c7ee60 {
class TESObjectREFR;
class ScriptLocals;
class Script {
public:
    void RunScriptEffectUpdate(TESObjectREFR* apTargetRef, ScriptLocals* apEffectLocals, float afSecondsElapsed);
};

class ActiveEffect {
public:
    virtual void _dtor();
    char pad08[0x50];
    TESObjectREFR* pTarget;	// 0x58
};

class ScriptEffect : public ActiveEffect
{
public:
    char pad60[0x38];
    Script* pScript;
    ScriptLocals* pEffectLocals;
    virtual void Update(float afSecondsElapsed);
};

// src: PC_PDB_2019 0x140c7ee60
void ScriptEffect::Update(float afSecondsElapsed)
{
    if (this->pScript)
    {
        TESObjectREFR* v0 = this->pTarget;
        if (v0)
        {
            unsigned __int64 r0 = (*reinterpret_cast<unsigned __int64 (**)(TESObjectREFR*)>(*reinterpret_cast<void***>(v0) + 2))(v0);
            this->pScript->RunScriptEffectUpdate((TESObjectREFR*)r0, this->pEffectLocals, afSecondsElapsed);
        }
    }
}
}   // namespace f4m_140c7ee60

// @f4 0x140c7eec0
namespace f4m_140c7eec0 {
// src: PC_PDB_2019 0x140c7eec0 (function name, parameter and local names)
// src: PDB 1.10.155 (class, member, method and parameter names, bases, slots, layouts, the save helpers' layering)

class BGSLoadFormBuffer;

// src: PDB 1.10.155 (member)
class BGSSaveLoadBuffer
{
public:
    char* pBuffer;
};

// src: PDB 1.10.155 (members, the virtual destructor, SaveDataEndian, ExpandBuffer, the SaveData overload used here
// and SaveSimpleData, with their parameters); SaveData writes a value of its own size directly and hands any other
// size to SaveDataEndian, and SaveSimpleData grows the buffer when needed, as the game's own copies of them do
// (SaveData for bool 0x140006c00, SaveSimpleData<bool> 0x140002410)
class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();

    void SaveDataEndian(const void* apData, unsigned int auiSize, unsigned int auiElementSize,
                        unsigned int aiUnusuedMetaDataArg);

    void SaveData(const bool* apData, unsigned int auiSize, unsigned int aiUnusuedMetaDataArg)
    {
        if (auiSize == sizeof(bool))
            SaveSimpleData(*apData);
        else
            SaveDataEndian(apData, auiSize, sizeof(bool), aiUnusuedMetaDataArg);
    }

    template <class T>
    void SaveSimpleData(T aData)
    {
        unsigned int newPosition = iBufferPosition + sizeof(T);
        if (newPosition > iBufferSize)
            ExpandBuffer(newPosition);
        *reinterpret_cast<T*>(Buffer.pBuffer + iBufferPosition) = aData;
        iBufferPosition = newPosition;
    }

protected:
    void ExpandBuffer(unsigned int);

    BGSSaveLoadBuffer Buffer;
    unsigned int iBufferSize;
    unsigned int iBufferPosition;
};

// src: PDB 1.10.155 (base)
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

// src: PDB 1.10.155 (SaveGame)
class ScriptLocals
{
public:
    void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

class Script;

// src: PDB 1.10.155 (the virtual destructor, slots 1 to 10, SaveGame and LoadGame in slots 11 and 12; the size, 0x98)
class ActiveEffect
{
public:
    virtual ~ActiveEffect();
    virtual void unknownVirtual008();
    virtual void unknown010();
    virtual void unknown018();
    virtual void unknown020();
    virtual void unknown028();
    virtual void unknown030();
    virtual void unknown038();
    virtual void unknown040();
    virtual void unknown048();
    virtual void unknown050();
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

private:
    uint8_t unknown008[0x90];
};

// src: PDB 1.10.155 (base, members, SaveGame; the size, 0xA8)
class ScriptEffect : public ActiveEffect
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const;

private:
    Script* pScript;
    ScriptLocals* pEffectLocals;
};

// Saves the active effect, then whether the effect has script locals, and the locals when it has them. The metadata
// argument is unused by this write and the game's code shows no value for it: written 0.
void ScriptEffect::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer) const
{
    ActiveEffect::SaveGame(apSaveGameBuffer);
    bool bhasLocals = pEffectLocals != 0;
    apSaveGameBuffer->SaveData(&bhasLocals, sizeof(bhasLocals), 0);
    if (bhasLocals)
        pEffectLocals->SaveGame(apSaveGameBuffer);
}
}   // namespace f4m_140c7eec0

// @f4 0x140c7ef50
namespace f4m_140c7ef50 {
class BGSLoadGameBuffer {
public:
    void LoadDataEndian(void* apData, uint32_t auiSize, uint32_t auiElementSize);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer {
};

class ScriptLocals {
public:
    uint8_t pad00[0x30];
    ScriptLocals() throw();
    ~ScriptLocals() throw();
    void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer) throw();
};

class Script {
public:
    ScriptLocals* CloneLocals();
};

class ActiveEffect {
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    uint8_t pad08[0x90];
};

class ScriptEffect : public ActiveEffect {
public:
    Script* pScript;              // 98
    ScriptLocals* pEffectLocals;  // a0

    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140c7ef50
void ScriptEffect::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    ActiveEffect::LoadGame(apLoadGameBuffer);
    bool bhasLocals = false;
    apLoadGameBuffer->LoadDataEndian(&bhasLocals, 1, 1);
    if (bhasLocals) {
        if (pEffectLocals == nullptr) {
            pEffectLocals = pScript->CloneLocals();
        }
        ScriptLocals* p = pEffectLocals;
        if (p != nullptr) {
            p->LoadGame(apLoadGameBuffer);
            return;
        }
        ScriptLocals tempLocals;
        tempLocals.LoadGame(apLoadGameBuffer);
    }
}
}   // namespace f4m_140c7ef50

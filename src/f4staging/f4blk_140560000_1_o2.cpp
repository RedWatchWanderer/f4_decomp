// src/f4staging/f4blk_140560000_1_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include <emmintrin.h>
#include "BSTArray.h"

// @f4 0x140561020
namespace f4m_140561020 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1438ccfd0;
void FUN_140006a20(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_140561020(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_140006a20(&DAT_1438ccfd0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_140561020

// @f4 0x1405610b0
namespace f4m_1405610b0 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_1405610b0(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_1405610b0

// @f4 0x1405610d0
namespace f4m_1405610d0 {
extern void* DAT_1438ccfd8;

void FUN_140004050(void* manager, void* const& item);

// Hands the item to the global manager; always returns true.
bool FUN_1405610d0(void* const& item)
{
    FUN_140004050(DAT_1438ccfd8, item);
    return true;
}
}   // namespace f4m_1405610d0

// @f4 0x140561120
namespace f4m_140561120 {
// Handles a record whose kind field is 0x10000000 or 0x20000000 by passing it to the
// dispatcher's sink, then reports success.

struct Record {
    uint32_t field_00;
    uint32_t field_04;
    uint32_t field_08;
    volatile uint32_t flags;
};

struct DispatchSink {
    uint32_t field_00;
};

struct Dispatcher {
    uint64_t field_00[0x20];
    DispatchSink sink;
};

extern Dispatcher* DAT_1438ccfd0;

void FUN_1400041b0(DispatchSink* sink, Record* record);

bool FUN_140561120(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1438ccfd0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_1400041b0(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_140561120

// @f4 0x140561170
namespace f4m_140561170 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140561170(ManagedObject* const& object)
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
}   // namespace f4m_140561170

// @f4 0x140561220
namespace f4m_140561220 {
typedef void (*StoredCallback1)(uint64_t, uint64_t, uint64_t);
typedef uint64_t (*StoredCallback2)(uint64_t, uint64_t, uint64_t, uint64_t);
typedef uint64_t (*StoredCallback3)(uint64_t);
typedef uint64_t (*StoredCallback4)(uint64_t);
void FUN_14072a720(uint64_t);
void FUN_1405613f0(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);

uint64_t FUN_140561220(int64_t argument1,int64_t *argument2)

{
  char value1;
  uint8_t value2;
  uint64_t value3;
  uint8_t value4 [112];
  
  if (argument2 != (int64_t *)0x0) {
    FUN_14072a720((uint64_t)(value4));
    (*reinterpret_cast<const StoredCallback1*>((*argument2 + 0x40)))((uint64_t)(argument2), (uint64_t)(value4), (uint64_t)(*(uint64_t *)(argument1 + 0x18)));
    value1 = (char)((*reinterpret_cast<const StoredCallback2*>(*argument2))((uint64_t)(argument2), (uint64_t)(*(uint8_t *)(argument1 + 0x28)), (uint64_t)(*(uint64_t *)(argument1 + 0x18)), (uint64_t)(value4)));
    if (value1 != '\0') {
      value3 = (*reinterpret_cast<const StoredCallback3*>((*argument2 + 0x10)))((uint64_t)(argument2));
      value2 = (uint8_t)((*reinterpret_cast<const StoredCallback4*>((*argument2 + 8)))((uint64_t)(argument2)));
      FUN_1405613f0((uint64_t)(value2),(uint64_t)(*(uint64_t *)(argument1 + 8)),(uint64_t)(*(uint32_t *)(argument1 + 0x10)),(uint64_t)(
                    *(uint8_t *)(argument1 + 0x29)),(uint64_t)(*(uint64_t *)(argument1 + 0x20)),(uint64_t)(value3));
    }
  }
  return 1;
}
}   // namespace f4m_140561220

// @f4 0x140561350
namespace f4m_140561350 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1458cd0a0;
void FUN_14000eea0(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_140561350(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_14000eea0(&DAT_1458cd0a0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_140561350

// @f4 0x1405613a0
namespace f4m_1405613a0 {
// Handles a record whose kind field is 0x10000000 or 0x20000000 by passing it to the
// dispatcher's sink, then reports success.

struct Record {
    uint32_t field_00;
    uint32_t field_04;
    uint32_t field_08;
    volatile uint32_t flags;
};

struct DispatchSink {
    uint32_t field_00;
};

struct Dispatcher {
    uint64_t field_00[0x20];
    DispatchSink sink;
};

extern Dispatcher* DAT_1458cd0a0;

void FUN_14000e040(DispatchSink* sink, Record* record);

bool FUN_1405613a0(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1458cd0a0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_14000e040(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_1405613a0

// @f4 0x1405613f0
namespace f4m_1405613f0 {
class TESObjectREFR;

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION : int;
    enum ENTRY_POINT_FUNCTION_TYPE : int;

    typedef void (*FunctionPtr)(TESObjectREFR*, ENTRY_POINT_FUNCTION_TYPE, unsigned char, void**, void*);

    struct EntryPointFunction
    {
        FunctionPtr pFunction;
        void* unk08;
        void* unk10;
    };

    static void ExecuteFunction(ENTRY_POINT_FUNCTION aeFunction, TESObjectREFR* apPerkOwner,
                                ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount,
                                void** apFunctionArgument, void* apData);
};

extern BGSEntryPointFunction::EntryPointFunction DAT_143713430[];

// Dispatches to the handler registered for the given entry point function in a table of 24-byte entries, when there is one.
// src: PC_PDB_2019 0x1405613f0
void BGSEntryPointFunction::ExecuteFunction(ENTRY_POINT_FUNCTION aeFunction, TESObjectREFR* apPerkOwner,
                                            ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount,
                                            void** apFunctionArgument, void* apData)
{
    FunctionPtr handler = DAT_143713430[aeFunction].pFunction;
    if (handler)
        handler(apPerkOwner, aeFunctionType, acArgumentCount, apFunctionArgument, apData);
}
}   // namespace f4m_1405613f0

// @f4 0x140561450
namespace f4m_140561450 {
class TESObjectREFR;

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();
    virtual uint32_t slot1() const;
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int;

protected:
    static bool CheckFunctionArguments(ENTRY_POINT_FUNCTION_TYPE aeExpectedFunctionType,
                                       unsigned char acExpectedFunctionData, TESObjectREFR* apPerkOwner,
                                       ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount,
                                       void** apFunctionArgument, void* apData);
};

extern uint32_t DAT_1437135a0[];

// src: PC_PDB_2019 0x140561450
bool BGSEntryPointFunction::CheckFunctionArguments(ENTRY_POINT_FUNCTION_TYPE aeExpectedFunctionType,
                                                   unsigned char acExpectedFunctionData,
                                                   TESObjectREFR* /*apPerkOwner*/,
                                                   ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                                   unsigned char acArgumentCount,
                                                   void** apFunctionArgument, void* apData)
{
    if (aeExpectedFunctionType != aeFunctionType)
        return false;
    if (DAT_1437135a0[aeExpectedFunctionType] != acArgumentCount)
        return false;

    for (unsigned int i = 0; i < acArgumentCount; ++i) {
        if (!*apFunctionArgument)
            return false;
        ++apFunctionArgument;
    }

    const BGSEntryPointFunctionData* data = static_cast<const BGSEntryPointFunctionData*>(apData);
    if (data && data->slot1() != acExpectedFunctionData)
        return false;
    return true;
}
}   // namespace f4m_140561450

// @f4 0x1405614c0
namespace f4m_1405614c0 {
class TESObjectREFR;

class BGSEntryPointFunctionData
{
public:
    virtual void slot0();
    virtual int32_t slot1();

    char pad08[0x10];
    uint32_t value;
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        VALUE_FUNCTION = 0,
    };

protected:
    static void SetValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                 unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern uint32_t DAT_1437135a0;
namespace {
void SendPerkEntryRun(const BGSEntryPointFunctionData& aFuncData, TESObjectREFR* apTarget, TESObjectREFR* apPerkOwner);
}

// src: PC_PDB_2019 0x1405614c0
void BGSEntryPointFunction::SetValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                             unsigned char acArgumentCount, void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != VALUE_FUNCTION) {
        return;
    }
    if (DAT_1437135a0 != acArgumentCount) {
        return;
    }
    for (uint32_t i = 0; i < acArgumentCount; ++i) {
        if (!apFunctionArgument[i]) {
            return;
        }
    }
    BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
    if (data && data->slot1() != 1) {
        return;
    }
    *static_cast<uint32_t*>(apFunctionArgument[0]) = data->value;
    SendPerkEntryRun(*data, nullptr, apPerkOwner);
}
}   // namespace f4m_1405614c0

// @f4 0x140561550
namespace f4m_140561550 {
class TESObjectREFR;

class BGSEntryPointFunctionData
{
public:
    virtual void slot0();
    virtual int slot1();

    char pad08[0x10];
    float value;
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        VALUE_FUNCTION = 0,
    };

protected:
    static void AddValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                 unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern uint32_t DAT_1437135a0;
namespace {
void SendPerkEntryRun(const BGSEntryPointFunctionData& aFuncData, TESObjectREFR* apTarget, TESObjectREFR* apPerkOwner);
}

// src: PC_PDB_2019 0x140561550
void BGSEntryPointFunction::AddValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                             unsigned char acArgumentCount, void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != VALUE_FUNCTION)
        return;
    if (DAT_1437135a0 != acArgumentCount)
        return;
    for (uint32_t i = 0; i < acArgumentCount; ++i)
    {
        if (!apFunctionArgument[i])
            return;
    }
    BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
    if (data && data->slot1() != 1)
        return;
    float* pvalue = static_cast<float*>(*apFunctionArgument);
    *pvalue += data->value;
    SendPerkEntryRun(*data, nullptr, apPerkOwner);
}
}   // namespace f4m_140561550

// @f4 0x1405615f0
namespace f4m_1405615f0 {
class TESObjectREFR;

class BGSEntryPointFunctionData
{
public:
    virtual void slot0();
    virtual int slot1();

    char pad08[0x10];
    float value;
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        VALUE_FUNCTION = 0,
    };

protected:
    static void MultiplyValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                      unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern "C" uint32_t DAT_1437135a0;
namespace {
void SendPerkEntryRun(const BGSEntryPointFunctionData& aFuncData, TESObjectREFR* apTarget, TESObjectREFR* apPerkOwner);
}

// src: PC_PDB_2019 0x1405615f0
void BGSEntryPointFunction::MultiplyValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                                  unsigned char acArgumentCount, void** apFunctionArgument,
                                                  void* apData)
{
    if (aeFunctionType != VALUE_FUNCTION) {
        return;
    }
    uint32_t count = acArgumentCount;
    if (DAT_1437135a0 != count) {
        return;
    }
    for (uint32_t i = 0; i < count; ++i) {
        if (apFunctionArgument[i] == nullptr) {
            return;
        }
    }
    BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
    if (data != nullptr && data->slot1() != 1) {
        return;
    }
    float* pvalue = static_cast<float*>(*apFunctionArgument);
    *pvalue = data->value * *pvalue;
    SendPerkEntryRun(*data, nullptr, apPerkOwner);
}
}   // namespace f4m_1405615f0

// @f4 0x140561690
namespace f4m_140561690 {
class TESObjectREFR;

namespace BSRandom
{
float Float(float aMin, float aMax);
}

class BGSEntryPointFunctionData
{
public:
    virtual void slot0();
    virtual int slot1();

    char pad08[0x10];
    float unk18;
    float unk1c;
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        VALUE_FUNCTION = 0,
    };

protected:
    static void AddRangeToValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                        unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern int DAT_1437135a0;
namespace {
void SendPerkEntryRun(const BGSEntryPointFunctionData& aFuncData, TESObjectREFR* apTarget, TESObjectREFR* apPerkOwner);
}

// src: PC_PDB_2019 0x140561690
void BGSEntryPointFunction::AddRangeToValueFunction(TESObjectREFR* apPerkOwner,
                                                    ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                                    unsigned char acArgumentCount,
                                                    void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != VALUE_FUNCTION)
        return;

    if (DAT_1437135a0 != acArgumentCount)
        return;

    for (uint32_t i = 0; i < acArgumentCount; ++i) {
        if (apFunctionArgument[i] == 0)
            return;
    }

    BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
    if (data != 0) {
        if (data->slot1() != 2)
            return;
    }

    float* pvalue = static_cast<float*>(apFunctionArgument[0]);
    float sum = BSRandom::Float(data->unk18, data->unk1c) + *pvalue;
    *pvalue = sum;
    SendPerkEntryRun(*data, nullptr, apPerkOwner);
}
}   // namespace f4m_140561690

// @f4 0x140561730
namespace f4m_140561730 {
extern uint32_t DAT_1437135a0;

struct TargetObj;
struct ActorValueInfo;

class ActorValueOwner
{
public:
    virtual void v0();
    virtual float GetValue(const ActorValueInfo* akInfo) const;
};

class TESObjectREFR
{
public:
    virtual void v0();
    char pad8[0x10];
    char pad18[2];
    uint8_t formType;       // 0x1a
    char pad1b[0x3d];
    ActorValueOwner actorValueOwner;   // 0x58
};

struct Holder
{
    virtual void v0();
    virtual int GetType();
    char pad[0x10];
    ActorValueInfo* pActorValue;    // 0x18
    float fMult;                    // 0x20
    void Run(TargetObj* a, TargetObj* b);
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE { kNone = 0 };
    static void AddActorValueMultFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

// src: PC_PDB_2019 0x140561730
void BGSEntryPointFunction::AddActorValueMultFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != 0)
        return;
    if (DAT_1437135a0 != acArgumentCount)
        return;
    for (uint32_t i = 0; i < acArgumentCount; ++i)
    {
        if (!apFunctionArgument[i])
            return;
    }
    Holder* h = (Holder*)apData;
    if (h && h->GetType() != 8)
        return;
    float* pValue = (float*)apFunctionArgument[0];
    TESObjectREFR* actor = 0;
    if (apPerkOwner && apPerkOwner->formType == 0x41)
        actor = apPerkOwner;
    float mult = h->fMult;
    ActorValueInfo* av = h->pActorValue;
    if (actor && av)
    {
        *pValue += actor->actorValueOwner.GetValue(av) * mult;
        h->Run(0, (TargetObj*)apPerkOwner);
    }
}
}   // namespace f4m_140561730

// @f4 0x140561820
namespace f4m_140561820 {
class ActorValueInfo;

class ActorValueOwner
{
public:
    virtual float slot0() { return 0.0f; }
    virtual float GetActorValue(const ActorValueInfo* apInfo) { return 0.0f; }
};

class TESObjectREFR
{
public:
    char pad00[0x1A];
    uint8_t cFormType;
    char pad1B[0x3D];
    ActorValueOwner actorValueOwner;
};

class Actor : public TESObjectREFR
{
};

class BGSEntryPointFunctionData
{
public:
    virtual int slot0() = 0;
    virtual int slot1() = 0;
};

class BGSEntryPointFunctionDataAVAndValue : public BGSEntryPointFunctionData
{
public:
    char pad08[0x10];
    const ActorValueInfo* unk18;
    float unk20;
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        VALUE_FUNCTION = 0,
    };

protected:
    static void SetToActorValueMultFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                            unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern "C" uint32_t DAT_1437135a0;
namespace {
void SendPerkEntryRun(const BGSEntryPointFunctionData& aFuncData, TESObjectREFR* apTarget, TESObjectREFR* apPerkOwner);
}

// src: PC_PDB_2019 0x140561820
void BGSEntryPointFunction::SetToActorValueMultFunction(TESObjectREFR* apPerkOwner,
                                                        ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                                        unsigned char acArgumentCount,
                                                        void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != VALUE_FUNCTION)
        return;

    const uint32_t count = acArgumentCount;
    if (DAT_1437135a0 != count)
        return;

    uint32_t i = 0;
    if (count != 0)
    {
        void** cursor = apFunctionArgument;
        do
        {
            if (*cursor == nullptr)
                return;
            ++i;
            ++cursor;
        } while (i < count);
    }

    BGSEntryPointFunctionDataAVAndValue* data = static_cast<BGSEntryPointFunctionDataAVAndValue*>(apData);
    if (data != nullptr && data->slot1() != 8)
        return;

    float* pvalue = static_cast<float*>(*apFunctionArgument);

    Actor* pperkOwner = nullptr;
    if (apPerkOwner != nullptr && apPerkOwner->cFormType == 0x41)
        pperkOwner = static_cast<Actor*>(apPerkOwner);

    const float fmult = data->unk20;
    const ActorValueInfo* pinfo = data->unk18;

    if (pperkOwner != nullptr && pinfo != nullptr)
    {
        const float value = pperkOwner->actorValueOwner.GetActorValue(pinfo) * fmult;
        *pvalue = value;
        SendPerkEntryRun(*data, nullptr, apPerkOwner);
    }
}
}   // namespace f4m_140561820

// @f4 0x140561910
namespace f4m_140561910 {
extern uint32_t DAT_1437135a0;

class ActorValueInfo;

class TESForm
{
public:
    virtual ~TESForm();

    uint64_t uiUnknown08;   // meaning unknown
    uint32_t uiUnknown10;   // meaning unknown
    uint32_t uiFormID;
    uint16_t usUnknown18;   // meaning unknown
    uint8_t cFormType;
    uint8_t cUnknown1B;     // meaning unknown
    uint32_t uiUnknown1C;   // meaning unknown
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    uint32_t uiRefCount;
    uint32_t uiUnknown0C;   // meaning unknown
};

class BSTEventSinkA
{
public:
    virtual ~BSTEventSinkA();
};

class BSTEventSinkB
{
public:
    virtual ~BSTEventSinkB();
};

class BSTEventSinkC
{
public:
    virtual ~BSTEventSinkC();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class IKeywordFormBase
{
public:
    virtual ~IKeywordFormBase();
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetValue(ActorValueInfo* apInfo);
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSinkA, public BSTEventSinkB,
    public BSTEventSinkC, public IAnimationGraphManagerHolder, public IKeywordFormBase, public ActorValueOwner
{
public:
    virtual ~TESObjectREFR();
};

class BGSPerkEntry
{
public:
    virtual ~BGSPerkEntry();
    virtual uint32_t GetType();   // guess

    uint64_t uiUnknown08;   // meaning unknown
    uint64_t uiUnknown10;   // meaning unknown
    ActorValueInfo* pActorValueInfo;   // guess
    float fMultiplier;                 // guess
};

// `anonymous namespace'::SendPerkEntryRun
void FUN_140562b90(BGSPerkEntry* apEntry, TESObjectREFR* apTarget, TESObjectREFR* apOwner);

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE
    {
        ENTRY_POINT_FUNCTION_TYPE_INVALID = 0
    };

protected:
    static void MultiplyActorValueMultFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

// src: PC_PDB_2019 0x140561910
void BGSEntryPointFunction::MultiplyActorValueMultFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != ENTRY_POINT_FUNCTION_TYPE_INVALID)
        return;
    if (DAT_1437135a0 != acArgumentCount)
        return;
    for (uint32_t i = 0; i < acArgumentCount; ++i)
    {
        if (!apFunctionArgument[i])
            return;
    }

    BGSPerkEntry* pEntry = static_cast<BGSPerkEntry*>(apData);
    if (pEntry && pEntry->GetType() != 8)
        return;

    float* pfValue = static_cast<float*>(apFunctionArgument[0]);
    TESObjectREFR* pActor = 0;
    if (apPerkOwner && apPerkOwner->cFormType == 0x41)
        pActor = apPerkOwner;

    float fMultiplier = pEntry->fMultiplier;
    ActorValueInfo* pInfo = pEntry->pActorValueInfo;
    if (pActor && pInfo)
    {
        *pfValue = pActor->GetValue(pInfo) * fMultiplier * *pfValue;
        FUN_140562b90(pEntry, 0, apPerkOwner);
    }
}
}   // namespace f4m_140561910

// @f4 0x140561a00
namespace f4m_140561a00 {
struct TargetObj;
class ActorValueInfo;

class ActorValueOwner
{
public:
    virtual void Slot0();
    virtual float GetValue(const ActorValueInfo* av) const;
};

class TESObjectREFR
{
public:
    char pad00[0x1a];
    unsigned char formType;                 // 0x1a
    char pad1b[0x58 - 0x1b];
    ActorValueOwner avOwner;                // 0x58
};

struct Holder
{
    virtual void Slot0();
    virtual int GetType();
    char pad08[0x10];
    const ActorValueInfo* pActorValue;      // 0x18
    float fMult;                            // 0x20
    void Run(TargetObj* a, TargetObj* b);
};

extern int DAT_1437135a0;

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE { TYPE_0 };
    static void MultiplyOnePlusActorValueMultFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

// src: PC_PDB_2019 0x140561a00
void BGSEntryPointFunction::MultiplyOnePlusActorValueMultFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != 0)
        return;
    if (DAT_1437135a0 != acArgumentCount)
        return;
    for (unsigned int i = 0; i < acArgumentCount; i++)
    {
        if (!apFunctionArgument[i])
            return;
    }
    Holder* holder = (Holder*)apData;
    if (holder && holder->GetType() != 8)
        return;
    float* pValue = (float*)apFunctionArgument[0];
    TESObjectREFR* actor = 0;
    if (apPerkOwner && apPerkOwner->formType == 0x41)
        actor = apPerkOwner;
    float mult = holder->fMult;
    const ActorValueInfo* av = holder->pActorValue;
    if (actor && av)
    {
        float value = actor->avOwner.GetValue(av);
        *pValue = (value * mult + 1.0f) * *pValue;
        holder->Run(0, (TargetObj*)apPerkOwner);
    }
}
}   // namespace f4m_140561a00

// @f4 0x140561b00
namespace f4m_140561b00 {
class TESObjectREFR;

class BGSEntryPointFunctionData
{
public:
    virtual void slot0();
    virtual int slot1();
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        VALUE_FUNCTION = 0,
    };

protected:
    static void AbsoluteValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                      unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern "C" int DAT_1437135a0;
extern "C" __m128 DAT_142c48f30;

// src: PC_PDB_2019 0x140561b00
void BGSEntryPointFunction::AbsoluteValueFunction(TESObjectREFR* /*apPerkOwner*/,
                                                  ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                                  unsigned char acArgumentCount,
                                                  void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != VALUE_FUNCTION) {
        return;
    }
    uint32_t n = acArgumentCount;
    if (DAT_1437135a0 != static_cast<int>(n)) {
        return;
    }
    uint32_t i = 0;
    if (acArgumentCount != 0) {
        void** p = apFunctionArgument;
        do {
            if (*p == nullptr) {
                return;
            }
            ++i;
            ++p;
        } while (i < n);
    }
    BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
    if (data != nullptr && data->slot1() != 0) {
        return;
    }
    float* pvalue = static_cast<float*>(apFunctionArgument[0]);
    __m128 v = _mm_load_ss(pvalue);
    v = _mm_and_ps(v, DAT_142c48f30);
    _mm_store_ss(pvalue, v);
}
}   // namespace f4m_140561b00

// @f4 0x140561b70
namespace f4m_140561b70 {
class TESObjectREFR;

class BGSEntryPointFunctionData
{
public:
    virtual void slot0();
    virtual int slot1();
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        VALUE_FUNCTION = 0,
    };

protected:
    static void NegativeAbsoluteValueFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                              unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern "C" int DAT_1437135a0;
extern "C" __m128 DAT_142c48f30;
extern "C" __m128 DAT_142c49190;

// src: PC_PDB_2019 0x140561b70
void BGSEntryPointFunction::NegativeAbsoluteValueFunction(TESObjectREFR* /*apPerkOwner*/,
                                                          ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                                          unsigned char acArgumentCount,
                                                          void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != VALUE_FUNCTION) {
        return;
    }
    uint32_t n = acArgumentCount;
    if (DAT_1437135a0 != static_cast<int>(n)) {
        return;
    }
    uint32_t i = 0;
    if (acArgumentCount != 0) {
        void** p = apFunctionArgument;
        do {
            if (*p == nullptr) {
                return;
            }
            ++i;
            ++p;
        } while (i < n);
    }
    BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
    if (data != nullptr && data->slot1() != 0) {
        return;
    }
    float* pvalue = static_cast<float*>(*apFunctionArgument);
    __m128 v = _mm_load_ss(pvalue);
    v = _mm_and_ps(v, DAT_142c48f30);
    v = _mm_xor_ps(v, DAT_142c49190);
    _mm_store_ss(pvalue, v);
}
}   // namespace f4m_140561b70

// @f4 0x140561db0
namespace f4m_140561db0 {
class TESObjectREFR;
class MagicItem;
class TESBoundObject;
class BGSEntryPointFunctionDataActivateChoice;

class BGSEntryPointFunction {
public:
    enum ENTRY_POINT_FUNCTION_TYPE { };
protected:
    static void AddActivateChoiceFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

class BGSEntryPointFunctionDataActivateChoice {
public:
    virtual void UnknownVirtual00();
    virtual int GetType();
    void* pUnknown08;
    uint16_t usUnknown10;
    uint16_t usUnknown12;
    uint32_t uiUnknown14;
    uint64_t uiUnknown18;
    MagicItem* pSpell;
    uint16_t usFlags; // meaning unknown (bit 0 and bit 1 tested below)
};

// The heap block of a BSTArray that keeps up to N bytes of elements inside the array object.
template <unsigned int N>
class BSTSmallArrayHeapAllocator {
public:
    uint32_t uiCapacity;
    union Data {
        void* pHeapBuffer;
        char cLocalBuffer[N];
    } kData;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase {
public:
    uint32_t Add(const T& aItem);
};

extern uint32_t DAT_1437135a8;
class TESObjectREFR {
public:
    void QuickRelease(MagicItem* apSpell, TESObjectREFR* apTarget, TESBoundObject* apObject);
};

extern TESObjectREFR* DAT_145aa4388;

void FUN_140562b90(BGSEntryPointFunctionDataActivateChoice* apData, TESObjectREFR* apTarget, TESObjectREFR* apOwner);

// src: PC_PDB_2019 0x140561db0
void BGSEntryPointFunction::AddActivateChoiceFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != 2 || DAT_1437135a8 != acArgumentCount)
        return;
    for (uint32_t i = 0; i < acArgumentCount; ++i) {
        if (!apFunctionArgument[i])
            return;
    }
    BGSEntryPointFunctionDataActivateChoice* pData = (BGSEntryPointFunctionDataActivateChoice*)apData;
    if (pData && pData->GetType() != 4)
        return;
    BSTArray<BGSEntryPointFunctionDataActivateChoice*, BSTSmallArrayHeapAllocator<32> >* pArray = (BSTArray<BGSEntryPointFunctionDataActivateChoice*, BSTSmallArrayHeapAllocator<32> >*)apFunctionArgument[0];
    TESObjectREFR* pTarget = (TESObjectREFR*)apFunctionArgument[1];
    float* pResult = (float*)apFunctionArgument[2];
    BGSEntryPointFunctionDataActivateChoice* pfunctionData = pData;
    if (!pArray || !pData)
        return;
    if (pData->usFlags & 1) {
        FUN_140562b90(pData, pTarget, apPerkOwner);
        if (pData->pSpell && pTarget)
            DAT_145aa4388->QuickRelease(pData->pSpell, pTarget, 0);
    } else {
        pArray->Add(pfunctionData);
    }
    bool bSetResult = (pData->usFlags & 2) != 0;
    if (bSetResult && pResult)
        *pResult = 1.0f;
}
}   // namespace f4m_140561db0

// @f4 0x140561eb0
namespace f4m_140561eb0 {
class TESObjectREFR;

class BGSEntryPointFunctionData
{
public:
    virtual void slot0();
    virtual int slot1();

    char pad08[0x10];
    void* unk18;
};

class BGSEntryPointFunction
{
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int
    {
        SELECT_SPELL_FUNCTION = 4,
    };

protected:
    static void SelectSpellFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                    unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

extern "C" int DAT_1437135b0;

// src: PC_PDB_2019 0x140561eb0
void BGSEntryPointFunction::SelectSpellFunction(TESObjectREFR* /*apPerkOwner*/,
                                                ENTRY_POINT_FUNCTION_TYPE aeFunctionType,
                                                unsigned char acArgumentCount,
                                                void** apFunctionArgument, void* apData)
{
    if (aeFunctionType != SELECT_SPELL_FUNCTION) {
        return;
    }
    uint32_t n = acArgumentCount;
    if (DAT_1437135b0 != static_cast<int>(n)) {
        return;
    }
    uint32_t i = 0;
    if (acArgumentCount != 0) {
        void** p = apFunctionArgument;
        do {
            if (*p == nullptr) {
                return;
            }
            ++i;
            ++p;
        } while (i < n);
    }
    BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
    if (data != nullptr && data->slot1() != 5) {
        return;
    }
    *static_cast<void**>(*apFunctionArgument) = data->unk18;
}
}   // namespace f4m_140561eb0

// @f4 0x140561ff0
namespace f4m_140561ff0 {
class TESObjectREFR;
class DynamicMemoryManagementPol;

template <class CharT, int Size, class Policy>
class BSStringT {
public:
    bool Set(const char* apString, unsigned __int64 auiMaxLen);
};

class BSFixedStringCS {
public:
    char pad00[8];
};

class BGSLocalizedString {
public:
    const char* QString() const;
    BSFixedStringCS StringData;
};

class BGSEntryPointFunctionData {
public:
    enum ENTRY_POINT_FUNCTION_DATA : int {
        NONE = 0,
        ONE_VALUE = 1,
        TWO_VALUE = 2,
        LEVELED_LIST = 3,
        ACTIVATE_CHOICE = 4,
        SPELL = 5,
        BOOLEAN_GRAPH_VARIABLE = 6,
        TEXT = 7,
        AV_AND_VALUE = 8,
    };

    virtual ~BGSEntryPointFunctionData();
    virtual ENTRY_POINT_FUNCTION_DATA GetType() const;

    char pad08[0x10];
};

class BGSEntryPointFunctionDataText : public BGSEntryPointFunctionData {
public:
    BGSLocalizedString cText;
};

extern int32_t DAT_1437135b8;

class BGSEntryPointFunction {
public:
    enum ENTRY_POINT_FUNCTION_TYPE : int {
        VALUE_FUNCTION = 0,
        LEVELED_LIST_FUNCTION = 1,
        ACTIVATE_FUNCTION = 2,
        SPECIAL_FUNCTION = 3,
        SELECT_SPELL_FUNCTION = 4,
        SET_BOOLEAN_GRAPH_VARIABLE_FUNCTION = 5,
        SET_TEXT_FUNCTION = 6,
        ENTRY_POINT_FUNCTION_TYPE_COUNT = 7,
    };

protected:
    static void SetTextFunction(TESObjectREFR* apPerkOwner, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData);
};

// Sets the text argument from the entry point function data for SET_TEXT_FUNCTION when all arguments are present.
// src: PC_PDB_2019 0x140561ff0
void BGSEntryPointFunction::SetTextFunction(TESObjectREFR* /*apPerkOwner*/, ENTRY_POINT_FUNCTION_TYPE aeFunctionType, unsigned char acArgumentCount, void** apFunctionArgument, void* apData) {
    if (aeFunctionType == SET_TEXT_FUNCTION && DAT_1437135b8 == acArgumentCount) {
        for (uint32_t i = 0; i < acArgumentCount; ++i) {
            if (!apFunctionArgument[i]) {
                return;
            }
        }
        BGSEntryPointFunctionData* data = static_cast<BGSEntryPointFunctionData*>(apData);
        if (!data || data->GetType() == BGSEntryPointFunctionData::TEXT) {
            BSStringT<char, -1, DynamicMemoryManagementPol>* pstring =
                static_cast<BSStringT<char, -1, DynamicMemoryManagementPol>*>(apFunctionArgument[0]);
            pstring->Set(static_cast<BGSEntryPointFunctionDataText*>(data)->cText.QString(), 0);
        }
    }
}
}   // namespace f4m_140561ff0

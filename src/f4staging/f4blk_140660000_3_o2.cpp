// src/f4staging/f4blk_140660000_3_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stdint.h>
#include "Setting.h"
#include <emmintrin.h>

// @f4 0x140663060
namespace f4m_140663060 {
// An entry in the owner's tracked-reference table.  The interesting handle is kept at +0x100.
struct TrackedRef {
    char beforeHandle[0x100];
    void* handle; // +0x100
};

// The owner of the tracked-reference table.
struct RefOwner {
    char beforeRefs[0x58];
    TrackedRef* refs[26]; // +0x58
};

// The shared reference registry queried by FUN_14006b1f0.
struct RefRegistry {
    char beforeNear[0x118];
    void* nearRef;      // +0x118
    char beforePrimary[0xd8];
    void* primaryRef;   // +0x1f8
    char beforeExtra[0x128];
    void* extraRef;     // +0x328
    void* extraRef2;    // +0x330
};

// State supplied by the caller: a counter to bump and a probe reference.
struct CountState {
    int* count;   // +0x0
    void* probe;  // +0x8
};

extern RefRegistry* FUN_14006b1f0();
extern bool FUN_140df7870(void* probe, void* handle);

// FUN_140663060
void FUN_140663060(RefOwner* owner, CountState* state)
{
    for (int i = 0; i < 26; ++i) {
        TrackedRef* ref = owner->refs[i];
        if (!ref)
            continue;
        void* handle = ref->handle;
        if (!handle)
            continue;
        if (FUN_14006b1f0()->primaryRef == handle ||
            FUN_14006b1f0()->nearRef == handle ||
            FUN_14006b1f0()->extraRef == handle ||
            FUN_14006b1f0()->extraRef2 == handle) {
            if (FUN_140df7870(state->probe, handle))
                ++*state->count;
        }
    }
}
}   // namespace f4m_140663060

// @f4 0x140663110
namespace f4m_140663110 {
typedef float (*Callback)(__int64, __int64);
unsigned char FUN_140663110(__int64 obj, __int64 obj2)
{
    unsigned char result;
    unsigned int index;
    __int64 cursor;
    __int64 ptr;
    __int64 value;
    __int64 ptr2;
    result = 1;
    index = 0;
    cursor = obj + 88;
    again:
    if (result != 0) {
        ptr = *(__int64*)cursor;
        if (ptr != 0) {
            value = *(__int64*)((char*)ptr + 0x100);
            if (value != 0) {
                if (value == *(__int64*)((char*)obj2 + 0x10)) {
                    ptr2 = *(__int64*)((char*)obj2 + 8);
                    if (!(((Callback)*(__int64*)((char*)*(__int64*)((char*)ptr2 + 0x58) + 8))(ptr2 + 88, value) > (float)0)) {
                        *(unsigned char*)*(__int64*)obj2 = 1;
                    }
                }
            }
            result = *(unsigned char*)*(__int64*)obj2 == 0;
        }
        ++index;
        cursor += 8;
        if (index < 26) goto again;
    }
    return result;
}
}   // namespace f4m_140663110

// @f4 0x1406631a0
namespace f4m_1406631a0 {
// Forward declarations
struct BGSBodyPart; // src: PDB 1.10.155
struct ActorValueInfo; // src: PDB 1.10.155
struct Actor; // src: PDB 1.10.155

struct BGSBodyPartData // src: PDB 1.10.155
{
    char pad[0x58];
    BGSBodyPart *pPartArray[26];
};

struct BGSBodyPart // src: reasoned
{
    char pad[0x100];
    const ActorValueInfo *pActorValue;
};

// Lambda captured by value for GetCount (offsets from disassembly) // src: reasoned
struct Lambda_8b8b7bb
{
    unsigned int *uiCount;          // +0
    Actor *arActor;                 // +8
    const ActorValueInfo **arActorValue; // +0x10 (pointer to pointer, per disassembly)
};

// Actor::IsCrippled // src: PDB 1.10.155
char __fastcall FUN_140df7870(Actor *actor, const ActorValueInfo *pActorValue);

// BGSBodyPartData::ForEachPart<<lambda_8b8b7bb...>> // src: PDB 1.10.155
void __fastcall FUN_1406631a0(BGSBodyPartData *thisPtr, const Lambda_8b8b7bb *arFunctor)
{
    BGSBodyPart **pPartArray = thisPtr->pPartArray;
    for (__int64 i = 26; i != 0; --i)
    {
        if (*pPartArray != nullptr)
        {
            const ActorValueInfo *pActorValue = (*pPartArray)->pActorValue;
            if (pActorValue != nullptr
                && pActorValue == *arFunctor->arActorValue
                && FUN_140df7870(arFunctor->arActor, pActorValue))
            {
                ++*arFunctor->uiCount;
            }
        }
        ++pPartArray;
    }
}
}   // namespace f4m_1406631a0

// @f4 0x140663210
namespace f4m_140663210 {
uint64_t FUN_140d6fdc0(uint64_t);
uint64_t FUN_140663060(uint64_t, uint64_t);

uint32_t FUN_140663210(uint64_t arg1, uint64_t arg2)
{
    struct LocalHelperState1 {
        uint64_t value1;
        uint64_t value2;
        uint64_t value3;
    };
    LocalHelperState1 localState1;
    uint32_t localState2;
    localState2 = 0;
    const uint64_t callResult1 = FUN_140d6fdc0(arg2);
    if (callResult1 == 0) {
        const uint32_t value3 = localState2;
        return value3;
    }
    localState1.value2 = arg2;
    localState1.value1 = reinterpret_cast<uintptr_t>(&localState2);
    localState1.value3 = arg1;
    FUN_140663060(callResult1, reinterpret_cast<uintptr_t>(&localState1));
    const uint32_t value7 = localState2;
    return value7;
}
}   // namespace f4m_140663210

// @f4 0x140663270
namespace f4m_140663270 {
uint64_t FUN_140d6fdc0(uint64_t);
uint64_t FUN_140df7870(uint64_t, uint64_t);

int FUN_140663270(int64_t *arg1,uint64_t arg2)
{
  int64_t value1;
  uint64_t value2;
  int64_t *value3;
  int64_t value4;
  int value5;
  
  value5 = 0;
  value1 = FUN_140d6fdc0((uint64_t)(arg2));
  if (value1 != 0) {
    value4 = 0x1a;
    value3 = (int64_t *)(value1 + 0x58);
    do {
      if ((((*value3 != 0) && (value1 = *(int64_t *)(*value3 + 0x100), value1 != 0)) &&
          (value1 == *arg1)) && (value2 = FUN_140df7870((uint64_t)(arg2), (uint64_t)(value1)), (char)value2 != 0)) {
        value5 = value5 + 1;
      }
      value3 = value3 + 1;
      value4 = value4 + -1;
    } while (value4 != 0);
  }
  return value5;
}
}   // namespace f4m_140663270

// @f4 0x140663400
namespace f4m_140663400 {
// The default value.  src: reasoned name
extern "C" float DAT_142c7f024;

// The value holder.  src: reasoned name
struct Holder
{
    char pad000[8];
    float m_f8;   // 0x08
};

// The optional source.  src: reasoned name
struct Some
{
    char pad000[0x98];
    Holder* m_p98;   // 0x98
    char pad0a0[0x28];
    float m_fC8;     // 0xc8
};

// The owner.  src: reasoned name
struct Self
{
    char pad000[0x230];
    Holder* m_p230;   // 0x230
    char pad238[0x28];
    float m_f260;     // 0x260
};

// Picks the value and divides it by the matching scale.
// src: reasoned name
float FUN_140663400(Self* self, Some* a2)
{
    float v = DAT_142c7f024;

    if (a2 != NULL && a2->m_p98 != NULL)
        v = a2->m_p98->m_f8;
    else if (self->m_p230 != NULL)
        v = self->m_p230->m_f8;

    float d = (a2 != NULL) ? a2->m_fC8 : self->m_f260;
    return v / d;
}
}   // namespace f4m_140663400

// @f4 0x140663450
namespace f4m_140663450 {
struct Obj_140663450 {
    uint8_t unk00[0x290];
    float value290;
};

struct Sub_140663450 {
    uint8_t unk00[0xf8];
    float valuef8;
};

extern "C" float FUN_140663450(Obj_140663450* self, Sub_140663450* sub)
{
    if (sub != nullptr) {
        return sub->valuef8;
    }
    return self->value290;
}
}   // namespace f4m_140663450

// @f4 0x140663470
namespace f4m_140663470 {
// src: reasoned name (a small helper whose real name is not known yet). Returns the byte member at offset 0x116.
uint8_t FUN_140663470(void* object)
{
    return *reinterpret_cast<uint8_t*>(static_cast<char*>(object) + 0x116);
}
}   // namespace f4m_140663470

// @f4 0x140663480
namespace f4m_140663480 {
struct TargetStruct
{
    uint64_t unk00[0x2b0 / 8];
    uint32_t unk2b0;
};

struct SourceStruct
{
    uint64_t unk00[0x118 / 8];
    uint32_t unk118;
};

extern "C" int32_t FUN_140663480(TargetStruct* self, SourceStruct* source)
{
    if (source != nullptr)
    {
        return (int32_t)source->unk118;
    }

    return (int32_t)self->unk2b0;
}
}   // namespace f4m_140663480

// @f4 0x1406634a0
namespace f4m_1406634a0 {
// src: reasoned name. Returns the effective value held by the optional source
// record, falling back to this object's own value when no source is supplied.
struct ValueSource {
    char pad[0xd4];
    float value;
};

struct ValueHolder {
    char pad[0x26c];
    float value;

    float GetEffectiveValue(const ValueSource* source) const;
};

float ValueHolder::GetEffectiveValue(const ValueSource* source) const {
    return source ? source->value : this->value;
}
}   // namespace f4m_1406634a0

// @f4 0x1406634c0
namespace f4m_1406634c0 {
struct Obj_1406634c0 {
    uint8_t unk00[0x268];
    float value268;
};

struct Sub_1406634c0 {
    uint8_t unk00[0xd0];
    float valued0;
};

extern "C" float FUN_1406634c0(Obj_1406634c0* self, Sub_1406634c0* sub)
{
    if (sub != nullptr) {
        return sub->valued0;
    }
    return self->value268;
}
}   // namespace f4m_1406634c0

// @f4 0x1406634e0
namespace f4m_1406634e0 {
class FUN_1406634e0_Source
{
public:
    virtual void Unk000();
    virtual void Unk001();
    virtual void Unk002();
    virtual void Unk003();
    virtual void Unk004();
    virtual void Unk005();
    virtual void Unk006();
    virtual void Unk007();
    virtual void Unk008();
    virtual void Unk009();
    virtual void Unk00A();
    virtual void Unk00B();
    virtual void Unk00C();
    virtual void Unk00D();
    virtual void Unk00E();
    virtual void Unk00F();
    virtual void Unk010();
    virtual void Unk011();
    virtual void Unk012();
    virtual void Unk013();
    virtual void Unk014();
    virtual void Unk015();
    virtual void Unk016();
    virtual void Unk017();
    virtual void Unk018();
    virtual void Unk019();
    virtual void Unk01A();
    virtual void Unk01B();
    virtual void Unk01C();
    virtual void Unk01D();
    virtual void Unk01E();
    virtual void Unk01F();
    virtual void Unk020();
    virtual void Unk021();
    virtual void Unk022();
    virtual void Unk023();
    virtual void Unk024();
    virtual void Unk025();
    virtual void Unk026();
    virtual void Unk027();
    virtual void Unk028();
    virtual void Unk029();
    virtual void Unk02A();
    virtual void Unk02B();
    virtual void Unk02C();
    virtual void Unk02D();
    virtual void Unk02E();
    virtual void Unk02F();
    virtual void Unk030();
    virtual void Unk031();
    virtual void Unk032();
    virtual void Unk033();
    virtual void Unk034();
    virtual void Unk035();
    virtual void Unk036();
    virtual void Unk037();
    virtual void Unk038();
    virtual void Unk039();
    virtual void Unk03A();
    virtual void Unk03B();
    virtual void Unk03C();
    virtual void Unk03D();
    virtual void Unk03E();
    virtual void Unk03F();
    virtual void Unk040();
    virtual void Unk041();
    virtual void Unk042();
    virtual void Unk043();
    virtual void Unk044();
    virtual void Unk045();
    virtual void Unk046();
    virtual void Unk047();
    virtual void Unk048();
    virtual void Unk049();
    virtual void Unk04A();
    virtual void Unk04B();
    virtual void Unk04C();
    virtual void Unk04D();
    virtual void Unk04E();
    virtual void Unk04F();
    virtual void Unk050();
    virtual void Unk051();
    virtual void Unk052();
    virtual void Unk053();
    virtual void Unk054();
    virtual void Unk055();
    virtual void Unk056();    virtual void* GetValue(); // 0x2b8
};

// Reasoned: the cached value (0x08), else the source's value, else none.
struct FUN_1406634e0_Object
{
    void* FUN_1406634e0() const;

    FUN_1406634e0_Source* source; // 0x00
    void*                 cached; // 0x08
};

void* FUN_1406634e0_Object::FUN_1406634e0() const
{
    if (cached)
        return cached;
    if (source)
        return source->GetValue();
    return NULL;
}
}   // namespace f4m_1406634e0

// @f4 0x140663500
namespace f4m_140663500 {
// src: reasoned name (a small helper whose real name is not known yet). Returns the byte member at offset 0x117.
uint8_t FUN_140663500(void* object)
{
    return *reinterpret_cast<uint8_t*>(static_cast<char*>(object) + 0x117);
}
}   // namespace f4m_140663500

// @f4 0x140663510
namespace f4m_140663510 {
bool FUN_140663510(uint64_t arg1)
{
    const uint32_t value1 = *reinterpret_cast<const uint32_t*>(arg1 + 0xc);
    return (((value1 >> 11) & 7) - 1) <= 3;
}
}   // namespace f4m_140663510

// @f4 0x140663530
namespace f4m_140663530 {
struct UnknownData
{
    uint8_t unknown000[0xf8];
    float unknown0f8;
    uint8_t unknown0fc[0x194];
    float unknown290;
    uint8_t unknown294[0x3b];
    uint8_t unknown2cf;
};

bool FUN_140663530(UnknownData* object, UnknownData* other)
{
    return object->unknown2cf == 7 ||
           (other != nullptr ? other->unknown0f8 : object->unknown290) > 0.0f;
}
}   // namespace f4m_140663530

// @f4 0x140663560
namespace f4m_140663560 {
// Returns the larger of the two values.
int NiMax(int a, int b) {
    return a > b ? a : b;
}
}   // namespace f4m_140663560

// @f4 0x140663570
namespace f4m_140663570 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x20];
    ActorValueInfo* pAIM_STABILITY;

    static const ActorValueInfo& QAIM_STABILITY();
};

// src: PC_PDB_2019 0x140663570
const ActorValueInfo& ActorValue::QAIM_STABILITY()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pAIM_STABILITY;
}
}   // namespace f4m_140663570

// @f4 0x140663590
namespace f4m_140663590 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x328];
    ActorValueInfo* pATTACK_CONDITION_ALT1;

    static const ActorValueInfo& QATTACK_CONDITION_ALT1();
};

// src: PC_PDB_2019 0x140663590
const ActorValueInfo& ActorValue::QATTACK_CONDITION_ALT1()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pATTACK_CONDITION_ALT1;
}
}   // namespace f4m_140663590

// @f4 0x1406635b0
namespace f4m_1406635b0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x330];
    ActorValueInfo* pATTACK_CONDITION_ALT2;

    static const ActorValueInfo& QATTACK_CONDITION_ALT2();
};

// src: PC_PDB_2019 0x1406635b0
const ActorValueInfo& ActorValue::QATTACK_CONDITION_ALT2()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pATTACK_CONDITION_ALT2;
}
}   // namespace f4m_1406635b0

// @f4 0x1406635d0
namespace f4m_1406635d0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x48];
    ActorValueInfo* pATTACK_DAMAGE_MULT;

    static const ActorValueInfo& QATTACK_DAMAGE_MULT();
};

// src: PC_PDB_2019 0x1406635d0
const ActorValueInfo& ActorValue::QATTACK_DAMAGE_MULT()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pATTACK_DAMAGE_MULT;
}
}   // namespace f4m_1406635d0

// @f4 0x140663610
namespace f4m_140663610 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x58];
    ActorValueInfo* pBLOCK;

    static const ActorValueInfo& QBLOCK();
};

// src: PC_PDB_2019 0x140663610
const ActorValueInfo& ActorValue::QBLOCK()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pBLOCK;
}
}   // namespace f4m_140663610

// @f4 0x140663630
namespace f4m_140663630 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0xa0];
    ActorValueInfo* pCRITICAL_CHANCE;

    static const ActorValueInfo& QCRITICAL_CHANCE();
};

// src: PC_PDB_2019 0x140663630
const ActorValueInfo& ActorValue::QCRITICAL_CHANCE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pCRITICAL_CHANCE;
}
}   // namespace f4m_140663630

// @f4 0x140663690
namespace f4m_140663690 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x2e8];
    ActorValueInfo* pELECTRICAL_RESISTANCE;

    static const ActorValueInfo& QELECTRICAL_RESISTANCE();
};

// src: PC_PDB_2019 0x140663690
const ActorValueInfo& ActorValue::QELECTRICAL_RESISTANCE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pELECTRICAL_RESISTANCE;
}
}   // namespace f4m_140663690

// @f4 0x1406636b0
namespace f4m_1406636b0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x318];
    ActorValueInfo* pENERGY_RESISTANCE;

    static const ActorValueInfo& QENERGY_RESISTANCE();
};

// src: PC_PDB_2019 0x1406636b0
const ActorValueInfo& ActorValue::QENERGY_RESISTANCE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pENERGY_RESISTANCE;
}
}   // namespace f4m_1406636b0

// @f4 0x1406636e0
namespace f4m_1406636e0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x2e0];
    ActorValueInfo* pFIRE_RESISTANCE;

    static const ActorValueInfo& QFIRE_RESISTANCE();
};

// src: PC_PDB_2019 0x1406636e0
const ActorValueInfo& ActorValue::QFIRE_RESISTANCE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pFIRE_RESISTANCE;
}
}   // namespace f4m_1406636e0

// @f4 0x140663700
namespace f4m_140663700 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x2f0];
    ActorValueInfo* pFROST_RESISTANCE;

    static const ActorValueInfo& QFROST_RESISTANCE();
};

// src: PC_PDB_2019 0x140663700
const ActorValueInfo& ActorValue::QFROST_RESISTANCE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pFROST_RESISTANCE;
}
}   // namespace f4m_140663700

// @f4 0x140663720
namespace f4m_140663720 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x118];
    ActorValueInfo* pLEFT_ATTACK_CONDITION;

    static const ActorValueInfo& QLEFT_ATTACK_CONDITION();
};

// src: PC_PDB_2019 0x140663720
const ActorValueInfo& ActorValue::QLEFT_ATTACK_CONDITION()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pLEFT_ATTACK_CONDITION;
}
}   // namespace f4m_140663720

// @f4 0x140663740
namespace f4m_140663740 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x130];
    ActorValueInfo* pLEFT_WEAPON_SPEED_MULT;

    static const ActorValueInfo& QLEFT_WEAPON_SPEED_MULT();
};

// src: PC_PDB_2019 0x140663740
const ActorValueInfo& ActorValue::QLEFT_WEAPON_SPEED_MULT()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pLEFT_WEAPON_SPEED_MULT;
}
}   // namespace f4m_140663740

// @f4 0x140663770
namespace f4m_140663770 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x150];
    ActorValueInfo* pMELEE_DAMAGE;

    static const ActorValueInfo& QMELEE_DAMAGE();
};

// src: PC_PDB_2019 0x140663770
const ActorValueInfo& ActorValue::QMELEE_DAMAGE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pMELEE_DAMAGE;
}
}   // namespace f4m_140663770

// @f4 0x1406637b0
namespace f4m_1406637b0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x170];
    ActorValueInfo* pPERCEPTION;

    static const ActorValueInfo& QPERCEPTION();
};

// src: PC_PDB_2019 0x1406637b0
const ActorValueInfo& ActorValue::QPERCEPTION()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pPERCEPTION;
}
}   // namespace f4m_1406637b0

// @f4 0x1406637d0
namespace f4m_1406637d0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char            pad00[0x188];
    ActorValueInfo* pPOISON_RESISTANCE;

    static const ActorValueInfo& QPOISON_RESISTANCE();
};

// src: PC_PDB_2019 0x1406637d0
const ActorValueInfo& ActorValue::QPOISON_RESISTANCE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pPOISON_RESISTANCE;
}
}   // namespace f4m_1406637d0

// @f4 0x140663800
namespace f4m_140663800 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue {
public:
    char pad00[0x308];
    ActorValueInfo* pRAD_EXPOSURE_RESISTANCE;  // 0x308

    static const ActorValueInfo& QRAD_EXPOSURE_RESISTANCE();
};

// src: PC_PDB_2019 0x140663800
const ActorValueInfo& ActorValue::QRAD_EXPOSURE_RESISTANCE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pRAD_EXPOSURE_RESISTANCE;
}
}   // namespace f4m_140663800

// @f4 0x140663820
namespace f4m_140663820 {
class ActorValueInfo;

template<class T>
struct BSTSingletonImplicit {
    static T &QInstance();
};

class ActorValue {
public:
    char pad000[0x300];
    ActorValueInfo *pRAD_INGESTION_RESISTANCE; // 0x300

    static const ActorValueInfo &QRAD_INGESTION_RESISTANCE();
};

// src: PC_PDB_2019 0x140663820
const ActorValueInfo &ActorValue::QRAD_INGESTION_RESISTANCE()
{
    ActorValue *ptr = &BSTSingletonImplicit<ActorValue>::QInstance();
    return *ptr->pRAD_INGESTION_RESISTANCE;
}
}   // namespace f4m_140663820

// @f4 0x140663840
namespace f4m_140663840 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue {
public:
    char pad00[0x1f8];
    ActorValueInfo* pRIGHT_ATTACK_CONDITION;  // 0x1f8

    static const ActorValueInfo& QRIGHT_ATTACK_CONDITION();
};

// src: PC_PDB_2019 0x140663840
const ActorValueInfo& ActorValue::QRIGHT_ATTACK_CONDITION()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pRIGHT_ATTACK_CONDITION;
}
}   // namespace f4m_140663840

// @f4 0x1406638b0
namespace f4m_1406638b0 {
class CombatState
{
public:
    bool QTargetLost() const;

    char pad00[0x21];
    bool bTargetLost;   // 0x21
};

// src: PC_PDB_2019 0x1406638b0
bool CombatState::QTargetLost() const
{
    return bTargetLost;
}
}   // namespace f4m_1406638b0

// @f4 0x1406638d0
namespace f4m_1406638d0 {
class ActorValueInfo;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue {
public:
    char pad00[0x260];
    ActorValueInfo* pUNARMED_DAMAGE;  // 0x260

    static const ActorValueInfo& QUNARMED_DAMAGE();
};

// src: PC_PDB_2019 0x1406638d0
const ActorValueInfo& ActorValue::QUNARMED_DAMAGE()
{
    return *BSTSingletonImplicit<ActorValue>::QInstance().pUNARMED_DAMAGE;
}
}   // namespace f4m_1406638d0

// @f4 0x1406639d0
namespace f4m_1406639d0 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1458cd0a0;
void FUN_14000eea0(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_1406639d0(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_14000eea0(&DAT_1458cd0a0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_1406639d0

// @f4 0x140663a20
namespace f4m_140663a20 {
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

bool FUN_140663a20(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1458cd0a0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_14000e040(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_140663a20

// @f4 0x140663a90
namespace f4m_140663a90 {
struct MaskResponder14b5 {
    virtual void open();
    virtual void close();
    virtual void sync();
    virtual unsigned char consult(void* arg);   // 0x18
};

struct FlagHolder14b5 {
    unsigned char* flags;            // 0x00
    MaskResponder14b5* consulted;    // 0x08
};

int FUN_140663a90(FlagHolder14b5* self, void* unused, void* arg)
{
    if (arg != NULL) {
        void* a = arg;
        MaskResponder14b5* responder = self->consulted;
        unsigned char* flags = self->flags;
        unsigned char answer = responder->consult(a);
        *flags &= answer;
    }
    return true;
}
}   // namespace f4m_140663a90

// @f4 0x140663af0
namespace f4m_140663af0 {
// FUN_140663af0: a for-each callback: asks the checker at +0x08 about each item (its virtual function 4) and ANDs the
// answer into the result flag at +0x00. Always asks to continue (returns 1).
// src: reasoned (name unknown)

struct Item_140663af0;

class Checker_140663af0 {
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual bool Unk04(Item_140663af0* a_item);  // 20
};

struct Callback_140663af0 {
    bool*              result;   // 00
    Checker_140663af0* checker;  // 08

    uint32_t FUN_140663af0(void* a_key, Item_140663af0* a_item);
};

uint32_t Callback_140663af0::FUN_140663af0(void* a_key, Item_140663af0* a_item)
{
    if (a_item) {
        *result &= checker->Unk04(a_item);
    }
    return 1;
}
}   // namespace f4m_140663af0

// @f4 0x140663b30
namespace f4m_140663b30 {
struct ActorValue;
struct ActorValueCatalog
{
    ActorValue* entries[72];
};

struct ValueOwner;
struct ValueOwnerDispatch
{
    void (*destroy)(ValueOwner*);
    float (*readValue)(ValueOwner*, const ActorValue*);
};

struct ValueOwner
{
    const ValueOwnerDispatch* dispatch;
};

extern float DAT_14372c6f0;
extern float DAT_14372c6d8;
extern float DAT_14372c708;
ActorValueCatalog* FUN_14006b1f0();

float FUN_140663b30(ValueOwner* owner, float baseAmount, float rating)
{
    const float maximum = DAT_14372c6f0;
    const float clampedRating = rating > maximum ? maximum : rating;

    const float adjustment = DAT_14372c6d8;
    float amount = (1.0f - ((adjustment + clampedRating) / (maximum - adjustment)) * DAT_14372c708) * baseAmount;
    ActorValueCatalog* catalog = FUN_14006b1f0();
    const ValueOwnerDispatch* dispatch = owner->dispatch;
    const float multiplier = dispatch->readValue(owner, catalog->entries[0x238 / sizeof(void*)]) * 0.01f;
    if (multiplier > 0.0f)
        amount *= multiplier;
    return amount;
}
}   // namespace f4m_140663b30

// @f4 0x140663bc0
namespace f4m_140663bc0 {
// addr: 0x140663bc0
// src: public symbols, PC_PDB_2019 0x140663bc0 GamePlayFormulas::GetHavokMovementMult
extern float DAT_142c48d60;
extern float DAT_14372c6f0;
extern float DAT_14372c6d8;
extern float DAT_14372c738;
float FUN_140663bc0(float afDrawnWeaponWeight) {
    float result = DAT_142c48d60;
    if (afDrawnWeaponWeight > 0.0f) {
        float hi = DAT_14372c6f0;
        float w = afDrawnWeaponWeight;
        if (w >= hi) w = hi;
        float lo = DAT_14372c6d8;
        if (!(w > lo)) w = lo;
        result = (DAT_142c48d60 - (w - lo) / (hi - lo)) * (DAT_142c48d60 - DAT_14372c738) + DAT_14372c738;
    }
    return result;
}
}   // namespace f4m_140663bc0

// @f4 0x140663cd0
namespace f4m_140663cd0 {
extern SettingT<GameSettingCollection> fMoveWeightMin, fMoveWeightMax, fMoveEncumEffect, fMoveCharRunBase;

extern float DAT_14372c7b0;

class ActorValueInfo;
class ActorValue {
public:
    ActorValueInfo* precedingValues[71];
    ActorValueInfo* speedMult;
};
class ActorValueOwner {
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(const ActorValueInfo& info) const;
};
extern class ActorValue& FUN_14006b1f0();

namespace GamePlayFormulas {
// src: PC_PDB_2019 0x140663cd0
float GetActorRunSpeed(ActorValueOwner* apActor, float afEquippedWeight, bool abSneaking, bool abSprinting) {
    float speed = fMoveCharRunBase.uValue.f;
    float maximum = fMoveWeightMax.uValue.f;
    if (afEquippedWeight > maximum)
        afEquippedWeight = maximum;
    float minimum = fMoveWeightMin.uValue.f;
    float encumbrance = (minimum + afEquippedWeight) / (maximum - minimum);
    speed *= 1.0f - encumbrance * fMoveEncumEffect.uValue.f;
    ActorValue& values = FUN_14006b1f0();
    float multiplier = apActor->GetActorValue(*values.speedMult) * 0.01f;
    if (multiplier > 0.0f)
        speed *= multiplier;
    float result = speed;
    if (abSprinting) result = DAT_14372c7b0 * speed;
    return result;
}
}
}   // namespace f4m_140663cd0

// @f4 0x140663da0
namespace f4m_140663da0 {
extern "C" float DAT_14372c768;

extern "C" float FUN_140663c30();

float FUN_140663da0(float scalar)
{
    float val = FUN_140663c30();
    float factor = DAT_14372c768;
    return val * factor;
}
}   // namespace f4m_140663da0

// @f4 0x140663dd0
namespace f4m_140663dd0 {
extern "C" float DAT_14372c780;

extern "C" float FUN_140663cd0();

float FUN_140663dd0(float scalar)
{
    float val = FUN_140663cd0();
    float factor = DAT_14372c780;
    return val * factor;
}
}   // namespace f4m_140663dd0

// @f4 0x140663e00
namespace f4m_140663e00 {
namespace GamePlayFormulas {
// src: PC_PDB_2019 0x140663e00
float GetActorAmmoDesirability(unsigned short asAmmoDamage)
{
    return _mm_cvtss_f32(_mm_cvtepi32_ps(_mm_cvtsi32_si128(asAmmoDamage)));
}
}
}   // namespace f4m_140663e00

// @f4 0x140663e20
namespace f4m_140663e20 {
namespace GamePlayFormulas {
// src: PC_PDB_2019 0x140663e20
float GetActorClothingDesirability(unsigned int aiClothingValue)
{
    return (float)aiClothingValue;
}
}
}   // namespace f4m_140663e20

// @f4 0x140663e40
namespace f4m_140663e40 {
namespace GamePlayFormulas {
// src: PC_PDB_2019 0x140663e40
float GetActorArmorDesirability(float afActorArmorRating, float afHealth)
{
    return afActorArmorRating + afHealth;
}
}
}   // namespace f4m_140663e40

// @f4 0x140663e50
namespace f4m_140663e50 {
extern "C" float DAT_14372ad58;

extern "C" float FUN_140663e50(float a)
{
    float b = DAT_14372ad58 * a;
    return b >= 0.0f ? b : 0.0f;
}
}   // namespace f4m_140663e50

// @f4 0x140663e70
namespace f4m_140663e70 {
namespace GamePlayFormulas {
// src: PC_PDB_2019 0x140663e70
float GetActorObjectDesirability(unsigned int aiValue)
{
    return (float)aiValue;
}
}
}   // namespace f4m_140663e70

// @f4 0x140663e90
namespace f4m_140663e90 {
extern int DAT_14372a728;
extern float DAT_14372a710;

float FUN_140663e90(int index)
{
    int count = DAT_14372a728;
    float result = 1.0f;
    if (index < count)
    {
        float range = 1.0f - DAT_14372a710;
        float ratio = (float)index / (float)count;
        result = ratio * range + DAT_14372a710;
    }
    return result;
}
}   // namespace f4m_140663e90

// @f4 0x140663ee0
namespace f4m_140663ee0 {
extern float DAT_14372afb0; // 2.0

// Reasoned: scales a count by 2 (the scale is a float constant truncated to an integer).
struct FUN_140663ee0_Owner
{
    int32_t FUN_140663ee0(int32_t count) const;
};

int32_t FUN_140663ee0_Owner::FUN_140663ee0(int32_t count) const
{
    return (int32_t)DAT_14372afb0 * count;
}
}   // namespace f4m_140663ee0

// @f4 0x140663f40
namespace f4m_140663f40 {
extern float DAT_14372b190;
extern float DAT_14372b1a8;
extern float DAT_14372b1f0;
extern float DAT_14372b1c0;
extern float DAT_14372b1d8;

static inline float RoundHalfUp(float f)
{
    int i = (int)f;
    return (float)(i + ((f - (float)i) >= 0.5f ? 1 : 0));
}

namespace GamePlayFormulas { float GetRepairedCondition(int, float, float, int*); }

// src: PC_PDB_2019 0x140663f40
float GamePlayFormulas::GetRepairedCondition(int aiRepairSkill, float afCondition1, float afCondition2, int* apiMinSkillNeeded)
{
    float fSkill = (float)aiRepairSkill;
    afCondition2 = afCondition2 * 0.1f;
    afCondition1 = afCondition1 * 0.1f;
    float skillBonus = (DAT_14372b1a8 - DAT_14372b190) * fSkill * 0.01f;
    float lo = !(afCondition1 >= afCondition2) ? afCondition1 : afCondition2;
    lo = lo * DAT_14372b1c0;
    float range = DAT_14372b1f0 - DAT_14372b1d8;
    float cap = range * fSkill * 0.01f + DAT_14372b1d8;
    float hi = afCondition1 > afCondition2 ? afCondition1 : afCondition2;
    float result = DAT_14372b190 + hi + skillBonus + lo;
    if (result >= cap)
        result = cap;
    if (apiMinSkillNeeded) {
        int hh = (int)RoundHalfUp(hi * 100.0f);
        int rr = (int)RoundHalfUp(result * 100.0f);
        if (rr <= hh)
            *apiMinSkillNeeded = (int)((hi + 0.1f - DAT_14372b1d8) * 100.0f / range);
    }
    return result * 10.0f;
}
}   // namespace f4m_140663f40

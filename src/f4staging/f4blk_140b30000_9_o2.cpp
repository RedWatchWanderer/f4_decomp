// src/f4staging/f4blk_140b30000_9_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <cstdint>
#include "BSTArray.h"
#include "TESForm.h"
#include <string.h>

// @f4 0x140b395a0
namespace f4m_140b395a0 {
// The UI manager singleton and its per-frame byte.  src: reasoned name
extern "C" void* DAT_145aa4388;

// String constants addressed by their image addresses.  src: the executable's literals
extern "C" char DAT_142d1dfc0[];
extern "C" char DAT_142d1e008[];
extern "C" char DAT_142d1e028[];

// Per-frame UI bookkeeping.  src: traced callee
extern "C" void FUN_140e9eb70(void* ui);

// Reads a named value into the out slot.  src: traced callee
union PerkPayload {
    uint32_t value32;  // +0x10
    uint64_t value64;  // +0x10
    void* object;      // +0x10
};

struct PerkValue {
    void* first;       // +0x00
    int32_t type;      // +0x08
    int32_t pad0c;     // +0x0c
    PerkPayload payload;  // +0x10
};

extern "C" void FUN_1420d05e0(void* manager, void* table, const char* name,
                              PerkValue* value, bool firstRank);

// Releases the value's payload when it owns one.  src: traced callee
extern "C" void FUN_1420b9c80(void* owner, PerkValue* value, uint64_t payload);

// Pushes a menu name to the UI.  src: traced callee
extern "C" void FUN_1412be320(const char* menu);

// The perk-selection menu state.  src: reasoned name
struct PerkMenu {
    char pad000[0x20];
    void* field20;      // +0x20
    uint32_t field28;   // +0x28
    char pad2c[4];
    void* field30;      // +0x30
    char pad038[0x152];
    uint8_t field18a;   // +0x18a
};

// Selects the perk menu screen and publishes the perk count to it.
// src: reasoned name ("perkCount", "UIPerkMenuChoosePerk")
void FUN_140b395a0(PerkMenu* self, void* unused, int32_t firstRank)
{
    FUN_140e9eb70(DAT_145aa4388);

    void* ui = DAT_145aa4388;
    uint8_t count = *reinterpret_cast<uint8_t*>(static_cast<char*>(ui) + 0xcf1);
    bool first = (self->field28 & 0x8f) == 0xa;

    PerkValue value;
    value.first = NULL;
    value.type = 4;
    value.payload.value32 = count;

    FUN_1420d05e0(self->field20, self->field30, DAT_142d1dfc0, &value, first);

    uint8_t flags = static_cast<uint8_t>(static_cast<uint32_t>(value.type) >> 6);
    if ((flags & 1) != 0)
        FUN_1420b9c80(value.first, &value, value.payload.value64);

    const char* menu = firstRank == 0 ? DAT_142d1e008 : DAT_142d1e028;
    FUN_1412be320(menu);

    self->field18a = 1;
}
}   // namespace f4m_140b395a0

// @f4 0x140b398d0
namespace f4m_140b398d0 {
// Stops the object's sound handle (+0x180) and, when the form id names a form of type 0x5f, rebuilds the handle from
// that form's sound data (+0x88 -> +0x20) through the audio manager and plays it. Real names unknown.

struct TESForm140b398d0
{
    char unk00[0x1a];
    uint8_t formType;   // 1a
    char unk1b[0x88 - 0x1b];
    struct SoundData140b398d0* sound;   // 88
};

struct SoundData140b398d0
{
    char unk00[0x20];
    char descriptor[0x10];   // 20
};

TESForm140b398d0* FUN_140152c90(uint32_t formID);   // LookupFormByID

struct BSSoundHandle140b398d0
{
    void FUN_141ac8110();   // stop
    void FUN_141ac8040();   // play
};

struct AudioManager140b398d0
{
    void FUN_141aca5d0(BSSoundHandle140b398d0* handle, void* descriptor, float volume, uint32_t flags, void* extra);
};
AudioManager140b398d0* FUN_141ac9a70();

struct SoundOwner140b398d0
{
    void FUN_140b398d0(uint32_t formID);

    char unk000[0x180];
    BSSoundHandle140b398d0 handle;   // 180
};

void SoundOwner140b398d0::FUN_140b398d0(uint32_t formID)
{
    SoundData140b398d0* sound = 0;
    TESForm140b398d0* form = FUN_140152c90(formID);
    if (form && form->formType == 0x5f)
        sound = form->sound;
    handle.FUN_141ac8110();
    if (sound) {
        FUN_141ac9a70()->FUN_141aca5d0(&handle, sound->descriptor, 0.0f, 0x10, 0);
        handle.FUN_141ac8040();
    }
}
}   // namespace f4m_140b398d0

// @f4 0x140b39ae0
namespace f4m_140b39ae0 {
namespace Scaleform { namespace GFx { class Value; } }

struct ProcessedPerksA_t
{
    uint8_t allocator[0x10];
    uint64_t base;
};

class PerkAccumulatorFunc {
public:
    Scaleform::GFx::Value *rPerkObjArray;
    ProcessedPerksA_t ProcessedPerksA;

    PerkAccumulatorFunc(Scaleform::GFx::Value &arPerkArray);
};

void BSTArrayHeapAllocator_ctor(ProcessedPerksA_t *self);
void BSTArrayBase_ctor(uint64_t *self);

// src: PC_PDB_2019 0x140b39ae0
PerkAccumulatorFunc::PerkAccumulatorFunc(Scaleform::GFx::Value &arPerkArray)
{
    ProcessedPerksA_t *processedPerksA = &this->ProcessedPerksA;
    this->rPerkObjArray = &arPerkArray;
    BSTArrayHeapAllocator_ctor(processedPerksA);
    BSTArrayBase_ctor(&processedPerksA->base);
}
}   // namespace f4m_140b39ae0

// @f4 0x140b39b20
namespace f4m_140b39b20 {
template <class T, class Alloc = BSTArrayHeapAllocator>
class BSTArray : public Alloc, public BSTArrayBase {};

class TESObjectREFR;

class BGSPerk {
public:
    uint8_t pad00[0x10];
    uint32_t formFlags;
    uint8_t pad14[0x06];
    uint8_t formType;
    uint8_t pad1b[0x41];
    uint8_t unk5c;

    bool IsDeleted() const { return (formFlags & 0x20) != 0; }
    bool IsPerkAttainable(TESObjectREFR* refr) const;
    bool GetIsPlayable() const;
};

extern "C" TESObjectREFR* DAT_145aa4388;

template <class T, class Alloc>
uint32_t SortedFind(const BSTArray<T, Alloc>& arr, const T& val);

class PipboyPerksData {
public:
    static void GetPerkRankInfo(const BGSPerk* perk, const BGSPerk*& outPerk, uint32_t& curRank, uint32_t& maxRank);
};

class PerkAccumulatorFunc {
public:
    uint8_t pad00[0x08];
    BSTArray<const BGSPerk*, BSTArrayHeapAllocator> processed;

protected:
    void CreatePerkObject(const BGSPerk* perk, uint32_t curRank, uint32_t maxRank, bool hasRank);
    void MarkPerkChainProcessed(const BGSPerk* perk);

public:
    uint32_t Visit(const BGSPerk* perk);
};

uint32_t PerkAccumulatorFunc::Visit(const BGSPerk* form) {
    if (!form->IsDeleted() && form->formType == 0x5f) {
        bool shouldAdd;
        {
            const BGSPerk* key = form;
            shouldAdd = form->IsPerkAttainable(DAT_145aa4388) &&
                        form->unk5c == 0 &&
                        SortedFind(this->processed, key) == static_cast<uint32_t>(-1);
        }
        if (shouldAdd) {
            uint32_t curRank = 0;
            uint32_t maxRank = 0;
            const BGSPerk* outPerk = nullptr;
            PipboyPerksData::GetPerkRankInfo(form, outPerk, curRank, maxRank);
            bool hasRank = (curRank != 0);
            if (outPerk->GetIsPlayable()) {
                CreatePerkObject(outPerk, curRank, maxRank, hasRank);
            }
            MarkPerkChainProcessed(outPerk);
        }
    }
    return 1;
}
}   // namespace f4m_140b39b20

// @f4 0x140b39c00
namespace f4m_140b39c00 {
class ActorValueInfo;
class BGSPerk : public TESForm {
public:
  char formComponents[0x38];
  struct PerkData {
    bool trait;
    signed char level, numRanks;
    bool playable, hidden;
  } Data;
  void GetSPECIALForPerk(ActorValueInfo *&, unsigned &) const;
};
class ActorValueOwner {
public:
  virtual ~ActorValueOwner();
  virtual float GetActorValue(const ActorValueInfo &) const;
  virtual float GetPermanentActorValue(const ActorValueInfo &) const;
  virtual float GetBaseActorValue(const ActorValueInfo &) const;
};
class PlayerCharacter {
public:
  char referenceBases[0x58];
  ActorValueOwner values;
};
extern PlayerCharacter *DAT_145aa4388;
extern bool DAT_14377e058;
namespace UIUtils {
unsigned GetSPECIALIndex(const ActorValueInfo *);
}
namespace Scaleform {
class RefCountVImpl {
public:
  void AddRef();
};
namespace GFx {
class Movie;
class Value {
public:
  class ObjectInterface {
  public:
    virtual ~ObjectInterface();
    Movie *movieRoot;
    void ObjectRelease(Value *, void *);
    bool GetElement(void *, unsigned, Value *) const;
    bool SetElement(void *, unsigned, const Value &);
    bool SetMember(void *, const char *, const Value &, bool);
  };
  enum { Undefined = 0, Null = 1, Boolean = 2, Int = 3, Array = 9, DisplayObject = 10, TypeMask = 0x8f };
  ObjectInterface *pObjectInterface;
  unsigned Type;
  union {
    int integer;
    bool boolean;
    void *object;
  } mValue;
  size_t DataAux;
  Value() : pObjectInterface(0), Type(Undefined) {}
  Value(int n) : pObjectInterface(0), Type(Int) { mValue.integer = n; }
  Value(bool b) : pObjectInterface(0), Type(Boolean) { mValue.boolean = b; }
  bool IsManaged(unsigned bit) const { return ((Type >> bit) & 1) != 0; }
  void SetUndefined() {
    if (IsManaged(6)) {
      pObjectInterface->ObjectRelease(this, mValue.object);
      pObjectInterface = 0;
    }
    Type = Undefined;
  }
  ~Value() { SetUndefined(); }
  unsigned GetType() const { return Type & TypeMask; }
  bool SetMember(const char *name, const Value &value) {
    return pObjectInterface->SetMember(mValue.object, name, value, GetType() == DisplayObject);
  }
  void GetElement(unsigned index, Value &result) const {
    pObjectInterface->GetElement(mValue.object, index, &result);
  }
  void SetElement(unsigned index, const Value &value) {
    pObjectInterface->SetElement(mValue.object, index, value);
  }
};
class Movie : public RefCountVImpl {
public:
  void CreateArray(Value *);
  void Release();
};
} // namespace GFx
template <class T> class Ptr {
public:
  T *ptr;
  Ptr(T *p) : ptr(p) {
    if (p)
      p->AddRef();
  }
  ~Ptr() {
    if (ptr)
      ptr->Release();
  }
};
} // namespace Scaleform
typedef Scaleform::GFx::Value Value;
typedef Scaleform::GFx::Movie Movie;
extern void FUN_1420ff480(Movie *, Value *, const char *, const Value *, unsigned);
class PerkAccumulatorFunc {
  Value &rPerkObjArray;
  struct PerkArray : BSTArrayHeapAllocator, BSTArrayBase {
  } ProcessedPerksA;

protected:
  void PopulateItem(Movie &, Value &, const BGSPerk *, unsigned, unsigned, bool);
  void CreatePerkObject(const BGSPerk *, unsigned, unsigned, bool) throw();
};
// src: PC_PDB_2019 0x140b39c00
void PerkAccumulatorFunc::CreatePerkObject(const BGSPerk *apPerk, unsigned auiCurrRank, unsigned auiMaxRank,
                                           bool abPlayerOwned) throw() {
  if (!apPerk)
    return;
  ActorValueInfo *pSPECIALInfo = 0;
  unsigned specialValue = 0;
  Value newItemObj;
  Scaleform::Ptr<Movie> movie(rPerkObjArray.pObjectInterface->movieRoot);
  apPerk->GetSPECIALForPerk(pSPECIALInfo, specialValue);
  FUN_1420ff480(movie.ptr, &newItemObj, 0, 0, 0);
  Value arrayElem;
  if (pSPECIALInfo) {
    PopulateItem(*movie.ptr, newItemObj, apPerk, auiCurrRank, auiMaxRank, abPlayerOwned);
    unsigned row = DAT_14377e058 ? apPerk->Data.level : specialValue;
    rPerkObjArray.GetElement(row, arrayElem);
    if (arrayElem.GetType() <= Value::Null) {
      movie.ptr->CreateArray(&arrayElem);
      rPerkObjArray.SetElement(row, arrayElem);
    }
    if (arrayElem.GetType() == Value::Array) {
      unsigned SPECIALColumn = UIUtils::GetSPECIALIndex(pSPECIALInfo);
      if (SPECIALColumn != ~0u) {
        if (!row) {
          const int displayRank = static_cast<int>(DAT_145aa4388->values.GetBaseActorValue(*pSPECIALInfo));
          newItemObj.SetMember("displayRank", displayRank);
          newItemObj.SetMember("displayMaxRank", Value(10));
          newItemObj.SetMember("owned", true);
        }
        arrayElem.SetElement(SPECIALColumn, newItemObj);
      } else
        newItemObj.SetUndefined();
    }
  }
}
}   // namespace f4m_140b39c00

// @f4 0x140b39f00
namespace f4m_140b39f00 {
namespace Scaleform {
namespace GFx {

class Movie;

class Value {
public:
    class ObjectInterface {
    public:
        void* methods;
        void* movie;
        bool SetMember(void* pdata, const char* name, const Value& value, bool isdobj);
        void ObjectRelease(Value* val, void* pobj);
    };

    enum ValueType {
        VT_Undefined = 0,
        VT_Boolean = 2,
        VT_Int = 3,
        VT_UInt = 4,
        VT_Number = 5,
        VT_String = 6,
        VT_Array = 9,
        VT_DisplayObject = 10,
        VT_Mask = 0x8f
    };

    union ValueUnion {
        uint32_t IValue;
        double NValue;
        void* pData;
        bool BValue;
        const char* pString;
    };

    ObjectInterface* pObjectInterface;
    ValueType Type;
    ValueUnion mValue;
    unsigned __int64 DataAux;

    Value() : pObjectInterface(0), Type(VT_Undefined) {}
    explicit Value(bool v) : pObjectInterface(0), Type(VT_Boolean) { mValue.BValue = v; }
    explicit Value(const char* v) : pObjectInterface(0), Type(VT_String) { mValue.pString = v; }
    explicit Value(uint32_t value) : pObjectInterface(0), Type(VT_UInt) { mValue.IValue = value; }
    explicit Value(int32_t v) : pObjectInterface(0), Type(VT_Int) { mValue.IValue = v; }
    explicit Value(float value) : pObjectInterface(0), Type(VT_Number) { mValue.NValue = value; }

    void Release() {
        if ((static_cast<uint8_t>(static_cast<uint32_t>(Type) >> 6) & 1) != 0)
            pObjectInterface->ObjectRelease(this, mValue.pData);
    }
    void Set(const char* name, Value& value) {
        pObjectInterface->SetMember(mValue.pData, name, value, (Type & VT_Mask) == VT_DisplayObject);
    }
};

}   // namespace GFx
}   // namespace Scaleform

namespace UIUtils {
void CreateManagedString(Scaleform::GFx::Movie& arMovie, Scaleform::GFx::Value* apDestVal, const char* apInputString);
}

class TESObjectREFR {};

class Actor : public TESObjectREFR {
public:
    unsigned short GetLevel() const;
};

class PlayerCharacter : public Actor {
public:
    unsigned char actorState[0xcf1];
    unsigned char _PerkCount;
};

extern PlayerCharacter* DAT_145aa4388;

class DynamicMemoryManagementPol {};

template <class T, int N, class Alloc>
class BSStringT {
public:
    T* pString;
    uint16_t sLen;
    uint16_t sMaxLen;
    BSStringT() : pString(0), sLen(0), sMaxLen(0) {}
    uint32_t Size() const { return sLen == 0xffff ? static_cast<uint32_t>(strlen(pString)) : sLen; }
};

class TESCondition {
public:
    void* pHead;
    bool IsTrue(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef) const;
};

struct BGSLocalizedString { const char* StringData; };
struct TESFullName;
struct TESFullNameMethods { void* methods[8]; const char* (*unk40)(const TESFullName*); };
struct TESFullName { TESFullNameMethods* methods; BGSLocalizedString strFullName; };

struct PerkData {
    char pad00;
    int8_t cLevel;
    char pad02[6];
};

class BGSPerk;
struct BGSPerkMethods {
    void* formMethods[58];
    const char* (*GetFormEditorID)(const BGSPerk*);
};

class BGSPerk {
public:
    BGSPerkMethods* methods;
    void* files;
    uint32_t flags;
    uint32_t iFormID;
    uint64_t recordType;
    TESFullName name;
    char pad30[0x28];
    PerkData Data;
    TESCondition PerkConditions;
    char pad68[0x18];
    BGSPerk* pNextPerk;

    void BuildDescriptionString(BSStringT<char, -1, DynamicMemoryManagementPol>& arOutText) const;
};

class MemoryManager {
public:
    char bInitialized;
    static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence);
    void Deallocate(void* apMem, bool abAlignmentRequired);
};

extern MemoryManager DAT_1438cc980;
extern uint32_t DAT_1438cce00;

template <class T>
inline void SetMemberValue(Scaleform::GFx::Value& object, const char* name, T input) {
    Scaleform::GFx::Value value(input);
    object.Set(name, value);
    value.Release();
}

inline void FreeString(char* data) {
    if (data) {
        if (DAT_1438cce00 != 2) MemoryManager::UpdateInitState(&DAT_1438cc980.bInitialized, &DAT_1438cce00);
        DAT_1438cc980.Deallocate(data, false);
    }
}

class PerkAccumulatorFunc {
public:
    Scaleform::GFx::Value& rPerkObjArray;
    char pad08[0x18];

protected:
    void PopulateItem(Scaleform::GFx::Movie& arMovie, Scaleform::GFx::Value& arItemObj, const BGSPerk* apBasePerk, unsigned int auiCurrRank, unsigned int auiMaxRank, bool abPlayerOwned);
};

// src: PC_PDB_2019 0x140b39f00
void PerkAccumulatorFunc::PopulateItem(Scaleform::GFx::Movie& arMovie, Scaleform::GFx::Value& arItemObj, const BGSPerk* apBasePerk, unsigned int auiCurrRank, unsigned int auiMaxRank, bool abPlayerOwned) {
    if (!apBasePerk) return;
    const BGSPerk* pperkToShow = apBasePerk;
    unsigned int uiRankToShow = auiCurrRank;
    if (auiCurrRank != auiMaxRank && (!auiCurrRank || DAT_145aa4388->_PerkCount)) ++uiRankToShow;
    for (unsigned int uirankCt = 0; auiCurrRank; ++uirankCt) {
        BGSPerk* next = pperkToShow->pNextPerk;
        if (!next || next == apBasePerk || uirankCt >= uiRankToShow - 1) break;
        pperkToShow = next;
    }
    SetMemberValue(arItemObj, "clipName", apBasePerk->iFormID);
    SetMemberValue(arItemObj, "level", static_cast<uint32_t>(apBasePerk->Data.cLevel));
    SetMemberValue(arItemObj, "hasRequirements", pperkToShow->PerkConditions.pHead != 0);
    bool available;
    if (!pperkToShow->PerkConditions.IsTrue(DAT_145aa4388, 0)) available = false;
    else {
        int8_t required = pperkToShow->Data.cLevel;
        available = required <= DAT_145aa4388->GetLevel() && auiCurrRank < auiMaxRank;
    }
    SetMemberValue(arItemObj, "available", available);
    BSStringT<char, -1, DynamicMemoryManagementPol> tmp;
    pperkToShow->BuildDescriptionString(tmp);
    if (tmp.Size()) {
        Scaleform::GFx::Value tempVal;
        UIUtils::CreateManagedString(arMovie, &tempVal, tmp.pString ? tmp.pString : "");
        arItemObj.Set("description", tempVal);
        tempVal.Release();
    }
    const char* strtext = pperkToShow->name.methods->unk40(&pperkToShow->name);
    if (!strtext || !*strtext) strtext = pperkToShow->methods->GetFormEditorID(pperkToShow);
    SetMemberValue(arItemObj, "text", strtext);
    SetMemberValue(arItemObj, "rank", static_cast<int32_t>(auiCurrRank));
    SetMemberValue(arItemObj, "maxRank", static_cast<int32_t>(auiMaxRank));
    SetMemberValue(arItemObj, "displayRank", static_cast<int32_t>(auiCurrRank));
    SetMemberValue(arItemObj, "displayMaxRank", static_cast<int32_t>(auiMaxRank));
    SetMemberValue(arItemObj, "owned", abPlayerOwned);
    FreeString(tmp.pString);
}
}   // namespace f4m_140b39f00

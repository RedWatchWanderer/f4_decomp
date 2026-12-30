// src/f4staging/f4blk_140560000_2_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>

// @f4 0x140562070
namespace f4m_140562070 {
enum CHUNK_ID : int;

class TESFile
{
public:
    CHUNK_ID GetTESChunk();
    bool GetChunkData(void* apData, unsigned int auiMaxSize);
};

class BGSEntryPointFunctionData
{
private:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual bool LoadImpl(TESFile* apFile);

public:
    char pad08[8];
    unsigned short ID;

    bool Load(TESFile* apFile);
};

// src: PC_PDB_2019 0x140562070
bool BGSEntryPointFunctionData::Load(TESFile* apFile)
{
    bool result = true;
    if (apFile->GetTESChunk() != static_cast<CHUNK_ID>(0x42465045))
        result = LoadImpl(apFile);
    else
        apFile->GetChunkData(&ID, 2);
    return result;
}
}   // namespace f4m_140562070

// @f4 0x1405620d0
namespace f4m_1405620d0 {
class TESForm;
class BGSPerkEntry;

class BGSEntryPointFunctionData {
public:
	virtual void InitItem(TESForm* apOwner);             // vtable slot 2
	virtual void ApplyOnAdd(TESForm*, BGSPerkEntry*);    // vtable slot 3
};

// src: PC_PDB_2019 0x1405620d0
// Does nothing in this class.
void BGSEntryPointFunctionData::ApplyOnAdd(TESForm*, BGSPerkEntry*)
{
}
}   // namespace f4m_1405620d0

// @f4 0x1405620e0
namespace f4m_1405620e0 {
class BGSEntryPointFunctionData {
public:
	char pad00[0x10];
	unsigned short ID;

	unsigned short GetID() const;
};

// src: PC_PDB_2019 0x1405620e0
unsigned short BGSEntryPointFunctionData::GetID() const {
	return ID;
}
}   // namespace f4m_1405620e0

// @f4 0x1405620f0
namespace f4m_1405620f0 {
class BGSPerk;

class BGSEntryPointFunctionData {
public:
	char pad00[0x8];
	BGSPerk* pParent;

	void SetParentPerk(BGSPerk* apParent);
};

// src: PC_PDB_2019 0x1405620f0
void BGSEntryPointFunctionData::SetParentPerk(BGSPerk* apParent) {
	pParent = apParent;
}
}   // namespace f4m_1405620f0

// @f4 0x140562100
namespace f4m_140562100 {
class BGSPerk;

class BGSEntryPointFunctionData {
public:
	char pad00[0x8];
	BGSPerk* pParent;

	BGSPerk* GetParentPerk() const;
};

// src: PC_PDB_2019 0x140562100
BGSPerk* BGSEntryPointFunctionData::GetParentPerk() const {
	return pParent;
}
}   // namespace f4m_140562100

// @f4 0x140562110
namespace f4m_140562110 {
class BGSPerk;
class TESLevItem;
class SpellItem;
class ActorValueInfo;
class DynamicMemoryManagementPol;

class BGSLocalizedString {
public:
  char pad00[8];
};

template <class CharT, int Size, class Policy>
class BSStringT {
public:
  CharT *unk00;
  unsigned unk08;
  BSStringT() : unk00(0), unk08(0) {}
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

  BGSPerk *pParent;
  unsigned short ID;
  BGSEntryPointFunctionData(BGSPerk *apParent, unsigned short ausID)
      : pParent(apParent), ID(ausID) {}
  virtual ~BGSEntryPointFunctionData();

  static BGSEntryPointFunctionData *
  CreateFunctionDataOfType(ENTRY_POINT_FUNCTION_DATA aeFunctionDataType,
                           BGSPerk *apParent, unsigned short ausID);
};

class BGSEntryPointFunctionDataOneValue : public BGSEntryPointFunctionData {
public:
  float fValue;
  virtual ~BGSEntryPointFunctionDataOneValue();
  BGSEntryPointFunctionDataOneValue(BGSPerk *apParent, unsigned short ausID)
      : BGSEntryPointFunctionData(apParent, ausID), fValue(0) {}
};

class BGSEntryPointFunctionDataTwoValue : public BGSEntryPointFunctionData {
public:
  float fValue1, fValue2;
  virtual ~BGSEntryPointFunctionDataTwoValue();
  BGSEntryPointFunctionDataTwoValue(BGSPerk *apParent, unsigned short ausID)
      : BGSEntryPointFunctionData(apParent, ausID), fValue1(0), fValue2(0) {}
};

class BGSEntryPointFunctionDataLeveledList : public BGSEntryPointFunctionData {
public:
  TESLevItem *pLeveledList;
  virtual ~BGSEntryPointFunctionDataLeveledList();
  BGSEntryPointFunctionDataLeveledList(BGSPerk *apParent, unsigned short ausID)
      : BGSEntryPointFunctionData(apParent, ausID), pLeveledList(0) {}
};

class BGSEntryPointFunctionDataActivateChoice
    : public BGSEntryPointFunctionData {
public:
  BGSLocalizedString ActivateChoiceLabel;
  SpellItem *pSpell;
  unsigned short usFlags;
  BGSEntryPointFunctionDataActivateChoice(BGSPerk *apParent,
                                          unsigned short ausID) throw();
  virtual ~BGSEntryPointFunctionDataActivateChoice();
};

class BGSEntryPointFunctionDataSpellItem : public BGSEntryPointFunctionData {
public:
  SpellItem *pSpell;
  virtual ~BGSEntryPointFunctionDataSpellItem();
  BGSEntryPointFunctionDataSpellItem(BGSPerk *apParent, unsigned short ausID)
      : BGSEntryPointFunctionData(apParent, ausID), pSpell(0) {}
};

class BGSEntryPointFunctionDataBooleanGraphVariable
    : public BGSEntryPointFunctionData {
public:
  BSStringT<char, -1, DynamicMemoryManagementPol> cVariable;
  virtual ~BGSEntryPointFunctionDataBooleanGraphVariable();
  BGSEntryPointFunctionDataBooleanGraphVariable(BGSPerk *apParent,
                                                unsigned short ausID)
      : BGSEntryPointFunctionData(apParent, ausID), cVariable() {}
};

class BGSEntryPointFunctionDataText : public BGSEntryPointFunctionData {
public:
  BGSLocalizedString cText;
  BGSEntryPointFunctionDataText(BGSPerk *apParent, unsigned short ausID) throw();
  virtual ~BGSEntryPointFunctionDataText();
};

class BGSEntryPointFunctionDataAVAndValue : public BGSEntryPointFunctionData {
public:
  ActorValueInfo *pActorValue;
  float fValue;
  virtual ~BGSEntryPointFunctionDataAVAndValue();
  BGSEntryPointFunctionDataAVAndValue(BGSPerk *apParent, unsigned short ausID)
      : BGSEntryPointFunctionData(apParent, ausID), pActorValue(0), fValue(0) {}
};

// src: PC_PDB_2019 0x140562110
BGSEntryPointFunctionData *BGSEntryPointFunctionData::CreateFunctionDataOfType(
    ENTRY_POINT_FUNCTION_DATA aeFunctionDataType, BGSPerk *apParent,
    unsigned short ausID) {
  switch (aeFunctionDataType) {
  case ONE_VALUE:
    return new BGSEntryPointFunctionDataOneValue(apParent, ausID);
  case TWO_VALUE:
    return new BGSEntryPointFunctionDataTwoValue(apParent, ausID);
  case LEVELED_LIST:
    return new BGSEntryPointFunctionDataLeveledList(apParent, ausID);
  case ACTIVATE_CHOICE:
    return new BGSEntryPointFunctionDataActivateChoice(apParent, ausID);
  case SPELL:
    return new BGSEntryPointFunctionDataSpellItem(apParent, ausID);
  case BOOLEAN_GRAPH_VARIABLE:
    return new BGSEntryPointFunctionDataBooleanGraphVariable(apParent, ausID);
  case TEXT:
    return new BGSEntryPointFunctionDataText(apParent, ausID);
  case AV_AND_VALUE:
    return new BGSEntryPointFunctionDataAVAndValue(apParent, ausID);
  }
  return 0;
}
}   // namespace f4m_140562110

// @f4 0x140562380
namespace f4m_140562380 {
class TESFile
{
public:
	char pad00[0x2B8];
	unsigned int m_actualChunkSize;

	bool GetChunkData(void* apData, unsigned int auiMaxSize);
};

class BGSEntryPointFunctionDataOneValue
{
	char pad08[0x10];
	float fValue;

	virtual bool LoadImpl(TESFile* apFile);
};

// src: PC_PDB_2019 0x140562380
bool BGSEntryPointFunctionDataOneValue::LoadImpl(TESFile* apFile)
{
	bool retVal = apFile->m_actualChunkSize == 4;
	if (retVal)
		apFile->GetChunkData(&fValue, 4);
	return retVal;
}
}   // namespace f4m_140562380

// @f4 0x1405623c0
namespace f4m_1405623c0 {
class BGSPerk;

class ActorValueInfo {
public:
    uint8_t pad00[0x14];
    uint32_t formID;
};

class ActorValue {
public:
    static const ActorValueInfo* RemapActorValueIndex(int index);
};

extern char DAT_1438cc980[];
extern unsigned int DAT_1438cce00;

class MemoryManager {
protected:
    static void UpdateInitState(char* buffer, unsigned int* initFence);

public:
    void* Allocate(size_t size, unsigned int alignment, bool aligned);

    static MemoryManager& Instance() {
        if (DAT_1438cce00 != 2) {
            UpdateInitState(DAT_1438cc980, &DAT_1438cce00);
        }
        return *reinterpret_cast<MemoryManager*>(DAT_1438cc980);
    }
};

class BGSEntryPointFunctionData {
public:
    BGSEntryPointFunctionData() : pParent(nullptr), ID(0) {}
    BGSEntryPointFunctionData(BGSPerk* parent, unsigned short id) : pParent(parent), ID(id) {}
    virtual ~BGSEntryPointFunctionData() {}
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual BGSEntryPointFunctionData* CheckConvert(unsigned char aucFunction) const;

    static void* operator new(size_t size) {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    BGSPerk* pParent;
    unsigned short ID;
};

class BGSEntryPointFunctionDataAVAndValue : public BGSEntryPointFunctionData {
public:
    BGSEntryPointFunctionDataAVAndValue(const BGSEntryPointFunctionData& other)
        : BGSEntryPointFunctionData(other.pParent, other.ID), pActorValue(nullptr), fValue(0.0f) {}

    const ActorValueInfo* pActorValue;
    float fValue;
};

class BGSEntryPointFunctionDataTwoValue : public BGSEntryPointFunctionData {
public:
    virtual BGSEntryPointFunctionData* CheckConvert(unsigned char aucFunction) const;

    float fValue1;
    float fValue2;
};

// src: PC_PDB_2019 0x1405623c0
BGSEntryPointFunctionData* BGSEntryPointFunctionDataTwoValue::CheckConvert(unsigned char aucFunction) const {
    BGSEntryPointFunctionDataAVAndValue* converted = nullptr;
    if (aucFunction == 5 || aucFunction == 12 || aucFunction == 13 || aucFunction == 14) {
        converted = new BGSEntryPointFunctionDataAVAndValue(*this);
        converted->fValue = fValue2;
        const ActorValueInfo* av = ActorValue::RemapActorValueIndex(static_cast<int>(fValue1));
        uint32_t formID = av ? av->formID : 0;
        converted->pActorValue = reinterpret_cast<const ActorValueInfo*>(static_cast<uintptr_t>(formID));
    }
    return converted;
}
}   // namespace f4m_1405623c0

// @f4 0x140562490
namespace f4m_140562490 {
class TESFile {
public:
    char pad00[0x2b8];
    unsigned int m_actualChunkSize;

    bool GetChunkData(void* apData, unsigned int auiMaxSize);
};

class BGSEntryPoint {
public:
    struct TwoValues {
        float fValue1;
        float fValue2;
    };
};

class BGSEntryPointFunctionDataTwoValue {
    char pad08[0x10];
    float fValue1;
    float fValue2;

    virtual bool LoadImpl(TESFile* apFile);
};

// src: PC_PDB_2019 0x140562490
bool BGSEntryPointFunctionDataTwoValue::LoadImpl(TESFile* apFile)
{
    bool retVal = apFile->m_actualChunkSize == 8;
    if (retVal) {
        BGSEntryPoint::TwoValues saveData;
        apFile->GetChunkData(&saveData, 8);
        fValue1 = saveData.fValue1;
        fValue2 = saveData.fValue2;
    }
    return retVal;
}
}   // namespace f4m_140562490

// @f4 0x1405624f0
namespace f4m_1405624f0 {
class ActorValueInfo;
class TESFile;

class TESForm {
public:
    TESFile* GetFile(int aiIndex) const;
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

extern "C" void* __RTDynamicCast(void* inptr, long vfdelta, const void* srcType, const void* targetType, int isReference);
extern unsigned char DAT_1436cfbd0[];
extern unsigned char DAT_1436cb140[];

class BGSEntryPointFunctionDataAVAndValue {
public:
    virtual void InitItem(TESForm* apOwner);

    char pad08[0x10];
    ActorValueInfo* pActorValue;
};

// src: PC_PDB_2019 0x1405624f0
void BGSEntryPointFunctionDataAVAndValue::InitItem(TESForm* apOwner)
{
    unsigned int uiid = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(pActorValue));
    if (uiid != 0 && apOwner != nullptr) {
        TESFile* file = apOwner->GetFile(-1);
        TESForm::AddCompileIndex(uiid, file);
        TESForm* form = TESForm::GetFormByNumericID(uiid);
        pActorValue = static_cast<ActorValueInfo*>(__RTDynamicCast(form, 0, DAT_1436cb140, DAT_1436cfbd0, 0));
    }
}
}   // namespace f4m_1405624f0

// @f4 0x140562560
namespace f4m_140562560 {
class ActorValueInfo;

class TESFile {
public:
    char pad00[0x2b8];
    unsigned int m_actualChunkSize;

    bool GetChunkData(void* apData, unsigned int auiMaxSize);
};

class BGSEntryPoint {
public:
    struct TwoValues {
        uint32_t uiActorValueID;
        float fValue;
    };
};

class BGSEntryPointFunctionDataAVAndValue {
    char pad08[0x10];
    ActorValueInfo* pActorValue;
    float fValue;

    virtual bool LoadImpl(TESFile* apFile);
};

// src: PC_PDB_2019 0x140562560
bool BGSEntryPointFunctionDataAVAndValue::LoadImpl(TESFile* apFile)
{
    bool retVal = apFile->m_actualChunkSize == 8;
    if (retVal) {
        BGSEntryPoint::TwoValues saveData;
        apFile->GetChunkData(&saveData, 8);
        pActorValue = reinterpret_cast<ActorValueInfo*>(static_cast<uintptr_t>(saveData.uiActorValueID));
        fValue = saveData.fValue;
    }
    return retVal;
}
}   // namespace f4m_140562560

// @f4 0x1405625c0
namespace f4m_1405625c0 {
class TESFile;
class TESLevItem;

// The engine form the reference is resolved against. Only GetFile, the static compile-index
// fixup, GetFormByNumericID and GetFormEditorIDLength at +0x1c8 are used; the placeholders
// above it only advance the table.
class TESForm
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual unsigned int GetFormEditorIDLength();

    TESFile* GetFile(int aiIndex) const;
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

// The game's own type descriptors: TESForm (the source type) and TESLevItem (the target).
extern "C" const unsigned char DAT_1436cb140[];
extern "C" const unsigned char DAT_1436d64d0[];
// __RTDynamicCast(void* source, long vfdelta, TypeDescriptor* from, TypeDescriptor* to, int flags)
extern "C" void* __RTDynamicCast(void* source, long vfdelta, const void* from,
                                 const void* to, int flags);

class BGSEntryPointFunctionDataLeveledList
{
public:
    virtual void InitItem(TESForm* apOwner);

    char pad08[0x10];
    TESLevItem* pLeveledList;
};

// Resolves the compiled leveled-list reference; if it does not resolve, queries the owner's editor ID length.
// src: PC_PDB_2019 0x1405625c0
void BGSEntryPointFunctionDataLeveledList::InitItem(TESForm* apOwner)
{
    if (pLeveledList != nullptr) {
        unsigned int itempint = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(pLeveledList));
        TESFile* file = apOwner->GetFile(-1);
        TESForm::AddCompileIndex(itempint, file);
        pLeveledList = static_cast<TESLevItem*>(__RTDynamicCast(TESForm::GetFormByNumericID(itempint), 0,
                                                                (const void*)DAT_1436cb140,
                                                                (const void*)DAT_1436d64d0, 0));
        if (pLeveledList == nullptr) {
            apOwner->GetFormEditorIDLength();
        }
    }
}
}   // namespace f4m_1405625c0

// @f4 0x140562650
namespace f4m_140562650 {
class TESLevItem;

class TESFile
{
public:
    char pad00[0x2b8];
    unsigned int m_actualChunkSize;

    bool GetChunkData(void* apData, unsigned int auiMaxSize);
};

class BGSEntryPointFunctionDataLeveledList
{
    char pad08[0x10];
    TESLevItem* pLeveledList;

    virtual bool LoadImpl(TESFile* apFile);
};

// src: PC_PDB_2019 0x140562650
bool BGSEntryPointFunctionDataLeveledList::LoadImpl(TESFile* apFile)
{
    bool retVal = (apFile->m_actualChunkSize == 4);
    if (retVal)
    {
        unsigned int ileveledListID = 0;
        apFile->GetChunkData(&ileveledListID, 4);
        pLeveledList = reinterpret_cast<TESLevItem*>(static_cast<uintptr_t>(ileveledListID));
    }
    return retVal;
}
}   // namespace f4m_140562650

// @f4 0x1405626b0
namespace f4m_1405626b0 {
class SpellItem;
class TESFile;

class TESForm {
public:
    TESFile* GetFile(int aiIndex) const;
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

extern "C" void* __RTDynamicCast(void* inptr, long vfdelta, const void* srcType, const void* targetType, int isReference);
extern unsigned char DAT_1436cec50[];
extern unsigned char DAT_1436cb140[];

class BGSEntryPointFunctionDataSpellItem {
public:
    virtual void InitItem(TESForm* apOwner);

    char pad08[0x10];
    SpellItem* pSpell;
};

// src: PC_PDB_2019 0x1405626b0
void BGSEntryPointFunctionDataSpellItem::InitItem(TESForm* apOwner)
{
    unsigned int itempInt = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(pSpell));
    if (itempInt != 0 && apOwner != nullptr) {
        TESFile* file = apOwner->GetFile(-1);
        TESForm::AddCompileIndex(itempInt, file);
        TESForm* form = TESForm::GetFormByNumericID(itempInt);
        pSpell = static_cast<SpellItem*>(__RTDynamicCast(form, 0, DAT_1436cb140, DAT_1436cec50, 0));
    }
}
}   // namespace f4m_1405626b0

// @f4 0x140562720
namespace f4m_140562720 {
class SpellItem;

class TESFile
{
public:
    char pad00[0x2b8];
    unsigned int m_actualChunkSize;

    bool GetChunkData(void* apData, unsigned int auiMaxSize);
};

class BGSEntryPointFunctionDataSpellItem
{
    char pad08[0x10];
    SpellItem* pSpell;

    virtual bool LoadImpl(TESFile* apFile);
};

// src: PC_PDB_2019 0x140562720
bool BGSEntryPointFunctionDataSpellItem::LoadImpl(TESFile* apFile)
{
    bool retVal = (apFile->m_actualChunkSize == 4);
    if (retVal)
    {
        unsigned int ispellID = 0;
        apFile->GetChunkData(&ispellID, 4);
        pSpell = reinterpret_cast<SpellItem*>(static_cast<uintptr_t>(ispellID));
    }
    return retVal;
}
}   // namespace f4m_140562720

// @f4 0x140562780
namespace f4m_140562780 {
class Actor;

namespace {
class ApplyOnAddAnimationGraphVisitor
{
public:
    Actor*   pOwner;      // 0x00
    uint32_t eEntryPoint; // 0x08
};
}

// src: modding community (NiRefObject: reference count at 0x08)
class BSAnimationGraphManager
{
public:
    virtual void DeleteThis(uint32_t flags); // slot 0, deleting destructor

    volatile long refCount; // 0x08

    template <class T>
    void ForEachAnimationGraph(T& arFunctor) throw();
};

// src: modding community (NiPointer)
struct BSAnimationGraphManagerPtr
{
    BSAnimationGraphManagerPtr() : object(NULL) {}

    // Drops the reference (written out by hand at the end of the scope).
    void Release()
    {
        BSAnimationGraphManager* released = object;
        if (released && _InterlockedDecrement(&released->refCount) == 0)
        {
            released->DeleteThis(1);
        }
    }

    BSAnimationGraphManager* object;
};

class IAnimationGraphManagerHolder
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual bool GetAnimationGraphManagerImpl(BSAnimationGraphManagerPtr* result) throw(); // slot 4
};

class TESForm
{
public:
    char pad00[0x1A];
    unsigned char cFormType; // 0x1A
};

class Actor : public TESForm
{
public:
    char pad1B[0x2D];
    IAnimationGraphManagerHolder animGraphHolder; // 0x48
};

class BGSPerkEntry
{
public:
    char pad00[0x10];
};

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    uint8_t Data; // 0x10
};

class BGSEntryPointFunctionDataBooleanGraphVariable
{
public:
    virtual void ApplyOnAdd(TESForm* apOwner, BGSPerkEntry* apPerkEntry);
};

// For an actor with a perk entry: gets its animation graph manager and runs the visitor on each graph.
// src: PC_PDB_2019 0x140562780
void BGSEntryPointFunctionDataBooleanGraphVariable::ApplyOnAdd(TESForm* apOwner, BGSPerkEntry* apPerkEntry)
{
    if (apOwner)
    {
        Actor* pactor = apOwner->cFormType == 0x41 ? static_cast<Actor*>(apOwner) : NULL;
        if (pactor && apPerkEntry)
        {
            ApplyOnAddAnimationGraphVisitor visitor;
            visitor.pOwner = pactor;
            visitor.eEntryPoint = static_cast<const BGSEntryPointPerkEntry*>(apPerkEntry)->Data;
            BSAnimationGraphManagerPtr found;
            if (pactor->animGraphHolder.GetAnimationGraphManagerImpl(&found))
            {
                found.object->ForEachAnimationGraph(visitor);
            }
            found.Release();
        }
    }
}
}   // namespace f4m_140562780

// @f4 0x1405628a0
namespace f4m_1405628a0 {
// The thread-local form type.  src: reasoned name (TLS offset 0x9c0)
extern "C" __declspec(thread) int DAT_146a8c9c0;

class TESFile;

class BGSLocalizedString
{
public:
    void LoadChunk(TESFile& arFile);

    const void* StringData;
};

class BGSEntryPointFunctionDataText
{
private:
    virtual bool LoadImpl(TESFile* apFile);

    char pad08[0x10];
    BGSLocalizedString cText;   // 0x18
};

// src: PC_PDB_2019 0x1405628a0
bool BGSEntryPointFunctionDataText::LoadImpl(TESFile* apFile)
{
    int saved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x62;
    cText.LoadChunk(*apFile);
    DAT_146a8c9c0 = saved;
    return true;
}
}   // namespace f4m_1405628a0

// @f4 0x1405628f0
namespace f4m_1405628f0 {
// src: RTTI (BGSEntryPointFunctionDataActivateChoice, virtual slot 2) and the shared symbol map.
class TESFile;
class TESForm;
class SpellItem;

class TESForm {
public:
    virtual void unkVirtual();
    TESFile* GetFile(int fileIndex);
    static void AddCompileIndex(unsigned int& formID, TESFile* file);
};

class SpellItem : public TESForm {
public:
    virtual void unkVirtual();
};

TESForm* FUN_140152c90(int formID);

class BGSEntryPointFunctionDataActivateChoice {
public:
    void ResolveSpellItem(TESForm* owner);

    uint64_t unk00;
    uint64_t unk08;
    uint64_t unk10;
    uint64_t unk18;
    union {
        unsigned int formID;
        SpellItem* spellItem;
    } form;
};

void BGSEntryPointFunctionDataActivateChoice::ResolveSpellItem(TESForm* owner)
{
    unsigned int formID = this->form.formID;
    if (formID == 0 || owner == NULL)
        return;
    TESFile* file = owner->GetFile(-1);
    TESForm::AddCompileIndex(formID, file);
    TESForm* resolved = FUN_140152c90(formID);
    this->form.spellItem = dynamic_cast<SpellItem*>(resolved);
}
}   // namespace f4m_1405628f0

// @f4 0x140562990
namespace f4m_140562990 {
class BSFile;
class BGSPerk;
class SpellItem;
class TESObjectCELL;
class TESBitArrayFile;

// src: PC_PDB_2019 (CHUNK_ID: subrecord codes as the four bytes read from the file)
enum CHUNK_ID
{
    CHUNK_EPF2 = '2FPE',
    CHUNK_EPF3 = '3FPE',
    CHUNK_EPFD = 'DFPE'
};

// src: PC_PDB_2019 (FORM: the header of the record being read)
struct FORM
{
    unsigned int form;            // 00
    unsigned int length;          // 04
    unsigned int flags;           // 08
    unsigned int formID;          // 0c
    unsigned int versionControl;  // 10
    unsigned short formVersion;   // 14
    unsigned short vcVersion;     // 16
};

// src: PC_PDB_2019 (BSTHashMap<unsigned int, TESFile*>, the scatter table's fields)
struct TESFileMap
{
    unsigned int uiPad00;      // 00
    unsigned int uiPad04;      // 04
    unsigned int uiSize;       // 08
    unsigned int uiFree;       // 0c
    unsigned int uiFreeOffset; // 10
    unsigned int uiPad14;      // 14
    void* pEOL;                // 18
    void* pAllocator;          // 20
    void* pEntries;            // 28
};

// src: PC_PDB_2019 (TESFile, the members up to the current chunk)
class TESFile
{
public:
    CHUNK_ID GetTESChunk();
    bool GetChunkData(void* apData, unsigned int auiSize);

    int m_lastError;                          // 000
    TESFile* pThreadSafeParent;               // 008
    TESFileMap ThreadSafeFileMap;             // 010
    void* spPageCache;                        // 040
    BSFile* m_pLockedFile;                    // 048
    BSFile* m_pFile;                          // 050
    TESBitArrayFile* pFormUserDataBitArray;   // 058
    TESBitArrayFile* pFormVersionBitArray;    // 060
    TESBitArrayFile* pFormIDBitArray;         // 068
    char m_Filename[260];                     // 070
    char m_Path[260];                         // 174
    char* m_pBuffer;                          // 278
    unsigned int m_uiBufferAllocSize;         // 280
    unsigned int m_firstCellOffset;           // 284
    unsigned int m_currCellOffset;            // 288
    TESObjectCELL* m_pCurrCell;               // 290
    unsigned int m_currRefOffset;             // 298
    FORM m_currentform;                       // 29c
    CHUNK_ID m_currentchunkID;                // 2b4
    unsigned int m_actualChunkSize;           // 2b8
};

// src: PC_PDB_2019 (BGSLocalizedString)
class BGSLocalizedString
{
public:
    void LoadChunk(TESFile& arFile);

    void* pData;
};

// src: PC_PDB_2019 (BGSEntryPointFunctionData; the ID is the one CreateFunctionDataOfType takes, name reasoned)
class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();

    BGSPerk* pPerk;          // 08
    unsigned short usID;     // 10
};

// src: PC_PDB_2019 (BGSEntryPointFunctionDataActivateChoice)
class BGSEntryPointFunctionDataActivateChoice : public BGSEntryPointFunctionData
{
public:
    virtual bool LoadImpl(TESFile* apFile);

    BGSLocalizedString ActivateChoiceLabel;   // 18
    SpellItem* pSpell;                        // 20 (the form ID until the form is resolved)
    unsigned short usFlags;                   // 28
};

// src: PC_PDB_2019 0x140562990 (Shared/TESForms/Character/BGSEntryPointFunction.cpp)
// Reads the label (EPF2), flags (EPF3, whose layout changed with the form version) and spell (EPFD) subrecords.
bool BGSEntryPointFunctionDataActivateChoice::LoadImpl(TESFile* apFile)
{
    bool bResult = true;
    switch (apFile->GetTESChunk())
    {
    case CHUNK_EPF2:
        ActivateChoiceLabel.LoadChunk(*apFile);
        break;

    case CHUNK_EPF3:
        if (apFile->m_currentform.formVersion < 35)
        {
            apFile->GetChunkData(&usFlags, sizeof(usFlags));
            usID = 0xffff;
        }
        else if (apFile->m_currentform.formVersion < 127)
        {
            bResult = apFile->m_actualChunkSize == 4;
            if (bResult)
            {
                struct
                {
                    unsigned short usFlags;
                    unsigned short usID;
                } saveData;
                apFile->GetChunkData(&saveData, apFile->m_actualChunkSize);
                usFlags = saveData.usFlags;
                usID = saveData.usID;
            }
        }
        else
        {
            bResult = apFile->m_actualChunkSize == 2;
            if (bResult)
                apFile->GetChunkData(&usFlags, sizeof(usFlags));
        }
        break;

    case CHUNK_EPFD:
        bResult = apFile->m_actualChunkSize == 4;
        if (bResult)
        {
            unsigned int spellID = 0;
            apFile->GetChunkData(&spellID, sizeof(spellID));
            pSpell = (SpellItem*)(unsigned __int64)spellID;
        }
        break;
    }
    return bResult;
}
}   // namespace f4m_140562990

// @f4 0x140562b00
namespace f4m_140562b00 {
// Private stand-in (Q5 debt): object closed through vft slot 6 (0x30).
struct Closable21e {
    virtual void open();
    virtual void close0();
    virtual void sync0();
    virtual void query0();
    virtual void scan0();
    virtual void mark0();
    virtual void close();          // 0x30
};

// Closes the given object when present; the owning cell is untouched.
int FUN_140562b00(void* self, Closable21e* target)
{
    if (target != NULL) {
        target->close();
    }
    return 1;
}
}   // namespace f4m_140562b00

// @f4 0x140562b30
namespace f4m_140562b30 {
// Private stand-in (Q5 debt): object closed through vft slot 6 (0x30).
struct Closable221 {
    virtual void open();
    virtual void close0();
    virtual void sync0();
    virtual void query0();
    virtual void scan0();
    virtual void mark0();
    virtual void close();          // 0x30
};

// Closes the object when it exists; always reports success.
int FUN_140562b30(Closable221* self)
{
    if (self != NULL) {
        self->close();
    }
    return 1;
}
}   // namespace f4m_140562b30

// @f4 0x140562b90
namespace f4m_140562b90 {
struct RefBase {
    virtual void Slot0() throw();
    virtual void ReleaseThis() throw();

    long refCount;
};

struct TargetObj {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
    RefBase refBase;
};

struct SmartPtr {
    TargetObj* ptr;

    SmartPtr(TargetObj* p) throw() : ptr(p) {
        if (p) {
            _InterlockedIncrement(&p->refBase.refCount);
        }
    }

    ~SmartPtr() throw() {
        if (ptr) {
            RefBase* base = &ptr->refBase;
            if (((_InterlockedExchangeAdd(&base->refCount, -1) - 1) & 0x3ff) == 0) {
                base->ReleaseThis();
            }
        }
    }
};

struct Owner {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    uint32_t id;
};

class Holder {
public:
    void Run(TargetObj* a, TargetObj* b);

    uint64_t a;
    Owner* owner;
    uint16_t index;
};

extern "C" void FUN_140436d00(uint32_t id, uint16_t index, const SmartPtr& a, const SmartPtr& b);

void Holder::Run(TargetObj* a, TargetObj* b)
{
    uint16_t idx = index;
    Owner* o = owner;
    if (idx != 0xffff && o) {
        FUN_140436d00(o->id, idx, a, b);
    }
}
}   // namespace f4m_140562b90

// @f4 0x140562c60
namespace f4m_140562c60 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_140562c60(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_140562c60

// @f4 0x140562ce0
namespace f4m_140562ce0 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1458cd0a0;
void FUN_14000eea0(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_140562ce0(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_14000eea0(&DAT_1458cd0a0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_140562ce0

// @f4 0x140562d60
namespace f4m_140562d60 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1438ccfd0;
void FUN_140006a20(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_140562d60(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_140006a20(&DAT_1438ccfd0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_140562d60

// @f4 0x140562df0
namespace f4m_140562df0 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_140562df0(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_140562df0

// @f4 0x140562e10
namespace f4m_140562e10 {
extern void* DAT_1438ccfd8;

void FUN_140004050(void* manager, void* const& item);

// Hands the item to the global manager; always returns true.
bool FUN_140562e10(void* const& item)
{
    FUN_140004050(DAT_1438ccfd8, item);
    return true;
}
}   // namespace f4m_140562e10

// @f4 0x140562e40
namespace f4m_140562e40 {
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

bool FUN_140562e40(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1458cd0a0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_14000e040(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_140562e40

// @f4 0x140562e90
namespace f4m_140562e90 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140562e90(ManagedObject* const& object)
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
}   // namespace f4m_140562e90

// @f4 0x140562f10
namespace f4m_140562f10 {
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

bool FUN_140562f10(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1438ccfd0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_1400041b0(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_140562f10

// @f4 0x140562f60
namespace f4m_140562f60 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140562f60(ManagedObject* const& object)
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
}   // namespace f4m_140562f60

// src/f4staging/f4blk_140060000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <string.h>
#include <wchar.h>
#include <stdarg.h>
#include <stdio.h>
#include "BSTArray.h"
#include "BSSimpleList.h"

// @f4 0x14006e150
namespace f4m_14006e150 {
extern "C" {
bool __fastcall FUN_140044040(void* self, const char* str, size_t minSize);
}

struct BSStringT_14006e150 {
    char* pData;
    uint16_t usLen;
    uint16_t usMax;

    uint32_t Length() const {
        if (usLen == 0xffff) {
            return static_cast<uint32_t>(strlen(pData));
        }
        return usLen;
    }

    BSStringT_14006e150& Append(const char* apStr);
};

// Appends a null-terminated string to a BSStringT buffer, resizing if necessary.
// src: PC_PDB_2019 0x14006e150
BSStringT_14006e150& BSStringT_14006e150::Append(const char* apStr) {
    if (apStr) {
        size_t addLen = strlen(apStr);
        size_t newLen = static_cast<size_t>(Length()) + addLen;
        size_t maxLen = usMax;
        if (newLen >= maxLen) {
            FUN_140044040(this, pData, newLen);
            maxLen = usMax;
            size_t cap = maxLen - 1;
            newLen = (newLen < cap) ? newLen : cap;
            addLen = newLen - Length();
        }
        if (pData) {
            uint32_t curLen = Length();
            size_t remain = maxLen - curLen;
            char* dst = pData + curLen;
            size_t dstSize = (remain < addLen) ? remain : addLen;
            if (apStr + addLen > dst && pData + dstSize > apStr) {
                memmove_s(dst, dstSize, apStr, addLen);
            } else {
                memcpy_s(dst, dstSize, apStr, addLen);
            }
            pData[newLen] = 0;
            usLen = static_cast<uint16_t>(newLen <= 0xffff ? newLen : 0xffff);
        } else {
            FUN_140044040(this, apStr, 0);
        }
    }
    return *this;
}
}   // namespace f4m_14006e150

// @f4 0x14006e420
namespace f4m_14006e420 {
// A string with its length cached in 16 bits; 0xFFFF means it must be measured.
struct CachedString14006e420 {
    const char* text;
    uint16_t length;
};

// The length of the string.
size_t FUN_14006e420(CachedString14006e420* string)
{
    if (string->length == 0xFFFF)
        return (uint32_t)strlen(string->text);
    return string->length;
}
}   // namespace f4m_14006e420

// @f4 0x14006e450
namespace f4m_14006e450 {
class BSFixedStringCS
{
public:
    void* pData;
};

class BGSLocalizedString
{
public:
    BSFixedStringCS StringData;

    const char* QString() const;
};

class EffectSetting
{
public:
    char pad00[0x198];
    BGSLocalizedString strMagicItemDescription;

    const char* QMagicItemDescription() const;
};

// src: PC_PDB_2019 0x14006e450
const char* EffectSetting::QMagicItemDescription() const
{
    return strMagicItemDescription.QString();
}
}   // namespace f4m_14006e450

// @f4 0x14006e460
namespace f4m_14006e460 {
class ActorValueInfo;

class EffectSetting
{
public:
    char pad00[0xd8];
    const ActorValueInfo* field;

    const ActorValueInfo* QPrimaryAV() const;
};

// src: PC_PDB_2019 0x14006e460
const ActorValueInfo* EffectSetting::QPrimaryAV() const
{
    return field;
}
}   // namespace f4m_14006e460

// @f4 0x14006e470
namespace f4m_14006e470 {
class EffectItem
{
public:
    char pad00[0x18];
    float fRawCost;

    float QRawCost() const;
};

// src: PC_PDB_2019 0x14006e470
float EffectItem::QRawCost() const
{
    return fRawCost;
}
}   // namespace f4m_14006e470

// @f4 0x14006e480
namespace f4m_14006e480 {
namespace ActorValue {
enum AVType : int;
}

class ActorValueInfo
{
public:
    char pad00[0x170];
    ActorValue::AVType eAVType;

    ActorValue::AVType QType() const;
};

// src: PC_PDB_2019 0x14006e480
ActorValue::AVType ActorValueInfo::QType() const
{
    return eAVType;
}
}   // namespace f4m_14006e480

// @f4 0x14006e490
namespace f4m_14006e490 {
class BSString;
int FUN_14006e520(BSString* output, const char* format, va_list args);

// src: the callee formats the argument list and assigns the result to the output string.
int FormatBSString(BSString* output, const char* format, ...)
{
    va_list args;
    va_start(args, format);
    int length = FUN_14006e520(output, format, args);
    va_end(args);
    return length;
}
}   // namespace f4m_14006e490

// @f4 0x14006e520
namespace f4m_14006e520 {
extern "C" void FUN_140044040(void* output, const char* text, bool flag);

// src: reasoned name
int PrintFormattedV(void* output, char* format, va_list args)
{
    char buffer[0x1000];

    if (strlen(format) > sizeof(buffer))
        format[sizeof(buffer) - 1] = '\0';

    int result = vsprintf_s(buffer, sizeof(buffer), format, args);
    FUN_140044040(output, buffer, false);
    return result;
}
}   // namespace f4m_14006e520

// @f4 0x14006e5a0
namespace f4m_14006e5a0 {
extern "C" void* memset(void*, int, size_t);
void* ourMemset(void* p, int v, size_t n) { void* q = memset(p, v, n); return p; }
}   // namespace f4m_14006e5a0

// @f4 0x14006e5e0
namespace f4m_14006e5e0 {
// src: PC_PDB_2019 0x14006e5e0
struct TESForm {
    TESForm();
    virtual void Unknown();
    uint8_t reserved[0x1a - 8];
    uint8_t formType;
    uint8_t reserved2[0x20 - 0x1b];
};

struct BGSLocalizedString {
    BGSLocalizedString();
    void* data;
};

struct TESFullName {
    virtual void Unknown();
    BGSLocalizedString name;
};

struct BGSMenuDisplayObject {
    BGSMenuDisplayObject();
    virtual void Unknown();
    uint8_t reserved[8];
};

struct BaseFormComponent {
    virtual void Unknown();
};

struct IKeywordFormBase {
    virtual void Unknown();
};

struct BGSKeywordForm : BaseFormComponent, IKeywordFormBase {
    BGSKeywordForm();
    uint8_t reserved[16];
};

struct TESCondition {
    TESCondition();
    uint64_t reserved;
};

void FUN_141b10fd0(BSTArrayHeapAllocator* allocator); // 0x141b10fd0
void FUN_141b10d00(BSTArrayBase* base);               // 0x141b10d00

class EffectSetting;
struct EffectSetting_CounterEffects : BSSimpleList<EffectSetting*> {
    EffectSetting_CounterEffects() { this->m_item = nullptr; this->m_pkNext = nullptr; }
};

struct EffectSetting_SoundPairArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
    EffectSetting_SoundPairArray() {
        FUN_141b10fd0(&allocator);
        FUN_141b10d00(&base);
    }
};

class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm {
public:
    struct EffectSettingData {
        EffectSettingData();
        uint8_t reserved[0x100];
    };

    EffectSetting();

    virtual void Unknown();

    void* pFilterValidationFunction;
    void* pFilterValidationItem;
    EffectSettingData data;
    EffectSetting_CounterEffects counterEffects;
    EffectSetting_SoundPairArray EffectSounds;
    BGSLocalizedString strMagicItemDescription;
    int iEffectLoadedCount;
    int iAssociatedItemLoadedCount;
    TESCondition Conditions;
};

// src: PC_PDB_2019 0x14006e5e0
EffectSetting::EffectSetting()
    : pFilterValidationFunction(nullptr),
      pFilterValidationItem(nullptr),
      iEffectLoadedCount(0),
      iAssociatedItemLoadedCount(0) {
    formType = 0x15;
}
}   // namespace f4m_14006e5e0

// @f4 0x14006e6d0
namespace f4m_14006e6d0 {
// EffectSetting::~EffectSetting  // src: PDB 1.10.155

extern const unsigned char DAT_142c4bf38[];
extern const unsigned char DAT_142c4e328[];
extern const unsigned char DAT_142c4e588[];
extern const unsigned char DAT_142c4e5d8[];
extern const unsigned char DAT_142c4e628[];
extern const unsigned char DAT_142c4e670[];

extern "C" {
void FUN_1400713e0(void*);   // BSSimpleList<EffectSetting*>::~BSSimpleList
void FUN_140140f30(void*);   // BGSKeywordForm::~BGSKeywordForm
void FUN_140142110(void*);   // BGSMenuDisplayObject::~BGSMenuDisplayObject
void FUN_140152030(void*);   // TESForm::~TESForm
void FUN_14072aa20(void*);   // TESCondition::~TESCondition
void FUN_14072aec0(void*);   // TESCondition::ClearAllConditionItems
void FUN_141b10fc0(void*);   // BSTArrayBase::~BSTArrayBase
void FUN_141b111f0(void*);   // BSTArrayHeapAllocator::Deallocate
void FUN_141b11250(void*);   // BSTArrayHeapAllocator::~BSTArrayHeapAllocator
void FUN_141b427e0(void*);   // BSFixedStringCS::~BSFixedStringCS
}

struct TESCondition {
    char data[8];
};

struct SoundPairArray : BSTArrayHeapAllocator, BSTArrayBase {
};

struct EffectSetting {
    const unsigned char* TESForm_vftable;      // 0x00
    char pad08[0x18];                          // 0x08
    const unsigned char* TESFullName_vftable;  // 0x20
    void* strFullName;                         // 0x28
    const unsigned char* MenuDisplay_vftable;  // 0x30
    char pad38[8];                             // 0x38
    const unsigned char* KeywordForm_vftable;  // 0x40
    const unsigned char* KeywordForm_vftable2; // 0x48
    char pad50[0x120];                         // 0x50
    char counterEffects[0x10];                 // 0x170
    SoundPairArray EffectSounds;               // 0x180
    void* strMagicItemDescription;             // 0x198
    char pad1a0[8];                            // 0x1a0
    TESCondition Conditions;                   // 0x1a8

    void Destroy(int bDelete);  // EffectSetting::~EffectSetting  // src: PDB 1.10.155
};

void EffectSetting::Destroy(int bDelete)
{
    (void)bDelete;
    EffectSetting* pObj = this;

    pObj->TESForm_vftable = DAT_142c4e328;
    pObj->TESFullName_vftable = DAT_142c4e588;
    pObj->MenuDisplay_vftable = DAT_142c4e5d8;
    pObj->KeywordForm_vftable = DAT_142c4e628;
    pObj->KeywordForm_vftable2 = DAT_142c4e670;

    SoundPairArray* sounds = &pObj->EffectSounds;
    if (sounds->data != nullptr)
    {
        FUN_141b111f0(sounds);
        sounds->size = 0;
    }

    FUN_14072aec0(&pObj->Conditions);
    FUN_14072aa20(&pObj->Conditions);
    FUN_141b427e0(&pObj->strMagicItemDescription);

    if (sounds->data != nullptr)
    {
        FUN_141b111f0(sounds);
        sounds->size = 0;
    }
    FUN_141b10fc0(static_cast<BSTArrayBase*>(sounds));
    FUN_141b11250(sounds);

    FUN_1400713e0(&pObj->counterEffects[0]);
    FUN_140140f30(&pObj->KeywordForm_vftable);
    FUN_140142110(&pObj->MenuDisplay_vftable);
    FUN_141b427e0(&pObj->strFullName);

    pObj->TESFullName_vftable = DAT_142c4bf38;
    FUN_140152030(pObj);
}
}   // namespace f4m_14006e6d0

// @f4 0x14006e7f0
namespace f4m_14006e7f0 {

enum ENUM_FORM_ID : int;
enum CHUNK_ID : int;

struct FORM
{
    uint8_t  pad00[0x14];
    unsigned short sFormVersion; // +0x14
    uint16_t pad16;
};

class TESFile
{
public:
    ENUM_FORM_ID GetTESForm();
    CHUNK_ID     GetTESChunk();
    bool         NextChunk();
    bool         GetChunkData(void* apData, unsigned int auiMaxSize);

    uint8_t  pad00[0x29c];
    FORM     m_currentform;      // +0x29c (sFormVersion at +0x2b0)
    uint32_t m_currentchunkID;   // +0x2b4
    unsigned int m_actualChunkSize; // +0x2b8
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;

struct ContextSave
{
    explicit ContextSave(uint32_t context) : old(DAT_146a8c9c0) { DAT_146a8c9c0 = context; }
    void Restore() { DAT_146a8c9c0 = old; }
    uint32_t old;
};

class ScrapHeap
{
public:
    void* Allocate(uint64_t aSize, uint64_t aAlignment);
    void  Deallocate(void* apMem);
};

class MemoryManager
{
public:
    class AutoScrapBuffer
    {
    public:
        static void* operator new(size_t, void* p) { return p; }
        AutoScrapBuffer(unsigned __int64 auiSize, unsigned __int64 auiAlignment);
        ~AutoScrapBuffer();

        void* pPtr;
    };

    ScrapHeap* GetThreadScrapHeap();
    void* Allocate(uint64_t aSize, uint32_t auiAlignment, bool abAlignmentRequired);
};

extern int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;
void  MemoryManager_UpdateInitState(MemoryManager* manager, int* initState);

namespace BGSMod { namespace Template {
class Items
{
public:
    void Load(TESFile* apFile);
};
} }

class BGSLocalizedString
{
public:
    void LoadChunk(TESFile& arFile);

    void* StringData;
};

class TESCondition
{
public:
    void Load(TESFile* apFile);

    void* pHead;
};

class TESForm
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04();
    virtual void V05(); virtual void V06(); virtual void V07(); virtual void V08(); virtual bool Load(TESFile* apFile);
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34();
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void LoadObjectBound(TESFile* apFile); virtual void V44();
    virtual void LoadPreviewTransform(TESFile* apFile); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54();
    virtual void V55(); virtual void V56(); virtual void V57(); virtual const char* GetFormEditorID(); virtual bool SetFormEditorID(const char* apEditorID);
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66(); virtual void V67(); virtual BGSMod::Template::Items* GetObjectTemplate();

    static void AddCompileIndex(uint32_t& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(uint32_t aiSearchID);

    void LoadVMData(TESFile* apFile);
    void LoadSoundTagComponent(TESFile* apFile);
    void LoadForm(TESFile* apFile);
    void SetKnownFlag(bool abKnown);

    uint64_t unk08;
    unsigned int iFormFlags;     // +0x10
    unsigned int iFormID;        // +0x14
    uint64_t unk18;
};

class ActorValueInfo : public TESForm {};

class ActorValue
{
public:
    static const ActorValueInfo* RemapActorValueIndex(int aiOldActorValue);
};

class TESFullName
{
public:
    virtual void Unk00();
    BGSLocalizedString strFullName; // +0x08

    static void LoadFullNameChunk(TESFullName* apFullName, TESFile* apFile);
};

class EffectSetting;

struct CounterEffectNode
{
    EffectSetting* m_item;
    CounterEffectNode* m_pkNext;
};

struct SoundPair
{
    uint32_t eID;
    uint32_t pad04;
    void* sound;                 // +0x08
};

struct SoundArray
{
    SoundPair* pBuffer;
    uint32_t iAllocSize;
    uint32_t pad0c;
    uint32_t iSize;              // +0x10
    uint32_t pad14;

    uint32_t Add(const SoundPair& aValue);
};

struct BGSKeywordForm
{
    void Load(TESFile* apFile);
    uint64_t unk00[6];
};

struct EffectSettingData
{
    uint8_t  unk00[0x20];
    int16_t  iNumCounterEffects; // +0x20
    uint8_t  unk22[0xde];
};

struct EffectSettingDataSaveStruct
{
    unsigned int iFlags;            // +0x00
    float fBaseCost;                // +0x04
    uint32_t unk08;
    unsigned int uiAssociatedSkill; // +0x0c
    unsigned int uiResistVariable;  // +0x10
    uint8_t  unk14[0x30];
    unsigned int uiPrimaryAV;       // +0x44
    uint8_t  unk48[0x10];
    unsigned int uiSecondaryAV;     // +0x58
    uint8_t  unk5c[0x3c];

    void CopyTo(EffectSettingData* apData);
};

class EffectSetting : public TESForm, public TESFullName
{
public:
    virtual bool Load(TESFile* apFile);

    uint64_t unk30;
    uint64_t unk38;                              // +0x38
    BGSKeywordForm keywords;                     // +0x40
    EffectSettingData data;                      // +0x70
    CounterEffectNode counterEffects;            // +0x170
    SoundArray EffectSounds;                     // +0x180
    BGSLocalizedString strMagicItemDescription;  // +0x198
    int iEffectLoadedCount;                      // +0x1a0
    int iAssociatedItemLoadedCount;              // +0x1a4
    TESCondition Conditions;                     // +0x1a8
};

void     FUN_140070bd0(TESFile* apFile, SoundPair* apData, uint32_t auiCount);

static inline uint32_t ValueFormID(uint32_t index)
{
    const ActorValueInfo* form = ActorValue::RemapActorValueIndex(static_cast<int>(index));
    if (form)
        return form->iFormID;
    return 0;
}

// src: PC_PDB_2019 0x14006e7f0
bool EffectSetting::Load(TESFile* apFile)
{
    if (apFile->GetTESForm() != 0x15)
        return false;
    LoadForm(apFile);
    CHUNK_ID echunkid = apFile->GetTESChunk();
    while (echunkid) {
        switch (static_cast<int32_t>(echunkid)) {
        case 'DAMV':
            LoadVMData(apFile);
            break;
        case 'BODM':
            {
                uint32_t uitempint = 0;
                apFile->GetChunkData(&uitempint, 4);
                unk38 = uitempint;
            }
            break;
        case 'ATAD':
            {
                EffectSettingDataSaveStruct savedData;
                memset(&savedData, 0, 8);
                apFile->GetChunkData(&savedData, sizeof(savedData));
                memset(&data, 0, sizeof(data));
                if (apFile->m_currentform.sFormVersion < 0x4e) {
                    savedData.uiPrimaryAV = ValueFormID(savedData.uiPrimaryAV);
                    savedData.uiSecondaryAV = ValueFormID(savedData.uiSecondaryAV);
                    savedData.uiResistVariable = ValueFormID(savedData.uiResistVariable);
                    savedData.uiAssociatedSkill = ValueFormID(savedData.uiAssociatedSkill);
                }
                savedData.CopyTo(&data);
                SetKnownFlag(0);
            }
            break;
        case 'ADTC':
            Conditions.Load(apFile);
            break;
        case 'DDNS':
            {
                uint32_t uicount = apFile->m_actualChunkSize >> 3;
                if (DAT_1438cce00 != 2)
                    MemoryManager_UpdateInitState(&DAT_1438cc980, &DAT_1438cce00);
                SoundPair* pbuffer = (SoundPair*)DAT_1438cc980.GetThreadScrapHeap()->Allocate(uint64_t(uicount) << 4, 8);
                FUN_140070bd0(apFile, pbuffer, uicount);
                for (uint32_t i = 0; i < uicount; ++i) {
                    uint32_t uisize = EffectSounds.iSize;
                    void* found = 0;
                    uint32_t j = 0;
                    while (!found) {
                        if (j >= uisize)
                            break;
                        if (EffectSounds.pBuffer[j].eID == pbuffer[i].eID)
                            found = EffectSounds.pBuffer[j].sound;
                        ++j;
                    }
                    if (!found)
                        EffectSounds.Add(pbuffer[i]);
                }
                if (DAT_1438cce00 != 2)
                    MemoryManager_UpdateInitState(&DAT_1438cc980, &DAT_1438cce00);
                DAT_1438cc980.GetThreadScrapHeap()->Deallocate(pbuffer);
            }
            break;
        case 'DIDE':
            {
                ContextSave tempMemContext28(0x62);
                uint64_t bufferStorage;
                new (&bufferStorage) MemoryManager::AutoScrapBuffer(apFile->m_actualChunkSize, 8);
                char* pPtr = static_cast<char*>(reinterpret_cast<MemoryManager::AutoScrapBuffer*>(&bufferStorage)->pPtr);
                apFile->GetChunkData(pPtr, apFile->m_actualChunkSize);
                SetFormEditorID(pPtr);
                reinterpret_cast<MemoryManager::AutoScrapBuffer*>(&bufferStorage)->~AutoScrapBuffer();
                tempMemContext28.Restore();
            }
            break;
        case 'DNBO':
            LoadObjectBound(apFile);
            break;
        case 'ECSE':
            {
                uint32_t uiID;
                apFile->GetChunkData(&uiID, 4);
                TESForm::AddCompileIndex(uiID, apFile);
                EffectSetting* psetting = dynamic_cast<EffectSetting*>(TESForm::GetFormByNumericID(uiID));
                if (psetting) {
                    CounterEffectNode* p_counterEffects = &counterEffects;
                    if (p_counterEffects->m_item) {
                        if (DAT_1438cce00 != 2)
                            MemoryManager_UpdateInitState(&DAT_1438cc980, &DAT_1438cce00);
                        CounterEffectNode* node = (CounterEffectNode*)DAT_1438cc980.Allocate(sizeof(CounterEffectNode), 0, false);
                        if (node) {
                            EffectSetting* first = p_counterEffects->m_item;
                            node->m_pkNext = 0;
                            node->m_item = first;
                        } else {
                            node = 0;
                        }
                        node->m_pkNext = p_counterEffects->m_pkNext;
                        p_counterEffects->m_pkNext = node;
                        p_counterEffects->m_item = psetting;
                    } else {
                        p_counterEffects->m_item = psetting;
                    }
                    uint32_t total = 0;
                    for (CounterEffectNode* n = &counterEffects; n; n = n->m_pkNext) {
                        if (n->m_item)
                            ++total;
                    }
                    data.iNumCounterEffects = (int16_t)total;
                }
            }
            break;
        case 'ETBO':
        case 'LMBO':
        case 'TLBO':
            {
                BGSMod::Template::Items* ptemplate = GetObjectTemplate();
                if (ptemplate)
                    ptemplate->Load(apFile);
            }
            break;
        case 'MAND':
            strMagicItemDescription.LoadChunk(*apFile);
            break;
        case 'LLUF':
            TESFullName::LoadFullNameChunk(static_cast<TESFullName*>(this), apFile);
            break;
        case 'NRTP':
            LoadPreviewTransform(apFile);
            break;
        case 'PCTS':
            LoadSoundTagComponent(apFile);
            break;
        case 'ZISK':
            keywords.Load(apFile);
            break;
        }
        if (!apFile->NextChunk())
            break;
        echunkid = apFile->GetTESChunk();
    }
    return true;
}
}   // namespace f4m_14006e7f0

// @f4 0x14006ed90
namespace f4m_14006ed90 {
class TESFile;
class BGSSoundDescriptorForm;
class ActorValueInfo;
class BGSProjectile;

struct TESFileContainer
{
    void* pArray;
};

class TESForm
{
public:
    virtual ~TESForm();

    TESFile* GetFile(int aiIndex) const;
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
    void SetInitialized(bool abInit);

    TESFileContainer SourceFiles;
    unsigned int iFormFlags;
    bool IsDeleted() const { return ((iFormFlags >> 3) & 1) != 0; }
    unsigned int iFormID;
    unsigned short sInGameFormFlags;
    unsigned char cFormType;
};

class TESObjectLIGH : public TESForm {};
class TESEffectShader : public TESForm {};
class BGSExplosion : public TESForm {};
class BGSArtObject : public TESForm {};
class BGSImpactDataSet : public TESForm {};
class BGSDualCastData : public TESForm {};
class BGSReferenceEffect : public TESForm {};
class SpellItem : public TESForm {};
class BGSPerk : public TESForm {};
class TESImageSpaceModifier : public TESForm {};
class ActorValueInfo : public TESForm {};

struct BGSProjectileData
{
    unsigned int iFlags;
};

class BGSProjectile : public TESForm {
public:
    char pad20[0xa0];
    BGSProjectileData Data;
};

namespace BGSAudio {
    BGSSoundDescriptorForm* GetSoundDescriptor(const unsigned int auiFormID);
}

namespace EffectArchetypes {
    enum ArchetypeID : int {
        BOUND_WEAPON = 0x11
    };
    bool IsFlagSet(ArchetypeID aeID, unsigned int aiFlag);
    const ActorValueInfo* GetFixedActorValue(ArchetypeID aeID);
}

namespace MagicSystem {
    enum CastingType : int;
    enum Delivery : int;
}

enum SOUND_LEVEL : int;

class BGSLocalizedString {
public:
    void* StringData;
};

class TESCondition {
public:
    void InitItem(TESForm* apOwner);
    void* pHead;
};

template <class T>
static inline void ResolveForm(TESForm* owner, T*& ptr, unsigned int& uiID)
{
    uiID = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(ptr));
    if (uiID)
    {
        TESForm::AddCompileIndex(uiID, owner->GetFile(-1));
        ptr = dynamic_cast<T*>(TESForm::GetFormByNumericID(uiID));
    }
}

class EffectSetting : public TESForm {
public:
    struct SoundPair {
        unsigned int eID;
        BGSSoundDescriptorForm* pSound;
    };

    struct SoundList {
        BSTArrayHeapAllocator storage;
        BSTArrayBase base;
        SoundPair& operator[](uint32_t index) {
            return static_cast<SoundPair*>(storage.data)[index];
        }
        void Remove(uint32_t index) {
            if (base.size == 1) {
                if (storage.data) base.size = 0;
            } else {
                base.MoveItems(storage.data, index, index + 1, base.size - index - 1, sizeof(SoundPair));
                --base.size;
            }
        }
    };

    struct EffectSettingData {
        unsigned int iFlags;
        float fBaseCost;
        TESForm* pAssociatedForm;
        ActorValueInfo* pAssociatedSkill;
        ActorValueInfo* pResistVariable;
        short iNumCounterEffects;
        TESObjectLIGH* pLight;
        float fTaperWeight;
        TESEffectShader* pEffectShader;
        TESEffectShader* pEnchantEffect;
        int iMinimumSkill;
        int iSpellmakingArea;
        float fSpellmakingChargeTime;
        float fTaperCurve;
        float fTaperDuration;
        float fSecondaryAVWeight;
        EffectArchetypes::ArchetypeID eArchetype;
        ActorValueInfo* pPrimaryAV;
        BGSProjectile* pProjectileBase;
        BGSExplosion* pExplosion;
        MagicSystem::CastingType eCastingType;
        MagicSystem::Delivery eDelivery;
        ActorValueInfo* pSecondaryAV;
        BGSArtObject* pCastingArt;
        BGSArtObject* pHitEffectArt;
        BGSImpactDataSet* pImpactDataSet;
        float fSkillUsageMult;
        BGSDualCastData* pDualCastData;
        float fDualCastScale;
        BGSArtObject* pEnchantEffectArt;
        BGSReferenceEffect* pHitVisuals;
        BGSReferenceEffect* pEnchantVisuals;
        SpellItem* pEquipAbility;
        TESImageSpaceModifier* pImageSpaceMod;
        BGSPerk* pPerk;
        SOUND_LEVEL eCastingSoundLevel;
        float fAIScore;
        float fAIDelayTime;
    };

    virtual void InitItemImpl();

    char formComponents[0x50];
    EffectSettingData data;
    char pad170[0x10];
    SoundList EffectSounds;
    BGSLocalizedString strMagicItemDescription;
    char pad1A0[0x8];
    TESCondition Conditions;
};

// src: PC_PDB_2019 0x14006ed90
void EffectSetting::InitItemImpl() {
    if (IsDeleted())
        return;

    unsigned int uiID = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(data.pAssociatedForm));
    if (uiID) {
        TESForm::AddCompileIndex(uiID, GetFile(-1));
        data.pAssociatedForm = TESForm::GetFormByNumericID(uiID);
    }
    ResolveForm(this, data.pLight, uiID);
    ResolveForm(this, data.pEffectShader, uiID);
    ResolveForm(this, data.pEnchantEffect, uiID);
    ResolveForm(this, data.pProjectileBase, uiID);
    if (data.pProjectileBase && (data.pProjectileBase->Data.iFlags & 0x200000))
        data.iFlags |= 0x2000000;
    else
        data.iFlags &= ~0x2000000;
    ResolveForm(this, data.pExplosion, uiID);
    ResolveForm(this, data.pCastingArt, uiID);
    ResolveForm(this, data.pHitEffectArt, uiID);
    ResolveForm(this, data.pEnchantEffectArt, uiID);

    for (unsigned int i = 0; i < EffectSounds.base.size; ++i) {
        SoundPair& sound = EffectSounds[i];
        uiID = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(sound.pSound));
        if (uiID) {
            TESForm::AddCompileIndex(uiID, GetFile(-1));
            sound.pSound = BGSAudio::GetSoundDescriptor(uiID);
            if (!sound.pSound) {
                EffectSounds.Remove(i);
                --i;
            }
        }
    }

    ResolveForm(this, data.pImpactDataSet, uiID);
    ResolveForm(this, data.pDualCastData, uiID);
    ResolveForm(this, data.pHitVisuals, uiID);
    ResolveForm(this, data.pEnchantVisuals, uiID);
    ResolveForm(this, data.pEquipAbility, uiID);
    ResolveForm(this, data.pPerk, uiID);
    ResolveForm(this, data.pImageSpaceMod, uiID);
    ResolveForm(this, data.pPrimaryAV, uiID);
    ResolveForm(this, data.pSecondaryAV, uiID);
    ResolveForm(this, data.pResistVariable, uiID);
    ResolveForm(this, data.pAssociatedSkill, uiID);

    if (EffectArchetypes::IsFlagSet(data.eArchetype, 2) && !data.pPrimaryAV)
        data.pPrimaryAV = const_cast<ActorValueInfo*>(EffectArchetypes::GetFixedActorValue(data.eArchetype));
    if (data.eArchetype == EffectArchetypes::BOUND_WEAPON)
        data.iFlags |= 0x40000;
    else
        data.iFlags &= ~0x40000;
    Conditions.InitItem(this);
    SetInitialized(true);
}
}   // namespace f4m_14006ed90

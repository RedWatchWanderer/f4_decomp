// src/f4staging/f4blk_140060000_d_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "TESForm.h"
#include <string.h>
#include <ctype.h>
#include "BSSpinLock.h"
#include "BSTArray.h"
#include <stdint.h>

// @f4 0x14006d0a0
namespace f4m_14006d0a0 {
// Growable byte buffer the effect item is written into.
class BGSSaveGameBuffer
{
public:
    void* vtable;
    uint8_t* Buffer;              // 0x08
    unsigned int iBufferSize;     // 0x10
    unsigned int iBufferPosition; // 0x14

    void ExpandBuffer(unsigned int auiSize);
    void SaveFormID(const TESForm* apForm, unsigned int auiOffset);

    void WriteFloat(float value)
    {
        unsigned int end = iBufferPosition + 4;
        if (end > iBufferSize)
            ExpandBuffer(end);
        *reinterpret_cast<float*>(Buffer + iBufferPosition) = value;
        iBufferPosition = end;
    }
};

struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;

    void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);
};

class EffectSetting : public TESForm
{
};

class EffectItem
{
public:
    EffectItemData data;            // 0x00
    EffectSetting* pEffectSetting;  // 0x10
    float fRawCost;                 // 0x18

    void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);
};

// Writes the effect item: its setting form ID, its data, then its raw cost.
// src: PC_PDB_2019 0x14006d0a0
void EffectItem::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveFormID(pEffectSetting, 0);
    data.SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->WriteFloat(fRawCost);
}
}   // namespace f4m_14006d0a0

// @f4 0x14006d110
namespace f4m_14006d110 {
class EffectSetting : public TESForm
{
public:
    virtual ~EffectSetting();
};

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiCount);
    bool LoadFormID(unsigned int& arFormID);
};

// TESForm::GetFormByNumericID
TESForm* GetFormByNumericID(unsigned int auiFormID);

inline TESForm* ReadForm(BGSLoadGameBuffer* apLoadGameBuffer)
{
    unsigned int formID = 0;
    apLoadGameBuffer->LoadFormID(formID);
    return GetFormByNumericID(formID);
}

struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;
};

class EffectItem
{
public:
    EffectItemData data;
    EffectSetting* pEffectSetting;
    float fRawCost;

    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x14006d110
void EffectItem::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    pEffectSetting = dynamic_cast<EffectSetting*>(ReadForm(apLoadGameBuffer));
    apLoadGameBuffer->LoadDataEndian(&data.fMagnitude, 4, 4);
    apLoadGameBuffer->LoadDataEndian(&data.iDuration, 4, 4);
    apLoadGameBuffer->LoadDataEndian(&data.iArea, 4, 4);
    return apLoadGameBuffer->LoadDataEndian(&fRawCost, 4, 4);
}
}   // namespace f4m_14006d110

// @f4 0x14006d1d0
namespace f4m_14006d1d0 {
class EffectSetting
{
public:
    struct EffectSettingData
    {
        unsigned int iFlags;
    };

    char pad00[0x70];
    EffectSettingData data;
};

struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;
};

class EffectItem
{
public:
    EffectItemData data;
    EffectSetting* pEffectSetting;

    float GetMagnitude() const;
};

// src: PC_PDB_2019 0x14006d1d0
float EffectItem::GetMagnitude() const
{
    unsigned int bits = pEffectSetting->data.iFlags;
    unsigned char bit = (unsigned char)(bits >> 10);
    if (bit & 1)
        return 0.0f;
    return data.fMagnitude;
}
}   // namespace f4m_14006d1d0

// @f4 0x14006d1f0
namespace f4m_14006d1f0 {
class EffectSetting {
public:
    bool HasNoMagnitude() const
    {
        uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0x70);
        return (flags >> 10) & 1;
    }
};
struct EffectItemData {
    float magnitude;
    uint32_t area;
    uint32_t duration;
};
class Effect {
public:
    bool SetMagnitude(float magnitude);
    bool SetArea(int32_t area);
    bool SetDuration(int32_t duration);
    EffectItemData data;
    EffectSetting* baseEffect;
};
extern void FUN_14006d570(Effect* effect);

// src: reasoned name; updates the effect parameter when the base effect permits it.
bool Effect::SetMagnitude(float magnitude)
{
    if (!baseEffect->HasNoMagnitude() && magnitude >= 0.0f) {
        data.magnitude = magnitude;
        FUN_14006d570(this);
        return true;
    }
    return false;
}
}   // namespace f4m_14006d1f0

// @f4 0x14006d230
namespace f4m_14006d230 {
class EffectSetting
{
public:
    struct EffectSettingData
    {
        unsigned int iFlags;
    };

    char pad00[0x70];
    EffectSettingData data;
};

struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;
};

class EffectItem
{
public:
    EffectItemData data;
    EffectSetting* pEffectSetting;

    int GetArea() const;
};

// src: PC_PDB_2019 0x14006d230
int EffectItem::GetArea() const
{
    unsigned int bits = pEffectSetting->data.iFlags;
    unsigned char bit = (unsigned char)(bits >> 11);
    if (bit & 1)
        return 0;
    return data.iArea;
}
}   // namespace f4m_14006d230

// @f4 0x14006d250
namespace f4m_14006d250 {
class EffectSetting {
public:
    bool HasNoArea() const
    {
        uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0x70);
        return (flags >> 11) & 1;
    }
};
struct EffectItemData {
    float magnitude;
    uint32_t area;
    uint32_t duration;
};
class Effect {
public:
    bool SetMagnitude(float magnitude);
    bool SetArea(int32_t area);
    bool SetDuration(int32_t duration);
    EffectItemData data;
    EffectSetting* baseEffect;
};
extern void FUN_14006d570(Effect* effect);

// src: reasoned name; updates the effect parameter when the base effect permits it.
bool Effect::SetArea(int32_t area)
{
    if (!baseEffect->HasNoArea() && area >= 0) {
        data.area = area;
        FUN_14006d570(this);
        return true;
    }
    return false;
}
}   // namespace f4m_14006d250

// @f4 0x14006d290
namespace f4m_14006d290 {
class EffectSetting
{
public:
    struct EffectSettingData
    {
        unsigned int iFlags;
    };

    char pad00[0x70];
    EffectSettingData data;
};

struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;
};

class EffectItem
{
public:
    EffectItemData data;
    EffectSetting* pEffectSetting;

    int GetDuration() const;
};

// src: PC_PDB_2019 0x14006d290
int EffectItem::GetDuration() const
{
    unsigned int bits = pEffectSetting->data.iFlags;
    unsigned char bit = (unsigned char)(bits >> 9);
    if (bit & 1)
        return 0;
    return data.iDuration;
}
}   // namespace f4m_14006d290

// @f4 0x14006d2b0
namespace f4m_14006d2b0 {
class EffectSetting {
public:
    bool HasNoDuration() const
    {
        uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(this) + 0x70);
        return (flags >> 9) & 1;
    }
};
struct EffectItemData {
    float magnitude;
    uint32_t area;
    uint32_t duration;
};
class Effect {
public:
    bool SetMagnitude(float magnitude);
    bool SetArea(int32_t area);
    bool SetDuration(int32_t duration);
    EffectItemData data;
    EffectSetting* baseEffect;
};
extern void FUN_14006d570(Effect* effect);

// src: reasoned name; updates the effect parameter when the base effect permits it.
bool Effect::SetDuration(int32_t duration)
{
    if (!baseEffect->HasNoDuration() && duration >= 0) {
        data.duration = duration;
        FUN_14006d570(this);
        return true;
    }
    return false;
}
}   // namespace f4m_14006d2b0

// @f4 0x14006d2f0
namespace f4m_14006d2f0 {
class EffectSetting;
struct EffectItemData {
    float magnitude;
    uint32_t area;
    uint32_t duration;
};
class Effect {
public:
    uint32_t GetHostileFlag() const;
    bool MatchesReferenceEffectSetting() const;
    const void* GetBaseEffectNameStorage() const;
    EffectItemData data;
    EffectSetting* baseEffect;
};

// src: reasoned name; returns the hostile bit from the base effect flags.
uint32_t Effect::GetHostileFlag() const
{
    uint32_t flags = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(baseEffect) + 0x70);
    return flags & 1;
}
}   // namespace f4m_14006d2f0

// @f4 0x14006d310
namespace f4m_14006d310 {
class EffectSetting;
struct EffectItemData {
    float magnitude;
    uint32_t area;
    uint32_t duration;
};
class Effect {
public:
    uint32_t GetHostileFlag() const;
    bool MatchesReferenceEffectSetting() const;
    const void* GetBaseEffectNameStorage() const;
    EffectItemData data;
    EffectSetting* baseEffect;
};

extern EffectSetting* FUN_140072ce0();

// src: reasoned name; compares the stored base effect with the shared reference effect.
bool Effect::MatchesReferenceEffectSetting() const
{
    EffectSetting* effect = baseEffect;
    return effect == FUN_140072ce0();
}
}   // namespace f4m_14006d310

// @f4 0x14006d340
namespace f4m_14006d340 {
class EffectSetting;
struct EffectItemData {
    float magnitude;
    uint32_t area;
    uint32_t duration;
};
class Effect {
public:
    uint32_t GetHostileFlag() const;
    bool MatchesReferenceEffectSetting() const;
    const void* GetBaseEffectNameStorage() const;
    EffectItemData data;
    EffectSetting* baseEffect;
};

// src: reasoned name; returns the address of the base effect's embedded name storage.
const void* Effect::GetBaseEffectNameStorage() const
{
    return reinterpret_cast<const uint8_t*>(baseEffect) + 0x28;
}
}   // namespace f4m_14006d340

// @f4 0x14006d350
namespace f4m_14006d350 {
extern "C" uint32_t FUN_14006c410(uint32_t type);

// src: reasoned name
void* GetLightBaseForm(const void* reference)
{
    const uint8_t* data =
        *reinterpret_cast<const uint8_t* const*>(
            static_cast<const uint8_t*>(reference) + 0x10);

    if (FUN_14006c410(*reinterpret_cast<const uint32_t*>(data + 0xd0)) == 0x16) {
        const uint8_t* form =
            *reinterpret_cast<const uint8_t* const*>(data + 0x78);
        if (form && form[0x1a] == 0x16) {
            const uint8_t* currentData =
                *reinterpret_cast<const uint8_t* const*>(
                    static_cast<const uint8_t*>(reference) + 0x10);
            return *reinterpret_cast<void* const*>(currentData + 0x78);
        }
    }

    return 0;
}
}   // namespace f4m_14006d350

// @f4 0x14006d3b0
namespace f4m_14006d3b0 {
extern "C" {
float FUN_1406a1f70(void* values, void* source);
float FUN_140665d50(void* values, float amount, int32_t index);
}

// src: reasoned name; adjusts the amount for a type-2 source and clamps it to zero.
float GetAdjustedNonnegativeAmount(const void* context, void* target)
{
    const uint8_t* contextBytes = static_cast<const uint8_t*>(context);
    const uint8_t* owner = *reinterpret_cast<const uint8_t* const*>(contextBytes + 0x10);
    uint8_t* source = *reinterpret_cast<uint8_t* const*>(owner + 0x80);
    float amount = *reinterpret_cast<const float*>(contextBytes + 0x18);

    if (target && source && *reinterpret_cast<const uint32_t*>(source + 0x170) == 2) {
        const float index = FUN_1406a1f70(static_cast<uint8_t*>(target) + 0x58, source);
        amount = FUN_140665d50(static_cast<uint8_t*>(target) + 0x58, amount, static_cast<int32_t>(index));
    }

    return amount > 0.0f ? amount : 0.0f;
}
}   // namespace f4m_14006d3b0

// @f4 0x14006d420
namespace f4m_14006d420 {
extern "C" {
void FUN_14072aa00(void** handle);
void FUN_14072aa20(void** handle);
void FUN_14072ac20(void* member, void* handle, uint32_t flags);
}

// src: reasoned name
void SetMemberHandle(void* self, void* handle)
{
    if (handle) {
        FUN_14072ac20(static_cast<char*>(self) + 0x20, handle, 0);
    } else {
        void* defaultHandle;
        FUN_14072aa00(&defaultHandle);
        FUN_14072ac20(static_cast<char*>(self) + 0x20, &defaultHandle, 0);
        FUN_14072aa20(&defaultHandle);
    }
}
}   // namespace f4m_14006d420

// @f4 0x14006d480
namespace f4m_14006d480 {
class DynamicMemoryManagementPol;

template <typename CharT, int N, typename AllocPol>
class BSStringT
{
public:
    CharT* pData;
    uint16_t sLen;
    uint16_t sMaxLen;

    bool Set(const CharT* apText, unsigned __int64 auiLen);
};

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
};

class EffectItem
{
public:
    char pad00[0x10];
    EffectSetting* pEffectSetting;

    void GetDescription(BSStringT<char, -1, DynamicMemoryManagementPol>& arBuffer,
                        const char* apBeginTagFormat, const char* apEndTagFormat,
                        float aCalcedMagnitude, float aCalcedDuration);
};

namespace {
struct EffectItemReplaceTagsFunc
{
    void* scratch;
    uint32_t scratchCount;
    EffectItem* pEffectItem;
    const char* pBeginTagFormat;
    const char* pEndTagFormat;
    float fCalcedMagnitude;
    float fCalcedDuration;

    EffectItemReplaceTagsFunc(EffectItem* apEffectItem, const char* apBeginTagFormat,
                              const char* apEndTagFormat, float aCalcedMagnitude,
                              float aCalcedDuration)
        : scratch(0), scratchCount(0), pEffectItem(apEffectItem),
          pBeginTagFormat(apBeginTagFormat), pEndTagFormat(apEndTagFormat),
          fCalcedMagnitude(aCalcedMagnitude), fCalcedDuration(aCalcedDuration)
    {
    }
};
}

class MemoryManager
{
public:
    static void UpdateInitState(char* apInstance, unsigned int* apInitState);
    void Deallocate(void* apMemory, bool abAligned);
};

extern __declspec(thread) int32_t DAT_146a8c9c0;
extern MemoryManager DAT_1438cc980;
extern unsigned int DAT_1438cce00;

template <typename T>
void ReplaceTagsWithText(BSStringT<char, -1, DynamicMemoryManagementPol>& arBuffer, T& arFunc);

struct AllocationContextScope
{
    int32_t previous;

    void Enter(int32_t context)
    {
        previous = DAT_146a8c9c0;
        DAT_146a8c9c0 = context;
    }

    void Leave()
    {
        DAT_146a8c9c0 = previous;
    }
};

// src: PC_PDB_2019 0x14006d480
void EffectItem::GetDescription(BSStringT<char, -1, DynamicMemoryManagementPol>& arBuffer,
                                const char* apBeginTagFormat, const char* apEndTagFormat,
                                float aCalcedMagnitude, float aCalcedDuration)
{
    AllocationContextScope scope;
    scope.Enter(0x5c);
    EffectItemReplaceTagsFunc context(this, apBeginTagFormat, apEndTagFormat, aCalcedMagnitude, aCalcedDuration);
    arBuffer.Set(pEffectSetting->strMagicItemDescription.QString(), 0);
    ReplaceTagsWithText(arBuffer, context);
    if (void* scratch = context.scratch)
    {
        if (DAT_1438cce00 != 2)
        {
            MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980), &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(scratch, false);
    }
    scope.Leave();
}
}   // namespace f4m_14006d480

// @f4 0x14006d570
namespace f4m_14006d570 {
namespace MagicSystem {
enum CastingType : int;
enum Delivery : int;
}

class EffectSetting
{
public:
    struct EffectSettingData
    {
        unsigned int iFlags;                 // 0x00
        float fBaseCost;                     // 0x04
        char pad08[0x80 - 0x08];
        MagicSystem::CastingType eCastingType; // 0x80
        MagicSystem::Delivery eDelivery;       // 0x84
    };

    char pad00[0x70];
    EffectSettingData data;

    bool Bit(int n) const { return (data.iFlags >> n) & 1; }
};

struct EffectItemData
{
    float fMagnitude;           // 0x00
    int iArea;                  // 0x04
    int iDuration;              // 0x08
};

class EffectItem
{
public:
    EffectItemData data;        // 0x00
    EffectSetting* pEffectSetting; // 0x10
    float fRawCost;             // 0x18

private:
    void RecalculateRawCost();
    int ModeA() const { EffectSetting* s = pEffectSetting; return s ? (int)s->data.eCastingType : 3; }
    int ModeB() const { EffectSetting* s = pEffectSetting; return s ? (int)s->data.eDelivery : 5; }
};

class MagicFormulas
{
public:
    static float GetMagicEffectCost(float, int, int, float, bool, bool);
};

// src: PC_PDB_2019 0x14006d570
void EffectItem::RecalculateRawCost()
{
    int a = ModeA();
    EffectSetting* p = pEffectSetting;
    int b = ModeB();
    float fx = p->Bit(10) ? 0.0f : data.fMagnitude;
    int fz = p->Bit(9) ? 0 : data.iDuration;
    int fy = p->Bit(11) ? 0 : data.iArea;
    fRawCost = MagicFormulas::GetMagicEffectCost(p->data.fBaseCost, fy, fz, fx, b == 2, a == 2);
}
}   // namespace f4m_14006d570

// @f4 0x14006d610
namespace f4m_14006d610 {
class EffectSetting;

struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;
};

class EffectItem
{
public:
    EffectItemData data;
    EffectSetting* pEffectSetting;
    float fRawCost;

private:
    void RecalculateRawCost();
    void Initialize(EffectSetting* apEffectSetting, float afMagnitude, int aiDuration, int aiArea);
};

// src: PC_PDB_2019 0x14006d610
void EffectItem::Initialize(EffectSetting* apEffectSetting, float afMagnitude, int aiDuration, int aiArea)
{
    pEffectSetting = apEffectSetting;
    RecalculateRawCost();
    data.fMagnitude = afMagnitude;
    data.iArea = aiArea;
    data.iDuration = aiDuration;
    RecalculateRawCost();
}
}   // namespace f4m_14006d610

// @f4 0x14006d670
namespace f4m_14006d670 {
extern void* DAT_1438ccfd8;

void FUN_140006840(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14006d670(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006840(static_cast<char*>(DAT_1438ccfd8) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14006d670

// @f4 0x14006d6f0
namespace f4m_14006d6f0 {
extern void* DAT_1458cd0a0;

void FUN_14000eea0(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14006d6f0(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_14000eea0(static_cast<char*>(DAT_1458cd0a0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14006d6f0

// @f4 0x14006d770
namespace f4m_14006d770 {
extern void* DAT_1438ccfd0;

void FUN_140006a20(void* list, void* item, uint32_t key);

// Passes a non-null item and its key to the global manager's second list; always returns false.
bool FUN_14006d770(const uint32_t& key, void* const& item)
{
    if (item) {
        FUN_140006a20(static_cast<char*>(DAT_1438ccfd0) + 0x200, item, key);
    }
    return false;
}
}   // namespace f4m_14006d770

// @f4 0x14006d800
namespace f4m_14006d800 {
extern void* DAT_1438ccfd8;
extern void FUN_140004050(void* context, void* entry);

bool FUN_14006d800(void*, void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_14006d800

// @f4 0x14006d820
namespace f4m_14006d820 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_14006d820(void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_14006d820

// @f4 0x14006d850
namespace f4m_14006d850 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14006d850(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14006d850

// @f4 0x14006d8a0
namespace f4m_14006d8a0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14006d8a0(ManagedObject* const& object)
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
}   // namespace f4m_14006d8a0

// @f4 0x14006d920
namespace f4m_14006d920 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14006d920(void* context, ManagedObject* const& object)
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
}   // namespace f4m_14006d920

// @f4 0x14006d970
namespace f4m_14006d970 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_14006d970(ManagedObject* const& object)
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
}   // namespace f4m_14006d970

// @f4 0x14006d9f0
namespace f4m_14006d9f0 {
// src: RTTI
class EffectSetting : public TESForm
{
public:
    virtual ~EffectSetting();
};

struct Stream_14006d9f0
{
    bool FUN_140d06bc0(uint32_t* value) throw();
};

TESForm* FUN_140152c90(uint32_t formId) throw();

bool FUN_14006d9f0(Stream_14006d9f0* stream, EffectSetting** result)
{
    uint32_t formId = 0;
    bool ok = stream->FUN_140d06bc0(&formId);
    *result = dynamic_cast<EffectSetting*>(FUN_140152c90(formId));
    return ok;
}
}   // namespace f4m_14006d9f0

// @f4 0x14006da50
namespace f4m_14006da50 {
// ReplaceTagsWithText<EffectItemReplaceTagsFunc> (src: PDB 1.10.155, function name): copies the text into a scrap
// buffer, then rebuilds it with each <tag.member=label> replaced by what the functor gives for it ("Cap" in the member
// capitalizes the first letter of the replacement); a tag the functor does not know, and any other '<', is copied as
// it is. The functor is a class in an anonymous namespace of the game's source, so the target keeps its placeholder.
// src: f4decomp symbol map (ScrapHeap::Allocate and Deallocate, MemoryManager::GetThreadScrapHeap and
//      UpdateInitState, BSStringT::Set, QLength and operator+=)
// src: PDB 1.10.155 (MemoryManager::Instance, BSStringT's template arguments, members and member functions,
//      EffectItemReplaceTagsFunc and its operator(), the parameter names)

class ScrapHeap
{
public:
    void* Allocate(size_t aSize, size_t aAlignment);
    void Deallocate(void* apMemory);
};

extern char DAT_1438cc980[];
extern unsigned int DAT_1438cce00;

class MemoryManager
{
public:
    static MemoryManager& Instance()
    {
        if (DAT_1438cce00 != 2)
            UpdateInitState(DAT_1438cc980, &DAT_1438cce00);
        return *reinterpret_cast<MemoryManager*>(DAT_1438cc980);
    }
    ScrapHeap* GetThreadScrapHeap();

protected:
    static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence);
};

template <class, int> class DynamicMemoryManagementPol;
template <class, int, template <class, int> class> class BSStringT;

template <>
class BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    bool Set(const char* apString, size_t aMaxLength);
    const char* QString() const { return pString ? pString : ""; }
    size_t QByteLength() const { return sLen == 0xFFFF ? strlen(pString) : sLen; }
    size_t QByteLengthWithNull() const { return QByteLength() + 1; }
    size_t QLength() const { return sLen == 0xFFFF ? static_cast<unsigned int>(strlen(pString)) : sLen; }
    void SetLength(size_t auiLength) { sLen = static_cast<unsigned short>(auiLength <= 0xFFFF ? auiLength : 0xFFFF); }
    void SetChar(size_t auiIndex, const char& arChar)
    {
        if (pString && auiIndex < QLength())
        {
            pString[auiIndex] = arChar;
            if (arChar == 0)
                SetLength(auiIndex);
        }
    }
    BSStringT& operator+=(const char* apString);

    char* pString;
    unsigned short sLen;
    unsigned short sMaxLen;
};

typedef BSStringT<char, -1, DynamicMemoryManagementPol> BSString;

class EffectItemReplaceTagsFunc
{
public:
    // EffectItemReplaceTagsFunc::operator() (src: PDB 1.10.155), local to the game's EffectItem.cpp
    const char* FUN_14006df40(const char* apTag, const char* apMember, const char* apLabel);
};

void FUN_14006da50(BSString& aInOutText, EffectItemReplaceTagsFunc& arReplaceFunc)
{
    if (!strchr(aInOutText.QString(), '<'))
        return;

    unsigned int uiBufferSize = static_cast<unsigned int>(aInOutText.QByteLengthWithNull());
    char* pBuffer = static_cast<char*>(MemoryManager::Instance().GetThreadScrapHeap()->Allocate(uiBufferSize, 8));
    strcpy_s(pBuffer, uiBufferSize, aInOutText.QString());
    aInOutText.Set("", 0);

    char* pText = pBuffer;
    char* pTagStart = strchr(pBuffer, '<');
    while (pTagStart)
    {
        bool bReplaced = false;
        char* pTagEnd = strchr(pTagStart, '>');
        if (pTagEnd)
        {
            *pTagEnd = 0;
            char* pMember = strchr(pTagStart, '.');
            if (pMember && pMember > pTagEnd)
                pMember = NULL;
            char* pLabel = strchr(pTagStart, '=');
            if (pLabel && pLabel > pTagEnd)
                pLabel = NULL;
            if (pMember)
                *pMember++ = 0;
            if (pLabel)
                *pLabel++ = 0;

            bool bCapitalize = false;
            if (pMember)
            {
                char* pCap = strstr(pMember, "Cap");
                if (pCap)
                {
                    bCapitalize = true;
                    *pCap = 0;
                }
            }

            const char* pReplacement = arReplaceFunc.FUN_14006df40(pTagStart + 1, pMember, pLabel);
            if (pReplacement)
            {
                *pTagStart = 0;
                aInOutText += pText;
                unsigned int uiStart = 0;
                if (bCapitalize)
                    uiStart = static_cast<unsigned int>(aInOutText.QLength());
                aInOutText += pReplacement;
                if (bCapitalize && *pReplacement && !isupper(static_cast<unsigned char>(*pReplacement)))
                    aInOutText.SetChar(uiStart, static_cast<char>(toupper(static_cast<unsigned char>(*pReplacement))));
                pText = pTagEnd + 1;
                bReplaced = true;
            }
            else
            {
                *pTagEnd = '>';
                if (pMember)
                    pMember[-1] = '.';
                if (pLabel)
                    pLabel[-1] = '=';
            }
        }
        if (!bReplaced)
        {
            *pTagStart = 0;
            aInOutText += pText;
            aInOutText += "<";
            pText = pTagStart + 1;
        }
        pTagStart = strchr(pText, '<');
    }
    aInOutText += pText;
    MemoryManager::Instance().GetThreadScrapHeap()->Deallocate(pBuffer);
}
}   // namespace f4m_14006da50

// @f4 0x14006dda0
namespace f4m_14006dda0 {
extern "C" {
    extern void* DAT_142c4a918[];
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern void __fastcall FUN_1400240b0();
}

struct _14006dda0_Coll {
    virtual void v0() = 0;
    virtual void __fastcall Register(void* setting) = 0;
};

extern "C" _14006dda0_Coll* DAT_1458e1030;

struct _14006dda0_Setting {
    void* vtbl;
    void* name;
    void* defVal;

    // src: reasoned name
    _14006dda0_Setting(void* a2, void* a3);
};

_14006dda0_Setting::_14006dda0_Setting(void* a2, void* a3)
    : defVal(a2), name(a3), vtbl(DAT_142c4a918)
{
    uint32_t saved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_1400240b0();
    DAT_1458e1030->Register(this);
    DAT_146a8c9c0 = saved;
}
}   // namespace f4m_14006dda0

// @f4 0x14006de70
namespace f4m_14006de70 {
struct Object
{
    void* resource;
};

extern unsigned char DAT_1438cc980[];
extern int DAT_1438cce00;

void FUN_141b0f450(unsigned char* manager, int* counter);
void FUN_141b0f2e0(unsigned char* manager, void* resource, void* context);

void FUN_14006de70(Object* object)
{
    void* resource = object->resource;
    if (resource != NULL)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(DAT_1438cc980, resource, NULL);
        object->resource = NULL;
    }
}
}   // namespace f4m_14006de70

// @f4 0x14006dee0
namespace f4m_14006dee0 {
struct MemoryManager;

extern MemoryManager DAT_1438cc980;
extern int DAT_1438cce00;

void FUN_141b0f450(MemoryManager* manager, int* state);
void FUN_141b0f2e0(MemoryManager* manager, void* memory, bool aligned);

// Pointer to a block on the game heap.
struct HeapBlockPointer
{
    void* block;

    void FUN_14006dee0();
};

// Frees the block, if any, and clears the pointer.
void HeapBlockPointer::FUN_14006dee0()
{
    void* memory = block;
    if (memory)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, memory, false);
        block = 0;
    }
}
}   // namespace f4m_14006dee0

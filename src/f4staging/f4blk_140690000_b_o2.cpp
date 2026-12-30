// src/f4staging/f4blk_140690000_b_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <type_traits>

// @f4 0x14069b000
namespace f4m_14069b000 {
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

bool FUN_14069b000(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1458cd0a0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_14000e040(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_14069b000

// @f4 0x14069b050
namespace f4m_14069b050 {
class BSTArrayHeapAllocator {
public:
    void* pBuffer;
    unsigned int iAllocSize;

    BSTArrayHeapAllocator();
};

class BSTArrayBase {
public:
    unsigned int iSize;

    BSTArrayBase();
};

class ActorValueInfo;

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase {};

class ActorValue {
public:
    char pad00[0x420];
    BSTArray<ActorValueInfo*, BSTArrayHeapAllocator> kHardcodedActorValuesA;  // +0x420
    BSTArray<ActorValueInfo*, BSTArrayHeapAllocator> ConditionActorValuesA;   // +0x438
    uint32_t uiAVTypeCounts[10];                                              // +0x450

    ActorValue();
    void RegisterActorValues();
};

// The per-thread memory context at TLS offset 0x9C0.  src: reasoned name
extern "C" __declspec(thread) uint32_t DAT_146a8c9c0;

// src: PC_PDB_2019 0x14069b050
ActorValue::ActorValue()
{
    uint32_t saved = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x65;

    uint64_t* typeCounts = reinterpret_cast<uint64_t*>(uiAVTypeCounts);
    typeCounts[0] = 0;
    typeCounts[1] = 0;
    typeCounts[2] = 0;
    typeCounts[3] = 0;
    typeCounts[4] = 0;

    RegisterActorValues();

    DAT_146a8c9c0 = saved;
}
}   // namespace f4m_14069b050

// @f4 0x14069b1b0
namespace f4m_14069b1b0 {
class TESForm {
public:
    uint8_t pad[0x16c];
    uint32_t flags;

    bool IsDeprecated() const { return (flags >> 1) & 1; }
    void InitItem();
};

class TESDataHandler {
public:
    unsigned int GetSizeOfFormList(unsigned char aeType);
    TESForm* GetFormOfTypeAtIndex(unsigned char aeType, unsigned int uiIndex);
};

extern TESDataHandler* DAT_1458cf080;

class ActorValue {
public:
    static void InitializeActorValues();
};

// src: PC_PDB_2019 0x14069b1b0
void ActorValue::InitializeActorValues()
{
    unsigned int uisize = DAT_1458cf080->GetSizeOfFormList(0x62);
    for (unsigned int uiindex = 0; uiindex < uisize; ++uiindex) {
        TESForm* pform = DAT_1458cf080->GetFormOfTypeAtIndex(0x62, uiindex);
        if (pform && !pform->IsDeprecated())
            pform->InitItem();
    }
}
}   // namespace f4m_14069b1b0

// @f4 0x14069b220
namespace f4m_14069b220 {
class TESForm {};

class ActorValueInfo : public TESForm {};

class TESDataHandler {
public:
    bool AddFormToDataHandler(TESForm* form);
};

extern TESDataHandler* DAT_1458cf080;

template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray {
public:
    T* data;
    uint32_t capacity;
    uint32_t pad;
    uint32_t size;

    T* begin() { return size == 0 ? 0 : data; }
    T* end() { return size == 0 ? 0 : data + size; }
};

class ActorValue : public BSTSingletonImplicit<ActorValue> {
public:
    char pad00[0x420];
    BSTArray<ActorValueInfo*, BSTArrayHeapAllocator> kHardcodedActorValuesA;  // +0x420

    static void AddHardcodedActorValuesToDataHandler();
};

// src: PC_PDB_2019 0x14069b220
void ActorValue::AddHardcodedActorValuesToDataHandler()
{
    BSTArray<ActorValueInfo*, BSTArrayHeapAllocator>& kHardcodedActorValuesA =
        BSTSingletonImplicit<ActorValue>::QInstance().kHardcodedActorValuesA;
    ActorValueInfo** it = kHardcodedActorValuesA.begin();
    ActorValueInfo** last = kHardcodedActorValuesA.end();
    for (; it != last; ++it)
        DAT_1458cf080->AddFormToDataHandler(*it);
}
}   // namespace f4m_14069b220

// @f4 0x14069b280
namespace f4m_14069b280 {
namespace BSContainer
{
enum ForEachResult
{
    kForEachStop = 0,
    kForEachContinue = 1
};
}

template <class T>
class InfoArray
{
public:
    T* begin() { return size == 0 ? 0 : data; }
    T* end() { return size == 0 ? 0 : data + size; }

    template <class Functor>
    BSContainer::ForEachResult ForEach(Functor& functor)
    {
        for (T* item = begin(), * const last = end(); item != last; ++item) {
            if (functor(*item) == BSContainer::kForEachStop)
                return BSContainer::kForEachStop;
        }
        return BSContainer::kForEachContinue;
    }

    T* data;
    uint64_t capacity;
    unsigned int size;   // 0x10
};

enum CACHED_VALUE_KIND
{
    CACHED_VALUE = 0x10,
    CACHED_PERMANENT_VALUE = 0x20
};

class ActorValueInfo
{
public:
    uint64_t unk000, unk008, unk010, unk018, unk020, unk028, unk030, unk038;
    uint64_t unk040, unk048, unk050, unk058, unk060, unk068, unk070, unk078;
    uint64_t unk080, unk088, unk090, unk098, unk0A0, unk0A8, unk0B0, unk0B8;
    uint64_t unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8;
    uint64_t unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138;
    uint64_t unk140, unk148, unk150, unk158, unk160;
    unsigned int unk168;
    unsigned int flags;   // 0x16c
    bool IsUnused() const { return ((flags >> 1) & 1) != 0; }
    unsigned int GetIndex(CACHED_VALUE_KIND kind) const { return kind == CACHED_VALUE ? cachedIndex : cachedPermanentIndex; }
    uint64_t unk170;
    unsigned int unk178;
    unsigned int cachedIndex;   // 0x17c
    unsigned int cachedPermanentIndex;   // 0x180
};

class TESDataHandler
{
public:
    uint64_t unk000, unk008, unk010, unk018, unk020, unk028, unk030, unk038;
    uint64_t unk040, unk048, unk050, unk058, unk060, unk068, unk070, unk078;
    uint64_t unk080, unk088, unk090, unk098, unk0A0, unk0A8, unk0B0, unk0B8;
    uint64_t unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8;
    uint64_t unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138;
    uint64_t unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178;
    uint64_t unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8;
    uint64_t unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8;
    uint64_t unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238;
    uint64_t unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278;
    uint64_t unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk2B0, unk2B8;
    uint64_t unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk2E8, unk2F0, unk2F8;
    uint64_t unk300, unk308, unk310, unk318, unk320, unk328, unk330, unk338;
    uint64_t unk340, unk348, unk350, unk358, unk360, unk368, unk370, unk378;
    uint64_t unk380, unk388, unk390, unk398, unk3A0, unk3A8, unk3B0, unk3B8;
    uint64_t unk3C0, unk3C8, unk3D0, unk3D8, unk3E0, unk3E8, unk3F0, unk3F8;
    uint64_t unk400, unk408, unk410, unk418, unk420, unk428, unk430, unk438;
    uint64_t unk440, unk448, unk450, unk458, unk460, unk468, unk470, unk478;
    uint64_t unk480, unk488, unk490, unk498, unk4A0, unk4A8, unk4B0, unk4B8;
    uint64_t unk4C0, unk4C8, unk4D0, unk4D8, unk4E0, unk4E8, unk4F0, unk4F8;
    uint64_t unk500, unk508, unk510, unk518, unk520, unk528, unk530, unk538;
    uint64_t unk540, unk548, unk550, unk558, unk560, unk568, unk570, unk578;
    uint64_t unk580, unk588, unk590, unk598, unk5A0, unk5A8, unk5B0, unk5B8;
    uint64_t unk5C0, unk5C8, unk5D0, unk5D8, unk5E0, unk5E8, unk5F0, unk5F8;
    uint64_t unk600, unk608, unk610, unk618, unk620, unk628, unk630, unk638;
    uint64_t unk640, unk648, unk650, unk658, unk660, unk668, unk670, unk678;
    uint64_t unk680, unk688, unk690, unk698, unk6A0, unk6A8, unk6B0, unk6B8;
    uint64_t unk6C0, unk6C8, unk6D0, unk6D8, unk6E0, unk6E8, unk6F0, unk6F8;
    uint64_t unk700, unk708, unk710, unk718, unk720, unk728, unk730, unk738;
    uint64_t unk740, unk748, unk750, unk758, unk760, unk768, unk770, unk778;
    uint64_t unk780, unk788, unk790, unk798, unk7A0, unk7A8, unk7B0, unk7B8;
    uint64_t unk7C0, unk7C8, unk7D0, unk7D8, unk7E0, unk7E8, unk7F0, unk7F8;
    uint64_t unk800, unk808, unk810, unk818, unk820, unk828, unk830, unk838;
    uint64_t unk840, unk848, unk850, unk858, unk860, unk868, unk870, unk878;
    uint64_t unk880, unk888, unk890, unk898, unk8A0, unk8A8, unk8B0, unk8B8;
    uint64_t unk8C0, unk8C8, unk8D0, unk8D8, unk8E0, unk8E8, unk8F0, unk8F8;
    uint64_t unk900, unk908, unk910, unk918, unk920, unk928, unk930, unk938;
    uint64_t unk940, unk948, unk950, unk958, unk960, unk968, unk970, unk978;
    uint64_t unk980, unk988, unk990;
    InfoArray<ActorValueInfo*> actorValues;   // 0x998
};

extern TESDataHandler* DAT_1458cf080;   // the data handler

// Looks through all actor values for the one with the given place in the list of cached values.
inline const ActorValueInfo* FindActorValueInfo(CACHED_VALUE_KIND kind, unsigned int index)
{
    const ActorValueInfo* found = 0;
    auto checkInfo = [&index, &kind, &found](const ActorValueInfo* info) -> BSContainer::ForEachResult {
        if (info && !info->IsUnused()) {
            if (info->GetIndex(kind) == index)
                found = info;
            return found == 0 ? BSContainer::kForEachContinue : BSContainer::kForEachStop;
        }
        return BSContainer::kForEachContinue;
    };
    auto visit = [&checkInfo](const ActorValueInfo* info) -> BSContainer::ForEachResult { return checkInfo(info); };
    DAT_1458cf080->actorValues.ForEach(visit);
    return found;
}

// src: reasoned name (CachedValues::SaveGame uses it to turn a place in its list into the actor value)
// Returns the actor value that belongs to a cached value, or null.
const ActorValueInfo* GetInfoOfCachedValue(unsigned int index)
{
    return FindActorValueInfo(CACHED_VALUE, index);
}
}   // namespace f4m_14069b280

// @f4 0x14069b310
namespace f4m_14069b310 {
namespace BSContainer
{
enum ForEachResult
{
    kForEachStop = 0,
    kForEachContinue = 1
};
}

template <class T>
class InfoArray
{
public:
    T* begin() { return size == 0 ? 0 : data; }
    T* end() { return size == 0 ? 0 : data + size; }

    template <class Functor>
    BSContainer::ForEachResult ForEach(Functor& functor)
    {
        for (T* item = begin(), * const last = end(); item != last; ++item) {
            if (functor(*item) == BSContainer::kForEachStop)
                return BSContainer::kForEachStop;
        }
        return BSContainer::kForEachContinue;
    }

    T* data;
    uint64_t capacity;
    unsigned int size;   // 0x10
};

enum CACHED_VALUE_KIND
{
    CACHED_VALUE = 0x10,
    CACHED_PERMANENT_VALUE = 0x20
};

class ActorValueInfo
{
public:
    uint64_t unk000, unk008, unk010, unk018, unk020, unk028, unk030, unk038;
    uint64_t unk040, unk048, unk050, unk058, unk060, unk068, unk070, unk078;
    uint64_t unk080, unk088, unk090, unk098, unk0A0, unk0A8, unk0B0, unk0B8;
    uint64_t unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8;
    uint64_t unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138;
    uint64_t unk140, unk148, unk150, unk158, unk160;
    unsigned int unk168;
    unsigned int flags;   // 0x16c
    bool IsUnused() const { return ((flags >> 1) & 1) != 0; }
    unsigned int GetIndex(CACHED_VALUE_KIND kind) const { return kind == CACHED_VALUE ? cachedIndex : cachedPermanentIndex; }
    uint64_t unk170;
    unsigned int unk178;
    unsigned int cachedIndex;   // 0x17c
    unsigned int cachedPermanentIndex;   // 0x180
};

class TESDataHandler
{
public:
    uint64_t unk000, unk008, unk010, unk018, unk020, unk028, unk030, unk038;
    uint64_t unk040, unk048, unk050, unk058, unk060, unk068, unk070, unk078;
    uint64_t unk080, unk088, unk090, unk098, unk0A0, unk0A8, unk0B0, unk0B8;
    uint64_t unk0C0, unk0C8, unk0D0, unk0D8, unk0E0, unk0E8, unk0F0, unk0F8;
    uint64_t unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138;
    uint64_t unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178;
    uint64_t unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8;
    uint64_t unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8;
    uint64_t unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238;
    uint64_t unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278;
    uint64_t unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk2B0, unk2B8;
    uint64_t unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk2E8, unk2F0, unk2F8;
    uint64_t unk300, unk308, unk310, unk318, unk320, unk328, unk330, unk338;
    uint64_t unk340, unk348, unk350, unk358, unk360, unk368, unk370, unk378;
    uint64_t unk380, unk388, unk390, unk398, unk3A0, unk3A8, unk3B0, unk3B8;
    uint64_t unk3C0, unk3C8, unk3D0, unk3D8, unk3E0, unk3E8, unk3F0, unk3F8;
    uint64_t unk400, unk408, unk410, unk418, unk420, unk428, unk430, unk438;
    uint64_t unk440, unk448, unk450, unk458, unk460, unk468, unk470, unk478;
    uint64_t unk480, unk488, unk490, unk498, unk4A0, unk4A8, unk4B0, unk4B8;
    uint64_t unk4C0, unk4C8, unk4D0, unk4D8, unk4E0, unk4E8, unk4F0, unk4F8;
    uint64_t unk500, unk508, unk510, unk518, unk520, unk528, unk530, unk538;
    uint64_t unk540, unk548, unk550, unk558, unk560, unk568, unk570, unk578;
    uint64_t unk580, unk588, unk590, unk598, unk5A0, unk5A8, unk5B0, unk5B8;
    uint64_t unk5C0, unk5C8, unk5D0, unk5D8, unk5E0, unk5E8, unk5F0, unk5F8;
    uint64_t unk600, unk608, unk610, unk618, unk620, unk628, unk630, unk638;
    uint64_t unk640, unk648, unk650, unk658, unk660, unk668, unk670, unk678;
    uint64_t unk680, unk688, unk690, unk698, unk6A0, unk6A8, unk6B0, unk6B8;
    uint64_t unk6C0, unk6C8, unk6D0, unk6D8, unk6E0, unk6E8, unk6F0, unk6F8;
    uint64_t unk700, unk708, unk710, unk718, unk720, unk728, unk730, unk738;
    uint64_t unk740, unk748, unk750, unk758, unk760, unk768, unk770, unk778;
    uint64_t unk780, unk788, unk790, unk798, unk7A0, unk7A8, unk7B0, unk7B8;
    uint64_t unk7C0, unk7C8, unk7D0, unk7D8, unk7E0, unk7E8, unk7F0, unk7F8;
    uint64_t unk800, unk808, unk810, unk818, unk820, unk828, unk830, unk838;
    uint64_t unk840, unk848, unk850, unk858, unk860, unk868, unk870, unk878;
    uint64_t unk880, unk888, unk890, unk898, unk8A0, unk8A8, unk8B0, unk8B8;
    uint64_t unk8C0, unk8C8, unk8D0, unk8D8, unk8E0, unk8E8, unk8F0, unk8F8;
    uint64_t unk900, unk908, unk910, unk918, unk920, unk928, unk930, unk938;
    uint64_t unk940, unk948, unk950, unk958, unk960, unk968, unk970, unk978;
    uint64_t unk980, unk988, unk990;
    InfoArray<ActorValueInfo*> actorValues;   // 0x998
};

extern TESDataHandler* DAT_1458cf080;   // the data handler

// Looks through all actor values for the one with the given place in the list of cached values.
inline const ActorValueInfo* FindActorValueInfo(CACHED_VALUE_KIND kind, unsigned int index)
{
    const ActorValueInfo* found = 0;
    auto checkInfo = [&index, &kind, &found](const ActorValueInfo* info) -> BSContainer::ForEachResult {
        if (info && !info->IsUnused()) {
            if (info->GetIndex(kind) == index)
                found = info;
            return found == 0 ? BSContainer::kForEachContinue : BSContainer::kForEachStop;
        }
        return BSContainer::kForEachContinue;
    };
    auto visit = [&checkInfo](const ActorValueInfo* info) -> BSContainer::ForEachResult { return checkInfo(info); };
    DAT_1458cf080->actorValues.ForEach(visit);
    return found;
}

// src: reasoned name (CachedValues::SaveGame uses it to turn a place in its list into the actor value)
// Returns the actor value that belongs to a cached permanent value, or null.
const ActorValueInfo* GetInfoOfCachedPermanentValue(unsigned int index)
{
    return FindActorValueInfo(CACHED_PERMANENT_VALUE, index);
}
}   // namespace f4m_14069b310

// @f4 0x14069b3a0
namespace f4m_14069b3a0 {
namespace BSContainer
{
    enum ForEachResult
    {
        Stop = 0,
        Continue = 1,
    };
}

// src: modding community (BSTArray over the shared allocator and base)
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    class const_iterator
    {
    public:
        explicit const_iterator(const T* apItem) : pItem(apItem) {}
        bool operator!=(const const_iterator& arRhs) const { return pItem != arRhs.pItem; }
        const_iterator& operator++()
        {
            ++pItem;
            return *this;
        }
        const T& operator*() const { return *pItem; }

        const T* pItem;
    };

    const_iterator begin() const { return const_iterator(size == 0 ? 0 : static_cast<const T*>(data)); }
    const_iterator end() const { return const_iterator(size == 0 ? 0 : static_cast<const T*>(data) + size); }

    // Visits the elements until the functor stops.
    template <class F>
    BSContainer::ForEachResult ForEach(const F& functor) const
    {
        BSContainer::ForEachResult eResult = BSContainer::Continue;
        for (const_iterator it = begin(), itEnd = end(); it != itEnd; ++it)
        {
            eResult = functor(*it);
            if (eResult == BSContainer::Stop)
                break;
        }
        return eResult;
    }
};

// src: PC_PDB_2019 (ActorValueInfo; fields this function reads)
class ActorValueInfo
{
public:
    char cTESForm[0x168];
    int iOldActorValue;
    unsigned int bHidden : 1;
    unsigned int bDisabled : 1;
    unsigned int uiFlags2 : 29;
    unsigned int bHasOldActorValue : 1;
    unsigned int eType;
    unsigned int uiPad174;
    unsigned int uiPad178;
    unsigned int uiFullCacheIndex;
    unsigned int uiPermanentCacheIndex;

    bool IsDisabled() const { return bDisabled; }
    bool HasOldActorValue() const { return bHasOldActorValue; }
};

// src: PC_PDB_2019 (TESDataHandler; the ActorValueInfo form array at 0x998)
class TESDataHandler
{
public:
    char cFormArrays[0x998];
    BSTArray<ActorValueInfo*> kActorValueInfos;
};

extern TESDataHandler* DAT_1458cf080;    // TESDataHandler::pinstanceS

// src: PC_PDB_2019 (BSTSingletonImplicit<T>::QInstance)
template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance();
};

// src: PC_PDB_2019 (class ActorValue, 1144 bytes: the named actor value pointers, then the list at 0x438)
class ActorValue : public BSTSingletonImplicit<ActorValue>
{
public:
    enum AVType
    {
        AVT_SPECIAL = 5,
        AVT_ALL = 10,
    };

    template <class F>
    static void ForEachActorValue(const F& arFunctor, AVType aeType);
    static const ActorValueInfo* RemapActorValueIndex(int aiOldActorValue);

    ActorValueInfo* pNamed[0x87];
    BSTArray<ActorValueInfo*> kSpecialActorValues;
};

// Skips the empty entries of a list of actor values.
template <class F>
struct ActorValueVisitor
{
    BSContainer::ForEachResult operator()(ActorValueInfo* apInfo) const
    {
        if (apInfo)
            return rFunctor(apInfo);
        return BSContainer::Continue;
    }

    const F& rFunctor;
};

// Visits the enabled actor values of a type (or of every type).
template <class F>
struct ActorValueTypeVisitor
{
    BSContainer::ForEachResult operator()(ActorValueInfo* apInfo) const
    {
        if (apInfo && (eType == ActorValue::AVT_ALL || apInfo->eType == (unsigned int)eType) && !apInfo->IsDisabled())
            return rFunctor(apInfo);
        return BSContainer::Continue;
    }

    const F& rFunctor;
    ActorValue::AVType eType;
};

// src: PC_PDB_2019 (ActorValue::ForEachActorValue)
template <class F>
void ActorValue::ForEachActorValue(const F& arFunctor, AVType aeType)
{
    if (aeType == AVT_SPECIAL)
    {
        const ActorValueVisitor<F> kVisitor = { arFunctor };
        QInstance().kSpecialActorValues.ForEach(kVisitor);
    }
    else
    {
        const ActorValueTypeVisitor<F> kVisitor = { arFunctor, aeType };
        const BSTArray<ActorValueInfo*>& kList = DAT_1458cf080->kActorValueInfos;
        for (BSTArray<ActorValueInfo*>::const_iterator it = kList.begin(), itEnd = kList.end(); it != itEnd; ++it)
        {
            if (kVisitor(*it) == BSContainer::Stop)
                break;
        }
    }
}

// The lambda in ActorValue.cpp: keeps the actor value that had the old index.
class RemapActorValueFunctor
{
public:
    BSContainer::ForEachResult operator()(ActorValueInfo* apInfo) const
    {
        if (apInfo->HasOldActorValue() && apInfo->iOldActorValue == iOldActorValue)
            rpResult = apInfo;
        return rpResult ? BSContainer::Stop : BSContainer::Continue;
    }

    const ActorValueInfo*& rpResult;
    int iOldActorValue;
};

// The actor value that had an old (pre-1.0 save) index.
// src: PC_PDB_2019 0x14069b3a0
const ActorValueInfo* ActorValue::RemapActorValueIndex(int aiOldActorValue)
{
    const ActorValueInfo* presult = 0;
    if (aiOldActorValue >= 0)
    {
        const RemapActorValueFunctor func = { presult, aiOldActorValue };
        ForEachActorValue(func, AVT_ALL);
    }
    return presult;
}
}   // namespace f4m_14069b3a0

// @f4 0x14069b440
namespace f4m_14069b440 {
template <class T>
class BSTSingletonImplicit {
public:
    static T& QInstance();
};

class ActorValue {
public:
    enum AVType : int;

    char pad00[0x450];
    unsigned int uiAVTypeCounts[10];  // 0x450

    static unsigned int GetAVTypeCount(AVType aeType);
};

// src: PC_PDB_2019 0x14069b440
unsigned int ActorValue::GetAVTypeCount(AVType aeType)
{
    return BSTSingletonImplicit<ActorValue>::QInstance().uiAVTypeCounts[static_cast<unsigned int>(aeType)];
}
}   // namespace f4m_14069b440

// @f4 0x14069b460
namespace f4m_14069b460 {
class ActorValueOwner;
class ActorValueInfo;
struct CallbackStorage;

typedef void (__cdecl *ChangeCallback)(class Actor*, const ActorValueInfo&, float, float, class Actor*);
typedef float (__cdecl *DerivationCallback)(const ActorValueOwner*, const ActorValueInfo&);

class Actor {
public:
    static float GetBaseDamageResistance(const ActorValueOwner* apActor, const ActorValueInfo& arInfo);
    static void CarryWeightModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void SpeedMultModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* apActorSource);
    static void HealthModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void APModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void FatigueModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* apActorSource);
    static void ItemChargeModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void StaminaModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void WardPowerModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void RadsModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* apActorSource);
    static void ExperienceModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void InvisibilityModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void ConfidenceModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void DamageResistanceModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float /*afOriginalValue*/, float afDelta, Actor* /*apActorSource*/);
    static void TelekinesisModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void CombatHealthRegenMultModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float /*afOriginalValue*/, float afDelta, Actor* /*apActorSource*/);
    static void ParalysisModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void WeapReloadSpeedModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
    static void SPECIALModifiedCallback(Actor* apActor, const ActorValueInfo& arInfo, float /*afOriginalValue*/, float afDelta, Actor* /*apActorSource*/);
    static void DragonSoulsModifiedCallback(Actor* /*apActor*/, const ActorValueInfo& /*arInfo*/, float /*afOriginalValue*/, float afDelta, Actor* /*apActorSource*/);
    static void BlockFlyingModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
};

class AiFormulas {
public:
    static float AVDeriveFatigueAPMax(const ActorValueOwner* apOwner, const ActorValueInfo& /*arInfo*/);
    static float AVDeriveRadHealthMax(const ActorValueOwner* apOwner, const ActorValueInfo& arInfo);
    static float AVDeriveHealth(const ActorValueOwner* apOwner, const ActorValueInfo& arInfo);
    static float AVDeriveActionPoints(const ActorValueOwner* apOwner, const ActorValueInfo& arInfo);
    static float AVDeriveCarryWeight(const ActorValueOwner* apOwner, const ActorValueInfo& arInfo);
    static float AVDeriveMeleeDamage(const ActorValueOwner* apActor, const ActorValueInfo& arInfo);
    static float AVDeriveUnarmedDamage(const ActorValueOwner* apActor, const ActorValueInfo& arInfo);
    static float AVDeriveVoiceRate(const ActorValueOwner* apActor, const ActorValueInfo& arInfo);
    static float AVDeriveBowSpeedBonus(const ActorValueOwner* apActor, const ActorValueInfo& arInfo);
};

namespace PowerArmor {
void BatteryModifiedCallback(Actor* apActor, const ActorValueInfo& /*arInfo*/, float afOriginalValue, float afDelta, Actor* /*apActorSource*/);
}

struct CallbackDispatch {
    void* clone;
    void* move;
    void* invoke;
    void* targetType;
    void (*destroy)(CallbackStorage* callable, bool releaseStorage);
};

extern const CallbackDispatch DAT_142cedc58;
extern const CallbackDispatch DAT_142cedc98;

struct CallbackStorage {
    const CallbackDispatch* dispatch;
    union {
        DerivationCallback derive;
        ChangeCallback change;
    };
    void* externalState;
    CallbackStorage* implementation;

    CallbackStorage* Empty()
    {
        implementation = nullptr;
        return this;
    }

    CallbackStorage* BindDerivation(DerivationCallback callback)
    {
        dispatch = &DAT_142cedc58;
        derive = callback;
        implementation = this;
        return this;
    }

    void BindChange(ChangeCallback callback)
    {
        dispatch = &DAT_142cedc98;
        change = callback;
        implementation = this;
    }

    void Destroy()
    {
        if (implementation)
            implementation->dispatch->destroy(implementation, implementation != this);
    }
};

class ActorValueInfo {
public:
    char pad00[0x48];
    CallbackStorage pModifiedCallback;
    char pad68[0xa8];
    const char* sEnumNames[10];
    char pad160[0x18];
    uint32_t uiEnumCount;

    void AddEnumeration(const char* name)
    {
        if (uiEnumCount + 1 < 10) {
            sEnumNames[uiEnumCount] = name;
            ++uiEnumCount;
        }
    }

    void SetModifiedCallback(CallbackStorage* apFunction);
};

struct ActorValueArray {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

class ActorValue {
public:
    enum AVType : int {
        DERIVED_ATTRIBUTE = 0,
        ATTRIBUTE = 1,
        SKILL = 2,
        AI_ATTRIBUTE = 3,
        RESISTANCE = 4,
        CONDITION = 5,
        CHARGE = 6,
        INT_VALUE = 7,
        VARIABLE = 8,
        RESOURCE = 9,
        TYPE_COUNT = 10
    };

    ActorValueInfo* pABSORB_CHANCE;
    ActorValueInfo* pACTION_POINTS;
    ActorValueInfo* pAGGRESSION;
    ActorValueInfo* pAGILITY;
    ActorValueInfo* pAIM_STABILITY;
    ActorValueInfo* pALCHEMY;
    ActorValueInfo* pANIMATION_MULT;
    ActorValueInfo* pARMOR_PERKS;
    ActorValueInfo* pASSISTANCE;
    ActorValueInfo* pATTACK_DAMAGE_MULT;
    ActorValueInfo* pBLINDNESS;
    ActorValueInfo* pBLOCK;
    ActorValueInfo* pBLOODY_MESS;
    ActorValueInfo* pBOW_SPEED_BONUS;
    ActorValueInfo* pBOW_STAGGER_BONUS;
    ActorValueInfo* pBRAIN_CONDITION;
    ActorValueInfo* pCARRY_WEIGHT;
    ActorValueInfo* pCHARISMA;
    ActorValueInfo* pCOMBAT_HEALTH_REGEN_MULT;
    ActorValueInfo* pCONFIDENCE;
    ActorValueInfo* pCRITICAL_CHANCE;
    ActorValueInfo* pDAMAGE_RESISTANCE;
    ActorValueInfo* pDEAFNESS;
    ActorValueInfo* pENCHANTING;
    ActorValueInfo* pENDURANCE;
    ActorValueInfo* pENDURANCE_CONDITION;
    ActorValueInfo* pEXPERIENCE;
    ActorValueInfo* pHEALTH;
    ActorValueInfo* pHEAL_RATE_MULT;
    ActorValueInfo* pIDLE_CHATTER_TIME_MIN;
    ActorValueInfo* pIDLE_CHATTER_TIME_MAX;
    ActorValueInfo* pIGNORE_CRIPPLED_LIMBS;
    ActorValueInfo* pINTELLIGENCE;
    ActorValueInfo* pINVISIBILITY;
    ActorValueInfo* pKARMA;
    ActorValueInfo* pLEFT_ATTACK_CONDITION;
    ActorValueInfo* pLEFT_ITEM_CHARGE;
    ActorValueInfo* pLEFT_MOBILITY_CONDITION;
    ActorValueInfo* pLEFT_WEAPON_SPEED_MULT;
    ActorValueInfo* pLOCKPICKING;
    ActorValueInfo* pLUCK;
    ActorValueInfo* pMASS;
    ActorValueInfo* pMELEE_DAMAGE;
    ActorValueInfo* pMORALITY;
    ActorValueInfo* pMOVEMENT_NOISE_MULT;
    ActorValueInfo* pNIGHT_EYE_BONUS;
    ActorValueInfo* pPERCEPTION;
    ActorValueInfo* pPERCEPTION_CONDITION;
    ActorValueInfo* pPICKPOCKET;
    ActorValueInfo* pPOISON_RESISTANCE;
    ActorValueInfo* pPOWER_ARMOR_BATTERY;
    ActorValueInfo* pPOWER_ARMOR_HEAD_CONDITION;
    ActorValueInfo* pPOWER_ARMOR_TORSO_CONDITION;
    ActorValueInfo* pPOWER_ARMOR_LEFT_ARM_CONDITION;
    ActorValueInfo* pPOWER_ARMOR_RIGHT_ARM_CONDITION;
    ActorValueInfo* pPOWER_ARMOR_LEFT_LEG_CONDITION;
    ActorValueInfo* pPOWER_ARMOR_RIGHT_LEG_CONDITION;
    ActorValueInfo* pRAD_HEALTH_MAX;
    ActorValueInfo* pRADS;
    ActorValueInfo* pFATIGUE_AP_MAX;
    ActorValueInfo* pFATIGUE;
    ActorValueInfo* pREFLECT_DAMAGE;
    ActorValueInfo* pRESTORE_CONDITION_RATE;
    ActorValueInfo* pRIGHT_ATTACK_CONDITION;
    ActorValueInfo* pRIGHT_ITEM_CHARGE;
    ActorValueInfo* pRIGHT_MOBILITY_CONDITION;
    ActorValueInfo* pROTATION_SPEED_CONDITION;
    ActorValueInfo* pSHIELD_PERKS;
    ActorValueInfo* pSHOUT_RECOVERY_MULT;
    ActorValueInfo* pSNEAK;
    ActorValueInfo* pSPEECHCRAFT;
    ActorValueInfo* pSPEED_MULT;
    ActorValueInfo* pSTAMINA;
    ActorValueInfo* pSTRENGTH;
    ActorValueInfo* pSUSPICIOUS;
    ActorValueInfo* pTELEKINESIS;
    ActorValueInfo* pUNARMED_DAMAGE;
    ActorValueInfo* pVANS_PERK;
    ActorValueInfo* pWARD_POWER;
    ActorValueInfo* pWAITING_FOR_PLAYER;
    ActorValueInfo* pWATER_BREATHING;
    ActorValueInfo* pWATER_WALKING;
    ActorValueInfo* pWEAPON_SPEED_MULT;
    ActorValueInfo* pWEAP_RELOAD_SPEED_MULT;
    ActorValueInfo* pRESTORE_HEALTH_RATE;
    ActorValueInfo* pRESTORE_AP_RATE;
    ActorValueInfo* pAP_RATE_MULT;
    ActorValueInfo* pRESTORE_RADS_RATE;
    ActorValueInfo* pRADS_RATE_MULT;
    ActorValueInfo* pRESTORE_FATIGUE_RATE;
    ActorValueInfo* pFATIGUE_RATE_MULT;
    ActorValueInfo* pCONDITION_RATE_MULT;
    ActorValueInfo* pFIRE_RESISTANCE;
    ActorValueInfo* pELECTRICAL_RESISTANCE;
    ActorValueInfo* pFROST_RESISTANCE;
    ActorValueInfo* pMAGIC_RESISTANCE;
    ActorValueInfo* pRAD_INGESTION_RESISTANCE;
    ActorValueInfo* pRAD_EXPOSURE_RESISTANCE;
    ActorValueInfo* pENERGY;
    ActorValueInfo* pENERGY_RESISTANCE;
    ActorValueInfo* pPARALYSIS;
    ActorValueInfo* pATTACK_CONDITION_ALT1;
    ActorValueInfo* pATTACK_CONDITION_ALT2;
    ActorValueInfo* pATTACK_CONDITION_ALT3;
    ActorValueInfo* pPOWER_GENERATED;
    ActorValueInfo* pPOWER_RADIATION;
    ActorValueInfo* pPOWER_REQUIRED;
    ActorValueInfo* pRESOURCE_FOOD;
    ActorValueInfo* pRESOURCE_WATER;
    ActorValueInfo* pRESOURCE_SAFETY;
    ActorValueInfo* pRESOURCE_BED;
    ActorValueInfo* pRESOURCE_HAPPINESS;
    ActorValueInfo* pRESOURCE_ARTILLERY;
    ActorValueInfo* pWORKSHOP_ITEM_OVERLAP;
    ActorValueInfo* pWORKSHOP_ITEM_CLAMP_DIRECTION;
    ActorValueInfo* pWORKSHOP_ITEM_Z_OFFSET;
    ActorValueInfo* pWORKSHOP_PLAYER_OWNED;
    ActorValueInfo* pWORKSHOP_ACTOR_WOUNDED;
    ActorValueInfo* pWORKSHOP_STACKABLE_ITEM;
    ActorValueInfo* pWORKSHOP_SNAP_POINT_RADIUS;
    ActorValueInfo* pWORKSHOP_ANYTHING_IS_GROUND;
    ActorValueInfo* pWORKSHOP_MAX_TRIANGLES;
    ActorValueInfo* pWORKSHOP_MAX_DRAWS;
    ActorValueInfo* pWORKSHOP_CURRENT_TRIANGLES;
    ActorValueInfo* pWORKSHOP_CURRENT_DRAWS;
    ActorValueInfo* pWORKSHOP_IGNORE_SIMPLE_INTERSECTIONS;
    ActorValueInfo* pWORKSHOP_ALLOW_UNSUPPORTED_STACKING;
    ActorValueInfo* pWORKSHOP_SNAP_TRANSMITS_POWER;
    ActorValueInfo* pWORKSHOP_POWER_CONNECTION;
    ActorValueInfo* pLOGIC_OPERATION;
    ActorValueInfo* pLOGIC_OUTPUT;
    ActorValueInfo* pIGNORE_PLAYER_WHILE_FRENZIED;
    ActorValueArray kHardcodedActorValuesA;

    void RegisterActorValues();

private:
    ActorValueInfo* RegisterActorValue(int aiOldActorValue, const char* apEditorID, AVType aeAVType,
                                       unsigned int auiSortIndex, unsigned int auFlags,
                                       CallbackStorage* apDerivationFunction, unsigned int auiNumDependentActorValues, ...);
};

struct ConditionCallbackVisitor {};

extern bool bActorValuesRegistered;
extern const char* const DAT_143734760[];
extern const char* const DAT_143734788[];
extern const char* const DAT_1437347b8[];
extern const char* const DAT_1437347e0[];
extern const char* const DAT_143734800[];

CallbackStorage* FUN_1406a03f0(CallbackStorage* storage, ChangeCallback callback);
void FUN_1406a1320(CallbackStorage* current, CallbackStorage* incoming);
void FUN_1406a0700(ActorValueArray* values, ConditionCallbackVisitor* visitor);

inline void LoadEnumNames(ActorValueInfo*& value, const char* const* names)
{
    for (unsigned int i = 0; names[i]; ++i)
        value->AddEnumeration(names[i]);
}

inline void SetInlineCallback(ActorValueInfo* value, CallbackStorage& storage, ChangeCallback callback)
{
    storage.BindChange(callback);
    FUN_1406a1320(&value->pModifiedCallback, &storage);
    storage.Destroy();
}

// src: PC_PDB_2019 0x14069b460
void ActorValue::RegisterActorValues()
{
    if (bActorValuesRegistered)
        return;

    bActorValuesRegistered = true;
    const unsigned int Unsorted = 99;
    CallbackStorage scratch;
    pAGGRESSION = RegisterActorValue(0, "Aggression", AVType::AI_ATTRIBUTE, Unsorted,
        0x1c, scratch.Empty(), 0);
    LoadEnumNames(pAGGRESSION, DAT_143734760);
    pCONFIDENCE = RegisterActorValue(1, "Confidence", AVType::AI_ATTRIBUTE, Unsorted,
        0xc, scratch.Empty(), 0);
    LoadEnumNames(pCONFIDENCE, DAT_143734788);
    pENERGY = RegisterActorValue(2, "Energy", AVType::AI_ATTRIBUTE, Unsorted,
        0x0, scratch.Empty(), 0);
    pMORALITY = RegisterActorValue(3, "Morality", AVType::AI_ATTRIBUTE, Unsorted,
        0x1c, scratch.Empty(), 0);
    LoadEnumNames(pMORALITY, DAT_1437347b8);
    pASSISTANCE = RegisterActorValue(5, "Assistance", AVType::AI_ATTRIBUTE, Unsorted,
        0x1c, scratch.Empty(), 0);
    LoadEnumNames(pASSISTANCE, DAT_1437347e0);
    pFATIGUE_AP_MAX = RegisterActorValue(148, "FatigueAPMax", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8000, scratch.BindDerivation(AiFormulas::AVDeriveFatigueAPMax), 0);
    pRAD_HEALTH_MAX = RegisterActorValue(50, "RadHealthMax", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8000, scratch.BindDerivation(AiFormulas::AVDeriveRadHealthMax), 0);
    pHEALTH = RegisterActorValue(24, "Health", AVType::DERIVED_ATTRIBUTE, 7,
        0x8018030, scratch.BindDerivation(AiFormulas::AVDeriveHealth), 1, pRAD_HEALTH_MAX);
    pACTION_POINTS = RegisterActorValue(25, "ActionPoints", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0xa018030, scratch.BindDerivation(AiFormulas::AVDeriveActionPoints), 1, pFATIGUE_AP_MAX);
    pSTAMINA = RegisterActorValue(26, "UnusedStamina", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x2, scratch.Empty(), 0);
    pRESTORE_HEALTH_RATE = RegisterActorValue(27, "HealRate", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8010, scratch.Empty(), 0);
    pRESTORE_AP_RATE = RegisterActorValue(28, "ActionPointsRate", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8010, scratch.Empty(), 0);
    pRESTORE_CONDITION_RATE = RegisterActorValue(29, "ConditionRate", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8010, scratch.Empty(), 0);
    pRESTORE_RADS_RATE = RegisterActorValue(31, "RadsRate", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8010, scratch.Empty(), 0);
    pRESTORE_FATIGUE_RATE = RegisterActorValue(149, "FatigueRate", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8010, scratch.Empty(), 0);
    pSPEED_MULT = RegisterActorValue(30, "SpeedMult", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x10, scratch.Empty(), 0);
    pCARRY_WEIGHT = RegisterActorValue(32, "CarryWeight", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8010, scratch.BindDerivation(AiFormulas::AVDeriveCarryWeight), 0);
    pCRITICAL_CHANCE = RegisterActorValue(33, "CritChance", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8000, scratch.Empty(), 0);
    pMELEE_DAMAGE = RegisterActorValue(34, "MeleeDamage", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8000, scratch.BindDerivation(AiFormulas::AVDeriveMeleeDamage), 0);
    pUNARMED_DAMAGE = RegisterActorValue(35, "UnarmedDamage", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8000, scratch.BindDerivation(AiFormulas::AVDeriveUnarmedDamage), 0);
    pMASS = RegisterActorValue(36, "Mass", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8000, scratch.Empty(), 0);
    pFATIGUE = RegisterActorValue(147, "Fatigue", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x4000030, scratch.Empty(), 1, pFATIGUE_AP_MAX);
    pRADS = RegisterActorValue(37, "Rads", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x4000030, scratch.Empty(), 1, pRAD_HEALTH_MAX);
    RegisterActorValue(38, "VoiceRate", AVType::DERIVED_ATTRIBUTE, Unsorted,
        0x8010, scratch.BindDerivation(AiFormulas::AVDeriveVoiceRate), 0);
    pSTRENGTH = RegisterActorValue(6, "Strength", AVType::ATTRIBUTE, 0,
        0x2100040, scratch.Empty(), 3, pCARRY_WEIGHT, pMELEE_DAMAGE, pUNARMED_DAMAGE);
    pPERCEPTION = RegisterActorValue(7, "Perception", AVType::ATTRIBUTE, 1,
        0x2100040, scratch.Empty(), 0);
    pENDURANCE = RegisterActorValue(8, "Endurance", AVType::ATTRIBUTE, 2,
        0x2100040, scratch.Empty(), 2, pHEALTH, pRAD_HEALTH_MAX);
    pCHARISMA = RegisterActorValue(9, "Charisma", AVType::ATTRIBUTE, 3,
        0x2100040, scratch.Empty(), 0);
    pINTELLIGENCE = RegisterActorValue(10, "Intelligence", AVType::ATTRIBUTE, 4,
        0x2100040, scratch.Empty(), 0);
    pAGILITY = RegisterActorValue(11, "Agility", AVType::ATTRIBUTE, 5,
        0x2100040, scratch.Empty(), 2, pACTION_POINTS, pFATIGUE_AP_MAX);
    pLUCK = RegisterActorValue(12, "Luck", AVType::ATTRIBUTE, 6,
        0x2100040, scratch.Empty(), 0);
    pDAMAGE_RESISTANCE = RegisterActorValue(39, "DamageResist", AVType::RESISTANCE, 9,
        0x8000, scratch.BindDerivation(Actor::GetBaseDamageResistance), 0);
    pPOISON_RESISTANCE = RegisterActorValue(40, "PoisonResist", AVType::RESISTANCE, 10,
        0x430, scratch.Empty(), 0);
    pFIRE_RESISTANCE = RegisterActorValue(41, "FireResist", AVType::RESISTANCE, 11,
        0x430, scratch.Empty(), 0);
    pELECTRICAL_RESISTANCE = RegisterActorValue(42, "ElectricResist", AVType::RESISTANCE, 12,
        0x430, scratch.Empty(), 0);
    pFROST_RESISTANCE = RegisterActorValue(43, "FrostResist", AVType::RESISTANCE, 13,
        0x430, scratch.Empty(), 0);
    pMAGIC_RESISTANCE = RegisterActorValue(44, "MagicResist", AVType::RESISTANCE, Unsorted,
        0x1000430, scratch.Empty(), 0);
    pRAD_INGESTION_RESISTANCE = RegisterActorValue(45, "RadResistIngestion", AVType::RESISTANCE, 14,
        0x430, scratch.Empty(), 0);
    pRAD_EXPOSURE_RESISTANCE = RegisterActorValue(46, "RadResistExposure", AVType::RESISTANCE, 15,
        0x430, scratch.Empty(), 0);
    pENERGY_RESISTANCE = RegisterActorValue(47, "EnergyResist", AVType::RESISTANCE, 16,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(186, "One Handed Weapons", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(187, "Two Handed Weapons", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(188, "Marksman", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(193, "PickPocket", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    pLOCKPICKING = RegisterActorValue(194, "Lockpicking", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    pSNEAK = RegisterActorValue(195, "Sneak", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(190, "Smithing", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(191, "Heavy Armor", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(192, "Light Armor", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    pBLOCK = RegisterActorValue(189, "Block", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    pALCHEMY = RegisterActorValue(196, "Alchemy", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(197, "Speechcraft", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(198, "Alteration", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(199, "Conjuration", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(200, "Destruction", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(201, "Illusion", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(202, "Restoration", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    RegisterActorValue(203, "Enchanting", AVType::SKILL, Unsorted,
        0x400002, scratch.Empty(), 0);
    pEXPERIENCE = RegisterActorValue(13, "Experience", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pBLOODY_MESS = RegisterActorValue(49, "BloodyMess", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pPARALYSIS = RegisterActorValue(54, "Paralysis", AVType::INT_VALUE, Unsorted,
        0x410, scratch.Empty(), 0);
    pINVISIBILITY = RegisterActorValue(55, "Invisibility", AVType::INT_VALUE, Unsorted,
        0x410, scratch.Empty(), 0);
    pNIGHT_EYE_BONUS = RegisterActorValue(56, "NightEye", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(57, "DetectLifeRange", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWATER_BREATHING = RegisterActorValue(58, "WaterBreathing", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWATER_WALKING = RegisterActorValue(59, "WaterWalking", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pIDLE_CHATTER_TIME_MIN = RegisterActorValue(16, "IdleChatterTimeMin", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pIDLE_CHATTER_TIME_MAX = RegisterActorValue(17, "IdleChatterTimeMax", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pIGNORE_CRIPPLED_LIMBS = RegisterActorValue(60, "IgnoreCrippledLimbs", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pTELEKINESIS = RegisterActorValue(89, "Telekinesis", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(61, "Fame", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(62, "Infamy", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(63, "JumpingBonus", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWARD_POWER = RegisterActorValue(64, "WardPower", AVType::VARIABLE, Unsorted,
        0x410, scratch.Empty(), 0);
    RegisterActorValue(68, "WardDeflection", AVType::VARIABLE, Unsorted,
        0x410, scratch.Empty(), 0);
    pRIGHT_ITEM_CHARGE = RegisterActorValue(65, "RightItemCharge", AVType::VARIABLE, Unsorted,
        0x8000010, scratch.Empty(), 0);
    pLEFT_ITEM_CHARGE = RegisterActorValue(83, "LeftItemCharge", AVType::VARIABLE, Unsorted,
        0x8000010, scratch.Empty(), 0);
    pARMOR_PERKS = RegisterActorValue(66, "ArmorPerks", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pSHIELD_PERKS = RegisterActorValue(67, "ShieldPerks", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pBOW_SPEED_BONUS = RegisterActorValue(79, "BowSpeedBonus", AVType::VARIABLE, Unsorted,
        0x8000, scratch.BindDerivation(AiFormulas::AVDeriveBowSpeedBonus), 0);
    pBOW_STAGGER_BONUS = RegisterActorValue(88, "BowStaggerBonus", AVType::VARIABLE, Unsorted,
        0x420, scratch.Empty(), 0);
    RegisterActorValue(80, "FavorActive", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(81, "FavorsPerDay", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(82, "FavorsPerDayTimer", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pABSORB_CHANCE = RegisterActorValue(84, "AbsorbChance", AVType::VARIABLE, Unsorted,
        0x410, scratch.Empty(), 0);
    pBLINDNESS = RegisterActorValue(85, "Blindness", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pDEAFNESS = RegisterActorValue(113, "Deafness", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWEAPON_SPEED_MULT = RegisterActorValue(86, "WeaponSpeedMult", AVType::VARIABLE, Unsorted,
        0x410, scratch.Empty(), 0);
    pWEAP_RELOAD_SPEED_MULT = RegisterActorValue(23, "WeapReloadSpeedMult", AVType::VARIABLE, Unsorted,
        0x410, scratch.Empty(), 0);
    pLEFT_WEAPON_SPEED_MULT = RegisterActorValue(133, "LeftWeaponSpeedMult", AVType::VARIABLE, Unsorted,
        0x410, scratch.Empty(), 0);
    pSHOUT_RECOVERY_MULT = RegisterActorValue(87, "ShoutRecoveryMult", AVType::VARIABLE, Unsorted,
        0x4000800, scratch.Empty(), 0);
    RegisterActorValue(90, "FavorPointsBonus", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(91, "LastBribedIntimidated", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(92, "LastFlattered", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pMOVEMENT_NOISE_MULT = RegisterActorValue(93, "MovementNoiseMult", AVType::VARIABLE, Unsorted,
        0x4000800, scratch.Empty(), 0);
    RegisterActorValue(94, "BypassVendorStolenCheck", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(95, "BypassVendorKeywordCheck", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWAITING_FOR_PLAYER = RegisterActorValue(96, "WaitingForPlayer", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pSUSPICIOUS = RegisterActorValue(48, "Suspicious", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(69, "Variable01", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(70, "Variable02", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(71, "Variable03", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(72, "Variable04", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(73, "Variable05", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(74, "Variable06", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(75, "Variable07", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(76, "Variable08", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(77, "Variable09", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(78, "Variable10", AVType::VARIABLE, Unsorted,
        0x0, scratch.Empty(), 0);
    RegisterActorValue(97, "SkillMagAV01", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(98, "SkillMagAV02", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(99, "SkillMagAV03", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(100, "SkillMagAV04", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(101, "SkillMagAV05", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(102, "SkillMagAV06", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(103, "SkillMagAV07", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(104, "SkillMagAV08", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(105, "SkillMagAV09", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(106, "SkillMagAV10", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(107, "SkillMagAV11", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(108, "SkillMagAV12", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(109, "SkillMagAV13", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(110, "SkillMagAV14", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(111, "SkillMagAV15", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    ActorValueInfo* pdragonSouls = RegisterActorValue(134, "DragonSouls", AVType::VARIABLE, Unsorted,
        0x402, scratch.Empty(), 0);
    pCOMBAT_HEALTH_REGEN_MULT = RegisterActorValue(135, "CombatHealthRegenMult", AVType::VARIABLE, Unsorted,
        0x800410, scratch.Empty(), 0);
    ActorValueInfo* pblockFlying = RegisterActorValue(154, "DragonRend", AVType::VARIABLE, Unsorted,
        0x402, scratch.Empty(), 0);
    RegisterActorValue(136, "FollowerState", AVType::VARIABLE, Unsorted,
        0x800, scratch.Empty(), 0);
    RegisterActorValue(137, "FollowerDistance", AVType::VARIABLE, Unsorted,
        0x800, scratch.Empty(), 0);
    RegisterActorValue(138, "FollowerStance", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(139, "FollowerStanceAllowCombatOverride", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pATTACK_DAMAGE_MULT = RegisterActorValue(155, "AttackDamageMult", AVType::VARIABLE, Unsorted,
        0x810, scratch.Empty(), 0);
    pHEAL_RATE_MULT = RegisterActorValue(156, "HealRateMult", AVType::VARIABLE, Unsorted,
        0x1010, scratch.Empty(), 0);
    pAP_RATE_MULT = RegisterActorValue(157, "ActionPointsRateMult", AVType::VARIABLE, Unsorted,
        0x1010, scratch.Empty(), 0);
    pCONDITION_RATE_MULT = RegisterActorValue(158, "ConditionRateMult", AVType::VARIABLE, Unsorted,
        0x1010, scratch.Empty(), 0);
    pFATIGUE_RATE_MULT = RegisterActorValue(150, "FatigueRateMult", AVType::VARIABLE, Unsorted,
        0x1010, scratch.Empty(), 0);
    pRADS_RATE_MULT = RegisterActorValue(153, "RadsRateMult", AVType::VARIABLE, Unsorted,
        0x1010, scratch.Empty(), 0);
    pAIM_STABILITY = RegisterActorValue(159, "AimStability", AVType::VARIABLE, Unsorted,
        0x2000, scratch.Empty(), 0);
    pPOWER_ARMOR_BATTERY = RegisterActorValue(160, "PowerArmorBattery", AVType::VARIABLE, Unsorted,
        0x2000030, scratch.Empty(), 0);
    pREFLECT_DAMAGE = RegisterActorValue(163, "ReflectDamage", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pPOWER_ARMOR_HEAD_CONDITION = RegisterActorValue(51, "PowerArmorHeadCondition", AVType::CONDITION, Unsorted,
        0x1a001000, scratch.Empty(), 0);
    pPOWER_ARMOR_TORSO_CONDITION = RegisterActorValue(52, "PowerArmorTorsoCondition", AVType::CONDITION, Unsorted,
        0x1a001000, scratch.Empty(), 0);
    pPOWER_ARMOR_LEFT_ARM_CONDITION = RegisterActorValue(53, "PowerArmorLeftArmCondition", AVType::CONDITION, Unsorted,
        0x1a001000, scratch.Empty(), 0);
    pPOWER_ARMOR_RIGHT_ARM_CONDITION = RegisterActorValue(161, "PowerArmorRightArmCondition", AVType::CONDITION, Unsorted,
        0x1a001000, scratch.Empty(), 0);
    pPOWER_ARMOR_LEFT_LEG_CONDITION = RegisterActorValue(162, "PowerArmorLeftLegCondition", AVType::CONDITION, Unsorted,
        0x1a001000, scratch.Empty(), 0);
    pPOWER_ARMOR_RIGHT_LEG_CONDITION = RegisterActorValue(204, "PowerArmorRightLegCondition", AVType::CONDITION, Unsorted,
        0x1a001000, scratch.Empty(), 0);
    RegisterActorValue(164, "CraftingAbilityGeneral", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(165, "CraftingAbilityExplosives", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(166, "CraftingAbilityGuns", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(167, "CraftingAbilityMechanics", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(168, "CraftingAbilityMedicine", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(169, "CraftingAbilityMelee", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(170, "CraftingAbilityScience", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(171, "CraftingAbilitySurvival", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    RegisterActorValue(172, "ComponentUsageMultChemical", AVType::VARIABLE, Unsorted,
        0x800, scratch.Empty(), 0);
    RegisterActorValue(173, "ComponentUsageMultMetallic", AVType::VARIABLE, Unsorted,
        0x800, scratch.Empty(), 0);
    RegisterActorValue(174, "ComponentUsageMultOrganic", AVType::VARIABLE, Unsorted,
        0x800, scratch.Empty(), 0);
    RegisterActorValue(175, "ComponentUsageMultTechnical", AVType::VARIABLE, Unsorted,
        0x800, scratch.Empty(), 0);
    pPERCEPTION_CONDITION = RegisterActorValue(176, "PerceptionCondition", AVType::CONDITION, Unsorted,
        0xa009000, scratch.Empty(), 0);
    pENDURANCE_CONDITION = RegisterActorValue(177, "EnduranceCondition", AVType::CONDITION, Unsorted,
        0xa009000, scratch.Empty(), 0);
    pLEFT_ATTACK_CONDITION = RegisterActorValue(178, "LeftAttackCondition", AVType::CONDITION, Unsorted,
        0xa009000, scratch.Empty(), 0);
    pRIGHT_ATTACK_CONDITION = RegisterActorValue(179, "RightAttackCondition", AVType::CONDITION, Unsorted,
        0xa009000, scratch.Empty(), 0);
    pLEFT_MOBILITY_CONDITION = RegisterActorValue(180, "LeftMobilityCondition", AVType::CONDITION, Unsorted,
        0xa009010, scratch.Empty(), 0);
    pRIGHT_MOBILITY_CONDITION = RegisterActorValue(181, "RightMobilityCondition", AVType::CONDITION, Unsorted,
        0xa009010, scratch.Empty(), 0);
    pROTATION_SPEED_CONDITION = RegisterActorValue(18, "RotationSpeedCondition", AVType::CONDITION, Unsorted,
        0xa009000, scratch.Empty(), 0);
    pBRAIN_CONDITION = RegisterActorValue(182, "BrainCondition", AVType::CONDITION, Unsorted,
        0xa009000, scratch.Empty(), 0);
    RegisterActorValue(183, "AvailableCondition1", AVType::CONDITION, Unsorted,
        0x2009000, scratch.Empty(), 0);
    RegisterActorValue(184, "AvailableCondition2", AVType::CONDITION, Unsorted,
        0x2009000, scratch.Empty(), 0);
    RegisterActorValue(185, "AvailableCondition3", AVType::CONDITION, Unsorted,
        0x2009000, scratch.Empty(), 0);
    pATTACK_CONDITION_ALT1 = RegisterActorValue(14, "AttackConditionAlt1", AVType::CONDITION, Unsorted,
        0x2009000, scratch.Empty(), 0);
    pATTACK_CONDITION_ALT2 = RegisterActorValue(15, "AttackConditionAlt2", AVType::CONDITION, Unsorted,
        0x2009000, scratch.Empty(), 0);
    pATTACK_CONDITION_ALT3 = RegisterActorValue(19, "AttackConditionAlt3", AVType::CONDITION, Unsorted,
        0x2009000, scratch.Empty(), 0);
    RegisterActorValue(21, "WorkshopID", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pANIMATION_MULT = RegisterActorValue(22, "AnimationMult", AVType::VARIABLE, Unsorted,
        0x1010, scratch.Empty(), 0);
    pVANS_PERK = RegisterActorValue(205, "VANSPerk", AVType::VARIABLE, Unsorted,
        0x10, scratch.Empty(), 0);
    pKARMA = RegisterActorValue(112, "KARMA", AVType::VARIABLE, Unsorted,
        0x402, scratch.Empty(), 0);
    pPOWER_RADIATION = RegisterActorValue(115, "PowerRadiation", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pPOWER_GENERATED = RegisterActorValue(114, "PowerGenerated", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pPOWER_REQUIRED = RegisterActorValue(116, "PowerRequired", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pRESOURCE_FOOD = RegisterActorValue(117, "Food", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pRESOURCE_WATER = RegisterActorValue(118, "Water", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pRESOURCE_SAFETY = RegisterActorValue(119, "Safety", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pRESOURCE_BED = RegisterActorValue(120, "Bed", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pRESOURCE_HAPPINESS = RegisterActorValue(121, "Happiness", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pRESOURCE_ARTILLERY = RegisterActorValue(122, "Artillery", AVType::RESOURCE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_ITEM_OVERLAP = RegisterActorValue(123, "WorkshopItemOverlap", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_ITEM_CLAMP_DIRECTION = RegisterActorValue(125, "WorkshopItemClampDirection", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_ITEM_Z_OFFSET = RegisterActorValue(126, "WorkshopItemZOffset", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_ACTOR_WOUNDED = RegisterActorValue(127, "WorkshopActorWounded", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_PLAYER_OWNED = RegisterActorValue(128, "WorkshopPlayerOwned", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_STACKABLE_ITEM = RegisterActorValue(129, "WorkshopStackableItem", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_SNAP_POINT_RADIUS = RegisterActorValue(130, "WorkshopSnapPointRadius", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_ANYTHING_IS_GROUND = RegisterActorValue(131, "WorkshopAnythingIsGround", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_MAX_TRIANGLES = RegisterActorValue(141, "WorkshopMaxTriangles", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_MAX_DRAWS = RegisterActorValue(143, "WorkshopMaxDraws", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_CURRENT_TRIANGLES = RegisterActorValue(140, "WorkshopCurrentTriangles", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_CURRENT_DRAWS = RegisterActorValue(142, "WorkshopCurrentDraws", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_IGNORE_SIMPLE_INTERSECTIONS = RegisterActorValue(145, "WorkshopIgnoreSimpleIntersections", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_ALLOW_UNSUPPORTED_STACKING = RegisterActorValue(146, "WorkshopAllowUnsupportedStacking", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_SNAP_TRANSMITS_POWER = RegisterActorValue(152, "WorkshopSnapTransmitsPower", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pWORKSHOP_POWER_CONNECTION = RegisterActorValue(20, "WorkshopPowerConnection", AVType::VARIABLE, Unsorted,
        0x400, scratch.Empty(), 0);
    pLOGIC_OPERATION = RegisterActorValue(124, "LogicOperation", AVType::INT_VALUE, Unsorted,
        0xc, scratch.Empty(), 0);
    LoadEnumNames(pLOGIC_OPERATION, DAT_143734800);
    pLOGIC_OUTPUT = RegisterActorValue(151, "LogicOutput", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);
    pIGNORE_PLAYER_WHILE_FRENZIED = RegisterActorValue(132, "IgnorePlayerWhileFrenzied", AVType::INT_VALUE, Unsorted,
        0x400, scratch.Empty(), 0);

    SetInlineCallback(pCARRY_WEIGHT, scratch, Actor::CarryWeightModifiedCallback);
    SetInlineCallback(pSPEED_MULT, scratch, Actor::SpeedMultModifiedCallback);
    SetInlineCallback(pHEALTH, scratch, Actor::HealthModifiedCallback);
    pACTION_POINTS->SetModifiedCallback(FUN_1406a03f0(&scratch, Actor::APModifiedCallback));
    pFATIGUE->SetModifiedCallback(FUN_1406a03f0(&scratch, Actor::FatigueModifiedCallback));
    pLEFT_ITEM_CHARGE->SetModifiedCallback(FUN_1406a03f0(&scratch, Actor::ItemChargeModifiedCallback));
    pRIGHT_ITEM_CHARGE->SetModifiedCallback(FUN_1406a03f0(&scratch, Actor::ItemChargeModifiedCallback));
    CallbackStorage unusedStaminaChange;
    pSTAMINA->SetModifiedCallback(FUN_1406a03f0(&unusedStaminaChange, Actor::StaminaModifiedCallback));
    CallbackStorage wardPowerChange;
    pWARD_POWER->SetModifiedCallback(FUN_1406a03f0(&wardPowerChange, Actor::WardPowerModifiedCallback));
    CallbackStorage radsChange;
    pRADS->SetModifiedCallback(FUN_1406a03f0(&radsChange, Actor::RadsModifiedCallback));
    CallbackStorage experienceChange;
    pEXPERIENCE->SetModifiedCallback(FUN_1406a03f0(&experienceChange, Actor::ExperienceModifiedCallback));
    CallbackStorage invisibilityChange;
    pINVISIBILITY->SetModifiedCallback(FUN_1406a03f0(&invisibilityChange, Actor::InvisibilityModifiedCallback));
    CallbackStorage confidenceChange;
    pCONFIDENCE->SetModifiedCallback(FUN_1406a03f0(&confidenceChange, Actor::ConfidenceModifiedCallback));
    CallbackStorage damageResistChange;
    pDAMAGE_RESISTANCE->SetModifiedCallback(FUN_1406a03f0(&damageResistChange, Actor::DamageResistanceModifiedCallback));
    CallbackStorage telekinesisChange;
    pTELEKINESIS->SetModifiedCallback(FUN_1406a03f0(&telekinesisChange, Actor::TelekinesisModifiedCallback));
    CallbackStorage combatHealthRegenMultChange;
    pCOMBAT_HEALTH_REGEN_MULT->SetModifiedCallback(FUN_1406a03f0(&combatHealthRegenMultChange, Actor::CombatHealthRegenMultModifiedCallback));
    CallbackStorage paralysisChange;
    pPARALYSIS->SetModifiedCallback(FUN_1406a03f0(&paralysisChange, Actor::ParalysisModifiedCallback));
    CallbackStorage weapReloadSpeedMultChange;
    pWEAP_RELOAD_SPEED_MULT->SetModifiedCallback(FUN_1406a03f0(&weapReloadSpeedMultChange, Actor::WeapReloadSpeedModifiedCallback));
    CallbackStorage strengthChange;
    pSTRENGTH->SetModifiedCallback(FUN_1406a03f0(&strengthChange, Actor::SPECIALModifiedCallback));
    CallbackStorage perceptionChange;
    pPERCEPTION->SetModifiedCallback(FUN_1406a03f0(&perceptionChange, Actor::SPECIALModifiedCallback));
    CallbackStorage enduranceChange;
    pENDURANCE->SetModifiedCallback(FUN_1406a03f0(&enduranceChange, Actor::SPECIALModifiedCallback));
    CallbackStorage charismaChange;
    pCHARISMA->SetModifiedCallback(FUN_1406a03f0(&charismaChange, Actor::SPECIALModifiedCallback));
    CallbackStorage intelligenceChange;
    pINTELLIGENCE->SetModifiedCallback(FUN_1406a03f0(&intelligenceChange, Actor::SPECIALModifiedCallback));
    CallbackStorage agilityChange;
    pAGILITY->SetModifiedCallback(FUN_1406a03f0(&agilityChange, Actor::SPECIALModifiedCallback));
    CallbackStorage luckChange;
    pLUCK->SetModifiedCallback(FUN_1406a03f0(&luckChange, Actor::SPECIALModifiedCallback));
    CallbackStorage dragonSoulsChange;
    pdragonSouls->SetModifiedCallback(FUN_1406a03f0(&dragonSoulsChange, Actor::DragonSoulsModifiedCallback));
    CallbackStorage dragonRendChange;
    pblockFlying->SetModifiedCallback(FUN_1406a03f0(&dragonRendChange, Actor::BlockFlyingModifiedCallback));
    CallbackStorage powerArmorBatteryChange;
    ConditionCallbackVisitor conditionVisitor;
    FUN_1406a0700(&kHardcodedActorValuesA, &conditionVisitor);
    pPOWER_ARMOR_BATTERY->SetModifiedCallback(FUN_1406a03f0(&powerArmorBatteryChange, PowerArmor::BatteryModifiedCallback));
}
}   // namespace f4m_14069b460

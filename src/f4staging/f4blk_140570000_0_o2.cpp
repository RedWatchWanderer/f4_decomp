// src/f4staging/f4blk_140570000_0_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stddef.h>
#include <stdint.h>
#include "BSTArray.h"
#include <intrin.h>

// @f4 0x140570230
namespace f4m_140570230 {
// src: PC_PDB_2019 0x140570230
class BGSPerk;

class BGSEntryPointFunctionData
{
public:
	virtual ~BGSEntryPointFunctionData();
	void SetParentPerk(BGSPerk* apParent);
};

class BGSPerkEntry
{
public:
	virtual ~BGSPerkEntry();

	char pad08[0x8];
};

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
	virtual void SetParent(BGSPerk* apParent);

	char pad10[0x8];
	BGSEntryPointFunctionData* pFunctionData;
	char pad20[0x8];
	BGSPerk* pParent;
};

void BGSEntryPointPerkEntry::SetParent(BGSPerk* apParent)
{
	this->pParent = apParent;
	if (this->pFunctionData)
	{
		this->pFunctionData->SetParentPerk(apParent);
	}
}
}   // namespace f4m_140570230

// @f4 0x140570250
namespace f4m_140570250 {
// src: PC_PDB_2019 0x140570250
class BGSPerk;

class BGSEntryPointFunctionData
{
public:
	virtual ~BGSEntryPointFunctionData();
	unsigned short GetID() const;
};

class BGSPerkEntry
{
public:
	virtual ~BGSPerkEntry();

	char pad08[0x8];
};

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
	virtual unsigned short GetID() const;

	char pad10[0x8];
	BGSEntryPointFunctionData* pFunctionData;
	char pad20[0x8];
	BGSPerk* pParent;
};

unsigned short BGSEntryPointPerkEntry::GetID() const
{
	if (this->pFunctionData)
	{
		return this->pFunctionData->GetID();
	}
	return 0xFFFF;
}
}   // namespace f4m_140570250

// @f4 0x140570270
namespace f4m_140570270 {
// src: PC_PDB_2019 0x140570270
class BGSObjectInstance;
struct ConditionCheckParams;

struct EntryPointPerkEntryData
{
	unsigned char cEntryPoint;
	unsigned char cFunction;
	unsigned char cNumConditions;
};

class BGSEntryPointPerkEntry
{
public:
	virtual void SetConditionParams(ConditionCheckParams& arParams, BGSObjectInstance** apFilterForms);

	char pad08[0x8];
	EntryPointPerkEntryData Data;
};

class BGSEntryPoint
{
public:
	enum ENTRY_POINT : int;
	static void SetConditionParams(ENTRY_POINT aeEntryPoint, ConditionCheckParams& arParams, BGSObjectInstance** apFilterForms);
};

void BGSEntryPointPerkEntry::SetConditionParams(ConditionCheckParams& arParams, BGSObjectInstance** apFilterForms)
{
	BGSEntryPoint::SetConditionParams((BGSEntryPoint::ENTRY_POINT)this->Data.cEntryPoint, arParams, apFilterForms);
}
}   // namespace f4m_140570270

// @f4 0x140570280
namespace f4m_140570280 {
class Actor;
class BGSPerkEntry;

class TESForm
{
public:
    char pad00[0x20];
};

template <int A, int B>
class BSUntypedPointerHandle
{
public:
    uint32_t iBits;
};

template <class T, class Handle>
class BSPointerHandle : public Handle
{
};

namespace PerkValueEvents {
struct PerkEntryUpdatedEvent
{
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> hOwner;   // 0x00
    const BGSPerkEntry* pPerkEntry;                                 // 0x08
};
}   // namespace PerkValueEvents

template <class T>
class BSTEventSource
{
public:
    void Notify(const T& arEvent);

    char pad00[0x58];
};

class Actor : public TESForm
{
public:
    void AddPerkEntry(BGSPerkEntry* apPerkEntry);
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> GetActorHandle();

    char pad20[0x200];
    BSTEventSource<PerkValueEvents::PerkEntryUpdatedEvent> perkEntryUpdatedEventSource; // 0x220
};

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();                               // 0x00
    virtual int GetType() const;                                        // 0x08
    virtual void InitItem(TESForm* apOwner);                            // 0x10
    virtual void ApplyOnAdd(TESForm* apOwner, BGSPerkEntry* apEntry);   // 0x18
};

class BGSPerkEntry
{
public:
    virtual bool CheckConditionFilters();               // 0x00
    virtual unsigned char GetFunction();                // 0x08
    virtual void* GetFunctionData();                    // 0x10
    virtual ~BGSPerkEntry();                            // 0x18
    virtual int GetType() const;                        // 0x20
    virtual void ClearData();                           // 0x28
    virtual void InitItem(TESForm* apOwner);            // 0x30
    virtual bool Load();                                // 0x38
    virtual void SetConditionParams();                  // 0x40
    virtual void SetParent();                           // 0x48
    virtual unsigned short GetID() const;               // 0x50
    virtual void ApplyPerkEntry(Actor* apActor);        // 0x58
};

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    virtual void ApplyPerkEntry(Actor* apActor);        // 0x58
};

// src: PC_PDB_2019 0x140570280
void BGSEntryPointPerkEntry::ApplyPerkEntry(Actor* apActor)
{
    apActor->AddPerkEntry(this);
    PerkValueEvents::PerkEntryUpdatedEvent event;
    event.hOwner = apActor->GetActorHandle();
    event.pPerkEntry = this;
    apActor->perkEntryUpdatedEventSource.Notify(event);
    BGSEntryPointFunctionData* pdata = static_cast<BGSEntryPointFunctionData*>(GetFunctionData());
    if (pdata)
        pdata->ApplyOnAdd(apActor, this);
}
}   // namespace f4m_140570280

// @f4 0x140570300
namespace f4m_140570300 {
// The handle templates the actor API returns.  src: RTTI (specialisations)
template <unsigned int A, unsigned int B>
class BSUntypedPointerHandle {
public:
    uint32_t m_uHandle;
};

template <class T, class H>
class BSPointerHandle {
public:
    H m_handle;
};

class Actor;
class BGSEntryPointPerkEntry;

namespace PerkValueEvents {

// The event sent when a perk entry changes.  src: reasoned name
struct PerkEntryUpdatedEvent {
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > actor;   // +0x00
    BGSEntryPointPerkEntry* entry;                                  // +0x08
};

}

// The event source that delivers the event.  src: RTTI (template argument)
template <class T>
class BSTEventSource {
public:
    void Notify(const T& aEvent);
};

// The actor (only the two members this function touches).  src: reasoned name
class Actor {
public:
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > GetActorHandle();

    uint8_t m_pad000[0x220];
    BSTEventSource<PerkValueEvents::PerkEntryUpdatedEvent> m_perkEntryUpdatedEventSource;   // +0x220
};

// The actor-side half of the removal.  src: traced callee
extern "C" void FUN_140da6660(Actor* apActor, BGSEntryPointPerkEntry* pEntry);

// A perk entry at one of the entry points.  src: PC_PDB_2019 0x140570300
class BGSEntryPointPerkEntry {
public:
    virtual void RemovePerkEntry(Actor* apActor);
};

// Removes the entry from the actor and tells the perk-value listeners.
void BGSEntryPointPerkEntry::RemovePerkEntry(Actor* apActor)
{
    FUN_140da6660(apActor, this);

    PerkValueEvents::PerkEntryUpdatedEvent event;
    event.actor = apActor->GetActorHandle();
    event.entry = this;
    apActor->m_perkEntryUpdatedEventSource.Notify(event);
}
}   // namespace f4m_140570300

// @f4 0x140570360
namespace f4m_140570360 {
class BGSPerk;

namespace BSStreamer {
class ScrapStreamer
{
public:
    unsigned char* BufferA;          // +0x00
    uint32_t uiSize;                 // +0x08
    char pad0C[0x4];
    mutable unsigned char* pLoc;     // +0x10
};
}   // namespace BSStreamer

struct PerkRankData
{
    BGSPerk* pPerk;                  // +0x00
    unsigned char cCurrentRank;      // +0x08

    void LoadFrom(const BSStreamer::ScrapStreamer& arStreamer);
};

union Acc
{
    unsigned int value;
    unsigned char bytes[4];
};

// src: PC_PDB_2019 0x140570360
void PerkRankData::LoadFrom(const BSStreamer::ScrapStreamer& arStreamer)
{
    Acc uiid;
    uiid.value = 0;
    uiid.bytes[0] = *arStreamer.pLoc++;
    uiid.bytes[1] = *arStreamer.pLoc++;
    uiid.bytes[2] = *arStreamer.pLoc++;
    uiid.bytes[3] = *arStreamer.pLoc++;
    cCurrentRank = *arStreamer.pLoc++;
    pPerk = reinterpret_cast<BGSPerk*>(static_cast<uintptr_t>(uiid.value));
}
}   // namespace f4m_140570360

// @f4 0x1405703d0
namespace f4m_1405703d0 {
// src: PC_PDB_2019 0x1405703d0
class BGSPerk;

struct PerkRankData
{
	bool operator==(const PerkRankData& arCompare);

	BGSPerk* pPerk;
	unsigned char cCurrentRank;
};

bool PerkRankData::operator==(const PerkRankData& arCompare)
{
	BGSPerk* pPerk = arCompare.pPerk;
	if (this->pPerk == pPerk && this->cCurrentRank == arCompare.cCurrentRank)
	{
		return true;
	}
	return false;
}
}   // namespace f4m_1405703d0

// @f4 0x1405704c0
namespace f4m_1405704c0 {
class BGSPerkEntry;
class BGSSoundDescriptorForm;

class BSFixedStringCS
{
public:
    void* pData;

    ~BSFixedStringCS() throw();
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() throw() {}
};

class TESForm : public BaseFormComponent
{
public:
    char pad08[0x18];

    virtual ~TESForm() throw();
};

class TESFullName : public BaseFormComponent
{
public:
    BSFixedStringCS strFullName;
};

class TESDescription : public BaseFormComponent
{
public:
    char pad08[0x10];
};

class TESTexture : public BaseFormComponent
{
public:
    char pad08[0x8];

    virtual ~TESTexture() throw();
};

class TESIcon : public TESTexture
{
};

struct PerkData
{
    bool bTrait;
    unsigned char cLevel;
    unsigned char cNumRanks;
    bool bPlayable;
    bool bHidden;
};

class TESCondition
{
public:
    void* pHead;

    ~TESCondition() throw();
};

class BSTArrayHeapAllocator
{
public:
    void* pBuffer;
    uint32_t iAllocSize;

    void Deallocate() throw();

protected:
    ~BSTArrayHeapAllocator() throw();
};

class BSTArrayBase
{
public:
    uint32_t iSize;

protected:
    ~BSTArrayBase() throw();
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() throw()
    {
        if (pBuffer != nullptr)
        {
            Deallocate();
            iSize = 0;
        }
    }
};

// BGSPerk, laid out as the PDB records it.  src: PDB 1.10.155
class BGSPerk : public TESForm, public TESFullName, public TESDescription, public TESIcon
{
public:
    PerkData Data;
    TESCondition PerkConditions;
    BSTArray<BGSPerkEntry*> PerkEntries;
    BGSPerk* pNextPerk;
    BGSSoundDescriptorForm* pSound;
    BSFixedStringCS SWFFile;

    virtual ~BGSPerk() throw();
    virtual void ClearData() throw();
};

// src: PC_PDB_2019 0x1405704c0
BGSPerk::~BGSPerk() throw()
{
    ClearData();
}
}   // namespace f4m_1405704c0

// @f4 0x140570580
namespace f4m_140570580 {
// src: PC_PDB_2019 0x140570580
namespace MainStatus
{
struct StageEvent;
}

template <class T>
class BSTEventSink;

extern unsigned char DAT_143713f10;

namespace MainStatus
{
void RegisterForStageEvents(BSTEventSink<StageEvent>* apSink);
}

class BGSPerk
{
public:
	static void Init();
};

void BGSPerk::Init()
{
	MainStatus::RegisterForStageEvents((BSTEventSink<MainStatus::StageEvent>*)&DAT_143713f10);
}
}   // namespace f4m_140570580

// @f4 0x1405705a0
namespace f4m_1405705a0 {
class TESObjectREFR; // src: PDB 1.10.155
class HandleManager;

template <unsigned int IDBits, unsigned int CountBits>
class BSUntypedPointerHandle
{
public:
    unsigned int handle;
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5>>
class BSPointerHandle // src: PDB 1.10.155
{
public:
    BSPointerHandle();
    unsigned int handle;
};

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    static void Destroy(const BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle);
};

class BSHandleRefObject // src: PDB 1.10.155
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    volatile long m_uiRefCount; // 0x08
};

class TESObjectREFR // src: PDB 1.10.155
{
public:
    char pad00[0x20];
    BSHandleRefObject handleRefObject; // 0x20

    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> GetHandle();
};

class BGSPerk
{
public:
    static void Kill();
};

extern TESObjectREFR* DAT_1459da658; // src: PDB 1.10.155 spTempConditionsRefG.m_pObject

// src: PC_PDB_2019 0x1405705a0
void BGSPerk::Kill()
{
    if (DAT_1459da658 != nullptr)
    {
        BSPointerHandleManagerInterface<TESObjectREFR, HandleManager>::Destroy(DAT_1459da658->GetHandle());

        if (DAT_1459da658 != nullptr)
        {
            BSHandleRefObject* ref = &DAT_1459da658->handleRefObject;
            DAT_1459da658 = nullptr;
            if ((_InterlockedDecrement(&ref->m_uiRefCount) & 0x3FF) == 0)
                ref->DeleteThis();
        }
    }
}
}   // namespace f4m_1405705a0

// @f4 0x140570610
namespace f4m_140570610 {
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
        const T* operator->() const { return pItem; }

        const T* pItem;
    };

    const_iterator begin() const { return const_iterator(size == 0 ? 0 : static_cast<const T*>(data)); }
    const_iterator end() const { return const_iterator(size == 0 ? 0 : static_cast<const T*>(data) + size); }

};

// src: PC_PDB_2019 (TESForm: its flags at 0x10, form ID at 0x14, form type at 0x1a)
class TESForm
{
public:
    bool IsDeleted() const { return ((iFormFlags >> 5) & 1) != 0; }

    char cTESForm[0x10];
    unsigned int iFormFlags;
    unsigned int iFormID;
    unsigned short sInGameFormFlags;
    unsigned char cFormType;
};

// src: PC_PDB_2019 (BGSPerk: the next perk of its chain at 0x80)
class BGSPerk : public TESForm
{
public:
    static void ValidatePerkChains();

    char cPerkData[0x80 - sizeof(TESForm)];
    BGSPerk* pNextPerk;   // 0x80
};

// src: PC_PDB_2019 (TESDataHandler: the form arrays by type at 0x68, so the perks at 0x950)
class TESDataHandler
{
public:
    char cData00[0x950];
    BSTArray<BGSPerk*> kPerks;   // 0x950
};

extern TESDataHandler* DAT_1458cf080;    // TESDataHandler::pinstanceS

// Checks the rank chain of every perk: a valid chain leads back round to the perk itself. A chain that runs out
// (after at least one link) or is longer than 100 links is cut at the perk.
// src: PC_PDB_2019 0x140570610
void BGSPerk::ValidatePerkChains()
{
    const BSTArray<BGSPerk*>& kPerks = DAT_1458cf080->kPerks;
    for (BSTArray<BGSPerk*>::const_iterator it = kPerks.begin(), itEnd = kPerks.end(); it != itEnd; ++it)
    {
        BGSPerk* pPerk = *it;
        if (!pPerk || pPerk->IsDeleted())
            continue;
        BGSPerk* pNext = pPerk->pNextPerk;
        unsigned int uiLength = 0;
        while (pNext && pNext != pPerk && uiLength < 100)
        {
            pNext = pNext->pNextPerk;
            ++uiLength;
        }
        if (uiLength >= 100 || (!pNext && uiLength))
            pPerk->pNextPerk = 0;
    }
}
}   // namespace f4m_140570610

// @f4 0x1405706b0
namespace f4m_1405706b0 {
// src: PC_PDB_2019 0x1405706b0
class BGSSoundDescriptorForm;

struct PerkData
{
	bool bTrait;
	signed char cLevel;
	signed char cNumRanks;
	bool bPlayable;
	bool bHidden;
};

class BGSPerk
{
public:
	virtual void InitializeData();

	char pad08[0x50];
	PerkData Data;
	char pad5D[0x23];
	BGSPerk* pNextPerk;
	BGSSoundDescriptorForm* pSound;
};

void BGSPerk::InitializeData()
{
	this->Data.bTrait = false;
	this->Data.cLevel = 0;
	this->Data.cNumRanks = 1;
	this->Data.bPlayable = true;
	this->Data.bHidden = false;
	this->pNextPerk = 0;
	this->pSound = 0;
}
}   // namespace f4m_1405706b0

// @f4 0x1405706e0
namespace f4m_1405706e0 {
class BGSPerkEntry {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual ~BGSPerkEntry();
};

class BSTArrayHeapAllocator {
public:
    void* pBuffer;
    uint32_t iAllocSize;

    void Deallocate();
};

class BSTArrayBase {
public:
    uint32_t iSize;
};

template <class T>
struct PerkEntryArray : BSTArrayHeapAllocator, BSTArrayBase {
    T* begin() { return iSize == 0 ? 0 : static_cast<T*>(pBuffer); }
    T* end() { return iSize == 0 ? 0 : static_cast<T*>(pBuffer) + iSize; }
};

class TESCondition {
public:
    void* pHead;

    void ClearAllConditionItems();
};

class BSFixedStringCS {
public:
    void* pData;

    BSFixedStringCS(const char* apString);
    BSFixedStringCS& operator=(const BSFixedStringCS& aRhs);

    static void* operator new(size_t, void* p) { return p; }
};

extern "C" void FUN_142b543f0();
extern "C" int atexit(void (*callback)());

extern uint32_t DAT_1458d0688;
extern char DAT_1458d0680[];
extern char DAT_142c4bb83[];

class BGSPerk {
public:
    char pad08[0x58];
    TESCondition PerkConditions;            // +0x60
    PerkEntryArray<BGSPerkEntry*> PerkEntries; // +0x68
    char pad80[0x10];
    BSFixedStringCS SWFFile;                // +0x90

    virtual void ClearData();
};

// src: PC_PDB_2019 0x1405706e0
void BGSPerk::ClearData()
{
    PerkEntryArray<BGSPerkEntry*>& arr = PerkEntries;
    BGSPerkEntry** it = arr.begin();
    BGSPerkEntry** last = arr.end();
    for (; it != last; ++it) {
        if (*it)
            delete *it;
    }
    if (arr.pBuffer) {
        arr.Deallocate();
        arr.iSize = 0;
    }
    PerkConditions.ClearAllConditionItems();
    if (!(DAT_1458d0688 & 1)) {
        DAT_1458d0688 |= 1;
        new (DAT_1458d0680) BSFixedStringCS(DAT_142c4bb83);
        atexit(FUN_142b543f0);
    }
    SWFFile = *reinterpret_cast<const BSFixedStringCS*>(DAT_1458d0680);
}
}   // namespace f4m_1405706e0

// @f4 0x1405707c0
namespace f4m_1405707c0 {
class BGSPerk;
class BGSPerkEntry;
class BGSSoundDescriptorForm;
class TESFile;
class TESForm;

class TESCondition
{
public:
    void* pHead;

    void InitItem(TESForm* apOwner);
};

class BGSPerkEntry
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void InitItem(TESForm* apOwner);
};

class TESForm
{
public:
    virtual void InitItemImpl();

    char pad08[0x8];
    unsigned int iFormFlags; // +0x10
    unsigned int iFormID;    // +0x14
    char pad18[0x8];

    TESFile* GetFile(int aiIndex) const;
    void SetInitialized(bool abInit);
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

class BGSPerk : public TESForm
{
public:
    char pad20[0x40];
    TESCondition PerkConditions;      // +0x60
    BGSPerkEntry** pEntriesBuffer;    // +0x68
    char pad70[0x8];
    int iEntriesSize;                 // +0x78
    char pad7c[0x4];
    BGSPerk* pNextPerk;               // +0x80
    BGSSoundDescriptorForm* pSound;   // +0x88

    virtual void InitItemImpl();
};

extern unsigned char DAT_1436cb140[];
extern unsigned char DAT_1436cfbb0[];
extern unsigned char DAT_1436e0428[];
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);

// src: PC_PDB_2019 0x1405707c0
void BGSPerk::InitItemImpl()
{
    unsigned int uiid;
    if ((((uint8_t)(iFormFlags >> 3) & 1)) == 0)
    {
        PerkConditions.InitItem(this);
        BGSPerkEntry** first;
        if (iEntriesSize == 0)
        {
            first = nullptr;
        }
        else
        {
            first = pEntriesBuffer;
        }
        BGSPerkEntry** last;
        if (iEntriesSize == 0)
        {
            last = nullptr;
        }
        else
        {
            last = pEntriesBuffer + static_cast<unsigned __int64>(static_cast<unsigned int>(iEntriesSize));
        }
        if (first != last)
        {
            BGSPerkEntry** cur = first;
            do
            {
                if (*cur != nullptr)
                {
                    (*cur)->InitItem(this);
                }
                ++cur;
            } while (cur != last);
        }
        uiid = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(pNextPerk));
        if (uiid != 0)
        {
            TESFile* file = GetFile(-1);
            TESForm::AddCompileIndex(uiid, file);
            TESForm* form = TESForm::GetFormByNumericID(uiid);
            pNextPerk = static_cast<BGSPerk*>(__RTDynamicCast(form, 0, DAT_1436cb140, DAT_1436cfbb0, 0));
        }
        uiid = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(pSound));
        if (uiid != 0)
        {
            TESFile* file = GetFile(-1);
            TESForm::AddCompileIndex(uiid, file);
            TESForm* form = TESForm::GetFormByNumericID(uiid);
            pSound = static_cast<BGSSoundDescriptorForm*>(__RTDynamicCast(form, 0, DAT_1436cb140, DAT_1436e0428, 0));
        }
        SetInitialized(true);
    }
}
}   // namespace f4m_1405707c0

// @f4 0x140570900
namespace f4m_140570900 {
// Loads a BGSPerk record from the plugin file: reads every chunk (bounds, name,
// description, icon, perk data, perk entries, conditions, sound, next perk, SWF).

enum ENUM_FORM_ID : int;
enum CHUNK_ID : int;
enum PERK_ENTRY_TYPE : int;

class BGSPerk;
class BGSSoundDescriptorForm;
class TESFile;

namespace BGSMod {
namespace Template {
class Items
{
public:
    void Load(TESFile* apFile);
};
}   // namespace Template
}   // namespace BGSMod

class TESFile
{
public:
    char pad00[0x2b8];
    unsigned int m_actualChunkSize;          // +0x2b8

    ENUM_FORM_ID GetTESForm();
    CHUNK_ID GetTESChunk();
    bool NextChunk();
    bool GetChunkData(void* apData, unsigned int auiMaxSize);
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;

class AutoMemContext
{
public:
    explicit AutoMemContext(uint32_t context) : iOldMemContext(DAT_146a8c9c0) { DAT_146a8c9c0 = context; }
    void Restore() { DAT_146a8c9c0 = iOldMemContext; }
    uint32_t iOldMemContext;
};

class MemoryManager
{
public:
    class AutoScrapBuffer
    {
    public:
        AutoScrapBuffer(unsigned __int64 auiSize, unsigned __int64 auiAlignment) throw();
        ~AutoScrapBuffer() throw();

        static void* operator new(size_t, void* p) throw() { return p; }

        void* pPtr;
    };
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
    virtual void V55(); virtual void V56(); virtual void V57(); virtual const char* GetFormEditorID() const; virtual bool SetFormEditorID(const char* id);
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64();
    virtual void V65(); virtual void V66(); virtual void V67(); virtual BGSMod::Template::Items* GetObjectTemplate();

    char pad08[0x18];

    void LoadForm(TESFile* apFile);
    void SetInitialized(bool abInit);
    void LoadVMData(TESFile* apFile) const;
    void LoadSoundTagComponent(TESFile* apFile);
};

class TESFullName
{
public:
    virtual void Unk00();
    char pad08[0x8];

    static void LoadFullNameChunk(TESFullName* apFullName, TESFile* apFile);
};

class TESDescription
{
public:
    virtual void Unk00();
    char pad08[0x10];

    static void LoadDescriptionData(TESDescription* apDesc, TESFile* apFile);
};

class TESTexture
{
public:
    virtual void Unk00();
    char pad08[0x8];

    static void LoadTextureChunk(TESTexture* apTexture, TESFile* apFile);
};

class TESIcon : public TESTexture
{
};

struct PerkData
{
    bool bTrait;
    unsigned char cLevel;
    unsigned char cNumRanks;
    bool bPlayable;
    bool bHidden;
};

class TESCondition
{
public:
    void* pHead;

    void Load(TESFile* apFile);
};

class BSFixedStringCS
{
public:
    void* pData;

    BSFixedStringCS& operator<<(const char* apString);
};

class BGSPerkEntry
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06();
    virtual bool Load(TESFile* apFile);    // +0x38

    unsigned char cRank;                   // +0x08
    unsigned char cPriority;               // +0x09

    static BGSPerkEntry* CreatePerkEntryOfType(PERK_ENTRY_TYPE aePerkEntryType, BGSPerk* apParent);
};

class BGSPerk : public TESForm, public TESFullName, public TESDescription, public TESIcon
{
public:
    virtual bool Load(TESFile* apFile);
    bool AddPerkEntry(BGSPerkEntry* apPerkEntry);

    PerkData Data;                         // +0x58
    char pad5d[3];
    TESCondition PerkConditions;           // +0x60
    char pad68[0x18];
    BGSPerk* pNextPerk;                    // +0x80
    BGSSoundDescriptorForm* pSound;        // +0x88
    BSFixedStringCS SWFFile;               // +0x90
};

struct OlderPerkData
{
    bool bTrait;
    unsigned char cLevel;
    unsigned char cNumRanks;
};

struct OldPerkData
{
    bool bTrait;
    unsigned char cLevel;
    unsigned char cNumRanks;
    bool bPlayable;
};

struct PerkEntrySaveData
{
    unsigned char cPerkEntryType;
    unsigned char cRank;
    unsigned char cPriority;
};

// src: PC_PDB_2019 0x140570900
bool BGSPerk::Load(TESFile* apFile)
{
    if (static_cast<uint8_t>(apFile->GetTESForm()) != 0x5f)
        return false;
    LoadForm(apFile);
    SetInitialized(false);
    CHUNK_ID chunkid = apFile->GetTESChunk();
    while (chunkid) {
        switch (static_cast<int32_t>(chunkid)) {
        case 0x44414d56:
            LoadVMData(apFile);
            break;
        case 0x43534544:
            TESDescription::LoadDescriptionData(static_cast<TESDescription*>(this), apFile);
            break;
        case 0x41544144:
            {
                unsigned int isize = apFile->m_actualChunkSize;
                if (isize != 5) {
                if (isize == 3) {
                    OlderPerkData temp;
                    temp.bTrait = false;
                    temp.cLevel = 0;
                    temp.cNumRanks = 1;
                    apFile->GetChunkData(&temp, isize);
                    Data.bTrait = temp.bTrait;
                    Data.cLevel = temp.cLevel;
                    Data.cNumRanks = temp.cNumRanks;
                } else if (isize == 4) {
                    OldPerkData temp;
                    temp.bTrait = false;
                    temp.cLevel = 0;
                    temp.cNumRanks = 1;
                    temp.bPlayable = true;
                    apFile->GetChunkData(&temp, isize);
                    Data.bTrait = temp.bTrait;
                    Data.cLevel = temp.cLevel;
                    Data.cNumRanks = temp.cNumRanks;
                    Data.bPlayable = temp.bPlayable;
                } else {
                    return false;
                }
                } else {
                    apFile->GetChunkData(&Data, 5);
                }
            }
            break;
        case 0x41445443:
            PerkConditions.Load(apFile);
            break;
        case 0x44494445:
            {
                AutoMemContext tempMemContext34(0x62);
                void* bufferStorage;
                new (&bufferStorage) MemoryManager::AutoScrapBuffer(apFile->m_actualChunkSize, 8);
                char* pMessage = static_cast<char*>(reinterpret_cast<MemoryManager::AutoScrapBuffer*>(&bufferStorage)->pPtr);
                apFile->GetChunkData(pMessage, apFile->m_actualChunkSize);
                SetFormEditorID(pMessage);
                reinterpret_cast<MemoryManager::AutoScrapBuffer*>(&bufferStorage)->~AutoScrapBuffer();
                tempMemContext34.Restore();
            }
            break;
        case 0x444e424f:
            LoadObjectBound(apFile);
            break;
        case 0x454b5250:
            {
                if (apFile->m_actualChunkSize != 3)
                    return false;
                PerkEntrySaveData saveData;
                apFile->GetChunkData(&saveData, 3);
                BGSPerkEntry* pperkEntry = BGSPerkEntry::CreatePerkEntryOfType(static_cast<PERK_ENTRY_TYPE>(saveData.cPerkEntryType), this);
                if (!pperkEntry)
                    return false;
                pperkEntry->cRank = saveData.cRank;
                pperkEntry->cPriority = saveData.cPriority;
                if (!pperkEntry->Load(apFile))
                    return false;
                AddPerkEntry(pperkEntry);
            }
            break;
        case 0x4554424f:
        case 0x4c4d424f:
        case 0x544c424f:
            {
                BGSMod::Template::Items* ptemplate = GetObjectTemplate();
                if (ptemplate)
                    ptemplate->Load(apFile);
            }
            break;
        case 0x4c4c5546:
            TESFullName::LoadFullNameChunk(static_cast<TESFullName*>(this), apFile);
            break;
        case 0x4e4f4349:
            TESTexture::LoadTextureChunk(static_cast<TESTexture*>(this), apFile);
            break;
        case 0x4d414e46:
            {
                char cfile[0x104];
                apFile->GetChunkData(cfile, 0x104);
                SWFFile << cfile;
            }
            break;
        case 0x4d414e4e:
            {
                unsigned int uiid = 0;
                apFile->GetChunkData(&uiid, 4);
                pNextPerk = reinterpret_cast<BGSPerk*>(static_cast<uintptr_t>(uiid));
            }
            break;
        case 0x4d414e53:
            {
                unsigned int soundID;
                apFile->GetChunkData(&soundID, 4);
                pSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<uintptr_t>(soundID));
            }
            break;
        case 0x4e525450:
            LoadPreviewTransform(apFile);
            break;
        case 0x50435453:
            LoadSoundTagComponent(apFile);
            break;
        }
        if (!apFile->NextChunk())
            break;
        chunkid = apFile->GetTESChunk();
    }
    return true;
}
}   // namespace f4m_140570900

// @f4 0x140570e60
namespace f4m_140570e60 {
class BGSPerkEntry
{
public:
    virtual bool CheckConditionFilters(uint32_t auiNumArgs, void** apArgs);  // slot 0 (names as in the Skyrim layout)
    virtual uint8_t GetFunction();
    virtual void* GetFunctionData();
    virtual ~BGSPerkEntry();                                                  // slot 3

    unsigned char cRank;      // 0x08
    unsigned char cPriority;  // 0x09
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](uint32_t auiIndex) { return ((T*)this->data)[auiIndex]; }

    template <class U>
    uint32_t Find(const U& arItem)
    {
        uint32_t uiIndex = (uint32_t)-1;
        for (uint32_t i = 0; i < size && uiIndex == (uint32_t)-1; ++i)
        {
            if ((*this)[i] == arItem)
                uiIndex = i;
        }
        return uiIndex;
    }

    void RemoveFast(uint32_t auiIndex)
    {
        if (size == 1)
        {
            if (this->data)
                size = 0;
        }
        else
        {
            MoveItems(this->data, auiIndex, auiIndex + 1, size - auiIndex - 1, sizeof(T));
            --size;
        }
    }
};

template <class T, class Allocator, class U>
bool RemoveFirstEqual(BSTArray<T, Allocator>& arArray, const U& arItem)
{
    uint32_t uiIndex = arArray.Find(arItem);
    if (uiIndex != (uint32_t)-1)
        arArray.RemoveFast(uiIndex);
    return uiIndex != (uint32_t)-1;
}

class BGSPerk
{
public:
    void RemovePerkEntry(BGSPerkEntry* apPerkEntry);

    char pad00[0x68];
    BSTArray<BGSPerkEntry*, BSTArrayHeapAllocator> PerkEntries;  // 0x68
};

// src: PC_PDB_2019 0x140570e60
void BGSPerk::RemovePerkEntry(BGSPerkEntry* apPerkEntry)
{
    RemoveFirstEqual(PerkEntries, apPerkEntry);
    delete apPerkEntry;
}
}   // namespace f4m_140570e60

// @f4 0x140570ea0
namespace f4m_140570ea0 {
class TESObjectREFR;

struct FUNCTION_DATA
{
    short iFunction;                 // +0x00
};

struct CONDITION_ITEM_DATA
{
    char pad00[0x10];
    FUNCTION_DATA FunctionData;      // +0x10
};

class TESConditionItem
{
public:
    TESConditionItem* pNext;         // +0x00
    CONDITION_ITEM_DATA Data;        // +0x08

    bool IsTrue(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef) const;
};

class TESCondition
{
public:
    TESConditionItem* pHead;         // +0x00
};

struct PerkData
{
    bool bTrait;                     // +0x00
    unsigned char cLevel;            // +0x01
    unsigned char cNumRanks;         // +0x02
    bool bPlayable;                  // +0x03
    bool bHidden;                    // +0x04
};

class BGSPerk
{
public:
    char pad00[0x58];
    PerkData Data;                   // +0x58
    TESCondition PerkConditions;     // +0x60

    bool GetIsPlayable() const;
};

extern TESObjectREFR* DAT_145aa4388;

// src: PC_PDB_2019 0x140570ea0
bool BGSPerk::GetIsPlayable() const
{
    bool bresult = Data.bPlayable;
    if (bresult)
    {
        const TESConditionItem* phead = PerkConditions.pHead;
        do
        {
            if (phead == nullptr)
            {
                break;
            }
            if (phead->Data.FunctionData.iFunction == 0x46)
            {
                bresult = phead->IsTrue(DAT_145aa4388, nullptr);
            }
            phead = phead->pNext;
        } while (bresult);
    }
    return bresult;
}
}   // namespace f4m_140570ea0

// @f4 0x140570fa0
namespace f4m_140570fa0 {
enum PERK_ENTRY_TYPE : int;

class BGSPerkEntry
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual PERK_ENTRY_TYPE GetType() const;

    unsigned char cRank;             // +0x08
    unsigned char cPriority;         // +0x09
};

class BGSPerk
{
public:
    static int PerkEntryRankSortFunction(BGSPerkEntry* apPerkEntry1, BGSPerkEntry* apPerkEntry2);
};

// src: PC_PDB_2019 0x140570fa0
int BGSPerk::PerkEntryRankSortFunction(BGSPerkEntry* apPerkEntry1, BGSPerkEntry* apPerkEntry2)
{
    if (apPerkEntry1->cRank < apPerkEntry2->cRank)
        return -1;
    if (apPerkEntry1->cRank > apPerkEntry2->cRank)
        return 1;
    if (apPerkEntry1->cPriority > apPerkEntry2->cPriority)
        return -1;
    if (apPerkEntry1->cPriority < apPerkEntry2->cPriority)
        return 1;
    PERK_ENTRY_TYPE va = apPerkEntry1->GetType();
    PERK_ENTRY_TYPE vb = apPerkEntry2->GetType();
    if (va < vb)
        return -1;
    va = apPerkEntry1->GetType();
    vb = apPerkEntry2->GetType();
    return va > vb ? 1 : 0;
}
}   // namespace f4m_140570fa0

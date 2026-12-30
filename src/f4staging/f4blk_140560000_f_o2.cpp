// src/f4staging/f4blk_140560000_f_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x14056f050
namespace f4m_14056f050 {
extern int DAT_1438cce00;
extern uint8_t DAT_1438cc980[];
void FUN_141b0f450(void* pool, int* initState);
void FUN_141b0f2e0(void* pool, void* block, int flags);

// The form factory for BGSNote (form type 0x32).
struct BGSNoteFormFactory {
    const void* vtable;
};

extern const void* const DAT_142cb5f18; // ConcreteFormFactory<BGSNote, 50> vtable
void FUN_140151c30(uint8_t formType);
void FUN_140151af0(BGSNoteFormFactory* factory);

// src: RTTI ConcreteObjectFormFactory<BGSNote, 50, 54, 1> (vtable slot 0); the derived destructor is empty, so only the ConcreteFormFactory base vtable store remains
BGSNoteFormFactory* ConcreteObjectFormFactory_BGSNote_ScalarDeletingDestructor(BGSNoteFormFactory* factory, unsigned int flags)
{
    factory->vtable = &DAT_142cb5f18;
    FUN_140151c30(0x32);
    FUN_140151af0(factory);
    if (flags & 1) {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(DAT_1438cc980, factory, 0);
    }
    return factory;
}
}   // namespace f4m_14056f050

// @f4 0x14056f0c0
namespace f4m_14056f0c0 {
// Engine globals for the heap hooks and the shared heap state.
extern int DAT_1438cce00;
extern uint8_t DAT_1438cc980;

void FUN_14056e440(void* object);
void FUN_141b0f450(void* allocator, int* state);
void FUN_141b0f2e0(void* allocator, void* memory, uint32_t flags);

// Deleting destructor: runs the destructor body, then frees the object when bit 0 of flags is set.
void* FUN_14056f0c0(void* object, uint32_t flags)
{
    FUN_14056e440(object);
    if (flags & 1)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        FUN_141b0f2e0(&DAT_1438cc980, object, 0);
    }
    return object;
}
}   // namespace f4m_14056f0c0

// @f4 0x14056f120
namespace f4m_14056f120 {
// MemoryManager: the game's heap.
class MemoryManager {
public:
    // MemoryManager::UpdateInitState  // src: modding community (Buffout 4 PDB)
    static void FUN_141b0f450(char* object, uint32_t* state);
    // MemoryManager::Allocate  // src: modding community (Buffout 4 PDB)
    void* FUN_141b0efd0(size_t size, uint32_t alignment, bool aligned);
};

extern MemoryManager g_1438cc980;  // the MemoryManager singleton
extern uint32_t g_1438cce00;       // its init state (2 when ready)

inline MemoryManager& GetMemoryManager()
{
    if (g_1438cce00 != 2) {
        MemoryManager::FUN_141b0f450(reinterpret_cast<char*>(&g_1438cc980), &g_1438cce00);
    }
    return g_1438cc980;
}

class TESForm;

// BGSNote: a form class (0x108 bytes).
class BGSNote {
public:
    // BGSNote::BGSNote  // src: modding community (Buffout 4 PDB)
    TESForm* FUN_14056e330();
};

// ConcreteFormFactory<BGSNote, 50>: makes the forms of type 50.
class BGSNoteFormFactory {
public:
    // ConcreteFormFactory::Create  // src: modding community (Buffout 4 PDB)
    TESForm* Create();
};

// Allocates and constructs a new BGSNote.
TESForm* BGSNoteFormFactory::Create()
{
    void* memory = GetMemoryManager().FUN_141b0efd0(0x108, 0, false);  // sizeof(BGSNote)
    if (memory) {
        return static_cast<BGSNote*>(memory)->FUN_14056e330();
    }
    return nullptr;
}
}   // namespace f4m_14056f120

// @f4 0x14056f170
namespace f4m_14056f170 {
enum class ENUM_FORM_ID : int32_t;
template <class Form, ENUM_FORM_ID ID>
class ConcreteFormFactory;
class BGSNote;

const ENUM_FORM_ID kNOTE = static_cast<ENUM_FORM_ID>(0x32);

// src: RTTI and the modding community form factory interface
ENUM_FORM_ID GetFormID(const ConcreteFormFactory<BGSNote, kNOTE>*)
{
    return kNOTE;
}
}   // namespace f4m_14056f170

// @f4 0x14056f180
namespace f4m_14056f180 {
struct UnkObject {
    uint64_t unk00;
    void* unk08;
};

void* FUN_14056f180(UnkObject* self) {
    return self->unk08;
}
}   // namespace f4m_14056f180

// @f4 0x14056f190
namespace f4m_14056f190 {
enum class ENUM_FORM_ID : int32_t;
enum class OBJECT_TYPE;
enum class OBJECT_CATEGORY_TYPE;
template <class Form, ENUM_FORM_ID ID, OBJECT_TYPE Type, OBJECT_CATEGORY_TYPE Category>
class ConcreteObjectFormFactory;
class BGSNote;

const OBJECT_CATEGORY_TYPE kBGSNoteObjectCategory = static_cast<OBJECT_CATEGORY_TYPE>(1);
typedef ConcreteObjectFormFactory<
    BGSNote, static_cast<ENUM_FORM_ID>(0x32),
    static_cast<OBJECT_TYPE>(54), kBGSNoteObjectCategory> BGSNoteObjectFactory;

// src: RTTI and the modding community form factory interface
OBJECT_CATEGORY_TYPE GetObjectCategory(const BGSNoteObjectFactory*)
{
    return kBGSNoteObjectCategory;
}
}   // namespace f4m_14056f190

// @f4 0x14056f1a0
namespace f4m_14056f1a0 {
struct UnkObject {
    uint64_t unk00;
    void* unk08;
};

void* FUN_14056f1a0(UnkObject* self) {
    return self->unk08;
}
}   // namespace f4m_14056f1a0

// @f4 0x14056f1b0
namespace f4m_14056f1b0 {
enum class ENUM_FORM_ID : int32_t;
enum class OBJECT_TYPE;
enum class OBJECT_CATEGORY_TYPE;
template <class Form, ENUM_FORM_ID ID, OBJECT_TYPE Type, OBJECT_CATEGORY_TYPE Category>
class ConcreteObjectFormFactory;
class BGSNote;

const OBJECT_TYPE kBGSNoteObjectType = static_cast<OBJECT_TYPE>(54);
typedef ConcreteObjectFormFactory<
    BGSNote, static_cast<ENUM_FORM_ID>(0x32),
    kBGSNoteObjectType, static_cast<OBJECT_CATEGORY_TYPE>(1)> BGSNoteObjectFactory;

// src: RTTI and the modding community form factory interface
OBJECT_TYPE GetObjectType(const BGSNoteObjectFactory*)
{
    return kBGSNoteObjectType;
}
}   // namespace f4m_14056f1b0

// @f4 0x14056f1c0
namespace f4m_14056f1c0 {
// Private stand-in (Q5 debt): a two-pointer record.
struct PairB220 {
    void* first;
    void* second;
};

// Initializes the record from the two arguments and returns it.
PairB220* FUN_14056f1c0(PairB220* self, void* first, void* second)
{
    self->first = first;
    self->second = second;
    return self;
}
}   // namespace f4m_14056f1c0

// @f4 0x14056f1e0
namespace f4m_14056f1e0 {
extern "C" void FUN_141b45660();

struct HolderStub
{
    void **current;
    void **slot;

    // src: reasoned name - picks the handler by whether the current entry and the new one are set, and stores the new
    // entry into the slot when the two picks agree.
    bool FUN_14056f1e0(void **item);
};

bool HolderStub::FUN_14056f1e0(void **item)
{
    void *existing = (*this->current == 0) ? 0 : (void *)&FUN_141b45660;
    void *incoming = (*item == 0) ? 0 : (void *)&FUN_141b45660;

    if (incoming == existing)
        *this->slot = item;

    return *this->slot == 0;
}
}   // namespace f4m_14056f1e0

// @f4 0x14056f220
namespace f4m_14056f220 {
// Copies the tracked counter into this cell and returns the cell.
unsigned int* FUN_14056f220(unsigned int* self, const unsigned int* source)
{
    *self = *source;
    return self;
}
}   // namespace f4m_14056f220

// @f4 0x14056f230
namespace f4m_14056f230 {
// Stand-in for the object the global points to: only the subobject at 0x200 is used here.
struct OwnerStandIn {
    char field_0000[0x200];
    char field_0200;
};

extern OwnerStandIn* DAT_1458cd0a0;
void FUN_14000eea0(void* queue, uint64_t value, uint32_t key);

// Forwards a non-zero 64-bit value with the 32-bit key of the object to the queue, then returns false.
bool FUN_14056f230(uint32_t* key, uint64_t* value) {
    if (*value != 0) {
        FUN_14000eea0(&DAT_1458cd0a0->field_0200, *value, *key);
    }
    return false;
}
}   // namespace f4m_14056f230

// @f4 0x14056f280
namespace f4m_14056f280 {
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

bool FUN_14056f280(void* unused, Record** recordSlot) {
    Record* record = *recordSlot;
    Dispatcher* dispatcher = DAT_1458cd0a0;
    uint32_t kind = record->flags & 0x70000000;
    if (kind == 0x10000000 || kind == 0x20000000) {
        FUN_14000e040(&dispatcher->sink, record);
        record->flags;
    }
    return true;
}
}   // namespace f4m_14056f280

// @f4 0x14056f2d0
namespace f4m_14056f2d0 {
// src: PC_PDB_2019 0x14056f2d0
namespace PerkAdded
{
struct Event;
}

template <class T>
class BSTEventSink;

template <class T>
class BSTEventSource
{
public:
	void RegisterSink(BSTEventSink<T>* pSink);
};

namespace PerkAdded
{
BSTEventSource<Event>& QEventSource();

void RegisterSink(BSTEventSink<Event>* apSink)
{
	QEventSource().RegisterSink(apSink);
}
}
}   // namespace f4m_14056f2d0

// @f4 0x14056f300
namespace f4m_14056f300 {
// src: PC_PDB_2019 0x14056f300
namespace PerkAdded
{
struct Event;
}

template <class T>
class BSTEventSink;

template <class T>
class BSTEventSource
{
public:
	void UnregisterSink(BSTEventSink<T>* pSink);
};

namespace PerkAdded
{
BSTEventSource<Event>& QEventSource();

void UnregisterSink(BSTEventSink<Event>* apSink)
{
	QEventSource().UnregisterSink(apSink);
}
}
}   // namespace f4m_14056f300

// @f4 0x14056f330
namespace f4m_14056f330 {
// src: PC_PDB_2019 0x14056f330
class Actor;
class BGSPerk;

namespace PerkAdded
{
struct Event
{
	const Actor* pAdder;
	const BGSPerk* pPerk;
	unsigned char uiRank;
};
}

template <class T>
class BSTEventSource
{
public:
	void Notify(const T& arEvent);
};

namespace PerkAdded
{
BSTEventSource<Event>& QEventSource();

void NotifyOfAddedPerk(const Actor* apAdder, const BGSPerk* apPerk, unsigned char uiRank)
{
	Event event;
	event.pAdder = apAdder;
	event.pPerk = apPerk;
	event.uiRank = uiRank;
	QEventSource().Notify(event);
}
}
}   // namespace f4m_14056f330

// @f4 0x14056f530
namespace f4m_14056f530 {
// src: PC_PDB_2019 0x14056f530
class BGSPerk;

class BGSPerkEntry
{
public:
	virtual void SetParent(BGSPerk* apParent);
};

void BGSPerkEntry::SetParent(BGSPerk* /*apParent*/)
{
}
}   // namespace f4m_14056f530

// @f4 0x14056f540
namespace f4m_14056f540 {
// src: PC_PDB_2019 0x14056f540
class BGSPerkEntry
{
public:
	virtual unsigned short GetID() const;
};

unsigned short BGSPerkEntry::GetID() const
{
	return 0xFFFFu;
}
}   // namespace f4m_14056f540

// @f4 0x14056f550
namespace f4m_14056f550 {
class TESQuest;

namespace BSStreamer {
class ScrapStreamer
{
public:
    uint8_t* BufferA;          // 0x00
    uint32_t uiSize;           // 0x08
    mutable uint8_t* pLoc;     // 0x10
};
}   // namespace BSStreamer

struct QuestPerkEntryData
{
    void LoadFrom(const BSStreamer::ScrapStreamer& arStreamer);

    TESQuest* pQuest;          // 0x00
    uint16_t uiQuestStage;     // 0x08
};

// src: PC_PDB_2019 0x14056f550
void QuestPerkEntryData::LoadFrom(const BSStreamer::ScrapStreamer& arStreamer)
{
    uint8_t* cursor = arStreamer.pLoc;
    QuestPerkEntryData* result = this;

    unsigned int uiid = 0;
    uint8_t* bytes = (uint8_t*)&uiid;

    bytes[0] = *cursor;
    cursor++;
    arStreamer.pLoc = cursor;

    bytes[1] = *cursor;
    cursor++;
    arStreamer.pLoc = cursor;

    bytes[2] = *cursor;
    cursor++;
    arStreamer.pLoc = cursor;

    bytes[3] = *cursor;

    uint8_t* next = cursor + 1;
    arStreamer.pLoc = next;

    uint8_t* stageBytes = (uint8_t*)&result->uiQuestStage;
    stageBytes[0] = *next;
    arStreamer.pLoc++;

    uint8_t* after = arStreamer.pLoc;
    uint8_t byte9 = *after;
    stageBytes[1] = byte9;
    arStreamer.pLoc++;

    result->pQuest = (TESQuest*)(uintptr_t)uiid;
}
}   // namespace f4m_14056f550

// @f4 0x14056f5d0
namespace f4m_14056f5d0 {
struct TESQuest;

class BGSPerkEntry
{
public:
    BGSPerkEntry() : rank(0), priority(0) {}
    virtual ~BGSPerkEntry();

    uint8_t rank;     // 0x08
    uint8_t priority; // 0x09
};

// Reasoned: a perk entry that sets a quest stage.
class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    BGSQuestPerkEntry();
    virtual ~BGSQuestPerkEntry();

    TESQuest* quest;  // 0x10
    uint16_t  stage;  // 0x18
};

BGSQuestPerkEntry::BGSQuestPerkEntry() : quest(NULL), stage(0)
{
}
}   // namespace f4m_14056f5d0

// @f4 0x14056f600
namespace f4m_14056f600 {
class TESFile;
class TESQuest;

// The engine form the reference is resolved against. Only GetFile, the static compile-index
// fixup and the vtable slot at +0x1c8 are used; the placeholders above it only advance the table.
class TESForm
{
public:
    virtual ~TESForm();
    virtual void GetFormComponentType();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void InitComponent();
    virtual void CopyComponent();
    virtual void CopyComponent(int);
    virtual void InitializeData();
    virtual void ClearData();
    virtual void Load();
    virtual void LoadPartial();
    virtual void LoadEdit();
    virtual void CreateDuplicateForm();
    virtual void AddChange();
    virtual void RemoveChange();
    virtual void FindInFileFast();
    virtual void CheckSaveGame();
    virtual void SaveGame();
    virtual void LoadGame();
    virtual void InitLoadGame();
    virtual void FinishLoadGame();
    virtual void Revert();
    virtual void InitItemImpl();
    virtual void GetRevertFile();
    virtual void GetDescriptionOwnerFile();
    virtual void GetSavedFormType();
    virtual void GetFormDetailedString();
    virtual void GetKnown();
    virtual void GetRandomAnim();
    virtual void GetPlayable();
    virtual void IsHeadingMarker();
    virtual void IsHeadtrackMarker();
    virtual void GetDangerous();
    virtual void QHasCurrents();
    virtual void GetObstacle();
    virtual void QIsLODLandObject();
    virtual void GetOnLocalMap();
    virtual void GetMustUpdate();
    virtual void SetOnLocalMap();
    virtual void GetIgnoredBySandbox();
    virtual void SetDelete();
    virtual void SetAltered();
    virtual void SaveObjectBound();
    virtual void LoadObjectBound();
    virtual void SavePreviewTransform();
    virtual void LoadPreviewTransform();
    virtual void IsBoundObject();
    virtual void IsObject();
    virtual void IsMagicItem();
    virtual void IsWater();
    virtual void IsReference();
    virtual void IsReference(int);
    virtual void GetRefCount();
    virtual void GetTextForParsedSubTag();
    virtual void Copy();
    virtual void BelongsInGroup();
    virtual void CreateGroupData();
    virtual void GetFormEditorIDLength();

    TESFile* GetFile(int aiIndex) const;
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

struct QuestPerkEntryData
{
    TESQuest* pQuest;   // 0x00: form ID until resolved
};

class BGSQuestPerkEntry
{
public:
    virtual void InitItem(TESForm* apOwner);

    char pad08[0x08];
    QuestPerkEntryData Data;    // 0x10
};

// The game's own type descriptors: TESForm (the source type) and TESQuest (the target).
extern "C" const unsigned char DAT_1436cb140[];
extern "C" const unsigned char DAT_1436d1598[];
extern "C" void* __RTDynamicCast(void* source, long vfdelta, const void* from,
                                 const void* to, int flags);

// src: PC_PDB_2019 0x14056f600
void BGSQuestPerkEntry::InitItem(TESForm* apOwner)
{
    if (Data.pQuest != nullptr) {
        unsigned int itempint = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(Data.pQuest));
        TESFile* file = apOwner->GetFile(-1);
        TESForm::AddCompileIndex(itempint, file);
        Data.pQuest = static_cast<TESQuest*>(__RTDynamicCast(TESForm::GetFormByNumericID(itempint), 0,
                                                             (const void*)DAT_1436cb140,
                                                             (const void*)DAT_1436d1598, 0));
        if (Data.pQuest == nullptr) {
            apOwner->GetFormEditorIDLength();
        }
    }
}
}   // namespace f4m_14056f600

// @f4 0x14056f690
namespace f4m_14056f690 {
enum CHUNK_ID : uint32_t;
class BGSQuestPerkEntry;

namespace BSStreamer {
class ScrapAllocator
{
    friend class f4m_14056f690::BGSQuestPerkEntry;

protected:
    void Allocate() throw();
    void Free() throw();

public:
    void* BufferA;          // 0x00
    uint32_t uiSize;        // 0x08
};

class ScrapStreamer : public ScrapAllocator
{
public:
    uint8_t* pLoc;          // 0x10
    uint16_t usVersion;     // 0x18

    template <class T>
    void Read(T* out)
    {
        for (uint32_t i = 0; i < sizeof(T); ++i)
            reinterpret_cast<uint8_t*>(out)[i] = *pLoc++;
    }
};
}   // namespace BSStreamer

struct FORM
{
    char pad00[0x14];
    uint16_t sFormVersion;  // 0x14
};

class TESFile
{
public:
    CHUNK_ID GetTESChunk() throw();
    bool NextChunk() throw();
    bool GetChunkData(void* apData, unsigned int auiMaxSize) throw();

    char pad00[0x29c];
    FORM m_currentform;         // 0x29c
    char pad2b2[0x06];
    uint32_t m_actualChunkSize; // 0x2b8
};

class TESQuest;

struct QuestPerkEntryData
{
    TESQuest* pQuest;           // 0x00: form ID until resolved
    uint16_t uiQuestStage;      // 0x08
};

class BGSQuestPerkEntry
{
public:
    virtual bool Load(TESFile* apFile);

    char pad08[0x08];
    QuestPerkEntryData Data;    // 0x10
};

// src: PC_PDB_2019 0x14056f690
bool BGSQuestPerkEntry::Load(TESFile* apFile)
{
    CHUNK_ID chunkid = apFile->GetTESChunk();
    while (chunkid) {
        switch (static_cast<uint32_t>(chunkid)) {
        case 'ATAD': {
            BSStreamer::ScrapStreamer buffer;
            buffer.uiSize = apFile->m_actualChunkSize;
            buffer.Allocate();
            buffer.pLoc = static_cast<uint8_t*>(buffer.BufferA);
            buffer.usVersion = apFile->m_currentform.sFormVersion;
            if (apFile->GetChunkData(buffer.BufferA, buffer.uiSize)) {
                uint32_t questID = 0;
                buffer.Read(&questID);
                buffer.Read(&Data.uiQuestStage);
                Data.pQuest = reinterpret_cast<TESQuest*>(static_cast<uint64_t>(questID));
            }
            buffer.Free();
            break;
        }
        case 'FKRP':
            return true;
        }
        if (!apFile->NextChunk())
            break;
        chunkid = apFile->GetTESChunk();
    }
    return true;
}
}   // namespace f4m_14056f690

// @f4 0x14056f7b0
namespace f4m_14056f7b0 {
class Actor;
class BGSPerkEntry;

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

class TESQuest
{
public:
    bool EnsureQuestStarted(bool& abOutStartDelayed, bool abImmediate);
    bool SetStage(unsigned short ausIndex);
};

struct QuestPerkEntryData
{
    TESQuest* pQuest;           // 0x00
    unsigned short uiQuestStage;// 0x08
};

class BGSPerkEntry
{
public:
    virtual void ApplyPerkEntry(Actor* apActor);

    char pad08[0x08];
};

class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    virtual void ApplyPerkEntry(Actor* apActor);

    QuestPerkEntryData Data;    // 0x10
};

class Actor
{
public:
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> GetActorHandle();

    unsigned char pad00[0x220];
    BSTEventSource<PerkValueEvents::PerkEntryUpdatedEvent> perkEntryUpdatedEventSource; // 0x220
};

// src: PC_PDB_2019 0x14056f7b0
void BGSQuestPerkEntry::ApplyPerkEntry(Actor* apActor)
{
    TESQuest* pQuest = Data.pQuest;
    if (pQuest)
    {
        bool bdelayed = false;
        if (pQuest->EnsureQuestStarted(bdelayed, true))
        {
            Data.pQuest->SetStage(Data.uiQuestStage);
            PerkValueEvents::PerkEntryUpdatedEvent event;
            event.hOwner = apActor->GetActorHandle();
            event.pPerkEntry = this;
            apActor->perkEntryUpdatedEventSource.Notify(event);
        }
    }
}
}   // namespace f4m_14056f7b0

// @f4 0x14056f830
namespace f4m_14056f830 {
class Actor;
class BGSPerkEntry;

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

class Actor
{
public:
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> GetActorHandle();

    uint8_t pad00[0x220];
    BSTEventSource<PerkValueEvents::PerkEntryUpdatedEvent> perkEntryUpdatedEventSource; // 0x220
};

class BGSPerkEntry
{
public:
    virtual void RemovePerkEntry(Actor* apActor);

    char pad08[0x08];
};

class BGSQuestPerkEntry : public BGSPerkEntry
{
public:
    virtual void RemovePerkEntry(Actor* apActor);
};

// src: PC_PDB_2019 0x14056f830
void BGSQuestPerkEntry::RemovePerkEntry(Actor* apActor)
{
    PerkValueEvents::PerkEntryUpdatedEvent event;
    event.hOwner = apActor->GetActorHandle();
    event.pPerkEntry = this;
    apActor->perkEntryUpdatedEventSource.Notify(event);
}
}   // namespace f4m_14056f830

// @f4 0x14056f8b0
namespace f4m_14056f8b0 {
class TESFile;
class SpellItem;

// The engine form the reference is resolved against. Only GetFile, the static compile-index
// fixup and the vtable slot at +0x1c8 are used; the placeholders above it only advance the table.
class TESForm
{
public:
    virtual ~TESForm();
    virtual void GetFormComponentType();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void InitComponent();
    virtual void CopyComponent();
    virtual void CopyComponent(int);
    virtual void InitializeData();
    virtual void ClearData();
    virtual void Load();
    virtual void LoadPartial();
    virtual void LoadEdit();
    virtual void CreateDuplicateForm();
    virtual void AddChange();
    virtual void RemoveChange();
    virtual void FindInFileFast();
    virtual void CheckSaveGame();
    virtual void SaveGame();
    virtual void LoadGame();
    virtual void InitLoadGame();
    virtual void FinishLoadGame();
    virtual void Revert();
    virtual void InitItemImpl();
    virtual void GetRevertFile();
    virtual void GetDescriptionOwnerFile();
    virtual void GetSavedFormType();
    virtual void GetFormDetailedString();
    virtual void GetKnown();
    virtual void GetRandomAnim();
    virtual void GetPlayable();
    virtual void IsHeadingMarker();
    virtual void IsHeadtrackMarker();
    virtual void GetDangerous();
    virtual void QHasCurrents();
    virtual void GetObstacle();
    virtual void QIsLODLandObject();
    virtual void GetOnLocalMap();
    virtual void GetMustUpdate();
    virtual void SetOnLocalMap();
    virtual void GetIgnoredBySandbox();
    virtual void SetDelete();
    virtual void SetAltered();
    virtual void SaveObjectBound();
    virtual void LoadObjectBound();
    virtual void SavePreviewTransform();
    virtual void LoadPreviewTransform();
    virtual void IsBoundObject();
    virtual void IsObject();
    virtual void IsMagicItem();
    virtual void IsWater();
    virtual void IsReference();
    virtual void IsReference(int);
    virtual void GetRefCount();
    virtual void GetTextForParsedSubTag();
    virtual void Copy();
    virtual void BelongsInGroup();
    virtual void CreateGroupData();
    virtual void GetFormEditorIDLength();

    TESFile* GetFile(int aiIndex) const;
    static void AddCompileIndex(unsigned int& aiID, TESFile* apFile);
    static TESForm* GetFormByNumericID(unsigned int aiSearchID);
};

class BGSAbilityPerkEntry
{
public:
    virtual void InitItem(TESForm* apOwner);

    char pad08[0x08];
    SpellItem* pAbility;    // 0x10: form ID until resolved
};

// The game's own type descriptors: TESForm (the source type) and SpellItem (the target).
extern "C" const unsigned char DAT_1436cb140[];
extern "C" const unsigned char DAT_1436cec50[];
extern "C" void* __RTDynamicCast(void* source, long vfdelta, const void* from,
                                 const void* to, int flags);

// src: PC_PDB_2019 0x14056f8b0
void BGSAbilityPerkEntry::InitItem(TESForm* apOwner)
{
    if (pAbility != nullptr) {
        unsigned int itempint = static_cast<unsigned int>(reinterpret_cast<uintptr_t>(pAbility));
        TESFile* file = apOwner->GetFile(-1);
        TESForm::AddCompileIndex(itempint, file);
        pAbility = static_cast<SpellItem*>(__RTDynamicCast(TESForm::GetFormByNumericID(itempint), 0,
                                                           (const void*)DAT_1436cb140,
                                                           (const void*)DAT_1436cec50, 0));
        if (pAbility == nullptr) {
            apOwner->GetFormEditorIDLength();
        }
    }
}
}   // namespace f4m_14056f8b0

// @f4 0x14056f940
namespace f4m_14056f940 {
// A plugin chunk type.  src: PC_PDB_2019 (CHUNK_ID)
enum CHUNK_ID {
    CHUNK_DATA = 0x41544144,
    CHUNK_PRKF = 0x464b5250
};

// A record header of a plugin file.  src: PC_PDB_2019 (FORM, 24 bytes)
struct Unknown14056f940Form {
    uint32_t form;
    uint32_t length;
    uint32_t flags;
    uint32_t formID;
    uint32_t versionControl;
    uint32_t formVersion;
};

// The thread-safe file map of a plugin file: a BSTHashMap<unsigned int, TESFile*>.  src: PC_PDB_2019 (48 bytes)
struct Unknown14056f940FileMap {
    uint64_t unk00;
    uint32_t unk08;
    uint32_t unk0c;
    uint32_t unk10;
    uint32_t unk14;
    void* unk18;
    void* unk20;
    void* unk28;
};

// The plugin file being read.  src: PC_PDB_2019 TESFile, f4decomp_symbols.json (TESFile methods)
class TESFile {
public:
    CHUNK_ID GetTESChunk();
    bool NextChunk();
    bool GetChunkData(void* apData, uint32_t auiSize);

    uint32_t m_lastError;
    TESFile* pThreadSafeParent;
    Unknown14056f940FileMap ThreadSafeFileMap;
    void* spPageCache;
    void* m_pLockedFile;
    void* m_pFile;
    void* pFormUserDataBitArray;
    void* pFormVersionBitArray;
    void* pFormIDBitArray;
    char m_Filename[260];
    char m_Path[260];
    char* m_pBuffer;
    uint32_t m_uiBufferAllocSize;
    uint32_t m_firstCellOffset;
    uint32_t m_currCellOffset;
    void* m_pCurrCell;
    uint32_t m_currRefOffset;
    Unknown14056f940Form m_currentform;
    uint32_t m_currentchunkID;
    uint32_t m_actualChunkSize;
};

class SpellItem;

// A perk entry.  src: PC_PDB_2019 BGSPerkEntry
class BGSPerkEntry {
public:
    virtual bool Load(TESFile* apFile);

    uint8_t cRank;
    uint8_t cPriority;
};

// A perk entry that grants an ability.  src: PC_PDB_2019 BGSAbilityPerkEntry
class BGSAbilityPerkEntry : public BGSPerkEntry {
public:
    virtual bool Load(TESFile* apFile);

    SpellItem* pAbility;
};

// Reads the entry's chunks up to the end-of-entry marker: the ability's form ID, resolved later.
// src: PC_PDB_2019 0x14056f940
bool BGSAbilityPerkEntry::Load(TESFile* apFile)
{
    for (CHUNK_ID eChunk = apFile->GetTESChunk(); eChunk; eChunk = apFile->GetTESChunk()) {
        switch (eChunk) {
        case CHUNK_DATA: {
            if (apFile->m_actualChunkSize != 4) {
                return false;
            }
            uint32_t iabilityID = 0;
            apFile->GetChunkData(&iabilityID, 4);
            pAbility = reinterpret_cast<SpellItem*>(static_cast<uintptr_t>(iabilityID));
            break;
        }
        case CHUNK_PRKF:
            return true;
        }
        if (!apFile->NextChunk()) {
            break;
        }
    }
    return true;
}
}   // namespace f4m_14056f940

// @f4 0x14056f9f0
namespace f4m_14056f9f0 {
class Actor;
class BGSPerkEntry;
class SpellItem;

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

class Actor
{
public:
    BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5>> GetActorHandle();
    bool AddSpell(SpellItem* apSpellIn);

    uint8_t pad00[0x220];
    BSTEventSource<PerkValueEvents::PerkEntryUpdatedEvent> perkEntryUpdatedEventSource; // 0x220
};

class BGSPerkEntry
{
public:
    virtual void ApplyPerkEntry(Actor* apActor);

    char pad08[0x08];
};

class BGSAbilityPerkEntry : public BGSPerkEntry
{
public:
    virtual void ApplyPerkEntry(Actor* apActor);

    SpellItem* pAbility;    // 0x10
};

// src: PC_PDB_2019 0x14056f9f0
void BGSAbilityPerkEntry::ApplyPerkEntry(Actor* apActor)
{
    if (pAbility != nullptr)
    {
        apActor->AddSpell(pAbility);
        PerkValueEvents::PerkEntryUpdatedEvent event;
        event.hOwner = apActor->GetActorHandle();
        event.pPerkEntry = this;
        apActor->perkEntryUpdatedEventSource.Notify(event);
    }
}
}   // namespace f4m_14056f9f0

// @f4 0x14056fa50
namespace f4m_14056fa50 {
// src: PC_PDB_2019 0x14056fa50

class Actor;
class SpellItem;
class BGSAbilityPerkEntry;

void FUN_140e10a60(Actor* apActor, SpellItem* apSpell);
uint32_t* FUN_140d89690(Actor* apActor, uint32_t* apOut);
void FUN_140573c90(void* apSource, void* apEvent);

struct PerkEntryUpdatedEvent {
    uint32_t handle;
    BGSAbilityPerkEntry* entry;
};

class BGSAbilityPerkEntry {
public:
    virtual void RemovePerkEntry(Actor* apActor);

    char pad_08[8];
    SpellItem* pAbility; // +0x10
};

void BGSAbilityPerkEntry::RemovePerkEntry(Actor* apActor) {
    if (pAbility) {
        FUN_140e10a60(apActor, pAbility);
        uint32_t tmp;
        PerkEntryUpdatedEvent evt;
        evt.handle = *FUN_140d89690(apActor, &tmp);
        evt.entry = this;
        FUN_140573c90(reinterpret_cast<char*>(apActor) + 0x220, &evt);
    }
}
}   // namespace f4m_14056fa50

// @f4 0x14056fae0
namespace f4m_14056fae0 {
// src: PC_PDB_2019 0x14056fae0
class BGSEntryPointPerkEntry
{
public:
	virtual ~BGSEntryPointPerkEntry();
	void ClearData();
};

extern void* DAT_142cb6258[];
extern void* DAT_142cb6108[];

BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry()
{
	*(void***)this = DAT_142cb6258;
	this->ClearData();
	*(void***)this = DAT_142cb6108;
}
}   // namespace f4m_14056fae0

// @f4 0x14056fe60
namespace f4m_14056fe60 {
// src: PC_PDB_2019 0x14056fe60
// BGSEntryPointPerkEntry::ClearData  --  virtual function slot 5
struct TESCondition {
    void* unused;
    ~TESCondition();
};

class MemoryManager {
    friend class BGSEntryPointPerkEntry;
public:
    void Deallocate(void* block, bool release);
protected:
    static void UpdateInitState(char* context, unsigned int* state);
};

struct BGSEntryPointFunctionData {
    virtual ~BGSEntryPointFunctionData();
};

struct EntryPointPerkEntryData {
    unsigned char bytes[8];
};

extern MemoryManager DAT_1438cc980;
extern unsigned int DAT_1438cce00;

class BGSEntryPointPerkEntry {
public:
    virtual void ClearData();
private:
    char base[8];
    EntryPointPerkEntryData Data;
    BGSEntryPointFunctionData* pFunctionData;
    TESCondition* pConditionsArray;
    void* pParent;
};

void BGSEntryPointPerkEntry::ClearData()
{
    if (pConditionsArray) {
        TESCondition* conditions = pConditionsArray;
        char* block = reinterpret_cast<char*>(conditions) - 8;
        int count = *reinterpret_cast<int*>(block);
        TESCondition* item = conditions + count;
        while (--count >= 0)
            (--item)->~TESCondition();

        if (DAT_1438cce00 != 2u)
            MemoryManager::UpdateInitState(reinterpret_cast<char*>(&DAT_1438cc980), &DAT_1438cce00);

        DAT_1438cc980.Deallocate(block, false);
    }

    if (pFunctionData)
        delete pFunctionData;

    Data.bytes[0] = 0;
    Data.bytes[1] = 0;
    Data.bytes[2] = 0;
    pConditionsArray = nullptr;
    pFunctionData = nullptr;
}
}   // namespace f4m_14056fe60

// @f4 0x14056ff20
namespace f4m_14056ff20 {
class BGSPerkEntry;
class TESForm;

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();                                   // 0x00
    virtual int GetType() const;                                            // 0x08
    virtual void InitItem(TESForm* apOwner);                                // 0x10
    virtual void ApplyOnAdd(TESForm* apOwner, BGSPerkEntry* apEntry);       // 0x18
    virtual BGSEntryPointFunctionData* CheckConvert(unsigned char) const;   // 0x20
};

class TESCondition
{
public:
    void InitItem(TESForm* apOwner);

    void* pHead;    // 0x00
};

struct EntryPointPerkEntryData
{
    unsigned char cEntryPoint;      // 0x00
    unsigned char cFunction;        // 0x01
    unsigned char cNumConditions;   // 0x02
};

class BGSEntryPointPerkEntry
{
public:
    virtual bool CheckConditionFilters();           // 0x00
    virtual unsigned char GetFunction();            // 0x08
    virtual void* GetFunctionData();                // 0x10
    virtual ~BGSEntryPointPerkEntry();              // 0x18
    virtual int GetType() const;                    // 0x20
    virtual void ClearData();                       // 0x28
    virtual void InitItem(TESForm* apOwner);        // 0x30

    char pad08[0x08];
    EntryPointPerkEntryData Data;                   // 0x10
    BGSEntryPointFunctionData* pFunctionData;       // 0x18
    TESCondition* pConditionsArray;                 // 0x20
};

// src: PC_PDB_2019 0x14056ff20
void BGSEntryPointPerkEntry::InitItem(TESForm* apOwner)
{
    for (unsigned int i = 0; i < Data.cNumConditions; ++i)
        pConditionsArray[i].InitItem(apOwner);
    if (pFunctionData != NULL)
    {
        BGSEntryPointFunctionData* pconverted = pFunctionData->CheckConvert(GetFunction());
        if (pconverted != NULL)
        {
            delete pFunctionData;
            pFunctionData = pconverted;
        }
        pFunctionData->InitItem(apOwner);
    }
}
}   // namespace f4m_14056ff20

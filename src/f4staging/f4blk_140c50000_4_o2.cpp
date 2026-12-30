// src/f4staging/f4blk_140c50000_4_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSHandleRefObject.h"
#include "Actor.h"
#include <intrin.h>
#include <new>
#include <stdint.h>
#include "MemoryManager.h"
#include "BSFixedString.h"
#include "NiRefObject.h"

// @f4 0x140c54010
namespace f4m_140c54010 {
// ActorMagicCaster is not in the shared headers yet; declare only what this
// function needs. The class name comes from the game's type information.
// src: RTTI
class ActorMagicCaster {
public:
    virtual void SetSkipCheckCast();

    char pad08[0xF0];
    unsigned int uiFlags;  // 0xF8
};

static_assert(offsetof(ActorMagicCaster, uiFlags) == 0xF8, "uiFlags offset");

// src: PC_PDB_2019 0x140c54010
// Sets bit 1 of the caster flags.
void ActorMagicCaster::SetSkipCheckCast() {
    uiFlags |= 2;
}
}   // namespace f4m_140c54010

// @f4 0x140c54020
namespace f4m_140c54020 {
// One row of the id table: a 16-byte record whose first word is the id.
// src: reasoned name
struct IdTableEntry {
    int32_t id;        // +0x00
    char pad04[0x0c];
};

// A 16-byte-strided table of ids.  src: reasoned name
extern "C" IdTableEntry DAT_143786490[];

// The object holding the table index.  src: reasoned name
struct TableHolder {
    char pad000[0x0f4];
    int32_t index;  // +0x0f4
};

extern "C" void* FUN_14006b2a0(void);

// Resolves the holder's index through the id table, then returns the entry of
// the object's array that the id selects.  src: reasoned name
void* GetIndexedValue(TableHolder* self)
{
    int32_t id = DAT_143786490[self->index].id;

    if (id != 0x18a)
        return *(void**)((char*)FUN_14006b2a0() + 0x20 + id * 8);

    return NULL;
}
}   // namespace f4m_140c54020

// @f4 0x140c54070
namespace f4m_140c54070 {
namespace MagicSystem {
    enum CastingSource : int;
}

extern const char DAT_142c4bb83[];   // literal the shared empty string is built from
extern BSFixedString DAT_1458d4170;  // shared empty BSFixedString
extern unsigned int DAT_1458d4178;   // its one-time-initialization guard
extern BSFixedString DAT_1458d5130;  // left-hand spell release event name
extern BSFixedString DAT_1458d5138;  // right-hand spell release event name

extern void BSFixedString_ctor(BSFixedString* apThis, const char* apString);  // BSFixedString::BSFixedString(const char*)
extern "C" int atexit(void (*)());
extern void FUN_142b57d10();                             // dynamic atexit destructor for 'empty'

// ActorMagicCaster fields through the casting source. // src: PDB 1.10.155
class ActorMagicCaster
{
public:
    char pad00[0xf4];
    MagicSystem::CastingSource eCastingSource;

    const BSFixedString& GetReleaseEvent();
};

// src: PC_PDB_2019 0x140c54070
// src: PDB 1.10.155
// Returns the release event name for the current casting hand; the shared
// empty string covers the remaining casting sources.
const BSFixedString& ActorMagicCaster::GetReleaseEvent()
{
    unsigned int source = static_cast<unsigned int>(eCastingSource);
    switch (source)
    {
    case 0:
        return DAT_1458d5130;
    case 1:
        return DAT_1458d5138;
    default:
        if ((DAT_1458d4178 & 1) == 0)
        {
            DAT_1458d4178 |= 1;
            BSFixedString_ctor(&DAT_1458d4170, DAT_142c4bb83);
            atexit(&FUN_142b57d10);
        }
        return DAT_1458d4170;
    }
}
}   // namespace f4m_140c54070

// @f4 0x140c540e0
namespace f4m_140c540e0 {
// src: symbol map (BSUntypedPointerHandle<21, 5>)
template <int IndexBits, int AgeBits>
class BSUntypedPointerHandle
{
public:
    uint32_t m_handle;
};

// src: symbol map (BSPointerHandle<T, BSUntypedPointerHandle<21, 5> >)
template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle
{
public:
    Handle m_handle;
};

// src: PC_PDB_2019
class TESForm
{
public:
    virtual ~TESForm();

    uint8_t pad08[0x20 - 0x08];
};

// src: PC_PDB_2019
class NiControllerManager;
class BGSSaveGameBuffer;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static void SaveControllerManager(NiControllerManager* apManager, BGSSaveGameBuffer* apSaveGameBuffer, float afTime);
};

class HandleManager;

// src: PC_PDB_2019 (NiPointer<T>; released explicitly here)
template <class T>
class NiPointer
{
public:
    NiPointer() : m_pObject(0) {}

    T* m_pObject;
};

// src: symbol map (BSPointerHandleManagerInterface<T, HandleManager>)
template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(BSPointerHandle<T, BSUntypedPointerHandle<21, 5> >& arHandle, NiPointer<T>& arPointer);
};

typedef BSPointerHandle<Actor, BSUntypedPointerHandle<21, 5> > ActorHandle;
typedef BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > ObjectRefHandle;

// src: reasoned name (a looked-up pointer that holds one handle reference)
template <class T>
struct HandlePointer
{
    T* m_pointer;
};

// src: reasoned name (resolves a handle to a counted pointer)
template <class T>
inline HandlePointer<T> LookupHandle(const BSPointerHandle<T, BSUntypedPointerHandle<21, 5> >& arHandle)
{
    BSPointerHandle<T, BSUntypedPointerHandle<21, 5> > handle = arHandle;
    NiPointer<T> sppointer;
    BSPointerHandleManagerInterface<T, HandleManager>::GetSmartPointer(handle, sppointer);
    HandlePointer<T> result;
    result.m_pointer = sppointer.m_pObject;
    return result;
}

// src: PC_PDB_2019
class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();

    void SaveFormID(const TESForm* apForm, uint32_t auiFlags);
    uint8_t GetVersion() const;
    uint32_t StartVariableSizedValue();
    void SaveVariableSizedValue(uint32_t auiSize, uint32_t auiPosition);
    void SaveDataEndian(const void* apData, uint32_t auiSize, uint32_t auiElementSize, uint32_t auiFlags);

    template <class T>
    __forceinline void Write(const T& aValue, uint32_t auiCount = 1)
    {
        for (uint32_t i = 0; i < auiCount; ++i) {
            if (sizeof(T) > 16) {
                SaveDataEndian(&aValue, sizeof(T), sizeof(T), 0);
            } else {
                WriteValue(aValue);
            }
        }
    }

    // copies one value into the buffer
    template <class T>
    void WriteValue(T aValue)
    {
        const uint32_t uiSize = m_size + sizeof(T);
        if (uiSize > m_capacity)
            ExpandBuffer(uiSize);
        *(T*)(m_buffer + m_size) = aValue;
        m_size = uiSize;
    }

protected:
    void ExpandBuffer(uint32_t auiSize);

public:
    char* m_buffer;         // 08
    uint32_t m_capacity;    // 10
    uint32_t m_size;        // 14
};

// src: PC_PDB_2019
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    // src: reasoned name (the form version kept in the header)
    uint8_t GetVersion() const { return ucVersion; }

    uint8_t Header[0x08];       // 18 BGSSaveLoadFormHeader
    uint8_t ucVersion;          // 20 (in the header)
    uint8_t pad21[0x28 - 0x21];
    TESForm* pForm;             // 28
};

class NiAVObject;
class NiObjectNET;
class BGSArtObject;

// src: PC_PDB_2019
class NiControllerManager
{
public:
    static NiControllerManager* GetNiControllerManager(const NiObjectNET* apObject);
};

// src: PC_PDB_2019 (NiPointer<NiAVObject>)
struct NiAVObjectPointer
{
    NiAVObject* m_pObject;
};

// src: PC_PDB_2019
class BGSSaveLoadGame
{
public:
    // src: reasoned name (flag bit 2 of the save/load manager)
    bool GetSaveAnimationGraphs() const { return (m_flags >> 2) & 1; }

    uint8_t pad000[0x360];
    uint32_t m_flags;       // 360
};

extern BGSSaveLoadGame* DAT_145a73360;  // the save/load manager

// src: PC_PDB_2019
class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite() {}
};

// src: PC_PDB_2019
class AnimationStreamSaveGame : public IAnimationStreamWrite
{
public:
    AnimationStreamSaveGame(BGSSaveGameBuffer* apSaveGameBuffer) : pSaveGameBuffer(apSaveGameBuffer) {}
    virtual ~AnimationStreamSaveGame();

    BGSSaveGameBuffer* pSaveGameBuffer;     // 08
};

// src: PC_PDB_2019
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    bool SaveAnimationGraphManager(IAnimationStreamWrite& arStream, bool abSaveAll) const;
};

// src: PC_PDB_2019
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    uint8_t pad08[0x18 - 0x08];
};

// src: PC_PDB_2019 (BSTEventSink<BSAnimationGraphEvent>)
class AnimationGraphEventSink
{
public:
    virtual ~AnimationGraphEventSink();
};

// src: PC_PDB_2019 (vtable slots from the code)
class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void vm01();
    virtual void vm02();
    virtual void vm03();
    virtual void vm04();
    virtual void vm05();
    virtual void vm06();
    virtual void vm07();
    virtual void vm08();
    virtual void vm09();
    virtual void vm10();
    virtual void vm11();
    virtual void vm12();
    virtual void vm13();
    virtual void vm14();
    virtual void vm15();
    virtual void vm16();
    virtual void vm17();
    virtual void vm18();
    virtual void vm19();
    virtual void vm20();
    virtual void vm21();
    virtual void vm22();
    virtual void vm23();
    virtual void vm24();
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);    // slot 25

    uint8_t pad08[0x48 - 0x08];
};

// src: PC_PDB_2019
class ActorMagicCaster : public MagicCaster, public SimpleAnimationGraphManagerHolder, public AnimationGraphEventSink
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);

    uint8_t CastingArtData[0xb0 - 0x68];        // 68 RefAttachTechniqueInput
    void* spCloneTask;                          // b0 NiPointer<BGSArtObjectCloneTask>
    void* pCasterActor;                         // b8 Actor*
    void* pMagicNode;                           // c0 NiNode*
    void* spLight;                              // c8 NiPointer<BSLight>
    void* pfInterruptHandler;                   // d0
    void* LoadGameSubBuffer;                    // d8 BGSLoadGameSubBuffer
    BGSArtObject* pWaitingForCastingArt;        // e0
    void* pWeaponEnchantmentController;         // e8
    float fCostCharged;                         // f0
    uint32_t eCastingSource;                    // f4 MagicSystem::CastingSource
    uint32_t uiFlags;                           // f8
};

// src: PC_PDB_2019 0x140c540e0
void ActorMagicCaster::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    MagicCaster::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->Write(fCostCharged);
    apSaveGameBuffer->SaveFormID((const TESForm*)pWaitingForCastingArt, 0);
    apSaveGameBuffer->Write(uiFlags);
    {
        __declspec(align(8)) char saveStreamStorage[sizeof(AnimationStreamSaveGame)];
        AnimationStreamSaveGame* saveStream = new (saveStreamStorage) AnimationStreamSaveGame(apSaveGameBuffer);
        const uint8_t ucversion = apSaveGameBuffer->GetVersion();
        apSaveGameBuffer->Write(ucversion);
        const uint32_t uistart = apSaveGameBuffer->StartVariableSizedValue();
        const uint32_t uiposition = apSaveGameBuffer->m_size;
        SaveAnimationGraphManager(*saveStream, DAT_145a73360->GetSaveAnimationGraphs());
        apSaveGameBuffer->SaveVariableSizedValue(apSaveGameBuffer->m_size - uiposition, uistart);
        saveStream->AnimationStreamSaveGame::~AnimationStreamSaveGame();
    }
}
}   // namespace f4m_140c540e0

// @f4 0x140c54210
namespace f4m_140c54210 {
// src: PC_PDB_2019
class MemoryManager
{
public:
    void Deallocate(void* apMemory, bool abAligned);

protected:
    static void UpdateInitState(char* apInstance, uint32_t* apState);
};

extern MemoryManager DAT_1438cc980;     // the memory manager singleton
extern uint32_t DAT_1438cce00;          // its initialization fence (2 = ready)

// src: reasoned name (the singleton accessor, inlined)
struct MemoryManagerAccess : MemoryManager
{
    static __forceinline MemoryManager& Get()
    {
        if (DAT_1438cce00 != 2)
            UpdateInitState((char*)&DAT_1438cc980, &DAT_1438cce00);
        return DAT_1438cc980;
    }
};

extern __declspec(thread) uint32_t DAT_146a8c9c0;  // memory context (form type) of this thread

// Saves the thread's form type and sets a new one.  src: reasoned name
struct FormTypeScope
{
    FormTypeScope(uint32_t type) : m_saved(DAT_146a8c9c0) { DAT_146a8c9c0 = type; }
    void Restore() { DAT_146a8c9c0 = m_saved; }
    uint32_t m_saved;
};

// src: PC_PDB_2019
class TESForm
{
public:
    virtual ~TESForm();
    static TESForm* GetFormByNumericID(uint32_t auiFormID);

    uint8_t pad08[0x20 - 0x08];
};

// src: PC_PDB_2019
class BGSArtObject : public TESForm
{
};

// src: PC_PDB_2019
class BGSLoadGameBuffer
{
public:
    bool LoadFormID(uint32_t& arFormID);
    void LoadDataEndian(void* apData, uint32_t auiSize, uint32_t auiElementSize);
};

// src: PC_PDB_2019
class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

// src: PC_PDB_2019
class BGSLoadGameSubBuffer
{
public:
    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);

    // src: reasoned name (frees the buffer, inlined)
    void FreeBuffer()
    {
        char* p = pBuffer;
        MemoryManagerAccess::Get().Deallocate(p, false);
        pBuffer = 0;
    }

    char* pBuffer;      // 00
};

// src: PC_PDB_2019
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

// src: PC_PDB_2019
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    uint8_t pad08[0x18 - 0x08];
};

// src: PC_PDB_2019 (BSTEventSink<BSAnimationGraphEvent>)
class AnimationGraphEventSink
{
public:
    virtual ~AnimationGraphEventSink();
};

// src: PC_PDB_2019 (vtable slots from the code)
class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void vm01();
    virtual void vm02();
    virtual void vm03();
    virtual void vm04();
    virtual void vm05();
    virtual void vm06();
    virtual void vm07();
    virtual void vm08();
    virtual void vm09();
    virtual void vm10();
    virtual void vm11();
    virtual void vm12();
    virtual void vm13();
    virtual void vm14();
    virtual void vm15();
    virtual void vm16();
    virtual void vm17();
    virtual void vm18();
    virtual void vm19();
    virtual void vm20();
    virtual void vm21();
    virtual void vm22();
    virtual void vm23();
    virtual void vm24();
    virtual void vm25();
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);    // slot 26

    uint8_t pad08[0x28 - 0x08];
    void* pCurrentSpell;            // 28 (the spell being cast; tested for null in LoadGame)
    uint8_t pad30[0x48 - 0x30];
};

// src: PC_PDB_2019
class ActorMagicCaster : public MagicCaster, public SimpleAnimationGraphManagerHolder, public AnimationGraphEventSink
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    uint8_t CastingArtData[0xb0 - 0x68];        // 68 RefAttachTechniqueInput
    void* spCloneTask;                          // b0 NiPointer<BGSArtObjectCloneTask>
    void* pCasterActor;                         // b8 Actor*
    void* pMagicNode;                           // c0 NiNode*
    void* spLight;                              // c8 NiPointer<BSLight>
    void* pfInterruptHandler;                   // d0
    BGSLoadGameSubBuffer LoadGameSubBuffer;     // d8
    BGSArtObject* pWaitingForCastingArt;        // e0
    void* pWeaponEnchantmentController;         // e8
    float fCostCharged;                         // f0
    uint32_t eCastingSource;                    // f4 MagicSystem::CastingSource
    uint32_t uiFlags;                           // f8
};

// src: PC_PDB_2019 0x140c54210
void ActorMagicCaster::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    FormTypeScope scope(0x5c);
    MagicCaster::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&fCostCharged, sizeof(float), sizeof(float));
    uint32_t uiformID = 0;
    apLoadGameBuffer->LoadFormID(uiformID);
    pWaitingForCastingArt = dynamic_cast<BGSArtObject*>(TESForm::GetFormByNumericID(uiformID));
    apLoadGameBuffer->LoadDataEndian(&uiFlags, sizeof(uiFlags), sizeof(uiFlags));
    if (pCurrentSpell && eCastingSource <= 1)
        uiFlags |= 0x10;
    else
        uiFlags &= ~0x10;
    uiFlags &= ~0x20;
    LoadGameSubBuffer.FreeBuffer();
    LoadGameSubBuffer.LoadGame(apLoadGameBuffer);
    scope.Restore();
}
}   // namespace f4m_140c54210

// @f4 0x140c54350
namespace f4m_140c54350 {
namespace MagicSystem {
    enum CastingSource : int;
}

class BGSLoadFormBuffer;
class MagicItem;

class MagicCaster
{
public:
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
    void PrepareCastingSounds(MagicItem* apSpell);

    char pad08[0x20];
    MagicItem* pCurrentSpell; // 0x28
};

class ActorMagicCaster : public MagicCaster
{
public:
    char pad30[0x88];
    Actor* pCasterActor;
    char padc0[0x34];
    MagicSystem::CastingSource eCastingSource;
    unsigned int uiFlags;

    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

extern "C" void FUN_140e146f0(Actor*, MagicSystem::CastingSource, bool, bool);  // Actor::HandleCastingAudioVisuals

// src: PC_PDB_2019 0x140c54350
void ActorMagicCaster::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    MagicCaster::FinishLoadGame(apLoadGameBuffer);
    if (pCurrentSpell == nullptr)
    {
        PrepareCastingSounds(reinterpret_cast<MagicItem**>(pCasterActor)[static_cast<__int64>(eCastingSource) + 125]);
    }
    uiFlags &= ~8u;
    FUN_140e146f0(
        pCasterActor,
        eCastingSource,
        (static_cast<int>(*reinterpret_cast<const unsigned int*>(reinterpret_cast<const char*>(pCasterActor) + 0x134) >> 1) & 7) >= 3,
        true);
}
}   // namespace f4m_140c54350

// @f4 0x140c543c0
namespace f4m_140c543c0 {
class BGSSaveGameBuffer;

namespace {
class ReticuleController
{
public:
    void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);
};
}

extern unsigned char DAT_143786528[];

class ActorMagicCaster
{
public:
    static void SaveReticuleController(BGSSaveGameBuffer* apSaveGameBuffer);
};

// src: PC_PDB_2019 0x140c543c0
void ActorMagicCaster::SaveReticuleController(BGSSaveGameBuffer* apSaveGameBuffer)
{
    reinterpret_cast<ReticuleController*>(DAT_143786528)->SaveGame(apSaveGameBuffer);
}
}   // namespace f4m_140c543c0

// @f4 0x140c543e0
namespace f4m_140c543e0 {
class BGSLoadGameBuffer;

namespace {
class ReticuleController
{
public:
    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};
}

extern unsigned char DAT_143786528[];

class ActorMagicCaster
{
public:
    static void LoadReticuleController(BGSLoadGameBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140c543e0
void ActorMagicCaster::LoadReticuleController(BGSLoadGameBuffer* apLoadGameBuffer)
{
    reinterpret_cast<ReticuleController*>(DAT_143786528)->LoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140c543e0

// @f4 0x140c54400
namespace f4m_140c54400 {
class BSLight;

class ShadowSceneNode
{
public:
    void AddLight(BSLight* apLight);
};

class ActorMagicCaster
{
public:
    char pad00[0xc8];
    BSLight* spLight;

    void ReAddLight(ShadowSceneNode& arShadowSceneNode);
};

// src: PC_PDB_2019 0x140c54400
void ActorMagicCaster::ReAddLight(ShadowSceneNode& arShadowSceneNode)
{
    BSLight* pLight = spLight;
    if (pLight != nullptr)
    {
        arShadowSceneNode.AddLight(pLight);
    }
}
}   // namespace f4m_140c54400

// @f4 0x140c54420
namespace f4m_140c54420 {
namespace MagicSystem {
    enum CastingSource : int;
    enum SoundID : int;
}

class MagicItem;

class MagicCaster
{
public:
    virtual void PrepareSound(MagicSystem::SoundID aeID, MagicItem* apSpell);
};

class ActorMagicCaster : public MagicCaster
{
public:
    char pad08[0xb0];
    Actor* pCasterActor;
    char padc0[0x34];
    MagicSystem::CastingSource eCastingSource;

    virtual void PrepareSound(MagicSystem::SoundID aeID, MagicItem* apSpell);
};

// src: PC_PDB_2019 0x140c54420
void ActorMagicCaster::PrepareSound(MagicSystem::SoundID aeID, MagicItem* apSpell)
{
    if (!apSpell)
    {
        Actor* pActor = pCasterActor;
        if (pActor && static_cast<unsigned int>(eCastingSource) <= 3)
            apSpell = reinterpret_cast<MagicItem**>(reinterpret_cast<char*>(pActor) + 0x3e8)[eCastingSource];
    }
    MagicCaster::PrepareSound(aeID, apSpell);
}
}   // namespace f4m_140c54420

// @f4 0x140c54450
namespace f4m_140c54450 {
namespace MagicSystem {
    enum CastingSource : int;
}

enum DEFAULT_OBJECT : int;

// Action table entry; only the default-object action is used here.
struct SourceActionEntry
{
    DEFAULT_OBJECT eAction;
    uint8_t entryData[0xc];
};

extern SourceActionEntry DAT_143786494[];

namespace SourceActionMap {
    bool DoAction(Actor*, DEFAULT_OBJECT);
}

class ActorMagicCaster
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual Actor* GetCasterAsActor() const;

    char pad08[0xec];
    MagicSystem::CastingSource eCastingSource;  // 0xf4

protected:
    void InterruptCastingAnimation();
};

// src: PC_PDB_2019 0x140c54450
// Interrupts the casting animation for the current casting source, except for
// sources 3 and 4 and the 0x18a action.
void ActorMagicCaster::InterruptCastingAnimation()
{
    MagicSystem::CastingSource eSource = eCastingSource;
    Actor* pActor = GetCasterAsActor();
    if (eSource != 3 && eSource != 4)
    {
        DEFAULT_OBJECT eAction = DAT_143786494[eSource].eAction;
        if (eAction != 0x18a)
            SourceActionMap::DoAction(pActor, eAction);
    }
}
}   // namespace f4m_140c54450

// @f4 0x140c544a0
namespace f4m_140c544a0 {
struct Actor;

struct CastingSourceEntry_140c544a0
{
    int iEvent;
    int iPad[3];
};

extern CastingSourceEntry_140c544a0 DAT_143786488[];

namespace SourceActionMap {
bool DoAction(Actor* apCaster, int aeAction);
}

class MagicCaster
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
    virtual Actor* GetCasterAsActor();

    char pad08[0x20];
    void* pCurrentSpell; // 0x28

    void FinishCast();
};

class ActorMagicCaster : public MagicCaster
{
public:
    char pad30[0xc4];
    int eCastingSource; // 0xf4

protected:
    bool StartCastingAnimations();
};

inline bool PlayCastingEvent(Actor* pActor, int eSource)
{
    bool bResult = false;
    if (eSource != 3 && eSource != 4)
    {
        int iEvent = DAT_143786488[eSource].iEvent;
        if (iEvent != 0x18a)
        {
            bResult = SourceActionMap::DoAction(pActor, iEvent);
        }
    }
    return bResult;
}

// src: PC_PDB_2019 0x140c544a0
bool ActorMagicCaster::StartCastingAnimations()
{
    bool bResult = false;
    if (pCurrentSpell != 0)
    {
        int eSource = eCastingSource;
        bResult = PlayCastingEvent(GetCasterAsActor(), eSource);
    }
    else
    {
        FinishCast();
    }
    return bResult;
}
}   // namespace f4m_140c544a0

// @f4 0x140c54510
namespace f4m_140c54510 {
class Actor;
class MagicItem;
class NiNode;
class NiAVObject;
class NiLight;
class BSLight;
class TESObjectLIGH;
class TESObjectREFR;
class ShadowSceneNode;

namespace MagicSystem {
enum CastingSource : int;
}

enum PROCESS_TYPE // src: PDB 1.10.155
{
    PROCESS_TYPE_HIGH = 0
};

class TESObjectREFR
{
};

class NiAVObject
{
};

class NiNode : public NiAVObject
{
};

// A light as tracked by the shadow scene node. // src: PDB 1.10.155
class BSLight
{
public:
    virtual ~BSLight() {}
    virtual void DeleteThis() {}
    volatile long m_uiRefCount; // 0x08
};

// Smart pointer to a reference-counted object. // src: PDB 1.10.155
template <typename T>
class NiPointer
{
public:
    T* m_pObject; // 0x00
};

// An effect setting's data block, as far as the light pointer goes. // src: PDB 1.10.155
class EffectSetting
{
public:
    char pad00[0x98];
    TESObjectLIGH* pLight; // 0x98

    TESObjectLIGH* GetLight() const { return pLight; }
};

class MagicItem
{
public:
    EffectSetting* GetAVEffect();
};

class TESObjectLIGH
{
public:
    NiLight* GenDynamic(TESObjectREFR*, NiAVObject*, bool, bool, bool, NiPointer<BSLight>*, float, bool);
};

class ShadowSceneNode
{
public:
    BSLight* GetQueuedLight(NiLight*);
};

// The subset of the Actor fields used here. // src: PDB 1.10.155
class Actor : public TESObjectREFR
{
public:
    char pad00[0x3e8];
    MagicItem* pSelectedSpell[2]; // 0x3e8

    PROCESS_TYPE GetCurrentProcessType() const;
};

// Subset of the ActorMagicCaster vtable used here. // src: PDB 1.10.155
struct ActorMagicCasterVtbl
{
    void* pad00[0x68 / 8];
    Actor* (__fastcall* GetCasterAsActor)(const void* self); // 0x68
    void* pad70[1];                                          // 0x70
    NiNode* (__fastcall* GetMagicNode)(void* self);          // 0x78
};

// Fields of ActorMagicCaster this function reads. // src: PDB 1.10.155
class ActorMagicCaster
{
public:
    ActorMagicCasterVtbl* vtable;              // 0x00
    char pad08[0xc8 - 0x08];
    NiPointer<BSLight> spLight;                // 0xc8
    char padD0[0xf4 - 0xd0];
    MagicSystem::CastingSource eCastingSource; // 0xf4

protected:
    void AttachLight();
};

extern ShadowSceneNode* DAT_146721b70;

// src: PC_PDB_2019 0x140c54510
void ActorMagicCaster::AttachLight()
{
    Actor* caster = this->vtable->GetCasterAsActor(this);
    if (caster->GetCurrentProcessType() == PROCESS_TYPE_HIGH)
    {
        int castingSource = this->eCastingSource;
        MagicItem* spell = this->vtable->GetCasterAsActor(this)->pSelectedSpell[castingSource];
        TESObjectLIGH* light = spell != nullptr ? spell->GetAVEffect()->GetLight() : nullptr;
        if (light != nullptr)
        {
            NiNode* magicNode = this->vtable->GetMagicNode(this);
            Actor* casterActor = this->vtable->GetCasterAsActor(this);
            NiLight* created = light->GenDynamic(casterActor, magicNode, true, true, true, nullptr, 0.0f, false);
            BSLight* queuedLight = DAT_146721b70->GetQueuedLight(created);
            BSLight* previous = this->spLight.m_pObject;
            if (previous != queuedLight)
            {
                if (queuedLight != nullptr)
                    _InterlockedIncrement(&queuedLight->m_uiRefCount);
                this->spLight.m_pObject = queuedLight;
                if (previous != nullptr)
                {
                    uint32_t newRefCount = (uint32_t)_InterlockedDecrement(&previous->m_uiRefCount);
                    if (newRefCount == 0)
                        previous->DeleteThis();
                }
            }
        }
    }
}
}   // namespace f4m_140c54510

// @f4 0x140c54620
namespace f4m_140c54620 {
class BSLight;
class NiLight;
struct NiNode;

template <typename T>
class NiPointer
{
public:
    T* m_pObject; // 0x00
};

class NiLight
{
public:
    char pad00[0x28];
    NiNode* m_pkParent; // 0x28
};

class BSLight
{
public:
    virtual void unk0();
    virtual void unk8();
    int m8; // +0x8
    uint8_t padC[0xac];
    NiPointer<NiLight> spLight; // +0xb8
};

struct NiNode
{
    virtual void unk0();
    virtual void unk8();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void unk70();
    virtual void unk78();
    virtual void unk80();
    virtual void unk88();
    virtual void unk90();
    virtual void unk98();
    virtual void unka0();
    virtual void unka8();
    virtual void unkb0();
    virtual void unkb8();
    virtual void unkc0();
    virtual void unkc8();
    virtual void unkd0();
    virtual void unkd8();
    virtual void unke0();
    virtual void unke8();
    virtual void unkf0();
    virtual void unkf8();
    virtual void unk100();
    virtual void unk108();
    virtual void unk110();
    virtual void unk118();
    virtual void unk120();
    virtual void unk128();
    virtual void unk130();
    virtual void unk138();
    virtual void unk140();
    virtual void unk148();
    virtual void unk150();
    virtual void unk158();
    virtual void unk160();
    virtual void unk168();
    virtual void unk170();
    virtual void unk178();
    virtual void unk180();
    virtual void unk188();
    virtual void unk190();
    virtual void unk198();
    virtual void unk1a0();
    virtual void unk1a8();
    virtual void unk1b0();
    virtual void unk1b8();
    virtual void unk1c0();
    virtual void unk1c8();
    virtual void unk1d0();
    virtual void unk1d8();
    virtual void unk1e0();
    virtual void* unk1e8(void*);
};

class ShadowSceneNode
{
public:
    void RemoveLight(const NiPointer<BSLight>&);
};

class ActorMagicCaster
{
public:
    char pad00[0xc8];
    NiPointer<BSLight> spLight; // 0xc8

protected:
    void DetachLight();
};

extern ShadowSceneNode* DAT_146721b70;

// src: PC_PDB_2019 0x140c54620
void ActorMagicCaster::DetachLight()
{
    NiPointer<BSLight>* light = &this->spLight;
    if (light->m_pObject != nullptr)
    {
        DAT_146721b70->RemoveLight(*light);
        NiLight* plight = light->m_pObject->spLight.m_pObject;
        if (plight != nullptr && plight->m_pkParent != nullptr)
        {
            plight->m_pkParent->unk1e8(plight);
        }
        if (light->m_pObject != nullptr)
        {
            BSLight* oldLight = light->m_pObject;
            light->m_pObject = nullptr;
            if (_InterlockedDecrement((long*)&oldLight->m8) == 0)
            {
                oldLight->unk8();
                return;
            }
        }
    }
}
}   // namespace f4m_140c54620

// @f4 0x140c54690
namespace f4m_140c54690 {
class ActorValueOwner;
class ActiveEffect;
class MagicItem;

struct MagicItemVTable
{
    char pad00[0x358];
    int (__fastcall* GetDelivery)(MagicItem* pItem);
};

class MagicItem
{
public:
    MagicItemVTable* vtable;

    float GetCost(Actor*) const;
};

class ActiveEffect
{
public:
    char pad00[0x48];
    MagicItem* pSpell; // 0x48
};

class MagicFormulas
{
public:
    static float CalcDualCastingEffectivenessMult(ActorValueOwner*, float);
};

class MagicCaster
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void unk70();
    virtual void unk78();
    virtual void unk80();
    virtual void unk88();
    virtual void unk90();
    virtual void unk98();
    virtual void unkA0();
    virtual void unkA8();
    virtual void unkB0();
    virtual bool GetIsDualCasting() const; // 0xb8
    virtual void unkC0();
    virtual void unkC8();
    virtual void unkD0();
    virtual void unkD8();
    virtual void unkE0();
    virtual void AdjustActiveEffect(ActiveEffect* apActiveEffect, float afEffectStrength, bool abAdjustOnlyHostileEffectiveness); // 0xe8

    char pad08[0x20];
    MagicItem* pCurrentSpell; // 0x28
};

class ActorMagicCaster : public MagicCaster
{
public:
    char pad30[0x88];
    Actor* pCasterActor; // 0xb8

protected:
    virtual void AdjustActiveEffect(ActiveEffect* apActiveEffect, float afEffectStrength, bool abAdjustOnlyHostileEffectiveness) override;
};

// src: PC_PDB_2019 0x140c54690
void ActorMagicCaster::AdjustActiveEffect(ActiveEffect* apActiveEffect, float afEffectStrength, bool abAdjustOnlyHostileEffectiveness)
{
    MagicCaster::AdjustActiveEffect(apActiveEffect, afEffectStrength, abAdjustOnlyHostileEffectiveness);

    MagicItem* pCurrentSpell = this->pCurrentSpell;
    if (pCurrentSpell != nullptr && pCurrentSpell->vtable->GetDelivery(pCurrentSpell) != 2 &&
        this->GetIsDualCasting())
    {
        Actor* pCasterActor = this->pCasterActor;
        ActorValueOwner* pOwner;
        if (pCasterActor != nullptr)
            pOwner = reinterpret_cast<ActorValueOwner*>(reinterpret_cast<char*>(pCasterActor) + 0x58);
        else
            pOwner = nullptr;

        float cost = apActiveEffect->pSpell->GetCost(pCasterActor);
        float mult = MagicFormulas::CalcDualCastingEffectivenessMult(pOwner, cost);
        MagicCaster::AdjustActiveEffect(apActiveEffect, mult, false);
    }
}
}   // namespace f4m_140c54690

// @f4 0x140c54720
namespace f4m_140c54720 {
class TESObjectREFR;

class ActorMagicCaster
{
protected:
    virtual TESObjectREFR* GetCasterStatsObject() const;

public:
    char pad08[0xb0];
    Actor* pCasterActor; // 0xb8
};

// src: PC_PDB_2019 0x140c54720
TESObjectREFR* ActorMagicCaster::GetCasterStatsObject() const
{
    return reinterpret_cast<TESObjectREFR*>(this->pCasterActor);
}
}   // namespace f4m_140c54720

// @f4 0x140c54730
namespace f4m_140c54730 {
class NiAVObject;
class NiNode;
class PlayerCharacter;

namespace MagicSystem {
enum CastingSource : int;
const BSFixedString& GetMagicNodeName(CastingSource);
}

extern PlayerCharacter* DAT_1459d6fd0;

struct BSUtilities
{
    static NiAVObject* GetObjectByName(NiAVObject* parent, const BSFixedString& name, bool first, bool second);
};

class ActorMagicCaster
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void unk70();
    virtual NiNode* GetMagicNode(); // 0x78

    char pad08[0xb0];
    Actor* pCasterActor;                       // 0xb8
    char padC0[0x34];
    MagicSystem::CastingSource eCastingSource; // 0xf4

private:
    NiNode* GetThirdPersonMagicNode();
};

// src: PC_PDB_2019 0x140c54730
NiNode* ActorMagicCaster::GetThirdPersonMagicNode()
{
    if (reinterpret_cast<PlayerCharacter*>(this->pCasterActor) != DAT_1459d6fd0)
    {
        return this->GetMagicNode();
    }

    const BSFixedString& name = MagicSystem::GetMagicNodeName(this->eCastingSource);
    PlayerCharacter* owner = reinterpret_cast<PlayerCharacter*>(this->pCasterActor);
    NiAVObject* parent = ((NiAVObject* (*)(PlayerCharacter*, int))(*(void***)owner)[0x458 / 8])(owner, 0);
    NiAVObject* node = BSUtilities::GetObjectByName(parent, name, true, true);
    if (node)
    {
        return ((NiNode* (*)(NiAVObject*))(*(void***)node)[0x20 / 8])(node);
    }
    return nullptr;
}
}   // namespace f4m_140c54730

// @f4 0x140c547c0
namespace f4m_140c547c0 {
// A reference-counted object: the deleting call is vtable slot 0, the count 0x08.  src: reasoned name
class RefObject
{
public:
    virtual void DeleteThis(uint32_t uiFlags);  // 0x00

    uint32_t m_uiRefCount;  // 0x08
};

// The argument block the method fills.  src: reasoned name
struct TargetBlock
{
    void* m_pObject;  // 0x00
};

extern "C" void FUN_141608a80(RefObject* pObject, TargetBlock* pBlock, bool bFlag);
extern "C" void FUN_141608ce0(RefObject* pObject, TargetBlock* pBlock);

// The source the result is fetched from.  src: reasoned name
class ResultSource
{
public:
    virtual void Unknown00();
    virtual void Unknown08();
    virtual void Unknown10();
    virtual void Unknown18();
    virtual bool GetResult(RefObject** ppResult, TargetBlock* pBlock);  // 0x20
};

// The object holding the result source.  src: reasoned name
struct SourceHolder
{
    uint8_t m_uiUnk000[0x48];
    ResultSource m_kSource;  // 0x48
};

// The object this method belongs to.  src: reasoned name
struct MethodOwner
{
    uint8_t m_uiUnk000[0x70];
    SourceHolder* m_pHolder;  // 0x70
};

// Drops the reference the lookup handed back.  src: reasoned name
inline void ReleaseResult(RefObject* pResult)
{
    if (pResult != NULL)
    {
        if (_InterlockedDecrement((long*)&pResult->m_uiRefCount) == 0)
            pResult->DeleteThis(1);
    }
}

// Looks the result up through the holder and passes it to both blocks.  src: reasoned name
void ApplyResultToBlocks(MethodOwner* pThis, TargetBlock* pA, TargetBlock* pB)
{
    RefObject* pResult = NULL;
    SourceHolder* pHolder = pThis->m_pHolder;
    if (pHolder != NULL && pHolder->m_kSource.GetResult(&pResult, pB))
    {
        if (pA->m_pObject != NULL)
            FUN_141608a80(pResult, pA, true);
        if (pB->m_pObject != NULL)
            FUN_141608ce0(pResult, pB);
    }

    ReleaseResult(pResult);
}
}   // namespace f4m_140c547c0

// @f4 0x140c54850
namespace f4m_140c54850 {
namespace MagicSystem {
enum CastingSource : int;
}

class BShkbAnimationGraph
{
public:
    bool SetVariableImpl(const BSFixedString&, bool);
};

struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T, class RefCount = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    T* pObject;
};

class MagicCaster
{
public:
    virtual void unk00();
    char pad08[0x40];
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual bool InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph) const; // slot 8
    char pad08[0x10];
};

class ActorMagicCaster
    : public MagicCaster
    , public SimpleAnimationGraphManagerHolder
{
public:
    char pad60[0xf4 - 0x60];
    MagicSystem::CastingSource eCastingSource; // 0xf4

private:
    virtual bool InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph) const override;
};

extern const BSFixedString DAT_1458d50e8;
extern const BSFixedString DAT_1458d50e0;

// src: PC_PDB_2019 0x140c54850
bool ActorMagicCaster::InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph) const
{
    const uint32_t castingSource = static_cast<uint32_t>(this->eCastingSource);
    if (castingSource > 1)
    {
        return true;
    }
    aspNewGraph.pObject->SetVariableImpl(DAT_1458d50e8, castingSource == 1);
    aspNewGraph.pObject->SetVariableImpl(DAT_1458d50e0, static_cast<uint32_t>(this->eCastingSource) == 0);
    return true;
}
}   // namespace f4m_140c54850

// @f4 0x140c548b0
namespace f4m_140c548b0 {
extern const unsigned char DAT_142d2d850[];
extern const unsigned char DAT_142d2d870[];
extern unsigned char DAT_1438cc980[];
extern unsigned DAT_1438cce00;
extern unsigned char DAT_1458d5170[];

void FUN_141b0f450(void* cbuffer, unsigned* fence);
void* FUN_141b0efd0(void* cbuffer, unsigned __int64 size, unsigned int alignment, bool inPlace);
void FUN_141b41d70(void* self, const void* source);
void FUN_140c55730(void* array, void* channel);

struct FixedString { const char* data; };

struct AnimationGraphDataChannel
{
    const void* vftable;      // 0x00
    unsigned uiRefCount;      // 0x08
    unsigned pad0c;           // 0x0c
    FixedString ChannelName;  // 0x10
    union
    {
        float fValue;
        unsigned iValue;
    } value;                  // 0x18
    int pad1c;                // 0x1c
    void* rotObject;          // 0x20
};                            // 0x28

struct ActorMagicCaster
{
    char pad[0x68];
    struct
    {
        const void* vftable;
        void* m_pObject;
    } spRoot;

    bool CreateAnimationChannels(void* arChannelA);
};

extern __declspec(thread) unsigned DAT_146a8c9c0;

// Saves the thread-local memory context on construction.
struct Marker
{
    unsigned saved;
    Marker() : saved(DAT_146a8c9c0) { DAT_146a8c9c0 = 0x5c; }
};

bool ActorMagicCaster::CreateAnimationChannels(void* arChannelA)  // src: PC_PDB_2019 0x140c548b0
{
    void* destination = arChannelA;
    Marker marker;

    if (spRoot.m_pObject != nullptr)
    {
        if (DAT_1438cce00 != 2)
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        AnimationGraphDataChannel* channel =
            (AnimationGraphDataChannel*)FUN_141b0efd0(DAT_1438cc980, 0x28, 0, false);
        if (channel != nullptr)
        {
            void* root = spRoot.m_pObject;
            channel->uiRefCount = 0;
            channel->vftable = DAT_142d2d850;
            FUN_141b41d70(&channel->ChannelName, DAT_1458d5170);
            channel->value.fValue = 0.0f;
            channel->vftable = DAT_142d2d870;
            channel->rotObject = root;
            channel->value.iValue = 0;
        }
        else
        {
            channel = nullptr;
        }
        FUN_140c55730(destination, channel);
    }
    DAT_146a8c9c0 = marker.saved;
    return true;
}
}   // namespace f4m_140c548b0

// @f4 0x140c549b0
namespace f4m_140c549b0 {
struct BSAnimationGraphEvent;

template <class T>
class BSTEventSink
{
public:
    virtual void unk00();
};

template <class T>
class BSTEventSource
{
public:
    void RegisterSink(BSTEventSink<T>*);
};

struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T, class RefCount = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    T* pObject;
};

class BShkbAnimationGraph
{
public:
    char pad00[0x68];
    BSTEventSource<BSAnimationGraphEvent> eventSource; // 0x68
};

class MagicCaster
{
public:
    virtual void unk00();
    char pad08[0x40];
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph); // slot 9
    char pad08[0x10];
};

class ActorMagicCaster
    : public MagicCaster
    , public SimpleAnimationGraphManagerHolder
    , public BSTEventSink<BSAnimationGraphEvent>
{
private:
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph) override;
};

// src: PC_PDB_2019 0x140c549b0
bool ActorMagicCaster::SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& aspNewGraph)
{
    if (aspNewGraph.pObject != nullptr)
    {
        aspNewGraph.pObject->eventSource.RegisterSink(this);
        return true;
    }
    return false;
}
}   // namespace f4m_140c549b0

// @f4 0x140c54a00
namespace f4m_140c54a00 {

class BGSLoadFormBuffer;
class TESForm;
class IAnimationStreamRead;

extern char DAT_1438cc980;
extern int DAT_1438cce00;

class MemoryManager
{
public:
	void Deallocate(void* memory, bool);
};

void MemoryManager_UpdateInitState(void* manager, int* state);

class BGSSaveLoadScrapBuffer
{
public:
	char pad00[0x20];
};

class BGSLoadGameBuffer
{
public:
	BGSLoadGameBuffer() throw();
	virtual void b0();
	BGSSaveLoadScrapBuffer Buffer;
};

class BGSLoadFormData
{
public:
	BGSLoadFormData() throw();
	unsigned int iFormID;
	char pad04[0x24];
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
	BGSLoadFormBuffer() throw() {}
};

class AnimationStreamLoadGame
{
public:
	AnimationStreamLoadGame(BGSLoadFormBuffer* apLoadGameBuffer) throw() : apLoadGameBuffer(apLoadGameBuffer) {}
	virtual void s0();
	BGSLoadFormBuffer* apLoadGameBuffer; // +0x8
};

void BGSLoadGameBuffer_dtor(BGSLoadFormBuffer* self) throw();
class BGSLoadGameSubBuffer;
void BGSLoadGameSubBuffer_CreateLoadFormData(BGSLoadGameSubBuffer* self, BGSLoadFormBuffer& arBuffer, TESForm* apForm);
void AnimationStreamLoadGame_dtor(AnimationStreamLoadGame* self) throw();
class ActorMagicCaster;
bool IAnimationGraphManagerHolder_LoadAnimationGraphManager(ActorMagicCaster* self, IAnimationStreamRead& arReadFrom);

class BGSSaveLoadBuffer
{
public:
	char* pBuffer; // +0x0
};

class BGSLoadGameSubBuffer
{
public:
	void CreateLoadFormData(BGSLoadFormBuffer& arBuffer, TESForm* apForm)
	{
		BGSLoadGameSubBuffer_CreateLoadFormData(this, arBuffer, apForm);
	}

	void DeleteBuffer()
	{
		char* memory = Buffer.pBuffer;
		if (DAT_1438cce00 != 2)
			MemoryManager_UpdateInitState(&DAT_1438cc980, &DAT_1438cce00);
		((MemoryManager*)&DAT_1438cc980)->Deallocate(memory, false);
		Buffer.pBuffer = 0;
	}

	BGSSaveLoadBuffer Buffer; // +0x0
};

class ActorMagicCaster
{
public:
	virtual void v0();
	virtual void v1();
	virtual void v2();
private:
	virtual void ModifyInitialAnimationStateImpl(bool __formal);
public:
	char pad08[0x90 - 0x08];
	BGSLoadGameSubBuffer LoadGameSubBuffer;	// 0x90
};

// src: PC_PDB_2019 0x140c54a00
void ActorMagicCaster::ModifyInitialAnimationStateImpl(bool __formal)
{
	BGSLoadGameSubBuffer* p_LoadGameSubBuffer = &LoadGameSubBuffer;
	if (p_LoadGameSubBuffer->Buffer.pBuffer)
	{
		BGSLoadFormBuffer lfb;
		p_LoadGameSubBuffer->CreateLoadFormData(lfb, 0);
		AnimationStreamLoadGame loadStream(&lfb);
		IAnimationGraphManagerHolder_LoadAnimationGraphManager(this, (IAnimationStreamRead&)loadStream);
		p_LoadGameSubBuffer->DeleteBuffer();
		AnimationStreamLoadGame_dtor(&loadStream);
		BGSLoadGameBuffer_dtor(&lfb);
	}
}
}	// namespace f4m_140c54a00

// @f4 0x140c54ae0
namespace f4m_140c54ae0 {
enum BSEventNotifyControl : unsigned int;

class BSAudioManager;
class BSSoundHandle;
class ImageSpaceModifierInstanceForm;
class NiAVObject;
class NiPoint3;

namespace BSISoundDescriptor {
struct ExtraResolutionData;
}

namespace BGSAnimSoundStateManager {
const BSFixedString& QPlayTag();
}

struct BSAnimationGraphEvent
{
    const __int64 uiHolderIDC;   // 0x00
    const BSFixedString TagC;    // 0x08
    const BSFixedString PayloadC; // 0x10
};

template <class T>
class BSTEventSource;

template <class T>
class BSTEventSink
{
public:
    virtual void unk00();
    virtual BSEventNotifyControl ProcessEvent(const T& arEvent, BSTEventSource<T>* apEventSource); // slot 1
};

class BSAudioManager
{
public:
    static BSAudioManager& QInstance();
    void GetSoundHandleByName(BSSoundHandle&, const char*, float, unsigned int, BSISoundDescriptor::ExtraResolutionData*);
    float GetListenerDistance(const NiPoint3&) const;
};

class BSSoundHandle
{
public:
    uint32_t iSoundID;
    bool bAssumeSuccess;
    uint8_t eState;

    BSSoundHandle() : iSoundID(0xffffffff), bAssumeSuccess(false), eState(0) {}

    bool Play();
    void SetObjectToFollow(NiAVObject*);
};

class ImageSpaceModifierInstanceForm
{
public:
    static ImageSpaceModifierInstanceForm* Trigger(const BSFixedString&);
    static void Stop(const BSFixedString&);
};

class MagicCaster
{
public:
    virtual void unk00();
    char pad08[0x40];
};

class SimpleAnimationGraphManagerHolder
{
public:
    virtual void unk00();
    char pad08[0x10];
};

class ActorMagicCaster
    : public MagicCaster
    , public SimpleAnimationGraphManagerHolder
    , public BSTEventSink<BSAnimationGraphEvent>
{
private:
    virtual BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent& arEventC, BSTEventSource<BSAnimationGraphEvent>* /*__formal*/) override;

public:
    char pad68[0xb8 - 0x68];
    Actor* pCasterActor; // 0xb8
};

extern int64_t DAT_1458d5190;
extern int64_t DAT_1458d5198;
extern int64_t DAT_1459d6fd0;

// src: PC_PDB_2019 0x140c54ae0
BSEventNotifyControl ActorMagicCaster::ProcessEvent(const BSAnimationGraphEvent& arEventC, BSTEventSource<BSAnimationGraphEvent>* /*__formal*/)
{
    const BSFixedString& playTag = BGSAnimSoundStateManager::QPlayTag();
    if (*reinterpret_cast<const int64_t*>(&playTag) == *reinterpret_cast<const int64_t*>(&arEventC.TagC) &&
        const_cast<BSFixedString&>(arEventC.PayloadC).QLength() != 0)
    {
        NiAVObject* obj = reinterpret_cast<NiAVObject* (*)(Actor*)>((*reinterpret_cast<void***>(this->pCasterActor))[0x460 / 8])(this->pCasterActor);
        float dist;
        if (obj != nullptr && reinterpret_cast<int64_t>(this->pCasterActor) != DAT_1459d6fd0)
        {
            dist = BSAudioManager::QInstance().GetListenerDistance(*reinterpret_cast<const NiPoint3*>(reinterpret_cast<const char*>(obj) + 0xa0));
        }
        else
        {
            dist = 0.0f;
        }
        BSSoundHandle soundHandle;
        const char* soundName = const_cast<BSFixedString&>(arEventC.PayloadC).QString();
        BSAudioManager::QInstance().GetSoundHandleByName(soundHandle, soundName, dist, 0x10, nullptr);
        soundHandle.SetObjectToFollow(obj);
        soundHandle.Play();
        return static_cast<BSEventNotifyControl>(0);
    }
    if (DAT_1458d5190 == *reinterpret_cast<const int64_t*>(&arEventC.TagC) &&
        const_cast<BSFixedString&>(arEventC.PayloadC).QLength() != 0)
    {
        ImageSpaceModifierInstanceForm::Trigger(arEventC.PayloadC);
        return static_cast<BSEventNotifyControl>(0);
    }
    if (DAT_1458d5198 == *reinterpret_cast<const int64_t*>(&arEventC.TagC) &&
        const_cast<BSFixedString&>(arEventC.PayloadC).QLength() != 0)
    {
        ImageSpaceModifierInstanceForm::Stop(arEventC.PayloadC);
    }
    return static_cast<BSEventNotifyControl>(0);
}
}   // namespace f4m_140c54ae0

// @f4 0x140c54c30
namespace f4m_140c54c30 {
class BSFixedString
{
public:
    BSFixedString& operator=(const BSFixedString& other) throw();
    const char* data;
};

extern BSFixedString DAT_1458d4fe0;
extern BSFixedString DAT_1458d4fe8;
extern BSFixedString DAT_1458d4ff0;

class ActorMagicCaster
{
public:
    char pad00[0xf4];
    int castingSource;          // 0xf4

    // src: PC_PDB_2019 0x140c54c30
    bool GetCastingString(BSFixedString& arCastingString);
};

bool ActorMagicCaster::GetCastingString(BSFixedString& arCastingString)
{
    switch (castingSource)
    {
    case 0:
        arCastingString = DAT_1458d4fe0;
        return true;
    case 1:
        arCastingString = DAT_1458d4fe8;
        return true;
    case 2:
        arCastingString = DAT_1458d4ff0;
        return true;
    }
    return false;
}
}   // namespace f4m_140c54c30

// @f4 0x140c54ca0
namespace f4m_140c54ca0 {
class TESRace;
class bhkWorld;
class TESObjectCELL;
class MagicItem;
class Actor;
class NiNode;
class TESObjectREFR;
class MagicTarget;
class BGSArtObject;
class IOManager;
namespace MagicSystem {
enum CannotCastReason;
}
class NiObjectNET : public NiRefObject {};
class NiAVObject : public NiObjectNET {};
class NiNode : public NiAVObject {};
class MagicCaster {
public:
  virtual ~MagicCaster();
  virtual void Update(float afDelta);
  virtual void CastSpellImmediate(MagicItem *apSpell, bool abLoadCast,
                                  TESObjectREFR *apDesiredTarget,
                                  float afEffectivenessMult,
                                  bool abAdjustOnlyHostileEffectiveness,
                                  float afMagnitudeOverride, Actor *__formal);
  virtual MagicTarget *FindTouchTarget();
  virtual void RequestCastImpl();
  virtual bool StartChargeImpl();
  virtual void StartReadyImpl();
  virtual void StartCastImpl();
  virtual void FinishCastImpl();
  virtual void InterruptCastImpl(bool __formal);
  virtual void SpellCast(bool, unsigned int, MagicItem *);
  virtual bool CheckCast(MagicItem *, bool, float *,
                         MagicSystem::CannotCastReason *, bool);
  virtual TESObjectREFR *GetCasterStatsObject() const;
  virtual Actor *GetCasterAsActor() const;
  virtual TESObjectREFR *GetCasterObjectReference(Actor **appCasterActor) const;
  virtual NiNode *GetMagicNode();
  char castingState[0x48 - 8];
};
class CFilter {
public:
  unsigned short filterBits, group;
  CFilter(const CFilter &other);
};
class Actor {
public:
  char form[0xb8];
  TESObjectCELL *pParentCell;
  char actorState[0x3e8 - 0xc0];
  MagicItem *pSelectedSpell[4];
  char spellData[16];
  TESRace *pRace;
  CFilter GetCollisionFilter() const;
};
class IOTask {
public:
  virtual ~IOTask();
  char taskState[0x30 - 8];
  long refCount;
  void IncRefCount() { _InterlockedIncrement(&refCount); }
};
class BGSArtObjectCloneTask : public IOTask {
public:
  char resources[0xc0 - 0x38];
  NiNode *spClone;
};
class IAnimationGraphManagerHolder {};
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder {
  char graphState[0x18];
};
struct RefAttachTechniqueInput {
  char attachData[0x18];
  int castingSource;
  void *pObject;
  TESRace *pRace;
  bhkWorld *pHavokWorld;
  unsigned uiCollisionGroup;
  BSFixedString TechniqueSuffix;
};
struct CastingFlags {
  unsigned bits;
  bool Test(unsigned n) const { return ((bits >> n) & 1) != 0; }
  void Clear(unsigned n) { bits &= ~(1u << n); }
};
template <class T> struct NiPointer {
  T *ptr;
  operator T *() const { return ptr; }
  T *operator->() const { return ptr; }
  __forceinline NiPointer &operator=(T *next) {
    if (ptr != next) {
      T *previous = ptr;
      ptr = next;
      if (next)
        next->IncRefCount();
      if (previous && !_InterlockedDecrement(&previous->refCount))
        delete previous;
    }
    return *this;
  }
};
class ActorMagicCaster : public MagicCaster {
public:
  SimpleAnimationGraphManagerHolder graph;
  void *eventSink;
  RefAttachTechniqueInput CastingArtData;
  NiPointer<BGSArtObjectCloneTask> spCloneTask;
  Actor *pCasterActor;
  char handlers[0xe0 - 0xc0];
  BGSArtObject *pWaitingForCastingArt;
  char chargeState[12];
  int eCastingSource;
  CastingFlags uiFlags;
  void CheckAttachCastingArt();
};
extern IOManager *DAT_145fff088;
extern BSFixedString DAT_1458d4fe0, DAT_1458d4fe8, DAT_1458d4ff0;
extern void FUN_141b41ca0(BSFixedString *) throw();
extern void FUN_141b41e60(BSFixedString *) throw();
extern bool FUN_140078300(MagicItem *self) throw();
extern void FUN_140821ab0(SimpleAnimationGraphManagerHolder *self) throw();
extern bool FUN_141ca35a0(IOManager *self, class IOTask *apTask,
                          void *apTaskOwner) throw();
extern void FUN_1402e57f0(void *arspCloneTask,
                          class BGSArtObject *apArtObject) throw();
extern bool FUN_1402e57d0(BGSArtObjectCloneTask const *self) throw();
extern bool
FUN_140821a80(SimpleAnimationGraphManagerHolder const *self) throw();
extern class BSFixedString &
FUN_141b41ed0(BSFixedString *self, class BSFixedString const &aRhs) throw();
extern void FUN_141b97810(NiObjectNET *self,
                          class BSFixedString &&amName) throw();
extern bool FUN_1408218e0(SimpleAnimationGraphManagerHolder *self,
                          class NiAVObject &ar3DForInfo,
                          int aePriority) throw();
extern bool
FUN_140821a90(SimpleAnimationGraphManagerHolder const *self) throw();
extern bool FUN_14081dbb0(IAnimationGraphManagerHolder *self,
                          class NiAVObject &arNodeToAnimate,
                          bool abMapBonesC) throw();
extern void FUN_140176070(void *self, class NiAVObject *apAttaching) throw();
extern void FUN_140c56920(void *self, class NiNode *apRoot) throw();
extern class bhkWorld *FUN_1403b49a0(TESObjectCELL const *self) throw();
extern void FUN_140c538b0(ActorMagicCaster *self) throw();
extern void FUN_140c54450(ActorMagicCaster *self) throw();

// src: PC_PDB_2019 0x140c54ca0
void ActorMagicCaster::CheckAttachCastingArt() {
  if (uiFlags.Test(3) || !pWaitingForCastingArt)
    return;
  MagicItem *spell = pCasterActor->pSelectedSpell[eCastingSource];
  if (spell) {
    if (!FUN_140078300(spell))
      return;
    NiNode *root = GetMagicNode();
    if (!root)
      return;
    if (uiFlags.Test(2)) {
      FUN_140821ab0(&graph);
      if (spCloneTask) {
        FUN_141ca35a0(DAT_145fff088, spCloneTask, 0);
        spCloneTask = 0;
      }
      FUN_1402e57f0(&spCloneTask, pWaitingForCastingArt);
      uiFlags.Clear(2);
    }
    CastingArtData.castingSource = eCastingSource;
    CastingArtData.pRace = pCasterActor->pRace;
    if (!spCloneTask || !FUN_1402e57d0(spCloneTask))
      return;
    if (!FUN_140821a80(&graph)) {
      NiNode *clone = spCloneTask->spClone;
      if (clone)
        clone->IncRefCount();
      BSFixedString name;
      FUN_141b41ca0(&name);
      switch (eCastingSource) {
      case 0:
        FUN_141b41ed0(&name, DAT_1458d4fe0);
        break;
      case 1:
        FUN_141b41ed0(&name, DAT_1458d4fe8);
        break;
      case 2:
        FUN_141b41ed0(&name, DAT_1458d4ff0);
        break;
      }
      FUN_141b97810(clone, static_cast<BSFixedString &&>(name));
      bool attach = true;
      if (clone)
        attach = !FUN_1408218e0(&graph, *clone, 0);
      FUN_141b41e60(&name);
      if (clone)
        clone->DecRefCount();
      if (!attach)
        return;
    } else {
      if (!FUN_140821a90(&graph))
        return;
      NiNode *clone = spCloneTask->spClone;
      if (clone) {
        clone->IncRefCount();
        FUN_14081dbb0(&graph, *clone, true);
        clone->DecRefCount();
      }
    }
    NiNode *clone = spCloneTask->spClone;
    if (clone)
      clone->IncRefCount();
    FUN_140176070(&CastingArtData, clone);
    FUN_140c56920(&CastingArtData, root);
    CastingArtData.pHavokWorld = pCasterActor->pParentCell
                                     ? FUN_1403b49a0(pCasterActor->pParentCell)
                                     : 0;
    CastingArtData.uiCollisionGroup = pCasterActor->GetCollisionFilter().group;
    FUN_140c538b0(this);
    FUN_140821ab0(&graph);
    pWaitingForCastingArt = 0;
    spCloneTask = 0;
    if (uiFlags.Test(5)) {
      FUN_140c54450(this);
      uiFlags.Clear(5);
    }
    uiFlags.Clear(4);
    if (clone)
      clone->DecRefCount();
  } else {

    FUN_140821ab0(&graph);
    pWaitingForCastingArt = 0;
    if (spCloneTask)
      FUN_141ca35a0(DAT_145fff088, spCloneTask, 0);
    spCloneTask = 0;
  }
}
}   // namespace f4m_140c54ca0

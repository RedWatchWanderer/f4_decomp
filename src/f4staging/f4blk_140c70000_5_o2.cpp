// src/f4staging/f4blk_140c70000_5_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <stddef.h>
#include <stdint.h>
#include "BSHandleRefObject.h"
#include "Actor.h"
#include <intrin.h>
#include <new>
#include "MemoryManager.h"
#include "NiObject.h"
#include "NiRefObject.h"

// @f4 0x140c757c0
namespace f4m_140c757c0 {
// Updates the parent cell as any reference effect does, unless bit 0 of the byte at +0xD0 is set.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

// src: RTTI (NiAVObject)
class NiAVObject;

// src: RTTI (NiObject)
// src: RTTI (ReferenceEffect; base BSTempEffect)
class ReferenceEffect
{
public:
    virtual void UpdateParentCell(NiAVObject* apRoot);
};

// src: RTTI (ModelReferenceEffect)
class ModelReferenceEffect : public ReferenceEffect
{
public:
    // src: PC_PDB_2019 0x140c757c0
    virtual void UpdateParentCell(NiAVObject* apRoot);

    unsigned char pad08[0xC8];
    unsigned int uiFlags;   // 0xD0
};

void ModelReferenceEffect::UpdateParentCell(NiAVObject* apRoot)
{
    if (!(uiFlags & 1))
        ReferenceEffect::UpdateParentCell(apRoot);
}
}   // namespace f4m_140c757c0

// @f4 0x140c757e0
namespace f4m_140c757e0 {
// The root to attach to: the object at +0x78 when there is one, otherwise the reference effect's own.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

// src: RTTI (NiAVObject)
class NiAVObject;

// src: RTTI (NiObject)
// src: RTTI (ReferenceEffect; base BSTempEffect)
class ReferenceEffect
{
public:
    virtual NiAVObject* GetAttachRoot();
};

// src: RTTI (ModelReferenceEffect)
class ModelReferenceEffect : public ReferenceEffect
{
public:
    // src: PC_PDB_2019 0x140c757e0
    virtual NiAVObject* GetAttachRoot();

    unsigned char pad08[0x70];
    NiAVObject* unk78;   // 0x78
};

NiAVObject* ModelReferenceEffect::GetAttachRoot()
{
    if (unk78)
        return unk78;
    return ReferenceEffect::GetAttachRoot();
}
}   // namespace f4m_140c757e0

// @f4 0x140c75800
namespace f4m_140c75800 {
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

    // writes count copies of a value; values wider than 8 bytes go through SaveDataEndian
    template <class T>
    void Write(const T& aValue, uint32_t auiCount = 1)
    {
        for (uint32_t i = 0; i < auiCount; ++i) {
            if (sizeof(T) > 8) {
                SaveDataEndian(&aValue, sizeof(T), sizeof(T), 0);
            } else {
                const T copy = aValue;
                const uint32_t uiSize = m_size + sizeof(T);
                if (uiSize > m_capacity)
                    ExpandBuffer(uiSize);
                *(T*)(m_buffer + m_size) = copy;
                m_size = uiSize;
            }
        }
    }

protected:
    void ExpandBuffer(uint32_t auiSize);

public:
    char* m_buffer;         // 08
    uint32_t m_capacity;    // 10
    uint32_t m_size;        // 14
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
class BSTempEffect
{
public:
    virtual ~BSTempEffect();
    virtual void vt01();
    virtual void vt02();
    virtual void vt03();
    virtual void vt04();
    virtual void vt05();
    virtual void vt06();
    virtual void vt07();
    virtual void vt08();
    virtual void vt09();
    virtual void vt10();
    virtual void vt11();
    virtual void vt12();
    virtual void vt13();
    virtual void vt14();
    virtual void vt15();
    virtual void vt16();
    virtual void vt17();
    virtual void vt18();
    virtual void vt19();
    virtual void vt20();
    virtual void vt21();
    virtual void vt22();
    virtual void vt23();
    virtual void vt24();
    virtual void vt25();
    virtual void vt26();
    virtual void vt27();
    virtual void vt28();
    virtual void vt29();
    virtual void vt30();
    virtual void vt31();
    virtual void vt32();
    virtual void vt33();
    virtual void vt34();
    virtual void vt35();
    virtual void vt36();
    virtual void vt37();
    virtual void vt38();
    virtual void vt39();
    virtual void vt40();
    virtual void vt41();
    virtual void vt42();
    virtual void vt43();
    virtual void vt44();
    virtual void vt45();
    virtual void vt46();
    virtual void vt47();
    virtual void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);    // slot 48

    uint8_t pad08[0x30 - 0x08];
};

// src: PC_PDB_2019
class ReferenceEffect : public BSTempEffect
{
public:
    virtual void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);

    uint8_t pad30[0x48 - 0x30];
};

// src: PC_PDB_2019
class ModelReferenceEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public AnimationGraphEventSink
{
public:
    virtual void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);

    uint8_t HitEffectArtData[0xb0 - 0x68];      // 68 RefAttachTechniqueInput
    void* LoadedDataSubBuffer;                  // b0 BGSLoadGameSubBuffer
    BGSArtObject* pArtObject;                   // b8
    void* spCloneTask;                          // c0 NiPointer<BGSArtObjectCloneTask>
    NiAVObjectPointer spArtObject3D;            // c8
    uint32_t uiFlags;                           // d0
};

// src: PC_PDB_2019 0x140c75800
void ModelReferenceEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer)
{
    ReferenceEffect::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveFormID((const TESForm*)pArtObject, 0);
    NiControllerManager* pmanager = NiControllerManager::GetNiControllerManager((const NiObjectNET*)spArtObject3D.m_pObject);
    if (apSaveGameBuffer) {
        __declspec(align(8)) char saveStreamStorage[sizeof(AnimationStreamSaveGame)];
        AnimationStreamSaveGame* saveStream = new (saveStreamStorage) AnimationStreamSaveGame(apSaveGameBuffer);
        const uint8_t ucversion = apSaveGameBuffer->GetVersion();
        apSaveGameBuffer->Write(ucversion);
        const uint32_t uistart = apSaveGameBuffer->StartVariableSizedValue();
        const uint32_t uiposition = apSaveGameBuffer->m_size;
        if (!SaveAnimationGraphManager(*saveStream, DAT_145a73360->GetSaveAnimationGraphs()))
            TESObjectREFR::SaveControllerManager(pmanager, apSaveGameBuffer, -1.0f);
        apSaveGameBuffer->SaveVariableSizedValue(apSaveGameBuffer->m_size - uiposition, uistart);
        saveStream->AnimationStreamSaveGame::~AnimationStreamSaveGame();
    }
    const uint32_t uisaveFlags = uiFlags & ~0x10;
    apSaveGameBuffer->Write(uisaveFlags);
}
}   // namespace f4m_140c75800

// @f4 0x140c75a80
namespace f4m_140c75a80 {
extern "C" void* DAT_1458d5150;

enum BSEventNotifyControl : int
{
    kContinue = 0,
    kStop = 1,
};

class BSFixedString
{
public:
    const char* pData;
};

struct BSAnimationGraphEvent
{
    const __int64 uiHolderIDC;
    const BSFixedString TagC;
    const BSFixedString PayloadC;
};

template <class T>
class BSTEventSource
{
};

struct RefAttachTechniqueInput
{
    void** vtable;
};

class ModelReferenceEffect
{
public:
    unsigned char unk00[0xD0];
    unsigned int uiFlags;

    virtual BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent& arEventC, BSTEventSource<BSAnimationGraphEvent>* apSource);
};

// src: PC_PDB_2019 0x140c75a80
BSEventNotifyControl ModelReferenceEffect::ProcessEvent(const BSAnimationGraphEvent& arEventC, BSTEventSource<BSAnimationGraphEvent>* /*apSource*/)
{
    unsigned char* self = reinterpret_cast<unsigned char*>(this);
    RefAttachTechniqueInput* sub = *reinterpret_cast<RefAttachTechniqueInput**>(self - 0x30);
    if (sub != nullptr) {
        void** vtable = sub->vtable;
        typedef void (*Fn)(RefAttachTechniqueInput*, const BSFixedString*);
        Fn fn = reinterpret_cast<Fn>(vtable[1]);
        fn(sub, &arEventC.TagC);
    }
    if (arEventC.TagC.pData == (const char*)DAT_1458d5150) {
        *(unsigned int*)(self + 0x70) |= 8;
    }
    return (BSEventNotifyControl)0;
}
}   // namespace f4m_140c75a80

// @f4 0x140c75ad0
namespace f4m_140c75ad0 {
// src: REASONED returns the field with the observed unsigned shift or mask applied.
uint32_t MaskDwordAtD0By1(const uint32_t* fields) {
    return static_cast<uint32_t>(fields[52]) & 0x1;
}
}   // namespace f4m_140c75ad0

// @f4 0x140c75ae0
namespace f4m_140c75ae0 {
class NiNode;

class NiAVObject : public NiRefObject
{
public:
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void DetachChild(NiAVObject* apChild);

    void* pad10[3];
    NiNode* m_pkParent;   // 0x28
};

class NiNode : public NiAVObject
{
};

template <class T>
class NiPointer
{
public:
    operator T*() const { return m_pObject; }
    T* operator->() const { return m_pObject; }
    NiPointer& operator=(T* apObject)
    {
        if (m_pObject != apObject)
        {
            if (apObject)
                apObject->IncRefCount();
            T* pOld = m_pObject;
            m_pObject = apObject;
            if (pOld)
                pOld->DecRefCount();
        }
        return *this;
    }

    T* m_pObject;
};

class IOTask
{
public:
    virtual ~IOTask();

    void IncRefCount() { _InterlockedIncrement(&iRefCount); }
    unsigned int DecRefCount()
    {
        unsigned int uiCount = _InterlockedDecrement(&iRefCount);
        if (!uiCount)
            delete this;
        return uiCount;
    }

    void* pad08[5];
    long iRefCount;   // 0x30
};

class BGSArtObjectCloneTask : public IOTask
{
};

class IOManager
{
public:
    bool TryCancelTask(IOTask* apTask, void* apUserData);
};

extern IOManager* DAT_145fff088;

class Actor
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual void Unk70();
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Unk74();
    virtual void Unk75();
    virtual void Unk76();
    virtual void Unk77();
    virtual void Unk78();
    virtual void Unk79();
    virtual void Unk7A();
    virtual void Unk7B();
    virtual void Unk7C();
    virtual void Unk7D();
    virtual void Unk7E();
    virtual void Unk7F();
    virtual void Unk80();
    virtual void Unk81();
    virtual void Unk82();
    virtual void Unk83();
    virtual void Unk84();
    virtual void Unk85();
    virtual void Unk86();
    virtual void Unk87();
    virtual void Unk88();
    virtual void Unk89();
    virtual void Unk8A();
    virtual void Unk8B();
    virtual void Unk8C();
    virtual void Unk8D();
    virtual void Unk8E();
    virtual void Unk8F();
    virtual void Unk90();
    virtual void Unk91();
    virtual void Unk92();
    virtual void Unk93();
    virtual void Unk94();
    virtual void Unk95();
    virtual void Unk96();
    virtual void Unk97();
    virtual void Unk98();
    virtual void Unk99();
    virtual void Unk9A();
    virtual void Unk9B();
    virtual void Unk9C();
    virtual void Unk9D();
    virtual void Unk9E();
    virtual void Unk9F();
    virtual void Unk_A0();
};

struct RefAttachTechniqueInput
{
    virtual ~RefAttachTechniqueInput();
    virtual void Clear();

    void* pad08[8];
};

class BGSAttachTechniques
{
public:
    static bool DetachItem(RefAttachTechniqueInput& arInput);
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

protected:
    void ClearAnimationGraphManager();
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
protected:
    void ClearAnimationLoadingTask();

    void* pad08[2];
};

class BGSLoadGameSubBuffer
{
public:
    char* pBuffer;
};

class BGSArtObject;

class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();

    Actor* GetTargetActor();

    void* pad08[8];
};

class ModelReferenceEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder
{
protected:
    virtual void DetachImpl();

    void* pad60;
    RefAttachTechniqueInput HitEffectArtData;           // 0x68
    BGSLoadGameSubBuffer LoadedDataSubBuffer;           // 0xb0
    BGSArtObject* pArtObject;                           // 0xb8
    NiPointer<BGSArtObjectCloneTask> spCloneTask;       // 0xc0
    NiPointer<NiAVObject> spArtObject3D;                // 0xc8
    unsigned int uiFlags;                               // 0xd0
};

// src: PC_PDB_2019 0x140c75ae0
void ModelReferenceEffect::DetachImpl()
{
    ClearAnimationLoadingTask();
    ClearAnimationGraphManager();

    if (spCloneTask)
        DAT_145fff088->TryCancelTask(spCloneTask, 0);
    spCloneTask = 0;

    if (spArtObject3D)
    {
        if (uiFlags & 1)
        {
            BGSAttachTechniques::DetachItem(HitEffectArtData);
            HitEffectArtData.Clear();
            Actor* pActor = GetTargetActor();
            if (pActor)
                pActor->Unk_A0();
        }
        else if (spArtObject3D->m_pkParent)
        {
            spArtObject3D->m_pkParent->DetachChild(spArtObject3D);
        }
        spArtObject3D = 0;
    }

    char* pBuffer = LoadedDataSubBuffer.pBuffer;
    MemoryManager::Instance().Deallocate(pBuffer, false);
    LoadedDataSubBuffer.pBuffer = 0;
}
}   // namespace f4m_140c75ae0

// @f4 0x140c75e30
namespace f4m_140c75e30 {
class Actor;
class RefAttachTechniqueInput;
class ModelReferenceEffect;

class RefAttachTechniqueInput
{
public:
    void* vtable;
};

class BGSAttachTechniques
{
public:
    static bool DetachItem(RefAttachTechniqueInput& arData);
};

class ReferenceEffect
{
public:
    Actor* GetTargetActor();
};

class ModelReferenceEffect
{
public:
    unsigned char unk00[0x68];
    RefAttachTechniqueInput HitEffectArtData;

protected:
    // src: PC_PDB_2019 0x140c75e30
    void DetachHitEffectArt();
};

// src: PC_PDB_2019 0x140c75e30
void ModelReferenceEffect::DetachHitEffectArt()
{
    BGSAttachTechniques::DetachItem(this->HitEffectArtData);
    RefAttachTechniqueInput* sub = &this->HitEffectArtData;
    void** vtbl = reinterpret_cast<void**>(sub->vtable);
    reinterpret_cast<void(*)(RefAttachTechniqueInput*)>(vtbl[1])(sub);
    Actor* ptargetActor = reinterpret_cast<Actor*>(reinterpret_cast<ReferenceEffect*>(this)->GetTargetActor());
    if (ptargetActor != nullptr) {
        void** rvtbl = *reinterpret_cast<void***>(ptargetActor);
        reinterpret_cast<void(*)(Actor*)>(rvtbl[0xA0])(ptargetActor);
    }
}
}   // namespace f4m_140c75e30

// @f4 0x140c75e80
namespace f4m_140c75e80 {
class NiNode;
class TargetItem;

class TargetSource
{
public:
    virtual ~TargetSource();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual TargetItem* GetItem();
};

class Actor
{
public:
    virtual ~Actor();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual void Unk70();
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Unk74();
    virtual void Unk75();
    virtual void Unk76();
    virtual void Unk77();
    virtual void Unk78();
    virtual void Unk79();
    virtual void Unk7A();
    virtual void Unk7B();
    virtual void Unk7C();
    virtual void Unk7D();
    virtual void Unk7E();
    virtual void Unk7F();
    virtual void Unk80();
    virtual void Unk81();
    virtual void Unk82();
    virtual void Unk83();
    virtual void Unk84();
    virtual void Unk85();
    virtual void Unk86();
    virtual void Unk87();
    virtual void Unk88();
    virtual void Unk89();
    virtual void Unk8A();
    virtual void Unk8B();
    virtual void Unk8C();
    virtual void Unk8D();
    virtual void Unk8E();
    virtual void Unk8F();
    virtual void Unk90();
    virtual void Unk91();
    virtual void Unk92();
    virtual void Unk93();
    virtual void Unk94();
    virtual void Unk95();
    virtual void Unk96();
    virtual void Unk97();
    virtual void Unk98();
    virtual void Unk99();
    virtual void Unk9A();
    virtual void Unk9B();
    virtual void Unk9C();
    virtual void Unk9D();
    virtual void Unk9E();
    virtual void Unk9F();
    virtual void UnkA0();
    virtual void UnkA1();
    virtual void UnkA2();
    virtual void UnkA3();
    virtual void UnkA4();
    virtual void UnkA5();
    virtual void UnkA6();
    virtual void UnkA7();
    virtual void UnkA8();
    virtual void UnkA9();
    virtual void UnkAA();
    virtual void UnkAB();
    virtual void UnkAC();
    virtual void UnkAD();
    virtual void UnkAE();
    virtual void UnkAF();
    virtual void UnkB0();
    virtual void UnkB1();
    virtual TargetSource* Unk178();
};

class TargetListener
{
public:
    virtual ~TargetListener();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Notify(void* data, TargetItem* item);
};

class BSAttachTechniques
{
public:
    class AttachTechniqueInput
    {
    public:
        const void* const* vtable;
        void* data;

        void SetRoot(TargetItem* apRoot);
    };
};

extern Actor* DAT_1459d6fd0;

class ReferenceEffect
{
public:
    Actor* GetTargetActor();
};

class ModelReferenceEffect
{
public:
    void* unk00;
    void* unk08;
    void* unk10;
    void* unk18;
    void* unk20;
    void* unk28;
    TargetListener* listener;
    void* unk38;
    void* unk40;
    void* unk48;
    void* unk50;
    void* unk58;
    void* unk60;
    BSAttachTechniques::AttachTechniqueInput HitEffectArtData;
    void* unk78;
    void* unk80;
    void* unk88;
    void* unk90;
    void* unk98;
    void* unkA0;
    void* unkA8;
    void* unkB0;
    void* unkB8;
    void* unkC0;
    void* unkC8;
    unsigned char uiFlags;

protected:
    void DetachHitEffectArt();
    bool AttachHitEffectArt();
    void SwitchFirstThirdPerson();
};

// src: PC_PDB_2019 0x140c75e80
void ModelReferenceEffect::SwitchFirstThirdPerson()
{
    if ((uiFlags & 1) && listener)
    {
        Actor* ptargetActor = ((ReferenceEffect*)this)->GetTargetActor();
        if (ptargetActor && ptargetActor == DAT_1459d6fd0)
        {
            void* pfromNode = HitEffectArtData.data;
            DetachHitEffectArt();
            TargetItem* prootObject = ptargetActor->Unk178()->GetItem();
            HitEffectArtData.SetRoot(prootObject);
            AttachHitEffectArt();
            listener->Notify(pfromNode, prootObject);
        }
    }
}
}   // namespace f4m_140c75e80

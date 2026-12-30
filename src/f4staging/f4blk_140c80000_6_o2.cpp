// src/f4staging/f4blk_140c80000_6_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "BSHandleRefObject.h"
#include "Actor.h"
#include <new>
#include "NiPoint3.h"

// @f4 0x140c86750
namespace f4m_140c86750 {
class Actor;
class MagicTarget;
class BGSLoadFormBuffer;
class BGSLoadGameBuffer;
class AIProcess;
class ProcessLists;
class ActiveEffect;
class SummonPlacementEffect;
class HandleManager;
struct Object4;

template<class T, class Manager> class BSPointerHandleManagerInterface
{
public:
    static void* GetSmartPointer(void*, void*);
    static int CreateHandle(void*, Object4*);
};

class Actor
{
public:
    void* InitCommandedActor(Object4*, void*);
};

class MagicTarget
{
public:
    Object4* GetTargetAsActor();
};

class AIProcess
{
public:
    void* SetCommandingActor(void*, void*, void*);
};

class ProcessLists
{
public:
    void* AddTempEffect(void*);
};

class ActiveEffect
{
public:
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class SummonPlacementEffect
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

class SummonCreatureEffect : public ActiveEffect
{
public:
    char pad00[0x50];
    MagicTarget* target; // +0x58
    char pad60[0x50];
    int hSummonedCreature; // +0xb0
    char padb4[0x4];
    SummonPlacementEffect* spSummonVisual; // +0xb8
    char padc0[0x2];
    bool bSummonVisualPlaced; // +0xc2

    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

struct Object3
{
    uint8_t pad0[0x300];
    void* m300; // +0x300
};

struct Object4
{
    uint8_t pad0[0x28];
    int m28; // +0x28
};

struct Object5
{
    uint8_t pad0[0x300];
    void* m300; // +0x300
};

struct Object6
{
    uint8_t pad0[0x20];
    unsigned char m20; // +0x20
};

struct Object7
{
    virtual void vf0();
    virtual void* vf1();
    int m8; // +0x8
};

extern int DAT_1438cce04;
extern void* DAT_1458cee98;

// src: PC_PDB_2019 0x140c86750
void SummonCreatureEffect::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Object3* tmp;
    int tmp2;
    int tmp3;
    Object6* value18;
    void* result;
    Object4* pownerActor;
    int value5;
    void* result3;
    void* result5;
    void* value9;
    int result6;
    void* result7;
    void* value14;
    void* result8;
    Object7* sub;
    long result9;
    void* result10;
    this->ActiveEffect::FinishLoadGame(apLoadGameBuffer);
    Object4* value4;
    if (this->target != 0)
    {
        pownerActor = (Object4*)this->target->GetTargetAsActor();
        value4 = pownerActor;
    }
    else
    {
        value4 = 0;
    }
    tmp2 = this->hSummonedCreature;
    value5 = this->hSummonedCreature;
    tmp = 0;
    result3 = BSPointerHandleManagerInterface<Actor, HandleManager>::GetSmartPointer(&tmp2, &tmp);
    void* value17;
    if (this->spSummonVisual != 0)
    {
        this->spSummonVisual->FinishLoadGame((BGSLoadGameBuffer*)apLoadGameBuffer);
        result5 = ((ProcessLists*)DAT_1458cee98)->AddTempEffect(this->spSummonVisual);
        if (value4 != 0)
        {
            this->bSummonVisualPlaced = 0;
        }
        if (tmp == 0)
        {
            return;
        }
        if (tmp->m300 == 0)
        {
            value18 = (Object6*)tmp;
            goto L_ed;
        }
        Object5* value12;
        if (value4 != 0 && (value4->m28 & 0x3ff) == 0)
        {
            tmp3 = DAT_1438cce04;
            value12 = (Object5*)tmp;
        }
        else
        {
            value9 = tmp;
            result6 = BSPointerHandleManagerInterface<Actor, HandleManager>::CreateHandle(&tmp3, value4);
            value12 = (Object5*)value9;
        }
        result7 = ((AIProcess*)value12->m300)->SetCommandingActor(&tmp3, value12, this);
        value17 = value12;
    }
    else
    {
        if (tmp == 0)
        {
            return;
        }
        value14 = tmp;
        result8 = ((Actor*)tmp)->InitCommandedActor(value4, this);
        value17 = value14;
    }
    value18 = (Object6*)value17;
    L_ed: ;
    sub = (Object7*)&value18->m20;
    result9 = _InterlockedExchangeAdd((long*)&sub->m8, -1);
    if (((result9 - 1) & 0x3ff) == 0)
    {
        result10 = sub->vf1();
    }
}
}   // namespace f4m_140c86750

// @f4 0x140c86870
namespace f4m_140c86870 {
// Handles an animation event: summons when the event is the one held in a global string.

// src: CommonLibF4 BSFixedString.h (RTTI names it as a template argument); compared by its data pointer
class BSFixedString
{
public:
	bool operator==(const BSFixedString & other) const { return pData == other.pData; }

	const char * pData;
};

extern BSFixedString DAT_145a6af38;   // the event that summons

// src: RTTI (SummonCreatureEffect)
class SummonCreatureEffect
{
public:
	virtual ~SummonCreatureEffect();
	virtual void HandleEvent(const BSFixedString & arEvent);
	void DoSummon();
};

// src: PC_PDB_2019 0x140c86870
void SummonCreatureEffect::HandleEvent(const BSFixedString & arEvent)
{
	if (arEvent == DAT_145a6af38)
		DoSummon();
}
}   // namespace f4m_140c86870

// @f4 0x140c86890
namespace f4m_140c86890 {
void* FUN_140c86890(void** self, void* value) { *self = value; return self; }
}   // namespace f4m_140c86890

// @f4 0x140c868a0
namespace f4m_140c868a0 {
void FUN_140011500(void* object);

// Passes the object held in the slot to FUN_140011500 and reports success.
int FUN_140c868a0(void** slot)
{
    FUN_140011500(*slot);
    return 1;
}
}   // namespace f4m_140c868a0

// @f4 0x140c868d0
namespace f4m_140c868d0 {
struct Target;
void FUN_1400115b0(Target* target);

// Visits the target held by an iterator slot; tells the caller to continue.
int FUN_140c868d0(Target** slot)
{
    FUN_1400115b0(*slot);
    return 1;
}
}   // namespace f4m_140c868d0

// @f4 0x140c868f0
namespace f4m_140c868f0 {
class TESObjectREFR;
class ActiveEffectReferenceEffectController;
class ReferenceEffectController;
class BGSArtObject;
class BSAnimationGraphManager;
class SimpleAnimationGraphManagerLoadingTask;
class NiAVObject;
class BGSArtObjectCloneTask;
struct BSTSmartPointerIntrusiveRefCount;

template<unsigned int, unsigned int> class BSUntypedPointerHandle
{
public:
    uint32_t iBits;
};

template<class T, class Handle = BSUntypedPointerHandle<21, 5> > class BSPointerHandle : public Handle {};

template<class T, class RefCount> class BSTSmartPointer
{
public:
    T* pPointer;
};

template<class T> class NiPointer
{
public:
    T* m_pObject;
};

class BGSSaveLoadBuffer
{
public:
    char* pBuffer;
};

class BGSLoadGameSubBuffer
{
public:
    BGSSaveLoadBuffer Buffer;
};

struct ActiveEffectReferenceEffectControllerDispatch
{
    void* inheritedMethods[12];
    BGSArtObject* (*GetHitEffectArt)(ActiveEffectReferenceEffectController*);
};

class ActiveEffectReferenceEffectController
{
public:
    const ActiveEffectReferenceEffectControllerDispatch* dispatch;
};

class ReferenceEffect
{
public:
    const void* dispatch;
    uint8_t effectState[0x28];
    ReferenceEffectController* pController;
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hTarget;
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hAimAtTarget;
    bool bFinished;

    ReferenceEffect(ReferenceEffectController& arController);
};

class SimpleAnimationGraphManagerHolder
{
public:
    const void* dispatch;
    BSTSmartPointer<BSAnimationGraphManager, BSTSmartPointerIntrusiveRefCount> spAnimationGraphManager;
    NiPointer<SimpleAnimationGraphManagerLoadingTask> spLoadingTask;

    SimpleAnimationGraphManagerHolder();
};

extern const char DAT_142d32c28;
extern const char DAT_142d32e58;
extern const char DAT_142d32f38;

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder
{
public:
    const void* listenerDispatch;
    BGSArtObject* pArtObject;
    NiPoint3 FixedLocation;
    NiPointer<NiAVObject> spArtObject3D;
    BGSLoadGameSubBuffer LoadedDataSubBuffer;
    NiPointer<BGSArtObjectCloneTask> spCloneTask;
    bool bAnimationComplete;

    SummonPlacementEffect(NiPoint3& arLocation, ActiveEffectReferenceEffectController& arController);
};

// src: PC_PDB_2019 0x140c868f0
SummonPlacementEffect::SummonPlacementEffect(NiPoint3& arLocation, ActiveEffectReferenceEffectController& arController)
    : ReferenceEffect((ReferenceEffectController&)arController), SimpleAnimationGraphManagerHolder()
{
    ReferenceEffect::dispatch = &DAT_142d32c28;
    SimpleAnimationGraphManagerHolder::dispatch = &DAT_142d32e58;
    listenerDispatch = &DAT_142d32f38;
    FixedLocation.x = arLocation.x;
    FixedLocation.y = arLocation.y;
    FixedLocation.z = arLocation.z;
    spArtObject3D.m_pObject = 0;
    LoadedDataSubBuffer.Buffer.pBuffer = 0;
    spCloneTask.m_pObject = 0;
    bAnimationComplete = false;
    pArtObject = arController.dispatch->GetHitEffectArt(&arController);
}
}   // namespace f4m_140c868f0

// @f4 0x140c869a0
namespace f4m_140c869a0 {
class NiAVObject;
class IOTask;
struct Object3;
struct Object4;

class IAnimationGraphManagerHolder
{
    friend class SummonPlacementEffect;
public:
    void* m0; // +0x0
    uint8_t pad8[0x10];
    void* m18; // +0x18
protected:
    void ClearAnimationGraphManager();
};

class SimpleAnimationGraphManagerHolder
{
    friend class SummonPlacementEffect;
protected:
    virtual ~SimpleAnimationGraphManagerHolder();
};

class ReferenceEffect
{
public:
    virtual ~ReferenceEffect();
};

class TaskQueueInterface
{
public:
    void QueueNodeDetach(NiAVObject* __restrict apObject);
};

class IOManager
{
public:
    bool TryCancelTask(IOTask* apTask, void* apArg);
};

class SummonPlacementEffect
{
public:
    virtual ~SummonPlacementEffect();
    uint8_t pad8[0x40];
    unsigned char m48; // +0x48
    uint8_t pad49[0x17];
    void* m60; // +0x60
    uint8_t pad68[0x18];
    Object3* spArtObject3D; // +0x80
    uint8_t pad88[0x8];
    Object4* spCloneTask; // +0x90
};

struct Object3
{
    virtual void vf0();
    virtual void* vf1();
    int m8; // +0x8
    uint8_t padc[0x1c];
    void* m28; // +0x28
};

struct Object4
{
    virtual void* vf0(int);
    uint8_t pad8[0x28];
    int m30; // +0x30
};

extern unsigned char DAT_142c879f0[];
extern unsigned char DAT_142d32c28[];
extern unsigned char DAT_142d32e58[];
extern unsigned char DAT_142d32f38[];
extern void* DAT_145ac64f0;
extern void* DAT_145fff088;

// src: PC_PDB_2019 0x140c869a0
SummonPlacementEffect::~SummonPlacementEffect()
{
    *(void**)this = DAT_142d32c28;
    IAnimationGraphManagerHolder* sub = (IAnimationGraphManagerHolder*)&this->m48;
    sub->m0 = DAT_142d32e58;
    sub->m18 = DAT_142d32f38;
    sub->ClearAnimationGraphManager();
    if (this->spArtObject3D != 0)
    {
        if (this->spArtObject3D->m28 != 0)
        {
            ((TaskQueueInterface*)DAT_145ac64f0)->QueueNodeDetach((NiAVObject*)this->spArtObject3D);
        }
        if (this->spArtObject3D != 0)
        {
            Object3* value4 = this->spArtObject3D;
            this->spArtObject3D = 0;
            long count0 = _InterlockedDecrement((long*)&value4->m8);
            if (count0 == 0)
            {
                value4->vf1();
            }
        }
    }
    if (this->spCloneTask != 0)
    {
        ((IOManager*)DAT_145fff088)->TryCancelTask((IOTask*)this->spCloneTask, 0);
    }
    if (this->spCloneTask != 0)
    {
        Object4* value7 = this->spCloneTask;
        this->spCloneTask = 0;
        if (_InterlockedDecrement((long*)&value7->m30) == 0)
        {
            value7->vf0(1);
        }
    }
    if (this->spCloneTask != 0)
    {
        Object4* value9 = this->spCloneTask;
        if (_InterlockedDecrement((long*)&this->spCloneTask->m30) == 0)
        {
            value9->vf0(1);
        }
    }
    if (this->spArtObject3D != 0)
    {
        Object3* value11 = this->spArtObject3D;
        if (_InterlockedDecrement((long*)&this->spArtObject3D->m8) == 0)
        {
            value11->vf1();
        }
    }
    this->m60 = DAT_142c879f0;
    ((SimpleAnimationGraphManagerHolder*)&this->m48)->SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder();
    ((ReferenceEffect*)this)->ReferenceEffect::~ReferenceEffect();
}
}   // namespace f4m_140c869a0

// @f4 0x140c86ad0
namespace f4m_140c86ad0 {
class BGSArtObject;
class BGSArtObjectCloneTask;

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

class BGSArtObjectCloneTask {
public:
    static void Create(NiPointer<BGSArtObjectCloneTask>& arspCloneTask, BGSArtObject* apArtObject);
};

class ReferenceEffectController {
public:
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual float GetElapsedTime() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual bool GetEffectPersists() = 0;
};

class SummonPlacementEffect {
public:
    virtual bool Init();

protected:
    bool CheckArtReady();

public:
    char pad08[0x18];
    float fAge;                                      // 0x20
    char pad24[0x0c];
    ReferenceEffectController* pController;          // 0x30
    char pad38[0x08];
    bool bFinished;                                  // 0x40
    char pad41[0x27];
    BGSArtObject* pArtObject;                        // 0x68
    char pad70[0x20];
    NiPointer<BGSArtObjectCloneTask> spCloneTask;    // 0x90
};

// src: PC_PDB_2019 0x140c86ad0
bool SummonPlacementEffect::Init()
{
    ReferenceEffectController* controller = pController;
    if (controller != 0) {
        const float callResult1 = controller->GetElapsedTime();
        fAge = callResult1;
        const bool callResult2 = pController->GetEffectPersists();
        bFinished = !callResult2;
        BGSArtObject* art = pArtObject;
        if (art != 0) {
            BGSArtObjectCloneTask::Create(spCloneTask, art);
            CheckArtReady();
            return true;
        }
        return false;
    }
    BGSArtObject* art = pArtObject;
    if (art != 0) {
        BGSArtObjectCloneTask::Create(spCloneTask, art);
        CheckArtReady();
        return true;
    }
    return false;
}
}   // namespace f4m_140c86ad0

// @f4 0x140c86b40
namespace f4m_140c86b40 {
class HandleManager;
class IPostAnimationChannelUpdateFunctor;
class ReferenceEffectController;

template <int A, int B>
class BSUntypedPointerHandle {
public:
    uint32_t iBits;
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle {
public:
    uint32_t iBits;
};

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

struct BSHandleRefObject {
    virtual void V00();
    virtual void DeleteThis();
    volatile long m_uiRefCount;
};

class TESObjectREFR {
public:
    char pad00[0x20];
    BSHandleRefObject handleRef;
};

struct BSAnimationUpdateData {
    float fDeltaTime;
    char pad04[4];
    const NiPoint3* pOptionalEyePosition;
    IPostAnimationChannelUpdateFunctor* pUpdateFunctor;
    uint16_t usMinUpdateBones;
    bool bForceUpdate;
    bool bCanInterpolate;
    bool bVisible;
    bool bEnableFootIK;
};

template <class T, class Manager>
class BSPointerHandleManagerInterface {
public:
    static bool GetSmartPointer(BSPointerHandle<T, BSUntypedPointerHandle<21, 5> >& aHandle, NiPointer<T>& spSmartPointerOut) throw();
};

class IAnimationGraphManagerHolder {
public:
    char pad00[0x18];
    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& arUpdateData) throw();
};

class SummonPlacementEffect {
public:
    virtual bool Update(float afTimeDelta);

protected:
    bool CheckArtReady() throw();

public:
    char pad08[8];
    float fLifetime;                                                   // 0x10
    char pad14[0xc];
    float fAge;                                                        // 0x20
    char pad24[0xc];
    ReferenceEffectController* pController;                            // 0x30
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hTarget; // 0x38
    char pad3c[0xc];
    IAnimationGraphManagerHolder animHolder;                           // 0x48
};

// src: PC_PDB_2019 0x140c86b40
bool SummonPlacementEffect::Update(float afTimeDelta) {
    bool bresult = true;
    if (CheckArtReady()) {
        fAge += afTimeDelta;
        NiPointer<TESObjectREFR> sptarget;
        sptarget.m_pObject = 0;
        BSPointerHandleManagerInterface<TESObjectREFR, HandleManager>::GetSmartPointer(hTarget, sptarget);
        BSAnimationUpdateData updateData;
        updateData.fDeltaTime = afTimeDelta;
        updateData.pOptionalEyePosition = 0;
        updateData.pUpdateFunctor = 0;
        updateData.usMinUpdateBones = 0;
        updateData.bForceUpdate = false;
        updateData.bCanInterpolate = true;
        updateData.bVisible = true;
        updateData.bEnableFootIK = true;
        animHolder.UpdateAnimationGraphManager(updateData);
        if (!pController || !(fLifetime + 2.0f >= fAge)) {
            bresult = false;
        }
        if (sptarget.m_pObject) {
            BSHandleRefObject* ref = &sptarget.m_pObject->handleRef;
            if ((_InterlockedDecrement(&ref->m_uiRefCount) & 0x3ff) == 0) {
                ref->DeleteThis();
            }
        }
    }
    return bresult;
}
}   // namespace f4m_140c86b40

// @f4 0x140c86c20
namespace f4m_140c86c20 {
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
class NiPoint3
{
public:
    NiPoint3(const NiPoint3& arPoint) : x(arPoint.x), y(arPoint.y), z(arPoint.z) {}
    NiPoint3& operator=(const NiPoint3& arPoint) { x = arPoint.x; y = arPoint.y; z = arPoint.z; return *this; }

    float x, y, z;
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
class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public AnimationGraphEventSink
{
public:
    virtual void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer);

    BGSArtObject* pArtObject;                   // 68
    NiPoint3 FixedLocation;                     // 70
    NiAVObjectPointer spArtObject3D;            // 80
    void* LoadedDataSubBuffer;                  // 88 BGSLoadGameSubBuffer
    void* spCloneTask;                          // 90 NiPointer<BGSArtObjectCloneTask>
    bool bAnimationComplete;                    // 98
};

// src: PC_PDB_2019 0x140c86c20
void SummonPlacementEffect::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer)
{
    ReferenceEffect::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveFormID((const TESForm*)pArtObject, 0);
    apSaveGameBuffer->Write(bAnimationComplete);
    apSaveGameBuffer->Write(FixedLocation);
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
}   // namespace f4m_140c86c20

// @f4 0x140c86d80
namespace f4m_140c86d80 {
class BGSLoadGameBuffer {
public:
    virtual ~BGSLoadGameBuffer() throw();
    bool LoadFormID(uint32_t& formID) throw();
    void LoadDataEndian(void* data, uint32_t size, uint32_t endianSize) throw();

    uint8_t Buffer[24];
    uint32_t iBufferSize;
    uint32_t iBufferPosition;
};

class BGSLoadGameSubBuffer {
public:
    void LoadGame(BGSLoadGameBuffer* buf) throw();
    void* pData;
};

class TESForm {
public:
    virtual ~TESForm() throw();
    static TESForm* GetFormByNumericID(uint32_t formID) throw();
};

class BGSArtObject : public TESForm {
public:
    virtual ~BGSArtObject() throw();
};

template <class T>
class NiPointer {
public:
    T* ptr;
};

class NiNode {};
class NiAVObject {};
class BGSArtObjectCloneTask {};

class TESModel {
public:
    virtual void v0() throw() {}
    virtual void v1() throw() {}
    virtual void v2() throw() {}
    virtual void v3() throw() {}
    virtual void v4() throw() {}
    virtual void v5() throw() {}
    virtual void v6() throw() {}
    virtual const char* GetModel() const throw();
};

class BaseObject {
public:
    uint8_t pad00[0x88];
    TESModel model;
};

class TargetRef {
public:
    virtual void v0() throw() {}
    virtual void v1() throw() {}
    virtual void v2() throw() {}
    virtual void v3() throw() {}
    virtual void v4() throw() {}
    virtual void v5() throw() {}
    virtual void v6() throw() {}
    virtual void v7() throw() {}
    virtual void v8() throw() {}
    virtual void v9() throw() {}
    virtual void v10() throw() {}
    virtual void v11() throw() {}
    virtual BaseObject* GetBaseObject() throw();
};

namespace BSResource {
enum ErrorCode {
    kNone = 0
};
struct EntryBase {};
struct EntryDBBaseUtil {
    static bool ReleaseEntryAction(EntryBase* entry) throw();
};
template <class T, class CArgs>
class Entry : public EntryBase {};

template <class Traits, class DB>
struct EntryDBTraits {
    struct CArgs {};
};

template <class Traits>
class EntryDB;

template <class EntryT, class DB>
class RHandleType;

template <class EntryT>
class EntryQueue {
public:
    void Push(EntryT* entry) throw();
    uint8_t pad00[24];
};
}

namespace BSModelDB {
struct DBTraits {
    struct ArgsType {
        uint64_t unk00;
        uint8_t bit0 : 1;
        uint8_t bit1 : 1;
        uint8_t bit2 : 1;
        uint8_t bit3 : 1;
        uint8_t bit4 : 1;
        uint8_t bit5 : 1;
    };
};

typedef BSResource::EntryDB<DBTraits> DBType;
typedef BSResource::Entry<NiPointer<NiNode>, BSResource::EntryDBTraits<DBTraits, DBType>::CArgs> EntryType;
typedef BSResource::RHandleType<EntryType, DBType> HandleType;

BSResource::ErrorCode Request(const char* name, HandleType& handle, const DBTraits::ArgsType& args, uint32_t priority) throw();
}

namespace BSResource {
template <class Traits>
class EntryDB {
public:
    void ReleaseEntry(BSModelDB::EntryType* entry) throw() {
        if (EntryDBBaseUtil::ReleaseEntryAction(entry)) {
            uint64_t s = static_cast<uint32_t>(queueIndex + 0x1ffu);
            queues[static_cast<size_t>(s) & 0x1ffu].Push(entry);
        }
    }

    uint8_t pad00[0x88700];
    EntryQueue<BSModelDB::EntryType> queues[512];
    volatile uint32_t queueIndex;
};
}

extern "C" BSModelDB::DBType* DAT_1458cd0a0;

namespace BSResource {
template <class EntryT, class DB>
class RHandleType {
public:
    RHandleType() : entry(0) {}
    ~RHandleType() throw() {
        if (entry != 0) {
            DAT_1458cd0a0->ReleaseEntry(entry);
        }
    }
    EntryT* entry;
};
}

class ReferenceEffect {
public:
    virtual void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer) throw();
    uint8_t pad08[0x28];
    TargetRef* target;
    uint8_t pad38[0x10];
};

class SimpleAnimationGraphManagerHolder {
public:
    uint8_t pad00[0x18];
};

class BSAnimationGraphEvent;
template <class T>
class BSTEventSink {
public:
    uint8_t pad00[8];
};

class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent> {
public:
    virtual void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer) throw();

    BGSArtObject* pArtObject;
    NiPoint3 FixedLocation;
    NiPointer<NiAVObject> spArtObject3D;
    BGSLoadGameSubBuffer LoadedDataSubBuffer;
    NiPointer<BGSArtObjectCloneTask> spCloneTask;
    bool bAnimationComplete;
};

// src: PC_PDB_2019 0x140c86d80
void SummonPlacementEffect::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer) throw() {
    ReferenceEffect::LoadGame(apLoadGameBuffer);
    uint32_t formID = 0;
    apLoadGameBuffer->LoadFormID(formID);
    pArtObject = dynamic_cast<BGSArtObject*>(TESForm::GetFormByNumericID(formID));
    apLoadGameBuffer->LoadDataEndian(&bAnimationComplete, 1, 1);
    apLoadGameBuffer->LoadDataEndian(&FixedLocation, 12, 4);
    LoadedDataSubBuffer.LoadGame(apLoadGameBuffer);

    if (target != 0) {
        BaseObject* base = target->GetBaseObject();
        if (base != 0) {
            if (base->model.GetModel() != 0) {
                BSModelDB::HandleType handle;
                BSModelDB::DBTraits::ArgsType args;
                args.unk00 = 0;
                args.bit0 = 1;
                args.bit1 = 0;
                args.bit2 = 1;
                args.bit3 = 1;
                args.bit4 = 0;
                args.bit5 = 1;
                BSModelDB::Request(base->model.GetModel(), handle, args, 1);
            }
        }
    }
}
}   // namespace f4m_140c86d80

// @f4 0x140c86ee0
namespace f4m_140c86ee0 {
class BGSArtObjectCloneTask;
class BGSLoadFormBuffer;
class IAnimationStreamRead;
class NiControllerManager;
class SummonPlacementEffect;
class TESForm;

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

class BGSSaveLoadBuffer {
public:
    char* pBuffer;
};

class BGSLoadGameSubBuffer {
public:
    BGSSaveLoadBuffer Buffer;
    void CreateLoadFormData(BGSLoadFormBuffer& arBuffer, TESForm* apForm) throw();
};

class BGSLoadGameBuffer {
public:
    BGSLoadGameBuffer() throw();
    virtual ~BGSLoadGameBuffer() throw();
};

class BGSLoadFormData {
public:
    BGSLoadFormData() throw();
};

class AnimationStreamLoadGame {
public:
    virtual ~AnimationStreamLoadGame() throw();
    BGSLoadGameBuffer* apLoadGameBuffer;
};

class IAnimationGraphManagerHolder {
public:
    char pad00[0x18];
    bool LoadAnimationGraphManager(IAnimationStreamRead& arReadFrom) throw();
};

class NiObjectNET {
};

struct NiTransform {
    uint8_t pad00[0x30];
    NiPoint3 m_Translate;
};

class NiAVObject : public NiObjectNET {
public:
    uint8_t pad00[0x30];
    NiTransform m_kLocal;
};

class NiControllerManager {
public:
    static NiControllerManager* GetNiControllerManager(const NiObjectNET* apObject) throw();
};

class TESObjectREFR {
public:
    static bool LoadControllerManager(NiControllerManager* apManager, BGSLoadFormBuffer* apLoadGameBuffer, float afTime) throw();
};

class MemoryManager {
    friend class SummonPlacementEffect;
protected:
    static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence) throw();
    void Deallocate(void* apMem, bool abAlignmentRequired) throw();
};

class ReferenceEffect {
public:
    virtual void FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer) throw();
    uint8_t pad08[0x40];
};

class SummonPlacementEffect : public ReferenceEffect {
public:
    IAnimationGraphManagerHolder animHolder;         // 0x48
    uint8_t pad60[0x10];
    NiPoint3 FixedLocation;                          // 0x70
    uint8_t pad7c[0x4];
    NiPointer<NiAVObject> spArtObject3D;             // 0x80
    BGSLoadGameSubBuffer LoadedDataSubBuffer;        // 0x88
    NiPointer<BGSArtObjectCloneTask> spCloneTask;    // 0x90

    virtual void FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};

struct AnimationStreamLoadGameStorage {
    void* vfptr;
    BGSLoadGameBuffer* apLoadGameBuffer;
};

struct BGSLoadFormBufferStorage {
    unsigned char data[0x50];
};

extern int DAT_1438cce00;
extern unsigned char DAT_142c56c68[];
extern unsigned char DAT_142c897f8[];
extern unsigned char DAT_1438cc980[];
extern float DAT_142c4b1f0;

// src: PC_PDB_2019 0x140c86ee0
void SummonPlacementEffect::FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    BGSLoadFormBufferStorage lfb;
    AnimationStreamLoadGameStorage loadStream;

    ReferenceEffect::FinishLoadGame(apLoadGameBuffer);
    if (LoadedDataSubBuffer.Buffer.pBuffer != 0)
    {
        BGSLoadGameSubBuffer* sub = &LoadedDataSubBuffer;
        new (&lfb) BGSLoadGameBuffer();
        new (reinterpret_cast<uint8_t*>(&lfb) + 0x28) BGSLoadFormData();
        reinterpret_cast<void**>(&lfb)[0] = DAT_142c56c68;
        sub->CreateLoadFormData(*reinterpret_cast<BGSLoadFormBuffer*>(&lfb), 0);

        loadStream.vfptr = DAT_142c897f8;
        loadStream.apLoadGameBuffer = reinterpret_cast<BGSLoadGameBuffer*>(&lfb);
        if (!animHolder.LoadAnimationGraphManager(*reinterpret_cast<IAnimationStreamRead*>(&loadStream)))
        {
            NiAVObject* artObject3D = spArtObject3D.m_pObject;
            if (artObject3D != 0)
            {
                artObject3D->m_kLocal.m_Translate.x = FixedLocation.x;
                artObject3D->m_kLocal.m_Translate.y = FixedLocation.y;
                artObject3D->m_kLocal.m_Translate.z = FixedLocation.z;
                NiControllerManager* pmanager = NiControllerManager::GetNiControllerManager(spArtObject3D.m_pObject);
                if (pmanager != 0)
                {
                    TESObjectREFR::LoadControllerManager(pmanager, reinterpret_cast<BGSLoadFormBuffer*>(&lfb), DAT_142c4b1f0);
                }
            }
        }
        reinterpret_cast<AnimationStreamLoadGame*>(&loadStream)->AnimationStreamLoadGame::~AnimationStreamLoadGame();
        reinterpret_cast<BGSLoadGameBuffer*>(&lfb)->BGSLoadGameBuffer::~BGSLoadGameBuffer();
    }

    BGSLoadGameSubBuffer* sub = &LoadedDataSubBuffer;
    char* buffer = sub->Buffer.pBuffer;
    if (DAT_1438cce00 != 2)
    {
        MemoryManager::UpdateInitState(reinterpret_cast<char*>(DAT_1438cc980), reinterpret_cast<unsigned int*>(&DAT_1438cce00));
    }
    reinterpret_cast<MemoryManager*>(DAT_1438cc980)->Deallocate(buffer, false);
    sub->Buffer.pBuffer = 0;
}
}   // namespace f4m_140c86ee0

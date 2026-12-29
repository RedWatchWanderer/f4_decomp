// src/f4staging/f4blk_140c70000_6_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "MemoryManager.h"
#include <stdint.h>
#include "NiRefObject.h"
#include "BSPointerHandle.h"
#include "IAnimationGraphManagerHolder.h"

// @f4 0x140c76270
namespace f4m_140c76270 {
class BSAnimationGraphManager;
class Actor;

struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T, class RefCount>
class BSTSmartPointer
{
public:
    T* ptr;
};

class BSAnimationGraphManager
{
public:
    volatile long refCount;
    virtual void DeletingDestructor(unsigned int flags);

    bool AddDependentManager(const BSTSmartPointer<BSAnimationGraphManager, BSTSmartPointerIntrusiveRefCount>& aspGraphManager, const bool abLinkChannelsC);
    bool RemoveDependentManager(const BSTSmartPointer<BSAnimationGraphManager, BSTSmartPointerIntrusiveRefCount>& aspGraphManager);
};

struct BSTSmartPointer_BSAnimationGraphManager
{
    BSAnimationGraphManager* ptr;

    void Release() throw()
    {
        BSAnimationGraphManager* released = ptr;
        if (released && _InterlockedDecrement(&released->refCount) == 0) {
            released->DeletingDestructor(1);
        }
    }
};

class IAnimationGraphManagerHolder
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer_BSAnimationGraphManager* graphManager);
};

class Actor
{
public:
};

class ReferenceEffect
{
public:
    Actor* GetTargetActor();
};

class ModelReferenceEffect
{
private:
    virtual void PostChangeAnimationManager(const BSTSmartPointer<BSAnimationGraphManager, BSTSmartPointerIntrusiveRefCount>& arspNewAnimGraphMgr, const BSTSmartPointer<BSAnimationGraphManager, BSTSmartPointerIntrusiveRefCount>& arspOldAnimGraphMgr);
};

// src: PC_PDB_2019 0x140c76270
void ModelReferenceEffect::PostChangeAnimationManager(const BSTSmartPointer<BSAnimationGraphManager, BSTSmartPointerIntrusiveRefCount>& arspNewAnimGraphMgr, const BSTSmartPointer<BSAnimationGraphManager, BSTSmartPointerIntrusiveRefCount>& arspOldAnimGraphMgr)
{
    BSTSmartPointer_BSAnimationGraphManager spactorGraphManager;
    spactorGraphManager.ptr = 0;
    Actor* ptargetActor = ((ReferenceEffect*)((char*)this - 0x48))->GetTargetActor();
    if (ptargetActor && ((IAnimationGraphManagerHolder*)((char*)ptargetActor + 0x48))->GetAnimationGraphManagerImpl(&spactorGraphManager)) {
        if (arspNewAnimGraphMgr.ptr) {
            spactorGraphManager.ptr->AddDependentManager(arspNewAnimGraphMgr, true);
        }
        if (arspOldAnimGraphMgr.ptr) {
            spactorGraphManager.ptr->RemoveDependentManager(arspOldAnimGraphMgr);
        }
    }
    spactorGraphManager.Release();
}
}   // namespace f4m_140c76270

// @f4 0x140c76440
namespace f4m_140c76440 {
class BShkbAnimationGraph;
class TESObjectREFR;
class BSHandleRefObject;

struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T, class RefCount>
class BSTSmartPointer
{
public:
    T* ptr;
};

class BSTEventSource_BSAnimationGraphEvent
{
public:
    void RegisterSink(void* pSink);
};

class BShkbAnimationGraph
{
public:
    unsigned char pad0[0x68];
    BSTEventSource_BSAnimationGraphEvent eventSource; // +0x68
};

class BSHandleRefObject
{
public:
    virtual void vf0();
    virtual void* vf1();
    int uiRefCount;
};

class TESObjectREFR
{
public:
    unsigned char pad00[0x20];
    BSHandleRefObject handleRef; // +0x20
    unsigned char pad30[0x08];
    unsigned char sink38; // +0x38
};

struct RefData
{
    int m0;
    unsigned char pad4[0x24];
    unsigned char m28; // +0x28
};

class BSPointerHandleManagerInterface_TESObjectREFR_HandleManager
{
public:
    static bool GetSmartPointer(const RefData& aHandle, TESObjectREFR*& spSmartPointerOut);
};

class ModelReferenceEffect
{
private:
    virtual bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& arspAnimGraph);
};

// src: PC_PDB_2019 0x140c76440
bool ModelReferenceEffect::SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph, BSTSmartPointerIntrusiveRefCount>& arspAnimGraph)
{
    TESObjectREFR* sptarget;
    int tmp2;
    if (arspAnimGraph.ptr != 0)
    {
        void* value;
        if (((unsigned char*)this - 0x48) != 0)
        {
            value = &((RefData*)((unsigned char*)this - 0x10))->m28;
        }
        else
        {
            value = 0;
        }
        arspAnimGraph.ptr->eventSource.RegisterSink(value);
        tmp2 = ((RefData*)((unsigned char*)this - 0x10))->m0;
        sptarget = 0;
        BSPointerHandleManagerInterface_TESObjectREFR_HandleManager::GetSmartPointer(*(RefData*)&tmp2, sptarget);
        TESObjectREFR* value10 = sptarget;
        if (sptarget != 0)
        {
            TESObjectREFR* value5 = sptarget;
            arspAnimGraph.ptr->eventSource.RegisterSink(&sptarget->sink38);
            BSHandleRefObject* sub = &value5->handleRef;
            long result4 = _InterlockedExchangeAdd((long*)&sub->uiRefCount, -1);
            if (((result4 - 1) & 0x3ff) == 0)
            {
                sub->vf1();
            }
            value10 = value5;
        }
        return true;
    }
    return false;
}
}   // namespace f4m_140c76440

// @f4 0x140c764f0
namespace f4m_140c764f0 {

class BGSLoadFormBuffer;
class TESForm;
class NiObjectNET;
class NiControllerManager;
class NiAVObject;
class IAnimationStreamRead;

class BGSLoadGameBuffer {
public:
	void** vtbl;
	uint8_t unk08[0x20];
};

class BGSLoadFormData {
public:
	uint8_t unk00[0x28];
};

class BGSSaveLoadBuffer {
public:
	char* pBuffer;
};

class BGSLoadGameSubBuffer {
public:
	BGSSaveLoadBuffer Buffer;

	void CreateLoadFormData(BGSLoadFormBuffer& arBuffer, TESForm* apForm);
};

class AnimationStreamLoadGame {
public:
	void** vtbl;
	BGSLoadGameBuffer* apLoadGameBuffer;
};

struct RefAttachTechniqueInput {
	char pad00[0x48];
};

void BGSLoadGameBuffer_ctor(BGSLoadGameBuffer* self); // BGSLoadGameBuffer::BGSLoadGameBuffer
void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self); // BGSLoadGameBuffer::~BGSLoadGameBuffer
void BGSLoadFormData_ctor(BGSLoadFormData* self);     // BGSLoadFormData::BGSLoadFormData
void AnimationStreamLoadGame_dtor(AnimationStreamLoadGame* self); // AnimationStreamLoadGame::~AnimationStreamLoadGame

class SimpleAnimationGraphManagerHolder {
public:
	uint8_t pad00[0x18];

	bool LoadAnimationGraphManager(IAnimationStreamRead& arReadFrom);
	void ClearAnimationLoadingTask();
};

class ModelReferenceEffect {
public:
	char pad00[0x48];
	SimpleAnimationGraphManagerHolder animationGraphManager; // 0x48
	char pad60[0x8];
	RefAttachTechniqueInput HitEffectArtData; // 0x68
	BGSLoadGameSubBuffer LoadedDataSubBuffer; // 0xB0
	void* pArtObject;                 // 0xB8
	void* spCloneTask;                // 0xC0
	NiAVObject* spArtObject3D;        // 0xC8
	uint32_t uiFlags;                 // 0xD0

private:
	// src: PC_PDB_2019 0x140c764f0
	void RestoreLoadedAnimationData();
};

extern "C" {
extern ::MemoryManager DAT_1438cc980;
extern uint32_t DAT_1438cce00;
extern float DAT_142c4b1f0;
extern void* DAT_142c56c68[];
extern void* DAT_142c897f8[];
}

class MemoryManager {
public:
	static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence);
};

class TESObjectREFR {
public:
	static bool LoadControllerManager(NiControllerManager* apManager, BGSLoadFormBuffer* apLoadGameBuffer, float afTime);
};

class NiControllerManager {
public:
	static NiControllerManager* GetNiControllerManager(const NiObjectNET* apObject);
};

// src: PC_PDB_2019 0x140c764f0
void ModelReferenceEffect::RestoreLoadedAnimationData()
{
	char** bufferSlot = &this->LoadedDataSubBuffer.Buffer.pBuffer;

	if (*bufferSlot != 0) {
		struct {
			AnimationStreamLoadGame loadStream;
			BGSLoadGameBuffer lfb;
			BGSLoadFormData sub;
		} locals;
		BGSLoadGameBuffer_ctor(&locals.lfb);
		BGSLoadFormData_ctor(&locals.sub);
		locals.lfb.vtbl = DAT_142c56c68;
		this->LoadedDataSubBuffer.CreateLoadFormData((BGSLoadFormBuffer&)locals.lfb, (TESForm*)0);

		locals.loadStream.vtbl = DAT_142c897f8;
		locals.loadStream.apLoadGameBuffer = &locals.lfb;
		if (!this->animationGraphManager.LoadAnimationGraphManager((IAnimationStreamRead&)locals.loadStream)) {
			NiControllerManager* pmanager = NiControllerManager::GetNiControllerManager((const NiObjectNET*)this->spArtObject3D);
			if (pmanager != 0)
				TESObjectREFR::LoadControllerManager(pmanager, (BGSLoadFormBuffer*)&locals.lfb, DAT_142c4b1f0);
		}

		AnimationStreamLoadGame_dtor(&locals.loadStream);
		BGSLoadGameBuffer_dtor(&locals.lfb);
	}

	char* oldBuffer = *bufferSlot;
	if (DAT_1438cce00 != 2)
		MemoryManager::UpdateInitState((char*)&DAT_1438cc980, &DAT_1438cce00);
	DAT_1438cc980.Deallocate(oldBuffer, false);
	*bufferSlot = 0;
}
}   // namespace f4m_140c764f0

// @f4 0x140c76600
namespace f4m_140c76600 {

class SimpleAnimationGraphManagerHolder {
public:
	uint8_t pad00[0x18];

	void ClearAnimationLoadingTask();
};

class ModelReferenceEffect {
public:
	char pad00[0x48];
	SimpleAnimationGraphManagerHolder animationGraphManager; // 0x48
	char pad60[0x70];
	uint32_t uiFlags; // 0xD0

private:
	bool AttachHitEffectArt();
	void RestoreLoadedAnimationData();

	// src: PC_PDB_2019 0x140c76600
	void FinishArtReady();
};

// src: PC_PDB_2019 0x140c76600
void ModelReferenceEffect::FinishArtReady()
{
	if (this->AttachHitEffectArt()) {
		this->uiFlags |= 0x1;
	} else {
		this->uiFlags &= 0xFFFFFFFE;
	}
	uint8_t value2 = *reinterpret_cast<uint8_t*>(&this->uiFlags);
	if ((value2 & 1) == 0) {
		char* value3 = *reinterpret_cast<char**>(this);
		(*reinterpret_cast<void (***)(ModelReferenceEffect*)>(this))[64](this);
	}
	this->RestoreLoadedAnimationData();
	this->animationGraphManager.ClearAnimationLoadingTask();
	this->uiFlags |= 0x10;
}
}   // namespace f4m_140c76600

// @f4 0x140c76670
namespace f4m_140c76670 {
struct Manager_140c76670
{
    char pad000[0x200];
    char registry[0x8];         // 0x200
};

extern Manager_140c76670* DAT_1438ccfd0;

void FUN_140006a20(void* registry, void* object, uint32_t id);

// Registers the object under the id with the manager's registry; always returns false.
bool FUN_140c76670(const uint32_t* id, void** object)
{
    if (*object)
        FUN_140006a20(DAT_1438ccfd0->registry, *object, *id);
    return false;
}
}   // namespace f4m_140c76670

// @f4 0x140c766f0
namespace f4m_140c766f0 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c766f0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c766f0

// @f4 0x140c76770
namespace f4m_140c76770 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c76770(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c76770

// @f4 0x140c76800
namespace f4m_140c76800 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c76800 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c76800 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c76800* DAT_1438ccfd0;
// Queue an entry on the manager's pending list.
void FUN_1400041b0(void* list, Entry140c76800* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c76800(void* context, Entry140c76800** item)
{
    EntryManager140c76800* manager = DAT_1438ccfd0;
    Entry140c76800* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_1400041b0(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c76800

// @f4 0x140c76850
namespace f4m_140c76850 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c76850(ManagedObject* const& object)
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
}   // namespace f4m_140c76850

// @f4 0x140c768d0
namespace f4m_140c768d0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140c768d0(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140c768d0

// @f4 0x140c768f0
namespace f4m_140c768f0 {
struct EventSource;
struct EventSink;

extern EventSource* DAT_1438ccfd8;
void FUN_140004050(EventSource* source, EventSink* sink);

// Hands the sink to the global source; always succeeds.
bool FUN_140c768f0(EventSink* sink)
{
    FUN_140004050(DAT_1438ccfd8, sink);
    return true;
}
}   // namespace f4m_140c768f0

// @f4 0x140c76920
namespace f4m_140c76920 {
// An entry with a 3-bit state in bits 28-30 of its (volatile) flags word.
struct Entry140c76920 {
    char pad00[0xc];
    volatile uint32_t flags;  // 0C
};

struct EntryManager140c76920 {
    char pad000[0x100];
    char pending[1];  // 100
};

extern EntryManager140c76920* DAT_1458cd0a0;
// Queue an entry on the manager's pending list.
void FUN_14000e040(void* list, Entry140c76920* entry);

// Visitor: queue entries in state 1 or 2; always continue.
bool FUN_140c76920(void* context, Entry140c76920** item)
{
    EntryManager140c76920* manager = DAT_1458cd0a0;
    Entry140c76920* entry = *item;
    uint32_t state = entry->flags & 0x70000000;
    if (state == 0x10000000 || state == 0x20000000)
    {
        FUN_14000e040(manager->pending, entry);
        entry->flags;
    }
    return true;
}
}   // namespace f4m_140c76920

// @f4 0x140c76970
namespace f4m_140c76970 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140c76970(ManagedObject* const& object)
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
}   // namespace f4m_140c76970

// @f4 0x140c76a10
namespace f4m_140c76a10 {
struct Node_140c76a10;
struct Object_140c76a10;

struct Vtable_140c76a10 {
    void* unk00;                                    
    void* unk08;                                    
    void* unk10;                                    
    void* unk18;                                    
    Node_140c76a10* (*unk20)(Object_140c76a10*);   
};

struct Object_140c76a10 {
    Vtable_140c76a10* vtable;       
    uint8_t unk08[0xb4];            
    float unkbc;                    
    uint8_t unkc0[0x48];            
    uint64_t unk108;                
};

struct Node_140c76a10 {
    uint8_t unk00[0x128];           
    Object_140c76a10** children;    
    uint16_t capacity;              
    uint16_t count;                 
};

int FUN_140c76a10(Object_140c76a10* object, void* visitor)
{
    int result = 0;
    if (object) {
        object->unk108 |= 0x800;
        Vtable_140c76a10* vtable = (&object->vtable)[0];
        object->unkbc = 1.0f;
        Node_140c76a10* node = vtable->unk20(object);
        if (node) {
            uint32_t count = node->count;
            for (uint32_t i = 0; i < count; ++i) {
                if (result == 1)
                    break;
                Object_140c76a10* child = node->children[i];
                result = FUN_140c76a10(child, visitor);
            }
        }
    }
    return result;
}
}   // namespace f4m_140c76a10

// @f4 0x140c76ae0
namespace f4m_140c76ae0 {
void FUN_14072e470(uint8_t kind, void* object);
extern char DAT_142d30a20[];

// src: reasoned name (a constructor body written out: stores the vtable DAT_142d30a20, then registers the object with
// FUN_14072e470 under kind 9).
void** FUN_140c76ae0(void** object)
{
    object[0] = DAT_142d30a20;
    FUN_14072e470(9, object);
    return object;
}
}   // namespace f4m_140c76ae0

// @f4 0x140c76b10
namespace f4m_140c76b10 {
uint64_t FUN_14072e4d0(uint8_t);

extern unsigned char DAT_142d30a20[];
extern unsigned char DAT_142c5afb8[];

uint64_t FUN_140c76b10(uint64_t arg1)
{
    *reinterpret_cast<uint64_t*>(arg1) = reinterpret_cast<uintptr_t>(DAT_142d30a20);
    FUN_14072e4d0(9);
    *reinterpret_cast<uint64_t*>(arg1) = reinterpret_cast<uintptr_t>(DAT_142c5afb8);
    return reinterpret_cast<uintptr_t>(DAT_142c5afb8);
}
}   // namespace f4m_140c76b10

// @f4 0x140c76b68
namespace f4m_140c76b68 {
class TESObjectCELL;
class TESObjectREFR;
class ReferenceEffectController;

// src: modding community, temporary effect base layout
class BSTempEffect : public NiRefObject
{
public:
    float lifetime;
    TESObjectCELL* cell;
    float age;
    bool initialized;
    uint32_t effectID;
};

// src: PC_PDB_2019 0x140c76b68
class ReferenceEffect : public BSTempEffect
{
public:
    ReferenceEffect();
    ReferenceEffectController* pController;
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hTarget;
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > hAimAtTarget;
    bool bFinished;
    bool bOwnController;
};

static_assert(sizeof(ReferenceEffect) == 72, "ReferenceEffect size");

// src: RTTI
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    SimpleAnimationGraphManagerHolder();
};

// src: RTTI ModelReferenceEffect
class ModelReferenceEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder
{
public:
    ModelReferenceEffect();
    virtual ~ModelReferenceEffect();
};

// Construction emits the secondary destructor thunk for the graph holder.
ModelReferenceEffect::ModelReferenceEffect()
{
}
}   // namespace f4m_140c76b68

// @f4 0x140c76b74
namespace f4m_140c76b74 {
struct ModelReferenceEffectPrimaryBase_140c76b74 {
    virtual ~ModelReferenceEffectPrimaryBase_140c76b74();
    char pad[0x58];
};

struct ModelReferenceEffectSecondaryBase_140c76b74 {
    virtual ~ModelReferenceEffectSecondaryBase_140c76b74();
};

class ModelReferenceEffect : public ModelReferenceEffectPrimaryBase_140c76b74, public ModelReferenceEffectSecondaryBase_140c76b74 {
public:
    // src: RTTI 0x140c76b74
    virtual ~ModelReferenceEffect();
};


template <class T>
void InstantiateVtable_140c76b74() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140c76b74<ModelReferenceEffect>();
}   // namespace f4m_140c76b74

// @f4 0x140c76b80
namespace f4m_140c76b80 {
struct Object;

struct Object
{
    void* m0; // +0x0
};

extern int DAT_1438cce00;
extern unsigned char DAT_142c5afb8[];
extern unsigned char DAT_142d30a20[];
extern unsigned char DAT_1438cc980[];
void* FUN_14072e4d0(unsigned char, int);
void* FUN_141b0f2e0(void*, void*, int);
void* FUN_141b0f450(void*, void*);

void* FUN_140c76b80(Object* apArg1, int apArg2)
{
    apArg1->m0 = DAT_142d30a20;
    FUN_14072e4d0(9, apArg2);
    apArg1->m0 = DAT_142c5afb8;
    if ((apArg2 & 1) != 0)
    {
        if (DAT_1438cce00 != 2)
        {
            FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
        }
        FUN_141b0f2e0(DAT_1438cc980, apArg1, 0);
    }
    return apArg1;
}
}   // namespace f4m_140c76b80

// @f4 0x140c76bf0
namespace f4m_140c76bf0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class ModelReferenceEffect;

void FUN_140c74a20(ModelReferenceEffect* object);  // ModelReferenceEffect's destructor

// src: RTTI (slot 0 of ModelReferenceEffect's vtable, .?AVModelReferenceEffect@@: its scalar deleting destructor, written out). Destroys the object and
// returns its memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(ModelReferenceEffect* object, unsigned int flags)
{
    FUN_140c74a20(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140c76bf0

// @f4 0x140c76c50
namespace f4m_140c76c50 {
extern unsigned char DAT_1438cc980[];
extern uint32_t DAT_1438cce00;

void FUN_140c74890(void*);
void* FUN_141b0efd0(void*, int, int, int);
void FUN_141b0f450(void*, void*);

void FUN_140c76c50()
{
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    void* result = FUN_141b0efd0(DAT_1438cc980, 216, 0, 0);
    if (result != 0) {
        FUN_140c74890(result);
    }
}
}   // namespace f4m_140c76c50

// @f4 0x140c76cb0
namespace f4m_140c76cb0 {
class ReferenceEffectController;

class ReferenceEffect
{
public:
    char pad00[0x30];
    ReferenceEffectController* pController; // 0x30

    // src: PC_PDB_2019 0x140c76cb0
    virtual bool GetClearWhenCellIsUnloaded() const;
};

bool ReferenceEffect::GetClearWhenCellIsUnloaded() const
{
    char* value1 = *reinterpret_cast<char**>((char*)this + 0x30);
    if (value1 != 0) {
        char* value2 = *reinterpret_cast<char**>(value1);
        return (*reinterpret_cast<bool (***)(char*)>(value1))[22](value1);
    }
    return true;
}
}   // namespace f4m_140c76cb0

// @f4 0x140c76cd0
namespace f4m_140c76cd0 {
class ReferenceEffectController;

class ReferenceEffect
{
public:
    char pad00[0x30];
    ReferenceEffectController* pController; // 0x30

    // src: PC_PDB_2019 0x140c76cd0
    virtual bool GetManagerHandlesSaveLoad() const;
};

bool ReferenceEffect::GetManagerHandlesSaveLoad() const
{
    char* value1 = *reinterpret_cast<char**>((char*)this + 0x30);
    if (value1 != 0) {
        char* value2 = *reinterpret_cast<char**>(value1);
        return (*reinterpret_cast<bool (***)(char*)>(value1))[14](value1);
    }
    return true;
}
}   // namespace f4m_140c76cd0

// @f4 0x140c76cf0
namespace f4m_140c76cf0 {
struct NiRTTI;
extern const NiRTTI DAT_145a6aab0;

class ModelReferenceEffect {
public:
    virtual const NiRTTI* GetRTTI() const;
};

// src: RTTI identifies the class. Modding community identifies NiObject slot 2 as GetRTTI.
const NiRTTI* ModelReferenceEffect::GetRTTI() const
{
    return &DAT_145a6aab0;
}
}   // namespace f4m_140c76cf0

// @f4 0x140c76d00
namespace f4m_140c76d00 {
enum TEMP_EFFECT_TYPE : int
{
    TEMP_EFFECT_TERRAIN = 0,
    TEMP_EFFECT_WEAPON_BLOOD = 1,
    TEMP_EFFECT_DECAL = 2,
    TEMP_EFFECT_GEOMETRY_DECAL = 3,
    TEMP_EFFECT_PARTICLE = 4,
    TEMP_EFFECT_DEBRIS = 5,
    TEMP_EFFECT_SPG = 6,
    TEMP_EFFECT_DEFAULT = 7,
    REFERENCE_EFFECT_DEFAULT = 8,
    REFERENCE_EFFECT_MODEL = 9,
    REFERENCE_EFFECT_SHADER = 10,
    MAGIC_SUMMON_EFFECT = 11,
    TEMP_EFFECT_TYPE_COUNT = 12,
};

class ModelReferenceEffect
{
public:
    // src: PC_PDB_2019 0x140c76d00
    virtual TEMP_EFFECT_TYPE GetType() const;
};

TEMP_EFFECT_TYPE ModelReferenceEffect::GetType() const
{
    return (TEMP_EFFECT_TYPE)0x9u;
}
}   // namespace f4m_140c76d00

// @f4 0x140c76d10
namespace f4m_140c76d10 {
// src: REASONED tests whether any selected bits of the field are set.
bool DwordAtD0HasMaskBits(const uint32_t* fields, uint32_t mask) {
    return (fields[52] & mask) != 0;
}
}   // namespace f4m_140c76d10

// @f4 0x140c76d20
namespace f4m_140c76d20 {
extern char DAT_1458d5150;

class BGSProcedureRangeExecState
{
public:
    const void* FUN_140c76d20() const;
};

const void* BGSProcedureRangeExecState::FUN_140c76d20() const
{
    return &DAT_1458d5150;
}
}   // namespace f4m_140c76d20

// @f4 0x140c76d30
namespace f4m_140c76d30 {
extern char DAT_1458d5158;

class BGSProcedureRangeExecState
{
public:
    const void* FUN_140c76d30() const;
};

const void* BGSProcedureRangeExecState::FUN_140c76d30() const
{
    return &DAT_1458d5158;
}
}   // namespace f4m_140c76d30

// @f4 0x140c76d40
namespace f4m_140c76d40 {
class TESObjectREFR;

template<unsigned int, unsigned int>
class BSUntypedPointerHandle
{
};

template<class T, class Handle>
class BSPointerHandle
{
public:
    BSPointerHandle(unsigned int a_value) : value(a_value) {}

    unsigned int value;  // 00
};

class ReferenceEffect
{
public:
    unsigned long long unk00;  // 00
    unsigned long long unk08;  // 08
    unsigned long long unk10;  // 10
    unsigned long long unk18;  // 18
    unsigned long long unk20;  // 20
    unsigned long long unk28;  // 28
    unsigned long long unk30;  // 30
    unsigned int hTarget;  // 38

    // src: PC_PDB_2019 0x140c76d40
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> QTarget() const;
};

BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> ReferenceEffect::QTarget() const
{
    return BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>>(hTarget);
}
}   // namespace f4m_140c76d40

// @f4 0x140c76d50
namespace f4m_140c76d50 {
// An object with 32-bit flags at +0xc8.  src: reasoned name
struct Flags {
    char unknown000[0xc8];
    uint32_t bits;

    void FUN_140c76d50(uint32_t mask, bool on);
};

// Sets or clears the masked flags.
void Flags::FUN_140c76d50(uint32_t mask, bool on)
{
    if (on)
        bits |= mask;
    else
        bits &= ~mask;
}
}   // namespace f4m_140c76d50

// @f4 0x140c76d70
namespace f4m_140c76d70 {
// An object with 32-bit flags at +0xd0.
class ModelReferenceEffect
{
public:
    enum Flags : unsigned int;

    char unknown000[0xd0];
    unsigned int uiFlags;

    // src: PC_PDB_2019 0x140c76d70
    void SetFlag(Flags aeFlag, bool abValue);
};

// Sets or clears the masked flags.
void ModelReferenceEffect::SetFlag(Flags aeFlag, bool abValue)
{
    if (abValue)
        uiFlags |= (unsigned int)aeFlag;
    else
        uiFlags &= ~(unsigned int)aeFlag;
}
}   // namespace f4m_140c76d70

// @f4 0x140c76d90
namespace f4m_140c76d90 {
// Private stand-in (Q5 debt): a two-pointer record.
struct PairB220 {
    void* first;
    void* second;
};

// Initializes the record from the two arguments and returns it.
PairB220* FUN_140c76d90(PairB220* self, void* first, void* second)
{
    self->first = first;
    self->second = second;
    return self;
}
}   // namespace f4m_140c76d90

// @f4 0x140c76db0
namespace f4m_140c76db0 {
extern "C" void FUN_141b45660();

struct HolderStub
{
    void **current;
    void **slot;

    // src: reasoned name - picks the handler by whether the current entry and the new one are set, and stores the new
    // entry into the slot when the two picks agree.
    bool FUN_140c76db0(void **item);
};

bool HolderStub::FUN_140c76db0(void **item)
{
    void *existing = (*this->current == 0) ? 0 : (void *)&FUN_141b45660;
    void *incoming = (*item == 0) ? 0 : (void *)&FUN_141b45660;

    if (incoming == existing)
        *this->slot = item;

    return *this->slot == 0;
}
}   // namespace f4m_140c76db0

// @f4 0x140c76df0
namespace f4m_140c76df0 {
class Actor;
class MagicItem;
class EffectItem;

class ValueModifierEffect
{
public:
    const void* vtable;  // 0x00

    // src: PC_PDB_2019 0x140c8a820
    ValueModifierEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

class NightEyeEffect : public ValueModifierEffect
{
public:
    // src: PC_PDB_2019 0x140c76df0
    NightEyeEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect);
};

extern const char DAT_142d30a78;

// src: PC_PDB_2019 0x140c76df0
NightEyeEffect::NightEyeEffect(Actor* apCaster, MagicItem* apSpell, EffectItem* apEffect) :
    ValueModifierEffect(apCaster, apSpell, apEffect)
{
    vtable = &DAT_142d30a78;
}
}   // namespace f4m_140c76df0

// @f4 0x140c76e20
namespace f4m_140c76e20 {
extern "C" {
    extern __declspec(thread) uint32_t DAT_146a8c9c0;
    extern uint32_t DAT_1438cce00;
    extern uint8_t DAT_1438cc980[];
    extern void* DAT_142d30a78[];
    void FUN_141b0f450(void* mgr, uint32_t* state);
    void* __fastcall FUN_141b0efd0(void* mgr, uint64_t size, uint32_t align, bool aligned);
    void* FUN_140c8a820(void* mem, void* a, void* b, void* c);
}

struct _140c76e20_Tls {
    uint32_t prev;
    _140c76e20_Tls(uint32_t v) : prev(DAT_146a8c9c0) { DAT_146a8c9c0 = v; }
    ~_140c76e20_Tls() { DAT_146a8c9c0 = prev; }
};

struct _140c76e20_Obj {
    void* vtbl;
};

// Allocates and constructs an active effect instance under guarded TLS state.
// src: reasoned name
void* CreateEffect_140c76e20(void* a, void* b, void* c) {
    _140c76e20_Tls guard(0x5c);
    if (DAT_1438cce00 != 2) {
        FUN_141b0f450(DAT_1438cc980, &DAT_1438cce00);
    }
    _140c76e20_Obj* obj = (_140c76e20_Obj*)FUN_141b0efd0(DAT_1438cc980, 0xa8, 0, false);
    if (obj) {
        FUN_140c8a820(obj, a, b, c);
        obj->vtbl = DAT_142d30a78;
    } else {
        obj = 0;
    }
    return obj;
}
}   // namespace f4m_140c76e20

// @f4 0x140c76ef0
namespace f4m_140c76ef0 {
class ValueModifierEffect
{
protected:
    // src: PC_PDB_2019 0x140c8aee0
    virtual void Update(float afSecondsElapsed);
};

class NightEyeEffect : public ValueModifierEffect
{
protected:
    // src: PC_PDB_2019 0x140c76ef0
    virtual void Update(float afSecondsElapsed);
};

void NightEyeEffect::Update(float afSecondsElapsed)
{
    ValueModifierEffect::Update(afSecondsElapsed);
    return;
}
}   // namespace f4m_140c76ef0

// @f4 0x140c76f00
namespace f4m_140c76f00 {
class TESObjectREFR;

class MagicTarget
{
public:
	virtual void unk00();
	virtual void unk01();
	virtual TESObjectREFR* GetTargetStatsObject(); // slot 2
};

class ValueModifierEffect
{
protected:
	virtual void Start();
public:
	char pad08[0x50];
	MagicTarget* pTarget;	// 0x58
	char pad60[0x20];	// 0x60
	float fMagnitude;	// 0x80
};

class NightEyeEffect : public ValueModifierEffect
{
protected:
	// src: PC_PDB_2019 0x140c76f00
	virtual void Start();
};

// Resets the magnitude, then runs the base start and touches the target stats object.
void NightEyeEffect::Start()
{
	fMagnitude = 1.0f;
	ValueModifierEffect::Start();
	if (pTarget->GetTargetStatsObject())
	{
		pTarget->GetTargetStatsObject();
	}
}
}   // namespace f4m_140c76f00

// @f4 0x140c76f50
namespace f4m_140c76f50 {
class TESObjectREFR;

class MagicTarget
{
public:
	virtual void unk00();
	virtual void unk01();
	virtual TESObjectREFR* GetTargetStatsObject(); // slot 2
};

class ValueModifierEffect
{
protected:
	virtual void Finish();
public:
	char pad08[0x50];
	MagicTarget* pTarget;	// 0x58
};

class NightEyeEffect : public ValueModifierEffect
{
protected:
	// src: PC_PDB_2019 0x140c76f50
	virtual void Finish();
};

// src: PC_PDB_2019 0x140c76f50
void NightEyeEffect::Finish()
{
	ValueModifierEffect::Finish();
	if (pTarget->GetTargetStatsObject())
	{
		pTarget->GetTargetStatsObject();
	}
}
}   // namespace f4m_140c76f50

// @f4 0x140c76fa0
namespace f4m_140c76fa0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140c76fa0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140c76fa0

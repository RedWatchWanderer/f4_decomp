// src/f4staging/f4blk_140fb0000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include <stdint.h>
#include "TESForm.h"
#include "BSHandleRefObject.h"
#include "MemoryManager.h"

// @f4 0x140fb80c0
namespace f4m_140fb80c0 {
class Projectile
{
public:
    virtual ~Projectile();

    char pad08[0x258];
    volatile unsigned __int64 uiFlags;
};

class FlameProjectile : public Projectile
{
protected:
    virtual void Handle3DLoaded();
};

// src: PC_PDB_2019 0x140fb80c0
// Sets bit 3 and clears bits 0, 1, 4 and 5 in uiFlags.
void FlameProjectile::Handle3DLoaded()
{
    uiFlags = (uiFlags & ~(uint64_t)0x33) | 8;
}
}   // namespace f4m_140fb80c0

// @f4 0x140fb80e0
namespace f4m_140fb80e0 {
// src: modding community (BSHandleRefObject: reference count in the low 10 bits at +8, DeleteThis is vtable slot 1)
class FlameHandleRefObject {
public:
    virtual ~FlameHandleRefObject();
    virtual void DeleteThis();

    volatile long m_uiRefCount;  // 08
};

// src: modding community (TESObjectREFR: its BSHandleRefObject base at +0x20)
class TESObjectREFR {
public:
    uint8_t pad00[0x20];
    FlameHandleRefObject handleRef;  // 20
};

// src: modding community (an NiPointer to a reference: releasing it drops the handle reference count)
template <class T>
class NiPointer {
public:
    T* m_pObject;

    NiPointer() : m_pObject(0) {}
    ~NiPointer()
    {
        if (m_pObject) {
            FlameHandleRefObject* ref = &m_pObject->handleRef;
            if ((_InterlockedDecrement(&ref->m_uiRefCount) & 0x3FF) == 0) {
                ref->DeleteThis();
            }
        }
    }
};

template <unsigned int T1, unsigned int T2>
class BSUntypedPointerHandle {
public:
    uint32_t iBits;
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5>>
class BSPointerHandle : public Handle {
public:
    BSPointerHandle(const BSPointerHandle& other)
    {
        this->iBits = other.iBits;
    }
};

class HandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface {
public:
    static bool GetSmartPointer(const BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle, NiPointer<T>& spSmartPointerOut) throw();
};

extern TESObjectREFR* DAT_1459d6fd0;  // the player's reference

class Projectile;

struct VATS {
    enum VATS_MODE_ENUM : int;

    uint8_t pad00[0x40];
    VATS_MODE_ENUM eMode;                     // 40
    uint8_t pad44[0x14];
    NiPointer<Projectile> spFirstProjectile;  // 58
    NiPointer<Projectile> spLastProjectile;   // 60
};

extern VATS* DAT_1458e2a30;

class Projectile {
public:
    virtual void v000();

    uint8_t pad008[0x1a0];
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> hShooter;  // 1A8
};

class FlameProjectile : public Projectile {
protected:
    virtual bool ShouldUseDesiredTarget();
};

// True when VATS holds this projectile (in mode 1) and the projectile's shooter is the player.
// src: PC_PDB_2019 0x140fb80e0
bool FlameProjectile::ShouldUseDesiredTarget()
{
    bool bret = false;
    VATS* pinstanceS = DAT_1458e2a30;
    if (pinstanceS->eMode == 1 && (this == pinstanceS->spFirstProjectile.m_pObject || this == pinstanceS->spLastProjectile.m_pObject)) {
        NiPointer<TESObjectREFR> spshooter;
        BSPointerHandleManagerInterface<TESObjectREFR, HandleManager>::GetSmartPointer(
            BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>>(hShooter), spshooter);
        bret = spshooter.m_pObject && spshooter.m_pObject == DAT_1459d6fd0;
    }
    return bret;
}
}   // namespace f4m_140fb80e0

// @f4 0x140fb8180
namespace f4m_140fb8180 {
struct BGSSaveLoadBuffer {
    char* pBuffer;  // 00
};

class BGSSaveGameBuffer {
public:
    void* vtable;               // 00
    BGSSaveLoadBuffer Buffer;   // 08
    uint32_t iBufferSize;       // 10
    uint32_t iBufferPosition;   // 14

    template <class T>
    inline void SaveSimpleData(T value)
    {
        uint32_t size = iBufferPosition + sizeof(T);
        if (size > iBufferSize) {
            ExpandBuffer(size);
        }
        *reinterpret_cast<T*>(Buffer.pBuffer + iBufferPosition) = value;
        iBufferPosition = size;
    }

protected:
    void ExpandBuffer(unsigned int auiMinSize);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer {};

class Projectile {
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);

    uint8_t pad008[0x268];
};

class FlameProjectile : public Projectile {
protected:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);

    float fExpirationTimer;  // 270
    float fConeAngle;        // 274
};

// src: PC_PDB_2019 0x140fb8180
void FlameProjectile::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    Projectile::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveSimpleData(fExpirationTimer);
    apSaveGameBuffer->SaveSimpleData(fConeAngle);
}
}   // namespace f4m_140fb8180

// @f4 0x140fb8210
namespace f4m_140fb8210 {
// Loads a flame projectile from a save: the projectile's own state, then its expiration timer and cone angle.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class BGSLoadGameBuffer {
public:
    void LoadDataEndian(void* apData, unsigned int auiSize, unsigned int auiElementSize);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer {};

class Projectile {
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    unsigned char pad008[0x268];
};

class FlameProjectile : public Projectile {
protected:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);

    float fExpirationTimer;  // 270
    float fConeAngle;        // 274
};

// src: PC_PDB_2019 0x140fb8210
void FlameProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&fExpirationTimer, sizeof(fExpirationTimer), sizeof(fExpirationTimer));
    apLoadGameBuffer->LoadDataEndian(&fConeAngle, sizeof(fConeAngle), sizeof(fConeAngle));
}
}   // namespace f4m_140fb8210

// @f4 0x140fb8270
namespace f4m_140fb8270 {
class BGSLoadFormBuffer;

class Projectile
{
public:
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class FlameProjectile : public Projectile
{
protected:
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fb8270
void FlameProjectile::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::InitLoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140fb8270

// @f4 0x140fb8280
namespace f4m_140fb8280 {
class BGSLoadFormBuffer;

class Projectile
{
public:
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class FlameProjectile : public Projectile
{
protected:
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fb8280
void FlameProjectile::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::FinishLoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140fb8280

// @f4 0x140fb8290
namespace f4m_140fb8290 {
// Reverts a flame projectile: the projectile's own revert, then its expiration timer and cone angle go back to
// zero.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class BGSLoadFormBuffer;

class Projectile
{
public:
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);

    char pad08[0x268];
};

class FlameProjectile : public Projectile
{
protected:
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);

    float fExpirationTimer;
    float fConeAngle;
};

// src: PC_PDB_2019 0x140fb8290
void FlameProjectile::Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::Revert(apLoadGameBuffer);
    fExpirationTimer = 0.0f;
    fConeAngle = 0.0f;
}
}   // namespace f4m_140fb8290

// @f4 0x140fb82d0
namespace f4m_140fb82d0 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fb82d0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fb82d0

// @f4 0x140fb8350
namespace f4m_140fb8350 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fb8350(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fb8350

// @f4 0x140fb83e0
namespace f4m_140fb83e0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fb83e0(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140fb83e0

// @f4 0x140fb8430
namespace f4m_140fb8430 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fb8430(ManagedObject* const& object)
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
}   // namespace f4m_140fb8430

// @f4 0x140fb84b0
namespace f4m_140fb84b0 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140fb84b0(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140fb84b0

// @f4 0x140fb84d0
namespace f4m_140fb84d0 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* owner, void* entry);

bool FUN_140fb84d0(void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_140fb84d0

// @f4 0x140fb8548
namespace f4m_140fb8548 {
// src: RTTI FlameProjectile, TESForm and BSHandleRefObject subobjects
// Only the two bases involved in the destructor adjustment are shown.
class FlameProjectile : public TESForm, public BSHandleRefObject
{
public:
    FlameProjectile();
    virtual ~FlameProjectile();
};

// src: PC_PDB_2019 0x140fb8548
// The secondary table uses the adjusting entry for the virtual destructor.
FlameProjectile::FlameProjectile()
{
}
}   // namespace f4m_140fb8548

// @f4 0x140fb8554
namespace f4m_140fb8554 {
struct FlameProjectilePrimaryBase_140fb8554 {
    virtual ~FlameProjectilePrimaryBase_140fb8554();
    char pad[0x28];
};

struct FlameProjectileSecondaryBase_140fb8554 {
    virtual ~FlameProjectileSecondaryBase_140fb8554();
};

class FlameProjectile : public FlameProjectilePrimaryBase_140fb8554, public FlameProjectileSecondaryBase_140fb8554 {
public:
    // src: RTTI 0x140fb8554
    virtual ~FlameProjectile();
};


template <class T>
void InstantiateVtable_140fb8554() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fb8554<FlameProjectile>();
}   // namespace f4m_140fb8554

// @f4 0x140fb8560
namespace f4m_140fb8560 {
struct FlameProjectilePrimaryBase_140fb8560 {
    virtual ~FlameProjectilePrimaryBase_140fb8560();
    char pad[0x30];
};

struct FlameProjectileSecondaryBase_140fb8560 {
    virtual ~FlameProjectileSecondaryBase_140fb8560();
};

class FlameProjectile : public FlameProjectilePrimaryBase_140fb8560, public FlameProjectileSecondaryBase_140fb8560 {
public:
    // src: RTTI 0x140fb8560
    virtual ~FlameProjectile();
};


template <class T>
void InstantiateVtable_140fb8560() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fb8560<FlameProjectile>();
}   // namespace f4m_140fb8560

// @f4 0x140fb856c
namespace f4m_140fb856c {
struct FlameProjectilePrimaryBase_140fb856c {
    virtual ~FlameProjectilePrimaryBase_140fb856c();
    char pad[0x38];
};

struct FlameProjectileSecondaryBase_140fb856c {
    virtual ~FlameProjectileSecondaryBase_140fb856c();
};

class FlameProjectile : public FlameProjectilePrimaryBase_140fb856c, public FlameProjectileSecondaryBase_140fb856c {
public:
    // src: RTTI 0x140fb856c
    virtual ~FlameProjectile();
};


template <class T>
void InstantiateVtable_140fb856c() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fb856c<FlameProjectile>();
}   // namespace f4m_140fb856c

// @f4 0x140fb8578
namespace f4m_140fb8578 {
struct FlameProjectilePrimaryBase_140fb8578 {
    virtual ~FlameProjectilePrimaryBase_140fb8578();
    char pad[0x40];
};

struct FlameProjectileSecondaryBase_140fb8578 {
    virtual ~FlameProjectileSecondaryBase_140fb8578();
};

class FlameProjectile : public FlameProjectilePrimaryBase_140fb8578, public FlameProjectileSecondaryBase_140fb8578 {
public:
    // src: RTTI 0x140fb8578
    virtual ~FlameProjectile();
};


template <class T>
void InstantiateVtable_140fb8578() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fb8578<FlameProjectile>();
}   // namespace f4m_140fb8578

// @f4 0x140fb8584
namespace f4m_140fb8584 {
struct FlameProjectilePrimaryBase_140fb8584 {
    virtual ~FlameProjectilePrimaryBase_140fb8584();
    char pad[0x48];
};

struct FlameProjectileSecondaryBase_140fb8584 {
    virtual ~FlameProjectileSecondaryBase_140fb8584();
};

class FlameProjectile : public FlameProjectilePrimaryBase_140fb8584, public FlameProjectileSecondaryBase_140fb8584 {
public:
    // src: RTTI 0x140fb8584
    virtual ~FlameProjectile();
};


template <class T>
void InstantiateVtable_140fb8584() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fb8584<FlameProjectile>();
}   // namespace f4m_140fb8584

// @f4 0x140fb8590
namespace f4m_140fb8590 {
struct FlameProjectilePrimaryBase_140fb8590 {
    virtual ~FlameProjectilePrimaryBase_140fb8590();
    char pad[0x50];
};

struct FlameProjectileSecondaryBase_140fb8590 {
    virtual ~FlameProjectileSecondaryBase_140fb8590();
};

class FlameProjectile : public FlameProjectilePrimaryBase_140fb8590, public FlameProjectileSecondaryBase_140fb8590 {
public:
    // src: RTTI 0x140fb8590
    virtual ~FlameProjectile();
};


template <class T>
void InstantiateVtable_140fb8590() {
    T obj;
    (void)&obj;
}

template void InstantiateVtable_140fb8590<FlameProjectile>();
}   // namespace f4m_140fb8590

// @f4 0x140fb85a0
namespace f4m_140fb85a0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class FlameProjectile;

void FUN_140fc9df0(FlameProjectile* object);  // FlameProjectile's destructor

// src: RTTI (slot 0 of FlameProjectile's vtable, .?AVFlameProjectile@@: its scalar deleting destructor, written out). Destroys the object and
// returns its (aligned) memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(FlameProjectile* object, unsigned int flags)
{
    FUN_140fc9df0(object);
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, true);
    }
    return object;
}
}   // namespace f4m_140fb85a0

// @f4 0x140fb86c0
namespace f4m_140fb86c0 {
extern unsigned char* DAT_1458cd0a0;
void FUN_14000eea0(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fb86c0(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_14000eea0(DAT_1458cd0a0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fb86c0

// @f4 0x140fb8710
namespace f4m_140fb8710 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1458cd0a0;

void FUN_14000e040(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fb8710(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140fb8710

// @f4 0x140fb8cb0
namespace f4m_140fb8cb0 {
class BGSDecalGroup {
public:
    ~BGSDecalGroup() throw();
    void RemoveAllDecals() throw();
};

class MemoryManager {
    friend class GrenadeProjectile;

public:
    char bInitialized;
    void Deallocate(void* apMem, bool abAlignmentRequired) throw();

protected:
    static void UpdateInitState(char* apInstanceBuffer, unsigned int* apuiInitFence) throw();
};

class Projectile {
public:
    virtual ~Projectile() throw();

    char pad08[0x18];
    void** pVtable20;
    char pad28[0x8];
    void** pVtable30;
    void** pVtable38;
    void** pVtable40;
    void** pVtable48;
    void** pVtable50;
    void** pVtable58;
    char pad60[0x210];
};

class GrenadeProjectile : public Projectile {
public:
    virtual ~GrenadeProjectile() throw();

    BGSDecalGroup* pDecalGroup;  // 270
};

extern unsigned int DAT_1438cce00;
extern MemoryManager DAT_1438cc980;
extern void* DAT_142d55db8[];
extern void* DAT_142d56510[];
extern void* DAT_142d56528[];
extern void* DAT_142d56540[];
extern void* DAT_142d56558[];
extern void* DAT_142d56578[];
extern void* DAT_142d56650[];
extern void* DAT_142d56678[];

// src: PC_PDB_2019 0x140fb8cb0
GrenadeProjectile::~GrenadeProjectile() throw()
{
    *reinterpret_cast<void***>(this) = DAT_142d55db8;
    pVtable20 = DAT_142d56510;
    pVtable30 = DAT_142d56528;
    pVtable38 = DAT_142d56540;
    pVtable40 = DAT_142d56558;
    pVtable48 = DAT_142d56578;
    pVtable50 = DAT_142d56650;
    pVtable58 = DAT_142d56678;
    BGSDecalGroup* v0 = pDecalGroup;
    if (v0) {
        v0->RemoveAllDecals();
    }
    BGSDecalGroup* v1 = pDecalGroup;
    if (v1) {
        v1->~BGSDecalGroup();
        if (DAT_1438cce00 != 2) {
            MemoryManager::UpdateInitState(&DAT_1438cc980.bInitialized, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(v1, false);
    }
}
}   // namespace f4m_140fb8cb0

// @f4 0x140fb8fd0
namespace f4m_140fb8fd0 {
class GrenadeProjectile
{
public:
    virtual bool IsGrenadeProjectile() const;
};

// src: PC_PDB_2019 0x140fb8fd0
bool GrenadeProjectile::IsGrenadeProjectile() const
{
    return true;
}
}   // namespace f4m_140fb8fd0

// @f4 0x140fb8fe0
namespace f4m_140fb8fe0 {
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
};

class TaskQueueInterface
{
public:
    void QueueSetLightState(TESObjectREFR& arRef, bool abValue);
};

extern "C" TaskQueueInterface* DAT_145ac64f0;

class Projectile : public TESObjectREFR
{
public:
    char pad08[0x258];
    unsigned __int64 uiFlags;
};

class GrenadeProjectile : public Projectile
{
public:
    virtual void Process3D();
};

// src: PC_PDB_2019 0x140fb8fe0
// Queues a light state update based on bit 9 of uiFlags.
void GrenadeProjectile::Process3D()
{
    bool abValue = (~(uiFlags >> 9) & 1) != 0;
    DAT_145ac64f0->QueueSetLightState(*this, abValue);
}
}   // namespace f4m_140fb8fe0

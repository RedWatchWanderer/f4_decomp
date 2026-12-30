// src/f4staging/f4blk_140fa0000_5_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <intrin.h>
#include "BSFixedString.h"
#include "NiRefObject.h"
#include "BSSpinLock.h"
#include "BSTArray.h"

// @f4 0x140fa5210
namespace f4m_140fa5210 {
class NiAVObject;

namespace BSVisit {
enum BSVisitControl : int;

template <typename Visitor>
BSVisitControl TraverseScenegraphNodes(NiAVObject* ap3D, const Visitor& visitor);
}

class Projectile
{
public:
    virtual void Set3D(NiAVObject* apObject, bool abQueue3DTasks);
};

class BeamProjectile : public Projectile
{
protected:
    virtual void Set3D(NiAVObject* apObject, bool abQueue3DTasks);
};

// src: PC_PDB_2019 0x140fa5210
void BeamProjectile::Set3D(NiAVObject* apObject, bool abQueue3DTasks)
{
    typedef NiAVObject* (*Get3DFn)(BeamProjectile*);
    NiAVObject* pcurrent3D = reinterpret_cast<Get3DFn>((*reinterpret_cast<void***>(this))[0x460 / 8])(this);
    if (pcurrent3D != nullptr && pcurrent3D != apObject)
    {
        auto visitor = [this]() {};
        BSVisit::TraverseScenegraphNodes(pcurrent3D, visitor);
    }
    Projectile::Set3D(apObject, abQueue3DTasks);
}
}   // namespace f4m_140fa5210

// @f4 0x140fa55a0
namespace f4m_140fa55a0 {
class BeamProjectile
{
protected:
    virtual bool GetKillOnCollision() const;
};

// src: PC_PDB_2019 0x140fa55a0
bool BeamProjectile::GetKillOnCollision() const
{
    return false;
}
}   // namespace f4m_140fa55a0

// @f4 0x140fa55b0
namespace f4m_140fa55b0 {
class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class TESObjectREFR;
class Explosion;

class CFilter
{
public:
    unsigned int uiFilter;
};

struct hknpBodyId
{
    int value;
};

struct BGSProjectileData
{
    unsigned int iFlags;
};

class BGSProjectile
{
public:
    uint8_t           pad00[0xC0];
    BGSProjectileData Data; // 0xC0
};

class Projectile;

struct BeamProjectileImpactEvent
{
    Projectile* pProjectile;  // 0x00
    NiPoint3    ContactPoint; // 0x08
};

template <typename T>
class BSTEventSource
{
public:
    void Notify(const T& arEvent);

    unsigned char mLock; // 0x00
};

extern "C" int DAT_1438cce04;

class Projectile
{
public:
    struct ImpactCreation
    {
        NiPoint3       ContactPoint;    // 0x00
        uint8_t        pad0C[0x14];
        TESObjectREFR* pCollidee;       // 0x20
        CFilter        CollisionFilter; // 0x28
        hknpBodyId     CollisionBodyId; // 0x2C
        uint8_t        pad30[0x5];
        bool           bBackface;       // 0x35
    };

    struct ImpactData
    {
        uint8_t pad00[0x20];
        struct
        {
            int iBits;
        } hCollidee; // 0x20
        uint8_t pad24[0x3C];

        ~ImpactData();
    };

    struct ImpactArray
    {
        ImpactData* pBuffer; // 0x00
        uint8_t     pad08[0x08];
        int         iSize;   // 0x10
    };

    BGSProjectile* GetProjectileBase() const;

protected:
    static bool IsValidImpact(TESObjectREFR* apCollidee, CFilter aiFilter, Projectile* apProjectile, hknpBodyId aHitBodyId);
    virtual unsigned int AddImpact(const ImpactCreation& arCData);
    Explosion* CheckExplosion(float afDelta);

public:
    uint8_t     pad008[0x108];
    ImpactArray ImpactsA;      // 0x110
    uint8_t     pad128[0x148];
};

class BeamProjectile : public Projectile
{
protected:
    virtual unsigned int AddImpact(const ImpactCreation& arCData);

public:
    uint8_t                                   pad270[0x08];
    BSTEventSource<BeamProjectileImpactEvent> eventSource;  // 0x278
    uint8_t                                   pad279[0x105];
    bool                                      bDealtDamage; // 0x37E
};

// src: PC_PDB_2019 0x140fa55b0
unsigned int BeamProjectile::AddImpact(const ImpactCreation& arCData)
{
    BeamProjectileImpactEvent event;
    CFilter filter = arCData.CollisionFilter;
    bool valid = Projectile::IsValidImpact(arCData.pCollidee, filter, this, arCData.CollisionBodyId);
    if (valid)
    {
        BGSProjectile* base = GetProjectileBase();
        unsigned char flag = static_cast<unsigned char>(base->Data.iFlags >> 0xc);
        ImpactData* value10 = ImpactsA.pBuffer;
        if ((1 & flag) != 0 && ImpactsA.pBuffer != nullptr)
        {
            ImpactData* value9 = ImpactsA.pBuffer;
            if (ImpactsA.iSize != 0)
            {
                int count32 = ImpactsA.iSize;
                ImpactData* cur = ImpactsA.pBuffer;
                unsigned __int64 count = static_cast<unsigned int>(count32);
                do
                {
                    cur->~ImpactData();
                    ++cur;
                    --count;
                } while (count != 0);
                value9 = cur;
            }
            ImpactsA.iSize = 0;
            value10 = value9;
        }
        float x = arCData.ContactPoint.x;
        float y = arCData.ContactPoint.y;
        event.pProjectile = this;
        event.ContactPoint.x = x;
        float z = arCData.ContactPoint.z;
        event.ContactPoint.y = y;
        event.ContactPoint.z = z;
        eventSource.Notify(event);
        unsigned int uiimpactIndex = Projectile::AddImpact(arCData);
        if (static_cast<int>(uiimpactIndex) != -1 && !arCData.bBackface)
        {
            CheckExplosion(0.0f);
        }
        BGSProjectile* base2 = GetProjectileBase();
        unsigned char flag2 = static_cast<unsigned char>(base2->Data.iFlags >> 0xc);
        if ((flag2 & 1) != 0 && uiimpactIndex != static_cast<unsigned int>(-1))
        {
            if (bDealtDamage)
            {
                ImpactsA.pBuffer[uiimpactIndex].hCollidee.iBits = DAT_1438cce04;
            }
            bDealtDamage = true;
        }
        return uiimpactIndex;
    }
    return static_cast<unsigned int>(-1);
}
}   // namespace f4m_140fa55b0

// @f4 0x140fa5700
namespace f4m_140fa5700 {
// src: modding community (BSHandleRefObject: reference count in the low 10 bits at +8, DeleteThis is vtable slot 1)
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    volatile long m_uiRefCount; // 0x08
};

// src: modding community (TESObjectREFR: its BSHandleRefObject base at +0x20)
class TESObjectREFR
{
public:
    uint8_t           pad00[0x20];
    BSHandleRefObject handleRef; // 0x20
};

class HandleManager;

// src: modding community (an NiPointer to a reference: releasing it drops the handle reference count)
template <typename T>
class NiPointer
{
public:
    T* m_pObject;
};

template <>
class NiPointer<TESObjectREFR>
{
public:
    TESObjectREFR* m_pObject;

    NiPointer() : m_pObject(0) {}
    ~NiPointer()
    {
        if (m_pObject)
        {
            BSHandleRefObject* ref = &m_pObject->handleRef;
            if ((_InterlockedDecrement(&ref->m_uiRefCount) & 0x3FF) == 0)
            {
                ref->DeleteThis();
            }
        }
    }
};

// src: modding community (BSUntypedPointerHandle: a 32-bit handle to a reference)
template <unsigned int Bits1, unsigned int Bits2>
class BSUntypedPointerHandle
{
public:
    uint32_t iBits;

    BSUntypedPointerHandle(const BSUntypedPointerHandle& other) : iBits(other.iBits) {}
};

template <typename T, typename Handle>
class BSPointerHandle : public Handle
{
public:
    BSPointerHandle(const BSPointerHandle& other) : Handle(other) {}
};

extern TESObjectREFR* DAT_1459d6fd0; // TESObjectREFR::pPlayerRefr

template <typename T, typename Manager>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(
        const BSPointerHandle<T, BSUntypedPointerHandle<21, 5>>& aHandle,
        NiPointer<T>& spSmartPointerOut) throw();
};

class Projectile;

struct VATS
{
    enum VATS_MODE_ENUM : int;

    uint8_t               pad00[0x40];
    VATS_MODE_ENUM        eMode;             // 0x40
    uint8_t               pad44[0x14];
    NiPointer<Projectile> spFirstProjectile; // 0x58
    NiPointer<Projectile> spLastProjectile;  // 0x60
};

extern VATS* DAT_1458e2a30;

extern uint32_t DAT_1438cce04; // BSUntypedPointerHandle<21,5>::hNull

class Projectile
{
public:
    virtual bool ShouldUseDesiredTarget();

    uint8_t pad008[0x1A0];
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> hShooter;       // 0x1A8
    BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>> hDesiredTarget; // 0x1AC
    uint8_t  pad1B0[0x260 - 0x1B0];
    uint64_t uiFlags;                                                             // 0x260

    bool IsFlag29() const
    {
        return (uiFlags >> 29) & 1;
    }
};

class BeamProjectile : public Projectile
{
protected:
    virtual bool ShouldUseDesiredTarget();
};

// src: PC_PDB_2019 0x140fa5700
// True when the projectile is flagged (bit 29 of uiFlags); otherwise when it has a desired target, VATS holds it
// (in mode 1) and its shooter is the player.
bool BeamProjectile::ShouldUseDesiredTarget()
{
    bool bret = IsFlag29();
    if (!bret && hDesiredTarget.iBits != DAT_1438cce04)
    {
        VATS* vats = DAT_1458e2a30;
        if (static_cast<int>(vats->eMode) == 1
            && (this == vats->spFirstProjectile.m_pObject || this == vats->spLastProjectile.m_pObject))
        {
            NiPointer<TESObjectREFR> spshooter;
            BSPointerHandleManagerInterface<TESObjectREFR, HandleManager>::GetSmartPointer(
                BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>>(hShooter),
                spshooter);
            bret = spshooter.m_pObject && spshooter.m_pObject == DAT_1459d6fd0;
        }
    }
    return bret;
}
}   // namespace f4m_140fa5700

// @f4 0x140fa57c0
namespace f4m_140fa57c0 {
class BGSSaveFormBuffer;

class Projectile
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

class BeamProjectile : public Projectile
{
protected:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};

// src: PC_PDB_2019 0x140fa57c0
void BeamProjectile::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    Projectile::SaveGame(apSaveGameBuffer);
}
}   // namespace f4m_140fa57c0

// @f4 0x140fa57d0
namespace f4m_140fa57d0 {
class BGSLoadFormBuffer;

class Projectile
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class BeamProjectile : public Projectile
{
protected:
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fa57d0
void BeamProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::LoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140fa57d0

// @f4 0x140fa57e0
namespace f4m_140fa57e0 {
class BGSLoadFormBuffer;

class Projectile
{
public:
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class BeamProjectile : public Projectile
{
protected:
    virtual void InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fa57e0
void BeamProjectile::InitLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::InitLoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140fa57e0

// @f4 0x140fa57f0
namespace f4m_140fa57f0 {
class BGSLoadFormBuffer;

class Projectile
{
public:
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

class BeamProjectile : public Projectile
{
protected:
    virtual void FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fa57f0
void BeamProjectile::FinishLoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::FinishLoadGame(apLoadGameBuffer);
}
}   // namespace f4m_140fa57f0

// @f4 0x140fa5800
namespace f4m_140fa5800 {
class BGSLoadFormBuffer;

class Projectile
{
public:
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);
};

class BeamProjectile : public Projectile
{
protected:
    virtual void Revert(BGSLoadFormBuffer* apLoadGameBuffer);
};

// src: PC_PDB_2019 0x140fa5800
void BeamProjectile::Revert(BGSLoadFormBuffer* apLoadGameBuffer)
{
    Projectile::Revert(apLoadGameBuffer);
}
}   // namespace f4m_140fa5800

// @f4 0x140fa5810
namespace f4m_140fa5810 {
class NiAVObject;

namespace ScaleBeamUtil {
void ScaleYRotation(NiAVObject& arGeometry, float afScale);
}

class BeamProjectile
{
protected:
    float FindBeamLength(NiAVObject* ap3D);
    void  ScaleBeam3D(NiAVObject* ap3D);

public:
    uint8_t pad000[0x220];
    float   fRange; // 0x220
};

// src: PC_PDB_2019 0x140fa5810
void BeamProjectile::ScaleBeam3D(NiAVObject* ap3D)
{
    const float fbaseLength = FindBeamLength(ap3D);
    if (fbaseLength > 0.0f && ap3D != nullptr)
    {
        float value = fRange / fbaseLength;
        ScaleBeamUtil::ScaleYRotation(*ap3D, value);
    }
}
}   // namespace f4m_140fa5810

// @f4 0x140fa5860
namespace f4m_140fa5860 {
extern uint32_t DAT_145ad6c48;
extern void DAT_142be84a0();

void FUN_141b41d40(void*, const char*);
int FUN_142936bcc(void (*func)());

class NiAVObject;
extern BSFixedString DAT_145ad6c40;

class BeamProjectileBase
{
public:
    virtual NiAVObject* GetModel();
};

class BeamProjectile : public BeamProjectileBase
{
protected:
    float FindBeamLength(NiAVObject* obj);
private:
    uint8_t pad08[0x370];
public:
    float fBaseModelLength;
};

struct GetModelVTable {
    char pad[0x460];
    NiAVObject* (*pfnGetModel)(BeamProjectile*);
};

struct BSUtilities {
    static NiAVObject* GetObjectByName(NiAVObject* root, const BSFixedString& name, bool arg3, bool arg4);
};

// src: PC_PDB_2019 0x140fa5860
float BeamProjectile::FindBeamLength(NiAVObject* __formal)
{
    float length = fBaseModelLength;
    if (!(length > 0.0f)) {
        if (!(DAT_145ad6c48 & 1)) {
            DAT_145ad6c48 |= 1;
            FUN_141b41d40(&DAT_145ad6c40, "BeamEnd");
            FUN_142936bcc(DAT_142be84a0);
        }
        GetModelVTable* vt = *(GetModelVTable**)this;
        NiAVObject* model = vt->pfnGetModel(this);
        NiAVObject* beamEnd = BSUtilities::GetObjectByName(model, DAT_145ad6c40, true, true);
        if (beamEnd) {
            length = *(float*)((uint8_t*)beamEnd + 0x64);
            fBaseModelLength = length;
        }
    }
    return length;
}
}   // namespace f4m_140fa5860

// @f4 0x140fa5920
namespace f4m_140fa5920 {
struct NiRTTI {
    const char* name;
    const NiRTTI* baseRTTI;
};

class NiTimeController;

class NiObjectNET : public NiRefObject {
public:
    const char* name;
    NiTimeController* controllers;
};

class NiAVObject : public NiObjectNET {
};

class NiTimeController : public NiRefObject {
public:
    uint16_t flags;
    float frequency;
    float phase;
    float loKeyTime;
    float hiKeyTime;
    float startTime;
    float lastTime;
    float weightedTime;
    float scaledTime;
    NiObjectNET* target;
    NiTimeController* next;
};

struct BSProceduralGeomEvent;

template <class Event>
class BSTEventSink {
public:
    virtual ~BSTEventSink();
};

template <class Event>
class BSTEventSource {
public:
    BSSpinLock lock;
    BSTArrayHeapAllocator sinksAlloc;
    BSTArrayBase sinksBase;
    BSTArrayHeapAllocator pendingRegAlloc;
    BSTArrayBase pendingRegBase;
    BSTArrayHeapAllocator pendingUnregAlloc;
    BSTArrayBase pendingUnregBase;
    bool notifying;
};

class BSProceduralLightningController : public NiTimeController {
public:
    BSTEventSource<BSProceduralGeomEvent> eventSource;
};

struct Pad64 {
    uint64_t u0;
    uint64_t u1;
    uint64_t u2;
    uint64_t u3;
    uint64_t u4;
    uint64_t u5;
    uint64_t u6;
    uint64_t u7;
};

class Projectile {
public:
    virtual ~Projectile();

    Pad64 unk08;
    Pad64 unk48;
    Pad64 unk88;
    Pad64 unkc8;
    Pad64 unk108;
    Pad64 unk148;
    Pad64 unk188;
    Pad64 unk1c8;
    Pad64 unk208;
    uint64_t unk248;
    uint64_t unk250;
    uint64_t unk258;
    uint64_t unk260;
    uint64_t unk268;
};

class BeamProjectile : public Projectile, public BSTEventSink<BSProceduralGeomEvent> {
};

extern const NiRTTI DAT_14609bd48;  // BSProceduralLightningController::Ni_RTTI
BSProceduralLightningController* FUN_141b97e00(NiObjectNET* obj, const NiRTTI* rtti);
void FUN_140fa73e0(BSTEventSource<BSProceduralGeomEvent>* source, BSTEventSink<BSProceduralGeomEvent>* sink);

enum BSVisitControl {
    kContinue = 0,
    kStop = 1
};

// Scenegraph visitor that detaches a BeamProjectile event sink from procedural lightning controllers.
struct UnregisterLightningSinkFunctor {
    BeamProjectile* beam;

    BSVisitControl operator()(NiAVObject* obj);
};

// src: reasoned
BSVisitControl UnregisterLightningSinkFunctor::operator()(NiAVObject* obj) {
    BSProceduralLightningController* controller = FUN_141b97e00(obj, &DAT_14609bd48);
    if (controller) {
        FUN_140fa73e0(&controller->eventSource, beam);
    }
    return kContinue;
}
}   // namespace f4m_140fa5920

// @f4 0x140fa5980
namespace f4m_140fa5980 {
// Gamebryo's run-time type information: a class name and the base class's RTTI.  src: modding community
class NiRTTI {
public:
    const NiRTTI* GetBaseRTTI() const { return pBaseRTTI; }

    const char* pcName;           // 0x00
    const NiRTTI* pBaseRTTI;      // 0x08
};

// src: RTTI; only what this function needs
class NiObject : public NiRefObject {
public:
    virtual const NiRTTI* GetRTTI() const;                                                // slot 2

    bool IsKindOf(const NiRTTI* apRTTI) const
    {
        const NiRTTI* pRTTI = GetRTTI();
        while (pRTTI) {
            if (pRTTI == apRTTI)
                return true;
            pRTTI = pRTTI->GetBaseRTTI();
        }
        return false;
    }

    static NiObject* DynamicCast(const NiRTTI* apRTTI, NiObject* apObject)
    {
        return apObject && apObject->IsKindOf(apRTTI) ? apObject : 0;
    }
};

extern NiRTTI DAT_145c0bd50;      // NiParticleSystem::ms_RTTI (reasoned)
extern NiRTTI DAT_145c0be30;      // the RTTI of the modifiers whose size is scaled (reasoned)

// A particle modifier with a size factor at 0x7c (reasoned).
class NiPSysModifier : public NiObject {
public:
    char acUnknown10[0x7c - 0x10];
    float fScale;                 // 0x7c
};

// A Gamebryo pointer list node and list.  src: modding community
struct NiTListItem {
    NiTListItem* pNext;           // 0x00
    NiTListItem* pPrev;           // 0x08
    NiPSysModifier* pElement;     // 0x10
};

class BSGeometry : public NiObject {
public:
    char acUnknown10[0x160 - 0x10];
};

class NiParticleSystem : public BSGeometry {
public:
    unsigned int GetModifierCount() const { return uiModifierCount; }

    // Gamebryo's list walk: the element at the position, and the position moves on.
    typedef void* NiTListIterator;

    NiTListIterator GetHeadPos() const { return pModifierHead; }

    static NiPSysModifier* const& GetNext(NiTListIterator& arPos)
    {
        NiPSysModifier* const& rElement = static_cast<NiTListItem*>(arPos)->pElement;
        arPos = static_cast<NiTListItem*>(arPos)->pNext;
        return rElement;
    }

    NiPSysModifier* GetModifierAt(unsigned int auiIndex) const
    {
        if (auiIndex >= uiModifierCount)
            return 0;
        unsigned int i = 0;
        NiTListIterator kPos = GetHeadPos();
        while (kPos) {
            NiPSysModifier* pModifier = GetNext(kPos);
            if (i++ == auiIndex)
                return pModifier;
        }
        return 0;
    }

    char acUnknown160[0x170 - 0x160];
    NiTListItem* pModifierHead;   // 0x170
    NiTListItem* pModifierTail;   // 0x178
    unsigned int uiModifierCount; // 0x180
};

namespace ScaleBeamUtil {
    void ScaleParticleSystem(BSGeometry& arGeometry, float afScale);
}

// Scales the size of a beam's particles.  src: PC_PDB_2019 0x140fa5980
void ScaleBeamUtil::ScaleParticleSystem(BSGeometry& arGeometry, float afScale)
{
    NiParticleSystem* pSystem = static_cast<NiParticleSystem*>(NiObject::DynamicCast(&DAT_145c0bd50, &arGeometry));
    if (pSystem) {
        for (unsigned int i = 0; i < pSystem->GetModifierCount(); ++i) {
            NiPSysModifier* pModifier = static_cast<NiPSysModifier*>(NiObject::DynamicCast(&DAT_145c0be30, pSystem->GetModifierAt(i)));
            if (pModifier)
                pModifier->fScale *= afScale;
        }
    }
}
}   // namespace f4m_140fa5980

// @f4 0x140fa5d10
namespace f4m_140fa5d10 {
extern unsigned char* DAT_1438ccfd8;
void FUN_140006840(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fa5d10(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006840(DAT_1438ccfd8 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fa5d10

// @f4 0x140fa5d90
namespace f4m_140fa5d90 {
extern unsigned char* DAT_1438ccfd0;
void FUN_140006a20(void* apList, void* apObject, unsigned int auiValue);

bool FUN_140fa5d90(unsigned int* apValue, void** appObject)
{
	if (*appObject)
		FUN_140006a20(DAT_1438ccfd0 + 0x200, *appObject, *apValue);
	return false;
}
}   // namespace f4m_140fa5d90

// @f4 0x140fa5e20
namespace f4m_140fa5e20 {
// The singleton is BSResource::EntryDB for BSStaticTriShapeDB (src: constructor RTTI).
extern unsigned char* DAT_1438ccfd8;
extern void FUN_140004050(void* database, void** handle);

bool FUN_140fa5e20(void*, void** handle)
{
    FUN_140004050(DAT_1438ccfd8, handle);
    return true;
}
}   // namespace f4m_140fa5e20

// @f4 0x140fa5e40
namespace f4m_140fa5e40 {
extern void* DAT_1438ccfd8;
void FUN_140004050(void* owner, void* entry);

bool FUN_140fa5e40(void* entry)
{
    FUN_140004050(DAT_1438ccfd8, entry);
    return true;
}
}   // namespace f4m_140fa5e40

// @f4 0x140fa5e90
namespace f4m_140fa5e90 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fa5e90(void* context, ManagedObject* const& object)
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
}   // namespace f4m_140fa5e90

// @f4 0x140fa5ee0
namespace f4m_140fa5ee0 {
// An object with a lock-free state word: bits 28-30 hold its state.  src: reasoned name
struct ManagedObject {
    uint64_t unk00;
    uint32_t unk08;
    volatile uint32_t flags;
};

extern void* DAT_1438ccfd0;

void FUN_1400041b0(void* list, ManagedObject* object);

// Hands the object to the global manager when it is in state 1 or 2; always returns true.
bool FUN_140fa5ee0(ManagedObject* const& object)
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
}   // namespace f4m_140fa5ee0

// @f4 0x140fa5fb0
namespace f4m_140fa5fb0 {
struct Arr { void* data; uint8_t unknown8[8]; uint32_t count; };
// Finds the first slot at or after start matching the key, returning its index or -1.
int FUN_140fa5fb0(Arr* arr, void* key, uint32_t start)
{
    int result = -1;
    uint32_t count = arr->count;
    for (uint32_t i = start; i < count && result == -1; ++i) {
        if (((void**)arr->data)[i] == *(void**)key)
            result = i;
    }
    return result;
}
}   // namespace f4m_140fa5fb0

// src/f4staging/f4blk_140fa0000_8_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <math.h>
#include "hkPlanarPrelude.h"
#include "havok_base.h"
#include "TESForm.h"
#include "NiRefObject.h"

// @f4 0x140fa8070
namespace f4m_140fa8070 {
class TESObjectREFR;

class CFilter {
public:
    unsigned int uiFilter;
};

struct hknpBodyId {
    uint32_t value;
};

struct ImpactsArray {
    char pad00[0x10];
    uint32_t iSize;
    char pad14[4];
};

class Projectile {
public:
    struct ImpactCreation {
        char pad00[0x20];
        TESObjectREFR* pCollidee;   // 0x20
        CFilter CollisionFilter;    // 0x28
        hknpBodyId CollisionBodyId; // 0x2C
    };

protected:
    static bool IsValidImpact(TESObjectREFR* apCollidee, CFilter aiFilter, Projectile* apProjectile, hknpBodyId aHitBodyId);
    virtual unsigned int AddImpact(const ImpactCreation& arCData);

    char pad008[0x108];
    ImpactsArray ImpactsA;          // 0x110
    char pad128[0x138];
    uint32_t uiFlags;               // 0x260
    char pad264[0xC];
};

class ConeProjectile : public Projectile {
public:
    enum ImpactResult : int {
        IR_NONE = 0,
        IR_DESTROY = 1,
    };

protected:
    virtual unsigned int AddImpact(const Projectile::ImpactCreation& arCData);

    ImpactResult eImpactResult;     // 0x270
};

// src: PC_PDB_2019 0x140fa8070
unsigned int ConeProjectile::AddImpact(const Projectile::ImpactCreation& arCData)
{
    if (Projectile::IsValidImpact(arCData.pCollidee, arCData.CollisionFilter, this, arCData.CollisionBodyId)) {
        unsigned int uiimpactIndex = Projectile::AddImpact(arCData);
        if (uiimpactIndex != static_cast<unsigned int>(-1) &&
            ImpactsA.iSize != 0 &&
            (*reinterpret_cast<const unsigned char*>(&uiFlags) & 1) != 0 &&
            ((static_cast<unsigned char>(*reinterpret_cast<const uint16_t*>(&uiFlags) >> 1)) & 1) == 0) {
            eImpactResult = IR_NONE;
        }
        return uiimpactIndex;
    }
    return static_cast<unsigned int>(-1);
}
}   // namespace f4m_140fa8070

// @f4 0x140fa89a0
namespace f4m_140fa89a0 {
class BGSProjectile
{
public:
    uint8_t pad000[0xc0];
    uint32_t iFlags;            // 0xc0
    float fGravity;             // 0xc4
    uint8_t pad0c8[0x120 - 0xc8];
    float fConeSpread;          // 0x120
    float fCollisionRadius;     // 0x124

    bool IgnoresGravity() const { return ((iFlags >> 17) & 1) != 0; }
    float GetGravity() const { if (IgnoresGravity()) return DAT_142c48d60; return fGravity; }
    bool GetFlag1() const { return (iFlags & 1) != 0; }
    static const float DAT_142c48d60;
};

class VATS
{
public:
    uint8_t pad000[0x40];
    int eMode;                  // 0x40
};
extern VATS* DAT_1458e2a30;
extern const float DAT_1437b2ad8;

class Projectile
{
public:
    virtual ~Projectile();
    BGSProjectile* GetProjectileBase() const;
    void SetFlag(uint64_t uiFlag, bool bSet) { if (bSet) uiFlags |= uiFlag; else uiFlags &= ~uiFlag; }
protected:
    virtual void Handle3DLoaded();
public:
    uint8_t pad008[0x260 - 8];
    uint64_t uiFlags;           // 0x260
    bool bArtRequested;         // 0x268
    bool bAnimationsLoaded;     // 0x269
};

struct hknpBodyId { uint32_t value; };

class ConeProjectile : public Projectile
{
protected:
    virtual void Handle3DLoaded();
public:
    int eImpactResult;                      // 0x270
    float fEnvironmentTimer;                // 0x274
    float fConeAngleTangent;                // 0x278
    float fInitialCollisionSphereRadius;    // 0x27c
    float Origin[4];                        // 0x280
    void* spCollisionShape;                 // 0x290
    struct Arr : BSTArrayHeapAllocator, BSTArrayBase {
        void Clear() { if (data) { Deallocate(); size = 0; } }
    } Collisions;                           // 0x298
};

// src: PC_PDB_2019 0x140fa89a0
void ConeProjectile::Handle3DLoaded()
{
    bool bAim;
    if (DAT_1458e2a30->eMode == 1)
        bAim = false;
    else
        bAim = GetProjectileBase()->GetFlag1();
    bool bGravity = GetProjectileBase()->GetGravity() > 0.0f;
    SetFlag(1, bAim);
    SetFlag(8, bAim);
    SetFlag(0x20, bAim);
    SetFlag(2, bAim);
    SetFlag(0x40, bGravity && !bAim);
    SetFlag(0x8000, !bAim);
    SetFlag(0x2000, bAim);
    uiFlags |= 0x800000;

    BGSProjectile* pBase = GetProjectileBase();
    float fTan = 0.0f;
    if (pBase->fConeSpread > 0.0f)
        fTan = tanf(pBase->fConeSpread * DAT_1437b2ad8);
    fConeAngleTangent = fTan;
    fInitialCollisionSphereRadius = pBase->fCollisionRadius;
    Collisions.Clear();
}
}   // namespace f4m_140fa89a0

// @f4 0x140fa8f40
#pragma push_macro("g_vectorfConstants")
namespace f4m_140fa8f40 {
#define g_vectorfConstants DAT_143828450
typedef hkHandle<unsigned, 0x7fffffff, struct hknpBodyIdBaseDiscriminant> hknpBodyId;
typedef hkHandle<unsigned short, 0xffff, struct hknpMaterialIdBaseDiscriminant> hknpMaterialId;

struct hkcdRay {
    hkVector4f m_origin, m_direction, m_invDirection;
};

class hknpCollisionFilter;
struct hknpQueryFilterData {
    hknpMaterialId m_materialId;
    hkPadSpu<unsigned> m_collisionFilterInfo;
    hkPadSpu<hkUlong> m_userData;
};
struct hknpCollisionQuery {
    hkPadSpu<hknpCollisionFilter *> m_filter;
    hknpQueryFilterData m_filterData;
    hkUint8 m_levelOfDetail;
};
struct hknpCollisionResult {
    struct BodyInfo {
        hknpBodyId m_bodyId;
        hknpMaterialId m_shapeMaterialId;
        hkPadSpu<unsigned> m_shapeKey;
        hkPadSpu<unsigned> m_shapeCollisionFilterInfo;
        hkPadSpu<hkUlong> m_shapeUserData;
    };
    hkVector4f m_position;
    hkVector4f m_normal;
    float m_fraction;
    BodyInfo m_queryBodyInfo;
    BodyInfo m_hitBodyInfo;
    unsigned m_queryType;
    unsigned m_hitResult;
    hknpCollisionResult() { reset(); }
    void reset() {
        m_queryType = 0;
        m_position.setZero();
        m_normal.setZero();
        m_fraction = 3.40282e38f;
        m_queryBodyInfo.m_bodyId = m_queryBodyInfo.m_bodyId.invalid();
        m_queryBodyInfo.m_shapeKey = ~0u;
        m_queryBodyInfo.m_shapeMaterialId = m_queryBodyInfo.m_shapeMaterialId.invalid();
        m_queryBodyInfo.m_shapeCollisionFilterInfo = 0;
        m_queryBodyInfo.m_shapeUserData = 0;
        m_hitBodyInfo.m_bodyId = m_hitBodyInfo.m_bodyId.invalid();
        m_hitBodyInfo.m_shapeKey = ~0u;
        m_hitBodyInfo.m_shapeMaterialId = m_hitBodyInfo.m_shapeMaterialId.invalid();
        m_hitBodyInfo.m_shapeCollisionFilterInfo = 0;
        m_hitBodyInfo.m_shapeUserData = 0;
        m_hitResult = 0;
    }
};
struct hknpRayCastQueryResult : hknpCollisionResult {};
struct hknpRayCastQuery : hknpCollisionQuery {
    hkcdRay m_ray;
    unsigned m_flags;
};

class hknpCollisionQueryCollector : public hkBaseObject {
public:
    hknpCollisionQueryCollector() : m_hints(0) {}
    virtual void reset() = 0;
    virtual void addHit(const hknpCollisionResult &) = 0;
    virtual bool hasHit() const = 0;
    virtual int getNumHits() const = 0;
    virtual const hknpCollisionResult *getHits() const = 0;
    int m_hints;
    hkSimdFloat32 m_earlyOutThreshold;
};
class hknpAllHitsCollector : public hknpCollisionQueryCollector {
public:
    __forceinline hknpAllHitsCollector() { reset(); }
    ~hknpAllHitsCollector() throw() { reset(); }
    void reset() {
        m_hits.clear();
        m_earlyOutThreshold = hkSimdFloat32::getConstant<HK_QUADREAL_HIGH>();
    }
    void addHit(const hknpCollisionResult &);
    bool hasHit() const;
    int getNumHits() const;
    const hknpCollisionResult *getHits() const;
    hkInplaceArray<hknpCollisionResult, 10> m_hits;
};

class hknpBSWorld;
class bhkPickData {
public:
    class NiAVObject *GetNiAVObject(const hknpRayCastQueryResult &arResult) const throw();
    void SetCollector(hknpCollisionQueryCollector *apCollector) {
        pnpCollector = apCollector; eCollectorType = 0;
    }

    hknpRayCastQuery npCastQuery;
    hknpRayCastQueryResult npResult;
    hkRefPtr<const hknpBSWorld> spCastWorld;
    unsigned __int64 CustomCollideLayers;
    hknpCollisionQueryCollector *pnpCollector;
    unsigned eCollectorType;
    bool IncrementPickTime;
    bool AllowFailedPicks;
    bool bPickFailed;
};
class bhkWorld {
public:
    bool PickObject(bhkPickData &arPickData) throw();
};
class BSHandleRefObject : public NiRefObject {
public:
    void DecRef() {
        long count = _InterlockedDecrement(reinterpret_cast<long *>(&m_uiRefCount));
        if (!(count & 0x3ff)) DeleteThis();
    }
};
class TESObjectREFR : public TESForm, public BSHandleRefObject {
public:
    static TESObjectREFR *FindReferenceFor3D(NiAVObject *apAVObjectIn) throw();
};
template <class T> struct NiPointer {
    T *m_pObject;
    NiPointer(T *object = 0) : m_pObject(object) { if (object) object->IncRefCount(); }
    ~NiPointer() throw() { if (m_pObject) m_pObject->DecRef(); }
};
template <unsigned IndexBits, unsigned AgeBits> struct BSUntypedPointerHandle {
    unsigned iBits;
};
template <class T, class Handle> class BSPointerHandle : public Handle {};
typedef BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5> > ObjectRefHandle;
extern bool FUN_14000ac90(ObjectRefHandle &handle, NiPointer<TESObjectREFR> &spSmartPointerOut) throw();
class Projectile : public TESObjectREFR {
public:
    char projectileData[0x1a8 - sizeof(TESObjectREFR)];
    ObjectRefHandle hShooter;
};
class ConeProjectile : public Projectile {
    bool DoPick(TESObjectREFR *apCollidee, bhkWorld *apWorld, bhkPickData &arPickData);
};

// src: PC_PDB_2019 0x140fa8f40
bool ConeProjectile::DoPick(TESObjectREFR *apCollidee, bhkWorld *apWorld, bhkPickData &arPickData) {
    hknpAllHitsCollector collector;
    arPickData.SetCollector(&collector);
    apWorld->PickObject(arPickData);
    NiPointer<TESObjectREFR> spshooter;
    ObjectRefHandle handle = hShooter;
    FUN_14000ac90(handle, spshooter);
    int otherHits = 0;
    for (int i = 0; i < collector.m_hits.getSize(); ++i) {
        const hknpRayCastQueryResult &hit = static_cast<const hknpRayCastQueryResult &>(collector.m_hits[i]);
        NiAVObject *object = arPickData.GetNiAVObject(hit);
        if (object) {
            NiPointer<TESObjectREFR> reference(TESObjectREFR::FindReferenceFor3D(object));
            if (reference.m_pObject && reference.m_pObject != spshooter.m_pObject &&
                reference.m_pObject != apCollidee) ++otherHits;
        }
    }
    arPickData.SetCollector(0);
    return otherHits == 0;
}
}   // namespace f4m_140fa8f40
#pragma pop_macro("g_vectorfConstants")

// src/f4staging/f4blk_140fa0000_6_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <stdint.h>
#include <intrin.h>
#include "NiRefObject.h"
#include "BSSpinLock.h"
#include "MemoryManager.h"
#include <new>

// @f4 0x140fa6000
namespace f4m_140fa6000 {
struct PointerArray {
    void** elements;
    uint32_t capacity;
    uint32_t field_c;
    uint32_t size;
};
int32_t FUN_140fa6000(PointerArray* array, void* const& item)
{
    int32_t index = -1;
    for (uint32_t i = 0; i < array->size && index == -1; ++i) {
        if (array->elements[i] == item) {
            index = i;
        }
    }
    return index;
}
}   // namespace f4m_140fa6000

// @f4 0x140fa6050
namespace f4m_140fa6050 {
struct Entry;

struct EntryArray {
    Entry** entries;
    uint32_t capacity;
    uint32_t allocatorState;
    uint32_t count;

    uint32_t Find(Entry* const& entry) const
    {
        uint32_t found = uint32_t(-1);
        for (uint32_t index = 0; index < count && found == uint32_t(-1); ++index) {
            if (entries[index] == entry)
                found = index;
        }
        return found;
    }

    uint32_t FUN_140fa6050(Entry* const& entry) const;
};

uint32_t EntryArray::FUN_140fa6050(Entry* const& entry) const
{
    return Find(entry) != uint32_t(-1) ? 1 : 0;
}
}   // namespace f4m_140fa6050

// @f4 0x140fa60b0
namespace f4m_140fa60b0 {
struct BSTEventSinkBSProceduralGeomEvent;  // BSTEventSink<BSProceduralGeomEvent>

// BSTArray<BSTEventSink<BSProceduralGeomEvent>*, BSTArrayHeapAllocator>
struct BSTEventSinkBSProceduralGeomEventPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
};

// IsInArray<T, Allocator, Key>  // src: modding community (Buffout 4 PDB)
// Tells whether any item equals key.
bool IsInArray(BSTEventSinkBSProceduralGeomEventPtrArray& array, BSTEventSinkBSProceduralGeomEvent*& key)
{
    uint32_t index = (uint32_t)-1;
    for (uint32_t i = 0; i < array.size && index == (uint32_t)-1; ++i) {
        if (static_cast<BSTEventSinkBSProceduralGeomEvent**>(array.data)[i] == key) {
            index = i;
        }
    }
    return index != (uint32_t)-1;
}
}   // namespace f4m_140fa60b0

// @f4 0x140fa6110
namespace f4m_140fa6110 {
class NiNode;
class BSGeometry;

class NiAVObject
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual NiNode* GetAsNiNode();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual BSGeometry* GetAsBSGeometry();
};

class NiNode : public NiAVObject
{
public:
    char pad[0x128 - sizeof(void*)];
    NiAVObject** m_kChildren_data;      // 0x128
    unsigned short m_kChildren_size;    // 0x130
    unsigned short m_kChildren_count;   // 0x132
};

class BSGeometry : public NiAVObject
{
public:
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void* v17();
};

namespace BSVisit {
enum BSVisitControl
{
    kContinue = 0,
    kSkip = 1,
    kStop = 2
};
}

namespace ScaleBeamUtil {
void UpdateBound(BSGeometry& geom, float scale);
struct UpdateGeometryBoundFunc
{
    float fScale;

    BSVisit::BSVisitControl operator()(BSGeometry* apGeometry)
    {
        if (!apGeometry->v17())
            UpdateBound(*apGeometry, fScale);
        return BSVisit::kContinue;
    }
};
}

namespace BSVisit {

template <class F>
BSVisitControl TraverseScenegraphGeometries(NiAVObject* apAVObject, F& visitor);

// src: PC_PDB_2019 0x140fa6110
template <>
BSVisitControl TraverseScenegraphGeometries<ScaleBeamUtil::UpdateGeometryBoundFunc>(NiAVObject* apAVObject, ScaleBeamUtil::UpdateGeometryBoundFunc& visitor)
{
    BSVisitControl control = kContinue;
    if (apAVObject)
    {
        BSGeometry* geom = apAVObject->GetAsBSGeometry();
        if (geom)
        {
            control = visitor(geom);
        }
        else
        {
            NiNode* node = apAVObject->GetAsNiNode();
            if (node)
            {
                unsigned int count = node->m_kChildren_count;
                for (unsigned int i = 0; i < count; ++i)
                {
                    if (control == kSkip)
                        break;
                    NiAVObject* child = node->m_kChildren_data[i];
                    control = TraverseScenegraphGeometries<ScaleBeamUtil::UpdateGeometryBoundFunc>(child, visitor);
                }
            }
        }
    }
    return control;
}

}
}   // namespace f4m_140fa6110

// @f4 0x140fa61e0
namespace f4m_140fa61e0 {
// src: PC_PDB_2019 0x140fa61e0

class NiRTTI;
class NiTimeController;
class NiNode;

class NiAVObject {
public:
    virtual ~NiAVObject() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual NiNode* IsNode() = 0;
};

class NiNode : public NiAVObject {
public:
    uint8_t pad08[0x120];
    NiAVObject** m_pBase;
    uint16_t m_usSize;
    uint16_t m_usFirstFree;
};

struct BSProceduralGeomEventSink {
    virtual ~BSProceduralGeomEventSink() = 0;
};

struct BeamProjectileBase {
    virtual ~BeamProjectileBase() = 0;
    uint8_t pad08[0x268];
};

struct BeamProjectile : public BeamProjectileBase, public BSProceduralGeomEventSink {
};

extern "C" {
extern NiRTTI DAT_14609bd48;
NiTimeController* FUN_141b97e00(const NiAVObject* apObj, const NiRTTI* apRTTI);
void FUN_140fa73e0(void* apSource, BSProceduralGeomEventSink* apSink);
}

namespace BSVisit {

enum BSVisitControl {
    kContinue = 0,
    kStop = 1
};

struct UnregisterBeamSinkVisitor {
    BeamProjectile* pBeam;
};

// src: PC_PDB_2019 0x140fa61e0
BSVisitControl TraverseScenegraphNodes(NiAVObject* ap3D, UnregisterBeamSinkVisitor const& visitor) {
    BSVisitControl eResult = kContinue;
    if (ap3D) {
        NiNode* pNode = ap3D->IsNode();
        if (pNode) {
            NiTimeController* pCtrl = FUN_141b97e00(pNode, &DAT_14609bd48);
            if (pCtrl) {
                FUN_140fa73e0(reinterpret_cast<uint8_t*>(pCtrl) + 0x48, static_cast<BSProceduralGeomEventSink*>(visitor.pBeam));
            }
            uint16_t usCount = pNode->m_usFirstFree;
            for (uint32_t i = 0; i < usCount && eResult != kStop; ++i) {
                NiAVObject* pChild = pNode->m_pBase[i];
                if (pChild) {
                    eResult = TraverseScenegraphNodes(pChild, visitor);
                }
            }
        }
    }
    return eResult;
}

} // namespace BSVisit
}   // namespace f4m_140fa61e0

// @f4 0x140fa62b0
namespace f4m_140fa62b0 {
extern "C" const char DAT_14609bd48[];
void* FUN_141b97e00(void* object, const void* typeInfo);

struct Context {
    uint8_t pad[0x270];
    uint8_t state[1];       // +0x270
};

struct Child;

struct NodeTarget {
    uint8_t pad[0x48];
    uint8_t slot[1];        // +0x48
};

struct Node {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual Node* GetRoot();            // vtable +0x20
    uint8_t pad[0x120];
    Child** children;                   // +0x128
    uint8_t pad2[2];
    uint16_t childCount;                // +0x132
};

struct Child;

void FUN_140fa7170(void* slot, void* state);
int FUN_140fa62b0(Node* start, Context** ctx);

struct Child {
};

int FUN_140fa62b0(Node* start, Context** ctx)
{
    int result = 0;
    if (start) {
        Node* root = start->GetRoot();
        if (root) {
            NodeTarget* target = (NodeTarget*)FUN_141b97e00(root, DAT_14609bd48);
            if (target) {
                Context* c = *ctx;
                FUN_140fa7170(target->slot, c ? c->state : 0);
            }
            uint16_t count = root->childCount;
            for (uint32_t i = 0; i < count; ++i) {
                if (result == 1)
                    break;
                if (root->children[i])
                    result = FUN_140fa62b0((Node*)root->children[i], ctx);
            }
        }
    }
    return result;
}
}   // namespace f4m_140fa62b0

// @f4 0x140fa6380
namespace f4m_140fa6380 {
void FUN_141b10fd0(void* alloc);
void FUN_141b10d00(void* base);
struct Obj { BSTArrayHeapAllocator alloc; BSTArrayBase base; };
// Constructs the array's allocator and base.
Obj* FUN_140fa6380(Obj* self)
{
    FUN_141b10fd0(self);
    FUN_141b10d00(&self->base);
    return self;
}
}   // namespace f4m_140fa6380

// @f4 0x140fa63d0
namespace f4m_140fa63d0 {
// The array halves' constructors.  src: BSTArray.h note
void FUN_141b10fd0(BSTArrayHeapAllocator* allocator);
void FUN_141b10d00(BSTArrayBase* base);

// A heap array: the block, then the count.  src: modding community (BSTArray layout)
struct Array {
    BSTArrayHeapAllocator heap;
    BSTArrayBase base;

    Array()
    {
        FUN_141b10fd0(&heap);
        FUN_141b10d00(&base);
    }
};

// A spin lock whose fields are shared between threads.  src: modding community (BSSpinLock)
struct Lock {
    volatile uint32_t owningThread;
    volatile uint32_t lockCount;

    Lock() : owningThread(0), lockCount(0) {}
};

// Three lists behind one lock.  src: reasoned name
struct LockedLists140FA63D0 {
    Lock lock;
    Array first;
    Array second;
    Array third;
    bool flag;

    LockedLists140FA63D0();
};

// Starts unlocked with empty lists.
LockedLists140FA63D0::LockedLists140FA63D0() : flag(false)
{
}
}   // namespace f4m_140fa63d0

// @f4 0x140fa6440
namespace f4m_140fa6440 {
void FUN_140024120();
extern __declspec(thread) uint32_t DAT_146a8c9c0;
extern char DAT_142c4a930[];
extern char* DAT_145edb528;

// src: reasoned name (a short helper written out from its behaviour; its real name is not known yet).
char* FUN_140fa6440(char* arg0, char* arg1, uint8_t arg2)
{
    *reinterpret_cast<char**>((arg0 + 0x10)) = arg1;
    *reinterpret_cast<uint32_t*>((arg0 + 0x8)) = 0;
    *reinterpret_cast<uint8_t*>((arg0 + 0x8)) = arg2;
    *reinterpret_cast<char**>(arg0) = DAT_142c4a930;
    uint32_t value1 = DAT_146a8c9c0;
    DAT_146a8c9c0 = 0x63;
    FUN_140024120();
    char* value3 = DAT_145edb528;
    char* value4 = *reinterpret_cast<char**>(value3);
    (*reinterpret_cast<void (***)(char*, char*)>(value3))[1](value3, arg0);
    DAT_146a8c9c0 = value1;
    return arg0;
}
}   // namespace f4m_140fa6440

// @f4 0x140fa64e0
namespace f4m_140fa64e0 {
class BGSProjectile;
class TESObjectREFR;
class CombatController;
class TESObjectWEAP;
class TESAmmo;
class TESObjectCELL;
class MagicItem;
class AlchemyItem;

namespace MagicSystem {
enum CastingSource : int
{
    LEFT_HAND = 0,
    RIGHT_HAND = 1,
    OTHER = 2,
    INSTANT = 3,
    CASTING_SOURCE_COUNT = 4,
};
}

namespace BGSBodyPartDefs {
enum LIMB_ENUM : int
{
    LIMB_NONE = -1,
    LIMB_BEGIN = 0,
    LIMB_TORSO = 0,
    LIMB_HEAD_1 = 1,
    LIMB_EYE_1 = 2,
    LIMB_LOOKAT_1 = 3,
    LIMB_FLY_GRAB = 4,
    LIMB_HEAD_2 = 5,
    LIMB_LEFT_ARM_1 = 6,
    LIMB_LEFT_ARM_2 = 7,
    LIMB_RIGHT_ARM_1 = 8,
    LIMB_RIGHT_ARM_2 = 9,
    LIMB_LEFT_LEG_1 = 10,
    LIMB_LEFT_LEG_2 = 11,
    LIMB_LEFT_LEG_3 = 12,
    LIMB_RIGHT_LEG_1 = 13,
    LIMB_RIGHT_LEG_2 = 14,
    LIMB_RIGHT_LEG_3 = 15,
    LIMB_BRAIN = 0x10,
    LIMB_WEAPON = 0x11,
    LIMB_ROOT = 0x12,
    LIMB_COM = 0x13,
    LIMB_PELVIS = 0x14,
    LIMB_CAMERA = 0x15,
    LIMB_OFFSET_ROOT = 0x16,
    LIMB_LEFT_FOOT = 0x17,
    LIMB_RIGHT_FOOT = 0x18,
    LIMB_FACE_TARGET_SOURCE = 0x19,
    LIMB_COUNT = 0x1a,
};
}

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class BGSEquipIndex
{
public:
    unsigned int uiIndex;
};

class BGSObjectInstance
{
public:
    BGSObjectInstance(const BGSObjectInstance& arCopy);

    void* pObject;        // 0x00
    void* spInstanceData; // 0x08
};

template <typename T>
class BGSObjectInstanceT : public BGSObjectInstance
{
public:
    BGSObjectInstanceT(const BGSObjectInstanceT& arCopy) : BGSObjectInstance(arCopy) {}
};

class ProjectileLaunchData
{
public:
    ProjectileLaunchData(const ProjectileLaunchData& __that);

    NiPoint3                         Origin;                   // 0x00
    NiPoint3                         ContactNormal;            // 0x0C
    BGSProjectile*                   pProjectileBase;          // 0x18
    TESObjectREFR*                   pShooter;                 // 0x20
    CombatController*                pShooterCombatController; // 0x28
    BGSObjectInstanceT<TESObjectWEAP> FromWeapon;              // 0x30
    TESAmmo*                         pFromAmmo;                // 0x40
    BGSEquipIndex                    EquipIndex;               // 0x48
    float                            fZAngle;                  // 0x4C
    float                            fXAngle;                  // 0x50
    float                            fYAngle;                  // 0x54
    TESObjectREFR*                   pHomingTarget;            // 0x58
    TESObjectCELL*                   pParentCell;              // 0x60
    MagicItem*                       pSpell;                   // 0x68
    MagicSystem::CastingSource       eCastingSource;           // 0x70
    AlchemyItem*                     pPoison;                  // 0x78
    int                              iArea;                    // 0x80
    float                            fPower;                   // 0x84
    float                            fScale;                   // 0x88
    float                            fConeOfFireRadiusMult;    // 0x8C
    BGSBodyPartDefs::LIMB_ENUM       eTargetLimb;              // 0x90
    bool                             bAlwaysHit;               // 0x94
    bool                             bNoDamageOutsideCombat;   // 0x95
    bool                             bAutoAim;                 // 0x96
    bool                             bUseOrigin;               // 0x97
    bool                             bDeferInitialization;     // 0x98
    bool                             bTracer;                  // 0x99
    bool                             bForceConeOfFire;         // 0x9A
    bool                             bIntentionalMiss;         // 0x9B
    bool                             bAllow3D;                 // 0x9C
    bool                             bPenetrates;              // 0x9D
    bool                             bIgnoreNearCollisions;    // 0x9E
};

// src: PC_PDB_2019 0x140fa64e0
ProjectileLaunchData::ProjectileLaunchData(const ProjectileLaunchData& __that)
    : Origin(__that.Origin)
    , ContactNormal(__that.ContactNormal)
    , pProjectileBase(__that.pProjectileBase)
    , pShooter(__that.pShooter)
    , pShooterCombatController(__that.pShooterCombatController)
    , FromWeapon(__that.FromWeapon)
    , pFromAmmo(__that.pFromAmmo)
    , EquipIndex(__that.EquipIndex)
    , fZAngle(__that.fZAngle)
    , fXAngle(__that.fXAngle)
    , fYAngle(__that.fYAngle)
    , pHomingTarget(__that.pHomingTarget)
    , pParentCell(__that.pParentCell)
    , pSpell(__that.pSpell)
    , eCastingSource(__that.eCastingSource)
    , pPoison(__that.pPoison)
    , iArea(__that.iArea)
    , fPower(__that.fPower)
    , fScale(__that.fScale)
    , fConeOfFireRadiusMult(__that.fConeOfFireRadiusMult)
    , eTargetLimb(__that.eTargetLimb)
    , bAlwaysHit(__that.bAlwaysHit)
    , bNoDamageOutsideCombat(__that.bNoDamageOutsideCombat)
    , bAutoAim(__that.bAutoAim)
    , bUseOrigin(__that.bUseOrigin)
    , bDeferInitialization(__that.bDeferInitialization)
    , bTracer(__that.bTracer)
    , bForceConeOfFire(__that.bForceConeOfFire)
    , bIntentionalMiss(__that.bIntentionalMiss)
    , bAllow3D(__that.bAllow3D)
    , bPenetrates(__that.bPenetrates)
    , bIgnoreNearCollisions(__that.bIgnoreNearCollisions)
{
}
}   // namespace f4m_140fa64e0

// @f4 0x140fa6880
namespace f4m_140fa6880 {
struct BSTEventSinkBeamProjectileImpactEvent;  // BSTEventSink<BeamProjectileImpactEvent>
// BSTArrayBase::~BSTArrayBase  // src: modding community (Buffout 4 PDB)
void FUN_141b10fc0(BSTArrayBase* array);
// BSTArrayHeapAllocator::~BSTArrayHeapAllocator  // src: modding community (Buffout 4 PDB)
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// BSTArray<BSTEventSink<BeamProjectileImpactEvent>*, BSTArrayHeapAllocator>
struct BSTEventSinkBeamProjectileImpactEventPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    void FUN_140fa6880();  // BSTArray::~BSTArray  // src: modding community (Buffout 4 PDB)
};

// Destroys the array: frees the block (the items need no destructor), then runs the base destructors.
void BSTEventSinkBeamProjectileImpactEventPtrArray::FUN_140fa6880()
{
    if (data) {
        Deallocate();
        size = 0;
    }
    FUN_141b10fc0(this);
    FUN_141b11250(this);
}
}   // namespace f4m_140fa6880

// @f4 0x140fa68f0
namespace f4m_140fa68f0 {
struct ArrayStorage {
    BSTArrayHeapAllocator allocator;
    BSTArrayBase base;
};

struct Object {
    void* vtable;
    ArrayStorage first;
    ArrayStorage second;
    ArrayStorage third;
};

void FUN_141b10fc0(BSTArrayBase* base);
void FUN_141b11250(BSTArrayHeapAllocator* allocator);

// Destroys the three arrays of the object, last member first.
void FUN_140fa68f0(Object* object) {
    {
        ArrayStorage& array = object->third;
        if (array.allocator.data) {
            array.allocator.Deallocate();
            array.base.size = 0;
        }
        FUN_141b10fc0(&array.base);
        FUN_141b11250(&array.allocator);
    }

    {
        ArrayStorage& array = object->second;
        if (array.allocator.data) {
            array.allocator.Deallocate();
            array.base.size = 0;
        }
        FUN_141b10fc0(&array.base);
        FUN_141b11250(&array.allocator);
    }

    {
        ArrayStorage& array = object->first;
        if (array.allocator.data) {
            array.allocator.Deallocate();
            array.base.size = 0;
        }
        FUN_141b10fc0(&array.base);
        FUN_141b11250(&array.allocator);
    }
}
}   // namespace f4m_140fa68f0

// @f4 0x140fa6990
namespace f4m_140fa6990 {
extern "C" void* DAT_142d53438;

struct BeamProjectileImpactEvent;

template <typename T>
class BSTEventSource
{
public:
    ~BSTEventSource();
};

class Projectile
{
public:
    virtual ~Projectile();
};

struct TBO_InstanceData
{
    void*         vtable;
    volatile long uiRefCount;
};

class BeamProjectile
{
public:
    ~BeamProjectile();

    uint8_t pad000[0x270];
    void*   vtable270; // 0x270
    uint8_t pad278[0x58];
    struct
    {
        uint8_t pad00[0x30];
        struct
        {
            uint8_t pad00[0x08];
            struct
            {
                TBO_InstanceData* pPtr; // 0x00
            } spInstanceData;           // 0x08
        } FromWeapon;                   // 0x30
    } LaunchData;                       // 0x2D0
};

// src: PC_PDB_2019 0x140fa6990
BeamProjectile::~BeamProjectile()
{
    TBO_InstanceData* pPtr = LaunchData.FromWeapon.spInstanceData.pPtr;
    if (pPtr != nullptr)
    {
        if (_InterlockedDecrement(&pPtr->uiRefCount) == 0)
        {
            void** vt = *reinterpret_cast<void***>(pPtr);
            reinterpret_cast<void (*)(void*, int)>(vt[0])(pPtr, 1);
        }
    }
    vtable270 = &DAT_142d53438;
    reinterpret_cast<BSTEventSource<BeamProjectileImpactEvent>*>(
        reinterpret_cast<uint8_t*>(this) + 0x278)->~BSTEventSource();
    reinterpret_cast<Projectile*>(this)->Projectile::~Projectile();
}
}   // namespace f4m_140fa6990

// @f4 0x140fa69e0
namespace f4m_140fa69e0 {
struct SharedObject {
    void (**vtable)(SharedObject*);
    union {
        long bits;
        struct {
            unsigned short count;
            unsigned short owners;
        };
    };
};

void FUN_140fa69e0(SharedObject** slot, SharedObject* object)
{
    if (object && object->owners) {
        long old;
        long updated;
        do {
            old = object->bits;
            updated = (((old + 1) ^ old) & 0xFFFF) ^ old;
        } while (_InterlockedCompareExchange(&object->bits, updated, old) != old);
    }
    SharedObject* previous = *slot;
    if (previous && previous->owners) {
        long old;
        long updated;
        do {
            old = previous->bits;
            updated = (((old - 1) ^ old) & 0xFFFF) ^ old;
        } while (_InterlockedCompareExchange(&previous->bits, updated, old) != old);
        if ((unsigned short)updated == 0)
            previous->vtable[3](previous);
    }
    *slot = object;
}
}   // namespace f4m_140fa69e0

// @f4 0x140fa6ac0
namespace f4m_140fa6ac0 {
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
void FUN_140fa7170(BSTEventSource<BSProceduralGeomEvent>* source, BSTEventSink<BSProceduralGeomEvent>* sink);

class NiNode : public NiAVObject {
};

namespace BSVisit {
enum BSVisitControl {
    kContinue = 0,
    kStop = 1
};
}

namespace {
struct RegisterProceduralGeomFunctor {
    BeamProjectile* beam;

    BSVisit::BSVisitControl operator()(NiNode* apNode);
};

// src: PC_PDB_2019 0x140fa6ac0
BSVisit::BSVisitControl RegisterProceduralGeomFunctor::operator()(NiNode* apNode) {
    BSProceduralLightningController* controller = FUN_141b97e00(apNode, &DAT_14609bd48);
    if (controller) {
        FUN_140fa7170(&controller->eventSource, beam);
    }
    return BSVisit::kContinue;
}
}
}   // namespace f4m_140fa6ac0

// @f4 0x140fa6b20
namespace f4m_140fa6b20 {
extern "C" void FUN_140fa5c00(void* self, float value);

struct Vtbl_140fa6b20 {
    uint8_t unk00[0x88];
    void* (__fastcall* fn88)(void* self);
};

struct Obj_140fa6b20 {
    Vtbl_140fa6b20* vtable;
};

extern "C" uint32_t FUN_140fa6b20(float* self, Obj_140fa6b20* obj)
{
    void* result = obj->vtable->fn88(obj);
    if (result == nullptr) {
        FUN_140fa5c00(obj, *self);
    }
    return 0;
}
}   // namespace f4m_140fa6b20

// @f4 0x140fa6bc0
namespace f4m_140fa6bc0 {
void FUN_141b0f450(MemoryManager* manager, int* initState);  // constructs the singleton once

extern MemoryManager DAT_1438cc980;  // the heap manager singleton
extern int DAT_1438cce00;            // its construction state, 2 once constructed

class BSProceduralGeomEvent;

template <class TEvent> class BSTEventSink;

// src: RTTI (.?AV?$BSTEventSink@VBSProceduralGeomEvent@@@@)
template <>
class BSTEventSink<BSProceduralGeomEvent> {
public:
    virtual ~BSTEventSink() {}
};

// src: RTTI (slot 0 of BSTEventSink<BSProceduralGeomEvent>'s vtable: its scalar deleting destructor, written out). Runs the destructor
// chain, which only restores the base vtable, and returns the memory to the engine heap when bit 0 of flags is set.
void* ScalarDeletingDestructor(BSTEventSink<BSProceduralGeomEvent>* object, unsigned int flags)
{
    object->BSTEventSink<BSProceduralGeomEvent>::~BSTEventSink();
    if (flags & 1) {
        if (DAT_1438cce00 != 2) {
            FUN_141b0f450(&DAT_1438cc980, &DAT_1438cce00);
        }
        DAT_1438cc980.Deallocate(object, false);
    }
    return object;
}
}   // namespace f4m_140fa6bc0

// @f4 0x140fa6c10
namespace f4m_140fa6c10 {
// Reference: saved FNV nialphacontroller.cpp retained-entry/base/delete workflow; target also tears down an embedded event sink and uses aligned MemoryManager release.
struct Child {virtual ~Child();long count;};inline void Release(Child* p){if(p && !_InterlockedDecrement(&p->count))delete p;}
struct Member {void* field0;void FUN_140fa68f0();};struct MemoryManager {void FUN_141b0f450(int*);void Deallocate(void*,bool);};extern MemoryManager DAT_1438cc980;extern int DAT_1438cce00;extern const unsigned char DAT_142d53438[];
// src: original RTTI BSTEventSink<BSProceduralGeomEvent> at offset270; concrete outer type remains unknown.
struct Object {
void* field0;
void* field8;
void* field10;
void* field18;
void* field20;
void* field28;
void* field30;
void* field38;
void* field40;
void* field48;
void* field50;
void* field58;
void* field60;
void* field68;
void* field70;
void* field78;
void* field80;
void* field88;
void* field90;
void* field98;
void* fielda0;
void* fielda8;
void* fieldb0;
void* fieldb8;
void* fieldc0;
void* fieldc8;
void* fieldd0;
void* fieldd8;
void* fielde0;
void* fielde8;
void* fieldf0;
void* fieldf8;
void* field100;
void* field108;
void* field110;
void* field118;
void* field120;
void* field128;
void* field130;
void* field138;
void* field140;
void* field148;
void* field150;
void* field158;
void* field160;
void* field168;
void* field170;
void* field178;
void* field180;
void* field188;
void* field190;
void* field198;
void* field1a0;
void* field1a8;
void* field1b0;
void* field1b8;
void* field1c0;
void* field1c8;
void* field1d0;
void* field1d8;
void* field1e0;
void* field1e8;
void* field1f0;
void* field1f8;
void* field200;
void* field208;
void* field210;
void* field218;
void* field220;
void* field228;
void* field230;
void* field238;
void* field240;
void* field248;
void* field250;
void* field258;
void* field260;
void* field268;
const void* sinkVtable;Member member278;
void* field280;
void* field288;
void* field290;
void* field298;
void* field2a0;
void* field2a8;
void* field2b0;
void* field2b8;
void* field2c0;
void* field2c8;
void* field2d0;
void* field2d8;
void* field2e0;
void* field2e8;
void* field2f0;
void* field2f8;
void* field300;
Child* child;void FUN_140fc9df0();Object* FUN_140fa6c10(unsigned);};
Object* Object::FUN_140fa6c10(unsigned flags){Release(child);sinkVtable=DAT_142d53438;member278.FUN_140fa68f0();FUN_140fc9df0();if(flags&1){if(DAT_1438cce00!=2)DAT_1438cc980.FUN_141b0f450(&DAT_1438cce00);DAT_1438cc980.Deallocate(this,true);}return this;}
}   // namespace f4m_140fa6c10

// @f4 0x140fa6ca0
namespace f4m_140fa6ca0 {
// The same machine code as BSTArray<BSTEventSink<AnimationDataCleanupEvent>*,BSTArrayHeapAllocator>::Add(BSTEventSink<AnimationDataCleanupEvent>*&) (0x14002e2d0); the declarations below are named after that copy's types.

struct BSTEventSinkAnimationDataCleanupEvent;  // BSTEventSink<AnimationDataCleanupEvent>

// BSTArray<BSTEventSink<AnimationDataCleanupEvent>*, BSTArrayHeapAllocator>
struct BSTEventSinkAnimationDataCleanupEventPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t FUN_140fa6ca0(BSTEventSinkAnimationDataCleanupEvent* const& item);  // Add  // src: modding community (Buffout 4 PDB)
};

// Appends a copy of item, growing the block when it is full; returns its index, or -1 when it could not grow.
uint32_t BSTEventSinkAnimationDataCleanupEventPtrArray::FUN_140fa6ca0(BSTEventSinkAnimationDataCleanupEvent* const& item)
{
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    uint32_t index = AddUninitialized(allocator, capacity, sizeof(BSTEventSinkAnimationDataCleanupEvent*));
    if (index != (uint32_t)-1) {
        new (&static_cast<BSTEventSinkAnimationDataCleanupEvent**>(data)[index]) BSTEventSinkAnimationDataCleanupEvent*(item);
    }
    return index;
}
}   // namespace f4m_140fa6ca0

// @f4 0x140fa6d00
namespace f4m_140fa6d00 {
struct BSTEventSinkBSProceduralGeomEvent;  // BSTEventSink<BSProceduralGeomEvent>

// BSTArray<BSTEventSink<BSProceduralGeomEvent>*, BSTArrayHeapAllocator>
struct BSTEventSinkBSProceduralGeomEventPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    uint32_t AddUninitialized();  // BSTArray::AddUninitialized  // src: modding community (Buffout 4 PDB)
};

// Makes room for one more item at the end (growing the block when needed); returns its index, or -1.
uint32_t BSTEventSinkBSProceduralGeomEventPtrArray::AddUninitialized()
{
    uint32_t currentCapacity = capacity;
    BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
    return BSTArrayBase::AddUninitialized(allocator, currentCapacity, sizeof(BSTEventSinkBSProceduralGeomEvent*));
}
}   // namespace f4m_140fa6d00

// @f4 0x140fa6d50
namespace f4m_140fa6d50 {
struct BSTEventSinkBeamProjectileImpactEvent;  // BSTEventSink<BeamProjectileImpactEvent>

// BSTArray<BSTEventSink<BeamProjectileImpactEvent>*, BSTArrayHeapAllocator>
struct BSTEventSinkBeamProjectileImpactEventPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    void Clear(bool freeMemory);  // BSTArray::Clear  // src: modding community (Buffout 4 PDB)
};

// Empties the array (the items need no destructor); frees the block too when freeMemory is set.
void BSTEventSinkBeamProjectileImpactEventPtrArray::Clear(bool freeMemory)
{
    if (data) {
        if (freeMemory) {
            Deallocate();
        }
        size = 0;
    }
}
}   // namespace f4m_140fa6d50

// @f4 0x140fa6e00
namespace f4m_140fa6e00 {
struct BSTEventSinkBSProceduralGeomEvent;  // BSTEventSink<BSProceduralGeomEvent>

// BSTArray<BSTEventSink<BSProceduralGeomEvent>*, BSTArrayHeapAllocator>
struct BSTEventSinkBSProceduralGeomEventPtrArray : BSTArrayHeapAllocator, BSTArrayBase {
    void MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count);  // BSTArray::MoveItems  // src: modding community (Buffout 4 PDB)
};

// Moves count items from srcIndex to destIndex inside the block.
void BSTEventSinkBSProceduralGeomEventPtrArray::MoveItems(uint32_t destIndex, uint32_t srcIndex, uint32_t count)
{
    BSTArrayBase::MoveItems(data, destIndex, srcIndex, count, sizeof(BSTEventSinkBSProceduralGeomEvent*));
}
}   // namespace f4m_140fa6e00

// @f4 0x140fa6e30
namespace f4m_140fa6e30 {
void FUN_1400244d0(BSSpinLock* lock, const char* id);

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> and BSTArrayBase::IAllocatorFunctor vtables.  src: RTTI
extern const void* DAT_142c4a948[];
extern const void* DAT_142c496c8[];

// A BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>, its vtable set by hand.
struct Unknown140fa6e30Functor {
    const void* const* vtable;
    BSTArrayHeapAllocator* allocator;
};

template <class T>
inline T Min(T a, T b) { return a < b ? a : b; }

// A position in a BSTArray.
template <class T>
class BSTArrayIterator {
public:
    explicit BSTArrayIterator(T* item) : item(item) {}
    T*& Get() { return item; }
    T& operator*() const { return *item; }
    BSTArrayIterator& operator++()
    {
        ++Get();
        return *this;
    }
    bool operator!=(const BSTArrayIterator& other) const { return item != other.item; }

    T* item;
};

// A BSTArray of pointers on the heap allocator.  src: RTTI (BSTArray layout)
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase {
public:
    BSTArrayIterator<T> begin()
    {
        T* first = nullptr;
        if (size) {
            first = static_cast<T*>(data);
        }
        return BSTArrayIterator<T>(first);
    }
    BSTArrayIterator<T> end()
    {
        T* last;
        if (size == 0) {
            last = nullptr;
        } else {
            last = static_cast<T*>(data) + size;
        }
        return BSTArrayIterator<T>(last);
    }

    uint32_t GetItemIndex(const T& item) const
    {
        uint32_t index = (uint32_t)-1;
        for (uint32_t i = 0; i < size && index == (uint32_t)-1; ++i) {
            if (static_cast<T*>(data)[i] == item) {
                index = i;
            }
        }
        return index;
    }

    void Add(const T& item)
    {
        Unknown140fa6e30Functor functor;
        functor.vtable = DAT_142c4a948;
        functor.allocator = this;
        uint32_t index = AddUninitialized(reinterpret_cast<IAllocatorFunctor&>(functor), capacity, sizeof(T));
        functor.vtable = DAT_142c496c8;
        if (index != (uint32_t)-1) {
            T* slot = static_cast<T*>(data) + index;
            if (slot) {
                *slot = item;
            }
        }
    }

    void Clear()
    {
        if (data) {
            size = 0;
        }
    }

    void RemoveFast(uint32_t index)
    {
        uint32_t moved = 1;
        uint32_t count = size - index - 1;
        if (count < moved) {
            moved = count;
        }
        MoveItems(data, index, size - moved, moved, sizeof(T));
        --size;
    }
};

class UnknownEvent140fa6e30;
class Unknown140fa6e30;

// A receiver of events.  src: RTTI (BSTEventSink)
class UnknownSink140fa6e30 {
public:
    virtual ~UnknownSink140fa6e30();
    virtual int ProcessEvent(const UnknownEvent140fa6e30* event, Unknown140fa6e30* source) = 0;
};

// An event source: its sinks, the sinks waiting to be added and removed, and how deep a notification runs.
// src: RTTI (BSTEventSource)
class Unknown140fa6e30 {
public:
    BSSpinLock lock;
    BSTArray<UnknownSink140fa6e30*> sinks;
    BSTArray<UnknownSink140fa6e30*> pendingRegisters;
    BSTArray<UnknownSink140fa6e30*> pendingUnregisters;
    int8_t notifying;

    void FUN_140fa6e30(const UnknownEvent140fa6e30* event);
};

// Sends an event to every sink, first adding the sinks registered meanwhile and afterwards removing the ones
// unregistered meanwhile; a sink that returns non-zero stops the notification.
void Unknown140fa6e30::FUN_140fa6e30(const UnknownEvent140fa6e30* event)
{
    FUN_1400244d0(&lock, nullptr);
    if (!notifying && pendingRegisters.size) {
        for (auto& sink : pendingRegisters) {
            if (sinks.GetItemIndex(sink) == (uint32_t)-1) {
                sinks.Add(sink);
            }
        }
        pendingRegisters.Clear();
    }
    ++notifying;
    for (auto& sink : sinks) {
        if (!pendingUnregisters.size || pendingUnregisters.GetItemIndex(sink) == (uint32_t)-1) {
            if (sink->ProcessEvent(event, this)) {
                break;
            }
        }
    }
    if (!--notifying && pendingUnregisters.size) {
        for (auto& sink : pendingUnregisters) {
            uint32_t index = sinks.GetItemIndex(sink);
            if (index != (uint32_t)-1) {
                sinks.RemoveFast(index);
            }
        }
        pendingUnregisters.Clear();
    }
    lock.Unlock();
}
}   // namespace f4m_140fa6e30

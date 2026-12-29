// src/f4staging/f4blk_140fc0000_e_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "BSTArray.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "NiPoint3.h"
#include <atomic>
#include <math.h>

// @f4 0x140fce280
namespace f4m_140fce280 {
class BGSProjectile;

class Projectile
{
public:
	BGSProjectile* GetProjectileBase() const;

	char pad00[0xe0];
	BGSProjectile* uE0;
};

// src: PC_PDB_2019 0x140fce280
BGSProjectile* Projectile::GetProjectileBase() const
{
	return uE0;
}
}   // namespace f4m_140fce280

// @f4 0x140fce5e0
namespace f4m_140fce5e0 {
class TESDamageType;

struct DamageTypeEntry_140fce5e0 {
    TESDamageType* type;
    uint32_t amount;
    uint32_t unk0c;
};

template <class T>
class BSTArray_140fce5e0 : public BSTArrayHeapAllocator, public BSTArrayBase {
public:
    struct Iterator {
        T* ptr;
        Iterator(T* p) : ptr(p) {}
        bool operator!=(const Iterator& o) const { return ptr != o.ptr; }
        Iterator& operator++() { ++ptr; return *this; }
        T& operator*() const { return *ptr; }
        T* operator->() const { return ptr; }
    };
    Iterator begin() const { T* p = 0; if (size) p = (T*)data; return Iterator(p); }
    Iterator end() const { T* p = 0; if (size) p = (T*)data + size; return Iterator(p); }
};

struct TBO_InstanceData_140fce5e0 {
    uint64_t unk00[22];
    BSTArray_140fce5e0<DamageTypeEntry_140fce5e0>* pDamageTypes;
};

class TESObjectWEAP_140fce5e0 {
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
    virtual void unk1e8();
    virtual void unk1f0();
    virtual void unk1f8();
    virtual void unk200();
    virtual void unk208();
    virtual void unk210();
    virtual void unk218();
    virtual void unk220();
    virtual void unk228();
    virtual void unk230();
    virtual void unk238();
    virtual void unk240();
    virtual void unk248();
    virtual void unk250();
    virtual void unk258();
    virtual void unk260();
    virtual void unk268();
    virtual void unk270();
    virtual void unk278();
    virtual void unk280();
    virtual void unk288();
    virtual void unk290();
    virtual void unk298();
    virtual void unk2a0();
    virtual void unk2a8();
    virtual void unk2b0();
    virtual TBO_InstanceData_140fce5e0* GetBaseInstanceData() const;
};

struct WeaponSource_140fce5e0 {
    TESObjectWEAP_140fce5e0* weapon;
    TBO_InstanceData_140fce5e0* instanceData;
};

class Projectile {
public:
    uint64_t unk00[67];
    float fPower;
    uint32_t unk21c;
    uint64_t unk220;
    float fDamage;
    uint32_t unk22c;
    uint64_t unk230;
    WeaponSource_140fce5e0 WeaponSource;

    float GetTotalDamage() const;
};

// src: PC_PDB_2019 0x140fce5e0
float Projectile::GetTotalDamage() const
{
    TBO_InstanceData_140fce5e0* instanceData = WeaponSource.instanceData;
    float total = fDamage;
    if (!instanceData) {
        TESObjectWEAP_140fce5e0* weapon = WeaponSource.weapon;
        if (weapon) {
            instanceData = weapon->GetBaseInstanceData();
        }
    }
    if (instanceData) {
        BSTArray_140fce5e0<DamageTypeEntry_140fce5e0>* damageTypes = instanceData->pDamageTypes;
        if (damageTypes) {
            BSTArray_140fce5e0<DamageTypeEntry_140fce5e0>::Iterator it = damageTypes->begin();
            BSTArray_140fce5e0<DamageTypeEntry_140fce5e0>::Iterator end = damageTypes->end();
            for (; it != end; ++it) {
                total += (float)it->amount;
            }
        }
    }
    return total * fPower;
}
}   // namespace f4m_140fce5e0

// @f4 0x140fce7d0
namespace f4m_140fce7d0 {
class BGSProjectile
{
public:
    uint8_t unk00[0xc8];
    float fSpeed;
};

struct OBJ_REFR
{
    uint8_t unk00[0x20];
    BGSProjectile* pObjectReference;
};

class Projectile
{
public:
    float GetSpeed() const;

    void** vtable;
    uint8_t pad08[0xc0 - 0x08];
    OBJ_REFR data;
    uint8_t padE8[0x21c - 0xe8];
    float fSpeedMult;
};

// src: PC_PDB_2019 0x140fce7d0
float Projectile::GetSpeed() const
{
    float baseSpeed = data.pObjectReference->fSpeed;
    typedef float (*GetWeaponSpeedMultFn)(const Projectile*);
    float weaponSpeedMult = ((GetWeaponSpeedMultFn)vtable[0x6a0 / sizeof(void*)])(this);
    return weaponSpeedMult * baseSpeed * fSpeedMult;
}
}   // namespace f4m_140fce7d0

// @f4 0x140fce820
namespace f4m_140fce820 {
// The speed multiplier a projectile's power gives: a spell's projectile always flies at full speed (1.0), any other
// takes its power.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class MagicItem;

class Projectile
{
public:
    virtual ~Projectile();
    virtual float GetPowerSpeedMult() const;

    unsigned char pad008[0x1C0];
    MagicItem* pSpell;
    unsigned char pad1D0[0x48];
    float fPower;
};

// src: PC_PDB_2019 0x140fce820
float Projectile::GetPowerSpeedMult() const
{
    if (pSpell)
        return 1.0f;
    return fPower;
}
}   // namespace f4m_140fce820

// @f4 0x140fce850
namespace f4m_140fce850 {
extern "C" float DAT_142c48d60;

class Projectile
{
public:
    virtual float GetWeaponSpeedMult() const;
};

// src: PC_PDB_2019 0x140fce850
float Projectile::GetWeaponSpeedMult() const
{
    return DAT_142c48d60;
}
}   // namespace f4m_140fce850

// @f4 0x140fce860
namespace f4m_140fce860 {
template <class T>
class NiPointer
{
public:
    T* m_pObject;
};

class bhkNPCollisionObject
{
public:
    virtual ~bhkNPCollisionObject();
    virtual void DeleteThis();

    volatile long m_uiRefCount;
};

class Projectile
{
public:
    void SetCollisionController(bhkNPCollisionObject* apColObj);

    char pad00[0x170];
    NiPointer<bhkNPCollisionObject> spCollisionObject;
};

// src: PC_PDB_2019 0x140fce860
void Projectile::SetCollisionController(bhkNPCollisionObject* apColObj)
{
    bhkNPCollisionObject* ptmp = spCollisionObject.m_pObject;

    if (ptmp != apColObj)
    {
        if (apColObj != nullptr)
        {
            _InterlockedIncrement(&apColObj->m_uiRefCount);
        }

        spCollisionObject.m_pObject = apColObj;

        if (ptmp != nullptr)
        {
            if (_InterlockedDecrement(&ptmp->m_uiRefCount) == 0)
            {
                ptmp->DeleteThis();
            }
        }
    }
}
}   // namespace f4m_140fce860

// @f4 0x140fce8a0
namespace f4m_140fce8a0 {
class bhkNPCollisionObject;

template <class T>
class NiPointer
{
public:
    T* m_pObject;
};

class Projectile
{
public:
    bhkNPCollisionObject* QCollisionController() const;

    char pad00[0x170];
    NiPointer<bhkNPCollisionObject> spCollisionObject;
};

// src: PC_PDB_2019 0x140fce8a0
bhkNPCollisionObject* Projectile::QCollisionController() const
{
    return spCollisionObject.m_pObject;
}
}   // namespace f4m_140fce8a0

// @f4 0x140fce8b0
namespace f4m_140fce8b0 {
// Sets the projectile's actor cause: takes a reference to the new cause, stores it and releases the old one.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

template <class T>
class NiPointer
{
public:
    T* m_pObject;
};

class ActorCause
{
public:
    void DecRefCount();

    unsigned char pad000[0x14];
    long iRefCount;   // 014
};

class Projectile
{
public:
    virtual ~Projectile();
    virtual void SetActorCause(ActorCause* apActorCause);

    unsigned char pad008[0x198];
    NiPointer<ActorCause> spActorCause;   // 1A0
};

// src: PC_PDB_2019 0x140fce8b0
void Projectile::SetActorCause(ActorCause* apActorCause)
{
    ActorCause* ptmp = spActorCause.m_pObject;
    if (ptmp != apActorCause)
    {
        if (apActorCause)
            _InterlockedIncrement(&apActorCause->iRefCount);
        spActorCause.m_pObject = apActorCause;
        if (ptmp)
            ptmp->DecRefCount();
    }
}
}   // namespace f4m_140fce8b0

// @f4 0x140fce8e0
namespace f4m_140fce8e0 {
class ActorCause;

template <class T>
class NiPointer
{
public:
    T* m_pObject;
};

class Projectile
{
public:
    virtual ActorCause* GetActorCause() const;

    char pad08[0x198];
    NiPointer<ActorCause> spActorCause;
};

// src: PC_PDB_2019 0x140fce8e0
ActorCause* Projectile::GetActorCause() const
{
    return spActorCause.m_pObject;
}
}   // namespace f4m_140fce8e0

// @f4 0x140fce8f0
namespace f4m_140fce8f0 {
// src: modding community (BSTArray over the shared allocator and base)
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    const T& operator[](uint32_t auiIndex) const { return static_cast<const T*>(this->data)[auiIndex]; }
    T& operator[](uint32_t auiIndex) { return static_cast<T*>(this->data)[auiIndex]; }
    uint32_t GetSize() const { return size; }
};

// src: PC_PDB_2019 (BSUntypedPointerHandle<21,5>, BSPointerHandle)
template <int INDEX_BITS, int AGE_BITS>
class BSUntypedPointerHandle
{
public:
    unsigned int uiBits;
};

template <class T, class Handle = BSUntypedPointerHandle<21, 5> >
class BSPointerHandle
{
public:
    BSPointerHandle() {}
    BSPointerHandle(const BSPointerHandle& arHandle) : kHandle(arHandle.kHandle) {}
    bool operator==(const BSPointerHandle& arOther) const { return kHandle.uiBits == arOther.kHandle.uiBits; }

    Handle kHandle;
};


class TESObjectREFR;
typedef BSPointerHandle<TESObjectREFR> ObjectRefHandle;

extern const ObjectRefHandle DAT_1438cce04;   // the invalid reference handle

class bhkNPCollisionObject;
class BGSMaterialType;
class NiNode;

// src: Gamebryo (NiPointer; only its layout is needed here)
template <class T>
class NiPointer
{
public:
    T* m_pObject;
};

// src: PC_PDB_2019 (TESObjectREFR, 272 bytes; GetHandle)
class TESObjectREFR
{
public:
    ObjectRefHandle GetHandle();

    char cReferenceData[0x110];
};

// src: PC_PDB_2019 (Projectile, 624 bytes: ImpactsA at 0x110; Projectile::ImpactData, 96 bytes)
class Projectile : public TESObjectREFR
{
public:
    struct ImpactData
    {
        NiPoint3 kLocation;                       // 0x00
        NiPoint3 kNormal;                         // 0x0c
        uint64_t hImpactDecalQuery;               // 0x18 bhkCollisionQueryResultHandle
        ObjectRefHandle hCollidee;                // 0x20
        NiPointer<bhkNPCollisionObject> spColObj; // 0x28
        BGSMaterialType* pMaterialType;           // 0x30
        int eDamageLimb;                          // 0x38 BGSBodyPartDefs::LIMB_ENUM
        int eCollisionLayer;                      // 0x3c COL_LAYER
        NiPointer<NiNode> spClosestBone;          // 0x40
        int eResultOverride;                      // 0x48 ImpactResult
        float fDecalSize;                         // 0x4c
        unsigned int iCollisionShapeKey;          // 0x50
        char cImpactData[0x60 - 0x54];
    };

    ImpactData* GetImpactData(TESObjectREFR* apRef);

    BSTArray<ImpactData> ImpactsA;   // 0x110
};

// The impact recorded against a reference (the one this projectile hit), or null.
// src: PC_PDB_2019 0x140fce8f0
Projectile::ImpactData* Projectile::GetImpactData(TESObjectREFR* apRef)
{
    const ObjectRefHandle hRef = apRef ? ObjectRefHandle(apRef->GetHandle()) : DAT_1438cce04;
    const BSTArray<ImpactData>& rImpacts = ImpactsA;
    uint32_t uiIndex = (uint32_t)-1;
    for (uint32_t i = 0; i < rImpacts.GetSize() && uiIndex == (uint32_t)-1; ++i)
    {
        if (rImpacts[i].hCollidee == hRef)
            uiIndex = i;
    }
    return uiIndex != (uint32_t)-1 ? &ImpactsA[uiIndex] : 0;
}
}   // namespace f4m_140fce8f0

// @f4 0x140fce990
namespace f4m_140fce990 {
class Projectile
{
public:
    virtual bool GetStopMainSoundAfterImpact() const;
};

// src: PC_PDB_2019 0x140fce990
bool Projectile::GetStopMainSoundAfterImpact() const
{
    return false;
}
}   // namespace f4m_140fce990

// @f4 0x140fce9a0
namespace f4m_140fce9a0 {
inline long AtomicDecrement(volatile long* v) { long count = _InterlockedDecrement(v); return count; }

class NiAVObject;
class BSLight;
template <class T> class NiPointer;

class NiLight
{
public:
    virtual void Unk00();
    virtual void DeleteThis();
    volatile long refCount;         // 0x08
};

class TESObjectREFR;

class TESObjectLIGH
{
public:
    NiLight* GenDynamic(TESObjectREFR* apRefr, NiAVObject* apNode, bool abA, bool abB, bool abC, NiPointer<BSLight>* apOut, float afFade, bool abD);
};

class TESBoundObject
{
public:
    char pad00[0xd0];
    TESObjectLIGH* pLight;          // 0xd0
};

class TESObjectREFR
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
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual NiAVObject* Get3D();    // 0x460

    bool IsDeleted() const { return (flags >> 5) & 1; }

    char pad08[8];
    uint32_t flags;                 // 0x10
};

class Projectile : public TESObjectREFR
{
public:
    void AttachLight();

    char pad18[0xe0 - 0x18];
    TESBoundObject* pBaseObject;    // 0xe0
    char padE8[0x198 - 0xe8];
    NiLight* spLight;               // 0x198
};

// src: PC_PDB_2019 0x140fce9a0
void Projectile::AttachLight()
{
    if (Get3D())
    {
        TESObjectLIGH* light = pBaseObject->pLight;
        if (light && !IsDeleted())
        {
            NiLight* newLight = light->GenDynamic(this, Get3D(), true, false, false, 0, 0.0f, false);
            NiLight* old = spLight;
            if (old != newLight)
            {
                if (newLight)
                    _InterlockedIncrement(&newLight->refCount);
                spLight = newLight;
                if (old && AtomicDecrement(&old->refCount) == 0)
                    old->DeleteThis();
            }
        }
    }
}
}   // namespace f4m_140fce9a0

// @f4 0x140fceab0
namespace f4m_140fceab0 {
class NiLight {
public:
    virtual void ReservedSlot0() = 0;
    virtual void DeleteThis() = 0;
    std::atomic<uint32_t> m_uiRefCount; // +0x8
};

class ShadowSceneNode {
public:
    void RemoveLight(NiLight* apLight);
};

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

class Projectile {
public:
    char pad00[0x198];
    NiPointer<NiLight> spLight; // +0x198

    void DetachLight();
};

extern ShadowSceneNode* DAT_146721b70;

// src: PC_PDB_2019 0x140fceab0
void Projectile::DetachLight()
{
    NiLight* m_pObject = spLight.m_pObject;
    if (m_pObject == nullptr) {
        return;
    }
    ShadowSceneNode* scene = DAT_146721b70;
    scene->RemoveLight(m_pObject);
    NiLight* ptmp = spLight.m_pObject;
    if (ptmp == nullptr) {
        return;
    }
    spLight.m_pObject = nullptr;
    const uint32_t refCount = static_cast<uint32_t>(ptmp->m_uiRefCount.fetch_sub(1) - 1);
    if (refCount != 0) {
        return;
    }
    ptmp->DeleteThis();
    return;
}
}   // namespace f4m_140fceab0

// @f4 0x140fceb10
namespace f4m_140fceb10 {
class Projectile {
public:
    void TurnOffTracer();

    void** vtable;
    unsigned char pad008[0x258];
    unsigned long long uiFlags;
};

// Clears the tracer flag bit and updates 3D processing if it was set.
// src: PC_PDB_2019 0x140fceb10
void Projectile::TurnOffTracer()
{
    unsigned long long f = uiFlags;
    unsigned char c = static_cast<unsigned char>(f >> 4);
    if ((c & 1) != 0) {
        uiFlags = f & ~0x10ULL;
        typedef void (*Process3DFn)(Projectile*);
        ((Process3DFn)vtable[0x668 / sizeof(void*)])(this);
    }
}
}   // namespace f4m_140fceb10

// @f4 0x140fceb40
namespace f4m_140fceb40 {
class NiNode;

class NiAVObject
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual NiNode* IsNode();
};

class Projectile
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
    virtual void unk1e8();
    virtual void unk1f0();
    virtual void unk1f8();
    virtual void unk200();
    virtual void unk208();
    virtual void unk210();
    virtual void unk218();
    virtual void unk220();
    virtual void unk228();
    virtual void unk230();
    virtual void unk238();
    virtual void unk240();
    virtual void unk248();
    virtual void unk250();
    virtual void unk258();
    virtual void unk260();
    virtual void unk268();
    virtual void unk270();
    virtual void unk278();
    virtual void unk280();
    virtual void unk288();
    virtual void unk290();
    virtual void unk298();
    virtual void unk2a0();
    virtual void unk2a8();
    virtual void unk2b0();
    virtual void unk2b8();
    virtual void unk2c0();
    virtual void unk2c8();
    virtual void unk2d0();
    virtual void unk2d8();
    virtual void unk2e0();
    virtual void unk2e8();
    virtual void unk2f0();
    virtual void unk2f8();
    virtual void unk300();
    virtual void unk308();
    virtual void unk310();
    virtual void unk318();
    virtual void unk320();
    virtual void unk328();
    virtual void unk330();
    virtual void unk338();
    virtual void unk340();
    virtual void unk348();
    virtual void unk350();
    virtual void unk358();
    virtual void unk360();
    virtual void unk368();
    virtual void unk370();
    virtual void unk378();
    virtual void unk380();
    virtual void unk388();
    virtual void unk390();
    virtual void unk398();
    virtual void unk3a0();
    virtual void unk3a8();
    virtual void unk3b0();
    virtual void unk3b8();
    virtual void unk3c0();
    virtual void unk3c8();
    virtual void unk3d0();
    virtual void unk3d8();
    virtual void unk3e0();
    virtual void unk3e8();
    virtual void unk3f0();
    virtual void unk3f8();
    virtual void unk400();
    virtual void unk408();
    virtual void unk410();
    virtual void unk418();
    virtual void unk420();
    virtual void unk428();
    virtual void unk430();
    virtual void unk438();
    virtual void unk440();
    virtual void unk448();
    virtual void unk450();
    virtual void unk458();
    virtual NiAVObject* Get3D();

    void TurnOffParticles(bool abDetach);
};

class TESObjectREFR
{
public:
    static bool HasAddonFlags(NiNode* apNode);
    static void DetachAddonNodes(NiNode* apNode);
    static bool RemoveMasterParticleAddonNodes(NiNode* apNode);
};

// src: PC_PDB_2019 0x140fceb40
void Projectile::TurnOffParticles(bool abDetach)
{
    NiAVObject* p3d = Get3D();
    if (p3d)
    {
        NiNode* pnode = p3d->IsNode();
        if (pnode && TESObjectREFR::HasAddonFlags(pnode))
        {
            if (abDetach)
                TESObjectREFR::DetachAddonNodes(pnode);
            else
                TESObjectREFR::RemoveMasterParticleAddonNodes(pnode);
        }
    }
}
}   // namespace f4m_140fceb40

// @f4 0x140fcebb0
namespace f4m_140fcebb0 {
class Projectile
{
public:
    virtual void ReportHavokDeactivation();
};

// src: PC_PDB_2019 0x140fcebb0
void Projectile::ReportHavokDeactivation()
{
}
}   // namespace f4m_140fcebb0

// @f4 0x140fcebc0
namespace f4m_140fcebc0 {
class Actor;
class BGSSoundDescriptorForm;
class NiAVObject;
class TESForm;

class BSSoundHandle {
public:
    uint8_t pad00[0x8];
    bool Stop();
};

struct BGSProjectileData {
    uint32_t iFlags; // +0x0
    uint8_t pad04[0x4c];
    BGSSoundDescriptorForm* pDeactivateSound; // +0x50
};

class BGSProjectile {
public:
    uint8_t pad00[0xc0];
    BGSProjectileData Data; // +0xc0
};

struct OBJ_REFR {
    uint8_t pad00[0x10];
    NiPoint3 Location; // +0x10
    uint8_t pad1c[0x4];
    BGSProjectile* pObjectReference; // +0x20
};

class TESObjectREFR {
public:
    virtual void unk00();
    uint8_t pad08[0xb8];
    OBJ_REFR data; // +0xc0

    void SetOwner(TESForm* apOwner);
};

class Projectile : public TESObjectREFR {
public:
    uint8_t pade8[0xd0];
    BSSoundHandle hSndCountdown; // +0x1b8
    uint8_t pad1c0[0xa0];
    uint64_t uiFlags; // +0x260

    virtual bool TurnOff(Actor* apActionActor, bool abSilent);
};

extern Actor* DAT_1459d6fd0;

namespace BGSAudio {
void PlayOneShot(const BGSSoundDescriptorForm* apSound, const unsigned int aiOtherFlags, const NiPoint3* apPosition, NiAVObject* apToFollow);
}

namespace MineDisarmed {
void NotifyOfMineDisarmed();
}

// src: PC_PDB_2019 0x140fcebc0
bool Projectile::TurnOff(Actor* apActionActor, bool abSilent)
{
    uint8_t deathBit = (uint8_t)(data.pObjectReference->Data.iFlags >> 5);
    uint8_t stateBit = (uint8_t)(uiFlags >> 9);
    if ((deathBit & 1) && !(stateBit & 1)) {
        hSndCountdown.Stop();
        if (!abSilent) {
            BGSSoundDescriptorForm* pdeactivateSound = data.pObjectReference->Data.pDeactivateSound;
            if (pdeactivateSound)
                BGSAudio::PlayOneShot(pdeactivateSound, 0, &data.Location, nullptr);
        }
        uiFlags |= 0x200;
        SetOwner(nullptr);
        if (apActionActor && apActionActor == DAT_1459d6fd0)
            MineDisarmed::NotifyOfMineDisarmed();
        return true;
    }
    return false;
}
}   // namespace f4m_140fcebc0

// @f4 0x140fcec90
namespace f4m_140fcec90 {
class TESDataHandler;
extern TESDataHandler* DAT_1458cf080;

class TESDataHandler
{
public:
    bool IsFormIDCreated(unsigned int aiFormID);
};

class Projectile
{
public:
    bool IsEditorCreated() const;

    char pad00[0x14];
    unsigned int iFormID;
};

// src: PC_PDB_2019 0x140fcec90
bool Projectile::IsEditorCreated() const
{
    return !DAT_1458cf080->IsFormIDCreated(iFormID);
}
}   // namespace f4m_140fcec90

// @f4 0x140fcecc0
namespace f4m_140fcecc0 {
// True when the projectile's form ID is not one the data handler hands out for temporary forms.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

class TESDataHandler;
extern TESDataHandler* DAT_1458cf080;                  // TESDataHandler::singleton (src: CommonLibF4 TESDataHandler.h, id 711558)

class TESDataHandler
{
public:
    static TESDataHandler* GetSingleton() { return DAT_1458cf080; }   // src: CommonLibF4 TESDataHandler.h
    bool IsFormIDCreated(unsigned int aiFormID);
};

class Projectile
{
public:
    virtual bool IsPermanent();

    unsigned char pad008[0x0C];
    unsigned int iFormID;
};

// src: PC_PDB_2019 0x140fcecc0
bool Projectile::IsPermanent()
{
    return !TESDataHandler::GetSingleton()->IsFormIDCreated(iFormID);
}
}   // namespace f4m_140fcecc0

// @f4 0x140fcecf0
namespace f4m_140fcecf0 {
class NiPoint3 {
public:
    NiPoint3() {}
    NiPoint3(float afX, float afY, float afZ) : x(afX), y(afY), z(afZ) {}
    NiPoint3 operator*(float afScale) const { return NiPoint3(x * afScale, y * afScale, z * afScale); }
    NiPoint3 operator+(const NiPoint3& arPoint) const { return NiPoint3(x + arPoint.x, y + arPoint.y, z + arPoint.z); }
    float x, y, z;
};

extern const float DAT_1437b2e58;

class Projectile {
public:
    static void GetConeEndpoints(NiPoint3* apPoints, int aiNumPoints, const NiPoint3& arOrigin, float afHeading, float afLooking, float afSpread, float afRange, float afAngleOffset);
};

// src: PC_PDB_2019 0x140fcecf0
void Projectile::GetConeEndpoints(NiPoint3* apPoints, int aiNumPoints, const NiPoint3& arOrigin, float afHeading, float afLooking, float afSpread, float afRange, float afAngleOffset) {
    for (int i = 0; i < aiNumPoints; ++i) {
        float fStep = 1.0f / aiNumPoints;
        float fAngle = i * fStep * DAT_1437b2e58 + afAngleOffset;
        float fPitch = sinf(fAngle) * afSpread + afLooking;
        float fYaw = cosf(fAngle) * afSpread + afHeading;
        float fCosPitch = cosf(fPitch);
        NiPoint3 kDirection(sinf(fYaw) * fCosPitch, cosf(fYaw) * fCosPitch, -sinf(fPitch));
        NiPoint3 kPoint = kDirection * afRange + arOrigin;
        apPoints[i].x = kPoint.x;
        apPoints[i].y = kPoint.y;
        apPoints[i].z = kPoint.z;
    }
}
}   // namespace f4m_140fcecf0

// @f4 0x140fceec0
namespace f4m_140fceec0 {
// The projectile's gravity: 1 when bit 17 of its base object's flags is set, otherwise the base object's gravity.
// Written after the matched Skyrim SE source of the same virtual (skyrim_decomp, CC0).

struct BGSProjectileData
{
    bool IsFlagSet(uint32_t bit) const { return ((iFlags >> bit) & 1) != 0; }

    unsigned int iFlags;   // 00
    float fGravity;        // 04
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
};

class BGSProjectile : public TESBoundObject
{
public:
    unsigned char pad008[0xB8];
    BGSProjectileData Data;   // 0C0
};

struct OBJ_REFR
{
    unsigned char pad00[0x20];
    TESBoundObject* pObjectReference;   // 20
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    unsigned char pad008[0xB8];
    OBJ_REFR data;   // 0C0
};

class Projectile : public TESObjectREFR
{
public:
    virtual float GetGravity() const;
};

// src: PC_PDB_2019 0x140fceec0
float Projectile::GetGravity() const
{
    BGSProjectile* projectile = static_cast<BGSProjectile*>(data.pObjectReference);
    if (projectile->Data.IsFlagSet(17))
        return 1.0f;
    return projectile->Data.fGravity;
}
}   // namespace f4m_140fceec0

// @f4 0x140fceef0
namespace f4m_140fceef0 {
class NiAVObject;

class bhkPickData {
public:
    void SortAllCollectorHits();
};

namespace BSVisit {
enum BSVisitControl : int;

template <class T>
BSVisitControl TraverseScenegraphNPCollision(NiAVObject* apAVObject, const T& visitor);
}

class Projectile {
public:
    static bool PickSceneGraph(bhkPickData& arPickData, NiAVObject* apObject, bool abIgnoreHead, bool abSort);
};

// src: PC_PDB_2019 0x140fceef0
// Visits the scene graph with the pick data; sorts collector hits when asked. Returns whether anything hit.
bool Projectile::PickSceneGraph(bhkPickData& arPickData, NiAVObject* apObject, bool abIgnoreHead, bool abSort)
{
    bool bhit = false;
    BSVisit::TraverseScenegraphNPCollision(apObject, [&abIgnoreHead, &arPickData, &bhit]() {});
    if (abSort) {
        arPickData.SortAllCollectorHits();
    }
    return bhit;
}
}   // namespace f4m_140fceef0

// src/f4staging/f4blk_140fd0000_0_o2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include <emmintrin.h>
#include <stdint.h>

// @f4 0x140fd0840
namespace f4m_140fd0840 {
class MagicCaster;

namespace MagicSystem
{
    enum CastingSource : int;
}

class Projectile
{
public:
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource);
    MagicCaster* DetermineMagicCaster() const;
};

// src: PC_PDB_2019 0x140fd0840
MagicCaster* Projectile::GetMagicCaster(MagicSystem::CastingSource)
{
    return DetermineMagicCaster();
}
}   // namespace f4m_140fd0840

// @f4 0x140fd0a10
namespace f4m_140fd0a10 {
extern "C" __m128 DAT_145ad6f50;

class NiPoint3A {
public:
    float x;
    float y;
    float z;
    float w;
};

class hkTransformf {
public:
    uint8_t pad00[0x30];
    float m_translation[4]; // +0x30
};

class hknpBody {
public:
    hkTransformf m_transform; // +0x0
};

class bhkNPCollisionObject {
public:
    const hknpBody* GetBody() const;
};

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

class Projectile {
public:
    uint8_t pad00[0x170];
    NiPointer<bhkNPCollisionObject> spCollisionObject; // +0x170

    void GetPosition(NiPoint3A& aptLoc);
};

// src: PC_PDB_2019 0x140fd0a10
void Projectile::GetPosition(NiPoint3A& aptLoc)
{
    bhkNPCollisionObject* p = spCollisionObject.m_pObject;
    if (p != nullptr) {
        const hknpBody* r = p->GetBody();
        if (r != nullptr) {
            const hknpBody* r2 = spCollisionObject.m_pObject->GetBody();
            __m128 v = _mm_load_ps(r2->m_transform.m_translation);
            v = _mm_mul_ps(v, DAT_145ad6f50);
            _mm_store_ps(reinterpret_cast<float*>(&aptLoc), v);
        }
    }
}
}   // namespace f4m_140fd0a10

// @f4 0x140fd0a70
namespace f4m_140fd0a70 {
class TESObjectREFR
{
public:
    void SetAngleOnReferenceZ(float afz);
};

class Projectile : public TESObjectREFR
{
public:
    void SetHeading(float afAngle);
};

// src: PC_PDB_2019 0x140fd0a70
void Projectile::SetHeading(float afAngle)
{
    SetAngleOnReferenceZ(afAngle);
}
}   // namespace f4m_140fd0a70

// @f4 0x140fd0c20
namespace f4m_140fd0c20 {
class NiAVObject;

class bhkNPCollisionObject {
public:
    virtual void ReservedSlot0() = 0;
    virtual void ReservedSlot1() = 0;
    virtual void ReservedSlot2() = 0;
    virtual void ReservedSlot3() = 0;
    virtual void ReservedSlot4() = 0;
    virtual void ReservedSlot5() = 0;
    virtual void ReservedSlot6() = 0;
    virtual void ReservedSlot7() = 0;
    virtual void ReservedSlot8() = 0;
    virtual void ReservedSlot9() = 0;
    virtual void ReservedSlot10() = 0;
    virtual void ReservedSlot11() = 0;
    virtual void ReservedSlot12() = 0;
    virtual void ReservedSlot13() = 0;
    virtual void ReservedSlot14() = 0;
    virtual void ReservedSlot15() = 0;
    virtual void ReservedSlot16() = 0;
    virtual void ReservedSlot17() = 0;
    virtual void ReservedSlot18() = 0;
    virtual void ReservedSlot19() = 0;
    virtual void ReservedSlot20() = 0;
    virtual void ReservedSlot21() = 0;
    virtual void ReservedSlot22() = 0;
    virtual void ReservedSlot23() = 0;
    virtual void ReservedSlot24() = 0;
    virtual void ReservedSlot25() = 0;
    virtual void ReservedSlot26() = 0;
    virtual void ReservedSlot27() = 0;
    virtual void ReservedSlot28() = 0;
    virtual void ReservedSlot29() = 0;
    virtual void ReservedSlot30() = 0;
    virtual void ReservedSlot31() = 0;
    virtual void ReservedSlot32() = 0;
    virtual void ReservedSlot33() = 0;
    virtual void ReservedSlot34() = 0;
    virtual void ReservedSlot35() = 0;
    virtual void ReservedSlot36() = 0;
    virtual void ReservedSlot37() = 0;
    virtual void ReservedSlot38() = 0;
    virtual void ReservedSlot39() = 0;
    virtual void SetSceneGraphObject() = 0;
};

struct hknpMotionPropertiesId {
    enum Preset : int {
        PRESET_KEYFRAMED = 2,
    };
};

class bhkWorld {
public:
    static bool EnableCollision(NiAVObject* apObject, bool abEnable, bool abRecurse, bool abForce);
    static bool SetMotion(NiAVObject* apObject, hknpMotionPropertiesId::Preset aeType, bool abRecurse, bool abForce, bool abAllowActivate);
};

template <class T>
class NiPointer {
public:
    T* m_pObject;
};

class Projectile {
public:
    uint8_t pad00[0x170];
    NiPointer<bhkNPCollisionObject> spCollisionObject; // +0x170

    void HandleNew3D(NiAVObject* ap3D);
};

// src: PC_PDB_2019 0x140fd0c20
void Projectile::HandleNew3D(NiAVObject* ap3D)
{
    spCollisionObject.m_pObject->SetSceneGraphObject();
    bhkWorld::EnableCollision(ap3D, false, true, false);
    bhkWorld::SetMotion(ap3D, hknpMotionPropertiesId::PRESET_KEYFRAMED, true, false, true);
}
}   // namespace f4m_140fd0c20

// @f4 0x140fd0c70
namespace f4m_140fd0c70 {
class Projectile
{
public:
    virtual bool GetKillOnCollision() const;
};

// src: PC_PDB_2019 0x140fd0c70
bool Projectile::GetKillOnCollision() const
{
    return true;
}
}   // namespace f4m_140fd0c70

// @f4 0x140fd0c80
namespace f4m_140fd0c80 {
class Projectile
{
public:
    virtual bool ShouldBeLimited() const;
};

// src: PC_PDB_2019 0x140fd0c80
bool Projectile::ShouldBeLimited() const
{
    return false;
}
}   // namespace f4m_140fd0c80

// @f4 0x140fd0c90
namespace f4m_140fd0c90 {
class Projectile
{
public:
    virtual bool TargetsWholeBody() const;
};

// src: PC_PDB_2019 0x140fd0c90
bool Projectile::TargetsWholeBody() const
{
    return false;
}
}   // namespace f4m_140fd0c90

// @f4 0x140fd0ca0
namespace f4m_140fd0ca0 {
class Projectile
{
public:
    struct ImpactsArray
    {
        char pad00[0x10];
        unsigned int iSize;
    };

    virtual bool GetAllowMovement() const;

    char pad08[0x108];
    ImpactsArray ImpactsA;
    char pad124[0x13c];
    unsigned __int64 uiFlags;
};

// src: PC_PDB_2019 0x140fd0ca0
bool Projectile::GetAllowMovement() const
{
    unsigned int iSize = ImpactsA.iSize;
    if (iSize)
    {
        unsigned __int64 v1 = uiFlags >> 0x26;
        if (!((unsigned char)(v1) & 1) || iSize >= 3)
        {
            return false;
        }
    }
    return true;
}
}   // namespace f4m_140fd0ca0

// @f4 0x140fd0cd0
namespace f4m_140fd0cd0 {
class TESObjectCELL;

class Projectile
{
public:
    struct ImpactsArray
    {
        uint8_t pad00[0x10];
        uint32_t iSize;
    };

    bool ShouldBeRemoved() const;

    uint8_t pad000[0xb8];
    TESObjectCELL* pParentCell; // 0xb8
    uint8_t pad0C0[0x50];
    ImpactsArray ImpactsA;      // 0x110 (iSize at 0x120)
    uint8_t pad124[0x13c];
    uint64_t uiFlags;           // 0x260
};

// src: PC_PDB_2019 0x140fd0cd0
bool Projectile::ShouldBeRemoved() const
{
    uint64_t f;
    return !pParentCell || ((f = uiFlags, (uint8_t)(f >> 25) & 1) && (!ImpactsA.iSize || ((uint8_t)(f >> 22) & 1)));
}
}   // namespace f4m_140fd0cd0

// @f4 0x140fd0d10
namespace f4m_140fd0d10 {
// src: REASONED copies the observed fields in order.
void CopyDword18CTo0And190To4And194To8(const uint32_t* src, uint32_t* dest) {
    dest[0] = src[99];
    dest[1] = src[100];
    dest[2] = src[101];
}
}   // namespace f4m_140fd0d10

// @f4 0x140fd0d40
namespace f4m_140fd0d40 {
float cosf(float x);
float sinf(float x);
extern "C" const __m128 DAT_142c49190;

class NiPoint3 {
public:
    float x;
    float y;
    float z;
};

struct BGSProjectileData {
    uint8_t pad00[0x8];
    float fSpeed; // +0x8
};

class BGSProjectile {
public:
    uint8_t pad00[0xc0];
    BGSProjectileData Data; // +0xc0
};

struct OBJ_REFR {
    NiPoint3 Angle; // +0x0
    uint8_t pad0c[0x14];
    BGSProjectile* pObjectReference; // +0x20
};

class Projectile;

struct ProjectileVtbl {
    void (*pad00[0xd4])();
    float (*GetWeaponSpeedMult)(Projectile*);
};

class Projectile {
public:
    ProjectileVtbl* vtbl; // +0x0
    uint8_t pad08[0xb8];
    OBJ_REFR data; // +0xc0
    uint8_t pade8[0xa4];
    NiPoint3 Velocity; // +0x18c
    uint8_t pad198[0x84];
    float fSpeedMult; // +0x21c

    void CalcVelocityVector();
};

// src: PC_PDB_2019 0x140fd0d40
void Projectile::CalcVelocityVector()
{
    BGSProjectile* p = data.pObjectReference;
    float f6 = p->Data.fSpeed;
    float v = vtbl->GetWeaponSpeedMult(this);
    __m128 x8 = _mm_load_ss(&data.Angle.x);
    x8 = _mm_xor_ps(x8, DAT_142c49190);
    float fspeed = v * f6;
    fspeed = fspeed * fSpeedMult;
    float c = cosf(_mm_cvtss_f32(x8));
    float f6b = data.Angle.z;
    float fhorizontalVelocity = c * fspeed;
    float s = sinf(f6b);
    Velocity.x = s * fhorizontalVelocity;
    float c2 = cosf(f6b);
    Velocity.y = c2 * fhorizontalVelocity;
    float s2 = sinf(_mm_cvtss_f32(x8));
    Velocity.z = s2 * fspeed;
}
}   // namespace f4m_140fd0d40

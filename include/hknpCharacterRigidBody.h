// hknpCharacterRigidBody
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCollisionTypes.h"

template <typename T, typename A>
class hkArray;
struct hkContainerHeapAllocator;
class hkStepInfo;
struct hknpCharacterSurfaceInfo;
struct hknpEvent;
struct hknpEventHandlerInput;
class hknpShape;
class hknpWorld;

class hknpCharacterRigidBody : public hkReferencedObject
{
public:
    struct ContactPointInfo;

    virtual void onCollisionDetected(const hknpEventHandlerInput&, const hknpEvent&);   // slot 4
    virtual void checkSupport(const hkStepInfo&, hknpCharacterSurfaceInfo&) const;   // slot 5
    // hknpCharacterSurfaceInfo::SupportedState findSupportingContacts(const hkStepInfo &, hkArray<int,hkContainerHeapAllocator> &) const
    virtual void slot6() const;   // slot 6
    virtual void getGround(const hkArray<int,hkContainerHeapAllocator>&, hknpCharacterSurfaceInfo&) const;   // slot 7

    hknpBodyId m_bodyId;   // 0x10
    char pad14[0x4];
    const hknpShape* m_shape;   // 0x18
    hknpWorld* m_world;   // 0x20
    char pad28[0x8];
    hkVector4f m_up;   // 0x30
    float m_maxSlopeCosine;   // 0x40
    float m_maxSpeedForSimplexSolver;   // 0x44
    float m_supportDistance;   // 0x48
    float m_hardSupportDistance;   // 0x4C
    hkVector4f m_acceleration;   // 0x50
    float m_maxForce;   // 0x60
    char pad64[0x1c];
};

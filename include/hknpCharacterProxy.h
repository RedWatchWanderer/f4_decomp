// hknpCharacterProxy
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkPlanarPrelude.h"
#include "havok_base.h"
#include "hkPlanarPrelude.h"
#include "hkPlanarPrelude.h"
#include "hknpCollisionTypes.h"

class hknpCharacterProxyInternals;
class hknpShape;
class hknpWorld;

class hknpCharacterProxy : public hkReferencedObject
{
protected:
    static hknpCharacterProxyInternals* getInternals(hknpCharacterProxy* proxy);

    char pad10[0x10];
    const hknpShape* m_shape;   // 0x20
    unsigned __int64 m_userData;   // 0x28
    hknpBodyId m_bodyId;   // 0x30
    unsigned int m_collisionFilterInfo;   // 0x34
    hknpWorld* m_world;   // 0x38
    hkTransformf m_transform;   // 0x40
    hkAabb m_aabb;   // 0x80
    hkVector4f m_velocity;   // 0xA0
    hkVector4f m_lastDisplacement;   // 0xB0
    float m_dynamicFriction;   // 0xC0
    float m_staticFriction;   // 0xC4
    char padC8[0x8];
    hkVector4f m_up;   // 0xD0
    float m_keepDistance;   // 0xE0
    float m_keepContactTolerance;   // 0xE4
    float m_contactAngleSensitivity;   // 0xE8
    int m_userPlanes;   // 0xEC
    float m_maxCharacterSpeedForSolver;   // 0xF0
    float m_characterStrength;   // 0xF4
    float m_characterMass;   // 0xF8
    char padFC[0x24];
    float m_maxSlopeCosine;   // 0x120
    float m_penetrationRecoverySpeed;   // 0x124
    int m_maxCastIterations;   // 0x128
    hkBool m_refreshManifoldInCheckSupport;   // 0x12C
    char pad12D[0x3];
};

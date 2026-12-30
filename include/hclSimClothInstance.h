// hclSimClothInstance
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclSimClothData.h"
#include "hkPlanarPrelude.h"

class hclCollidable;
class hclCollisionConvexes;
class hclCollisionTriangles;
class hkVector4f;

class hclSimClothInstance : public hkReferencedObject
{
public:
    void enableCollisionAabbsUpdate(bool enable);

    const hclSimClothData* m_simClothData;   // 0x10
    char pad18[0x38];
    hkAabb m_particlesAabb;   // 0x50
    hkAabb m_collisionParticlesAabb;   // 0x70
    hkAabb m_landscapeCollisionParticlesAabb;   // 0x90
    char padB0[0x40];
    hclCollidable* m_landscapePlanes;   // 0xF0
    hclCollisionTriangles* m_landscapeTriangles;   // 0xF8
    hclCollisionConvexes* m_landscapeConvexes;   // 0x100
    float m_lastTimeStepUsed;   // 0x108
    float m_effectiveGlobalDampingInv;   // 0x10C
    char pad110[0x10];
    hkTransformf m_previousTransferWorldFromModel;   // 0x120
    hkVector4f* m_forceAccumulator;   // 0x160
    char pad168[0x50];
    int m_runtimeCollidablesSize;   // 0x1B8
    int m_runtimeCollidablesCapacity;   // 0x1BC
    hclCollidable* m_runtimeCollidables;   // 0x1C0
    bool m_updateCollisionAabbs;   // 0x1C8
    char pad1C9[0x7];
    float m_slowMotionFactor;   // 0x1D0
    float m_worldSteppingFactor;   // 0x1D4
protected:
    hclSimClothData::OverridableSimulationInfo* m_overriddenSimulationInfo;   // 0x1D8
};

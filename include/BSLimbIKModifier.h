// BSLimbIKModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbModifier.h"

class hkbContext;

class BSLimbIKModifier : public hkbModifier
{
public:
    virtual void activate(const hkbContext& arContext);   // slot 7
    virtual void update(const hkbContext&, float timestep);   // slot 8
    virtual void deactivate(const hkbContext& arContext);   // slot 10

    float m_limitAngleDegrees;   // 0x58
    float m_currentAngle;   // 0x5C
    short m_startBoneIndex;   // 0x60
    short m_endBoneIndex;   // 0x62
    float m_gain;   // 0x64
    float m_boneRadius;   // 0x68
    float m_castOffset;   // 0x6C
    float m_timeStep;   // 0x70
    char pad74[0x4];
protected:
    char* m_pSkeletonMemory;   // 0x78
};

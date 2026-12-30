// hclSimClothData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hclSimClothData
{
public:
    struct OverridableSimulationInfo;
    struct ParticleData
    {
        void setMass(float mass);

        float m_mass;   // 0x0
        float m_invMass;   // 0x4
        float m_radius;   // 0x8
        float m_friction;   // 0xC
    };
};

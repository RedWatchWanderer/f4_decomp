// hknpStreamContactJacobian
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hknpCollisionTypes.h"

struct hknpManifoldCollisionCache;

struct hknpStreamContactJacobian
{
    unsigned char m_type;   // 0x0
    unsigned char m_flags;   // 0x1
    unsigned char m_numPoints;   // 0x2
    unsigned char m_frictionType;   // 0x3
    unsigned char m_modTypes;   // 0x4
    unsigned char m_manifoldType;   // 0x5
    unsigned char m_clipImpulseFraction;   // 0x6
    unsigned char m_padding0;   // 0x7
    hknpBodyId m_bodyA;   // 0x8
    hknpBodyId m_bodyB;   // 0xC
    unsigned int m_solverVelIdA;   // 0x10
    unsigned int m_solverVelIdB;   // 0x14
    float m_clipMaxImpulse;   // 0x18
    unsigned int m_padding1;   // 0x1C
    hkVector4f m_normal;   // 0x20
    char pad30[0x6];
    unsigned short m_padding2;   // 0x36
    hknpManifoldCollisionCache* m_manifoldCache;   // 0x38
};

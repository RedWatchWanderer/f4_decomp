// NiParticleInfo
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class NiParticleInfo
{
public:
    float QAge() const;
    float QLifeSpan() const;
    void SetAge(float aAge);
    void SetLastUpdate(float aLastUpdate);
    void SetLifeSpan(float aLifeSpan);

private:
    NiPoint3 m_kVelocity;   // 0x0
    float m_fAge;   // 0xC
    float m_fLifeSpan;   // 0x10
    float m_fLastUpdate;   // 0x14
public:
    unsigned short m_usGeneration;   // 0x18
    unsigned short m_usCode;   // 0x1A
    short sSubTexFrame;   // 0x1C
    unsigned short sSubTexFrameCount;   // 0x1E
};

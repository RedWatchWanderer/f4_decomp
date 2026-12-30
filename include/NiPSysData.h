// NiPSysData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiParticlesData.h"

class NiObject;
class NiParticleInfo;
class NiStream;

class NiPSysData : public NiParticlesData
{
public:
    virtual unsigned short AddParticle();   // slot 44
    virtual void ResolveAddedParticles();   // slot 45
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();
    float* GetRotationSpeeds();

protected:
    NiParticleInfo* m_pkParticleInfo;   // 0x90
    float* m_pfRotationSpeeds;   // 0x98
    unsigned short m_usNumAddedParticles;   // 0xA0
    unsigned short m_usAddedParticlesBase;   // 0xA2
    char padA4[0xc];
};

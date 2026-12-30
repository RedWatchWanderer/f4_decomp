// NiPSysSpawnModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysModifier.h"

class NiColorA;
class NiObject;
class NiPSysData;
class NiParticleSystem;
class NiPoint3;
class NiStream;

class NiPSysSpawnModifier : public NiPSysModifier
{
public:
    virtual void SpawnParticles(float, float, unsigned short, NiParticleSystem*, const NiPoint3*, const NiColorA*);   // slot 45
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool Update(float, NiPSysData*, NiPoint3*, NiPoint3*, NiColorA*);   // slot 40

    static NiObject* CreateObject();

protected:
    unsigned short m_usNumSpawnGenerations;   // 0x30
    char pad32[0x2];
    float m_fPercentageSpawned;   // 0x34
    unsigned short m_usMinNumToSpawn;   // 0x38
    unsigned short m_usMaxNumToSpawn;   // 0x3A
    float m_fSpawnSpeedChaos;   // 0x3C
    float m_fSpawnDirChaos;   // 0x40
    float m_fLifeSpan;   // 0x44
    float m_fLifeSpanVar;   // 0x48
    char pad4C[0x4];
};

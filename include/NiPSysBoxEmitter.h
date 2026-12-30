// NiPSysBoxEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysVolumeEmitter.h"

class NiCloningProcess;
class NiPoint3;
class NiStream;
class NiTransform;

class NiPSysBoxEmitter : public NiPSysVolumeEmitter
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void ProcessClone(NiCloningProcess& kCloning);   // slot 32
protected:
    virtual void ComputeVolumeInitialPositionAndVelocity(NiTransform&, NiPoint3&, NiPoint3&);   // slot 50

    float m_fEmitterWidth;   // 0x78
    float m_fEmitterHeight;   // 0x7C
    float m_fEmitterDepth;   // 0x80
    char pad84[0x4];
};

// NiPSysSphereEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysVolumeEmitter.h"

class NiCloningProcess;
class NiObject;
class NiPoint3;
class NiStream;
class NiTransform;

class NiPSysSphereEmitter : public NiPSysVolumeEmitter
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void ProcessClone(NiCloningProcess& kCloning);   // slot 32
protected:
    virtual void ComputeVolumeInitialPositionAndVelocity(NiTransform&, NiPoint3&, NiPoint3&);   // slot 50

public:
    static NiObject* CreateObject();

protected:
    float m_fEmitterRadius;   // 0x78
    char pad7C[0x4];
};

// NiPSysVolumeEmitter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiPSysEmitter.h"

class NiAVObject;
class NiCloningProcess;
class NiObject;
class NiPoint3;
class NiStream;
class NiTransform;

class NiPSysVolumeEmitter : public NiPSysEmitter
{
public:
    virtual void SetEmitterObj(NiAVObject*);   // slot 49
protected:
    virtual void ComputeVolumeInitialPositionAndVelocity(NiTransform&, NiPoint3&, NiPoint3&) = 0;   // slot 50
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void ProcessClone(NiCloningProcess& kCloning);   // slot 32
    virtual void ComputeInitialPositionAndVelocity(NiPoint3&, NiPoint3&);   // slot 46

    void CopyMembers(NiPSysVolumeEmitter* pkDest, NiCloningProcess& kCloning);

protected:
    NiAVObject* m_pkEmitterObj;   // 0x70
};

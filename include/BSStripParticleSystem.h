// BSStripParticleSystem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiParticleSystem.h"

class NiCullingProcess;
class NiObject;
class NiStream;

class BSStripParticleSystem : public NiParticleSystem
{
public:
    virtual void LoadBinary(NiStream& kStream);   // slot 27
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual void SaveBinary(NiStream& kStream);   // slot 30
    virtual bool IsEqual(NiObject* pkObject);   // slot 31
    virtual void OnVisible(NiCullingProcess& kCuller);   // slot 57

    static NiObject* CreateObject();
};

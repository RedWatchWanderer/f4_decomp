// BSPSysMultiTargetEmitterCtlr
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPSysEmitterCtlr.h"

class BSMasterParticleSystem;
class NiObject;
class NiStream;

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

    static NiObject* CreateObject();

protected:
    BSMasterParticleSystem* pMasterParticleSystem;   // 0x80
    unsigned short usMaxFullEmitters;   // 0x88
    char pad8A[0x6];
};

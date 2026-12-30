// BSMasterParticleSystem
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiNode.h"

class NiObject;
class NiStream;

class BSMasterParticleSystem : public NiNode
{
public:
    virtual bool IsEqual(NiObject*);   // slot 31
    virtual void PostLinkObject(NiStream& kStream);   // slot 33

    static NiObject* CreateObject();

protected:
    char pad140[0x30];
    unsigned int uiIndex;   // 0x170
    float fMasterPSysTime;   // 0x174
    unsigned short usActiveEmitterObjCount;   // 0x178
    unsigned short usMaxEmitterObj;   // 0x17A
    unsigned short usMaxParticlesPerFrame;   // 0x17C
    bool bDestroyWhenNotInUse;   // 0x17E
    char pad17F[0x1];
};

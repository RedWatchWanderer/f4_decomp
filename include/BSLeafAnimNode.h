// BSLeafAnimNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFadeNode.h"

class NiCullingProcess;
class NiObject;

class BSLeafAnimNode : public BSFadeNode
{
public:
    virtual bool IsEqual(NiObject* apObject);   // slot 31
    virtual void OnVisible(NiCullingProcess& arCuller);   // slot 57

    float fSqrDistanceToCamera;   // 0x1C0
protected:
    float fLeafAmplitudeRefr;   // 0x1C4
    float fLeafFrequency;   // 0x1C8
    float fRunningTime;   // 0x1CC
    float fPreviousTimer;   // 0x1D0
    char pad1D4[0xc];
};

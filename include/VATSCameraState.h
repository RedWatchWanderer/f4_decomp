// VATSCameraState
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "CameraCollisionRig.h"
#include "NiPoint3.h"
#include "TESCameraState.h"

class NiAVObject;

class VATSCameraState : public TESCameraState
{
public:
    virtual void End();   // slot 10

protected:
    CameraCollisionRig CollisionRig;   // 0x28
    char pad30[0xc];
    NiPoint3 VATSTranslation;   // 0x3C
    NiAVObject* pPrevCamLocationObj;   // 0x48
    char pad50[0x10];
};

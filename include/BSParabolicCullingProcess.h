// BSParabolicCullingProcess
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSCullingProcess.h"
#include "NiBound.h"

class NiRTTI;

class BSParabolicCullingProcess : public BSCullingProcess
{
public:
    virtual const NiRTTI* GetRTTI() const;   // slot 0

protected:
    float fCameraRadius;   // 0x1A0
    char pad1A4[0x1c];
    NiBound kCameraBound;   // 0x1C0
    unsigned int uiAppendState;   // 0x1D0
    char pad1D4[0xc];
};

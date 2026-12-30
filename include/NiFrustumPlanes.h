// NiFrustumPlanes
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class NiPoint3;

class NiFrustumPlanes
{
public:
    void CopyToViewOffset(NiFrustumPlanes& aTarget, const NiPoint3& aOffset) const;
    void DisablePlane(unsigned int ePlane);

protected:
    char pad00[0x60];
    unsigned int m_uiActivePlanes;   // 0x60
    unsigned int m_uiBasePlaneStates;   // 0x64
    unsigned int m_Pad[2];   // 0x68
};

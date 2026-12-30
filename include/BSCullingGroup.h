// BSCullingGroup
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSCompoundFrustum;
class BSCuller;
class NiCamera;

class BSCullingGroup
{
public:
    const NiCamera* QCamera() const;

protected:
    char pad00[0xd0];
    BSCuller* pCurN;   // 0xD0
    char padD8[0x38];
    BSCuller* pCurP1;   // 0x110
    char pad118[0x38];
    BSCuller* pCurP2;   // 0x150
    BSCompoundFrustum* pCompoundFrustum;   // 0x158
    const NiCamera* pCamera;   // 0x160
    bool bUseExistingVis;   // 0x168
    bool bCallFadeNodeOnVisible;   // 0x169
    bool bIgnorePrecull;   // 0x16A
    char pad16B[0x5];
};

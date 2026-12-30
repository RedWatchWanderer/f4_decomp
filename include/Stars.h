// Stars
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "SkyObject.h"

class NiNode;

class Stars : public SkyObject
{
public:
    float GetVisibility();
    void Init(NiNode* apSkyRoot);

protected:
    char pad10[0x8];
    float fAlpha;   // 0x18
    char pad1C[0x4];
};

// Atmosphere
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "SkyObject.h"

class Atmosphere : public SkyObject
{
public:
    void UpdateFogDistance(bool abUpdateFogDistance);

protected:
    char pad10[0x20];
    bool bUpdateFogDistance;   // 0x30
    char pad31[0x7];
};

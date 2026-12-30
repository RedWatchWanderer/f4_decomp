// BSPathingSolution
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSPathingSolution
{
public:
    void SetLoadedVirtualNodeIndices(int aiFirst, int aiLast);

private:
    char pad00[0x88];
    int iFirstLoadedVirtualNodeIndex;   // 0x88
    int iLastLoadedVirtualNodeIndex;   // 0x8C
    char pad90[0x18];
    float fGoalRadius;   // 0xA8
    bool bIncompletePath;   // 0xAC
    bool bRequestGoalUnused;   // 0xAD
    char padAE[0x2];
};

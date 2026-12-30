// BSFastNavmeshEdgeLocation
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

struct BSFastNavmeshEdgeLocation
{
    char pad00[0x18];
    NiPoint3 Location;   // 0x18
    char pad24[0x4];
};

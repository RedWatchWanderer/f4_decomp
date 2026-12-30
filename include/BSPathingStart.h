// BSPathingStart
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSPathingLocation.h"

class BSPathingStart
{
public:
    float QTangent() const;

private:
    BSPathingLocation Location;   // 0x0
    float Tangent;   // 0x30
    char pad34[0x4];
};

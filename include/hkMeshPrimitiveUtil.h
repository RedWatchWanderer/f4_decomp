// hkMeshPrimitiveUtil
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkMeshSection.h"

class hkMeshPrimitiveUtil
{
public:
    static int calculateNumIndices(hkMeshSection::PrimitiveType type, int numPrims);
    static int calculateNumPrimitives(hkMeshSection::PrimitiveType type, int numIndices);
};

// hknpCompositeShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hknpCollisionTypes.h"

class hknpCompositeShape : public hknpShape
{
public:
    char pad30[0x28];
    unsigned int m_shapeTagCodecInfo;   // 0x58
    char pad5C[0x4];
};

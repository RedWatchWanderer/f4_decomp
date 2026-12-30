// BSFaceGenBaseMorphExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class NiPoint3;

namespace CompactingStore {
class Accessor;
}

class BSFaceGenBaseMorphExtraData : public NiExtraData
{
public:
    NiPoint3* AccessBaseVerts(CompactingStore::Accessor& arAccessor) const;

protected:
    NiPoint3* pBaseVerts;   // 0x18
    unsigned int iVertsCount;   // 0x20
    unsigned int iVertsModelCount;   // 0x24
};

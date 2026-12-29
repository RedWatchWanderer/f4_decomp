// BGSTerrainVisibilityDataDB::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSTerrainVisibilityData;

namespace BSResource {
struct ID;
}

namespace BGSTerrainVisibilityDataDB {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, BGSTerrainVisibilityData* const&);
};
}

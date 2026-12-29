// BGSCombinedCellGeometryDB::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BGSCombinedCellGeometryDB {
class Data;
}

namespace BSResource {
struct ID;
}

namespace BGSCombinedCellGeometryDB {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, Data* const&);
};
}

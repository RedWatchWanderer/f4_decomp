// BSMaterialDB::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSShaderData;

namespace BSResource {
struct ID;
}

namespace BSMaterialDB {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, BSShaderData* const&);
};
}

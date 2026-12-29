// BShkbHkxDB::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSAnimationDBData;

namespace BSResource {
struct ID;
}

namespace BShkbHkxDB {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, const BSAnimationDBData*);
};
}

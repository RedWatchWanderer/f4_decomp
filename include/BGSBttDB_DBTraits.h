// BGSBttDB::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSDistantTreeBlock;

namespace BSResource {
struct ID;
}

namespace BGSBttDB {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, BGSDistantTreeBlock* const&);
};
}

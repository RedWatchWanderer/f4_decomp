// BGSBtoDB::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSDistantObjectBlock;

namespace BSResource {
struct ID;
}

namespace BGSBtoDB {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, BGSDistantObjectBlock* const&);
};
}

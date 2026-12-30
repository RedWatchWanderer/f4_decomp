// ScaleformFile::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSResource {
struct ID;
}

namespace ScaleformFile {
struct FileData;
}

namespace ScaleformFile {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, FileData* const&);
};
}

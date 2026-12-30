// BSFaceGenDB::FG::DBTraits
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

template <class T0, template<class> class T1>
class BSTSmartPointer;
template <class T0>
struct BSTSmartPointerIntrusiveRefCount;

namespace BSFaceGenDB {
namespace FG {
class CoordData;
}
}

namespace BSResource {
struct ID;
}

namespace BSFaceGenDB {
namespace FG {
struct DBTraits
{
    static bool IsReleasable(const BSResource::ID&, BSTSmartPointer<CoordData,BSTSmartPointerIntrusiveRefCount> const&);
};
}
}

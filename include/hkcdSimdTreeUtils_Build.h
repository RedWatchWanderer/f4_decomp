// hkcdSimdTreeUtils::Build
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkcdSimdTree.h"

namespace hkcdSimdTreeUtils {
struct Build
{
    struct EmptyRunnable : public hkcdSimdTree::IParallelBuild::IRunnable
    {
        virtual void run();   // slot 1
    };
};
}

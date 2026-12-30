// hkcdSimdTree
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; IParallelBuild: virtual functions.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

struct hkcdSimdTree
{
    struct IParallelBuild
    {
        struct IRunnable
        {
            virtual ~IRunnable();   // slot 0
            virtual void run() = 0;   // slot 1
        };
    };
};

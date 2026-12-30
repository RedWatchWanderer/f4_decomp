// hkcdStaticMeshTreeBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes and data members; Primitive: data members; Section: base classes and data members; Section::DataRuns: data members; Section::Primitives: data members; Section::SharedVertices: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkClass;

struct hkcdStaticMeshTreeBase
{
    struct Primitive
    {
        static const hkClass& staticClass();
    };

    struct Section
    {
        struct DataRuns
        {
            static const hkClass& staticClass();
        };

        struct Primitives
        {
            static const hkClass& staticClass();
        };

        struct SharedVertices
        {
            static const hkClass& staticClass();
        };

        static const hkClass& staticClass();
    };

    static const hkClass& staticClass();
};

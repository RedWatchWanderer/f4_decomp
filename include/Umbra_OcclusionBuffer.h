// Umbra::OcclusionBuffer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Umbra {
class Vector3;
}

namespace Umbra {
class OcclusionBuffer
{
public:
    enum VisibilityTestResult : int
    {
        OCCLUDED,
        VISIBLE,
        FULLY_VISIBLE = 3,
    };

    bool isAABBVisible(const Vector3& mn, const Vector3& mx) const;
    OcclusionBuffer::VisibilityTestResult testAABBVisibility(const Vector3&, const Vector3&, unsigned int, float*) const;
};
}

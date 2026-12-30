// BSBezierCurve
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BSBezierCurve
{
public:
    class Sample
    {
    public:
        void SetApproximateDistance(float afApprox);

    protected:
        NiPoint3 Position;   // 0x0
        float fApproximateDistance;   // 0xC
    };
};

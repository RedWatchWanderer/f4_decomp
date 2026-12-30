// AimModel
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class NiPoint2;

class AimModel
{
public:
    class Component
    {
    public:
        virtual ~Component();   // slot 0
        virtual void Update(float);   // slot 1
        virtual void ApplyAimAdjust(NiPoint2&);   // slot 2

    protected:
        const AimModel& rAimModel;   // 0x8
    };
};

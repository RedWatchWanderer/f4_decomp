// NiBSplineCompColorInterpolator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiBSplineColorInterpolator.h"

class NiObject;

class NiBSplineCompColorInterpolator : public NiBSplineColorInterpolator
{
public:
    virtual bool UsesCompressedControlPoints() const;   // slot 65

    static NiObject* CreateObject();

protected:
    float m_afCompScalars[2];   // 0x48
};

// NiBSplineData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiBSplineData : public NiObject
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29

    static NiObject* CreateObject();

protected:
    float* m_pafControlPoints;   // 0x10
    short* m_pasCompactControlPoints;   // 0x18
    unsigned int m_uiControlPointCount;   // 0x20
    unsigned int m_uiCompactControlPointCount;   // 0x24
};

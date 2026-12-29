// BSGeometrySegmentData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class BSGeometrySegmentData : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

    unsigned int GetNumSegments() const;
    void SetSegToZeroMap(unsigned int auiValue);

private:
    char pad10[0x18];
    unsigned int uiNumDraws;   // 0x28
    unsigned int uiNumSegments;   // 0x2C
    unsigned int uiTotalNumSegments;   // 0x30
    unsigned int uiTotalNumPrimitives;   // 0x34
    unsigned int uiSegToZeroMap;   // 0x38
    bool bSegmentsChanged;   // 0x3C
    bool bIgnoreSegments;   // 0x3D
    char pad3E[0x2];
};

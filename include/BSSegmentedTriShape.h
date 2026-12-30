// BSSegmentedTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSGeometrySegmentData.h"
#include "NiTriShape.h"

class NiObject;
class NiStream;

class BSSegmentedTriShape : public NiTriShape
{
public:
    virtual BSSegmentedTriShape* IsSegmentedTriShape();   // slot 12
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29
    virtual bool IsEqual(NiObject* pkObject);   // slot 31

protected:
    BSGeometrySegmentData SegmentData;   // 0x150
};

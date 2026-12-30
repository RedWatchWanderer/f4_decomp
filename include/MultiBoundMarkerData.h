// MultiBoundMarkerData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class NiNode;

class MultiBoundMarkerData
{
public:
    void Copy(MultiBoundMarkerData* apCopy);
    static NiNode* DrawMultiBound(MultiBoundMarkerData* apBound);

protected:
    NiPoint3 HalfExtents;   // 0x0
};

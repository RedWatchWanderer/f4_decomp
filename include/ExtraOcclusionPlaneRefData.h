// ExtraOcclusionPlaneRefData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class OcclusionPlaneLinkedRefData;

class ExtraOcclusionPlaneRefData : public BSExtraData
{
public:
    void SetOcclusionPlaneLinkedRefData(OcclusionPlaneLinkedRefData* apData);

    OcclusionPlaneLinkedRefData* pData;   // 0x18
};

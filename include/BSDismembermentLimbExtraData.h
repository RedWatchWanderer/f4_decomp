// BSDismembermentLimbExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class BSFixedString;

class BSDismembermentLimbExtraData : public NiExtraData
{
public:
    enum GEOMETRY_TYPE : int;

    int GetValue() const;
    static const BSFixedString& Tag();

private:
    int iValue;   // 0x18
    BSDismembermentLimbExtraData::GEOMETRY_TYPE eGeometryType;   // 0x1C
};

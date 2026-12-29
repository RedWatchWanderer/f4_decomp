// BSDismembermentLimbExtraData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "NiExtraData.h"

class BSFixedString;

class BSDismembermentLimbExtraData : public NiExtraData
{
public:
    int GetValue() const;
    static const BSFixedString& Tag();

private:
    int iValue;   // 0x18
    char pad1C[0x4];
};

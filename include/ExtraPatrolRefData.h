// ExtraPatrolRefData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class PatrolRefData;

class ExtraPatrolRefData : public BSExtraData
{
public:
    void SetPatrolRefData(PatrolRefData* apPatrolRefData);

    PatrolRefData* pPatrolData;   // 0x18
};

// MovementActorAvoidanceParameters
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class MovementActorAvoidanceParameters
{
public:
    enum AVOIDANCE_TYPE : int
    {
        AVOID_ALL_ACTORS,
        AVOID_NO_ACTORS,
        AVOID_SELECTED,
        IGNORE_SELECTED,
        AVOIDANCE_TYPE_MASK = 3,
    };

    void SetActorAvoidanceType(MovementActorAvoidanceParameters::AVOIDANCE_TYPE aeType);

private:
    char pad00[0x18];
    unsigned int uiFlags;   // 0x18
    char pad1C[0x4];
};

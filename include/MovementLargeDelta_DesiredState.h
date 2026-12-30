// MovementLargeDelta::DesiredState
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace MovementLargeDelta {
enum SPEED : int;
enum TO_DIRECTION : int;
}

namespace MovementLargeDelta {
struct DesiredState
{
    void Clear();

    MovementLargeDelta::SPEED eToSpeed;   // 0x0
    MovementLargeDelta::TO_DIRECTION eToDirection;   // 0x4
};
}

// ActionPoints
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class ActionPoints
{
public:
    enum Action : int;

    static bool IsAttackAction(ActionPoints::Action aeAction);
    static bool IsMeleeAttackAction(ActionPoints::Action aeAction);
};

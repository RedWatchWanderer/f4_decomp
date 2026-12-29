// WorkshopMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class WorkshopMenu
{
public:
    static void CloseWorkshop(bool aAllowReentry);
protected:
    bool CanBuildCurrentItem(unsigned short uiCurrentRow, unsigned int uicolumn);
};

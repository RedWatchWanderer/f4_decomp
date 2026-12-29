// BGSListForm
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class TESForm;

class BGSListForm
{
public:
    bool ContainsItem(const TESForm* apForm) const;
    int GetItemIndex(const TESForm* apForm) const;
};

// PipboyInventoryMenu
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions and base classes.
#pragma once
#include "f4_common.h"

class PipboyInventoryMenu
{
public:
    unsigned int GetTabByFilter(int aiFilterVal);
    void OnNewTab(unsigned int auiStoredTabs);
    void SetItemSortingForTab();
    void UpdatePageFilter();
    void UpdateStoredSelections();
};
